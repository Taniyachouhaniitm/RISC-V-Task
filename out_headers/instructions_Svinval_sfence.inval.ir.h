// Auto-generated from Svinval\sfence.inval.ir.yaml
#ifndef INSTRUCTIONS_SVINVAL_SFENCE.INVAL.IR_H
#define INSTRUCTIONS_SVINVAL_SFENCE.INVAL.IR_H

const char* instructions_yaml_Svinval_sfence.inval.ir = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: sfence.inval.ir\n"
"long_name: Order implicit page table reads after invalidation\n"
"definedBy: Svinval\n"
"encoding:\n"
"  match: '00011000000100000000000001110011'\n"
"description: 'The `sfence.inval.ir` instruction guarantees that any previous `sinval.vma`\n"
"\n"
"  instructions executed by the current hart are ordered before subsequent implicit\n"
"  references by\n"
"\n"
"  that hart to the memory-management data structures.\n"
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
"  \\ all subsequent (implicit) loads after an sfence/hfence invalidation\\n# Unlike\\\n"
"  \\ SFENCE.VMA/HFENCE.[GV]VMA, SFENCE.W.INVAL is indiscriminate;\\n# it orders all\\\n"
"  \\ reads after all page tables\\nVmaOrderType vma_type;\\nvma_type.global = true;\\n\\\n"
"  vma_type.smode = true;\\nif (CSR[misa].H == 1) {\\n  vma_type.vsmode = true;\\n  vma_type.gstage\\\n"
"  \\ = true;\\n}\\norder_pgtbl_reads_after_vmafence(vma_type);\\n\"\n"
"";

#endif // INSTRUCTIONS_SVINVAL_SFENCE.INVAL.IR_H
