-- The todo core in Lean 4.
namespace TodoCore

def isSpace (b : UInt8) : Bool :=
  b == 0x20 || b == 0x09 || b == 0x0A || b == 0x0D

def clean (title : ByteArray) : ByteArray := Id.run do
  let len := title.size
  let mut out := ByteArray.emptyWithCapacity (min len 128)
  let mut gap := false
  for i in [:len] do
    let b := title.get! i
    if isSpace b then
      if out.size > 0 then
        gap := true
    else
      if gap then
        out := out.push 0x20
        gap := false
      out := out.push b
  if out.size ≤ 120 then
    return out
  let mut cut := 120
  while cut > 0 && (out.get! cut &&& 0xC0) == 0x80 do
    cut := cut - 1
  if cut > 0 && out.get! (cut - 1) == 0x20 then
    cut := cut - 1
  return out.extract 0 cut

def view (flags : ByteArray) (filter : UInt32) : Array UInt32 := Id.run do
  let len := flags.size
  let mut out := Array.mkEmpty len
  if filter != 2 then
    for i in [:len] do
      if flags.get! i == 0x30 then
        out := out.push i.toUInt32
  if filter != 1 then
    for i in [:len] do
      if flags.get! i == 0x31 then
        out := out.push i.toUInt32
  return out

def left (flags : ByteArray) : UInt32 := Id.run do
  let len := flags.size
  let mut n : UInt32 := 0
  for i in [:len] do
    if flags.get! i == 0x30 then
      n := n + 1
  return n

end TodoCore
