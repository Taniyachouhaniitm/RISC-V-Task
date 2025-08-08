// Auto-generated from Zfh\fcvt.h.w.yaml
#ifndef INSTRUCTIONS_ZFH_FCVT.H.W_H
#define INSTRUCTIONS_ZFH_FCVT.H.W_H

const char* instructions_yaml_Zfh_fcvt.h.w = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.h.w\n"
"long_name: Floating-point Convert Word to Half-precision\n"
"description:\n"
"- id: inst-fcvt.h.w-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.h.w` converts a 32-bit signed integer to a half-precision floating-point\n"
"    number.\n"
"\n"
"    '\n"
"definedBy: Zfh\n"
"assembly: fd, xs1, rm\n"
"encoding:\n"
"  match: 110101000000-------------1010011\n"
"  variables:\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: rm\n"
"    location: 14-12\n"
"  - name: fd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZFH_FCVT.H.W_H
