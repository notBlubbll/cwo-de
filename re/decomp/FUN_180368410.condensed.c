=== FUN_180368410 @ 180368410  (size 2558) === (GhidraScript)  

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_180368410(uint param_1,int param_2,longlong param_3,int param_4,undefined1 param_5,char param_6)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  undefined4 uVar15;
  longlong lVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  longlong lVar20;
  uint uVar21;
  uint uVar22;
  longlong lVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  uint local_9c;
  uint local_98 [12];
  longlong local_68;
  ulonglong local_60;
  int local_58;
  uint local_54;
  ulonglong local_50;
  ulonglong local_48;
  
  auVar2 = vpinsrd_avx(ZEXT416(param_1),param_2,1);
  auVar2 = vpmulld_avx(auVar2,_DAT_1805101a0);
  auVar3 = vpshufd_avx(auVar2,0x40);
  if (param_6 != '\0') {
    auVar29 = vpaddd_avx(auVar3,_DAT_1805101b0);
    auVar27 = vpblendd_avx2(auVar2,auVar29,0xc);
    auVar27 = vpshufd_avx(auVar27,0x95);
    auVar29 = vpaddd_avx(auVar29,auVar27);
    auVar27 = vpsrld_avx(auVar29,0xd);
    auVar28._4_4_ = DAT_1804e7c00;
    auVar28._0_4_ = DAT_1804e7c00;
    auVar28._8_4_ = DAT_1804e7c00;
    auVar28._12_4_ = DAT_1804e7c00;
    auVar29 = vpmulld_avx(auVar27 ^ auVar29,auVar28);
    auVar27 = vpsrld_avx(auVar29,0x10);
    auVar30._4_4_ = DAT_18050ffa0;
    auVar30._0_4_ = DAT_18050ffa0;
    auVar30._8_4_ = DAT_18050ffa0;
    auVar30._12_4_ = DAT_18050ffa0;
    auVar27 = vpmulld_avx(auVar27 ^ auVar29,auVar30);
    auVar29._4_4_ = DAT_18050ffa4;
    auVar29._0_4_ = DAT_18050ffa4;
    auVar29._8_4_ = DAT_18050ffa4;
    auVar29._12_4_ = DAT_18050ffa4;
    auVar29 = vpminud_avx(auVar27,auVar29);
    auVar29 = vpcmpeqd_avx(auVar27,auVar29);
    uVar15 = vmovmskps_avx(auVar29);
    bVar17 = (byte)uVar15 + 0xf;
    if ((((byte)uVar15 ^ bVar17) & 0xf) <= (bVar17 & 0xf)) {
      return 0;
    }
  }
  uVar11 = param_2 * 0x40;
  uVar19 = param_1 * 0x40;
  local_68 = param_3;
  local_58 = param_4;
  if (param_6 == '\0') {
    uVar8 = param_4 * 0x165667b1 + param_2 * -0xac53440 + param_1 * -0x6a6613c0 + 0x7c56a5c0;
    local_9c = 0xffffffff;
    local_98[0] = 0;
    lVar23 = 2;
    local_98[1] = 0;
    lVar20 = param_3;
    uVar4 = local_98[0];
    do {
      uVar5 = uVar19 + (int)lVar23;
      lVar16 = 0xc4b;
      uVar21 = uVar11 + 2;
      uVar22 = uVar8;
      do {
        if ((((*(char *)(lVar20 + -3 + lVar16) == '\x01') && (*(char *)(lVar20 + lVar16) == '\0'))
            && ((uVar10 = (uint)*(byte *)(lVar20 + -8 + lVar16), 9 < uVar10 ||
                ((0x3ecU >> (uVar10 & 0x1f) & 1) == 0)))) &&
           ((*(char *)(lVar20 + -6 + lVar16) == '\0' &&
            (uVar10 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61, uVar10 = uVar10 >> 0x10 ^ uVar10,
            local_98[0] = uVar4, uVar10 < local_9c)))) {
          local_98[0] = uVar5;
          uVar4 = uVar5;
          local_9c = uVar10;
          local_98[1] = uVar21;
        }
        uVar22 = uVar22 + 0x27d4eb2f;
        uVar21 = uVar21 + 1;
        lVar16 = lVar16 + 0x600;
      } while (lVar16 != 0x1744b);
      lVar23 = lVar23 + 1;
      uVar8 = uVar8 + 0x165667b1;
      lVar20 = lVar20 + 0x18;
    } while (lVar23 != 0x3e);
  }
  else {
    auVar2 = vpshufd_avx(auVar2,0x55);
    auVar2 = vpaddd_avx(auVar2,auVar3);
    uVar4 = auVar2._0_4_ + 0x599e952f;
    uVar8 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
    uVar8 = uVar8 >> 0x10 ^ uVar8;
    uVar22 = (uVar8 >> 3) / 7;
    uVar4 = auVar2._0_4_ + 0x43af8784;
    uVar4 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
    uVar4 = uVar19 + (uVar4 >> 0x10 ^ uVar4) % 0x38 + 4;
    local_50 = (ulonglong)(uVar11 + uVar8 + ((uVar8 >> 3) / 7) * -0x38 + 4);
    local_48 = (ulonglong)uVar11 + 2;
    local_9c = 0xffffffff;
    local_98[0] = 0;
    lVar23 = 2;
    uVar13 = 0;
    local_60 = (ulonglong)uVar19;
    local_54 = uVar4;
    lVar20 = param_3;
    do {
      local_98[1] = (uint)uVar13;
      uVar21 = uVar19 + (int)lVar23;
      iVar6 = uVar21 - uVar4;
      if (uVar21 < uVar4) {
        iVar6 = uVar4 - uVar21;
      }
      lVar16 = 0xc4b;
      uVar12 = (ulonglong)uVar11 + 2;
      iVar9 = (uVar22 * 0x38 - uVar8) + -2;
      iVar14 = uVar8 + uVar22 * -0x38 + 2;
      do {
        if ((((*(char *)(lVar20 + -3 + lVar16) == '\x01') && (*(char *)(lVar20 + lVar16) == '\0'))
            && ((uVar5 = (uint)*(byte *)(lVar20 + -8 + lVar16), 9 < uVar5 ||
                ((0x3ecU >> (uVar5 & 0x1f) & 1) == 0)))) &&
           (*(char *)(lVar20 + -6 + lVar16) == '\0')) {
          iVar18 = iVar14;
          if (local_50 < uVar12) {
            iVar18 = iVar9;
          }
          uVar4 = iVar18 * iVar18 + iVar6 * iVar6;
          bVar24 = uVar4 < local_9c;
          if (bVar24) {
            local_9c = uVar4;
          }
          uVar4 = local_54;
          local_98[1] = (uint)uVar13;
          if (bVar24) {
            uVar13 = uVar12 & 0xffffffff;
            local_98[1] = (uint)uVar12;
            local_98[0] = uVar21;
          }
        }
        iVar14 = iVar14 + -1;
        lVar16 = lVar16 + 0x600;
        iVar9 = iVar9 + 1;
        uVar12 = uVar12 + 1;
      } while (lVar16 != 0x1744b);
      lVar23 = lVar23 + 1;
      lVar20 = lVar20 + 0x18;
      uVar13 = (ulonglong)local_98[1];
    } while (lVar23 != 0x3e);
  }
  if (local_9c != 0xffffffff) {
    param_3 = param_3 + 6;
    uVar11 = local_9c * 0x27d4eb2f + param_4 * 0x165667b1;
    iVar6 = (uVar11 >> 0xd ^ uVar11) * 0x4bf19f61;
    local_98[2] = 0;
    local_98[3] = 0;
    local_98[4] = 0;
    local_98[5] = 0;
    local_98[6] = 0;
    local_98[7] = 0;
    local_98[8] = 0;
    local_98[9] = 0;
    uVar13 = 1;
    uVar12 = 0;
    do {
      uVar19 = local_98[uVar12 * 2];
      uVar4 = local_98[uVar12 * 2 + 1];
      uVar11 = uVar19 - 1;
      uVar8 = local_98[0] - uVar11;
      if ((int)local_98[0] < (int)uVar11) {
        uVar8 = uVar11 - local_98[0];
      }
      if (uVar8 < 3) {
        uVar8 = local_98[1] - uVar4;
        if ((int)local_98[1] < (int)uVar4) {
          uVar8 = uVar4 - local_98[1];
        }
        if ((((2 < uVar8) ||
             (uVar7 = (ulonglong)((uVar4 & 0x3f) << 6 | uVar11 & 0x3f),
             *(char *)(param_3 + 0x12 + uVar7 * 0x18) != '\x01')) ||
            (lVar20 = param_3 + uVar7 * 0x18, *(char *)(lVar20 + 0x15) != '\0')) ||
           ((uVar8 = (uint)*(byte *)(lVar20 + 0xd), uVar8 < 10 &&
            ((0x3ecU >> (uVar8 & 0x1f) & 1) != 0)))) goto LAB_180368870;
        uVar8 = (uint)uVar13;
        if (uVar8 == 0) {
          *(ulonglong *)(local_98 + uVar13 * 2) = CONCAT44(uVar4,uVar11);
          uVar7 = 1;
LAB_180368c1e:
          uVar19 = local_98[uVar12 * 2];
          uVar4 = local_98[uVar12 * 2 + 1];
          uVar13 = uVar7;
          goto LAB_180368870;
        }
        local_68 = param_3;
        if (uVar8 == 1) {
          uVar7 = 0;
          bVar24 = false;
        }
        else {
          uVar7 = 0;
          bVar24 = false;
          do {
            bVar25 = false;
            if (local_98[uVar7 * 2] == uVar11) {
              bVar25 = local_98[uVar7 * 2 + 1] == uVar4;
            }
            bVar26 = false;
            if (local_98[uVar7 * 2 + 2] == uVar11) {
              bVar26 = local_98[uVar7 * 2 + 3] == uVar4;
            }
            bVar24 = (bool)(bVar25 | bVar24 | bVar26);
            uVar7 = uVar7 + 2;
          } while ((uVar8 & 0xfffffffe) != uVar7);
        }
        if ((uVar13 & 1) != 0) {
          bVar25 = false;
          if (local_98[uVar7 * 2] == uVar11) {
            bVar25 = local_98[uVar7 * 2 + 1] == uVar4;
          }
          bVar24 = (bool)(bVar25 | bVar24);
        }
        param_3 = local_68;
        if (bVar24) goto LAB_180368870;
        uVar7 = (ulonglong)(uVar8 + 1);
        *(ulonglong *)(local_98 + uVar13 * 2) = CONCAT44(uVar4,uVar11);
        if (uVar8 + 1 != 5) goto LAB_180368c1e;
LAB_180368e3f:
        uVar13 = 5;
        goto LAB_180368dc6;
      }
LAB_180368870:
      uVar11 = uVar19 + 1;
      uVar8 = local_98[0] - uVar11;
      if ((int)local_98[0] < (int)uVar11) {
        uVar8 = uVar11 - local_98[0];
      }
      local_60 = uVar13;
      if (uVar8 < 3) {
        uVar8 = local_98[1] - uVar4;
        if ((int)local_98[1] < (int)uVar4) {
          uVar8 = uVar4 - local_98[1];
        }
        if (((uVar8 < 3) &&
            (uVar7 = (ulonglong)((uVar4 & 0x3f) << 6 | uVar11 & 0x3f),
            *(char *)(param_3 + 0x12 + uVar7 * 0x18) == '\x01')) &&
           ((lVar20 = param_3 + uVar7 * 0x18, *(char *)(lVar20 + 0x15) == '\0' &&
            ((uVar8 = (uint)*(byte *)(lVar20 + 0xd), 9 < uVar8 ||
             ((0x3ecU >> (uVar8 & 0x1f) & 1) == 0)))))) {
          uVar8 = (uint)uVar13;
          if (uVar8 == 0) {
            *(ulonglong *)(local_98 + uVar13 * 2) = CONCAT44(uVar4,uVar11);
            local_60 = 1;
          }
          else {
            local_68 = param_3;
            if (uVar8 == 1) {
              uVar7 = 0;
              bVar24 = false;
            }
            else {
              uVar7 = 0;
              bVar24 = false;
              do {
                bVar25 = false;
                if (local_98[uVar7 * 2] == uVar11) {
                  bVar25 = local_98[uVar7 * 2 + 1] == uVar4;
                }
                bVar26 = false;
                if (local_98[uVar7 * 2 + 2] == uVar11) {
                  bVar26 = local_98[uVar7 * 2 + 3] == uVar4;
                }
                bVar24 = (bool)(bVar25 | bVar24 | bVar26);
                uVar7 = uVar7 + 2;
              } while ((uVar8 & 0xfffffffe) != uVar7);
            }
            if ((uVar13 & 1) != 0) {
              bVar25 = false;
              if (local_98[uVar7 * 2] == uVar11) {
                bVar25 = local_98[uVar7 * 2 + 1] == uVar4;
              }
              bVar24 = (bool)(bVar25 | bVar24);
            }
            param_3 = local_68;
            if (bVar24) goto LAB_1803688e0;
            local_60 = (ulonglong)(uVar8 + 1);
            *(ulonglong *)(local_98 + uVar13 * 2) = CONCAT44(uVar4,uVar11);
            if (uVar8 + 1 == 5) goto LAB_180368e3f;
          }
          uVar19 = local_98[uVar12 * 2];
          uVar4 = local_98[uVar12 * 2 + 1];
        }
      }
LAB_1803688e0:
      uVar11 = local_98[0] - uVar19;
      if ((int)local_98[0] < (int)uVar19) {
        uVar11 = uVar19 - local_98[0];
      }
      uVar13 = local_60;
      if (uVar11 < 3) {
        uVar22 = uVar4 - 1;
        uVar8 = local_98[1] - uVar22;
        if ((int)local_98[1] < (int)uVar22) {
          uVar8 = uVar22 - local_98[1];
        }
        if ((((uVar8 < 3) &&
             (uVar7 = (ulonglong)((uVar22 & 0x3f) << 6 | uVar19 & 0x3f),
             *(char *)(param_3 + 0x12 + uVar7 * 0x18) == '\x01')) &&
            (lVar20 = param_3 + uVar7 * 0x18, *(char *)(lVar20 + 0x15) == '\0')) &&
           ((uVar8 = (uint)*(byte *)(lVar20 + 0xd), 9 < uVar8 ||
            ((0x3ecU >> (uVar8 & 0x1f) & 1) == 0)))) {
          uVar8 = (uint)local_60;
          if (uVar8 == 0) {
            *(ulonglong *)(local_98 + local_60 * 2) = CONCAT44(uVar22,uVar19);
            uVar13 = 1;
LAB_180368d20:
            uVar19 = local_98[uVar12 * 2];
            uVar4 = local_98[uVar12 * 2 + 1];
            uVar11 = local_98[0] - uVar19;
            if ((int)local_98[0] < (int)uVar19) {
              uVar11 = uVar19 - local_98[0];
            }
          }
          else {
            local_68 = param_3;
            if (uVar8 == 1) {
              uVar7 = 0;
              bVar24 = false;
            }
            else {
              uVar7 = 0;
              bVar24 = false;
              do {
                bVar25 = false;
                if (local_98[uVar7 * 2] == uVar19) {
                  bVar25 = local_98[uVar7 * 2 + 1] == uVar22;
                }
                bVar26 = false;
                if (local_98[uVar7 * 2 + 2] == uVar19) {
                  bVar26 = local_98[uVar7 * 2 + 3] == uVar22;
                }
                bVar24 = (bool)(bVar25 | bVar24 | bVar26);
                uVar7 = uVar7 + 2;
              } while ((uVar8 & 0xfffffffe) != uVar7);
            }
            if ((local_60 & 1) != 0) {
              bVar25 = false;
              if (local_98[uVar7 * 2] == uVar19) {
                bVar25 = local_98[uVar7 * 2 + 1] == uVar22;
              }
              bVar24 = (bool)(bVar25 | bVar24);
            }
            if (!bVar24) {
              uVar13 = (ulonglong)(uVar8 + 1);
              *(ulonglong *)(local_98 + local_60 * 2) = CONCAT44(uVar22,uVar19);
              if (uVar8 + 1 == 5) goto LAB_180368e3f;
              goto LAB_180368d20;
            }
          }
          if (2 < uVar11) goto LAB_1803689b0;
        }
        uVar4 = uVar4 + 1;
        uVar11 = local_98[1] - uVar4;
        if ((int)local_98[1] < (int)uVar4) {
          uVar11 = uVar4 - local_98[1];
        }
        if (((uVar11 < 3) &&
            (uVar7 = (ulonglong)((uVar4 & 0x3f) << 6 | uVar19 & 0x3f),
            *(char *)(param_3 + 0x12 + uVar7 * 0x18) == '\x01')) &&
           ((lVar20 = param_3 + uVar7 * 0x18, *(char *)(lVar20 + 0x15) == '\0' &&
            ((uVar11 = (uint)*(byte *)(lVar20 + 0xd), 9 < uVar11 ||
             ((0x3ecU >> (uVar11 & 0x1f) & 1) == 0)))))) {
          uVar11 = (uint)uVar13;
          if (uVar11 == 0) {
            *(ulonglong *)(local_98 + uVar13 * 2) = CONCAT44(uVar4,uVar19);
            uVar13 = 1;
          }
          else {
            if (uVar11 == 1) {
              uVar7 = 0;
              bVar24 = false;
            }
            else {
              uVar7 = 0;
              bVar24 = false;
              do {
                bVar25 = false;
                if (local_98[uVar7 * 2] == uVar19) {
                  bVar25 = local_98[uVar7 * 2 + 1] == uVar4;
                }
                bVar26 = false;
                if (local_98[uVar7 * 2 + 2] == uVar19) {
                  bVar26 = local_98[uVar7 * 2 + 3] == uVar4;
                }
                bVar24 = (bool)(bVar25 | bVar24 | bVar26);
                uVar7 = uVar7 + 2;
              } while ((uVar11 & 0xfffffffe) != uVar7);
            }
            if ((uVar13 & 1) != 0) {
              bVar25 = false;
              if (local_98[uVar7 * 2] == uVar19) {
                bVar25 = local_98[uVar7 * 2 + 1] == uVar4;
              }
              bVar24 = (bool)(bVar25 | bVar24);
            }
            if (!bVar24) {
              *(ulonglong *)(local_98 + uVar13 * 2) = CONCAT44(uVar4,uVar19);
              uVar13 = (ulonglong)(uVar11 + 1);
              if (uVar11 + 1 == 5) goto LAB_180368e3f;
            }
          }
        }
      }
LAB_1803689b0:
    } while (((uint)uVar13 < 5) && (uVar12 = uVar12 + 1, uVar12 < uVar13));
    if (1 < (uint)uVar13) {
LAB_180368dc6:
      uVar12 = 0;
      do {
        uVar7 = (ulonglong)((local_98[uVar12 * 2 + 1] & 0x3f) << 6 | local_98[uVar12 * 2] & 0x3f);
        *(undefined2 *)(param_3 + 8 + uVar7 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0xb + uVar7 * 0x18) = 0;
        *(undefined4 *)(param_3 + 2 + uVar7 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar7 * 0x18) = 0;
        pbVar1 = (byte *)(param_3 + 0x14 + uVar7 * 0x18);
        *pbVar1 = *pbVar1 & 0xc0;
        *(undefined1 *)(param_3 + 0x15 + uVar7 * 0x18) = param_5;
        *(byte *)(param_3 + 0x16 + uVar7 * 0x18) =
             ((byte)local_98[0] & 7) + ((byte)local_98[1] & 7) * '\b' |
             ((byte)((uint)iVar6 >> 0x10) ^ (byte)iVar6) & 0xc0;
        uVar12 = uVar12 + 1;
      } while (uVar13 != uVar12);
      return CONCAT71((int7)(uVar12 >> 8),1);
    }
  }
  return 0;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
