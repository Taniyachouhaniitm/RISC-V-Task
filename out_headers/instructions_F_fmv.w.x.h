// Auto-generated from F\fmv.w.x.yaml
#ifndef INSTRUCTIONS_F_FMV.W.X_H
#define INSTRUCTIONS_F_FMV.W.X_H

const char* instructions_yaml_F_fmv.w.x = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fmv.w.x\n"
"long_name: Single-precision floating-point move from integer\n"
"description: 'Moves the single-precision value encoded in IEEE 754-2008 standard encoding\n"
"\n"
"  from the lower 32 bits of integer register `xs1` to the floating-point\n"
"\n"
"  register `fd`. The bits are not modified in the transfer, and in particular,\n"
"\n"
"  the payloads of non-canonical NaNs are preserved.\n"
"\n"
"  '\n"
"definedBy: F\n"
"assembly: fd, xs1\n"
"encoding:\n"
"  match: 111100000000-----000-----1010011\n"
"  variables:\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: fd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"operation(): \"check_f_ok($encoding);\\n\\nBits<32> sp_value = X[xs1][31:0];\\n\\nif (implemented?(ExtensionName::D))\\\n"
"  \\ {\\n  f[fd] = nan_box<32, 64>(sp_value);\\n} else {\\n  f[fd] = sp_value;\\n}\\n\\n\\\n"
"  mark_f_state_dirty();\\n\"\n"
"sail(): \"{\\n  let rs1_val_X            = X(rs1);\\n  let rd_val_S             = rs1_val_X\\\n"
"  \\ [31..0];\\n  F(rd) = nan_box (rd_val_S);\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_F_FMV.W.X_H
