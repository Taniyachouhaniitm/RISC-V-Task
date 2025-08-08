// Auto-generated from C\c.addi16sp.yaml
#ifndef INSTRUCTIONS_C_C.ADDI16SP_H
#define INSTRUCTIONS_C_C.ADDI16SP_H

const char* instructions_yaml_C_c.addi16sp = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.addi16sp\n"
"long_name: Add a sign-extended non-zero immediate\n"
"description: 'C.ADDI16SP adds the non-zero sign-extended 6-bit immediate to the value\n"
"  in the stack pointer (sp=x2), where the immediate is scaled to represent multiples\n"
"  of 16 in the range (-512,496).\n"
"\n"
"  C.ADDI16SP is used to adjust the stack pointer in procedure prologues and epilogues.\n"
"\n"
"  It expands into `addi x2, x2, nzimm[9:4]`.\n"
"\n"
"  C.ADDI16SP is only valid when nzimm &ne; 0; the code point with nzimm=0 is reserved.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"assembly: sp, imm\n"
"encoding:\n"
"  match: 011-00010-----01\n"
"  variables:\n"
"  - name: imm\n"
"    location: 12|4-3|5|2|6\n"
"    left_shift: 4\n"
"    not: 0\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\nX[2] = X[2] + $signed(imm);\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.ADDI16SP_H
