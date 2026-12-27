import Core

open TodoCore

private def readAllStdin : IO ByteArray := do
  let stdin ← IO.getStdin
  let mut acc := ByteArray.emptyWithCapacity 4096
  repeat do
    let chunk ← stdin.read 65536
    if chunk.size == 0 then
      break
    acc := acc ++ chunk
  return acc

private def pushU32LE (ba : ByteArray) (v : UInt32) : ByteArray :=
  let b0 := (v &&& 0xFF).toUInt8
  let b1 := ((v >>> 8) &&& 0xFF).toUInt8
  let b2 := ((v >>> 16) &&& 0xFF).toUInt8
  let b3 := ((v >>> 24) &&& 0xFF).toUInt8
  (((ba.push b0).push b1).push b2).push b3

private def benchTitle : ByteArray :=
  "  Ship   the \t benchmark  before  the café ☕ closes  ".toUTF8

private def runBench (kind : UInt8) (data : ByteArray) : IO UInt64 := do
  let sinkRef ← IO.mkRef (0 : UInt64)
  let runOnce : IO Unit := do
    if kind == 0x31 then
      let r := clean data
      sinkRef.modify (· + r.size.toUInt64)
    else if kind == 0x32 then
      let r := view data 0
      sinkRef.modify (· + r.size.toUInt64)
    else
      let r := left data
      sinkRef.modify (· + r.toUInt64)

  let start ← IO.monoNanosNow
  let mut calls : Nat := 0
  repeat do
    runOnce
    calls := calls + 1
    let now ← IO.monoNanosNow
    if now - start ≥ 60000000 then
      break

  let per := max 1 (calls / 8)
  let mut samples : Array Nat := Array.mkEmpty 31
  for _ in [:31] do
    let t0 ← IO.monoNanosNow
    for _ in [:per] do
      runOnce
    let t1 ← IO.monoNanosNow
    samples := samples.push (t1 - t0)

  let _ ← sinkRef.get
  let sorted := samples.qsort (· < ·)
  let med := sorted[15]!
  return ((med + per / 2) / per).toUInt64

def main : IO UInt32 := do
  let input ← readAllStdin
  if input.size == 0 then
    return 1
  let cmd := input.get! 0
  let stdout ← IO.getStdout
  if cmd == 0x43 then -- 'C'
    let rest := input.extract 1 input.size
    let out := clean rest
    if out.size > 0 then
      stdout.write out
  else if cmd == 0x56 then -- 'V'
    if input.size < 2 then
      return 1
    let filter := (input.get! 1 - 0x30).toUInt32
    let flags := input.extract 2 input.size
    let idxs := view flags filter
    let mut out := ByteArray.emptyWithCapacity (idxs.size * 4)
    for v in idxs do
      out := pushU32LE out v
    if out.size > 0 then
      stdout.write out
  else if cmd == 0x4C then -- 'L'
    let flags := input.extract 1 input.size
    let n := left flags
    let out := pushU32LE (ByteArray.emptyWithCapacity 4) n
    stdout.write out
  else if cmd == 0x42 then -- 'B'
    if input.size < 2 then
      return 1
    let kind := input.get! 1
    let data := if kind == 0x31 then benchTitle else input.extract 2 input.size
    let ns ← runBench kind data
    stdout.putStrLn s!"{ns}"
  else
    return 1
  stdout.flush
  return 0
