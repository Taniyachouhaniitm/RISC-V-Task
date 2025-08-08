// Auto-generated from D\fminm.d.yaml
#ifndef INSTRUCTIONS_D_FMINM.D_H
#define INSTRUCTIONS_D_FMINM.D_H

const char* instructions_yaml_D_fminm.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fminm.d\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - D\n"
"  - Zfa\n"
"assembly: fd, fs1, fs2\n"
"encoding:\n"
"  match: 0010101----------010-----1010011\n"
"  variables:\n"
"  - name: fs2\n"
"    location: 24-20\n"
"  - name: fs1\n"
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

#endif // INSTRUCTIONS_D_FMINM.D_H
