#!/bin/sh
# Builds the Lean 4 todo core for x86-64 and ARM64 Linux.
set -e
D="$(cd "$(dirname "$0")" && pwd -P)"
mkdir -p "$D/dist" "$D/build"

LEAN_BIN="${LEAN_BIN:-/root/.elan/bin}"
LEAN_A64="${LEAN_A64:-/work/toolchains/lean-aarch64}"

export LEAN_PATH="$D/build"
"$LEAN_BIN/lean" -j 1 -R "$D/src" -o "$D/build/Core.olean" -c "$D/build/Core.c" "$D/src/Core.lean"
"$LEAN_BIN/lean" -j 1 -R "$D/src" -o "$D/build/Main.olean" -c "$D/build/Main.c" "$D/src/Main.lean"

# x86-64 Linux build via leanc
"$LEAN_BIN/leanc" -O3 "$D/build/Core.c" "$D/build/Main.c" -o "$D/dist/todo-x86_64-linux"
strip "$D/dist/todo-x86_64-linux" || true

# ARM64 Linux build using Lean's aarch64 static runtime libraries
if [ -d "$LEAN_A64/lib/lean" ]; then
  aarch64-linux-gnu-gcc -O3 -ffunction-sections -fdata-sections \
    -I "$LEAN_A64/include" \
    "$D/build/Core.c" "$D/build/Main.c" \
    -L "$LEAN_A64/lib/lean" -L "$LEAN_A64/lib" \
    -Wl,--start-group -lInit -lleanrt -lcadical -Wl,--end-group \
    -Wl,-Bstatic -lc++ -lc++abi -lgmp -luv -lunwind -Wl,-Bdynamic \
    -Wl,--gc-sections -lm -ldl -lpthread \
    -o "$D/dist/todo-aarch64-linux"
  aarch64-linux-gnu-strip "$D/dist/todo-aarch64-linux" || true
fi
