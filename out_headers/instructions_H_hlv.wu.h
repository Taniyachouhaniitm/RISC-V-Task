// Auto-generated from H\hlv.wu.yaml
#ifndef INSTRUCTIONS_H_HLV.WU_H
#define INSTRUCTIONS_H_HLV.WU_H

const char* instructions_yaml_H_hlv.wu = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: hlv.wu\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: H\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 011010000001-----100-----1110011\n"
"  variables:\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: xd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"base: 64\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_H_HLV.WU_H
