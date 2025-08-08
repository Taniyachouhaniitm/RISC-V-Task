// Auto-generated from D\fmv.d.x.yaml
#ifndef INSTRUCTIONS_D_FMV.D.X_H
#define INSTRUCTIONS_D_FMV.D.X_H

const char* instructions_yaml_D_fmv.d.x = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fmv.d.x\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: D\n"
"assembly: fd, xs1\n"
"encoding:\n"
"  match: 111100100000-----000-----1010011\n"
"  variables:\n"
"  - name: xs1\n"
"    location: 19-15\n"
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

#endif // INSTRUCTIONS_D_FMV.D.X_H
