// Auto-generated from V\vfirst.m.yaml
#ifndef INSTRUCTIONS_V_VFIRST.M_H
#define INSTRUCTIONS_V_VFIRST.M_H

const char* instructions_yaml_V_vfirst.m = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vfirst.m\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: xd, vs2, vm\n"
"encoding:\n"
"  match: 010000------10001010-----1010111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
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
"sail(): \"{\\n  let SEW      = get_sew();\\n  let LMUL_pow = get_lmul_pow();\\n  let num_elem\\\n"
"  \\ = unsigned(vlenb) * 8;\\n\\n  if illegal_vd_unmasked() | not(assert_vstart(0)) then\\\n"
"  \\ { handle_illegal(); return RETIRE_FAIL };\\n\\n  let 'n = num_elem;\\n  let 'm =\\\n"
"  \\ SEW;\\n\\n  let vm_val  : vector('n, dec, bool) = read_vmask(num_elem, vm, 0b00000);\\n\\\n"
"  \\  let vs2_val : vector('n, dec, bool) = read_vmask(num_elem, 0b0, vs2);\\n  result\\\n"
"  \\      : vector('n, dec, bool) = undefined;\\n  mask        : vector('n, dec, bool)\\\n"
"  \\ = undefined;\\n\\n  (result, mask) = init_masked_result_cmp(num_elem, SEW, 0, vs2_val,\\\n"
"  \\ vm_val);\\n\\n  index : int = -1;\\n  foreach (i from 0 to (num_elem - 1)) {\\n  \\\n"
"  \\  if index == -1 then {\\n      if mask[i] & vs2_val[i] then index = i;\\n    };\\n\\\n"
"  \\  };\\n\\n  X(rd) = to_bits(sizeof(xlen), index);\\n  vstart = zeros();\\n  RETIRE_SUCCESS\\n\\\n"
"  }\\n\"\n"
"";

#endif // INSTRUCTIONS_V_VFIRST.M_H
