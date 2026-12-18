// FUN_180451a40 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180451a40(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [32];
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = _UNK_18052f068;
  *param_1 = _DAT_18052f060;
  param_1[1] = uVar1;
  *(undefined1 (*) [32])(param_1 + 2) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 6) = ZEXT832(0) << 0x20;
  auVar2 = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 10) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0xe) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x12) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x16) = auVar2;
  auVar2 = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x1a) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x1e) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x22) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x26) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x2a) = auVar2;
  param_1[0x2e] = 0;
  memset(param_1 + 0xc002,0,0x4000);
  local_34 = 0;
  local_30 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 1);
  local_24 = 0;
  local_20 = *param_2;
  local_18 = *(undefined4 *)(param_2 + 1);
  local_14 = 0;
  FUN_180482ba0(param_1,&local_34,0,0,0,5,6,4);
  FUN_1803a62b0(param_1,1);
  return;
}
