// Auto-generated from Zcb\c.zext.h.yaml
#ifndef INSTRUCTIONS_ZCB_C.ZEXT.H_H
#define INSTRUCTIONS_ZCB_C.ZEXT.H_H

const char* instructions_yaml_Zcb_c.zext.h = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.zext.h\n"
"long_name: Zero-extend halfword, 16-bit encoding\n"
"description: 'Takes a single source/destination operand.\n"
"\n"
"  This instruction zero-extends the least-significant halfword of the source to XLEN\n"
"  by inserting\n"
"\n"
"  0''s into all of the bits more significant than 15.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - Zcb\n"
"  - Zbb\n"
"assembly: xd\n"
"encoding:\n"
"  match: 100111---1101001\n"
"  variables:\n"
"  - name: xd\n"
"    location: 9-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"\\nif (implemented?(ExtensionName::B) && (CSR[misa].B == 1'b0)) {\\n \\\n"
"  \\ raise (ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\n\\nif (implemented?(ExtensionName::C)\\\n"
"  \\ && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction, mode(),\\\n"
"  \\ $encoding);\\n}\\n\\nX[creg2reg(xd)] = X[creg2reg(xd)][15:0];\\n\"\n"
"sail(): \"{\\n  let rs1_val = X(rsdc);\\n  let result : xlenbits = match op {\\n    RISCV_SEXTB\\\n"
"  \\ => sign_extend(rs1_val[7..0]),\\n    RISCV_SEXTH => sign_extend(rs1_val[15..0]),\\n\\\n"
"  \\    RISCV_ZEXTB => zero_extend(rs1_val[7..0]),\\n    RISCV_ZEXTH => zero_extend(rs1_val[15..0]),\\n\\\n"
"  \\    RISCV_ZEXTW => zero_extend(rs1_val[31..0])\\n  };\\n  X(rsdc) = result;\\n  RETIRE_SUCCESS\\n\\\n"
"  }\\n\"\n"
"";

#endif // INSTRUCTIONS_ZCB_C.ZEXT.H_H
