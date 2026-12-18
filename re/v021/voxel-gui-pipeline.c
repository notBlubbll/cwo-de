=== FUN_1803084a0 @ 1803084a0  (size 2380) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803084a0(longlong param_1,undefined1 (*param_2) [16],float *param_3,undefined8 param_4,
                  int param_5)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  uint *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 extraout_XMM0_Db;
  undefined1 auVar13 [16];
  undefined4 extraout_XMM0_Db_00;
  undefined4 extraout_XMM0_Db_01;
  undefined4 extraout_XMM0_Db_02;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  undefined1 in_ZMM3 [64];
  undefined1 auVar28 [16];
  undefined1 in_ZMM4 [64];
  float fVar29;
  float fVar31;
  float fVar32;
  undefined1 auVar30 [16];
  float fVar33;
  float fVar34;
  float fVar37;
  float fVar38;
  undefined1 auVar35 [16];
  float fVar39;
  undefined1 auVar36 [16];
  float fVar43;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  float fVar44;
  undefined1 auVar42 [64];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 in_ZMM8 [64];
  undefined1 auVar47 [64];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar57;
  undefined1 auVar53 [16];
  float fVar55;
  float fVar56;
  undefined1 auVar54 [64];
  float fVar58;
  undefined1 auVar59 [16];
  float fVar64;
  undefined1 auVar60 [16];
  float fVar62;
  float fVar63;
  undefined1 auVar61 [64];
  undefined4 local_264;
  undefined4 local_260;
  uint local_25c;
  undefined1 local_258 [16];
  undefined8 local_248;
  undefined8 local_240;
  undefined4 local_238;
  longlong local_228;
  longlong local_220;
  undefined1 local_218 [16];
  undefined1 local_208 [16];
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  undefined1 local_1c8 [16];
  undefined8 local_1b8;
  undefined8 local_1a8;
  undefined1 local_198 [16];
  undefined8 local_188;
  undefined8 local_178;
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  longlong local_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  longlong local_f8;
  undefined1 local_c8 [16];

  local_c8 = in_ZMM8._0_16_;
  auVar54 = ZEXT1664(in_ZMM3._0_16_);
  iVar6 = _Mtx_lock(param_1 + 0xc8198);
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0xc81e4) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0xc81e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    local_f8 = *(longlong *)(param_1 + 0xc8160);
    local_118 = *(undefined8 *)(param_1 + 0xc8140);
    uStack_110 = *(undefined8 *)(param_1 + 0xc8148);
    uStack_108 = *(undefined8 *)(param_1 + 0xc8150);
    uStack_100 = *(undefined8 *)(param_1 + 0xc8158);
    auVar42 = ZEXT1664(in_ZMM4._0_16_);
    auVar47 = ZEXT1664(in_ZMM8._0_16_);
    auVar54 = ZEXT1664(auVar54._0_16_);
    _Mtx_unlock(param_1 + 0xc8198);
    iVar6 = _Mtx_lock(param_1 + 0x640d8);
    if (iVar6 == 0) {
      if (*(int *)(param_1 + 0x64124) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x64124) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      local_128 = *(longlong *)(param_1 + 0x640a0);
      local_148 = *(undefined8 *)(param_1 + 0x64080);
      uStack_140 = *(undefined8 *)(param_1 + 0x64088);
      uStack_138 = *(undefined8 *)(param_1 + 0x64090);
      uStack_130 = *(undefined8 *)(param_1 + 0x64098);
      auVar42 = ZEXT1664(auVar42._0_16_);
      auVar47 = ZEXT1664(auVar47._0_16_);
      auVar54 = ZEXT1664(auVar54._0_16_);
      _Mtx_unlock(param_1 + 0x640d8);
      local_220 = *(longlong *)(param_1 + 0xc8238);
      if ((local_220 == local_f8) &&
         (local_228 = *(longlong *)(param_1 + 0xc8210), local_228 == local_128)) {
        bVar2 = *(byte *)(param_1 + 0x25);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = DAT_18070273c;
        auVar17._8_8_ = 0;
        auVar17._0_8_ = _DAT_180702378;
        auVar20._1_3_ = 0;
        auVar20[0] = bVar2;
        auVar20[4] = bVar2;
        auVar20._5_3_ = 0;
        auVar20[8] = bVar2;
        auVar20._9_3_ = 0;
        auVar20[0xc] = bVar2;
        auVar20._13_3_ = 0;
        auVar20 = vpslld_avx(auVar20,0x1f);
        auVar13 = vblendvps_avx(auVar17,auVar13,auVar20);
        auVar61 = ZEXT1664(auVar13);
        puVar8 = &DAT_180702380;
        if (bVar2 != 0) {
          puVar8 = &DAT_180702744;
        }
        uVar3 = *puVar8;
        if (param_5 == 0) {
          local_168._0_4_ = (undefined4)-*(int *)(param_1 + 0x78);
          local_168._4_12_ = auVar42._4_12_;
        }
        else {
          local_168 = SUB6416(ZEXT864(0),0) << 0x20;
          if (param_5 == 1) {
            local_168 = ZEXT416((uint)((float)-*(int *)(param_1 + 0x78) * DAT_1804e16e8));
          }
        }
        local_158 = ZEXT416((uint)((float)-*(int *)(param_1 + 0x74) * DAT_1804e16e8));
        fVar9 = (*param_3 + DAT_1804e45b0) * DAT_1804e4534;
        auVar42 = ZEXT464((uint)fVar9);
        fVar43 = DAT_1804e4534;
        fVar9 = cosf(fVar9);
        local_178 = CONCAT44(extraout_XMM0_Db,fVar9);
        fVar9 = sinf(auVar42._0_4_);
        local_188 = CONCAT44(extraout_XMM0_Db_00,fVar9);
        auVar42 = ZEXT464((uint)(fVar43 * param_3[1]));
        fVar9 = cosf(fVar43 * param_3[1]);
        local_1b8 = CONCAT44(extraout_XMM0_Db_01,fVar9);
        fVar9 = sinf(auVar42._0_4_);
        local_1a8 = CONCAT44(extraout_XMM0_Db_02,fVar9);
        auVar42 = ZEXT464((uint)(fVar43 * param_3[2]));
        fVar10 = cosf(fVar43 * param_3[2]);
        fVar11 = sinf(auVar42._0_4_);
        fVar44 = (float)(longlong)(*(longlong *)param_2[1] - ((ulonglong)uVar3 << 0x20)) *
                 DAT_1804e44c0;
        auVar59 = auVar61._0_16_;
        auVar13 = vunpcklps_avx(ZEXT416(0) << 0x20,auVar59);
        auVar13 = vpsubq_avx(*param_2,auVar13);
        fVar9 = auVar54._0_4_ * 0.0 + 0.0;
        auVar23._0_4_ = (float)auVar13._8_8_;
        auVar23._4_12_ = auVar47._4_12_;
        auVar18._0_4_ = (float)auVar13._0_8_;
        auVar18._4_12_ = auVar47._4_12_;
        auVar13 = vinsertps_avx(auVar18,auVar23,0x1c);
        fVar58 = auVar13._0_4_ * DAT_1804e44c0;
        fVar62 = auVar13._4_4_ * DAT_1804e44c0;
        fVar63 = auVar13._8_4_ * DAT_1804e44c0;
        fVar64 = auVar13._12_4_ * DAT_1804e44c0;
        local_208._4_4_ = fVar9;
        local_208._0_4_ = fVar9;
        local_208._8_4_ = fVar9;
        local_208._12_4_ = fVar9;
        auVar13 = vblendps_avx(auVar54._0_16_,local_208,2);
        auVar45._0_4_ = auVar13._0_4_ + 0.0;
        auVar45._4_4_ = auVar13._4_4_ + 0.0;
        auVar45._8_4_ = auVar13._8_4_ + 0.0;
        auVar45._12_4_ = auVar13._12_4_ + 0.0;
        fVar12 = fVar44 * 0.0;
        local_1e8 = ZEXT416((uint)(fVar12 + fVar9));
        auVar13 = vmovshdup_avx(auVar45);
        fVar26 = auVar13._0_4_;
        local_1f8 = ZEXT416((uint)(fVar26 + fVar12));
        fVar43 = auVar45._0_4_ + fVar12;
        local_1d8 = ZEXT416((uint)fVar43);
        auVar14._4_4_ = auVar45._0_4_;
        auVar14._0_4_ = auVar45._0_4_;
        auVar14._8_4_ = auVar45._0_4_;
        auVar14._12_4_ = auVar45._0_4_;
        auVar13 = vblendps_avx(auVar14,local_208,1);
        fVar52 = fVar58 * 0.0;
        fVar55 = fVar62 * 0.0;
        fVar56 = fVar63 * 0.0;
        fVar57 = fVar64 * 0.0;
        auVar21._0_4_ = fVar52 + auVar13._0_4_;
        auVar21._4_4_ = fVar55 + auVar13._4_4_;
        auVar21._8_4_ = fVar56 + auVar13._8_4_;
        auVar21._12_4_ = fVar57 + auVar13._12_4_;
        auVar35._0_4_ = fVar52 + auVar45._0_4_;
        auVar35._4_4_ = fVar55 + auVar45._4_4_;
        auVar35._8_4_ = fVar56 + auVar45._8_4_;
        auVar35._12_4_ = fVar57 + auVar45._12_4_;
        auVar53._0_4_ = fVar52 + fVar9;
        auVar53._4_4_ = fVar55 + fVar9;
        auVar53._8_4_ = fVar56 + fVar9;
        auVar53._12_4_ = fVar57 + fVar9;
        auVar60._0_4_ = fVar58 + 0.0;
        auVar60._4_4_ = fVar62 + 0.0;
        auVar60._8_4_ = fVar63 + 0.0;
        auVar60._12_4_ = fVar64 + 0.0;
        local_1c8 = ZEXT416((uint)(auVar60._0_4_ * 0.0 +
                                  auVar53._0_4_ * 0.0 +
                                  (fVar10 * auVar21._0_4_ - fVar11 * auVar35._0_4_)));
        fVar44 = fVar44 + 0.0;
        fVar52 = fVar26 * 0.0 + (fVar10 * fVar9 - fVar26 * fVar11) + 0.0;
        local_218 = ZEXT416((uint)fVar52);
        auVar28._0_4_ =
             auVar60._0_4_ * 0.0 +
             auVar53._0_4_ * 0.0 + fVar10 * auVar35._0_4_ + fVar11 * auVar21._0_4_;
        auVar28._4_4_ =
             auVar60._4_4_ * 0.0 +
             auVar53._4_4_ * 0.0 + fVar10 * auVar35._4_4_ + fVar11 * auVar21._4_4_;
        auVar28._8_4_ =
             auVar60._8_4_ * 0.0 +
             auVar53._8_4_ * 0.0 + fVar10 * auVar35._8_4_ + fVar11 * auVar21._8_4_;
        auVar28._12_4_ =
             auVar60._12_4_ * 0.0 +
             auVar53._12_4_ * 0.0 + fVar10 * auVar35._12_4_ + fVar11 * auVar21._12_4_;
        auVar13 = vinsertps_avx(auVar28,ZEXT416((uint)(fVar44 * 0.0 +
                                                      fVar10 * (fVar26 + fVar12) +
                                                      fVar11 * (fVar12 + fVar9) + fVar43 * 0.0)),
                                0x20);
        auVar20 = vinsertps_avx(auVar13,ZEXT416((uint)(fVar26 * 0.0 +
                                                       fVar10 * fVar26 + fVar9 * fVar11 + 0.0)),0x30
                               );
        auVar13 = vmovshdup_avx(auVar21);
        auVar13 = vinsertps_avx(auVar13,local_1e8,0x10);
        auVar15._0_4_ = fVar10 * auVar13._0_4_;
        auVar15._4_4_ = fVar10 * auVar13._4_4_;
        auVar15._8_4_ = fVar10 * auVar13._8_4_;
        auVar15._12_4_ = fVar10 * auVar13._12_4_;
        auVar13 = vmovshdup_avx(auVar35);
        auVar13 = vinsertps_avx(auVar13,local_1f8,0x10);
        auVar24._0_4_ = fVar11 * auVar13._0_4_;
        auVar24._4_4_ = fVar11 * auVar13._4_4_;
        auVar24._8_4_ = fVar11 * auVar13._8_4_;
        auVar24._12_4_ = fVar11 * auVar13._12_4_;
        auVar14 = vsubps_avx(auVar15,auVar24);
        auVar13 = vmovshdup_avx(auVar53);
        auVar13 = vinsertps_avx(auVar13,local_1d8,0x10);
        auVar17 = vmovshdup_avx(auVar60);
        auVar17 = vinsertps_avx(auVar17,ZEXT416((uint)fVar44),0x10);
        auVar25._0_4_ = auVar17._0_4_ * 0.0 + auVar13._0_4_ * 0.0 + auVar14._0_4_;
        auVar25._4_4_ = auVar17._4_4_ * 0.0 + auVar13._4_4_ * 0.0 + auVar14._4_4_;
        auVar25._8_4_ = auVar17._8_4_ * 0.0 + auVar13._8_4_ * 0.0 + auVar14._8_4_;
        auVar25._12_4_ = auVar17._12_4_ * 0.0 + auVar13._12_4_ * 0.0 + auVar14._12_4_;
        auVar13 = vinsertps_avx(auVar21,local_1e8,0x20);
        auVar13 = vblendps_avx(auVar13,local_208,8);
        auVar17 = vmovlhps_avx(auVar35,auVar45);
        auVar17 = vinsertps_avx(auVar17,local_1f8,0x20);
        auVar16._0_4_ = auVar17._0_4_ * 0.0 + auVar13._0_4_ * 0.0;
        auVar16._4_4_ = auVar17._4_4_ * 0.0 + auVar13._4_4_ * 0.0;
        auVar16._8_4_ = auVar17._8_4_ * 0.0 + auVar13._8_4_ * 0.0;
        auVar16._12_4_ = auVar17._12_4_ * 0.0 + auVar13._12_4_ * 0.0;
        auVar13 = vblendps_avx(auVar16,auVar53,2);
        auVar17 = vblendps_avx(auVar53,auVar16,2);
        auVar19._0_4_ = auVar60._0_4_ * 0.0 + auVar13._0_4_ + auVar17._0_4_;
        auVar19._4_4_ = auVar60._4_4_ * 0.0 + auVar13._4_4_ + auVar17._4_4_;
        auVar19._8_4_ = auVar60._8_4_ * 0.0 + auVar13._8_4_ + auVar17._8_4_;
        auVar19._12_4_ = auVar60._12_4_ * 0.0 + auVar13._12_4_ + auVar17._12_4_;
        auVar13 = vshufpd_avx(auVar16,auVar16,1);
        fVar9 = fVar44 * 0.0 + fVar43 + auVar13._0_4_;
        auVar14 = vshufps_avx(auVar16,auVar16,0xff);
        auVar13 = vmovlhps_avx(auVar53,auVar45);
        auVar13 = vinsertps_avx(auVar13,local_1d8,0x20);
        auVar17 = vinsertps_avx(auVar60,ZEXT416((uint)fVar44),0x20);
        auVar17 = vinsertps_avx(auVar17,ZEXT416(DAT_1804e1290),0x30);
        fVar12 = auVar13._0_4_ * 0.0 + auVar16._0_4_ + auVar17._0_4_;
        fVar10 = auVar13._4_4_ * 0.0 + auVar16._4_4_ + auVar17._4_4_;
        fVar11 = auVar13._8_4_ * 0.0 + auVar16._8_4_ + auVar17._8_4_;
        fVar55 = auVar13._12_4_ * 0.0 + auVar16._12_4_ + auVar17._12_4_;
        auVar13 = vmovlhps_avx(local_1c8,auVar25);
        auVar13 = vshufps_avx(auVar13,auVar25,0xd8);
        auVar17 = vinsertps_avx(auVar13,ZEXT416((uint)fVar52),0x30);
        fVar34 = auVar17._0_4_ * 0.0;
        fVar37 = auVar17._4_4_ * 0.0;
        fVar38 = auVar17._8_4_ * 0.0;
        fVar39 = auVar17._12_4_ * 0.0;
        auVar22._4_4_ = 0;
        auVar22._0_4_ = fVar9;
        auVar22._8_4_ = fVar9;
        auVar22._12_4_ = 0;
        auVar13 = vinsertps_avx(auVar22,ZEXT416((uint)(fVar26 + auVar14._0_4_)),0x30);
        fVar48 = auVar20._0_4_;
        fVar49 = auVar20._4_4_;
        fVar50 = auVar20._8_4_;
        fVar51 = auVar20._12_4_;
        auVar30._0_4_ = fVar48 * (float)local_1b8 + fVar34;
        auVar30._4_4_ = fVar49 * (float)local_1b8 + fVar37;
        auVar30._8_4_ = fVar50 * (float)local_1b8 + fVar38;
        auVar30._12_4_ = fVar51 * (float)local_1b8 + fVar39;
        auVar13 = vblendps_avx(auVar13,auVar19,3);
        fVar9 = auVar13._0_4_;
        auVar46._0_4_ = (float)local_1a8 * fVar9;
        fVar43 = auVar13._4_4_;
        auVar46._4_4_ = (float)local_1a8 * fVar43;
        fVar44 = auVar13._8_4_;
        auVar46._8_4_ = (float)local_1a8 * fVar44;
        fVar52 = auVar13._12_4_;
        auVar46._12_4_ = (float)local_1a8 * fVar52;
        auVar13 = vsubps_avx(auVar30,auVar46);
        fVar56 = fVar12 * 0.0;
        fVar57 = fVar10 * 0.0;
        fVar58 = fVar11 * 0.0;
        fVar62 = fVar55 * 0.0;
        fVar29 = fVar56 + auVar13._0_4_;
        fVar31 = fVar57 + auVar13._4_4_;
        fVar32 = fVar58 + auVar13._8_4_;
        fVar33 = fVar62 + auVar13._12_4_;
        fVar63 = fVar56 + fVar9 * 0.0 + fVar48 * 0.0 + auVar17._0_4_;
        fVar64 = fVar57 + fVar43 * 0.0 + fVar49 * 0.0 + auVar17._4_4_;
        fVar26 = fVar58 + fVar44 * 0.0 + fVar50 * 0.0 + auVar17._8_4_;
        fVar27 = fVar62 + fVar52 * 0.0 + fVar51 * 0.0 + auVar17._12_4_;
        fVar56 = fVar56 + (float)local_1b8 * fVar9 + fVar48 * (float)local_1a8 + fVar34;
        fVar57 = fVar57 + (float)local_1b8 * fVar43 + fVar49 * (float)local_1a8 + fVar37;
        fVar58 = fVar58 + (float)local_1b8 * fVar44 + fVar50 * (float)local_1a8 + fVar38;
        fVar62 = fVar62 + (float)local_1b8 * fVar52 + fVar51 * (float)local_1a8 + fVar39;
        fVar12 = fVar12 + fVar9 * 0.0 + fVar48 * 0.0 + fVar34;
        fVar10 = fVar10 + fVar43 * 0.0 + fVar49 * 0.0 + fVar37;
        fVar11 = fVar11 + fVar44 * 0.0 + fVar50 * 0.0 + fVar38;
        fVar55 = fVar55 + fVar52 * 0.0 + fVar51 * 0.0 + fVar39;
        auVar36._0_4_ = fVar29 * 0.0;
        auVar36._4_4_ = fVar31 * 0.0;
        auVar36._8_4_ = fVar32 * 0.0;
        auVar36._12_4_ = fVar33 * 0.0;
        auVar41._0_4_ = fVar63 * (float)local_188;
        auVar41._4_4_ = fVar64 * (float)local_188;
        auVar41._8_4_ = fVar26 * (float)local_188;
        auVar41._12_4_ = fVar27 * (float)local_188;
        auVar13 = vsubps_avx(auVar36,auVar41);
        fVar9 = fVar12 * 0.0;
        fVar43 = fVar10 * 0.0;
        fVar44 = fVar11 * 0.0;
        fVar52 = fVar55 * 0.0;
        fVar34 = fVar9 + fVar56 * 0.0 + fVar29 + fVar63 * 0.0;
        fVar37 = fVar43 + fVar57 * 0.0 + fVar31 + fVar64 * 0.0;
        fVar38 = fVar44 + fVar58 * 0.0 + fVar32 + fVar26 * 0.0;
        fVar39 = fVar52 + fVar62 * 0.0 + fVar33 + fVar27 * 0.0;
        fVar29 = fVar9 + (float)local_188 * fVar56 + auVar36._0_4_ + (float)local_178 * fVar63;
        fVar31 = fVar43 + (float)local_188 * fVar57 + auVar36._4_4_ + (float)local_178 * fVar64;
        fVar32 = fVar44 + (float)local_188 * fVar58 + auVar36._8_4_ + (float)local_178 * fVar26;
        fVar33 = fVar52 + (float)local_188 * fVar62 + auVar36._12_4_ + (float)local_178 * fVar27;
        fVar9 = fVar9 + (float)local_178 * fVar56 + auVar13._0_4_;
        fVar43 = fVar43 + (float)local_178 * fVar57 + auVar13._4_4_;
        fVar44 = fVar44 + (float)local_178 * fVar58 + auVar13._8_4_;
        fVar52 = fVar52 + (float)local_178 * fVar62 + auVar13._12_4_;
        fVar12 = fVar12 + fVar56 * 0.0 + auVar36._0_4_ + fVar63 * 0.0;
        fVar10 = fVar10 + fVar57 * 0.0 + auVar36._4_4_ + fVar64 * 0.0;
        fVar11 = fVar11 + fVar58 * 0.0 + auVar36._8_4_ + fVar26 * 0.0;
        fVar55 = fVar55 + fVar62 * 0.0 + auVar36._12_4_ + fVar27 * 0.0;
        *(float *)(param_1 + 0x30) = fVar12 * 0.0 + fVar9 * 0.0 + fVar34 + fVar29 * 0.0;
        *(float *)(param_1 + 0x34) = fVar10 * 0.0 + fVar43 * 0.0 + fVar37 + fVar31 * 0.0;
        *(float *)(param_1 + 0x38) = fVar11 * 0.0 + fVar44 * 0.0 + fVar38 + fVar32 * 0.0;
        *(float *)(param_1 + 0x3c) = fVar55 * 0.0 + fVar52 * 0.0 + fVar39 + fVar33 * 0.0;
        *(float *)(param_1 + 0x40) = fVar12 * 0.0 + fVar9 * 0.0 + fVar34 * 0.0 + fVar29;
        *(float *)(param_1 + 0x44) = fVar10 * 0.0 + fVar43 * 0.0 + fVar37 * 0.0 + fVar31;
        *(float *)(param_1 + 0x48) = fVar11 * 0.0 + fVar44 * 0.0 + fVar38 * 0.0 + fVar32;
        *(float *)(param_1 + 0x4c) = fVar55 * 0.0 + fVar52 * 0.0 + fVar39 * 0.0 + fVar33;
        *(float *)(param_1 + 0x50) = fVar12 * 0.0 + fVar9 + fVar34 * 0.0 + fVar29 * 0.0;
        *(float *)(param_1 + 0x54) = fVar10 * 0.0 + fVar43 + fVar37 * 0.0 + fVar31 * 0.0;
        *(float *)(param_1 + 0x58) = fVar11 * 0.0 + fVar44 + fVar38 * 0.0 + fVar32 * 0.0;
        *(float *)(param_1 + 0x5c) = fVar55 * 0.0 + fVar52 + fVar39 * 0.0 + fVar33 * 0.0;
        *(float *)(param_1 + 0x60) =
             fVar12 + fVar9 * 0.0 +
                      (float)local_158._0_4_ * fVar34 + (float)local_168._0_4_ * fVar29;
        *(float *)(param_1 + 100) =
             fVar10 + fVar43 * 0.0 +
                      (float)local_158._0_4_ * fVar37 + (float)local_168._0_4_ * fVar31;
        *(float *)(param_1 + 0x68) =
             fVar11 + fVar44 * 0.0 +
                      (float)local_158._0_4_ * fVar38 + (float)local_168._0_4_ * fVar32;
        *(float *)(param_1 + 0x6c) =
             fVar55 + fVar52 * 0.0 +
                      (float)local_158._0_4_ * fVar39 + (float)local_168._0_4_ * fVar33;
        local_198._0_4_ = auVar61._0_4_;
        uVar4 = local_198._0_4_;
        local_198._4_4_ = auVar61._4_4_;
        uVar5 = local_198._4_4_;
        lVar1 = param_1 + 0x30;
        local_198 = auVar59;
        if (local_228 != 0) {
          lVar7 = 0;
          auVar54 = ZEXT1664(CONCAT412(DAT_1804e1290,
                                       CONCAT48(DAT_1804e1290,CONCAT44(DAT_1804e1290,DAT_1804e1290))
                                      ));
          uVar40 = DAT_1804f8560;
          do {
            while (local_258 = auVar54._0_16_, local_248 = uVar40,
                  *(char *)(param_1 + 0x25) != '\x01') {
              local_240 = *(undefined8 *)(param_1 + 0x28);
              local_238 = 0x3f800000;
              local_264 = uVar4;
              local_260 = uVar5;
              auVar54 = ZEXT1664(local_258);
              local_25c = uVar3;
              FUN_1800df240(&DAT_180713b28,*(undefined4 *)(param_1 + 0xc81f0 + lVar7 * 4),lVar1,
                            &local_264,*(undefined4 *)((longlong)&local_148 + lVar7 * 4),9,local_258
                           );
              lVar7 = lVar7 + 1;
              if (local_228 == lVar7) goto LAB_180308c42;
            }
            local_240 = *(undefined8 *)(param_1 + 0x28);
            local_238 = 0x3f800000;
            local_264 = uVar4;
            local_260 = uVar5;
            auVar54 = ZEXT1664(local_258);
            local_25c = uVar3;
            FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc81f0 + lVar7 * 4),lVar1,
                          &local_264,*(undefined4 *)((longlong)&local_148 + lVar7 * 4),9,local_258);
            lVar7 = lVar7 + 1;
          } while (local_228 != lVar7);
        }
