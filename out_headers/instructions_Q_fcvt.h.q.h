// Auto-generated from Q\fcvt.h.q.yaml
#ifndef INSTRUCTIONS_Q_FCVT.H.Q_H
#define INSTRUCTIONS_Q_FCVT.H.Q_H

const char* instructions_yaml_Q_fcvt.h.q = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.h.q\n"
"long_name: Floating-point Convert Quad-precision to Half-precision\n"
"description:\n"
"- id: inst-fcvt.h.q-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.h.q` converts a Quad-precision Floating-point number to a Half-precision\n"
"    Floating-point number.\n"
"\n"
"    '\n"
"definedBy:\n"
"  allOf:\n"
"  - Q\n"
"  - Zfh\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010001000011-------------1010011\n"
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

#endif // INSTRUCTIONS_Q_FCVT.H.Q_H
