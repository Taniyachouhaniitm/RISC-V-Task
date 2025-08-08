// Auto-generated from D\fcvt.d.l.yaml
#ifndef INSTRUCTIONS_D_FCVT.D.L_H
#define INSTRUCTIONS_D_FCVT.D.L_H

const char* instructions_yaml_D_fcvt.d.l = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.d.l\n"
"long_name: Floating-point Convert Long to Double-precision\n"
"description:\n"
"- id: inst-fcvt.d.l-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.d.l` converts a 64-bit signed integer, in integer register `xs1` into\n"
"    a double-precision\n"
"\n"
"    floating-point number in floating-point register `fd`.\n"
"\n"
"    '\n"
"definedBy: D\n"
"assembly: fd, xs1, rm\n"
"encoding:\n"
"  match: 110100100010-------------1010011\n"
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
"base: 64\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_D_FCVT.D.L_H
