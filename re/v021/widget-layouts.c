=== FUN_1802d2110 @ 1802d2110  (size 2508) === (GhidraScript)

void FUN_1802d2110(longlong param_1)

{
  void *_Dst;
  longlong lVar1;
  ulonglong *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *_Str;
  byte bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 auVar20 [16];
  uint uVar21;
  longlong lVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  size_t sVar28;
  size_t sVar29;
  int iVar30;
  uint uVar31;
  byte bVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  byte bVar36;
  longlong lVar37;
  int iVar38;
  byte bVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  ulonglong uVar45;
  uint uVar46;
  undefined1 auVar47 [16];
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  undefined1 auVar63 [64];
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  undefined1 auVar70 [64];
  float fVar71;
  undefined1 in_ZMM8 [64];
  uint local_17c;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined1 local_b8 [16];

  local_b8 = in_ZMM8._0_16_;
  uVar23 = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x74) * *(int *)(param_1 + 0x7c);
  if (0 < (int)uVar23) {
    memset((void *)(param_1 + 0x80),0,(ulonglong)uVar23 * 3);
  }
  _Dst = (void *)(param_1 + 0x60080);
  lVar37 = 0;
  memset(_Dst,0,0x4000);
  auVar47._4_4_ = DAT_1804f8190;
  auVar47._0_4_ = DAT_1804f8190;
  auVar47._8_4_ = DAT_1804f8190;
  auVar47._12_4_ = DAT_1804f8190;
  local_e8 = vmovlps_avx(auVar47);
  local_e0 = 0x42fe0000;
  FUN_180306fe0(param_1,0,0,0,0x60,0x72,&local_e8);
  iVar4 = *(int *)(param_1 + 0x74);
  iVar5 = *(int *)(param_1 + 0x78);
  lVar1 = param_1 + 0x80;
  iVar6 = *(int *)(param_1 + 0x7c);
  local_17c = iVar5 - 0xe;
  iVar24 = (iVar5 * 5 + -0xe) * iVar4;
  iVar25 = (iVar5 * 4 + -0xe) * iVar4;
  iVar26 = (iVar5 * 3 + -0xe) * iVar4;
  auVar70 = ZEXT1664((undefined1  [16])0x0);
  fVar71 = DAT_1804e16e8;
  do {
    _Str = (&PTR_s_RESUME_1805269ea_0x11_180504e30)[lVar37];
    auVar70 = ZEXT1664(auVar70._0_16_);
    sVar28 = strlen(_Str);
    if (sVar28 != 0) {
      auVar20._4_4_ = DAT_1805c01e0;
      auVar20._0_4_ = DAT_1805c01dc;
      auVar20._8_4_ = DAT_1805c01e4;
      auVar20._12_4_ = DAT_1805c01e8;
      auVar47 = vpcmpeqd_avx(auVar20,auVar70._0_16_);
      iVar30 = 0x2f;
      if ((((SUB161(auVar47 >> 0x1f,0) & 1) == 0 && (SUB161(auVar47 >> 0x3f,0) & 1) == 0) &&
          (SUB161(auVar47 >> 0x5f,0) & 1) == 0) && -1 < auVar47[0xf]) {
        if (sVar28 < 8) {
          sVar29 = 0;
          iVar30 = 0;
LAB_1802d26c0:
          do {
            iVar30 = iVar30 + *(int *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[sVar29] * 4);
            sVar29 = sVar29 + 1;
LAB_1802d26ce:
          } while (sVar28 != sVar29);
        }
        else {
          if (sVar28 < 0x20) {
            iVar30 = 0;
            uVar45 = 0;
LAB_1802d25d3:
            sVar29 = sVar28 & 0xfffffffffffffff8;
            iVar27 = 0;
            iVar38 = 0;
            iVar48 = 0;
            iVar52 = 0;
            iVar54 = 0;
            iVar49 = 0;
            iVar57 = 0;
            do {
              auVar20 = ZEXT116(0) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 4] * 4)) |
                        ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45] * 4));
              auVar47 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 4] * 4));
              iVar30 = auVar20._0_4_ + iVar30;
              iVar27 = auVar20._4_4_ + iVar27;
              iVar38 = auVar20._8_4_ + iVar38;
              iVar48 = auVar20._12_4_ + iVar48;
              iVar52 = auVar47._0_4_ + iVar52;
              iVar54 = auVar47._4_4_ + iVar54;
              iVar49 = auVar47._8_4_ + iVar49;
              iVar57 = auVar47._12_4_ + iVar57;
              uVar45 = uVar45 + 8;
            } while (sVar29 != uVar45);
            auVar10._0_4_ = iVar30 + iVar52;
            auVar10._4_4_ = iVar27 + iVar54;
            auVar10._8_4_ = iVar38 + iVar49;
            auVar10._12_4_ = iVar48 + iVar57;
            auVar47 = vpshufd_avx(auVar10,0xee);
            auVar11._0_4_ = auVar10._0_4_ + auVar47._0_4_;
            auVar11._4_4_ = auVar10._4_4_ + auVar47._4_4_;
            auVar11._8_4_ = auVar10._8_4_ + auVar47._8_4_;
            auVar11._12_4_ = auVar10._12_4_ + auVar47._12_4_;
            auVar47 = vpshufd_avx(auVar11,0x55);
            iVar30 = auVar11._0_4_ + auVar47._0_4_;
            goto LAB_1802d26ce;
          }
          sVar29 = sVar28 & 0xffffffffffffffe0;
          iVar30 = 0;
          iVar48 = 0;
          iVar49 = 0;
          iVar50 = 0;
          iVar51 = 0;
          iVar53 = 0;
          iVar55 = 0;
          iVar56 = 0;
          uVar45 = 0;
          iVar27 = 0;
          iVar52 = 0;
          iVar57 = 0;
          iVar58 = 0;
          iVar59 = 0;
          iVar60 = 0;
          iVar61 = 0;
          iVar62 = 0;
          auVar63 = ZEXT1664((undefined1  [16])0x0);
          iVar38 = 0;
          iVar54 = 0;
          iVar64 = 0;
          iVar65 = 0;
          iVar66 = 0;
          iVar67 = 0;
          iVar68 = 0;
          iVar69 = 0;
          do {
            auVar20 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 4] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45] * 4));
            auVar47 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 4] * 4));
            iVar30 = auVar20._0_4_ + iVar30;
            iVar48 = auVar20._4_4_ + iVar48;
            iVar49 = auVar20._8_4_ + iVar49;
            iVar50 = auVar20._12_4_ + iVar50;
            iVar51 = auVar47._0_4_ + iVar51;
            iVar53 = auVar47._4_4_ + iVar53;
            iVar55 = auVar47._8_4_ + iVar55;
            iVar56 = auVar47._12_4_ + iVar56;
            auVar20 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0xc] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 8] * 4));
            auVar47 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0xc] * 4));
            iVar27 = auVar20._0_4_ + iVar27;
            iVar52 = auVar20._4_4_ + iVar52;
            iVar57 = auVar20._8_4_ + iVar57;
            iVar58 = auVar20._12_4_ + iVar58;
            iVar59 = auVar47._0_4_ + iVar59;
            iVar60 = auVar47._4_4_ + iVar60;
            iVar61 = auVar47._8_4_ + iVar61;
            iVar62 = auVar47._12_4_ + iVar62;
            auVar20 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x14] * 4))
                      | ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x10] * 4)
                               );
            auVar47 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x14] * 4));
            iVar12 = auVar20._0_4_ + auVar63._0_4_;
            iVar13 = auVar20._4_4_ + auVar63._4_4_;
            iVar14 = auVar20._8_4_ + auVar63._8_4_;
            iVar15 = auVar20._12_4_ + auVar63._12_4_;
            iVar16 = auVar47._0_4_ + auVar63._16_4_;
            iVar17 = auVar47._4_4_ + auVar63._20_4_;
            iVar18 = auVar47._8_4_ + auVar63._24_4_;
            iVar19 = auVar47._12_4_ + auVar63._28_4_;
            auVar63 = ZEXT3264(CONCAT428(iVar19,CONCAT424(iVar18,CONCAT420(iVar17,CONCAT416(iVar16,
                                                  CONCAT412(iVar15,CONCAT48(iVar14,CONCAT44(iVar13,
                                                  iVar12))))))));
            auVar20 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x1c] * 4))
                      | ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x18] * 4)
                               );
            auVar47 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)_Str[uVar45 + 0x1c] * 4));
            iVar38 = auVar20._0_4_ + iVar38;
            iVar54 = auVar20._4_4_ + iVar54;
            iVar64 = auVar20._8_4_ + iVar64;
            iVar65 = auVar20._12_4_ + iVar65;
            iVar66 = auVar47._0_4_ + iVar66;
            iVar67 = auVar47._4_4_ + iVar67;
            iVar68 = auVar47._8_4_ + iVar68;
            iVar69 = auVar47._12_4_ + iVar69;
            uVar45 = uVar45 + 0x20;
          } while (sVar29 != uVar45);
          auVar8._0_4_ = iVar38 + iVar12 + iVar27 + iVar30 + iVar66 + iVar16 + iVar59 + iVar51;
          auVar8._4_4_ = iVar54 + iVar13 + iVar52 + iVar48 + iVar67 + iVar17 + iVar60 + iVar53;
          auVar8._8_4_ = iVar64 + iVar14 + iVar57 + iVar49 + iVar68 + iVar18 + iVar61 + iVar55;
          auVar8._12_4_ = iVar65 + iVar15 + iVar58 + iVar50 + iVar69 + iVar19 + iVar62 + iVar56;
          auVar47 = vpshufd_avx(auVar8,0xee);
          auVar9._0_4_ = auVar8._0_4_ + auVar47._0_4_;
          auVar9._4_4_ = auVar8._4_4_ + auVar47._4_4_;
          auVar9._8_4_ = auVar8._8_4_ + auVar47._8_4_;
          auVar9._12_4_ = auVar8._12_4_ + auVar47._12_4_;
          auVar47 = vpshufd_avx(auVar9,0x55);
          iVar30 = auVar9._0_4_ + auVar47._0_4_;
          if (sVar28 != sVar29) {
            uVar45 = sVar29;
            if ((sVar28 & 0x18) != 0) goto LAB_1802d25d3;
            goto LAB_1802d26c0;
          }
        }
        iVar30 = (int)((float)(0x5f - iVar30) * fVar71);
      }
      sVar29 = 0;
      iVar27 = DAT_1805c01e0;
      uVar23 = DAT_1805c01e4;
      uVar43 = DAT_1805c01dc;
      uVar31 = DAT_1805c01e8;
      do {
        bVar3 = _Str[sVar29];
        if ((iVar27 != 0 && uVar43 != 0) && (uVar31 != 0 && uVar23 != 0)) {
          uVar21 = (*(int *)(&DAT_1805c05ec + (ulonglong)bVar3 * 4) * uVar23) % uVar43;
          uVar40 = 0;
          iVar38 = ((*(int *)(&DAT_1805c05ec + (ulonglong)bVar3 * 4) * uVar23) / uVar43) * uVar31;
          uVar44 = iVar24 + iVar30;
          uVar34 = iVar25 + iVar30;
          uVar41 = iVar26 + iVar30;
          uVar33 = 1;
          do {
            if (uVar33 == 0) {
              uVar33 = 0;
            }
            else {
              uVar33 = uVar31;
              if ((int)(uVar40 + iVar30) < iVar4) {
                uVar45 = 0;
                uVar35 = uVar34;
                uVar42 = uVar41;
                uVar46 = local_17c;
                uVar43 = uVar44;
                do {
                  uVar23 = *(uint *)(&DAT_1805801dc +
                                    (ulonglong)
                                    ((iVar38 + (int)uVar45) * DAT_1805c01dc + uVar40 + uVar21) * 4);
                  if (0xffffff < uVar23) {
                    bVar32 = (byte)(int)((float)(uVar23 >> 8 & 0xff) * fVar71);
                    bVar36 = (byte)(int)((float)(uVar23 >> 0x10 & 0xff) * fVar71);
                    bVar39 = (byte)(int)((float)(uVar23 & 0xff) * fVar71);
                    if (bVar39 < 3) {
                      bVar39 = 2;
                    }
                    if (bVar32 < 3) {
                      bVar32 = 2;
                    }
                    if (bVar36 < 3) {
                      bVar36 = 2;
                    }
                    if ((int)uVar46 < iVar5) {
                      uVar23 = uVar46 | uVar40 + iVar30;
                      if (-1 < (int)uVar23 && 2 < iVar6) {
                        lVar22 = (ulonglong)uVar42 * 3;
                        *(byte *)(lVar1 + lVar22) = bVar39;
                        *(byte *)(param_1 + 0x81 + lVar22) = bVar32;
                        *(byte *)(param_1 + 0x82 + lVar22) = bVar36;
                        if (0x1ffff < uVar42) goto LAB_1802d2b11;
                        bVar7 = (byte)uVar42 & 0x3f;
                        puVar2 = (ulonglong *)((longlong)_Dst + (ulonglong)(uVar42 >> 6) * 8);
                        *puVar2 = *puVar2 & (-2L << bVar7 | 0xfffffffffffffffeU >> 0x40 - bVar7);
                      }
                      if (-1 < (int)uVar23 && 3 < iVar6) {
                        lVar22 = (ulonglong)uVar35 * 3;
                        *(byte *)(lVar1 + lVar22) = bVar39;
                        *(byte *)(param_1 + 0x81 + lVar22) = bVar32;
                        *(byte *)(param_1 + 0x82 + lVar22) = bVar36;
                        if (0x1ffff < uVar35) goto LAB_1802d2b11;
                        bVar7 = (byte)uVar35 & 0x3f;
                        puVar2 = (ulonglong *)((longlong)_Dst + (ulonglong)(uVar35 >> 6) * 8);
                        *puVar2 = *puVar2 & (-2L << bVar7 | 0xfffffffffffffffeU >> 0x40 - bVar7);
                      }
                      uVar31 = DAT_1805c01e8;
                      if (-1 < (int)uVar23 && 4 < iVar6) {
                        lVar22 = (ulonglong)uVar43 * 3;
                        *(byte *)(lVar1 + lVar22) = bVar39;
                        *(byte *)(param_1 + 0x81 + lVar22) = bVar32;
                        *(byte *)(param_1 + 0x82 + lVar22) = bVar36;
                        if (0x1ffff < uVar43) {
LAB_1802d2b11:
                    /* WARNING: Subroutine does not return */
                          FUN_1801345c0();
                        }
                        bVar39 = (byte)uVar43 & 0x3f;
                        puVar2 = (ulonglong *)((longlong)_Dst + (ulonglong)(uVar43 >> 6) * 8);
                        *puVar2 = *puVar2 & (-2L << bVar39 | 0xfffffffffffffffeU >> 0x40 - bVar39);
                        uVar31 = DAT_1805c01e8;
                      }
                    }
                  }
                  uVar45 = uVar45 + 1;
                  uVar43 = uVar43 - iVar4;
                  uVar35 = uVar35 - iVar4;
                  uVar46 = uVar46 - 1;
                  uVar42 = uVar42 - iVar4;
                  uVar23 = DAT_1805c01e4;
                  uVar33 = uVar31;
                } while (uVar45 < uVar31);
              }
            }
            uVar40 = uVar40 + 1;
            uVar44 = uVar44 + 1;
            uVar34 = uVar34 + 1;
            uVar41 = uVar41 + 1;
            iVar27 = DAT_1805c01e0;
            uVar43 = DAT_1805c01dc;
          } while (uVar40 < uVar23);
        }
        iVar38 = 0;
        if ((((uVar23 != 0) && (uVar31 != 0)) && (uVar43 != 0)) && (iVar27 != 0)) {
          iVar38 = *(int *)(&DAT_1805c01ec + (ulonglong)bVar3 * 4);
        }
        iVar30 = iVar38 + iVar30;
        sVar29 = sVar29 + 1;
      } while (sVar29 != sVar28);
    }
    lVar37 = lVar37 + 1;
    iVar24 = iVar24 + iVar4 * -0xc;
    iVar25 = iVar25 + iVar4 * -0xc;
    local_17c = local_17c - 0xc;
    iVar26 = iVar26 + iVar4 * -0xc;
    if (lVar37 == 7) {
      FUN_180307bd0(param_1);
      return;
    }
  } while( true );
}

 (GhidraScript)
