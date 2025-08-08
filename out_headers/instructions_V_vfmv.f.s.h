// Auto-generated from V\vfmv.f.s.yaml
#ifndef INSTRUCTIONS_V_VFMV.F.S_H
#define INSTRUCTIONS_V_VFMV.F.S_H

const char* instructions_yaml_V_vfmv.f.s = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vfmv.f.s\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: fd, vs2\n"
"encoding:\n"
"  match: 0100001-----00000001-----1010111\n"
"  variables:\n"
"  - name: vs2\n"
"    location: 24-20\n"
"  - name: fd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"sail(): \"{\\n  let rm_3b    = fcsr.FRM();\\n  let SEW      = get_sew();\\n  let num_elem\\\n"
"  \\ = get_num_elem(0, SEW);\\n\\n  if illegal_fp_vd_unmasked(SEW, rm_3b) | SEW > sizeof(flen)\\n\\\n"
"  \\  then { handle_illegal(); return RETIRE_FAIL };\\n  assert(num_elem > 0 & SEW !=\\\n"
"  \\ 8);\\n\\n  let 'n = num_elem;\\n  let 'm = SEW;\\n\\n  let vs2_val : vector('n, dec,\\\n"
"  \\ bits('m)) = read_vreg(num_elem, SEW, 0, vs2);\\n  match 'm {\\n    16 => F_H(rd)\\\n"
"  \\ = vs2_val[0],\\n    32 => F_S(rd) = vs2_val[0],\\n    64 => F_D(rd) = vs2_val[0]\\n\\\n"
"  \\  };\\n  vstart = zeros();\\n\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_V_VFMV.F.S_H
