// Auto-generated from Q\fminm.q.yaml
#ifndef INSTRUCTIONS_Q_FMINM.Q_H
#define INSTRUCTIONS_Q_FMINM.Q_H

const char* instructions_yaml_Q_fminm.q = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fminm.q\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - Q\n"
"  - Zfa\n"
"assembly: fd, fs1, fs2\n"
"encoding:\n"
"  match: 0010111----------010-----1010011\n"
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

#endif // INSTRUCTIONS_Q_FMINM.Q_H
