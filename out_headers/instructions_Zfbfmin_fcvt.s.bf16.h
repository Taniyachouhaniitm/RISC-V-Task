// Auto-generated from Zfbfmin\fcvt.s.bf16.yaml
#ifndef INSTRUCTIONS_ZFBFMIN_FCVT.S.BF16_H
#define INSTRUCTIONS_ZFBFMIN_FCVT.S.BF16_H

const char* instructions_yaml_Zfbfmin_fcvt.s.bf16 = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: fcvt.s.bf16\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zfbfmin\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010000000110-------------1010011\n"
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

#endif // INSTRUCTIONS_ZFBFMIN_FCVT.S.BF16_H
