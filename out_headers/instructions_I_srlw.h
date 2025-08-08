// Auto-generated from I\srlw.yaml
#ifndef INSTRUCTIONS_I_SRLW_H
#define INSTRUCTIONS_I_SRLW_H

const char* instructions_yaml_I_srlw = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: srlw\n"
"long_name: Shift right logical word\n"
"description: 'Logical shift the 32-bit value in `xs1` right by the value in the lower\n"
"  5 bits of `xs2`, and store the sign-extended result in `xd`.\n"
"\n"
"  '\n"
"definedBy: I\n"
"base: 64\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0000000----------101-----0111011\n"
"  variables:\n"
"  - name: xs2\n"
"    location: 24-20\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: xd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"operation(): X[xd] = sext(X[xs1][31:0] >> X[xs2][4:0], 31);\n"
"sail(): \"{\\n  let xs1_val = (X(xs1))[31..0];\\n  let xs2_val = (X(xs2))[31..0];\\n \\\n"
"  \\ let result : bits(32) = match op {\\n    RISCV_ADDW => xs1_val + xs2_val,\\n   \\\n"
"  \\ RISCV_SUBW => xs1_val - xs2_val,\\n    RISCV_SLLW => xs1_val << (xs2_val[4..0]),\\n\\\n"
"  \\    RISCV_SRLW => xs1_val >> (xs2_val[4..0]),\\n    RISCV_SRAW => shift_right_arith32(xs1_val,\\\n"
"  \\ xs2_val[4..0])\\n  };\\n  X(xd) = sign_extend(result);\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_I_SRLW_H
