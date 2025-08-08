// Auto-generated from Zcb\c.not.yaml
#ifndef INSTRUCTIONS_ZCB_C.NOT_H
#define INSTRUCTIONS_ZCB_C.NOT_H

const char* instructions_yaml_Zcb_c.not = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.not\n"
"long_name: Bitwise not, 16-bit encoding\n"
"description: 'Takes a single source/destination operand.\n"
"\n"
"  This instruction takes the one''s complement of xd''/xs1'' and writes the result\n"
"  to the same register.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - Zcb\n"
"  - Zce\n"
"assembly: xd\n"
"encoding:\n"
"  match: 100111---1110101\n"
"  variables:\n"
"  - name: xd\n"
"    location: 9-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"\\nif (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n \\\n"
"  \\ raise(ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\n\\nX[creg2reg(xd)]\\\n"
"  \\ = ~X[creg2reg(xd)];\\n\"\n"
"sail(): \"{\\n  X(rsdc) = X(rsdc) XOR -1;\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_ZCB_C.NOT_H
