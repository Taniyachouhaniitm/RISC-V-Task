// Auto-generated from F\fsqrt.s.yaml
#ifndef INSTRUCTIONS_F_FSQRT.S_H
#define INSTRUCTIONS_F_FSQRT.S_H

const char* instructions_yaml_F_fsqrt.s = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fsqrt.s\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: F\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010110000000-------------1010011\n"
"  variables:\n"
"  - name: fs1\n"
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

#endif // INSTRUCTIONS_F_FSQRT.S_H
