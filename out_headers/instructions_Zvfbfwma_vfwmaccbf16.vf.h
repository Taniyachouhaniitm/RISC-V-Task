// Auto-generated from Zvfbfwma\vfwmaccbf16.vf.yaml
#ifndef INSTRUCTIONS_ZVFBFWMA_VFWMACCBF16.VF_H
#define INSTRUCTIONS_ZVFBFWMA_VFWMACCBF16.VF_H

const char* instructions_yaml_Zvfbfwma_vfwmaccbf16.vf = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vfwmaccbf16.vf\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zvfbfwma\n"
"assembly: vd, fs1, vs2, vm\n"
"encoding:\n"
"  match: 111011-----------101-----1010111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
"  - name: vs2\n"
"    location: 24-20\n"
"  - name: fs1\n"
"    location: 19-15\n"
"  - name: vd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZVFBFWMA_VFWMACCBF16.VF_H
