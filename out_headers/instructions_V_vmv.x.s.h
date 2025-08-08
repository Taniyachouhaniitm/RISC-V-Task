// Auto-generated from V\vmv.x.s.yaml
#ifndef INSTRUCTIONS_V_VMV.X.S_H
#define INSTRUCTIONS_V_VMV.X.S_H

const char* instructions_yaml_V_vmv.x.s = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vmv.x.s\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: xd, vs2\n"
"encoding:\n"
"  match: 0100001-----00000010-----1010111\n"
"  variables:\n"
"  - name: vs2\n"
"    location: 24-20\n"
"  - name: xd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"sail(): \"{\\n  let SEW      = get_sew();\\n  let num_elem = get_num_elem(0, SEW);\\n\\n\\\n"
"  \\  if illegal_vd_unmasked() then { handle_illegal(); return RETIRE_FAIL };\\n\\n \\\n"
"  \\ assert(num_elem > 0);\\n  let 'n = num_elem;\\n  let 'm = SEW;\\n\\n  let vs2_val\\\n"
"  \\ : vector('n, dec, bits('m)) = read_vreg(num_elem, SEW, 0, vs2);\\n  X(rd) = if\\\n"
"  \\ sizeof(xlen) < SEW then slice(vs2_val[0], 0, sizeof(xlen))\\n          else if\\\n"
"  \\ sizeof(xlen) > SEW then sign_extend(vs2_val[0])\\n          else vs2_val[0];\\n\\\n"
"  \\  vstart = zeros();\\n\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_V_VMV.X.S_H
