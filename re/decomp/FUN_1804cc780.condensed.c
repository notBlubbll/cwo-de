// FUN_1804cc780 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1804cc780 @ 1804cc780  (size 981) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1804cc780(longlong param_1,longlong param_2,uint param_3,uint param_4,float *param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [64];
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  fVar24 = *param_5;
  if ((0.0 <= fVar24) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar24 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar24,0) ^ _DAT_1804fb5f0) <= (double)param_3)) {
    if ((fVar24 <= 0.0) || ((double)param_3 + (double)fVar24 <= DAT_180501d20)) {
      uVar16 = (longlong)(fVar24 * DAT_1804fede4) + ((ulonglong)param_3 << 0x20);
      fVar24 = param_5[1];
    }
    else {
      uVar16 = 0xffffffff00000000;
      fVar24 = param_5[1];
    }
  }
  else {
    uVar16 = 0;
    fVar24 = param_5[1];
  }
  if ((0.0 <= fVar24) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar24 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar24,0) ^ _DAT_1804fb5f0) <= (double)param_4)) {
    if ((fVar24 <= 0.0) || ((double)param_4 + (double)fVar24 <= DAT_180501d20)) {
      uVar19 = (longlong)(fVar24 * DAT_1804fede4) + ((ulonglong)param_4 << 0x20);
    }
    else {
      uVar19 = 0xffffffff00000000;
    }
  }
  else {
    uVar19 = 0;
  }
  uVar17 = uVar16 - 0x1000000000;
  if (uVar16 < 0x1000000000) {
    uVar17 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x6000000);
  uVar3 = *(uint *)(param_1 + 0x6000004);
  uVar13 = (uint)(uVar17 >> 0x20);
  uVar15 = uVar13 >> 4;
  if (uVar13 >> 4 < uVar2) {
    uVar15 = uVar2;
  }
  uVar13 = *(int *)(param_1 + 0x6000008) - 1;
  if (0xffffffeeffffffff < uVar16) {
    uVar16 = 0xffffffef00000000;
  }
  uVar16 = uVar16 + 0x1000000000;
  uVar18 = (uint)(uVar16 >> 0x20);
  if (uVar18 >> 4 <= uVar13) {
    uVar13 = uVar18 >> 4;
  }
  uVar21 = uVar19 - 0x1000000000;
  if (uVar19 < 0x1000000000) {
    uVar21 = 0;
  }
  uVar18 = (uint)(uVar21 >> 0x20);
  uVar10 = uVar18 >> 4;
  if (uVar18 >> 4 < uVar3) {
    uVar10 = uVar3;
  }
  uVar12 = *(int *)(param_1 + 0x600000c) - 1;
  uVar9 = 0xffffffef00000000;
  if (uVar19 < 0xffffffef00000000) {
    uVar9 = uVar19;
  }
  uVar9 = uVar9 + 0x1000000000;
  uVar22 = (uint)(uVar9 >> 0x20);
  if (uVar22 >> 4 <= uVar12) {
    uVar12 = uVar22 >> 4;
  }
  if ((uVar13 < uVar15) || (uVar12 < uVar10)) {
    *(undefined1 (*) [16])(param_2 + 0xc) = ZEXT416(0) << 0x20;
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  else {
    uVar22 = uVar3;
    if ((ulonglong)uVar3 < uVar21 >> 0x24) {
      uVar22 = uVar18 >> 4;
    }
    uVar19 = uVar17 >> 0x24;
    if (uVar17 >> 0x24 <= (ulonglong)uVar2) {
      uVar19 = (ulonglong)uVar2;
    }
    iVar14 = (int)uVar19;
    auVar27 = ZEXT1664(ZEXT816(0) << 0x40);
    fVar24 = 0.0;
    auVar30._4_4_ = DAT_1804fef74;
    auVar30._0_4_ = DAT_1804fef74;
    auVar30._8_4_ = DAT_1804fef74;
    auVar30._12_4_ = DAT_1804fef74;
    fVar28 = 0.0;
    do {
      uVar5 = uVar19 << 0x24;
      if (uVar19 << 0x24 <= uVar17) {
        uVar5 = uVar17;
      }
      uVar20 = (ulonglong)((int)uVar19 * 0x10 + 0x10) << 0x20;
      if (uVar16 < uVar20) {
        uVar20 = uVar16;
      }
      if (uVar5 <= uVar20 && uVar20 - uVar5 != 0) {
        iVar11 = ~uVar12 + uVar10;
        uVar18 = uVar22 - uVar3;
        uVar23 = uVar22 << 4;
        do {
          uVar8 = (ulonglong)uVar23 << 0x20;
          if ((ulonglong)uVar23 << 0x20 <= uVar21) {
            uVar8 = uVar21;
          }
          uVar23 = uVar23 + 0x10;
          uVar6 = (ulonglong)uVar23 << 0x20;
          if (uVar9 < (ulonglong)uVar23 << 0x20) {
            uVar6 = uVar9;
          }
          if (uVar8 <= uVar6 && uVar6 - uVar8 != 0) {
            auVar32._8_8_ = 0;
            auVar32._0_8_ = uVar6 - uVar8;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = uVar20 - uVar5;
            lVar7 = (ulonglong)uVar18 * 0x800 + (ulonglong)((int)uVar19 - uVar2);
            fVar4 = (float)(SUB168(auVar32 * auVar26,8) << 0x20 |
                           SUB168(auVar32 * auVar26,0) >> 0x20) * DAT_1804fe4e4 * DAT_180501d28;
            fVar4 = fVar4 * fVar4;
            bVar1 = *(byte *)(param_1 + 0x14 + lVar7 * 0x18);
            if ((bVar1 & 0x40) != 0) {
              fVar28 = fVar4 + fVar28;
            }
            auVar26 = auVar27._0_16_;
            auVar32 = vshufps_avx(auVar26,auVar26,0xff);
            if ((char)bVar1 < '\0') {
              auVar32 = ZEXT416((uint)(fVar4 + auVar32._0_4_));
            }
            fVar24 = fVar24 + fVar4;
            auVar29 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 6 + lVar7 * 0x18)));
            auVar29 = vcvtdq2ps_avx(auVar29);
            auVar31._0_4_ = auVar29._0_4_ * fVar4;
            auVar31._4_4_ = auVar29._4_4_ * fVar4;
            auVar31._8_4_ = auVar29._8_4_ * fVar4;
            auVar31._12_4_ = auVar29._12_4_ * fVar4;
            auVar29 = vdivps_avx(auVar31,auVar30);
            auVar26 = vshufps_avx(auVar26,auVar26,0xe9);
            auVar25._0_4_ = auVar26._0_4_ + auVar29._0_4_;
            auVar25._4_4_ = auVar26._4_4_ + auVar29._4_4_;
            auVar25._8_4_ = auVar26._8_4_ + auVar29._8_4_;
            auVar25._12_4_ = auVar26._12_4_ + auVar29._12_4_;
            auVar26 = vmovlhps_avx(ZEXT416((uint)((float)*(ushort *)(param_1 + lVar7 * 0x18) * fVar4
                                                 + auVar27._0_4_)),auVar25);
            auVar26 = vshufps_avx(auVar26,auVar25,0xd8);
            auVar32 = vinsertps_avx(auVar26,auVar32,0x30);
            auVar27 = ZEXT1664(auVar32);
          }
          uVar18 = uVar18 + 1;
          iVar11 = iVar11 + 1;
        } while (iVar11 != 0);
      }
      uVar19 = uVar19 + 1;
    } while (((uVar13 + iVar14) - uVar15) + 1 != (int)uVar19);
    *(float *)(param_2 + 0x1c) = fVar28;
    *(undefined1 (*) [16])(param_2 + 0xc) = auVar27._0_16_;
    if (0.0 < fVar24) {
      auVar29._4_4_ = fVar24;
      auVar29._0_4_ = fVar24;
      auVar29._8_4_ = fVar24;
      auVar29._12_4_ = fVar24;
      auVar30 = vdivps_avx(auVar27._0_16_,auVar29);
      *(float *)(param_2 + 0x1c) = fVar28 / fVar24;
      *(undefined1 (*) [16])(param_2 + 0xc) = auVar30;
    }
  }
  return param_2;
}

