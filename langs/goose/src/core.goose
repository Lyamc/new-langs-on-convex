// The todo core in Goose.

fn is_ascii_ws(b: u8) -> bool {
    return b == ' ' || b == '\t' || b == '\n' || b == '\r';
}

fn clean(title: const u8[:], out: u8[:]) -> i64 {
    var n: i64 = 0;
    var gap = false;
    for b in title {
        if is_ascii_ws(b) {
            gap = n > 0;
            continue;
        }
        if gap {
            out[n] = ' ';
            n++;
            gap = false;
        }
        out[n] = b;
        n++;
    }
    if n <= 120 {
        return n;
    }
    var cut: i64 = 120;
    while cut > 0 && (out[cut] & 0xC0) == 0x80 {
        cut--;
    }
    if cut > 0 && out[cut - 1] == ' ' {
        cut--;
    }
    return cut;
}

fn view(flags: const u8[:], filter: i64, out: u32[:]) -> i64 {
    var n: i64 = 0;
    if filter != 2 {
        for i in 0..flags.len {
            if flags[i] == '0' {
                out[n] = i as u32;
                n++;
            }
        }
    }
    if filter != 1 {
        for i in 0..flags.len {
            if flags[i] == '1' {
                out[n] = i as u32;
                n++;
            }
        }
    }
    return n;
}

fn left(flags: const u8[:]) -> u32 {
    var n: u32 = 0;
    for b in flags {
        if b == '0' {
            n++;
        }
    }
    return n;
}
