// Auto-generated from Zbkb\packh.yaml
#ifndef INSTRUCTIONS_ZBKB_PACKH_H
#define INSTRUCTIONS_ZBKB_PACKH_H

const char* instructions_yaml_Zbkb_packh = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: packh\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zbkb\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0000100----------111-----0110011\n"
"  variables:\n"
"  - name: xs2\n"
"    location: 24-20\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: xd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZBKB_PACKH_H
