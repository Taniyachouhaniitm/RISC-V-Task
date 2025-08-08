// Auto-generated from I\lui.yaml
#ifndef INSTRUCTIONS_I_LUI_H
#define INSTRUCTIONS_I_LUI_H

const char* instructions_yaml_I_lui = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: lui\n"
"long_name: Load upper immediate\n"
"description: Load the zero-extended imm into xd.\n"
"definedBy: I\n"
"assembly: xd, imm\n"
"encoding:\n"
"  match: '-------------------------0110111'\n"
"  variables:\n"
"  - name: imm\n"
"    location: 31-12\n"
"    left_shift: 12\n"
"  - name: xd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"operation(): X[xd] = imm;\n"
"sail(): \"{\\n  let off : xlenbits = sign_extend(imm @ 0x000);\\n  let ret : xlenbits\\\n"
"  \\ = match op {\\n    RISCV_LUI   => off,\\n    RISCV_AUIPC => get_arch_pc() + off\\n\\\n"
"  \\  };\\n  X(xd) = ret;\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_I_LUI_H
