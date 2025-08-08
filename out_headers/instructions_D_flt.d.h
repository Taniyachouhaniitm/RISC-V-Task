// Auto-generated from D\flt.d.yaml
#ifndef INSTRUCTIONS_D_FLT.D_H
#define INSTRUCTIONS_D_FLT.D_H

const char* instructions_yaml_D_flt.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: flt.d\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: D\n"
"assembly: xd, fs1, fs2\n"
"encoding:\n"
"  match: 1010001----------001-----1010011\n"
"  variables:\n"
"  - name: fs2\n"
"    location: 24-20\n"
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
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_D_FLT.D_H
