// Auto-generated from I\slliw.yaml
#ifndef INSTRUCTIONS_I_SLLIW_H
#define INSTRUCTIONS_I_SLLIW_H

const char* instructions_yaml_I_slliw = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: slliw\n"
"long_name: Shift left logical immediate word\n"
"description: Shift the 32-bit value in xs1 left by shamt, and store the sign-extended\n"
"  result in xd\n"
"definedBy: I\n"
"base: 64\n"
"assembly: xd, xs1, shamt\n"
"encoding:\n"
"  match: 0000000----------001-----0011011\n"
"  variables:\n"
"  - name: shamt\n"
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
"operation(): '# shamt is between 0-32\n"
"\n"
"  X[xd] = sext(X[xs1] << shamt, 31);\n"
"\n"
"  '\n"
"sail(): \"{\\n  let xs1_val = (X(xs1))[31..0];\\n  let result : bits(32) = match op {\\n\\\n"
"  \\    RISCV_SLLIW => xs1_val << shamt,\\n    RISCV_SRLIW => xs1_val >> shamt,\\n  \\\n"
"  \\  RISCV_SRAIW => shift_right_arith32(xs1_val, shamt)\\n  };\\n  X(xd) = sign_extend(result);\\n\\\n"
"  \\  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_I_SLLIW_H
