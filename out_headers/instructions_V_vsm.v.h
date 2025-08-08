// Auto-generated from V\vsm.v.yaml
#ifndef INSTRUCTIONS_V_VSM.V_H
#define INSTRUCTIONS_V_VSM.V_H

const char* instructions_yaml_V_vsm.v = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: vsm.v\n"
"long_name: No synopsis available\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: V\n"
"assembly: vs3, (xs1)\n"
"encoding:\n"
"  match: 000000101011-----000-----0100111\n"
"  variables:\n"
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
"sail(): \"{\\n  let EEW = 8;\\n  let EMUL_pow = 0;\\n  let vl_val = unsigned(vl);\\n  let\\\n"
"  \\ evl : int = if vl_val % 8 == 0 then vl_val / 8 else vl_val / 8 + 1; /* the effective\\\n"
"  \\ vector length is evl=ceil(vl/8) */\\n  let num_elem = get_num_elem(EMUL_pow, EEW);\\n\\\n"
"  \\n  if illegal_vd_unmasked() then { handle_illegal(); return RETIRE_FAIL };\\n\\n\\\n"
"  \\  assert(evl >= 0);\\n  process_vm(vd_or_vs3, rs1, num_elem, evl, op)\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_V_VSM.V_H
