// Native ABI: read all of stdin, the first byte picks the function.
#include "core.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

static const char BENCH_TITLE[] = "  Ship   the \t benchmark  before  the caf\xc3\xa9 \xe2\x98\x95 closes  ";

static uint64_t now_ns(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ULL + (uint64_t)ts.tv_nsec;
}

static uint8_t *read_all(size_t *out_len) {
    size_t cap = 4096;
    size_t len = 0;
    uint8_t *buf = malloc(cap);
    if (!buf) return NULL;
    for (;;) {
        if (len == cap) {
            cap *= 2;
            uint8_t *next = realloc(buf, cap);
            if (!next) {
                free(buf);
                return NULL;
            }
            buf = next;
        }
        size_t got = fread(buf + len, 1, cap - len, stdin);
        len += got;
        if (got == 0) break;
    }
    *out_len = len;
    return buf;
}

static int cmp_u64(const void *a, const void *b) {
    uint64_t x = *(const uint64_t *)a;
    uint64_t y = *(const uint64_t *)b;
    return (x > y) - (x < y);
}

static uint64_t measure(uint8_t kind, const uint8_t *data, size_t len, void *out) {
    volatile const uint8_t *v_in = data;
    volatile size_t v_len = len;
    volatile void *v_out = out;
    volatile uint64_t sink = 0;

    uint64_t calls = 0;
    uint64_t start = now_ns();
    while (now_ns() - start < 60000000ULL) {
        const uint8_t *p = (const uint8_t *)v_in;
        size_t n = v_len;
        if (kind == '1') sink = clean(p, n, (uint8_t *)v_out);
        else if (kind == '2') sink = view(p, n, 0, (uint32_t *)v_out);
        else sink = left(p, n);
        calls++;
    }
    uint64_t per = calls / 8;
    if (per < 1) per = 1;

    uint64_t samples[31];
    for (int s = 0; s < 31; s++) {
        uint64_t t0 = now_ns();
        for (uint64_t j = 0; j < per; j++) {
            const uint8_t *p = (const uint8_t *)v_in;
            size_t n = v_len;
            if (kind == '1') sink = clean(p, n, (uint8_t *)v_out);
            else if (kind == '2') sink = view(p, n, 0, (uint32_t *)v_out);
            else sink = left(p, n);
        }
        samples[s] = now_ns() - t0;
    }
    (void)sink;
    qsort(samples, 31, sizeof(uint64_t), cmp_u64);
    return (samples[15] + per / 2) / per;
}

int main(void) {
    size_t len = 0;
    uint8_t *input = read_all(&len);
    if (!input || len == 0) {
        free(input);
        return 1;
    }

    uint8_t cmd = input[0];
    const uint8_t *rest = input + 1;
    size_t rest_len = len - 1;

    if (cmd == 'C') {
        uint8_t *out = malloc(rest_len + 16);
        if (!out) { free(input); return 1; }
        size_t n = clean(rest, rest_len, out);
        if (n > 0) fwrite(out, 1, n, stdout);
        free(out);
    } else if (cmd == 'V') {
        if (rest_len == 0) { free(input); return 1; }
        uint32_t filter = (uint32_t)(rest[0] - '0');
        const uint8_t *flags = rest + 1;
        size_t flen = rest_len - 1;
        uint32_t *out = malloc((flen + 1) * sizeof(uint32_t));
        if (!out) { free(input); return 1; }
        size_t n = view(flags, flen, filter, out);
        if (n > 0) fwrite(out, sizeof(uint32_t), n, stdout);
        free(out);
    } else if (cmd == 'L') {
        uint32_t n = left(rest, rest_len);
        fwrite(&n, sizeof(uint32_t), 1, stdout);
    } else if (cmd == 'B') {
        if (rest_len == 0) { free(input); return 1; }
        uint8_t kind = rest[0];
        const uint8_t *data = (kind == '1') ? (const uint8_t *)BENCH_TITLE : (rest + 1);
        size_t dlen = (kind == '1') ? (sizeof(BENCH_TITLE) - 1) : (rest_len - 1);
        size_t out_bytes = dlen * 4 + 128;
        void *out = malloc(out_bytes);
        if (!out) { free(input); return 1; }
        uint64_t ns = measure(kind, data, dlen, out);
        printf("%llu\n", (unsigned long long)ns);
        free(out);
    } else {
        free(input);
        return 1;
    }

    fflush(stdout);
    free(input);
    return 0;
}
