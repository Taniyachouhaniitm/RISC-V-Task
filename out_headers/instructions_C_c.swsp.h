// Auto-generated from C\c.swsp.yaml
#ifndef INSTRUCTIONS_C_C.SWSP_H
#define INSTRUCTIONS_C_C.SWSP_H

const char* instructions_yaml_C_c.swsp = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.swsp\n"
"long_name: Store word to stack\n"
"description: 'Stores a 32-bit value in register xs2 to memory.\n"
"\n"
"  It computes an effective address by adding the zero-extended offset, scaled by 4,\n"
"\n"
"  to the stack pointer, x2.\n"
"\n"
"  It expands to `sw` `xs2, offset(x2)`.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"assembly: xs2, imm(sp)\n"
"encoding:\n"
"  match: 110-----------10\n"
"  variables:\n"
"  - name: imm\n"
"    location: 8-7|12-9\n"
"    left_shift: 2\n"
"  - name: xs2\n"
"    location: 6-2\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\nXReg virtual_address = X[2] + imm;\\n\\nwrite_memory<32>(virtual_address,\\\n"
"  \\ X[xs2][31:0], $encoding);\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.SWSP_H
