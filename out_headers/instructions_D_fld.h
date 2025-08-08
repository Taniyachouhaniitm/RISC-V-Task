// Auto-generated from D\fld.yaml
#ifndef INSTRUCTIONS_D_FLD_H
#define INSTRUCTIONS_D_FLD_H

const char* instructions_yaml_D_fld = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fld\n"
"long_name: Load Double-precision Floating-Point\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: D\n"
"assembly: fd, imm(xs1)\n"
"encoding:\n"
"  match: '-----------------011-----0000111'\n"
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

#endif // INSTRUCTIONS_D_FLD_H
