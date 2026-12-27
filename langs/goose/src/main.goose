// Native ABI: read all of stdin, the first byte picks the function.
import core;
import os;
import std;

fn push_u32_le(out: u8[>..]&, v: u32) {
    out.push((v & 0xFF) as u8);
    out.push(((v >> 8) & 0xFF) as u8);
    out.push(((v >> 16) & 0xFF) as u8);
    out.push(((v >> 24) & 0xFF) as u8);
}

fn measure(kind: u8, data: const u8[:]) -> i64 {
    var buf_u8: u8[>..] = [];
    for _ in 0..(data.len + 128) { buf_u8.push(0); }
    var buf_u32: u32[>..] = [];
    for _ in 0..(data.len + 1) { buf_u32.push(0); }

    var sink: i64 = 0;
    var calls: i64 = 0;
    let start = clock_ns();
    while clock_ns() - start < 60_000_000 {
        if kind == '1' {
            sink += clean(data, buf_u8);
        } else if kind == '2' {
            sink += view(data, 0, buf_u32);
        } else {
            sink += left(data);
        }
        calls++;
    }
    var per = calls / 8;
    if per < 1 { per = 1; }

    var samples: i64[31] = [0; 31];
    for s in 0..31 {
        let t0 = clock_ns();
        for _ in 0..per {
            if kind == '1' {
                sink += clean(data, buf_u8);
            } else if kind == '2' {
                sink += view(data, 0, buf_u32);
            } else {
                sink += left(data);
            }
        }
        samples[s] = clock_ns() - t0;
    }
    if sink == -1 { write_stderr("x"); }
    sort(samples);
    return (samples[15] + per / 2) / per;
}

fn main() {
    var input: u8[>..] = [];
    read_stdin(input);
    if input.len == 0 {
        exit(1);
    }
    let cmd = input[0];
    let rest = input[1..];
    if cmd == 'C' {
        var out: u8[>..] = [];
        for _ in 0..(rest.len + 16) { out.push(0); }
        let n = clean(rest, out);
        if n > 0 { write_stdout(out[..n]); }
    } else if cmd == 'V' {
        if rest.len == 0 { exit(1); }
        let filter = (rest[0] - '0') as i64;
        let flags = rest[1..];
        var idxs: u32[>..] = [];
        for _ in 0..(flags.len + 1) { idxs.push(0); }
        let n = view(flags, filter, idxs);
        var out: u8[>..] = [];
        for i in 0..n {
            push_u32_le(out, idxs[i]);
        }
        if out.len > 0 { write_stdout(out); }
    } else if cmd == 'L' {
        let n = left(rest);
        var out: u8[>..] = [];
        push_u32_le(out, n);
        write_stdout(out);
    } else if cmd == 'B' {
        if rest.len == 0 { exit(1); }
        let kind = rest[0];
        let bench_title = "  Ship   the \t benchmark  before  the café ☕ closes  ";
        let ns = if kind == '1' {
            measure(kind, bench_title)
        } else {
            measure(kind, rest[1..])
        };
        var out: u8[>..] = [];
        format(out, ns, "\n");
        write_stdout(out);
    } else {
        exit(1);
    }
    flush_stdout();
}