=== FUN_1802d9ce0 @ 1802d9ce0  (size 10468) === (GhidraScript)

/* WARNING: Removing unreachable block (ram,0x0001802db354) */

void FUN_1802d9ce0(longlong param_1)

{
  ulonglong *puVar1;
  undefined2 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  uint uVar36;
  uint uVar37;
  int iVar38;
  undefined4 uVar39;
  uint uVar40;
  int iVar41;
  undefined1 (*pauVar42) [16];
  undefined *puVar43;
  uint uVar44;
  int iVar45;
  undefined1 uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  longlong lVar50;
  ulonglong uVar51;
  ulonglong uVar52;
  undefined1 *puVar53;
  ulonglong uVar54;
  undefined *puVar55;
  byte bVar56;
  uint uVar57;
  longlong lVar58;
  char *pcVar59;
  void *_Dst;
  undefined *puVar60;
  undefined1 uVar61;
  uint uVar62;
  undefined1 uVar63;
  uint uVar64;
  uint uVar65;
  int iVar66;
  int iVar67;
  byte bVar68;
  uint uVar69;
  void *pvVar70;
  undefined1 auVar71 [8];
  longlong lVar72;
  byte bVar73;
  int iVar74;
  ulonglong uVar75;
  bool bVar76;
  float fVar77;
  int iVar79;
  undefined1 auVar78 [16];
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  int iVar96;
  float fVar97;
  int iVar98;
  int iVar99;
  int iVar100;
  undefined1 auVar101 [64];
  undefined1 auVar102 [64];
  undefined1 in_ZMM8 [64];
  float fVar103;
  float fVar104;
  undefined1 auVar105 [16];
  undefined1 auVar106 [64];
  undefined1 auVar107 [64];
  undefined1 auVar108 [16];
  undefined1 auVar109 [64];
  undefined1 auVar110 [16];
  undefined1 auVar111 [64];
  undefined1 in_ZMM13 [64];
  undefined1 in_ZMM14 [64];
  undefined8 in_stack_fffffffffffffdd8;
  undefined8 local_208;
  undefined4 local_200;
  undefined *local_1f8;
  longlong local_1f0;
  ulonglong local_1e8;
  longlong local_1e0;
  ulonglong local_1d8;
  ulonglong local_1d0;
  ulonglong local_1c8;
  longlong local_1c0;
  void *local_1b8;
  ulonglong local_1b0;
  undefined1 local_1a8 [8];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  ulonglong uStack_190;
  ulonglong local_180;
  undefined1 local_178 [32];
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  undefined *local_130;
  undefined *local_128;
  undefined *local_120;
  int local_118;
  uint local_114;
  undefined *local_110;
  longlong local_108;
  uint local_100;
  int local_fc;
  undefined *local_f8;
  undefined8 local_f0;
  undefined1 local_c8 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];

  uVar39 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20);
  local_68 = in_ZMM14._0_16_;
  local_78 = in_ZMM13._0_16_;
  local_c8 = in_ZMM8._0_16_;
  local_f0 = 0xfffffffffffffffe;
  *(undefined1 *)(param_1 + 0xc82e0) = 0;
  uVar36 = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x74) * *(int *)(param_1 + 0x7c);
  local_108 = param_1;
  if (0 < (int)uVar36) {
    memset((void *)(param_1 + 0x80),0,(ulonglong)uVar36 * 3);
  }
  lVar50 = local_108;
  lVar72 = local_108 + 0x70;
  local_1b8 = (void *)(local_108 + 0x60080);
  lVar58 = 0;
  memset(local_1b8,0,0x4000);
  auVar90._4_4_ = DAT_1804f8190;
  auVar90._0_4_ = DAT_1804f8190;
  auVar90._8_4_ = DAT_1804f8190;
  auVar90._12_4_ = DAT_1804f8190;
  uVar3 = vmovlps_avx(auVar90);
  uStack_1a0 = 0x42fe0000;
  local_1a8 = (undefined1  [8])uVar3;
  FUN_180306fe0(lVar50,0,0,0,CONCAT44(uVar39,0xec),0xb4,local_1a8);
  auVar78._4_4_ = DAT_1804f8194;
  auVar78._0_4_ = DAT_1804f8194;
  auVar78._8_4_ = DAT_1804f8194;
  auVar78._12_4_ = DAT_1804f8194;
  local_208 = vmovlps_avx(auVar78);
  local_200 = 0x43660000;
  pcVar59 = "OPTIONS";
  bVar76 = *(char *)(lVar50 + 0xc82e1) != '\0';
  if (bVar76) {
    pcVar59 = "COULD NOT SAVE OPTIONS";
  }
  lVar50 = 7;
  if (bVar76) {
    lVar50 = 0x16;
  }
  iVar74 = 10;
  auVar101 = ZEXT1664((undefined1  [16])0x0);
  do {
    bVar56 = pcVar59[lVar58];
    FUN_1801e2840(&DAT_1805c09ec,(ulonglong)bVar56,lVar72,iVar74,0xc,2,1,&local_208);
    auVar105._4_4_ = DAT_1806009f0;
    auVar105._0_4_ = DAT_1806009ec;
    auVar105._8_4_ = DAT_1806009f4;
    auVar105._12_4_ = DAT_1806009f8;
    auVar90 = vpcmpeqd_avx(auVar101._0_16_,auVar105);
    iVar45 = 0;
    if ((((SUB161(auVar90 >> 0x1f,0) & 1) == 0 && (SUB161(auVar90 >> 0x3f,0) & 1) == 0) &&
        (SUB161(auVar90 >> 0x5f,0) & 1) == 0) && -1 < auVar90[0xf]) {
      iVar45 = *(int *)(&DAT_1806009fc + (ulonglong)bVar56 * 4);
    }
    iVar74 = iVar74 + iVar45;
    lVar58 = lVar58 + 1;
  } while (lVar50 != lVar58);
  local_1c0 = local_108 + 0x80;
  local_1f0 = local_108 + 0xa3;
  uVar51 = 0;
  local_1b0 = 0xffffffe2;
  local_1d0 = 0x87;
  local_1d8 = 0xffffffd6;
  auVar102 = ZEXT1664(CONCAT412(DAT_1804e4650,
                                CONCAT48(DAT_1804e4650,CONCAT44(DAT_1804e4650,DAT_1804e4650))));
  auVar101 = ZEXT864(DAT_1804f81c0);
  auVar107 = ZEXT1664((undefined1  [16])0x0);
  auVar106 = ZEXT464(DAT_1804e16e8);
  auVar109 = ZEXT464(DAT_180505530);
  auVar111 = ZEXT464(DAT_1804e4634);
  while( true ) {
    auVar105 = auVar106._0_16_;
    auVar78 = auVar102._0_16_;
    auVar90 = auVar101._0_16_;
    uVar36 = (uint)uVar51;
    if ((4 < uVar36) || (uVar47 = *(int *)(local_108 + 0xc82c8) + uVar36, 0xd < (int)uVar47)) break;
    local_180 = CONCAT71(local_180._1_7_,uVar47 != 0xb | DAT_1807029f9);
    local_158 = (ulonglong)uVar47;
    local_1e0 = local_158 * 0x30;
    puVar60 = *(undefined **)(&DAT_1804e9408 + local_1e0);
    iVar74 = (int)local_1b0;
    local_1e8 = uVar51;
    local_114 = uVar47;
    if (puVar60 != (undefined *)0x0) {
      fVar103 = DAT_180505520;
      if (uVar47 == 0xb && (DAT_1807029f9 & 1) == 0) {
        fVar103 = DAT_1804e7ba0;
      }
      local_120 = (&PTR_s_CAMERA_SENSITIVITY_1804e9400)[local_158 * 6];
      iVar45 = *(int *)(local_108 + 0x74);
      uVar44 = *(uint *)(local_108 + 0x78);
      local_150 = (ulonglong)uVar44;
      local_fc = *(int *)(local_108 + 0x7c);
      uVar64 = (uVar44 * 3 + iVar74) * iVar45;
      local_f8 = (undefined *)(ulonglong)uVar64;
      local_130 = (undefined *)CONCAT44(local_130._4_4_,iVar74 + uVar44);
      uVar51 = 10;
      puVar55 = (undefined *)0x0;
      uVar48 = DAT_1806009f4;
      uVar49 = DAT_1806009f8;
      uVar40 = DAT_1806009ec;
      iVar41 = DAT_1806009f0;
      do {
        local_128 = puVar55;
        uVar75 = (ulonglong)(byte)local_128[(longlong)local_120];
        iVar66 = (int)uVar51;
        local_110 = puVar60;
        if ((iVar41 != 0 && uVar40 != 0) && (uVar49 != 0 && uVar48 != 0)) {
          uVar37 = *(uint *)(&DAT_180600dfc + uVar75 * 4) * uVar48;
          local_148 = (ulonglong)uVar37 % (ulonglong)uVar40;
          uVar62 = 0;
          fVar104 = fVar103;
          if (*(uint *)(&DAT_180600dfc + uVar75 * 4) != (uint)(byte)local_128[(longlong)local_120])
          {
            fVar104 = auVar106._0_4_;
          }
          iVar38 = (uVar37 / uVar40) * uVar49;
          uVar57 = uVar64 + iVar66;
          uVar37 = 1;
          do {
            local_140 = uVar51;
            local_138 = uVar75;
            if (uVar37 == 0) {
              uVar37 = 0;
            }
            else {
              local_100 = uVar62 + iVar66;
              uVar37 = uVar49;
              if ((int)local_100 < iVar45) {
                uVar52 = 0;
                uVar65 = iVar74 + uVar44;
                uVar69 = uVar57;
                do {
                  uVar48 = *(uint *)(&DAT_1805c09ec +
                                    (ulonglong)
                                    ((iVar38 + (int)uVar52) * uVar40 + uVar62 + (int)local_148) * 4)
                  ;
                  if (0xffffff < uVar48) {
                    bVar68 = (byte)(int)(fVar104 * (float)(uVar48 >> 8 & 0xff));
                    bVar73 = (byte)(int)(fVar104 * (float)(uVar48 >> 0x10 & 0xff));
                    bVar56 = (byte)(int)(fVar104 * (float)(uVar48 & 0xff));
                    if (bVar56 < 3) {
                      bVar56 = 2;
                    }
                    if (bVar68 < 3) {
                      bVar68 = 2;
                    }
                    if (bVar73 < 3) {
                      bVar73 = 2;
                    }
                    if ((((int)uVar65 < (int)uVar44) && (-1 < (int)(uVar65 | local_100))) &&
                       (2 < local_fc)) {
                      lVar72 = (ulonglong)uVar69 * 3;
                      *(byte *)(local_1c0 + lVar72) = bVar56;
                      *(byte *)(local_1c0 + 1 + lVar72) = bVar68;
                      *(byte *)(local_1c0 + 2 + lVar72) = bVar73;
                      if (0x1ffff < uVar69) goto LAB_1802dc6de;
                      bVar56 = (byte)uVar69 & 0x3f;
                      puVar1 = (ulonglong *)((longlong)local_1b8 + (ulonglong)(uVar69 >> 6) * 8);
                      *puVar1 = *puVar1 & (-2L << bVar56 | 0xfffffffffffffffeU >> 0x40 - bVar56);
                      uVar49 = DAT_1806009f8;
                      uVar40 = DAT_1806009ec;
                    }
                  }
                  uVar52 = uVar52 + 1;
                  uVar69 = uVar69 - iVar45;
                  uVar65 = uVar65 - 1;
                  uVar48 = DAT_1806009f4;
                  uVar37 = uVar49;
                } while (uVar52 < uVar49);
              }
            }
            uVar62 = uVar62 + 1;
            uVar57 = uVar57 + 1;
            iVar41 = DAT_1806009f0;
          } while (uVar62 < uVar48);
        }
        iVar38 = 0;
        if ((iVar41 != 0 && uVar40 != 0) && (uVar49 != 0 && uVar48 != 0)) {
          iVar38 = *(int *)(&DAT_1806009fc + uVar75 * 4);
        }
        uVar51 = (ulonglong)(uint)(iVar38 + iVar66);
        puVar55 = local_128 + 1;
      } while (local_128 + 1 != puVar60);
    }
    local_118 = uVar36 * 0x18;
    auVar91 = auVar107._0_16_;
    if (uVar47 == 0xd) {
      local_180 = (longlong)*(float *)(local_108 + 0xc82b4) & 0xffffffff;
      puVar60 = *(undefined **)(&DAT_1805055b0 + local_180 * 0x10);
      if (puVar60 != (undefined *)0x0) {
        local_f8 = (&PTR_s_ALWAYS_SHOW_1805055a8)[local_180 * 2];
        auVar31._4_4_ = DAT_1806009f0;
        auVar31._0_4_ = DAT_1806009ec;
        auVar31._8_4_ = DAT_1806009f4;
        auVar31._12_4_ = DAT_1806009f8;
        auVar90 = vpcmpeqd_avx(auVar91,auVar31);
        uVar51 = 0xcf;
        if ((((SUB161(auVar90 >> 0x1f,0) & 1) == 0 && (SUB161(auVar90 >> 0x3f,0) & 1) == 0) &&
            (SUB161(auVar90 >> 0x5f,0) & 1) == 0) && -1 < auVar90[0xf]) {
          if (puVar60 < (undefined *)0x8) {
            puVar43 = (undefined *)0x0;
            iVar45 = 0;
LAB_1802db360:
            do {
              iVar45 = iVar45 + *(int *)(&DAT_1806009fc +
                                        (ulonglong)(byte)local_f8[(longlong)puVar43] * 4);
              puVar43 = puVar43 + 1;
LAB_1802db36f:
            } while (puVar60 != puVar43);
          }
          else {
            if (puVar60 < (undefined *)0x20) {
              iVar45 = 0;
              puVar55 = (undefined *)0x0;
LAB_1802db247:
              puVar43 = (undefined *)((ulonglong)puVar60 & 0xfffffffffffffff8);
              iVar41 = 0;
              iVar66 = 0;
              iVar38 = 0;
              iVar67 = 0;
              iVar79 = 0;
              iVar87 = 0;
              iVar82 = 0;
              do {
                auVar78 = ZEXT116(0) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar55] * 4))
                          | ZEXT116(1) *
                            ZEXT416(*(uint *)(&DAT_1806009fc +
                                             (ulonglong)(byte)local_f8[(longlong)puVar55] * 4));
                auVar90 = ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar55] * 4));
                iVar45 = auVar78._0_4_ + iVar45;
                iVar41 = auVar78._4_4_ + iVar41;
                iVar66 = auVar78._8_4_ + iVar66;
                iVar38 = auVar78._12_4_ + iVar38;
                iVar67 = auVar90._0_4_ + iVar67;
                iVar79 = auVar90._4_4_ + iVar79;
                iVar87 = auVar90._8_4_ + iVar87;
                iVar82 = auVar90._12_4_ + iVar82;
                puVar55 = puVar55 + 8;
              } while (puVar43 != puVar55);
              auVar10._0_4_ = iVar45 + iVar67;
              auVar10._4_4_ = iVar41 + iVar79;
              auVar10._8_4_ = iVar66 + iVar87;
              auVar10._12_4_ = iVar38 + iVar82;
              auVar90 = vpshufd_avx(auVar10,0xee);
              auVar11._0_4_ = auVar10._0_4_ + auVar90._0_4_;
              auVar11._4_4_ = auVar10._4_4_ + auVar90._4_4_;
              auVar11._8_4_ = auVar10._8_4_ + auVar90._8_4_;
              auVar11._12_4_ = auVar10._12_4_ + auVar90._12_4_;
              auVar90 = vpshufd_avx(auVar11,0x55);
              iVar45 = auVar11._0_4_ + auVar90._0_4_;
              goto LAB_1802db36f;
            }
            puVar43 = (undefined *)((ulonglong)puVar60 & 0xffffffffffffffe0);
            iVar45 = 0;
            iVar66 = 0;
            iVar67 = 0;
            iVar87 = 0;
            iVar80 = 0;
            iVar94 = 0;
            iVar92 = 0;
            iVar83 = 0;
            puVar55 = (undefined *)0x0;
            iVar41 = 0;
            iVar38 = 0;
            iVar79 = 0;
            iVar82 = 0;
            iVar84 = 0;
            iVar81 = 0;
            iVar88 = 0;
            iVar93 = 0;
            auVar107 = ZEXT1664((undefined1  [16])0x0);
            auVar109 = ZEXT1664((undefined1  [16])0x0);
            do {
              auVar78 = ZEXT116(0) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar55] * 4)) |
                        ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)local_f8[(longlong)puVar55] * 4));
              auVar90 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar55] * 4));
              iVar45 = auVar78._0_4_ + iVar45;
              iVar66 = auVar78._4_4_ + iVar66;
              iVar67 = auVar78._8_4_ + iVar67;
              iVar87 = auVar78._12_4_ + iVar87;
              iVar80 = auVar90._0_4_ + iVar80;
              iVar94 = auVar90._4_4_ + iVar94;
              iVar92 = auVar90._8_4_ + iVar92;
              iVar83 = auVar90._12_4_ + iVar83;
              auVar78 = ZEXT116(0) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 0xc)[(longlong)puVar55] * 4))
                        | ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_f8 + 8)[(longlong)puVar55] * 4));
              auVar90 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 0xc)[(longlong)puVar55] * 4));
              iVar41 = auVar78._0_4_ + iVar41;
              iVar38 = auVar78._4_4_ + iVar38;
              iVar79 = auVar78._8_4_ + iVar79;
              iVar82 = auVar78._12_4_ + iVar82;
              iVar84 = auVar90._0_4_ + iVar84;
              iVar81 = auVar90._4_4_ + iVar81;
              iVar88 = auVar90._8_4_ + iVar88;
              iVar93 = auVar90._12_4_ + iVar93;
              auVar78 = ZEXT116(0) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 0x14)[(longlong)puVar55] * 4))
                        | ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_f8 + 0x10)[(longlong)puVar55] * 4
                                           ));
              auVar90 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 0x14)[(longlong)puVar55] * 4))
              ;
              iVar98 = auVar78._0_4_ + auVar107._0_4_;
              iVar95 = auVar78._4_4_ + auVar107._4_4_;
              iVar86 = auVar78._8_4_ + auVar107._8_4_;
              iVar100 = auVar78._12_4_ + auVar107._12_4_;
              iVar20 = auVar90._0_4_ + auVar107._16_4_;
              iVar22 = auVar90._4_4_ + auVar107._20_4_;
              iVar24 = auVar90._8_4_ + auVar107._24_4_;
              iVar27 = auVar90._12_4_ + auVar107._28_4_;
              auVar107 = ZEXT3264(CONCAT428(iVar27,CONCAT424(iVar24,CONCAT420(iVar22,CONCAT416(
                                                  iVar20,CONCAT412(iVar100,CONCAT48(iVar86,CONCAT44(
                                                  iVar95,iVar98))))))));
              auVar78 = ZEXT116(0) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 0x1c)[(longlong)puVar55] * 4))
                        | ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_f8 + 0x18)[(longlong)puVar55] * 4
                                           ));
              auVar90 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 0x1c)[(longlong)puVar55] * 4))
              ;
              iVar85 = auVar78._0_4_ + auVar109._0_4_;
              iVar99 = auVar78._4_4_ + auVar109._4_4_;
              iVar96 = auVar78._8_4_ + auVar109._8_4_;
              iVar19 = auVar78._12_4_ + auVar109._12_4_;
              iVar21 = auVar90._0_4_ + auVar109._16_4_;
              iVar23 = auVar90._4_4_ + auVar109._20_4_;
              iVar26 = auVar90._8_4_ + auVar109._24_4_;
              iVar25 = auVar90._12_4_ + auVar109._28_4_;
              auVar109 = ZEXT3264(CONCAT428(iVar25,CONCAT424(iVar26,CONCAT420(iVar23,CONCAT416(
                                                  iVar21,CONCAT412(iVar19,CONCAT48(iVar96,CONCAT44(
                                                  iVar99,iVar85))))))));
              puVar55 = puVar55 + 0x20;
            } while (puVar43 != puVar55);
            auVar6._0_4_ = iVar85 + iVar98 + iVar41 + iVar45 + iVar21 + iVar20 + iVar84 + iVar80;
            auVar6._4_4_ = iVar99 + iVar95 + iVar38 + iVar66 + iVar23 + iVar22 + iVar81 + iVar94;
            auVar6._8_4_ = iVar96 + iVar86 + iVar79 + iVar67 + iVar26 + iVar24 + iVar88 + iVar92;
            auVar6._12_4_ = iVar19 + iVar100 + iVar82 + iVar87 + iVar25 + iVar27 + iVar93 + iVar83;
            auVar90 = vpshufd_avx(auVar6,0xee);
            auVar7._0_4_ = auVar6._0_4_ + auVar90._0_4_;
            auVar7._4_4_ = auVar6._4_4_ + auVar90._4_4_;
            auVar7._8_4_ = auVar6._8_4_ + auVar90._8_4_;
            auVar7._12_4_ = auVar6._12_4_ + auVar90._12_4_;
            auVar90 = vpshufd_avx(auVar7,0x55);
            iVar45 = auVar7._0_4_ + auVar90._0_4_;
            if (puVar60 != puVar43) {
              auVar107 = ZEXT1664((undefined1  [16])0x0);
              auVar109 = ZEXT464(DAT_180505530);
              auVar111 = ZEXT464(DAT_1804e4634);
              puVar55 = puVar43;
              if (((ulonglong)puVar60 & 0x18) != 0) goto LAB_1802db247;
              goto LAB_1802db360;
            }
            auVar107 = ZEXT1664((undefined1  [16])0x0);
            auVar109 = ZEXT464(DAT_180505530);
            auVar111 = ZEXT464(DAT_1804e4634);
          }
          uVar51 = (ulonglong)(0xcf - iVar45);
        }
        iVar45 = *(int *)(local_108 + 0x74);
        uVar47 = *(uint *)(local_108 + 0x78);
        local_150 = (ulonglong)uVar47;
        local_fc = *(int *)(local_108 + 0x7c);
        uVar75 = (ulonglong)DAT_1806009f8;
        uVar49 = (uVar47 * 3 + iVar74) * iVar45;
        local_120 = (undefined *)(ulonglong)uVar49;
        local_130 = (undefined *)CONCAT44(local_130._4_4_,iVar74 + uVar47);
        puVar55 = (undefined *)0x0;
        iVar41 = DAT_1806009f0;
        uVar44 = DAT_1806009f4;
        uVar48 = DAT_1806009ec;
        do {
          local_128 = puVar55;
          uVar52 = (ulonglong)(byte)local_f8[(longlong)local_128];
          iVar38 = (int)uVar75;
          iVar66 = (int)uVar51;
          local_110 = puVar60;
          if ((iVar41 != 0 && uVar48 != 0) && (iVar38 != 0 && uVar44 != 0)) {
            uVar40 = *(uint *)(&DAT_180600dfc + uVar52 * 4) * uVar44;
            uVar64 = uVar40 / uVar48;
            local_148 = (ulonglong)uVar40 % (ulonglong)uVar48;
            uVar40 = 0;
            lVar72 = (ulonglong)
                     (*(uint *)(&DAT_180600dfc + uVar52 * 4) ==
                     (uint)(byte)local_f8[(longlong)local_128]) * 4;
            fVar103 = *(float *)(&DAT_1804fc6f0 + lVar72);
            fVar104 = *(float *)(&DAT_180505538 + lVar72);
            fVar97 = *(float *)(&DAT_180505540 + lVar72);
            uVar37 = uVar49 + iVar66;
            iVar67 = 1;
            do {
              local_140 = uVar51;
              local_138 = uVar52;
              if (iVar67 == 0) {
                iVar67 = 0;
              }
              else {
                local_100 = uVar40 + iVar66;
                if ((int)local_100 < iVar45) {
                  uVar54 = 0;
                  uVar57 = iVar74 + uVar47;
                  uVar62 = uVar37;
                  do {
                    uVar44 = *(uint *)(&DAT_1805c09ec +
                                      (ulonglong)
                                      ((uVar64 * iVar38 + (int)uVar54) * uVar48 +
                                      uVar40 + (int)local_148) * 4);
                    if (0xffffff < uVar44) {
                      bVar68 = (byte)(int)(fVar104 * (float)(uVar44 >> 8 & 0xff));
                      bVar73 = (byte)(int)(fVar97 * (float)(uVar44 >> 0x10 & 0xff));
                      bVar56 = (byte)(int)(fVar103 * (float)(uVar44 & 0xff));
                      if (bVar56 < 3) {
                        bVar56 = 2;
                      }
                      if (bVar68 < 3) {
                        bVar68 = 2;
                      }
                      if (bVar73 < 3) {
                        bVar73 = 2;
                      }
                      if ((((int)uVar57 < (int)uVar47) && (-1 < (int)(uVar57 | local_100))) &&
                         (2 < local_fc)) {
                        lVar72 = (ulonglong)uVar62 * 3;
                        *(byte *)(local_1c0 + lVar72) = bVar56;
                        *(byte *)(local_1c0 + 1 + lVar72) = bVar68;
                        *(byte *)(local_1c0 + 2 + lVar72) = bVar73;
                        if (0x1ffff < uVar62) {
LAB_1802dc6de:
                    /* WARNING: Subroutine does not return */
                          FUN_1801345c0();
                        }
                        bVar56 = (byte)uVar62 & 0x3f;
                        puVar1 = (ulonglong *)((longlong)local_1b8 + (ulonglong)(uVar62 >> 6) * 8);
                        *puVar1 = *puVar1 & (-2L << bVar56 | 0xfffffffffffffffeU >> 0x40 - bVar56);
                        uVar75 = (ulonglong)DAT_1806009f8;
                        uVar48 = DAT_1806009ec;
                      }
                    }
                    uVar54 = uVar54 + 1;
                    iVar67 = (int)uVar75;
                    uVar62 = uVar62 - iVar45;
                    uVar57 = uVar57 - 1;
                    uVar44 = DAT_1806009f4;
                  } while (uVar54 < uVar75);
                }
                else {
                  iVar67 = (int)uVar75;
                }
              }
              uVar40 = uVar40 + 1;
              uVar37 = uVar37 + 1;
              iVar41 = DAT_1806009f0;
            } while (uVar40 < uVar44);
          }
          iVar38 = 0;
          if (((uVar44 != 0) && ((int)uVar75 != 0)) && ((uVar48 != 0 && (iVar41 != 0)))) {
            iVar38 = *(int *)(&DAT_1806009fc + uVar52 * 4);
          }
          uVar51 = (ulonglong)(uint)(iVar38 + iVar66);
          puVar55 = local_128 + 1;
        } while (local_128 + 1 != puVar60);
      }
      local_118 = uVar36 * -0x18 + 0x80;
      uVar51 = 0;
      local_158 = 0xd;
      do {
        uVar75 = uVar51;
        uVar51 = uVar75 * 0x42 + 10;
        bVar76 = uVar75 == local_180;
        auVar89[1] = bVar76;
        auVar89[0] = bVar76;
        auVar89[2] = bVar76;
        auVar89[3] = bVar76;
        auVar89[4] = bVar76;
        auVar89[5] = bVar76;
        auVar89[6] = bVar76;
        auVar89[7] = bVar76;
        auVar89[8] = bVar76;
        auVar89[9] = bVar76;
        auVar89[10] = bVar76;
        auVar89[0xb] = bVar76;
        auVar89[0xc] = bVar76;
        auVar89[0xd] = bVar76;
        auVar89[0xe] = bVar76;
        auVar89[0xf] = bVar76;
        auVar90 = vpslld_avx(auVar89,0x1f);
        auVar90 = vblendvps_avx(auVar102._0_16_,auVar101._0_16_,auVar90);
        uVar3 = vmovlps_avx(auVar90);
        uStack_1a0 = *(undefined4 *)(&DAT_180505548 + (ulonglong)bVar76 * 4);
        local_1a8 = (undefined1  [8])uVar3;
        auVar101 = ZEXT1664(auVar101._0_16_);
        auVar102 = ZEXT1664(auVar102._0_16_);
        auVar106 = ZEXT1664(auVar106._0_16_);
        auVar107 = ZEXT1664(auVar107._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        FUN_180306ff0(local_108,uVar51 & 0xffffffff,local_118,0,0x40,0xc,local_1a8);
        puVar60 = (undefined *)(&DAT_180505458)[uVar75 * 2];
        local_158 = uVar75;
        if (puVar60 != (undefined *)0x0) {
          local_110 = (&PTR_DAT_180505450)[uVar75 * 2];
          auVar32._4_4_ = DAT_1806009f0;
          auVar32._0_4_ = DAT_1806009ec;
          auVar32._8_4_ = DAT_1806009f4;
          auVar32._12_4_ = DAT_1806009f8;
          auVar90 = vpcmpeqd_avx(auVar107._0_16_,auVar32);
          iVar74 = 0x1f;
          if ((((SUB161(auVar90 >> 0x1f,0) & 1) == 0 && (SUB161(auVar90 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar90 >> 0x5f,0) & 1) == 0) && -1 < auVar90[0xf]) {
            if (puVar60 < (undefined *)0x8) {
              puVar43 = (undefined *)0x0;
              iVar74 = 0;
LAB_1802dbb90:
              do {
                iVar74 = iVar74 + *(int *)(&DAT_1806009fc +
                                          (ulonglong)(byte)local_110[(longlong)puVar43] * 4);
                puVar43 = puVar43 + 1;
LAB_1802dbba0:
              } while (puVar60 != puVar43);
            }
            else {
              if (puVar60 < (undefined *)0x20) {
                iVar74 = 0;
                puVar55 = (undefined *)0x0;
LAB_1802dbaa4:
                puVar43 = (undefined *)((ulonglong)puVar60 & 0xfffffffffffffff8);
                iVar45 = 0;
                iVar41 = 0;
                iVar66 = 0;
                iVar38 = 0;
                iVar67 = 0;
                iVar79 = 0;
                iVar87 = 0;
                do {
                  auVar78 = ZEXT116(0) *
                            ZEXT416(*(uint *)(&DAT_1806009fc +
                                             (ulonglong)(byte)(local_110 + 4)[(longlong)puVar55] * 4
                                             )) |
                            ZEXT116(1) *
                            ZEXT416(*(uint *)(&DAT_1806009fc +
                                             (ulonglong)(byte)local_110[(longlong)puVar55] * 4));
                  auVar90 = ZEXT116(1) *
                            ZEXT416(*(uint *)(&DAT_1806009fc +
                                             (ulonglong)(byte)(local_110 + 4)[(longlong)puVar55] * 4
                                             ));
                  iVar74 = auVar78._0_4_ + iVar74;
                  iVar45 = auVar78._4_4_ + iVar45;
                  iVar41 = auVar78._8_4_ + iVar41;
                  iVar66 = auVar78._12_4_ + iVar66;
                  iVar38 = auVar90._0_4_ + iVar38;
                  iVar67 = auVar90._4_4_ + iVar67;
                  iVar79 = auVar90._8_4_ + iVar79;
                  iVar87 = auVar90._12_4_ + iVar87;
                  puVar55 = puVar55 + 8;
                } while (puVar43 != puVar55);
                auVar14._0_4_ = iVar74 + iVar38;
                auVar14._4_4_ = iVar45 + iVar67;
                auVar14._8_4_ = iVar41 + iVar79;
                auVar14._12_4_ = iVar66 + iVar87;
                auVar90 = vpshufd_avx(auVar14,0xee);
                auVar15._0_4_ = auVar14._0_4_ + auVar90._0_4_;
                auVar15._4_4_ = auVar14._4_4_ + auVar90._4_4_;
                auVar15._8_4_ = auVar14._8_4_ + auVar90._8_4_;
                auVar15._12_4_ = auVar14._12_4_ + auVar90._12_4_;
                auVar90 = vpshufd_avx(auVar15,0x55);
                iVar74 = auVar15._0_4_ + auVar90._0_4_;
                goto LAB_1802dbba0;
              }
              puVar43 = (undefined *)((ulonglong)puVar60 & 0xffffffffffffffe0);
              iVar74 = 0;
              iVar41 = 0;
              iVar38 = 0;
              iVar79 = 0;
              iVar82 = 0;
              iVar84 = 0;
              iVar81 = 0;
              iVar88 = 0;
              puVar55 = (undefined *)0x0;
              iVar45 = 0;
              iVar66 = 0;
              iVar67 = 0;
              iVar87 = 0;
              iVar80 = 0;
              iVar94 = 0;
              iVar92 = 0;
              iVar83 = 0;
              auVar107 = ZEXT1264(ZEXT812(0));
              auVar109 = ZEXT1664((undefined1  [16])0x0);
              do {
                auVar78 = ZEXT116(0) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_110 + 4)[(longlong)puVar55] * 4))
                          | ZEXT116(1) *
                            ZEXT416(*(uint *)(&DAT_1806009fc +
                                             (ulonglong)(byte)local_110[(longlong)puVar55] * 4));
                auVar90 = ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_110 + 4)[(longlong)puVar55] * 4))
                ;
                iVar74 = auVar78._0_4_ + iVar74;
                iVar41 = auVar78._4_4_ + iVar41;
                iVar38 = auVar78._8_4_ + iVar38;
                iVar79 = auVar78._12_4_ + iVar79;
                iVar82 = auVar90._0_4_ + iVar82;
                iVar84 = auVar90._4_4_ + iVar84;
                iVar81 = auVar90._8_4_ + iVar81;
                iVar88 = auVar90._12_4_ + iVar88;
                auVar78 = ZEXT116(0) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_110 + 0xc)[(longlong)puVar55] * 4
                                           )) |
                          ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_110 + 8)[(longlong)puVar55] * 4))
                ;
                auVar90 = ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_110 + 0xc)[(longlong)puVar55] * 4
                                           ));
                iVar45 = auVar78._0_4_ + iVar45;
                iVar66 = auVar78._4_4_ + iVar66;
                iVar67 = auVar78._8_4_ + iVar67;
                iVar87 = auVar78._12_4_ + iVar87;
                iVar80 = auVar90._0_4_ + iVar80;
                iVar94 = auVar90._4_4_ + iVar94;
                iVar92 = auVar90._8_4_ + iVar92;
                iVar83 = auVar90._12_4_ + iVar83;
                auVar78 = ZEXT116(0) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_110 + 0x14)[(longlong)puVar55] *
                                           4)) |
                          ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_110 + 0x10)[(longlong)puVar55] *
                                           4));
                auVar90 = ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_110 + 0x14)[(longlong)puVar55] *
                                           4));
                iVar93 = auVar78._0_4_ + auVar107._0_4_;
                iVar85 = auVar78._4_4_ + auVar107._4_4_;
                iVar99 = auVar78._8_4_ + auVar107._8_4_;
                iVar96 = auVar78._12_4_ + auVar107._12_4_;
                iVar19 = auVar90._0_4_ + auVar107._16_4_;
                iVar21 = auVar90._4_4_ + auVar107._20_4_;
                iVar23 = auVar90._8_4_ + auVar107._24_4_;
                iVar26 = auVar90._12_4_ + auVar107._28_4_;
                auVar107 = ZEXT3264(CONCAT428(iVar26,CONCAT424(iVar23,CONCAT420(iVar21,CONCAT416(
                                                  iVar19,CONCAT412(iVar96,CONCAT48(iVar99,CONCAT44(
                                                  iVar85,iVar93))))))));
                auVar78 = ZEXT116(0) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_110 + 0x1c)[(longlong)puVar55] *
                                           4)) |
                          ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_110 + 0x18)[(longlong)puVar55] *
                                           4));
                auVar90 = ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_110 + 0x1c)[(longlong)puVar55] *
                                           4));
                iVar98 = auVar78._0_4_ + auVar109._0_4_;
                iVar95 = auVar78._4_4_ + auVar109._4_4_;
                iVar86 = auVar78._8_4_ + auVar109._8_4_;
                iVar100 = auVar78._12_4_ + auVar109._12_4_;
                iVar20 = auVar90._0_4_ + auVar109._16_4_;
                iVar22 = auVar90._4_4_ + auVar109._20_4_;
                iVar24 = auVar90._8_4_ + auVar109._24_4_;
                iVar27 = auVar90._12_4_ + auVar109._28_4_;
                auVar109 = ZEXT3264(CONCAT428(iVar27,CONCAT424(iVar24,CONCAT420(iVar22,CONCAT416(
                                                  iVar20,CONCAT412(iVar100,CONCAT48(iVar86,CONCAT44(
                                                  iVar95,iVar98))))))));
                puVar55 = puVar55 + 0x20;
              } while (puVar43 != puVar55);
              auVar12._0_4_ = iVar98 + iVar93 + iVar45 + iVar74 + iVar20 + iVar19 + iVar80 + iVar82;
              auVar12._4_4_ = iVar95 + iVar85 + iVar66 + iVar41 + iVar22 + iVar21 + iVar94 + iVar84;
              auVar12._8_4_ = iVar86 + iVar99 + iVar67 + iVar38 + iVar24 + iVar23 + iVar92 + iVar81;
              auVar12._12_4_ =
                   iVar100 + iVar96 + iVar87 + iVar79 + iVar27 + iVar26 + iVar83 + iVar88;
              auVar90 = vpshufd_avx(auVar12,0xee);
              auVar13._0_4_ = auVar12._0_4_ + auVar90._0_4_;
              auVar13._4_4_ = auVar12._4_4_ + auVar90._4_4_;
              auVar13._8_4_ = auVar12._8_4_ + auVar90._8_4_;
              auVar13._12_4_ = auVar12._12_4_ + auVar90._12_4_;
              auVar90 = vpshufd_avx(auVar13,0x55);
              iVar74 = auVar13._0_4_ + auVar90._0_4_;
              if (puVar60 != puVar43) {
                auVar107 = ZEXT1664((undefined1  [16])0x0);
                auVar109 = ZEXT464(DAT_180505530);
                auVar111 = ZEXT464(DAT_1804e4634);
                puVar55 = puVar43;
                if (((ulonglong)puVar60 & 0x18) != 0) goto LAB_1802dbaa4;
                goto LAB_1802dbb90;
              }
              auVar107 = ZEXT1664((undefined1  [16])0x0);
              auVar109 = ZEXT464(DAT_180505530);
              auVar111 = ZEXT464(DAT_1804e4634);
            }
            iVar74 = (0x3f - iVar74) / 2;
          }
          uVar47 = (int)uVar51 + iVar74;
          fVar103 = *(float *)(&DAT_180505550 + (ulonglong)(uVar75 == local_180) * 4);
          iVar74 = *(int *)(local_108 + 0x74);
          uVar36 = *(uint *)(local_108 + 0x78);
          local_150 = (ulonglong)uVar36;
          local_fc = *(int *)(local_108 + 0x7c);
          uVar64 = (uVar36 * 3 + (int)local_1d8) * iVar74;
          local_120 = (undefined *)(ulonglong)uVar64;
          uVar40 = (int)local_1d8 + uVar36;
          local_138 = CONCAT44(local_138._4_4_,uVar40);
          puVar55 = (undefined *)0x0;
          iVar45 = DAT_1806009f0;
          uVar44 = DAT_1806009f4;
          uVar48 = DAT_1806009ec;
          uVar49 = DAT_1806009f8;
          do {
            puVar43 = (undefined *)(ulonglong)(byte)local_110[(longlong)puVar55];
            local_f8 = puVar60;
            if ((iVar45 != 0 && uVar48 != 0) && (uVar49 != 0 && uVar44 != 0)) {
              uVar37 = *(uint *)(&DAT_180600dfc + (longlong)puVar43 * 4) * uVar44;
              local_148 = (ulonglong)uVar37 % (ulonglong)uVar48;
              uVar62 = 0;
              fVar104 = fVar103;
              if (*(uint *)(&DAT_180600dfc + (longlong)puVar43 * 4) !=
                  (uint)(byte)local_110[(longlong)puVar55]) {
                fVar104 = auVar106._0_4_;
              }
              iVar41 = (uVar37 / uVar48) * uVar49;
              uVar57 = uVar64 + uVar47;
              uVar37 = 1;
              do {
                local_140 = (ulonglong)uVar47;
                local_130 = puVar55;
                local_128 = puVar43;
                if (uVar37 == 0) {
                  uVar37 = 0;
                }
                else {
                  local_100 = uVar62 + uVar47;
                  uVar37 = uVar49;
                  if ((int)local_100 < iVar74) {
                    uVar51 = 0;
                    uVar65 = uVar57;
                    uVar69 = uVar40;
                    do {
                      uVar44 = *(uint *)(&DAT_1805c09ec +
                                        (ulonglong)
                                        ((iVar41 + (int)uVar51) * uVar48 + uVar62 + (int)local_148)
                                        * 4);
                      if (0xffffff < uVar44) {
                        bVar68 = (byte)(int)(fVar104 * (float)(uVar44 >> 8 & 0xff));
                        bVar73 = (byte)(int)(fVar104 * (float)(uVar44 >> 0x10 & 0xff));
                        bVar56 = (byte)(int)(fVar104 * (float)(uVar44 & 0xff));
                        if (bVar56 < 3) {
                          bVar56 = 2;
                        }
                        if (bVar68 < 3) {
                          bVar68 = 2;
                        }
                        if (bVar73 < 3) {
                          bVar73 = 2;
                        }
                        if ((((int)uVar69 < (int)uVar36) && (-1 < (int)(uVar69 | local_100))) &&
                           (2 < local_fc)) {
                          lVar72 = (ulonglong)uVar65 * 3;
                          *(byte *)(local_1c0 + lVar72) = bVar56;
                          *(byte *)(local_1c0 + 1 + lVar72) = bVar68;
                          *(byte *)(local_1c0 + 2 + lVar72) = bVar73;
                          if (0x1ffff < uVar65) goto LAB_1802dc6de;
                          bVar56 = (byte)uVar65 & 0x3f;
                          puVar1 = (ulonglong *)((longlong)local_1b8 + (ulonglong)(uVar65 >> 6) * 8)
                          ;
                          *puVar1 = *puVar1 & (-2L << bVar56 | 0xfffffffffffffffeU >> 0x40 - bVar56)
                          ;
                          uVar48 = DAT_1806009ec;
                          uVar49 = DAT_1806009f8;
                        }
                      }
                      uVar51 = uVar51 + 1;
                      uVar65 = uVar65 - iVar74;
                      uVar69 = uVar69 - 1;
                      uVar44 = DAT_1806009f4;
                      uVar37 = uVar49;
                    } while (uVar51 < uVar49);
                  }
                }
                uVar62 = uVar62 + 1;
                uVar57 = uVar57 + 1;
                iVar45 = DAT_1806009f0;
              } while (uVar62 < uVar44);
            }
            iVar41 = 0;
            if ((((uVar44 != 0) && (uVar49 != 0)) && (uVar48 != 0)) && (iVar45 != 0)) {
              iVar41 = *(int *)(&DAT_1806009fc + (longlong)puVar43 * 4);
            }
            uVar47 = iVar41 + uVar47;
            puVar55 = puVar55 + 1;
          } while (puVar55 != puVar60);
        }
        uVar51 = uVar75 + 1;
      } while (uVar75 + 1 != 3);
    }
    else {
      auVar108 = auVar109._0_16_;
      auVar110 = auVar111._0_16_;
      if (uVar47 == 0xc) {
        if ((int)(longlong)*(float *)(local_108 + 0xc82b0) != 0) {
          pvVar70 = (void *)((longlong)&uStack_198 + 5);
          uVar51 = (longlong)*(float *)(local_108 + 0xc82b0);
          uVar75 = 0;
          do {
            uVar52 = uVar75;
            uVar36 = (uint)uVar51;
            *(byte *)((longlong)pvVar70 + -1) =
                 (char)uVar51 + (char)((uVar51 & 0xffffffff) / 10) * -10 | 0x30;
            pvVar70 = (void *)((longlong)pvVar70 + -1);
            uVar75 = uVar52 + 1;
            uVar51 = (uVar51 & 0xffffffff) / 10;
          } while (9 < uVar36);
          local_178 = ZEXT1232(ZEXT812(0));
          if ((longlong)uVar75 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_1800a72f0();
          }
          if (uVar75 < 0x10) {
            local_178._12_4_ = 0;
            local_178._0_12_ = ZEXT812(0);
            local_178._16_8_ = uVar75;
            local_178._24_8_ = 0xf;
            auVar101 = ZEXT1664(auVar90);
            auVar102 = ZEXT1664(auVar78);
            auVar106 = ZEXT1664(auVar105);
            auVar107 = ZEXT1664(auVar91);
            auVar109 = ZEXT1664(auVar108);
            auVar111 = ZEXT1664(auVar110);
            memcpy(local_178,pvVar70,uVar75);
            local_178[uVar52 + 1] = 0;
          }
          else {
            uVar52 = uVar75 | 0xf;
            uVar51 = 0x16;
            if (0x16 < uVar52) {
              uVar51 = uVar52;
            }
            if (uVar52 < 0xfff) {
              auVar101 = ZEXT1664(auVar90);
              auVar102 = ZEXT1664(auVar78);
              auVar106 = ZEXT1664(auVar105);
              auVar107 = ZEXT1664(auVar91);
              auVar109 = ZEXT1664(auVar108);
              auVar111 = ZEXT1664(auVar110);
              _Dst = (void *)FUN_1804d5294(uVar51 + 1);
            }
            else {
              auVar101 = ZEXT1664(auVar90);
              auVar102 = ZEXT1664(auVar78);
              auVar106 = ZEXT1664(auVar105);
              auVar107 = ZEXT1664(auVar91);
              auVar109 = ZEXT1664(auVar108);
              auVar111 = ZEXT1664(auVar110);
              lVar72 = FUN_1804d5294(uVar51 + 0x28);
              _Dst = (void *)(lVar72 + 0x27U & 0xffffffffffffffe0);
              *(longlong *)((longlong)_Dst - 8) = lVar72;
            }
            local_178._0_8_ = _Dst;
            local_178._16_8_ = uVar75;
            local_178._24_8_ = uVar51;
            memcpy(_Dst,pvVar70,uVar75);
            *(undefined1 *)((longlong)_Dst + uVar75) = 0;
          }
          auVar34 = local_178;
          auVar105 = auVar106._0_16_;
          auVar78 = auVar102._0_16_;
          auVar90 = auVar101._0_16_;
          uVar3 = local_178._16_8_;
          if ((ulonglong)(local_178._24_8_ - local_178._16_8_) < 4) {
            pauVar42 = (undefined1 (*) [16])FUN_1800a7d50(local_178,4);
            auVar105 = auVar106._0_16_;
            auVar78 = auVar102._0_16_;
            auVar90 = auVar101._0_16_;
          }
          else {
            local_178._16_8_ = local_178._16_8_ + 4;
            auVar35 = local_178;
            puVar53 = local_178;
            if (0xf < (ulonglong)local_178._24_8_) {
              local_178._0_8_ = auVar34._0_8_;
              puVar53 = (undefined1 *)local_178._0_8_;
            }
            local_178 = auVar35;
            *(undefined4 *)(puVar53 + uVar3) = 0x53504620;
            puVar53[uVar3 + 4] = 0;
            pauVar42 = (undefined1 (*) [16])local_178;
          }
          auVar110 = auVar111._0_16_;
          auVar108 = auVar109._0_16_;
          auVar91 = auVar107._0_16_;
          _local_1a8 = *pauVar42;
          uStack_198 = *(undefined **)pauVar42[1];
          uStack_190 = *(ulonglong *)(pauVar42[1] + 8);
          *(undefined8 *)pauVar42[1] = 0;
          *(undefined8 *)(pauVar42[1] + 8) = 0xf;
          (*pauVar42)[0] = 0;
          if (0xf < (ulonglong)local_178._24_8_) {
            pvVar70 = (void *)local_178._0_8_;
            if ((0xfff < local_178._24_8_ + 1) &&
               (pvVar70 = *(void **)(local_178._0_8_ + -8),
               0x1f < (ulonglong)(local_178._0_8_ + (-8 - (longlong)pvVar70)))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
            goto LAB_1802da638;
          }
          goto LAB_1802da640;
        }
        uStack_198 = (undefined *)0x3;
        uStack_190 = 0xf;
        stack0xfffffffffffffe5b = auVar107._3_13_;
        local_1a8._0_3_ = 0x46464f;
        local_114 = 0;
        local_f8 = local_1a8;
        auVar71 = local_1a8;
LAB_1802da67c:
        fVar103 = auVar105._0_4_;
        auVar110 = auVar111._0_16_;
        auVar108 = auVar109._0_16_;
        auVar33._4_4_ = DAT_1806009f0;
        auVar33._0_4_ = DAT_1806009ec;
        auVar33._8_4_ = DAT_1806009f4;
        auVar33._12_4_ = DAT_1806009f8;
        auVar91 = auVar107._0_16_;
        auVar18 = vpcmpeqd_avx(auVar91,auVar33);
        uVar51 = 0xcf;
        if ((((SUB161(auVar18 >> 0x1f,0) & 1) == 0 && (SUB161(auVar18 >> 0x3f,0) & 1) == 0) &&
            (SUB161(auVar18 >> 0x5f,0) & 1) == 0) && -1 < auVar18[0xf]) {
          if (uStack_198 < (undefined *)0x8) {
            puVar55 = (undefined *)0x0;
            iVar74 = 0;
LAB_1802dbeb0:
            do {
              iVar74 = iVar74 + *(int *)(&DAT_1806009fc +
                                        (ulonglong)(byte)local_f8[(longlong)puVar55] * 4);
              puVar55 = puVar55 + 1;
LAB_1802dbec0:
              auVar110 = auVar111._0_16_;
              auVar108 = auVar109._0_16_;
              auVar91 = auVar107._0_16_;
            } while (uStack_198 != puVar55);
          }
          else {
            if (uStack_198 < (undefined *)0x20) {
              iVar74 = 0;
              puVar60 = (undefined *)0x0;
LAB_1802db14a:
              puVar55 = (undefined *)((ulonglong)uStack_198 & 0xfffffffffffffff8);
              iVar45 = 0;
              iVar41 = 0;
              iVar66 = 0;
              iVar38 = 0;
              iVar67 = 0;
              iVar79 = 0;
              iVar87 = 0;
              do {
                auVar108 = ZEXT116(0) *
                           ZEXT416(*(uint *)(&DAT_1806009fc +
                                            (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar60] * 4))
                           | ZEXT116(1) *
                             ZEXT416(*(uint *)(&DAT_1806009fc +
                                              (ulonglong)(byte)local_f8[(longlong)puVar60] * 4));
                auVar91 = ZEXT116(1) *
                          ZEXT416(*(uint *)(&DAT_1806009fc +
                                           (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar60] * 4));
                iVar74 = auVar108._0_4_ + iVar74;
                iVar45 = auVar108._4_4_ + iVar45;
                iVar41 = auVar108._8_4_ + iVar41;
                iVar66 = auVar108._12_4_ + iVar66;
                iVar38 = auVar91._0_4_ + iVar38;
                iVar67 = auVar91._4_4_ + iVar67;
                iVar79 = auVar91._8_4_ + iVar79;
                iVar87 = auVar91._12_4_ + iVar87;
                puVar60 = puVar60 + 8;
              } while (puVar55 != puVar60);
              auVar8._0_4_ = iVar74 + iVar38;
              auVar8._4_4_ = iVar45 + iVar67;
              auVar8._8_4_ = iVar41 + iVar79;
              auVar8._12_4_ = iVar66 + iVar87;
              auVar91 = vpshufd_avx(auVar8,0xee);
              auVar9._0_4_ = auVar8._0_4_ + auVar91._0_4_;
              auVar9._4_4_ = auVar8._4_4_ + auVar91._4_4_;
              auVar9._8_4_ = auVar8._8_4_ + auVar91._8_4_;
              auVar9._12_4_ = auVar8._12_4_ + auVar91._12_4_;
              auVar91 = vpshufd_avx(auVar9,0x55);
              iVar74 = auVar9._0_4_ + auVar91._0_4_;
              goto LAB_1802dbec0;
            }
            puVar55 = (undefined *)((ulonglong)uStack_198 & 0xffffffffffffffe0);
            iVar74 = 0;
            iVar66 = 0;
            iVar79 = 0;
            iVar80 = 0;
            iVar81 = 0;
            iVar83 = 0;
            iVar85 = 0;
            iVar86 = 0;
            puVar60 = (undefined *)0x0;
            iVar45 = 0;
            iVar38 = 0;
            iVar87 = 0;
            iVar84 = 0;
            iVar92 = 0;
            iVar93 = 0;
            iVar95 = 0;
            iVar96 = 0;
            iVar41 = 0;
            iVar67 = 0;
            iVar82 = 0;
            iVar94 = 0;
            iVar88 = 0;
            iVar98 = 0;
            iVar99 = 0;
            iVar100 = 0;
            auVar101 = ZEXT1664((undefined1  [16])0x0);
            do {
              auVar108 = ZEXT116(0) *
                         ZEXT416(*(uint *)(&DAT_1806009fc +
                                          (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar60] * 4)) |
                         ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1806009fc +
                                          (ulonglong)(byte)local_f8[(longlong)puVar60] * 4));
              auVar91 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar60] * 4));
              iVar74 = auVar108._0_4_ + iVar74;
              iVar66 = auVar108._4_4_ + iVar66;
              iVar79 = auVar108._8_4_ + iVar79;
              iVar80 = auVar108._12_4_ + iVar80;
              iVar81 = auVar91._0_4_ + iVar81;
              iVar83 = auVar91._4_4_ + iVar83;
              iVar85 = auVar91._8_4_ + iVar85;
              iVar86 = auVar91._12_4_ + iVar86;
              auVar108 = ZEXT116(0) *
                         ZEXT416(*(uint *)(&DAT_1806009fc +
                                          (ulonglong)(byte)(local_f8 + 0xc)[(longlong)puVar60] * 4))
                         | ZEXT116(1) *
                           ZEXT416(*(uint *)(&DAT_1806009fc +
                                            (ulonglong)(byte)(local_f8 + 8)[(longlong)puVar60] * 4))
              ;
              auVar91 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 0xc)[(longlong)puVar60] * 4));
              iVar45 = auVar108._0_4_ + iVar45;
              iVar38 = auVar108._4_4_ + iVar38;
              iVar87 = auVar108._8_4_ + iVar87;
              iVar84 = auVar108._12_4_ + iVar84;
              iVar92 = auVar91._0_4_ + iVar92;
              iVar93 = auVar91._4_4_ + iVar93;
              iVar95 = auVar91._8_4_ + iVar95;
              iVar96 = auVar91._12_4_ + iVar96;
              auVar108 = ZEXT116(0) *
                         ZEXT416(*(uint *)(&DAT_1806009fc +
                                          (ulonglong)(byte)(local_f8 + 0x14)[(longlong)puVar60] * 4)
                                ) |
                         ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1806009fc +
                                          (ulonglong)(byte)(local_f8 + 0x10)[(longlong)puVar60] * 4)
                                );
              auVar91 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 0x14)[(longlong)puVar60] * 4))
              ;
              iVar41 = auVar108._0_4_ + iVar41;
              iVar67 = auVar108._4_4_ + iVar67;
              iVar82 = auVar108._8_4_ + iVar82;
              iVar94 = auVar108._12_4_ + iVar94;
              iVar88 = auVar91._0_4_ + iVar88;
              iVar98 = auVar91._4_4_ + iVar98;
              iVar99 = auVar91._8_4_ + iVar99;
              iVar100 = auVar91._12_4_ + iVar100;
              auVar108 = ZEXT116(0) *
                         ZEXT416(*(uint *)(&DAT_1806009fc +
                                          (ulonglong)(byte)(local_f8 + 0x1c)[(longlong)puVar60] * 4)
                                ) |
                         ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1806009fc +
                                          (ulonglong)(byte)(local_f8 + 0x18)[(longlong)puVar60] * 4)
                                );
              auVar91 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 0x1c)[(longlong)puVar60] * 4))
              ;
              iVar19 = auVar108._0_4_ + auVar101._0_4_;
              iVar20 = auVar108._4_4_ + auVar101._4_4_;
              iVar21 = auVar108._8_4_ + auVar101._8_4_;
              iVar22 = auVar108._12_4_ + auVar101._12_4_;
              iVar23 = auVar91._0_4_ + auVar101._16_4_;
              iVar24 = auVar91._4_4_ + auVar101._20_4_;
              iVar26 = auVar91._8_4_ + auVar101._24_4_;
              iVar27 = auVar91._12_4_ + auVar101._28_4_;
              auVar101 = ZEXT3264(CONCAT428(iVar27,CONCAT424(iVar26,CONCAT420(iVar24,CONCAT416(
                                                  iVar23,CONCAT412(iVar22,CONCAT48(iVar21,CONCAT44(
                                                  iVar20,iVar19))))))));
              puVar60 = puVar60 + 0x20;
            } while (puVar55 != puVar60);
            auVar4._0_4_ = iVar19 + iVar41 + iVar45 + iVar74 + iVar23 + iVar88 + iVar92 + iVar81;
            auVar4._4_4_ = iVar20 + iVar67 + iVar38 + iVar66 + iVar24 + iVar98 + iVar93 + iVar83;
            auVar4._8_4_ = iVar21 + iVar82 + iVar87 + iVar79 + iVar26 + iVar99 + iVar95 + iVar85;
            auVar4._12_4_ = iVar22 + iVar94 + iVar84 + iVar80 + iVar27 + iVar100 + iVar96 + iVar86;
            auVar91 = vpshufd_avx(auVar4,0xee);
            auVar5._0_4_ = auVar4._0_4_ + auVar91._0_4_;
            auVar5._4_4_ = auVar4._4_4_ + auVar91._4_4_;
            auVar5._8_4_ = auVar4._8_4_ + auVar91._8_4_;
            auVar5._12_4_ = auVar4._12_4_ + auVar91._12_4_;
            auVar91 = vpshufd_avx(auVar5,0x55);
            iVar74 = auVar5._0_4_ + auVar91._0_4_;
            if (uStack_198 != puVar55) {
              auVar107 = ZEXT1664((undefined1  [16])0x0);
              auVar109 = ZEXT464(DAT_180505530);
              auVar111 = ZEXT464(DAT_1804e4634);
              puVar60 = puVar55;
              if (((ulonglong)uStack_198 & 0x18) != 0) goto LAB_1802db14a;
              goto LAB_1802dbeb0;
            }
            auVar91 = (undefined1  [16])0x0;
            auVar108 = ZEXT416(DAT_180505530);
            auVar110 = ZEXT416(DAT_1804e4634);
          }
          uVar51 = (ulonglong)(0xcf - iVar74);
        }
        fVar104 = DAT_1804e7ba0;
        fVar97 = DAT_1804e7ba0;
        fVar77 = DAT_1804e7ba0;
        if ((local_180 & 1) != 0) {
          fVar104 = DAT_180505528;
          fVar97 = DAT_18050552c;
          fVar77 = DAT_180505524;
        }
        iVar74 = *(int *)(local_108 + 0x74);
        uVar36 = *(uint *)(local_108 + 0x78);
        local_150 = (ulonglong)uVar36;
        local_fc = *(int *)(local_108 + 0x7c);
        uVar75 = (ulonglong)DAT_1806009f8;
        uVar49 = (uVar36 * 3 + (int)local_1b0) * iVar74;
        local_120 = (undefined *)(ulonglong)uVar49;
        uVar48 = (int)local_1b0 + uVar36;
        local_138 = CONCAT44(local_138._4_4_,uVar48);
        puVar60 = (undefined *)0x0;
        iVar45 = DAT_1806009f0;
        uVar47 = DAT_1806009f4;
        uVar44 = DAT_1806009ec;
        do {
          puVar55 = (undefined *)(ulonglong)(byte)local_f8[(longlong)puVar60];
          iVar66 = (int)uVar75;
          iVar41 = (int)uVar51;
          local_1f8 = (undefined *)auVar71;
          local_110 = uStack_198;
          if ((iVar45 != 0 && uVar44 != 0) && (iVar66 != 0 && uVar47 != 0)) {
            uVar40 = *(uint *)(&DAT_180600dfc + (longlong)puVar55 * 4) * uVar47;
            uVar64 = uVar40 / uVar44;
            local_148 = (ulonglong)uVar40 % (ulonglong)uVar44;
            uVar40 = 0;
            fVar28 = fVar77;
            fVar29 = fVar104;
            fVar30 = fVar97;
            if (*(uint *)(&DAT_180600dfc + (longlong)puVar55 * 4) !=
                (uint)(byte)local_f8[(longlong)puVar60]) {
              fVar28 = fVar103;
              fVar29 = fVar103;
              fVar30 = fVar103;
            }
            uVar37 = uVar49 + iVar41;
            iVar38 = 1;
            do {
              local_140 = uVar51;
              local_130 = puVar60;
              local_128 = puVar55;
              if (iVar38 == 0) {
                iVar38 = 0;
              }
              else {
                local_100 = uVar40 + iVar41;
                if ((int)local_100 < iVar74) {
                  uVar52 = 0;
                  uVar57 = uVar48;
                  uVar62 = uVar37;
                  do {
                    uVar47 = *(uint *)(&DAT_1805c09ec +
                                      (ulonglong)
                                      ((uVar64 * iVar66 + (int)uVar52) * uVar44 +
                                      uVar40 + (int)local_148) * 4);
                    if (0xffffff < uVar47) {
                      bVar68 = (byte)(int)((float)(uVar47 >> 8 & 0xff) * fVar29);
                      bVar73 = (byte)(int)((float)(uVar47 >> 0x10 & 0xff) * fVar30);
                      bVar56 = (byte)(int)((float)(uVar47 & 0xff) * fVar28);
                      if (bVar56 < 3) {
                        bVar56 = 2;
                      }
                      if (bVar68 < 3) {
                        bVar68 = 2;
                      }
                      if (bVar73 < 3) {
                        bVar73 = 2;
                      }
                      if ((((int)uVar57 < (int)uVar36) && (-1 < (int)(uVar57 | local_100))) &&
                         (2 < local_fc)) {
                        lVar72 = (ulonglong)uVar62 * 3;
                        *(byte *)(local_1c0 + lVar72) = bVar56;
                        *(byte *)(local_1c0 + 1 + lVar72) = bVar68;
                        *(byte *)(local_1c0 + 2 + lVar72) = bVar73;
                        if (0x1ffff < uVar62) {
                          local_1c8 = uStack_190;
                    /* WARNING: Subroutine does not return */
                          FUN_1801345c0();
                        }
                        bVar56 = (byte)uVar62 & 0x3f;
                        puVar1 = (ulonglong *)((longlong)local_1b8 + (ulonglong)(uVar62 >> 6) * 8);
                        *puVar1 = *puVar1 & (-2L << bVar56 | 0xfffffffffffffffeU >> 0x40 - bVar56);
                        uVar75 = (ulonglong)DAT_1806009f8;
                        uVar44 = DAT_1806009ec;
                      }
                    }
                    uVar52 = uVar52 + 1;
                    iVar38 = (int)uVar75;
                    uVar62 = uVar62 - iVar74;
                    uVar57 = uVar57 - 1;
                    uVar47 = DAT_1806009f4;
                  } while (uVar52 < uVar75);
                }
                else {
                  iVar38 = (int)uVar75;
                }
              }
              uVar40 = uVar40 + 1;
              uVar37 = uVar37 + 1;
              iVar45 = DAT_1806009f0;
            } while (uVar40 < uVar47);
          }
          iVar66 = 0;
          if (((uVar47 != 0) && ((int)uVar75 != 0)) && ((uVar44 != 0 && (iVar45 != 0)))) {
            iVar66 = *(int *)(&DAT_1806009fc + (longlong)puVar55 * 4);
          }
          puVar60 = puVar60 + 1;
          uVar51 = (ulonglong)(uint)(iVar66 + iVar41);
        } while (puVar60 != uStack_198);
      }
      else {
        auVar101 = ZEXT1664(auVar90);
        auVar102 = ZEXT1664(auVar78);
        auVar106 = ZEXT1664(auVar105);
        auVar107 = ZEXT1664(auVar91);
        auVar109 = ZEXT1664(auVar108);
        auVar111 = ZEXT1664(auVar110);
        uVar39 = lroundf();
        FUN_1800a9540(local_178,uVar39);
        auVar34 = local_178;
        auVar105 = auVar106._0_16_;
        auVar78 = auVar102._0_16_;
        auVar90 = auVar101._0_16_;
        uVar3 = local_178._16_8_;
        if (local_178._24_8_ == local_178._16_8_) {
          pauVar42 = (undefined1 (*) [16])FUN_1800a7d50(local_178,1);
          auVar105 = auVar106._0_16_;
          auVar78 = auVar102._0_16_;
          auVar90 = auVar101._0_16_;
        }
        else {
          local_178._16_8_ = local_178._16_8_ + 1;
          auVar35 = local_178;
          local_178._0_8_ = local_178;
          if (0xf < (ulonglong)local_178._24_8_) {
            local_178._0_8_ = auVar34._0_8_;
          }
          puVar2 = (undefined2 *)(local_178._0_8_ + uVar3);
          local_178 = auVar35;
          *puVar2 = 0x25;
          pauVar42 = (undefined1 (*) [16])local_178;
        }
        auVar110 = auVar111._0_16_;
        auVar108 = auVar109._0_16_;
        auVar91 = auVar107._0_16_;
        _local_1a8 = *pauVar42;
        uStack_198 = *(undefined **)pauVar42[1];
        uStack_190 = *(ulonglong *)(pauVar42[1] + 8);
        *(undefined8 *)pauVar42[1] = 0;
        *(undefined8 *)(pauVar42[1] + 8) = 0xf;
        (*pauVar42)[0] = 0;
        if (0xf < (ulonglong)local_178._24_8_) {
          pvVar70 = (void *)local_178._0_8_;
          if ((0xfff < local_178._24_8_ + 1) &&
             (pvVar70 = *(void **)(local_178._0_8_ + -8),
             0x1f < (ulonglong)(local_178._0_8_ + (-8 - (longlong)pvVar70)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
LAB_1802da638:
          auVar101 = ZEXT1664(auVar90);
          auVar102 = ZEXT1664(auVar78);
          auVar106 = ZEXT1664(auVar105);
          auVar107 = ZEXT1664(auVar91);
          auVar109 = ZEXT1664(auVar108);
          auVar111 = ZEXT1664(auVar110);
          free(pvVar70);
          auVar105 = auVar106._0_16_;
          auVar78 = auVar102._0_16_;
          auVar90 = auVar101._0_16_;
        }
LAB_1802da640:
        auVar110 = auVar111._0_16_;
        auVar108 = auVar109._0_16_;
        auVar91 = auVar107._0_16_;
        local_114 = (uint)CONCAT71((int7)(uStack_190 >> 8),0xf < uStack_190);
        local_f8 = local_1a8;
        if (0xf < uStack_190) {
          local_f8 = (undefined *)local_1a8;
        }
        auVar71 = local_1a8;
        if (uStack_198 != (undefined *)0x0) goto LAB_1802da67c;
      }
      lVar72 = local_108;
      auVar34 = local_178;
      local_178._4_4_ = DAT_1804e46e4;
      if ((local_180 & 1) == 0) {
        local_178._4_4_ = DAT_180503a9c;
      }
      local_178._0_4_ = local_178._4_4_;
      local_178._12_20_ = auVar34._12_20_;
      local_178._8_4_ = local_178._4_4_;
      auVar101 = ZEXT1664(auVar90);
      auVar102 = ZEXT1664(auVar78);
      auVar106 = ZEXT1664(auVar105);
      auVar107 = ZEXT1664(auVar91);
      auVar109 = ZEXT1664(auVar108);
      auVar111 = ZEXT1664(auVar110);
      local_1c8 = uStack_190;
      FUN_180306ff0(local_108,10,0x85 - local_118,0,0xc6,5,local_178);
      fVar103 = *(float *)(&DAT_1804e9410 + local_1e0);
      fVar104 = *(float *)(&DAT_1804e9414 + local_1e0);
      fVar97 = *(float *)(lVar72 + 0xc8280 + local_158 * 4);
      if (DAT_1804e47e4 <
          auVar111._0_4_ + auVar109._0_4_ * ((fVar97 - fVar103) / (fVar104 - fVar103))) {
        bVar76 = (local_180 & 1) != 0;
        uVar46 = 0x37;
        if (bVar76) {
          uVar46 = 100;
        }
        uVar61 = 0x37;
        if (bVar76) {
          uVar61 = 0xb4;
        }
        uVar63 = 0x37;
        if (bVar76) {
          uVar63 = 0xa0;
        }
        iVar74 = *(int *)(local_108 + 0x74);
        iVar45 = *(int *)(local_108 + 0x78);
        iVar41 = *(int *)(local_108 + 0x7c);
        uVar51 = (ulonglong)(uint)((iVar45 + (int)local_1d0) * iVar74);
        puVar53 = (undefined1 *)(uVar51 * 3 + local_1f0);
        lVar72 = 0xb;
        do {
          if (((lVar72 < iVar74) && (0x87 - local_118 < iVar45)) && (1 < iVar41)) {
            uVar75 = uVar51 + lVar72;
            puVar53[-2] = uVar46;
            puVar53[-1] = uVar61;
            *puVar53 = uVar63;
            if (0x1ffff < uVar75) {
                    /* WARNING: Subroutine does not return */
              FUN_1801345c0();
            }
            bVar56 = (byte)uVar75 & 0x3f;
            puVar1 = (ulonglong *)(local_108 + 0x60080 + (uVar75 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar56 | 0xfffffffffffffffeU >> 0x40 - bVar56);
            fVar97 = *(float *)(local_108 + 0xc8280 + local_158 * 4);
          }
          lVar72 = lVar72 + 1;
          puVar53 = puVar53 + 3;
        } while ((float)(int)lVar72 <
                 auVar111._0_4_ + auVar109._0_4_ * ((fVar97 - fVar103) / (fVar104 - fVar103)));
      }
      if ((char)local_114 != '\0') {
        puVar60 = (undefined *)auVar71;
        if ((0xfff < local_1c8 + 1) &&
           (puVar60 = *(undefined **)((longlong)auVar71 + -8),
           (undefined *)0x1f < (undefined *)((longlong)auVar71 + (-8 - (longlong)puVar60)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(puVar60);
      }
    }
    uVar51 = (ulonglong)((int)local_1e8 + 1);
    local_1b0 = (ulonglong)((int)local_1b0 - 0x18);
    local_1d0 = (ulonglong)((int)local_1d0 - 0x18);
    local_1d8 = (ulonglong)((int)local_1d8 - 0x18);
  }
  auVar102 = ZEXT1664(CONCAT412(DAT_1804e46cc,
                                CONCAT48(DAT_1804e46cc,CONCAT44(DAT_1804e46cc,DAT_1804e46cc))));
  auVar106 = ZEXT1664((undefined1  [16])0x0);
  uVar51 = 0;
  do {
    uVar75 = uVar51;
    bVar76 = uVar75 == *(uint *)(local_108 + 0xc82c4);
    auVar91[1] = bVar76;
    auVar91[0] = bVar76;
    auVar91[2] = bVar76;
    auVar91[3] = bVar76;
    auVar91[4] = bVar76;
    auVar91[5] = bVar76;
    auVar91[6] = bVar76;
    auVar91[7] = bVar76;
    auVar91[8] = bVar76;
    auVar91[9] = bVar76;
    auVar91[10] = bVar76;
    auVar91[0xb] = bVar76;
    auVar91[0xc] = bVar76;
    auVar91[0xd] = bVar76;
    auVar91[0xe] = bVar76;
    auVar91[0xf] = bVar76;
    auVar90 = vpslld_avx(auVar91,0x1f);
    auVar90 = vblendvps_avx(auVar102._0_16_,auVar101._0_16_,auVar90);
    uVar3 = vmovlps_avx(auVar90);
    uStack_1a0 = *(undefined4 *)(&DAT_180505370 + (ulonglong)bVar76 * 4);
    local_1a8 = (undefined1  [8])uVar3;
    iVar74 = (int)uVar75 * 0x4c + 10;
    auVar101 = ZEXT1664(auVar101._0_16_);
    auVar102 = ZEXT1664(auVar102._0_16_);
    auVar106 = ZEXT1664(auVar106._0_16_);
    FUN_180306ff0(local_108,iVar74,6,0,0x44,0x11,local_1a8);
    puVar60 = (undefined *)(&DAT_180505488)[uVar75 * 2];
    local_158 = uVar75;
    if (puVar60 != (undefined *)0x0) {
      local_f8 = (&PTR_s_RESET_180505480)[uVar75 * 2];
      auVar108._4_4_ = DAT_1806009f0;
      auVar108._0_4_ = DAT_1806009ec;
      auVar108._8_4_ = DAT_1806009f4;
      auVar108._12_4_ = DAT_1806009f8;
      auVar90 = vpcmpeqd_avx(auVar106._0_16_,auVar108);
      iVar45 = 0x21;
      if ((((SUB161(auVar90 >> 0x1f,0) & 1) == 0 && (SUB161(auVar90 >> 0x3f,0) & 1) == 0) &&
          (SUB161(auVar90 >> 0x5f,0) & 1) == 0) && -1 < auVar90[0xf]) {
        if (puVar60 < (undefined *)0x8) {
          puVar43 = (undefined *)0x0;
          iVar45 = 0;
LAB_1802dc380:
          do {
            iVar45 = iVar45 + *(int *)(&DAT_1806009fc +
                                      (ulonglong)(byte)local_f8[(longlong)puVar43] * 4);
            puVar43 = puVar43 + 1;
LAB_1802dc38f:
          } while (puVar60 != puVar43);
        }
        else {
          if (puVar60 < (undefined *)0x20) {
            iVar45 = 0;
            puVar55 = (undefined *)0x0;
LAB_1802dc28b:
            puVar43 = (undefined *)((ulonglong)puVar60 & 0xfffffffffffffff8);
            iVar41 = 0;
            iVar66 = 0;
            iVar38 = 0;
            iVar67 = 0;
            iVar79 = 0;
            iVar87 = 0;
            iVar82 = 0;
            do {
              auVar78 = ZEXT116(0) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar55] * 4)) |
                        ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)local_f8[(longlong)puVar55] * 4));
              auVar90 = ZEXT116(1) *
                        ZEXT416(*(uint *)(&DAT_1806009fc +
                                         (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar55] * 4));
              iVar45 = auVar78._0_4_ + iVar45;
              iVar41 = auVar78._4_4_ + iVar41;
              iVar66 = auVar78._8_4_ + iVar66;
              iVar38 = auVar78._12_4_ + iVar38;
              iVar67 = auVar90._0_4_ + iVar67;
              iVar79 = auVar90._4_4_ + iVar79;
              iVar87 = auVar90._8_4_ + iVar87;
              iVar82 = auVar90._12_4_ + iVar82;
              puVar55 = puVar55 + 8;
            } while (puVar43 != puVar55);
            auVar16._0_4_ = iVar45 + iVar67;
            auVar16._4_4_ = iVar41 + iVar79;
            auVar16._8_4_ = iVar66 + iVar87;
            auVar16._12_4_ = iVar38 + iVar82;
            auVar90 = vpshufd_avx(auVar16,0xee);
            auVar17._0_4_ = auVar16._0_4_ + auVar90._0_4_;
            auVar17._4_4_ = auVar16._4_4_ + auVar90._4_4_;
            auVar17._8_4_ = auVar16._8_4_ + auVar90._8_4_;
            auVar17._12_4_ = auVar16._12_4_ + auVar90._12_4_;
            auVar90 = vpshufd_avx(auVar17,0x55);
            iVar45 = auVar17._0_4_ + auVar90._0_4_;
            goto LAB_1802dc38f;
          }
          puVar43 = (undefined *)((ulonglong)puVar60 & 0xffffffffffffffe0);
          iVar45 = 0;
          iVar66 = 0;
          iVar67 = 0;
          iVar87 = 0;
          iVar80 = 0;
          iVar94 = 0;
          iVar92 = 0;
          iVar83 = 0;
          puVar55 = (undefined *)0x0;
          iVar41 = 0;
          iVar38 = 0;
          iVar79 = 0;
          iVar82 = 0;
          iVar84 = 0;
          iVar81 = 0;
          iVar88 = 0;
          iVar93 = 0;
          auVar107 = ZEXT1664((undefined1  [16])0x0);
          auVar109 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar78 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar55] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)local_f8[(longlong)puVar55] * 4));
            auVar90 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)(local_f8 + 4)[(longlong)puVar55] * 4));
            iVar45 = auVar78._0_4_ + iVar45;
            iVar66 = auVar78._4_4_ + iVar66;
            iVar67 = auVar78._8_4_ + iVar67;
            iVar87 = auVar78._12_4_ + iVar87;
            iVar80 = auVar90._0_4_ + iVar80;
            iVar94 = auVar90._4_4_ + iVar94;
            iVar92 = auVar90._8_4_ + iVar92;
            iVar83 = auVar90._12_4_ + iVar83;
            auVar78 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)(local_f8 + 0xc)[(longlong)puVar55] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)(local_f8 + 8)[(longlong)puVar55] * 4));
            auVar90 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)(local_f8 + 0xc)[(longlong)puVar55] * 4));
            iVar41 = auVar78._0_4_ + iVar41;
            iVar38 = auVar78._4_4_ + iVar38;
            iVar79 = auVar78._8_4_ + iVar79;
            iVar82 = auVar78._12_4_ + iVar82;
            iVar84 = auVar90._0_4_ + iVar84;
            iVar81 = auVar90._4_4_ + iVar81;
            iVar88 = auVar90._8_4_ + iVar88;
            iVar93 = auVar90._12_4_ + iVar93;
            auVar78 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)(local_f8 + 0x14)[(longlong)puVar55] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)(local_f8 + 0x10)[(longlong)puVar55] * 4));
            auVar90 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)(local_f8 + 0x14)[(longlong)puVar55] * 4));
            iVar98 = auVar78._0_4_ + auVar107._0_4_;
            iVar95 = auVar78._4_4_ + auVar107._4_4_;
            iVar86 = auVar78._8_4_ + auVar107._8_4_;
            iVar100 = auVar78._12_4_ + auVar107._12_4_;
            iVar20 = auVar90._0_4_ + auVar107._16_4_;
            iVar22 = auVar90._4_4_ + auVar107._20_4_;
            iVar24 = auVar90._8_4_ + auVar107._24_4_;
            iVar27 = auVar90._12_4_ + auVar107._28_4_;
            auVar107 = ZEXT3264(CONCAT428(iVar27,CONCAT424(iVar24,CONCAT420(iVar22,CONCAT416(iVar20,
                                                  CONCAT412(iVar100,CONCAT48(iVar86,CONCAT44(iVar95,
                                                  iVar98))))))));
            auVar78 = ZEXT116(0) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)(local_f8 + 0x1c)[(longlong)puVar55] * 4)) |
                      ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)(local_f8 + 0x18)[(longlong)puVar55] * 4));
            auVar90 = ZEXT116(1) *
                      ZEXT416(*(uint *)(&DAT_1806009fc +
                                       (ulonglong)(byte)(local_f8 + 0x1c)[(longlong)puVar55] * 4));
            iVar85 = auVar78._0_4_ + auVar109._0_4_;
            iVar99 = auVar78._4_4_ + auVar109._4_4_;
            iVar96 = auVar78._8_4_ + auVar109._8_4_;
            iVar19 = auVar78._12_4_ + auVar109._12_4_;
            iVar21 = auVar90._0_4_ + auVar109._16_4_;
            iVar23 = auVar90._4_4_ + auVar109._20_4_;
            iVar26 = auVar90._8_4_ + auVar109._24_4_;
            iVar25 = auVar90._12_4_ + auVar109._28_4_;
            auVar109 = ZEXT3264(CONCAT428(iVar25,CONCAT424(iVar26,CONCAT420(iVar23,CONCAT416(iVar21,
                                                  CONCAT412(iVar19,CONCAT48(iVar96,CONCAT44(iVar99,
                                                  iVar85))))))));
            puVar55 = puVar55 + 0x20;
          } while (puVar43 != puVar55);
          auVar110._0_4_ = iVar85 + iVar98 + iVar41 + iVar45 + iVar21 + iVar20 + iVar84 + iVar80;
          auVar110._4_4_ = iVar99 + iVar95 + iVar38 + iVar66 + iVar23 + iVar22 + iVar81 + iVar94;
          auVar110._8_4_ = iVar96 + iVar86 + iVar79 + iVar67 + iVar26 + iVar24 + iVar88 + iVar92;
          auVar110._12_4_ = iVar19 + iVar100 + iVar82 + iVar87 + iVar25 + iVar27 + iVar93 + iVar83;
          auVar90 = vpshufd_avx(auVar110,0xee);
          auVar18._0_4_ = auVar110._0_4_ + auVar90._0_4_;
          auVar18._4_4_ = auVar110._4_4_ + auVar90._4_4_;
          auVar18._8_4_ = auVar110._8_4_ + auVar90._8_4_;
          auVar18._12_4_ = auVar110._12_4_ + auVar90._12_4_;
          auVar90 = vpshufd_avx(auVar18,0x55);
          iVar45 = auVar18._0_4_ + auVar90._0_4_;
          if (puVar60 != puVar43) {
            puVar55 = puVar43;
            if (((ulonglong)puVar60 & 0x18) != 0) goto LAB_1802dc28b;
            goto LAB_1802dc380;
          }
        }
        iVar45 = (0x43 - iVar45) / 2;
      }
      uVar47 = iVar45 + iVar74;
      iVar74 = *(int *)(local_108 + 0x74);
      uVar36 = *(uint *)(local_108 + 0x78);
      local_150 = (ulonglong)uVar36;
      local_fc = *(int *)(local_108 + 0x7c);
      uVar40 = (uVar36 * 3 + -0xa1) * iVar74;
      local_120 = (undefined *)(ulonglong)uVar40;
      local_138 = CONCAT44(local_138._4_4_,uVar36 - 0xa1);
      puVar55 = (undefined *)0x0;
      uVar44 = DAT_1806009ec;
      iVar45 = DAT_1806009f0;
      uVar48 = DAT_1806009f4;
      uVar49 = DAT_1806009f8;
      do {
        local_130 = puVar55;
        puVar55 = (undefined *)(ulonglong)(byte)local_f8[(longlong)local_130];
        local_110 = puVar60;
        if ((iVar45 != 0 && uVar44 != 0) && (uVar49 != 0 && uVar48 != 0)) {
          uVar64 = *(uint *)(&DAT_180600dfc + (longlong)puVar55 * 4) * uVar48;
          local_148 = (ulonglong)uVar64 % (ulonglong)uVar44;
          uVar62 = 0;
          iVar41 = (uVar64 / uVar44) * uVar49;
          fVar103 = *(float *)(&DAT_180504308 +
                              (ulonglong)
                              (*(uint *)(&DAT_180600dfc + (longlong)puVar55 * 4) ==
                              (uint)(byte)local_f8[(longlong)local_130]) * 4);
          uVar37 = uVar40 + uVar47;
          uVar64 = 1;
          do {
            local_140 = (ulonglong)uVar47;
            local_128 = puVar55;
            if (uVar64 == 0) {
              uVar64 = 0;
            }
            else {
              local_100 = uVar62 + uVar47;
              uVar64 = uVar49;
              if ((int)local_100 < iVar74) {
                uVar51 = 0;
                uVar65 = uVar36 - 0xa1;
                uVar57 = uVar37;
                do {
                  uVar48 = *(uint *)(&DAT_1805c09ec +
                                    (ulonglong)
                                    ((iVar41 + (int)uVar51) * uVar44 + uVar62 + (int)local_148) * 4)
                  ;
                  if (0xffffff < uVar48) {
                    bVar68 = (byte)(int)(fVar103 * (float)(uVar48 >> 8 & 0xff));
                    bVar73 = (byte)(int)(fVar103 * (float)(uVar48 >> 0x10 & 0xff));
                    bVar56 = (byte)(int)(fVar103 * (float)(uVar48 & 0xff));
                    if (bVar56 < 3) {
                      bVar56 = 2;
                    }
                    if (bVar68 < 3) {
                      bVar68 = 2;
                    }
                    if (bVar73 < 3) {
                      bVar73 = 2;
                    }
                    if ((((int)uVar65 < (int)uVar36) && (-1 < (int)(uVar65 | local_100))) &&
                       (2 < local_fc)) {
                      lVar72 = (ulonglong)uVar57 * 3;
                      *(byte *)(local_1c0 + lVar72) = bVar56;
                      *(byte *)(local_1c0 + 1 + lVar72) = bVar68;
                      *(byte *)(local_1c0 + 2 + lVar72) = bVar73;
                      if (0x1ffff < uVar57) goto LAB_1802dc6de;
                      bVar56 = (byte)uVar57 & 0x3f;
                      puVar1 = (ulonglong *)((longlong)local_1b8 + (ulonglong)(uVar57 >> 6) * 8);
                      *puVar1 = *puVar1 & (-2L << bVar56 | 0xfffffffffffffffeU >> 0x40 - bVar56);
                      uVar44 = DAT_1806009ec;
                      uVar49 = DAT_1806009f8;
                    }
                  }
                  uVar51 = uVar51 + 1;
                  uVar57 = uVar57 - iVar74;
                  uVar65 = uVar65 - 1;
                  uVar48 = DAT_1806009f4;
                  uVar64 = uVar49;
                } while (uVar51 < uVar49);
              }
            }
            uVar62 = uVar62 + 1;
            uVar37 = uVar37 + 1;
            iVar45 = DAT_1806009f0;
          } while (uVar62 < uVar48);
        }
        iVar41 = 0;
        if (((uVar48 != 0) && (uVar49 != 0)) && ((uVar44 != 0 && (iVar45 != 0)))) {
          iVar41 = *(int *)(&DAT_1806009fc + (longlong)puVar55 * 4);
        }
        uVar47 = iVar41 + uVar47;
        puVar55 = local_130 + 1;
      } while (local_130 + 1 != puVar60);
    }
    uVar51 = uVar75 + 1;
    if (uVar75 + 1 == 3) {
      FUN_180307bd0();
      return;
    }
  } while( true );
}

 (GhidraScript)
