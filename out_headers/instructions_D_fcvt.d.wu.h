// Auto-generated from D\fcvt.d.wu.yaml
#ifndef INSTRUCTIONS_D_FCVT.D.WU_H
#define INSTRUCTIONS_D_FCVT.D.WU_H

const char* instructions_yaml_D_fcvt.d.wu = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.d.wu\n"
"long_name: Floating-point Convert Unsigned Word to Double-precision\n"
"description:\n"
"- id: inst-fcvt.d.wu-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.d.wu` converts a 32-bit unsigned integer in integer register `fs1`\n"
"    into a double-precision\n"
"\n"
"    floating-point number in floating-point register `fd`.\n"
"\n"
"    Note `fcvt.d.wu` always produces an exact result and is unaffected by rounding\n"
"    mode.\n"
"\n"
"    '\n"
"definedBy: D\n"
"assembly: fd, xs1, rm\n"
"encoding:\n"
"  match: 110100100001-------------1010011\n"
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

#endif // INSTRUCTIONS_D_FCVT.D.WU_H
