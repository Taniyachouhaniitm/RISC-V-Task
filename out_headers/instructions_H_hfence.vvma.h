// Auto-generated from H\hfence.vvma.yaml
#ifndef INSTRUCTIONS_H_HFENCE.VVMA_H
#define INSTRUCTIONS_H_HFENCE.VVMA_H

const char* instructions_yaml_H_hfence.vvma = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: hfence.vvma\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: H\n"
"assembly: xs1, xs2\n"
"encoding:\n"
"  match: 0010001----------000000001110011\n"
"  variables:\n"
"  - name: xs2\n"
"    location: 24-20\n"
"  - name: xs1\n"
"    location: 19-15\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_H_HFENCE.VVMA_H
