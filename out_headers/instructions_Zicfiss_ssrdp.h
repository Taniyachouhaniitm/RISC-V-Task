// Auto-generated from Zicfiss\ssrdp.yaml
#ifndef INSTRUCTIONS_ZICFISS_SSRDP_H
#define INSTRUCTIONS_ZICFISS_SSRDP_H

const char* instructions_yaml_Zicfiss_ssrdp = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: ssrdp\n"
"long_name: Read ssp into a Register\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zicfiss\n"
"assembly: xd\n"
"encoding:\n"
"  match: 11001101110000000100-----1110011\n"
"  variables:\n"
"  - name: xd\n"
"    location: 11-7\n"
"    not: 0\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZICFISS_SSRDP_H
