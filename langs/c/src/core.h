#ifndef TODO_CORE_H
#define TODO_CORE_H

#include <stddef.h>
#include <stdint.h>

size_t clean(const uint8_t *title, size_t len, uint8_t *out);
size_t view(const uint8_t *flags, size_t len, uint32_t filter, uint32_t *out);
uint32_t left(const uint8_t *flags, size_t len);

#endif
