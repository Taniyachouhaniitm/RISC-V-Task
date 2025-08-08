// Auto-generated from Zknd\aes64im.yaml
#ifndef INSTRUCTIONS_ZKND_AES64IM_H
#define INSTRUCTIONS_ZKND_AES64IM_H

const char* instructions_yaml_Zknd_aes64im = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: aes64im\n"
"long_name: AES Decrypt KeySchedule MixColumns\n"
"description:\n"
"- id: inst-aes64im-behavior\n"
"  normative: true\n"
"  text: 'The instruction applies the inverse MixColumns transformation to two columns\n"
"    of the state array,\n"
"\n"
"    packed into a single 64-bit register. It is used to create the inverse cipher\n"
"    KeySchedule, according to\n"
"\n"
"    the equivalent inverse cipher construction in (NIST, 2001) (Page 23, Section 5.3.5).\n"
"\n"
"    '\n"
"definedBy: Zknd\n"
"base: 64\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 001100000000-----001-----0010011\n"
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
"data_independent_timing: true\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZKND_AES64IM_H
