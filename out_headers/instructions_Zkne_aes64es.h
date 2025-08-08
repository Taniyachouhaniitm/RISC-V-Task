// Auto-generated from Zkne\aes64es.yaml
#ifndef INSTRUCTIONS_ZKNE_AES64ES_H
#define INSTRUCTIONS_ZKNE_AES64ES_H

const char* instructions_yaml_Zkne_aes64es = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: aes64es\n"
"long_name: AES encrypt final round\n"
"description:\n"
"- id: inst-aes64es-behavior\n"
"  normative: true\n"
"  text: 'Uses the two 64-bit source registers to represent the entire AES state, and\n"
"    produces _half_ of the next\n"
"\n"
"    round output, applying the ShiftRows and SubBytes steps.\n"
"\n"
"    '\n"
"definedBy: Zkne\n"
"base: 64\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0011001----------000-----0110011\n"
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

#endif // INSTRUCTIONS_ZKNE_AES64ES_H
