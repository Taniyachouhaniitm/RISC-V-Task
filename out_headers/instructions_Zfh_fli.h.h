// Auto-generated from Zfh\fli.h.yaml
#ifndef INSTRUCTIONS_ZFH_FLI.H_H
#define INSTRUCTIONS_ZFH_FLI.H_H

const char* instructions_yaml_Zfh_fli.h = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fli.h\n"
"long_name: Floating-point Load Immediate Half-precision\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - Zfa\n"
"  - Zfh\n"
"assembly: fd, xs1\n"
"encoding:\n"
"  match: 111101000001-----000-----1010011\n"
"  variables:\n"
"  - name: xs1\n"
"    location: 19-15\n"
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

#endif // INSTRUCTIONS_ZFH_FLI.H_H
