// Auto-generated from F\fdiv.s.yaml
#ifndef INSTRUCTIONS_F_FDIV.S_H
#define INSTRUCTIONS_F_FDIV.S_H

const char* instructions_yaml_F_fdiv.s = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fdiv.s\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: F\n"
"assembly: fd, fs1, fs2, rm\n"
"encoding:\n"
"  match: 0001100------------------1010011\n"
"  variables:\n"
"  - name: fs2\n"
"    location: 24-20\n"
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
"sail(): \"{\\n  let rs1_val_32b = F_or_X_S(rs1);\\n  let rs2_val_32b = F_or_X_S(rs2);\\n\\\n"
"  \\  match (select_instr_or_fcsr_rm (rm)) {\\n    None() => { handle_illegal(); RETIRE_FAIL\\\n"
"  \\ },\\n    Some(rm') => {\\n      let rm_3b = encdec_rounding_mode(rm');\\n      let\\\n"
"  \\ (fflags, rd_val_32b) : (bits(5), bits(32)) = match op {\\n        FADD_S  => riscv_f32Add\\\n"
"  \\ (rm_3b, rs1_val_32b, rs2_val_32b),\\n        FSUB_S  => riscv_f32Sub (rm_3b, rs1_val_32b,\\\n"
"  \\ rs2_val_32b),\\n        FMUL_S  => riscv_f32Mul (rm_3b, rs1_val_32b, rs2_val_32b),\\n\\\n"
"  \\        FDIV_S  => riscv_f32Div (rm_3b, rs1_val_32b, rs2_val_32b)\\n      };\\n \\\n"
"  \\     accrue_fflags(fflags);\\n      F_or_X_S(rd) = rd_val_32b;\\n      RETIRE_SUCCESS\\n\\\n"
"  \\    }\\n  }\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_F_FDIV.S_H
