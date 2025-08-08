// Auto-generated from C\c.jal.yaml
#ifndef INSTRUCTIONS_C_C.JAL_H
#define INSTRUCTIONS_C_C.JAL_H

const char* instructions_yaml_C_c.jal = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.jal\n"
"long_name: Jump and Link\n"
"description: 'C.JAL is an RV32C-only instruction that performs the same operation\n"
"  as C.J, but additionally writes the address of the instruction following the jump\n"
"  (pc+2) to the link register, x1.\n"
"\n"
"  It expands to `jal` `x1, offset`.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"base: 32\n"
"assembly: imm\n"
"encoding:\n"
"  match: 001-----------01\n"
"  variables:\n"
"  - name: imm\n"
"    location: 12|8|10-9|6|7|2|11|5-3\n"
"    left_shift: 1\n"
"    sign_extend: true\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\nXReg return_addr = $pc + 2;\\n\\njump_halfword($pc + $signed(imm));\\n\\\n"
"  X[1] = return_addr;\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.JAL_H
