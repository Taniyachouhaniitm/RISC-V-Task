// Auto-generated from D\fmvp.d.x.yaml
#ifndef INSTRUCTIONS_D_FMVP.D.X_H
#define INSTRUCTIONS_D_FMVP.D.X_H

const char* instructions_yaml_D_fmvp.d.x = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fmvp.d.x\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - D\n"
"  - Zfa\n"
"assembly: fd, xs1, xs2\n"
"encoding:\n"
"  match: 1011001----------000-----1010011\n"
"  variables:\n"
"  - name: xs2\n"
"    location: 24-20\n"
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
"base: 32\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_D_FMVP.D.X_H
