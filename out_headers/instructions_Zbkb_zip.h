// Auto-generated from Zbkb\zip.yaml
#ifndef INSTRUCTIONS_ZBKB_ZIP_H
#define INSTRUCTIONS_ZBKB_ZIP_H

const char* instructions_yaml_Zbkb_zip = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: zip\n"
"long_name: Bit interleave\n"
"description: 'Scatters all of the odd and even bits of a source word into the high\n"
"  and low halves\n"
"\n"
"  of a destination word. It is the inverse of the unzip instruction. This instruction\n"
"  is available only on\n"
"\n"
"  RV32.\n"
"\n"
"  '\n"
"definedBy: Zbkb\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 000010001111-----001-----0010011\n"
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
"data_independent_timing: false\n"
"base: 32\n"
"operation(): \"XReg input = X[xs1];\\nXReg output = 0;\\n\\nfor(U32 i=0; i<(xlen()/2-1);\\\n"
"  \\ i = i+1){\\n  output[2*i] = input[i];\\n  output[2*i+1] = input[i+xlen()/2];\\n}\\n\\\n"
"  \\nX[xd] = output;\\n\"\n"
"sail(): \"foreach (i from 0 to xlen/2-1) {\\n  X(rd)[2*i] = X(rs1)[i];\\n  X(rd)[2*i+1]\\\n"
"  \\ = X(rs1)[i+xlen/2];\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBKB_ZIP_H
