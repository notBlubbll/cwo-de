// FUN_18048a380 @ 18048a380 size 3196
void FUN_18048a380(longlong param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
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
  undefined1 auVar25 [16];
  float fVar26;
  undefined1 auVar28 [12];
  undefined1 auVar27 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar29 [12];
  undefined1 in_ZMM3 [64];
  undefined4 uVar30;
  undefined1 auVar31 [16];
  float fVar32;
  undefined1 in_ZMM8 [64];
  undefined1 auVar33 [64];
  undefined1 auVar34 [64];
  float fVar35;
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  float fVar38;
  undefined1 auVar39 [64];
  float fVar40;
  undefined1 auVar41 [64];
  float fVar42;
  undefined1 auVar43 [64];
  float fVar44;
  int *piVar45;
  undefined8 in_stack_fffffffffffffd78;
  float *pfVar46;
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
  auVar29 = in_ZMM3._4_12_;
  auVar28 = in_ZMM2._4_12_;
  local_c8 = in_ZMM8._0_16_;
  uVar11 = (ulonglong)param_4;
  auVar39 = ZEXT464(param_10);
  auVar34 = ZEXT464(param_9);
  FUN_180484000(uVar11,param_5,&local_240,&local_1d8,param_9,param_10,param_11,param_12);
  uVar5 = param_4 * 0x165667b1 + param_5 * 0x27d4eb2f + 0xf86d596b;
  uVar6 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
  uVar14 = uVar6 >> 0x10 ^ uVar6;
  uVar5 = (uVar14 + 2 >> 0x10 ^ uVar14 + 2 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  auVar36 = ZEXT464((uint)DAT_1804fb780);
  fVar16 = (float)((uVar5 >> 0xf ^ uVar5) % 1000000) / DAT_1804fb780;
  uVar5 = (uVar14 + 1 >> 0x10 ^ uVar14 + 1 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = uVar5 >> 0xf ^ uVar5;
  auVar23._0_4_ = (float)(uVar5 % 0x14 + 0xa0);
  auVar23._4_12_ = auVar28;
  iVar2 = param_8 + param_6;
  fVar26 = (float)(uVar5 % 1000000) / DAT_1804fb780;
  uVar5 = (uVar6 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  auVar24._0_4_ = (float)((uVar5 >> 0xf ^ uVar5) % 0x14 + 0xa0);
  auVar24._4_12_ = auVar29;
  local_210 = param_6;
  local_20c = fVar26 * (float)DAT_18052fba0 + DAT_18052fb50;
  auVar31._4_4_ = DAT_1804fe618;
  auVar31._0_4_ = DAT_1804fe618;
  auVar31._8_4_ = DAT_1804fe618;
  auVar31._12_4_ = DAT_1804fe618;
  auVar24 = vunpcklps_avx(auVar24,auVar31);
  auVar27._0_4_ = fVar26 * (float)DAT_18052fba0 + auVar24._0_4_;
  auVar27._4_4_ = fVar26 * DAT_18052fba0._4_4_ + auVar24._4_4_;
  auVar27._8_4_ = fVar26 * (float)DAT_18052fba0 + auVar24._8_4_;
  auVar27._12_4_ = fVar26 * DAT_18052fba0._4_4_ + auVar24._12_4_;
  local_208 = vmovlps_avx(auVar27);
  local_1fc = fVar16 * (float)DAT_18052fba0 + DAT_18052fb50;
  auVar24 = vunpcklps_avx(auVar23,auVar31);
  auVar19._0_4_ = fVar16 * (float)DAT_18052fba0 + auVar24._0_4_;
  auVar19._4_4_ = fVar16 * DAT_18052fba0._4_4_ + auVar24._4_4_;
  auVar19._8_4_ = fVar16 * (float)DAT_18052fba0 + auVar24._8_4_;
  auVar19._12_4_ = fVar16 * DAT_18052fba0._4_4_ + auVar24._12_4_;
  auVar33 = ZEXT1664(CONCAT124(in_ZMM8._4_12_,(float)param_7));
  local_1f8 = vmovlps_avx(auVar19);
  local_1f0 = 0;
  auVar37 = ZEXT464(DAT_1804fb290);
  auVar24 = vmaxss_avx(ZEXT416((uint)((float)param_7 * DAT_1804fe518)),ZEXT416(DAT_1804fb290));
  fVar16 = auVar24._0_4_;
  local_200 = iVar2;
  FUN_180488440(param_1,param_2,param_3,&local_210,param_4,param_5,param_6,fVar16,
                CONCAT44(uVar12,fVar16 * DAT_1804fbfd4),param_8);
  auVar24 = vmaxss_avx(ZEXT416((uint)(fVar16 * DAT_1804fe5a0)),auVar37._0_16_);
  uVar30 = auVar24._0_4_;
  local_1b0 = vmovlps_avx(ZEXT416(DAT_1804fb290));
  local_1a8._0_4_ = 0xbf800000;
  iVar13 = param_6 + 1;
  uVar12 = (undefined4)(longlong)(fVar16 + fVar16);
  puVar10 = (uint *)&local_1b0;
  FUN_180487a30(&local_234,param_1,param_2,param_3,&local_210,param_4 + 1,param_5,iVar13,puVar10,
                uVar30,uVar30,uVar12);
  local_1b0 = vmovlps_avx(ZEXT416(DAT_1804fb3c0));
  local_1a8._0_4_ = 0xbf800000;
  FUN_180487a30(&local_234,param_1,param_2,param_3,&local_210,param_4,param_5,iVar13,puVar10,uVar30,
                uVar30,uVar12);
  local_1b0 = DAT_1804fb6a0;
  local_1a8._0_4_ = 0xbf800000;
  FUN_180487a30(&local_234,param_1,param_2,param_3,&local_210,param_4,param_5 + 1,iVar13,puVar10,
                uVar30,uVar30,uVar12);
  local_1b0 = DAT_180529fd0;
  local_1a8._0_4_ = 0xbf800000;
  FUN_180487a30(&local_234,param_1,param_2,param_3,&local_210,param_4,param_5,iVar13,puVar10,uVar30,
                uVar30,uVar12);
  auVar24 = vmaxss_avx(ZEXT416((uint)(fVar16 * DAT_1804fb6e8)),auVar37._0_16_);
  auVar41 = ZEXT1664(auVar24);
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
  auVar43 = ZEXT464(DAT_18051f580);
  uVar14 = uVar14 + 3;
  local_168 = local_188;
  local_148 = local_188;
  do {
    uVar15 = uVar14;
    uVar14 = (uVar15 - 1 >> 0x10 ^ uVar15 - 1 ^ 0x3d) * 9;
    uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    fVar16 = auVar43._0_4_ * ((float)((uVar14 >> 0xf ^ uVar14) % 1000000) / auVar36._0_4_);
    auVar33 = ZEXT1664(auVar33._0_16_);
    auVar34 = ZEXT1664(auVar34._0_16_);
    auVar36 = ZEXT1664(auVar36._0_16_);
    auVar37 = ZEXT1664(auVar37._0_16_);
    auVar39 = ZEXT1664(auVar39._0_16_);
    auVar41 = ZEXT1664(auVar41._0_16_);
    auVar43 = ZEXT1664(auVar43._0_16_);
    fVar26 = sinf(fVar16);
    local_1ec = cosf(fVar16);
    auVar24 = ZEXT416((uint)(auVar37._0_4_ + local_1ec * local_1ec + fVar26 * fVar26));
    auVar24 = vsqrtss_avx(auVar24,auVar24);
    local_1e4 = auVar37._0_4_ / auVar24._0_4_;
    local_1ec = local_1ec * local_1e4;
    local_1e8 = fVar26 * local_1e4;
    pfVar46 = &local_1ec;
    piVar45 = &local_210;
    FUN_180487a30(&local_234,param_1,param_2,param_3,piVar45,param_4,param_5,
                  uVar9 / uVar6 + param_6 + (param_8 >> 1),pfVar46,auVar41._0_4_,auVar41._0_4_,uVar5
                 );
    lVar1 = local_f0;
    uVar12 = (undefined4)((ulonglong)piVar45 >> 0x20);
    uVar30 = (undefined4)((ulonglong)pfVar46 >> 0x20);
    local_f0 = local_f0 + 1;
    *(ulonglong *)(local_1a8 + lVar1 * 0xc + -8) = CONCAT44(uStack_230,local_234);
    *(undefined4 *)(local_1a8 + lVar1 * 0xc) = local_22c;
    uVar9 = uVar9 + (param_8 >> 1);
    iVar13 = iVar13 + -1;
    uVar14 = uVar15 + 1;
  } while (iVar13 != 0);
  if ((auVar34._0_4_ < DAT_1804fbfd0) || (fVar16 = DAT_1804fe510, DAT_1804fe5fc <= auVar39._0_4_)) {
    uVar5 = (uVar15 >> 0x10 ^ uVar15 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar15 = uVar15 + 1;
    fVar16 = ((float)((uVar5 >> 0xf ^ uVar5) % 1000000) / DAT_1804fb780) * DAT_1804fe9c4 +
             DAT_1804fe9c4;
  }
  if (local_f0 != 0) {
    lVar1 = local_f0 * 0xc;
    fVar26 = auVar33._0_4_ * DAT_1804fb6e8 * DAT_1804fe5a0;
    fVar38 = fVar26 * fVar16;
    fVar17 = local_238 / DAT_1804fef74;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = local_240;
    auVar25._4_4_ = DAT_1804fef74;
    auVar25._0_4_ = DAT_1804fef74;
    auVar25._8_4_ = DAT_1804fef74;
    auVar25._12_4_ = DAT_1804fef74;
    local_1c8 = vdivps_avx(auVar20,auVar25);
    fVar32 = DAT_1804fe5fc;
    fVar40 = DAT_1804fe5c0;
    fVar42 = DAT_180501bd0;
    fVar44 = DAT_1804fbef8;
    local_1e0 = uVar11;
    do {
      fVar18 = (float)puVar10[2];
      local_234 = (undefined4)(longlong)(fVar18 - fVar38);
      local_228 = local_238;
      uStack_230 = (undefined4)local_240;
      local_22c = (undefined4)(local_240 >> 0x20);
      local_224 = (undefined4)(longlong)(fVar38 + fVar18);
      local_218 = local_1d0;
      local_220 = local_1d8;
      local_214 = 0;
      if (fVar26 <= DAT_1804fe7c4) {
        pfVar46 = (float *)CONCAT44((int)((ulonglong)pfVar46 >> 0x20),fVar38);
        piVar45 = (int *)CONCAT44((int)((ulonglong)piVar45 >> 0x20),*puVar10);
        FUN_18048b010(param_1,param_2,param_3,&local_234,piVar45,puVar10[1],puVar10[2] + 1,fVar26,
                      pfVar46,auVar34._0_4_ < fVar32);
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
          fVar35 = auVar36._0_4_;
          fVar18 = (float)((uVar14 >> 0xf ^ uVar14) % 1000000) / fVar35;
          fVar21 = (float)((uVar5 >> 0xf ^ uVar5) % 1000000) / fVar35;
          fVar22 = (float)(int)(uVar6 + 6 + (uVar6 / 7) * -7);
          pfVar46 = (float *)CONCAT44((int)((ulonglong)pfVar46 >> 0x20),fVar16 * fVar22);
          piVar45 = (int *)CONCAT44((int)((ulonglong)piVar45 >> 0x20),
                                    (int)(longlong)
                                         (fVar44 + fVar40 * (fVar21 + fVar21) + (float)*puVar10));
          FUN_18048b010(param_1,param_2,param_3,&local_234,piVar45,
                        (int)(longlong)(fVar44 + fVar40 * (fVar18 + fVar18) + (float)puVar10[1]),
                        (int)(longlong)
                             (auVar37._0_4_ +
                             fVar42 + fVar40 * ((float)((uVar9 >> 0xf ^ uVar9) % 1000000) / fVar35)
                                      + (float)puVar10[2]),fVar22,pfVar46,auVar34._0_4_ < fVar32);
          iVar13 = iVar13 + -1;
          uVar11 = local_1e0;
        } while (iVar13 != 0);
      }
      uVar12 = (undefined4)((ulonglong)piVar45 >> 0x20);
      uVar30 = (undefined4)((ulonglong)pfVar46 >> 0x20);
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
  FUN_18048be90(param_1,param_2,param_3,param_4,CONCAT44(uVar12,param_5),iVar2,param_7,uVar15,
                CONCAT44(uVar30,param_11));
  return;
}
