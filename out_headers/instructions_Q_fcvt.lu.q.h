// Auto-generated from Q\fcvt.lu.q.yaml
#ifndef INSTRUCTIONS_Q_FCVT.LU.Q_H
#define INSTRUCTIONS_Q_FCVT.LU.Q_H

const char* instructions_yaml_Q_fcvt.lu.q = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.lu.q\n"
"long_name: Floating-point Convert Quad-precision to Unsigned Long\n"
"description:\n"
"- id: inst-fcvt.lu.q-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.lu.q` converts a quad-precision floating-point number to an unsigned\n"
"    64-bit integer.\n"
"\n"
"    '\n"
"definedBy: Q\n"
"base: 64\n"
"assembly: xd, fs1, rm\n"
"encoding:\n"
"  match: 110001100011-------------1010011\n"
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

#endif // INSTRUCTIONS_Q_FCVT.LU.Q_H
