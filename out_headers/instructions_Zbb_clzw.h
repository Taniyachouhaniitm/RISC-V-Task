// Auto-generated from Zbb\clzw.yaml
#ifndef INSTRUCTIONS_ZBB_CLZW_H
#define INSTRUCTIONS_ZBB_CLZW_H

const char* instructions_yaml_Zbb_clzw = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: clzw\n"
"long_name: Count leading zero bits in word\n"
"description: 'Counts the number of 0''s before the first 1 starting at bit 31 and\n"
"  progressing to bit 0.\n"
"\n"
"  Accordingly, if the least-significant word is 0, the output is 32, and if the most-significant\n"
"\n"
"  bit of the word (_i.e._, bit 31) is a 1, the output is 0.\n"
"\n"
"  '\n"
"base: 64\n"
"definedBy: Zbb\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 011000000000-----001-----0011011\n"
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
"  \\ (ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\n\\nX[xd] = 31 - $signed(highest_set_bit(X[xs1][31:0]));\\n\"\n"
"sail(): \"{\\n  let rs1_val = X(rs1);\\n  result : nat = 0;\\n  done : bool = false;\\n\\\n"
"  \\  foreach (i from 31 downto 0)\\n    if not(done) then if rs1_val[i] == bitzero\\n\\\n"
"  \\                    then result = result + 1\\n                    else done = true;\\n\\\n"
"  \\  X(rd) = to_bits(sizeof(xlen), result);\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBB_CLZW_H
