// Freestanding WebAssembly wrapper around Bend 2.0.41 C-generated spin_core_* functions.
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef uint32_t u32;
typedef uint64_t u64;
typedef uint64_t Term;
typedef struct { u64* mem; } Env;

#define INLINE static inline __attribute__((always_inline))
#define THR
#define WL_SPIN for (;;) {
#define WL_AGAIN(fn) continue
#define U32_BIN(a, op, b) ((u32)((u32)(a) op (u32)(b)))

// Bit 0 of Term encodes element width: 1 = packed u8 buffer, 0 = packed u32 buffer.
static inline u64 blk_loc(u64* mem, Term a) { (void)mem; return a; }
static inline u32 blk_at(Term a, u64 i, u32 lgs) { (void)a; (void)lgs; return (u32)i; }
static inline Term blk_read(u64* mem, bool arr, u64 loc, u32 i) {
  (void)mem; (void)arr;
  if (loc & 1ull) return (Term)((const uint8_t*)(uintptr_t)(loc & ~1ull))[i];
  return (Term)((const u32*)(uintptr_t)loc)[i];
}
static inline void blk_write(u64* mem, bool arr, u64 loc, u32 i, Term v) {
  (void)mem; (void)arr;
  if (loc & 1ull) ((uint8_t*)(uintptr_t)(loc & ~1ull))[i] = (uint8_t)v;
  else ((u32*)(uintptr_t)loc)[i] = (u32)v;
}

#include "core_only.c"

uint32_t clean(uint8_t* ptr, uint32_t len, uint8_t* out) {
  Env e = { 0 };
  Term o[3];
  spin_core_clean(e, o, ((Term)(uintptr_t)ptr) | 1ull, 0, len, ((Term)(uintptr_t)out) | 1ull);
  return (uint32_t)o[2];
}

uint32_t view(uint8_t* ptr, uint32_t len, uint32_t filter, uint32_t* out) {
  Env e = { 0 };
  Term o[3];
  spin_core_view(e, o, ((Term)(uintptr_t)ptr) | 1ull, 0, len, filter, (Term)(uintptr_t)out);
  return (uint32_t)o[2];
}

uint32_t left(uint8_t* ptr, uint32_t len) {
  Env e = { 0 };
  Term o[2];
  spin_core_left(e, o, ((Term)(uintptr_t)ptr) | 1ull, 0, len);
  return (uint32_t)o[1];
}
