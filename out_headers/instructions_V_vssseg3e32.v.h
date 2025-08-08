// Auto-generated from V\vssseg3e32.v.yaml
#ifndef INSTRUCTIONS_V_VSSSEG3E32.V_H
#define INSTRUCTIONS_V_VSSSEG3E32.V_H

const char* instructions_yaml_V_vssseg3e32.v = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vssseg3e32.v\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vs3, (xs1), xs2, vm\n"
"encoding:\n"
"  match: 010010-----------110-----0100111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
"  - name: xs2\n"
"    location: 24-20\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: vs3\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_V_VSSSEG3E32.V_H
