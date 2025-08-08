// Auto-generated from Zfh\fnmsub.h.yaml
#ifndef INSTRUCTIONS_ZFH_FNMSUB.H_H
#define INSTRUCTIONS_ZFH_FNMSUB.H_H

const char* instructions_yaml_Zfh_fnmsub.h = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fnmsub.h\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zfh\n"
"assembly: fd, fs1, fs2, fs3, rm\n"
"encoding:\n"
"  match: '-----10------------------1001011'\n"
"  variables:\n"
"  - name: fs3\n"
"    location: 31-27\n"
"  - name: fs2\n"
"    location: 24-20\n"
"  - name: fs1\n"
"    location: 19-15\n"
"  - name: rm\n"
"    location: 14-12\n"
"  - name: fd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZFH_FNMSUB.H_H
