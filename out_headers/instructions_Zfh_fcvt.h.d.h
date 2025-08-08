// Auto-generated from Zfh\fcvt.h.d.yaml
#ifndef INSTRUCTIONS_ZFH_FCVT.H.D_H
#define INSTRUCTIONS_ZFH_FCVT.H.D_H

const char* instructions_yaml_Zfh_fcvt.h.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.h.d\n"
"long_name: Floating-point Convert Double-precision to Half-precision\n"
"description:\n"
"- id: inst-fcvt.h.d-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.h.d` converts a Double-precision Floating-point number to a Half-precision\n"
"    floating-point number.\n"
"\n"
"    '\n"
"definedBy:\n"
"  allOf:\n"
"  - D\n"
"  - Zfh\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010001000001-------------1010011\n"
"  variables:\n"
"  - name: fs1\n"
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

#endif // INSTRUCTIONS_ZFH_FCVT.H.D_H
