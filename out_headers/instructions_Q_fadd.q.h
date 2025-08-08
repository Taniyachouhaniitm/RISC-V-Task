// Auto-generated from Q\fadd.q.yaml
#ifndef INSTRUCTIONS_Q_FADD.Q_H
#define INSTRUCTIONS_Q_FADD.Q_H

const char* instructions_yaml_Q_fadd.q = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fadd.q\n"
"long_name: Floating-point Add Quad-precision\n"
"description:\n"
"- id: inst-fadd.q-behaviour\n"
"  normative: false\n"
"  text: '`fadd.q` is analogous to `fadd.d` and performs double-precision floating-point\n"
"    addition between\n"
"\n"
"    `qs1` and `qs2` and writes the final result to `qd`.\n"
"\n"
"    '\n"
"definedBy: Q\n"
"assembly: fd, fs1, fs2, rm\n"
"encoding:\n"
"  match: 0000011------------------1010011\n"
"  variables:\n"
"  - name: fs2\n"
"    location: 24-20\n"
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

#endif // INSTRUCTIONS_Q_FADD.Q_H
