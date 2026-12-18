=== FUN_18035d940 @ 18035d940  (size 984) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18035d940(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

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
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [64];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  double dVar23;
  float fVar24;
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

  FUN_18035f260();
  *(undefined1 (*) [16])(param_4 + 0xc) = ZEXT816(0);
  *(undefined4 *)(param_4 + 0x1c) = 0;
  dVar8 = DAT_1804f82a0;
  dVar7 = DAT_1804f7968;
  dVar25 = local_d8 + DAT_180510108;
  dVar23 = local_d8 + DAT_180510110;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_180510118;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = dVar25;
  auVar26 = vmaxsd_avx(auVar26,auVar2);
  auVar29._8_8_ = dVar23;
  auVar29._0_8_ = dVar23;
  auVar29 = vminpd_avx(auVar29,_DAT_180510120);
  auVar19._8_8_ = 0;
  auVar19._0_8_ = dVar23;
  auVar19 = vminsd_avx(auVar19,ZEXT816(0));
  auVar27._8_8_ = dVar25;
  auVar27._0_8_ = dVar25;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = DAT_1804f7968;
  auVar2 = vmaxpd_avx(auVar27,auVar30);
  auVar29 = vsubpd_avx(auVar29,auVar2);
  dVar25 = auVar29._0_8_;
  auVar2 = vcmppd_avx(ZEXT816(0),auVar29,1);
  uVar9 = vmovmskpd_avx(auVar2);
  if ((uVar9 & 2) == 0) {
    dVar23 = 0.0;
  }
  else {
    auVar2 = vshufpd_avx(auVar29,auVar29,1);
    dVar23 = auVar2._0_8_;
  }
  if ((uVar9 & 1) == 0) {
    dVar25 = 0.0;
  }
  dVar4 = local_d0 + DAT_180510108;
  dVar5 = local_d0 + DAT_180510110;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = auVar19._0_8_ - auVar26._0_8_;
  auVar2 = vmaxsd_avx(auVar14,ZEXT816(0));
  auVar18 = ZEXT1664(ZEXT816(0));
  iVar10 = -1;
  lVar11 = 100;
  fVar22 = 0.0;
  auVar28 = ZEXT864(0) << 0x40;
  fVar24 = 0.0;
  fVar13 = 0.0;
  fVar33 = 0.0;
  do {
    auVar26 = vmovshdup_avx(auVar18._0_16_);
    fVar36 = auVar26._0_4_;
    dVar6 = dVar7 * (double)iVar10;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = dVar5;
    auVar32._8_8_ = 0;
    auVar32._0_8_ = dVar7 + dVar6;
    auVar29 = vminsd_avx(auVar21,auVar32);
    auVar35._8_8_ = 0;
    auVar35._0_8_ = dVar4;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = dVar6;
    auVar26 = vmaxsd_avx(auVar35,auVar15);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = DAT_1804e7d90;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = auVar29._0_8_ - auVar26._0_8_;
    auVar26 = vmaxsd_avx(auVar16,auVar3);
    dVar31 = auVar26._0_8_;
    dVar6 = dVar8 * dVar31 * auVar2._0_8_;
    fVar12 = (float)(dVar6 * dVar6);
    fVar34 = auVar18._0_4_;
    if (0.0 < fVar12) {
      if (*(char *)(param_1 + -0x54 + lVar11) == '\x0e') {
        auVar28 = ZEXT464((uint)(auVar28._0_4_ + fVar12));
      }
      fVar34 = fVar12 * *(float *)(param_1 + -0x50 + lVar11) + fVar34;
      *(float *)(param_4 + 0xc) = fVar34;
      fVar36 = fVar36 + fVar12 * *(float *)(param_1 + -0x4c + lVar11);
      *(float *)(param_4 + 0x10) = fVar36;
      fVar24 = fVar24 + fVar12 * *(float *)(param_1 + -0x48 + lVar11);
      *(float *)(param_4 + 0x14) = fVar24;
      fVar13 = fVar13 + fVar12 * *(float *)(param_1 + -0x40 + lVar11);
      *(float *)(param_4 + 0x1c) = fVar13;
      fVar22 = fVar22 + fVar12;
      fVar33 = fVar33 + fVar12 * *(float *)(param_1 + -0x44 + lVar11);
      *(float *)(param_4 + 0x18) = fVar33;
      auVar26 = vinsertps_avx(ZEXT416((uint)fVar34),ZEXT416((uint)fVar36),0x10);
      auVar18 = ZEXT1664(auVar26);
    }
    dVar6 = dVar8 * dVar31 * dVar23;
    fVar12 = (float)(dVar6 * dVar6);
    if (0.0 < fVar12) {
      if (*(char *)(param_1 + -0x34 + lVar11) == '\x0e') {
        auVar28 = ZEXT464((uint)(auVar28._0_4_ + fVar12));
      }
      fVar34 = fVar34 + fVar12 * *(float *)(param_1 + -0x30 + lVar11);
      *(float *)(param_4 + 0xc) = fVar34;
      fVar36 = fVar36 + fVar12 * *(float *)(param_1 + -0x2c + lVar11);
      *(float *)(param_4 + 0x10) = fVar36;
      fVar24 = fVar24 + fVar12 * *(float *)(param_1 + -0x28 + lVar11);
      *(float *)(param_4 + 0x14) = fVar24;
      fVar13 = fVar13 + fVar12 * *(float *)(param_1 + -0x20 + lVar11);
      *(float *)(param_4 + 0x1c) = fVar13;
      fVar22 = fVar22 + fVar12;
      fVar33 = fVar33 + fVar12 * *(float *)(param_1 + -0x24 + lVar11);
      *(float *)(param_4 + 0x18) = fVar33;
      auVar26 = vinsertps_avx(ZEXT416((uint)fVar34),ZEXT416((uint)fVar36),0x10);
      auVar18 = ZEXT1664(auVar26);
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
      fVar24 = fVar12 * *(float *)(param_1 + -8 + lVar11) + fVar24;
      *(float *)(param_4 + 0x14) = fVar24;
      fVar13 = fVar12 * *(float *)(param_1 + lVar11) + fVar13;
      *(float *)(param_4 + 0x1c) = fVar13;
      fVar22 = fVar22 + fVar12;
      fVar33 = fVar12 * *(float *)(param_1 + -4 + lVar11) + fVar33;
      *(float *)(param_4 + 0x18) = fVar33;
      auVar26 = vinsertps_avx(ZEXT416((uint)fVar34),ZEXT416((uint)fVar36),0x10);
      auVar18 = ZEXT1664(auVar26);
    }
    iVar10 = iVar10 + 1;
    lVar11 = lVar11 + 0x60;
  } while (lVar11 != 0x184);
  fVar13 = DAT_1804e4530;
  if (0.0 < fVar22) {
    auVar20._4_4_ = fVar22;
    auVar20._0_4_ = fVar22;
    auVar20._8_4_ = fVar22;
    auVar20._12_4_ = fVar22;
    auVar2 = vdivps_avx(auVar18._0_16_,auVar20);
    uVar1 = vmovlps_avx(auVar2);
    *(undefined8 *)(param_4 + 0xc) = uVar1;
    *(float *)(param_4 + 0x14) = fVar24 / fVar22;
    auVar17._0_4_ = auVar28._0_4_ / fVar22;
    auVar17._4_12_ = auVar28._4_12_;
    auVar26 = vminss_avx(ZEXT416(DAT_1804e1290),auVar17);
    auVar2 = vcmpss_avx(auVar17,ZEXT816(0) << 0x20,1);
    fVar24 = (float)(~auVar2._0_4_ & auVar26._0_4_);
    auVar18 = ZEXT1664(CONCAT412(~auVar2._12_4_ & auVar26._12_4_,
                                 CONCAT48(~auVar2._8_4_ & auVar26._8_4_,(ulonglong)(uint)fVar24)));
    fVar24 = powf(fVar24,DAT_1804e1fc8);
    fVar13 = (fVar24 - auVar18._0_4_) * DAT_1804e46e4 + *(float *)(param_4 + 0xc);
  }
  *(float *)(param_4 + 0xc) = fVar13;
  return;
}

 (GhidraScript)
=== FUN_180374650 @ 180374650  (size 1574) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180374650(undefined8 *param_1,int param_2,int param_3,longlong param_4)

