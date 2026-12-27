# Native ABI: read all of stdin into an Array<U32>, first byte picks the function.
import Base
import ./core.bend as Core

def Host.read_stdin(buf: Array<U32>) -> IO(Array<U32> & U32):
  import "./host.c"
  import "./host.js"

def Host.write_bytes(buf: Array<U32>, len: U32) -> IO(Array<U32>):
  import "./host.c"
  import "./host.js"

def Host.write_u32s(buf: Array<U32>, len: U32) -> IO(Array<U32>):
  import "./host.c"
  import "./host.js"

def Host.write_u32(val: U32) -> IO(Unit):
  import "./host.c"
  import "./host.js"

def Host.fill_bench_title(buf: Array<U32>) -> IO(Array<U32> & U32):
  import "./host.c"
  import "./host.js"

def Host.mono_ns() -> IO(Nat):
  import "./host.c"
  import "./host.js"

def Host.sink(v: U32) -> IO(Unit):
  import "./host.c"
  import "./host.js"

def bench_clean_loop(rem: Nat, +start: U32, +len: U32, acc: U32, res: Array<U32> & (Array<U32> & U32)) -> Array<U32> & (Array<U32> & U32):
  match rem:
    case 0n:
      (a, on) = res
      (out, n) = on
      (a, (out, U32.add(acc, n)))
    case 1n+p:
      (a, on) = res
      (out, n) = on
      bench_clean_loop(p, start, len, U32.add(acc, n), Core.clean(a, start, len, out))

def bench_view_loop(rem: Nat, +start: U32, +len: U32, acc: U32, res: Array<U32> & (Array<U32> & U32)) -> Array<U32> & (Array<U32> & U32):
  match rem:
    case 0n:
      (a, on) = res
      (out, n) = on
      (a, (out, U32.add(acc, n)))
    case 1n+p:
      (a, on) = res
      (out, n) = on
      bench_view_loop(p, start, len, U32.add(acc, n), Core.view(a, start, len, 0, out))

def bench_left_loop(rem: Nat, +start: U32, +len: U32, acc: U32, res: Array<U32> & U32) -> Array<U32> & U32:
  match rem:
    case 0n:
      (a, n) = res
      (a, U32.add(acc, n))
    case 1n+p:
      (a, n) = res
      bench_left_loop(p, start, len, U32.add(acc, n), Core.left(a, start, len))

def run_bench_clean_finish(t0: Nat, +per: Nat, res: Array<U32> & (Array<U32> & U32)) -> IO(Unit):
  (_, on) = res
  (_, acc) = on
  do IO<Unit>:
    Host.sink(acc)
    t1 : Nat <- Host.mono_ns()
    elapsed : Nat = Nat.sub(t1, t0)
    ns : Nat = Nat.div(Nat.add(elapsed, Nat.div(per, 2n)), per)
    IO.print(Nat.show(ns))

def run_bench_clean_go(len: U32, res: Array<U32> & (Array<U32> & U32)) -> IO(Unit):
  (a, on) = res
  (out, acc) = on
  do IO<Unit>:
    Host.sink(acc)
    t0 : Nat <- Host.mono_ns()
    run_bench_clean_finish(t0, 50000n, bench_clean_loop(50000n, 0, len, 0, (a, (out, 0))))

def run_bench_clean(al: Array<U32> & U32) -> IO(Unit):
  (a, +len) = al
  out : Array<U32> = [0 : U32*4096n]
  run_bench_clean_go(len, bench_clean_loop(5000n, 0, len, 0, (a, (out, 0))))

def run_bench_view_go(len: U32, res: Array<U32> & (Array<U32> & U32)) -> IO(Unit):
  (a, on) = res
  (out, acc) = on
  do IO<Unit>:
    Host.sink(acc)
    t0 : Nat <- Host.mono_ns()
    run_bench_clean_finish(t0, 500n, bench_view_loop(500n, 2, len, 0, (a, (out, 0))))

def run_bench_left_finish(t0: Nat, +per: Nat, res: Array<U32> & U32) -> IO(Unit):
  (_, acc) = res
  do IO<Unit>:
    Host.sink(acc)
    t1 : Nat <- Host.mono_ns()
    elapsed : Nat = Nat.sub(t1, t0)
    ns : Nat = Nat.div(Nat.add(elapsed, Nat.div(per, 2n)), per)
    IO.print(Nat.show(ns))

