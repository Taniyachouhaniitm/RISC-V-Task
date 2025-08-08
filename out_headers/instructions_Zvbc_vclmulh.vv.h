// Auto-generated from Zvbc\vclmulh.vv.yaml
#ifndef INSTRUCTIONS_ZVBC_VCLMULH.VV_H
#define INSTRUCTIONS_ZVBC_VCLMULH.VV_H

const char* instructions_yaml_Zvbc_vclmulh.vv = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vclmulh.vv\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zvbc\n"
"assembly: vd, vs2, vs1, vm\n"
"encoding:\n"
"  match: 001101-----------010-----1010111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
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

#endif // INSTRUCTIONS_ZVBC_VCLMULH.VV_H
