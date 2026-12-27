# Goose todo core

Compiled with Goose v2026.6 (`goose -O2 --stack-reserve 16M --standalone -o build/todo.c src/main.goose`).

## Status
- ARM64 Linux (`todo-aarch64-linux`): 435/435 cases (verified under `qemu-aarch64`), 54,104 bytes (32,850 gzipped), statically linked via `zig cc -target aarch64-linux-musl -O3 -static -s`.
- x86-64 Linux (`todo-x86_64-linux`): 435/435 cases, 26,840 bytes (11,227 gzipped).
- Local x86-64 Linux timings: clean 47 ns, view 10k 12.7 µs, left 10k 642 ns.
