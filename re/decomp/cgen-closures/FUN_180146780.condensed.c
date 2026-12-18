// FUN_180146780 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_180146780(longlong param_1,undefined8 param_2)

{
  bool bVar1;
  undefined8 local_10;
  undefined4 local_8;
  
  local_10 = DAT_18050b9d0;
  local_8 = 0x43660000;
  bVar1 = *(int *)(param_1 + 8) == 0x82;
  FUN_1803c86b0(param_2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),bVar1 | 2,
                &local_10,bVar1,*(undefined1 *)(param_1 + 0x18));
  return;
}

 (GhidraScript)
