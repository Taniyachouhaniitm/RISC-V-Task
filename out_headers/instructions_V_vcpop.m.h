// Auto-generated from V\vcpop.m.yaml
#ifndef INSTRUCTIONS_V_VCPOP.M_H
#define INSTRUCTIONS_V_VCPOP.M_H

const char* instructions_yaml_V_vcpop.m = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vcpop.m\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: xd, vs2, vm\n"
"encoding:\n"
"  match: 010000------10000010-----1010111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
"  - name: vs2\n"
"    location: 24-20\n"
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

#endif // INSTRUCTIONS_V_VCPOP.M_H
