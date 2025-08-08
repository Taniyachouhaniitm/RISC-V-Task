// Auto-generated from Q\fnmadd.q.yaml
#ifndef INSTRUCTIONS_Q_FNMADD.Q_H
#define INSTRUCTIONS_Q_FNMADD.Q_H

const char* instructions_yaml_Q_fnmadd.q = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fnmadd.q\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Q\n"
"assembly: fd, fs1, fs2, fs3, rm\n"
"encoding:\n"
"  match: '-----11------------------1001111'\n"
"  variables:\n"
"  - name: fs3\n"
"    location: 31-27\n"
"  - name: fs2\n"
"    location: 24-20\n"
"  - name: fs1\n"
"    location: 19-15\n"
"  - name: rm\n"
"    location: 14-12\n"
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

#endif // INSTRUCTIONS_Q_FNMADD.Q_H
