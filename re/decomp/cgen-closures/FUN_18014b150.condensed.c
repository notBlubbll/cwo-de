// FUN_18014b150 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_18014b150(longlong param_1,undefined8 param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float local_44;
  float local_40;
  float local_3c;
  
  iVar1 = rand();
  fVar2 = (float)(iVar1 % 0x32 + 0x32);
  iVar1 = rand();
  fVar3 = (float)(iVar1 % 0x32 + 0x50);
  iVar1 = rand();
  local_44 = (float)(iVar1 % 0x37 + 200);
  local_40 = fVar3;
  local_3c = fVar2;
  FUN_180456510(param_2,*(int *)(param_1 + 0x10) + 0xc823,&local_44);
  return;
}

 (GhidraScript)
