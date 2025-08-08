// Auto-generated from I\auipc.yaml
#ifndef INSTRUCTIONS_I_AUIPC_H
#define INSTRUCTIONS_I_AUIPC_H

const char* instructions_yaml_I_auipc = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: auipc\n"
"long_name: Add upper immediate to pc\n"
"description: Add an immediate to the current PC.\n"
"definedBy: I\n"
"assembly: xd, imm\n"
"encoding:\n"
"  match: '-------------------------0010111'\n"
"  variables:\n"
"  - name: imm\n"
"    location: 31-12\n"
"    left_shift: 12\n"
"  - name: xd\n"
"    location: 11-7\n"
"hints:\n"
"- $ref: inst/Zicfilp/lpad.yaml#\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"operation(): X[xd] = $pc + $signed(imm);\n"
"sail(): \"{\\n  let off : xlenbits = sign_extend(imm @ 0x000);\\n  let ret : xlenbits\\\n"
"  \\ = match op {\\n    RISCV_LUI   => off,\\n    RISCV_AUIPC => get_arch_pc() + off\\n\\\n"
"  \\  };\\n  X(xd) = ret;\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_I_AUIPC_H