=== FUN_1802a66a0 @ 1802a66a0  (size 2721) === (GhidraScript)

void FUN_1802a66a0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  void *pvVar13;
  int iVar14;
  void *pvVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;

  lVar17 = 0;
  do {
    lVar2 = param_1 + 0xc8240 + lVar17;
    lVar21 = 0;
    do {
      uVar9 = *(uint *)(lVar2 + lVar21 * 4);
      uVar20 = (ulonglong)uVar9;
      if (uVar20 != 0xffffffff) {
        if (uVar9 < DAT_1807176e8) {
          if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar20 & 0x3f) & 1)
               == 0) && (*(int *)(DAT_18071c2c8 + uVar20 * 4) != -1)) {
            *(undefined4 *)(DAT_18071c2c8 + uVar20 * 4) = 0xffffffff;
            LOCK();
            puVar3 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
            *puVar3 = *puVar3 | 1L << ((byte)uVar9 & 0x3f);
            UNLOCK();
          }
        }
        if (uVar9 < DAT_1807176e8) {
          if (*(int *)(DAT_18071c2c8 + uVar20 * 4) != -1) goto LAB_1802a6757;
          iVar14 = _Mtx_lock(&DAT_18071c760);
          uVar20 = DAT_18071c7b8;
          if (iVar14 != 0) goto LAB_1802a7138;
          if (DAT_18071c7ac == 0x7fffffff) goto LAB_1802a7142;
          if (DAT_18071c7c0 <= DAT_18071c7b8) {
            uVar22 = DAT_18071c7c0 * 2;
            if (DAT_18071c7c0 == 0) {
              uVar22 = 4;
            }
            if (DAT_18071c7c0 < uVar22) {
              pvVar15 = (void *)thunk_FUN_1804d5294(-(ulonglong)(uVar22 >> 0x3e != 0) | uVar22 * 4);
              pvVar13 = DAT_18071c7b0;
              if (uVar20 == 0) {
                if (DAT_18071c7b0 == (void *)0x0) {
                  DAT_18071c7b8 = 0;
                  DAT_18071c7b0 = pvVar15;
                  DAT_18071c7c0 = uVar22;
                  goto LAB_1802a6732;
                }
              }
              else {
                if (uVar20 < 4) {
                  uVar16 = 0;
                }
                else {
                  uVar16 = 0;
                  if (0x7f < (ulonglong)((longlong)pvVar15 - (longlong)DAT_18071c7b0)) {
                    if (uVar20 < 0x20) {
                      uVar18 = 0;
                    }
                    else {
                      uVar16 = uVar20 & 0xffffffffffffffe0;
                      uVar18 = 0;
                      do {
                        puVar4 = (undefined8 *)((longlong)pvVar13 + uVar18 * 4);
                        uVar10 = puVar4[1];
                        uVar11 = puVar4[2];
                        uVar12 = puVar4[3];
                        auVar6 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x20);
                        auVar7 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x40);
                        auVar8 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x60);
                        puVar5 = (undefined8 *)((longlong)pvVar15 + uVar18 * 4);
                        *puVar5 = *puVar4;
                        puVar5[1] = uVar10;
                        puVar5[2] = uVar11;
                        puVar5[3] = uVar12;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x20) = auVar6;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x40) = auVar7;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x60) = auVar8;
                        uVar18 = uVar18 + 0x20;
                      } while (uVar16 != uVar18);
                      if (uVar20 == uVar16) goto LAB_1802a670e;
                      uVar18 = uVar16;
                      if ((uVar20 & 0x1c) == 0) goto LAB_1802a690d;
                    }
                    uVar16 = uVar20 & 0xfffffffffffffffc;
                    do {
                      puVar4 = (undefined8 *)((longlong)pvVar13 + uVar18 * 4);
                      uVar10 = puVar4[1];
                      puVar5 = (undefined8 *)((longlong)pvVar15 + uVar18 * 4);
                      *puVar5 = *puVar4;
                      puVar5[1] = uVar10;
                      uVar18 = uVar18 + 4;
                    } while (uVar16 != uVar18);
                    if (uVar20 == uVar16) goto LAB_1802a670e;
                  }
                }
