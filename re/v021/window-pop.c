=== FUN_1800e7850 @ 1800e7850  (size 1173) === (GhidraScript)

void FUN_1800e7850(undefined8 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;

  uVar3 = param_4[0x18];
  if (uVar3 != 0) {
    if ((*(byte *)(param_4 + 0x19) & 1) != 0) {
      iVar1 = param_4[3];
      uVar9 = *param_4 + 2;
      uVar5 = param_4[1] + 2;
      if (uVar5 < (iVar1 + param_4[1]) - 2U && uVar9 < (iVar1 + *param_4) - 2U) {
        iVar8 = param_4[2];
        if (uVar3 == 1) {
          uVar3 = param_4[4] + iVar8;
        }
        else {
          uVar3 = (*(ushort *)(param_4 + 6) >> 4 & 0xf) + param_4[5] + iVar8;
        }
        uVar11 = *(ushort *)(param_4 + 6) & 0xf;
        uVar10 = iVar8 + uVar11;
        uVar6 = uVar3 - uVar10;
        uVar7 = 3;
        if (3 < uVar6) {
          uVar7 = uVar6;
        }
        iVar4 = 1;
        if (uVar10 < uVar3) {
          iVar4 = uVar7 - 2;
        }
        FUN_18010ebd0(param_1,param_2,param_3,uVar9,uVar5,iVar8 + uVar11 + 1,iVar1 + -4,iVar1 + -4,
                      iVar4,0);
        uVar3 = param_4[0x18];
      }
    }
    if (1 < uVar3) {
      if ((*(byte *)(param_4 + 0x19) & 2) != 0) {
        iVar1 = param_4[3];
        uVar9 = *param_4 + 2;
        uVar5 = param_4[1] + 2;
        if (uVar5 < (iVar1 + param_4[1]) - 2U && uVar9 < (iVar1 + *param_4) - 2U) {
          iVar8 = param_4[2];
          if (uVar3 == 2) {
            uVar3 = param_4[4] + iVar8;
          }
          else {
            uVar3 = (*(ushort *)(param_4 + 6) >> 8 & 0xf) + iVar8 + param_4[5] * 2;
          }
          iVar8 = param_4[5] + iVar8;
          uVar11 = *(ushort *)(param_4 + 6) >> 4 & 0xf;
          uVar10 = iVar8 + uVar11;
          uVar6 = uVar3 - uVar10;
          uVar7 = 3;
          if (3 < uVar6) {
            uVar7 = uVar6;
          }
          iVar4 = 1;
          if (uVar10 < uVar3) {
            iVar4 = uVar7 - 2;
          }
          FUN_18010ebd0(param_1,param_2,param_3,uVar9,uVar5,iVar8 + uVar11 + 1,iVar1 + -4,iVar1 + -4
                        ,iVar4,0);
          uVar3 = param_4[0x18];
        }
      }
      if (2 < uVar3) {
        if ((*(byte *)(param_4 + 0x19) & 4) != 0) {
          iVar1 = param_4[3];
          uVar9 = *param_4 + 2;
          uVar5 = param_4[1] + 2;
          if (uVar5 < (iVar1 + param_4[1]) - 2U && uVar9 < (iVar1 + *param_4) - 2U) {
            iVar8 = param_4[2];
            if (uVar3 == 3) {
              uVar3 = param_4[4] + iVar8;
            }
            else {
              uVar3 = (uint)(*(ushort *)(param_4 + 6) >> 0xc) + param_4[5] * 3 + iVar8;
            }
            iVar8 = iVar8 + param_4[5] * 2;
            uVar6 = *(ushort *)(param_4 + 6) >> 8 & 0xf;
            uVar11 = iVar8 + uVar6;
            uVar7 = uVar3 - uVar11;
            uVar10 = 3;
            if (3 < uVar7) {
              uVar10 = uVar7;
            }
            iVar4 = 1;
            if (uVar11 < uVar3) {
              iVar4 = uVar10 - 2;
            }
            FUN_18010ebd0(param_1,param_2,param_3,uVar9,uVar5,uVar6 + iVar8 + 1,iVar1 + -4,
                          iVar1 + -4,iVar4,0);
            uVar3 = param_4[0x18];
          }
        }
        if (3 < uVar3) {
          if ((*(byte *)(param_4 + 0x19) & 8) != 0) {
            iVar1 = param_4[3];
            uVar9 = *param_4 + 2;
            uVar5 = param_4[1] + 2;
            if (uVar5 < (iVar1 + param_4[1]) - 2U && uVar9 < (iVar1 + *param_4) - 2U) {
              if (uVar3 == 4) {
                iVar8 = param_4[4];
              }
              else {
                iVar8 = param_4[5] * 4;
              }
              uVar7 = iVar8 + param_4[2];
              iVar8 = param_4[5] * 3 + param_4[2];
              uVar3 = iVar8 + (uint)(*(ushort *)(param_4 + 6) >> 0xc);
              uVar6 = uVar7 - uVar3;
              uVar10 = 3;
              if (3 < uVar6) {
                uVar10 = uVar6;
              }
              iVar4 = 1;
              if (uVar3 < uVar7) {
                iVar4 = uVar10 - 2;
              }
              FUN_18010ebd0(param_1,param_2,param_3,uVar9,uVar5,
                            (uint)(*(ushort *)(param_4 + 6) >> 0xc) + iVar8 + 1,iVar1 + -4,
                            iVar1 + -4,iVar4,0);
              uVar3 = param_4[0x18];
            }
          }
          if (4 < uVar3) {
            uVar5 = 4;
            do {
              if ((uVar5 < 8) &&
                 ((1 << ((byte)uVar5 & 0x1f) & (uint)*(byte *)(param_4 + 0x19)) != 0)) {
                iVar1 = param_4[3];
                uVar10 = *param_4 + 2;
                uVar9 = param_4[1] + 2;
                if (uVar9 < (iVar1 + param_4[1]) - 2U && uVar10 < (iVar1 + *param_4) - 2U) {
                  if (uVar5 + 1 < uVar3) {
                    iVar8 = (uVar5 + 1) * param_4[5];
                  }
                  else {
                    iVar8 = param_4[4];
                  }
                  iVar4 = param_4[2];
                  iVar12 = param_4[5] * uVar5;
                  uVar3 = iVar8 - iVar12;
                  if (uVar3 < 4) {
                    uVar3 = 3;
                  }
                  iVar2 = uVar3 - 2;
                  if ((uint)(iVar8 + iVar4) <= (uint)(iVar12 + iVar4)) {
                    iVar2 = 1;
                  }
                  FUN_18010ebd0(param_1,param_2,param_3,uVar10,uVar9,iVar4 + iVar12 + 1,iVar1 + -4,
                                iVar1 + -4,iVar2,0);
                  uVar3 = param_4[0x18];
                }
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar3);
          }
        }
      }
    }
  }
  return;
}

 (GhidraScript)
=== FUN_1800e7cf0 @ 1800e7cf0  (size 809) === (GhidraScript)

void FUN_1800e7cf0(undefined8 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_68 [56];

  FUN_1800e5b40(local_68,param_4);
  uVar2 = param_4[0x18];
  if (uVar2 != 0) {
    if ((*(byte *)(param_4 + 0x19) & 1) != 0) {
      iVar1 = param_4[3];
      uVar3 = *param_4 + 2;
      uVar4 = param_4[1] + 2;
      if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
        FUN_18010d7d0(param_1,param_2,param_3,local_68,uVar3,uVar4,
                      (*(ushort *)(param_4 + 6) & 0xf) + param_4[2],iVar1 + -4,iVar1 + -4,1);
        uVar2 = param_4[0x18];
      }
    }
    if (1 < uVar2) {
      if ((*(byte *)(param_4 + 0x19) & 2) != 0) {
        iVar1 = param_4[3];
        uVar3 = *param_4 + 2;
        uVar4 = param_4[1] + 2;
        if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
          FUN_18010d7d0(param_1,param_2,param_3,local_68,uVar3,uVar4,
                        ((uint)param_4[6] >> 4 & 0xf) + param_4[5] + param_4[2],iVar1 + -4,
                        iVar1 + -4,1);
          uVar2 = param_4[0x18];
        }
      }
      if (2 < uVar2) {
        if ((*(byte *)(param_4 + 0x19) & 4) != 0) {
          iVar1 = param_4[3];
          uVar3 = *param_4 + 2;
          uVar4 = param_4[1] + 2;
          if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
            FUN_18010d7d0(param_1,param_2,param_3,local_68,uVar3,uVar4,
                          (*(byte *)((longlong)param_4 + 0x19) & 0xf) + param_4[5] * 2 + param_4[2],
                          iVar1 + -4,iVar1 + -4,1);
            uVar2 = param_4[0x18];
          }
        }
        if (3 < uVar2) {
          if ((*(byte *)(param_4 + 0x19) & 8) != 0) {
            iVar1 = param_4[3];
            uVar3 = *param_4 + 2;
            uVar4 = param_4[1] + 2;
            if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
              FUN_18010d7d0(param_1,param_2,param_3,local_68,uVar3,uVar4,
                            (uint)(*(ushort *)(param_4 + 6) >> 0xc) + param_4[5] * 3 + param_4[2],
                            iVar1 + -4,iVar1 + -4,1);
              uVar2 = param_4[0x18];
            }
          }
          if (4 < uVar2) {
            uVar3 = 4;
            do {
              if ((uVar3 < 8) &&
                 ((1 << ((byte)uVar3 & 0x1f) & (uint)*(byte *)(param_4 + 0x19)) != 0)) {
                iVar1 = param_4[3];
                uVar4 = *param_4 + 2;
                uVar5 = param_4[1] + 2;
                if (uVar5 < (iVar1 + param_4[1]) - 2U && uVar4 < (iVar1 + *param_4) - 2U) {
                  FUN_18010d7d0(param_1,param_2,param_3,local_68,uVar4,uVar5,
                                param_4[5] * uVar3 + param_4[2],iVar1 + -4,iVar1 + -4,1);
                  uVar2 = param_4[0x18];
                }
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < uVar2);
          }
        }
      }
    }
  }
  return;
}

 (GhidraScript)
