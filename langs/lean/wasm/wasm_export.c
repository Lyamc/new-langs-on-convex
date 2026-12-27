// Freestanding WebAssembly runtime + exports for Lean 4's generated Core.c.
#include <lean/lean.h>

// Simple bump arena reset on every WASM call (lives past the 1.5 MB I/O region).
static uint8_t arena_mem[2 * 1024 * 1024];
static size_t arena_pos = 0;

void* lean_arena_alloc(size_t bytes) {
  bytes = (bytes + 7u) & ~7u;
  void* p = arena_mem + arena_pos;
  arena_pos += bytes;
  return p;
}

typedef struct {
  uint32_t m_rc;
  uint32_t m_tag;
  uint32_t m_size;
  uint32_t m_cap;
  uint8_t* ptr;
} lean_sarray;

typedef struct {
  uint32_t m_rc;
  uint32_t m_tag;
  uint32_t m_size;
  uint32_t m_cap;
  lean_object** ptr;
} lean_array;

lean_object* lean_nat_add(lean_object* a, lean_object* b) { return lean_box(lean_unbox(a) + lean_unbox(b)); }
lean_object* lean_nat_sub(lean_object* a, lean_object* b) {
  size_t x = lean_unbox(a), y = lean_unbox(b);
  return lean_box(x > y ? x - y : 0);
}
uint8_t lean_nat_dec_lt(lean_object* a, lean_object* b) { return lean_unbox(a) < lean_unbox(b); }
uint8_t lean_nat_dec_le(lean_object* a, lean_object* b) { return lean_unbox(a) <= lean_unbox(b); }
uint8_t lean_uint8_dec_eq(uint8_t a, uint8_t b) { return a == b; }
uint8_t lean_uint8_land(uint8_t a, uint8_t b) { return a & b; }
uint32_t lean_uint32_add(uint32_t a, uint32_t b) { return a + b; }
uint8_t lean_uint32_dec_eq(uint32_t a, uint32_t b) { return a == b; }
uint32_t lean_uint32_of_nat(lean_object* a) { return (uint32_t)lean_unbox(a); }

lean_object* lean_mk_empty_byte_array(lean_object* cap_o) {
  size_t cap = lean_unbox(cap_o);
  if (cap < 16) cap = 16;
  lean_sarray* a = (lean_sarray*)lean_arena_alloc(sizeof(lean_sarray));
  a->m_size = 0;
  a->m_cap = (uint32_t)cap;
  a->ptr = (uint8_t*)lean_arena_alloc(cap);
  return (lean_object*)a;
}

lean_object* lean_byte_array_size(lean_object* o) {
  return lean_box(((lean_sarray*)o)->m_size);
}

uint8_t lean_byte_array_get(lean_object* o, lean_object* i) {
  return ((lean_sarray*)o)->ptr[lean_unbox(i)];
}

lean_object* lean_byte_array_push(lean_object* o, uint8_t b) {
  lean_sarray* a = (lean_sarray*)o;
  if (a->m_size == a->m_cap) {
    uint32_t ncap = a->m_cap * 2;
    uint8_t* np = (uint8_t*)lean_arena_alloc(ncap);
    for (uint32_t i = 0; i < a->m_size; i++) np[i] = a->ptr[i];
    a->ptr = np;
    a->m_cap = ncap;
  }
  a->ptr[a->m_size++] = b;
  return o;
}

lean_object* l_ByteArray_extract(lean_object* o, lean_object* b_o, lean_object* e_o) {
  lean_sarray* a = (lean_sarray*)o;
  size_t b = lean_unbox(b_o), e = lean_unbox(e_o);
  if (e > a->m_size) e = a->m_size;
  if (b > e) b = e;
  a->ptr += b;
  a->m_size = (uint32_t)(e - b);
  return o;
}

lean_object* lean_mk_empty_array_with_capacity(lean_object* cap_o) {
  size_t cap = lean_unbox(cap_o);
  if (cap < 16) cap = 16;
  lean_array* a = (lean_array*)lean_arena_alloc(sizeof(lean_array));
  a->m_size = 0;
  a->m_cap = (uint32_t)cap;
  a->ptr = (lean_object**)lean_arena_alloc(cap * sizeof(lean_object*));
  return (lean_object*)a;
}

lean_object* lean_array_push(lean_object* o, lean_object* v) {
  lean_array* a = (lean_array*)o;
  if (a->m_size == a->m_cap) {
    uint32_t ncap = a->m_cap * 2;
    lean_object** np = (lean_object**)lean_arena_alloc(ncap * sizeof(lean_object*));
    for (uint32_t i = 0; i < a->m_size; i++) np[i] = a->ptr[i];
    a->ptr = np;
    a->m_cap = ncap;
  }
  a->ptr[a->m_size++] = v;
  return o;
}

extern lean_object* l_TodoCore_clean(lean_object*);
extern lean_object* l_TodoCore_view(lean_object*, uint32_t);
extern uint32_t l_TodoCore_left(lean_object*);

uint32_t clean(uint8_t* ptr, uint32_t len, uint8_t* out) {
  arena_pos = 0;
  lean_sarray in = { 1, 0, len, len, ptr };
  lean_sarray* res = (lean_sarray*)l_TodoCore_clean((lean_object*)&in);
  for (uint32_t i = 0; i < res->m_size; i++) out[i] = res->ptr[i];
  return res->m_size;
}

uint32_t view(uint8_t* ptr, uint32_t len, uint32_t filter, uint32_t* out) {
  arena_pos = 0;
  lean_sarray in = { 1, 0, len, len, ptr };
  lean_array* res = (lean_array*)l_TodoCore_view((lean_object*)&in, filter);
  for (uint32_t i = 0; i < res->m_size; i++) out[i] = lean_unbox_uint32(res->ptr[i]);
  return res->m_size;
}

uint32_t left(uint8_t* ptr, uint32_t len) {
  arena_pos = 0;
  lean_sarray in = { 1, 0, len, len, ptr };
  return l_TodoCore_left((lean_object*)&in);
}
