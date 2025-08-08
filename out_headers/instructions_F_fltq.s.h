// Auto-generated from F\fltq.s.yaml
#ifndef INSTRUCTIONS_F_FLTQ.S_H
#define INSTRUCTIONS_F_FLTQ.S_H

const char* instructions_yaml_F_fltq.s = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fltq.s\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zfa\n"
"assembly: xd, fs1, fs2\n"
"encoding:\n"
"  match: 1010000----------101-----1010011\n"
"  variables:\n"
"  - name: fs2\n"
"    location: 24-20\n"
"  - name: fs1\n"
"    location: 19-15\n"
"  - name: xd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"operation(): ''\n"
"sail(): \"{\\n  let rs1_val_S = F_S(rs1);\\n  let rs2_val_S = F_S(rs2);\\n\\n  let (fflags,\\\n"
"  \\ rd_val) : (bits_fflags, bool) =\\n      riscv_f32Lt_quiet   (rs1_val_S, rs2_val_S);\\n\\\n"
"  \\n  accrue_fflags(fflags);\\n  X(rd) = zero_extend(bool_to_bits(rd_val));\\n  RETIRE_SUCCESS\\n\\\n"
"  }\\n\"\n"
"";

#endif // INSTRUCTIONS_F_FLTQ.S_H
