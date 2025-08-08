// Auto-generated from Q\fli.q.yaml
#ifndef INSTRUCTIONS_Q_FLI.Q_H
#define INSTRUCTIONS_Q_FLI.Q_H

const char* instructions_yaml_Q_fli.q = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fli.q\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - Q\n"
"  - Zfa\n"
"assembly: fd, xs1\n"
"encoding:\n"
"  match: 111101100001-----000-----1010011\n"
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

#endif // INSTRUCTIONS_Q_FLI.Q_H
