// Auto-generated from D\fcvt.l.d.yaml
#ifndef INSTRUCTIONS_D_FCVT.L.D_H
#define INSTRUCTIONS_D_FCVT.L.D_H

const char* instructions_yaml_D_fcvt.l.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.l.d\n"
"long_name: Floating-point Convert Double-precision to Long\n"
"description:\n"
"- id: inst-fcvt.l.d-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.l.d` converts a double-precision floating-point number in floating-point\n"
"    register `fs1`\n"
"\n"
"    to a signed 64-bit integer, in integer register `xd`.\n"
"\n"
"    '\n"
"definedBy: D\n"
"assembly: xd, fs1, rm\n"
"encoding:\n"
"  match: 110000100010-------------1010011\n"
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
"base: 64\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_D_FCVT.L.D_H
