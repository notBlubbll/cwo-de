 === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void FUN_180259250(undefined1 *param_1,uint param_2,int param_3,longlong param_4)
{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  longlong lVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  ushort *puVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  bool bVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [64];
  undefined1 auVar54 [64];
  undefined1 auVar55 [64];
  undefined1 in_ZMM9 [64];
  undefined1 auVar56 [64];
  uint local_194;
  uint local_160;
  uint local_15c;
  uint local_158;
  int local_154;
  uint local_150;
  ulonglong local_d0;
  undefined1 local_a8 [8];
  char local_a0;
  undefined1 local_9c [16];
  undefined4 local_8c;
  undefined1 local_58 [16];
  local_58 = in_ZMM9._0_16_;
  uVar34 = (param_3 * 0x27d4eb2f + param_2 * 0x165667b1) - 0x7abdac;
  uVar33 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
  uVar33 = uVar33 >> 0x10 ^ uVar33;
  auVar43 = vpslld_avx(ZEXT416(param_2),6);
  iVar15 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1;
  auVar47._0_4_ = iVar15 + (int)DAT_180502280;
  auVar47._4_4_ = iVar15 + DAT_180502280._4_4_;
  auVar47._8_4_ = iVar15 + _UNK_180502288;
  auVar47._12_4_ = iVar15 + _UNK_18050228c;
  auVar45 = vpsrld_avx(auVar47,0xd);
  auVar46._4_4_ = DAT_180501d50;
  auVar46._0_4_ = DAT_180501d50;
  auVar46._8_4_ = DAT_180501d50;
  auVar46._12_4_ = DAT_180501d50;
  auVar47 = vpmulld_avx(auVar45 ^ auVar47,auVar46);
  auVar46 = vpsrld_avx(auVar47,0x10);
  auVar46 = auVar46 ^ auVar47;
  auVar47 = vpshufd_avx(auVar46,0xf5);
  auVar49._4_4_ = DAT_180501a70;
  auVar49._0_4_ = DAT_180501a70;
  auVar49._8_4_ = DAT_180501a70;
  auVar49._12_4_ = DAT_180501a70;
  auVar47 = vpmuludq_avx(auVar47,auVar49);
  auVar45 = vpmuludq_avx(auVar46,auVar49);
  auVar45 = vpshufd_avx(auVar45,0xf5);
  auVar47 = vpblendd_avx2(auVar45,auVar47,10);
  auVar50._4_4_ = DAT_180501d54;
  auVar50._0_4_ = DAT_180501d54;
  auVar50._8_4_ = DAT_180501d54;
  auVar50._12_4_ = DAT_180501d54;
  auVar47 = vpsrld_avx(auVar47,5);
  auVar47 = vpmulld_avx(auVar47,auVar50);
  auVar47 = vpsubd_avx(auVar46,auVar47);
  auVar51._4_4_ = DAT_1804fb808;
  auVar51._0_4_ = DAT_1804fb808;
  auVar51._8_4_ = DAT_1804fb808;
  auVar51._12_4_ = DAT_1804fb808;
  auVar45._0_4_ = auVar47._0_4_ + auVar43._0_4_ + DAT_180501af0;
  auVar45._4_4_ = auVar47._4_4_ + auVar43._4_4_ + DAT_180501af0;
  auVar45._8_4_ = auVar47._8_4_ + auVar43._8_4_ + DAT_180501af0;
  auVar45._12_4_ = auVar47._12_4_ + auVar43._12_4_ + DAT_180501af0;
  auVar45 = auVar45 ^ auVar51;
  auVar48._4_4_ = DAT_180513160;
  auVar48._0_4_ = DAT_180513160;
  auVar48._8_4_ = DAT_180513160;
  auVar48._12_4_ = DAT_180513160;
  auVar48 = vpor_avx(auVar43,auVar48);
  auVar47 = vpminud_avx(auVar45,auVar43);
  auVar46 = vpcmpeqd_avx(auVar45,auVar47);
  auVar47 = vpminud_avx(auVar45,auVar48);
  auVar43._4_4_ = DAT_180513460;
  auVar43._0_4_ = DAT_180513460;
  auVar43._8_4_ = DAT_180513460;
  auVar43._12_4_ = DAT_180513460;
  auVar52._4_4_ = DAT_1804fb6f8;
  auVar52._0_4_ = DAT_1804fb6f8;
  auVar52._8_4_ = DAT_1804fb6f8;
  auVar52._12_4_ = DAT_1804fb6f8;
  auVar47 = vpand_avx(auVar47,auVar43);
  auVar47 = vblendvps_avx(auVar47,auVar52,auVar46);
  auVar53 = ZEXT1664(auVar47);
  iVar15 = vextractps_avx(auVar47,1);
  lVar1 = param_4 + 6;
  lVar2 = param_4 + 0x14;
  local_d0 = 0xffffffffffffffff;
  auVar54 = ZEXT864(0);
  auVar55 = ZEXT864(DAT_180513170);
  auVar45 = vpcmpeqd_avx(local_58,local_58);
  auVar56 = ZEXT1664(auVar45);
  lVar32 = 0;
  uVar34 = 0;
  local_150 = 0;
  local_154 = 0;
  local_160 = 0;
  local_15c = 0;
  uVar14 = 0;
  local_158 = 0;
  do {
    bVar3 = (&DAT_1805023d0)[lVar32 * 2];
    bVar4 = (&DAT_1805023d1)[lVar32 * 2];
    cVar6 = FUN_18025a430(param_4,bVar3,(uint)bVar4);
    if (cVar6 != '\0') {
      uVar7 = bVar4 + 0xe;
      uVar8 = bVar3 + 0xe;
      local_9c = auVar54._0_16_;
      local_8c = 0;
      FUN_180114f70(param_2,param_3,local_a8);
      iVar16 = auVar47._0_4_;
      iVar12 = iVar15;
      if ((byte)(local_a0 - 0xfU) < 5) {
        iVar12 = 0x20;
        iVar16 = 0x10;
      }
      if ((((iVar16 + 1U < (uint)bVar3) || ((int)uVar8 < iVar16 + -1)) ||
          (iVar12 + 1U < (uint)bVar4)) || ((int)uVar7 < iVar12 + -1)) {
        uVar17 = (uint)bVar4 * 0x40;
        uVar9 = bVar4 + 7;
        uVar10 = (uVar9 & 0x3f) << 6;
        uVar11 = (uVar7 & 0x3f) << 6;
        local_194 = 0xffffffff;
        iVar12 = 0;
        uVar28 = 0;
        uVar31 = 0;
        do {
          uVar29 = (uint)bVar3 + iVar12 & 0x3f;
          uVar19 = (ulonglong)(uVar17 & 0xfc0 | uVar29);
          uVar21 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar30 = uVar21;
          if (local_194 <= uVar21) {
            uVar30 = local_194;
          }
          if (uVar31 <= uVar21) {
            uVar31 = uVar21;
          }
          uVar19 = (ulonglong)(uVar17 + 0x40 & 0xfc0 | uVar29);
          uVar35 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar39 = uVar35;
          if (uVar30 <= uVar35) {
            uVar39 = uVar30;
          }
          if (uVar31 <= uVar35) {
            uVar31 = uVar35;
          }
          uVar19 = (ulonglong)(uVar17 + 0x80 & 0xfc0 | uVar29);
          uVar26 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar30 = uVar26;
          if (uVar39 <= uVar26) {
            uVar30 = uVar39;
          }
          if (uVar31 <= uVar26) {
            uVar31 = uVar26;
          }
          uVar19 = (ulonglong)(uVar17 + 0xc0 & 0xfc0 | uVar29);
          uVar22 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar39 = uVar22;
          if (uVar30 <= uVar22) {
            uVar39 = uVar30;
          }
          if (uVar31 <= uVar22) {
            uVar31 = uVar22;
          }
          uVar19 = (ulonglong)(uVar17 + 0x100 & 0xfc0 | uVar29);
          uVar27 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar30 = uVar27;
          if (uVar39 <= uVar27) {
            uVar30 = uVar39;
          }
          if (uVar31 <= uVar27) {
            uVar31 = uVar27;
          }
          uVar19 = (ulonglong)(uVar17 + 0x140 & 0xfc0 | uVar29);
          uVar41 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar39 = uVar41;
          if (uVar30 <= uVar41) {
            uVar39 = uVar30;
          }
          if (uVar31 <= uVar41) {
            uVar31 = uVar41;
          }
          uVar19 = (ulonglong)(uVar17 + 0x180 & 0xfc0 | uVar29);
          uVar38 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar30 = uVar38;
          if (uVar39 <= uVar38) {
            uVar30 = uVar39;
          }
          if (uVar31 <= uVar38) {
            uVar31 = uVar38;
          }
          uVar23 = (uint)*(byte *)(param_4 + 0x12 + (ulonglong)(uVar10 | uVar29) * 0x18) +
                   (uint)*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar29) * 0x18);
          uVar39 = uVar23;
          if (uVar30 <= uVar23) {
            uVar39 = uVar30;
          }
          if (uVar31 <= uVar23) {
            uVar31 = uVar23;
          }
          uVar19 = (ulonglong)(uVar17 + 0x200 & 0xfc0 | uVar29);
          uVar25 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar30 = uVar25;
          if (uVar39 <= uVar25) {
            uVar30 = uVar39;
          }
          if (uVar31 <= uVar25) {
            uVar31 = uVar25;
          }
          uVar19 = (ulonglong)(uVar17 + 0x240 & 0xfc0 | uVar29);
          uVar13 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar39 = uVar13;
          if (uVar30 <= uVar13) {
            uVar39 = uVar30;
          }
          if (uVar31 <= uVar13) {
            uVar31 = uVar13;
          }
          uVar19 = (ulonglong)(uVar17 + 0x280 & 0xfc0 | uVar29);
          uVar18 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar30 = uVar18;
          if (uVar39 <= uVar18) {
            uVar30 = uVar39;
          }
          if (uVar31 <= uVar18) {
            uVar31 = uVar18;
          }
          uVar19 = (ulonglong)(uVar17 + 0x2c0 & 0xfc0 | uVar29);
          uVar24 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar39 = uVar24;
          if (uVar30 <= uVar24) {
            uVar39 = uVar30;
          }
          if (uVar31 <= uVar24) {
            uVar31 = uVar24;
          }
          uVar19 = (ulonglong)(uVar17 + 0x300 & 0xfc0 | uVar29);
          uVar36 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar30 = uVar36;
          if (uVar39 <= uVar36) {
            uVar30 = uVar39;
          }
          if (uVar31 <= uVar36) {
            uVar31 = uVar36;
          }
          uVar19 = (ulonglong)(uVar17 + 0x340 & 0xfc0 | uVar29);
          uVar40 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar39 = uVar40;
          if (uVar30 <= uVar40) {
            uVar39 = uVar30;
          }
          if (uVar31 <= uVar40) {
            uVar31 = uVar40;
          }
          uVar19 = (ulonglong)(uVar29 | uVar11);
          uVar30 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          local_194 = uVar30;
          if (uVar39 <= uVar30) {
            local_194 = uVar39;
          }
          if (uVar31 <= uVar30) {
            uVar31 = uVar30;
          }
          uVar28 = uVar30 + uVar40 + uVar36 + uVar24 + uVar18 + uVar13 + uVar25 + uVar23 + uVar38 + 
                                                  uVar41 + uVar27 + uVar22 + uVar26 + uVar35 + 
                                                  uVar21 + uVar28;
          iVar12 = iVar12 + 1;
        } while (iVar12 != 0xf);
        uVar31 = uVar31 - local_194;
        if (0xfe < uVar31) {
          uVar31 = 0xff;
        }
        uVar30 = bVar3 + 7;
        uVar21 = 0;
LAB_180259a30:
        uVar29 = (uint)bVar3;
        uVar39 = uVar9;
        if ((char)uVar21 == '\x01') {
          iVar16 = 2;
          iVar12 = 0;
          uVar35 = uVar8;
        }
        else if (uVar21 == 3) {
          iVar16 = -2;
          iVar12 = 0;
          uVar35 = uVar29;
        }
        else {
          iVar16 = 0;
          if (uVar21 == 2) {
            iVar12 = 2;
            uVar39 = uVar7;
          }
          else {
            iVar12 = (uint)(uVar21 == 0) * -2;
            uVar39 = (uint)bVar4;
          }
          uVar35 = uVar30;
        }
        uVar39 = uVar39 + iVar12;
        uVar35 = uVar35 + iVar16;
        local_9c = auVar54._0_16_;
        local_8c = 0;
        FUN_180114f70(param_2,param_3,local_a8);
        bVar42 = (byte)(local_a0 - 0xfU) < 5;
        auVar44[1] = bVar42;
        auVar44[0] = bVar42;
        auVar44[2] = bVar42;
        auVar44[3] = bVar42;
        auVar44[4] = bVar42;
        auVar44[5] = bVar42;
        auVar44[6] = bVar42;
        auVar44[7] = bVar42;
        auVar44[8] = bVar42;
        auVar44[9] = bVar42;
        auVar44[10] = bVar42;
        auVar44[0xb] = bVar42;
        auVar44[0xc] = bVar42;
        auVar44[0xd] = bVar42;
        auVar44[0xe] = bVar42;
        auVar44[0xf] = bVar42;
        auVar45 = vpslld_avx(auVar44,0x1f);
        auVar45 = vblendvps_avx(auVar53._0_16_,auVar55._0_16_,auVar45);
        auVar46 = vpunpcklqdq_avx(ZEXT416(uVar35),auVar45);
        auVar45 = vpunpcklqdq_avx(auVar45,ZEXT416(uVar35));
        auVar45 = vpsubd_avx(auVar45,auVar56._0_16_);
        auVar5._0_4_ = auVar56._0_4_ + auVar46._0_4_;
        auVar5._4_4_ = auVar56._4_4_ + auVar46._4_4_;
        auVar5._8_4_ = auVar56._8_4_ + auVar46._8_4_;
        auVar5._12_4_ = auVar56._12_4_ + auVar46._12_4_;
        auVar45 = vpcmpgtd_avx(auVar5,auVar45);
        if (((((SUB161(auVar45 >> 0x1f,0) & 1) != 0 || (SUB161(auVar45 >> 0x3f,0) & 1) != 0) ||
             (SUB161(auVar45 >> 0x5f,0) & 1) != 0) || auVar45[0xf] < '\0') &&
           (cVar6 = FUN_18024a530(param_4,uVar35,uVar39), cVar6 != '\0')) {
          uVar26 = uVar39 + 1;
          uVar22 = uVar39 - 1;
          uVar27 = uVar39 - 2;
          uVar41 = uVar39 + 2;
          uVar38 = 0xfffffffe;
          do {
            uVar23 = uVar35 + uVar38;
            if (uVar23 < 0x40) {
              uVar25 = -uVar38;
              if ((int)-uVar38 < 0) {
                uVar25 = uVar38;
              }
              if (uVar25 < 2) {
                if (((((0x3f < uVar27) ||
                      (*(char *)(param_4 + 0x14 + (ulonglong)(uVar27 * 0x40 | uVar23) * 0x18) !=
                       '\f')) &&
                     ((0x3f < uVar22 ||
                      ((((uVar19 = (ulonglong)(uVar22 * 0x40 | uVar23),
                         *(char *)(param_4 + 0x14 + uVar19 * 0x18) != '\f' &&
                         (puVar37 = (ushort *)(uVar19 * 0x18 + lVar1),
                         *(char *)((longlong)puVar37 + 0x17) == '\0')) &&
                        (4 < (byte)(*(char *)((longlong)puVar37 + 0xd) - 5U))) &&
                       (((puVar37[10] & 0x1f) == 0 &&
                        (0x1f7 < (uint)(byte)puVar37[6] + (uint)*puVar37)))))))) &&
                    ((0x3f < uVar39 ||
                     (((uVar19 = (ulonglong)(uVar39 * 0x40 | uVar23),
                       *(char *)(param_4 + 0x14 + uVar19 * 0x18) != '\f' &&
                       (puVar37 = (ushort *)(uVar19 * 0x18 + lVar1),
                       *(char *)((longlong)puVar37 + 0x17) == '\0')) &&
                      ((4 < (byte)(*(char *)((longlong)puVar37 + 0xd) - 5U) &&
                       (((puVar37[10] & 0x1f) == 0 &&
                        (0x1f7 < (uint)(byte)puVar37[6] + (uint)*puVar37)))))))))) &&
                   ((0x3f < uVar26 ||
                    ((((uVar19 = (ulonglong)(uVar26 * 0x40 | uVar23),
                       *(char *)(param_4 + 0x14 + uVar19 * 0x18) != '\f' &&
                       (puVar37 = (ushort *)(uVar19 * 0x18 + lVar1),
                       *(char *)((longlong)puVar37 + 0x17) == '\0')) &&
                      (4 < (byte)(*(char *)((longlong)puVar37 + 0xd) - 5U))) &&
                     (((puVar37[10] & 0x1f) == 0 &&
                      (0x1f7 < (uint)(byte)puVar37[6] + (uint)*puVar37)))))))) {
                  if (uVar41 < 0x40) {
                    cVar6 = *(char *)(param_4 + 0x14 + (ulonglong)(uVar23 | uVar41 * 0x40) * 0x18);
                    goto joined_r0x000180259de1;
                  }
                  goto LAB_180259de3;
                }
              }
              else if (((((0x3f < uVar27) ||
                         (*(char *)(lVar2 + (ulonglong)(uVar27 * 0x40 | uVar23) * 0x18) != '\f')) &&
                        ((0x3f < uVar22 ||
                         (*(char *)(lVar2 + (ulonglong)(uVar22 * 0x40 | uVar23) * 0x18) != '\f'))))
                       && ((0x3f < uVar39 ||
                           (*(char *)(lVar2 + (ulonglong)(uVar39 * 0x40 | uVar23) * 0x18) != '\f')))
                       ) && ((0x3f < uVar26 ||
                             (*(char *)(lVar2 + (ulonglong)(uVar26 * 0x40 | uVar23) * 0x18) != '\f')
                             ))) {
                if (uVar41 < 0x40) {
                  cVar6 = *(char *)(lVar2 + (ulonglong)(uVar23 | uVar41 * 0x40) * 0x18);
joined_r0x000180259de1:
                  if (cVar6 == '\f') goto LAB_180259e30;
                }
LAB_180259de3:
                if ((int)uVar38 < 2) goto LAB_180259b8a;
                goto LAB_180259ded;
              }
LAB_180259e30:
              break;
            }
            if (1 < (int)uVar38) goto LAB_180259ded;
LAB_180259b8a:
            uVar38 = uVar38 + 1;
          } while( true );
        }
        goto LAB_180259a25;
      }
    }