{
  longlong lVar1;
  char cVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  bool bVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 local_60 [8];
  char local_58;
  undefined1 local_54 [16];
  undefined4 local_44;

  local_54._0_12_ = ZEXT812(0);
  local_54._12_4_ = 0;
  local_44 = 0;
  FUN_1801122c0(param_2,param_3,local_60);
  if ((byte)(local_58 - 0xfU) < 5) {
    auVar14._4_4_ = DAT_1804e1808;
    auVar14._0_4_ = DAT_1804e1808;
    auVar14._8_4_ = DAT_1804e1808;
    auVar14._12_4_ = DAT_1804e1808;
  }
  else {
    iVar7 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1;
    auVar16._0_4_ = iVar7 + (int)DAT_1804e8120;
    auVar16._4_4_ = iVar7 + DAT_1804e8120._4_4_;
    auVar16._8_4_ = iVar7 + _UNK_1804e8128;
    auVar16._12_4_ = iVar7 + _UNK_1804e812c;
    auVar14 = vpsrld_avx(auVar16,0xd);
    auVar15._4_4_ = DAT_1804e7c00;
    auVar15._0_4_ = DAT_1804e7c00;
    auVar15._8_4_ = DAT_1804e7c00;
    auVar15._12_4_ = DAT_1804e7c00;
    auVar16 = vpmulld_avx(auVar14 ^ auVar16,auVar15);
    auVar15 = vpsrld_avx(auVar16,0x10);
    auVar15 = auVar15 ^ auVar16;
    auVar16 = vpshufd_avx(auVar15,0xf5);
    auVar19._4_4_ = DAT_1804e7930;
    auVar19._0_4_ = DAT_1804e7930;
    auVar19._8_4_ = DAT_1804e7930;
    auVar19._12_4_ = DAT_1804e7930;
    auVar16 = vpmuludq_avx(auVar16,auVar19);
    auVar14 = vpmuludq_avx(auVar15,auVar19);
    auVar14 = vpshufd_avx(auVar14,0xf5);
    auVar16 = vpblendd_avx2(auVar14,auVar16,10);
    auVar16 = vpsrld_avx(auVar16,5);
    auVar20._4_4_ = DAT_1804e7c04;
    auVar20._0_4_ = DAT_1804e7c04;
    auVar20._8_4_ = DAT_1804e7c04;
    auVar20._12_4_ = DAT_1804e7c04;
    auVar16 = vpmulld_avx(auVar16,auVar20);
    auVar16 = vpsubd_avx(auVar15,auVar16);
    auVar14._0_4_ = auVar16._0_4_ + DAT_1804e79b0;
    auVar14._4_4_ = auVar16._4_4_ + DAT_1804e79b0;
    auVar14._8_4_ = auVar16._8_4_ + DAT_1804e79b0;
    auVar14._12_4_ = auVar16._12_4_ + DAT_1804e79b0;
  }
  uVar6 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1 + 0xbadbd598;
  iVar7 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
  auVar17._4_4_ = DAT_1804e7c08;
  auVar17._0_4_ = DAT_1804e7c08;
  auVar17._8_4_ = DAT_1804e7c08;
  auVar17._12_4_ = DAT_1804e7c08;
  auVar16 = vpmaxud_avx(auVar14,auVar17);
  auVar3._0_4_ = auVar16._0_4_ + DAT_1804e7c0c;
  auVar3._4_4_ = auVar16._4_4_ + DAT_1804e7c0c;
  auVar3._8_4_ = auVar16._8_4_ + DAT_1804e7c0c;
  auVar3._12_4_ = auVar16._12_4_ + DAT_1804e7c0c;
  auVar18._4_4_ = DAT_1804e7c10;
  auVar18._0_4_ = DAT_1804e7c10;
  auVar18._8_4_ = DAT_1804e7c10;
  auVar18._12_4_ = DAT_1804e7c10;
  auVar16 = vpminud_avx(auVar3,auVar18);
  cVar2 = *(char *)(param_4 + 4);
  bVar4 = 1;
  iVar13 = auVar16._0_4_;
  iVar9 = auVar16._4_4_;
  if ((byte)(cVar2 - 0xfU) < 5) {
    if (iVar13 - 1U <= iVar13 + 0x14U) {
      if (iVar9 - 1U <= iVar9 + 0x14U) {
        uVar6 = iVar9 * 0x40;
        lVar1 = param_4 + 6;
        uVar10 = (ulonglong)(iVar13 - 1U);
        do {
          uVar11 = (uint)uVar10 & 0x3f;
          if (((((((*(ushort *)(lVar1 + (ulonglong)(uVar11 | (iVar9 - 1U & 0x3f) << 6) * 0x18) <
                    0x1fd) || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6) * 0x18) < 0x1fd)) ||
                 (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x40 & 0xfc0) * 0x18) < 0x1fd))
                || (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x80 & 0xfc0) * 0x18) < 0x1fd
                     || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0xc0 & 0xfc0) * 0x18) <
                         0x1fd)) ||
                    ((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x100 & 0xfc0) * 0x18) <
                      0x1fd || ((*(ushort *)
                                  (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x140 & 0xfc0) * 0x18) <
                                 0x1fd || (*(ushort *)
                                            (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x180 & 0xfc0) *
                                                     0x18) < 0x1fd)))))))) ||
               ((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x1c0 & 0xfc0) * 0x18) < 0x1fd ||
                (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x200 & 0xfc0) * 0x18) < 0x1fd
                  || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x240 & 0xfc0) * 0x18) <
                      0x1fd)) ||
                 (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x280 & 0xfc0) * 0x18) < 0x1fd)))
                ))) || (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x2c0 & 0xfc0) * 0x18) <
                          0x1fd || (*(ushort *)
                                     (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x300 & 0xfc0) * 0x18) <
                                    0x1fd)) ||
                        (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x340 & 0xfc0) * 0x18) <
                           0x1fd || ((*(ushort *)
                                       (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x380 & 0xfc0) * 0x18)
                                      < 0x1fd ||
                                     (*(ushort *)
                                       (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x3c0 & 0xfc0) * 0x18)
                                      < 0x1fd)))) ||
                         (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x400 & 0xfc0) * 0x18) <
                          0x1fd)))))) ||
             ((((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x440 & 0xfc0) * 0x18) < 0x1fd ||
                (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x480 & 0xfc0) * 0x18) < 0x1fd))
               || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x4c0 & 0xfc0) * 0x18) < 0x1fd))
              || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | (iVar9 + 0x14U & 0x3f) << 6) * 0x18) <
                  0x1fd)))) {
            bVar4 = 0;
            break;
          }
          bVar12 = uVar10 < iVar13 + 0x14U;
          uVar10 = uVar10 + 1;
        } while (bVar12);
      }
    }
  }
  *param_1 = auVar16._0_8_;
  *(byte *)(param_1 + 1) = (byte)((uint)iVar7 >> 0x10) ^ (byte)iVar7;
  uVar6 = param_2 * 0x165667b1 + param_3 * 0x27d4eb2f + 0x54f5c5f1;
  uVar6 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
  uVar6 = (uVar6 >> 0x10 ^ uVar6) % 100;
  if ((param_3 + param_2 & 1U) == 0) {
    cVar8 = '\x05';
    if (0x18 < uVar6) {
      cVar8 = (uVar6 < 0x32) * '\x02';
    }
  }
  else {
    cVar8 = '\x02' - (uVar6 < 0x55);
  }
  *(char *)((longlong)param_1 + 9) = cVar8;
  if ((bool)(bVar4 ^ 1 | cVar2 == '\r')) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_18037a850(iVar13,iVar9,param_4);
  }
  *(undefined1 *)((longlong)param_1 + 10) = uVar5;
  return param_1;
}

 (GhidraScript)
=== FUN_1801ef5b0 @ 1801ef5b0  (size 338) === (GhidraScript)

int * FUN_1801ef5b0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];

  *param_1 = param_2;
  param_1[1] = param_3;
  auVar4._0_12_ = ZEXT812(0);
  auVar4._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 5) = auVar4;
  param_1[9] = 0;
  *(undefined1 (*) [16])(param_1 + 0xd) = auVar4;
  param_1[0x11] = 0;
  *(undefined1 (*) [16])(param_1 + 0x15) = auVar4;
  param_1[0x19] = 0;
  *(undefined1 (*) [16])(param_1 + 0x1d) = auVar4;
  param_1[0x21] = 0;
  *(undefined1 (*) [16])(param_1 + 0x25) = auVar4;
  param_1[0x29] = 0;
  *(undefined1 (*) [16])(param_1 + 0x2d) = auVar4;
  param_1[0x31] = 0;
  *(undefined1 (*) [16])(param_1 + 0x35) = auVar4;
  param_1[0x39] = 0;
  *(undefined1 (*) [16])(param_1 + 0x3d) = auVar4;
  param_1[0x41] = 0;
  *(undefined1 (*) [16])(param_1 + 0x45) = auVar4;
  param_1[0x49] = 0;
  iVar3 = param_2 + -1;
  iVar1 = param_3 + -1;
  FUN_1801122c0(iVar3,iVar1,param_1 + 2);
  FUN_1801122c0(iVar3,param_3,param_1 + 10);
  iVar2 = param_3 + 1;
  FUN_1801122c0(iVar3,iVar2,param_1 + 0x12);
  FUN_1801122c0(param_2,iVar1,param_1 + 0x1a);
  FUN_1801122c0(param_2,param_3,param_1 + 0x22);
  FUN_1801122c0(param_2,iVar2,param_1 + 0x2a);
  param_2 = param_2 + 1;
  FUN_1801122c0(param_2,iVar1,param_1 + 0x32);
  FUN_1801122c0(param_2,param_3,param_1 + 0x3a);
  FUN_1801122c0(param_2,iVar2,param_1 + 0x42);
  return param_1;
}

 (GhidraScript)
