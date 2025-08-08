// Auto-generated from Zfh\fcvt.d.h.yaml
#ifndef INSTRUCTIONS_ZFH_FCVT.D.H_H
#define INSTRUCTIONS_ZFH_FCVT.D.H_H

const char* instructions_yaml_Zfh_fcvt.d.h = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.d.h\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - D\n"
"  - Zfh\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010000100010-------------1010011\n"
"  variables:\n"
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

#endif // INSTRUCTIONS_ZFH_FCVT.D.H_H