=== FUN_1800e8030 @ 1800e8030  (size 1392) === (GhidraScript)

void FUN_1800e8030(longlong param_1,int param_2,int param_3,longlong param_4,uint *param_5)

{
  uint *puVar1;
  undefined1 auVar2 [32];
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  int iVar8;
  float *pfVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [64];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [64];
  undefined1 auVar31 [16];
  undefined1 auVar32 [64];
  undefined8 local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  longlong local_e8;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  uint uStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  uint local_b8;
  int local_b4;
  undefined1 local_b0;
  undefined7 uStack_af;
  longlong local_a8;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;

  uVar17 = param_5[9];
  uVar15 = 1;
  if (uVar17 - 1 < 0xb) {
    uVar15 = *(uint *)(&DAT_1804e74c8 + (ulonglong)(uVar17 - 1) * 4);
  }
  uVar4 = *param_5;
  uVar5 = param_5[1];
  auVar2 = *(undefined1 (*) [32])(param_4 + 0x18);
  local_b0 = auVar2[0x10];
  uStack_af = auVar2._17_7_;
  local_a8 = auVar2._24_8_;
  local_d8 = 0;
  uStack_c8 = 0;
  fStack_d4 = (float)*(undefined8 *)(param_5 + 0x14);
  fStack_d0 = (float)((ulonglong)*(undefined8 *)(param_5 + 0x14) >> 0x20);
  fStack_cc = (float)param_5[0x16];
  fStack_c4 = (float)*(undefined8 *)(param_5 + 0x14);
  uStack_c0 = (undefined4)((ulonglong)*(undefined8 *)(param_5 + 0x14) >> 0x20);
  fStack_bc = (float)param_5[0x16];
  local_b8 = (uVar17 == 6 || uVar17 == 3) ^ 5;
  local_b4 = param_5[7] + 0x26ad;
  bVar20 = false;
  if ((*(byte *)((longlong)param_5 + 0xdd) < 0x1d) &&
     (bVar20 = false, (0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdd) & 0x1f) & 1) != 0)) {
    bVar20 = param_5[4] + param_5[2] <= param_5[0x27];
  }
  uVar17 = uVar15;
  if (((*(byte *)((longlong)param_5 + 0xde) < 0x1d) &&
      ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xde) & 0x1f) & 1) != 0)) &&
     (uVar17 = 0, param_5[0x28] < param_5[4] + param_5[2])) {
    uVar17 = uVar15;
  }
  bVar21 = false;
  if (((byte)param_5[0x37] < 0x1d) &&
     (bVar21 = false, (0x11f9c7eaU >> ((byte)param_5[0x37] & 0x1f) & 1) != 0)) {
    bVar21 = param_5[4] + param_5[2] <= param_5[0x25];
  }
  uVar19 = uVar15;
  if (((*(byte *)((longlong)param_5 + 0xdf) < 0x1d) &&
      ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdf) & 0x1f) & 1) != 0)) &&
     (uVar19 = 0, param_5[0x2a] < param_5[4] + param_5[2])) {
    uVar19 = uVar15;
  }
  uVar14 = uVar4 - uVar15;
  if (uVar4 < uVar15) {
    uVar14 = 0;
  }
  if (bVar20) {
    uVar14 = uVar4;
  }
  uVar13 = uVar5 - uVar15;
  if (uVar5 < uVar15) {
    uVar13 = 0;
  }
  if (bVar21) {
    uVar13 = uVar5;
  }
  uVar17 = param_5[3] + uVar4 + uVar17;
  if ((uVar14 < uVar17) && (uVar19 = uVar5 + param_5[3] + uVar19, uVar13 < uVar19)) {
    local_88 = (ulonglong)(uint)(param_3 * 0x20);
    local_dc = param_3 * 0x20 + 0x20;
    local_80 = (ulonglong)(param_2 * 0x20 + 0x20);
    uVar18 = (ulonglong)uVar14;
    local_98 = (ulonglong)uVar17;
    auVar27 = ZEXT464(DAT_1804e16e8);
    auVar30 = ZEXT464(DAT_1804e4f54);
    auVar32 = ZEXT1264(ZEXT812(0));
    local_e8 = param_1;
    do {
      local_90 = ~uVar18;
      local_e0 = (uint)(uVar18 >> 5) & 0x7ffffff;
      uVar17 = uVar13;
      do {
        auVar29 = auVar32._0_16_;
        auVar28 = auVar30._0_16_;
        auVar26 = auVar27._0_16_;
        uVar15 = param_5[4] + param_5[2];
        uVar16 = (ulonglong)uVar15;
        if ((0xb < param_5[9]) || ((0xd20U >> (param_5[9] & 0x1f) & 1) == 0)) {
          bVar21 = true;
          bVar20 = true;
          if ((*(byte *)((longlong)param_5 + 0xdd) < 0x1d) &&
             (bVar20 = true, (0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdd) & 0x1f) & 1) != 0)
             ) {
            bVar20 = param_5[0x27] < uVar15;
          }
          if ((*(byte *)((longlong)param_5 + 0xde) < 0x1d) &&
             ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xde) & 0x1f) & 1) != 0)) {
            bVar21 = param_5[0x28] < uVar15;
          }
          uVar11 = (ulonglong)*param_5;
          uVar12 = (ulonglong)(param_5[3] >> 1);
          if (uVar18 < uVar12 + uVar11) {
            lVar10 = uVar18 - uVar11;
            if (!(bool)(bVar20 | uVar18 < uVar11)) {
LAB_1800e852d:
              lVar10 = uVar12 - 1;
            }
          }
          else {
            uVar11 = param_5[3] + uVar11;
            if (!(bool)(bVar21 | uVar11 <= uVar18)) goto LAB_1800e852d;
            lVar10 = uVar11 + local_90;
          }
          uVar12 = (ulonglong)(param_5[8] + (uint)(param_5[8] == 0));
          uVar11 = lVar10 - (lVar10 >> 0x3f & uVar12 - 1);
          if (uVar11 >> 0x20 == 0) {
            uVar16 = uVar16 + (uVar11 & 0xffffffff) / uVar12;
          }
          else {
            uVar16 = uVar16 + (longlong)uVar11 / (longlong)uVar12;
            if ((longlong)uVar16 < 0) {
              uVar16 = 0xffffffffffffffff;
            }
          }
        }
        uVar15 = (int)uVar16 + 1;
        if (local_a8 == 0) {
LAB_1800e82f6:
          uVar7 = local_b0;
          if ((uStack_c8 - local_d8 == 0) || (uVar15 < local_d8 || uVar15 - local_d8 == 0)) {
            pfVar9 = &fStack_d4;
          }
          else if (uVar15 < uStack_c8) {
            fVar22 = (float)(uVar15 - local_d8) / (float)(uStack_c8 - local_d8);
            local_f8 = fStack_cc + fVar22 * (fStack_bc - fStack_cc);
            auVar24._4_4_ = uStack_c0;
            auVar24._0_4_ = fStack_c4;
            auVar24._8_8_ = 0;
            auVar25._4_4_ = fStack_d0;
            auVar25._0_4_ = fStack_d4;
            auVar25._8_8_ = 0;
            auVar24 = vsubps_avx(auVar24,auVar25);
            auVar23._0_4_ = fStack_d4 + fVar22 * auVar24._0_4_;
            auVar23._4_4_ = fStack_d0 + fVar22 * auVar24._4_4_;
            auVar23._8_4_ = fVar22 * auVar24._8_4_ + 0.0;
            auVar23._12_4_ = fVar22 * auVar24._12_4_ + 0.0;
            local_100 = vmovlps_avx(auVar23);
            pfVar9 = (float *)&local_100;
          }
          else {
            pfVar9 = &fStack_c4;
          }
          auVar27 = ZEXT1664(auVar26);
          auVar30 = ZEXT1664(auVar28);
          auVar32 = ZEXT1664(auVar29);
          FUN_180114e20(&local_f4,&local_d8,uVar18 & 0xffffffff,uVar17,uVar15,pfVar9);
          uVar6 = local_100;
          fVar22 = auVar27._0_4_;
          auVar29 = auVar30._0_16_;
          auVar24 = vminss_avx(auVar29,ZEXT416((uint)(fVar22 * local_f4)));
          auVar31 = auVar32._0_16_;
          auVar26 = vcmpss_avx(ZEXT416((uint)(fVar22 * local_f4)),auVar31,1);
          auVar23 = vminss_avx(auVar29,ZEXT416((uint)(fVar22 * local_f0)));
          auVar28 = vcmpss_avx(ZEXT416((uint)(fVar22 * local_f0)),auVar31,1);
          auVar25 = vminss_avx(auVar29,ZEXT416((uint)(fVar22 * local_ec)));
          auVar29 = vcmpss_avx(ZEXT416((uint)(fVar22 * local_ec)),auVar31,1);
          local_100._4_4_ = SUB84(uVar6,4);
          local_100._0_4_ =
               (float)CONCAT13(uVar7,CONCAT12((char)(int)(float)(~auVar29._0_4_ & auVar25._0_4_),
                                              CONCAT11((char)(int)(float)(~auVar28._0_4_ &
                                                                         auVar23._0_4_),
                                                       (char)(int)(float)(~auVar26._0_4_ &
                                                                         auVar24._0_4_))));
          if ((((((uint)(param_2 * 0x20) <= uVar18) && (uVar17 < local_dc)) && (uVar18 < local_80))
              && (((uint)local_88 <= uVar17 &&
                  (puVar1 = (uint *)(((ulonglong)(uVar17 >> 5) % (ulonglong)*(uint *)(local_e8 + 4))
                                     * *(longlong *)(local_e8 + 0xb8) * 0x90d20 + 0x18 +
                                    ((ulonglong)local_e0 % (ulonglong)*(uint *)(local_e8 + 4)) *
                                    0x90d20 + *(longlong *)(local_e8 + 0xb0)), *puVar1 <= uVar15))))
             && (uVar15 - *puVar1 < (uint)(*(int *)(local_e8 + 8) << 5))) {
            FUN_180111720(local_e8,uVar18 & 0xffffffff,uVar17,uVar15,&local_100);
          }
        }
        else {
          uVar3 = *(ushort *)(local_a8 + 2);
          auVar27 = ZEXT1664(auVar26);
          auVar30 = ZEXT1664(auVar28);
          auVar32 = ZEXT1664(auVar29);
          iVar8 = FUN_1801149a0(local_a8,uVar18 & 0xffffffff,uVar17);
          auVar29 = auVar32._0_16_;
          auVar28 = auVar30._0_16_;
          auVar26 = auVar27._0_16_;
          if ((longlong)(ulonglong)uVar15 <= (longlong)((longlong)iVar8 + (ulonglong)uVar3))
          goto LAB_1800e82f6;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar19);
      uVar18 = uVar18 + 1;
    } while (uVar18 < local_98);
  }
  return;
}

 (GhidraScript)
