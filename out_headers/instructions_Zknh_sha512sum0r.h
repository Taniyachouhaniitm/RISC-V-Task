// Auto-generated from Zknh\sha512sum0r.yaml
#ifndef INSTRUCTIONS_ZKNH_SHA512SUM0R_H
#define INSTRUCTIONS_ZKNH_SHA512SUM0R_H

const char* instructions_yaml_Zknh_sha512sum0r = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: sha512sum0r\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zknh\n"
"base: 32\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0101000----------000-----0110011\n"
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

#endif // INSTRUCTIONS_ZKNH_SHA512SUM0R_H
