// Auto-generated from C\c.sw.yaml
#ifndef INSTRUCTIONS_C_C.SW_H
#define INSTRUCTIONS_C_C.SW_H

const char* instructions_yaml_C_c.sw = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.sw\n"
"long_name: Store word\n"
"description: 'Stores a 32-bit value in register xs2 to memory.\n"
"\n"
"  It computes an effective address by adding the zero-extended offset, scaled by 4,\n"
"\n"
"  to the base address in register xs1.\n"
"\n"
"  It expands to `sw` `rs2, offset(xs1)`.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"assembly: xs2, imm(xs1)\n"
"encoding:\n"
"  match: 110-----------00\n"
"  variables:\n"
"  - name: imm\n"
"    location: 5|12-10|6\n"
"    left_shift: 2\n"
"  - name: xs2\n"
"    location: 4-2\n"
"  - name: xs1\n"
"    location: 9-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\nXReg virtual_address = X[creg2reg(xs1)] + imm;\\n\\nwrite_memory<32>(virtual_address,\\\n"
"  \\ X[creg2reg(xs2)][31:0], $encoding);\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.SW_H
