// Minimal freestanding Lean 4 C runtime header for wasm32-freestanding.
#ifndef LEAN_FREESTANDING_H
#define LEAN_FREESTANDING_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define LEAN_EXPORT
#define LEAN_LIKELY(x) __builtin_expect((x), 1)
#define LEAN_UNLIKELY(x) __builtin_expect((x), 0)

typedef struct lean_object {
  uint32_t m_rc;
  uint32_t m_tag;
  uint32_t m_size;
  uint32_t m_cap;
  uintptr_t m_data[];
} lean_object;

typedef lean_object* b_lean_obj_arg;
typedef lean_object* lean_obj_arg;
typedef lean_object* lean_obj_res;
typedef lean_object* b_lean_obj_res;

void* lean_arena_alloc(size_t bytes);

static inline lean_object* lean_box(size_t n) { return (lean_object*)((n << 1) | 1); }
static inline size_t lean_unbox(lean_object* o) { return ((uintptr_t)o) >> 1; }
static inline lean_object* lean_unsigned_to_nat(unsigned n) { return lean_box((size_t)n); }
static inline lean_object* lean_box_uint32(uint32_t v) { return lean_box((size_t)v); }
static inline uint32_t lean_unbox_uint32(lean_object* o) { return (uint32_t)lean_unbox(o); }

static inline void lean_inc(lean_object* o) { (void)o; }
static inline void lean_inc_ref(lean_object* o) { (void)o; }
static inline void lean_dec(lean_object* o) { (void)o; }
static inline void lean_dec_ref(lean_object* o) { (void)o; }
static inline void lean_dec_ref_known(lean_object* o, unsigned k) { (void)o; (void)k; }
static inline void lean_del_object(lean_object* o) { (void)o; }
static inline bool lean_is_exclusive(lean_object* o) { (void)o; return true; }

static inline lean_object* lean_alloc_ctor(unsigned tag, unsigned num_objs, unsigned scalar_sz) {
  size_t sz = sizeof(lean_object) + (num_objs + 1) * sizeof(uintptr_t) + scalar_sz;
  lean_object* o = (lean_object*)lean_arena_alloc(sz);
  o->m_rc = 1;
  o->m_tag = tag;
  o->m_size = num_objs;
  o->m_cap = scalar_sz;
  return o;
}

static inline lean_object* lean_ctor_get(lean_object* o, unsigned i) { return (lean_object*)o->m_data[i]; }
static inline void lean_ctor_set(lean_object* o, unsigned i, lean_object* v) { o->m_data[i] = (uintptr_t)v; }

static inline void lean_initialize_runtime_module(void) {}
static inline lean_object* lean_io_result_mk_ok(lean_object* v) { return v; }
static inline bool lean_io_result_is_error(lean_object* v) { (void)v; return false; }

#endif
