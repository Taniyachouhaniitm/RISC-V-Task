// Auto-generated from V\vluxei16.v.yaml
#ifndef INSTRUCTIONS_V_VLUXEI16.V_H
#define INSTRUCTIONS_V_VLUXEI16.V_H

const char* instructions_yaml_V_vluxei16.v = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vluxei16.v\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vd, (xs1), vs2, vm\n"
"encoding:\n"
"  match: 000001-----------101-----0000111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
"  - name: vs2\n"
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
"sail(): \"{\\n  let EEW_index_pow = vlewidth_pow(width);\\n  let EEW_index_bytes = vlewidth_bytesnumber(width);\\n\\\n"
"  \\  let EEW_data_pow = get_sew_pow();\\n  let EEW_data_bytes = get_sew_bytes();\\n\\\n"
"  \\  let EMUL_data_pow = get_lmul_pow();\\n  let EMUL_index_pow = EEW_index_pow - EEW_data_pow\\\n"
"  \\ + EMUL_data_pow;\\n  let num_elem = get_num_elem(EMUL_data_pow, EEW_data_bytes\\\n"
"  \\ * 8);\\n  let nf_int = nfields_int(nf);\\n\\n  if illegal_indexed_load(vd, vm, nf_int,\\\n"
"  \\ EEW_index_bytes * 8, EMUL_index_pow, EMUL_data_pow) then { handle_illegal(); return\\\n"
"  \\ RETIRE_FAIL };\\n\\n  process_vlxseg(nf_int, vm, vd, EEW_index_bytes, EEW_data_bytes,\\\n"
"  \\ EMUL_index_pow, EMUL_data_pow, rs1, vs2, num_elem, 1)\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_V_VLUXEI16.V_H
