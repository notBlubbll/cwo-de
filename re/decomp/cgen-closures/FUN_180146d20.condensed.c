// FUN_180146d20 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180146d20(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 in_ZMM1 [64];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar2 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar3 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  auVar4._0_4_ = (float)((uVar3 >> 0xf ^ uVar3) % 200 + 10);
  auVar4._4_12_ = in_ZMM1._4_12_;
  uVar3 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  local_8 = ((float)((uVar3 >> 0xf ^ uVar3) % 999) / DAT_1804fb784) * DAT_1804fbfd0 + DAT_1804fb6e8;
  auVar4 = vblendps_avx(auVar4,_DAT_18050b9e0,0xe);
  auVar5._0_4_ = local_8 * auVar4._0_4_;
  auVar5._4_4_ = local_8 * auVar4._4_4_;
  auVar5._8_4_ = local_8 * auVar4._8_4_;
  auVar5._12_4_ = local_8 * auVar4._12_4_;
  local_10 = vmovlps_avx(auVar5);
  local_8 = local_8 * (float)((uVar2 >> 0xf ^ uVar2) % 200 + 10);
  FUN_1803ec1b0(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_10,
                (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
  return;
}

 (GhidraScript)
