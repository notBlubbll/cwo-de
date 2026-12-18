// FUN_1800e8150 @ 1800e8150 size 1587
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_1800e8150(longlong param_1,int param_2,int param_3,longlong param_4,uint *param_5)

{
  uint *puVar1;
  undefined1 auVar2 [32];
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  int iVar8;
  float *pfVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  undefined1 auVar29 [16];
  undefined1 auVar30 [64];
  undefined1 auVar31 [16];
  undefined1 auVar32 [64];
  undefined8 local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  longlong local_f8;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  uint uStack_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  uint local_c8;
  int local_c4;
  undefined1 local_c0;
  undefined7 uStack_bf;
  longlong local_b8;
  uint *local_a8;
  byte *local_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  
  uVar17 = *param_5;
  uVar20 = param_5[10];
  uVar15 = 2;
  if (*(char *)((longlong)param_5 + 0x6a) != ' ') {
    uVar5 = uVar20 - 1;
    uVar15 = 1;
    if ((uVar5 < 0xb) && ((0x7fdU >> (uVar5 & 0x1f) & 1) != 0)) {
      uVar20 = *(uint *)(&DAT_180501638 + (ulonglong)uVar5 * 4);
      uVar15 = *(uint *)(&DAT_180501664 + (ulonglong)uVar5 * 4);
    }
  }
  uVar5 = param_5[1];
  auVar2 = *(undefined1 (*) [32])(param_4 + 0x18);
  local_c0 = auVar2[0x10];
  uStack_bf = auVar2._17_7_;
  local_b8 = auVar2._24_8_;
  local_e8 = 0;
  uStack_d8 = 0;
  fStack_e4 = (float)*(undefined8 *)(param_5 + 0x15);
  fStack_e0 = (float)((ulonglong)*(undefined8 *)(param_5 + 0x15) >> 0x20);
  fStack_dc = (float)param_5[0x17];
  fStack_d4 = (float)*(undefined8 *)(param_5 + 0x15);
  uStack_d0 = (undefined4)((ulonglong)*(undefined8 *)(param_5 + 0x15) >> 0x20);
  fStack_cc = (float)param_5[0x17];
  local_c8 = (uVar20 == 6 || uVar20 == 3) ^ 5;
  local_c4 = param_5[7] + 0x26ad;
  bVar3 = *(byte *)((longlong)param_5 + 0xe1);
  uVar20 = uVar15;
  uVar14 = uVar15;
  if (*(char *)((longlong)param_5 + 0x6a) == ' ') {
    bVar21 = bVar3 == 0x20;
    bVar22 = (char)param_5[0x38] == ' ';
    uVar14 = 0;
    if (*(char *)((longlong)param_5 + 0xe2) != ' ') {
      uVar14 = uVar15;
    }
    if (*(char *)((longlong)param_5 + 0xe3) != ' ') goto LAB_1800e8397;
  }
  else {
    bVar21 = false;
    if ((bVar3 < 0x21) && ((0x111f9c7eaU >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) != 0)) {
      bVar21 = param_5[4] + param_5[2] <= param_5[0x28];
    }
    if ((((ulonglong)*(byte *)((longlong)param_5 + 0xe2) < 0x21) &&
        ((0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe2) & 0x3f) & 1) != 0)) &&
       (uVar14 = 0, param_5[0x29] < param_5[4] + param_5[2])) {
      uVar14 = uVar15;
    }
    bVar22 = false;
    if (((ulonglong)(byte)param_5[0x38] < 0x21) &&
       (bVar22 = false, (0x111f9c7eaU >> ((ulonglong)(byte)param_5[0x38] & 0x3f) & 1) != 0)) {
      bVar22 = param_5[4] + param_5[2] <= param_5[0x26];
    }
    if (((0x20 < (ulonglong)*(byte *)((longlong)param_5 + 0xe3)) ||
        ((0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe3) & 0x3f) & 1) == 0)) ||
       (param_5[0x2b] < param_5[4] + param_5[2])) goto LAB_1800e8397;
  }
  uVar20 = 0;
