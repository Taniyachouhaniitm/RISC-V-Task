// Auto-generated from Zfa\froundnx.s.yaml
#ifndef INSTRUCTIONS_ZFA_FROUNDNX.S_H
#define INSTRUCTIONS_ZFA_FROUNDNX.S_H

const char* instructions_yaml_Zfa_froundnx.s = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: froundnx.s\n"
"long_name: Floating-point Round Single-precision to Integer with Inexact\n"
"description: 'No description available.\n"
"\n"
"  '\n"
"definedBy: Zfa\n"
"assembly: fd, fs1, rm\n"
"encoding:\n"
"  match: 010000000101-------------1010011\n"
"  variables:\n"
"  - name: fs1\n"
"    location: 19-15\n"
"  - name: rm\n"
"    location: 14-12\n"
"  - name: fd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"operation(): ''\n"
"sail(): \"{\\n  let rs1_val_S = F_S(rs1);\\n\\n  match (select_instr_or_fcsr_rm(rm)) {\\n\\\n"
"  \\    None() => { handle_illegal(); RETIRE_FAIL },\\n    Some(rm') => {\\n      let\\\n"
"  \\ rm_3b =  encdec_rounding_mode(rm');\\n      let (fflags, rd_val_S) = riscv_f32roundToInt(rm_3b,\\\n"
"  \\ rs1_val_S, true);\\n\\n      accrue_fflags(fflags);\\n      F_S(rd) = rd_val_S;\\n\\\n"
"  \\      RETIRE_SUCCESS\\n    }\\n  }\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_ZFA_FROUNDNX.S_H
