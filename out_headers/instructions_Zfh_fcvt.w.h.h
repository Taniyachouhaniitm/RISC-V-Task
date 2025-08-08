// Auto-generated from Zfh\fcvt.w.h.yaml
#ifndef INSTRUCTIONS_ZFH_FCVT.W.H_H
#define INSTRUCTIONS_ZFH_FCVT.W.H_H

const char* instructions_yaml_Zfh_fcvt.w.h = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.w.h\n"
"long_name: Floating-point Convert Half-precision to Word\n"
"description:\n"
"- id: inst-fcvt.w.h-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.w.h` converts a half-precision floating-point number to a signed 32-bit\n"
"    integer.\n"
"\n"
"    '\n"
"definedBy: Zfh\n"
"assembly: xd, fs1, rm\n"
"encoding:\n"
"  match: 110001000000-------------1010011\n"
"  variables:\n"
"  - name: fs1\n"
"    location: 19-15\n"
"  - name: rm\n"
"    location: 14-12\n"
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

#endif // INSTRUCTIONS_ZFH_FCVT.W.H_H
