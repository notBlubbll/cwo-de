// FUN_18037dec0 @ 18037dec0 size 3478
// from cwo-tgen-settlement-temple-decompile-2026-12-03 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
  (GhidraScript)  
=== FUN_18037dec0 @ 18037dec0  (size 3478) === (GhidraScript)  

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18037dec0(undefined1 *param_1,uint param_2,int param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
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
  bool bVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [64];
  undefined8 uVar53;
  undefined8 uVar54;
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
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined4 local_8c;
  undefined1 local_58 [16];
  
  local_58 = in_ZMM9._0_16_;
  uVar34 = (param_3 * 0x27d4eb2f + param_2 * 0x165667b1) - 0x7abdac;
  uVar33 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
  uVar33 = uVar33 >> 0x10 ^ uVar33;
  auVar46 = vpinsrd_avx(ZEXT416(param_2),param_3,1);
  auVar42 = vpslld_avx(auVar46,6);
  iVar15 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1;
  auVar46._4_4_ = iVar15;
  auVar46._0_4_ = iVar15;
  auVar46._8_4_ = iVar15;
  auVar46._12_4_ = iVar15;
  auVar46 = vpaddd_avx(auVar46,_DAT_1804e8120);
  auVar44 = vpsrld_avx(auVar46,0xd);
  auVar45._4_4_ = DAT_1804e7c00;
  auVar45._0_4_ = DAT_1804e7c00;
  auVar45._8_4_ = DAT_1804e7c00;
  auVar45._12_4_ = DAT_1804e7c00;
  auVar46 = vpmulld_avx(auVar44 ^ auVar46,auVar45);
  auVar45 = vpsrld_avx(auVar46,0x10);
  auVar45 = auVar45 ^ auVar46;
  auVar46 = vpshufd_avx(auVar45,0xf5);
  auVar47._4_4_ = DAT_1804e7930;
  auVar47._0_4_ = DAT_1804e7930;
  auVar47._8_4_ = DAT_1804e7930;
  auVar47._12_4_ = DAT_1804e7930;
  auVar46 = vpmuludq_avx(auVar46,auVar47);
  auVar44 = vpmuludq_avx(auVar45,auVar47);
  auVar44 = vpshufd_avx(auVar44,0xf5);
  auVar46 = vpblendd_avx2(auVar44,auVar46,10);
  auVar48._4_4_ = DAT_1804e7c04;
  auVar48._0_4_ = DAT_1804e7c04;
  auVar48._8_4_ = DAT_1804e7c04;
  auVar48._12_4_ = DAT_1804e7c04;
  auVar46 = vpsrld_avx(auVar46,5);
  auVar46 = vpmulld_avx(auVar46,auVar48);
  auVar49._4_4_ = DAT_1804e79b0;
  auVar49._0_4_ = DAT_1804e79b0;
  auVar49._8_4_ = DAT_1804e79b0;
  auVar49._12_4_ = DAT_1804e79b0;
  auVar44 = vpsubd_avx(auVar45,auVar46);
  auVar46 = vpaddd_avx(auVar42,auVar49);
  auVar50._4_4_ = DAT_1804e1808;
  auVar50._0_4_ = DAT_1804e1808;
  auVar50._8_4_ = DAT_1804e1808;
  auVar50._12_4_ = DAT_1804e1808;
  auVar46 = vpaddd_avx(auVar44,auVar46);
  auVar46 = auVar46 ^ auVar50;
  auVar44._4_4_ = DAT_1804f8548;
  auVar44._0_4_ = DAT_1804f8548;
  auVar44._8_4_ = DAT_1804f8548;
  auVar44._12_4_ = DAT_1804f8548;
  auVar45 = vpor_avx(auVar42,auVar44);
  auVar44 = vpminud_avx(auVar46,auVar42);
  auVar44 = vpcmpeqd_avx(auVar46,auVar44);
  auVar46 = vpminud_avx(auVar46,auVar45);
  auVar42._4_4_ = DAT_1805101f0;
  auVar42._0_4_ = DAT_1805101f0;
  auVar42._8_4_ = DAT_1805101f0;
  auVar42._12_4_ = DAT_1805101f0;
  auVar51._4_4_ = DAT_1804e16f8;
  auVar51._0_4_ = DAT_1804e16f8;
  auVar51._8_4_ = DAT_1804e16f8;
  auVar51._12_4_ = DAT_1804e16f8;
  auVar46 = vpand_avx(auVar46,auVar42);
  auVar46 = vblendvps_avx(auVar46,auVar51,auVar44);
  auVar52 = ZEXT1664(auVar46);
  iVar15 = vextractps_avx(auVar46,1);
  lVar1 = param_4 + 6;
  lVar2 = param_4 + 0x14;
  local_d0 = 0xffffffffffffffff;
  uVar54 = 0;
  uVar53 = 0;
  auVar55 = ZEXT864(DAT_1804f8550);
  auVar44 = vpcmpeqd_avx(local_58,local_58);
  auVar56 = ZEXT1664(auVar44);
  lVar32 = 0;
  uVar34 = 0;
  local_150 = 0;
  local_154 = 0;
  local_160 = 0;
  local_15c = 0;
  uVar14 = 0;
  local_158 = 0;
  do {
    bVar3 = (&DAT_1804e8270)[lVar32 * 2];
    bVar4 = (&DAT_1804e8271)[lVar32 * 2];
    cVar5 = FUN_18037f0a0(param_4,bVar3,(uint)bVar4);
    if (cVar5 != '\0') {
      uVar6 = bVar4 + 0xe;
      uVar7 = bVar3 + 0xe;
      local_8c = 0;
      local_9c = uVar53;
      uStack_94 = uVar54;
      FUN_1801122c0(param_2,param_3,local_a8);
      iVar16 = auVar46._0_4_;
      iVar11 = iVar15;
      if ((byte)(local_a0 - 0xfU) < 5) {
        iVar11 = 0x20;
        iVar16 = 0x10;
      }
      if ((((iVar16 + 1U < (uint)bVar3) || ((int)uVar7 < iVar16 + -1)) ||
          (iVar11 + 1U < (uint)bVar4)) || ((int)uVar6 < iVar11 + -1)) {
        uVar17 = (uint)bVar4 * 0x40;
        uVar8 = bVar4 + 7;
        uVar9 = (uVar8 & 0x3f) << 6;
        uVar10 = (uVar6 & 0x3f) << 6;
        local_194 = 0xffffffff;
        iVar11 = 0;
        uVar29 = 0;
        uVar26 = 0;
        do {
          uVar30 = (uint)bVar3 + iVar11 & 0x3f;
          uVar19 = (ulonglong)(uVar17 & 0xfc0 | uVar30);
          uVar21 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar31 = uVar21;
          if (local_194 <= uVar21) {
            uVar31 = local_194;
          }
          if (uVar26 <= uVar21) {
            uVar26 = uVar21;
          }
          uVar19 = (ulonglong)(uVar17 + 0x40 & 0xfc0 | uVar30);
          uVar35 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar13 = uVar35;
          if (uVar31 <= uVar35) {
            uVar13 = uVar31;
          }
          if (uVar26 <= uVar35) {
            uVar26 = uVar35;
          }
          uVar19 = (ulonglong)(uVar17 + 0x80 & 0xfc0 | uVar30);
          uVar27 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar31 = uVar27;
          if (uVar13 <= uVar27) {
            uVar31 = uVar13;
          }
          if (uVar26 <= uVar27) {
            uVar26 = uVar27;
          }
          uVar19 = (ulonglong)(uVar17 + 0xc0 & 0xfc0 | uVar30);
          uVar22 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar13 = uVar22;
          if (uVar31 <= uVar22) {
            uVar13 = uVar31;
          }
          if (uVar26 <= uVar22) {
            uVar26 = uVar22;
          }
          uVar19 = (ulonglong)(uVar17 + 0x100 & 0xfc0 | uVar30);
          uVar28 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar31 = uVar28;
          if (uVar13 <= uVar28) {
            uVar31 = uVar13;
          }
          if (uVar26 <= uVar28) {
            uVar26 = uVar28;
          }
          uVar19 = (ulonglong)(uVar17 + 0x140 & 0xfc0 | uVar30);
          uVar40 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar13 = uVar40;
          if (uVar31 <= uVar40) {
            uVar13 = uVar31;
          }
          if (uVar26 <= uVar40) {
            uVar26 = uVar40;
          }
          uVar19 = (ulonglong)(uVar17 + 0x180 & 0xfc0 | uVar30);
          uVar38 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar31 = uVar38;
          if (uVar13 <= uVar38) {
            uVar31 = uVar13;
          }
          if (uVar26 <= uVar38) {
            uVar26 = uVar38;
          }
          uVar23 = (uint)*(byte *)(param_4 + 0x12 + (ulonglong)(uVar9 | uVar30) * 0x18) +
                   (uint)*(ushort *)(lVar1 + (ulonglong)(uVar9 | uVar30) * 0x18);
          uVar13 = uVar23;
          if (uVar31 <= uVar23) {
            uVar13 = uVar31;
          }
          if (uVar26 <= uVar23) {
            uVar26 = uVar23;
          }
          uVar19 = (ulonglong)(uVar17 + 0x200 & 0xfc0 | uVar30);
          uVar25 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar31 = uVar25;
          if (uVar13 <= uVar25) {
            uVar31 = uVar13;
          }
          if (uVar26 <= uVar25) {
            uVar26 = uVar25;
          }
          uVar19 = (ulonglong)(uVar17 + 0x240 & 0xfc0 | uVar30);
          uVar12 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar13 = uVar12;
          if (uVar31 <= uVar12) {
            uVar13 = uVar31;
          }
          if (uVar26 <= uVar12) {
            uVar26 = uVar12;
          }
          uVar19 = (ulonglong)(uVar17 + 0x280 & 0xfc0 | uVar30);
          uVar18 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar31 = uVar18;
          if (uVar13 <= uVar18) {
            uVar31 = uVar13;
          }
          if (uVar26 <= uVar18) {
            uVar26 = uVar18;
          }
          uVar19 = (ulonglong)(uVar17 + 0x2c0 & 0xfc0 | uVar30);
          uVar24 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar13 = uVar24;
          if (uVar31 <= uVar24) {
            uVar13 = uVar31;
          }
          if (uVar26 <= uVar24) {
            uVar26 = uVar24;
          }
          uVar19 = (ulonglong)(uVar17 + 0x300 & 0xfc0 | uVar30);
          uVar36 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar31 = uVar36;
          if (uVar13 <= uVar36) {
            uVar31 = uVar13;
          }
          if (uVar26 <= uVar36) {
            uVar26 = uVar36;
          }
          uVar19 = (ulonglong)(uVar17 + 0x340 & 0xfc0 | uVar30);
          uVar39 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          uVar13 = uVar39;
          if (uVar31 <= uVar39) {
            uVar13 = uVar31;
          }
          if (uVar26 <= uVar39) {
            uVar26 = uVar39;
          }
          uVar19 = (ulonglong)(uVar30 | uVar10);
          uVar31 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
          local_194 = uVar31;
          if (uVar13 <= uVar31) {
            local_194 = uVar13;
          }
          if (uVar26 <= uVar31) {
            uVar26 = uVar31;
          }
          uVar29 = uVar31 + uVar39 + uVar36 + uVar24 + uVar18 + uVar12 + uVar25 + uVar23 + uVar38 + 
                                                  uVar40 + uVar28 + uVar22 + uVar27 + uVar35 + 
                                                  uVar21 + uVar29;
          iVar11 = iVar11 + 1;
        } while (iVar11 != 0xf);
        uVar31 = uVar26 - local_194;
        if (0xfe < uVar26 - local_194) {
          uVar31 = 0xff;
        }
        uVar26 = bVar3 + 7;
        uVar21 = 0;
LAB_18037e6a0:
        uVar13 = (uint)bVar3;
        uVar30 = uVar8;
        if ((char)uVar21 == '\x01') {
          iVar16 = 2;
          iVar11 = 0;
          uVar35 = uVar7;
        }
        else if (uVar21 == 3) {
          iVar16 = -2;
          iVar11 = 0;
          uVar35 = uVar13;
        }
        else {
          iVar16 = 0;
          uVar35 = uVar26;
          if (uVar21 == 2) {
            iVar11 = 2;
            uVar30 = uVar6;
          }
          else {
            iVar11 = (uint)(uVar21 == 0) * -2;
            uVar30 = (uint)bVar4;
          }
        }
        uVar30 = uVar30 + iVar11;
        uVar35 = uVar35 + iVar16;
        local_8c = 0;
        local_9c = uVar53;
        uStack_94 = uVar54;
        FUN_1801122c0(param_2,param_3,local_a8);
        bVar41 = (byte)(local_a0 - 0xfU) < 5;
        auVar43[1] = bVar41;
        auVar43[0] = bVar41;
        auVar43[2] = bVar41;
        auVar43[3] = bVar41;
        auVar43[4] = bVar41;
        auVar43[5] = bVar41;
        auVar43[6] = bVar41;
        auVar43[7] = bVar41;
        auVar43[8] = bVar41;
        auVar43[9] = bVar41;
        auVar43[10] = bVar41;
        auVar43[0xb] = bVar41;
        auVar43[0xc] = bVar41;
        auVar43[0xd] = bVar41;
        auVar43[0xe] = bVar41;
        auVar43[0xf] = bVar41;
        auVar44 = vpslld_avx(auVar43,0x1f);
        auVar44 = vblendvps_avx(auVar52._0_16_,auVar55._0_16_,auVar44);
        auVar45 = vpinsrd_avx(ZEXT416(uVar35),uVar30,1);
        auVar42 = vpunpcklqdq_avx(auVar45,auVar44);
        auVar44 = vpunpcklqdq_avx(auVar44,auVar45);
        auVar45 = vpsubd_avx(auVar44,auVar56._0_16_);
        auVar44 = vpaddd_avx(auVar56._0_16_,auVar42);
        auVar44 = vpcmpgtd_avx(auVar44,auVar45);
        if (((((auVar44 >> 0x1f & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
              (auVar44 >> 0x3f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
             (auVar44 >> 0x5f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
             auVar44[0xf] < '\0') && (cVar5 = FUN_18036f1e0(param_4,uVar35,uVar30), cVar5 != '\0'))
        {
          uVar27 = uVar30 + 1;
          uVar22 = uVar30 - 1;
          uVar28 = uVar30 - 2;
          uVar40 = uVar30 + 2;
          uVar38 = 0xfffffffe;
          do {
            uVar23 = uVar35 + uVar38;
            if (uVar23 < 0x40) {
              uVar25 = -uVar38;
              if (0 < (int)uVar38) {
                uVar25 = uVar38;
              }
              if (uVar25 < 2) {
                if ((((uVar28 < 0x40) &&
                     (*(char *)(param_4 + 0x14 + (ulonglong)(uVar28 * 0x40 | uVar23) * 0x18) == '\f'
                     )) || ((uVar22 < 0x40 &&
                            ((((uVar19 = (ulonglong)(uVar22 * 0x40 | uVar23),
                               *(char *)(param_4 + 0x14 + uVar19 * 0x18) == '\f' ||
                               (puVar37 = (ushort *)(uVar19 * 0x18 + lVar1),
                               *(char *)((longlong)puVar37 + 0x17) != '\0')) ||
                              ((byte)(*(char *)((longlong)puVar37 + 0xd) - 5U) < 5)) ||
                             (((puVar37[10] & 0x1f) != 0 ||
                              ((uint)(byte)puVar37[6] + (uint)*puVar37 < 0x1f8)))))))) ||
                   (((uVar30 < 0x40 &&
                     (((uVar19 = (ulonglong)(uVar30 * 0x40 | uVar23),
                       *(char *)(param_4 + 0x14 + uVar19 * 0x18) == '\f' ||
                       (puVar37 = (ushort *)(uVar19 * 0x18 + lVar1),
                       *(char *)((longlong)puVar37 + 0x17) != '\0')) ||
                      (((byte)(*(char *)((longlong)puVar37 + 0xd) - 5U) < 5 ||
                       (((puVar37[10] & 0x1f) != 0 ||
                        ((uint)(byte)puVar37[6] + (uint)*puVar37 < 0x1f8)))))))) ||
                    ((uVar27 < 0x40 &&
                     ((((uVar19 = (ulonglong)(uVar27 * 0x40 | uVar23),
                        *(char *)(param_4 + 0x14 + uVar19 * 0x18) == '\f' ||
                        (puVar37 = (ushort *)(uVar19 * 0x18 + lVar1),
                        *(char *)((longlong)puVar37 + 0x17) != '\0')) ||
                       ((byte)(*(char *)((longlong)puVar37 + 0xd) - 5U) < 5)) ||
                      (((puVar37[10] & 0x1f) != 0 ||
                       ((uint)(byte)puVar37[6] + (uint)*puVar37 < 0x1f8)))))))))) break;
                if (uVar40 < 0x40) {
                  cVar5 = *(char *)(param_4 + 0x14 + (ulonglong)(uVar23 | uVar40 * 0x40) * 0x18);
                  goto joined_r0x00018037ea51;
                }
              }
              else {
                if ((((uVar28 < 0x40) &&
                     (*(char *)(lVar2 + (ulonglong)(uVar28 * 0x40 | uVar23) * 0x18) == '\f')) ||
                    (((uVar22 < 0x40 &&
                      (*(char *)(lVar2 + (ulonglong)(uVar22 * 0x40 | uVar23) * 0x18) == '\f')) ||
                     ((uVar30 < 0x40 &&
                      (*(char *)(lVar2 + (ulonglong)(uVar30 * 0x40 | uVar23) * 0x18) == '\f'))))))
                   || ((uVar27 < 0x40 &&
                       (*(char *)(lVar2 + (ulonglong)(uVar27 * 0x40 | uVar23) * 0x18) == '\f'))))
                break;
                if (uVar40 < 0x40) {
                  cVar5 = *(char *)(lVar2 + (ulonglong)(uVar23 | uVar40 * 0x40) * 0x18);
joined_r0x00018037ea51:
                  if (cVar5 == '\f') break;
                }
              }
            }
            if (1 < (int)uVar38) goto LAB_18037ea5d;
            uVar38 = uVar38 + 1;
          } while( true );
        }
        goto LAB_18037e695;
      }
    }
LAB_18037e0b5:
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
LAB_18037ea5d:
  uVar27 = uVar9;
  if ((((char)uVar21 != '\x03') && (uVar27 = uVar10, uVar13 = uVar26, (uVar21 & 0xff) != 2)) &&
     (uVar27 = uVar17 & 0xfc0, (uVar21 & 0xff) == 1)) {
    uVar27 = uVar9;
    uVar13 = uVar7;
  }
  uVar19 = (ulonglong)(uVar13 & 0x3f | uVar27);
  uVar13 = (uint)*(byte *)(param_4 + 0x12 + uVar19 * 0x18) +
           (uint)*(ushort *)(lVar1 + uVar19 * 0x18);
  if (0x25 < uVar13) {
    uVar27 = (uVar13 - uVar29 / 0xe1) * 0xe1;
    if (0xfffe < uVar27) {
      uVar27 = 0xffff;
    }
    uVar19 = (ulonglong)(uVar27 << 0x10);
    if (uVar13 <= uVar29 / 0xe1) {
      uVar19 = 0;
    }
    uVar27 = uVar21 * 0x27d4eb2f + (uVar33 + (int)lVar32) * 0x165667b1;
    uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
    uVar19 = (ulonglong)((uVar27 >> 0x10 ^ uVar27) & 0xff | uVar31 << 8) |
             uVar19 | (ulonglong)(uVar13 - 0x14) << 0x20;
    if (uVar19 < local_d0) {
      local_150 = (byte)((char)lVar32 * '\x04' + 1) + uVar21;
      uVar34 = uVar21 * -0x5adc61e1 + ((int)lVar32 * 0x1f + uVar33) * 0x165667b1;
      uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
      local_154 = (uVar35 & 7 | (uVar34 >> 0x10 ^ uVar34) & 0xc0) + (uVar30 & 7) * 8;
      uVar30 = (local_150 & 0xff) - 1;
      uVar34 = uVar30 & 0xffffff03;
      uVar20 = (ulonglong)(uVar30 >> 2);
      local_15c = (uint)(byte)(&DAT_1804e8271)[uVar20 * 2];
      local_158 = (uint)(byte)(&DAT_1804e8270)[uVar20 * 2];
      uVar30 = (local_15c * 0x4273 + param_3 + local_154 * 0x1eef) * 0x27d4eb2f +
               (local_158 * 0x32cf + param_2) * 0x165667b1;
      local_160 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
      local_160 = local_160 >> 0x10 ^ local_160;
      uVar14 = 1;
      local_d0 = uVar19;
    }
  }
LAB_18037e695:
  uVar21 = uVar21 + 1;
  if (uVar21 == 4) goto LAB_18037e0b5;
  goto LAB_18037e6a0;
}