LAB_180308c42:
        if (local_220 != 0) {
          lVar7 = 0;
          auVar54 = ZEXT1664(CONCAT412(DAT_1804e1290,
                                       CONCAT48(DAT_1804e1290,CONCAT44(DAT_1804e1290,DAT_1804e1290))
                                      ));
          uVar40 = DAT_1804f8560;
          do {
            while (local_258 = auVar54._0_16_, local_248 = uVar40,
                  *(char *)(param_1 + 0x25) == '\x01') {
              local_240 = *(undefined8 *)(param_1 + 0x28);
              local_238 = 0x3f800000;
              local_264 = uVar4;
              local_260 = uVar5;
              auVar54 = ZEXT1664(local_258);
              local_25c = uVar3;
              FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc8218 + lVar7 * 4),lVar1,
                            &local_264,*(undefined4 *)((longlong)&local_118 + lVar7 * 4),5,local_258
                           );
              lVar7 = lVar7 + 1;
              if (local_220 == lVar7) {
                return;
              }
            }
            local_240 = *(undefined8 *)(param_1 + 0x28);
            local_238 = 0x3f800000;
            local_264 = uVar4;
            local_260 = uVar5;
            auVar54 = ZEXT1664(local_258);
            local_25c = uVar3;
            FUN_1800df240(&DAT_180713b28,*(undefined4 *)(param_1 + 0xc8218 + lVar7 * 4),lVar1,
                          &local_264,*(undefined4 *)((longlong)&local_118 + lVar7 * 4),5,local_258);
            lVar7 = lVar7 + 1;
          } while (local_220 != lVar7);
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}

 (GhidraScript)
