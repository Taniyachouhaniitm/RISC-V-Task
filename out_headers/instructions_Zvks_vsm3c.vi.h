// Auto-generated from Zvks\vsm3c.vi.yaml
#ifndef INSTRUCTIONS_ZVKS_VSM3C.VI_H
#define INSTRUCTIONS_ZVKS_VSM3C.VI_H

const char* instructions_yaml_Zvks_vsm3c.vi = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vsm3c.vi\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - Zvks\n"
"  - Zvksh\n"
"assembly: vd, vs2, imm\n"
"encoding:\n"
"  match: 1010111----------010-----1110111\n"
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

#endif // INSTRUCTIONS_ZVKS_VSM3C.VI_H
