// Auto-generated from Zbkb\pack.yaml
#ifndef INSTRUCTIONS_ZBKB_PACK_H
#define INSTRUCTIONS_ZBKB_PACK_H

const char* instructions_yaml_Zbkb_pack = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: pack\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zbkb\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0000100----------100-----0110011\n"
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
"pseudoinstructions:\n"
"- when: (rs2 == 0) && (xlen() == 32)\n"
"  to: zext.h xd, xs1\n"
"operation(): ''\n"
"";

#endif // INSTRUCTIONS_ZBKB_PACK_H
