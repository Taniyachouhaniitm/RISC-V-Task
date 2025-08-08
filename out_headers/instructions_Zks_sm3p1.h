// Auto-generated from Zks\sm3p1.yaml
#ifndef INSTRUCTIONS_ZKS_SM3P1_H
#define INSTRUCTIONS_ZKS_SM3P1_H

const char* instructions_yaml_Zks_sm3p1 = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: sm3p1\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - Zks\n"
"  - Zksh\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 000100001001-----001-----0010011\n"
"  variables:\n"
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

#endif // INSTRUCTIONS_ZKS_SM3P1_H
