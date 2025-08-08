// Auto-generated from Zcmp\cm.mva01s.yaml
#ifndef INSTRUCTIONS_ZCMP_CM.MVA01S_H
#define INSTRUCTIONS_ZCMP_CM.MVA01S_H

const char* instructions_yaml_Zcmp_cm.mva01s = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: cm.mva01s\n"
"long_name: Move two s0-s7 registers into a0-a1\n"
"description: 'Moves r1s'' into a0 and r2s'' into a1. The execution is atomic, so it\n"
"  is not possible to observe state where only one of a0 or a1 have been updated.\n"
"\n"
"  The encoding uses sreg number specifiers instead of xreg number specifiers to save\n"
"  encoding space. The mapping between them is specified in the pseudo-code below.\n"
"\n"
"  '\n"
"definedBy: Zcmp\n"
"assembly: r1s, r2s\n"
"encoding:\n"
"  match: 101011---11---10\n"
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
"  \\ : {0,1,r2s[2:0]};\\nX[10] = X[xreg1];\\nX[11] = X[xreg2];\\n\"\n"
"";

#endif // INSTRUCTIONS_ZCMP_CM.MVA01S_H
