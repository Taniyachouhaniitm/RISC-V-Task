// Auto-generated from I\xor.yaml
#ifndef INSTRUCTIONS_I_XOR_H
#define INSTRUCTIONS_I_XOR_H

const char* instructions_yaml_I_xor = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: xor\n"
"long_name: Exclusive Or\n"
"description: Exclusive or xs1 with xs2, and store the result in xd\n"
"definedBy: I\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0000000----------100-----0110011\n"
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
"operation(): X[xd] = X[xs1] ^ X[xs2];\n"
"sail(): \"{\\n  let xs1_val = X(xs1);\\n  let xs2_val = X(xs2);\\n  let result : xlenbits\\\n"
"  \\ = match op {\\n    RISCV_ADD  => xs1_val + xs2_val,\\n    RISCV_SLT  => zero_extend(bool_to_bits(xs1_val\\\n"
"  \\ <_s xs2_val)),\\n    RISCV_SLTU => zero_extend(bool_to_bits(xs1_val <_u xs2_val)),\\n\\\n"
"  \\    RISCV_AND  => xs1_val & xs2_val,\\n    RISCV_OR   => xs1_val | xs2_val,\\n  \\\n"
"  \\  RISCV_XOR  => xs1_val ^ xs2_val,\\n    RISCV_SLL  => if   sizeof(xlen) == 32\\n\\\n"
"  \\                  then xs1_val << (xs2_val[4..0])\\n                  else xs1_val\\\n"
"  \\ << (xs2_val[5..0]),\\n    RISCV_SRL  => if   sizeof(xlen) == 32\\n             \\\n"
"  \\     then xs1_val >> (xs2_val[4..0])\\n                  else xs1_val >> (xs2_val[5..0]),\\n\\\n"
"  \\    RISCV_SUB  => xs1_val - xs2_val,\\n    RISCV_SRA  => if   sizeof(xlen) == 32\\n\\\n"
"  \\                  then shift_right_arith32(xs1_val, xs2_val[4..0])\\n          \\\n"
"  \\        else shift_right_arith64(xs1_val, xs2_val[5..0])\\n  };\\n  X(xd) = result;\\n\\\n"
"  \\  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_I_XOR_H