=== FUN_18030a540 @ 18030a540  (size 8136) === (GhidraScript)

void FUN_18030a540(longlong param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                  float *param_7)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong *puVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  longlong lVar10;
  bool bVar11;
  bool bVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined1 uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  undefined1 uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  longlong lVar39;
  uint uVar40;
  uint uVar41;

  uVar27 = param_3 + 1;
  uVar29 = param_3 + 2;
  uVar17 = param_6 + -3 + param_3;
  uVar18 = param_6 + -2 + param_3;
  uVar19 = param_6 + -1 + param_3;
  uVar20 = param_6 + -4 + param_3;
  uVar21 = (param_6 + param_3) - 5;
  uVar40 = param_2 + 1;
  uVar41 = param_2 + 2;
  uVar22 = param_3 + 3;
  uVar38 = param_2 + 3;
  uVar37 = param_3 + 4;
  uVar31 = param_2 + 4;
  uVar14 = (param_5 + param_2) - 1;
  uVar28 = (param_5 + param_2) - 2;
  uVar30 = (param_5 + param_2) - 3;
  uVar15 = (param_5 + param_2) - 4;
  uVar32 = (param_5 + param_2) - 5;
  lVar1 = param_1 + 0x10;
  lVar2 = param_1 + 0x60010;
  iVar33 = 0;
  bVar12 = true;
  do {
    uVar34 = iVar33 + param_4;
    if (3 < param_5 - 3U) {
      iVar33 = *(int *)(param_1 + 4);
      iVar6 = *(int *)(param_1 + 8);
      iVar7 = *(int *)(param_1 + 0xc);
      iVar23 = iVar6 * uVar34;
      uVar16 = 3;
      do {
        iVar9 = (int)uVar16;
        uVar36 = param_2 + iVar9;
        if ((-1 < (int)(uVar34 | param_3 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar36 < iVar33 && (int)param_3 < iVar6)) {
          uVar24 = (iVar23 + param_3) * iVar33 + param_2 + iVar9;
          *(undefined2 *)(lVar1 + (ulonglong)uVar24 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar24 * 3) = 2;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar27 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar27 < iVar6 && (int)uVar36 < iVar33)) {
          fVar4 = param_7[2];
          fVar5 = param_7[1];
          uVar24 = (iVar23 + uVar27) * iVar33 + param_2 + iVar9;
          lVar39 = (ulonglong)uVar24 * 3;
          *(char *)(lVar1 + lVar39) = (char)(int)*param_7;
          *(char *)(param_1 + 0x11 + lVar39) = (char)(int)fVar5;
          *(char *)(param_1 + 0x12 + lVar39) = (char)(int)fVar4;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar29 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar29 < iVar6 && (int)uVar36 < iVar33)) {
          uVar24 = (iVar23 + uVar29) * iVar33 + param_2 + iVar9;
          *(undefined2 *)(lVar1 + (ulonglong)uVar24 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar24 * 3) = 2;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar17 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar17 < iVar6 && (int)uVar36 < iVar33)) {
          uVar24 = (iVar23 + uVar17) * iVar33 + param_2 + iVar9;
          *(undefined2 *)(lVar1 + (ulonglong)uVar24 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar24 * 3) = 2;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar18 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar18 < iVar6 && (int)uVar36 < iVar33)) {
          fVar4 = param_7[2];
          fVar5 = param_7[1];
          uVar24 = (iVar23 + uVar18) * iVar33 + param_2 + iVar9;
          lVar39 = (ulonglong)uVar24 * 3;
          *(char *)(lVar1 + lVar39) = (char)(int)*param_7;
          *(char *)(param_1 + 0x11 + lVar39) = (char)(int)fVar5;
          *(char *)(param_1 + 0x12 + lVar39) = (char)(int)fVar4;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar36 | uVar34 | uVar19) && (int)uVar34 < iVar7) &&
            ((int)uVar19 < iVar6 && (int)uVar36 < iVar33)) {
          uVar36 = (iVar23 + uVar19) * iVar33 + param_2 + iVar9;
          *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
          if (0x1ffff < uVar36) goto LAB_18030c521;
          bVar8 = (byte)uVar36 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        uVar16 = uVar16 + 1;
      } while (param_5 - 3U != uVar16);
    }
    if (3 < param_6 - 3U) {
      iVar33 = *(int *)(param_1 + 4);
      iVar6 = *(int *)(param_1 + 8);
      iVar7 = *(int *)(param_1 + 0xc);
      uVar24 = (iVar6 * uVar34 + uVar22) * iVar33 + uVar41;
      lVar39 = (ulonglong)(param_6 - 3U) - 3;
      uVar36 = uVar22;
      do {
        if ((-1 < (int)(uVar34 | param_2 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar36 < iVar6 && (int)param_2 < iVar33)) {
          uVar25 = uVar24 - 2;
          *(undefined2 *)(lVar1 + (ulonglong)uVar25 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar25 * 3) = 2;
          if (0x1ffff < uVar25) goto LAB_18030c521;
          bVar8 = (byte)uVar25 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar25 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar40 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar40 < iVar33 && (int)uVar36 < iVar6)) {
          fVar4 = param_7[2];
          fVar5 = param_7[1];
          uVar25 = uVar24 - 1;
          lVar10 = (ulonglong)uVar25 * 3;
          *(char *)(lVar1 + lVar10) = (char)(int)*param_7;
          *(char *)(param_1 + 0x11 + lVar10) = (char)(int)fVar5;
          *(char *)(param_1 + 0x12 + lVar10) = (char)(int)fVar4;
          if (0x1ffff < uVar25) goto LAB_18030c521;
          bVar8 = (byte)uVar25 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar25 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar41 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar41 < iVar33 && (int)uVar36 < iVar6)) {
          *(undefined2 *)(lVar1 + (ulonglong)uVar24 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar24 * 3) = 2;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar30 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar30 < iVar33 && (int)uVar36 < iVar6)) {
          uVar25 = (param_5 + uVar24) - 5;
          *(undefined2 *)(lVar1 + (ulonglong)uVar25 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar25 * 3) = 2;
          if (0x1ffff < uVar25) goto LAB_18030c521;
          bVar8 = (byte)uVar25 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar25 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar28 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar28 < iVar33 && (int)uVar36 < iVar6)) {
          fVar4 = param_7[2];
          fVar5 = param_7[1];
          uVar25 = param_5 + -4 + uVar24;
          lVar10 = (ulonglong)uVar25 * 3;
          *(char *)(lVar1 + lVar10) = (char)(int)*param_7;
          *(char *)(param_1 + 0x11 + lVar10) = (char)(int)fVar5;
          *(char *)(param_1 + 0x12 + lVar10) = (char)(int)fVar4;
          if (0x1ffff < uVar25) goto LAB_18030c521;
          bVar8 = (byte)uVar25 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar25 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar14 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar14 < iVar33 && (int)uVar36 < iVar6)) {
          uVar25 = (param_5 + uVar24) - 3;
          *(undefined2 *)(lVar1 + (ulonglong)uVar25 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar25 * 3) = 2;
          if (0x1ffff < uVar25) goto LAB_18030c521;
          bVar8 = (byte)uVar25 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar25 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        uVar36 = uVar36 + 1;
        uVar24 = uVar24 + iVar33;
        lVar39 = lVar39 + -1;
      } while (lVar39 != 0);
    }
    if ((((-1 < (int)(uVar29 | param_2 | uVar34)) && ((int)param_2 < *(int *)(param_1 + 4))) &&
        ((int)uVar29 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + param_2;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar29 | uVar40 | uVar34)) && ((int)uVar40 < *(int *)(param_1 + 4))) &&
       (((int)uVar29 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar40;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar27 | uVar40 | uVar34)) && ((int)uVar40 < *(int *)(param_1 + 4))) &&
       (((int)uVar27 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar27) * *(int *)(param_1 + 4) + uVar40;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar27 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
        ((int)uVar27 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar27) * *(int *)(param_1 + 4) + uVar41;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(param_3 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
       (((int)param_3 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + param_3) * *(int *)(param_1 + 4) + uVar41;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    uVar13 = (undefined1)(int)*param_7;
    uVar26 = (undefined1)(int)param_7[1];
    uVar35 = (undefined1)(int)param_7[2];
    if (((-1 < (int)(uVar29 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
       (((int)uVar29 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar41;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if ((((-1 < (int)(uVar22 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
        ((int)uVar22 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar41;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if (((-1 < (int)(uVar29 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
       (((int)uVar29 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar38;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar22 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
       (((int)uVar22 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar38;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar37 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
        ((int)uVar37 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar37) * *(int *)(param_1 + 4) + uVar38;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar22 | uVar31 | uVar34)) && ((int)uVar31 < *(int *)(param_1 + 4))) &&
       (((int)uVar22 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar31;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar14 | uVar29 | uVar34)) && ((int)uVar14 < *(int *)(param_1 + 4))) &&
       (((int)uVar29 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar14;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar28 | uVar29 | uVar34)) && ((int)uVar28 < *(int *)(param_1 + 4))) &&
        ((int)uVar29 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar28;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar28 | uVar27 | uVar34)) && ((int)uVar28 < *(int *)(param_1 + 4))) &&
       (((int)uVar27 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar27) * *(int *)(param_1 + 4) + uVar28;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar30 | uVar27 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
       (((int)uVar27 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar27) * *(int *)(param_1 + 4) + uVar30;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar30 | param_3 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
        ((int)param_3 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + param_3) * *(int *)(param_1 + 4) + uVar30;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    uVar13 = (undefined1)(int)*param_7;
    uVar26 = (undefined1)(int)param_7[1];
    uVar35 = (undefined1)(int)param_7[2];
    if (((-1 < (int)(uVar30 | uVar29 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
       (((int)uVar29 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar30;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if (((-1 < (int)(uVar30 | uVar22 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
       (((int)uVar22 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar30;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if ((((-1 < (int)(uVar15 | uVar29 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
        ((int)uVar29 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar15;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar15 | uVar22 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
       (((int)uVar22 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar15;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar15 | uVar37 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
       (((int)uVar37 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar37) * *(int *)(param_1 + 4) + uVar15;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar32 | uVar22 | uVar34)) && ((int)uVar32 < *(int *)(param_1 + 4))) &&
        ((int)uVar22 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar32;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar17 | param_2 | uVar34)) && ((int)param_2 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + param_2;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar17 | uVar40 | uVar34)) && ((int)uVar40 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar40;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar18 | uVar40 | uVar34)) && ((int)uVar40 < *(int *)(param_1 + 4))) &&
        ((int)uVar18 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar18) * *(int *)(param_1 + 4) + uVar40;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar18 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
       (((int)uVar18 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar18) * *(int *)(param_1 + 4) + uVar41;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar19 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
       (((int)uVar19 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar19) * *(int *)(param_1 + 4) + uVar41;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    uVar13 = (undefined1)(int)*param_7;
    uVar26 = (undefined1)(int)param_7[1];
    uVar35 = (undefined1)(int)param_7[2];
    if ((((-1 < (int)(uVar17 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
        ((int)uVar17 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar41;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if (((-1 < (int)(uVar20 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
       (((int)uVar20 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar41;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if (((-1 < (int)(uVar17 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar38;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar20 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
        ((int)uVar20 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar38;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar21 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
       (((int)uVar21 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar21) * *(int *)(param_1 + 4) + uVar38;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar20 | uVar31 | uVar34)) && ((int)uVar31 < *(int *)(param_1 + 4))) &&
       (((int)uVar20 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar31;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar17 | uVar14 | uVar34)) && ((int)uVar14 < *(int *)(param_1 + 4))) &&
        ((int)uVar17 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar14;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar17 | uVar28 | uVar34)) && ((int)uVar28 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar28;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar18 | uVar28 | uVar34)) && ((int)uVar28 < *(int *)(param_1 + 4))) &&
       (((int)uVar18 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar18) * *(int *)(param_1 + 4) + uVar28;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar18 | uVar30 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
        ((int)uVar18 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar18) * *(int *)(param_1 + 4) + uVar30;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar19 | uVar30 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
       (((int)uVar19 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar19) * *(int *)(param_1 + 4) + uVar30;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    uVar13 = (undefined1)(int)*param_7;
    uVar26 = (undefined1)(int)param_7[1];
    uVar35 = (undefined1)(int)param_7[2];
    if (((-1 < (int)(uVar17 | uVar30 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar30;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if ((((-1 < (int)(uVar20 | uVar30 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
        ((int)uVar20 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar30;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if (((-1 < (int)(uVar17 | uVar15 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar15;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar20 | uVar15 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
       (((int)uVar20 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar15;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar21 | uVar15 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
        ((int)uVar21 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar21) * *(int *)(param_1 + 4) + uVar15;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar20 | uVar32 | uVar34)) && ((int)uVar32 < *(int *)(param_1 + 4))) &&
       (((int)uVar20 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar34 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar32;
      *(undefined2 *)(lVar1 + (ulonglong)uVar34 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar34 * 3) = 2;
      if (0x1ffff < uVar34) {
LAB_18030c521:
                    /* WARNING: Subroutine does not return */
        FUN_1801345c0();
      }
      bVar8 = (byte)uVar34 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar34 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    iVar33 = 1;
    bVar11 = !bVar12;
    bVar12 = false;
    if (bVar11) {
      return;
    }
  } while( true );
}

 (GhidraScript)
=== FUN_1800df240 @ 1800df240  (size 857) === (GhidraScript)

uint FUN_1800df240(uint *param_1,ulonglong param_2,undefined8 *param_3,int *param_4,int param_5,
                  int param_6,float *param_7)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;

  if (*param_1 <= (uint)param_2) {
    return 0;
  }
  uVar15 = param_2 & 0xffffffff;
  uVar16 = param_2 >> 6 & 0x3ffffff;
  uVar17 = 1L << ((byte)param_2 & 0x3f);
  if ((*(ulonglong *)(*(longlong *)(param_1 + 0xe76) + uVar16 * 8) >> (param_2 & 0x3f) & 1) == 0) {
    lVar14 = *(longlong *)(param_1 + 0xdd6);
    lVar13 = uVar15 * 0x50;
    if (((*param_4 == *(int *)(lVar14 + 0x40 + lVar13)) &&
        (param_4[1] == *(int *)(lVar14 + lVar13 + 0x44))) &&
       (param_4[2] == *(int *)(lVar14 + lVar13 + 0x48))) {
      cVar12 = FUN_1800df5a0(param_3,lVar14 + lVar13);
      if (cVar12 != '\0') goto LAB_1800df321;
      lVar14 = *(longlong *)(param_1 + 0xdd6);
    }
    lVar13 = uVar15 * 0x50;
    *(int *)(lVar14 + 0x48 + lVar13) = param_4[2];
    *(undefined8 *)(lVar14 + 0x40 + lVar13) = *(undefined8 *)param_4;
    lVar14 = *(longlong *)(param_1 + 0xdd6);
    uVar5 = *param_3;
    uVar6 = param_3[1];
    uVar7 = param_3[2];
    uVar8 = param_3[3];
    uVar9 = param_3[5];
    uVar10 = param_3[6];
    uVar11 = param_3[7];
    puVar2 = (undefined8 *)(lVar14 + 0x20 + lVar13);
    *puVar2 = param_3[4];
    puVar2[1] = uVar9;
    puVar2[2] = uVar10;
    puVar2[3] = uVar11;
    puVar2 = (undefined8 *)(lVar14 + lVar13);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    puVar2[2] = uVar7;
    puVar2[3] = uVar8;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe76) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
LAB_1800df321:
  if (((*(ulonglong *)(*(longlong *)(param_1 + 0xe82) + uVar16 * 8) & uVar17) == 0) &&
     (param_5 != *(int *)(*(longlong *)(param_1 + 0xdaa) + uVar15 * 4))) {
    *(int *)(*(longlong *)(param_1 + 0xdaa) + uVar15 * 4) = param_5;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe82) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
  if (((*(ulonglong *)(*(longlong *)(param_1 + 0xe88) + uVar16 * 8) & uVar17) == 0) &&
     (param_6 != *(int *)(*(longlong *)(param_1 + 0xdc0) + uVar15 * 4))) {
    *(int *)(*(longlong *)(param_1 + 0xdc0) + uVar15 * 4) = param_6;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe88) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
  if ((*(ulonglong *)(*(longlong *)(param_1 + 0xe7c) + uVar16 * 8) & uVar17) == 0) {
    puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0xe02) + uVar15 * 0x30);
    fVar3 = *(float *)(*(longlong *)(param_1 + 0xe02) + uVar15 * 0x30);
    if ((*param_7 == fVar3) && (!NAN(*param_7) && !NAN(fVar3))) {
      if ((param_7[1] == *(float *)((longlong)puVar2 + 4)) &&
         (!NAN(param_7[1]) && !NAN(*(float *)((longlong)puVar2 + 4)))) {
        if ((param_7[2] == *(float *)(puVar2 + 1)) &&
           (!NAN(param_7[2]) && !NAN(*(float *)(puVar2 + 1)))) {
          if ((param_7[3] == *(float *)((longlong)puVar2 + 0xc)) &&
             (!NAN(param_7[3]) && !NAN(*(float *)((longlong)puVar2 + 0xc)))) {
            if ((param_7[4] == *(float *)(puVar2 + 2)) &&
               (!NAN(param_7[4]) && !NAN(*(float *)(puVar2 + 2)))) {
              if ((param_7[5] == *(float *)((longlong)puVar2 + 0x14)) &&
                 (!NAN(param_7[5]) && !NAN(*(float *)((longlong)puVar2 + 0x14)))) {
                if ((param_7[6] == *(float *)(puVar2 + 3)) &&
                   (!NAN(param_7[6]) && !NAN(*(float *)(puVar2 + 3)))) {
                  if ((param_7[7] == *(float *)((longlong)puVar2 + 0x1c)) &&
                     (!NAN(param_7[7]) && !NAN(*(float *)((longlong)puVar2 + 0x1c)))) {
                    if ((param_7[8] == *(float *)(puVar2 + 4)) &&
                       (!NAN(param_7[8]) && !NAN(*(float *)(puVar2 + 4)))) goto LAB_1800df463;
                  }
                }
              }
            }
          }
        }
      }
    }
    *(float *)(puVar2 + 4) = param_7[8];
    uVar5 = *(undefined8 *)(param_7 + 2);
    uVar6 = *(undefined8 *)(param_7 + 4);
    uVar7 = *(undefined8 *)(param_7 + 6);
    *puVar2 = *(undefined8 *)param_7;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    LOCK();
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe7c) + uVar16 * 8);
    *puVar1 = *puVar1 | uVar17;
    UNLOCK();
  }
LAB_1800df463:
  lVar14 = *(longlong *)(param_1 + 0xdd6);
  lVar13 = uVar15 * 0x50;
  if (((((*param_4 == *(int *)(lVar14 + 0x40 + lVar13)) &&
        (param_4[1] == *(int *)(lVar14 + lVar13 + 0x44))) &&
       (param_4[2] == *(int *)(lVar14 + lVar13 + 0x48))) &&
      ((cVar12 = FUN_1800df5a0(param_3,lVar14 + lVar13), cVar12 != '\0' &&
       (param_5 == *(int *)(*(longlong *)(param_1 + 0xdaa) + uVar15 * 4))))) &&
     (param_6 == *(int *)(*(longlong *)(param_1 + 0xdc0) + uVar15 * 4))) {
    fVar3 = *(float *)(*(longlong *)(param_1 + 0xe02) + uVar15 * 0x30);
    if ((*param_7 == fVar3) && (!NAN(*param_7) && !NAN(fVar3))) {
      lVar14 = *(longlong *)(param_1 + 0xe02) + uVar15 * 0x30;
      if ((param_7[1] == *(float *)(lVar14 + 4)) &&
         (!NAN(param_7[1]) && !NAN(*(float *)(lVar14 + 4)))) {
        if ((param_7[2] == *(float *)(lVar14 + 8)) &&
           (!NAN(param_7[2]) && !NAN(*(float *)(lVar14 + 8)))) {
          if ((param_7[3] == *(float *)(lVar14 + 0xc)) &&
             (!NAN(param_7[3]) && !NAN(*(float *)(lVar14 + 0xc)))) {
            if ((param_7[4] == *(float *)(lVar14 + 0x10)) &&
               (!NAN(param_7[4]) && !NAN(*(float *)(lVar14 + 0x10)))) {
              if ((param_7[5] == *(float *)(lVar14 + 0x14)) &&
                 (!NAN(param_7[5]) && !NAN(*(float *)(lVar14 + 0x14)))) {
                if ((param_7[6] == *(float *)(lVar14 + 0x18)) &&
                   (!NAN(param_7[6]) && !NAN(*(float *)(lVar14 + 0x18)))) {
                  if ((param_7[7] == *(float *)(lVar14 + 0x1c)) &&
                     (!NAN(param_7[7]) && !NAN(*(float *)(lVar14 + 0x1c)))) {
                    auVar4 = vcmpss_avx(ZEXT416(*(uint *)(lVar14 + 0x20)),ZEXT416((uint)param_7[8]),
                                        0);
                    return auVar4._0_4_ & 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

 (GhidraScript)
=== FUN_1803241a0 @ 1803241a0  (size 2177) === (GhidraScript)

void FUN_1803241a0(longlong param_1,uint param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  void *_Memory;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  ulonglong uVar25;
  void *pvVar26;
  ulonglong uVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  uint *puVar34;
  longlong lVar35;
  uint *puVar36;
  ulonglong uVar37;
  ulonglong local_50;
  undefined8 local_48;

  local_48 = 0xfffffffffffffffe;
  uVar25 = (ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4);
  uVar6 = (param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4);
  lVar30 = uVar25 * 0x90d20;
  lVar28 = *(longlong *)(param_1 + 0xb0) + lVar30;
  lVar24 = *(longlong *)(param_1 + 0xb8) * uVar6 * 0x90d20;
  *(undefined1 *)(lVar24 + lVar28) = 0;
  LOCK();
  *(longlong *)(param_1 + 0x1e8) = *(longlong *)(param_1 + 0x1e8) + 1;
  UNLOCK();
  *(undefined4 *)(lVar24 + 0xc + lVar28) = 4;
  *(undefined8 *)(lVar24 + 0x10 + lVar28) = 0;
  *(undefined4 *)(lVar24 + 0x2c + lVar28) = 0;
  *(undefined8 *)(lVar24 + 0x38 + lVar28) = 0;
  FUN_18030d200(param_1,param_2);
  uVar22 = *(uint *)(param_1 + 8);
  if (uVar22 != 0) {
    uVar33 = 0;
    do {
      lVar28 = *(longlong *)(param_1 + 0x10) * uVar33 * *(longlong *)(param_1 + 0x18);
      lVar24 = *(longlong *)(param_1 + 0x30) + uVar25 * 4 +
               *(longlong *)(param_1 + 0x10) * uVar6 * 4;
      if (*(int *)(lVar24 + lVar28 * 4) != -1) {
        FUN_1800df010(param_1 + 0x38);
        *(undefined4 *)(lVar24 + lVar28 * 4) = 0xffffffff;
        uVar22 = *(uint *)(param_1 + 8);
      }
      uVar33 = uVar33 + 1;
    } while (uVar33 < uVar22);
  }
  lVar28 = *(longlong *)(param_1 + 0xb0);
  lVar29 = *(longlong *)(param_1 + 0xb8) * uVar6;
  lVar24 = lVar28 + lVar30;
  lVar35 = lVar29 * 0x90d20;
  lVar5 = *(longlong *)(lVar35 + 0x88050 + lVar24);
  if (lVar5 != 0) {
    puVar34 = (uint *)(lVar35 + lVar24 + 0x80050);
    uVar22 = DAT_180713b28;
    do {
      uVar4 = *puVar34;
      uVar25 = (ulonglong)uVar4;
      if ((uVar4 < uVar22) && (*(int *)(DAT_1807171d0 + uVar25 * 4) != -1)) {
        uVar37 = 1L << ((byte)uVar4 & 0x3f);
        uVar32 = (ulonglong)(uVar4 >> 6);
        uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
        uVar27 = uVar33 >> (uVar25 & 0x3f) & 1;
        uVar31 = local_50;
        while (local_50 = uVar33, uVar27 != 0) {
          if (local_50 == *(ulonglong *)(DAT_180717530 + uVar32 * 8)) {
            puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
            do {
              __std_atomic_wait_direct(puVar1,&local_50,8,0xffffffff);
            } while (local_50 == *puVar1);
          }
          uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
          uVar27 = uVar33 & uVar37;
          uVar31 = local_50;
        }
        *(undefined4 *)(DAT_1807171d0 + uVar25 * 4) = 0xffffffff;
        LOCK();
        puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
        *puVar1 = *puVar1 | uVar37;
        UNLOCK();
        uVar22 = DAT_180713b28;
        local_50 = uVar31;
      }
      if (uVar4 < uVar22) {
        FUN_1800df010(&DAT_180717668,uVar4);
        uVar22 = DAT_180713b28;
      }
      puVar34 = puVar34 + 1;
    } while (puVar34 != (uint *)(lVar24 + lVar35 + lVar5 * 4 + 0x80050));
    lVar28 = *(longlong *)(param_1 + 0xb0);
    lVar29 = *(longlong *)(param_1 + 0xb8) * uVar6;
  }
  lVar24 = lVar29 * 0x90d20 + lVar28 + lVar30;
  if (*(longlong *)(lVar29 * 0x90d20 + 0x88050 + lVar28 + lVar30) != 0) {
    uVar25 = 0;
    do {
      *(undefined4 *)(lVar24 + 0x80050 + uVar25 * 4) = 0;
      uVar25 = uVar25 + 1;
    } while (uVar25 < *(ulonglong *)(lVar24 + 0x88050));
  }
  *(undefined8 *)(lVar24 + 0x88050) = 0;
  lVar24 = *(longlong *)(param_1 + 0xb8) * uVar6 * 0x90d20 + *(longlong *)(param_1 + 0xb0) + lVar30;
  FUN_180324ab0(lVar24);
  FUN_180324cc0(lVar24);
  lVar28 = *(longlong *)(param_1 + 0xb0);
  lVar29 = *(longlong *)(param_1 + 0xb8) * uVar6;
  lVar24 = lVar28 + lVar30;
  lVar35 = lVar29 * 0x90d20;
  lVar5 = *(longlong *)(lVar35 + 0x8b260 + lVar24);
  if (lVar5 != 0) {
    puVar34 = (uint *)(lVar35 + lVar24 + 0x8b060);
    uVar22 = DAT_180713b28;
    do {
      uVar4 = *puVar34;
      uVar25 = (ulonglong)uVar4;
      if ((uVar4 < uVar22) && (*(int *)(DAT_1807171d0 + uVar25 * 4) != -1)) {
        uVar37 = 1L << ((byte)uVar4 & 0x3f);
        uVar32 = (ulonglong)(uVar4 >> 6);
        uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
        uVar27 = uVar33 >> (uVar25 & 0x3f) & 1;
        uVar31 = local_50;
        while (local_50 = uVar33, uVar27 != 0) {
          if (local_50 == *(ulonglong *)(DAT_180717530 + uVar32 * 8)) {
            puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
            do {
              __std_atomic_wait_direct(puVar1,&local_50,8,0xffffffff);
            } while (local_50 == *puVar1);
          }
          uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
          uVar27 = uVar33 & uVar37;
          uVar31 = local_50;
        }
        *(undefined4 *)(DAT_1807171d0 + uVar25 * 4) = 0xffffffff;
        LOCK();
        puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
        *puVar1 = *puVar1 | uVar37;
        UNLOCK();
        uVar22 = DAT_180713b28;
        local_50 = uVar31;
      }
      if (uVar4 < uVar22) {
        FUN_1800df010(&DAT_180717668,uVar4);
        uVar22 = DAT_180713b28;
      }
      puVar34 = puVar34 + 1;
    } while (puVar34 != (uint *)(lVar24 + lVar35 + lVar5 * 4 + 0x8b060));
    lVar28 = *(longlong *)(param_1 + 0xb0);
    lVar29 = *(longlong *)(param_1 + 0xb8) * uVar6;
  }
  lVar24 = lVar29 * 0x90d20 + lVar28 + lVar30;
  if (*(longlong *)(lVar29 * 0x90d20 + 0x8b260 + lVar28 + lVar30) != 0) {
    uVar25 = 0;
    do {
      *(undefined4 *)(lVar24 + 0x8b060 + uVar25 * 4) = 0;
      uVar25 = uVar25 + 1;
    } while (uVar25 < *(ulonglong *)(lVar24 + 0x8b260));
  }
  *(undefined8 *)(lVar24 + 0x8b260) = 0;
  lVar28 = *(longlong *)(param_1 + 0xb0);
  lVar29 = *(longlong *)(param_1 + 0xb8) * uVar6;
  lVar24 = lVar28 + lVar30;
  lVar35 = lVar29 * 0x90d20;
  lVar5 = *(longlong *)(lVar35 + 0x8b8f0 + lVar24);
  if (lVar5 != 0) {
    puVar34 = (uint *)(lVar35 + lVar24 + 0x8b470);
    do {
      lVar28 = *(longlong *)(puVar34 + 0x10);
      if (lVar28 != 0) {
        puVar36 = puVar34;
        uVar22 = DAT_180713b28;
        do {
          uVar4 = *puVar36;
          uVar25 = (ulonglong)uVar4;
          if ((uVar4 < uVar22) && (*(int *)(DAT_1807171d0 + uVar25 * 4) != -1)) {
            uVar37 = 1L << ((byte)uVar4 & 0x3f);
            uVar32 = (ulonglong)(uVar4 >> 6);
            uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
            uVar27 = uVar33 >> (uVar25 & 0x3f) & 1;
            uVar31 = local_50;
            while (local_50 = uVar33, uVar27 != 0) {
              if (local_50 == *(ulonglong *)(DAT_180717530 + uVar32 * 8)) {
                puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
                do {
                  __std_atomic_wait_direct(puVar1,&local_50,8,0xffffffff);
                } while (local_50 == *puVar1);
              }
              uVar33 = *(ulonglong *)(DAT_180717530 + uVar32 * 8);
              uVar27 = uVar33 & uVar37;
              uVar31 = local_50;
            }
            *(undefined4 *)(DAT_1807171d0 + uVar25 * 4) = 0xffffffff;
            LOCK();
            puVar1 = (ulonglong *)(DAT_180717530 + uVar32 * 8);
            *puVar1 = *puVar1 | uVar37;
            UNLOCK();
            uVar22 = DAT_180713b28;
            local_50 = uVar31;
          }
          if (uVar4 < uVar22) {
            iVar23 = _Mtx_lock(&DAT_180717668);
            uVar25 = DAT_1807176c0;
            if (iVar23 != 0) {
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(5);
            }
            if (DAT_1807176b4 == 0x7fffffff) {
              DAT_1807176b4 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(6);
            }
            if (DAT_1807176c8 <= DAT_1807176c0) {
              uVar33 = DAT_1807176c8 * 2;
              if (DAT_1807176c8 == 0) {
                uVar33 = 4;
              }
              if (DAT_1807176c8 < uVar33) {
                pvVar26 = (void *)thunk_FUN_1804d5294(-(ulonglong)(uVar33 >> 0x3e != 0) | uVar33 * 4
                                                     );
                _Memory = DAT_1807176b8;
                if (uVar25 == 0) {
                  if (DAT_1807176b8 == (void *)0x0) {
                    DAT_1807176c0 = 0;
                    DAT_1807176b8 = pvVar26;
                    DAT_1807176c8 = uVar33;
                    goto LAB_1803246d8;
                  }
                }
                else {
                  if (uVar25 < 4) {
                    uVar27 = 0;
                  }
                  else {
                    uVar27 = 0;
                    if (0x7f < (ulonglong)((longlong)pvVar26 - (longlong)DAT_1807176b8)) {
                      if (uVar25 < 0x20) {
                        uVar31 = 0;
                      }
                      else {
                        uVar27 = uVar25 & 0xffffffffffffffe0;
                        uVar31 = 0;
                        do {
                          puVar2 = (undefined8 *)((longlong)_Memory + uVar31 * 4);
                          uVar7 = puVar2[1];
                          uVar8 = puVar2[2];
                          uVar9 = puVar2[3];
                          puVar3 = (undefined8 *)((longlong)_Memory + uVar31 * 4 + 0x20);
                          uVar10 = *puVar3;
                          uVar11 = puVar3[1];
                          uVar12 = puVar3[2];
                          uVar13 = puVar3[3];
                          puVar3 = (undefined8 *)((longlong)_Memory + uVar31 * 4 + 0x40);
                          uVar14 = *puVar3;
                          uVar15 = puVar3[1];
                          uVar16 = puVar3[2];
                          uVar17 = puVar3[3];
                          puVar3 = (undefined8 *)((longlong)_Memory + uVar31 * 4 + 0x60);
                          uVar18 = *puVar3;
                          uVar19 = puVar3[1];
                          uVar20 = puVar3[2];
                          uVar21 = puVar3[3];
                          puVar3 = (undefined8 *)((longlong)pvVar26 + uVar31 * 4);
                          *puVar3 = *puVar2;
                          puVar3[1] = uVar7;
                          puVar3[2] = uVar8;
                          puVar3[3] = uVar9;
                          puVar2 = (undefined8 *)((longlong)pvVar26 + uVar31 * 4 + 0x20);
                          *puVar2 = uVar10;
                          puVar2[1] = uVar11;
                          puVar2[2] = uVar12;
                          puVar2[3] = uVar13;
                          puVar2 = (undefined8 *)((longlong)pvVar26 + uVar31 * 4 + 0x40);
                          *puVar2 = uVar14;
                          puVar2[1] = uVar15;
                          puVar2[2] = uVar16;
                          puVar2[3] = uVar17;
                          puVar2 = (undefined8 *)((longlong)pvVar26 + uVar31 * 4 + 0x60);
                          *puVar2 = uVar18;
                          puVar2[1] = uVar19;
                          puVar2[2] = uVar20;
                          puVar2[3] = uVar21;
                          uVar31 = uVar31 + 0x20;
                        } while (uVar27 != uVar31);
                        if (uVar25 == uVar27) goto LAB_1803246bb;
                        uVar31 = uVar27;
                        if ((uVar25 & 0x1c) == 0) goto LAB_18032491d;
                      }
                      uVar27 = uVar25 & 0xfffffffffffffffc;
                      do {
                        puVar2 = (undefined8 *)((longlong)_Memory + uVar31 * 4);
                        uVar7 = puVar2[1];
                        puVar3 = (undefined8 *)((longlong)pvVar26 + uVar31 * 4);
                        *puVar3 = *puVar2;
                        puVar3[1] = uVar7;
                        uVar31 = uVar31 + 4;
                      } while (uVar27 != uVar31);
                      if (uVar25 == uVar27) goto LAB_1803246bb;
                    }
                  }
LAB_18032491d:
                  uVar32 = uVar27;
                  for (uVar31 = uVar25 & 3; uVar31 != 0; uVar31 = uVar31 - 1) {
                    *(undefined4 *)((longlong)pvVar26 + uVar32 * 4) =
                         *(undefined4 *)((longlong)_Memory + uVar32 * 4);
                    uVar32 = uVar32 + 1;
                  }
                  if (uVar27 - uVar25 < 0xfffffffffffffffd) {
                    do {
                      *(undefined4 *)((longlong)pvVar26 + uVar32 * 4) =
                           *(undefined4 *)((longlong)_Memory + uVar32 * 4);
                      *(undefined4 *)((longlong)pvVar26 + uVar32 * 4 + 4) =
                           *(undefined4 *)((longlong)_Memory + uVar32 * 4 + 4);
                      *(undefined4 *)((longlong)pvVar26 + uVar32 * 4 + 8) =
                           *(undefined4 *)((longlong)_Memory + uVar32 * 4 + 8);
                      *(undefined4 *)((longlong)pvVar26 + uVar32 * 4 + 0xc) =
                           *(undefined4 *)((longlong)_Memory + uVar32 * 4 + 0xc);
                      uVar32 = uVar32 + 4;
                    } while (uVar25 != uVar32);
                  }
                }
LAB_1803246bb:
                free(_Memory);
                DAT_1807176b8 = pvVar26;
                DAT_1807176c8 = uVar33;
              }
            }
LAB_1803246d8:
            lVar29 = DAT_1807176c0 * 4;
            DAT_1807176c0 = DAT_1807176c0 + 1;
            *(uint *)((longlong)DAT_1807176b8 + lVar29) = uVar4;
            _Mtx_unlock(&DAT_180717668);
            uVar22 = DAT_180713b28;
          }
          puVar36 = puVar36 + 1;
        } while (puVar36 != puVar34 + lVar28);
        if (*(longlong *)(puVar34 + 0x10) != 0) {
          uVar25 = 0;
          do {
            puVar34[uVar25] = 0;
            uVar25 = uVar25 + 1;
          } while (uVar25 < *(ulonglong *)(puVar34 + 0x10));
        }
      }
      puVar34[0x10] = 0;
      puVar34[0x11] = 0;
      puVar34 = puVar34 + 0x12;
    } while (puVar34 != (uint *)(lVar24 + lVar35 + lVar5 * 0x48 + 0x8b470));
    lVar28 = *(longlong *)(param_1 + 0xb0);
    lVar29 = uVar6 * *(longlong *)(param_1 + 0xb8);
  }
  lVar24 = lVar29 * 0x90d20 + lVar28 + lVar30;
  if (*(longlong *)(lVar29 * 0x90d20 + 0x8b8f0 + lVar28 + lVar30) != 0) {
    uVar25 = 0;
    do {
      *(undefined8 *)(lVar24 + 0x8b4b0 + uVar25 * 0x48) = 0;
      uVar25 = uVar25 + 1;
    } while (uVar25 < *(ulonglong *)(lVar24 + 0x8b8f0));
  }
  *(undefined8 *)(lVar24 + 0x8b8f0) = 0;
  return;
}

 (GhidraScript)