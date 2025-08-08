// Auto-generated from Zcb\c.sb.yaml
#ifndef INSTRUCTIONS_ZCB_C.SB_H
#define INSTRUCTIONS_ZCB_C.SB_H

const char* instructions_yaml_Zcb_c.sb = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.sb\n"
"long_name: Store unsigned byte, 16-bit encoding\n"
"description: 'Stores a 8-bit value from register xs2 into memory.\n"
"\n"
"  It computes an effective address by adding the zero-extended offset, to the base\n"
"  address in register xs1.\n"
"\n"
"  It expands to `sb` `xs2, offset(xs1)`.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - Zcb\n"
"  - Zce\n"
"assembly: xs2, imm(xs1)\n"
"encoding:\n"
"  match: 100010--------00\n"
"  variables:\n"
"  - name: imm\n"
"    location: 5|6\n"
"  - name: xs2\n"
"    location: 4-2\n"
"  - name: xs1\n"
"    location: 9-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\nXReg virtual_address = X[creg2reg(xs1)] + imm;\\n\\nwrite_memory<8>(virtual_address,\\\n"
"  \\ X[creg2reg(xs2)][7:0], $encoding);\\n\"\n"
"";

#endif // INSTRUCTIONS_ZCB_C.SB_H
