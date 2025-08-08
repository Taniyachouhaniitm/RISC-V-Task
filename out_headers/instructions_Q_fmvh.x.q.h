// Auto-generated from Q\fmvh.x.q.yaml
#ifndef INSTRUCTIONS_Q_FMVH.X.Q_H
#define INSTRUCTIONS_Q_FMVH.X.Q_H

const char* instructions_yaml_Q_fmvh.x.q = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fmvh.x.q\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - Q\n"
"  - Zfa\n"
"base: 64\n"
"assembly: xd, fs1\n"
"encoding:\n"
"  match: 111001100001-----000-----1010011\n"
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
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_Q_FMVH.X.Q_H
