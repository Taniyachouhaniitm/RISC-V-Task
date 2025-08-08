// Auto-generated from I\slti.yaml
#ifndef INSTRUCTIONS_I_SLTI_H
#define INSTRUCTIONS_I_SLTI_H

const char* instructions_yaml_I_slti = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: slti\n"
"long_name: Set on less than immediate\n"
"description: 'Places the value 1 in register `xd` if register `xs1` is less than the\n"
"  sign-extended immediate\n"
"\n"
"  when both are treated as signed numbers, else 0 is written to `xd`.\n"
"\n"
"  '\n"
"definedBy: I\n"
"assembly: xd, xs1, imm\n"
"encoding:\n"
"  match: '-----------------010-----0010011'\n"
"  variables:\n"
"  - name: imm\n"
"    location: 31-20\n"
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
"operation(): 'X[xd] = ($signed(X[xs1]) < $signed(imm)) ? ''1 : ''0;\n"
"\n"
"  '\n"
"sail(): \"{\\n  let xs1_val = X(xs1);\\n  let immext : xlenbits = sign_extend(imm);\\n\\\n"
"  \\  let result : xlenbits = match op {\\n    RISCV_ADDI  => xs1_val + immext,\\n  \\\n"
"  \\  RISCV_SLTI  => zero_extend(bool_to_bits(xs1_val <_s immext)),\\n    RISCV_SLTIU\\\n"
"  \\ => zero_extend(bool_to_bits(xs1_val <_u immext)),\\n    RISCV_ANDI  => xs1_val\\\n"
"  \\ & immext,\\n    RISCV_ORI   => xs1_val | immext,\\n    RISCV_XORI  => xs1_val ^\\\n"
"  \\ immext\\n  };\\n  X(xd) = result;\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_I_SLTI_H
