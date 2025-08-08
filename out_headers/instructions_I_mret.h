// Auto-generated from I\mret.yaml
#ifndef INSTRUCTIONS_I_MRET_H
#define INSTRUCTIONS_I_MRET_H

const char* instructions_yaml_I_mret = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: mret\n"
"long_name: Machine Exception Return\n"
"description: 'Returns from an exception in M-mode.\n"
"\n"
"  '\n"
"assembly: ''\n"
"definedBy: Sm\n"
"access:\n"
"  s: never\n"
"  u: never\n"
"  vs: never\n"
"  vu: never\n"
"encoding:\n"
"  match: '00110000001000000000000001110011'\n"
"operation(): \"if (CSR[mstatus].MPP != 2'b11) {\\n  CSR[mstatus].MPRV = 0;\\n}\\nif (implemented?(ExtensionName::Smdbltrp))\\\n"
"  \\ {\\n  if (xlen() == 64) {\\n    CSR[mstatus].MDT = 1'b0;\\n  } else {\\n    CSR[mstatush].MDT\\\n"
"  \\ = 1'b0;\\n  }\\n}\\nCSR[mstatus].MIE = CSR[mstatus].MPIE;\\nCSR[mstatus].MPIE = 1;\\n\\\n"
"  if (CSR[mstatus].MPP == 2'b00) {\\n  set_mode(PrivilegeMode::U);\\n} else if (CSR[mstatus].MPP\\\n"
"  \\ == 2'b01) {\\n  set_mode(PrivilegeMode::S);\\n} else if (CSR[mstatus].MPP == 2'b11)\\\n"
"  \\ {\\n  set_mode(PrivilegeMode::M);\\n}\\nCSR[mstatus].MPP = implemented?(ExtensionName::U)\\\n"
"  \\ ? 2'b00 : 2'b11;\\n$pc = $bits(CSR[mepc]);\\n\"\n"
"sail(): \"{\\n  if   cur_privilege != Machine\\n  then { handle_illegal(); RETIRE_FAIL\\\n"
"  \\ }\\n  else if not(ext_check_xret_priv (Machine))\\n  then { ext_fail_xret_priv();\\\n"
"  \\ RETIRE_FAIL }\\n  else {\\n    set_next_pc(exception_handler(cur_privilege, CTL_MRET(),\\\n"
"  \\ PC));\\n    RETIRE_SUCCESS\\n  }\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_I_MRET_H
