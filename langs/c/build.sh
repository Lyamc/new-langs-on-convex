#!/bin/sh
# Builds the C todo core with FTLC for x86-64 and ARM64 Linux.
set -e
D="$(cd "$(dirname "$0")" && pwd -P)"
mkdir -p "$D/dist"
FTLC_X64="${FTLC_X64:-ftlc}"
FTLC_A64="${FTLC_A64:-ftlc-a64-linux}"
"$FTLC_X64" -O3 "$D/src/core.c" "$D/src/main.c" -o "$D/dist/todo-x86_64-linux"
if command -v qemu-aarch64 >/dev/null 2>&1 && [ -x "$FTLC_A64" ]; then
  qemu-aarch64 "$FTLC_A64" -O3 "$D/src/core.c" "$D/src/main.c" -o "$D/dist/todo-aarch64-linux"
elif [ -x "$FTLC_A64" ]; then
  "$FTLC_A64" -O3 "$D/src/core.c" "$D/src/main.c" -o "$D/dist/todo-aarch64-linux"
fi
