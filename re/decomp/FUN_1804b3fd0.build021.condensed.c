// BUILD 0.2.1 (sha256 bc312b19...), NOT the 0.2.5 target. Reference twin only.
// FUN_1804b3fd0 @ 1804b3fd0 size 981  (0.2.1 build; decompiled 2026-12-03 from Ghidra project re\cwo-v1143.rep)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32]
FUN_1804b3fd0(longlong param_1,undefined1 (*param_2) [32],uint param_3,uint param_4,float *param_5)

{
  undefined8 uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  undefined1 auVar7 [32];
  uint uVar8;
  float fVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  uint uVar26;
  ulonglong uVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [32];
  undefined1 local_6a;
  undefined1 local_69;
  uint local_68;
  int local_64;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  undefined1 auVar31 [32];

  *(undefined8 *)*param_2 = 0;
  *(undefined8 *)(*param_2 + 8) = 0;
  *(undefined8 *)(*param_2 + 0x10) = 0;
  *(undefined8 *)(*param_2 + 0x18) = 0;
  *(undefined8 *)param_2[1] = 0;
  fVar9 = DAT_1804e7bd8;
  fVar5 = DAT_1804e44c0;
  fVar28 = *param_5;
  if ((0.0 <= fVar28) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar28 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar28,0) ^ _DAT_1804e15f0) <= (double)param_3)) {
    if ((fVar28 <= 0.0) || ((double)param_3 + (double)fVar28 <= DAT_1804e7bd0)) {
      local_48 = (longlong)(fVar28 * DAT_1804e4dc4) + ((ulonglong)param_3 << 0x20);
    }
    else {
      local_48 = 0xffffffff00000000;
    }
  }
  else {
    local_48 = 0;
  }
  fVar28 = param_5[1];
  if ((0.0 <= fVar28) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar28 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar28,0) ^ _DAT_1804e15f0) <= (double)param_4)) {
    if ((fVar28 <= 0.0) || ((double)param_4 + (double)fVar28 <= DAT_1804e7bd0)) {
      local_50 = (longlong)(fVar28 * DAT_1804e4dc4) + ((ulonglong)param_4 << 0x20);
    }
    else {
      local_50 = 0xffffffff00000000;
    }
  }
  else {
    local_50 = 0;
  }
  uVar20 = local_48 - 0x1000000000;
  if (local_48 < 0x1000000000) {
    uVar20 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x6000000);
  local_60 = (ulonglong)uVar2;
  uVar22 = *(uint *)(param_1 + 0x6000004);
  uVar16 = (uint)(uVar20 >> 0x20);
  uVar19 = uVar16 >> 4;
  if (uVar16 >> 4 < uVar2) {
    uVar19 = uVar2;
  }
  uVar16 = *(int *)(param_1 + 0x6000008) - 1;
  uVar21 = local_48;
  if (0xffffffeeffffffff < local_48) {
    uVar21 = 0xffffffef00000000;
  }
  uVar21 = uVar21 + 0x1000000000;
  uVar8 = (uint)(uVar21 >> 0x20);
  if (uVar8 >> 4 <= uVar16) {
    uVar16 = uVar8 >> 4;
  }
  uVar25 = local_50 - 0x1000000000;
  if (local_50 < 0x1000000000) {
    uVar25 = 0;
  }
  uVar8 = (uint)(uVar25 >> 0x20);
  uVar14 = uVar8 >> 4;
  if (uVar8 >> 4 < uVar22) {
    uVar14 = uVar22;
  }
  uVar23 = *(int *)(param_1 + 0x600000c) - 1;
  uVar13 = 0xffffffef00000000;
  if (local_50 < 0xffffffef00000000) {
    uVar13 = local_50;
  }
  uVar13 = uVar13 + 0x1000000000;
  uVar26 = (uint)(uVar13 >> 0x20);
  if (uVar26 >> 4 <= uVar23) {
    uVar23 = uVar26 >> 4;
  }
  if ((uVar19 <= uVar16) && (uVar14 <= uVar23)) {
    uVar26 = uVar22;
    if ((ulonglong)uVar22 < uVar25 >> 0x24) {
      uVar26 = uVar8 >> 4;
    }
    uVar18 = uVar20 >> 0x24;
    if (uVar20 >> 0x24 <= local_60) {
      uVar18 = local_60;
    }
    iVar17 = (int)uVar18;
    local_68 = uVar26 - uVar22;
    local_58 = (ulonglong)(uVar26 << 4);
    local_64 = ~uVar23 + uVar14;
    fVar28 = 0.0;
    do {
      uVar10 = uVar18 << 0x24;
      if (uVar18 << 0x24 <= uVar20) {
        uVar10 = uVar20;
      }
      uVar24 = (ulonglong)((int)uVar18 * 0x10 + 0x10) << 0x20;
      if (uVar21 < uVar24) {
        uVar24 = uVar21;
      }
      if (uVar10 <= uVar24 && uVar24 - uVar10 != 0) {
        uVar27 = local_58;
        iVar15 = local_64;
        uVar22 = local_68;
        do {
          uVar11 = uVar27 << 0x20;
          if (uVar27 << 0x20 <= uVar25) {
            uVar11 = uVar25;
          }
          uVar27 = (ulonglong)((int)uVar27 + 0x10);
          uVar12 = uVar27 << 0x20;
          if (uVar13 < uVar27 << 0x20) {
            uVar12 = uVar13;
          }
          if (uVar11 <= uVar12 && uVar12 - uVar11 != 0) {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar12 - uVar11;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar24 - uVar10;
            fVar6 = (float)(SUB168(auVar3 * auVar4,8) << 0x20 | SUB168(auVar3 * auVar4,0) >> 0x20) *
                    fVar5 * fVar9;
            fVar6 = fVar6 * fVar6;
            fVar28 = fVar28 + fVar6;
            uVar11 = (ulonglong)
                     *(byte *)(param_1 + 0xd +
                              ((ulonglong)uVar22 * 0x800 + (ulonglong)((int)uVar18 - uVar2)) * 0x18)
            ;
            *(float *)(*param_2 + uVar11 * 4) = fVar6 + *(float *)(*param_2 + uVar11 * 4);
          }
          uVar22 = uVar22 + 1;
          iVar15 = iVar15 + 1;
        } while (iVar15 != 0);
      }
      uVar18 = uVar18 + 1;
    } while (((uVar16 + iVar17) - uVar19) + 1 != (int)uVar18);
    if (0.0 < fVar28) {
      auVar29._4_4_ = fVar28;
      auVar29._0_4_ = fVar28;
      auVar29._8_4_ = fVar28;
      auVar29._12_4_ = fVar28;
      auVar31._16_4_ = fVar28;
      auVar31._0_16_ = auVar29;
      auVar31._20_4_ = fVar28;
      auVar31._24_4_ = fVar28;
      auVar31._28_4_ = fVar28;
      auVar31 = vdivps_avx(*param_2,auVar31);
      *param_2 = auVar31;
      auVar32._8_8_ = 0;
      auVar32._0_8_ = *(ulonglong *)param_2[1];
      auVar3 = vdivps_avx(auVar32,auVar29);
      uVar1 = vmovlps_avx(auVar3);
      *(undefined8 *)param_2[1] = uVar1;
    }
  }
  fVar28 = (float)FUN_1804b9780(param_1,&local_48,&local_50,&local_6a,&local_69);
  if (0.0 < fVar28) {
    uVar1 = *(undefined8 *)(*param_2 + 8);
    fVar5 = (float)uVar1 + *(float *)(*param_2 + 0xc);
    if ((0.0 < fVar5) && (fVar5 < DAT_1804e1290)) {
      auVar3 = vminss_avx(ZEXT416((uint)(fVar28 * DAT_1804e7bdc + fVar5)),
                          ZEXT416((uint)DAT_1804e1290));
      auVar3 = vinsertps_avx(ZEXT416((uint)(DAT_1804e1290 - auVar3._0_4_)),auVar3,0x10);
      auVar4 = vinsertps_avx(ZEXT416((uint)(DAT_1804e1290 - fVar5)),ZEXT416((uint)fVar5),0x10);
      auVar3 = vdivps_avx(auVar3,auVar4);
      auVar4 = vshufps_avx(auVar3,auVar3,0x50);
      auVar7 = vpermpd_avx2(ZEXT1632(auVar4),4);
      auVar33._8_8_ = uVar1;
      auVar33._0_8_ = uVar1;
      auVar33._16_16_ = *(undefined1 (*) [16])(*param_2 + 0x10);
      uVar1 = *(undefined8 *)param_2[1];
      auVar31 = vblendps_avx(auVar33,ZEXT832(*(ulonglong *)*param_2),3);
      *(float *)*param_2 = auVar31._0_4_ * auVar7._0_4_;
      *(float *)(*param_2 + 4) = auVar31._4_4_ * auVar7._4_4_;
      *(float *)(*param_2 + 8) = auVar31._8_4_ * auVar7._8_4_;
      *(float *)(*param_2 + 0xc) = auVar31._12_4_ * auVar7._12_4_;
      *(float *)(*param_2 + 0x10) = auVar31._16_4_ * auVar7._16_4_;
      *(float *)(*param_2 + 0x14) = auVar31._20_4_ * auVar7._20_4_;
      *(float *)(*param_2 + 0x18) = auVar31._24_4_ * auVar7._24_4_;
      *(int *)(*param_2 + 0x1c) = auVar31._28_4_;
      fVar28 = auVar3._0_4_;
      auVar30._0_4_ = fVar28 * (float)uVar1;
      auVar30._4_4_ = fVar28 * (float)((ulonglong)uVar1 >> 0x20);
      auVar30._8_4_ = fVar28 * 0.0;
      auVar30._12_4_ = fVar28 * 0.0;
      uVar1 = vmovlps_avx(auVar30);
      *(undefined8 *)param_2[1] = uVar1;
    }
  }
  return param_2;
}
