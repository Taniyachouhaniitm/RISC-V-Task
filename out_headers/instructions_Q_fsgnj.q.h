// Auto-generated from Q\fsgnj.q.yaml
#ifndef INSTRUCTIONS_Q_FSGNJ.Q_H
#define INSTRUCTIONS_Q_FSGNJ.Q_H

const char* instructions_yaml_Q_fsgnj.q = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fsgnj.q\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Q\n"
"assembly: fd, fs1, fs2\n"
"encoding:\n"
"  match: 0010011----------000-----1010011\n"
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
"pseudoinstructions:\n"
"- when: (rs2 == rs1)\n"
"  to: fmv.q\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_Q_FSGNJ.Q_H
