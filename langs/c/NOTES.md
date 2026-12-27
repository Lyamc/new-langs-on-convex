# C (FTLC) todo core

Compiled with FTLC 0.4.26 (`-O3`, C23).

## Status
- ARM64 Linux (`todo-aarch64-linux`): 435/435 cases (verified under `qemu-aarch64`), 22,720 bytes (11,409 gzipped), statically linked.
- x86-64 Linux (`todo-x86_64-linux`): 435/435 cases, 21,824 bytes (11,823 gzipped), statically linked.
- Local x86-64 Linux timings: clean 41 ns, view 10k 13.1 µs, left 10k 6.4 µs.

## Build
FTLC produces static executables with zero external dependencies. The ARM64 Linux binary was built using `ftlc-a64-linux` (0.4.26, experimental) under `qemu-aarch64`, and the x86-64 binary with `ftlc-x64-linux`.