LAB_1802a690d:
                uVar19 = uVar16;
                for (uVar18 = uVar20 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
                  *(undefined4 *)((longlong)pvVar15 + uVar19 * 4) =
                       *(undefined4 *)((longlong)pvVar13 + uVar19 * 4);
                  uVar19 = uVar19 + 1;
                }
                if (uVar16 - uVar20 < 0xfffffffffffffffd) {
                  do {
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 4) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 4);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 8) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 8);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 0xc) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 0xc);
                    uVar19 = uVar19 + 4;
                  } while (uVar20 != uVar19);
                }
              }
LAB_1802a670e:
              free(pvVar13);
              DAT_18071c7b0 = pvVar15;
              DAT_18071c7c0 = uVar22;
            }
          }
LAB_1802a6732:
          lVar1 = DAT_18071c7b8 * 4;
          DAT_18071c7b8 = DAT_18071c7b8 + 1;
          *(uint *)((longlong)DAT_18071c7b0 + lVar1) = uVar9;
          _Mtx_unlock(&DAT_18071c760);
        }
        *(undefined4 *)(lVar2 + lVar21 * 4) = 0xffffffff;
      }
LAB_1802a6757:
      lVar21 = lVar21 + 1;
    } while (lVar21 != 8);
    lVar21 = 0;
    do {
      uVar9 = *(uint *)(lVar2 + 0x20 + lVar21 * 4);
      uVar20 = (ulonglong)uVar9;
      if (uVar20 != 0xffffffff) {
        if (uVar9 < DAT_1807176e8) {
          if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar20 & 0x3f) & 1)
               == 0) && (*(int *)(DAT_18071c2c8 + uVar20 * 4) != -1)) {
            *(undefined4 *)(DAT_18071c2c8 + uVar20 * 4) = 0xffffffff;
            LOCK();
            puVar3 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
            *puVar3 = *puVar3 | 1L << ((byte)uVar9 & 0x3f);
            UNLOCK();
          }
        }
        if (uVar9 < DAT_1807176e8) {
          if (*(int *)(DAT_18071c2c8 + uVar20 * 4) != -1) goto LAB_1802a69d7;
          iVar14 = _Mtx_lock(&DAT_18071c760);
          uVar20 = DAT_18071c7b8;
          if (iVar14 != 0) goto LAB_1802a7138;
          if (DAT_18071c7ac == 0x7fffffff) goto LAB_1802a7142;
          if (DAT_18071c7c0 <= DAT_18071c7b8) {
            uVar22 = DAT_18071c7c0 * 2;
            if (DAT_18071c7c0 == 0) {
              uVar22 = 4;
            }
            if (DAT_18071c7c0 < uVar22) {
              pvVar15 = (void *)thunk_FUN_1804d5294(-(ulonglong)(uVar22 >> 0x3e != 0) | uVar22 * 4);
              pvVar13 = DAT_18071c7b0;
              if (uVar20 == 0) {
                if (DAT_18071c7b0 == (void *)0x0) {
                  DAT_18071c7b8 = 0;
                  DAT_18071c7b0 = pvVar15;
                  DAT_18071c7c0 = uVar22;
                  goto LAB_1802a69b1;
                }
              }
              else {
                if (uVar20 < 4) {
                  uVar16 = 0;
                }
                else {
                  uVar16 = 0;
                  if (0x7f < (ulonglong)((longlong)pvVar15 - (longlong)DAT_18071c7b0)) {
                    if (uVar20 < 0x20) {
                      uVar18 = 0;
                    }
                    else {
                      uVar16 = uVar20 & 0xffffffffffffffe0;
                      uVar18 = 0;
                      do {
                        puVar4 = (undefined8 *)((longlong)pvVar13 + uVar18 * 4);
                        uVar10 = puVar4[1];
                        uVar11 = puVar4[2];
                        uVar12 = puVar4[3];
                        auVar6 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x20);
                        auVar7 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x40);
                        auVar8 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x60);
                        puVar5 = (undefined8 *)((longlong)pvVar15 + uVar18 * 4);
                        *puVar5 = *puVar4;
                        puVar5[1] = uVar10;
                        puVar5[2] = uVar11;
                        puVar5[3] = uVar12;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x20) = auVar6;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x40) = auVar7;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x60) = auVar8;
                        uVar18 = uVar18 + 0x20;
                      } while (uVar16 != uVar18);
                      if (uVar20 == uVar16) goto LAB_1802a698d;
                      uVar18 = uVar16;
                      if ((uVar20 & 0x1c) == 0) goto LAB_1802a6b8d;
                    }
                    uVar16 = uVar20 & 0xfffffffffffffffc;
                    do {
                      puVar4 = (undefined8 *)((longlong)pvVar13 + uVar18 * 4);
                      uVar10 = puVar4[1];
                      puVar5 = (undefined8 *)((longlong)pvVar15 + uVar18 * 4);
                      *puVar5 = *puVar4;
                      puVar5[1] = uVar10;
                      uVar18 = uVar18 + 4;
                    } while (uVar16 != uVar18);
                    if (uVar20 == uVar16) goto LAB_1802a698d;
                  }
                }
