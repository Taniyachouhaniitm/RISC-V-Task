// Auto-generated from Zknh\sha512sum0.yaml
#ifndef INSTRUCTIONS_ZKNH_SHA512SUM0_H
#define INSTRUCTIONS_ZKNH_SHA512SUM0_H

const char* instructions_yaml_Zknh_sha512sum0 = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: sha512sum0\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zknh\n"
"base: 64\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 000100000100-----001-----0010011\n"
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
"data_independent_timing: true\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZKNH_SHA512SUM0_H
