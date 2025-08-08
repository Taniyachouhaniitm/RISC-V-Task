// Auto-generated from D\fcvt.lu.d.yaml
#ifndef INSTRUCTIONS_D_FCVT.LU.D_H
#define INSTRUCTIONS_D_FCVT.LU.D_H

const char* instructions_yaml_D_fcvt.lu.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.lu.d\n"
"long_name: Floating-point Convert Double-precision to Unsigned Long\n"
"description:\n"
"- id: inst-fcvt.lu.d-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.lu.d` converts a double-precision floating-point number in floating-point\n"
"    register `xs1`\n"
"\n"
"    to an unsigned 64-bit integer, in integer register `xd`.\n"
"\n"
"    '\n"
"definedBy: D\n"
"assembly: xd, fs1, rm\n"
"encoding:\n"
"  match: 110000100011-------------1010011\n"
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

#endif // INSTRUCTIONS_D_FCVT.LU.D_H
