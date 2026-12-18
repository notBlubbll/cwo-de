// FUN_18048e160 @ 18048e160 size 3662
void FUN_18048e160(longlong param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                  uint param_7,uint param_8,float param_9,undefined8 param_10,undefined4 param_11,
                  undefined4 param_12)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  undefined1 auVar5 [32];
  longlong lVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  byte bVar19;
  ulonglong uVar20;
  uint uVar21;
  longlong lVar22;
  undefined1 uVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [12];
  undefined1 in_ZMM1 [64];
  float fVar28;
  undefined1 auVar29 [16];
  undefined4 uVar30;
  undefined1 auVar31 [16];
  float fVar32;
  undefined1 auVar33 [64];
  undefined4 uVar34;
  undefined1 auVar35 [64];
  float fVar36;
  undefined1 auVar37 [64];
  undefined4 uVar38;
  float fVar39;
  undefined1 auVar40 [64];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [16];
  undefined1 auVar45 [64];
  uint *puVar46;
  undefined8 uVar47;
  undefined8 *puVar48;
  undefined4 local_244;
  undefined8 local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined8 local_230;
  undefined4 local_228;
  undefined4 local_224;
  ulonglong local_220;
  ulonglong local_218;
  ulonglong local_210;
  ulonglong local_208;
  longlong local_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined8 local_1d8;
  undefined1 local_1d0 [32];
  undefined1 local_1b0 [32];
  undefined1 local_190 [32];
  undefined1 local_170 [32];
  undefined1 auStack_150 [24];
  undefined8 local_138;
  undefined1 auStack_130 [24];
  longlong local_118;
  uint local_10c;
  undefined8 local_108;
  undefined4 local_100;
  uint local_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  
  auVar27 = in_ZMM1._8_12_;
  uVar8 = param_8 + param_6;
  local_10c = param_6;
  local_108 = DAT_18052fbc0;
  local_100 = 0x43960000;
  local_f8 = DAT_18052fbc0;
  local_f0 = 0x143960000;
  uVar9 = param_4 * 0x165667b1 + param_5 * 0x27d4eb2f + 0x522bb191;
  uVar13 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
  uVar9 = uVar13 >> 0x10 ^ uVar13;
  uVar12 = (ulonglong)uVar9;
  fVar36 = (float)param_7;
  auVar31 = ZEXT416(DAT_1804fb290);
  auVar44 = vmaxss_avx(ZEXT416((uint)(fVar36 * DAT_1804fe628)),auVar31);
  fVar32 = auVar44._0_4_;
  puVar46 = &local_10c;
  uVar34 = param_12;
  uVar38 = param_11;
  fVar39 = param_9;
  local_fc = uVar8;
  FUN_180488440(param_1,param_2,param_3,puVar46,param_4,param_5,param_6,fVar32,fVar32,param_8);
  auVar44 = vmaxss_avx(ZEXT416((uint)(fVar32 * DAT_1804fe5a0)),auVar31);
  uVar30 = auVar44._0_4_;
  local_1d8 = vmovlps_avx(ZEXT416(DAT_1804fb290));
  local_1d0._0_4_ = 0xbf800000;
  uVar16 = (undefined4)(longlong)(fVar32 + fVar32);
  FUN_180487a30(&local_244,param_1,param_2,param_3,puVar46,param_4 + 1,param_5,param_6,&local_1d8,
                uVar30,uVar30,uVar16);
  local_1d8 = vmovlps_avx(ZEXT416(DAT_1804fb3c0));
  local_1d0._0_4_ = 0xbf800000;
  FUN_180487a30(&local_244,param_1,param_2,param_3,puVar46,param_4,param_5,param_6,&local_1d8,uVar30
                ,uVar30,uVar16);
  local_1d8 = DAT_1804fb6a0;
  local_1d0._0_4_ = 0xbf800000;
  FUN_180487a30(&local_244,param_1,param_2,param_3,puVar46,param_4,param_5 + 1,param_6,&local_1d8,
                uVar30,uVar30,uVar16);
  local_1d8 = DAT_180529fd0;
  local_1d0._0_4_ = 0xbf800000;
  puVar48 = &local_1d8;
  FUN_180487a30(&local_244,param_1,param_2,param_3,puVar46,param_4,param_5,param_6,puVar48,uVar30,
                uVar30,uVar16);
  uVar16 = (undefined4)((ulonglong)puVar46 >> 0x20);
  local_220 = (ulonglong)(param_8 >> 1);
  iVar14 = (param_8 >> 1) + param_6;
  auStack_150._0_16_ = ZEXT816(0) << 0x40;
  auStack_130 = ZEXT824(0);
  local_1b0 = ZEXT1632(auStack_150._0_16_);
  auStack_150._16_8_ = 0;
  local_138 = 0;
  local_118 = 1;
  local_1d8 = CONCAT44(param_5,param_4);
  local_1d0 = ZEXT1632(CONCAT124(auStack_150._4_12_,uVar8));
  local_190 = local_1b0;
  local_170 = local_1b0;
  if (param_7 < 3) {
    uVar13 = (uVar13 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    fVar32 = DAT_18051f580 * ((float)((uVar13 >> 0xf ^ uVar13) % 1000000) / DAT_1804fb780);
    fVar26 = DAT_1804fb780;
    fVar25 = DAT_18051f580;
    param_12 = uVar34;
    param_11 = uVar38;
    param_9 = fVar39;
    sinf(fVar32);
    cosf(fVar32);
    auVar5 = local_1d0;
    local_1d0._4_4_ = param_4;
    local_1d0._8_4_ = param_5;
    uVar13 = (uVar9 + 1 >> 0x10 ^ uVar9 + 1 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    local_1d0._16_16_ = auVar5._16_16_;
    local_1d0._12_4_ = iVar14;
    fVar39 = fVar25 * ((float)((uVar13 >> 0xf ^ uVar13) % 1000000) / fVar26);
    sinf(fVar39);
    cosf(fVar39);
    auVar5 = local_1d0;
    local_1d0._16_4_ = param_4;
    local_1d0._20_4_ = param_5;
    uVar13 = (uVar9 + 2 >> 0x10 ^ uVar9 + 2 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    local_1d0._28_4_ = auVar5._28_4_;
    local_1d0._24_4_ = (param_8 >> 3) + iVar14;
    fVar39 = fVar25 * ((float)((uVar13 >> 0xf ^ uVar13) % 1000000) / fVar26);
    sinf(fVar39);
    cosf(fVar39);
    local_1d0._28_4_ = param_4;
    uVar13 = (uVar9 + 3 >> 0x10 ^ uVar9 + 3 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    local_1b0._4_4_ = (param_8 >> 2) + iVar14;
    local_1b0._0_4_ = param_5;
    fVar39 = fVar25 * ((float)((uVar13 >> 0xf ^ uVar13) % 1000000) / fVar26);
    sinf(fVar39);
    cosf(fVar39);
    auVar5 = local_1b0;
    uVar13 = (uVar9 + 4 >> 0x10 ^ uVar9 + 4 ^ 0x3d) * 9;
    uVar10 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    uVar13 = (uint)local_220;
    local_1b0._8_4_ = param_4;
    local_1b0._12_4_ = param_5;
    local_1b0._20_12_ = auVar5._20_12_;
    local_1b0._16_4_ = (uVar13 * 3 >> 2) + iVar14;
    uVar12 = (ulonglong)(uVar9 + 5);
    fVar25 = fVar25 * ((float)((uVar10 >> 0xf ^ uVar10) % 1000000) / fVar26);
    sinf(fVar25);
    cosf(fVar25);
    local_118 = 6;
    local_1b0._20_4_ = param_4;
    local_1b0._24_4_ = param_5;
    local_1b0._28_4_ = (uVar13 & 0x3fffffff) + iVar14;
  }
  else {
    local_208 = (ulonglong)param_5 << 0x20;
    local_210 = (ulonglong)param_4 << 0x20;
    uVar13 = param_2 * 0x20;
    local_218 = (ulonglong)(uint)(param_3 * 0x20);
    uVar9 = param_3 * 0x20 + 0x20;
    auVar41 = ZEXT1664(CONCAT124(auVar27,(float)(int)(param_7 / 3 - 1)));
    auVar42 = ZEXT1664(CONCAT124(auVar27,(float)param_8));
    iVar24 = 0;
    auVar37 = ZEXT1664(ZEXT816(0) << 0x40);
    auVar33 = ZEXT464(DAT_1804fef74);
    auVar35 = ZEXT464((uint)DAT_1804fb6e8);
    auVar45 = ZEXT464(DAT_1804feddc);
    auVar40 = ZEXT464(DAT_1804fede4);
    auVar43 = ZEXT464(DAT_1804feb90);
    do {
      uVar20 = local_220;
      uVar10 = ((uint)(uVar12 >> 0x10) ^ (uint)uVar12 ^ 0x3d) * 9;
      uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
      fVar39 = ((float)((uVar10 >> 0xf ^ uVar10) % 1000000) / DAT_1804fb780) * DAT_18051f580;
      auVar33 = ZEXT1664(auVar33._0_16_);
      auVar35 = ZEXT1664(auVar35._0_16_);
      auVar37 = ZEXT1664(auVar37._0_16_);
      auVar40 = ZEXT1664(auVar40._0_16_);
      auVar41 = ZEXT1664(auVar41._0_16_);
      auVar42 = ZEXT1664(auVar42._0_16_);
      auVar43 = ZEXT1664(auVar43._0_16_);
      auVar45 = ZEXT1664(auVar45._0_16_);
      fVar25 = sinf(fVar39);
      fVar26 = cosf(fVar39);
      uVar11 = ((uint)(iVar24 * (int)uVar20) >> 2) + iVar14;
      uVar20 = (ulonglong)uVar11 << 0x20;
      uVar10 = (uVar11 >> 0x10 ^ uVar11 ^ 0x3d) * 9;
      uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
      uVar10 = (uVar10 >> 0xf ^ uVar10) + param_5;
      uVar10 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
      uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
      uVar10 = (uVar10 >> 0xf ^ uVar10) + param_4 + 0x4d2;
      uVar10 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
      uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
      uVar15 = uVar11 - param_6;
      fVar39 = auVar37._0_4_ * ((float)uVar15 / auVar42._0_4_);
      fVar32 = DAT_1804fb4e4;
      if ((uVar11 < uVar8 && param_8 != 0) && (param_6 <= uVar11 && uVar15 != 0)) {
        fVar32 = auVar35._0_4_ * (auVar33._0_4_ + fVar39);
      }
      auVar44 = auVar45._0_16_;
      if ((uVar11 < uVar8 && param_8 != 0) && (param_6 <= uVar11 && uVar15 != 0)) {
        auVar44 = ZEXT416((uint)(auVar35._0_4_ * (fVar39 + DAT_1804fe788)));
      }
      auVar31 = auVar43._0_16_;
      auVar29 = auVar43._0_16_;
      if (((uVar10 >> 0xf ^ uVar10) & 7) != 0) {
        auVar31 = auVar44;
        auVar29 = ZEXT416((uint)fVar32);
      }
      fVar39 = auVar40._0_4_;
      local_200 = (longlong)(fVar39 * fVar25);
      auVar2 = vminss_avx(auVar33._0_16_,auVar29);
      auVar44 = vcmpss_avx(auVar29,auVar37._0_16_,1);
      auVar44 = vandnps_avx(auVar44,auVar2);
      auVar29 = vminss_avx(auVar33._0_16_,auVar31);
      auVar31 = vcmpss_avx(auVar31,auVar37._0_16_,1);
      auVar31 = vandnps_avx(auVar31,auVar29);
      uVar10 = 0;
      uVar17 = local_208;
      uVar18 = local_210;
      do {
        bVar7 = 0;
        uVar11 = (uint)(uVar18 >> 0x20);
        uVar21 = (uint)(uVar17 >> 0x20);
        uVar15 = (uint)(uVar20 >> 0x20);
        bVar19 = 0;
        if (uVar13 <= uVar11) {
          bVar19 = 0;
          if ((uVar21 < uVar9) && ((uint)local_218 <= uVar21)) {
            bVar19 = 0;
            if (uVar11 < uVar13 + 0x20) {
              bVar7 = 0;
              puVar1 = (uint *)(((uVar17 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) *
                                *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                               ((uVar18 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                               *(longlong *)(param_1 + 0xb0));
              bVar19 = 0;
              if ((*puVar1 <= uVar15) &&
                 (bVar19 = 0, uVar15 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))) {
                puVar46 = (uint *)CONCAT44((int)((ulonglong)puVar46 >> 0x20),uVar15);
                FUN_1800e0420(param_1,&local_244,uVar18 >> 0x20,uVar17 >> 0x20,puVar46);
                bVar7 = local_244._2_1_ & 1;
                bVar19 = local_244._3_1_;
              }
            }
          }
          else {
            bVar7 = 0;
          }
        }
        if (((((bVar19 != 0x14) && ((bVar19 < 2 & bVar7) == 0)) &&
             (uVar23 = (undefined1)(int)auVar31._0_4_,
             local_244 = CONCAT13(8,CONCAT12(uVar23,CONCAT11(uVar23,(char)(int)auVar44._0_4_))),
             uVar13 <= uVar11)) && ((uVar21 < uVar9 && ((uint)local_218 <= uVar21)))) &&
           ((uVar11 < uVar13 + 0x20 &&
            ((puVar1 = (uint *)(((uVar17 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) *
                                *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                               ((uVar18 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                               *(longlong *)(param_1 + 0xb0)), *puVar1 <= uVar15 &&
             (uVar15 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))))))) {
          puVar46 = &local_244;
          FUN_1801143a0(param_1,uVar18 >> 0x20,uVar17 >> 0x20,uVar20 >> 0x20,puVar46);
        }
        lVar6 = local_118;
        uVar16 = (undefined4)((ulonglong)puVar46 >> 0x20);
        uVar18 = uVar18 + (longlong)(fVar39 * fVar26);
        uVar17 = uVar17 + local_200;
        uVar20 = uVar20 + (longlong)
                          (auVar40._0_4_ * auVar35._0_4_ * ((float)(int)uVar10 / auVar41._0_4_));
        uVar10 = uVar10 + 1;
      } while (param_7 / 3 != uVar10);
      uVar12 = (ulonglong)((uint)uVar12 + 1);
      lVar22 = local_118 * 0xc;
      local_118 = local_118 + 1;
      *(int *)(local_1d0 + lVar22 + -8) = (int)(uVar18 >> 0x20);
      *(int *)(local_1d0 + lVar6 * 0xc + -4) = (int)(uVar17 >> 0x20);
      *(int *)(local_1d0 + lVar6 * 0xc) = (int)(uVar20 >> 0x20);
      iVar24 = iVar24 + 1;
    } while (iVar24 != 5);
  }
  lVar6 = local_118;
  uVar9 = (uint)uVar12;
  uVar47 = CONCAT44(uVar16,param_9);
  FUN_180484f70(param_4,param_5,&local_1e8,&local_1f8,uVar47,param_11,param_12);
  uVar34 = (undefined4)((ulonglong)uVar47 >> 0x20);
  uVar38 = (undefined4)((ulonglong)puVar48 >> 0x20);
  if (lVar6 != 0) {
    fVar36 = fVar36 * DAT_1804fb6e8;
    lVar22 = 0;
    fVar39 = DAT_1804fb780;
    fVar32 = DAT_1804fe530;
    fVar25 = DAT_1804fb6e8;
    fVar26 = DAT_1804fe760;
    do {
      uVar9 = (uint)uVar12 + 1;
      uVar13 = ((uint)(uVar12 >> 0x10) ^ (uint)uVar12 ^ 0x3d) * 9;
      uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
      fVar3 = fVar36 * (fVar25 + fVar32 * ((float)((uVar13 >> 0xf ^ uVar13) % 1000000) / fVar39));
      fVar4 = fVar25 * fVar3;
      fVar28 = (float)*(uint *)(local_1d0 + lVar22);
      local_244 = (uint)(longlong)(fVar28 - fVar4);
      local_238 = local_1e0;
      local_240 = local_1e8;
      local_234 = (undefined4)(longlong)(fVar4 + fVar28);
      local_228 = local_1f0;
      local_230 = local_1f8;
      local_224 = 0;
      puVar48 = (undefined8 *)CONCAT44((int)((ulonglong)puVar48 >> 0x20),fVar4);
      uVar47 = CONCAT44((int)((ulonglong)uVar47 >> 0x20),*(undefined4 *)(local_1d0 + lVar22 + -8));
      FUN_18048b010(param_1,param_2,param_3,&local_244,uVar47,
                    *(undefined4 *)(local_1d0 + lVar22 + -4),*(uint *)(local_1d0 + lVar22) + 1,fVar3
                    ,puVar48,param_9 < fVar26);
      uVar34 = (undefined4)((ulonglong)uVar47 >> 0x20);
      uVar38 = (undefined4)((ulonglong)puVar48 >> 0x20);
      lVar22 = lVar22 + 0xc;
      uVar12 = (ulonglong)uVar9;
    } while (lVar6 * 0xc != lVar22);
  }
  FUN_18048be90(param_1,param_2,param_3,param_4,CONCAT44(uVar34,param_5),uVar8,param_7,uVar9,
                CONCAT44(uVar38,param_11));
  return;
}
