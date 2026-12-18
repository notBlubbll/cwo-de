// FUN_180361770 @ 180361770 size 4378
// from cwo-tgen-wall-rva-verification-2026-12-02.ps1 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_180361770(int param_1,int param_2,longlong param_3,undefined8 param_4)

{
  byte *pbVar1;
  ushort *puVar2;
  longlong lVar3;
  ushort *puVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  byte bVar28;
  bool bVar29;
  bool bVar30;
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
  undefined1 *puVar41;
  undefined4 uVar42;
  undefined8 local_d0;
  int local_c8;
  uint local_c4;
  uint local_bc;
  undefined8 local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  uint local_9c;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  ulonglong local_78;
  undefined4 local_70;
  uint local_6c;
  ulonglong local_68;
  longlong local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  bVar8 = *(byte *)(param_3 + 4);
  if (((bVar8 < 10) && ((0x335U >> (bVar8 & 0x1f) & 1) != 0)) || ((byte)(bVar8 - 0xf) < 5)) {
    iVar17 = (int)param_4;
    uVar20 = (iVar17 + 0x504c414eU >> 0x10 ^ iVar17 + 0x504c414eU ^ 0x3d) * 9;
    uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
    uVar20 = (uVar20 >> 0xf ^ uVar20) % 5;
    if (uVar20 < 2) {
      auVar34._4_4_ = iVar17;
      auVar34._0_4_ = iVar17;
      auVar34._8_4_ = iVar17;
      auVar34._12_4_ = iVar17;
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
      local_d0 = auVar34._0_8_;
    }
    else {
      local_d0 = CONCAT44(DAT_180510130,DAT_180510130);
    }
    iVar26 = 0;
    local_c8 = uVar20 - 1;
    if (uVar20 == 0) {
      local_c8 = 0;
    }
    uVar20 = (iVar17 + 0x5455524eU >> 0x10 ^ iVar17 + 0x5455524eU ^ 0x3d) * 9;
    uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
    local_c4 = (uVar20 >> 0xf ^ uVar20) & 3;
    uVar20 = (uint)(local_d0 >> 0x20);
    lVar15 = param_3 + 6;
    do {
      uVar10 = (iVar26 * 0x4f + iVar17) * 0x165667b1 + param_1 * 0x27d4eb2f;
      uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
      local_50 = (ulonglong)(uVar10 >> 0x10 ^ uVar10) % (ulonglong)(0x3a - (int)local_d0);
      uVar10 = (iVar26 * 0x61 + iVar17) * 0x165667b1 + param_2 * 0x27d4eb2f;
      uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
      local_58 = (ulonglong)(uVar10 >> 0x10 ^ uVar10) % (ulonglong)(0x3a - uVar20);
      iVar21 = (int)local_50;
      local_9c = (int)local_d0 + 3 + iVar21;
      local_48 = (ulonglong)local_9c;
      iVar6 = (int)local_58;
      uVar27 = iVar6 + uVar20 + 3;
      uVar22 = iVar21 + 2;
      uVar10 = 0xffffffff;
      bVar8 = 1;
      uVar25 = 0;
      uVar23 = uVar22;
      do {
        uVar12 = iVar6 + 2;
        do {
          uVar11 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar23 & 0x3f);
          puVar2 = (ushort *)(lVar15 + uVar11 * 0x18);
          if ((((*(char *)(param_3 + 0x1b + uVar11 * 0x18) != '\0') ||
               ((bVar28 = *(char *)((longlong)puVar2 + 0xd) - 2, bVar28 < 8 &&
                ((0xfbU >> (bVar28 & 0x1f) & 1) != 0)))) ||
              (*(char *)((longlong)puVar2 + 0xf) != '\0')) ||
             ((((char)puVar2[9] != '\0' || ((char)puVar2[10] != '\0')) ||
              ((*(char *)((longlong)puVar2 + 0x17) != '\0' || (4 < (byte)puVar2[6])))))) {
            bVar8 = 0;
          }
          uVar5 = *puVar2;
          if (uVar5 <= uVar10) {
            uVar10 = (uint)uVar5;
          }
          uVar19 = (uint)uVar5;
          if (uVar5 < uVar25) {
            uVar19 = uVar25;
          }
          uVar25 = uVar19;
          uVar12 = uVar12 + 1;
        } while (uVar12 <= uVar27);
        uVar23 = uVar23 + 1;
      } while (uVar23 <= local_9c);
      bVar8 = uVar25 - uVar10 < 0x13 & bVar8 & 0x1fe < uVar10;
      local_70 = CONCAT31((int3)(local_9c >> 8),bVar8);
      if (bVar8 != 0) {
        iVar18 = iVar6 + 3;
        local_9c = local_9c - 1;
        uVar25 = iVar21 + (int)((local_d0 & 0xffffffff) >> 1) + 3;
        uVar23 = iVar6 + (uVar20 >> 1) + 3;
        uVar10 = (uint)*(ushort *)
                        (lVar15 + (ulonglong)((uVar23 & 0x3f) << 6 | uVar25 & 0x3f) * 0x18);
        uVar20 = iVar26 * 0x27d4eb2f + iVar17 * 0x165667b1;
        uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
        local_78 = (ulonglong)((uVar25 & 7 | (uVar20 >> 0x10 ^ uVar20) & 0xc0) + (uVar23 & 7) * 8);
        uVar20 = (iVar17 + 0x17U >> 0x10 ^ iVar17 + 0x17U ^ 0x3d) * 9;
        uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
        auVar32._4_4_ = iVar17;
        auVar32._0_4_ = iVar17;
        auVar32._8_4_ = iVar17;
        auVar32._12_4_ = iVar17;
        auVar34 = vpaddd_avx(auVar32,_DAT_180510160);
        auVar38 = vpsrld_avx(auVar34,0x10);
        auVar37._4_4_ = DAT_1804e78a0;
        auVar37._0_4_ = DAT_1804e78a0;
        auVar37._8_4_ = DAT_1804e78a0;
        auVar37._12_4_ = DAT_1804e78a0;
        auVar38 = auVar34 ^ auVar37 ^ auVar38;
        auVar34 = vpslld_avx(auVar38,3);
        auVar34 = vpaddd_avx(auVar38,auVar34);
        auVar38 = vpsrld_avx(auVar34,4);
        auVar33._4_4_ = DAT_1804e78a4;
        auVar33._0_4_ = DAT_1804e78a4;
        auVar33._8_4_ = DAT_1804e78a4;
        auVar33._12_4_ = DAT_1804e78a4;
        auVar34 = vpmulld_avx(auVar38 ^ auVar34,auVar33);
        auVar38 = vpsrld_avx(auVar34,0xf);
        auVar34 = vpand_avx(auVar38 ^ auVar34,_DAT_180510170);
        local_68 = (ulonglong)auVar34._0_4_;
        local_bc = auVar34._4_4_ | 1 << (auVar34._0_4_ & 0x1f);
        local_a8 = (ulonglong)(uVar27 - 1);
        bVar8 = ((byte)(uVar20 >> 0xf) ^ (byte)uVar20) & 1 ^ 3;
        local_88 = (undefined1  [16])0x0;
        local_98 = (undefined1  [16])0x0;
        local_b0 = (ulonglong)(iVar21 + 3U);
        local_b8 = param_4;
        local_60 = param_3;
        FUN_1803710d0(&local_d0,iVar21 + 3U,iVar18,local_88,local_98,&local_bc);
        local_6c = iVar6 + 2;
        do {
          uVar12 = uVar22 - (int)local_b0;
          uVar20 = local_6c;
          do {
            uVar19 = uVar20 - iVar18;
            if (((int)(uVar19 | uVar12) < 0) || ((int)local_d0 <= (int)uVar12)) {
LAB_180361dc0:
              bVar29 = false;
            }
            else {
              bVar29 = false;
              if ((int)uVar19 < local_d0._4_4_) {
                if (local_c8 == 0) {
                  bVar29 = true;
                }
                else {
                  uVar16 = uVar12;
                  if (local_c4 != 0) {
                    if (7 < local_c4) {
                      uVar16 = local_c4 & 0xfffffff8;
                      do {
                        uVar16 = uVar16 - 8;
                      } while (uVar16 != 0);
                    }
                    uVar14 = uVar12;
                    for (uVar13 = local_c4 & 7; uVar16 = uVar14, uVar13 != 0; uVar13 = uVar13 - 1) {
                      uVar14 = 6 - uVar19;
                      uVar19 = uVar16;
                    }
                  }
                  if (local_c8 == 1) {
                    bVar30 = (int)uVar16 < 4;
                    bVar29 = SBORROW4(uVar19,4);
                    iVar17 = -4;
LAB_180361dce:
                    bVar29 = bVar29 != (int)(uVar19 + iVar17) < 0;
                  }
                  else {
                    if (local_c8 != 2) {
                      if ((4 < (int)uVar16) && ((int)uVar19 < 2)) goto LAB_180361dc0;
                      bVar30 = 1 < (int)uVar16;
                      bVar29 = SBORROW4(uVar19,5);
                      iVar17 = -5;
                      goto LAB_180361dce;
                    }
                    bVar30 = (int)uVar19 < 4;
                    bVar29 = uVar16 - 2 < 3;
                  }
                  bVar29 = (bool)(bVar29 | bVar30);
                }
              }
            }
            puVar2 = (ushort *)(lVar15 + (ulonglong)((uVar20 & 0x3f) << 6 | uVar22 & 0x3f) * 0x18);
            bVar28 = FUN_180371340(&local_d0,uVar12);
            iVar17 = 0;
            if (bVar28 == 0) {
              iVar17 = *puVar2 - uVar10;
              if (bVar29) {
                if (iVar17 < -1) {
                  iVar17 = -2;
                }
                if (1 < iVar17) {
                  iVar17 = 2;
                }
              }
              else {
                iVar17 = iVar17 / 2;
              }
            }
            iVar26 = iVar17 + uVar10;
            if ((int)(iVar17 + uVar10) < 1) {
              iVar26 = 0;
            }
            *puVar2 = (ushort)iVar26;
            *(undefined1 *)(puVar2 + 6) = 0;
            *(undefined1 *)(puVar2 + 7) = 0;
            *(undefined1 *)(puVar2 + 4) = 0;
            if (bVar29) {
              *(undefined1 *)((longlong)puVar2 + 0x15) = 0x20;
              *(char *)(puVar2 + 0xb) = (char)local_78;
              *(undefined1 *)((longlong)puVar2 + 0xd) = 1;
              if ((bVar28 & 3) != 0) {
                *(byte *)(puVar2 + 10) = (byte)puVar2[10] | 8;
              }
              if ((bVar28 & 0xc) != 0) {
                *(byte *)(puVar2 + 10) = (byte)puVar2[10] | 0x10;
              }
              if ((((bVar28 & 0xf) == 0) && (local_c8 == 0)) &&
                 (uVar22 == uVar25 || uVar20 == uVar23)) {
                *(byte *)((longlong)puVar2 + 0xd) = bVar8;
              }
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 <= uVar27);
          uVar22 = uVar22 + 1;
        } while (uVar22 <= (uint)local_48);
        iVar17 = (int)local_50;
        iVar26 = (int)local_58;
        if ((local_bc & 1) != 0) {
          uVar11 = (ulonglong)((local_98._0_4_ & 0x3f) << 6 | local_88._0_4_ & 0x3f);
          *(undefined1 *)(param_3 + 0x1a + uVar11 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x1d + uVar11 * 0x18) = 1;
          *(byte *)(param_3 + 0x13 + uVar11 * 0x18) = bVar8;
          *(undefined2 *)(param_3 + 8 + uVar11 * 0x18) = *(undefined2 *)(lVar15 + uVar11 * 0x18);
        }
        if ((local_bc & 2) != 0) {
          uVar11 = (ulonglong)((local_98._4_4_ & 0x3f) << 6 | local_88._4_4_ & 0x3f);
          *(undefined1 *)(param_3 + 0x1a + uVar11 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x1d + uVar11 * 0x18) = 1;
          *(byte *)(param_3 + 0x13 + uVar11 * 0x18) = bVar8;
          *(undefined2 *)(param_3 + 8 + uVar11 * 0x18) = *(undefined2 *)(lVar15 + uVar11 * 0x18);
        }
        if ((local_bc & 4) != 0) {
          uVar11 = (ulonglong)((local_98._8_4_ & 0x3f) << 6 | local_88._8_4_ & 0x3f);
          *(undefined1 *)(param_3 + 0x1a + uVar11 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x1d + uVar11 * 0x18) = 2;
          *(byte *)(param_3 + 0x13 + uVar11 * 0x18) = bVar8;
          *(undefined2 *)(param_3 + 8 + uVar11 * 0x18) = *(undefined2 *)(lVar15 + uVar11 * 0x18);
        }
        if ((local_bc & 8) != 0) {
          uVar11 = (ulonglong)((local_98._12_4_ & 0x3f) << 6 | local_88._12_4_ & 0x3f);
          *(undefined1 *)(param_3 + 0x1a + uVar11 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x1d + uVar11 * 0x18) = 2;
          *(byte *)(param_3 + 0x13 + uVar11 * 0x18) = bVar8;
          *(undefined2 *)(param_3 + 8 + uVar11 * 0x18) = *(undefined2 *)(lVar15 + uVar11 * 0x18);
        }
        puVar41 = local_98;
        FUN_1803717e0(local_60,&local_d0,local_b0 & 0xffffffff,iVar18,local_88,puVar41,local_bc,
                      bVar8);
        uVar42 = (undefined4)((ulonglong)puVar41 >> 0x20);
        uVar20 = iVar17 + 4;
        if ((uVar20 < local_9c) && (uVar22 = iVar26 + 4, uVar22 < (uint)local_a8)) {
          uVar12 = 0;
          uVar27 = (uint)local_a8;
          do {
            uVar16 = uVar20 - (int)local_b0;
            uVar19 = uVar22;
            do {
              uVar13 = uVar19 - iVar18;
              if ((((int)(uVar13 | uVar16) < 0) || ((int)local_d0 <= (int)uVar16)) ||
                 (local_d0._4_4_ <= (int)uVar13)) goto LAB_1803620e0;
              if (local_c8 == 0) {
LAB_180362090:
                cVar9 = FUN_180371340(&local_d0,uVar16);
                uVar27 = (uint)local_a8;
                if ((cVar9 == '\0') &&
                   (lVar3 = lVar15 + (ulonglong)((uVar19 & 0x3f) << 6 | uVar20 & 0x3f) * 0x18,
                   (*(byte *)(lVar3 + 0xd) & 0xfe) == 2)) {
                  pbVar1 = (byte *)(lVar3 + 0x14);
                  *pbVar1 = *pbVar1 | 4;
                  uVar12 = uVar12 + 1;
                }
              }
              else {
                uVar14 = uVar16;
                if (local_c4 != 0) {
                  if (7 < local_c4) {
                    uVar14 = local_c4 & 0xfffffff8;
                    do {
                      uVar14 = uVar14 - 8;
                    } while (uVar14 != 0);
                  }
                  uVar7 = uVar16;
                  for (uVar24 = local_c4 & 7; uVar14 = uVar7, uVar24 != 0; uVar24 = uVar24 - 1) {
                    uVar7 = 6 - uVar13;
                    uVar13 = uVar14;
                  }
                }
                if (local_c8 == 1) {
                  if ((3 < (int)uVar14) && (3 < (int)uVar13)) goto LAB_1803620e0;
                  goto LAB_180362090;
                }
                if (local_c8 == 2) {
                  if (((int)uVar13 < 4) || (uVar14 - 2 < 3)) goto LAB_180362090;
                }
                else if ((((int)uVar14 < 5) || (1 < (int)uVar13)) &&
                        ((1 < (int)uVar14 || ((int)uVar13 < 5)))) goto LAB_180362090;
              }
LAB_1803620e0:
              uVar42 = (undefined4)((ulonglong)puVar41 >> 0x20);
              uVar19 = uVar19 + 1;
            } while ((uVar19 < uVar27) && (uVar12 < 2));
            uVar20 = uVar20 + 1;
          } while ((uVar20 < local_9c) && (uVar12 < 2));
        }
        lVar3 = local_60;
        iVar17 = (int)local_b8;
        uVar20 = (iVar17 + 0x25U >> 0x10 ^ iVar17 + 0x25U ^ 0x3d) * 9;
        uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
        if (0x22 < (uVar20 >> 0xf ^ uVar20) % 100) goto LAB_180362869;
        uVar11 = (ulonglong)(uint)((int)local_68 * 4);
        iVar26 = *(int *)((longlong)&DAT_18050fc90 + uVar11);
        uVar27 = iVar26 * 2 + *(int *)(local_98 + uVar11);
        iVar6 = *(int *)((longlong)&DAT_18050fc80 + uVar11);
        uVar22 = (*(int *)(local_88 + uVar11) + iVar6 * 2) - 1U & 0x3f;
        uVar20 = uVar27 * 0x40 + 0xfc0 & 0xfc0;
        if (((((byte)(*(char *)(param_3 + 0x13 + (ulonglong)(uVar20 + uVar22) * 0x18) - 5U) < 5) ||
             (puVar2 = (ushort *)(lVar15 + (ulonglong)(uVar20 + uVar22) * 0x18),
             (char)puVar2[10] != '\0')) || (*(char *)((longlong)puVar2 + 0x17) != '\0')) ||
           (4 < (byte)puVar2[6])) {
LAB_1803621f7:
          bVar29 = false;
        }
        else {
          uVar5 = *puVar2;
          uVar12 = uVar5 - uVar10;
          if (uVar5 < uVar10) {
            uVar12 = uVar10 - uVar5;
          }
          bVar29 = true;
          if (4 < uVar12) goto LAB_1803621f7;
        }
        uVar12 = (uVar27 & 0x3f) * 0x40;
        if ((((byte)(*(char *)(param_3 + 0x13 + (ulonglong)(uVar12 + uVar22) * 0x18) - 5U) < 5) ||
            (puVar2 = (ushort *)(lVar15 + (ulonglong)(uVar12 + uVar22) * 0x18),
            (char)puVar2[10] != '\0')) ||
           ((*(char *)((longlong)puVar2 + 0x17) != '\0' || (4 < (byte)puVar2[6])))) {
LAB_180362250:
          bVar29 = false;
        }
        else {
          uVar5 = *puVar2;
          uVar19 = uVar5 - uVar10;
          if (uVar5 < uVar10) {
            uVar19 = uVar10 - uVar5;
          }
          if (4 < uVar19) goto LAB_180362250;
        }
        uVar19 = *(int *)(local_88 + uVar11) + iVar6 * 2;
        uVar16 = (uVar27 + 1 & 0x3f) << 6;
        if ((((byte)(*(char *)(param_3 + 0x13 + (ulonglong)(uVar22 | uVar16) * 0x18) - 5U) < 5) ||
            (puVar2 = (ushort *)(lVar15 + (ulonglong)(uVar22 | uVar16) * 0x18),
            (char)puVar2[10] != '\0')) ||
           ((*(char *)((longlong)puVar2 + 0x17) != '\0' || (4 < (byte)puVar2[6])))) {
LAB_1803622b0:
          bVar29 = false;
        }
        else {
          uVar5 = *puVar2;
          uVar22 = uVar5 - uVar10;
          if (uVar5 < uVar10) {
            uVar22 = uVar10 - uVar5;
          }
          if (4 < uVar22) goto LAB_1803622b0;
        }
        uVar22 = uVar19 & 0x3f;
        if (((((byte)(*(char *)(param_3 + 0x13 + (ulonglong)(uVar20 | uVar22) * 0x18) - 5U) < 5) ||
             (puVar2 = (ushort *)(lVar15 + (ulonglong)(uVar20 | uVar22) * 0x18),
             (char)puVar2[10] != '\0')) || (*(char *)((longlong)puVar2 + 0x17) != '\0')) ||
           (4 < (byte)puVar2[6])) {
LAB_180362304:
          bVar29 = false;
        }
        else {
          uVar5 = *puVar2;
          uVar13 = uVar5 - uVar10;
          if (uVar5 < uVar10) {
            uVar13 = uVar10 - uVar5;
          }
          if (4 < uVar13) goto LAB_180362304;
        }
        puVar2 = (ushort *)(lVar15 + (ulonglong)(uVar12 | uVar22) * 0x18);
        if ((((byte)(*(char *)(param_3 + 0x13 + (ulonglong)(uVar12 | uVar22) * 0x18) - 5U) < 5) ||
            ((char)puVar2[10] != '\0')) ||
           ((*(char *)((longlong)puVar2 + 0x17) != '\0' || (4 < (byte)puVar2[6])))) {
LAB_18036235a:
          bVar29 = false;
        }
        else {
          uVar5 = *puVar2;
          uVar13 = uVar5 - uVar10;
          if (uVar5 < uVar10) {
            uVar13 = uVar10 - uVar5;
          }
          if (4 < uVar13) goto LAB_18036235a;
        }
        if ((((byte)(*(char *)(param_3 + 0x13 + (ulonglong)(uVar22 | uVar16) * 0x18) - 5U) < 5) ||
            (puVar4 = (ushort *)(lVar15 + (ulonglong)(uVar22 | uVar16) * 0x18),
            (char)puVar4[10] != '\0')) ||
           ((*(char *)((longlong)puVar4 + 0x17) != '\0' || (4 < (byte)puVar4[6])))) {
LAB_1803623a7:
          bVar29 = false;
        }
        else {
          uVar5 = *puVar4;
          uVar22 = uVar5 - uVar10;
          if (uVar5 < uVar10) {
            uVar22 = uVar10 - uVar5;
          }
          if (4 < uVar22) goto LAB_1803623a7;
        }
        uVar22 = uVar19 + 1 & 0x3f;
        if (((((byte)(*(char *)(param_3 + 0x13 + (ulonglong)(uVar20 | uVar22) * 0x18) - 5U) < 5) ||
             (puVar4 = (ushort *)(lVar15 + (ulonglong)(uVar20 | uVar22) * 0x18),
             (char)puVar4[10] != '\0')) || (*(char *)((longlong)puVar4 + 0x17) != '\0')) ||
           (4 < (byte)puVar4[6])) {
LAB_1803623fe:
          bVar29 = false;
        }
        else {
          uVar5 = *puVar4;
          uVar20 = uVar5 - uVar10;
          if (uVar5 < uVar10) {
            uVar20 = uVar10 - uVar5;
          }
          if (4 < uVar20) goto LAB_1803623fe;
        }
        if ((((byte)(*(char *)(param_3 + 0x13 + (ulonglong)(uVar12 | uVar22) * 0x18) - 5U) < 5) ||
            (puVar4 = (ushort *)(lVar15 + (ulonglong)(uVar12 | uVar22) * 0x18),
            (char)puVar4[10] != '\0')) ||
           ((*(char *)((longlong)puVar4 + 0x17) != '\0' || (4 < (byte)puVar4[6])))) {
LAB_180362445:
          bVar29 = false;
        }
        else {
          uVar5 = *puVar4;
          uVar20 = uVar5 - uVar10;
          if (uVar5 < uVar10) {
            uVar20 = uVar10 - uVar5;
          }
          if (4 < uVar20) goto LAB_180362445;
        }
        uVar11 = (ulonglong)(uVar16 | uVar22);
        if ((((byte)(*(char *)(param_3 + 0x13 + uVar11 * 0x18) - 5U) < 5) ||
            (puVar4 = (ushort *)(lVar15 + uVar11 * 0x18), (char)puVar4[10] != '\0')) ||
           ((*(char *)((longlong)puVar4 + 0x17) != '\0' || (4 < (byte)puVar4[6])))) {
LAB_18036248e:
          bVar29 = false;
        }
        else {
          uVar5 = *puVar4;
          uVar11 = (ulonglong)uVar10;
          uVar20 = uVar5 - uVar10;
          if (uVar5 < uVar10) {
            uVar20 = uVar10 - uVar5;
          }
          if (4 < uVar20) goto LAB_18036248e;
        }
        if (((((uVar27 + 1 | uVar19 + 1) < 0x40) && (uVar19 != 0)) && (uVar27 != 0)) && (bVar29)) {
          cVar9 = FUN_18036f1e0(local_60,uVar19);
          iVar17 = (int)local_b8;
          if (cVar9 != '\0') {
            iVar21 = (int)local_68;
            uVar20 = (iVar17 + 0x29U >> 0x10 ^ iVar17 + 0x29U ^ 0x3d) * 9;
            uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
            uVar11 = CONCAT71((int7)(uVar11 >> 8),(((uVar20 >> 0xf ^ uVar20) & 1) == 0) << 2) | 0x11
            ;
            uVar20 = (iVar17 + 0x2bU >> 0x10 ^ iVar17 + 0x2bU ^ 0x3d) * 9;
            uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
            bVar8 = ((byte)uVar19 & 7 | ((byte)(uVar20 >> 0xf) ^ (byte)uVar20) & 0xc0) +
                    ((byte)uVar27 & 7) * '\b';
            lVar15 = 0x34;
            bVar29 = false;
            do {
              bVar30 = false;
              cVar9 = (char)uVar11;
              if (*(char *)(lVar3 + -0x19 + lVar15) == cVar9) {
                bVar30 = *(byte *)(lVar3 + -0x18 + lVar15) == bVar8;
              }
              bVar31 = false;
              if (*(char *)(lVar3 + -1 + lVar15) == cVar9) {
                bVar31 = *(byte *)(lVar3 + lVar15) == bVar8;
              }
              bVar29 = (bool)(bVar30 | bVar29 | bVar31);
              lVar15 = lVar15 + 0x30;
            } while (lVar15 != 0x18034);
            bVar28 = bVar8;
            if (bVar29) {
              bVar28 = bVar8 + 0x40;
              lVar15 = 0x34;
              bVar29 = false;
              do {
                bVar30 = false;
                if (*(char *)(lVar3 + -0x19 + lVar15) == cVar9) {
                  bVar30 = *(byte *)(lVar3 + -0x18 + lVar15) == bVar28;
                }
                bVar31 = false;
                if (*(char *)(lVar3 + -1 + lVar15) == cVar9) {
                  bVar31 = *(byte *)(lVar3 + lVar15) == bVar28;
                }
                bVar29 = (bool)(bVar30 | bVar29 | bVar31);
                lVar15 = lVar15 + 0x30;
              } while (lVar15 != 0x18034);
              if (bVar29) {
                bVar28 = bVar8 + 0x80;
                lVar15 = 0x34;
                bVar29 = false;
                do {
                  bVar30 = false;
                  if (*(char *)(lVar3 + -0x19 + lVar15) == cVar9) {
                    bVar30 = *(byte *)(lVar3 + -0x18 + lVar15) == bVar28;
                  }
                  bVar31 = false;
                  if (*(char *)(lVar3 + -1 + lVar15) == cVar9) {
                    bVar31 = *(byte *)(lVar3 + lVar15) == bVar28;
                  }
                  bVar29 = (bool)(bVar30 | bVar29 | bVar31);
                  lVar15 = lVar15 + 0x30;
                } while (lVar15 != 0x18034);
                if (bVar29) {
                  bVar28 = bVar8 - 0x40;
                  lVar15 = 0x34;
                  bVar29 = false;
                  do {
                    bVar30 = false;
                    if (*(char *)(lVar3 + -0x19 + lVar15) == cVar9) {
                      bVar30 = *(byte *)(lVar3 + -0x18 + lVar15) == bVar28;
                    }
                    bVar31 = false;
                    if (*(char *)(lVar3 + -1 + lVar15) == cVar9) {
                      bVar31 = *(byte *)(lVar3 + lVar15) == bVar28;
                    }
                    bVar29 = (bool)(bVar30 | bVar29 | bVar31);
                    lVar15 = lVar15 + 0x30;
                  } while (lVar15 != 0x18034);
                  if (bVar29) {
                    bVar28 = bVar8;
                  }
                }
              }
            }
            FUN_1803609e0(lVar3,uVar19,uVar27,uVar11,bVar28);
            puVar2[7] = 0x1500;
            puVar2[4] = 0x800;
            puVar2[1] = (ushort)(byte)puVar2[6] + *puVar2;
            puVar2[2] = 0;
            *(undefined1 *)(puVar2 + 8) = 1;
            bVar8 = bVar28 + 2;
            if (bVar28 < 0xfe) {
              bVar8 = bVar28;
            }
            *(byte *)((longlong)puVar2 + 0xb) = bVar8 + 1;
            *(undefined1 *)
             (lVar3 + 0x13 +
             (ulonglong)
             ((iVar26 + *(int *)(local_98 + (uint)(iVar21 << 2)) & 0x3fU) << 6 |
             iVar6 + *(int *)(local_88 + (uint)(iVar21 << 2)) & 0x3fU) * 0x18) = 2;
            iVar17 = (int)local_b8;
          }
        }
LAB_180362869:
        FUN_180372050(lVar3,uVar25,uVar23,local_88,local_98,CONCAT44(uVar42,local_bc),iVar17);
        return local_70;
      }
      iVar26 = iVar26 + 1;
    } while (iVar26 != 0x80);
  }
  else {
    local_70 = 0;
  }
  return local_70;
}

 (GhidraScript)  
