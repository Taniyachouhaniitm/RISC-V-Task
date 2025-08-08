// Auto-generated from Zbkb\brev8.yaml
#ifndef INSTRUCTIONS_ZBKB_BREV8_H
#define INSTRUCTIONS_ZBKB_BREV8_H

const char* instructions_yaml_Zbkb_brev8 = 
"$schema: inst_schema.json#\n"
"kind: instruction\n"
"name: brev8\n"
"long_name: Reverse bits in bytes\n"
"description: 'Reverses the order of the bits in every byte of a register.\n"
"\n"
"  '\n"
"definedBy: Zbkb\n"
"assembly: xd, xs1\n"
"encoding:\n"
"  match: 011010000111-----101-----0010011\n"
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
"operation(): \"XReg input = X[xs1];\\nXReg output = 0;\\n\\nfor(U32 i=0; i<(xlen()-8);\\\n"
"  \\ i = i+8) {\\n  for(U32 j=0; j<8; j = j+1) {\\n    output[(i*8)+(7-j)] = input[(i*8)+j];\\n\\\n"
"  \\  }\\n}\\n\\nX[xd] = output;\\n\"\n"
"sail(): \"result : xlenbits = EXTZ(0b0);\\nforeach (i from 0 to sizeof(xlen) by 8) {\\n\\\n"
"  \\  result[i+7..i] = reverse_bits_in_byte(X(rs1)[i+7..i]);\\n};\\nX(rd) = result;\\n\"\n"
"";

#endif // INSTRUCTIONS_ZBKB_BREV8_H
