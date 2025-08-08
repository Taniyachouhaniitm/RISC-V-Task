// Auto-generated from Zcb\c.mul.yaml
#ifndef INSTRUCTIONS_ZCB_C.MUL_H
#define INSTRUCTIONS_ZCB_C.MUL_H

const char* instructions_yaml_Zcb_c.mul = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: c.mul\n"
"long_name: Multiply, 16-bit encoding\n"
"description: 'Multiplies XLEN bits of the source operands from rsd'' and xs2'' and\n"
"  writes the lowest XLEN bits of the result to rsd''.\n"
"\n"
"  '\n"
"definedBy:\n"
"  allOf:\n"
"  - Zcb\n"
"  - Zmmul\n"
"assembly: xd, xs2\n"
"encoding:\n"
"  match: 100111---10---01\n"
"  variables:\n"
"  - name: xd\n"
"    location: 9-7\n"
"  - name: xs2\n"
"    location: 4-2\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"\\nif (implemented?(ExtensionName::M) && (CSR[misa].M == 1'b0)) {\\n \\\n"
"  \\ raise (ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\n\\nif (implemented?(ExtensionName::C)\\\n"
"  \\ && (CSR[misa].C == 1'b0)) {\\n  raise(ExceptionCode::IllegalInstruction, mode(),\\\n"
"  \\ $encoding);\\n}\\n\\nX[creg2reg(xd)] = X[creg2reg(xd)] * X[creg2reg(xs2)];\\n\"\n"
"sail(): \"{\\n  let result_wide = to_bits(2 * sizeof(xlen), signed(X(rsdc)) * signed(X(rs2c)));\\n\\\n"
"  \\  X(rsdc) = result_wide[(sizeof(xlen) - 1) .. 0];\\n  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_ZCB_C.MUL_H
