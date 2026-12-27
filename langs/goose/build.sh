#!/bin/sh
# Builds the Goose todo core for x86-64 and ARM64 Linux.
set -e
D="$(cd "$(dirname "$0")" && pwd -P)"
mkdir -p "$D/dist" "$D/build"

GOOSE="${GOOSE:-/work/toolchains/goose/goose-v2026.6-linux-x64/goose}"
ZIG="${ZIG:-/work/toolchains/zig/zig}"

"$GOOSE" -O2 --stack-reserve 16M --standalone -o "$D/build/todo.c" "$D/src/main.goose"

# x86-64 Linux
gcc -O3 -DNDEBUG "$D/build/todo.c" -lm -lpthread -o "$D/dist/todo-x86_64-linux"
strip "$D/dist/todo-x86_64-linux" || true

# ARM64 Linux (static musl via zig cc, fallback to aarch64-linux-gnu-gcc)
if [ -x "$ZIG" ]; then
  "$ZIG" cc -target aarch64-linux-musl -O3 -DNDEBUG -static -s "$D/build/todo.c" -lm -lpthread -o "$D/dist/todo-aarch64-linux"
else
  aarch64-linux-gnu-gcc -O3 -DNDEBUG "$D/build/todo.c" -lm -lpthread -o "$D/dist/todo-aarch64-linux"
  aarch64-linux-gnu-strip "$D/dist/todo-aarch64-linux" || true
fi
