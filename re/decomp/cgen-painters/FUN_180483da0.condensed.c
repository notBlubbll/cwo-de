// FUN_180483da0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_180483da0(int *param_1,undefined8 *param_2,int param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  undefined1 auVar7 [16];
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  iVar3 = *param_1;
  iVar6 = param_1[4] - iVar3;
  if ((iVar6 == 0) || (param_5 - iVar3 == 0 || param_5 < iVar3)) {
    if (param_1[8] != 1) {
      param_1 = param_1 + 1;
LAB_180483f48:
      *(int *)(param_2 + 1) = param_1[2];
      *param_2 = *(undefined8 *)param_1;
      return;
    }
    uVar5 = param_5 * 0x26254a26 + param_4 * 0x27d4eb2f + param_3 * 0x165667b1;
    uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
    fVar4 = (float)((uVar5 >> 0x10 ^ uVar5) % 999) * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
    fVar8 = fVar4 * (float)param_1[3];
    uVar2 = *(undefined8 *)(param_1 + 1);
  }
  else {
    if (param_5 < param_1[4]) {
      fVar8 = (float)(param_5 - iVar3) / (float)iVar6;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = *(ulonglong *)(param_1 + 5);
      uVar1 = *(ulonglong *)(param_1 + 1);
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar1;
      auVar9 = vsubps_avx(auVar9,auVar10);
      auVar7._0_4_ = (float)uVar1 + fVar8 * auVar9._0_4_;
      auVar7._4_4_ = (float)(uVar1 >> 0x20) + fVar8 * auVar9._4_4_;
      auVar7._8_4_ = fVar8 * auVar9._8_4_ + 0.0;
      auVar7._12_4_ = fVar8 * auVar9._12_4_ + 0.0;
      fVar8 = (float)param_1[3] + fVar8 * ((float)param_1[7] - (float)param_1[3]);
      if (param_1[8] == 1) {
        uVar5 = param_5 * 0x26254a26 + param_4 * 0x27d4eb2f + param_3 * 0x165667b1;
        uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
        fVar4 = (float)((uVar5 >> 0x10 ^ uVar5) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                DAT_180502304;
        fVar8 = fVar4 * fVar8;
        auVar7._0_4_ = fVar4 * auVar7._0_4_;
        auVar7._4_4_ = fVar4 * auVar7._4_4_;
        auVar7._8_4_ = fVar4 * auVar7._8_4_;
        auVar7._12_4_ = fVar4 * auVar7._12_4_;
      }
      goto LAB_180483f38;
    }
    if (param_1[8] != 1) {
      param_1 = param_1 + 5;
      goto LAB_180483f48;
    }
    uVar5 = param_5 * 0x26254a26 + param_4 * 0x27d4eb2f + param_3 * 0x165667b1;
    uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
    fVar4 = (float)((uVar5 >> 0x10 ^ uVar5) % 999) * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
    fVar8 = fVar4 * (float)param_1[7];
    uVar2 = *(undefined8 *)(param_1 + 5);
  }
  auVar7._0_4_ = fVar4 * (float)uVar2;
  auVar7._4_4_ = fVar4 * (float)((ulonglong)uVar2 >> 0x20);
  auVar7._8_4_ = fVar4 * 0.0;
  auVar7._12_4_ = fVar4 * 0.0;
LAB_180483f38:
  uVar2 = vmovlps_avx(auVar7);
  *param_2 = uVar2;
  *(float *)(param_2 + 1) = fVar8;
  return;
}
