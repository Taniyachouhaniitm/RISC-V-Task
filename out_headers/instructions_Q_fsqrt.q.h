// Auto-generated from Q\fsqrt.q.yaml
#ifndef INSTRUCTIONS_Q_FSQRT.Q_H
#define INSTRUCTIONS_Q_FSQRT.Q_H

const char* instructions_yaml_Q_fsqrt.q = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fsqrt.q\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Q\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010111100000-------------1010011\n"
"  variables:\n"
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

#endif // INSTRUCTIONS_Q_FSQRT.Q_H
