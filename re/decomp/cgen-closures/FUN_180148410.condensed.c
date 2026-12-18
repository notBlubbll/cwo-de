// FUN_180148410 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_180148410(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar4 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar4 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar3 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar4 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar1 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar1 = (uVar1 >> 4 ^ uVar1) * 0x27d4eb2d;
  local_4 = ((float)((uVar1 >> 0xf ^ uVar1) % 999) / DAT_1804fb784) * DAT_1804fbfd0 + DAT_1804fb6e8;
  local_c = local_4 * (float)((uVar4 >> 0xf ^ uVar4) % 0x96 + 100);
  local_8 = local_4 * (float)((uVar3 >> 0xf ^ uVar3) % 100 + 0x96);
  local_4 = local_4 * (float)((uVar2 >> 0xf ^ uVar2) % 0xfa);
  FUN_180451a40(param_2,&local_c);
  return;
}

 (GhidraScript)
