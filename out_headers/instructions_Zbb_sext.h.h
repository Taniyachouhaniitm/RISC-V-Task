// Auto-generated from Zbb\sext.h.yaml
#ifndef INSTRUCTIONS_ZBB_SEXT.H_H
#define INSTRUCTIONS_ZBB_SEXT.H_H

const char* instructions_yaml_Zbb_sext.h = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: sext.h\n"
"long_name: Sign-extend halfword\n"
"description: 'Sign-extends the least-significant halfword in the source to XLEN by\n"
"  copying the\n"
"\n"
"  most-significant bit in the halfword (i.e., bit 15) to all of the more-significant\n"
"  bits.\n"
"\n"
"  '\n"
"definedBy: Zbb\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 011000000101-----001-----0010011\n"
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
"  \\ (ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\n\\nif (xlen() == 32)\\\n"
"  \\ {\\n  X[xd] = {{16{X[xs1][15]}}, X[xs1][15:0]};\\n} else if (xlen() == 64) {\\n \\\n"
"  \\ X[xd] = {{48{X[xs1][15]}}, X[xs1][15:0]};\\n}\\n\"\n"
"sail(): \"{\\n  let rs1_val = X(rs1);\\n  let result : xlenbits = match op {\\n    RISCV_SEXTB\\\n"
"  \\ => sign_extend(rs1_val[7..0]),\\n    RISCV_SEXTH => sign_extend(rs1_val[15..0]),\\n\\\n"
"  \\    RISCV_ZEXTH => zero_extend(rs1_val[15..0])\\n  };\\n  X(rd) = result;\\n  RETIRE_SUCCESS\\n\\\n"
"  }\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBB_SEXT.H_H
