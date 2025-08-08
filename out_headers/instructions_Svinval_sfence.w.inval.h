// Auto-generated from Svinval\sfence.w.inval.yaml
#ifndef INSTRUCTIONS_SVINVAL_SFENCE.W.INVAL_H
#define INSTRUCTIONS_SVINVAL_SFENCE.W.INVAL_H

const char* instructions_yaml_Svinval_sfence.w.inval = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: sfence.w.inval\n"
"long_name: Order writes before sfence\n"
"definedBy: Svinval\n"
"encoding:\n"
"  match: '00011000000000000000000001110011'\n"
"description: 'The `sfence.w.inval` instruction guarantees that any previous stores\n"
"  already visible to the\n"
"\n"
"  current RISC-V hart are ordered before subsequent `sinval.vma` instructions executed\n"
"  by the\n"
"\n"
"  same hart.\n"
"\n"
"  '\n"
"access:\n"
"  s: sometimes\n"
"  u: never\n"
"  vs: sometimes\n"
"  vu: never\n"
"assembly: ''\n"
"operation(): \"if (mode() == PrivilegeMode::U) {\\n  raise (ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\nif (CSR[misa].H == 1 && mode() == PrivilegeMode::VU)\\\n"
"  \\ {\\n  raise (ExceptionCode::VirtualInstruction, mode(), $encoding);\\n}\\n\\n# order\\\n"
"  \\ all prior stores already visible to the current hart\\n# before any following sfence\\n\\\n"
"  # Unlike SFENCE.VMA/HFENCE.[GV]VMA, SFENCE.W.INVAL is indiscriminate;\\n# it orders\\\n"
"  \\ all writes before all page tables\\nVmaOrderType vma_type;\\nvma_type.global = true;\\n\\\n"
"  vma_type.smode = true;\\nif (CSR[misa].H == 1) {\\n  vma_type.vsmode = true;\\n  vma_type.gstage\\\n"
"  \\ = true;\\n}\\norder_pgtbl_writes_before_vmafence(vma_type);\\n\"\n"
"";

#endif // INSTRUCTIONS_SVINVAL_SFENCE.W.INVAL_H
