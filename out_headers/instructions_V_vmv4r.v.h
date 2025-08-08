// Auto-generated from V\vmv4r.v.yaml
#ifndef INSTRUCTIONS_V_VMV4R.V_H
#define INSTRUCTIONS_V_VMV4R.V_H

const char* instructions_yaml_V_vmv4r.v = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vmv4r.v\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vd, vs2\n"
"encoding:\n"
"  match: 1001111-----00011011-----1010111\n"
"  variables:\n"
"  - name: vs2\n"
"    location: 24-20\n"
"  - name: vd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: false\n"
"operation(): ''\n"
"sail(): \"{\\n  let start_element = get_start_element();\\n  let SEW     = get_sew();\\n\\\n"
"  \\  let imm_val = unsigned(zero_extend(sizeof(xlen), simm));\\n  let EMUL    = imm_val\\\n"
"  \\ + 1;\\n\\n  if not(EMUL == 1 | EMUL == 2 | EMUL == 4 | EMUL == 8) then { handle_illegal();\\\n"
"  \\ return RETIRE_FAIL };\\n\\n  let EMUL_pow = log2(EMUL);\\n  let num_elem = get_num_elem(EMUL_pow,\\\n"
"  \\ SEW);\\n  let 'n = num_elem;\\n  let 'm = SEW;\\n\\n  let vm_val  : vector('n, dec,\\\n"
"  \\ bool)     = read_vmask(num_elem, 0b1, 0b00000);\\n  let vs2_val : vector('n, dec,\\\n"
"  \\ bits('m)) = read_vreg(num_elem, SEW, EMUL_pow, vs2);\\n  let vd_val  : vector('n,\\\n"
"  \\ dec, bits('m)) = read_vreg(num_elem, SEW, EMUL_pow, vd);\\n  result      : vector('n,\\\n"
"  \\ dec, bits('m)) = undefined;\\n\\n  foreach (i from 0 to (num_elem - 1)) {\\n    result[i]\\\n"
"  \\ = if i < start_element then vd_val[i] else vs2_val[i]\\n  };\\n\\n  write_vreg(num_elem,\\\n"
"  \\ SEW, EMUL_pow, vd, result);\\n  vstart = zeros();\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_V_VMV4R.V_H
