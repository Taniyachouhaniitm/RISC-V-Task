// Auto-generated from Zbs\bext.yaml
#ifndef INSTRUCTIONS_ZBS_BEXT_H
#define INSTRUCTIONS_ZBS_BEXT_H

const char* instructions_yaml_Zbs_bext = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: bext\n"
"long_name: Single-Bit extract (Register)\n"
"description: 'Returns a single bit extracted from xs1 at the index specified in xs2.\n"
"\n"
"  The index is read from the lower log2(XLEN) bits of xs2.\n"
"\n"
"  '\n"
"definedBy: Zbs\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0100100----------101-----0110011\n"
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
"  \\ (ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\n\\nXReg index = X[xs2]\\\n"
"  \\ & (xlen() - 1);\\nX[xd] = (X[xs1] >> index) & 1;\\n\"\n"
"sail(): \"{\\n  let rs1_val = X(rs1);\\n  let rs2_val = X(rs2);\\n  let mask : xlenbits\\\n"
"  \\ = if sizeof(xlen) == 32\\n                        then zero_extend(0b1) << rs2_val[4..0]\\n\\\n"
"  \\                        else zero_extend(0b1) << rs2_val[5..0];\\n  let result :\\\n"
"  \\ xlenbits = match op {\\n    RISCV_BCLR => rs1_val & ~(mask),\\n    RISCV_BEXT =>\\\n"
"  \\ zero_extend(bool_to_bits((rs1_val & mask) != zeros())),\\n    RISCV_BINV => rs1_val\\\n"
"  \\ ^ mask,\\n    RISCV_BSET => rs1_val | mask\\n  };\\n  X(rd) = result;\\n  RETIRE_SUCCESS\\n\\\n"
"  }\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBS_BEXT_H