=== FUN_1800e85c0 @ 1800e85c0  (size 3278) === (GhidraScript)

void FUN_1800e85c0(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  int *param_5,uint param_6)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  int iVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  uint local_b0;

  uVar6 = param_5[9];
  if ((uVar6 != 10) && (uVar6 != 5)) {
    return;
  }
  iVar32 = *param_5;
  iVar10 = param_5[1];
  uVar5 = param_5[3];
  if (param_6 == 0) {
    param_6 = uVar5;
  }
  uVar22 = param_5[4] + param_5[2];
  if ((uVar6 < 0xb) && ((0x520U >> (uVar6 & 0x1f) & 1) != 0)) {
    uVar23 = (uint)*(byte *)((longlong)param_5 + 0xdd);
    bVar24 = false;
    local_b0 = uVar22;
    if (*(byte *)((longlong)param_5 + 0xdd) < 0x1d) {
LAB_1800e8653:
      bVar24 = false;
      if ((0x11f9c7eaU >> (uVar23 & 0x1f) & 1) != 0) {
        bVar24 = uVar22 <= (uint)param_5[0x27];
      }
    }
  }
  else {
    bVar24 = true;
    bVar25 = true;
    if ((*(byte *)((longlong)param_5 + 0xdd) < 0x1d) &&
       (bVar25 = true, (0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdd) & 0x1f) & 1) != 0)) {
      bVar25 = (uint)param_5[0x27] < uVar22;
    }
    if ((*(byte *)((longlong)param_5 + 0xde) < 0x1d) &&
       ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xde) & 0x1f) & 1) != 0)) {
      bVar24 = (uint)param_5[0x28] < uVar22;
    }
    if (uVar5 < 2) {
      lVar2 = -1;
      if (bVar24) {
        lVar2 = (ulonglong)uVar5 - 1;
      }
LAB_1800e9248:
      uVar7 = (ulonglong)(param_5[8] + (uint)(param_5[8] == 0));
      uVar3 = lVar2 - (lVar2 >> 0x3f & uVar7 - 1);
      if (uVar3 >> 0x20 == 0) goto LAB_1800e923a;
      uVar3 = (longlong)uVar3 / (longlong)uVar7;
    }
    else {
      if (!bVar25) {
        lVar2 = (ulonglong)(uVar5 >> 1) - 1;
        goto LAB_1800e9248;
      }
      uVar7 = (ulonglong)(param_5[8] + (uint)(param_5[8] == 0));
      uVar3 = 0;
LAB_1800e923a:
      uVar3 = (uVar3 & 0xffffffff) / uVar7;
    }
    lVar2 = -1;
    if (-1 < (longlong)(uVar3 + uVar22)) {
      lVar2 = uVar3 + uVar22;
    }
    local_b0 = (uint)lVar2;
    bVar24 = false;
    uVar23 = (uint)*(byte *)((longlong)param_5 + 0xdd);
    if (uVar23 < 0x1d) goto LAB_1800e8653;
  }
  bVar25 = false;
  if ((*(byte *)((longlong)param_5 + 0xde) < 0x1d) &&
     ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xde) & 0x1f) & 1) != 0)) {
    bVar25 = uVar22 <= (uint)param_5[0x28];
  }
  bVar26 = false;
  if ((*(byte *)(param_5 + 0x37) < 0x1d) &&
     ((0x11f9c7eaU >> (*(byte *)(param_5 + 0x37) & 0x1f) & 1) != 0)) {
    bVar26 = uVar22 <= (uint)param_5[0x25];
  }
  bVar27 = false;
  if ((*(byte *)((longlong)param_5 + 0xdf) < 0x1d) &&
     ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdf) & 0x1f) & 1) != 0)) {
    bVar27 = uVar22 <= (uint)param_5[0x2a];
  }
  uVar23 = param_5[0x24];
  bVar28 = false;
  if ((*(byte *)(param_5 + 0x36) < 0x1d) &&
     (bVar28 = false, (0x11f9c7eaU >> (*(byte *)(param_5 + 0x36) & 0x1f) & 1) != 0)) {
    bVar28 = uVar22 <= uVar23;
  }
  uVar14 = param_5[0x26];
  bVar29 = true;
  if ((*(byte *)((longlong)param_5 + 0xd9) < 0x1d) &&
     ((0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xd9) & 0x1f) & 1) != 0)) {
    bVar29 = uVar14 < uVar22;
  }
  uVar12 = param_5[0x29];
  bVar30 = false;
  if ((*(byte *)((longlong)param_5 + 0xda) < 0x1d) &&
     (bVar30 = false, (0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xda) & 0x1f) & 1) != 0)) {
    bVar30 = uVar22 <= uVar12;
  }
  iVar4 = iVar32 + uVar5;
  iVar19 = param_6 + iVar10;
  uVar5 = param_5[0x2b];
  bVar31 = false;
  if ((*(byte *)((longlong)param_5 + 0xdb) < 0x1d) &&
     (bVar31 = false, (0x11f9c7eaU >> (*(byte *)((longlong)param_5 + 0xdb) & 0x1f) & 1) != 0)) {
    bVar31 = uVar22 <= uVar5;
  }
  bVar18 = bVar25 ^ 1;
  bVar15 = (uint)param_5[0x28] <= uVar14 | bVar18;
  if (bVar29 != false) {
    bVar15 = bVar18;
  }
  uVar20 = iVar19 - (uint)(byte)(bVar27 & bVar30 & (uint)param_5[0x2a] <= uVar12);
  uVar22 = iVar19 - (uint)(byte)(bVar27 & bVar31 & (uint)param_5[0x2a] <= uVar5);
  uVar17 = iVar4 - (uint)(bVar15 & bVar25);
  uVar21 = iVar4 - (uint)(byte)(bVar31 & bVar25 & (uint)param_5[0x28] <= uVar5);
  uVar11 = (uint)(byte)(bVar26 & bVar28 & (uint)param_5[0x25] <= uVar23) + iVar10;
  uVar14 = (uint)(byte)(~bVar29 & bVar26 & (uint)param_5[0x25] <= uVar14) + iVar10;
  uVar23 = (uint)(byte)(bVar28 & bVar24 & (uint)param_5[0x27] <= uVar23) + iVar32;
  uVar5 = (uint)(byte)(bVar30 & bVar24 & (uint)param_5[0x27] <= uVar12) + iVar32;
  if (uVar6 != 10) {
    iVar8 = local_b0 + 2;
    if (bVar24 == false && (uVar11 <= uVar20 && uVar20 - uVar11 != 0)) {
      FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar32,uVar11,iVar8,1,uVar20 - uVar11,1);
    }
    if (bVar25 == false && (uVar14 <= uVar22 && uVar22 - uVar14 != 0)) {
      FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar4 + -1,uVar14,iVar8,1,uVar22 - uVar14,1);
    }
    if (bVar26 == false && (uVar23 <= uVar17 && uVar17 - uVar23 != 0)) {
      FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar23,iVar10,iVar8,uVar17 - uVar23,1,1);
    }
    iVar32 = uVar21 - uVar5;
    if (bVar27 != false || (uVar21 < uVar5 || iVar32 == 0)) {
      return;
    }
    uVar34 = 1;
    uVar33 = 1;
    goto LAB_1800e91a5;
  }
  iVar16 = local_b0 - 1;
  if (local_b0 + 1 < 2) {
    iVar16 = 0;
  }
  iVar8 = local_b0 + 4;
  iVar9 = iVar8 - iVar16;
  if (uVar11 < uVar20 && bVar24 == false) {
    iVar13 = iVar32 + -1;
    if (iVar32 == 0) {
      iVar13 = 0;
    }
    uVar6 = (uint)(uVar11 != 0 & (bVar26 ^ 1U));
    uVar12 = uVar11 - uVar6;
    uVar20 = uVar20 + (bVar27 ^ 1);
    FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar13,uVar12,iVar16,2,uVar20 - uVar12,iVar9);
    uVar6 = (uVar11 - uVar6) + 2;
    if (bVar26 != false) {
      uVar6 = uVar12;
    }
    uVar12 = uVar20 - 2;
    if (uVar20 < 2) {
      uVar12 = uVar20;
    }
    if (bVar27 != false) {
      uVar12 = uVar20;
    }
    if (uVar6 < uVar12) {
      for (; uVar6 + 2 <= uVar12; uVar6 = iVar1 + uVar6) {
        iVar1 = 1;
        if ((uVar6 & 3) == 0) {
          FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar13,uVar6,iVar8,2,2,2);
          iVar1 = 4;
        }
      }
    }
  }
  if (uVar14 < uVar22 && bVar25 == false) {
    uVar6 = (uint)((bVar26 ^ 1U) & uVar14 != 0);
    uVar12 = uVar14 - uVar6;
    uVar22 = uVar22 + (bVar27 ^ 1);
    FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar4 + -1,uVar12,iVar16,2,uVar22 - uVar12,iVar9);
    uVar6 = (uVar14 - uVar6) + 2;
    if (bVar26 != false) {
      uVar6 = uVar12;
    }
    uVar14 = uVar22 - 2;
    if (uVar22 < 2) {
      uVar14 = uVar22;
    }
    if (bVar27 != false) {
      uVar14 = uVar22;
    }
    if (uVar6 < uVar14) {
      for (; uVar6 + 2 <= uVar14; uVar6 = iVar13 + uVar6) {
        iVar13 = 1;
        if ((uVar6 & 3) == 0) {
          FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar4 + -1,uVar6,iVar8,2,2,2);
          iVar13 = 4;
        }
      }
    }
  }
  if (uVar23 < uVar17 && bVar26 == false) {
    iVar13 = iVar10 + -1;
    if (iVar10 == 0) {
      iVar13 = 0;
    }
    uVar6 = (uint)(uVar23 != 0 & (bVar24 ^ 1U));
    uVar22 = uVar23 - uVar6;
    uVar17 = uVar17 + bVar18;
    FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar22,iVar13,iVar16,uVar17 - uVar22,2,iVar9);
    uVar6 = (uVar23 - uVar6) + 2;
    if (bVar24 != false) {
      uVar6 = uVar22;
    }
    uVar22 = uVar17 - 2;
    if (uVar17 < 2) {
      uVar22 = uVar17;
    }
    if (bVar25 != false) {
      uVar22 = uVar17;
    }
    if (uVar6 < uVar22) {
      for (; uVar6 + 2 <= uVar22; uVar6 = iVar1 + uVar6) {
        iVar1 = 1;
        if ((uVar6 & 3) == 0) {
          FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar6,iVar13,iVar8,2,2,2);
          iVar1 = 4;
        }
      }
    }
  }
  if (uVar5 < uVar21 && bVar27 == false) {
    uVar6 = (uint)((bVar24 ^ 1U) & uVar5 != 0);
    uVar22 = uVar5 - uVar6;
    uVar21 = uVar21 + bVar18;
    FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar22,iVar19 + -1,iVar16,uVar21 - uVar22,2,iVar9)
    ;
    uVar6 = (uVar5 - uVar6) + 2;
    if (bVar24 != false) {
      uVar6 = uVar22;
    }
    uVar5 = uVar21 - 2;
    if (uVar21 < 2) {
      uVar5 = uVar21;
    }
    if (bVar25 != false) {
      uVar5 = uVar21;
    }
    if (uVar6 < uVar5) {
      for (; uVar6 + 2 <= uVar5; uVar6 = iVar16 + uVar6) {
        iVar16 = 1;
        if ((uVar6 & 3) == 0) {
          FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar6,iVar19 + -1,iVar8,2,2,2);
          iVar16 = 4;
        }
      }
    }
  }
  if (bVar24 == false && bVar26 == false) {
    iVar16 = iVar10 + -1;
    if (iVar10 == 0) {
      iVar16 = 0;
    }
    iVar9 = iVar32 + -1;
    if (iVar32 == 0) {
      iVar9 = 0;
    }
    FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar9,iVar16,iVar8,2,2,2);
    if (bVar26 != false || bVar25 != false) goto LAB_1800e8a51;
