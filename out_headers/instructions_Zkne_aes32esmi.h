// Auto-generated from Zkne\aes32esmi.yaml
#ifndef INSTRUCTIONS_ZKNE_AES32ESMI_H
#define INSTRUCTIONS_ZKNE_AES32ESMI_H

const char* instructions_yaml_Zkne_aes32esmi = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: aes32esmi\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zkne\n"
"base: 32\n"
"assembly: xd, xs1, xs2, bs\n"
"encoding:\n"
"  match: --10011----------000-----0110011\n"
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
"data_independent_timing: true\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZKNE_AES32ESMI_H
