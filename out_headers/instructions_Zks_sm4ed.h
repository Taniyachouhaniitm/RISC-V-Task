// Auto-generated from Zks\sm4ed.yaml
#ifndef INSTRUCTIONS_ZKS_SM4ED_H
#define INSTRUCTIONS_ZKS_SM4ED_H

const char* instructions_yaml_Zks_sm4ed = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: sm4ed\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - Zks\n"
"  - Zksed\n"
"assembly: xd, xs1, xs2, bs\n"
"encoding:\n"
"  match: --11000----------000-----0110011\n"
"  variables:\n"
"  - name: bs\n"
"    location: 31-30\n"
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

#endif // INSTRUCTIONS_ZKS_SM4ED_H
