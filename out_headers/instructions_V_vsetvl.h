// Auto-generated from V\vsetvl.yaml
#ifndef INSTRUCTIONS_V_VSETVL_H
#define INSTRUCTIONS_V_VSETVL_H

const char* instructions_yaml_V_vsetvl = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vsetvl\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 1000000----------111-----1010111\n"
"  variables:\n"
"  - name: xs2\n"
"    location: 24-20\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: xd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_V_VSETVL_H
