// Auto-generated from Zknd\aes64dsm.yaml
#ifndef INSTRUCTIONS_ZKND_AES64DSM_H
#define INSTRUCTIONS_ZKND_AES64DSM_H

const char* instructions_yaml_Zknd_aes64dsm = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: aes64dsm\n"
"long_name: AES decrypt middle round\n"
"description:\n"
"- id: inst-aes64dsm-behavior\n"
"  normative: true\n"
"  text: 'Uses the two 64-bit source registers to represent the entire AES state, and\n"
"    produces _half_ of the next\n"
"\n"
"    round output, applying the Inverse ShiftRows, SubBytes and MixColumns steps.\n"
"\n"
"    '\n"
"definedBy: Zknd\n"
"base: 64\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0011111----------000-----0110011\n"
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

#endif // INSTRUCTIONS_ZKND_AES64DSM_H
