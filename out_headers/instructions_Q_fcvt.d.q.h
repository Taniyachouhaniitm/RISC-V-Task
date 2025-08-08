// Auto-generated from Q\fcvt.d.q.yaml
#ifndef INSTRUCTIONS_Q_FCVT.D.Q_H
#define INSTRUCTIONS_Q_FCVT.D.Q_H

const char* instructions_yaml_Q_fcvt.d.q = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.d.q\n"
"long_name: Floating-point Convert Quad-precision to Double-precision\n"
"description:\n"
"- id: inst-fcvt.d.q-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.d.q` converts a quad-precision floating-point number to a double-precision\n"
"    floating-point number.\n"
"\n"
"    '\n"
"definedBy: Q\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010000100011-------------1010011\n"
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

#endif // INSTRUCTIONS_Q_FCVT.D.Q_H
