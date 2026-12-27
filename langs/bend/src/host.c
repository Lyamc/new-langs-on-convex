// Minimal raw stdin/stdout, monotonic nanosecond clock, and benchmark sink effects for Bend 2.
#include <unistd.h>

static volatile u32 host_bench_sink = 0;

static void write_all_fd(const void* data, size_t len) {
  const char* p = (const char*)data;
  size_t at = 0;
  while (at < len) {
    ssize_t n = write(1, p + at, len - at);
    if (n <= 0) break;
    at += (size_t)n;
  }
}

#ifdef CID(Host.read_stdin)
Term host_read_stdin_run(Env e, Term* f, IoWork* w) {
  (void)w;
  Term arr = f[0];
  u64 loc = blk_loc(e.mem, arr);
  u32 cap = 1u << blk_cls(arr);
  u32 total = 0;
  uint8_t tmp[65536];
  while (total < cap) {
    size_t want = sizeof(tmp);
    if (want > (size_t)(cap - total)) want = (size_t)(cap - total);
    ssize_t got = read(0, tmp, want);
    if (got <= 0) break;
    for (ssize_t i = 0; i < got; i++) {
      blk_write(e.mem, 0, loc, total + (u32)i, (Term)tmp[i]);
    }
    total += (u32)got;
  }
  return io_tup(e, arr, (Term)total);
}
static void __attribute__((constructor)) host_read_stdin_use(void) {
  io_eff(CID(Host.read_stdin), host_read_stdin_run);
}
#endif

#ifdef CID(Host.fill_bench_title)
Term host_fill_bench_title_run(Env e, Term* f, IoWork* w) {
  (void)w;
  static const uint8_t title[] = "  Ship   the \t benchmark  before  the caf\xc3\xa9 \xe2\x98\x95 closes  ";
  u32 len = (u32)(sizeof(title) - 1);
  Term arr = f[0];
  u64 loc = blk_loc(e.mem, arr);
  for (u32 i = 0; i < len; i++) {
    blk_write(e.mem, 0, loc, i, (Term)title[i]);
  }
  return io_tup(e, arr, (Term)len);
}
static void __attribute__((constructor)) host_fill_bench_title_use(void) {
  io_eff(CID(Host.fill_bench_title), host_fill_bench_title_run);
}
#endif

#ifdef CID(Host.write_bytes)
Term host_write_bytes_run(Env e, Term* f, IoWork* w) {
  (void)w;
  Term arr = f[0];
  u32 len = (u32)f[1];
  if (len > 0) {
    u64 loc = blk_loc(e.mem, arr);
    uint8_t* tmp = (uint8_t*)malloc(len);
    for (u32 i = 0; i < len; i++) {
      tmp[i] = (uint8_t)blk_read(e.mem, 0, loc, i);
    }
    write_all_fd(tmp, len);
    free(tmp);
  }
  return arr;
}
static void __attribute__((constructor)) host_write_bytes_use(void) {
  io_eff(CID(Host.write_bytes), host_write_bytes_run);
}
#endif

#ifdef CID(Host.write_u32s)
Term host_write_u32s_run(Env e, Term* f, IoWork* w) {
  (void)w;
  Term arr = f[0];
  u32 len = (u32)f[1];
  if (len > 0) {
    u64 loc = blk_loc(e.mem, arr);
    write_all_fd(blk_ptr(e.mem, loc, 0), (size_t)len * sizeof(u32));
  }
  return arr;
}
static void __attribute__((constructor)) host_write_u32s_use(void) {
  io_eff(CID(Host.write_u32s), host_write_u32s_run);
}
#endif

#ifdef CID(Host.write_u32)
Term host_write_u32_run(Env e, Term* f, IoWork* w) {
  (void)e; (void)w;
  u32 v = (u32)f[0];
  write_all_fd(&v, sizeof(u32));
  return term_pak(CID(Unit), 0);
}
static void __attribute__((constructor)) host_write_u32_use(void) {
  io_eff(CID(Host.write_u32), host_write_u32_run);
}
#endif

#ifdef CID(Host.mono_ns)
Term host_mono_ns_run(Env e, Term* f, IoWork* w) {
  (void)e; (void)f; (void)w;
  return (Term)io_tick();
}
static void __attribute__((constructor)) host_mono_ns_use(void) {
  io_eff(CID(Host.mono_ns), host_mono_ns_run);
}
#endif

#ifdef CID(Host.sink)
Term host_sink_run(Env e, Term* f, IoWork* w) {
  (void)e; (void)w;
  host_bench_sink ^= (u32)f[0];
  return term_pak(CID(Unit), 0);
}
static void __attribute__((constructor)) host_sink_use(void) {
  io_eff(CID(Host.sink), host_sink_run);
}
#endif
