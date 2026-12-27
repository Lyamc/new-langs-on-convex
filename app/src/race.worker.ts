// Times each browser-runnable language's real module in this browser, one after another.
import { core } from "../convex/lib/core";
import { flags } from "../convex/lib/cases";
import { time } from "../convex/lib/measure";
// @ts-ignore - Vite wasmModules plugin turns .wasm imports into WebAssembly.Module
import cMod from "./racers/c.wasm";
// @ts-ignore - Vite wasmModules plugin turns .wasm imports into WebAssembly.Module
import gooseMod from "./racers/goose.wasm";
// @ts-ignore - Vite wasmModules plugin turns .wasm imports into WebAssembly.Module
import bendMod from "./racers/bend.wasm";
// @ts-ignore - Vite wasmModules plugin turns .wasm imports into WebAssembly.Module
import mkMod from "./racers/mk.wasm";
// @ts-ignore - Vite wasmModules plugin turns .wasm imports into WebAssembly.Module
import leanMod from "./racers/lean.wasm";
// @ts-ignore - Vite wasmModules plugin turns .wasm imports into WebAssembly.Module
import kovaplMod from "./racers/kovapl.wasm";

function wasmView(mod: WebAssembly.Module, inPtr = 1048576, outPtr = 1310720) {
  const e = new WebAssembly.Instance(mod, {}).exports as Record<string, any>;
  const need = outPtr + 65536;
  if (e.memory.buffer.byteLength < need) {
    e.memory.grow(Math.ceil((need - e.memory.buffer.byteLength) / 65536));
  }
  return (b: Uint8Array, f: number) => {
    new Uint8Array(e.memory.buffer).set(b, inPtr);
    const n = e.view(inPtr, b.length, f, outPtr);
    return new Uint32Array(e.memory.buffer.slice(outPtr, outPtr + n * 4));
  };
}

const extra: Record<string, () => (b: Uint8Array, f: number) => unknown> = {
  c: () => wasmView(cMod),
  goose: () => wasmView(gooseMod),
  bend: () => wasmView(bendMod),
  mk: () => wasmView(mkMod, 1048576, 1179648),
  lean: () => wasmView(leanMod, 4194304, 4456448),
  kovapl: () => wasmView(kovaplMod),
};

onmessage = (e: MessageEvent<string[]>) => {
  const big = flags(10000, 1);
  for (const id of e.data) {
    try {
      const fn = extra[id]
        ? extra[id]()
        : ((c) => (b: Uint8Array, f: number) => c.view(b, f))(core(id));
      postMessage({ id, ns: time(() => fn(big, 0), 6) });
    } catch (err) {
      postMessage({ id, error: String(err) });
    }
  }
  postMessage({ done: true });
};
