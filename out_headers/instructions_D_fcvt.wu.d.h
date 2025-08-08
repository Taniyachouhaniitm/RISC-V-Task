// Auto-generated from D\fcvt.wu.d.yaml
#ifndef INSTRUCTIONS_D_FCVT.WU.D_H
#define INSTRUCTIONS_D_FCVT.WU.D_H

const char* instructions_yaml_D_fcvt.wu.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.wu.d\n"
"long_name: Floating-point Convert Double-precision to Unsigned Word\n"
"description:\n"
"- id: inst-fcvt.wu.d-behaviour\n"
"  normative: false\n"
"  text: '`fcvt.wu.d` converts a double-precision floating-point number in floating-point\n"
"    register `xs1` to an\n"
"\n"
"    unsigned 32-bit integer, in integer register `fd`.\n"
"\n"
"    '\n"
"definedBy: D\n"
"assembly: xd, fs1, rm\n"
"encoding:\n"
"  match: 110000100001-------------1010011\n"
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

#endif // INSTRUCTIONS_D_FCVT.WU.D_H
