// Auto-generated from D\fcvt.d.w.yaml
#ifndef INSTRUCTIONS_D_FCVT.D.W_H
#define INSTRUCTIONS_D_FCVT.D.W_H

const char* instructions_yaml_D_fcvt.d.w = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.d.w\n"
"long_name: Floating-point Convert Word to Double-precision\n"
"description:\n"
"- id: inst-fcvt.d.w-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.d.w` converts a 32-bit signed integer, in integer register `xs1` into\n"
"    a double-precision\n"
"\n"
"    floating-point number in floating-point register `fd`.\n"
"\n"
"    Note `fcvt.d.w` always produces an exact result and is unaffected by rounding\n"
"    mode.\n"
"\n"
"    '\n"
"definedBy: D\n"
"assembly: fd, xs1, rm\n"
"encoding:\n"
"  match: 110100100000-------------1010011\n"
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

#endif // INSTRUCTIONS_D_FCVT.D.W_H
