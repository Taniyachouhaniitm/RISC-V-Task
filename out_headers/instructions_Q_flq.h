// Auto-generated from Q\flq.yaml
#ifndef INSTRUCTIONS_Q_FLQ_H
#define INSTRUCTIONS_Q_FLQ_H

const char* instructions_yaml_Q_flq = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: flq\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Q\n"
"assembly: fd, xs1, imm\n"
"encoding:\n"
"  match: '-----------------100-----0000111'\n"
"  variables:\n"
"  - name: imm\n"
"    location: 31-20\n"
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

#endif // INSTRUCTIONS_Q_FLQ_H
