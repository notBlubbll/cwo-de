=== FUN_18036f4c0 @ 18036f4c0  (size 1965) === (GhidraScript)  

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_18036f4c0(uint *param_1,uint param_2)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  uint uVar24;
  ulonglong uVar25;
  uint uVar26;
  uint uVar27;
  ulonglong uVar28;
  uint uVar29;
  uint uVar30;
  bool bVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [32];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [16];
  
  *(undefined1 (*) [32])(param_1 + 10) = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
  *(undefined1 (*) [32])(param_1 + 6) = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
  uVar12 = (param_2 ^ 0x9e3779b9) * 0x165667b1 + 0x391b52f4;
  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
  uVar12 = uVar12 >> 0x10 ^ uVar12;
  uVar24 = uVar12 % 3 + 7;
  *param_1 = uVar24;
  uVar13 = (param_2 ^ 0x3c6ef372) * 0x165667b1 + 0x391b52f4;
  uVar13 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
  uVar21 = (uVar13 >> 0x10 ^ uVar13) & 3;
  uVar26 = uVar21 + 6;
  param_1[1] = uVar26;
  uVar13 = (param_2 ^ 0xdaa66d2b) * 0x165667b1 + 0x391b52f4;
  uVar13 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
  param_1[2] = ((uVar13 >> 0x10 ^ uVar13) & 3) * 4 + 0xc;
  uVar24 = uVar24 >> 1;
  uVar26 = uVar26 >> 1;
  *(ulonglong *)(param_1 + 4) = CONCAT44(uVar26,uVar24);
  uVar13 = (param_2 ^ 0x78dde6e4) * 0x165667b1 + 0x391b52f4;
  uVar13 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
  uVar22 = (param_2 ^ 0x1715609d) * 0x165667b1 + 0x391b52f4;
  uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
  uVar22 = uVar22 >> 0x10 ^ uVar22;
  bVar19 = (&DAT_18050fc70)[uVar22 & 3];
  uVar13 = (uVar13 >> 0x10 ^ uVar13) & 3;
  if (((uVar13 != 0) && (bVar19 = bVar19 | (&DAT_18050fc70)[uVar22 + 1 & 3], uVar13 != 1)) &&
     (bVar19 = bVar19 | (&DAT_18050fc70)[(ulonglong)(uVar22 & 3) ^ 2], uVar13 != 2)) {
    bVar19 = bVar19 | (&DAT_18050fc70)[uVar22 - 1 & 3];
  }
  *(byte *)(param_1 + 3) = bVar19;
  uVar13 = (param_2 ^ 0xb54cda56) * 0x165667b1 + 0x391b52f4;
  uVar13 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
  uVar21 = uVar21 | 4;
  uVar12 = uVar12 % 3 + 5;
  uVar30 = 0;
  auVar34._4_4_ = DAT_1804e79b0;
  auVar34._0_4_ = DAT_1804e79b0;
  auVar34._8_4_ = DAT_1804e79b0;
  auVar34._12_4_ = DAT_1804e79b0;
  auVar35._4_4_ = DAT_1804e79b0;
  auVar35._0_4_ = DAT_1804e79b0;
  auVar35._8_4_ = DAT_1804e79b0;
  auVar35._12_4_ = DAT_1804e79b0;
  auVar35._16_4_ = DAT_1804e79b0;
  auVar35._20_4_ = DAT_1804e79b0;
  auVar35._24_4_ = DAT_1804e79b0;
  auVar35._28_4_ = DAT_1804e79b0;
  uVar22 = 0;
  uVar28 = 0;
  do {
    uVar14 = (param_2 ^ 0xf1bbcdc8) * 0x165667b1 + 0x391b52f4 + uVar22 * -0x9499d5b;
    uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
    uVar14 = (uVar14 >> 0x10 ^ uVar14) % uVar21;
    uVar18 = uVar14 + 1;
    uVar27 = uVar22 * -0x9499d5b + (param_2 ^ 0x5384540f) * 0x165667b1 + 0x391b52f4;
    uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
    uVar27 = (uVar27 >> 0x10 ^ uVar27) % uVar12;
    uVar15 = uVar18 - uVar26;
    uVar29 = uVar26 - uVar18;
    if (uVar26 < uVar18) {
      uVar29 = uVar15;
    }
    uVar17 = uVar27 + 1;
    uVar16 = uVar17 - uVar24;
    uVar20 = uVar24 - uVar17;
    if (uVar24 < uVar17) {
      uVar20 = uVar16;
    }
    if (uVar20 <= uVar29) {
      uVar20 = uVar29;
    }
    bVar31 = (((uVar17 != uVar12 || uVar15 != 0) || (bVar19 & 2) == 0) &&
             (((uVar27 != 0 || (bVar19 & 1) == 0) || uVar15 != 0) &&
             ((uVar18 != uVar21 || ((bVar19 & 8) == 0 || uVar16 != 0)) &&
             ((uVar14 != 0 || (bVar19 & 4) == 0) || uVar16 != 0)))) && 1 < uVar20;
    if (uVar30 != 0) {
      if (uVar30 < 4) {
        uVar23 = 0;
      }
      else {
        if (uVar30 < 0x20) {
          uVar25 = 0;
        }
        else {
          uVar23 = (ulonglong)(uVar30 & 0xe0);
          auVar32[1] = DAT_18050f112;
          auVar32[0] = DAT_18050f112;
          auVar32[2] = DAT_18050f112;
          auVar32[3] = DAT_18050f112;
          auVar32[4] = DAT_18050f112;
          auVar32[5] = DAT_18050f112;
          auVar32[6] = DAT_18050f112;
          auVar32[7] = DAT_18050f112;
          auVar32[8] = DAT_18050f112;
          auVar32[9] = DAT_18050f112;
          auVar32[10] = DAT_18050f112;
          auVar32[0xb] = DAT_18050f112;
          auVar32[0xc] = DAT_18050f112;
          auVar32[0xd] = DAT_18050f112;
          auVar32[0xe] = DAT_18050f112;
          auVar32[0xf] = DAT_18050f112;
          auVar32 = vpinsrw_avx(auVar32,(uint)bVar31,0);
          auVar38._4_4_ = uVar18;
          auVar38._0_4_ = uVar18;
          auVar38._8_4_ = uVar18;
          auVar38._12_4_ = uVar18;
          auVar38._16_4_ = uVar18;
          auVar38._20_4_ = uVar18;
          auVar38._24_4_ = uVar18;
          auVar38._28_4_ = uVar18;
          auVar39._4_4_ = uVar17;
          auVar39._0_4_ = uVar17;
          auVar39._8_4_ = uVar17;
          auVar39._12_4_ = uVar17;
          auVar39._16_4_ = uVar17;
          auVar39._20_4_ = uVar17;
          auVar39._24_4_ = uVar17;
          auVar39._28_4_ = uVar17;
          uVar25 = 0;
          auVar40._2_2_ = DAT_18050f114;
          auVar40._0_2_ = DAT_18050f114;
          auVar40._4_2_ = DAT_18050f114;
          auVar40._6_2_ = DAT_18050f114;
          auVar40._8_2_ = DAT_18050f114;
          auVar40._10_2_ = DAT_18050f114;
          auVar40._12_2_ = DAT_18050f114;
          auVar40._14_2_ = DAT_18050f114;
          auVar33 = auVar40;
          auVar36 = auVar40;
          do {
            auVar1 = *(undefined1 (*) [32])((longlong)param_1 + uVar25 + 0x18);
            auVar2 = *(undefined1 (*) [32])((longlong)param_1 + uVar25 + 0x38);
            auVar3 = *(undefined1 (*) [32])((longlong)param_1 + uVar25 + 0x58);
            auVar4 = *(undefined1 (*) [32])((longlong)param_1 + uVar25 + 0x78);
            auVar5 = vshufps_avx(auVar1,auVar2,0x88);
            auVar5 = vpermpd_avx2(auVar5,0xd8);
            auVar1 = vshufps_avx(auVar1,auVar2,0xdd);
            auVar6 = vpermpd_avx2(auVar1,0xd8);
            auVar1 = vshufps_avx(auVar3,auVar4,0x88);
            auVar7 = vpermpd_avx2(auVar1,0xd8);
            auVar1 = vshufps_avx(auVar3,auVar4,0xdd);
            auVar4 = vpermpd_avx2(auVar1,0xd8);
            auVar1 = *(undefined1 (*) [32])((longlong)param_1 + uVar25 + 0xb8);
            auVar2 = *(undefined1 (*) [32])((longlong)param_1 + uVar25 + 0x98);
            auVar3 = vshufps_avx(auVar2,auVar1,0x88);
            auVar8 = vpermpd_avx2(auVar3,0xd8);
            auVar1 = vshufps_avx(auVar2,auVar1,0xdd);
            auVar9 = vpermpd_avx2(auVar1,0xd8);
            auVar1 = *(undefined1 (*) [32])((longlong)param_1 + uVar25 + 0xf8);
            auVar2 = *(undefined1 (*) [32])((longlong)param_1 + uVar25 + 0xd8);
            auVar3 = vshufps_avx(auVar2,auVar1,0x88);
            auVar10 = vpermpd_avx2(auVar3,0xd8);
            auVar1 = vshufps_avx(auVar2,auVar1,0xdd);
            auVar11 = vpermpd_avx2(auVar1,0xd8);
            auVar1 = vpsubd_avx2(auVar38,auVar6);
            auVar2 = vpsubd_avx2(auVar38,auVar4);
            auVar3 = vpsubd_avx2(auVar38,auVar9);
            auVar4 = vpsubd_avx2(auVar38,auVar11);
            auVar1 = vpabsd_avx2(auVar1);
            auVar2 = vpabsd_avx2(auVar2);
            auVar3 = vpabsd_avx2(auVar3);
            auVar4 = vpabsd_avx2(auVar4);
            auVar5 = vpsubd_avx2(auVar39,auVar5);
            auVar6 = vpsubd_avx2(auVar39,auVar7);
            auVar7 = vpsubd_avx2(auVar39,auVar8);
            auVar8 = vpsubd_avx2(auVar39,auVar10);
            auVar5 = vpabsd_avx2(auVar5);
            auVar5 = vpmaxud_avx2(auVar5,auVar1);
            auVar1 = vpabsd_avx2(auVar6);
            auVar2 = vpmaxud_avx2(auVar1,auVar2);
            auVar1 = vpabsd_avx2(auVar7);
            auVar3 = vpmaxud_avx2(auVar1,auVar3);
            auVar1 = vpabsd_avx2(auVar8);
            auVar4 = vpmaxud_avx2(auVar1,auVar4);
            auVar1 = vpmaxud_avx2(auVar5,auVar35);
            auVar1 = vpcmpeqd_avx2(auVar5,auVar1);
            auVar37 = vpackssdw_avx(auVar1._0_16_,auVar1._16_16_);
            auVar32 = vpand_avx(auVar32,auVar37);
            auVar1 = vpmaxud_avx2(auVar2,auVar35);
            auVar1 = vpcmpeqd_avx2(auVar2,auVar1);
            auVar37 = vpackssdw_avx(auVar1._0_16_,auVar1._16_16_);
            auVar40 = vpand_avx(auVar40,auVar37);
            auVar1 = vpmaxud_avx2(auVar3,auVar35);
            auVar1 = vpcmpeqd_avx2(auVar3,auVar1);
            auVar37 = vpackssdw_avx(auVar1._0_16_,auVar1._16_16_);
            auVar33 = vpand_avx(auVar33,auVar37);
            auVar1 = vpmaxud_avx2(auVar4,auVar35);
            auVar1 = vpcmpeqd_avx2(auVar4,auVar1);
            auVar37 = vpackssdw_avx(auVar1._0_16_,auVar1._16_16_);
            auVar36 = vpand_avx(auVar36,auVar37);
            uVar25 = uVar25 + 0x100;
          } while (((ulonglong)uVar30 * 8 & 0xffffffffffffff00) != uVar25);
          auVar32 = vpand_avx(auVar40,auVar32);
          auVar32 = vpand_avx(auVar33,auVar32);
          auVar32 = vpand_avx(auVar36,auVar32);
          auVar32 = vpsllw_avx(auVar32,0xf);
          auVar32 = vpacksswb_avx(auVar32,auVar32);
          bVar31 = (byte)(SUB161(auVar32 >> 7,0) & 1 | (SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                          (SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                          (SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                          (SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                          (SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                          (SUB161(auVar32 >> 0x37,0) & 1) << 6 | SUB161(auVar32 >> 0x3f,0) << 7) ==
                   0xff;
          if ((uVar30 & 0xe0) == uVar30) goto LAB_18036fbcb;
          uVar25 = uVar23;
          if ((uVar30 & 0x1c) == 0) goto LAB_18036fb90;
        }
        uVar23 = (ulonglong)(uVar30 & 0xfc);
        auVar33[1] = DAT_18050f112;
        auVar33[0] = DAT_18050f112;
        auVar33[2] = DAT_18050f112;
        auVar33[3] = DAT_18050f112;
        auVar33[4] = DAT_18050f112;
        auVar33[5] = DAT_18050f112;
        auVar33[6] = DAT_18050f112;
        auVar33[7] = DAT_18050f112;
        auVar33[8] = DAT_18050f112;
        auVar33[9] = DAT_18050f112;
        auVar33[10] = DAT_18050f112;
        auVar33[0xb] = DAT_18050f112;
        auVar33[0xc] = DAT_18050f112;
        auVar33[0xd] = DAT_18050f112;
        auVar33[0xe] = DAT_18050f112;
        auVar33[0xf] = DAT_18050f112;
        auVar32 = vpinsrd_avx(auVar33,(uint)bVar31,0);
        auVar36._4_4_ = uVar18;
        auVar36._0_4_ = uVar18;
        auVar36._8_4_ = uVar18;
        auVar36._12_4_ = uVar18;
        auVar37._4_4_ = uVar17;
        auVar37._0_4_ = uVar17;
        auVar37._8_4_ = uVar17;
        auVar37._12_4_ = uVar17;
        do {
          auVar40 = vshufps_avx(*(undefined1 (*) [16])(param_1 + uVar25 * 2 + 6),
                                *(undefined1 (*) [16])(param_1 + uVar25 * 2 + 10),0x88);
          auVar33 = vpsubd_avx(auVar37,auVar40);
          auVar40 = vshufps_avx(*(undefined1 (*) [16])(param_1 + uVar25 * 2 + 6),
                                *(undefined1 (*) [16])(param_1 + uVar25 * 2 + 10),0xdd);
          auVar40 = vpsubd_avx(auVar36,auVar40);
          auVar40 = vpabsd_avx(auVar40);
          auVar33 = vpabsd_avx(auVar33);
          auVar40 = vpmaxud_avx(auVar33,auVar40);
          auVar33 = vpmaxud_avx(auVar40,auVar34);
          auVar40 = vpcmpeqd_avx(auVar40,auVar33);
          auVar32 = vpand_avx(auVar32,auVar40);
          uVar25 = uVar25 + 4;
        } while (uVar23 != uVar25);
        bVar31 = (_DAT_1805101c0 & ~auVar32) == (undefined1  [16])0x0;
        if ((uVar30 & 0xfc) == uVar30) goto LAB_18036fbcb;
      }
LAB_18036fb90:
      do {
        uVar14 = param_1[uVar23 * 2 + 6];
        uVar27 = param_1[uVar23 * 2 + 7];
        uVar29 = uVar27 - uVar18;
        if ((int)uVar27 < (int)uVar18) {
          uVar29 = uVar18 - uVar27;
        }
        uVar27 = uVar14 - uVar17;
        if ((int)uVar14 < (int)uVar17) {
          uVar27 = uVar17 - uVar14;
        }
        if (uVar27 <= uVar29) {
          uVar27 = uVar29;
        }
        bVar31 = (bool)(bVar31 & 1 < uVar27);
        uVar23 = uVar23 + 1;
      } while (uVar30 != uVar23);
    }
LAB_18036fbcb:
    uVar23 = uVar28;
    if (bVar31) {
      uVar23 = (ulonglong)(byte)((char)uVar28 + 1);
      *(ulonglong *)(param_1 + uVar28 * 2 + 6) = CONCAT44(uVar18,uVar17);
    }
    if (0xfe < uVar22) break;
    uVar22 = uVar22 + 1;
    uVar30 = (uint)(byte)uVar23;
    uVar28 = uVar23;
  } while (uVar30 < (uVar13 >> 0x10 ^ uVar13) % 5 + 2);
  *(byte *)((longlong)param_1 + 0xd) = (byte)uVar23;
  return param_1;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
