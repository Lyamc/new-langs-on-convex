#include <stdint.h>

__attribute__((noreturn)) void keel_trap_with_kind(int32_t kind, int32_t code) {
  (void)kind;
  (void)code;
  __builtin_trap();
}

extern uint32_t kova_fn_todo__clean(uint32_t ptr, uint32_t len, uint32_t out);
extern uint32_t kova_fn_todo__view(uint32_t ptr, uint32_t len, uint32_t filter, uint32_t out);
extern uint32_t kova_fn_todo__left(uint32_t ptr, uint32_t len);

uint32_t clean(uint32_t ptr, uint32_t len, uint32_t out) { return kova_fn_todo__clean(ptr, len, out); }
uint32_t view(uint32_t ptr, uint32_t len, uint32_t filter, uint32_t out) { return kova_fn_todo__view(ptr, len, filter, out); }
uint32_t left(uint32_t ptr, uint32_t len) { return kova_fn_todo__left(ptr, len); }
