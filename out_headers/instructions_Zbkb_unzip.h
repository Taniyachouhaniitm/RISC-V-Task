// Auto-generated from Zbkb\unzip.yaml
#ifndef INSTRUCTIONS_ZBKB_UNZIP_H
#define INSTRUCTIONS_ZBKB_UNZIP_H

const char* instructions_yaml_Zbkb_unzip = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: unzip\n"
"long_name: Bit deinterleave\n"
"description: 'Gathers bits from the high and low halves of the source word into odd/even\n"
"  bit\n"
"\n"
"  positions in the destination word. It is the inverse of the zip instruction. This\n"
"  instruction is\n"
"\n"
"  available only on RV32.\n"
"\n"
"  '\n"
"definedBy: Zbkb\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 000010001111-----101-----0010011\n"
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
"  \\ i = i+1) {\\n  output[i] = input[2*i];\\n  output[i+xlen()/2] = input[2*i+1];\\n\\\n"
"  }\\n\\nX[xd] = output;\\n\"\n"
"sail(): \"foreach (i from 0 to xlen/2-1) {\\n  X(rd)[i] = X(rs1)[2*i];\\n  X(rd)[i+xlen/2]\\\n"
"  \\ = X(rs1)[2*i+1];\\n}\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBKB_UNZIP_H