=== FUN_1800e5d80 @ 1800e5d80  (size 3390) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800e5d80(longlong param_1,int param_2,int param_3,longlong param_4,uint param_5,
                  uint param_6)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  byte bVar9;
  char cVar10;
  undefined4 uVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined1 uVar17;
  longlong lVar18;
  ulonglong uVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  double dVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  double dVar37;
  undefined1 auVar38 [16];
  double dVar39;
  undefined1 auVar40 [64];
  double dVar41;
  double dVar42;
  undefined1 auVar43 [64];
  double dVar44;
  undefined1 auVar45 [64];
  float fVar46;
  double dVar47;
  undefined1 auVar48 [64];
  undefined1 auVar49 [16];
  undefined1 auVar50 [64];
  float fVar51;
  float fVar52;
  undefined1 auVar53 [64];
  undefined1 auVar54 [64];
  float fVar55;
  undefined4 local_1c4;
  byte local_1bd;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  longlong local_1b0;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  int local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  undefined8 local_170;
  uint *local_168;
  uint *local_160;
  uint *local_158;
  uint *local_150;
  uint *local_148;
  ulonglong local_140;
  longlong local_138;
  ulonglong local_130;
  ulonglong local_128;
  longlong local_120;
  ulonglong local_118;
  ulonglong local_110;
  undefined1 local_108 [16];
  double local_f8;
  double dStack_f0;

  lVar1 = param_4 + ((ulonglong)(param_5 - *(int *)(param_4 + 0x360)) +
                    (ulonglong)(param_6 - *(int *)(param_4 + 0x364)) * 6) * 0x18;
  local_1bc = param_5 << 4;
  local_1a0 = param_6 << 4;
  local_128 = (ulonglong)(uint)(param_2 * 0x20);
  local_140 = (ulonglong)(uint)(param_3 * 0x20);
  local_19c = param_2 * 0x20 + 0x20;
  local_1a4 = param_3 * 0x20 + 0x20;
  local_188 = (param_5 & 0xfffffff) >> 1;
  local_18c = (param_6 & 0xfffffff) >> 1;
  local_190 = local_1bc & 0xffffffe0;
  local_194 = local_1a0 & 0xffffffe0;
  local_120 = param_1 + 0x10;
  uVar15 = 0;
  auVar45 = ZEXT864(DAT_1804e15c8);
  auVar53 = ZEXT464(DAT_1804e16e8);
  auVar48 = ZEXT464(DAT_1804e4f54);
  auVar50 = ZEXT1264(ZEXT812(0));
  auVar54 = ZEXT464(DAT_1804e7a5c);
  local_1b0 = param_1;
  local_138 = param_4;
  do {
    local_1b8 = (uint)uVar15;
    local_130 = (ulonglong)(local_1b8 & 0xe | local_1a0);
    dStack_f0 = (double)local_130 * DAT_1804e7a28 + DAT_1804e7a30;
    local_f8 = dStack_f0 * _DAT_1804e5110;
    dStack_f0 = dStack_f0 * _UNK_1804e5118;
    dVar47 = (double)local_130 * DAT_1804e7a38;
    local_198 = (int)(uVar15 >> 1);
    auVar40 = ZEXT464((uint)((float)(int)local_1b8 + DAT_1804e7a40));
    local_1b8 = local_1b8 | local_1a0;
    local_1bd = local_1a4 <= local_1b8 || local_1b8 < (uint)local_140;
    local_108._8_8_ = dVar47;
    local_108._0_8_ = dVar47;
    uVar16 = 0;
    local_110 = uVar15;
    do {
      if (*(char *)(lVar1 + 0xf) == '\x1f') {
        uVar20 = uVar16 & 0xe | local_1bc;
        dVar41 = (double)uVar20;
        dVar47 = dVar41 * DAT_1804e7a38;
        if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x3c) < DAT_180580178) &&
           (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
          memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
          memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
          _DAT_18057fc58 = _DAT_1804e72c0;
          uRam000000018057fc60 = _UNK_1804e72c8;
          uRam000000018057fc68 = _UNK_1804e72d0;
          uRam000000018057fc70 = _UNK_1804e72d8;
          _DAT_18057fc78 = _DAT_1804e72e0;
          uRam000000018057fc80 = _UNK_1804e72e8;
          uRam000000018057fc88 = _UNK_1804e72f0;
          uRam000000018057fc90 = _UNK_1804e72f8;
          _DAT_18057fc98 = _DAT_1804e7300;
          uRam000000018057fca0 = _UNK_1804e7308;
          uRam000000018057fca8 = _UNK_1804e7310;
          uRam000000018057fcb0 = _UNK_1804e7318;
          _DAT_18057fcb8 = _DAT_1804e7320;
          uRam000000018057fcc0 = _UNK_1804e7328;
          uRam000000018057fcc8 = _UNK_1804e7330;
          uRam000000018057fcd0 = _UNK_1804e7338;
          _DAT_18057fcd8 = _DAT_1804e7340;
          uRam000000018057fce0 = _UNK_1804e7348;
          uRam000000018057fce8 = _UNK_1804e7350;
          uRam000000018057fcf0 = _UNK_1804e7358;
          _DAT_18057fcf8 = _DAT_1804e7360;
          uRam000000018057fd00 = _UNK_1804e7368;
          uRam000000018057fd08 = _UNK_1804e7370;
          uRam000000018057fd10 = _UNK_1804e7378;
          _DAT_18057fd18 = _DAT_1804e7380;
          uRam000000018057fd20 = _UNK_1804e7388;
          uRam000000018057fd28 = _UNK_1804e7390;
          uRam000000018057fd30 = _UNK_1804e7398;
          _DAT_18057fd38 = _DAT_1804e73a0;
          uRam000000018057fd40 = _UNK_1804e73a8;
          uRam000000018057fd48 = _UNK_1804e73b0;
          uRam000000018057fd50 = _UNK_1804e73b8;
          DAT_180580158 = _DAT_1804e5000;
          DAT_180580160 = _UNK_1804e5008;
          uRam0000000180580168 = _UNK_1804e5010;
          uRam0000000180580170 = _UNK_1804e5018;
          lVar18 = 0;
          do {
            bVar2 = (&DAT_18057fc58)[(uint)lVar18 & 0xfe];
            (&DAT_18057fd58)[lVar18] = bVar2;
            (&DAT_18057ff58)[lVar18] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            bVar2 = (&DAT_18057fc58)[(uint)lVar18 + 1 & 0xff];
            (&DAT_18057fd59)[lVar18] = bVar2;
            (&DAT_18057ff59)[lVar18] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            lVar18 = lVar18 + 2;
          } while (lVar18 != 0x200);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar45 = ZEXT1664(auVar45._0_16_);
          auVar48 = ZEXT1664(auVar48._0_16_);
          auVar50 = ZEXT1664(auVar50._0_16_);
          auVar53 = ZEXT1664(auVar53._0_16_);
          auVar54 = ZEXT1664(auVar54._0_16_);
          _Init_thread_footer(&DAT_180580178);
        }
        auVar29._0_8_ = (dVar47 * _DAT_1804e5120 + local_f8) * _DAT_1804e5130;
        auVar29._8_8_ = (dVar47 * _UNK_1804e5128 + dStack_f0) * _UNK_1804e5138;
        auVar26 = vshufpd_avx(auVar29,auVar29,1);
        dVar47 = (auVar29._0_8_ + auVar26._0_8_) * DAT_180580158;
        auVar25._0_8_ = auVar29._0_8_ + dVar47;
        auVar25._8_8_ = auVar29._8_8_ + dVar47;
        auVar33._0_4_ = (int)auVar25._0_8_;
        auVar33._4_4_ = (int)auVar25._8_8_;
        auVar33._8_8_ = 0;
        auVar26 = vcvtdq2pd_avx(auVar33);
        auVar26 = vcmppd_avx(auVar25,auVar26,1);
        auVar26 = vshufps_avx(auVar26,auVar26,0xe8);
        auVar7._0_4_ = auVar26._0_4_ + auVar33._0_4_;
        auVar7._4_4_ = auVar26._4_4_ + auVar33._4_4_;
        auVar7._8_4_ = auVar26._8_4_;
        auVar7._12_4_ = auVar26._12_4_;
        dVar47 = DAT_180580160 * (double)(int)(auVar7._0_4_ + auVar7._4_4_);
        auVar26 = vcvtdq2pd_avx(auVar7);
        auVar35._8_8_ = dVar47;
        auVar35._0_8_ = dVar47;
        auVar26 = vsubpd_avx(auVar26,auVar35);
        auVar25 = vsubpd_avx(auVar29,auVar26);
        auVar26 = vshufpd_avx(auVar25,auVar25,1);
        dVar32 = auVar25._0_8_;
        dVar28 = auVar26._0_8_;
        dVar47 = 0.0;
        if (dVar32 <= dVar28) {
          dVar39 = DAT_1804e1580;
          dVar6 = 0.0;
        }
        else {
          dVar39 = 0.0;
          dVar6 = DAT_1804e1580;
        }
        uVar13 = auVar7._0_4_ & 0xff;
        uVar19 = (ulonglong)(auVar7._4_4_ & 0xff);
        dVar44 = auVar45._0_8_;
        dVar42 = (dVar44 - dVar32 * dVar32) - dVar28 * dVar28;
        if (0.0 <= dVar42) {
          dVar47 = (dVar32 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18057fd58)[uVar19]]
                              * 0x18) +
                   dVar28 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18057fd58)[uVar19]] *
                             0x18)) * dVar42 * dVar42 * dVar42 * dVar42;
        }
        dVar6 = DAT_180580160 + (dVar32 - dVar6);
        dVar39 = DAT_180580160 + (dVar28 - dVar39);
        dVar8 = (dVar44 - dVar6 * dVar6) - dVar39 * dVar39;
        dVar37 = 0.0;
        dVar42 = 0.0;
        if (0.0 <= dVar8) {
          dVar42 = (dVar6 * *(double *)
                             (&DAT_18057f738 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar28 < dVar32) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar32 <= dVar28) + uVar19] + uVar13)]
                             * 0x18) +
                   dVar39 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar28 < dVar32) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar32 <= dVar28) + uVar19] + uVar13)]
                             * 0x18)) * dVar8 * dVar8 * dVar8 * dVar8;
        }
        dVar32 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar32;
        dVar28 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar28;
        dVar6 = (dVar44 - dVar32 * dVar32) - dVar28 * dVar28;
        if (0.0 <= dVar6) {
          dVar37 = dVar6 * dVar6 * dVar6 * dVar6 *
                   (dVar32 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar19] + (ulonglong)uVar13]
                              * 0x18) +
                   dVar28 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff59)
                                   [(ulonglong)(byte)(&DAT_18057fd59)[uVar19] + (ulonglong)uVar13] *
                             0x18));
        }
        dVar47 = (dVar47 + dVar42 + dVar37) * DAT_1804e5140;
        if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x3c) < DAT_180580178) &&
           (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
          memcpy(&DAT_18057f738,&DAT_1804e6da0,0x120);
          memcpy(&DAT_18057f858,&DAT_1804e6ec0,0x400);
          _DAT_18057fc58 = _DAT_1804e72c0;
          uRam000000018057fc60 = _UNK_1804e72c8;
          uRam000000018057fc68 = _UNK_1804e72d0;
          uRam000000018057fc70 = _UNK_1804e72d8;
          _DAT_18057fc78 = _DAT_1804e72e0;
          uRam000000018057fc80 = _UNK_1804e72e8;
          uRam000000018057fc88 = _UNK_1804e72f0;
          uRam000000018057fc90 = _UNK_1804e72f8;
          _DAT_18057fc98 = _DAT_1804e7300;
          uRam000000018057fca0 = _UNK_1804e7308;
          uRam000000018057fca8 = _UNK_1804e7310;
          uRam000000018057fcb0 = _UNK_1804e7318;
          _DAT_18057fcb8 = _DAT_1804e7320;
          uRam000000018057fcc0 = _UNK_1804e7328;
          uRam000000018057fcc8 = _UNK_1804e7330;
          uRam000000018057fcd0 = _UNK_1804e7338;
          _DAT_18057fcd8 = _DAT_1804e7340;
          uRam000000018057fce0 = _UNK_1804e7348;
          uRam000000018057fce8 = _UNK_1804e7350;
          uRam000000018057fcf0 = _UNK_1804e7358;
          _DAT_18057fcf8 = _DAT_1804e7360;
          uRam000000018057fd00 = _UNK_1804e7368;
          uRam000000018057fd08 = _UNK_1804e7370;
          uRam000000018057fd10 = _UNK_1804e7378;
          _DAT_18057fd18 = _DAT_1804e7380;
          uRam000000018057fd20 = _UNK_1804e7388;
          uRam000000018057fd28 = _UNK_1804e7390;
          uRam000000018057fd30 = _UNK_1804e7398;
          _DAT_18057fd38 = _DAT_1804e73a0;
          uRam000000018057fd40 = _UNK_1804e73a8;
          uRam000000018057fd48 = _UNK_1804e73b0;
          uRam000000018057fd50 = _UNK_1804e73b8;
          DAT_180580158 = _DAT_1804e5000;
          DAT_180580160 = _UNK_1804e5008;
          uRam0000000180580168 = _UNK_1804e5010;
          uRam0000000180580170 = _UNK_1804e5018;
          lVar18 = 0;
          do {
            bVar2 = (&DAT_18057fc58)[(uint)lVar18 & 0xfe];
            (&DAT_18057fd58)[lVar18] = bVar2;
            (&DAT_18057ff58)[lVar18] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            bVar2 = (&DAT_18057fc58)[(uint)lVar18 + 1 & 0xff];
            (&DAT_18057fd59)[lVar18] = bVar2;
            (&DAT_18057ff59)[lVar18] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            lVar18 = lVar18 + 2;
          } while (lVar18 != 0x200);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar45 = ZEXT1664(auVar45._0_16_);
          auVar48 = ZEXT1664(auVar48._0_16_);
          auVar50 = ZEXT1664(auVar50._0_16_);
          auVar53 = ZEXT1664(auVar53._0_16_);
          auVar54 = ZEXT1664(auVar54._0_16_);
          _Init_thread_footer(&DAT_180580178);
        }
        dVar41 = dVar41 * DAT_1804e7a28 + DAT_1804e7a48;
        auVar34._0_8_ =
             ((double)local_108._0_8_ * _DAT_1804e5120 + dVar41 * _DAT_1804e5110) * _DAT_1804e5130;
        auVar34._8_8_ =
             ((double)local_108._8_8_ * _UNK_1804e5128 + dVar41 * _UNK_1804e5118) * _UNK_1804e5138;
        auVar26 = vshufpd_avx(auVar34,auVar34,1);
        dVar41 = (auVar34._0_8_ + auVar26._0_8_) * DAT_180580158;
        auVar30._0_8_ = auVar34._0_8_ + dVar41;
        auVar30._8_8_ = auVar34._8_8_ + dVar41;
        auVar36._0_4_ = (int)auVar30._0_8_;
        auVar36._4_4_ = (int)auVar30._8_8_;
        auVar36._8_8_ = 0;
        auVar26 = vcvtdq2pd_avx(auVar36);
        auVar26 = vcmppd_avx(auVar30,auVar26,1);
        auVar26 = vshufps_avx(auVar26,auVar26,0xe8);
        auVar49._0_4_ = auVar26._0_4_ + auVar36._0_4_;
        auVar49._4_4_ = auVar26._4_4_ + auVar36._4_4_;
        auVar49._8_4_ = auVar26._8_4_;
        auVar49._12_4_ = auVar26._12_4_;
        dVar41 = DAT_180580160 * (double)(int)(auVar49._0_4_ + auVar49._4_4_);
        auVar26 = vcvtdq2pd_avx(auVar49);
        auVar38._8_8_ = dVar41;
        auVar38._0_8_ = dVar41;
        auVar26 = vsubpd_avx(auVar26,auVar38);
        auVar7 = vsubpd_avx(auVar34,auVar26);
        auVar26 = vshufpd_avx(auVar7,auVar7,1);
        dVar32 = auVar7._0_8_;
        dVar28 = auVar26._0_8_;
        dVar41 = 0.0;
        if (dVar32 <= dVar28) {
          dVar39 = DAT_1804e1580;
          dVar6 = 0.0;
        }
        else {
          dVar39 = 0.0;
          dVar6 = DAT_1804e1580;
        }
        uVar13 = auVar49._0_4_ & 0xff;
        uVar19 = (ulonglong)(auVar49._4_4_ & 0xff);
        dVar44 = auVar45._0_8_;
        dVar42 = (dVar44 - dVar32 * dVar32) - dVar28 * dVar28;
        if (0.0 <= dVar42) {
          dVar41 = (dVar32 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18057fd58)[uVar19]]
                              * 0x18) +
                   dVar28 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18057fd58)[uVar19]] *
                             0x18)) * dVar42 * dVar42 * dVar42 * dVar42;
        }
        dVar6 = DAT_180580160 + (dVar32 - dVar6);
        dVar39 = DAT_180580160 + (dVar28 - dVar39);
        dVar8 = (dVar44 - dVar6 * dVar6) - dVar39 * dVar39;
        dVar37 = 0.0;
        dVar42 = 0.0;
        if (0.0 <= dVar8) {
          dVar42 = (dVar6 * *(double *)
                             (&DAT_18057f738 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar28 < dVar32) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar32 <= dVar28) + uVar19] + uVar13)]
                             * 0x18) +
                   dVar39 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar28 < dVar32) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar32 <= dVar28) + uVar19] + uVar13)]
                             * 0x18)) * dVar8 * dVar8 * dVar8 * dVar8;
        }
        dVar32 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar32;
        dVar28 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar28;
        dVar6 = (dVar44 - dVar32 * dVar32) - dVar28 * dVar28;
        if (0.0 <= dVar6) {
          dVar37 = dVar6 * dVar6 * dVar6 * dVar6 *
                   (dVar32 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar19] + (ulonglong)uVar13]
                              * 0x18) +
                   dVar28 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff59)
                                   [(ulonglong)(byte)(&DAT_18057fd59)[uVar19] + (ulonglong)uVar13] *
                             0x18));
        }
        local_170 = CONCAT44((float)dVar47 * DAT_1804e45a0,
                             (float)((dVar41 + dVar42 + dVar37) * DAT_1804e5140) * DAT_1804e45a0);
        fVar24 = (float)FUN_18010f140(local_138,uVar20,local_130,&local_170);
        auVar26 = ZEXT416((uint)(auVar53._0_4_ + fVar24));
        auVar26 = vroundss_avx(auVar26,auVar26,9);
        uVar20 = (uint)auVar26._0_4_;
      }
      else {
        uVar20 = (uint)*(ushort *)(lVar1 + 2);
      }
      bVar2 = local_1bd;
      uVar13 = (uVar16 >> 1) + local_198;
      fVar24 = (float)(int)(uVar13 + (int)((ulonglong)uVar13 * 0x55555556 >> 0x20) * -3) *
               DAT_1804e4528 + DAT_1804e1290;
      auVar43 = ZEXT464((uint)((float)(int)uVar16 + DAT_1804e7a40));
      local_1b4 = uVar16 | local_1bc;
      bVar22 = (uint)local_128 <= local_1b4;
      bVar23 = local_1b4 < local_19c;
      local_118 = (ulonglong)(uVar20 - 4);
      iVar21 = 0;
      fVar27 = fVar24 * DAT_1804e7a54;
      fVar31 = fVar24 * DAT_1804e7a50;
      fVar24 = fVar24 * DAT_1804e7a58;
      do {
        uVar20 = iVar21 - 4;
        uVar11 = FUN_18010dc40(lVar1,uVar16,uVar15 & 0xffffffff,uVar20);
        cVar10 = (char)uVar11;
        fVar46 = fVar27;
        fVar51 = fVar31;
        fVar55 = fVar24;
        if (cVar10 == '\0') {
          if (*(char *)(lVar1 + 0xf) == '\x1d') {
            uVar17 = 0;
            goto LAB_1800e6595;
          }
        }
        else {
          uVar17 = 8;
          if (cVar10 == '\x03') {
            uVar17 = 0x12;
          }
          FUN_18010e120(&local_170,lVar1,uVar11,uVar16,uVar15 & 0xffffffff,uVar20);
          fVar31 = (float)local_170;
          fVar27 = local_170._4_4_;
          fVar24 = local_168._0_4_;
LAB_1800e6595:
          fVar52 = auVar53._0_4_;
          auVar25 = auVar48._0_16_;
          auVar29 = vminss_avx(auVar25,ZEXT416((uint)(fVar52 * fVar31)));
          auVar49 = auVar50._0_16_;
          auVar26 = vcmpss_avx(ZEXT416((uint)(fVar52 * fVar31)),auVar49,1);
          auVar33 = vminss_avx(auVar25,ZEXT416((uint)(fVar52 * fVar27)));
          auVar7 = vcmpss_avx(ZEXT416((uint)(fVar52 * fVar27)),auVar49,1);
          auVar35 = vminss_avx(auVar25,ZEXT416((uint)(fVar52 * fVar24)));
          auVar25 = vcmpss_avx(ZEXT416((uint)(fVar52 * fVar24)),auVar49,1);
          local_1c4 = CONCAT13(uVar17,CONCAT12((char)(int)(float)(~auVar25._0_4_ & auVar35._0_4_),
                                               CONCAT11((char)(int)(float)(~auVar7._0_4_ &
                                                                          auVar33._0_4_),
                                                        (char)(int)(float)(~auVar26._0_4_ &
                                                                          auVar29._0_4_))));
          if (cVar10 == '\0') {
            uVar15 = local_110;
            if ((int)uVar20 < 1) goto LAB_1800e6508;
            local_1c4 = 0;
            fVar24 = _hypotf(auVar43._0_4_,auVar40._0_4_);
            if ((local_1c4._3_1_ < 0x15) && ((0x100003U >> (local_1c4._3_1_ & 0x1f) & 1) != 0)) {
              bVar9 = local_1c4._2_1_ & 0xfe;
              local_1c4._0_3_ =
                   CONCAT12(bVar9 | (uVar20 < 9 && fVar24 < auVar54._0_4_),(undefined2)local_1c4);
            }
          }
          uVar15 = local_110;
          if ((bVar23 && (bVar2 & 1) == 0) && bVar22) {
            uVar14 = (int)local_118 + iVar21;
            uVar13 = *(uint *)(local_1b0 + 4);
            uVar19 = (ulonglong)local_18c;
            lVar18 = ((ulonglong)local_188 % (ulonglong)uVar13) * 0x90d20;
            uVar3 = *(uint *)(*(longlong *)(local_1b0 + 0xb8) * (uVar19 % (ulonglong)uVar13) *
                              0x90d20 + 0x18 + *(longlong *)(local_1b0 + 0xb0) + lVar18);
            if ((uVar3 <= uVar14) && (uVar14 - uVar3 < (uint)(*(int *)(local_1b0 + 8) << 5))) {
              uVar15 = (ulonglong)local_1b4 % (ulonglong)(uVar13 << 5);
              uVar5 = (ulonglong)local_1b8 % (ulonglong)(uVar13 << 5);
              local_17c = (uint)uVar15 & 0xffffffe0;
              local_180 = (uint)uVar5 & 0xffffffe0;
              local_174 = local_190;
              local_178 = local_194;
              local_170 = local_1b0;
              local_168 = &local_174;
              local_160 = &local_17c;
              local_158 = &local_178;
              local_150 = &local_180;
              local_148 = &local_184;
              local_184 = uVar3;
              cVar10 = FUN_180111890(local_120,uVar15,uVar5,uVar14 - uVar3,&local_1c4,&local_170);
              uVar15 = local_110;
              if (cVar10 == '\0') {
                lVar18 = lVar18 + *(longlong *)(local_1b0 + 0xb0);
                lVar12 = (uVar19 % (ulonglong)uVar13) * *(longlong *)(local_1b0 + 0xb8) * 0x90d20;
                iVar4 = *(int *)(lVar12 + 0x1c + lVar18);
                *(int *)(lVar12 + 0x1c + lVar18) = iVar4 + 1;
                if (iVar4 == 0) {
                  lVar18 = lVar18 + lVar12;
                  *(uint *)(lVar18 + 0x20) = local_1b4;
                  *(uint *)(lVar18 + 0x24) = local_1b8;
                  *(uint *)(lVar18 + 0x28) = uVar14;
                }
              }
            }
          }
        }
LAB_1800e6508:
        iVar21 = iVar21 + 1;
        fVar27 = fVar46;
        fVar31 = fVar51;
        fVar24 = fVar55;
      } while ((int)uVar20 < (int)(uint)*(byte *)(lVar1 + 9));
      uVar16 = uVar16 + 1;
    } while (uVar16 != 0x10);
    uVar16 = (int)uVar15 + 1;
    uVar15 = (ulonglong)uVar16;
    if (uVar16 == 0x10) {
      return;
    }
  } while( true );
}

 (GhidraScript)
