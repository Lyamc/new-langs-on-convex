#!/bin/sh
# Builds the Kova todo core for x86-64 and ARM64 Linux.
set -e
D="$(cd "$(dirname "$0")" && pwd -P)"
mkdir -p "$D/dist"

KOVA="${KOVA:-/work/toolchains/kova/kova-linux-x86_64/kova}"

cd "$D"
"$KOVA" build --release --out-dir="$D/build-x64"
cp "$D/build-x64/todo" "$D/dist/todo-x86_64-linux"

"$KOVA" build --release --target=linux-arm64 --out-dir="$D/build-a64"
cp "$D/build-a64/todo" "$D/dist/todo-aarch64-linux"
