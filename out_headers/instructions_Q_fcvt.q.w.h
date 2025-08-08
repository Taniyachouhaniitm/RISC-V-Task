// Auto-generated from Q\fcvt.q.w.yaml
#ifndef INSTRUCTIONS_Q_FCVT.Q.W_H
#define INSTRUCTIONS_Q_FCVT.Q.W_H

const char* instructions_yaml_Q_fcvt.q.w = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.q.w\n"
"long_name: Floating-point Convert Word to Quad-precision\n"
"description:\n"
"- id: inst-fcvt.q.w-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.q.w` converts a 32-bit signed integer into a quad-precision floating-point\n"
"    number.\n"
"\n"
"    '\n"
"definedBy: Q\n"
"assembly: fd, xs1, rm\n"
"encoding:\n"
"  match: 110101100000-------------1010011\n"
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
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_Q_FCVT.Q.W_H