=== FUN_18031c470 @ 18031c470  (size 982) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_18031c470(longlong param_1,longlong param_2,uint param_3,uint param_4,float *param_5)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  ulonglong uVar6;
  ulonglong uVar7;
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
     ((double)CONCAT44((uint)((ulonglong)(double)fVar24 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar24,0) ^ _DAT_1804e15f0) <= (double)param_3)) {
    if ((fVar24 <= 0.0) || ((double)param_3 + (double)fVar24 <= DAT_1804e7bd0)) {
      uVar16 = (longlong)(fVar24 * DAT_1804e4dc4) + ((ulonglong)param_3 << 0x20);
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
     ((double)CONCAT44((uint)((ulonglong)(double)fVar24 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar24,0) ^ _DAT_1804e15f0) <= (double)param_4)) {
    if ((fVar24 <= 0.0) || ((double)param_4 + (double)fVar24 <= DAT_1804e7bd0)) {
      uVar19 = (longlong)(fVar24 * DAT_1804e4dc4) + ((ulonglong)param_4 << 0x20);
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
  uVar3 = *(uint *)(param_1 + 0x360);
  uVar4 = *(uint *)(param_1 + 0x364);
  uVar13 = (uint)(uVar17 >> 0x20);
  uVar15 = uVar13 >> 4;
  if (uVar13 >> 4 < uVar3) {
    uVar15 = uVar3;
  }
  uVar13 = *(int *)(param_1 + 0x368) - 1;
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
  if (uVar18 >> 4 < uVar4) {
    uVar10 = uVar4;
  }
  uVar12 = *(int *)(param_1 + 0x36c) - 1;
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
    uVar22 = uVar4;
    if ((ulonglong)uVar4 < uVar21 >> 0x24) {
      uVar22 = uVar18 >> 4;
    }
    uVar19 = uVar17 >> 0x24;
    if (uVar17 >> 0x24 <= (ulonglong)uVar3) {
      uVar19 = (ulonglong)uVar3;
    }
    iVar14 = (int)uVar19;
    auVar27 = ZEXT1264(ZEXT812(0));
    fVar24 = 0.0;
    auVar30._4_4_ = DAT_1804e4f54;
    auVar30._0_4_ = DAT_1804e4f54;
    auVar30._8_4_ = DAT_1804e4f54;
    auVar30._12_4_ = DAT_1804e4f54;
    fVar28 = 0.0;
    do {
      uVar6 = uVar19 << 0x24;
      if (uVar19 << 0x24 <= uVar17) {
        uVar6 = uVar17;
      }
      uVar20 = (ulonglong)((int)uVar19 * 0x10 + 0x10) << 0x20;
      if (uVar16 < uVar20) {
        uVar20 = uVar16;
      }
      if (uVar6 <= uVar20 && uVar20 - uVar6 != 0) {
        iVar11 = ~uVar12 + uVar10;
        uVar18 = uVar22 - uVar4;
        uVar23 = uVar22 << 4;
        do {
          uVar8 = (ulonglong)uVar23 << 0x20;
          if ((ulonglong)uVar23 << 0x20 <= uVar21) {
            uVar8 = uVar21;
          }
          uVar23 = uVar23 + 0x10;
          uVar7 = (ulonglong)uVar23 << 0x20;
          if (uVar9 < (ulonglong)uVar23 << 0x20) {
            uVar7 = uVar9;
          }
          if (uVar8 <= uVar7 && uVar7 - uVar8 != 0) {
            auVar32._8_8_ = 0;
            auVar32._0_8_ = uVar7 - uVar8;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = uVar20 - uVar6;
            lVar1 = (ulonglong)((int)uVar19 - uVar3) + (ulonglong)uVar18 * 6;
            fVar5 = (float)(SUB168(auVar32 * auVar26,8) << 0x20 |
                           SUB168(auVar32 * auVar26,0) >> 0x20) * DAT_1804e44c0 * DAT_1804e7bd8;
            fVar5 = fVar5 * fVar5;
            bVar2 = *(byte *)(param_1 + 0x14 + lVar1 * 0x18);
            if ((bVar2 & 0x40) != 0) {
              fVar28 = fVar5 + fVar28;
            }
            auVar26 = auVar27._0_16_;
            auVar32 = vshufps_avx(auVar26,auVar26,0xff);
            if ((char)bVar2 < '\0') {
              auVar32 = ZEXT416((uint)(fVar5 + auVar32._0_4_));
            }
            fVar24 = fVar24 + fVar5;
            auVar29 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 6 + lVar1 * 0x18)));
            auVar29 = vcvtdq2ps_avx(auVar29);
            auVar31._0_4_ = auVar29._0_4_ * fVar5;
            auVar31._4_4_ = auVar29._4_4_ * fVar5;
            auVar31._8_4_ = auVar29._8_4_ * fVar5;
            auVar31._12_4_ = auVar29._12_4_ * fVar5;
            auVar29 = vdivps_avx(auVar31,auVar30);
            auVar26 = vshufps_avx(auVar26,auVar26,0xe9);
            auVar25._0_4_ = auVar26._0_4_ + auVar29._0_4_;
            auVar25._4_4_ = auVar26._4_4_ + auVar29._4_4_;
            auVar25._8_4_ = auVar26._8_4_ + auVar29._8_4_;
            auVar25._12_4_ = auVar26._12_4_ + auVar29._12_4_;
            auVar26 = vmovlhps_avx(ZEXT416((uint)((float)*(ushort *)(param_1 + lVar1 * 0x18) * fVar5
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

 (GhidraScript)
=== FUN_18031c860 @ 18031c860  (size 784) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18031c860(longlong param_1,uint param_2,uint param_3,float *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  float fVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [64];

  fVar25 = *param_4;
  if ((0.0 <= fVar25) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar25 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar25,0) ^ _DAT_1804e15f0) <= (double)param_2)) {
    if ((fVar25 <= 0.0) || ((double)param_2 + (double)fVar25 <= DAT_1804e7bd0)) {
      uVar17 = (longlong)(fVar25 * DAT_1804e4dc4) + ((ulonglong)param_2 << 0x20);
      fVar25 = param_4[1];
    }
    else {
      uVar17 = 0xffffffff00000000;
      fVar25 = param_4[1];
    }
  }
  else {
    uVar17 = 0;
    fVar25 = param_4[1];
  }
  if ((0.0 <= fVar25) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar25 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar25,0) ^ _DAT_1804e15f0) <= (double)param_3)) {
    if ((fVar25 <= 0.0) || ((double)param_3 + (double)fVar25 <= DAT_1804e7bd0)) {
      uVar8 = (longlong)(fVar25 * DAT_1804e4dc4) + ((ulonglong)param_3 << 0x20);
    }
    else {
      uVar8 = 0xffffffff00000000;
    }
  }
  else {
    uVar8 = 0;
  }
  uVar15 = uVar17 - 0x1000000000;
  if (uVar17 < 0x1000000000) {
    uVar15 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x360);
  uVar13 = (uint)(uVar15 >> 0x20);
  uVar5 = uVar13 >> 4;
  if (uVar13 >> 4 < uVar1) {
    uVar5 = uVar1;
  }
  uVar13 = *(int *)(param_1 + 0x368) - 1;
  if (0xffffffeeffffffff < uVar17) {
    uVar17 = 0xffffffef00000000;
  }
  uVar17 = uVar17 + 0x1000000000;
  uVar2 = (uint)(uVar17 >> 0x20);
  if (uVar2 >> 4 <= uVar13) {
    uVar13 = uVar2 >> 4;
  }
  uVar10 = uVar8 - 0x1000000000;
  if (uVar8 < 0x1000000000) {
    uVar10 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x364);
  uVar22 = (uint)(uVar10 >> 0x20);
  uVar11 = uVar22 >> 4;
  if (uVar22 >> 4 < uVar2) {
    uVar11 = uVar2;
  }
  uVar18 = *(int *)(param_1 + 0x36c) - 1;
  uVar14 = 0xffffffef00000000;
  if (uVar8 < 0xffffffef00000000) {
    uVar14 = uVar8;
  }
  uVar14 = uVar14 + 0x1000000000;
  uVar21 = (uint)(uVar14 >> 0x20);
  if (uVar21 >> 4 <= uVar18) {
    uVar18 = uVar21 >> 4;
  }
  uVar23 = 0;
  auVar26 = ZEXT816(0);
  auVar27 = ZEXT1664(auVar26);
  fVar25 = 0.0;
  if ((uVar5 <= uVar13) && (uVar11 <= uVar18)) {
    uVar21 = uVar2;
    if ((ulonglong)uVar2 < uVar10 >> 0x24) {
      uVar21 = uVar22 >> 4;
    }
    uVar8 = uVar15 >> 0x24;
    if (uVar15 >> 0x24 <= (ulonglong)uVar1) {
      uVar8 = (ulonglong)uVar1;
    }
    iVar16 = (int)uVar8;
    fVar25 = 0.0;
    do {
      uVar6 = uVar8 << 0x24;
      if (uVar8 << 0x24 <= uVar15) {
        uVar6 = uVar15;
      }
      uVar19 = (ulonglong)((int)uVar8 * 0x10 + 0x10) << 0x20;
      if (uVar17 < uVar19) {
        uVar19 = uVar17;
      }
      if (uVar6 <= uVar19 && uVar19 - uVar6 != 0) {
        iVar12 = ~uVar18 + uVar11;
        uVar22 = uVar21 - uVar2;
        uVar20 = uVar21 << 4;
        do {
          uVar9 = (ulonglong)uVar20 << 0x20;
          if ((ulonglong)uVar20 << 0x20 <= uVar10) {
            uVar9 = uVar10;
          }
          uVar20 = uVar20 + 0x10;
          uVar7 = (ulonglong)uVar20 << 0x20;
          if (uVar14 < (ulonglong)uVar20 << 0x20) {
            uVar7 = uVar14;
          }
          if (uVar9 <= uVar7 && uVar7 - uVar9 != 0) {
            auVar26._8_8_ = 0;
            auVar26._0_8_ = uVar7 - uVar9;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar19 - uVar6;
            fVar4 = (float)(SUB168(auVar26 * auVar3,8) << 0x20 | SUB168(auVar26 * auVar3,0) >> 0x20)
                    * DAT_1804e44c0 * DAT_1804e7bd8;
            fVar4 = fVar4 * fVar4;
            fVar25 = fVar25 + fVar4;
            auVar27 = ZEXT464((uint)(fVar4 * (float)*(byte *)(param_1 + 0xc +
                                                             ((ulonglong)uVar22 * 6 +
                                                             (ulonglong)((int)uVar8 - uVar1)) * 0x18
                                                             ) + auVar27._0_4_));
          }
          uVar22 = uVar22 + 1;
          iVar12 = iVar12 + 1;
        } while (iVar12 != 0);
      }
      auVar26 = auVar27._0_16_;
      uVar8 = uVar8 + 1;
    } while (((uVar13 + iVar16) - uVar5) + 1 != (int)uVar8);
  }
  if (0.0 < fVar25) {
    auVar24._0_4_ = auVar26._0_4_ / fVar25;
    auVar24._4_12_ = auVar26._4_12_;
    uVar23 = auVar24._0_8_;
  }
  return uVar23;
}

 (GhidraScript)
=== FUN_1804b3560 @ 1804b3560  (size 2646) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804b3560(longlong param_1,ulonglong param_2,ulonglong param_3,float *param_4)

{
  ushort *puVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined1 auVar5 [16];
  float fVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  basic_ostream<char,std::char_traits<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  int iVar22;
  ulonglong uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  ulonglong uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  undefined1 auVar38 [16];
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  float fVar43;
  undefined1 auVar44 [64];
  undefined1 auVar45 [64];
  undefined1 auVar46 [64];
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined1 local_188 [8];
  float fStack_180;
  float fStack_17c;
  float local_178;
  ulonglong local_170;
  int local_164;
  int local_160;
  int local_15c;
  longlong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  ulonglong local_128;
  ulonglong local_120;
  float local_118 [2];
  ulonglong uStack_110;
  undefined4 uStack_108;
  float fStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;

  fVar30 = *param_4;
  if ((0.0 <= fVar30) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar30 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar30,0) ^ _DAT_1804e15f0) <= (double)(param_2 & 0xffffffff)))
  {
    if ((fVar30 <= 0.0) || ((double)(param_2 & 0xffffffff) + (double)fVar30 <= DAT_1804e7bd0)) {
      local_148 = (longlong)(fVar30 * DAT_1804e4dc4) + (param_2 << 0x20);
    }
    else {
      local_148 = 0xffffffff00000000;
    }
  }
  else {
    local_148 = 0;
  }
  fVar30 = param_4[1];
  if ((0.0 <= fVar30) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar30 >> 0x20) ^ _UNK_1804e15f4,
                       SUB84((double)fVar30,0) ^ _DAT_1804e15f0) <= (double)(param_3 & 0xffffffff)))
  {
    if ((fVar30 <= 0.0) || ((double)(param_3 & 0xffffffff) + (double)fVar30 <= DAT_1804e7bd0)) {
      local_150 = (longlong)(fVar30 * DAT_1804e4dc4) + (param_3 << 0x20);
    }
    else {
      local_150 = 0xffffffff00000000;
    }
  }
  else {
    local_150 = 0;
  }
  local_128 = local_148 - 0x1000000000;
  if (local_148 < 0x1000000000) {
    local_128 = 0;
  }
  uVar24 = *(uint *)(param_1 + 0x6000000);
  uVar20 = (ulonglong)uVar24;
  uVar25 = *(uint *)(param_1 + 0x6000004);
  uVar13 = (ulonglong)uVar25;
  uVar7 = (uint)(local_128 >> 0x20);
  uVar9 = uVar7 >> 4;
  if (uVar7 >> 4 < uVar24) {
    uVar9 = uVar24;
  }
  uVar24 = *(int *)(param_1 + 0x6000008) - 1;
  uVar23 = local_148;
  if (0xffffffeeffffffff < local_148) {
    uVar23 = 0xffffffef00000000;
  }
  uVar7 = (uint)(uVar23 + 0x1000000000 >> 0x20);
  if (uVar7 >> 4 <= uVar24) {
    uVar24 = uVar7 >> 4;
  }
  uVar16 = local_150 - 0x1000000000;
  if (local_150 < 0x1000000000) {
    uVar16 = 0;
  }
  uVar7 = (uint)(uVar16 >> 0x20);
  uVar21 = uVar7 >> 4;
  if (uVar7 >> 4 < uVar25) {
    uVar21 = uVar25;
  }
  uVar25 = *(int *)(param_1 + 0x600000c) - 1;
  uVar19 = 0xffffffef00000000;
  if (local_150 < 0xffffffef00000000) {
    uVar19 = local_150;
  }
  uVar19 = uVar19 + 0x1000000000;
  uVar7 = (uint)(uVar19 >> 0x20);
  if (uVar7 >> 4 <= uVar25) {
    uVar25 = uVar7 >> 4;
  }
  local_118[0] = 0.0;
  local_118[1] = 0.0;
  uStack_110 = 0;
  uStack_108 = 0;
  fStack_104 = 0.0;
  uStack_100 = 0;
  uStack_f8 = 0;
  local_170 = param_2;
  if ((uVar9 <= uVar24) && (uVar21 <= uVar25)) {
    local_138 = uVar16 >> 0x24;
    if (uVar16 >> 0x24 <= uVar13) {
      local_138 = uVar13;
    }
    uVar18 = local_128 >> 0x24;
    if (local_128 >> 0x24 <= uVar20) {
      uVar18 = uVar20;
    }
    local_15c = ((uVar24 + (int)uVar18) - uVar9) + 1;
    local_164 = -(int)local_138;
    local_160 = ~uVar25 + uVar21;
    auVar46 = ZEXT1264(ZEXT812(0));
    local_19c = 0.0;
    auVar35 = ZEXT464(DAT_1804e44c0);
    auVar40 = ZEXT464(DAT_1804e7bd8);
    auVar39 = ZEXT464(DAT_1804e45d0);
    local_1c0 = 0.0;
    local_1c4 = 0.0;
    local_1c8 = 0.0;
    local_1a0 = 0.0;
    local_1a4 = 0.0;
    local_1a8 = 0.0;
    local_1ac = 0.0;
    auVar42 = ZEXT1264(ZEXT812(0));
    auVar36 = ZEXT1264(ZEXT812(0));
    local_1b0 = 0.0;
    local_1b4 = 0.0;
    local_1b8 = 0.0;
    local_1bc = 0.0;
    auVar44 = ZEXT1264(ZEXT812(0));
    auVar37 = ZEXT1264(ZEXT812(0));
    auVar45 = ZEXT1264(ZEXT812(0));
    auVar41 = ZEXT1264(ZEXT812(0));
    local_140 = param_3;
    local_130 = uVar23 + 0x1000000000;
    do {
      iVar17 = (int)uVar18;
      uVar23 = uVar18 << 0x24;
      if (uVar18 << 0x24 <= local_128) {
        uVar23 = local_128;
      }
      uVar14 = (ulonglong)(iVar17 * 0x10 + 0x10) << 0x20;
      if (local_130 < uVar14) {
        uVar14 = local_130;
      }
      local_120 = uVar14 - uVar23;
      uVar27 = local_138;
      iVar26 = local_160;
      iVar22 = local_164;
      do {
        if (uVar18 < uVar20) {
          auVar35 = ZEXT1664(auVar35._0_16_);
          auVar36 = ZEXT1664(auVar36._0_16_);
          auVar37 = ZEXT1664(auVar37._0_16_);
          auVar39 = ZEXT1664(auVar39._0_16_);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar41 = ZEXT1664(auVar41._0_16_);
          auVar42 = ZEXT1664(auVar42._0_16_);
          auVar44 = ZEXT1664(auVar44._0_16_);
          auVar45 = ZEXT1664(auVar45._0_16_);
          auVar46 = ZEXT1664(auVar46._0_16_);
          pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                    FUN_1800a4660(cout_exref,"min_tile_x ");
          pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                              (pbVar10,*(int *)(param_1 + 0x6000000) - iVar17);
          cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x6000004);
        }
        if (uVar27 < uVar13) {
          auVar35 = ZEXT1664(auVar35._0_16_);
          auVar36 = ZEXT1664(auVar36._0_16_);
          auVar37 = ZEXT1664(auVar37._0_16_);
          auVar39 = ZEXT1664(auVar39._0_16_);
          auVar40 = ZEXT1664(auVar40._0_16_);
          auVar41 = ZEXT1664(auVar41._0_16_);
          auVar42 = ZEXT1664(auVar42._0_16_);
          auVar44 = ZEXT1664(auVar44._0_16_);
          auVar45 = ZEXT1664(auVar45._0_16_);
          auVar46 = ZEXT1664(auVar46._0_16_);
          pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                    FUN_1800a4660(cout_exref,"min_tile_y ");
          pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                              (pbVar10,*(int *)(param_1 + 0x6000004) + iVar22);
          cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x6000004);
        }
        param_3 = local_140;
        param_2 = local_170;
        uVar15 = uVar27 << 0x24;
        if (uVar27 << 0x24 <= uVar16) {
          uVar15 = uVar16;
        }
        uVar20 = (ulonglong)*(uint *)(param_1 + 0x6000000);
        uVar12 = (ulonglong)((int)uVar27 * 0x10 + 0x10) << 0x20;
        if (uVar19 < uVar12) {
          uVar12 = uVar19;
        }
        if ((uVar23 < uVar14) && (uVar15 <= uVar12 && uVar12 - uVar15 != 0)) {
          auVar33._8_8_ = 0;
          auVar33._0_8_ = uVar12 - uVar15;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = local_120;
          puVar1 = (ushort *)
                   (param_1 +
                   ((ulonglong)(uint)((int)uVar27 - (int)uVar13) * 0x800 +
                   (ulonglong)(iVar17 - *(uint *)(param_1 + 0x6000000))) * 0x18);
          fVar30 = auVar40._0_4_ *
                   (float)(SUB168(auVar33 * auVar5,8) << 0x20 | SUB168(auVar33 * auVar5,0) >> 0x20)
                   * auVar35._0_4_;
          fVar30 = fVar30 * fVar30;
          bVar2 = *(byte *)((longlong)puVar1 + 0xd);
          if (((bVar2 & 0xfe) == 2) ||
             (((bVar3 = *(byte *)((longlong)puVar1 + 0xf), bVar3 - 3 < 0x16 || (bVar3 == 0x1c)) ||
              (fVar28 = fVar30, bVar3 == 1)))) {
            fVar28 = auVar39._0_4_ * fVar30;
          }
          auVar44 = ZEXT464((uint)(auVar44._0_4_ + fVar28));
          uVar4 = *puVar1;
          local_118[bVar2] = fVar30 + local_118[bVar2];
          switch((char)puVar1[9]) {
          case '\x01':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1b0 = fVar30 + local_1b0;
            }
            local_19c = fVar30 + local_19c;
            local_1a0 = fVar30 * (float)(int)(char)puVar1[5] + local_1a0;
            auVar42 = ZEXT464((uint)(auVar42._0_4_ + fVar30));
            break;
          case '\x02':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1b4 = fVar30 + local_1b4;
            }
            local_1c0 = fVar30 + local_1c0;
            local_1a4 = fVar30 * (float)(int)(char)puVar1[5] + local_1a4;
            auVar46 = ZEXT464((uint)(auVar46._0_4_ + fVar30));
            break;
          case '\x03':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1b8 = fVar30 + local_1b8;
            }
            local_1c4 = fVar30 + local_1c4;
            local_1a8 = fVar30 * (float)(int)(char)puVar1[5] + local_1a8;
            auVar33 = vmovshdup_avx(auVar46._0_16_);
            auVar33 = vinsertps_avx(auVar46._0_16_,ZEXT416((uint)(fVar30 + auVar33._0_4_)),0x10);
            auVar46 = ZEXT1664(auVar33);
            break;
          case '\x04':
            if (*(char *)((longlong)puVar1 + 0x13) == '\x01') {
              local_1bc = fVar30 + local_1bc;
            }
            local_1c8 = fVar30 + local_1c8;
            local_1ac = fVar30 * (float)(int)(char)puVar1[5] + local_1ac;
            auVar36 = ZEXT464((uint)(fVar30 + auVar36._0_4_));
          }
          auVar45 = ZEXT464((uint)(auVar45._0_4_ + fVar28 * (float)uVar4));
          auVar37 = ZEXT464((uint)(auVar37._0_4_ + fVar30));
          auVar41 = ZEXT464((uint)(auVar41._0_4_ + fVar30 * (float)(byte)puVar1[6]));
        }
        uVar27 = uVar27 + 1;
        iVar22 = iVar22 + -1;
        iVar26 = iVar26 + 1;
      } while (iVar26 != 0);
      uVar18 = uVar18 + 1;
    } while (local_15c != (int)uVar18);
    fVar30 = auVar37._0_4_;
    if (0.0 < fVar30) {
      fVar28 = local_118[1] / fVar30;
      fVar29 = fStack_104 / fVar30;
      auVar38._8_8_ = uStack_f8;
      auVar38._0_8_ = uStack_100;
      auVar34._4_4_ = fVar30;
      auVar34._0_4_ = fVar30;
      auVar34._8_4_ = fVar30;
      auVar34._12_4_ = fVar30;
      auVar33 = vdivps_avx(auVar38,auVar34);
      auVar35 = ZEXT1664(auVar34);
      auVar36 = ZEXT1664(auVar36._0_16_);
      auVar37 = ZEXT1664(auVar37._0_16_);
      auVar39 = ZEXT1664(auVar33);
      auVar40 = ZEXT864(uStack_110);
      auVar41 = ZEXT1664(CONCAT124(auVar41._4_12_,auVar41._0_4_ / fVar30));
      auVar42 = ZEXT1664(auVar42._0_16_);
      auVar44 = ZEXT1664(CONCAT124(auVar45._4_12_,auVar45._0_4_ / auVar44._0_4_));
      auVar45 = ZEXT1664(auVar46._0_16_);
      fVar30 = (float)FUN_1804b9780(param_1,&local_148,&local_150,&local_158,local_188);
      fVar43 = 0.0;
      if (0.0 < fVar30) {
        auVar33 = vdivps_avx(auVar40._0_16_,auVar35._0_16_);
        auVar5 = vmovshdup_avx(auVar33);
        fVar6 = auVar33._0_4_ + auVar5._0_4_;
        if ((0.0 < fVar6) && (fVar6 < DAT_1804e1290)) {
          auVar33 = vminss_avx(ZEXT416((uint)(fVar30 * DAT_1804e7bdc + fVar6)),
                               ZEXT416((uint)DAT_1804e1290));
          fVar30 = (DAT_1804e1290 - auVar33._0_4_) / (DAT_1804e1290 - fVar6);
          fVar28 = fVar30 * fVar28;
          fVar29 = fVar30 * fVar29;
          auVar39 = ZEXT1664(CONCAT412(auVar39._12_4_ * fVar30,
                                       CONCAT48(auVar39._8_4_ * fVar30,
                                                CONCAT44(auVar39._4_4_ * fVar30,
                                                         auVar39._0_4_ * fVar30))));
        }
      }
      auVar40 = ZEXT464((uint)(auVar41._0_4_ + auVar44._0_4_));
      local_178 = auVar36._0_4_ / auVar37._0_4_;
      auVar31._0_4_ = auVar42._0_4_ / auVar37._0_4_;
      auVar31._4_12_ = auVar42._4_12_;
      auVar36 = ZEXT464((uint)DAT_1804e1290);
      auVar33 = vdivps_avx(auVar45._0_16_,auVar35._0_16_);
      auVar5 = vmovshdup_avx(auVar33);
      auVar5 = vinsertps_avx(ZEXT416((uint)((((DAT_1804e1290 - auVar31._0_4_) - auVar33._0_4_) -
                                            auVar5._0_4_) - local_178)),auVar31,0x10);
      _local_188 = vmovlhps_avx(auVar5,auVar33);
      FUN_1804b89e0(param_1,&local_148,&local_150,local_188);
      auVar33 = ZEXT416((uint)local_1b0);
      if ((local_19c <= fVar43) ||
         (fVar30 = (float)local_188._4_4_, (float)local_188._4_4_ <= DAT_1804e16e8)) {
        if (0.0 < local_1c0) {
          auVar33 = ZEXT416((uint)local_1b4);
          local_19c = local_1c0;
          local_1a0 = local_1a4;
          fVar30 = fStack_180;
          if (DAT_1804e16e8 < fStack_180) goto LAB_1804b3e86;
        }
        if (0.0 < local_1c4) {
          auVar33 = ZEXT416((uint)local_1b8);
          local_19c = local_1c4;
          local_1a0 = local_1a8;
          fVar30 = fStack_17c;
          if (DAT_1804e16e8 < fStack_17c) goto LAB_1804b3e86;
        }
        if ((local_1c8 <= 0.0) ||
           (auVar33 = ZEXT416((uint)local_1bc), local_19c = local_1c8, local_1a0 = local_1ac,
           fVar30 = local_178, local_178 <= DAT_1804e16e8)) {
          auVar38 = auVar39._0_16_;
          auVar33 = vmovshdup_avx(auVar38);
          auVar5 = vshufpd_avx(auVar38,auVar38,1);
          auVar38 = vshufps_avx(auVar38,auVar38,0xff);
          auVar33 = vcmpss_avx(ZEXT416((uint)DAT_1804e16e8),
                               ZEXT416((uint)(auVar39._0_4_ + fVar29 + fVar28 + auVar33._0_4_ +
                                              auVar5._0_4_ + auVar38._0_4_)),1);
          vblendvps_avx(auVar40._0_16_,ZEXT416((uint)(auVar40._0_4_ + DAT_1804e1290)),auVar33);
          goto LAB_1804b3ef9;
        }
      }
LAB_1804b3e86:
      auVar5 = vminss_avx(ZEXT416((uint)((fVar30 + DAT_1804e4520) * DAT_1804e4530)),auVar36._0_16_);
      fVar30 = auVar40._0_4_ +
               ((auVar5._0_4_ * DAT_1804e4580 + DAT_1804e4510) * local_1a0) / local_19c;
      auVar32._0_4_ = auVar33._0_4_ / local_19c;
      auVar32._4_12_ = auVar33._4_12_;
      auVar33 = vcmpss_avx(ZEXT416((uint)DAT_1804e16e8),auVar32,1);
      auVar33 = vblendvps_avx(ZEXT416((uint)fVar30),ZEXT416((uint)(fVar30 + auVar36._0_4_)),auVar33)
      ;
      local_158 = param_1;
      FUN_1804b8bd0(param_2 & 0xffffffff,param_3 & 0xffffffff,auVar33._0_8_,&local_158);
      return;
    }
  }