LAB_180259445:
    lVar32 = lVar32 + 1;
    if (lVar32 == 0x10) {
      *(uint *)(param_1 + 8) = local_15c;
      *(uint *)(param_1 + 0xc) = local_160;
      param_1[0x10] = (char)local_154;
      param_1[0x11] = (char)local_150;
      param_1[0x12] = (char)uVar34;
      *param_1 = uVar14;
      *(uint *)(param_1 + 4) = local_158;
      return;
    }
  } while( true );
LAB_180259ded:
  if ((char)uVar21 == '\x03') {
    uVar26 = uVar10;
  }
  else {
    uVar26 = uVar11;
    uVar29 = uVar30;
    if (((uVar21 & 0xff) != 2) && (uVar26 = uVar17 & 0xfc0, (uVar21 & 0xff) == 1)) {
      uVar26 = uVar10;
      uVar29 = uVar8;
    }
  }
  uVar19 = (ulonglong)(uVar29 & 0x3f | uVar26);
  uVar29 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
           (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
  if (0x25 < uVar29) {
    uVar26 = (uVar29 - uVar28 / 0xe1) * 0xe1;
    if (0xfffe < uVar26) {
      uVar26 = 0xffff;
    }
    uVar19 = (ulonglong)(uVar26 << 0x10);
    if (uVar29 <= uVar28 / 0xe1) {
      uVar19 = 0;
    }
    uVar26 = uVar21 * 0x27d4eb2f + (uVar33 + (int)lVar32) * 0x165667b1;
    uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
    uVar19 = (ulonglong)((uVar26 >> 0x10 ^ uVar26) & 0xff | uVar31 << 8) |
             uVar19 | (ulonglong)(uVar29 - 0x14) << 0x20;
    if (uVar19 < local_d0) {
      local_150 = (byte)((char)lVar32 * '\x04' + 1) + uVar21;
      uVar34 = uVar21 * -0x5adc61e1 + ((int)lVar32 * 0x1f + uVar33) * 0x165667b1;
      uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
      local_154 = (uVar35 & 7 | (uVar34 >> 0x10 ^ uVar34) & 0xc0) + (uVar39 & 7) * 8;
      uVar29 = (local_150 & 0xff) - 1;
      uVar34 = uVar29 & 0xffffff03;
      uVar20 = (ulonglong)(uVar29 >> 2);
      local_15c = (uint)(byte)(&DAT_1805023d1)[uVar20 * 2];
      local_158 = (uint)(byte)(&DAT_1805023d0)[uVar20 * 2];
      uVar29 = (local_15c * 0x4273 + param_3 + local_154 * 0x1eef) * 0x27d4eb2f +
               (local_158 * 0x32cf + param_2) * 0x165667b1;
      local_160 = (uVar29 >> 0xd ^ uVar29) * 0x4bf19f61;
      local_160 = local_160 >> 0x10 ^ local_160;
      uVar14 = 1;
      local_d0 = uVar19;
    }
  }
LAB_180259a25:
  uVar21 = uVar21 + 1;
  if (uVar21 == 4) goto LAB_180259445;
  goto LAB_180259a30;
}
 (GhidraScript)  
INFO  DecompTargets.java> 