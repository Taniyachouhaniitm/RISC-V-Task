// Auto-generated from C\c.li.yaml
#ifndef INSTRUCTIONS_C_C.LI_H
#define INSTRUCTIONS_C_C.LI_H

const char* instructions_yaml_C_c.li = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.li\n"
"long_name: Load the sign-extended 6-bit immediate\n"
"description: 'C.LI loads the sign-extended 6-bit immediate, imm, into register xd.\n"
"\n"
"  C.LI expands into `addi xd, x0, imm`.\n"
"\n"
"  C.LI is only valid when xd &ne; x0; the code points with xd=x0 encode HINTs.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"assembly: xd, imm\n"
"encoding:\n"
"  match: 010-----------01\n"
"  variables:\n"
"  - name: imm\n"
"    location: 12|6-2\n"
"  - name: xd\n"
"    location: 11-7\n"
"    not: 0\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\nX[xd] = $signed(imm);\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.LI_H
