# Lean 4 todo core

Compiled with Lean 4.37.1 (`lean -j 1 -R src -c`), linked against Lean's static runtime libraries (`libInit.a`, `libleanrt.a`, `libcadical.a`, `libc++.a`, `libc++abi.a`, `libgmp.a`, `libuv.a`, `libunwind.a`) with `--gc-sections`.

## Status
- ARM64 Linux (`todo-aarch64-linux`): 435/435 cases (verified under `qemu-aarch64`), 4,173,096 bytes (1,430,981 gzipped).
- x86-64 Linux (`todo-x86_64-linux`): 435/435 cases, 4,337,864 bytes (1,559,507 gzipped).
- Local x86-64 Linux timings: clean 345 ns, view 10k 98.5 µs, left 10k 22.7 µs.

## Notes
- `lean` emitted C for `src/Core.lean` and `src/Main.lean`. The ARM64 binary links Lean 4.37.1's official `linux_aarch64` static libraries via `aarch64-linux-gnu-gcc`.
- Dynamic dependencies are only standard glibc (`libc.so.6`, `libm.so.6`, `ld-linux-aarch64.so.1`).
