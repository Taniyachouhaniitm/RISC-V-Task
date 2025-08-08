// Auto-generated from Q\fmvp.q.x.yaml
#ifndef INSTRUCTIONS_Q_FMVP.Q.X_H
#define INSTRUCTIONS_Q_FMVP.Q.X_H

const char* instructions_yaml_Q_fmvp.q.x = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fmvp.q.x\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - Q\n"
"  - Zfa\n"
"base: 64\n"
"assembly: fd, xs1, xs2\n"
"encoding:\n"
"  match: 1011011----------000-----1010011\n"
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
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_Q_FMVP.Q.X_H
