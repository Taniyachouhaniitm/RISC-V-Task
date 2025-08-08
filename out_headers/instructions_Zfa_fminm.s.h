// Auto-generated from Zfa\fminm.s.yaml
#ifndef INSTRUCTIONS_ZFA_FMINM.S_H
#define INSTRUCTIONS_ZFA_FMINM.S_H

const char* instructions_yaml_Zfa_fminm.s = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fminm.s\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zfa\n"
"assembly: fd, fs1, fs2\n"
"encoding:\n"
"  match: 0010100----------010-----1010011\n"
"  variables:\n"
"  - name: fs2\n"
"    location: 24-20\n"
"  - name: fs1\n"
"    location: 19-15\n"
"  - name: fd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"operation(): ''\n"
"sail(): \"{\\n  let rs1_val_S = F_S(rs1);\\n  let rs2_val_S = F_S(rs2);\\n\\n  let is_quiet\\\n"
"  \\  = true;\\n  let (rs1_lt_rs2, fflags) = fle_S (rs1_val_S, rs2_val_S, is_quiet);\\n\\\n"
"  \\n  let rd_val_S  = if      (f_is_NaN_S(rs1_val_S) | f_is_NaN_S(rs2_val_S))    \\\n"
"  \\       then canonical_NaN_S()\\n                  else if (f_is_neg_zero_S(rs1_val_S)\\\n"
"  \\ & f_is_pos_zero_S(rs2_val_S)) then rs1_val_S\\n                  else if (f_is_neg_zero_S(rs2_val_S)\\\n"
"  \\ & f_is_pos_zero_S(rs1_val_S)) then rs2_val_S\\n                  else if rs1_lt_rs2\\\n"
"  \\                                                then rs1_val_S\\n              \\\n"
"  \\    else /* (not rs1_lt_rs2) */                                            rs2_val_S;\\n\\\n"
"  \\n  accrue_fflags(fflags);\\n  F_S(rd) = rd_val_S;\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_ZFA_FMINM.S_H
