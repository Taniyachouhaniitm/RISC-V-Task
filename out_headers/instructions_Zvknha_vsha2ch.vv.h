// Auto-generated from Zvknha\vsha2ch.vv.yaml
#ifndef INSTRUCTIONS_ZVKNHA_VSHA2CH.VV_H
#define INSTRUCTIONS_ZVKNHA_VSHA2CH.VV_H

const char* instructions_yaml_Zvknha_vsha2ch.vv = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vsha2ch.vv\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zvknha\n"
"assembly: vd, vs2, vs1\n"
"encoding:\n"
"  match: 1011101----------010-----1110111\n"
"  variables:\n"
"  - name: vs2\n"
"    location: 24-20\n"
"  - name: vs1\n"
"    location: 19-15\n"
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

#endif // INSTRUCTIONS_ZVKNHA_VSHA2CH.VV_H
