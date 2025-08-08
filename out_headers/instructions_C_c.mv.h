// Auto-generated from C\c.mv.yaml
#ifndef INSTRUCTIONS_C_C.MV_H
#define INSTRUCTIONS_C_C.MV_H

const char* instructions_yaml_C_c.mv = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.mv\n"
"long_name: Move Register\n"
"description: 'C.MV (move register) performs copy of the data in register xs2 to register\n"
"  xd\n"
"\n"
"  C.MV expands to addi xd, x0, xs2.\n"
"\n"
"  '\n"
"definedBy:\n"
"  anyOf:\n"
"  - C\n"
"  - Zca\n"
"assembly: xd, xs2\n"
"encoding:\n"
"  match: 1000----------10\n"
"  variables:\n"
"  - name: xd\n"
"    location: 11-7\n"
"    not: 0\n"
"  - name: xs2\n"
"    location: 6-2\n"
"    not: 0\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::C) && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction,\\\n"
"  \\ mode(), $encoding);\\n}\\n\\nX[xd] = X[xs2];\\n\"\n"
"sail(): \"{\\n  let xs2_val = X(xs2);\\n  X(rs) = xs2_val\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_C_C.MV_H
