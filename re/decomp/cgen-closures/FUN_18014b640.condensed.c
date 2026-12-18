// FUN_18014b640 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_18014b640(longlong param_1,undefined8 param_2)

{
  int iVar1;
  float fVar2;
  undefined4 local_34;
  float local_30;
  float local_2c;
  
  iVar1 = rand();
  fVar2 = (float)(iVar1 % 100 + 0x1e);
  iVar1 = rand();
  local_30 = (float)(iVar1 % 0x41 + 0xbe);
  local_34 = 0x437f0000;
  local_2c = fVar2;
  FUN_1804526d0(param_2,*(undefined4 *)(param_1 + 0x10),&local_34);
  return;
}

 (GhidraScript)
