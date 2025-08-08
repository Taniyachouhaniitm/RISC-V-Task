// Auto-generated from D\fcvt.w.d.yaml
#ifndef INSTRUCTIONS_D_FCVT.W.D_H
#define INSTRUCTIONS_D_FCVT.W.D_H

const char* instructions_yaml_D_fcvt.w.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.w.d\n"
"long_name: Floating-point Convert Double-precision to Word\n"
"description:\n"
"- id: inst-fcvt.w.d-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.w.d` converts a double-precision floating-point number in floating-point\n"
"    register `xs1` to a\n"
"\n"
"    signed 32-bit integer, in integer register `xd`.\n"
"\n"
"    '\n"
"definedBy: D\n"
"assembly: xd, fs1, rm\n"
"encoding:\n"
"  match: 110000100000-------------1010011\n"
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

#endif // INSTRUCTIONS_D_FCVT.W.D_H
