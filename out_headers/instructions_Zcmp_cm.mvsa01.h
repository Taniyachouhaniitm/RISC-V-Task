// Auto-generated from Zcmp\cm.mvsa01.yaml
#ifndef INSTRUCTIONS_ZCMP_CM.MVSA01_H
#define INSTRUCTIONS_ZCMP_CM.MVSA01_H

const char* instructions_yaml_Zcmp_cm.mvsa01 = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: cm.mvsa01\n"
"long_name: Move a0-a1 into two registers of s0-s7\n"
"description: 'Moves a0 into r1s'' and a1 into r2s''. r1s'' and r2s'' must be different.\n"
"\n"
"  The execution is atomic, so it is not possible to observe state where only one of\n"
"  r1s'' or r2s'' has been updated.\n"
"\n"
"  The encoding uses sreg number specifiers instead of xreg number specifiers to save\n"
"  encoding space.\n"
"\n"
"  The mapping between them is specified in the pseudo-code below.\n"
"\n"
"  '\n"
"definedBy: Zcmp\n"
"assembly: r1s, r2s\n"
"encoding:\n"
"  match: 101011---01---10\n"
"  variables:\n"
"  - name: r1s\n"
"    location: 9-7\n"
"  - name: r2s\n"
"    location: 4-2\n"
"access:\n"
"  s: always\n"
"  u: always\n"
"  vs: always\n"
"  vu: always\n"
"operation(): \"if (implemented?(ExtensionName::Zcmp) && (CSR[misa].C == 1'b0)) {\\n\\\n"
"  \\  raise(ExceptionCode::IllegalInstruction, mode(), $encoding);\\n}\\nXReg xreg1 =\\\n"
"  \\ (r1s[2:1]>0) ? {1,0,r1s[2:0]} : {0,1,r1s[2:0]};\\nXReg xreg2 = (r2s[2:1]>0) ? {1,0,r2s[2:0]}\\\n"
"  \\ : {0,1,r2s[2:0]};\\nX[xreg1] = X[10];\\nX[xreg2] = X[11];\\n\"\n"
"";

#endif // INSTRUCTIONS_ZCMP_CM.MVSA01_H
