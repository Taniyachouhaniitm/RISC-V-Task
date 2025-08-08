// Auto-generated from Zbc\clmulr.yaml
#ifndef INSTRUCTIONS_ZBC_CLMULR_H
#define INSTRUCTIONS_ZBC_CLMULR_H

const char* instructions_yaml_Zbc_clmulr = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: clmulr\n"
"long_name: Carry-less multiply (reversed)\n"
"description: '`clmulr` produces bits 2*XLEN-2:XLEN-1 of the 2*XLEN carry-less product\n"
"\n"
"  '\n"
"definedBy: Zbc\n"
"assembly: xd, xs1, xs2\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"encoding:\n"
"  match: 0000101----------010-----0110011\n"
"  variables:\n"
"  - name: xs2\n"
"    location: 24-20\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: xd\n"
"    location: 11-7\n"
"operation(): \"if (implemented?(ExtensionName::B) && (CSR[misa].B == 1'b0)) {\\n  raise\\\n"
"  \\ (ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\n\\nXReg xs1_val = X[xs1];\\n\\\n"
"  XReg xs2_val = X[xs2];\\nXReg output = 0;\\n\\nfor (U32 i=0; i < xlen(); i++) {\\n \\\n"
"  \\ output = (((xs2_val >> i) & 1) == 1)\\n    ? output ^ (xs1_val >> (xlen() - i -\\\n"
"  \\ 1))\\n    : output;\\n}\\n\\nX[xd] = output;\\n\"\n"
"sail(): \"{\\n  let rs1_val = X(rs1);\\n  let rs2_val = X(rs2);\\n  result : xlenbits\\\n"
"  \\ = zeros();\\n  foreach (i from 0 to (xlen_val - 1))\\n    if rs2_val[i] == bitone\\\n"
"  \\ then result = result ^ (rs1_val >> (xlen_val - i - 1));\\n  X(rd) = result;\\n \\\n"
"  \\ RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBC_CLMULR_H
