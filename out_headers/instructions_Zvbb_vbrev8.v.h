// Auto-generated from Zvbb\vbrev8.v.yaml
#ifndef INSTRUCTIONS_ZVBB_VBREV8.V_H
#define INSTRUCTIONS_ZVBB_VBREV8.V_H

const char* instructions_yaml_Zvbb_vbrev8.v = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vbrev8.v\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zvbb\n"
"assembly: vd, vs2, vm\n"
"encoding:\n"
"  match: 010010------01000010-----1010111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
"  - name: vs2\n"
"    location: 24-20\n"
"  - name: vd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZVBB_VBREV8.V_H
