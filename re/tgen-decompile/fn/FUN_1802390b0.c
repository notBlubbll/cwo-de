// FUN_1802390b0 @ 1802390b0 size 984\n// from decomp-zone-column.txt\n=== (GhidraScript)  

INFO  DecompTargets.java> 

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

  double dVar9;

  uint uVar10;

  int iVar11;

  longlong lVar12;

  float fVar13;

  undefined1 auVar14 [16];

  undefined1 auVar15 [16];

  undefined1 auVar16 [16];

  undefined1 auVar17 [16];

  undefined1 auVar18 [64];

  undefined1 auVar19 [16];

  undefined1 auVar20 [16];

  undefined1 auVar21 [16];

  float fVar22;

  float fVar23;

  double dVar24;

  undefined1 auVar25 [16];

  undefined1 auVar26 [16];

  undefined1 auVar27 [64];

  undefined1 auVar28 [16];

  undefined1 auVar29 [16];

  double dVar30;

  undefined1 auVar31 [16];

  float fVar32;

  float fVar33;

  float fVar34;

  undefined1 auVar35 [16];

  float fVar36;

  double local_d8;

  double local_d0;

  

  FUN_180201fe0();

  *(undefined1 (*) [16])(param_4 + 0xc) = ZEXT816(0);

  *(undefined4 *)(param_4 + 0x1c) = 0;

  dVar9 = DAT_180512f40;

  dVar8 = DAT_180512608;

  dVar24 = local_d8 + DAT_180513368;

  dVar4 = local_d8 + DAT_180513370;

  auVar2._8_8_ = 0;

  auVar2._0_8_ = DAT_180513378;

  auVar25._8_8_ = 0;

  auVar25._0_8_ = dVar24;

  auVar25 = vmaxsd_avx(auVar25,auVar2);

  auVar28._8_8_ = dVar4;

  auVar28._0_8_ = dVar4;

  auVar28 = vminpd_avx(auVar28,_DAT_180513380);

  auVar19._8_8_ = 0;

  auVar19._0_8_ = dVar4;

  auVar19 = vminsd_avx(auVar19,ZEXT816(0));

  auVar26._8_8_ = dVar24;

  auVar26._0_8_ = dVar24;

  auVar29._8_8_ = 0;

  auVar29._0_8_ = DAT_180512608;

  auVar2 = vmaxpd_avx(auVar26,auVar29);

  auVar28 = vsubpd_avx(auVar28,auVar2);

  dVar24 = auVar28._0_8_;

  auVar2 = vcmppd_avx(ZEXT816(0),auVar28,1);

  uVar10 = vmovmskpd_avx(auVar2);

  if ((uVar10 & 2) == 0) {

    dVar4 = 0.0;

  }

  else {

    auVar2 = vshufpd_avx(auVar28,auVar28,1);

    dVar4 = auVar2._0_8_;

  }

  if ((uVar10 & 1) == 0) {

    dVar24 = 0.0;

  }

  dVar5 = local_d0 + DAT_180513368;

  dVar6 = local_d0 + DAT_180513370;

  auVar14._8_8_ = 0;

  auVar14._0_8_ = auVar19._0_8_ - auVar25._0_8_;

  auVar2 = vmaxsd_avx(auVar14,ZEXT816(0));

  auVar18 = ZEXT864(0);

  iVar11 = -1;

  lVar12 = 100;

  fVar22 = 0.0;

  auVar27 = ZEXT864(0);

  fVar23 = 0.0;

  fVar32 = 0.0;

  fVar33 = 0.0;

  do {

    auVar25 = vmovshdup_avx(auVar18._0_16_);

    fVar36 = auVar25._0_4_;

    dVar7 = dVar8 * (double)iVar11;

    auVar21._8_8_ = 0;

    auVar21._0_8_ = dVar6;

    auVar31._8_8_ = 0;

    auVar31._0_8_ = dVar8 + dVar7;

    auVar28 = vminsd_avx(auVar21,auVar31);

    auVar35._8_8_ = 0;

    auVar35._0_8_ = dVar5;

    auVar15._8_8_ = 0;

    auVar15._0_8_ = dVar7;

    auVar25 = vmaxsd_avx(auVar35,auVar15);

    auVar3._8_8_ = 0;

    auVar3._0_8_ = DAT_180501ef0;

    auVar16._8_8_ = 0;

    auVar16._0_8_ = auVar28._0_8_ - auVar25._0_8_;

    auVar25 = vmaxsd_avx(auVar16,auVar3);

    dVar30 = auVar25._0_8_;

    dVar7 = dVar9 * dVar30 * auVar2._0_8_;

    fVar13 = (float)(dVar7 * dVar7);

    fVar34 = auVar18._0_4_;

    if (0.0 < fVar13) {

      if (*(char *)(param_1 + -0x54 + lVar12) == '\x0e') {

        auVar27 = ZEXT464((uint)(auVar27._0_4_ + fVar13));

      }

      fVar34 = fVar13 * *(float *)(param_1 + -0x50 + lVar12) + fVar34;

      *(float *)(param_4 + 0xc) = fVar34;

      fVar36 = fVar36 + fVar13 * *(float *)(param_1 + -0x4c + lVar12);

      *(float *)(param_4 + 0x10) = fVar36;

      fVar23 = fVar23 + fVar13 * *(float *)(param_1 + -0x48 + lVar12);

      *(float *)(param_4 + 0x14) = fVar23;

      fVar32 = fVar32 + fVar13 * *(float *)(param_1 + -0x40 + lVar12);

      *(float *)(param_4 + 0x1c) = fVar32;

      fVar22 = fVar22 + fVar13;

      fVar33 = fVar33 + fVar13 * *(float *)(param_1 + -0x44 + lVar12);

      *(float *)(param_4 + 0x18) = fVar33;

      auVar25 = vinsertps_avx(ZEXT416((uint)fVar34),ZEXT416((uint)fVar36),0x10);

      auVar18 = ZEXT1664(auVar25);

    }

    dVar7 = dVar9 * dVar30 * dVar4;

    fVar13 = (float)(dVar7 * dVar7);

    if (0.0 < fVar13) {

      if (*(char *)(param_1 + -0x34 + lVar12) == '\x0e') {

        auVar27 = ZEXT464((uint)(auVar27._0_4_ + fVar13));

      }

      fVar34 = fVar34 + fVar13 * *(float *)(param_1 + -0x30 + lVar12);

      *(float *)(param_4 + 0xc) = fVar34;

      fVar36 = fVar36 + fVar13 * *(float *)(param_1 + -0x2c + lVar12);

      *(float *)(param_4 + 0x10) = fVar36;

      fVar23 = fVar23 + fVar13 * *(float *)(param_1 + -0x28 + lVar12);

      *(float *)(param_4 + 0x14) = fVar23;

      fVar32 = fVar32 + fVar13 * *(float *)(param_1 + -0x20 + lVar12);

      *(float *)(param_4 + 0x1c) = fVar32;

      fVar22 = fVar22 + fVar13;

      fVar33 = fVar33 + fVar13 * *(float *)(param_1 + -0x24 + lVar12);

      *(float *)(param_4 + 0x18) = fVar33;

      auVar25 = vinsertps_avx(ZEXT416((uint)fVar34),ZEXT416((uint)fVar36),0x10);

      auVar18 = ZEXT1664(auVar25);

    }

    dVar7 = dVar9 * dVar30 * dVar24;

    fVar13 = (float)(dVar7 * dVar7);

    if (0.0 < fVar13) {

      if (*(char *)(param_1 + -0x14 + lVar12) == '\x0e') {

        auVar27 = ZEXT464((uint)(auVar27._0_4_ + fVar13));

      }

      fVar34 = fVar34 + fVar13 * *(float *)(param_1 + -0x10 + lVar12);

      *(float *)(param_4 + 0xc) = fVar34;

      fVar36 = fVar13 * *(float *)(param_1 + -0xc + lVar12) + fVar36;

      *(float *)(param_4 + 0x10) = fVar36;

      fVar23 = fVar13 * *(float *)(param_1 + -8 + lVar12) + fVar23;

      *(float *)(param_4 + 0x14) = fVar23;

      fVar32 = fVar13 * *(float *)(param_1 + lVar12) + fVar32;

      *(float *)(param_4 + 0x1c) = fVar32;

      fVar22 = fVar22 + fVar13;

      fVar33 = fVar13 * *(float *)(param_1 + -4 + lVar12) + fVar33;

      *(float *)(param_4 + 0x18) = fVar33;

      auVar25 = vinsertps_avx(ZEXT416((uint)fVar34),ZEXT416((uint)fVar36),0x10);

      auVar18 = ZEXT1664(auVar25);

    }

    iVar11 = iVar11 + 1;

    lVar12 = lVar12 + 0x60;

  } while (lVar12 != 0x184);

  if (fVar22 <= 0.0) {

    fVar23 = DAT_1804fe550;

  }

  else {

    auVar20._4_4_ = fVar22;

    auVar20._0_4_ = fVar22;

    auVar20._8_4_ = fVar22;

    auVar20._12_4_ = fVar22;

    auVar2 = vdivps_avx(auVar18._0_16_,auVar20);

    uVar1 = vmovlps_avx(auVar2);

    *(undefined8 *)(param_4 + 0xc) = uVar1;

    *(float *)(param_4 + 0x14) = fVar23 / fVar22;

    auVar17._0_4_ = auVar27._0_4_ / fVar22;

    auVar17._4_12_ = auVar27._4_12_;

    auVar25 = vminss_avx(ZEXT416(DAT_1804fb290),auVar17);

    auVar2 = vcmpss_avx(auVar17,ZEXT816(0),1);

    fVar23 = (float)(~auVar2._0_4_ & auVar25._0_4_);

    auVar18 = ZEXT1664(CONCAT412(~auVar2._12_4_ & auVar25._12_4_,

                                 CONCAT48(~auVar2._8_4_ & auVar25._8_4_,(ulonglong)(uint)fVar23)));

    fVar23 = powf(fVar23,DAT_1804fbfc8);

    fVar23 = (fVar23 - auVar18._0_4_) * DAT_1804fe704 + *(float *)(param_4 + 0xc);

  }

  *(float *)(param_4 + 0xc) = fVar23;

  return;

}



 (GhidraScript)  

INFO  DecompTargets.java>