LAB_1800e9096:
    iVar16 = iVar10 + -1;
    if (iVar10 == 0) {
      iVar16 = 0;
    }
    FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar4 + -1,iVar16,iVar8,2,2,2);
    if (bVar24 != false || bVar27 != false) goto LAB_1800e8a5a;
LAB_1800e90f7:
    iVar10 = iVar32 + -1;
    if (iVar32 == 0) {
      iVar10 = 0;
    }
    FUN_18010d7d0(param_1,param_2,param_3,param_4,iVar10,iVar19 + -1,iVar8,2,2,2);
    if (bVar25 != false || bVar27 != false) {
      return;
    }
  }
  else {
    if (bVar26 == false && bVar25 == false) goto LAB_1800e9096;
LAB_1800e8a51:
    if (bVar24 == false && bVar27 == false) goto LAB_1800e90f7;
LAB_1800e8a5a:
    if (bVar25 != false || bVar27 != false) {
      return;
    }
  }
  uVar5 = iVar4 - 1;
  uVar34 = 2;
  uVar33 = 2;
  iVar32 = 2;
LAB_1800e91a5:
  FUN_18010d7d0(param_1,param_2,param_3,param_4,uVar5,iVar19 + -1,iVar8,iVar32,uVar33,uVar34);
  return;
}

 (GhidraScript)
