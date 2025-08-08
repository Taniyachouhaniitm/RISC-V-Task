// Auto-generated from C\c.jalr.yaml
#ifndef INSTRUCTIONS_C_C.JALR_H
#define INSTRUCTIONS_C_C.JALR_H

const char* instructions_yaml_C_c.jalr = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.jalr\n"
"long_name: Jump and Link Register\n"
"description: 'C.JALR (jump and link register) performs the same operation as C.JR,\n"
"  but additionally writes the address of the instruction following the jump (pc+2)\n"
"  to the link register, x1.\n"
"\n"
"  C.JALR expands to jalr x1, 0(xs1).\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"assembly: xs1\n"
"encoding:\n"
"  match: 1001-----0000010\n"
"  variables:\n"
"  - name: xs1\n"
"    location: 11-7\n"
"    not: 0\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\nXReg returnaddr;\\nreturnaddr = $pc + 2;\\n\\njump(X[xs1]);\\n\\\n"
"  X[1] = returnaddr;\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.JALR_H