LAB_1800e8397:
  local_a0 = (byte *)((longlong)param_5 + 0xe2);
  local_a8 = param_5 + 0x29;
  uVar18 = uVar17 - uVar15;
  if (uVar17 < uVar15) {
    uVar18 = 0;
  }
  if (bVar21) {
    uVar18 = uVar17;
  }
  uVar12 = uVar5 - uVar15;
  if (uVar5 < uVar15) {
    uVar12 = 0;
  }
  if (bVar22) {
    uVar12 = uVar5;
  }
  uVar14 = param_5[3] + uVar17 + uVar14;
  if ((uVar18 < uVar14) && (uVar20 = uVar5 + param_5[3] + uVar20, uVar12 < uVar20)) {
    local_88 = (ulonglong)(uint)(param_3 * 0x20);
    local_ec = param_3 * 0x20 + 0x20;
    local_80 = (ulonglong)(param_2 * 0x20 + 0x20);
    uVar19 = (ulonglong)uVar18;
    local_98 = (ulonglong)uVar14;
    auVar28 = ZEXT464(DAT_1804fb6e8);
    auVar30 = ZEXT464(DAT_1804fef74);
    auVar32 = ZEXT1664(ZEXT816(0) << 0x40);
    local_f8 = param_1;
    do {
      local_90 = ~uVar19;
      local_f0 = (uint)(uVar19 >> 5) & 0x7ffffff;
      uVar17 = uVar12;
      do {
        auVar31 = auVar32._0_16_;
        auVar29 = auVar30._0_16_;
        auVar27 = auVar28._0_16_;
        uVar15 = param_5[4] + param_5[2];
        uVar16 = (ulonglong)uVar15;
        if ((*(char *)((longlong)param_5 + 0x6a) != ' ') &&
           ((0xb < param_5[10] || ((0xd20U >> (param_5[10] & 0x1f) & 1) == 0)))) {
          bVar22 = true;
          bVar21 = true;
          if (((ulonglong)*(byte *)((longlong)param_5 + 0xe1) < 0x21) &&
             (bVar21 = true,
             (0x111f9c7eaU >> ((ulonglong)*(byte *)((longlong)param_5 + 0xe1) & 0x3f) & 1) != 0)) {
            bVar21 = param_5[0x28] < uVar15;
          }
          if (((ulonglong)*local_a0 < 0x21) &&
             ((0x111f9c7eaU >> ((ulonglong)*local_a0 & 0x3f) & 1) != 0)) {
            bVar22 = *local_a8 < uVar15;
          }
          uVar11 = (ulonglong)*param_5;
          uVar13 = (ulonglong)(param_5[3] >> 1);
          if (uVar19 < uVar13 + uVar11) {
            lVar10 = uVar19 - uVar11;
            if (!(bool)(bVar21 | uVar19 < uVar11)) {
LAB_1800e870c:
              lVar10 = uVar13 - 1;
            }
          }
          else {
            uVar11 = param_5[3] + uVar11;
            if (!(bool)(bVar22 | uVar11 <= uVar19)) goto LAB_1800e870c;
            lVar10 = uVar11 + local_90;
          }
          uVar13 = (ulonglong)(param_5[8] + (uint)(param_5[8] == 0));
          uVar11 = lVar10 - (lVar10 >> 0x3f & uVar13 - 1);
          if (uVar11 >> 0x20 == 0) {
            uVar16 = uVar16 + (uVar11 & 0xffffffff) / uVar13;
          }
          else {
            uVar16 = uVar16 + (longlong)uVar11 / (longlong)uVar13;
            if ((longlong)uVar16 < 0) {
              uVar16 = 0xffffffffffffffff;
            }
          }
        }
        uVar15 = (int)uVar16 + 1;
        if (local_b8 == 0) {
LAB_1800e84bc:
          uVar7 = local_c0;
          if ((uStack_d8 - local_e8 == 0) || (uVar15 < local_e8 || uVar15 - local_e8 == 0)) {
            pfVar9 = &fStack_e4;
          }
          else if (uVar15 < uStack_d8) {
            fVar23 = (float)(uVar15 - local_e8) / (float)(uStack_d8 - local_e8);
            local_108 = fStack_dc + fVar23 * (fStack_cc - fStack_dc);
            auVar25._4_4_ = uStack_d0;
            auVar25._0_4_ = fStack_d4;
            auVar25._8_8_ = 0;
            auVar26._4_4_ = fStack_e0;
            auVar26._0_4_ = fStack_e4;
            auVar26._8_8_ = 0;
            auVar25 = vsubps_avx(auVar25,auVar26);
            auVar24._0_4_ = fStack_e4 + fVar23 * auVar25._0_4_;
            auVar24._4_4_ = fStack_e0 + fVar23 * auVar25._4_4_;
            auVar24._8_4_ = fVar23 * auVar25._8_4_ + 0.0;
            auVar24._12_4_ = fVar23 * auVar25._12_4_ + 0.0;
            local_110 = vmovlps_avx(auVar24);
            pfVar9 = (float *)&local_110;
          }
          else {
            pfVar9 = &fStack_d4;
          }
          auVar28 = ZEXT1664(auVar27);
          auVar30 = ZEXT1664(auVar29);
          auVar32 = ZEXT1664(auVar31);
          FUN_180117ad0(&local_104,&local_e8,uVar19 & 0xffffffff,uVar17,uVar15,pfVar9);
          uVar6 = local_110;
          fVar23 = auVar28._0_4_;
          auVar25 = auVar30._0_16_;
          auVar29 = vminss_avx(auVar25,ZEXT416((uint)(fVar23 * local_104)));
          auVar24 = auVar32._0_16_;
          auVar27 = vcmpss_avx(ZEXT416((uint)(fVar23 * local_104)),auVar24,1);
          auVar27 = vandnps_avx(auVar27,auVar29);
          auVar31 = vminss_avx(auVar25,ZEXT416((uint)(fVar23 * local_100)));
          auVar29 = vcmpss_avx(ZEXT416((uint)(fVar23 * local_100)),auVar24,1);
          auVar29 = vandnps_avx(auVar29,auVar31);
          auVar25 = vminss_avx(auVar25,ZEXT416((uint)(fVar23 * local_fc)));
          auVar31 = vcmpss_avx(ZEXT416((uint)(fVar23 * local_fc)),auVar24,1);
          auVar31 = vandnps_avx(auVar31,auVar25);
          local_110._4_4_ = SUB84(uVar6,4);
          local_110._0_4_ =
               (float)CONCAT13(uVar7,CONCAT12((char)(int)auVar31._0_4_,
                                              CONCAT11((char)(int)auVar29._0_4_,
                                                       (char)(int)auVar27._0_4_)));
          if ((((((uint)(param_2 * 0x20) <= uVar19) && (uVar17 < local_ec)) && (uVar19 < local_80))
              && (((uint)local_88 <= uVar17 &&
                  (puVar1 = (uint *)(((ulonglong)(uVar17 >> 5) % (ulonglong)*(uint *)(local_f8 + 4))
                                     * *(longlong *)(local_f8 + 0xb8) * 0x90d20 + 0x18 +
                                    ((ulonglong)local_f0 % (ulonglong)*(uint *)(local_f8 + 4)) *
                                    0x90d20 + *(longlong *)(local_f8 + 0xb0)), *puVar1 <= uVar15))))
             && (uVar15 - *puVar1 < (uint)(*(int *)(local_f8 + 8) << 5))) {
            FUN_1801143a0(local_f8,uVar19 & 0xffffffff,uVar17,uVar15,&local_110);
          }
        }
        else {
          uVar4 = *(ushort *)(local_b8 + 2);
          auVar28 = ZEXT1664(auVar27);
          auVar30 = ZEXT1664(auVar29);
          auVar32 = ZEXT1664(auVar31);
          iVar8 = FUN_180117650(local_b8,uVar19 & 0xffffffff,uVar17);
          auVar31 = auVar32._0_16_;
          auVar29 = auVar30._0_16_;
          auVar27 = auVar28._0_16_;
          if ((longlong)(ulonglong)uVar15 <= (longlong)((longlong)iVar8 + (ulonglong)uVar4))
          goto LAB_1800e84bc;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar20);
      uVar19 = uVar19 + 1;
    } while (uVar19 < local_98);
  }
  return;
}