=== FUN_1800e92b0 @ 1800e92b0  (size 1781) === (GhidraScript)

void FUN_1800e92b0(undefined8 param_1,undefined4 param_2,undefined4 param_3,longlong param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  uint in_stack_ffffffffffffff10;
  byte local_e0 [4];
  uint local_dc;
  uint local_d8;
  uint local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  undefined8 local_b0;
  ulonglong local_a8;
  longlong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;

  uVar5 = *(uint *)(param_4 + 0x60);
  if (1 < uVar5) {
    uVar4 = 1;
    uVar6 = 0;
    local_d0 = param_2;
    local_cc = param_3;
    local_b0 = param_1;
    do {
      local_80 = (ulonglong)uVar4;
      uVar7 = (uint)uVar6;
      if (uVar7 < 7) {
        bVar3 = (byte)uVar6;
        if ((((*(byte *)(param_4 + 0x65) >> (uVar7 & 0x1f) & 1) != 0) &&
            ((1 << (bVar3 & 0x1f) & (uint)*(byte *)(param_4 + 100)) != 0)) &&
           ((*(byte *)(param_4 + 100) >> (bVar3 & 0x1f) & 2) != 0)) {
          bVar1 = *(byte *)(param_4 + 0x66);
          if (((bVar1 < 0x1d) && ((0x1041c000U >> (bVar1 & 0x1f) & 1) != 0)) ||
             (iVar11 = 3, (byte)(bVar1 - 0x17) < 2)) {
            iVar11 = 4;
          }
          if (iVar11 + 4U < *(uint *)(param_4 + 0xc)) {
            uVar9 = *(uint *)(param_4 + 0x14);
            uVar10 = *(ushort *)(param_4 + 0x18) >> (bVar3 * '\x04' & 0x1f) & 0xf;
            if (3 < uVar7) {
              uVar10 = 0;
            }
            uVar10 = uVar10 + uVar9 * uVar7 + *(int *)(param_4 + 8);
            local_98 = (ulonglong)uVar10;
            local_c8 = *(ushort *)(param_4 + 0x18) >> ((char)uVar4 * '\x04' & 0x1fU) & 0xf;
            if (2 < uVar7) {
              local_c8 = 0;
            }
            local_c8 = local_c8 + uVar9 * uVar4 + *(int *)(param_4 + 8);
            local_c4 = local_c8 - uVar10;
            if (uVar10 <= local_c8 && local_c4 != 0) {
              local_d4 = uVar9 - 2;
              if (uVar9 < 3) {
                local_d4 = uVar9;
              }
              if (local_d4 < 6) {
                local_d4 = 5;
              }
              bVar3 = FUN_180105cd0(param_4,uVar6 & 0xffffffff);
              FUN_180106460(&local_78,param_4,uVar6 & 0xffffffff);
              local_dc = local_70 - iVar11;
              if (local_70 <= local_78 + iVar11) {
                local_dc = local_78;
              }
              local_d8 = local_6c - iVar11;
              if (local_6c <= local_74 + iVar11) {
                local_d8 = local_74;
              }
              if (((bVar1 < 0x1d) && ((0x1041c000U >> (bVar1 & 0x1f) & 1) != 0)) ||
                 (uVar5 = 3, (byte)(bVar1 - 0x17) < 2)) {
                uVar5 = 4;
              }
              uVar4 = local_70 - 1;
              if (local_70 <= local_78) {
                uVar4 = local_78;
              }
              uVar7 = local_6c - 1;
              if (local_6c <= local_74) {
                uVar7 = local_74;
              }
              if (bVar3 == 4) {
                local_dc = ~uVar5 + local_70;
                if (local_dc < local_78) {
                  local_dc = local_78;
                }
                if (local_70 <= uVar5) {
                  local_dc = local_78;
                }
                if (uVar4 <= local_dc) {
                  local_dc = uVar4;
                }
              }
              else if (bVar3 == 2) {
                local_d8 = uVar5 + local_74;
                if (uVar5 + local_74 < local_74) {
                  local_d8 = local_74;
                }
                if (uVar7 <= local_d8) {
                  local_d8 = uVar7;
                }
              }
              else if (bVar3 == 1) {
                local_d8 = ~uVar5 + local_6c;
                if (local_d8 < local_74) {
                  local_d8 = local_74;
                }
                if (local_6c <= uVar5) {
                  local_d8 = local_74;
                }
                local_dc = local_78;
                if (uVar7 <= local_d8) {
                  local_d8 = uVar7;
                }
              }
              else {
                local_dc = uVar5 + local_78;
                if (uVar5 + local_78 < local_78) {
                  local_dc = local_78;
                }
                local_d8 = local_74;
                if (uVar4 <= local_dc) {
                  local_dc = uVar4;
                  local_d8 = local_74;
                }
              }
              local_e0[0] = bVar3;
              FUN_1800e5b40(&local_78,param_4);
              local_a8 = (ulonglong)(iVar11 - 1);
              local_d4 = local_d4 + local_c8;
              local_90 = 0;
              uVar5 = 1;
              local_a0 = param_4;
LAB_1800e9570:
              uVar9 = local_d8;
              uVar7 = local_dc;
              local_88 = (ulonglong)local_e0[0];
              iVar8 = 1;
              uVar4 = (uint)local_98;
              iVar2 = iVar11;
              if (1 < (byte)(local_e0[0] - 1)) {
                iVar8 = iVar11;
                iVar2 = 1;
              }
              param_4 = local_a0;
              if (uVar4 < uVar5 + uVar4) {
                uVar4 = uVar5 + uVar4;
                if ((uVar4 < local_c8) && (local_c8 - uVar4 < 8)) {
                  uVar10 = uVar4 + 1;
                  if (uVar10 <= local_d4 && local_d4 - uVar10 != 0) {
                    FUN_18010ebd0(local_b0,local_d0,local_cc,local_dc,local_d8,uVar10,iVar2,iVar8,
                                  local_d4 - uVar10,in_stack_ffffffffffffff10 & 0xffffff00);
                  }
                }
                in_stack_ffffffffffffff10 = (1 < uVar4) + 1;
                FUN_18010d7d0(local_b0,local_d0,local_cc,&local_78,uVar7,uVar9,uVar4 - (1 < uVar4),
                              iVar2,iVar8,in_stack_ffffffffffffff10);
                param_4 = local_a0;
              }
              local_a0 = param_4;
              if (uVar5 == local_c4) goto LAB_1800e92f8;
              FUN_180106460(&local_c0,param_4,uVar6 & 0xffffffff);
              uVar4 = local_b8 - iVar11;
              if (local_b8 <= local_c0 + iVar11) {
                uVar4 = local_c0;
              }
              uVar10 = local_b4 - iVar11;
              if (local_b4 <= local_bc + iVar11) {
                uVar10 = local_bc;
              }
              switch((int)local_88) {
              case 1:
                uVar7 = uVar9 - 1;
                if (uVar9 == 0) {
                  uVar7 = 0;
                }
                uVar10 = local_bc;
                uVar4 = local_c0;
                if ((int)local_a8 + local_bc < uVar7) break;
LAB_1800e9770:
                uVar7 = (uint)local_98;
                iVar8 = uVar5 + uVar7;
                uVar9 = iVar8 + 1;
                FUN_180106460(&local_c0,param_4,uVar6 & 0xffffffff);
                if (uVar4 < local_c0) {
                  uVar4 = local_c0;
                }
                if (local_b8 - iVar11 <= uVar4) {
                  uVar4 = local_b8 - iVar11;
                }
                if (local_b8 <= local_c0 + iVar11) {
                  uVar4 = local_c0;
                }
                if (uVar10 < local_bc) {
                  uVar10 = local_bc;
                }
                if (local_b4 - iVar11 <= uVar10) {
                  uVar10 = local_b4 - iVar11;
                }
                if (local_b4 <= local_bc + iVar11) {
                  uVar10 = local_bc;
                }
                if (uVar7 < uVar9) {
                  if ((uVar9 < local_c8) && (local_c8 - uVar9 < 8)) {
                    uVar7 = iVar8 + 2;
                    if (uVar7 <= local_d4 && local_d4 - uVar7 != 0) {
                      FUN_18010ebd0(local_b0,local_d0,local_cc,uVar4,uVar10,uVar7,iVar11,iVar11,
                                    local_d4 - uVar7,in_stack_ffffffffffffff10 & 0xffffff00);
                    }
                  }
                  in_stack_ffffffffffffff10 = (1 < uVar9) + 1;
                  FUN_18010d7d0(local_b0,local_d0,local_cc,&local_78,uVar4,uVar10,
                                uVar9 - (1 < uVar9),iVar11,iVar11,in_stack_ffffffffffffff10);
                }
                param_4 = local_a0;
                uVar5 = uVar5 + 1;
                if (uVar5 < local_c4) {
                  FUN_180106460(&local_c0,local_a0,uVar6 & 0xffffffff);
                  uVar4 = local_c0 + iVar11;
                  local_dc = local_b8 - iVar11;
                  if (local_b8 <= uVar4) {
                    local_dc = local_c0;
                  }
                  uVar7 = local_bc + iVar11;
                  uVar9 = local_b4 - iVar11;
                  if (local_b4 <= uVar7) {
                    uVar9 = local_bc;
                  }
                  iVar8 = (int)local_88;
                  local_d8 = uVar9;
                  if (iVar8 == 2) {
                    uVar4 = local_dc - 1;
                    if (local_dc - 1 < local_c0) {
                      uVar4 = local_c0;
                    }
                    bVar12 = local_dc == 0;
                    local_e0[0] = 4;
                    local_dc = uVar4;
                    if (bVar12) {
                      local_dc = local_c0;
                    }
                  }
                  else if (iVar8 == 4) {
                    local_d8 = uVar9 - 1;
                    if (uVar9 - 1 < local_bc) {
                      local_d8 = local_bc;
                    }
                    local_e0[0] = 1;
                    local_dc = local_c0;
                    if (uVar9 == 0) {
                      local_d8 = local_bc;
                    }
                  }
                  else if (iVar8 == 3) {
                    local_e0[0] = 2;
                    if (uVar7 < uVar9) {
                      local_d8 = uVar7;
                    }
                  }
                  else {
                    local_e0[0] = 3;
                    if (uVar4 < local_dc) {
                      local_dc = uVar4;
                    }
                    local_d8 = local_bc;
                  }
                  goto LAB_1800e9722;
                }
LAB_1800e92f8:
                uVar5 = *(uint *)(param_4 + 0x60);
                goto LAB_1800e9310;
              case 2:
                if (uVar10 <= uVar9 + 1) goto LAB_1800e9770;
                break;
              case 3:
                uVar10 = local_bc;
                if (uVar4 <= uVar7 + 1) goto LAB_1800e9770;
                break;
              case 4:
                uVar9 = uVar7 - 1;
                if (uVar7 == 0) {
                  uVar9 = 0;
                }
                uVar4 = local_c0;
                if (uVar9 <= (int)local_a8 + local_c0) goto LAB_1800e9770;
              }
              FUN_1801062f0(param_4,uVar6 & 0xffffffff,local_e0,iVar11);
LAB_1800e9722:
              uVar5 = uVar5 + 1;
              if ((local_c4 < uVar5) ||
                 (uVar4 = (uint)local_90, local_90 = (ulonglong)(uVar4 + 1), 0x7e < uVar4))
              goto LAB_1800e92f8;
              goto LAB_1800e9570;
            }
          }
        }
      }
LAB_1800e9310:
      uVar4 = (int)local_80 + 1;
      uVar6 = local_80;
    } while (uVar4 < uVar5);
  }
  return;
}

 (GhidraScript)
