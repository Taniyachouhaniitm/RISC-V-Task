// Auto-generated from V\vmandn.mm.yaml
#ifndef INSTRUCTIONS_V_VMANDN.MM_H
#define INSTRUCTIONS_V_VMANDN.MM_H

const char* instructions_yaml_V_vmandn.mm = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vmandn.mm\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vd, vs2, vs1\n"
"encoding:\n"
"  match: 0110001----------010-----1010111\n"
"  variables:\n"
"  - name: vs2\n"
"    location: 24-20\n"
"  - name: vs1\n"
"    location: 19-15\n"
"  - name: vd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_V_VMANDN.MM_H
