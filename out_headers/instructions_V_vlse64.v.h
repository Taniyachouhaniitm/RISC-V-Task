// Auto-generated from V\vlse64.v.yaml
#ifndef INSTRUCTIONS_V_VLSE64.V_H
#define INSTRUCTIONS_V_VLSE64.V_H

const char* instructions_yaml_V_vlse64.v = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vlse64.v\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vd, (xs1), xs2, vm\n"
"encoding:\n"
"  match: 000010-----------111-----0000111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
"  - name: xs2\n"
"    location: 24-20\n"
"  - name: xs1\n"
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
"sail(): \"{\\n  let load_width_bytes = vlewidth_bytesnumber(width);\\n  let EEW = load_width_bytes\\\n"
"  \\ * 8;\\n  let EEW_pow = vlewidth_pow(width);\\n  let SEW_pow = get_sew_pow();\\n \\\n"
"  \\ let LMUL_pow = get_lmul_pow();\\n  let EMUL_pow = EEW_pow - SEW_pow + LMUL_pow;\\n\\\n"
"  \\  let num_elem = get_num_elem(EMUL_pow, EEW);\\n  let nf_int = nfields_int(nf);\\n\\\n"
"  \\n  if illegal_load(vd, vm, nf_int, EEW, EMUL_pow) then { handle_illegal(); return\\\n"
"  \\ RETIRE_FAIL };\\n\\n  process_vlsseg(nf_int, vm, vd, load_width_bytes, rs1, rs2,\\\n"
"  \\ EMUL_pow, num_elem)\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_V_VLSE64.V_H
