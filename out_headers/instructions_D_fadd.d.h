// Auto-generated from D\fadd.d.yaml
#ifndef INSTRUCTIONS_D_FADD.D_H
#define INSTRUCTIONS_D_FADD.D_H

const char* instructions_yaml_D_fadd.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fadd.d\n"
"long_name: Floating-point Add Double-precision\n"
"description:\n"
"- id: inst-fadd.d-behaviour\n"
"  normative: false\n"
"  text: '`fadd.d` is analogous to `fadd.s` and performs double-precision floating-point\n"
"    addition between\n"
"\n"
"    `xs1` and `xs2` and writes the final result to `xd`.\n"
"\n"
"    '\n"
"definedBy: D\n"
"assembly: fd, fs1, fs2, rm\n"
"encoding:\n"
"  match: 0000001------------------1010011\n"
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

#endif // INSTRUCTIONS_D_FADD.D_H
