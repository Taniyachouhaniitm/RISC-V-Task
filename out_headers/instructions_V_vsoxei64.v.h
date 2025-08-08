// Auto-generated from V\vsoxei64.v.yaml
#ifndef INSTRUCTIONS_V_VSOXEI64.V_H
#define INSTRUCTIONS_V_VSOXEI64.V_H

const char* instructions_yaml_V_vsoxei64.v = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vsoxei64.v\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vs3, (xs1), vs2, vm\n"
"encoding:\n"
"  match: 000011-----------111-----0100111\n"
"  variables:\n"
"  - name: vm\n"
"    location: 25-25\n"
"  - name: vs2\n"
"    location: 24-20\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: vs3\n"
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
"  \\ * 8); /* number of data and indices are the same */\\n  let nf_int = nfields_int(nf);\\n\\\n"
"  \\n  if illegal_indexed_store(nf_int, EEW_index_bytes * 8, EMUL_index_pow, EMUL_data_pow)\\\n"
"  \\ then { handle_illegal(); return RETIRE_FAIL };\\n\\n  process_vsxseg(nf_int, vm,\\\n"
"  \\ vs3, EEW_index_bytes, EEW_data_bytes, EMUL_index_pow, EMUL_data_pow, rs1, vs2,\\\n"
"  \\ num_elem, 1)\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_V_VSOXEI64.V_H
