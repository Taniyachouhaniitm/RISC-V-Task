// Auto-generated from I\addiw.yaml
#ifndef INSTRUCTIONS_I_ADDIW_H
#define INSTRUCTIONS_I_ADDIW_H

const char* instructions_yaml_I_addiw = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: addiw\n"
"long_name: Add immediate word\n"
"description: Add an immediate to the 32-bit value in xs1, and store the sign extended\n"
"  result in xd\n"
"definedBy: I\n"
"base: 64\n"
"assembly: xd, xs1, imm\n"
"encoding:\n"
"  match: '-----------------000-----0011011'\n"
"  variables:\n"
"  - name: imm\n"
"    location: 31-20\n"
"  - name: xs1\n"
"    location: 19-15\n"
"  - name: xd\n"
"    location: 11-7\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"data_independent_timing: true\n"
"pseudoinstructions:\n"
"- when: imm == 0\n"
"  to: sext.w xd,xs1\n"
"operation(): 'XReg operand = sext(X[xs1], 31);\n"
"\n"
"  X[xd] = sext(operand + imm, 31);\n"
"\n"
"  '\n"
"sail(): \"{\\n  let result : xlenbits = sign_extend(imm) + X(xs1);\\n  X(xd) = sign_extend(result[31..0]);\\n\\\n"
"  \\  RETIRE_SUCCESS\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_I_ADDIW_H
