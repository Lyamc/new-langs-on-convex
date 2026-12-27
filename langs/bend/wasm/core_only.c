INLINE Term spin_core_left(Env e, THR Term* o, Term r0, u32 r1, u32 r2);
INLINE Term spin_core_view(Env e, THR Term* o, Term r0, u32 r1, u32 r2, u32 r3, Term r4);
INLINE Term spin_core_clean(Env e, THR Term* o, Term r0, u32 r1, u32 r2, Term r3);
INLINE Term spin_core_clean_cut_space_if(Env e, THR Term* o, u32 r0, u32 r1);
INLINE Term spin_core_view_write(Env e, THR Term* o, u32 r0, u32 r1, u32 r2, Term r3);
INLINE Term spin_core_clean_cut_space_read(Env e, THR Term* o, u32 r0, Term r1, u32 r2);
INLINE Term spin_core_bool_u32(Env e, THR Term* o, u32 r0);
INLINE Term spin_core_view_pass_go(Env e, THR Term* o, Term r0, u32 r1, u32 r2, u32 r3, Term r4, u32 r5, Term r6, u32 r7);
INLINE Term spin_core_view_pass(Env e, THR Term* o, u32 r0, Term r1, u32 r2, u32 r3, u32 r4, Term r5, u32 r6);
INLINE Term spin_core_clean_cut_space(Env e, THR Term* o, u32 r0, u32 r1, Term r2);
INLINE Term spin_core_is_cont(Env e, THR Term* o, u32 r0);
INLINE Term spin_core_clean_dec_if(Env e, THR Term* o, u32 r0, u32 r1);
INLINE Term spin_core_left_go(Env e, THR Term* o, Term r0, u32 r1, u32 r2, Term r3, u32 r4);
INLINE Term spin_core_view_after_open(Env e, THR Term* o, Term r0, Term r1, u32 r2, u32 r3, u32 r4, u32 r5);
INLINE Term spin_core_bool_or(Env e, THR Term* o, u32 r0, u32 r1);
INLINE Term spin_core_clean_cut_cont(Env e, THR Term* o, Term r0, u32 r1, Term r2, u32 r3);
INLINE Term spin_core_clean_finish(Env e, THR Term* o, u32 r0, u32 r1, Term r2);
INLINE Term spin_core_is_space(Env e, THR Term* o, u32 r0);
INLINE Term spin_core_clean_next_gap(Env e, THR Term* o, u32 r0, u32 r1);
INLINE Term spin_core_clean_write(Env e, THR Term* o, u32 r0, u32 r1, u32 r2, u32 r3, Term r4);
INLINE Term spin_core_clean_go(Env e, THR Term* o, Term r0, u32 r1, u32 r2, Term r3, u32 r4, Term r5, u32 r6);

INLINE Term spin_core_left(Env e, THR Term* o, Term r0, u32 r1, u32 r2) {
  Term _flags_0 = r0;
  u32 _start_0 = r1;
  u32 _len_0 = r2;
  for (;;) {
    Term _at_0 = blk_loc(e.mem, _flags_0);
    Term _at_1 = blk_at(_flags_0, _start_0, 0);
    u32 _c_0 = blk_read(e.mem, 0, _at_0, _at_1 + 0);
    Term _o_0[2];
    if (spin_core_left_go(e, _o_0, ((u64)(_len_0)), _start_0, 0ull, _flags_0, _c_0) == 0) {
      return 0;
    }
    o[0] = _o_0[0];
    o[1] = (u32)_o_0[1];
  break;
  }
  return 1;
}

INLINE Term spin_core_view(Env e, THR Term* o, Term r0, u32 r1, u32 r2, u32 r3, Term r4) {
  Term _flags_0 = r0;
  u32 _start_0 = r1;
  u32 _len_0 = r2;
  u32 _filter_0 = r3;
  Term _out_0 = r4;
  for (;;) {
    Term _o_0[3];
    if (spin_core_view_pass(e, _o_0, U32_BIN(_filter_0, !=, 2ull), _flags_0, _start_0, _len_0, 48ull, _out_0, 0ull) == 0) {
      return 0;
    }
    Term _o_1[3];
    if (spin_core_view_after_open(e, _o_1, _o_0[0], _o_0[1], (u32)_o_0[2], _start_0, _len_0, _filter_0) == 0) {
      return 0;
    }
    o[0] = _o_1[0];
    o[1] = _o_1[1];
    o[2] = (u32)_o_1[2];
  break;
  }
  return 1;
}

