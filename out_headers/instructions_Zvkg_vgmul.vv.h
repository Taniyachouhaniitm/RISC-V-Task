// Auto-generated from Zvkg\vgmul.vv.yaml
#ifndef INSTRUCTIONS_ZVKG_VGMUL.VV_H
#define INSTRUCTIONS_ZVKG_VGMUL.VV_H

const char* instructions_yaml_Zvkg_vgmul.vv = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vgmul.vv\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zvkg\n"
"assembly: vd, vs2\n"
"encoding:\n"
"  match: 1010001-----10001010-----1110111\n"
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

#endif // INSTRUCTIONS_ZVKG_VGMUL.VV_H
