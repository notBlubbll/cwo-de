// FUN_1803628c0 @ 1803628c0 size 3344
// from cwo-tgen-wall-rva-verification-2026-12-02.ps1 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1803628c0(undefined8 param_1,int param_2,longlong param_3,int param_4,byte param_5)

{
  longlong lVar1;
  longlong lVar2;
  byte *pbVar3;
  bool bVar4;
  longlong lVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  undefined1 uVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  ushort *puVar26;
  uint uVar27;
  ushort uVar28;
  uint uVar29;
  uint uVar30;
  bool bVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  byte local_f8;
  uint local_cc;
  ulonglong local_c8;
  int local_bc;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined8 local_98;
  int local_90;
  uint local_8c;
  ulonglong local_88;
  uint local_80;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  int local_70;
  int local_6c;
  longlong local_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  bVar7 = *(byte *)(param_3 + 4);
  if (((bVar7 < 0xc) && ((0xb3dU >> (bVar7 & 0x1f) & 1) != 0)) || ((byte)(bVar7 - 0xf) < 5)) {
    uVar22 = (param_4 + 0x504c414eU >> 0x10 ^ param_4 + 0x504c414eU ^ 0x3d) * 9;
    uVar22 = (uVar22 >> 4 ^ uVar22) * 0x27d4eb2d;
    uVar22 = (uVar22 >> 0xf ^ uVar22) % 5;
    if (uVar22 < 2) {
      auVar34._4_4_ = param_4;
      auVar34._0_4_ = param_4;
      auVar34._8_4_ = param_4;
      auVar34._12_4_ = param_4;
      auVar34 = vpaddd_avx(auVar34,_DAT_180510140);
      auVar36._4_4_ = DAT_1804e78a0;
      auVar36._0_4_ = DAT_1804e78a0;
      auVar36._8_4_ = DAT_1804e78a0;
      auVar36._12_4_ = DAT_1804e78a0;
      auVar38 = vpsrld_avx(auVar34,0x10);
      auVar38 = auVar34 ^ auVar36 ^ auVar38;
      auVar34 = vpslld_avx(auVar38,3);
      auVar34 = vpaddd_avx(auVar38,auVar34);
      auVar38 = vpsrld_avx(auVar34,4);
      auVar39._4_4_ = DAT_1804e7b20;
      auVar39._0_4_ = DAT_1804e7b20;
      auVar39._8_4_ = DAT_1804e7b20;
      auVar39._12_4_ = DAT_1804e7b20;
      auVar35._4_4_ = DAT_1804e78a4;
      auVar35._0_4_ = DAT_1804e78a4;
      auVar35._8_4_ = DAT_1804e78a4;
      auVar35._12_4_ = DAT_1804e78a4;
      auVar34 = vpmulld_avx(auVar38 ^ auVar34,auVar35);
      auVar36 = vpsrld_avx(auVar34,0xf);
      auVar36 = auVar36 ^ auVar34;
      auVar38._4_4_ = DAT_18050ffa0;
      auVar38._0_4_ = DAT_18050ffa0;
      auVar38._8_4_ = DAT_18050ffa0;
      auVar38._12_4_ = DAT_18050ffa0;
      auVar34 = vpshufd_avx(auVar36,0xf5);
      auVar34 = vpmuludq_avx(auVar34,auVar38);
      auVar38 = vpmuludq_avx(auVar36,auVar38);
      auVar38 = vpshufd_avx(auVar38,0xf5);
      auVar38 = vpblendd_avx2(auVar38,auVar34,10);
      auVar40._4_4_ = DAT_180510150;
      auVar40._0_4_ = DAT_180510150;
      auVar40._8_4_ = DAT_180510150;
      auVar40._12_4_ = DAT_180510150;
      auVar34 = vpand_avx(auVar38,auVar40);
      auVar38 = vpsrld_avx(auVar38,1);
      auVar34 = vpaddd_avx(auVar38,auVar34);
      auVar34 = vpsubd_avx(auVar36,auVar34);
      auVar34 = vpor_avx(auVar34,auVar39);
      local_98 = auVar34._0_8_;
    }
    else {
      local_98 = CONCAT44(DAT_180510130,DAT_180510130);
    }
    iVar24 = 0;
    local_90 = uVar22 - 1;
    if (uVar22 == 0) {
      local_90 = iVar24;
    }
    uVar22 = (param_4 + 0x5455524eU >> 0x10 ^ param_4 + 0x5455524eU ^ 0x3d) * 9;
    uVar22 = (uVar22 >> 4 ^ uVar22) * 0x27d4eb2d;
    local_8c = (uVar22 >> 0xf ^ uVar22) & 3;
    iVar13 = (int)local_98;
    local_60 = CONCAT44((int)((ulonglong)param_1 >> 0x20),iVar13);
    uVar22 = (uint)((ulonglong)local_98 >> 0x20);
    local_58 = (ulonglong)uVar22;
    lVar1 = param_3 + 6;
    local_88 = (ulonglong)(iVar13 + 3U);
    local_c8 = (ulonglong)(uVar22 + 3);
    do {
      uVar12 = (iVar24 * 0x4f + param_4) * 0x165667b1 + (int)param_1 * 0x27d4eb2f;
      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
      local_50 = (ulonglong)(uVar12 >> 0x10 ^ uVar12) % (ulonglong)(0x3a - iVar13);
      iVar17 = (int)local_50;
      uVar12 = (iVar24 * 0x61 + param_4) * 0x165667b1 + param_2 * 0x27d4eb2f;
      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
      local_48 = (ulonglong)(uVar12 >> 0x10 ^ uVar12) % (ulonglong)(0x3a - uVar22);
      local_74 = iVar13 + 3U + iVar17;
      iVar23 = (int)local_48;
      uVar20 = iVar23 + uVar22 + 3;
      uVar29 = iVar17 + 2;
      uVar12 = 0xffffffff;
      bVar7 = 1;
      uVar25 = 0;
      uVar30 = uVar29;
      do {
        uVar27 = iVar23 + 2;
        do {
          uVar14 = (ulonglong)((uVar27 & 0x3f) << 6 | uVar30 & 0x3f);
          puVar26 = (ushort *)(uVar14 * 0x18 + lVar1);
          if ((((*(char *)(param_3 + 0x1b + uVar14 * 0x18) != '\0') ||
               ((bVar19 = *(char *)((longlong)puVar26 + 0xd) - 2, bVar19 < 8 &&
                ((0xfbU >> (bVar19 & 0x1f) & 1) != 0)))) ||
              (*(char *)((longlong)puVar26 + 0xf) != '\0')) ||
             ((((char)puVar26[9] != '\0' || ((char)puVar26[10] != '\0')) ||
              ((*(char *)((longlong)puVar26 + 0x17) != '\0' || (4 < (byte)puVar26[6])))))) {
            bVar7 = 0;
          }
          uVar28 = *puVar26;
          if (uVar28 <= uVar12) {
            uVar12 = (uint)uVar28;
          }
          uVar18 = (uint)uVar28;
          if (uVar28 < uVar25) {
            uVar18 = uVar25;
          }
          uVar25 = uVar18;
          uVar27 = uVar27 + 1;
        } while (uVar27 <= uVar20);
        uVar30 = uVar30 + 1;
      } while (uVar30 <= local_74);
      bVar7 = uVar25 - uVar12 < 0x13 & bVar7 & 0x1fe < uVar12;
      local_7c = CONCAT31((int3)(local_74 >> 8),bVar7);
      if (bVar7 != 0) {
        local_bc = iVar17 + 3;
        uVar30 = iVar17 + ((uint)(local_60 >> 1) & 0x7fffffff) + 3;
        uVar25 = iVar23 + (uVar22 >> 1) + 3;
        uVar22 = iVar24 * 0x27d4eb2f + param_4 * 0x165667b1;
        uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
        uVar22 = (uVar30 & 7 | (uVar22 >> 0x10 ^ uVar22) & 0xc0) + (uVar25 & 7) * 8;
        uVar12 = (param_4 + 0x17U >> 0x10 ^ param_4 + 0x17U ^ 0x3d) * 9;
        uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
        auVar32._4_4_ = param_4;
        auVar32._0_4_ = param_4;
        auVar32._8_4_ = param_4;
        auVar32._12_4_ = param_4;
        auVar34 = vpaddd_avx(auVar32,_DAT_180510160);
        auVar33._4_4_ = DAT_1804e78a0;
        auVar33._0_4_ = DAT_1804e78a0;
        auVar33._8_4_ = DAT_1804e78a0;
        auVar33._12_4_ = DAT_1804e78a0;
        auVar38 = vpsrld_avx(auVar34,0x10);
        auVar38 = auVar34 ^ auVar33 ^ auVar38;
        auVar34 = vpslld_avx(auVar38,3);
        auVar34 = vpaddd_avx(auVar38,auVar34);
        auVar38 = vpsrld_avx(auVar34,4);
        auVar37._4_4_ = DAT_1804e78a4;
        auVar37._0_4_ = DAT_1804e78a4;
        auVar37._8_4_ = DAT_1804e78a4;
        auVar37._12_4_ = DAT_1804e78a4;
        auVar34 = vpmulld_avx(auVar38 ^ auVar34,auVar37);
        auVar38 = vpsrld_avx(auVar34,0xf);
        auVar34 = vpand_avx(auVar38 ^ auVar34,_DAT_180510170);
        local_cc = auVar34._4_4_ | 1 << (auVar34._0_4_ & 0x1f);
        iVar24 = iVar23 + 3;
        uVar28 = *(ushort *)(lVar1 + (ulonglong)((uVar25 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18);
        local_6c = param_5 + 0x21;
        local_f8 = ((byte)(uVar12 >> 0xf) ^ (byte)uVar12) & 1 ^ 3;
        local_a8 = (undefined1  [16])0x0;
        local_b8 = (undefined1  [16])0x0;
        local_68 = param_3;
        FUN_1803710d0(&local_98,local_bc,iVar24,local_a8,local_b8,&local_cc);
        local_78 = iVar23 + 2;
        uVar11 = uVar28 + 1;
        local_80 = uVar22 + 2 & 0xff;
        uVar12 = local_80;
        if (uVar22 < 0xfe) {
          uVar12 = uVar22;
        }
        cVar8 = (char)uVar12 + '\x01';
        local_c8 = (ulonglong)uVar22;
        local_88 = (ulonglong)uVar28;
        do {
          uVar12 = uVar29 - local_bc;
          local_70 = (uVar29 * 0x65 + param_4) * 0x165667b1;
          uVar22 = local_78;
          do {
            uVar27 = uVar22 - iVar24;
            bVar31 = false;
            if (((-1 < (int)(uVar27 | uVar12)) && ((int)uVar12 < (int)local_98)) &&
               ((int)uVar27 < local_98._4_4_)) {
              if (local_90 == 0) {
                bVar31 = true;
              }
              else {
                uVar21 = uVar27;
                uVar18 = uVar12;
                if (local_8c != 0) {
                  if (7 < local_8c) {
                    uVar18 = local_8c & 0xfffffff8;
                    do {
                      uVar18 = uVar18 - 8;
                    } while (uVar18 != 0);
                  }
                  uVar6 = uVar12;
                  for (uVar15 = local_8c & 7; uVar18 = uVar6, uVar15 != 0; uVar15 = uVar15 - 1) {
                    uVar6 = 6 - uVar21;
                    uVar21 = uVar18;
                  }
                }
                if (local_90 == 1) {
                  bVar4 = (int)uVar18 < 4;
                  bVar31 = SBORROW4(uVar21,4);
                  iVar13 = -4;
LAB_180362fa9:
                  bVar31 = bVar31 != (int)(uVar21 + iVar13) < 0;
                }
                else {
                  if (local_90 != 2) {
                    if ((4 < (int)uVar18) && ((int)uVar21 < 2)) {
                      bVar31 = false;
                      goto LAB_180362fb0;
                    }
                    bVar4 = 1 < (int)uVar18;
                    bVar31 = SBORROW4(uVar21,5);
                    iVar13 = -5;
                    goto LAB_180362fa9;
                  }
                  bVar4 = (int)uVar21 < 4;
                  bVar31 = uVar18 - 2 < 3;
                }
                bVar31 = (bool)(bVar31 | bVar4);
              }
            }
LAB_180362fb0:
            puVar26 = (ushort *)
                      ((ulonglong)((uVar22 & 0x3f) * 0x40 + (uVar29 & 0x3f)) * 0x18 + lVar1);
            cVar9 = FUN_180371340(&local_98,uVar12,uVar27);
            uVar14 = FUN_1803727a0(&local_98,uVar12,uVar27);
            lVar5 = local_68;
            cVar16 = (char)local_c8;
            uVar28 = (ushort)local_88;
            if (cVar9 == '\0') {
              iVar13 = (uint)*puVar26 - (int)local_88;
              if (bVar31) {
                if (iVar13 < -1) {
                  iVar13 = -2;
                }
                if (1 < iVar13) {
                  iVar13 = 2;
                }
                *puVar26 = (short)iVar13 + uVar28;
                *(undefined1 *)(puVar26 + 6) = 0;
                if (param_5 == 0) {
                  bVar7 = local_f8;
                  if (uVar22 != uVar25) {
                    bVar7 = 1;
                  }
                  *(undefined1 *)(puVar26 + 7) = 0;
                  *(undefined1 *)(puVar26 + 4) = 0;
                  *(undefined1 *)((longlong)puVar26 + 0x15) = 0x21;
                  *(char *)(puVar26 + 0xb) = cVar16;
                  if (uVar29 == uVar30) {
                    bVar7 = local_f8;
                  }
                  *(byte *)((longlong)puVar26 + 0xd) = bVar7;
                }
                else {
                  if (5 < (byte)((char)puVar26[7] - 1U)) {
                    *(undefined1 *)(puVar26 + 7) = 0;
                    *(undefined1 *)(puVar26 + 4) = 0;
                  }
                  *(undefined1 *)((longlong)puVar26 + 0x15) = 0x22;
                  *(char *)(puVar26 + 0xb) = cVar16;
                  *(undefined1 *)((longlong)puVar26 + 0xd) = 1;
                }
              }
              else {
                *puVar26 = (short)((uint)(iVar13 - (iVar13 >> 0x1f)) >> 1) + uVar28;
                *(undefined1 *)(puVar26 + 6) = 0;
                if (param_5 == 0) {
                  *(undefined1 *)(puVar26 + 7) = 0;
                  *(undefined1 *)(puVar26 + 4) = 0;
                }
              }
            }
            else {
              *puVar26 = uVar28;
              *(undefined1 *)(puVar26 + 6) = 0;
              *(undefined1 *)(puVar26 + 7) = 0;
              *(undefined1 *)(puVar26 + 4) = 0;
              if (bVar31) {
                *(char *)((longlong)puVar26 + 0x15) = (char)local_6c;
                *(char *)(puVar26 + 0xb) = cVar16;
                *(undefined1 *)((longlong)puVar26 + 0xd) = 1;
                if (((uVar14 & 3) == 0 || (uVar14 & 0xc) == 0) ||
                   (uVar27 = uVar22 * 0x63a9b619 + local_70,
                   uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61,
                   0x3b < (uVar27 >> 0x10 ^ uVar27) % 100)) {
                  *(undefined1 *)((longlong)puVar26 + 0xf) = 0x19;
                  puVar26[1] = uVar11;
                  *(undefined1 *)((longlong)puVar26 + 9) = 0xf;
                  *(char *)((longlong)puVar26 + 0xb) = cVar8;
                  uVar10 = 0;
                }
                else {
                  *(undefined1 *)((longlong)puVar26 + 0xf) = 0x1a;
                  puVar26[1] = uVar11;
                  *(undefined1 *)((longlong)puVar26 + 9) = 0x15;
                  *(char *)((longlong)puVar26 + 0xb) = cVar8;
                  uVar10 = 3;
                }
                *(undefined1 *)(puVar26 + 8) = uVar10;
                *(char *)((longlong)puVar26 + 0x11) = cVar9;
              }
            }
            uVar22 = uVar22 + 1;
          } while (uVar22 <= uVar20);
          uVar29 = uVar29 + 1;
          if (local_74 < uVar29) {
            if (param_5 == 0) {
              if ((local_cc & 1) != 0) {
                uVar14 = (ulonglong)((local_b8._0_4_ & 0x3f) << 6 | local_a8._0_4_ & 0x3f);
                pbVar3 = (byte *)(param_3 + 0x17 + uVar14 * 0x18);
                *pbVar3 = *pbVar3 | 0x10;
                *(byte *)(param_3 + 0x13 + uVar14 * 0x18) = local_f8;
              }
              if ((local_cc & 2) != 0) {
                uVar14 = (ulonglong)((local_b8._4_4_ & 0x3f) << 6 | local_a8._4_4_ & 0x3f);
                pbVar3 = (byte *)(param_3 + 0x17 + uVar14 * 0x18);
                *pbVar3 = *pbVar3 | 0x10;
                *(byte *)(param_3 + 0x13 + uVar14 * 0x18) = local_f8;
              }
              if ((local_cc & 4) != 0) {
                uVar14 = (ulonglong)((local_b8._8_4_ & 0x3f) << 6 | local_a8._8_4_ & 0x3f);
                pbVar3 = (byte *)(param_3 + 0x17 + uVar14 * 0x18);
                *pbVar3 = *pbVar3 | 0x10;
                *(byte *)(param_3 + 0x13 + uVar14 * 0x18) = local_f8;
              }
              if ((local_cc & 8) != 0) {
                uVar14 = (ulonglong)((local_b8._12_4_ & 0x3f) << 6 | local_a8._12_4_ & 0x3f);
                pbVar3 = (byte *)(param_3 + 0x17 + uVar14 * 0x18);
                *pbVar3 = *pbVar3 | 0x10;
                *(byte *)(param_3 + 0x13 + uVar14 * 0x18) = local_f8;
              }
            }
            else {
              lVar2 = local_68 + 0x17;
              if ((local_cc & 1) != 0) {
                pbVar3 = (byte *)(lVar2 + (ulonglong)
                                          ((local_b8._0_4_ & 0x3f) << 6 | local_a8._0_4_ & 0x3f) *
                                          0x18);
                *pbVar3 = *pbVar3 | 0x10;
              }
              if ((local_cc & 2) != 0) {
                pbVar3 = (byte *)(lVar2 + (ulonglong)
                                          ((local_b8._4_4_ & 0x3f) << 6 | local_a8._4_4_ & 0x3f) *
                                          0x18);
                *pbVar3 = *pbVar3 | 0x10;
              }
              if ((local_cc & 4) != 0) {
                pbVar3 = (byte *)(lVar2 + (ulonglong)
                                          ((local_b8._8_4_ & 0x3f) << 6 | local_a8._8_4_ & 0x3f) *
                                          0x18);
                *pbVar3 = *pbVar3 | 0x10;
              }
              if ((local_cc & 8) != 0) {
                pbVar3 = (byte *)(lVar2 + (ulonglong)
                                          ((local_b8._12_4_ & 0x3f) << 6 | local_a8._12_4_ & 0x3f) *
                                          0x18);
                *pbVar3 = *pbVar3 | 0x10;
              }
            }
            if ((local_90 == 0) &&
               (uVar22 = (param_4 + 0x434f5552U >> 0x10 ^ param_4 + 0x434f5552U ^ 0x3d) * 9,
               uVar22 = (uVar22 >> 4 ^ uVar22) * 0x27d4eb2d, ((uVar22 >> 0xf ^ uVar22) & 1) == 0)) {
              uVar22 = (param_4 + 0x544f5758U >> 0x10 ^ param_4 + 0x544f5758U ^ 0x3d) * 9;
              uVar22 = (uVar22 >> 4 ^ uVar22) * 0x27d4eb2d;
              iVar23 = (int)local_50 + (uVar22 >> 0xf ^ uVar22) % ((int)local_60 - 3U);
              uVar22 = (param_4 + 0x544f5759U >> 0x10 ^ param_4 + 0x544f5759U ^ 0x3d) * 9;
              uVar22 = (uVar22 >> 4 ^ uVar22) * 0x27d4eb2d;
              iVar13 = (int)local_48 + (uVar22 >> 0xf ^ uVar22) % ((int)local_58 - 3U);
              uVar29 = (iVar23 + 5) - (uint)(iVar23 + 4U < uVar30);
              uVar12 = (iVar13 + 5) - (uint)(iVar13 + 4U < uVar25);
              uVar22 = (param_4 + 0x464c4f52U >> 0x10 ^ param_4 + 0x464c4f52U ^ 0x3d) * 9;
              uVar22 = (uVar22 >> 4 ^ uVar22) * 0x27d4eb2d;
              uVar14 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar29 & 0x3f);
              *(undefined2 *)(param_3 + 0x14 + uVar14 * 0x18) = 0x1a00;
              *(undefined1 *)(param_3 + 0xe + uVar14 * 0x18) = 0;
              *(ushort *)(lVar1 + uVar14 * 0x18) = uVar28;
              *(ushort *)(param_3 + 8 + uVar14 * 0x18) = uVar28 + 1;
              bVar7 = ((byte)(uVar22 >> 0xf) ^ (byte)uVar22) & 1;
              *(byte *)(param_3 + 0xf + uVar14 * 0x18) = bVar7 * '\b' + '\r';
              cVar8 = (char)local_80;
              if ((uint)local_c8 < 0xfe) {
                cVar8 = cVar16;
              }
              *(char *)(param_3 + 0x11 + uVar14 * 0x18) = cVar8 + '\x01';
              *(char *)(param_3 + 0x16 + uVar14 * 0x18) = (char)(2 << bVar7) + -1;
              *(char *)(param_3 + 0x17 + uVar14 * 0x18) =
                   ((uVar25 <= uVar12) * '\x04' - (uVar29 < uVar30)) + '\x06';
            }
            if (param_5 != 0) {
              return local_7c;
            }
            FUN_1803717e0(local_68,&local_98,local_bc,iVar24,local_a8,local_b8,local_cc,local_f8);
            FUN_180372050(lVar5,uVar30,uVar25,local_a8,local_b8,local_cc,param_4);
            return local_7c;
          }
        } while( true );
      }
      iVar24 = iVar24 + 1;
    } while (iVar24 != 0x80);
  }
  else {
    local_7c = 0;
  }
  return local_7c;
}

 (GhidraScript)  
