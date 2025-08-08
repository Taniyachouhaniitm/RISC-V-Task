// Auto-generated from D\fsd.yaml
#ifndef INSTRUCTIONS_D_FSD_H
#define INSTRUCTIONS_D_FSD_H

const char* instructions_yaml_D_fsd = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fsd\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: D\n"
"assembly: fs2, imm(xs1)\n"
"encoding:\n"
"  match: '-----------------011-----0100111'\n"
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

#endif // INSTRUCTIONS_D_FSD_H
