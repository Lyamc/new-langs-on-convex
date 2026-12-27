# Bend 2 todo core

Compiled with Bend 2.0.41 (`bend src/main.bend -o build/todo.raw.c`), then compiled to static ARM64 Linux (`zig cc -target aarch64-linux-musl -O3 -static -s`) and x86-64 Linux (`clang -O3`).

## Status
- Core verification (`bend src/core.bend --check-only`): `ALL PROOFS CHECK` (pure, termination-checked, no `@unsafe`).
- ARM64 Linux (`todo-aarch64-linux`): 435/435 cases (verified under `qemu-aarch64`), 99,496 bytes (55,535 gzipped), statically linked.
- x86-64 Linux (`todo-x86_64-linux`): 435/435 cases, 60,248 bytes (23,327 gzipped).
- Local x86-64 Linux timings (`Array<U32>`): clean 75 ns, view 10k 11.6 µs, left 10k 4.0 µs.

## Performance Notes
- An initial implementation used `List<&2, U32>` (linked lists of 16-byte heap-allocated `Con` nodes), which ran at clean 203 ns, view 10k 113.2 µs, left 10k 21.5 µs due to pointer-chasing and ~20,000 cons allocations + list reversals per `view` call.
- Switching `src/core.bend` to in-place `Array<U32>` buffers (which Bend 2 compiles to flat contiguous `u32` blocks via `blk_read`/`blk_write` with zero per-call heap allocations) sped up `clean` by 2.7x (75 ns), `view 10k` by 9.8x (11.6 µs), and `left 10k` by 5.3x (4.0 µs).
- `build.sh` reduces the runtime's default initial virtual memory reservations (`1ull << 33` -> `1ull << 29` for the heap corpus, `1ull << 31` -> `1ull << 24` for the stack) so the binary runs cleanly on containers and hosts with `overcommit_memory=2`.
