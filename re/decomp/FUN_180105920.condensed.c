// FUN_180105920 @ 180105920 size 2600
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
ulonglong FUN_180105920(longlong param_1,longlong param_2,int param_3,int param_4,uint param_5,
                       longlong *param_6)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  byte local_114 [4];
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  longlong local_f8;
  int local_ec;
  ulonglong local_e8;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  int local_d0;
  uint local_cc;
  ulonglong local_c8;
  ulonglong local_c0;
  
  local_f8 = param_1;
  if ((*(char *)(param_2 + 0xf) == '\x1c') && (*(char *)(param_2 + 0x15) == '#')) {
    param_3 = param_3 - (param_3 - (uint)*(byte *)(param_2 + 0x16) & 7);
    param_4 = param_4 - (param_4 - (uint)(*(byte *)(param_2 + 0x16) >> 3) & 7);
    uVar8 = (ulonglong)(param_3 * 0x10 + 0x20);
    uVar11 = (ulonglong)(param_4 * 0x10 + 0x20);
    uVar4 = param_3 * 0x165667b1 + param_4 * 0x27d4eb2f + 0x11ccc865;
    uVar4 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
    dVar26 = (double)((uVar4 >> 0x10 ^ uVar4) % 10 + 0x10);
    lVar1 = uVar8 - 2;
    uVar8 = uVar8 | 8;
    lVar2 = uVar11 - 2;
    uVar11 = uVar11 | 8;
    if (param_5 < 2) {
      uVar10 = 0;
      dVar19 = 0.0;
      dVar27 = DAT_180501ea0;
      dVar28 = DAT_180501ea8;
      dVar29 = DAT_180501eb0;
      dVar30 = DAT_180501eb8;
      do {
        uVar4 = (uint)uVar10;
        if ((param_5 != 0 || uVar4 < 4) && (param_5 != 1 || 0xc < uVar4)) {
          dVar18 = dVar19 + dVar30 + dVar29 * ((dVar27 * (double)(int)uVar4) / dVar28);
          dVar17 = cos(dVar18);
          auVar20._8_8_ = 0;
          auVar20._0_8_ = dVar17 * dVar26;
          auVar20 = vroundsd_avx(auVar20,auVar20,9);
          dVar18 = sin(dVar18);
          if ((lVar1 + (int)auVar20._0_8_ + -3 <= param_6[2]) &&
             (*param_6 < (longlong)((longlong)(int)auVar20._0_8_ + -3 + uVar8))) {
            auVar21._8_8_ = 0;
            auVar21._0_8_ = dVar18 * dVar26;
            auVar20 = vroundsd_avx(auVar21,auVar21,9);
            if ((lVar2 + (int)auVar20._0_8_ + -3 <= param_6[3]) &&
               (param_6[1] < (longlong)((longlong)(int)auVar20._0_8_ + uVar11 + -3)))
            goto LAB_1801062fb;
          }
        }
        uVar10 = (ulonglong)(uVar4 + 1);
      } while (uVar4 + 1 != 0x10);
    }
    if (param_5 - 1 < 2) {
      uVar10 = 0;
      dVar27 = DAT_180501ea0;
      dVar28 = DAT_180501ea8;
      dVar29 = DAT_180501eb0;
      dVar30 = DAT_180501eb8;
      do {
        uVar4 = (uint)uVar10;
        if ((param_5 != 1 || uVar4 < 4) && (param_5 != 2 || 0xc < uVar4)) {
          dVar19 = dVar27 + dVar30 + dVar29 * ((dVar27 * (double)(int)uVar4) / dVar28);
          dVar18 = cos(dVar19);
          auVar22._8_8_ = 0;
          auVar22._0_8_ = dVar18 * dVar26;
          auVar20 = vroundsd_avx(auVar22,auVar22,9);
          dVar19 = sin(dVar19);
          if ((lVar1 + (int)auVar20._0_8_ + -3 <= param_6[2]) &&
             (*param_6 < (longlong)((longlong)(int)auVar20._0_8_ + -3 + uVar8))) {
            auVar23._8_8_ = 0;
            auVar23._0_8_ = dVar19 * dVar26;
            auVar20 = vroundsd_avx(auVar23,auVar23,9);
            if ((lVar2 + (int)auVar20._0_8_ + -3 <= param_6[3]) &&
               (param_6[1] < (longlong)((longlong)(int)auVar20._0_8_ + uVar11 + -3)))
            goto LAB_1801062fb;
          }
        }
        uVar10 = (ulonglong)(uVar4 + 1);
      } while (uVar4 + 1 != 0x10);
    }
    uVar10 = 0;
    dVar27 = DAT_180501ea0;
    dVar28 = DAT_180501ea8;
    dVar29 = DAT_180501eb0;
    dVar30 = DAT_180501eb8;
    dVar19 = DAT_1804fb5b8;
    if ((param_5 & 0xfffffffe) != 2) goto LAB_180106302;
    do {
      uVar4 = (uint)uVar10;
      if ((param_5 != 2 || uVar4 < 4) && (param_5 != 3 || 0xc < uVar4)) {
        dVar18 = dVar19 + dVar30 + dVar29 * ((dVar27 * (double)(int)uVar4) / dVar28);
        dVar17 = cos(dVar18);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = dVar17 * dVar26;
        auVar20 = vroundsd_avx(auVar24,auVar24,9);
        dVar18 = sin(dVar18);
        if ((lVar1 + (int)auVar20._0_8_ + -3 <= param_6[2]) &&
           (*param_6 < (longlong)((longlong)(int)auVar20._0_8_ + -3 + uVar8))) {
          auVar25._8_8_ = 0;
          auVar25._0_8_ = dVar18 * dVar26;
          auVar20 = vroundsd_avx(auVar25,auVar25,9);
          if ((lVar2 + (int)auVar20._0_8_ + -3 <= param_6[3]) &&
             (param_6[1] < (longlong)((longlong)(int)auVar20._0_8_ + uVar11 + -3)))
          goto LAB_1801062fb;
        }
      }
      uVar10 = (ulonglong)(uVar4 + 1);
    } while (uVar4 + 1 != 0x10);
  }
  else {
    uVar4 = param_5 - 1;
    if (param_5 == 0) {
      uVar4 = 0;
    }
    local_d0 = *(int *)(param_1 + 0x14);
    uVar6 = *(uint *)(param_1 + 100);
    uVar5 = (uint)*(byte *)(param_1 + 0x68);
    uVar12 = (uint)*(byte *)(param_1 + 0x69);
    uVar8 = (ulonglong)*(byte *)(param_1 + 0x6a);
    local_ec = *(byte *)(param_1 + 0x6a) - 0x17;
    local_d4 = (uint)*(ushort *)(param_1 + 0x18);
    local_dc = (uint)*(byte *)(param_1 + 0x68);
    local_e0 = (uint)*(byte *)(param_1 + 0x69);
    local_d8 = uVar6;
    local_c0 = uVar8;
    do {
      lVar1 = local_f8;
      uVar14 = uVar4 + 1;
      if (uVar6 <= uVar14) break;
      if (((uVar4 < 7) &&
          (bVar3 = (byte)uVar4,
          (1 << (bVar3 & 0x1f) & uVar5) != 0 && (uVar12 >> (uVar4 & 0x1f) & 1) != 0)) &&
         ((uVar5 >> (bVar3 & 0x1f) & 2) != 0)) {
        uVar6 = (uint)uVar8;
        if ((uVar6 < 0x1d) && ((0x1041c000U >> (uVar6 & 0x1f) & 1) != 0)) {
LAB_180105be9:
          iVar15 = 4;
        }
        else {
          iVar15 = 3;
          if ((byte)local_ec < 2) goto LAB_180105be9;
        }
        uVar5 = local_d4 >> ((char)uVar14 * '\x04' & 0x1fU) & 0xf;
        if (3 < uVar14) {
          uVar5 = 0;
        }
        uVar12 = local_d4 >> (bVar3 * '\x04' & 0x1f) & 0xf;
        if (3 < uVar4) {
          uVar12 = 0;
        }
        uVar10 = 0;
        bVar3 = FUN_180108580(local_f8,uVar4);
        FUN_180108d10(&local_108,lVar1,uVar4);
        local_110 = local_100 - iVar15;
        if (local_100 <= local_108 + iVar15) {
          local_110 = local_108;
        }
        local_10c = local_fc - iVar15;
        if (local_fc <= local_104 + iVar15) {
          local_10c = local_104;
        }
        if ((uVar6 < 0x1d) && ((0x1041c000U >> (uVar6 & 0x1f) & 1) != 0)) {
LAB_180105c8f:
          uVar6 = 4;
        }
        else {
          uVar6 = 3;
          if ((byte)local_ec < 2) goto LAB_180105c8f;
        }
        uVar13 = local_100 - 1;
        if (local_100 <= local_108) {
          uVar13 = local_108;
        }
        uVar7 = local_fc - 1;
        if (local_fc <= local_104) {
          uVar7 = local_104;
        }
        if (bVar3 == 4) {
          local_110 = ~uVar6 + local_100;
          if (local_110 < local_108) {
            local_110 = local_108;
          }
          if (local_100 <= uVar6) {
            local_110 = local_108;
          }
          if (uVar13 <= local_110) {
            local_110 = uVar13;
          }
        }
        else if (bVar3 == 2) {
          local_10c = uVar6 + local_104;
          if (uVar6 + local_104 < local_104) {
            local_10c = local_104;
          }
          if (uVar7 <= local_10c) {
            local_10c = uVar7;
          }
        }
        else if (bVar3 == 1) {
          local_10c = ~uVar6 + local_fc;
          if (local_10c < local_104) {
            local_10c = local_104;
          }
          if (local_fc <= uVar6) {
            local_10c = local_104;
          }
          local_110 = local_108;
          if (uVar7 <= local_10c) {
            local_10c = uVar7;
          }
        }
        else {
          local_110 = uVar6 + local_108;
          if (uVar6 + local_108 < local_108) {
            local_110 = local_108;
          }
          local_10c = local_104;
          if (uVar13 <= local_110) {
            local_110 = uVar13;
          }
        }
        uVar13 = (uVar5 - uVar12) + local_d0;
        uVar8 = local_c0;
        uVar6 = local_d8;
        local_114[0] = bVar3;
        uVar5 = local_dc;
        uVar12 = local_e0;
        if (uVar13 != 0) {
          local_c8 = (ulonglong)(iVar15 - 1);
          local_e8 = (ulonglong)(iVar15 + 2);
          uVar7 = 1;
          uVar9 = 0;
          do {
            if ((uVar4 != param_5 || uVar7 < 4) &&
               (((uVar14 != param_5 || (uVar13 <= uVar7 + 2)) &&
                ((longlong)((ulonglong)local_110 - 2) <= param_6[2])))) {
              uVar8 = local_e8;
              if (1 < (byte)(local_114[0] - 1)) {
                uVar8 = 3;
              }
              if ((*param_6 < (longlong)(uVar8 + local_110)) &&
                 ((longlong)((ulonglong)local_10c - 2) <= param_6[3])) {
                uVar8 = 3;
                if (1 < (byte)(local_114[0] - 1)) {
                  uVar8 = local_e8;
                }
                if (param_6[1] < (longlong)(uVar8 + local_10c)) goto LAB_1801062fb;
              }
            }
            uVar8 = local_c0;
            uVar6 = local_d8;
            uVar5 = local_dc;
            uVar12 = local_e0;
            if (uVar7 == uVar13) break;
            FUN_180108d10(&local_108,local_f8,uVar4);
            bVar3 = local_114[0];
            uVar6 = local_100 - iVar15;
            if (local_100 <= local_108 + iVar15) {
              uVar6 = local_108;
            }
            uVar10 = (ulonglong)uVar6;
            uVar5 = local_fc - iVar15;
            if (local_fc <= local_104 + iVar15) {
              uVar5 = local_104;
            }
            switch(local_114[0]) {
            case 1:
              uVar12 = local_10c - 1;
              if (local_10c == 0) {
                uVar12 = 0;
              }
              uVar10 = (ulonglong)local_108;
              uVar5 = local_104;
              uVar6 = local_108;
              if ((int)local_c8 + local_104 < uVar12) break;
LAB_180105f11:
              local_cc = uVar7 + 1;
              if ((uVar4 != param_5 || local_cc < 4) &&
                 ((uVar14 != param_5 || (uVar13 <= uVar7 + 3)))) {
                FUN_180108d10(&local_108,local_f8,uVar4);
                if (uVar6 < local_108) {
                  uVar6 = local_108;
                }
                if (local_100 - iVar15 <= uVar6) {
                  uVar6 = local_100 - iVar15;
                }
                if (local_100 <= local_108 + iVar15) {
                  uVar6 = local_108;
                }
                if ((longlong)((ulonglong)uVar6 - 2) <= param_6[2]) {
                  if (uVar5 < local_104) {
                    uVar5 = local_104;
                  }
                  uVar12 = local_fc - iVar15;
                  if (uVar5 < local_fc - iVar15) {
                    uVar12 = uVar5;
                  }
                  if (local_fc <= local_104 + iVar15) {
                    uVar12 = local_104;
                  }
                  uVar10 = uVar6 + local_e8;
                  if (((*param_6 < (longlong)uVar10) &&
                      ((longlong)((ulonglong)uVar12 - 2) <= param_6[3])) &&
                     (param_6[1] < (longlong)(uVar12 + local_e8))) goto LAB_1801062fb;
                }
              }
              uVar7 = local_cc;
              uVar10 = (ulonglong)local_cc;
              uVar8 = local_c0;
              uVar6 = local_d8;
              uVar5 = local_dc;
              uVar12 = local_e0;
              if (local_cc < uVar13) {
                FUN_180108d10(&local_108,local_f8,uVar4);
                uVar6 = local_108 + iVar15;
                local_110 = local_100 - iVar15;
                if (local_100 <= uVar6) {
                  local_110 = local_108;
                }
                uVar5 = local_104 + iVar15;
                uVar12 = local_fc - iVar15;
                if (local_fc <= uVar5) {
                  uVar12 = local_104;
                }
                local_10c = uVar12;
                if (bVar3 == 2) {
                  uVar6 = local_110 - 1;
                  if (local_110 - 1 < local_108) {
                    uVar6 = local_108;
                  }
                  bVar16 = local_110 == 0;
                  local_110 = uVar6;
                  if (bVar16) {
                    local_110 = local_108;
                  }
                  local_114[0] = 4;
                }
                else if (bVar3 == 4) {
                  local_10c = uVar12 - 1;
                  if (uVar12 - 1 < local_104) {
                    local_10c = local_104;
                  }
                  local_114[0] = 1;
                  local_110 = local_108;
                  if (uVar12 == 0) {
                    local_10c = local_104;
                  }
                }
                else if (bVar3 == 3) {
                  local_114[0] = 2;
                  if (uVar5 < uVar12) {
                    local_10c = uVar5;
                  }
                }
                else {
                  if (uVar6 < local_110) {
                    local_110 = uVar6;
                  }
                  local_114[0] = 3;
                  local_10c = local_104;
                }
                uVar7 = uVar7 + 1;
                uVar8 = local_c0;
                uVar6 = local_d8;
                uVar5 = local_dc;
                uVar12 = local_e0;
                if (uVar7 <= uVar13) goto LAB_180105d85;
              }
              goto LAB_180105b90;
            case 2:
              if (uVar5 <= local_10c + 1) goto LAB_180105f11;
              break;
            case 3:
              uVar5 = local_104;
              if (uVar6 <= local_110 + 1) goto LAB_180105f11;
              break;
            case 4:
              uVar12 = local_110 - 1;
              if (local_110 == 0) {
                uVar12 = 0;
              }
              uVar10 = (ulonglong)local_108;
              uVar6 = local_108;
              if (uVar12 <= (int)local_c8 + local_108) goto LAB_180105f11;
            }
            FUN_180108ba0(local_f8,uVar4,local_114,iVar15);
            uVar7 = uVar7 + 1;
            uVar8 = local_c0;
            uVar6 = local_d8;
            uVar5 = local_dc;
            uVar12 = local_e0;
            if (uVar13 < uVar7) break;
LAB_180105d85:
            bVar16 = uVar9 < 0x7f;
            uVar8 = local_c0;
            uVar6 = local_d8;
            uVar9 = uVar9 + 1;
            uVar5 = local_dc;
            uVar12 = local_e0;
          } while (bVar16);
        }
      }
LAB_180105b90:
      uVar4 = uVar14;
    } while (uVar14 <= param_5);
  }
  uVar10 = 0;
LAB_180106302:
  return uVar10 & 0xffffffff;
LAB_1801062fb:
  uVar10 = CONCAT71((int7)(uVar10 >> 8),1);
  goto LAB_180106302;
}


