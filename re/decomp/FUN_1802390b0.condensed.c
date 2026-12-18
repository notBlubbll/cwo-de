// FUN_1802390b0 @ 1802390b0 size 984
// decompiled 2026-12-03 from Ghidra project re\ghidra-proj\cwo025 (program execHash 574fe21b... = the c5c08b24 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802390b0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [64];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  double dVar31;
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  float fVar36;
  double local_d8;
  double local_d0;

  FUN_180201fe0();
  *(undefined1 (*) [16])(param_4 + 0xc) = ZEXT816(0) << 0x40;
  *(undefined4 *)(param_4 + 0x1c) = 0;
  dVar8 = DAT_180512f40;
  dVar7 = DAT_180512608;
  dVar25 = local_d8 + DAT_180513368;
  dVar24 = local_d8 + DAT_180513370;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_180513378;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = dVar25;
  auVar26 = vmaxsd_avx(auVar26,auVar2);
  auVar29._8_8_ = dVar24;
  auVar29._0_8_ = dVar24;
  auVar29 = vminpd_avx(auVar29,_DAT_180513380);
  auVar20._8_8_ = 0;
  auVar20._0_8_ = dVar24;
  auVar20 = vminsd_avx(auVar20,ZEXT816(0) << 0x40);
  auVar27._8_8_ = dVar25;
  auVar27._0_8_ = dVar25;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = DAT_180512608;
  auVar2 = vmaxpd_avx(auVar27,auVar30);
  auVar29 = vsubpd_avx(auVar29,auVar2);
  dVar25 = auVar29._0_8_;
  auVar2 = vcmppd_avx(ZEXT816(0) << 0x40,auVar29,1);
  uVar9 = vmovmskpd_avx(auVar2);
  if ((uVar9 & 2) == 0) {
    dVar24 = 0.0;
  }
  else {
    auVar2 = vshufpd_avx(auVar29,auVar29,1);
    dVar24 = auVar2._0_8_;
  }
  if ((uVar9 & 1) == 0) {
    dVar25 = 0.0;
  }
  dVar4 = local_d0 + DAT_180513368;
  dVar5 = local_d0 + DAT_180513370;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = auVar20._0_8_ - auVar26._0_8_;
  auVar2 = vmaxsd_avx(auVar15,ZEXT816(0) << 0x40);
  auVar19 = ZEXT1664(ZEXT816(0));
  iVar10 = -1;
  lVar11 = 100;
  fVar23 = 0.0;
  auVar28 = ZEXT864(0) << 0x40;
  fVar13 = 0.0;
  fVar14 = 0.0;
  fVar33 = 0.0;
  do {
    auVar26 = vmovshdup_avx(auVar19._0_16_);
    fVar36 = auVar26._0_4_;
    dVar6 = dVar7 * (double)iVar10;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = dVar5;
    auVar32._8_8_ = 0;
    auVar32._0_8_ = dVar7 + dVar6;
    auVar29 = vminsd_avx(auVar22,auVar32);
    auVar35._8_8_ = 0;
    auVar35._0_8_ = dVar4;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = dVar6;
    auVar26 = vmaxsd_avx(auVar35,auVar16);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = DAT_180501ef0;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = auVar29._0_8_ - auVar26._0_8_;
    auVar26 = vmaxsd_avx(auVar17,auVar3);
    dVar31 = auVar26._0_8_;
    dVar6 = dVar8 * dVar31 * auVar2._0_8_;
    fVar12 = (float)(dVar6 * dVar6);
    fVar34 = auVar19._0_4_;
    if (0.0 < fVar12) {
      if (*(char *)(param_1 + -0x54 + lVar11) == '\x0e') {
        auVar28 = ZEXT464((uint)(auVar28._0_4_ + fVar12));
      }
      fVar34 = fVar12 * *(float *)(param_1 + -0x50 + lVar11) + fVar34;
      *(float *)(param_4 + 0xc) = fVar34;
      fVar36 = fVar36 + fVar12 * *(float *)(param_1 + -0x4c + lVar11);
      *(float *)(param_4 + 0x10) = fVar36;
      fVar13 = fVar13 + fVar12 * *(float *)(param_1 + -0x48 + lVar11);
      *(float *)(param_4 + 0x14) = fVar13;
      fVar14 = fVar14 + fVar12 * *(float *)(param_1 + -0x40 + lVar11);
      *(float *)(param_4 + 0x1c) = fVar14;
      fVar23 = fVar23 + fVar12;
      fVar33 = fVar33 + fVar12 * *(float *)(param_1 + -0x44 + lVar11);
      *(float *)(param_4 + 0x18) = fVar33;
      auVar26 = vinsertps_avx(ZEXT416((uint)fVar34),ZEXT416((uint)fVar36),0x10);
      auVar19 = ZEXT1664(auVar26);
    }
    dVar6 = dVar8 * dVar31 * dVar24;
    fVar12 = (float)(dVar6 * dVar6);
    if (0.0 < fVar12) {
      if (*(char *)(param_1 + -0x34 + lVar11) == '\x0e') {
        auVar28 = ZEXT464((uint)(auVar28._0_4_ + fVar12));
      }
      fVar34 = fVar34 + fVar12 * *(float *)(param_1 + -0x30 + lVar11);
      *(float *)(param_4 + 0xc) = fVar34;
      fVar36 = fVar36 + fVar12 * *(float *)(param_1 + -0x2c + lVar11);
      *(float *)(param_4 + 0x10) = fVar36;
      fVar13 = fVar13 + fVar12 * *(float *)(param_1 + -0x28 + lVar11);
      *(float *)(param_4 + 0x14) = fVar13;
      fVar14 = fVar14 + fVar12 * *(float *)(param_1 + -0x20 + lVar11);
      *(float *)(param_4 + 0x1c) = fVar14;
      fVar23 = fVar23 + fVar12;
      fVar33 = fVar33 + fVar12 * *(float *)(param_1 + -0x24 + lVar11);
      *(float *)(param_4 + 0x18) = fVar33;
      auVar26 = vinsertps_avx(ZEXT416((uint)fVar34),ZEXT416((uint)fVar36),0x10);
      auVar19 = ZEXT1664(auVar26);
    }
    dVar6 = dVar8 * dVar31 * dVar25;
    fVar12 = (float)(dVar6 * dVar6);
    if (0.0 < fVar12) {
      if (*(char *)(param_1 + -0x14 + lVar11) == '\x0e') {
        auVar28 = ZEXT464((uint)(auVar28._0_4_ + fVar12));
      }
      fVar34 = fVar34 + fVar12 * *(float *)(param_1 + -0x10 + lVar11);
      *(float *)(param_4 + 0xc) = fVar34;
      fVar36 = fVar12 * *(float *)(param_1 + -0xc + lVar11) + fVar36;
      *(float *)(param_4 + 0x10) = fVar36;
      fVar13 = fVar12 * *(float *)(param_1 + -8 + lVar11) + fVar13;
      *(float *)(param_4 + 0x14) = fVar13;
      fVar14 = fVar12 * *(float *)(param_1 + lVar11) + fVar14;
      *(float *)(param_4 + 0x1c) = fVar14;
      fVar23 = fVar23 + fVar12;
      fVar33 = fVar12 * *(float *)(param_1 + -4 + lVar11) + fVar33;
      *(float *)(param_4 + 0x18) = fVar33;
      auVar26 = vinsertps_avx(ZEXT416((uint)fVar34),ZEXT416((uint)fVar36),0x10);
      auVar19 = ZEXT1664(auVar26);
    }
    iVar10 = iVar10 + 1;
    lVar11 = lVar11 + 0x60;
  } while (lVar11 != 0x184);
  fVar14 = DAT_1804fe550;
  if (0.0 < fVar23) {
    auVar21._4_4_ = fVar23;
    auVar21._0_4_ = fVar23;
    auVar21._8_4_ = fVar23;
    auVar21._12_4_ = fVar23;
    auVar2 = vdivps_avx(auVar19._0_16_,auVar21);
    uVar1 = vmovlps_avx(auVar2);
    *(undefined8 *)(param_4 + 0xc) = uVar1;
    *(float *)(param_4 + 0x14) = fVar13 / fVar23;
    auVar18._0_4_ = auVar28._0_4_ / fVar23;
    auVar18._4_12_ = auVar28._4_12_;
    auVar26 = vminss_avx(ZEXT416(DAT_1804fb290),auVar18);
    auVar2 = vcmpss_avx(auVar18,ZEXT416(0) << 0x20,1);
    auVar2 = vandnps_avx(auVar2,auVar26);
    fVar14 = auVar2._0_4_;
    fVar13 = powf(fVar14,DAT_1804fbfc8);
    fVar14 = (fVar13 - fVar14) * DAT_1804fe704 + *(float *)(param_4 + 0xc);
  }
  *(float *)(param_4 + 0xc) = fVar14;
  return;
}
