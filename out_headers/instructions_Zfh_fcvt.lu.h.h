// Auto-generated from Zfh\fcvt.lu.h.yaml
#ifndef INSTRUCTIONS_ZFH_FCVT.LU.H_H
#define INSTRUCTIONS_ZFH_FCVT.LU.H_H

const char* instructions_yaml_Zfh_fcvt.lu.h = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.lu.h\n"
"long_name: Floating-point Convert Half-precision to Unsigned Long\n"
"description:\n"
"- id: inst-fcvt.lu.h-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.lu.h` converts a half-precision floating-point number to an unsigned\n"
"    64-bit integer.\n"
"\n"
"    '\n"
"definedBy: Zfh\n"
"assembly: xd, fs1, rm\n"
"encoding:\n"
"  match: 110001000011-------------1010011\n"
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

#endif // INSTRUCTIONS_ZFH_FCVT.LU.H_H
