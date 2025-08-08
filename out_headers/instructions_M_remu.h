// Auto-generated from M\remu.yaml
#ifndef INSTRUCTIONS_M_REMU_H
#define INSTRUCTIONS_M_REMU_H

const char* instructions_yaml_M_remu = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: remu\n"
"long_name: Unsigned remainder\n"
"description: 'Calculate the remainder of unsigned division of xs1 by xs2, and store\n"
"  the result in xd.\n"
"\n"
"  '\n"
"definedBy: M\n"
"assembly: xd, xs1, xs2\n"
"encoding:\n"
"  match: 0000001----------111-----0110011\n"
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
"operation(): \"if (implemented?(ExtensionName::M) && (CSR[misa].M == 1'b0)) {\\n  raise\\\n"
"  \\ (ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\n\\nXReg src1 = X[xs1];\\n\\\n"
"  XReg src2 = X[xs2];\\n\\nif (src2 == 0) {\\n  # division by zero. Since RISC-V does\\\n"
"  \\ not have arithmetic exceptions, the result is defined\\n  # to be the dividend\\n\\\n"
"  \\  X[xd] = src1;\\n} else {\\n  X[xd] = src1 % src2;\\n}\\n\"\n"
"sail(): \"{\\n  if extension(\\\"M\\\") then {\\n    let rs1_val = X(rs1);\\n    let rs2_val\\\n"
"  \\ = X(rs2);\\n    let rs1_int : int = if s then signed(rs1_val) else unsigned(rs1_val);\\n\\\n"
"  \\    let rs2_int : int = if s then signed(rs2_val) else unsigned(rs2_val);\\n   \\\n"
"  \\ let r : int = if rs2_int == 0 then rs1_int else rem_round_zero(rs1_int, rs2_int);\\n\\\n"
"  \\    /* signed overflow case returns zero naturally as required due to -1 divisor\\\n"
"  \\ */\\n    X(rd) = to_bits(sizeof(xlen), r);\\n    RETIRE_SUCCESS\\n  } else {\\n  \\\n"
"  \\  handle_illegal();\\n    RETIRE_FAIL\\n  }\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_M_REMU_H
