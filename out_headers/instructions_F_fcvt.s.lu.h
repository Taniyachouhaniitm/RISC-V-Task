// Auto-generated from F\fcvt.s.lu.yaml
#ifndef INSTRUCTIONS_F_FCVT.S.LU_H
#define INSTRUCTIONS_F_FCVT.S.LU_H

const char* instructions_yaml_F_fcvt.s.lu = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.s.lu\n"
"long_name: Floating-point Convert Unsigned Long to Single-precision\n"
"description:\n"
"- id: inst-fcvt.s.lu-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.s.lu` converts a 64-bit unsigned integer into a single-precision floating-point\n"
"    number.\n"
"\n"
"    '\n"
"definedBy: F\n"
"base: 64\n"
"assembly: fd, xs1, rm\n"
"encoding:\n"
"  match: 110100000011-------------1010011\n"
"  variables:\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: rm\n"
"    location: 14-12\n"
"  - name: fd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"operation(): ''\n"
"sail(): \"{\\n  assert(sizeof(xlen) >= 64);\\n  let rs1_val_LU = X(rs1)[63..0];\\n  match\\\n"
"  \\ (select_instr_or_fcsr_rm (rm)) {\\n    None() => { handle_illegal(); RETIRE_FAIL\\\n"
"  \\ },\\n    Some(rm') => {\\n      let rm_3b = encdec_rounding_mode(rm');\\n      let\\\n"
"  \\ (fflags, rd_val_S) = riscv_ui64ToF32 (rm_3b, rs1_val_LU);\\n\\n      accrue_fflags(fflags);\\n\\\n"
"  \\      F_or_X_S(rd) = rd_val_S;\\n      RETIRE_SUCCESS\\n    }\\n  }\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_F_FCVT.S.LU_H
