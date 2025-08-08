// Auto-generated from Q\fcvt.q.h.yaml
#ifndef INSTRUCTIONS_Q_FCVT.Q.H_H
#define INSTRUCTIONS_Q_FCVT.Q.H_H

const char* instructions_yaml_Q_fcvt.q.h = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.q.h\n"
"long_name: Floating-point Convert Half-precision to Quad-precision\n"
"description:\n"
"- id: inst-fcvt.q.h-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.q.h` converts a half-precision floating-point number to a quad-precision\n"
"    floating-point number.\n"
"\n"
"    '\n"
"definedBy:\n"
"  allOf:\n"
"  - Q\n"
"  - Zfh\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010001100010-------------1010011\n"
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

#endif // INSTRUCTIONS_Q_FCVT.Q.H_H
