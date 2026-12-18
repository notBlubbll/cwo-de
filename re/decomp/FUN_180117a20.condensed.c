// FUN_180117a20 @ 180117a20 size 161
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
undefined8
FUN_180117a20(undefined8 param_1,uint *param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  uVar2 = *param_2;
  uVar3 = param_2[4] - uVar2;
  if (((uVar3 != 0) && (uVar2 <= param_5 && param_5 - uVar2 != 0)) && (param_5 < param_2[4])) {
    fVar4 = (float)(param_5 - uVar2) / (float)uVar3;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = *(ulonglong *)(param_2 + 5);
    uVar1 = *(ulonglong *)(param_2 + 1);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar1;
    auVar6 = vsubps_avx(auVar6,auVar7);
    auVar5._0_4_ = (float)uVar1 + fVar4 * auVar6._0_4_;
    auVar5._4_4_ = (float)(uVar1 >> 0x20) + fVar4 * auVar6._4_4_;
    auVar5._8_4_ = fVar4 * auVar6._8_4_ + 0.0;
    auVar5._12_4_ = fVar4 * auVar6._12_4_ + 0.0;
    vmovlps_avx(auVar5);
  }
  FUN_180117ad0(param_1);
  return param_1;
}


