=== FUN_1800e8030 @ 1800e8030  (size 1392) ===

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
  undefined1 auVar29 [64];
  undefined1 auVar30 [16];
  undefined1 auVar31 [64];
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
    auVar29 = ZEXT464(DAT_1804e4f54);
    auVar31 = ZEXT1664(ZEXT816(0) << 0x40);
    local_e8 = param_1;
    do {
      local_90 = ~uVar18;
      local_e0 = (uint)(uVar18 >> 5) & 0x7ffffff;
      uVar17 = uVar13;
      do {
        auVar30 = auVar31._0_16_;
        auVar28 = auVar29._0_16_;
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
          auVar29 = ZEXT1664(auVar28);
          auVar31 = ZEXT1664(auVar30);
          FUN_180114e20(&local_f4,&local_d8,uVar18 & 0xffffffff,uVar17,uVar15,pfVar9);
          uVar6 = local_100;
          fVar22 = auVar27._0_4_;
          auVar24 = auVar29._0_16_;
          auVar28 = vminss_avx(auVar24,ZEXT416((uint)(fVar22 * local_f4)));
          auVar23 = auVar31._0_16_;
          auVar26 = vcmpss_avx(ZEXT416((uint)(fVar22 * local_f4)),auVar23,1);
          auVar26 = vandnps_avx(auVar26,auVar28);
          auVar30 = vminss_avx(auVar24,ZEXT416((uint)(fVar22 * local_f0)));
          auVar28 = vcmpss_avx(ZEXT416((uint)(fVar22 * local_f0)),auVar23,1);
          auVar28 = vandnps_avx(auVar28,auVar30);
          auVar24 = vminss_avx(auVar24,ZEXT416((uint)(fVar22 * local_ec)));
          auVar30 = vcmpss_avx(ZEXT416((uint)(fVar22 * local_ec)),auVar23,1);
          auVar30 = vandnps_avx(auVar30,auVar24);
          local_100._4_4_ = SUB84(uVar6,4);
          local_100._0_4_ =
               (float)CONCAT13(uVar7,CONCAT12((char)(int)auVar30._0_4_,
                                              CONCAT11((char)(int)auVar28._0_4_,
                                                       (char)(int)auVar26._0_4_)));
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
          auVar29 = ZEXT1664(auVar28);
          auVar31 = ZEXT1664(auVar30);
          iVar8 = FUN_1801149a0(local_a8,uVar18 & 0xffffffff,uVar17);
          auVar30 = auVar31._0_16_;
          auVar28 = auVar29._0_16_;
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

