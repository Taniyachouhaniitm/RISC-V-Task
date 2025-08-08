// Auto-generated from Zba\sh3add.yaml
#ifndef INSTRUCTIONS_ZBA_SH3ADD_H
#define INSTRUCTIONS_ZBA_SH3ADD_H

const char* instructions_yaml_Zba_sh3add = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: sh3add\n"
"long_name: Shift left by 3 and add\n"
"description: 'Shifts `xs1` to the left by 3 places and adds it to `xs2`.\n"
"\n"
"  '\n"
"definedBy: Zba\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0010000----------110-----0110011\n"
"  variables:\n"
"  - name: xs2\n"
"    location: 24-20\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: xd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::B) && (CSR[misa].B == 1'b0)) {\\n  raise\\\n"
"  \\ (ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\n\\nX[xd] = X[xs2] +\\\n"
"  \\ (X[xs1] << 3);\\n\"\n"
"sail(): \"{\\n  let rs1_val = X(rs1);\\n  let rs2_val = X(rs2);\\n  let shamt : bits(2)\\\n"
"  \\ = match op {\\n    RISCV_SH1ADD => 0b01,\\n    RISCV_SH2ADD => 0b10,\\n    RISCV_SH3ADD\\\n"
"  \\ => 0b11\\n  };\\n  let result : xlenbits = (rs1_val << shamt) + rs2_val;\\n  X(rd)\\\n"
"  \\ = result;\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBA_SH3ADD_H
