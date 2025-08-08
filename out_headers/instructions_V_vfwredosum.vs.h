// Auto-generated from V\vfwredosum.vs.yaml
#ifndef INSTRUCTIONS_V_VFWREDOSUM.VS_H
#define INSTRUCTIONS_V_VFWREDOSUM.VS_H

const char* instructions_yaml_V_vfwredosum.vs = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vfwredosum.vs\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vd, vs2, vs1, vm\n"
"encoding:\n"
"  match: 110011-----------001-----1010111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
"  - name: vs2\n"
"    location: 24-20\n"
"  - name: vs1\n"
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
"sail(): \"{\\n  let SEW      = get_sew();\\n  let LMUL_pow = get_lmul_pow();\\n  let num_elem_vs\\\n"
"  \\ = get_num_elem(LMUL_pow, SEW);\\n\\n  if funct6 == FVV_VFWREDOSUM | funct6 == FVV_VFWREDUSUM\\\n"
"  \\ then\\n    process_rfvv_widen(funct6, vm, vs2, vs1, vd, num_elem_vs, SEW, LMUL_pow)\\n\\\n"
"  \\  else\\n    process_rfvv_single(funct6, vm, vs2, vs1, vd, num_elem_vs, SEW, LMUL_pow)\\n\\\n"
"  }\\n\"\n"
"";

#endif // INSTRUCTIONS_V_VFWREDOSUM.VS_H
