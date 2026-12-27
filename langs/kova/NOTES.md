# Kova todo core

Compiled with Kova 0.2.0 (`kova build --release` and `kova build --release --target=linux-arm64`).

## Status
- ARM64 Linux (`todo-aarch64-linux`): 435/435 cases (verified under `qemu-aarch64`), 205,784 bytes (101,669 gzipped), statically linked.
- x86-64 Linux (`todo-x86_64-linux`): 435/435 cases, 201,496 bytes (95,166 gzipped), statically linked.
- Local x86-64 Linux timings: clean 47 ns, view 10k 13.0 µs, left 10k 5.1 µs.
