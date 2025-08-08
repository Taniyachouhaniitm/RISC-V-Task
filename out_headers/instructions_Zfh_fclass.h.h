// Auto-generated from Zfh\fclass.h.yaml
#ifndef INSTRUCTIONS_ZFH_FCLASS.H_H
#define INSTRUCTIONS_ZFH_FCLASS.H_H

const char* instructions_yaml_Zfh_fclass.h = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fclass.h\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zfh\n"
"assembly: xd, fs1\n"
"encoding:\n"
"  match: 111001000000-----001-----1010011\n"
"  variables:\n"
"  - name: fs1\n"
"    location: 19-15\n"
"  - name: xd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZFH_FCLASS.H_H
