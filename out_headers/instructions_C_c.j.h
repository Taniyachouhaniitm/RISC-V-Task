// Auto-generated from C\c.j.yaml
#ifndef INSTRUCTIONS_C_C.J_H
#define INSTRUCTIONS_C_C.J_H

const char* instructions_yaml_C_c.j = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.j\n"
"long_name: Jump\n"
"description: 'C.J performs an unconditional control transfer. The offset is sign-extended\n"
"  and added to the pc to form the jump target address. C.J can therefore target a\n"
"  &pm;2 KiB range.\n"
"\n"
"  It expands to `jal` `x0, offset`.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"assembly: imm\n"
"encoding:\n"
"  match: 101-----------01\n"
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
"  \\ mode(), $encoding);\\n}\\n\\njump($pc + $signed(imm));\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.J_H