=== FUN_1800e0330 @ 1800e0330  (size 436) === (GhidraScript)

uint * FUN_1800e0330(longlong param_1,uint *param_2,ulonglong param_3,ulonglong param_4,uint param_5
                    )

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;

  uVar5 = *(uint *)(param_1 + 4);
  uVar2 = (param_3 & 0xffffffff) % (ulonglong)(uVar5 << 5);
  uVar3 = (param_4 & 0xffffffff) % (ulonglong)(uVar5 << 5);
  uVar8 = (param_3 >> 5 & 0x7ffffff) % (ulonglong)uVar5;
  uVar4 = (param_4 >> 5 & 0x7ffffff) % (ulonglong)uVar5;
  puVar6 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar4 * 0x90d20 + 0x18 +
                   uVar8 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
  uVar5 = param_5 - *puVar6;
  if (param_5 < *puVar6) {
LAB_1800e03a9:
    FUN_1800e04f0(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    if (uVar5 < (uint)(*(int *)(param_1 + 8) << 5)) {
      lVar1 = *(longlong *)(param_1 + 0x10);
      lVar9 = *(longlong *)(param_1 + 0x18) * lVar1;
      if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar8 * 4 + uVar4 * lVar1 * 4 +
                  (ulonglong)(uVar5 >> 5) * lVar9 * 4) == -1) goto LAB_1800e03a9;
      uVar7 = 0;
      if ((uVar3 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5) &&
           uVar2 < (ulonglong)(lVar1 << 5)) &&
         (uVar7 = 0, (ulonglong)uVar5 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
        uVar8 = (ulonglong)
                *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar2 >> 5) * 4 +
                          lVar1 * (uVar3 >> 5) * 4 + lVar9 * (ulonglong)(uVar5 >> 5) * 4);
        if (uVar8 == 0xffffffff) {
          puVar6 = (uint *)(param_1 + 0xa0);
        }
        else {
          puVar6 = (uint *)(((ulonglong)((uVar5 & 0x1f) << 10) |
                            (ulonglong)(((uint)uVar3 & 0x1f) << 5) |
                            (ulonglong)((uint)uVar2 & 0x1f) | uVar8 << 0xf) * 4 +
                           *(longlong *)(param_1 + 0x28));
        }
        uVar7 = *puVar6;
      }
      if ((500 < param_5) || ((uVar7 >> 0x18 != 0x14 && (uVar7 >> 0x18 != 0)))) {
        *param_2 = uVar7;
        return param_2;
      }
    }
    else if (500 < param_5) {
      *param_2 = 0xff;
      return param_2;
    }
    *param_2 = 0xa0000ff;
  }
  return param_2;
}

 (GhidraScript)
