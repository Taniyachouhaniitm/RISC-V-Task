// Auto-generated from Zkn\aes64ks2.yaml
#ifndef INSTRUCTIONS_ZKN_AES64KS2_H
#define INSTRUCTIONS_ZKN_AES64KS2_H

const char* instructions_yaml_Zkn_aes64ks2 = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: aes64ks2\n"
"long_name: AES Key Schedule Instruction 2\n"
"description:\n"
"- id: instr-aes64ks2-behavior\n"
"  normative: true\n"
"  text: 'This instruction implements the additional XOR''ing of key words as part\n"
"    of the AES block cipher\n"
"\n"
"    Key Schedule.\n"
"\n"
"    '\n"
"definedBy:\n"
"  anyOf:\n"
"  - Zknd\n"
"  - Zkne\n"
"base: 64\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0111111----------000-----0110011\n"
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
"data_independent_timing: true\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZKN_AES64KS2_H
