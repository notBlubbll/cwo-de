=== FUN_180474470 @ 180474470  (size 3196) === (GhidraScript)

void FUN_180474470(longlong param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
                  uint param_7,uint param_8,uint param_9,uint param_10,undefined4 param_11,
                  undefined4 param_12)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  uint *puVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar27 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar28 [64];
  undefined1 auVar29 [16];
  undefined1 auVar30 [64];
  float fVar31;
  undefined1 in_ZMM8 [64];
  undefined1 auVar32 [64];
  undefined1 auVar33 [64];
  float fVar34;
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  float fVar37;
  undefined1 auVar38 [64];
  float fVar39;
  float fVar40;
  float fVar41;
  int *piVar42;
  undefined8 in_stack_fffffffffffffd78;
  undefined4 uVar44;
  float *pfVar43;
  ulonglong local_240;
  float local_238;
  undefined4 local_234;
  undefined4 uStack_230;
  undefined4 local_22c;
  float local_228;
  undefined4 local_224;
  undefined8 local_220;
  undefined4 local_218;
  undefined4 local_214;
  int local_210;
  float local_20c;
  undefined8 local_208;
  int local_200;
  float local_1fc;
  undefined8 local_1f8;
  undefined4 local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  ulonglong local_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined1 local_1c8 [16];
  undefined8 local_1b0;
  undefined1 local_1a8 [32];
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [32];
  undefined1 auStack_128 [24];
  undefined8 local_110;
  undefined1 auStack_108 [24];
  longlong local_f0;
  undefined1 local_c8 [16];

  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd78 >> 0x20);
  local_c8 = in_ZMM8._0_16_;
  uVar11 = (ulonglong)param_4;
  auVar38 = ZEXT464(param_10);
  auVar33 = ZEXT464(param_9);
  FUN_18046e0f0(uVar11,param_5,&local_240,&local_1d8,param_9,param_10,param_11,param_12);
  uVar5 = param_4 * 0x165667b1 + param_5 * 0x27d4eb2f + 0xf86d596b;
  uVar6 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
  uVar14 = uVar6 >> 0x10 ^ uVar6;
  uVar5 = (uVar14 + 2 >> 0x10 ^ uVar14 + 2 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  auVar35 = ZEXT464((uint)DAT_1804e1780);
  fVar16 = (float)((uVar5 >> 0xf ^ uVar5) % 1000000) / DAT_1804e1780;
  uVar5 = (uVar14 + 1 >> 0x10 ^ uVar14 + 1 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = uVar5 >> 0xf ^ uVar5;
  auVar23._0_4_ = (float)(uVar5 % 0x14 + 0xa0);
  auVar23._4_12_ = in_ZMM2._4_12_;
  iVar2 = param_8 + param_6;
  fVar25 = (float)(uVar5 % 1000000) / DAT_1804e1780;
  uVar5 = (uVar6 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  auVar27._0_4_ = (float)((uVar5 >> 0xf ^ uVar5) % 0x14 + 0xa0);
  auVar27._4_12_ = in_ZMM3._4_12_;
  local_210 = param_6;
  local_20c = fVar25 * (float)DAT_180514740 + DAT_1805146f0;
  auVar29._4_4_ = DAT_1804e45f8;
  auVar29._0_4_ = DAT_1804e45f8;
  auVar29._8_4_ = DAT_1804e45f8;
  auVar29._12_4_ = DAT_1804e45f8;
  auVar27 = vunpcklps_avx(auVar27,auVar29);
  auVar26._0_4_ = fVar25 * (float)DAT_180514740 + auVar27._0_4_;
  auVar26._4_4_ = fVar25 * DAT_180514740._4_4_ + auVar27._4_4_;
  auVar26._8_4_ = fVar25 * (float)DAT_180514740 + auVar27._8_4_;
  auVar26._12_4_ = fVar25 * DAT_180514740._4_4_ + auVar27._12_4_;
  local_208 = vmovlps_avx(auVar26);
  local_1fc = fVar16 * (float)DAT_180514740 + DAT_1805146f0;
  auVar27 = vunpcklps_avx(auVar23,auVar29);
  auVar19._0_4_ = fVar16 * (float)DAT_180514740 + auVar27._0_4_;
  auVar19._4_4_ = fVar16 * DAT_180514740._4_4_ + auVar27._4_4_;
  auVar19._8_4_ = fVar16 * (float)DAT_180514740 + auVar27._8_4_;
  auVar19._12_4_ = fVar16 * DAT_180514740._4_4_ + auVar27._12_4_;
  auVar32 = ZEXT1664(CONCAT124(in_ZMM8._4_12_,(float)param_7));
  local_1f8 = vmovlps_avx(auVar19);
  local_1f0 = 0;
  auVar36 = ZEXT464(DAT_1804e1290);
  auVar27 = vmaxss_avx(ZEXT416((uint)((float)param_7 * DAT_1804e44f8)),ZEXT416(DAT_1804e1290));
  auVar28 = ZEXT1664(auVar27);
  local_200 = iVar2;
  FUN_180472530(param_1,param_2,param_3,&local_210,param_4,param_5,param_6,auVar27._0_4_,
                CONCAT44(uVar12,auVar27._0_4_ * DAT_1804e1fd4),param_8);
  fVar16 = auVar28._0_4_;
  auVar27 = vmaxss_avx(ZEXT416((uint)(fVar16 * DAT_1804e4580)),auVar36._0_16_);
  auVar30 = ZEXT1664(auVar27);
  local_1b0 = vmovlps_avx(ZEXT416(DAT_1804e1290));
  local_1a8._0_4_ = 0xbf800000;
  iVar13 = param_6 + 1;
  uVar12 = (undefined4)(longlong)(fVar16 + fVar16);
  puVar10 = (uint *)&local_1b0;
  FUN_180471b20(&local_234,param_1,param_2,param_3,&local_210,param_4 + 1,param_5,iVar13,puVar10,
                auVar27._0_4_,auVar27._0_4_,uVar12);
  local_1b0 = vmovlps_avx(ZEXT416(DAT_1804e13c0));
  local_1a8._0_4_ = 0xbf800000;
  FUN_180471b20(&local_234,param_1,param_2,param_3,&local_210,param_4,param_5,iVar13,puVar10,
                auVar30._0_4_,auVar30._0_4_,uVar12);
  local_1b0 = DAT_1804e16a0;
  local_1a8._0_4_ = 0xbf800000;
  FUN_180471b20(&local_234,param_1,param_2,param_3,&local_210,param_4,param_5 + 1,iVar13,puVar10,
                auVar30._0_4_,auVar30._0_4_,uVar12);
  local_1b0 = DAT_18050e3f0;
  local_1a8._0_4_ = 0xbf800000;
  FUN_180471b20(&local_234,param_1,param_2,param_3,&local_210,param_4,param_5,iVar13,puVar10,
                auVar30._0_4_,auVar30._0_4_,uVar12);
  auVar27 = vmaxss_avx(ZEXT416((uint)(auVar28._0_4_ * DAT_1804e16e8)),auVar36._0_16_);
  auVar28 = ZEXT1664(auVar27);
  auStack_128._0_16_ = ZEXT816(0);
  auStack_108 = ZEXT824(0);
  local_188 = ZEXT1632(auStack_128._0_16_);
  auStack_128._16_8_ = 0;
  local_110 = 0;
  local_f0 = 1;
  local_1b0 = CONCAT44(param_5,param_4);
  iVar13 = 10;
  if (param_8 < 0x33) {
    iVar13 = (uint)(0x1e < param_7) * 3 + 5;
  }
  local_1a8 = ZEXT1632(CONCAT124(auStack_128._4_12_,iVar2));
  uVar5 = 0xf;
  if (param_7 >> 1 < 0xf) {
    uVar5 = param_7 >> 1;
  }
  uVar6 = iVar13 - 1;
  uVar9 = 0;
  auVar30 = ZEXT464(DAT_180503a98);
  uVar14 = uVar14 + 3;
  local_168 = local_188;
  local_148 = local_188;
  do {
    uVar15 = uVar14;
    uVar14 = (uVar15 - 1 >> 0x10 ^ uVar15 - 1 ^ 0x3d) * 9;
    uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    fVar16 = auVar30._0_4_ * ((float)((uVar14 >> 0xf ^ uVar14) % 1000000) / auVar35._0_4_);
    auVar32 = ZEXT1664(auVar32._0_16_);
    auVar33 = ZEXT1664(auVar33._0_16_);
    auVar35 = ZEXT1664(auVar35._0_16_);
    auVar36 = ZEXT1664(auVar36._0_16_);
    auVar38 = ZEXT1664(auVar38._0_16_);
    auVar28 = ZEXT1664(auVar28._0_16_);
    auVar30 = ZEXT1664(auVar30._0_16_);
    fVar25 = sinf(fVar16);
    local_1ec = cosf(fVar16);
    local_1e4 = auVar36._0_4_ / SQRT(auVar36._0_4_ + local_1ec * local_1ec + fVar25 * fVar25);
    local_1ec = local_1ec * local_1e4;
    local_1e8 = fVar25 * local_1e4;
    pfVar43 = &local_1ec;
    piVar42 = &local_210;
    FUN_180471b20(&local_234,param_1,param_2,param_3,piVar42,param_4,param_5,
                  uVar9 / uVar6 + param_6 + (param_8 >> 1),pfVar43,auVar28._0_4_,auVar28._0_4_,uVar5
                 );
    lVar1 = local_f0;
    uVar12 = (undefined4)((ulonglong)piVar42 >> 0x20);
    uVar44 = (undefined4)((ulonglong)pfVar43 >> 0x20);
    local_f0 = local_f0 + 1;
    *(ulonglong *)(local_1a8 + lVar1 * 0xc + -8) = CONCAT44(uStack_230,local_234);
    *(undefined4 *)(local_1a8 + lVar1 * 0xc) = local_22c;
    uVar9 = uVar9 + (param_8 >> 1);
    iVar13 = iVar13 + -1;
    uVar14 = uVar15 + 1;
  } while (iVar13 != 0);
  if ((auVar33._0_4_ < DAT_1804e1fd0) || (fVar16 = DAT_1804e44f0, DAT_1804e45dc <= auVar38._0_4_)) {
    uVar5 = (uVar15 >> 0x10 ^ uVar15 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar15 = uVar15 + 1;
    fVar16 = ((float)((uVar5 >> 0xf ^ uVar5) % 1000000) / DAT_1804e1780) * DAT_1804e49a4 +
             DAT_1804e49a4;
  }
  if (local_f0 != 0) {
    lVar1 = local_f0 * 0xc;
    fVar25 = auVar32._0_4_ * DAT_1804e16e8 * DAT_1804e4580;
    fVar37 = fVar25 * fVar16;
    fVar17 = local_238 / DAT_1804e4f54;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = local_240;
    auVar24._4_4_ = DAT_1804e4f54;
    auVar24._0_4_ = DAT_1804e4f54;
    auVar24._8_4_ = DAT_1804e4f54;
    auVar24._12_4_ = DAT_1804e4f54;
    local_1c8 = vdivps_avx(auVar20,auVar24);
    fVar31 = DAT_1804e45dc;
    fVar39 = DAT_1804e45a0;
    fVar40 = DAT_1804e7a90;
    fVar41 = DAT_1804e1ef8;
    local_1e0 = uVar11;
    do {
      fVar18 = (float)puVar10[2];
      local_234 = (undefined4)(longlong)(fVar18 - fVar37);
      local_228 = local_238;
      uStack_230 = (undefined4)local_240;
      local_22c = (undefined4)(local_240 >> 0x20);
      local_224 = (undefined4)(longlong)(fVar37 + fVar18);
      local_218 = local_1d0;
      local_220 = local_1d8;
      local_214 = 0;
      if (fVar25 <= DAT_1804e47a4) {
        pfVar43 = (float *)CONCAT44((int)((ulonglong)pfVar43 >> 0x20),fVar37);
        piVar42 = (int *)CONCAT44((int)((ulonglong)piVar42 >> 0x20),*puVar10);
        FUN_180475100(param_1,param_2,param_3,&local_234,piVar42,puVar10[1],puVar10[2] + 1,fVar25,
                      pfVar43,auVar33._0_4_ < fVar31);
      }
      else {
        iVar13 = 5;
        do {
          uVar5 = (uVar15 >> 0x10 ^ uVar15 ^ 0x3d) * 9;
          uVar6 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
          uVar6 = uVar6 >> 0xf ^ uVar6;
          uVar5 = (uVar15 + 3 >> 0x10 ^ uVar15 + 3 ^ 0x3d) * 9;
          uVar9 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
          uVar5 = (uVar15 + 2 >> 0x10 ^ uVar15 + 2 ^ 0x3d) * 9;
          uVar14 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
          uVar5 = (uVar15 + 1 >> 0x10 ^ uVar15 + 1 ^ 0x3d) * 9;
          uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
          uVar15 = uVar15 + 4;
          fVar34 = auVar35._0_4_;
          fVar18 = (float)((uVar14 >> 0xf ^ uVar14) % 1000000) / fVar34;
          fVar21 = (float)((uVar5 >> 0xf ^ uVar5) % 1000000) / fVar34;
          fVar22 = (float)(int)(uVar6 + 6 + (uVar6 / 7) * -7);
          pfVar43 = (float *)CONCAT44((int)((ulonglong)pfVar43 >> 0x20),fVar16 * fVar22);
          piVar42 = (int *)CONCAT44((int)((ulonglong)piVar42 >> 0x20),
                                    (int)(longlong)
                                         (fVar41 + fVar39 * (fVar21 + fVar21) + (float)*puVar10));
          FUN_180475100(param_1,param_2,param_3,&local_234,piVar42,
                        (int)(longlong)(fVar41 + fVar39 * (fVar18 + fVar18) + (float)puVar10[1]),
                        (int)(longlong)
                             (auVar36._0_4_ +
                             fVar40 + fVar39 * ((float)((uVar9 >> 0xf ^ uVar9) % 1000000) / fVar34)
                                      + (float)puVar10[2]),fVar22,pfVar43,auVar33._0_4_ < fVar31);
          iVar13 = iVar13 + -1;
          uVar11 = local_1e0;
        } while (iVar13 != 0);
      }
      uVar12 = (undefined4)((ulonglong)piVar42 >> 0x20);
      uVar44 = (undefined4)((ulonglong)pfVar43 >> 0x20);
      param_4 = (uint)uVar11;
      uVar5 = *puVar10;
      if ((uVar5 >> 5 == param_2) && (uVar6 = puVar10[1], uVar6 >> 5 == param_3)) {
        lVar8 = ((ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                *(longlong *)(param_1 + 0xb0);
        lVar7 = ((ulonglong)param_3 % (ulonglong)*(uint *)(param_1 + 4)) *
                *(longlong *)(param_1 + 0xb8) * 0x90d20;
        uVar4 = *(ulonglong *)(lVar7 + 0x8d300 + lVar8);
        if (uVar4 < 0x40) {
          lVar7 = lVar7 + lVar8;
          uVar14 = puVar10[2];
          *(ulonglong *)(lVar7 + 0x8d300) = uVar4 + 1;
          *(ulonglong *)(lVar7 + 0x8c900 + uVar4 * 0x28) = (ulonglong)uVar5 << 0x20 | 0x80000000;
          *(ulonglong *)(lVar7 + 0x8c908 + uVar4 * 0x28) = (ulonglong)uVar6 << 0x20 | 0x80000000;
          *(ulonglong *)(lVar7 + 0x8c910 + uVar4 * 0x28) = (ulonglong)uVar14 << 0x20 | 0x80000000;
          uVar3 = vmovlps_avx(local_1c8);
          *(undefined8 *)(lVar7 + 0x8c918 + uVar4 * 0x28) = uVar3;
          *(float *)(lVar7 + 0x8c920 + uVar4 * 0x28) = fVar17;
        }
      }
      puVar10 = puVar10 + 3;
    } while (puVar10 != (uint *)(local_1a8 + lVar1 + -8));
  }
  FUN_180475f80(param_1,param_2,param_3,param_4,CONCAT44(uVar12,param_5),iVar2,param_7,uVar15,
                CONCAT44(uVar44,param_11));
  return;
}

 (GhidraScript)
=== FUN_1804790b0 @ 1804790b0  (size 2561) === (GhidraScript)

void FUN_1804790b0(undefined8 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                  uint param_5,uint param_6,uint param_7,uint param_8,float param_9,
                  undefined8 param_10,undefined4 param_11,undefined4 param_12)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 in_ZMM2 [64];
  undefined1 in_ZMM3 [64];
  double dVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar33 [16];
  undefined1 in_ZMM10 [64];
  undefined1 auVar34 [64];
  undefined4 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar38 [64];
  undefined8 in_stack_fffffffffffffdb8;
  undefined8 local_218;
  float local_210;
  undefined1 local_20c;
  uint local_204;
  float local_200;
  undefined4 local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  uint local_1ec;
  undefined8 local_1e8;
  ulonglong local_1e0;
  ulonglong local_1d8;
  int local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  uint local_1bc;
  int local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  uint local_1a4;
  ulonglong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  ulonglong local_188;
  longlong local_180;
  double local_178;
  longlong local_170;
  ulonglong local_168;
  float local_160;
  ulonglong local_158;
  float local_150;
  uint local_14c;
  float local_148;
  undefined8 local_144;
  int local_13c;
  float local_138;
  undefined8 local_134;
  undefined4 local_12c;
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [8];
  float fStack_100;
  float fStack_fc;
  undefined1 local_f8 [16];
  undefined1 local_a8 [16];
  undefined1 auVar32 [64];
  undefined1 auVar37 [64];

  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
  local_a8 = in_ZMM10._0_16_;
  local_198 = (ulonglong)param_5;
  FUN_18046eb50((ulonglong)param_4,param_5,&local_158,&local_168,param_11,param_12);
  uVar5 = param_4 * 0x165667b1 + param_5 * 0x27d4eb2f + 0xf86d596b;
  uVar6 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
  uVar13 = uVar6 >> 0x10 ^ uVar6;
  uVar5 = uVar13 + 1;
  uVar13 = uVar13 + 2;
  local_188 = (ulonglong)uVar13;
  uVar13 = (uVar13 >> 0x10 ^ uVar13 ^ 0x3d) * 9;
  uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  fVar16 = (float)((uVar13 >> 0xf ^ uVar13) % 1000000) / DAT_1804e1780;
  uVar5 = (uVar5 >> 0x10 ^ uVar5 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = uVar5 >> 0xf ^ uVar5;
  auVar25._0_4_ = (float)(uVar5 % 0x14 + 0xa0);
  auVar25._4_12_ = in_ZMM2._4_12_;
  local_13c = param_8 + param_6;
  fVar30 = (float)(uVar5 % 1000000) / DAT_1804e1780;
  auVar32 = ZEXT1664(CONCAT124(in_ZMM2._4_12_,fVar30));
  uVar5 = (uVar6 ^ 0x3d) * 9;
  uVar13 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar13 = uVar13 >> 0xf ^ uVar13;
  auVar24._0_4_ = (float)(uVar13 % 0x14 + 0xa0);
  auVar24._4_12_ = in_ZMM3._4_12_;
  local_14c = param_6;
  local_148 = fVar30 * (float)DAT_180514740 + DAT_1805146f0;
  auVar33._4_4_ = DAT_1804e45f8;
  auVar33._0_4_ = DAT_1804e45f8;
  auVar33._8_4_ = DAT_1804e45f8;
  auVar33._12_4_ = DAT_1804e45f8;
  auVar24 = vunpcklps_avx(auVar24,auVar33);
  auVar27._0_4_ = fVar30 * (float)DAT_180514740 + auVar24._0_4_;
  auVar27._4_4_ = fVar30 * DAT_180514740._4_4_ + auVar24._4_4_;
  auVar27._8_4_ = fVar30 * (float)DAT_180514740 + auVar24._8_4_;
  auVar27._12_4_ = fVar30 * DAT_180514740._4_4_ + auVar24._12_4_;
  local_144 = vmovlps_avx(auVar27);
  local_138 = fVar16 * (float)DAT_180514740 + DAT_1805146f0;
  auVar24 = vunpcklps_avx(auVar25,auVar33);
  auVar22._0_4_ = fVar16 * (float)DAT_180514740 + auVar24._0_4_;
  auVar22._4_4_ = fVar16 * DAT_180514740._4_4_ + auVar24._4_4_;
  auVar22._8_4_ = fVar16 * (float)DAT_180514740 + auVar24._8_4_;
  auVar22._12_4_ = fVar16 * DAT_180514740._4_4_ + auVar24._12_4_;
  local_190 = (ulonglong)((float)param_7 * DAT_1804e16e8);
  local_134 = vmovlps_avx(auVar22);
  local_200 = (float)(local_190 & 0xffffffff);
  uVar12 = (ulonglong)((double)(local_190 & 0xffffffff) * DAT_1804e7d80 + (double)param_8);
  local_12c = 0;
  auVar24 = vmaxss_avx(ZEXT416((uint)(local_200 * DAT_1804e44f0)),ZEXT416((uint)DAT_1804e1290));
  auVar34 = ZEXT1664(auVar24);
  iVar7 = (int)uVar12;
  local_1ec = param_5;
  fVar16 = DAT_1804e1780;
  local_1e8 = param_1;
  local_1e0 = (ulonglong)param_4;
  FUN_18046f3f0(param_1,param_2,param_3,&local_14c,param_4,param_5,CONCAT44(uVar11,param_6 - 1),
                auVar24._0_4_,0x3f000000,iVar7);
  local_204 = param_6 + iVar7;
  local_f8._8_8_ = 0;
  local_f8._0_8_ = local_168;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = local_158;
  auVar37 = ZEXT1664(auVar36);
  auVar38 = ZEXT464((uint)local_150);
  uVar5 = (uint)(uVar12 >> 2) & 0x3fffffff;
  local_1a4 = uVar5 + param_6;
  local_1a0 = (uVar12 & 0xffffffff) / 3;
  local_1bc = param_6 + iVar7 + 1;
  bVar3 = local_1bc <= local_1a4 || iVar7 == 0;
  if (local_1a4 < local_204) {
    local_128 = vmovshdup_avx(local_f8);
    local_1f8 = local_160;
    local_1fc = (undefined4)local_168;
  }
  else {
    local_128 = vmovshdup_avx(auVar36);
    local_1f8 = local_150;
    local_1fc = (undefined4)local_158;
  }
  local_1f0 = auVar32._0_4_ * DAT_1804e4740 + DAT_1804e4740;
  local_1f4 = local_150;
  if (local_1bc > local_1a4 && iVar7 != 0) {
    local_1f4 = local_160;
  }
  local_1c0 = (float)(uVar12 & 0xffffffff);
  local_1c4 = DAT_1804e1290 - local_1f0;
  local_1c8 = (float)param_6;
  local_178 = (double)(local_200 * DAT_1804e4bc0);
  local_198 = local_198 << 0x20;
  local_180 = local_1e0 << 0x20;
  fVar29 = (float)(int)local_1a0;
  _local_108 = vsubps_avx(local_f8,auVar36);
  local_1ac = (float)(iVar7 - uVar5);
  local_1a8 = local_160;
  local_1b0 = local_160 - local_150;
  local_1cc = (param_6 - 1) + iVar7;
  auVar23[1] = bVar3;
  auVar23[0] = bVar3;
  auVar23[2] = bVar3;
  auVar23[3] = bVar3;
  auVar23[4] = bVar3;
  auVar23[5] = bVar3;
  auVar23[6] = bVar3;
  auVar23[7] = bVar3;
  auVar23[8] = bVar3;
  auVar23[9] = bVar3;
  auVar23[10] = bVar3;
  auVar23[0xb] = bVar3;
  auVar23[0xc] = bVar3;
  auVar23[0xd] = bVar3;
  auVar23[0xe] = bVar3;
  auVar23[0xf] = bVar3;
  auVar24 = vpslld_avx(auVar23,0x1f);
  local_118 = vblendvps_avx(local_f8,auVar36,auVar24);
  iVar7 = 0;
  fVar16 = ((float)(uVar13 % 1000000) / fVar16) * DAT_180503a98;
  fVar30 = DAT_1804e4dc4;
  local_1d8 = uVar12;
  do {
    auVar32 = ZEXT464((uint)(fVar16 + DAT_180514770));
    fVar31 = ((float)iVar7 * local_1c4) / DAT_1804e4538 + local_1f0;
    local_1b8 = iVar7;
    fVar17 = sinf(fVar16 + DAT_180514770);
    local_1b4 = auVar32._0_4_;
    fVar18 = cosf(local_1b4);
    fVar16 = fVar30 * (fVar31 * local_1c0 + local_1c8);
    if (2 < (uint)local_1d8) {
      fVar31 = DAT_1804e1290 - fVar31;
      dVar28 = (double)(fVar31 + fVar31);
      uVar12 = (ulonglong)fVar16;
      lVar8 = (longlong)(dVar28 * (double)(fVar18 * local_200) * DAT_1804e7e50);
      lVar1 = local_180 + lVar8;
      lVar9 = (longlong)(dVar28 * (double)(fVar17 * local_200) * DAT_1804e7e50);
      lVar2 = local_198 + lVar9;
      lVar10 = (longlong)(dVar28 * local_178 * DAT_1804e7e50);
      lVar14 = ((longlong)(fVar16 - DAT_1804e17e8) & (longlong)uVar12 >> 0x3f | uVar12) + lVar10;
      local_170 = lVar14 + 0x100000000;
      fVar16 = (float)-lVar8 * DAT_1804e44c0;
      fVar17 = (float)-lVar9 * DAT_1804e44c0;
      fVar18 = (float)-lVar10 * DAT_1804e44c0;
      uVar12 = local_1a0 & 0xffffffff;
      do {
        fVar19 = (float)(int)uVar12 / fVar29;
        fVar21 = DAT_1804e1290 - fVar19;
        lVar8 = (longlong)(fVar30 * fVar18 * fVar21);
        fVar20 = fVar31 * auVar34._0_4_ * fVar21;
        auVar24 = vmaxss_avx(ZEXT416((uint)(fVar20 + fVar20 + fVar19 + fVar19)),
                             ZEXT416(DAT_1804e1fd8));
        auVar32 = ZEXT1664(auVar24);
        uVar35 = auVar24._0_4_;
        uVar15 = (undefined4)((ulonglong)((longlong)(fVar30 * fVar17 * fVar21) + lVar2) >> 0x20);
        uVar11 = (undefined4)((ulonglong)((longlong)(fVar30 * fVar16 * fVar21) + lVar1) >> 0x20);
        if (param_9 < DAT_1804e4740) {
          local_218 = DAT_1804e5080;
          local_210 = 320.0;
          FUN_180479ad0(local_1e8,param_2,param_3,&local_218,uVar11,uVar15,
                        (ulonglong)(local_170 + lVar8) >> 0x20,uVar35,0xc);
          uVar35 = auVar32._0_4_;
        }
        fVar20 = auVar38._0_4_;
        uVar5 = (uint)((ulonglong)(lVar8 + lVar14) >> 0x20);
        auVar26 = auVar37._0_16_;
        local_210 = fVar20;
        if ((((uint)local_1d8 != 0) && (local_1a4 <= uVar5 && uVar5 - local_1a4 != 0)) &&
           (auVar26 = local_f8, local_210 = local_1a8, uVar5 < local_204)) {
          fVar21 = (float)(uVar5 - local_1a4) / local_1ac;
          auVar26._0_4_ = auVar37._0_4_ + fVar21 * (float)local_108._0_4_;
          auVar26._4_4_ = auVar37._4_4_ + fVar21 * (float)local_108._4_4_;
          auVar26._8_4_ = auVar37._8_4_ + fVar21 * fStack_100;
          auVar26._12_4_ = auVar37._12_4_ + fVar21 * fStack_fc;
          local_210 = fVar20 + fVar21 * local_1b0;
        }
        local_218 = vmovlps_avx(auVar26);
        FUN_180479ad0(local_1e8,param_2,param_3,&local_218,uVar11,uVar15,uVar5,uVar35,4);
        uVar5 = (int)uVar12 - 1;
        uVar12 = (ulonglong)uVar5;
      } while (uVar5 != 0);
    }
    uVar12 = local_1e0;
    uVar4 = local_1e8;
    uVar5 = local_1ec;
    local_218 = vmovlps_avx(local_118);
    local_210 = local_1f4;
    local_20c = 4;
    FUN_18046fc10(local_1e8,param_2,param_3,local_1e0 & 0xffffffff,local_1ec,local_1bc,&local_218);
    local_218 = CONCAT44(local_128._0_4_,local_1fc);
    local_210 = local_1f8;
    local_20c = 4;
    uVar11 = local_128._0_4_;
    fVar16 = local_1f8;
    uVar15 = local_1fc;
    FUN_18046fc10(uVar4,param_2,param_3,uVar12 & 0xffffffff,uVar5,local_204,&local_218);
    local_218 = CONCAT44(uVar11,uVar15);
    local_20c = 4;
    local_210 = fVar16;
    FUN_18046fc10(uVar4,param_2,param_3,uVar12 & 0xffffffff,uVar5,local_1cc,&local_218);
    iVar7 = local_1b8 + 1;
    fVar16 = local_1b4;
  } while (iVar7 != 0x1e);
  FUN_180475f80(local_1e8,param_2,param_3,local_1e0,local_1ec,local_204,local_190 & 0xffffffff,
                (int)local_188,param_11);
  return;
}

 (GhidraScript)
=== FUN_180478250 @ 180478250  (size 3662) === (GhidraScript)

void FUN_180478250(longlong param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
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
  undefined4 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  byte bVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  longlong lVar22;
  undefined1 uVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  undefined1 in_ZMM1 [64];
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [64];
  float fVar32;
  undefined1 auVar33 [64];
  undefined4 uVar34;
  float fVar35;
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  undefined4 uVar38;
  float fVar39;
  undefined1 auVar40 [64];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  uint *puVar45;
  undefined8 uVar46;
  undefined8 *puVar47;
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

  uVar8 = param_8 + param_6;
  local_10c = param_6;
  local_108 = DAT_180514760;
  local_100 = 0x43960000;
  local_f8 = DAT_180514760;
  local_f0 = 0x143960000;
  uVar9 = param_4 * 0x165667b1 + param_5 * 0x27d4eb2f + 0x522bb191;
  uVar13 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
  uVar9 = uVar13 >> 0x10 ^ uVar13;
  uVar12 = (ulonglong)uVar9;
  auVar36 = ZEXT1664(CONCAT124(in_ZMM1._4_12_,(float)param_7));
  auVar31 = ZEXT464(DAT_1804e1290);
  auVar29 = vmaxss_avx(ZEXT416((uint)((float)param_7 * DAT_1804e4608)),ZEXT416(DAT_1804e1290));
  auVar33 = ZEXT1664(auVar29);
  puVar45 = &local_10c;
  uVar34 = param_12;
  uVar38 = param_11;
  fVar39 = param_9;
  local_fc = uVar8;
  FUN_180472530(param_1,param_2,param_3,puVar45,param_4,param_5,param_6,auVar29._0_4_,auVar29._0_4_,
                param_8);
  fVar32 = auVar33._0_4_;
  auVar29 = vmaxss_avx(ZEXT416((uint)(fVar32 * DAT_1804e4580)),auVar31._0_16_);
  auVar31 = ZEXT1664(auVar29);
  local_1d8 = vmovlps_avx(ZEXT416(DAT_1804e1290));
  local_1d0._0_4_ = 0xbf800000;
  uVar15 = (undefined4)(longlong)(fVar32 + fVar32);
  FUN_180471b20(&local_244,param_1,param_2,param_3,puVar45,param_4 + 1,param_5,param_6,&local_1d8,
                auVar29._0_4_,auVar29._0_4_,uVar15);
  local_1d8 = vmovlps_avx(ZEXT416(DAT_1804e13c0));
  local_1d0._0_4_ = 0xbf800000;
  FUN_180471b20(&local_244,param_1,param_2,param_3,puVar45,param_4,param_5,param_6,&local_1d8,
                auVar31._0_4_,auVar31._0_4_,uVar15);
  local_1d8 = DAT_1804e16a0;
  local_1d0._0_4_ = 0xbf800000;
  FUN_180471b20(&local_244,param_1,param_2,param_3,puVar45,param_4,param_5 + 1,param_6,&local_1d8,
                auVar31._0_4_,auVar31._0_4_,uVar15);
  local_1d8 = DAT_18050e3f0;
  local_1d0._0_4_ = 0xbf800000;
  puVar47 = &local_1d8;
  FUN_180471b20(&local_244,param_1,param_2,param_3,puVar45,param_4,param_5,param_6,puVar47,
                auVar31._0_4_,auVar31._0_4_,uVar15);
  uVar15 = (undefined4)((ulonglong)puVar45 >> 0x20);
  local_220 = (ulonglong)(param_8 >> 1);
  iVar14 = (param_8 >> 1) + param_6;
  auStack_150._0_12_ = ZEXT812(0);
  auStack_150._12_4_ = 0;
  auStack_130 = ZEXT424(0);
  local_1b0 = ZEXT1632(auStack_150._0_16_);
  auStack_150._16_8_ = 0;
  local_138 = 0;
  local_118 = 1;
  local_1d8 = CONCAT44(param_5,param_4);
  local_1d0 = ZEXT1232(CONCAT84(auStack_150._4_8_,uVar8));
  local_190 = local_1b0;
  local_170 = local_1b0;
  if (param_7 < 3) {
    uVar13 = (uVar13 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    fVar32 = DAT_180503a98 * ((float)((uVar13 >> 0xf ^ uVar13) % 1000000) / DAT_1804e1780);
    auVar31 = ZEXT1664(auVar36._0_16_);
    fVar26 = DAT_1804e1780;
    fVar25 = DAT_180503a98;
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
    auVar41 = ZEXT1664(CONCAT124(in_ZMM1._4_12_,(float)(int)(param_7 / 3 - 1)));
    auVar42 = ZEXT1664(CONCAT124(in_ZMM1._4_12_,(float)param_8));
    iVar24 = 0;
    auVar37 = ZEXT1264(ZEXT812(0));
    auVar31 = ZEXT464(DAT_1804e4f54);
    auVar33 = ZEXT464((uint)DAT_1804e16e8);
    auVar44 = ZEXT464(DAT_1804e4dbc);
    auVar40 = ZEXT464(DAT_1804e4dc4);
    auVar43 = ZEXT464(DAT_1804e4b60);
    do {
      uVar20 = local_220;
      uVar10 = ((uint)(uVar12 >> 0x10) ^ (uint)uVar12 ^ 0x3d) * 9;
      uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
      fVar39 = ((float)((uVar10 >> 0xf ^ uVar10) % 1000000) / DAT_1804e1780) * DAT_180503a98;
      auVar31 = ZEXT1664(auVar31._0_16_);
      auVar33 = ZEXT1664(auVar33._0_16_);
      auVar37 = ZEXT1664(auVar37._0_16_);
      auVar40 = ZEXT1664(auVar40._0_16_);
      auVar41 = ZEXT1664(auVar41._0_16_);
      auVar42 = ZEXT1664(auVar42._0_16_);
      auVar43 = ZEXT1664(auVar43._0_16_);
      auVar44 = ZEXT1664(auVar44._0_16_);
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
      fVar39 = auVar37._0_4_ * ((float)(uVar11 - param_6) / auVar42._0_4_);
      auVar29 = auVar44._0_16_;
      fVar32 = DAT_1804e14e4;
      if ((uVar11 < uVar8 && param_8 != 0) && (param_6 <= uVar11 && uVar11 - param_6 != 0)) {
        fVar32 = auVar33._0_4_ * (auVar31._0_4_ + fVar39);
        auVar29 = ZEXT416((uint)(auVar33._0_4_ * (fVar39 + DAT_1804e4768)));
      }
      auVar28 = auVar43._0_16_;
      auVar30 = auVar43._0_16_;
      if (((uVar10 >> 0xf ^ uVar10) & 7) != 0) {
        auVar28 = auVar29;
        auVar30 = ZEXT416((uint)fVar32);
      }
      fVar39 = auVar40._0_4_;
      local_200 = (longlong)(fVar39 * fVar25);
      auVar2 = vminss_avx(auVar31._0_16_,auVar30);
      auVar29 = vcmpss_avx(auVar30,auVar37._0_16_,1);
      auVar30 = vminss_avx(auVar31._0_16_,auVar28);
      auVar28 = vcmpss_avx(auVar28,auVar37._0_16_,1);
      uVar10 = 0;
      uVar16 = local_208;
      uVar17 = local_210;
      do {
        bVar7 = 0;
        uVar11 = (uint)(uVar17 >> 0x20);
        uVar21 = (uint)(uVar16 >> 0x20);
        uVar19 = (uint)(uVar20 >> 0x20);
        bVar18 = 0;
        if (uVar13 <= uVar11) {
          bVar18 = 0;
          if ((uVar21 < uVar9) && ((uint)local_218 <= uVar21)) {
            bVar18 = 0;
            if (uVar11 < uVar13 + 0x20) {
              bVar7 = 0;
              puVar1 = (uint *)(((uVar16 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) *
                                *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                               ((uVar17 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                               *(longlong *)(param_1 + 0xb0));
              bVar18 = 0;
              if ((*puVar1 <= uVar19) &&
                 (bVar18 = 0, uVar19 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))) {
                puVar45 = (uint *)CONCAT44((int)((ulonglong)puVar45 >> 0x20),uVar19);
                FUN_1800e0330(param_1,&local_244,uVar17 >> 0x20,uVar16 >> 0x20,puVar45);
                bVar7 = local_244._2_1_ & 1;
                bVar18 = local_244._3_1_;
              }
            }
          }
          else {
            bVar7 = 0;
          }
        }
        if (((((bVar18 != 0x14) && ((bVar18 < 2 & bVar7) == 0)) &&
             (uVar23 = (undefined1)(int)(float)(~auVar28._0_4_ & auVar30._0_4_),
             local_244 = CONCAT13(8,CONCAT12(uVar23,CONCAT11(uVar23,(char)(int)(float)(~auVar29.
                                                  _0_4_ & auVar2._0_4_)))), uVar13 <= uVar11)) &&
            ((uVar21 < uVar9 && ((uint)local_218 <= uVar21)))) &&
           ((uVar11 < uVar13 + 0x20 &&
            ((puVar1 = (uint *)(((uVar16 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) *
                                *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                               ((uVar17 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                               *(longlong *)(param_1 + 0xb0)), *puVar1 <= uVar19 &&
             (uVar19 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))))))) {
          puVar45 = &local_244;
          FUN_180111720(param_1,uVar17 >> 0x20,uVar16 >> 0x20,uVar20 >> 0x20,puVar45);
        }
        lVar6 = local_118;
        uVar15 = (undefined4)((ulonglong)puVar45 >> 0x20);
        uVar17 = uVar17 + (longlong)(fVar39 * fVar26);
        uVar16 = uVar16 + local_200;
        uVar20 = uVar20 + (longlong)
                          (auVar40._0_4_ * auVar33._0_4_ * ((float)(int)uVar10 / auVar41._0_4_));
        uVar10 = uVar10 + 1;
      } while (param_7 / 3 != uVar10);
      uVar12 = (ulonglong)((uint)uVar12 + 1);
      lVar22 = local_118 * 0xc;
      local_118 = local_118 + 1;
      *(int *)(local_1d0 + lVar22 + -8) = (int)(uVar17 >> 0x20);
      *(int *)(local_1d0 + lVar6 * 0xc + -4) = (int)(uVar16 >> 0x20);
      *(int *)(local_1d0 + lVar6 * 0xc) = (int)(uVar20 >> 0x20);
      iVar24 = iVar24 + 1;
    } while (iVar24 != 5);
    auVar31 = ZEXT464(auVar36._0_4_);
  }
  lVar6 = local_118;
  uVar9 = (uint)uVar12;
  uVar46 = CONCAT44(uVar15,param_9);
  FUN_18046f060(param_4,param_5,&local_1e8,&local_1f8,uVar46,param_11,param_12);
  uVar34 = (undefined4)((ulonglong)uVar46 >> 0x20);
  uVar38 = (undefined4)((ulonglong)puVar47 >> 0x20);
  if (lVar6 != 0) {
    fVar39 = auVar31._0_4_ * DAT_1804e16e8;
    lVar22 = 0;
    fVar32 = DAT_1804e1780;
    fVar25 = DAT_1804e4510;
    fVar26 = DAT_1804e16e8;
    fVar35 = DAT_1804e4740;
    do {
      uVar9 = (uint)uVar12 + 1;
      uVar13 = ((uint)(uVar12 >> 0x10) ^ (uint)uVar12 ^ 0x3d) * 9;
      uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
      fVar3 = fVar39 * (fVar26 + fVar25 * ((float)((uVar13 >> 0xf ^ uVar13) % 1000000) / fVar32));
      fVar4 = fVar26 * fVar3;
      fVar27 = (float)*(uint *)(local_1d0 + lVar22);
      local_244 = (uint)(longlong)(fVar27 - fVar4);
      local_238 = local_1e0;
      local_240 = local_1e8;
      local_234 = (undefined4)(longlong)(fVar4 + fVar27);
      local_228 = local_1f0;
      local_230 = local_1f8;
      local_224 = 0;
      puVar47 = (undefined8 *)CONCAT44((int)((ulonglong)puVar47 >> 0x20),fVar4);
      uVar46 = CONCAT44((int)((ulonglong)uVar46 >> 0x20),*(undefined4 *)(local_1d0 + lVar22 + -8));
      FUN_180475100(param_1,param_2,param_3,&local_244,uVar46,
                    *(undefined4 *)(local_1d0 + lVar22 + -4),*(uint *)(local_1d0 + lVar22) + 1,fVar3
                    ,puVar47,param_9 < fVar35);
      uVar34 = (undefined4)((ulonglong)uVar46 >> 0x20);
      uVar38 = (undefined4)((ulonglong)puVar47 >> 0x20);
      lVar22 = lVar22 + 0xc;
      uVar12 = (ulonglong)uVar9;
    } while (lVar6 * 0xc != lVar22);
  }
  FUN_180475f80(param_1,param_2,param_3,param_4,CONCAT44(uVar34,param_5),uVar8,param_7,uVar9,
                CONCAT44(uVar38,param_11));
  return;
}

 (GhidraScript)
=== FUN_180476bd0 @ 180476bd0  (size 5667) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180476bd0(longlong param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                  uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                  undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  char cVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint *puVar13;
  longlong lVar14;
  byte bVar15;
  bool bVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  float fVar22;
  undefined4 uVar23;
  byte bVar24;
  uint uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  longlong lVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar39;
  double dVar40;
  int iVar44;
  undefined1 auVar41 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [64];
  undefined1 auVar53 [64];
  double dVar54;
  undefined1 auVar55 [64];
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  undefined1 auVar60 [64];
  double dVar61;
  undefined1 auVar62 [64];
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

  uVar26 = 8;
  if (8 < (uint)(longlong)((float)param_8 * DAT_1804e46ac)) {
    uVar26 = (longlong)((float)param_8 * DAT_1804e46ac) & 0xffffffff;
  }
  FUN_18046e0f0(param_4,param_5,&local_128,&local_138,param_9,param_10,param_11,param_12);
  iVar44 = (int)uVar26;
  local_1ec = param_6 + iVar44;
  uVar7 = param_4 * 0x165667b1 + param_5 * 0x27d4eb2f + 0xdb45b595;
  uVar8 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
  uVar8 = uVar8 >> 0x10 ^ uVar8;
  uVar7 = param_6 * 0x165667b1 + iVar44 * 0x27d4eb2f + 0xbbb25b24;
  uVar9 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
  uVar9 = uVar9 >> 0x10 ^ uVar9;
  uVar7 = uVar9 + uVar8;
  uVar10 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
  uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
  fVar31 = ((float)((uVar10 >> 0xf ^ uVar10) % 1000000) / DAT_1804e1780) * DAT_180503a98;
  auVar52 = ZEXT464((uint)fVar31);
  fVar31 = sinf(fVar31);
  local_150 = auVar52._0_4_;
  fVar32 = cosf(local_150);
  local_1e0 = (double)param_4;
  local_1a0 = CONCAT44(local_1a0._4_4_,uVar9 + uVar8 + 2);
  local_1e8 = (double)param_5;
  local_250 = param_1;
  local_1a8 = (ulonglong)uVar7;
  local_168 = param_2;
  local_164 = param_3;
  if (iVar44 < -2) {
    local_1f8 = (ulonglong)(uint)(param_2 * 0x20);
    local_200 = (ulonglong)(uint)(param_3 * 0x20);
    local_238 = param_2 * 0x20 + 0x20;
    local_234 = param_3 * 0x20 + 0x20;
    local_230 = (ulonglong)param_6;
    dVar59 = local_1e8;
    dVar58 = local_1e0;
  }
  else {
    auVar48 = vmaxss_avx(ZEXT416((uint)((float)param_7 * DAT_1804e44f8)),
                         ZEXT416((uint)DAT_1804e1290));
    auVar52 = ZEXT1664(auVar48);
    uVar7 = (uVar7 + 1 >> 0x10 ^ uVar7 + 1 ^ 0x3d) * 9;
    uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
    fVar39 = (float)((uVar7 >> 0xf ^ uVar7) % 1000000) / DAT_1804e1780;
    local_224 = (float)(iVar44 - 1);
    dVar54 = (double)param_7;
    dVar56 = (double)(fVar39 * fVar32);
    dVar57 = (double)(fVar39 * fVar31);
    local_198 = CONCAT44(local_198._4_4_,(float)uVar26);
    local_1f8 = (ulonglong)(uint)(param_2 * 0x20);
    local_200 = (ulonglong)(uint)(param_3 * 0x20);
    local_238 = param_2 * 0x20 + 0x20;
    local_234 = param_3 * 0x20 + 0x20;
    local_180 = param_1 + 0x10;
    local_188 = (uint *)(param_1 + 0xa0);
    local_208 = (uint *)0xfffffffd;
    auVar41 = ZEXT812(0) << 0x20;
    auVar60 = ZEXT464((uint)DAT_1804e1290);
    dVar61 = DAT_1804e15c8;
    local_190 = uVar26;
    do {
      iVar44 = (int)local_208;
      auVar48._0_4_ = (float)iVar44 / local_224;
      auVar48._4_8_ = SUB128(ZEXT812(0),4);
      auVar48._12_4_ = 0;
      auVar50._12_4_ = 0;
      auVar50._0_12_ = auVar41;
      auVar48 = vmaxss_avx(auVar50,auVar48);
      auVar50 = vmaxss_avx(auVar60._0_16_,
                           ZEXT416((uint)(auVar48._0_4_ * DAT_1804f7c40 * auVar52._0_4_ +
                                         auVar52._0_4_)));
      fVar31 = auVar60._0_4_ - auVar48._0_4_;
      dVar59 = dVar54 * (double)(auVar60._0_4_ - fVar31 * fVar31) * DAT_1804e8130;
      dVar58 = dVar56 * dVar59 + local_1e0;
      fVar31 = auVar50._0_4_;
      dVar40 = (double)fVar31;
      auVar35._8_8_ = 0;
      auVar35._0_8_ = (dVar58 - dVar40) + DAT_1804e1630;
      auVar48 = vroundsd_avx(auVar35,auVar35,9);
      uVar26 = (ulonglong)auVar48._0_8_;
      auVar46._8_8_ = 0;
      auVar46._0_8_ = dVar58 + dVar40 + DAT_1804e1638;
      auVar48 = vroundsd_avx(auVar46,auVar46,9);
      local_170 = (ulonglong)auVar48._0_8_;
      dVar59 = dVar57 * dVar59 + local_1e8;
      uVar7 = param_6 + iVar44;
      local_230 = (ulonglong)uVar7;
      if ((longlong)uVar26 < (longlong)local_170) {
        auVar45._8_8_ = 0;
        auVar45._0_8_ = (dVar59 - dVar40) + DAT_1804e1630;
        auVar48 = vroundsd_avx(auVar45,auVar45,9);
        local_178 = (ulonglong)auVar48._0_8_;
        auVar42._8_8_ = 0;
        auVar42._0_8_ = dVar59 + dVar40 + DAT_1804e1638;
        auVar48 = vroundsd_avx(auVar42,auVar42,9);
        if ((longlong)local_178 < (longlong)auVar48._0_8_) {
          fVar32 = (float)((uint)((int)((ulonglong)local_208 >> 0x1f) + iVar44) >> 1 & 1) *
                   DAT_1804e44f0 + DAT_1804e4a9c;
          if (param_6 < uVar7 && uVar7 < local_1ec) {
            auVar50 = ZEXT816(0);
            fVar22 = ((float)(longlong)local_208 / (float)local_198) * 0.0;
            fVar39 = fVar22 + DAT_1804e45ac;
            fVar33 = fVar22 + DAT_1804e4dbc;
            fVar22 = fVar22 + DAT_1804e476c;
          }
          else {
            auVar50 = ZEXT416(0) << 0x20;
            fVar22 = DAT_1804e476c;
            fVar33 = DAT_1804e4dbc;
            fVar39 = DAT_1804e45ac;
          }
          auVar50 = auVar50 << 0x20;
          fVar31 = fVar31 * fVar31;
          auVar35 = ZEXT416((uint)(fVar32 * fVar22 * DAT_1804e16e8));
          auVar51 = ZEXT416(DAT_1804e4f54);
          auVar42 = vminss_avx(auVar51,auVar35);
          auVar35 = vcmpss_avx(auVar35,auVar50,1);
          auVar46 = ZEXT416((uint)(fVar32 * fVar33 * DAT_1804e16e8));
          auVar45 = vminss_avx(auVar51,auVar46);
          auVar46 = vcmpss_avx(auVar46,auVar50,1);
          auVar43 = ZEXT416((uint)(fVar32 * fVar39 * DAT_1804e16e8));
          auVar51 = vminss_avx(auVar51,auVar43);
          auVar50 = vcmpss_avx(auVar43,auVar50,1);
          local_228 = (uint)(float)(~auVar35._0_4_ & auVar42._0_4_);
          local_240 = CONCAT44(local_240._4_4_,(int)(float)(~auVar46._0_4_ & auVar45._0_4_));
          local_248 = CONCAT44(local_248._4_4_,(int)(float)(~auVar50._0_4_ & auVar51._0_4_));
          do {
            fVar32 = (float)(dVar61 + ((double)(longlong)uVar26 - dVar58));
            uVar7 = (uint)uVar26;
            uVar20 = uVar26 >> 5 & 0x7ffffff;
            local_220 = uVar7 & 0xffffffe0;
            uVar27 = local_178;
            do {
              fVar39 = (float)(dVar61 + ((double)(longlong)uVar27 - dVar59));
              if (fVar32 * fVar32 + fVar39 * fVar39 <= fVar31) {
                bVar6 = 0;
                uVar10 = (uint)uVar27;
                bVar24 = 0;
                if ((uint)local_1f8 <= uVar7) {
                  bVar24 = 0;
                  if ((uVar10 < (uint)local_200) || (local_234 <= uVar10)) {
                    bVar6 = 0;
                  }
                  else {
                    bVar24 = 0;
                    if (uVar7 < local_238) {
                      uVar8 = *(uint *)(local_250 + 4);
                      bVar24 = 0;
                      uVar12 = uVar20 % (ulonglong)uVar8;
                      uVar18 = (uVar27 >> 5 & 0x7ffffff) % (ulonglong)uVar8;
                      bVar6 = 0;
                      puVar13 = (uint *)(*(longlong *)(local_250 + 0xb8) * uVar18 * 0x90d20 + 0x18 +
                                        uVar12 * 0x90d20 + *(longlong *)(local_250 + 0xb0));
                      uVar17 = (uint)local_230;
                      uVar9 = uVar17 - *puVar13;
                      if (*puVar13 <= uVar17) {
                        bVar24 = 0;
                        bVar6 = 0;
                        if (uVar9 < (uint)(*(int *)(local_250 + 8) << 5)) {
                          lVar29 = *(longlong *)(local_250 + 0x10);
                          lVar11 = *(longlong *)(local_250 + 0x18) * lVar29;
                          if (*(int *)(*(longlong *)(local_250 + 0x30) + uVar12 * 4 +
                                       uVar18 * lVar29 * 4 + (ulonglong)(uVar9 >> 5) * lVar11 * 4)
                              == -1) {
                            FUN_1800e04f0(local_250,&local_1d8,uVar26 & 0xffffffff,
                                          uVar27 & 0xffffffff,local_230 & 0xffffffff);
                            bVar6 = local_1d8._2_1_;
                            bVar24 = local_1d8._3_1_;
                          }
                          else {
                            uVar12 = (uVar27 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                            uVar18 = (uVar26 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                            uVar8 = 0;
                            if (((uVar12 < (ulonglong)(*(longlong *)(local_250 + 0x18) << 5)) &&
                                (uVar8 = 0, uVar18 < (ulonglong)(lVar29 << 5))) &&
                               ((ulonglong)uVar9 < (ulonglong)(*(longlong *)(local_250 + 0x20) << 5)
                               )) {
                              uVar19 = (ulonglong)
                                       *(uint *)(*(longlong *)(local_250 + 0x30) + (uVar18 >> 5) * 4
                                                 + (uVar12 >> 5) * lVar29 * 4 +
                                                lVar11 * (ulonglong)(uVar9 >> 5) * 4);
                              puVar13 = local_188;
                              if (uVar19 != 0xffffffff) {
                                puVar13 = (uint *)(((ulonglong)((uVar9 & 0x1f) << 10) |
                                                   (ulonglong)(((uint)uVar12 & 0x1f) << 5) |
                                                   (ulonglong)((uint)uVar18 & 0x1f) | uVar19 << 0xf)
                                                   * 4 + *(longlong *)(local_250 + 0x28));
                              }
                              uVar8 = *puVar13;
                            }
                            bVar15 = (byte)(uVar8 >> 0x18);
                            if (uVar17 < 0x1f5) {
                              bVar6 = 0;
                              bVar24 = 10;
                              if ((bVar15 == 0) || (bVar6 = 0, uVar8 >> 0x18 == 0x14))
                              goto LAB_1804775bd;
                            }
                            bVar6 = (byte)(uVar8 >> 0x10);
                            bVar24 = bVar15;
                          }
LAB_1804775bd:
                          bVar6 = bVar6 & 1;
                        }
                      }
                    }
                  }
                }
                if ((bVar24 != 0x14) && ((bVar24 < 2 & bVar6) == 0)) {
                  local_254 = (undefined1)local_228;
                  local_253 = (undefined1)local_240;
                  local_252 = (undefined1)local_248;
                  local_251 = 8;
                  if (((uint)local_1f8 <= uVar7) &&
                     ((((uint)local_200 <= uVar10 && (uVar10 < local_234)) && (uVar7 < local_238))))
                  {
                    uVar8 = *(uint *)(local_250 + 4);
                    uVar12 = (uVar27 >> 5 & 0x7ffffff) % (ulonglong)uVar8;
                    lVar29 = (uVar20 % (ulonglong)uVar8) * 0x90d20;
                    uVar9 = *(uint *)(*(longlong *)(local_250 + 0xb8) * uVar12 * 0x90d20 + 0x18 +
                                     *(longlong *)(local_250 + 0xb0) + lVar29);
                    uVar17 = (uint)local_230 - uVar9;
                    if ((uVar9 <= (uint)local_230) &&
                       (uVar17 < (uint)(*(int *)(local_250 + 8) << 5))) {
                      uVar18 = (uVar26 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                      uVar19 = (uVar27 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                      local_20c = local_220;
                      local_210 = uVar10 & 0xffffffe0;
                      local_214 = (uint)uVar18 & 0xffffffe0;
                      local_218 = (uint)uVar19 & 0xffffffe0;
                      local_1d8 = local_250;
                      local_1d0 = &local_20c;
                      local_1c8 = &local_214;
                      local_1c0 = &local_210;
                      local_1b8 = &local_218;
                      local_1b0 = &local_21c;
                      local_21c = uVar9;
                      cVar5 = FUN_180111890(local_180,uVar18,uVar19,uVar17,&local_254,&local_1d8);
                      if (cVar5 == '\0') {
                        lVar29 = lVar29 + *(longlong *)(local_250 + 0xb0);
                        lVar11 = uVar12 * *(longlong *)(local_250 + 0xb8) * 0x90d20;
                        iVar44 = *(int *)(lVar11 + 0x1c + lVar29);
                        *(int *)(lVar11 + 0x1c + lVar29) = iVar44 + 1;
                        if (iVar44 == 0) {
                          lVar29 = lVar29 + lVar11;
                          *(uint *)(lVar29 + 0x20) = uVar7;
                          *(uint *)(lVar29 + 0x24) = uVar10;
                          *(int *)(lVar29 + 0x28) = (int)local_230;
                        }
                      }
                    }
                  }
                }
              }
              uVar27 = uVar27 + 1;
            } while ((longlong)auVar48._0_8_ != uVar27);
            uVar26 = uVar26 + 1;
          } while (uVar26 != local_170);
        }
      }
      uVar7 = (int)local_208 + 1;
      local_208 = (uint *)(ulonglong)uVar7;
      auVar41 = ZEXT812(0);
      uVar26 = local_190;
    } while (uVar7 != (uint)local_190);
  }
  local_1e0 = dVar58;
  local_1e8 = dVar59;
  uVar10 = (int)local_1a8 + 3;
  uVar7 = ((uint)local_1a0 >> 0x10 ^ (uint)local_1a0 ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  local_154 = (uVar7 >> 0xf ^ uVar7) % 3 + 5;
  auVar51._8_8_ = 0;
  auVar51._0_8_ = local_138;
  auVar52 = ZEXT1664(auVar51);
  auVar43._8_8_ = 0;
  auVar43._0_8_ = local_128;
  auVar60 = ZEXT1664(auVar43);
  local_15c = (float)local_154;
  local_158 = (uint)(uVar26 >> 1) & 0x7fffffff;
  uVar27 = (ulonglong)(param_6 + local_158);
  local_148 = 4;
  if (4 < param_7 >> 1) {
    local_148 = param_7 >> 1;
  }
  local_160 = local_158 + ((uVar26 >> 1 & 0x7fffffff) == 0);
  local_118 = (float)local_148;
  local_108 = (float)((int)local_230 + 1);
  local_1a0 = local_250 + 0x10;
  local_208 = (uint *)(local_250 + 0xa0);
  auVar48 = vsubps_avx(auVar51,auVar43);
  auVar53 = ZEXT1664(auVar48);
  local_13c = local_130;
  local_140 = local_130 - local_120;
  fVar32 = (float)((int)uVar26 - local_158);
  iVar44 = 0;
  auVar62 = ZEXT464(DAT_1804e4f54);
  lVar29 = local_250;
  fVar31 = local_120;
  local_198 = uVar27;
  fStack_114 = local_118;
  fStack_110 = local_118;
  fStack_10c = local_118;
  fStack_104 = local_108;
  fStack_100 = local_108;
  fStack_fc = local_108;
  do {
    fVar39 = (((float)iVar44 + (float)iVar44) * DAT_1804e4518) / local_15c + local_150;
    auVar55 = ZEXT464((uint)fVar39);
    local_14c = iVar44;
    fVar39 = sinf(fVar39);
    fVar33 = cosf(auVar55._0_4_);
    uVar7 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
    uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
    local_f8 = (float)((uVar7 >> 0xf ^ uVar7) % local_160 + local_158);
    local_144 = 0;
    local_1a8 = (ulonglong)uVar10;
    fStack_f4 = local_f8;
    fStack_f0 = local_f8;
    fStack_ec = local_f8;
    do {
      uVar7 = local_144 + 1;
      auVar48 = vcvtdq2ps_avx(ZEXT416(uVar7));
      auVar4._4_4_ = fStack_114;
      auVar4._0_4_ = local_118;
      auVar4._8_4_ = fStack_110;
      auVar4._12_4_ = fStack_10c;
      auVar48 = vdivps_avx(auVar48,auVar4);
      fVar22 = auVar48._0_4_;
      fVar34 = auVar48._4_4_;
      fVar2 = auVar48._8_4_;
      fVar3 = auVar48._12_4_;
      auVar36._0_4_ = fVar22 * fVar22 * fVar22;
      auVar36._4_4_ = fVar34 * fVar34 * fVar34;
      auVar36._8_4_ = fVar2 * fVar2 * fVar2;
      auVar36._12_4_ = fVar3 * fVar3 * fVar3;
      uVar10 = (uint)(auVar36._0_4_ * local_f8 * DAT_1804e4520 + local_108);
      iVar44 = (int)(auVar36._4_4_ * fStack_f4 * DAT_1804e4520 + fStack_104);
      local_188 = (uint *)CONCAT44(local_188._4_4_,iVar44);
      if ((int)uVar10 <= iVar44) {
        auVar48 = vmovshdup_avx(auVar36);
        iVar44 = (int)((DAT_1804e1290 - auVar48._0_4_) * DAT_1804e45a0 * DAT_1804e16e8);
        if (-1 < iVar44) {
          dVar58 = (double)(fVar33 * (float)(int)local_144) + local_1e0;
          dVar59 = (double)(fVar39 * (float)(int)local_144) + local_1e8;
          local_190 = CONCAT44(local_190._4_4_,-iVar44);
          local_224 = (float)(iVar44 * 2 + 1);
          local_144 = uVar7;
          do {
            uVar26 = (ulonglong)uVar10;
            uVar7 = (uint)uVar27;
            fVar34 = (float)(uVar10 - uVar7) / fVar32;
            bVar30 = uVar10 < local_1ec;
            fVar22 = local_13c;
            if (bVar30) {
              fVar22 = fVar31 + fVar34 * local_140;
            }
            if (uVar10 <= uVar7) {
              fVar22 = fVar31;
            }
            bVar16 = uVar7 < uVar10;
            auVar37._0_4_ = auVar60._0_4_ + auVar53._0_4_ * fVar34;
            auVar37._4_4_ = auVar60._4_4_ + auVar53._4_4_ * fVar34;
            auVar37._8_4_ = auVar60._8_4_ + auVar53._8_4_ * fVar34;
            auVar37._12_4_ = auVar60._12_4_ + auVar53._12_4_ * fVar34;
            auVar47[1] = bVar30;
            auVar47[0] = bVar30;
            auVar47[2] = bVar30;
            auVar47[3] = bVar30;
            auVar47[4] = bVar30;
            auVar47[5] = bVar30;
            auVar47[6] = bVar30;
            auVar47[7] = bVar30;
            auVar47[8] = bVar30;
            auVar47[9] = bVar30;
            auVar47[10] = bVar30;
            auVar47[0xb] = bVar30;
            auVar47[0xc] = bVar30;
            auVar47[0xd] = bVar30;
            auVar47[0xe] = bVar30;
            auVar47[0xf] = bVar30;
            auVar48 = vpslld_avx(auVar47,0x1f);
            auVar48 = vblendvps_avx(auVar52._0_16_,auVar37,auVar48);
            auVar49[1] = bVar16;
            auVar49[0] = bVar16;
            auVar49[2] = bVar16;
            auVar49[3] = bVar16;
            auVar49[4] = bVar16;
            auVar49[5] = bVar16;
            auVar49[6] = bVar16;
            auVar49[7] = bVar16;
            auVar49[8] = bVar16;
            auVar49[9] = bVar16;
            auVar49[10] = bVar16;
            auVar49[0xb] = bVar16;
            auVar49[0xc] = bVar16;
            auVar49[0xd] = bVar16;
            auVar49[0xe] = bVar16;
            auVar49[0xf] = bVar16;
            auVar50 = vpslld_avx(auVar49,0x1f);
            auVar48 = vblendvps_avx(auVar60._0_16_,auVar48,auVar50);
            auVar38._0_4_ = auVar48._0_4_ * DAT_1804e16e8;
            auVar38._4_4_ = auVar48._4_4_ * DAT_1804e16e8;
            auVar38._8_4_ = auVar48._8_4_ * DAT_1804e16e8;
            auVar38._12_4_ = auVar48._12_4_ * DAT_1804e16e8;
            auVar46 = auVar62._0_16_;
            auVar50 = vminss_avx(auVar46,auVar38);
            auVar48 = vcmpps_avx(auVar38,_DAT_1804e1e40,1);
            auVar48 = vshufps_avx(auVar48,auVar48,0x50);
            uVar7 = vmovmskpd_avx(auVar48);
            auVar48 = vmovshdup_avx(auVar38);
            auVar35 = vminss_avx(auVar46,auVar48);
            auVar46 = vminss_avx(auVar46,ZEXT416((uint)(fVar22 * DAT_1804e16e8)));
            auVar48 = vcmpss_avx(ZEXT416((uint)(fVar22 * DAT_1804e16e8)),ZEXT416(DAT_1804e1530),1);
            local_220 = (uint)auVar50._0_4_;
            if ((uVar7 & 1) != 0) {
              local_220 = 0;
            }
            iVar44 = (int)auVar35._0_4_;
            if ((uVar7 & 2) != 0) {
              iVar44 = 0;
            }
            local_170 = CONCAT44(local_170._4_4_,iVar44);
            local_178 = CONCAT44(local_178._4_4_,(int)(float)(~auVar48._0_4_ & auVar46._0_4_));
            fVar22 = local_224;
            iVar44 = (int)local_190;
            local_248 = uVar26;
            do {
              uVar18 = local_248;
              uVar28 = (ulonglong)(dVar58 - (double)(fVar39 * (float)iVar44));
              uVar19 = (ulonglong)(dVar59 + (double)(fVar33 * (float)iVar44));
              uVar7 = *(uint *)(lVar29 + 4);
              uVar8 = (uint)uVar28;
              uVar27 = (uVar28 & 0xffffffff) % (ulonglong)(uVar7 << 5);
              uVar20 = (uVar19 & 0xffffffff) % (ulonglong)(uVar7 << 5);
              uVar21 = uVar28 >> 5 & 0x7ffffff;
              uVar12 = uVar19 >> 5 & 0x7ffffff;
              local_228 = (uint)uVar12;
              uVar12 = uVar12 % (ulonglong)uVar7;
              puVar13 = (uint *)(*(longlong *)(lVar29 + 0xb8) * uVar12 * 0x90d20 + 0x18 +
                                (uVar21 % (ulonglong)uVar7) * 0x90d20 + *(longlong *)(lVar29 + 0xb0)
                                );
              uVar10 = (uint)uVar26 - *puVar13;
              if ((uint)uVar26 < *puVar13) {
                FUN_1800e04f0(lVar29,&local_1d8,uVar28 & 0xffffffff,uVar19 & 0xffffffff,
                              uVar26 & 0xffffffff);
                uVar18 = uVar26;
              }
              else {
                local_240 = CONCAT44(local_240._4_4_,fVar22);
                if (uVar10 < (uint)(*(int *)(lVar29 + 8) << 5)) {
                  local_180 = *(longlong *)(lVar29 + 0x30);
                  lVar11 = *(longlong *)(lVar29 + 0x10);
                  lVar14 = *(longlong *)(lVar29 + 0x18) * lVar11;
                  if (*(int *)(local_180 + (uVar21 % (ulonglong)uVar7) * 4 + uVar12 * lVar11 * 4 +
                              (ulonglong)(uVar10 >> 5) * lVar14 * 4) != -1) {
                    uVar26 = 0;
                    uVar23 = 0;
                    if ((uVar27 < (ulonglong)(lVar11 << 5)) &&
                       (uVar20 < (ulonglong)(*(longlong *)(lVar29 + 0x18) << 5))) {
                      if ((ulonglong)uVar10 < (ulonglong)(*(longlong *)(local_250 + 0x20) << 5)) {
                        uVar26 = (ulonglong)
                                 *(uint *)(local_180 + (uVar27 >> 5) * 4 +
                                           lVar11 * (uVar20 >> 5) * 4 +
                                          lVar14 * (ulonglong)(uVar10 >> 5) * 4);
                        puVar13 = local_208;
                        if (uVar26 != 0xffffffff) {
                          puVar13 = (uint *)(((ulonglong)((uVar10 & 0x1f) << 10) |
                                             (ulonglong)(((uint)uVar20 & 0x1f) << 5) |
                                             (ulonglong)((uint)uVar27 & 0x1f) | uVar26 << 0xf) * 4 +
                                            *(longlong *)(local_250 + 0x28));
                        }
                        uVar26 = (ulonglong)*puVar13;
                      }
                      uVar23 = (undefined4)uVar26;
                    }
                    lVar29 = local_250;
                    if ((uint)local_248 < 0x1f5) {
                      uVar23 = (undefined4)uVar26;
                      if (((int)(uVar26 >> 0x18) == 0x14) || ((uVar26 & 0xff000000) == 0)) {
                        local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                        goto LAB_180477d00;
                      }
                    }
                    local_1d8 = CONCAT44(local_1d8._4_4_,uVar23);
                    goto LAB_180477d00;
                  }
                  FUN_1800e04f0(lVar29,&local_1d8,uVar28 & 0xffffffff,uVar19 & 0xffffffff,
                                local_248 & 0xffffffff);
                }
                else if ((uint)local_248 < 0x1f5) {
                  local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                }
                else {
                  local_1d8 = CONCAT44(local_1d8._4_4_,0xff);
                }
                fVar22 = (float)local_240;
              }
LAB_180477d00:
              uVar27 = local_248;
              uVar26 = uVar18;
              if ((local_1d8._3_1_ < 0x15) && ((0x100401U >> (local_1d8._3_1_ & 0x1f) & 1) != 0)) {
                uVar7 = (uint)uVar19;
                if ((uVar8 < (uint)local_1f8) ||
                   (((local_234 <= uVar7 || (local_238 <= uVar8)) || (uVar7 < (uint)local_200)))) {
LAB_180477ef0:
                  uVar27 = uVar18;
                  bVar24 = 0;
                  bVar30 = true;
                }
                else {
                  uVar10 = *(uint *)(lVar29 + 4);
                  puVar13 = (uint *)(*(longlong *)(lVar29 + 0xb8) *
                                     ((ulonglong)local_228 % (ulonglong)uVar10) * 0x90d20 + 0x18 +
                                    (uVar21 % (ulonglong)uVar10) * 0x90d20 +
                                    *(longlong *)(lVar29 + 0xb0));
                  uVar17 = (uint)local_248;
                  uVar9 = uVar17 - *puVar13;
                  uVar18 = local_248;
                  if ((uVar17 < *puVar13) || ((uint)(*(int *)(lVar29 + 8) << 5) <= uVar9))
                  goto LAB_180477ef0;
                  local_240 = *(longlong *)(lVar29 + 0x10);
                  lVar11 = *(longlong *)(lVar29 + 0x18) * local_240;
                  if (*(int *)((uVar21 % (ulonglong)uVar10) * 4 + *(longlong *)(lVar29 + 0x30) +
                               ((ulonglong)local_228 % (ulonglong)uVar10) * local_240 * 4 +
                              (ulonglong)(uVar9 >> 5) * lVar11 * 4) == -1) {
                    FUN_1800e04f0(lVar29,&local_1d8,uVar28 & 0xffffffff,uVar19 & 0xffffffff,
                                  local_248 & 0xffffffff);
                    bVar24 = local_1d8._2_1_;
                    bVar6 = local_1d8._3_1_;
                  }
                  else {
                    uVar25 = 0;
                    uVar26 = (uVar19 & 0xffffffff) % (ulonglong)(uVar10 << 5);
                    uVar20 = (uVar28 & 0xffffffff) % (ulonglong)(uVar10 << 5);
                    if (((uVar26 < (ulonglong)(*(longlong *)(lVar29 + 0x18) << 5)) &&
                        (uVar20 < (ulonglong)(local_240 << 5))) &&
                       ((ulonglong)uVar9 < (ulonglong)(*(longlong *)(lVar29 + 0x20) << 5))) {
                      uVar12 = (ulonglong)
                               *(uint *)((uVar20 >> 5) * 4 + *(longlong *)(lVar29 + 0x30) +
                                         (uVar26 >> 5) * local_240 * 4 +
                                        lVar11 * (ulonglong)(uVar9 >> 5) * 4);
                      puVar13 = local_208;
                      if (uVar12 != 0xffffffff) {
                        puVar13 = (uint *)(((ulonglong)((uVar9 & 0x1f) << 10) |
                                           (ulonglong)(((uint)uVar26 & 0x1f) << 5) |
                                           (ulonglong)((uint)uVar20 & 0x1f) | uVar12 << 0xf) * 4 +
                                          *(longlong *)(lVar29 + 0x28));
                      }
                      uVar25 = *puVar13;
                      uVar10 = uVar25 >> 0x18;
                      bVar6 = (byte)(uVar25 >> 0x18);
                    }
                    else {
                      bVar6 = 0;
                      uVar10 = 0;
                    }
                    if ((uVar17 < 0x1f5) && ((bVar6 = (byte)uVar10, bVar6 == 0x14 || (uVar10 == 0)))
                       ) {
                      local_1d8 = CONCAT44(local_1d8._4_4_,0xa0000ff);
                      bVar24 = 0;
                      bVar6 = 10;
                    }
                    else {
                      local_1d8 = CONCAT44(local_1d8._4_4_,uVar25);
                      bVar24 = (byte)(uVar25 >> 0x10);
                    }
                  }
                  bVar24 = bVar24 & 1;
                  bVar30 = bVar6 < 2;
                  uVar26 = uVar27;
                  if (bVar6 == 0x14) goto LAB_180477a60;
                }
                uVar26 = uVar27;
                if ((bVar30 & bVar24) == 0) {
                  local_254 = (undefined1)local_220;
                  local_253 = (undefined1)local_170;
                  local_252 = (undefined1)local_178;
                  local_251 = 4;
                  if (((((uint)local_1f8 <= uVar8) && (uVar7 < local_234)) && (uVar8 < local_238))
                     && ((uint)local_200 <= uVar7)) {
                    uVar10 = *(uint *)(lVar29 + 4);
                    uVar20 = (ulonglong)local_228;
                    lVar11 = (uVar21 % (ulonglong)uVar10) * 0x90d20;
                    uVar9 = *(uint *)(*(longlong *)(lVar29 + 0xb8) * (uVar20 % (ulonglong)uVar10) *
                                      0x90d20 + 0x18 + *(longlong *)(lVar29 + 0xb0) + lVar11);
                    uVar17 = (uint)uVar27;
                    if ((uVar9 <= uVar17) && (uVar17 - uVar9 < (uint)(*(int *)(lVar29 + 8) << 5))) {
                      uVar27 = (uVar28 & 0xffffffff) % (ulonglong)(uVar10 << 5);
                      uVar12 = (uVar19 & 0xffffffff) % (ulonglong)(uVar10 << 5);
                      local_20c = uVar8 & 0xffffffe0;
                      local_210 = uVar7 & 0xffffffe0;
                      local_214 = (uint)uVar27 & 0xffffffe0;
                      local_218 = (uint)uVar12 & 0xffffffe0;
                      local_1d0 = &local_20c;
                      local_1c8 = &local_214;
                      local_1c0 = &local_210;
                      local_1b8 = &local_218;
                      local_1b0 = &local_21c;
                      local_21c = uVar9;
                      local_1d8 = lVar29;
                      cVar5 = FUN_180111890(local_1a0,uVar27,uVar12,uVar17 - uVar9,&local_254,
                                            &local_1d8);
                      if (cVar5 == '\0') {
                        lVar11 = lVar11 + *(longlong *)(lVar29 + 0xb0);
                        lVar14 = (uVar20 % (ulonglong)uVar10) * *(longlong *)(lVar29 + 0xb8) *
                                 0x90d20;
                        iVar1 = *(int *)(lVar14 + 0x1c + lVar11);
                        *(int *)(lVar14 + 0x1c + lVar11) = iVar1 + 1;
                        if (iVar1 == 0) {
                          lVar11 = lVar11 + lVar14;
                          *(uint *)(lVar11 + 0x20) = uVar8;
                          *(uint *)(lVar11 + 0x24) = uVar7;
                          *(uint *)(lVar11 + 0x28) = uVar17;
                        }
                      }
                    }
                  }
                }
              }
LAB_180477a60:
              iVar44 = iVar44 + 1;
              fVar22 = (float)((int)fVar22 + -1);
            } while (fVar22 != 0.0);
            uVar10 = (int)uVar26 + 1;
            uVar27 = local_198;
            uVar7 = local_144;
          } while ((int)uVar26 != (int)local_188);
        }
      }
      local_144 = uVar7;
    } while (local_144 != local_148);
    uVar10 = (int)local_1a8 + 1;
    iVar44 = local_14c + 1;
    if (iVar44 == local_154) {
      FUN_180475f80(lVar29,local_168,local_164,(longlong)local_1e0,(longlong)local_1e8 & 0xffffffff,
                    local_230 & 0xffffffff,param_7,uVar10,param_11);
      return;
    }
  } while( true );
}

 (GhidraScript)
=== FUN_180476120 @ 180476120  (size 2733) === (GhidraScript)

void FUN_180476120(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                  int param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                  undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [64];
  undefined8 in_stack_fffffffffffffdb8;
  float local_228;
  float local_224;
  undefined4 local_220;
  int local_21c;
  uint local_218;
  int local_214;
  ulonglong local_210;
  int local_204;
  undefined4 uStack_200;
  undefined4 local_1fc;
  float local_1f8;
  undefined4 local_1f4;
  undefined8 local_1f0;
  uint local_1e8;
  undefined4 local_1e4;
  uint local_1e0;
  int local_1dc;
  undefined8 local_1d8;
  undefined4 local_1d0;
  int local_1cc;
  undefined8 local_1c8;
  float local_1c0;
  undefined4 local_1bc;
  undefined1 local_1b8 [8];
  float local_1b0;
  ulonglong local_1a8;
  undefined8 local_1a0;
  uint local_198 [2];
  undefined8 local_190;
  int local_188;
  undefined4 local_17c;
  undefined4 local_170;
  undefined4 local_164;
  undefined4 local_158;
  undefined4 local_14c;
  undefined1 local_148 [32];
  undefined1 local_128 [32];
  undefined1 auStack_108 [24];
  undefined8 local_f0;
  undefined1 auStack_e8 [24];
  undefined8 local_d0;

  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
  local_21c = param_4;
  FUN_18046e0f0(param_4,param_5,local_1b8,&local_1a0,param_9,param_10,param_11,param_12);
  uVar3 = param_4 * 0x165667b1 + param_5 * 0x27d4eb2f + 0xbf621a4d;
  uVar4 = (uVar3 >> 0xd ^ uVar3) * 0x4bf19f61;
  local_1a8 = (ulonglong)uVar4;
  local_1c0 = DAT_1804e16e8 * local_1b0;
  uVar4 = uVar4 >> 0x10 ^ uVar4;
  local_214 = param_8 + param_6;
  local_1dc = param_6;
  local_1d8 = DAT_180514750;
  local_1d0 = 0x42a00000;
  auVar11._0_4_ = local_1b8._0_4_ * DAT_1804e16e8;
  auVar11._4_4_ = local_1b8._4_4_ * DAT_1804e16e8;
  auVar11._8_4_ = DAT_1804e16e8 * 0.0;
  auVar11._12_4_ = DAT_1804e16e8 * 0.0;
  local_1c8 = vmovlps_avx(auVar11);
  local_1bc = 0;
  fVar16 = (float)param_7;
  auVar13 = ZEXT464(DAT_1804e1290);
  auVar11 = vmaxss_avx(ZEXT416((uint)(fVar16 * DAT_1804e44f8)),ZEXT416(DAT_1804e1290));
  auVar14 = ZEXT1664(auVar11);
  fVar15 = DAT_1804e16e8;
  local_1cc = local_214;
  FUN_180472530(param_1,param_2,param_3,&local_1dc,param_4,param_5,param_6,auVar11._0_4_,
                CONCAT44(uVar7,auVar11._0_4_),param_8);
  fVar10 = auVar14._0_4_;
  auVar11 = vmaxss_avx(ZEXT416((uint)(fVar10 * DAT_1804e4580)),auVar13._0_16_);
  auVar18 = ZEXT1664(auVar11);
  local_190 = vmovlps_avx(ZEXT416(DAT_1804e1290));
  local_188 = 0xbf800000;
  iVar1 = param_6 + 1;
  uVar7 = (undefined4)(longlong)(fVar10 + fVar10);
  FUN_180471b20(&local_204,param_1,param_2,param_3,&local_1dc,param_4,param_5,iVar1,&local_190,
                auVar11._0_4_,auVar11._0_4_,uVar7);
  local_190 = vmovlps_avx(ZEXT416(DAT_1804e13c0));
  local_188 = 0xbf800000;
  FUN_180471b20(&local_204,param_1,param_2,param_3,&local_1dc,param_4,param_5,iVar1,&local_190,
                auVar18._0_4_,auVar18._0_4_,uVar7);
  local_190 = DAT_1804e16a0;
  local_188 = 0xbf800000;
  FUN_180471b20(&local_204,param_1,param_2,param_3,&local_1dc,param_4,param_5,iVar1,&local_190,
                auVar18._0_4_,auVar18._0_4_,uVar7);
  local_190 = DAT_18050e3f0;
  local_188 = 0xbf800000;
  FUN_180471b20(&local_204,param_1,param_2,param_3,&local_1dc,param_4,param_5,iVar1,&local_190,
                auVar18._0_4_,auVar18._0_4_,uVar7);
  auVar11 = vmaxss_avx(ZEXT416((uint)(fVar15 * auVar14._0_4_)),auVar13._0_16_);
  auStack_e8 = ZEXT824(0);
  auStack_108._16_8_ = 0;
  auStack_108._0_16_ = ZEXT816(0);
  local_f0 = 0;
  local_148 = ZEXT1632(ZEXT816(0));
  local_190 = CONCAT44(param_5,param_4);
  local_188 = local_214;
  uVar5 = param_7 >> 1;
  uVar8 = param_8 >> 1;
  local_210 = (ulonglong)(param_6 + uVar8);
  local_1e0 = uVar4 + 1;
  uVar3 = ((uint)local_1a8 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  fVar10 = DAT_180503a98 * ((float)((uVar3 >> 0xf ^ uVar3) % 1000000) / DAT_1804e1780);
  auVar13 = ZEXT1664(auVar11);
  fVar17 = DAT_1804e1780;
  fVar12 = DAT_180503a98;
  local_128 = local_148;
  fVar9 = sinf(fVar10);
  local_228 = cosf(fVar10);
  local_220 = 0x3f800000;
  local_224 = fVar9;
  local_218 = uVar5;
  FUN_180471b20(&local_204,param_1,param_2,param_3,&local_1dc,local_21c,param_5,param_6 + uVar8,
                &local_228,auVar13._0_4_,auVar13._0_4_,uVar5);
  local_17c = local_1fc;
  uVar3 = (local_1e0 >> 0x10 ^ local_1e0 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  fVar10 = fVar12 * ((float)((uVar3 >> 0xf ^ uVar3) % 1000000) / fVar17);
  fVar9 = sinf(fVar10);
  local_228 = cosf(fVar10);
  iVar1 = local_21c;
  local_220 = 0x3f800000;
  local_224 = fVar9;
  FUN_180471b20(&local_204,param_1,param_2,param_3,&local_1dc,local_21c,param_5,
                (param_8 >> 3) + (int)local_210,&local_228,auVar13._0_4_,auVar13._0_4_,uVar5);
  local_170 = local_1fc;
  uVar3 = (uVar4 + 2 >> 0x10 ^ uVar4 + 2 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  fVar10 = fVar12 * ((float)((uVar3 >> 0xf ^ uVar3) % 1000000) / fVar17);
  fVar9 = sinf(fVar10);
  local_228 = cosf(fVar10);
  local_220 = 0x3f800000;
  local_224 = fVar9;
  FUN_180471b20(&local_204,param_1,param_2,param_3,&local_1dc,iVar1,param_5,
                (param_8 >> 2) + (int)local_210,&local_228,auVar13._0_4_,auVar13._0_4_,local_218);
  local_164 = local_1fc;
  uVar3 = (uVar4 + 3 >> 0x10 ^ uVar4 + 3 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  fVar10 = fVar12 * ((float)((uVar3 >> 0xf ^ uVar3) % 1000000) / fVar17);
  fVar9 = sinf(fVar10);
  local_228 = cosf(fVar10);
  uVar5 = local_218;
  local_220 = 0x3f800000;
  local_224 = fVar9;
  FUN_180471b20(&local_204,param_1,param_2,param_3,&local_1dc,local_21c,param_5,
                (uVar8 * 3 >> 2) + (int)local_210,&local_228,auVar13._0_4_,auVar13._0_4_,local_218);
  local_158 = local_1fc;
  uVar3 = (uVar4 + 4 >> 0x10 ^ uVar4 + 4 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  fVar12 = fVar12 * ((float)((uVar3 >> 0xf ^ uVar3) % 1000000) / fVar17);
  fVar10 = sinf(fVar12);
  local_228 = cosf(fVar12);
  iVar1 = local_21c;
  local_220 = 0x3f800000;
  local_224 = fVar10;
  FUN_180471b20(&local_204,param_1,param_2,param_3,&local_1dc,local_21c,param_5,
                (uVar8 & 0x3fffffff) + (int)local_210,&local_228,auVar13._0_4_,auVar13._0_4_,uVar5);
  local_d0 = 6;
  local_14c = local_1fc;
  uVar4 = uVar4 + 6;
  fVar16 = fVar16 * fVar15;
  lVar6 = 8;
  fVar10 = DAT_1804e4510;
  fVar12 = DAT_1804e4580;
  do {
    uVar3 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
    uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    fVar9 = fVar16 * (fVar12 + ((float)((uVar3 >> 0xf ^ uVar3) % 1000000) / fVar17) * fVar10);
    uVar3 = *(uint *)((longlong)&local_190 + lVar6);
    fVar2 = fVar15 * fVar9;
    local_204 = uVar3 - uVar8;
    local_1f8 = local_1b0;
    uStack_200 = local_1b8._0_4_;
    local_1fc = local_1b8._4_4_;
    local_1f4 = (undefined4)(longlong)(fVar2 + (float)uVar3);
    local_1e8 = local_198[0];
    local_1f0 = local_1a0;
    local_1e4 = 0;
    FUN_18046fe20(param_1,param_2,param_3,&local_204,*(undefined4 *)((longlong)local_198 + lVar6),
                  *(undefined4 *)((longlong)local_198 + lVar6 + 4),uVar3 + 1,fVar9,fVar2);
    uVar4 = uVar4 + 1;
    lVar6 = lVar6 + 0xc;
  } while (lVar6 != 0x50);
  FUN_180475f80(param_1,param_2,param_3,iVar1,param_5,local_214,param_7,uVar4,param_11);
  return;
}

 (GhidraScript)