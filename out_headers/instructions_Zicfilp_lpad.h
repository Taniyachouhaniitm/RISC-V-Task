// Auto-generated from Zicfilp\lpad.yaml
#ifndef INSTRUCTIONS_ZICFILP_LPAD_H
#define INSTRUCTIONS_ZICFILP_LPAD_H

const char* instructions_yaml_Zicfilp_lpad = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: lpad\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zicfilp\n"
"assembly: imm\n"
"encoding:\n"
"  match: '--------------------000000010111'\n"
"  variables:\n"
"  - name: imm\n"
"    location: 31-12\n"
"    left_shift: 12\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZICFILP_LPAD_H