LAB_1802a6b8d:
                uVar19 = uVar16;
                for (uVar18 = uVar20 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
                  *(undefined4 *)((longlong)pvVar15 + uVar19 * 4) =
                       *(undefined4 *)((longlong)pvVar13 + uVar19 * 4);
                  uVar19 = uVar19 + 1;
                }
                if (uVar16 - uVar20 < 0xfffffffffffffffd) {
                  do {
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 4) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 4);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 8) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 8);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 0xc) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 0xc);
                    uVar19 = uVar19 + 4;
                  } while (uVar20 != uVar19);
                }
              }
LAB_1802a698d:
              free(pvVar13);
              DAT_18071c7b0 = pvVar15;
              DAT_18071c7c0 = uVar22;
            }
          }
LAB_1802a69b1:
          lVar1 = DAT_18071c7b8 * 4;
          DAT_18071c7b8 = DAT_18071c7b8 + 1;
          *(uint *)((longlong)DAT_18071c7b0 + lVar1) = uVar9;
          _Mtx_unlock(&DAT_18071c760);
        }
        *(undefined4 *)(lVar2 + 0x20 + lVar21 * 4) = 0xffffffff;
      }
LAB_1802a69d7:
      lVar21 = lVar21 + 1;
    } while (lVar21 != 8);
    lVar17 = lVar17 + 0x40;
  } while (lVar17 != 0x340);
  lVar17 = 0;
  do {
    lVar2 = param_1 + 0xc8580 + lVar17;
    lVar21 = 0;
    do {
      uVar9 = *(uint *)(lVar2 + lVar21 * 4);
      uVar20 = (ulonglong)uVar9;
      if (uVar20 != 0xffffffff) {
        if (uVar9 < DAT_1807176e8) {
          if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar20 & 0x3f) & 1)
               == 0) && (*(int *)(DAT_18071c2c8 + uVar20 * 4) != -1)) {
            *(undefined4 *)(DAT_18071c2c8 + uVar20 * 4) = 0xffffffff;
            LOCK();
            puVar3 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
            *puVar3 = *puVar3 | 1L << ((byte)uVar9 & 0x3f);
            UNLOCK();
          }
        }
        if (uVar9 < DAT_1807176e8) {
          if (*(int *)(DAT_18071c2c8 + uVar20 * 4) != -1) goto LAB_1802a6c88;
          iVar14 = _Mtx_lock(&DAT_18071c760);
          uVar20 = DAT_18071c7b8;
          if (iVar14 != 0) goto LAB_1802a7138;
          if (DAT_18071c7ac == 0x7fffffff) goto LAB_1802a7142;
          if (DAT_18071c7c0 <= DAT_18071c7b8) {
            uVar22 = DAT_18071c7c0 * 2;
            if (DAT_18071c7c0 == 0) {
              uVar22 = 4;
            }
            if (DAT_18071c7c0 < uVar22) {
              pvVar15 = (void *)thunk_FUN_1804d5294(-(ulonglong)(uVar22 >> 0x3e != 0) | uVar22 * 4);
              pvVar13 = DAT_18071c7b0;
              if (uVar20 == 0) {
                if (DAT_18071c7b0 == (void *)0x0) {
                  DAT_18071c7b8 = 0;
                  DAT_18071c7b0 = pvVar15;
                  DAT_18071c7c0 = uVar22;
                  goto LAB_1802a6c62;
                }
              }
              else {
                if (uVar20 < 4) {
                  uVar16 = 0;
                }
                else {
                  uVar16 = 0;
                  if (0x7f < (ulonglong)((longlong)pvVar15 - (longlong)DAT_18071c7b0)) {
                    if (uVar20 < 0x20) {
                      uVar18 = 0;
                    }
                    else {
                      uVar16 = uVar20 & 0xffffffffffffffe0;
                      uVar18 = 0;
                      do {
                        puVar4 = (undefined8 *)((longlong)pvVar13 + uVar18 * 4);
                        uVar10 = puVar4[1];
                        uVar11 = puVar4[2];
                        uVar12 = puVar4[3];
                        auVar6 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x20);
                        auVar7 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x40);
                        auVar8 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x60);
                        puVar5 = (undefined8 *)((longlong)pvVar15 + uVar18 * 4);
                        *puVar5 = *puVar4;
                        puVar5[1] = uVar10;
                        puVar5[2] = uVar11;
                        puVar5[3] = uVar12;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x20) = auVar6;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x40) = auVar7;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x60) = auVar8;
                        uVar18 = uVar18 + 0x20;
                      } while (uVar16 != uVar18);
                      if (uVar20 == uVar16) goto LAB_1802a6c3e;
                      uVar18 = uVar16;
                      if ((uVar20 & 0x1c) == 0) goto LAB_1802a6e3d;
                    }
                    uVar16 = uVar20 & 0xfffffffffffffffc;
                    do {
                      puVar4 = (undefined8 *)((longlong)pvVar13 + uVar18 * 4);
                      uVar10 = puVar4[1];
                      puVar5 = (undefined8 *)((longlong)pvVar15 + uVar18 * 4);
                      *puVar5 = *puVar4;
                      puVar5[1] = uVar10;
                      uVar18 = uVar18 + 4;
                    } while (uVar16 != uVar18);
                    if (uVar20 == uVar16) goto LAB_1802a6c3e;
                  }
                }
