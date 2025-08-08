// Auto-generated from C\c.addiw.yaml
#ifndef INSTRUCTIONS_C_C.ADDIW_H
#define INSTRUCTIONS_C_C.ADDIW_H

const char* instructions_yaml_C_c.addiw = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.addiw\n"
"long_name: Add a sign-extended non-zero immediate\n"
"description: 'C.ADDIW is an RV64C/RV128C-only instruction that performs the same computation\n"
"  as C.ADDI but produces a 32-bit result, then sign-extends result to 64 bits.\n"
"\n"
"  C.ADDIW expands into `addiw xd, xd, imm`.\n"
"\n"
"  The immediate can be zero for C.ADDIW, where this corresponds to `sext.w xd`.\n"
"\n"
"  C.ADDIW is only valid when xd &ne; x0; the code points with xd=x0 are reserved.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"base: 64\n"
"assembly: xd, imm\n"
"encoding:\n"
"  match: 001-----------01\n"
"  variables:\n"
"  - name: imm\n"
"    location: 12|6-2\n"
"  - name: xd\n"
"    location: 11-7\n"
"    not: 0\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\nX[xd] = sext((X[xd] + imm), 32);\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.ADDIW_H
