// Auto-generated from H\hsv.d.yaml
#ifndef INSTRUCTIONS_H_HSV.D_H
#define INSTRUCTIONS_H_HSV.D_H

const char* instructions_yaml_H_hsv.d = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: hsv.d\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: H\n"
"assembly: xs1, xs2\n"
"encoding:\n"
"  match: 0110111----------100000001110011\n"
"  variables:\n"
"  - name: xs2\n"
"    location: 24-20\n"
"  - name: xs1\n"
"    location: 19-15\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"base: 64\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_H_HSV.D_H
