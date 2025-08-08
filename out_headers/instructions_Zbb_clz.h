// Auto-generated from Zbb\clz.yaml
#ifndef INSTRUCTIONS_ZBB_CLZ_H
#define INSTRUCTIONS_ZBB_CLZ_H

const char* instructions_yaml_Zbb_clz = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: clz\n"
"long_name: Count leading zero bits\n"
"description: 'Counts the number of 0''s before the first 1,\n"
"\n"
"  starting at the most-significant bit (i.e., XLEN-1) and progressing to bit 0.\n"
"\n"
"  Accordingly, if the input is 0, the output is XLEN, and if the most-significant\n"
"\n"
"  bit of the input is a 1, the output is 0.\n"
"\n"
"  '\n"
"definedBy: Zbb\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 011000000000-----001-----0010011\n"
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
"  \\ (ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\n\\nX[xd] = (xlen()\\\n"
"  \\ - 1) - $signed(highest_set_bit(X[xs1]));\\n\"\n"
"sail(): \"{\\n  let rs1_val = X(rs1);\\n  result : nat = 0;\\n  done : bool = false;\\n\\\n"
"  \\  foreach (i from (sizeof(xlen) - 1) downto 0)\\n    if not(done) then if rs1_val[i]\\\n"
"  \\ == bitzero\\n                    then result = result + 1\\n                   \\\n"
"  \\ else done = true;\\n  X(rd) = to_bits(sizeof(xlen), result);\\n  RETIRE_SUCCESS\\n\\\n"
"  }\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBB_CLZ_H
