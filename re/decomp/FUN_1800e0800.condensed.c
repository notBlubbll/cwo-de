// FUN_1800e0800 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1800e0800 @ 1800e0800  (size 650) === (GhidraScript)  
INFO  DecompCreate.java> 
undefined8 *
FUN_1800e0800(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             float param_5,uint param_6,uint param_7,undefined4 param_8,undefined4 param_9,
             float param_10)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 local_c8 [8];
  float local_c0;
  undefined1 local_b8 [8];
  float local_b0;
  
  auVar6 = vcmpps_avx(ZEXT416(param_7),ZEXT416((uint)DAT_1804fb6e8),1);
  auVar2 = vcmpps_avx(ZEXT416(param_6),ZEXT416(DAT_1804fe518),1);
  auVar6 = vandps_avx(auVar2,auVar6);
  bVar3 = auVar6[0] & DAT_1804fe5a0 < param_5;
  fVar11 = DAT_1804fe550;
  if (bVar3 == 0) {
    fVar11 = 0.0;
  }
  cVar4 = bVar3 * '\x04' + '\x05';
  if (param_10 <= fVar11) {
    FUN_1800e0a90(param_1);
    *(char *)((longlong)param_1 + 0xc) = cVar4;
    return param_1;
  }
  if (bVar3 == 0) {
    if (param_10 < DAT_1804fe628) {
LAB_1800e0955:
      fVar7 = DAT_1804fe550;
      if (bVar3 == 0) {
        fVar7 = DAT_1804fe628;
      }
      fVar7 = (param_10 - fVar11) / fVar7;
      cVar5 = '\x06';
      if (fVar7 < DAT_1804fb6e8) {
        cVar5 = cVar4;
      }
      FUN_1800e1d90(local_b8);
      fVar11 = fVar7 * local_b0;
      fVar12 = DAT_1804fb290 - fVar7;
      fVar8 = fVar7 * local_b8._0_4_;
      fVar9 = fVar7 * local_b8._4_4_;
      fVar10 = fVar7 * 0.0;
      fVar7 = fVar7 * 0.0;
      FUN_1800e0a90(local_c8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      auVar6._0_4_ = fVar8 + fVar12 * local_c8._0_4_;
      auVar6._4_4_ = fVar9 + fVar12 * local_c8._4_4_;
      auVar6._8_4_ = fVar10 + fVar12 * 0.0;
      auVar6._12_4_ = fVar7 + fVar12 * 0.0;
      uVar1 = vmovlps_avx(auVar6);
      *param_1 = uVar1;
      *(float *)(param_1 + 1) = fVar11 + fVar12 * local_c0;
      *(char *)((longlong)param_1 + 0xc) = cVar5;
      return param_1;
    }
  }
  else if (param_10 < DAT_1804fb340) goto LAB_1800e0955;
  FUN_1800e1d90(param_1);
  *(undefined1 *)((longlong)param_1 + 0xc) = 6;
  return param_1;
}