LAB_1804b3ef9:
  local_188 = (undefined1  [8])param_1;
  FUN_1804b8bd0(param_2 & 0xffffffff,param_3 & 0xffffffff);
  return;
}

 (GhidraScript)
=== FUN_1804b3fd0 @ 1804b3fd0  (size 981) === (GhidraScript)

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

  *param_2 = ZEXT1232(ZEXT812(0));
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
      *(float *)(*param_2 + 0x1c) = auVar31._28_4_ * auVar7._28_4_;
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

 (GhidraScript)
=== FUN_1804b9780 @ 1804b9780  (size 437) === (GhidraScript)

float FUN_1804b9780(longlong param_1,ulonglong *param_2,ulonglong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;

  uVar6 = *param_2 & 0xfffffffff;
  uVar9 = (*param_2 >> 0x24) + (uVar6 >> 0x23);
  uVar3 = *(uint *)(param_1 + 0x6000000);
  fVar13 = 0.0;
  fVar14 = 0.0;
  if ((uVar3 < uVar9) &&
     (uVar8 = (uint)uVar9, fVar14 = fVar13, uVar8 < *(uint *)(param_1 + 0x6000008))) {
    uVar9 = *param_3 & 0xfffffffff;
    uVar11 = (uint)(*param_3 >> 0x24) + (uint)(uVar9 >> 0x23);
    uVar4 = *(uint *)(param_1 + 0x6000004);
    if ((uVar4 < uVar11) && (uVar11 < *(uint *)(param_1 + 0x600000c))) {
      lVar7 = (ulonglong)(~uVar4 + uVar11) * 0x800;
      lVar1 = param_1 + (lVar7 + (ulonglong)(uVar8 - uVar3)) * 0x18;
      lVar12 = (ulonglong)(uVar11 - uVar4) * 0x800;
      lVar2 = param_1 + ((ulonglong)(~uVar3 + uVar8) + lVar12) * 0x18;
      bVar5 = *(byte *)(param_1 + 0xd + (lVar12 + (ulonglong)(uVar8 - uVar3)) * 0x18) & 0xfe;
      if ((*(byte *)(param_1 + 0xd + (lVar7 + (ulonglong)(~uVar3 + uVar8)) * 0x18) & 0xfe) == 2) {
        if (bVar5 != 2) {
          return 0.0;
        }
        if ((*(byte *)(lVar1 + 0xd) & 0xfe) == 2) {
          return 0.0;
        }
        if ((*(byte *)(lVar2 + 0xd) & 0xfe) == 2) {
          return 0.0;
        }
      }
      else {
        if (bVar5 == 2) {
          return 0.0;
        }
        if ((*(byte *)(lVar1 + 0xd) & 0xfe) != 2) {
          return 0.0;
        }
        if ((*(byte *)(lVar2 + 0xd) & 0xfe) != 2) {
          return 0.0;
        }
      }
      uVar10 = 0x1000000000 - uVar6;
      if (uVar6 < 0x800000000) {
        uVar10 = uVar6;
      }
      uVar6 = 0x1000000000 - uVar9;
      if (uVar9 < 0x800000000) {
        uVar6 = uVar9;
      }
      fVar13 = (float)(longlong)uVar10 * DAT_1804e44c0 * (float)(longlong)uVar10 * DAT_1804e44c0 +
               (float)(longlong)uVar6 * DAT_1804e44c0 * (float)(longlong)uVar6 * DAT_1804e44c0;
      if (fVar13 < DAT_1804e8208) {
        fVar14 = SQRT(fVar13) * DAT_1804e8268 + DAT_1804e1290;
        fVar14 = fVar14 * fVar14 * (DAT_1804e1fc8 - (fVar14 + fVar14));
      }
    }
  }
  return fVar14;
}

 (GhidraScript)
