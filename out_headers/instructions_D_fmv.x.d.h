// Auto-generated from D\fmv.x.d.yaml
#ifndef INSTRUCTIONS_D_FMV.X.D_H
#define INSTRUCTIONS_D_FMV.X.D_H

const char* instructions_yaml_D_fmv.x.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fmv.x.d\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: D\n"
"assembly: xd, fs1\n"
"encoding:\n"
"  match: 111000100000-----000-----1010011\n"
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
"base: 64\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_D_FMV.X.D_H
