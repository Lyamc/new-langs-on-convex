# The todo core in Bend 2, using in-place Array<U32> buffers.
import Base

def bool_or(a: Bool, b: Bool) -> Bool:
  match a:
    case True{}:
      True{}
    case False{}:
      b

def is_space(+b: U32) -> Bool:
  bool_or(U32.is_eq(b, 32),
  bool_or(U32.is_eq(b, 9),
  bool_or(U32.is_eq(b, 10),
          U32.is_eq(b, 13))))

def is_cont(b: U32) -> Bool:
  U32.is_eq(U32.and(b, 192), 128)

def clean_write(sp: Bool, gap: Bool, b: U32, +n: U32, out: Array<U32>) -> Array<U32> & U32:
  match sp:
    case True{}:
      (out, n)
    case False{}:
      match gap:
        case True{}:
          out1 = Array.set(U32, out, n, 32)
          out2 = Array.set(U32, out1, U32.inc(n), b)
          (out2, U32.add(n, 2))
        case False{}:
          (Array.set(U32, out, n, b), U32.inc(n))

def clean_next_gap(sp: Bool, n: U32) -> Bool:
  match sp:
    case True{}:
      U32.is_gt(n, 0)
    case False{}:
      False{}

def clean_cut_space_if(is_sp: Bool, +cut: U32) -> U32:
  match is_sp:
    case True{}:
      U32.sub(cut, 1)
    case False{}:
      cut

def clean_cut_space_read(+cut: U32, r: Array<U32> & U32) -> Array<U32> & U32:
  (out, b) = r
  (out, clean_cut_space_if(U32.is_eq(b, 32), cut))

def clean_cut_space(pos: Bool, +cut: U32, out: Array<U32>) -> Array<U32> & U32:
  match pos:
    case True{}:
      clean_cut_space_read(cut, Array.get(U32, out, U32.sub(cut, 1)))
    case False{}:
      (out, 0)

def clean_dec_if(cond: Bool, +cut: U32) -> U32:
  match cond:
    case True{}:
      U32.sub(cut, 1)
    case False{}:
      cut

def clean_cut_cont(rem: Nat, +cut: U32, r: Array<U32> & U32) -> Array<U32> & U32:
  match rem:
    case 0n:
      (out, _) = r
      clean_cut_space(U32.is_gt(cut, 0), cut, out)
    case 1n+p:
      (out, b) = r
      +c2 = clean_dec_if(is_cont(b), cut)
      clean_cut_cont(p, c2, Array.get(U32, out, c2))

def clean_finish(over: Bool, n: U32, out: Array<U32>) -> Array<U32> & U32:
  match over:
    case True{}:
      clean_cut_cont(3n, 120, Array.get(U32, out, 120))
    case False{}:
      (out, n)

def clean_go(rem: Nat, +pos: U32, gap: Bool, r: Array<U32> & U32, on: Array<U32> & U32) -> Array<U32> & (Array<U32> & U32):
  match rem:
    case 0n:
      (a, _) = r
      (out, +n) = on
      (a, clean_finish(U32.is_gt(n, 120), n, out))
    case 1n+p:
      (a, +b) = r
      (out, +n) = on
      +sp = is_space(b)
      +pos2 = U32.inc(pos)
      clean_go(p, pos2, clean_next_gap(sp, n), Array.get(U32, a, pos2), clean_write(sp, gap, b, n, out))

def clean(title: Array<U32>, +start: U32, len: U32, out: Array<U32>) -> Array<U32> & (Array<U32> & U32):
  clean_go(U32.to_nat(len), start, False{}, Array.get(U32, title, start), (out, 0))

def view_write(eq: Bool, idx: U32, +n: U32, out: Array<U32>) -> Array<U32> & U32:
  match eq:
    case True{}:
      (Array.set(U32, out, n, idx), U32.inc(n))
    case False{}:
      (out, n)

def view_pass_go(rem: Nat, +idx: U32, +pos: U32, +target: U32, r: Array<U32> & U32, on: Array<U32> & U32) -> Array<U32> & (Array<U32> & U32):
  match rem:
    case 0n:
      (a, _) = r
      (a, on)
    case 1n+p:
      (a, x) = r
      (out, n) = on
      +pos2 = U32.inc(pos)
      view_pass_go(p, U32.inc(idx), pos2, target, Array.get(U32, a, pos2),
        view_write(U32.is_eq(x, target), idx, n, out))

def view_pass(run: Bool, flags: Array<U32>, +start: U32, len: U32, target: U32, on: Array<U32> & U32) -> Array<U32> & (Array<U32> & U32):
  match run:
    case True{}:
      view_pass_go(U32.to_nat(len), 0, start, target, Array.get(U32, flags, start), on)
    case False{}:
      (flags, on)

def view_after_open(res: Array<U32> & (Array<U32> & U32), start: U32, len: U32, filter: U32) -> Array<U32> & (Array<U32> & U32):
  (flags, on) = res
  view_pass(U32.is_ne(filter, 1), flags, start, len, 49, on)

def view(flags: Array<U32>, +start: U32, +len: U32, +filter: U32, out: Array<U32>) -> Array<U32> & (Array<U32> & U32):
  view_after_open(view_pass(U32.is_ne(filter, 2), flags, start, len, 48, (out, 0)), start, len, filter)

def bool_u32(b: Bool) -> U32:
  match b:
    case True{}:
      1
    case False{}:
      0

def left_go(rem: Nat, +pos: U32, acc: U32, r: Array<U32> & U32) -> Array<U32> & U32:
  match rem:
    case 0n:
      (a, _) = r
      (a, acc)
    case 1n+p:
      (a, x) = r
      +pos2 = U32.inc(pos)
      left_go(p, pos2, U32.add(acc, bool_u32(U32.is_eq(x, 48))), Array.get(U32, a, pos2))

def left(flags: Array<U32>, +start: U32, len: U32) -> Array<U32> & U32:
  left_go(U32.to_nat(len), start, 0, Array.get(U32, flags, start))
