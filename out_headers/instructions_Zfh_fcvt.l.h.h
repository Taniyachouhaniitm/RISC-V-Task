// Auto-generated from Zfh\fcvt.l.h.yaml
#ifndef INSTRUCTIONS_ZFH_FCVT.L.H_H
#define INSTRUCTIONS_ZFH_FCVT.L.H_H

const char* instructions_yaml_Zfh_fcvt.l.h = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.l.h\n"
"long_name: Floating-point Convert Half-precision to Long\n"
"description:\n"
"- id: inst-fcvt.l.h-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.l.h` converts a half-precision floating-point number to a signed 64-bit\n"
"    integer.\n"
"\n"
"    '\n"
"definedBy: Zfh\n"
"assembly: xd, fs1, rm\n"
"encoding:\n"
"  match: 110001000010-------------1010011\n"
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
"base: 64\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZFH_FCVT.L.H_H