=== FUN_1804b6390 @ 1804b6390  (size 590) === (GhidraScript)

undefined8 FUN_1804b6390(uint param_1,uint param_2,uint param_3,longlong *param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  uint local_80;
  ulonglong uVar15;
  undefined1 auVar21 [64];

  uVar5 = (ulonglong)(param_1 - param_3);
  if (param_1 < param_3) {
    uVar5 = 0;
  }
  uVar17 = (ulonglong)param_3;
  uVar12 = param_1 + uVar17;
  uVar7 = (ulonglong)(param_2 - param_3);
  if (param_2 < param_3) {
    uVar7 = 0;
  }
  uVar16 = param_2 + uVar17;
  uVar11 = uVar5 / param_3;
  uVar13 = uVar12;
  if (uVar12 >> 0x20 == 0) {
    uVar13 = uVar12 & 0xffffffff;
  }
  uVar2 = (uint)(uVar7 / param_3);
  if (uVar16 >> 0x20 == 0) {
    uVar3 = (uint)((uVar16 & 0xffffffff) / uVar17);
  }
  else {
    uVar3 = (uint)(uVar16 / uVar17);
  }
  uVar18 = 0;
  auVar20._0_12_ = ZEXT812(0);
  auVar20._12_4_ = 0;
  auVar21 = ZEXT1664(auVar20);
  fVar22 = 0.0;
  local_80 = (uint)(uVar13 / uVar17);
  if (((uint)uVar11 <= local_80) && (uVar2 <= uVar3)) {
    lVar1 = *param_4;
    fVar22 = 0.0;
    do {
      uVar10 = (uint)uVar11;
      uVar6 = uVar11 * uVar17;
      uVar13 = uVar6;
      if (uVar6 < uVar5 || uVar6 - uVar5 == 0) {
        uVar13 = uVar5;
      }
      uVar15 = uVar6 + uVar17;
      if (uVar12 < uVar6 + uVar17) {
        uVar15 = uVar12;
      }
      lVar14 = uVar15 - uVar13;
      if (uVar10 < *(uint *)(lVar1 + 0x200)) {
        uVar4 = uVar2;
        if (uVar13 <= uVar15 && lVar14 != 0) {
          do {
            uVar13 = uVar4 * uVar17;
            uVar11 = uVar13;
            if (uVar13 < uVar7 || uVar13 - uVar7 == 0) {
              uVar11 = uVar7;
            }
            uVar6 = uVar13 + uVar17;
            if (uVar16 < uVar13 + uVar17) {
              uVar6 = uVar16;
            }
            if (uVar11 <= uVar6 && uVar6 - uVar11 != 0) {
              fVar23 = (float)((uVar6 - uVar11) * lVar14) / (float)(param_3 * param_3);
              fVar23 = fVar23 * fVar23;
              fVar22 = fVar22 + fVar23;
              auVar21 = ZEXT464((uint)(fVar23 * 0.0 + auVar21._0_4_));
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 <= uVar3);
        }
      }
      else {
        uVar4 = uVar2;
        do {
          fVar23 = 0.0;
          if (((*(uint *)(lVar1 + 0x204) <= uVar4) &&
              ((uVar4 - *(uint *)(lVar1 + 0x204) | uVar10 - *(uint *)(lVar1 + 0x200)) < 0x40)) &&
             ((1L << ((byte)uVar11 & 0x3f) & *(ulonglong *)(lVar1 + (ulonglong)(uVar4 & 0x3f) * 8))
              != 0)) {
            fVar23 = DAT_1804e1290;
          }
          uVar8 = uVar4 * uVar17;
          uVar6 = uVar8;
          if (uVar8 < uVar7 || uVar8 - uVar7 == 0) {
            uVar6 = uVar7;
          }
          uVar9 = uVar8 + uVar17;
          if (uVar16 < uVar8 + uVar17) {
            uVar9 = uVar16;
          }
          if ((uVar6 <= uVar9 && uVar9 - uVar6 != 0) && (uVar13 <= uVar15 && lVar14 != 0)) {
            fVar24 = (float)((uVar9 - uVar6) * lVar14) / (float)(param_3 * param_3);
            fVar24 = fVar24 * fVar24;
            fVar22 = fVar22 + fVar24;
            auVar21 = ZEXT464((uint)(fVar24 * fVar23 + auVar21._0_4_));
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 <= uVar3);
      }
      auVar20 = auVar21._0_16_;
      uVar11 = (ulonglong)(uVar10 + 1);
    } while (uVar10 + 1 <= local_80);
  }
  if (0.0 < fVar22) {
    auVar19._0_4_ = auVar20._0_4_ / fVar22;
    auVar19._4_12_ = auVar20._4_12_;
    uVar18 = auVar19._0_8_;
  }
  return uVar18;
}

 (GhidraScript)