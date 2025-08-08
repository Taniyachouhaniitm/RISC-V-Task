// Auto-generated from D\fsqrt.d.yaml
#ifndef INSTRUCTIONS_D_FSQRT.D_H
#define INSTRUCTIONS_D_FSQRT.D_H

const char* instructions_yaml_D_fsqrt.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fsqrt.d\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: D\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010110100000-------------1010011\n"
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

#endif // INSTRUCTIONS_D_FSQRT.D_H
