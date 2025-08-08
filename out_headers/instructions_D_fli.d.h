// Auto-generated from D\fli.d.yaml
#ifndef INSTRUCTIONS_D_FLI.D_H
#define INSTRUCTIONS_D_FLI.D_H

const char* instructions_yaml_D_fli.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fli.d\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - D\n"
"  - Zfa\n"
"assembly: fd, xs1\n"
"encoding:\n"
"  match: 111100100001-----000-----1010011\n"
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
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_D_FLI.D_H
