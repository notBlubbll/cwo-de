// FUN_180488440 @ 180488440 size 3244
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_180488440(longlong param_1,int param_2,int param_3,uint *param_4,uint param_5,uint param_6,
                  int param_7,float param_8,float param_9,uint param_10)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  longlong lVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [64];
  undefined1 auVar30 [64];
  undefined1 auVar31 [16];
  undefined1 auVar32 [64];
  float fVar33;
  float fVar34;
  undefined1 in_ZMM10 [64];
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 in_ZMM14 [64];
  float fVar38;
  undefined1 in_ZMM15 [64];
  undefined1 local_1b4;
  undefined1 local_1b3;
  undefined1 local_1b2;
  undefined1 local_1b1;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  ulonglong local_198;
  uint local_190;
  int local_18c;
  ulonglong local_188;
  ulonglong local_180;
  ulonglong local_178;
  longlong local_170;
  float local_164;
  int local_160;
  uint local_15c;
  undefined8 local_158;
  uint *local_150;
  uint *local_148;
  uint *local_140;
  uint *local_138;
  uint *local_130;
  uint *local_128;
  ulonglong local_120;
  longlong local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined1 local_a8 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  
  local_58 = in_ZMM15._0_16_;
  local_68 = in_ZMM14._0_16_;
  local_a8 = in_ZMM10._0_16_;
  if (param_10 != 0) {
    local_164 = (float)(param_10 - 1);
    local_100 = (ulonglong)(param_5 + 2);
    local_108 = (ulonglong)(param_6 + 2);
    local_f8 = (ulonglong)param_5;
    uVar20 = (ulonglong)(uint)(param_2 * 0x20);
    local_178 = (ulonglong)(uint)(param_3 * 0x20);
    local_180 = (ulonglong)(param_2 * 0x20 + 0x20);
    local_188 = (ulonglong)(param_3 * 0x20 + 0x20);
    local_118 = param_1 + 0x10;
    local_128 = (uint *)(param_1 + 0xa0);
    uVar8 = 0;
    auVar29 = ZEXT464(DAT_1804fe6a4);
    auVar30 = ZEXT464(DAT_1804fef74);
    auVar32 = ZEXT1664(ZEXT816(0) << 0x40);
    fVar24 = DAT_1804fe760;
    fVar35 = DAT_1804fb6e8;
    local_198 = uVar20;
    do {
      local_120 = (ulonglong)uVar8;
      auVar37 = vmaxss_avx(ZEXT416((uint)DAT_1804fb290),
                           ZEXT416((uint)((DAT_1804fb290 - (float)local_120 / local_164) * param_8 +
                                         ((float)local_120 / local_164) * param_9)));
      fVar22 = auVar37._0_4_;
      uVar4 = (uint)(longlong)fVar22;
      uVar10 = param_5 + ~uVar4;
      local_15c = (int)local_100 + uVar4;
      if (uVar10 < local_15c) {
        uVar9 = ~uVar4 + param_6;
        if (uVar9 < (int)local_108 + uVar4) {
          uVar8 = uVar8 + param_7;
          uVar14 = (uVar8 >> 0x10 ^ uVar8 ^ 0x3d) * 9;
          uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
          fVar33 = fVar22 * fVar22;
          fVar22 = (fVar22 + DAT_1804fb3c0) * (fVar22 + DAT_1804fb3c0);
          local_f0 = (ulonglong)uVar9;
          uVar19 = (ulonglong)uVar10;
          local_110 = (ulonglong)(uVar14 >> 0xf ^ uVar14);
          local_160 = uVar4 * 2 + 3;
          do {
            fVar36 = fVar35 + (float)(longlong)(uVar19 - local_f8);
            uVar4 = (uint)uVar19;
            local_18c = uVar4 + 0x4d2;
            local_1b0 = (uint)(uVar19 >> 5) & 0x7ffffff;
            local_190 = uVar4 & 0xffffffe0;
            fVar36 = fVar36 * fVar36;
            uVar18 = local_f0;
            iVar12 = local_160;
            do {
              fVar34 = fVar35 + (float)(longlong)(uVar18 - param_6);
              fVar34 = fVar36 + fVar34 * fVar34;
              if (fVar34 <= fVar33) {
                uVar10 = (uint)uVar18;
                fVar38 = auVar29._0_4_;
                uVar21 = uVar20;
                if (fVar22 <= fVar34) {
                  if ((param_4[8] == 1) &&
                     (uVar9 = (int)local_110 + uVar10, uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9,
                     uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d,
                     uVar9 = (uVar9 >> 0xf ^ uVar9) + local_18c,
                     uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9,
                     uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d, auVar37._4_4_ = (float)DAT_1804fe6a4
                     , auVar37._0_4_ = (float)DAT_1804fe6a4, auVar37._8_4_ = (float)DAT_1804fe6a4,
                     auVar37._12_4_ = (float)DAT_1804fe6a4, ((uVar9 >> 0xf ^ uVar9) & 7) == 0)) {
joined_r0x000180488d57:
                    if (uVar19 < uVar20) goto LAB_180488d60;
LAB_180488b25:
                    if ((local_188 <= uVar18 || local_180 <= uVar19) || uVar18 < local_178)
                    goto LAB_180488d60;
                    uVar9 = *(uint *)(param_1 + 4);
                    uVar20 = (uVar18 >> 5 & 0x7ffffff) % (ulonglong)uVar9;
                    puVar5 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar20 * 0x90d20 + 0x18 +
                                     ((ulonglong)local_1b0 % (ulonglong)uVar9) * 0x90d20 +
                                     *(longlong *)(param_1 + 0xb0));
                    uVar14 = uVar8 - *puVar5;
                    if ((uVar8 < *puVar5) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar14))
                    goto LAB_180488d60;
                    lVar11 = *(longlong *)(param_1 + 0x30);
                    lVar6 = *(longlong *)(param_1 + 0x10);
                    lVar15 = *(longlong *)(param_1 + 0x18) * lVar6;
                    if (*(int *)(lVar11 + ((ulonglong)local_1b0 % (ulonglong)uVar9) * 4 +
                                 uVar20 * lVar6 * 4 + (ulonglong)(uVar14 >> 5) * lVar15 * 4) == -1)
                    {
                      FUN_1800e05e0(param_1,&local_158,uVar19 & 0xffffffff,uVar18 & 0xffffffff,uVar8
                                   );
                      fVar24 = DAT_1804fe760;
                      bVar3 = local_158._2_1_;
                      bVar13 = local_158._3_1_;
                    }
                    else {
                      uVar17 = 0;
                      uVar20 = (uVar18 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                      uVar21 = (uVar19 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                      if (((uVar20 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                          (uVar21 < (ulonglong)(lVar6 << 5))) &&
                         (uVar17 = 0,
                         (ulonglong)uVar14 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                        uVar16 = (ulonglong)
                                 *(uint *)(lVar11 + (uVar21 >> 5) * 4 + (uVar20 >> 5) * lVar6 * 4 +
                                          lVar15 * (ulonglong)(uVar14 >> 5) * 4);
                        puVar5 = local_128;
                        if (uVar16 != 0xffffffff) {
                          puVar5 = (uint *)(((ulonglong)((uVar14 & 0x1f) << 10) |
                                            (ulonglong)(((uint)uVar20 & 0x1f) << 5) |
                                            (ulonglong)((uint)uVar21 & 0x1f) | uVar16 << 0xf) * 4 +
                                           *(longlong *)(param_1 + 0x28));
                        }
                        uVar17 = *puVar5;
                      }
                      bVar7 = (byte)(uVar17 >> 0x18);
                      local_170 = lVar11;
                      if (uVar8 < 0x1f5) {
                        bVar3 = 0;
                        bVar13 = 10;
                        if ((bVar7 == 0) || (bVar3 = 0, uVar17 >> 0x18 == 0x14)) goto LAB_180489082;
                      }
                      bVar3 = (byte)(uVar17 >> 0x10);
                      bVar13 = bVar7;
                    }
LAB_180489082:
                    bVar3 = bVar3 & 1;
                    uVar20 = local_198;
                    uVar21 = local_198;
                    if (bVar13 == 0x14) goto LAB_180488729;
                  }
                  else {
                    uVar9 = *param_4;
                    uVar14 = param_4[4] - uVar9;
                    if ((uVar14 == 0) || (uVar8 < uVar9 || uVar8 - uVar9 == 0)) {
                      auVar37._8_8_ = 0;
                      auVar37._0_8_ = *(ulonglong *)(param_4 + 1);
                      fVar38 = (float)param_4[3];
                      goto joined_r0x000180488d57;
                    }
                    if (param_4[4] <= uVar8) {
                      fVar38 = (float)param_4[7];
                      auVar37 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                      goto joined_r0x000180488d57;
                    }
                    fVar24 = (float)(uVar8 - uVar9) / (float)uVar14;
                    uVar16 = *(ulonglong *)(param_4 + 1);
                    auVar28._8_8_ = 0;
                    auVar28._0_8_ = uVar16;
                    auVar37 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                    auVar28 = vsubps_avx(auVar37,auVar28);
                    auVar37._0_4_ = (float)uVar16 + fVar24 * auVar28._0_4_;
                    auVar37._4_4_ = (float)(uVar16 >> 0x20) + fVar24 * auVar28._4_4_;
                    auVar37._8_4_ = fVar24 * auVar28._8_4_ + 0.0;
                    auVar37._12_4_ = fVar24 * auVar28._12_4_ + 0.0;
                    fVar38 = (float)param_4[3] + fVar24 * ((float)param_4[7] - (float)param_4[3]);
                    fVar24 = DAT_1804fe760;
                    if (uVar20 <= uVar19) goto LAB_180488b25;
LAB_180488d60:
                    bVar3 = 0;
                    bVar13 = 0;
                  }
                  uVar20 = uVar21;
                  if ((bVar13 < 2 & bVar3) != 0) goto LAB_180488729;
                  auVar23._0_4_ = auVar37._0_4_ * DAT_1804fb6e8;
                  auVar23._4_4_ = auVar37._4_4_ * DAT_1804fb6e8;
                  auVar23._8_4_ = auVar37._8_4_ * DAT_1804fb6e8;
                  auVar23._12_4_ = auVar37._12_4_ * DAT_1804fb6e8;
                  auVar26._4_4_ = DAT_1804fef74;
                  auVar26._0_4_ = DAT_1804fef74;
                  auVar26._8_4_ = DAT_1804fef74;
                  auVar26._12_4_ = DAT_1804fef74;
                  auVar37 = vcmpps_avx(auVar26,auVar23,1);
                  auVar37 = vshufps_avx(auVar37,auVar37,0x50);
                  uVar9 = vmovmskpd_avx(auVar37);
                  auVar37 = auVar30._0_16_;
                  if ((uVar9 & 1) == 0) {
                    auVar37 = auVar23;
                  }
                  auVar28 = vmovshdup_avx(auVar23);
                  auVar26 = auVar30._0_16_;
                  if ((uVar9 & 2) == 0) {
                    auVar26 = auVar28;
                  }
                  fVar38 = fVar38 * fVar35;
                }
                else {
                  auVar37 = vsqrtss_avx(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
                  fVar34 = (float)((uint)(longlong)auVar37._0_4_ & 1) * fVar24 + DAT_1804fef78;
                  if ((param_4[8] == 1) &&
                     (uVar9 = (int)local_110 + uVar10, uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9,
                     uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d,
                     uVar9 = (uVar9 >> 0xf ^ uVar9) + local_18c,
                     uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9,
                     uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d, auVar31._4_4_ = (float)DAT_1804fe6a4
                     , auVar31._0_4_ = (float)DAT_1804fe6a4, auVar31._8_4_ = (float)DAT_1804fe6a4,
                     auVar31._12_4_ = (float)DAT_1804fe6a4, ((uVar9 >> 0xf ^ uVar9) & 7) == 0)) {
joined_r0x000180488cc6:
                    if (uVar19 < uVar20) goto LAB_180488cd0;
LAB_180488980:
                    if ((local_188 <= uVar18 || local_180 <= uVar19) || uVar18 < local_178)
                    goto LAB_180488cd0;
                    uVar9 = *(uint *)(param_1 + 4);
                    uVar20 = (uVar18 >> 5 & 0x7ffffff) % (ulonglong)uVar9;
                    puVar5 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar20 * 0x90d20 + 0x18 +
                                     ((ulonglong)local_1b0 % (ulonglong)uVar9) * 0x90d20 +
                                     *(longlong *)(param_1 + 0xb0));
                    uVar14 = uVar8 - *puVar5;
                    if ((uVar8 < *puVar5) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar14))
                    goto LAB_180488cd0;
                    lVar11 = *(longlong *)(param_1 + 0x30);
                    lVar6 = *(longlong *)(param_1 + 0x10);
                    lVar15 = *(longlong *)(param_1 + 0x18) * lVar6;
                    if (*(int *)(lVar11 + ((ulonglong)local_1b0 % (ulonglong)uVar9) * 4 +
                                 uVar20 * lVar6 * 4 + (ulonglong)(uVar14 >> 5) * lVar15 * 4) == -1)
                    {
                      FUN_1800e05e0(param_1,&local_158,uVar19 & 0xffffffff,uVar18 & 0xffffffff,uVar8
                                   );
                      fVar24 = DAT_1804fe760;
                      bVar3 = local_158._2_1_;
                      bVar13 = local_158._3_1_;
                    }
                    else {
                      uVar17 = 0;
                      uVar20 = (uVar18 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                      uVar21 = (uVar19 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                      if (((uVar20 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                          (uVar21 < (ulonglong)(lVar6 << 5))) &&
                         (uVar17 = 0,
                         (ulonglong)uVar14 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                        uVar16 = (ulonglong)
                                 *(uint *)(lVar11 + (uVar21 >> 5) * 4 + (uVar20 >> 5) * lVar6 * 4 +
                                          lVar15 * (ulonglong)(uVar14 >> 5) * 4);
                        puVar5 = local_128;
                        if (uVar16 != 0xffffffff) {
                          puVar5 = (uint *)(((ulonglong)((uVar14 & 0x1f) << 10) |
                                            (ulonglong)(((uint)uVar20 & 0x1f) << 5) |
                                            (ulonglong)((uint)uVar21 & 0x1f) | uVar16 << 0xf) * 4 +
                                           *(longlong *)(param_1 + 0x28));
                        }
                        uVar17 = *puVar5;
                      }
                      bVar7 = (byte)(uVar17 >> 0x18);
                      local_170 = lVar11;
                      if (uVar8 < 0x1f5) {
                        bVar3 = 0;
                        bVar13 = 10;
                        if ((bVar7 == 0) || (bVar3 = 0, uVar17 >> 0x18 == 0x14)) goto LAB_180489038;
                      }
                      bVar3 = (byte)(uVar17 >> 0x10);
                      bVar13 = bVar7;
                    }
LAB_180489038:
                    bVar3 = bVar3 & 1;
                    uVar21 = local_198;
                    uVar20 = local_198;
                    if (bVar13 == 0x14) goto LAB_180488729;
                  }
                  else {
                    uVar9 = *param_4;
                    uVar14 = param_4[4] - uVar9;
                    if ((uVar14 == 0) || (uVar8 < uVar9 || uVar8 - uVar9 == 0)) {
                      auVar31._8_8_ = 0;
                      auVar31._0_8_ = *(ulonglong *)(param_4 + 1);
                      fVar38 = (float)param_4[3];
                      goto joined_r0x000180488cc6;
                    }
                    if (param_4[4] <= uVar8) {
                      fVar38 = (float)param_4[7];
                      auVar31 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                      goto joined_r0x000180488cc6;
                    }
                    fVar24 = (float)(uVar8 - uVar9) / (float)uVar14;
                    uVar16 = *(ulonglong *)(param_4 + 1);
                    auVar27._8_8_ = 0;
                    auVar27._0_8_ = uVar16;
                    auVar37 = vinsertps_avx(ZEXT416(param_4[5]),ZEXT416(param_4[6]),0x10);
                    auVar37 = vsubps_avx(auVar37,auVar27);
                    auVar31._0_4_ = (float)uVar16 + fVar24 * auVar37._0_4_;
                    auVar31._4_4_ = (float)(uVar16 >> 0x20) + fVar24 * auVar37._4_4_;
                    auVar31._8_4_ = fVar24 * auVar37._8_4_ + 0.0;
                    auVar31._12_4_ = fVar24 * auVar37._12_4_ + 0.0;
                    fVar38 = (float)param_4[3] + fVar24 * ((float)param_4[7] - (float)param_4[3]);
                    fVar24 = DAT_1804fe760;
                    if (uVar20 <= uVar19) goto LAB_180488980;
LAB_180488cd0:
                    bVar3 = 0;
                    bVar13 = 0;
                  }
                  uVar20 = uVar21;
                  if ((bVar13 < 2 & bVar3) != 0) goto LAB_180488729;
                  auVar23._0_4_ = auVar31._0_4_ * fVar34 * DAT_1804fb6e8;
                  auVar23._4_4_ = auVar31._4_4_ * fVar34 * DAT_1804fb6e8;
                  auVar23._8_4_ = auVar31._8_4_ * fVar34 * DAT_1804fb6e8;
                  auVar23._12_4_ = auVar31._12_4_ * fVar34 * DAT_1804fb6e8;
                  auVar25._4_4_ = DAT_1804fef74;
                  auVar25._0_4_ = DAT_1804fef74;
                  auVar25._8_4_ = DAT_1804fef74;
                  auVar25._12_4_ = DAT_1804fef74;
                  auVar37 = vcmpps_avx(auVar25,auVar23,1);
                  auVar37 = vshufps_avx(auVar37,auVar37,0x50);
                  uVar9 = vmovmskpd_avx(auVar37);
                  auVar37 = auVar30._0_16_;
                  if ((uVar9 & 1) == 0) {
                    auVar37 = auVar23;
                  }
                  auVar28 = vmovshdup_avx(auVar23);
                  auVar26 = auVar30._0_16_;
                  if ((uVar9 & 2) == 0) {
                    auVar26 = auVar28;
                  }
                  fVar38 = fVar35 * fVar34 * fVar38;
                }
                auVar31 = auVar32._0_16_;
                auVar23 = vcmpss_avx(auVar23,auVar31,1);
                auVar37 = vandnps_avx(auVar23,auVar37);
                auVar28 = vcmpss_avx(auVar28,auVar31,1);
                auVar28 = vandnps_avx(auVar28,auVar26);
                auVar26 = vminss_avx(auVar30._0_16_,ZEXT416((uint)fVar38));
                auVar23 = vcmpss_avx(ZEXT416((uint)fVar38),auVar31,1);
                auVar23 = vandnps_avx(auVar23,auVar26);
                local_1b4 = (undefined1)(int)auVar37._0_4_;
                local_1b3 = (undefined1)(int)auVar28._0_4_;
                local_1b2 = (undefined1)(int)auVar23._0_4_;
                local_1b1 = 8;
                uVar20 = local_198;
                if ((uVar21 <= uVar19) &&
                   ((uVar18 < local_188 && uVar19 < local_180) && local_178 <= uVar18)) {
                  uVar9 = *(uint *)(param_1 + 4);
                  uVar21 = (uVar18 >> 5 & 0x7ffffff) % (ulonglong)uVar9;
                  lVar11 = ((ulonglong)local_1b0 % (ulonglong)uVar9) * 0x90d20;
                  uVar14 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar21 * 0x90d20 + 0x18 +
                                    *(longlong *)(param_1 + 0xb0) + lVar11);
                  if ((uVar14 <= uVar8) && (uVar8 - uVar14 < (uint)(*(int *)(param_1 + 8) << 5))) {
                    uVar20 = (uVar19 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                    uVar16 = (uVar18 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                    local_19c = local_190;
                    local_1a0 = uVar10 & 0xffffffe0;
                    local_1a4 = (uint)uVar20 & 0xffffffe0;
                    local_1a8 = (uint)uVar16 & 0xffffffe0;
                    local_150 = &local_19c;
                    local_148 = &local_1a4;
                    local_140 = &local_1a0;
                    local_138 = &local_1a8;
                    local_130 = &local_1ac;
                    local_1ac = uVar14;
                    local_158 = param_1;
                    cVar2 = FUN_180114510(local_118,uVar20,uVar16,uVar8 - uVar14,&local_1b4,
                                          &local_158);
                    uVar20 = local_198;
                    fVar24 = DAT_1804fe760;
                    if (cVar2 == '\0') {
                      lVar11 = lVar11 + *(longlong *)(param_1 + 0xb0);
                      lVar6 = uVar21 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                      iVar1 = *(int *)(lVar6 + 0x1c + lVar11);
                      *(int *)(lVar6 + 0x1c + lVar11) = iVar1 + 1;
                      fVar24 = DAT_1804fe760;
                      if (iVar1 == 0) {
                        lVar11 = lVar11 + lVar6;
                        *(uint *)(lVar11 + 0x20) = uVar4;
                        *(uint *)(lVar11 + 0x24) = uVar10;
                        *(uint *)(lVar11 + 0x28) = uVar8;
                        fVar24 = DAT_1804fe760;
                      }
                    }
                  }
                }
              }
LAB_180488729:
              uVar18 = uVar18 + 1;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
            uVar19 = uVar19 + 1;
          } while (local_15c != (uint)uVar19);
        }
      }
      uVar8 = (int)local_120 + 1;
    } while (uVar8 != param_10);
  }
  return;
}


