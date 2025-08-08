// Auto-generated from Zabha\amocas.h.yaml
#ifndef INSTRUCTIONS_ZABHA_AMOCAS.H_H
#define INSTRUCTIONS_ZABHA_AMOCAS.H_H

const char* instructions_yaml_Zabha_amocas.h = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: amocas.h\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zabha\n"
"assembly: xd, xs2, (xs1)\n"
"encoding:\n"
"  match: 00101------------001-----0101111\n"
"  variables:\n"
"  - name: aq\n"
"    location: 26-26\n"
"  - name: rl\n"
"    location: 25-25\n"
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

#endif // INSTRUCTIONS_ZABHA_AMOCAS.H_H
