// Auto-generated from Zbb\sext.b.yaml
#ifndef INSTRUCTIONS_ZBB_SEXT.B_H
#define INSTRUCTIONS_ZBB_SEXT.B_H

const char* instructions_yaml_Zbb_sext.b = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: sext.b\n"
"long_name: Sign-extend byte\n"
"description: 'Sign-extends the least-significant byte in the source to XLEN by copying\n"
"  the\n"
"\n"
"  most-significant bit in the byte (i.e., bit 7) to all of the more-significant bits.\n"
"\n"
"  '\n"
"definedBy: Zbb\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 011000000100-----001-----0010011\n"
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
"  \\ {\\n  X[xd] = {{24{X[xs1][7]}}, X[xs1][7:0]};\\n} else if (xlen() == 64) {\\n  X[xd]\\\n"
"  \\ = {{56{X[xs1][7]}}, X[xs1][7:0]};\\n}\\n\"\n"
"sail(): \"{\\n  let rs1_val = X(rs1);\\n  let result : xlenbits = match op {\\n    RISCV_SEXTB\\\n"
"  \\ => sign_extend(rs1_val[7..0]),\\n    RISCV_SEXTH => sign_extend(rs1_val[15..0]),\\n\\\n"
"  \\    RISCV_ZEXTH => zero_extend(rs1_val[15..0])\\n  };\\n  X(rd) = result;\\n  RETIRE_SUCCESS\\n\\\n"
"  }\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBB_SEXT.B_H
