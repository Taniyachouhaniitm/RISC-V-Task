// Auto-generated from Zfh\fcvt.h.lu.yaml
#ifndef INSTRUCTIONS_ZFH_FCVT.H.LU_H
#define INSTRUCTIONS_ZFH_FCVT.H.LU_H

const char* instructions_yaml_Zfh_fcvt.h.lu = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.h.lu\n"
"long_name: Floating-point Convert Unsigned Long to Half-precision\n"
"description:\n"
"- id: inst-fcvt.h.lu-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.h.lu` converts a 64-bit unsigned integer to a half-precision floating-point\n"
"    number.\n"
"\n"
"    '\n"
"definedBy: Zfh\n"
"assembly: fd, xs1, rm\n"
"encoding:\n"
"  match: 110101000011-------------1010011\n"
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
"base: 64\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZFH_FCVT.H.LU_H