INLINE Term spin_core_clean(Env e, THR Term* o, Term r0, u32 r1, u32 r2, Term r3) {
  Term _title_0 = r0;
  u32 _start_0 = r1;
  u32 _len_0 = r2;
  Term _out_0 = r3;
  for (;;) {
    Term _at_0 = blk_loc(e.mem, _title_0);
    Term _at_1 = blk_at(_title_0, _start_0, 0);
    u32 _c_0 = blk_read(e.mem, 0, _at_0, _at_1 + 0);
    Term _o_0[3];
    if (spin_core_clean_go(e, _o_0, ((u64)(_len_0)), _start_0, 0, _title_0, _c_0, _out_0, 0ull) == 0) {
      return 0;
    }
    o[0] = _o_0[0];
    o[1] = _o_0[1];
    o[2] = (u32)_o_0[2];
  break;
  }
  return 1;
}

INLINE Term spin_core_clean_cut_space_if(Env e, THR Term* o, u32 r0, u32 r1) {
  u32 _is_sp_0 = r0;
  u32 _cut_0 = r1;
  for (;;) {
    if (_is_sp_0 == 1) {
      o[0] = U32_BIN(_cut_0, -, 1ull);
    } else {
      o[0] = _cut_0;
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_view_write(Env e, THR Term* o, u32 r0, u32 r1, u32 r2, Term r3) {
  u32 _eq_0 = r0;
  u32 _idx_0 = r1;
  u32 _n_0 = r2;
  Term _out_0 = r3;
  for (;;) {
    if (_eq_0 == 1) {
      Term _at_0 = blk_loc(e.mem, _out_0);
      Term _at_1 = blk_at(_out_0, _n_0, 0);
      u32 _c_0 = blk_read(e.mem, 0, _at_0, _at_1 + 0);
      blk_write(e.mem, 0, _at_0, _at_1 + 0, _idx_0);
      o[0] = _out_0;
      o[1] = U32_BIN(_n_0, +, 1);
    } else {
      o[0] = _out_0;
      o[1] = _n_0;
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_clean_cut_space_read(Env e, THR Term* o, u32 r0, Term r1, u32 r2) {
  u32 _cut_0 = r0;
  Term _r_0 = r1;
  u32 _r_1 = r2;
  for (;;) {
    Term _o_0[1];
    if (spin_core_clean_cut_space_if(e, _o_0, U32_BIN(_r_1, ==, 32ull), _cut_0) == 0) {
      return 0;
    }
    o[0] = _r_0;
    o[1] = (u32)_o_0[0];
  break;
  }
  return 1;
}

INLINE Term spin_core_bool_u32(Env e, THR Term* o, u32 r0) {
  u32 _b_0 = r0;
  for (;;) {
    if (_b_0 == 1) {
      o[0] = 1ull;
    } else {
      o[0] = 0ull;
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_view_pass_go(Env e, THR Term* o, Term r0, u32 r1, u32 r2, u32 r3, Term r4, u32 r5, Term r6, u32 r7) {
  Term _rem_0 = r0;
  u32 _idx_0 = r1;
  u32 _pos_0 = r2;
  u32 _target_0 = r3;
  Term _r_0 = r4;
  u32 _r_1 = r5;
  Term _on_0 = r6;
  u32 _on_1 = r7;
  WL_SPIN
    if (_rem_0 == 0) {
      o[0] = _r_0;
      o[1] = _on_0;
      o[2] = _on_1;
    } else {
      Term _p_0 = (_rem_0 - 1);
      u32 _pos2_0 = U32_BIN(_pos_0, +, 1);
      Term _at_0 = blk_loc(e.mem, _r_0);
      Term _at_1 = blk_at(_r_0, _pos2_0, 0);
      u32 _c_0 = blk_read(e.mem, 0, _at_0, _at_1 + 0);
      Term _o_0[2];
      if (spin_core_view_write(e, _o_0, U32_BIN(_r_1, ==, _target_0), _idx_0, _on_1, _on_0) == 0) {
        return 0;
      }
      r0 = _p_0;
      r1 = U32_BIN(_idx_0, +, 1);
      r2 = _pos2_0;
      r3 = _target_0;
      r4 = _r_0;
      r5 = _c_0;
      r6 = _o_0[0];
      r7 = (u32)_o_0[1];
      _rem_0 = r0;
      _idx_0 = r1;
      _pos_0 = r2;
      _target_0 = r3;
      _r_0 = r4;
      _r_1 = r5;
      _on_0 = r6;
      _on_1 = r7;
      WL_AGAIN(spin_core_view_pass_go);
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_view_pass(Env e, THR Term* o, u32 r0, Term r1, u32 r2, u32 r3, u32 r4, Term r5, u32 r6) {
  u32 _run_0 = r0;
  Term _flags_0 = r1;
  u32 _start_0 = r2;
  u32 _len_0 = r3;
  u32 _target_0 = r4;
  Term _on_0 = r5;
  u32 _on_1 = r6;
  for (;;) {
    if (_run_0 == 1) {
      Term _at_0 = blk_loc(e.mem, _flags_0);
      Term _at_1 = blk_at(_flags_0, _start_0, 0);
      u32 _c_0 = blk_read(e.mem, 0, _at_0, _at_1 + 0);
      Term _o_0[3];
      if (spin_core_view_pass_go(e, _o_0, ((u64)(_len_0)), 0ull, _start_0, _target_0, _flags_0, _c_0, _on_0, _on_1) == 0) {
        return 0;
      }
      o[0] = _o_0[0];
      o[1] = _o_0[1];
      o[2] = (u32)_o_0[2];
    } else {
      o[0] = _flags_0;
      o[1] = _on_0;
      o[2] = _on_1;
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_clean_cut_space(Env e, THR Term* o, u32 r0, u32 r1, Term r2) {
  u32 _pos_0 = r0;
  u32 _cut_0 = r1;
  Term _out_0 = r2;
  for (;;) {
    if (_pos_0 == 1) {
      Term _at_0 = blk_loc(e.mem, _out_0);
      Term _at_1 = blk_at(_out_0, U32_BIN(_cut_0, -, 1ull), 0);
      u32 _c_0 = blk_read(e.mem, 0, _at_0, _at_1 + 0);
      Term _o_0[2];
      if (spin_core_clean_cut_space_read(e, _o_0, _cut_0, _out_0, _c_0) == 0) {
        return 0;
      }
      o[0] = _o_0[0];
      o[1] = (u32)_o_0[1];
    } else {
      o[0] = _out_0;
      o[1] = 0ull;
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_is_cont(Env e, THR Term* o, u32 r0) {
  u32 _b_0 = r0;
  for (;;) {
    Term _a_0 = U32_BIN(_b_0, &, 192ull);
    o[0] = U32_BIN(_a_0, ==, 128ull);
  break;
  }
  return 1;
}

INLINE Term spin_core_clean_dec_if(Env e, THR Term* o, u32 r0, u32 r1) {
  u32 _cond_0 = r0;
  u32 _cut_0 = r1;
  for (;;) {
    if (_cond_0 == 1) {
      o[0] = U32_BIN(_cut_0, -, 1ull);
    } else {
      o[0] = _cut_0;
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_left_go(Env e, THR Term* o, Term r0, u32 r1, u32 r2, Term r3, u32 r4) {
  Term _rem_0 = r0;
  u32 _pos_0 = r1;
  u32 _acc_0 = r2;
  Term _r_0 = r3;
  u32 _r_1 = r4;
  WL_SPIN
    if (_rem_0 == 0) {
      o[0] = _r_0;
      o[1] = _acc_0;
    } else {
      Term _p_0 = (_rem_0 - 1);
      u32 _pos2_0 = U32_BIN(_pos_0, +, 1);
      Term _o_0[1];
      if (spin_core_bool_u32(e, _o_0, U32_BIN(_r_1, ==, 48ull)) == 0) {
        return 0;
      }
      Term _at_0 = blk_loc(e.mem, _r_0);
      Term _at_1 = blk_at(_r_0, _pos2_0, 0);
      u32 _c_0 = blk_read(e.mem, 0, _at_0, _at_1 + 0);
      r0 = _p_0;
      r1 = _pos2_0;
      r2 = U32_BIN(_acc_0, +, (u32)_o_0[0]);
      r3 = _r_0;
      r4 = _c_0;
      _rem_0 = r0;
      _pos_0 = r1;
      _acc_0 = r2;
      _r_0 = r3;
      _r_1 = r4;
      WL_AGAIN(spin_core_left_go);
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_view_after_open(Env e, THR Term* o, Term r0, Term r1, u32 r2, u32 r3, u32 r4, u32 r5) {
  Term _res_0 = r0;
  Term _res_1 = r1;
  u32 _res_2 = r2;
  u32 _start_0 = r3;
  u32 _len_0 = r4;
  u32 _filter_0 = r5;
  for (;;) {
    Term _o_0[3];
    if (spin_core_view_pass(e, _o_0, U32_BIN(_filter_0, !=, 1ull), _res_0, _start_0, _len_0, 49ull, _res_1, _res_2) == 0) {
      return 0;
    }
    o[0] = _o_0[0];
    o[1] = _o_0[1];
    o[2] = (u32)_o_0[2];
  break;
  }
  return 1;
}

INLINE Term spin_core_bool_or(Env e, THR Term* o, u32 r0, u32 r1) {
  u32 _a_0 = r0;
  u32 _b_0 = r1;
  for (;;) {
    if (_a_0 == 1) {
      o[0] = 1;
    } else {
      o[0] = _b_0;
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_clean_cut_cont(Env e, THR Term* o, Term r0, u32 r1, Term r2, u32 r3) {
  Term _rem_0 = r0;
  u32 _cut_0 = r1;
  Term _r_0 = r2;
  u32 _r_1 = r3;
  WL_SPIN
    if (_rem_0 == 0) {
      Term _o_0[2];
      if (spin_core_clean_cut_space(e, _o_0, U32_BIN(_cut_0, >, 0ull), _cut_0, _r_0) == 0) {
        return 0;
      }
      o[0] = _o_0[0];
      o[1] = (u32)_o_0[1];
    } else {
      Term _p_0 = (_rem_0 - 1);
      Term _o_1[1];
      if (spin_core_is_cont(e, _o_1, _r_1) == 0) {
        return 0;
      }
      Term _o_2[1];
      if (spin_core_clean_dec_if(e, _o_2, (u32)_o_1[0], _cut_0) == 0) {
        return 0;
      }
      Term _at_0 = blk_loc(e.mem, _r_0);
      Term _at_1 = blk_at(_r_0, (u32)_o_2[0], 0);
      u32 _c_0 = blk_read(e.mem, 0, _at_0, _at_1 + 0);
      r0 = _p_0;
      r1 = (u32)_o_2[0];
      r2 = _r_0;
      r3 = _c_0;
      _rem_0 = r0;
      _cut_0 = r1;
      _r_0 = r2;
      _r_1 = r3;
      WL_AGAIN(spin_core_clean_cut_cont);
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_clean_finish(Env e, THR Term* o, u32 r0, u32 r1, Term r2) {
  u32 _over_0 = r0;
  u32 _n_0 = r1;
  Term _out_0 = r2;
  for (;;) {
    if (_over_0 == 1) {
      Term _at_0 = blk_loc(e.mem, _out_0);
      Term _at_1 = blk_at(_out_0, 120ull, 0);
      u32 _c_0 = blk_read(e.mem, 0, _at_0, _at_1 + 0);
      Term _o_0[2];
      if (spin_core_clean_cut_cont(e, _o_0, 3ull, 120ull, _out_0, _c_0) == 0) {
        return 0;
      }
      o[0] = _o_0[0];
      o[1] = (u32)_o_0[1];
    } else {
      o[0] = _out_0;
      o[1] = _n_0;
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_is_space(Env e, THR Term* o, u32 r0) {
  u32 _b_0 = r0;
  for (;;) {
    Term _o_0[1];
    if (spin_core_bool_or(e, _o_0, U32_BIN(_b_0, ==, 10ull), U32_BIN(_b_0, ==, 13ull)) == 0) {
      return 0;
    }
    Term _o_1[1];
    if (spin_core_bool_or(e, _o_1, U32_BIN(_b_0, ==, 9ull), (u32)_o_0[0]) == 0) {
      return 0;
    }
    Term _o_2[1];
    if (spin_core_bool_or(e, _o_2, U32_BIN(_b_0, ==, 32ull), (u32)_o_1[0]) == 0) {
      return 0;
    }
    o[0] = (u32)_o_2[0];
  break;
  }
  return 1;
}

INLINE Term spin_core_clean_next_gap(Env e, THR Term* o, u32 r0, u32 r1) {
  u32 _sp_0 = r0;
  u32 _n_0 = r1;
  for (;;) {
    if (_sp_0 == 1) {
      o[0] = U32_BIN(_n_0, >, 0ull);
    } else {
      o[0] = 0;
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_clean_write(Env e, THR Term* o, u32 r0, u32 r1, u32 r2, u32 r3, Term r4) {
  u32 _sp_0 = r0;
  u32 _gap_0 = r1;
  u32 _b_0 = r2;
  u32 _n_0 = r3;
  Term _out_0 = r4;
  for (;;) {
    if (_sp_0 == 1) {
      o[0] = _out_0;
      o[1] = _n_0;
    } else {
      if (_gap_0 == 1) {
        Term _at_0 = blk_loc(e.mem, _out_0);
        Term _at_1 = blk_at(_out_0, _n_0, 0);
        u32 _c_0 = blk_read(e.mem, 0, _at_0, _at_1 + 0);
        blk_write(e.mem, 0, _at_0, _at_1 + 0, 32ull);
        Term _at_2 = blk_loc(e.mem, _out_0);
        Term _at_3 = blk_at(_out_0, U32_BIN(_n_0, +, 1), 0);
        u32 _c_1 = blk_read(e.mem, 0, _at_2, _at_3 + 0);
        blk_write(e.mem, 0, _at_2, _at_3 + 0, _b_0);
        o[0] = _out_0;
        o[1] = U32_BIN(_n_0, +, 2ull);
      } else {
        Term _at_4 = blk_loc(e.mem, _out_0);
        Term _at_5 = blk_at(_out_0, _n_0, 0);
        u32 _c_2 = blk_read(e.mem, 0, _at_4, _at_5 + 0);
        blk_write(e.mem, 0, _at_4, _at_5 + 0, _b_0);
        o[0] = _out_0;
        o[1] = U32_BIN(_n_0, +, 1);
      }
    }
  break;
  }
  return 1;
}

INLINE Term spin_core_clean_go(Env e, THR Term* o, Term r0, u32 r1, u32 r2, Term r3, u32 r4, Term r5, u32 r6) {
  Term _rem_0 = r0;
  u32 _pos_0 = r1;
  u32 _gap_0 = r2;
  Term _r_0 = r3;
  u32 _r_1 = r4;
  Term _on_0 = r5;
  u32 _on_1 = r6;
  WL_SPIN
    if (_rem_0 == 0) {
      Term _o_0[2];
      if (spin_core_clean_finish(e, _o_0, U32_BIN(_on_1, >, 120ull), _on_1, _on_0) == 0) {
        return 0;
      }
      o[0] = _r_0;
      o[1] = _o_0[0];
      o[2] = (u32)_o_0[1];
    } else {
      Term _p_0 = (_rem_0 - 1);
      Term _o_1[1];
      if (spin_core_is_space(e, _o_1, _r_1) == 0) {
        return 0;
      }
      u32 _pos2_0 = U32_BIN(_pos_0, +, 1);
      Term _o_2[1];
      if (spin_core_clean_next_gap(e, _o_2, (u32)_o_1[0], _on_1) == 0) {
        return 0;
      }
      Term _at_0 = blk_loc(e.mem, _r_0);
      Term _at_1 = blk_at(_r_0, _pos2_0, 0);
      u32 _c_0 = blk_read(e.mem, 0, _at_0, _at_1 + 0);
      Term _o_3[2];
      if (spin_core_clean_write(e, _o_3, (u32)_o_1[0], _gap_0, _r_1, _on_1, _on_0) == 0) {
        return 0;
      }
      r0 = _p_0;
      r1 = _pos2_0;
      r2 = (u32)_o_2[0];
      r3 = _r_0;
      r4 = _c_0;
      r5 = _o_3[0];
      r6 = (u32)_o_3[1];
      _rem_0 = r0;
      _pos_0 = r1;
      _gap_0 = r2;
      _r_0 = r3;
      _r_1 = r4;
      _on_0 = r5;
      _on_1 = r6;
      WL_AGAIN(spin_core_clean_go);
    }
  break;
  }
  return 1;
}
