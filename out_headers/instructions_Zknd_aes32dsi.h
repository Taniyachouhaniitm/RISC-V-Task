// Auto-generated from Zknd\aes32dsi.yaml
#ifndef INSTRUCTIONS_ZKND_AES32DSI_H
#define INSTRUCTIONS_ZKND_AES32DSI_H

const char* instructions_yaml_Zknd_aes32dsi = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: aes32dsi\n"
"long_name: AES final round decryption instruction for RV32\n"
"description: 'Sources a single byte from `xs2` according to `bs`. To this it applies\n"
"  the inverse AES\n"
"\n"
"  SBox operation, and XOR''s the result with `xs1`. This instruction must always be\n"
"  implemented such\n"
"\n"
"  that its execution latency does not depend on the data being operated on.\n"
"\n"
"  '\n"
"definedBy: Zknd\n"
"base: 32\n"
"assembly: xd, xs1, xs2, bs\n"
"encoding:\n"
"  match: --10101----------000-----0110011\n"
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

#endif // INSTRUCTIONS_ZKND_AES32DSI_H
