// Auto-generated from Zvks\vsm3me.vv.yaml
#ifndef INSTRUCTIONS_ZVKS_VSM3ME.VV_H
#define INSTRUCTIONS_ZVKS_VSM3ME.VV_H

const char* instructions_yaml_Zvks_vsm3me.vv = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vsm3me.vv\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - Zvks\n"
"  - Zvksh\n"
"assembly: vd, vs2, vs1\n"
"encoding:\n"
"  match: 1000001----------010-----1110111\n"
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
"data_independent_timing: true\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZVKS_VSM3ME.VV_H
