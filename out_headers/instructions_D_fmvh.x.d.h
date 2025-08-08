// Auto-generated from D\fmvh.x.d.yaml
#ifndef INSTRUCTIONS_D_FMVH.X.D_H
#define INSTRUCTIONS_D_FMVH.X.D_H

const char* instructions_yaml_D_fmvh.x.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fmvh.x.d\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - D\n"
"  - Zfa\n"
"assembly: xd, fs1\n"
"encoding:\n"
"  match: 111000100001-----000-----1010011\n"
"  variables:\n"
"  - name: fs1\n"
"    location: 19-15\n"
"  - name: xd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"base: 32\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_D_FMVH.X.D_H