def run_bench_left_go(len: U32, res: Array<U32> & U32) -> IO(Unit):
  (a, acc) = res
  do IO<Unit>:
    Host.sink(acc)
    t0 : Nat <- Host.mono_ns()
    run_bench_left_finish(t0, 2000n, bench_left_loop(2000n, 2, len, 0, (a, 0)))

def run_bench_2(is_2: Bool, a: Array<U32>, +len: U32) -> IO(Unit):
  match is_2:
    case True{}:
      out : Array<U32> = [0 : U32^17n]
      run_bench_view_go(len, bench_view_loop(50n, 2, len, 0, (a, (out, 0))))
    case False{}:
      run_bench_left_go(len, bench_left_loop(200n, 2, len, 0, (a, 0)))

def run_bench_1(is_1: Bool, kind: U32, a: Array<U32>, len: U32) -> IO(Unit):
  match is_1:
    case True{}:
      do IO<Unit>:
        al : Array<U32> & U32 <- Host.fill_bench_title(a)
        run_bench_clean(al)
    case False{}:
      run_bench_2(U32.is_eq(kind, 50), a, U32.sub(len, 2))

def dispatch_b_read(len: U32, r: Array<U32> & U32) -> IO(Unit):
  (a, +kind) = r
  run_bench_1(U32.is_eq(kind, 49), kind, a, len)

def finish_bytes(res: Array<U32> & (Array<U32> & U32)) -> IO(Unit):
  (_, on) = res
  (out, n) = on
  do IO<Unit>:
    _ : Array<U32> <- Host.write_bytes(out, n)
    IO.pure(Unit, Unit{})

def finish_u32s(res: Array<U32> & (Array<U32> & U32)) -> IO(Unit):
  (_, on) = res
  (out, n) = on
  do IO<Unit>:
    _ : Array<U32> <- Host.write_u32s(out, n)
    IO.pure(Unit, Unit{})

def finish_left(res: Array<U32> & U32) -> IO(Unit):
  (_, n) = res
  Host.write_u32(n)

def dispatch_v_read(len: U32, r: Array<U32> & U32) -> IO(Unit):
  (a, f) = r
  out : Array<U32> = [0 : U32^17n]
  finish_u32s(Core.view(a, 2, U32.sub(len, 2), U32.sub(f, 48), out))

def dispatch_4(is_b: Bool, a: Array<U32>, len: U32) -> IO(Unit):
  match is_b:
    case True{}:
      dispatch_b_read(len, Array.get(U32, a, 1))
    case False{}:
      IO.exit(1)

def dispatch_3(is_l: Bool, cmd: U32, a: Array<U32>, len: U32) -> IO(Unit):
  match is_l:
    case True{}:
      finish_left(Core.left(a, 1, U32.sub(len, 1)))
    case False{}:
      dispatch_4(U32.is_eq(cmd, 66), a, len)

def dispatch_2(is_v: Bool, +cmd: U32, a: Array<U32>, len: U32) -> IO(Unit):
  match is_v:
    case True{}:
      dispatch_v_read(len, Array.get(U32, a, 1))
    case False{}:
      dispatch_3(U32.is_eq(cmd, 76), cmd, a, len)

def dispatch_1(is_c: Bool, +cmd: U32, a: Array<U32>, len: U32) -> IO(Unit):
  match is_c:
    case True{}:
      out : Array<U32> = [0 : U32*4096n]
      finish_bytes(Core.clean(a, 1, U32.sub(len, 1), out))
    case False{}:
      dispatch_2(U32.is_eq(cmd, 86), cmd, a, len)

def dispatch_cmd(len: U32, r: Array<U32> & U32) -> IO(Unit):
  (a, +cmd) = r
  dispatch_1(U32.is_eq(cmd, 67), cmd, a, len)

def dispatch_nonempty(empty: Bool, a: Array<U32>, len: U32) -> IO(Unit):
  match empty:
    case True{}:
      IO.exit(1)
    case False{}:
      dispatch_cmd(len, Array.get(U32, a, 0))

def dispatch(al: Array<U32> & U32) -> IO(Unit):
  (a, +len) = al
  dispatch_nonempty(U32.is_zero(len), a, len)

def main() -> IO(Unit):
  do IO<Unit>:
    buf : Array<U32> = [0 : U32^17n]
    al : Array<U32> & U32 <- Host.read_stdin(buf)
    dispatch(al)