LAB_1802a6e3d:
                uVar19 = uVar16;
                for (uVar18 = uVar20 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
                  *(undefined4 *)((longlong)pvVar15 + uVar19 * 4) =
                       *(undefined4 *)((longlong)pvVar13 + uVar19 * 4);
                  uVar19 = uVar19 + 1;
                }
                if (uVar16 - uVar20 < 0xfffffffffffffffd) {
                  do {
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 4) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 4);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 8) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 8);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 0xc) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 0xc);
                    uVar19 = uVar19 + 4;
                  } while (uVar20 != uVar19);
                }
              }
LAB_1802a6c3e:
              free(pvVar13);
              DAT_18071c7b0 = pvVar15;
              DAT_18071c7c0 = uVar22;
            }
          }
LAB_1802a6c62:
          lVar1 = DAT_18071c7b8 * 4;
          DAT_18071c7b8 = DAT_18071c7b8 + 1;
          *(uint *)((longlong)DAT_18071c7b0 + lVar1) = uVar9;
          _Mtx_unlock(&DAT_18071c760);
        }
        *(undefined4 *)(lVar2 + lVar21 * 4) = 0xffffffff;
      }
LAB_1802a6c88:
      lVar21 = lVar21 + 1;
    } while (lVar21 != 8);
    lVar21 = 0;
    do {
      uVar9 = *(uint *)(lVar2 + 0x20 + lVar21 * 4);
      uVar20 = (ulonglong)uVar9;
      if (uVar20 != 0xffffffff) {
        if (uVar9 < DAT_1807176e8) {
          if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar20 & 0x3f) & 1)
               == 0) && (*(int *)(DAT_18071c2c8 + uVar20 * 4) != -1)) {
            *(undefined4 *)(DAT_18071c2c8 + uVar20 * 4) = 0xffffffff;
            LOCK();
            puVar3 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
            *puVar3 = *puVar3 | 1L << ((byte)uVar9 & 0x3f);
            UNLOCK();
          }
        }
        if (uVar9 < DAT_1807176e8) {
          if (*(int *)(DAT_18071c2c8 + uVar20 * 4) != -1) goto LAB_1802a6f07;
          iVar14 = _Mtx_lock(&DAT_18071c760);
          uVar20 = DAT_18071c7b8;
          if (iVar14 != 0) {
LAB_1802a7138:
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(5);
          }
          if (DAT_18071c7ac == 0x7fffffff) {
LAB_1802a7142:
            DAT_18071c7ac = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(6);
          }
          if (DAT_18071c7c0 <= DAT_18071c7b8) {
            uVar22 = DAT_18071c7c0 * 2;
            if (DAT_18071c7c0 == 0) {
              uVar22 = 4;
            }
            if (DAT_18071c7c0 < uVar22) {
              pvVar15 = (void *)thunk_FUN_1804d5294(-(ulonglong)(uVar22 >> 0x3e != 0) | uVar22 * 4);
              pvVar13 = DAT_18071c7b0;
              if (uVar20 == 0) {
                if (DAT_18071c7b0 == (void *)0x0) {
                  DAT_18071c7b8 = 0;
                  DAT_18071c7b0 = pvVar15;
                  DAT_18071c7c0 = uVar22;
                  goto LAB_1802a6ee1;
                }
              }
              else {
                if (uVar20 < 4) {
                  uVar16 = 0;
                }
                else {
                  uVar16 = 0;
                  if (0x7f < (ulonglong)((longlong)pvVar15 - (longlong)DAT_18071c7b0)) {
                    if (uVar20 < 0x20) {
                      uVar18 = 0;
                    }
                    else {
                      uVar16 = uVar20 & 0xffffffffffffffe0;
                      uVar18 = 0;
                      do {
                        puVar4 = (undefined8 *)((longlong)pvVar13 + uVar18 * 4);
                        uVar10 = puVar4[1];
                        uVar11 = puVar4[2];
                        uVar12 = puVar4[3];
                        auVar6 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x20);
                        auVar7 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x40);
                        auVar8 = *(undefined1 (*) [32])((longlong)pvVar13 + uVar18 * 4 + 0x60);
                        puVar5 = (undefined8 *)((longlong)pvVar15 + uVar18 * 4);
                        *puVar5 = *puVar4;
                        puVar5[1] = uVar10;
                        puVar5[2] = uVar11;
                        puVar5[3] = uVar12;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x20) = auVar6;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x40) = auVar7;
                        *(undefined1 (*) [32])((longlong)pvVar15 + uVar18 * 4 + 0x60) = auVar8;
                        uVar18 = uVar18 + 0x20;
                      } while (uVar16 != uVar18);
                      if (uVar20 == uVar16) goto LAB_1802a6ebd;
                      uVar18 = uVar16;
                      if ((uVar20 & 0x1c) == 0) goto LAB_1802a70bd;
                    }
                    uVar16 = uVar20 & 0xfffffffffffffffc;
                    do {
                      puVar4 = (undefined8 *)((longlong)pvVar13 + uVar18 * 4);
                      uVar10 = puVar4[1];
                      puVar5 = (undefined8 *)((longlong)pvVar15 + uVar18 * 4);
                      *puVar5 = *puVar4;
                      puVar5[1] = uVar10;
                      uVar18 = uVar18 + 4;
                    } while (uVar16 != uVar18);
                    if (uVar20 == uVar16) goto LAB_1802a6ebd;
                  }
                }