=== FUN_18010f140 @ 18010f140  (size 2647) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18010f140(longlong param_1,ulonglong param_2,ulonglong param_3,float *param_4)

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
  uVar24 = *(uint *)(param_1 + 0x360);
  uVar20 = (ulonglong)uVar24;
  uVar25 = *(uint *)(param_1 + 0x364);
  uVar13 = (ulonglong)uVar25;
  uVar7 = (uint)(local_128 >> 0x20);
  uVar9 = uVar7 >> 4;
  if (uVar7 >> 4 < uVar24) {
    uVar9 = uVar24;
  }
  uVar24 = *(int *)(param_1 + 0x368) - 1;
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
  uVar25 = *(int *)(param_1 + 0x36c) - 1;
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
                              (pbVar10,*(int *)(param_1 + 0x360) - iVar17);
          cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x364);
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
                              (pbVar10,*(int *)(param_1 + 0x364) + iVar22);
          cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x364);
        }
        param_3 = local_140;
        param_2 = local_170;
        uVar15 = uVar27 << 0x24;
        if (uVar27 << 0x24 <= uVar16) {
          uVar15 = uVar16;
        }
        uVar20 = (ulonglong)*(uint *)(param_1 + 0x360);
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
                   ((ulonglong)(iVar17 - *(uint *)(param_1 + 0x360)) +
                   (ulonglong)(uint)((int)uVar27 - (int)uVar13) * 6) * 0x18);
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
      fVar30 = (float)FUN_1801170d0(param_1,&local_148,&local_150,&local_158,local_188);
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
      FUN_180116330(param_1,&local_148,&local_150,local_188);
      auVar33 = ZEXT416((uint)local_1b0);
      if ((local_19c <= fVar43) ||
         (fVar30 = (float)local_188._4_4_, (float)local_188._4_4_ <= DAT_1804e16e8)) {
        if (0.0 < local_1c0) {
          auVar33 = ZEXT416((uint)local_1b4);
          local_19c = local_1c0;
          local_1a0 = local_1a4;
          fVar30 = fStack_180;
          if (DAT_1804e16e8 < fStack_180) goto LAB_18010fa67;
        }
        if (0.0 < local_1c4) {
          auVar33 = ZEXT416((uint)local_1b8);
          local_19c = local_1c4;
          local_1a0 = local_1a8;
          fVar30 = fStack_17c;
          if (DAT_1804e16e8 < fStack_17c) goto LAB_18010fa67;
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
          goto LAB_18010fada;
        }
      }
LAB_18010fa67:
      auVar5 = vminss_avx(ZEXT416((uint)((fVar30 + DAT_1804e4520) * DAT_1804e4530)),auVar36._0_16_);
      fVar30 = auVar40._0_4_ +
               ((auVar5._0_4_ * DAT_1804e4580 + DAT_1804e4510) * local_1a0) / local_19c;
      auVar32._0_4_ = auVar33._0_4_ / local_19c;
      auVar32._4_12_ = auVar33._4_12_;
      auVar33 = vcmpss_avx(ZEXT416((uint)DAT_1804e16e8),auVar32,1);
      auVar33 = vblendvps_avx(ZEXT416((uint)fVar30),ZEXT416((uint)(fVar30 + auVar36._0_4_)),auVar33)
      ;
      local_158 = param_1;
      FUN_180116520(param_2 & 0xffffffff,param_3 & 0xffffffff,auVar33._0_8_,&local_158);
      return;
    }
  }
LAB_18010fada:
  local_188 = (undefined1  [8])param_1;
  FUN_180116520(param_2 & 0xffffffff,param_3 & 0xffffffff);
  return;
}

 (GhidraScript)