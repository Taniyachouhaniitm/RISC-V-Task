// Auto-generated from C\c.addi4spn.yaml
#ifndef INSTRUCTIONS_C_C.ADDI4SPN_H
#define INSTRUCTIONS_C_C.ADDI4SPN_H

const char* instructions_yaml_C_c.addi4spn = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.addi4spn\n"
"long_name: Add a zero-extended non-zero immediate, scaled by 4, to the stack pointer\n"
"description: 'Adds a zero-extended non-zero immediate, scaled by 4, to the stack pointer,\n"
"  x2, and writes the result to rd''.\n"
"\n"
"  This instruction is used to generate pointers to stack-allocated variables.\n"
"\n"
"  It expands to `addi rd'', x2, nzuimm[9:2]`.\n"
"\n"
"  C.ADDI4SPN is only valid when nzuimm &ne; 0; the code points with nzuimm=0 are reserved.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"assembly: xd, sp, imm\n"
"encoding:\n"
"  match: 000-----------00\n"
"  variables:\n"
"  - name: imm\n"
"    location: 10-7|12-11|5|6\n"
"    left_shift: 2\n"
"    not: 0\n"
"  - name: xd\n"
"    location: 4-2\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\nX[creg2reg(xd)] = X[2] + imm;\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.ADDI4SPN_H
