// Freestanding WebAssembly wrapper around Goose v2026.6 generated C for src/core.goose.
#include <stddef.h>
#include <stdint.h>

typedef int64_t gs_i64;
typedef uint32_t gs_u32;
typedef struct { uint8_t *data; int64_t len; } sl_u8;
typedef struct { gs_u32 *data; int64_t len; } sl_u32;

static const char *gs_file1 = "core.goose";
#define GS_IDX(i, len, f, l) ((uint64_t)(i) < (uint64_t)(len) ? (i) : (__builtin_trap(), 0))
#define GS_RANGE(v, lo, hi, ty, f, l) (v)
static inline gs_i64 gs_add_i64(gs_i64 a, gs_i64 b, const char *f, int l) { (void)f; (void)l; return a + b; }
static inline gs_i64 gs_sub_i64(gs_i64 a, gs_i64 b, const char *f, int l) { (void)f; (void)l; return a - b; }

static gs_i64 clean_g(void *title_g_data, int64_t title_g_len, void *out_g_data, int64_t out_g_len) {
    sl_u8 title_g; title_g.data = title_g_data; title_g.len = title_g_len;
    sl_u8 out_g; out_g.data = out_g_data; out_g.len = out_g_len;
    gs_i64 n_g = 0;
    gs_i64 cut_g;
    uint8_t gap_g = 0;
    for (int64_t t0 = 0; t0 < title_g.len; t0++) {
        uint8_t b_g = title_g.data[t0];
        if (b_g == 32 || b_g == 9 || b_g == 10 || b_g == 13) {
            gap_g = (uint8_t)(n_g > 0);
            continue;
        }
        if (gap_g) {
            out_g.data[GS_IDX(n_g, out_g.len, gs_file1, 16)] = 32;
            n_g = gs_add_i64(n_g, 1, gs_file1, 17);
            gap_g = 0;
        }
        out_g.data[GS_IDX(n_g, out_g.len, gs_file1, 20)] = b_g;
        n_g = gs_add_i64(n_g, 1, gs_file1, 21);
    }
    if (n_g <= 120) return n_g;
    cut_g = 120;
    while (cut_g > 0 && ((out_g.data[cut_g] & 192) == 128)) {
        cut_g = gs_sub_i64(cut_g, 1, gs_file1, 28);
    }
    if (cut_g > 0 && out_g.data[gs_sub_i64(cut_g, 1, gs_file1, 30)] == 32) {
        cut_g = gs_sub_i64(cut_g, 1, gs_file1, 31);
    }
    return cut_g;
}

static gs_i64 view_g(void *flags_g_data, int64_t flags_g_len, gs_i64 filter_g, void *out_g_data, int64_t out_g_len) {
    sl_u8 flags_g; flags_g.data = flags_g_data; flags_g.len = flags_g_len;
    sl_u32 out_g; out_g.data = out_g_data; out_g.len = out_g_len;
    gs_i64 n_g = 0;
    if (filter_g != 2) {
        for (gs_i64 i_g = 0; i_g < flags_g.len; i_g++) {
            if (flags_g.data[i_g] == 48) {
                out_g.data[n_g] = (gs_u32)GS_RANGE(i_g, 0, 4294967295LL, "u32", gs_file1, 41);
                n_g = gs_add_i64(n_g, 1, gs_file1, 42);
            }
        }
    }
    if (filter_g != 1) {
        for (gs_i64 i_g = 0; i_g < flags_g.len; i_g++) {
            if (flags_g.data[i_g] == 49) {
                out_g.data[GS_IDX(n_g, out_g.len, gs_file1, 49)] = (gs_u32)GS_RANGE(i_g, 0, 4294967295LL, "u32", gs_file1, 49);
                n_g = gs_add_i64(n_g, 1, gs_file1, 50);
            }
        }
    }
    return n_g;
}

static gs_u32 left_g(void *flags_g_data, int64_t flags_g_len) {
    sl_u8 flags_g; flags_g.data = flags_g_data; flags_g.len = flags_g_len;
    gs_u32 n_g = 0;
    for (int64_t i = 0; i < flags_g.len; i++) {
        if (flags_g.data[i] == 48) n_g++;
    }
    return n_g;
}

uint32_t clean(uint8_t *ptr, uint32_t len, uint8_t *out) {
    return (uint32_t)clean_g(ptr, (int64_t)len, out, (int64_t)len + 16);
}

uint32_t view(uint8_t *ptr, uint32_t len, uint32_t filter, uint32_t *out) {
    return (uint32_t)view_g(ptr, (int64_t)len, (gs_i64)filter, out, (int64_t)len);
}

uint32_t left(uint8_t *ptr, uint32_t len) {
    return left_g(ptr, (int64_t)len);
}
