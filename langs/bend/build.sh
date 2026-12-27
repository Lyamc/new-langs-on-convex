#!/bin/sh
# Builds the Bend 2 todo core for x86-64 and ARM64 Linux.
set -e
D="$(cd "$(dirname "$0")" && pwd -P)"
mkdir -p "$D/dist" "$D/build"

BEND="${BEND:-/root/.bend/bin/bend}"
ZIG="${ZIG:-/work/toolchains/zig/zig}"

"$BEND" "$D/src/main.bend" -o "$D/build/todo.raw.c"
# Trim initial virtual memory reservations (8 GiB corpus -> 512 MiB, 2 GiB stack -> 16 MiB)
# so the binary starts cleanly in constrained containers and overcommit_memory=2 hosts.
sed -e 's/1ull << 33/1ull << 29/' -e 's/1ull << 31/1ull << 24/' "$D/build/todo.raw.c" > "$D/build/todo.c"

clang -O3 "$D/build/todo.c" -lm -lpthread -o "$D/dist/todo-x86_64-linux"
strip "$D/dist/todo-x86_64-linux" || true

if [ -x "$ZIG" ]; then
  "$ZIG" cc -target aarch64-linux-musl -O3 -static -s "$D/build/todo.c" -lm -lpthread -o "$D/dist/todo-aarch64-linux"
else
  aarch64-linux-gnu-gcc -O3 "$D/build/todo.c" -lm -lpthread -o "$D/dist/todo-aarch64-linux"
  aarch64-linux-gnu-strip "$D/dist/todo-aarch64-linux" || true
fi
