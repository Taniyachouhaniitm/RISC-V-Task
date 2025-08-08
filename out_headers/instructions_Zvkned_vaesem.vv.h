// Auto-generated from Zvkned\vaesem.vv.yaml
#ifndef INSTRUCTIONS_ZVKNED_VAESEM.VV_H
#define INSTRUCTIONS_ZVKNED_VAESEM.VV_H

const char* instructions_yaml_Zvkned_vaesem.vv = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vaesem.vv\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zvkned\n"
"assembly: vd, vs2\n"
"encoding:\n"
"  match: 1010001-----00010010-----1110111\n"
"  variables:\n"
"  - name: vs2\n"
"    location: 24-20\n"
"  - name: vd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZVKNED_VAESEM.VV_H
