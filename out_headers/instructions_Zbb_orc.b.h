// Auto-generated from Zbb\orc.b.yaml
#ifndef INSTRUCTIONS_ZBB_ORC.B_H
#define INSTRUCTIONS_ZBB_ORC.B_H

const char* instructions_yaml_Zbb_orc.b = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: orc.b\n"
"long_name: Bitware OR-combine, byte granule\n"
"description: 'Combines the bits within each byte using bitwise logical OR. This sets\n"
"  the bits\n"
"\n"
"  of each byte in the result xd to all zeros if no bit within the respective byte\n"
"\n"
"  of xs1 is set, or to all ones if any bit within the respective byte of xs1 is set.\n"
"\n"
"  '\n"
"definedBy: Zbb\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 001010000111-----101-----0010011\n"
"  variables:\n"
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
"  \\ (ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\n\\nXReg input = X[xs1];\\n\\\n"
"  XReg output = 0;\\n\\nfor (U32 i=0; i<(xlen() - 8); i = i+8) {\\n  output[(i+7):i]\\\n"
"  \\ = (input[(i+7):i] == 0) ? 8'd0 : ~8'd0;\\n}\\n\\nX[xd] = output;\\n\"\n"
"sail(): \"{\\n  let rs1_val = X(rs1);\\n  result : xlenbits = zeros();\\n  foreach (i\\\n"
"  \\ from 0 to (sizeof(xlen) - 8) by 8)\\n    result[(i + 7) .. i] = if rs1_val[(i +\\\n"
"  \\ 7) .. i] == zeros()\\n                           then 0x00\\n                  \\\n"
"  \\         else 0xFF;\\n  X(rd) = result;\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBB_ORC.B_H
