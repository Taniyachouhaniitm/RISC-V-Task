// Auto-generated from Q\fcvt.w.q.yaml
#ifndef INSTRUCTIONS_Q_FCVT.W.Q_H
#define INSTRUCTIONS_Q_FCVT.W.Q_H

const char* instructions_yaml_Q_fcvt.w.q = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.w.q\n"
"long_name: Floating-point Convert Quad-precision to Word\n"
"description:\n"
"- id: inst-fcvt.w.q-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.w.q` converts a quad-precision floating-point number to a 32-bit signed\n"
"    integer.\n"
"\n"
"    '\n"
"definedBy: Q\n"
"assembly: xd, fs1, rm\n"
"encoding:\n"
"  match: 110001100000-------------1010011\n"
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

#endif // INSTRUCTIONS_Q_FCVT.W.Q_H
