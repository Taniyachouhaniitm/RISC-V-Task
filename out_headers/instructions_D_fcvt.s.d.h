// Auto-generated from D\fcvt.s.d.yaml
#ifndef INSTRUCTIONS_D_FCVT.S.D_H
#define INSTRUCTIONS_D_FCVT.S.D_H

const char* instructions_yaml_D_fcvt.s.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.s.d\n"
"long_name: Floating-point Convert Double-precision to Single-precision\n"
"description:\n"
"- id: inst-fcvt.s.d-behaviour\n"
"  normative: false\n"
"  text: \"`fcvt.s.d` converts a double-precision floating-point number to a single-precision\\\n"
"    \\ floating-point number.\\n This is encoded in the OP-FP major opcode space and\\\n"
"    \\ both the source and destination are floating-point\\n registers. The `rs2` field\\\n"
"    \\ encodes the datatype of the source, and the `fmt` field encodes the datatype\\n\\\n"
"    \\ of the destination. `fcvt.s.d` rounds according to the RM field\\n\"\n"
"definedBy: D\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010000000001-------------1010011\n"
"  variables:\n"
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

#endif // INSTRUCTIONS_D_FCVT.S.D_H
