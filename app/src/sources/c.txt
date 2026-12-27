// The todo core in C23, compiled with FTLC.
#include "core.h"

static inline int is_space(uint8_t b) {
    return b == ' ' || b == '\t' || b == '\n' || b == '\r';
}

size_t clean(const uint8_t *title, size_t len, uint8_t *out) {
    size_t n = 0;
    int gap = 0;
    for (size_t i = 0; i < len; i++) {
        uint8_t b = title[i];
        if (is_space(b)) {
            gap = n > 0;
            continue;
        }
        if (gap) {
            out[n++] = ' ';
            gap = 0;
        }
        out[n++] = b;
    }
    if (n <= 120) {
        return n;
    }
    size_t cut = 120;
    while (cut > 0 && (out[cut] & 0xC0) == 0x80) {
        cut--;
    }
    if (cut > 0 && out[cut - 1] == ' ') {
        cut--;
    }
    return cut;
}

size_t view(const uint8_t *flags, size_t len, uint32_t filter, uint32_t *out) {
    size_t n = 0;
    if (filter != 2) {
        for (size_t i = 0; i < len; i++) {
            if (flags[i] == '0') {
                out[n++] = (uint32_t)i;
            }
        }
    }
    if (filter != 1) {
        for (size_t i = 0; i < len; i++) {
            if (flags[i] == '1') {
                out[n++] = (uint32_t)i;
            }
        }
    }
    return n;
}

uint32_t left(const uint8_t *flags, size_t len) {
    uint32_t n = 0;
    for (size_t i = 0; i < len; i++) {
        if (flags[i] == '0') {
            n++;
        }
    }
    return n;
}
