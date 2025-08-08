// Auto-generated from D\fcvt.d.lu.yaml
#ifndef INSTRUCTIONS_D_FCVT.D.LU_H
#define INSTRUCTIONS_D_FCVT.D.LU_H

const char* instructions_yaml_D_fcvt.d.lu = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.d.lu\n"
"long_name: Floating-point Convert Unsigned Long to Double-precision\n"
"description:\n"
"- id: inst-fcvt.d.lu-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.d.lu` converts to or from a 64-bit unsigned integer, `xs1` into a double-precision\n"
"\n"
"    floating-point number in floating-point register `fd`.\n"
"\n"
"    '\n"
"definedBy: D\n"
"assembly: fd, xs1, rm\n"
"encoding:\n"
"  match: 110100100011-------------1010011\n"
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

#endif // INSTRUCTIONS_D_FCVT.D.LU_H
