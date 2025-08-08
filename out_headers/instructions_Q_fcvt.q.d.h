// Auto-generated from Q\fcvt.q.d.yaml
#ifndef INSTRUCTIONS_Q_FCVT.Q.D_H
#define INSTRUCTIONS_Q_FCVT.Q.D_H

const char* instructions_yaml_Q_fcvt.q.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.q.d\n"
"long_name: Floating-point Convert Double-precision to Quad-precision\n"
"description:\n"
"- id: inst-fcvt.q.d-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.d.q` converts a double-precision floating-point number to a quad-precision\n"
"    floating-point number.\n"
"\n"
"    '\n"
"definedBy: Q\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010001100001-------------1010011\n"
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

#endif // INSTRUCTIONS_Q_FCVT.Q.D_H
