// Auto-generated from V\vmv.v.i.yaml
#ifndef INSTRUCTIONS_V_VMV.V.I_H
#define INSTRUCTIONS_V_VMV.V.I_H

const char* instructions_yaml_V_vmv.v.i = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vmv.v.i\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vd, imm\n"
"encoding:\n"
"  match: 010111100000-----011-----1010111\n"
"  variables:\n"
"  - name: imm\n"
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
"sail(): \"{\\n  let SEW      = get_sew();\\n  let LMUL_pow = get_lmul_pow();\\n  let num_elem\\\n"
"  \\ = get_num_elem(LMUL_pow, SEW);\\n\\n  if illegal_vd_unmasked() then { handle_illegal();\\\n"
"  \\ return RETIRE_FAIL };\\n\\n  let 'n = num_elem;\\n  let 'm = SEW;\\n\\n  let vm_val\\\n"
"  \\  : vector('n, dec, bool)     = read_vmask(num_elem, 0b1, 0b00000);\\n  let imm_val\\\n"
"  \\ : bits('m)                  = sign_extend(simm);\\n  let vd_val  : vector('n, dec,\\\n"
"  \\ bits('m)) = read_vreg(num_elem, SEW, LMUL_pow, vd);\\n  result      : vector('n,\\\n"
"  \\ dec, bits('m)) = undefined;\\n  mask        : vector('n, dec, bool)     = undefined;\\n\\\n"
"  \\n  (result, mask) = init_masked_result(num_elem, SEW, LMUL_pow, vd_val, vm_val);\\n\\\n"
"  \\n  foreach (i from 0 to (num_elem - 1)) {\\n    if mask[i] then result[i] = imm_val\\n\\\n"
"  \\  };\\n\\n  write_vreg(num_elem, SEW, LMUL_pow, vd, result);\\n  vstart = zeros();\\n\\\n"
"  \\  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_V_VMV.V.I_H
