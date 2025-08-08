// Auto-generated from C\c.nop.yaml
#ifndef INSTRUCTIONS_C_C.NOP_H
#define INSTRUCTIONS_C_C.NOP_H

const char* instructions_yaml_C_c.nop = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.nop\n"
"long_name: Non-operation\n"
"description: 'C.NOP expands into `addi x0, x0, 0`.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"assembly: ''\n"
"encoding:\n"
"  match: '0000000000000001'\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.NOP_H
