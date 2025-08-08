// Auto-generated from Zvks\vsm4k.vi.yaml
#ifndef INSTRUCTIONS_ZVKS_VSM4K.VI_H
#define INSTRUCTIONS_ZVKS_VSM4K.VI_H

const char* instructions_yaml_Zvks_vsm4k.vi = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vsm4k.vi\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - Zvks\n"
"  - Zvksed\n"
"assembly: vd, vs2, imm\n"
"encoding:\n"
"  match: 1000011----------010-----1110111\n"
"  variables:\n"
"  - name: vs2\n"
"    location: 24-20\n"
"  - name: zimm5\n"
"    location: 19-15\n"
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

#endif // INSTRUCTIONS_ZVKS_VSM4K.VI_H
