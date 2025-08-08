// Auto-generated from V\vlseg2e16ff.v.yaml
#ifndef INSTRUCTIONS_V_VLSEG2E16FF.V_H
#define INSTRUCTIONS_V_VLSEG2E16FF.V_H

const char* instructions_yaml_V_vlseg2e16ff.v = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vlseg2e16ff.v\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vd, (xs1), vm\n"
"encoding:\n"
"  match: 001000-10000-----101-----0000111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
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

#endif // INSTRUCTIONS_V_VLSEG2E16FF.V_H