LAB_1802a70bd:
                uVar19 = uVar16;
                for (uVar18 = uVar20 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
                  *(undefined4 *)((longlong)pvVar15 + uVar19 * 4) =
                       *(undefined4 *)((longlong)pvVar13 + uVar19 * 4);
                  uVar19 = uVar19 + 1;
                }
                if (uVar16 - uVar20 < 0xfffffffffffffffd) {
                  do {
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 4) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 4);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 8) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 8);
                    *(undefined4 *)((longlong)pvVar15 + uVar19 * 4 + 0xc) =
                         *(undefined4 *)((longlong)pvVar13 + uVar19 * 4 + 0xc);
                    uVar19 = uVar19 + 4;
                  } while (uVar20 != uVar19);
                }
              }
LAB_1802a6ebd:
              free(pvVar13);
              DAT_18071c7b0 = pvVar15;
              DAT_18071c7c0 = uVar22;
            }
          }
LAB_1802a6ee1:
          lVar1 = DAT_18071c7b8 * 4;
          DAT_18071c7b8 = DAT_18071c7b8 + 1;
          *(uint *)((longlong)DAT_18071c7b0 + lVar1) = uVar9;
          _Mtx_unlock(&DAT_18071c760);
        }
        *(undefined4 *)(lVar2 + 0x20 + lVar21 * 4) = 0xffffffff;
      }
