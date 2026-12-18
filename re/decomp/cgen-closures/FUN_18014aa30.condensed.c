// FUN_18014aa30 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_18014aa30(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_4 = (float)((uVar2 >> 0xf ^ uVar2) % 10);
  uVar2 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  local_8 = (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 200);
  uVar2 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_c = (float)((uVar2 >> 0xf ^ uVar2) % 0x19 + 0xe6);
  FUN_180461670(param_2,uVar1 + 0xea,&local_c);
  return;
}

 (GhidraScript)
