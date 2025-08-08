// Auto-generated from V\vsseg7e16.v.yaml
#ifndef INSTRUCTIONS_V_VSSEG7E16.V_H
#define INSTRUCTIONS_V_VSSEG7E16.V_H

const char* instructions_yaml_V_vsseg7e16.v = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vsseg7e16.v\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vs3, (xs1), vm\n"
"encoding:\n"
"  match: 110000-00000-----101-----0100111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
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

#endif // INSTRUCTIONS_V_VSSEG7E16.V_H