LAB_1802a6f07:
      lVar21 = lVar21 + 1;
    } while (lVar21 != 8);
    lVar17 = lVar17 + 0x40;
    if (lVar17 == 0x280) {
      return;
    }
  } while( true );
}

 (GhidraScript)
=== FUN_1802e1630 @ 1802e1630  (size 432) === (GhidraScript)

ulonglong FUN_1802e1630(longlong param_1,float *param_2)

{
  float fVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar11;
  undefined7 uVar10;

  lVar7 = DAT_180601200;
  iVar5 = *(int *)(param_1 + 0xc82b8);
  cVar3 = FUN_180146fb0(DAT_180601200);
  lVar2 = DAT_180601200;
  lVar11 = lVar7 + 0x100b5380;
  lVar7 = lVar7 + 0x101d64c0;
  if (cVar3 == '\0') {
    lVar7 = lVar11;
  }
  lVar6 = lVar7 + 0x308;
  if (iVar5 == 0) {
    lVar6 = lVar7;
  }
  uVar8 = *(ulonglong *)(lVar6 + 0x300);
  uVar10 = (undefined7)((ulonglong)lVar11 >> 8);
  uVar9 = CONCAT71(uVar10,uVar8 < 6);
  if (0 < (int)uVar8 + -5 && uVar8 >= 6) {
    if (((DAT_1804f81b0 <= *param_2) && (*param_2 < DAT_1804fdba8)) &&
       (((fVar1 = param_2[1], DAT_1804fdbac <= fVar1 &&
         (uVar9 = CONCAT71(uVar10,1), fVar1 < DAT_1804fdb98)) ||
        ((DAT_1804e1290 <= fVar1 && (uVar9 = CONCAT71((int7)(uVar9 >> 8),2), fVar1 < DAT_1804e4e84))
        )))) goto LAB_1802e1690;
    iVar5 = *(int *)(param_1 + 0xc82b8);
    cVar3 = FUN_180146fb0(DAT_180601200);
    lVar11 = lVar2 + 0x101d64c0;
    if (cVar3 == '\0') {
      lVar11 = lVar2 + 0x100b5380;
    }
    lVar7 = lVar11 + 0x308;
    if (iVar5 == 0) {
      lVar7 = lVar11;
    }
    uVar4 = 0;
    if (5 < *(ulonglong *)(lVar7 + 0x300)) {
      uVar4 = (int)*(ulonglong *)(lVar7 + 0x300) - 5;
    }
    if ((int)uVar4 < 1) {
      iVar5 = 0x2f;
      fVar1 = *param_2;
    }
    else {
      uVar8 = (ulonglong)(uVar4 >> 1) + (longlong)*(int *)(param_1 + 0xc8368) * 0x30;
      if (uVar8 >> 0x20 == 0) {
        iVar5 = (int)((uVar8 & 0xffffffff) / (ulonglong)uVar4);
      }
      else {
        iVar5 = (int)(uVar8 / uVar4);
      }
      iVar5 = iVar5 + 0x2f;
      fVar1 = *param_2;
    }
    uVar9 = 0;
    if ((fVar1 < DAT_1804f81b0) || (uVar9 = 0, DAT_1804fdba8 <= fVar1)) goto LAB_1802e1690;
    if ((float)(0x6c - iVar5) <= param_2[1]) {
      uVar9 = (ulonglong)((uint)(param_2[1] < (float)(0x78 - iVar5)) * 3);
      goto LAB_1802e1690;
    }
  }
  uVar9 = 0;
LAB_1802e1690:
  return uVar9 & 0xffffffff;
}

 (GhidraScript)