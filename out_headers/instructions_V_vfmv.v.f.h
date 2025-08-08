// Auto-generated from V\vfmv.v.f.yaml
#ifndef INSTRUCTIONS_V_VFMV.V.F_H
#define INSTRUCTIONS_V_VFMV.V.F_H

const char* instructions_yaml_V_vfmv.v.f = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vfmv.v.f\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vd, fs1\n"
"encoding:\n"
"  match: 010111100000-----101-----1010111\n"
"  variables:\n"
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
"sail(): \"{\\n  let rm_3b    = fcsr.FRM();\\n  let SEW      = get_sew();\\n  let LMUL_pow\\\n"
"  \\ = get_lmul_pow();\\n  let num_elem = get_num_elem(LMUL_pow, SEW);\\n\\n  if illegal_fp_vd_unmasked(SEW,\\\n"
"  \\ rm_3b) then { handle_illegal(); return RETIRE_FAIL };\\n  assert(SEW != 8);\\n\\n\\\n"
"  \\  let 'n = num_elem;\\n  let 'm = SEW;\\n\\n  let rs1_val : bits('m)             \\\n"
"  \\     = get_scalar_fp(rs1, 'm);\\n  let vm_val  : vector('n, dec, bool)     = read_vmask(num_elem,\\\n"
"  \\ 0b1, 0b00000);\\n  let vd_val  : vector('n, dec, bits('m)) = read_vreg(num_elem,\\\n"
"  \\ SEW, LMUL_pow, vd);\\n  result      : vector('n, dec, bits('m)) = undefined;\\n\\\n"
"  \\  mask        : vector('n, dec, bool)     = undefined;\\n\\n  (result, mask) = init_masked_result(num_elem,\\\n"
"  \\ SEW, LMUL_pow, vd_val, vm_val);\\n\\n  foreach (i from 0 to (num_elem - 1)) {\\n\\\n"
"  \\    if mask[i] then result[i] = rs1_val\\n  };\\n\\n  write_vreg(num_elem, SEW, LMUL_pow,\\\n"
"  \\ vd, result);\\n  vstart = zeros();\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_V_VFMV.V.F_H
