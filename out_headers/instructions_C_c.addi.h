// Auto-generated from C\c.addi.yaml
#ifndef INSTRUCTIONS_C_C.ADDI_H
#define INSTRUCTIONS_C_C.ADDI_H

const char* instructions_yaml_C_c.addi = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.addi\n"
"long_name: Add a sign-extended non-zero immediate\n"
"description: 'C.ADDI adds the non-zero sign-extended 6-bit immediate to the value\n"
"  in register xd then writes the result to xd.\n"
"\n"
"  C.ADDI expands into `addi xd, xd, imm`.\n"
"\n"
"  C.ADDI is only valid when xd &ne; x0 and imm &ne; 0.\n"
"\n"
"  The code points with xd=x0 encode the C.NOP instruction; the remaining code points\n"
"  with imm=0 encode HINTs.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"assembly: xd, imm\n"
"encoding:\n"
"  match: 000-----------01\n"
"  variables:\n"
"  - name: imm\n"
"    location: 12|6-2\n"
"    not: 0\n"
"  - name: xd\n"
"    location: 11-7\n"
"    not: 0\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\nX[xd] = X[xd] + $signed(imm);\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.ADDI_H
