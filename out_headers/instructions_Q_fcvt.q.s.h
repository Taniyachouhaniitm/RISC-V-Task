// Auto-generated from Q\fcvt.q.s.yaml
#ifndef INSTRUCTIONS_Q_FCVT.Q.S_H
#define INSTRUCTIONS_Q_FCVT.Q.S_H

const char* instructions_yaml_Q_fcvt.q.s = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.q.s\n"
"long_name: Floating-point Convert Single-precision to Quad-precision\n"
"description:\n"
"- id: inst-fcvt.q.s-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.q.s` converts a single-precision floating-point number to a quad-precision\n"
"    floating-point number.\n"
"\n"
"    '\n"
"definedBy: Q\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010001100000-------------1010011\n"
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

#endif // INSTRUCTIONS_Q_FCVT.Q.S_H
