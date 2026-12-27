# Kova (kova-pl) todo core

Compiled with `kova-pl/kova` 0.5.0 (`v0.0.0-nightly.202612242142`, `--target=wasm32-unknown-unknown --release --wasm-bridge=none --emit-obj`), linked into a zero-import WebAssembly module with `zig wasm-ld`.

## Status
- WebAssembly (`dist/todo.wasm`): 435/435 cases, 2,717 bytes, 0 imports.
- Local Windows Node/V8 timings: clean 240 ns, view 10k 65.9 µs, left 10k 9.7 µs.
