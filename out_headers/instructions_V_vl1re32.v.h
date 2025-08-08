// Auto-generated from V\vl1re32.v.yaml
#ifndef INSTRUCTIONS_V_VL1RE32.V_H
#define INSTRUCTIONS_V_VL1RE32.V_H

const char* instructions_yaml_V_vl1re32.v = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vl1re32.v\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vd, (xs1)\n"
"encoding:\n"
"  match: 000000101000-----110-----0000111\n"
"  variables:\n"
"  - name: xs1\n"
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

#endif // INSTRUCTIONS_V_VL1RE32.V_H
