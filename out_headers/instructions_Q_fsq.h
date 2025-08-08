// Auto-generated from Q\fsq.yaml
#ifndef INSTRUCTIONS_Q_FSQ_H
#define INSTRUCTIONS_Q_FSQ_H

const char* instructions_yaml_Q_fsq = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fsq\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Q\n"
"assembly: fs2, imm(xs1)\n"
"encoding:\n"
"  match: '-----------------100-----0100111'\n"
"  variables:\n"
"  - name: imm\n"
"    location: 31-25|11-7\n"
"  - name: fs2\n"
"    location: 24-20\n"
"  - name: xs1\n"
"    location: 19-15\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_Q_FSQ_H
