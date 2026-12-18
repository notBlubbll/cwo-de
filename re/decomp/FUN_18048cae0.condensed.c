// FUN_18048cae0 @ 18048cae0 size 5667
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18048cae0(longlong param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                  uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                  undefined4 param_11,undefined4 param_12)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint *puVar12;
  longlong lVar13;
  byte bVar14;
  bool bVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  float fVar21;
  undefined4 uVar22;
  byte bVar23;
  uint uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  longlong lVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar37;
  int iVar38;
  double dVar39;
  undefined1 auVar40 [16];
  int iVar42;
  undefined1 auVar41 [64];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [64];
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [64];
  double dVar58;
  undefined1 auVar59 [64];
  undefined1 local_254;
  undefined1 local_253;
  undefined1 local_252;
  undefined1 local_251;
  longlong local_250;
  ulonglong local_248;
  longlong local_240;
  uint local_238;
  uint local_234;
  ulonglong local_230;
  uint local_228;
  float local_224;
  uint local_220;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint *local_208;
  ulonglong local_200;
  ulonglong local_1f8;
  uint local_1ec;
  double local_1e8;
  double local_1e0;
  undefined8 local_1d8;
  uint *local_1d0;
  uint *local_1c8;
  uint *local_1c0;
  uint *local_1b8;
  uint *local_1b0;
  ulonglong local_1a8;
  longlong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  uint *local_188;
  longlong local_180;
  ulonglong local_178;
  ulonglong local_170;
  int local_168;
  int local_164;
  uint local_160;
  float local_15c;
  uint local_158;
  int local_154;
  float local_150;
  int local_14c;
  uint local_148;
  uint local_144;
  float local_140;
  float local_13c;
  ulonglong local_138;
  float local_130;
  ulonglong local_128;
  float local_120;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  
  uVar17 = 0;
  uVar25 = 8;
  if (8 < (uint)(longlong)((float)param_8 * DAT_1804fe6cc)) {
    uVar25 = (longlong)((float)param_8 * DAT_1804fe6cc) & 0xffffffff;
  }
  FUN_180484000(param_4,param_5,&local_128,&local_138,param_9,param_10,param_11,param_12);
  iVar38 = (int)uVar25;
  local_1ec = param_6 + iVar38;
  uVar6 = param_4 * 0x165667b1 + param_5 * 0x27d4eb2f + 0xdb45b595;
  uVar7 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
  uVar7 = uVar7 >> 0x10 ^ uVar7;
  uVar6 = param_6 * 0x165667b1 + iVar38 * 0x27d4eb2f + 0xbbb25b24;
  uVar8 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
  uVar8 = uVar8 >> 0x10 ^ uVar8;
  uVar6 = uVar8 + uVar7;
  uVar9 = (uVar6 >> 0x10 ^ uVar6 ^ 0x3d) * 9;
  uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
  local_150 = ((float)((uVar9 >> 0xf ^ uVar9) % 1000000) / DAT_1804fb780) * DAT_18051f580;
  fVar30 = sinf(local_150);
  fVar31 = cosf(local_150);
  local_1e0 = (double)param_4;
  local_1a0 = CONCAT44(local_1a0._4_4_,uVar8 + uVar7 + 2);
  local_1e8 = (double)param_5;
  local_250 = param_1;
  local_1a8 = (ulonglong)uVar6;
  local_168 = param_2;
  local_164 = param_3;
  if (iVar38 < -2) {
    local_1f8 = (ulonglong)(uint)(param_2 * 0x20);
    local_200 = (ulonglong)(uint)(param_3 * 0x20);
    local_238 = param_2 * 0x20 + 0x20;
    local_234 = param_3 * 0x20 + 0x20;
    local_230 = (ulonglong)param_6;
    dVar55 = local_1e8;
    dVar54 = local_1e0;
  }
  else {
    auVar46 = vmaxss_avx(ZEXT416((uint)((float)param_7 * DAT_1804fe518)),
                         ZEXT416((uint)DAT_1804fb290));
    auVar50 = ZEXT1664(auVar46);
    uVar6 = (uVar6 + 1 >> 0x10 ^ uVar6 + 1 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    fVar37 = (float)((uVar6 >> 0xf ^ uVar6) % 1000000) / DAT_1804fb780;
    local_224 = (float)(iVar38 - 1);
    dVar51 = (double)param_7;
    dVar52 = (double)(fVar37 * fVar31);
    dVar53 = (double)(fVar37 * fVar30);
    local_198 = CONCAT44(local_198._4_4_,(float)uVar25);
    local_1f8 = (ulonglong)(uint)(param_2 * 0x20);
    local_200 = (ulonglong)(uint)(param_3 * 0x20);
    local_238 = param_2 * 0x20 + 0x20;
    local_234 = param_3 * 0x20 + 0x20;
    local_180 = param_1 + 0x10;
    local_188 = (uint *)(param_1 + 0xa0);
    local_208 = (uint *)0xfffffffd;
    auVar41 = ZEXT864(0) << 0x20;
    auVar57 = ZEXT464((uint)DAT_1804fb290);
    dVar58 = DAT_1804fb5c8;
    local_190 = uVar25;
    do {
      iVar38 = (int)local_208;
      auVar46._0_4_ = (float)iVar38 / local_224;
      auVar46._4_12_ = ZEXT812(0) << 0x20;
      auVar46 = vmaxss_avx(auVar41._0_16_,auVar46);
      auVar48 = vmaxss_avx(auVar57._0_16_,
                           ZEXT416((uint)(auVar46._0_4_ * DAT_1805128e0 * auVar50._0_4_ +
                                         auVar50._0_4_)));
      fVar30 = auVar57._0_4_ - auVar46._0_4_;
      dVar55 = dVar51 * (double)(auVar57._0_4_ - fVar30 * fVar30) * DAT_180502290;
      dVar54 = dVar52 * dVar55 + local_1e0;
      fVar30 = auVar48._0_4_;
      dVar39 = (double)fVar30;
      auVar48._8_8_ = 0;
      auVar48._0_8_ = (dVar54 - dVar39) + DAT_1804fb630;
      auVar46 = vroundsd_avx(auVar48,auVar48,9);
      uVar25 = (ulonglong)auVar46._0_8_;
      auVar44._8_8_ = 0;
      auVar44._0_8_ = dVar54 + dVar39 + DAT_1804fb638;
      auVar46 = vroundsd_avx(auVar44,auVar44,9);
      local_170 = (ulonglong)auVar46._0_8_;
      dVar55 = dVar53 * dVar55 + local_1e8;
      uVar6 = param_6 + iVar38;
      local_230 = (ulonglong)uVar6;
      if ((longlong)uVar25 < (longlong)local_170) {
        auVar43._8_8_ = 0;
        auVar43._0_8_ = (dVar55 - dVar39) + DAT_1804fb630;
        auVar46 = vroundsd_avx(auVar43,auVar43,9);
        local_178 = (ulonglong)auVar46._0_8_;
        auVar40._8_8_ = 0;
        auVar40._0_8_ = dVar55 + dVar39 + DAT_1804fb638;
        auVar46 = vroundsd_avx(auVar40,auVar40,9);
        if ((longlong)local_178 < (longlong)auVar46._0_8_) {
          fVar31 = (float)((uint)((int)((ulonglong)local_208 >> 0x1f) + iVar38) >> 1 & 1) *
                   DAT_1804fe510 + DAT_1804feabc;
          fVar37 = DAT_1804fe78c;
          fVar32 = DAT_1804feddc;
          fVar21 = DAT_1804fe5cc;
          if (param_6 < uVar6 && uVar6 < local_1ec) {
            fVar21 = ((float)(longlong)local_208 / (float)local_198) * 0.0;
            fVar37 = fVar21 + DAT_1804fe78c;
            fVar32 = fVar21 + DAT_1804feddc;
            fVar21 = fVar21 + DAT_1804fe5cc;
          }
          auVar49 = ZEXT816(0) << 0x20;
          fVar30 = fVar30 * fVar30;
          auVar48 = ZEXT416((uint)(fVar31 * fVar37 * DAT_1804fb6e8));
          auVar43 = ZEXT416(DAT_1804fef74);
          auVar44 = vminss_avx(auVar43,auVar48);
          auVar48 = vcmpss_avx(auVar48,auVar49,1);
          auVar48 = vandnps_avx(auVar48,auVar44);
          auVar44 = ZEXT416((uint)(fVar31 * fVar32 * DAT_1804fb6e8));
          auVar40 = vminss_avx(auVar43,auVar44);
          auVar44 = vcmpss_avx(auVar44,auVar49,1);
          auVar44 = vandnps_avx(auVar44,auVar40);
          auVar40 = ZEXT416((uint)(fVar31 * fVar21 * DAT_1804fb6e8));
          auVar43 = vminss_avx(auVar43,auVar40);
          auVar40 = vcmpss_avx(auVar40,auVar49,1);
          auVar40 = vandnps_avx(auVar40,auVar43);
          local_228 = (uint)auVar48._0_4_;
          local_240 = CONCAT44(local_240._4_4_,(int)auVar44._0_4_);
          local_248 = CONCAT44(local_248._4_4_,(int)auVar40._0_4_);
          do {
            fVar31 = (float)(dVar58 + ((double)(longlong)uVar25 - dVar54));
            uVar6 = (uint)uVar25;
            uVar11 = uVar25 >> 5 & 0x7ffffff;
            local_220 = uVar6 & 0xffffffe0;
            uVar26 = local_178;
            do {
              fVar37 = (float)(dVar58 + ((double)(longlong)uVar26 - dVar55));
              if (fVar31 * fVar31 + fVar37 * fVar37 <= fVar30) {
                bVar5 = 0;
                uVar9 = (uint)uVar26;
                bVar23 = 0;
                if ((uint)local_1f8 <= uVar6) {
                  bVar23 = 0;
                  if ((uVar9 < (uint)local_200) || (local_234 <= uVar9)) {
                    bVar5 = 0;
                  }
                  else {
                    bVar23 = 0;
                    if (uVar6 < local_238) {
                      uVar7 = *(uint *)(local_250 + 4);
                      bVar23 = 0;
                      uVar18 = uVar11 % (ulonglong)uVar7;
                      uVar19 = (uVar26 >> 5 & 0x7ffffff) % (ulonglong)uVar7;
                      uVar17 = *(longlong *)(local_250 + 0xb8) * uVar19 * 0x90d20;
                      bVar5 = 0;
                      puVar12 = (uint *)(uVar17 + 0x18 +
                                        uVar18 * 0x90d20 + *(longlong *)(local_250 + 0xb0));
                      uVar16 = (uint)local_230;
                      uVar8 = uVar16 - *puVar12;
                      if (*puVar12 <= uVar16) {
                        bVar23 = 0;
                        bVar5 = 0;
                        if (uVar8 < (uint)(*(int *)(local_250 + 8) << 5)) {
                          lVar28 = *(longlong *)(local_250 + 0x10);
                          uVar17 = *(ulonglong *)(local_250 + 0x18);
                          lVar10 = uVar17 * lVar28;
                          if (*(int *)(*(longlong *)(local_250 + 0x30) + uVar18 * 4 +
                                       uVar19 * lVar28 * 4 + (ulonglong)(uVar8 >> 5) * lVar10 * 4)
                              == -1) {
                            FUN_1800e05e0(local_250,&local_1d8,uVar25 & 0xffffffff,
                                          uVar26 & 0xffffffff,local_230 & 0xffffffff);
                            bVar5 = local_1d8._2_1_;
                            bVar23 = local_1d8._3_1_;
                          }
                          else {
                            uVar18 = (uVar26 & 0xffffffff) % (ulonglong)(uVar7 << 5);
                            uVar19 = (uVar25 & 0xffffffff) % (ulonglong)(uVar7 << 5);
                            uVar17 = uVar17 << 5;
                            uVar7 = 0;
                            if (((uVar18 < uVar17) && (uVar7 = 0, uVar19 < (ulonglong)(lVar28 << 5))
                                ) && ((ulonglong)uVar8 <
                                      (ulonglong)(*(longlong *)(local_250 + 0x20) << 5))) {
                              uVar20 = (ulonglong)
                                       *(uint *)(*(longlong *)(local_250 + 0x30) + (uVar19 >> 5) * 4
                                                 + (uVar18 >> 5) * lVar28 * 4 +
                                                lVar10 * (ulonglong)(uVar8 >> 5) * 4);
                              puVar12 = local_188;
                              if (uVar20 != 0xffffffff) {
                                puVar12 = (uint *)(((ulonglong)((uVar8 & 0x1f) << 10) |
                                                   (ulonglong)(((uint)uVar18 & 0x1f) << 5) |
                                                   (ulonglong)((uint)uVar19 & 0x1f) | uVar20 << 0xf)
                                                   * 4 + *(longlong *)(local_250 + 0x28));
                              }
                              uVar7 = *puVar12;
                            }
                            bVar14 = (byte)(uVar7 >> 0x18);
                            if (uVar16 < 0x1f5) {
                              bVar5 = 0;
                              bVar23 = 10;
                              if ((bVar14 == 0) || (bVar5 = 0, uVar7 >> 0x18 == 0x14))
                              goto LAB_18048d4cd;
                            }
                            bVar5 = (byte)(uVar7 >> 0x10);
                            bVar23 = bVar14;
                          }
LAB_18048d4cd:
                          bVar5 = bVar5 & 1;
                        }
                      }
                    }
                  }
                }
                if ((bVar23 != 0x14) && ((bVar23 < 2 & bVar5) == 0)) {
                  local_254 = (undefined1)local_228;
                  local_253 = (undefined1)local_240;
                  local_252 = (undefined1)local_248;
                  local_251 = 8;
                  if (((uint)local_1f8 <= uVar6) &&
                     ((((uint)local_200 <= uVar9 && (uVar9 < local_234)) && (uVar6 < local_238)))) {
                    uVar7 = *(uint *)(local_250 + 4);
                    uVar18 = (uVar26 >> 5 & 0x7ffffff) % (ulonglong)uVar7;
                    lVar28 = (uVar11 % (ulonglong)uVar7) * 0x90d20;
                    uVar8 = *(uint *)(*(longlong *)(local_250 + 0xb8) * uVar18 * 0x90d20 + 0x18 +
                                     *(longlong *)(local_250 + 0xb0) + lVar28);
                    uVar16 = (uint)local_230 - uVar8;
                    if ((uVar8 <= (uint)local_230) &&
                       (uVar16 < (uint)(*(int *)(local_250 + 8) << 5))) {
                      uVar19 = (uVar25 & 0xffffffff) % (ulonglong)(uVar7 << 5);
                      uVar20 = (uVar26 & 0xffffffff) % (ulonglong)(uVar7 << 5);
                      local_20c = local_220;
                      local_210 = uVar9 & 0xffffffe0;
                      local_214 = (uint)uVar19 & 0xffffffe0;
                      local_218 = (uint)uVar20 & 0xffffffe0;
                      local_1d8 = local_250;
                      local_1d0 = &local_20c;
                      local_1c8 = &local_214;
                      local_1c0 = &local_210;
                      local_1b8 = &local_218;
                      local_1b0 = &local_21c;
                      local_21c = uVar8;
                      cVar4 = FUN_180114510(local_180,uVar19,uVar20,uVar16,&local_254,&local_1d8);
                      if (cVar4 == '\0') {
                        lVar28 = lVar28 + *(longlong *)(local_250 + 0xb0);
                        lVar10 = uVar18 * *(longlong *)(local_250 + 0xb8) * 0x90d20;
                        iVar38 = *(int *)(lVar10 + 0x1c + lVar28);
                        *(int *)(lVar10 + 0x1c + lVar28) = iVar38 + 1;
                        if (iVar38 == 0) {
                          lVar28 = lVar28 + lVar10;
                          *(uint *)(lVar28 + 0x20) = uVar6;
                          *(uint *)(lVar28 + 0x24) = uVar9;
                          *(int *)(lVar28 + 0x28) = (int)local_230;
                        }
                      }
                    }
                  }
                }
              }
              uVar26 = uVar26 + 1;
            } while ((longlong)auVar46._0_8_ != uVar26);
            uVar25 = uVar25 + 1;
          } while (uVar25 != local_170);
        }
      }
      uVar6 = (int)local_208 + 1;
      local_208 = (uint *)(ulonglong)uVar6;
      auVar41 = ZEXT1664(ZEXT816(0) << 0x40);
      uVar25 = local_190;
    } while (uVar6 != (uint)local_190);
  }
  local_1e0 = dVar54;
  local_1e8 = dVar55;
  uVar9 = (int)local_1a8 + 3;
  uVar6 = ((uint)local_1a0 >> 0x10 ^ (uint)local_1a0 ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  local_154 = (uVar6 >> 0xf ^ uVar6) % 3 + 5;
  auVar49._8_8_ = 0;
  auVar49._0_8_ = local_138;
  auVar41 = ZEXT1664(auVar49);
  auVar56._8_8_ = 0;
  auVar56._0_8_ = local_128;
  auVar50 = ZEXT1664(auVar56);
  local_15c = (float)local_154;
  local_158 = (uint)(uVar25 >> 1) & 0x7fffffff;
  uVar26 = (ulonglong)(param_6 + local_158);
  local_148 = 4;
  if (4 < param_7 >> 1) {
    local_148 = param_7 >> 1;
  }
  local_160 = local_158 + ((uVar25 >> 1 & 0x7fffffff) == 0);
  local_118 = (float)local_148;
  local_108 = (float)((int)local_230 + 1);
  local_1a0 = local_250 + 0x10;
  local_208 = (uint *)(local_250 + 0xa0);
  auVar46 = vsubps_avx(auVar49,auVar56);
  auVar57 = ZEXT1664(auVar46);
  local_13c = local_130;
  local_140 = local_130 - local_120;
  fVar31 = (float)((int)uVar25 - local_158);
  iVar38 = 0;
  auVar59 = ZEXT464(DAT_1804fef74);
  lVar28 = local_250;
  fVar30 = local_120;
  local_198 = uVar26;
  fStack_114 = local_118;
  fStack_110 = local_118;
  fStack_10c = local_118;
  fStack_104 = local_108;
  fStack_100 = local_108;
  fStack_fc = local_108;
  do {
    fVar37 = (((float)iVar38 + (float)iVar38) * DAT_1804fe538) / local_15c + local_150;
    local_14c = iVar38;
    fVar32 = sinf(fVar37);
    fVar37 = cosf(fVar37);
    uVar6 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    local_f8 = (float)((uVar6 >> 0xf ^ uVar6) % local_160 + local_158);
    local_144 = 0;
    local_1a8 = (ulonglong)uVar9;
    fStack_f4 = local_f8;
    fStack_f0 = local_f8;
    fStack_ec = local_f8;
    do {
      uVar6 = local_144 + 1;
      auVar46 = vpinsrd_avx(ZEXT416(uVar6),local_144,1);
      auVar46 = vcvtdq2ps_avx(auVar46);
      auVar3._4_4_ = fStack_114;
      auVar3._0_4_ = local_118;
      auVar3._8_4_ = fStack_110;
      auVar3._12_4_ = fStack_10c;
      auVar46 = vdivps_avx(auVar46,auVar3);
      fVar21 = auVar46._0_4_;
      fVar33 = auVar46._4_4_;
      fVar1 = auVar46._8_4_;
      fVar2 = auVar46._12_4_;
      auVar34._0_4_ = fVar21 * fVar21 * fVar21;
      auVar34._4_4_ = fVar33 * fVar33 * fVar33;
      auVar34._8_4_ = fVar1 * fVar1 * fVar1;
      auVar34._12_4_ = fVar2 * fVar2 * fVar2;
      iVar38 = (int)(auVar34._0_4_ * local_f8 * DAT_1804fe540 + local_108);
      iVar42 = (int)(auVar34._4_4_ * fStack_f4 * DAT_1804fe540 + fStack_104);
      uVar17 = CONCAT44((int)(uVar17 >> 0x20),iVar38);
      local_188 = (uint *)CONCAT44(local_188._4_4_,iVar42);
      if (iVar38 <= iVar42) {
        auVar46 = vmovshdup_avx(auVar34);
        iVar38 = (int)((DAT_1804fb290 - auVar46._0_4_) * DAT_1804fe5c0 * DAT_1804fb6e8);
        if (-1 < iVar38) {
          dVar54 = (double)(fVar37 * (float)(int)local_144) + local_1e0;
          dVar55 = (double)(fVar32 * (float)(int)local_144) + local_1e8;
          local_190 = CONCAT44(local_190._4_4_,-iVar38);
          local_224 = (float)(iVar38 * 2 + 1);
          local_144 = uVar6;
          do {
            uVar6 = (uint)uVar17;
            uVar9 = (uint)uVar26;
            fVar33 = (float)(uVar6 - uVar9) / fVar31;
            bVar29 = uVar6 < local_1ec;
            fVar21 = local_13c;
            if (bVar29) {
              fVar21 = fVar30 + fVar33 * local_140;
            }
            if (uVar6 <= uVar9) {
              fVar21 = fVar30;
            }
            bVar15 = uVar9 < uVar6;
            auVar35._0_4_ = auVar50._0_4_ + auVar57._0_4_ * fVar33;
            auVar35._4_4_ = auVar50._4_4_ + auVar57._4_4_ * fVar33;
            auVar35._8_4_ = auVar50._8_4_ + auVar57._8_4_ * fVar33;
            auVar35._12_4_ = auVar50._12_4_ + auVar57._12_4_ * fVar33;
            auVar45[1] = bVar29;
            auVar45[0] = bVar29;
            auVar45[2] = bVar29;
            auVar45[3] = bVar29;
            auVar45[4] = bVar29;
            auVar45[5] = bVar29;
            auVar45[6] = bVar29;
            auVar45[7] = bVar29;
            auVar45[8] = bVar29;
            auVar45[9] = bVar29;
            auVar45[10] = bVar29;
            auVar45[0xb] = bVar29;
            auVar45[0xc] = bVar29;
            auVar45[0xd] = bVar29;
            auVar45[0xe] = bVar29;
            auVar45[0xf] = bVar29;
            auVar46 = vpslld_avx(auVar45,0x1f);
            auVar46 = vblendvps_avx(auVar41._0_16_,auVar35,auVar46);
            auVar47[1] = bVar15;
            auVar47[0] = bVar15;
            auVar47[2] = bVar15;
            auVar47[3] = bVar15;
            auVar47[4] = bVar15;
            auVar47[5] = bVar15;
            auVar47[6] = bVar15;
            auVar47[7] = bVar15;
            auVar47[8] = bVar15;
            auVar47[9] = bVar15;
            auVar47[10] = bVar15;
            auVar47[0xb] = bVar15;
            auVar47[0xc] = bVar15;
            auVar47[0xd] = bVar15;
            auVar47[0xe] = bVar15;
            auVar47[0xf] = bVar15;
            auVar48 = vpslld_avx(auVar47,0x1f);
            auVar46 = vblendvps_avx(auVar50._0_16_,auVar46,auVar48);
            auVar36._0_4_ = auVar46._0_4_ * DAT_1804fb6e8;
            auVar36._4_4_ = auVar46._4_4_ * DAT_1804fb6e8;
            auVar36._8_4_ = auVar46._8_4_ * DAT_1804fb6e8;
            auVar36._12_4_ = auVar46._12_4_ * DAT_1804fb6e8;
            auVar40 = auVar59._0_16_;
            auVar48 = vminss_avx(auVar40,auVar36);
            auVar46 = vcmpps_avx(auVar36,_DAT_1804fbe40,1);
            auVar46 = vshufps_avx(auVar46,auVar46,0x50);
            uVar6 = vmovmskpd_avx(auVar46);
            auVar46 = vmovshdup_avx(auVar36);
            auVar44 = vminss_avx(auVar40,auVar46);
            auVar40 = vminss_avx(auVar40,ZEXT416((uint)(fVar21 * DAT_1804fb6e8)));
            auVar46 = vcmpss_avx(ZEXT416((uint)(fVar21 * DAT_1804fb6e8)),ZEXT416(DAT_1804fb530),1);
            local_220 = (uint)auVar48._0_4_;
            if ((uVar6 & 1) != 0) {
              local_220 = 0;
            }
            auVar46 = vandnps_avx(auVar46,auVar40);
            iVar38 = (int)auVar44._0_4_;
            if ((uVar6 & 2) != 0) {
              iVar38 = 0;
            }
            local_170 = CONCAT44(local_170._4_4_,iVar38);
            local_178 = CONCAT44(local_178._4_4_,(int)auVar46._0_4_);
            fVar21 = local_224;
            iVar38 = (int)local_190;
            local_248 = uVar17;
            do {
              uVar18 = local_248;
              uVar27 = (ulonglong)(dVar54 - (double)(fVar32 * (float)iVar38));
              uVar19 = (ulonglong)(dVar55 + (double)(fVar37 * (float)iVar38));
              uVar6 = *(uint *)(lVar28 + 4);
              uVar7 = (uint)uVar27;
              uVar25 = (uVar27 & 0xffffffff) % (ulonglong)(uVar6 << 5);
              uVar26 = (uVar19 & 0xffffffff) % (ulonglong)(uVar6 << 5);
              uVar20 = uVar27 >> 5 & 0x7ffffff;
              uVar11 = uVar19 >> 5 & 0x7ffffff;
              local_228 = (uint)uVar11;
              uVar11 = uVar11 % (ulonglong)uVar6;
              puVar12 = (uint *)(*(longlong *)(lVar28 + 0xb8) * uVar11 * 0x90d20 + 0x18 +
                                (uVar20 % (ulonglong)uVar6) * 0x90d20 + *(longlong *)(lVar28 + 0xb0)
                                );
              uVar9 = (uint)uVar17 - *puVar12;
              if ((uint)uVar17 < *puVar12) {
                FUN_1800e05e0(lVar28,&local_1d8,uVar27 & 0xffffffff,uVar19 & 0xffffffff,
                              uVar17 & 0xffffffff);
                uVar18 = uVar17;
              }
              else {
                local_240 = CONCAT44(local_240._4_4_,fVar21);
                if (uVar9 < (uint)(*(int *)(lVar28 + 8) << 5)) {
                  local_180 = *(longlong *)(lVar28 + 0x30);
                  lVar10 = *(longlong *)(lVar28 + 0x10);
                  lVar13 = *(longlong *)(lVar28 + 0x18) * lVar10;
                  if (*(int *)(local_180 + (uVar20 % (ulonglong)uVar6) * 4 + uVar11 * lVar10 * 4 +
                              (ulonglong)(uVar9 >> 5) * lVar13 * 4) != -1) {
                    uVar17 = 0;
                    uVar22 = 0;
                    if ((uVar25 < (ulonglong)(lVar10 << 5)) &&
                       (uVar26 < (ulonglong)(*(longlong *)(lVar28 + 0x18) << 5))) {
                      if ((ulonglong)uVar9 < (ulonglong)(*(longlong *)(local_250 + 0x20) << 5)) {
                        uVar17 = (ulonglong)
                                 *(uint *)(local_180 + (uVar25 >> 5) * 4 +
                                           lVar10 * (uVar26 >> 5) * 4 +
                                          lVar13 * (ulonglong)(uVar9 >> 5) * 4);
                        puVar12 = local_208;
                        if (uVar17 != 0xffffffff) {
                          puVar12 = (uint *)(((ulonglong)((uVar9 & 0x1f) << 10) |
                                             (ulonglong)(((uint)uVar26 & 0x1f) << 5) |
                                             (ulonglong)((uint)uVar25 & 0x1f) | uVar17 << 0xf) * 4 +
                                            *(longlong *)(local_250 + 0x28));
                        }
                        uVar17 = (ulonglong)*puVar12;
                      }
                      uVar22 = (undefined4)uVar17;
                    }
                    lVar28 = local_250;
                    if ((uint)local_248 < 0x1f5) {
                      uVar22 = (undefined4)uVar17;
                      if (((int)(uVar17 >> 0x18) == 0x14) || ((uVar17 & 0xff000000) == 0)) {
                        local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                        goto LAB_18048dc10;
                      }
                    }
                    local_1d8 = CONCAT44(local_1d8._4_4_,uVar22);
                    goto LAB_18048dc10;
                  }
                  FUN_1800e05e0(lVar28,&local_1d8,uVar27 & 0xffffffff,uVar19 & 0xffffffff,
                                local_248 & 0xffffffff);
                }
                else if ((uint)local_248 < 0x1f5) {
                  local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                }
                else {
                  local_1d8 = CONCAT44(local_1d8._4_4_,0xff);
                }
                fVar21 = (float)local_240;
              }
LAB_18048dc10:
              uVar25 = local_248;
              uVar17 = uVar18;
              if ((local_1d8._3_1_ < 0x15) && ((0x100401U >> (local_1d8._3_1_ & 0x1f) & 1) != 0)) {
                uVar6 = (uint)uVar19;
                if ((uVar7 < (uint)local_1f8) ||
                   (((local_234 <= uVar6 || (local_238 <= uVar7)) || (uVar6 < (uint)local_200)))) {
LAB_18048de00:
                  uVar25 = uVar18;
                  bVar23 = 0;
                  bVar29 = true;
                }
                else {
                  uVar9 = *(uint *)(lVar28 + 4);
                  puVar12 = (uint *)(*(longlong *)(lVar28 + 0xb8) *
                                     ((ulonglong)local_228 % (ulonglong)uVar9) * 0x90d20 + 0x18 +
                                    (uVar20 % (ulonglong)uVar9) * 0x90d20 +
                                    *(longlong *)(lVar28 + 0xb0));
                  uVar16 = (uint)local_248;
                  uVar8 = uVar16 - *puVar12;
                  uVar18 = local_248;
                  if ((uVar16 < *puVar12) || ((uint)(*(int *)(lVar28 + 8) << 5) <= uVar8))
                  goto LAB_18048de00;
                  local_240 = *(longlong *)(lVar28 + 0x10);
                  lVar10 = *(longlong *)(lVar28 + 0x18) * local_240;
                  if (*(int *)((uVar20 % (ulonglong)uVar9) * 4 + *(longlong *)(lVar28 + 0x30) +
                               ((ulonglong)local_228 % (ulonglong)uVar9) * local_240 * 4 +
                              (ulonglong)(uVar8 >> 5) * lVar10 * 4) == -1) {
                    FUN_1800e05e0(lVar28,&local_1d8,uVar27 & 0xffffffff,uVar19 & 0xffffffff,
                                  local_248 & 0xffffffff);
                    bVar23 = local_1d8._2_1_;
                    bVar5 = local_1d8._3_1_;
                  }
                  else {
                    uVar24 = 0;
                    uVar17 = (uVar19 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                    uVar26 = (uVar27 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                    if (((uVar17 < (ulonglong)(*(longlong *)(lVar28 + 0x18) << 5)) &&
                        (uVar26 < (ulonglong)(local_240 << 5))) &&
                       ((ulonglong)uVar8 < (ulonglong)(*(longlong *)(lVar28 + 0x20) << 5))) {
                      uVar11 = (ulonglong)
                               *(uint *)((uVar26 >> 5) * 4 + *(longlong *)(lVar28 + 0x30) +
                                         (uVar17 >> 5) * local_240 * 4 +
                                        lVar10 * (ulonglong)(uVar8 >> 5) * 4);
                      puVar12 = local_208;
                      if (uVar11 != 0xffffffff) {
                        puVar12 = (uint *)(((ulonglong)((uVar8 & 0x1f) << 10) |
                                           (ulonglong)(((uint)uVar17 & 0x1f) << 5) |
                                           (ulonglong)((uint)uVar26 & 0x1f) | uVar11 << 0xf) * 4 +
                                          *(longlong *)(lVar28 + 0x28));
                      }
                      uVar24 = *puVar12;
                      uVar9 = uVar24 >> 0x18;
                      bVar5 = (byte)(uVar24 >> 0x18);
                    }
                    else {
                      bVar5 = 0;
                      uVar9 = 0;
                    }
                    if ((uVar16 < 0x1f5) && ((bVar5 = (byte)uVar9, bVar5 == 0x14 || (uVar9 == 0))))
                    {
                      local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                      bVar23 = 0;
                      bVar5 = 10;
                    }
                    else {
                      local_1d8 = CONCAT44(local_1d8._4_4_,uVar24);
                      bVar23 = (byte)(uVar24 >> 0x10);
                    }
                  }
                  bVar23 = bVar23 & 1;
                  bVar29 = bVar5 < 2;
                  uVar17 = uVar25;
                  if (bVar5 == 0x14) goto LAB_18048d970;
                }
                uVar17 = uVar25;
                if ((bVar29 & bVar23) == 0) {
                  local_254 = (undefined1)local_220;
                  local_253 = (undefined1)local_170;
                  local_252 = (undefined1)local_178;
                  local_251 = 4;
                  if (((((uint)local_1f8 <= uVar7) && (uVar6 < local_234)) && (uVar7 < local_238))
                     && ((uint)local_200 <= uVar6)) {
                    uVar9 = *(uint *)(lVar28 + 4);
                    uVar26 = (ulonglong)local_228;
                    lVar10 = (uVar20 % (ulonglong)uVar9) * 0x90d20;
                    uVar8 = *(uint *)(*(longlong *)(lVar28 + 0xb8) * (uVar26 % (ulonglong)uVar9) *
                                      0x90d20 + 0x18 + *(longlong *)(lVar28 + 0xb0) + lVar10);
                    uVar16 = (uint)uVar25;
                    if ((uVar8 <= uVar16) && (uVar16 - uVar8 < (uint)(*(int *)(lVar28 + 8) << 5))) {
                      uVar25 = (uVar27 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                      uVar11 = (uVar19 & 0xffffffff) % (ulonglong)(uVar9 << 5);
                      local_20c = uVar7 & 0xffffffe0;
                      local_210 = uVar6 & 0xffffffe0;
                      local_214 = (uint)uVar25 & 0xffffffe0;
                      local_218 = (uint)uVar11 & 0xffffffe0;
                      local_1d0 = &local_20c;
                      local_1c8 = &local_214;
                      local_1c0 = &local_210;
                      local_1b8 = &local_218;
                      local_1b0 = &local_21c;
                      local_21c = uVar8;
                      local_1d8 = lVar28;
                      cVar4 = FUN_180114510(local_1a0,uVar25,uVar11,uVar16 - uVar8,&local_254,
                                            &local_1d8);
                      if (cVar4 == '\0') {
                        lVar10 = lVar10 + *(longlong *)(lVar28 + 0xb0);
                        lVar13 = (uVar26 % (ulonglong)uVar9) * *(longlong *)(lVar28 + 0xb8) *
                                 0x90d20;
                        iVar42 = *(int *)(lVar13 + 0x1c + lVar10);
                        *(int *)(lVar13 + 0x1c + lVar10) = iVar42 + 1;
                        if (iVar42 == 0) {
                          lVar10 = lVar10 + lVar13;
                          *(uint *)(lVar10 + 0x20) = uVar7;
                          *(uint *)(lVar10 + 0x24) = uVar6;
                          *(uint *)(lVar10 + 0x28) = uVar16;
                        }
                      }
                    }
                  }
                }
              }
LAB_18048d970:
              iVar38 = iVar38 + 1;
              fVar21 = (float)((int)fVar21 + -1);
            } while (fVar21 != 0.0);
            iVar38 = (int)uVar17;
            uVar17 = (ulonglong)(iVar38 + 1);
            uVar26 = local_198;
            uVar6 = local_144;
          } while (iVar38 != (int)local_188);
        }
      }
      local_144 = uVar6;
    } while (local_144 != local_148);
    uVar9 = (int)local_1a8 + 1;
    iVar38 = local_14c + 1;
    if (iVar38 == local_154) {
      FUN_18048be90(lVar28,local_168,local_164,(longlong)local_1e0,(longlong)local_1e8 & 0xffffffff,
                    local_230 & 0xffffffff,param_7,uVar9,param_11);
      return;
    }
  } while( true );
}
