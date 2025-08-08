// Auto-generated from C\c.jr.yaml
#ifndef INSTRUCTIONS_C_C.JR_H
#define INSTRUCTIONS_C_C.JR_H

const char* instructions_yaml_C_c.jr = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.jr\n"
"long_name: Jump Register\n"
"description: 'C.JR (jump register) performs an unconditional control transfer to the\n"
"  address in register xs1.\n"
"\n"
"  C.JR expands to jalr x0, 0(xs1).\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"assembly: xs1\n"
"encoding:\n"
"  match: 1000-----0000010\n"
"  variables:\n"
"  - name: xs1\n"
"    location: 11-7\n"
"    not: 0\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\njump(X[xs1]);\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.JR_H
