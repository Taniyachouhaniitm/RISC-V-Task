// Auto-generated from Zba\sh2add.uw.yaml
#ifndef INSTRUCTIONS_ZBA_SH2ADD.UW_H
#define INSTRUCTIONS_ZBA_SH2ADD.UW_H

const char* instructions_yaml_Zba_sh2add.uw = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: sh2add.uw\n"
"long_name: Shift unsigned word left by 2 and add\n"
"description: 'Performs an XLEN-wide addition of two addends. The first addend is xs2.\n"
"\n"
"  The second addend is the unsigned value formed by extracting the least-significant\n"
"  word of xs1\n"
"\n"
"  and shifting it left by 2 places.\n"
"\n"
"  '\n"
"definedBy: Zba\n"
"base: 64\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0010000----------100-----0111011\n"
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
"  \\ (X[xs1][31:0] << 2);\\n\"\n"
"sail(): \"{\\n  let rs1_val = X(rs1);\\n  let rs2_val = X(rs2);\\n  let shamt : bits(2)\\\n"
"  \\ = match op {\\n    RISCV_ADDUW    => 0b00,\\n    RISCV_SH1ADDUW => 0b01,\\n    RISCV_SH2ADDUW\\\n"
"  \\ => 0b10,\\n    RISCV_SH3ADDUW => 0b11\\n  };\\n  let result : xlenbits = (zero_extend(rs1_val[31..0])\\\n"
"  \\ << shamt) + rs2_val;\\n  X(rd) = result;\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBA_SH2ADD.UW_H
