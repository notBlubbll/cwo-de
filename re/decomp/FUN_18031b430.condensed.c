=== FUN_18031b430 @ 18031b430  (size 3674) ===
// decompiled 2026-12-02, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java
// requested as part of cwo-tgen partial-resolution follow-up (loose end 5: earth/rock colour vs height)
// FINDING: genuinely new caller of FUN_1800e1ca0 ("rock" colour candidate). Calls FUN_1800e1ca0,
// then multiplies ALL THREE output floats (local_1a4/local_1a0/local_19c) by the SAME constant
// fVar22 (= DAT_1804e16e8 = 0.5, confirmed elsewhere in this pass), clamps each to [0,255]
// (DAT_1804e4f54=255.0), truncates to a byte (local_1d8/1d7/1d6), tags a 4th class byte (local_1d5=6)
// and passes the whole 4-byte RGB+class record into FUN_180111720 -- the EXACT SAME
// "x0.5 -> clamp[0,255] -> byte -> FUN_180111720" voxel-colour-finalize pipeline already
// independently noted (building-rva-verification item 6) as the unexplored colour-write path used
// by the roof-course painter FUN_1800e8030. This is decisive: FUN_1800e1ca0's output is consumed as
// an RGB colour triple through a function (FUN_180111720) already known to finalize colours
// elsewhere in the corpus, not as a height/noise scalar. See
// cwo-tgen-partial-resolution-2026-12-02.md loose end 5. (Two large, byte-identical Instance-A TLS
// lazy-init blocks -- the standard DAT_18057f738/DAT_18057fc58-family simplex permutation-table
// setup already documented project-wide -- are preserved verbatim below, not elided, since they are
// genuinely present twice in the compiled function, once per loop nest.)

void FUN_18031b430(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5,uint param_6,uint param_7,uint param_8,uint param_9,uint param_10)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  double dVar6;
  char cVar7;
  uint uVar8;
  uint *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double dVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  double dVar33;
  undefined1 auVar34 [16];
  double dVar35;
  double dVar36;
  undefined1 auVar37 [64];
  undefined1 auVar38 [64];
  double dVar39;
  double dVar40;
  undefined1 auVar41 [64];
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  undefined8 in_stack_fffffffffffffdf8;
  undefined4 uVar48;
  ulonglong uVar46;
  undefined8 uVar47;
  ulonglong uVar49;
  undefined8 in_stack_fffffffffffffe08;
  undefined4 uVar51;
  ulonglong uVar52;
  undefined1 local_1d8;
  undefined1 local_1d7;
  undefined1 local_1d6;
  undefined1 local_1d5;
  uint local_1d4;
  undefined4 local_1d0;
  uint local_1cc;
  ulonglong local_1c8;
  ulonglong local_1c0;
  uint local_1b8;
  uint local_1b4;
  int local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  ulonglong local_198;
  longlong local_190;
  uint *local_188;
  longlong local_180;
  undefined8 local_178;
  longlong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined1 local_138 [16];
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 local_118 [16];
  double local_108;
  double dStack_100;
  undefined1 local_f0 [176];
  undefined4 uVar50;

  uVar48 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  uVar51 = (undefined4)((ulonglong)in_stack_fffffffffffffe08 >> 0x20);
  if (param_10 != 0 && (param_9 != 0 && param_8 != 0)) {
    local_1c8 = param_3;
    local_1c0 = param_4;
    FUN_18010fbb0(local_f0,param_5,param_6);
    uVar21 = FUN_18031c860(param_2,param_5,param_6,local_f0);
    local_178 = param_2;
    FUN_18031afe0(local_138,param_2,param_5,param_6,CONCAT44(uVar48,param_7),local_f0,
                  CONCAT44(uVar51,uVar21));
    local_140 = (ulonglong)param_5;
    local_148 = (ulonglong)param_8;
    uVar18 = (local_140 - local_148) - 5;
    local_190 = local_140 + local_148 + 5;
    if ((longlong)uVar18 <= local_190) {
      local_150 = (ulonglong)param_6;
      local_158 = (ulonglong)param_9;
      local_198 = (local_150 - local_158) - 5;
      local_170 = local_150 + local_158 + 5;
      if ((longlong)local_198 <= local_170) {
        local_1b0 = param_7 + param_10 * 2;
        local_1b4 = (int)local_1c8 * 0x20;
        local_1c8 = (ulonglong)local_1b4;
        local_1b8 = (int)local_1c0 * 0x20;
        local_1c0 = (ulonglong)local_1b8;
        local_1b4 = local_1b4 + 0x20;
        local_1b8 = local_1b8 + 0x20;
        local_188 = (uint *)(param_1 + 0xa0);
        local_160 = (ulonglong)param_10;
        local_168 = (ulonglong)param_7;
        local_1d4 = param_7 + 1 + param_10 * 2;
        auVar37 = ZEXT464(DAT_1804e16e8);
        auVar38 = ZEXT464(DAT_1804e4f54);
        auVar41 = ZEXT1664(ZEXT816(0) << 0x40);
        dVar43 = DAT_1804e1580;
        dVar44 = DAT_1804e1630;
        dVar45 = DAT_1804e15c8;
        uVar13 = local_1d4;
        do {
          if (-1 < (longlong)uVar18) {
            uVar17 = (uint)uVar18;
            dVar42 = (double)(uVar18 & 0xffffffff) * DAT_1804e7a38;
            dStack_100 = (double)(uVar18 & 0xffffffff) * DAT_1804e7a28 + DAT_1804e7a48;
            local_108 = dStack_100 * _DAT_1804e5110;
            dStack_100 = dStack_100 * _UNK_1804e5118;
            local_1cc = (uint)(uVar18 >> 5) & 0x7ffffff;
            local_118._8_8_ = dVar42;
            local_118._0_8_ = dVar42;
            uVar20 = local_198;
            do {
              if (-1 < (longlong)uVar20) {
                uVar19 = (uint)uVar20;
                dVar39 = (double)(uVar20 & 0xffffffff);
                dVar42 = dVar39 * DAT_1804e7a28 + DAT_1804e7a30;
                if (*(int *)(*(longlong *)
                              ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                            0x3c) < DAT_180580178) {
                  FUN_1804d5384(&DAT_180580178);
                  auVar26 = auVar41._0_16_;
                  auVar23 = auVar38._0_16_;
                  auVar24 = auVar37._0_16_;
                  if (DAT_180580178 == -1) {
                    memcpy(&DAT_18057f738,&DAT_18050aff0,0x120);
                    memcpy(&DAT_18057f858,&DAT_18050b110,0x400);
                    _DAT_18057fc58 = _DAT_18050b510;
                    uRam000000018057fc60 = _UNK_18050b518;
                    uRam000000018057fc68 = _UNK_18050b520;
                    uRam000000018057fc70 = _UNK_18050b528;
                    _DAT_18057fc78 = _DAT_18050b530;
                    uRam000000018057fc80 = _UNK_18050b538;
                    uRam000000018057fc88 = _UNK_18050b540;
                    uRam000000018057fc90 = _UNK_18050b548;
                    _DAT_18057fc98 = _DAT_18050b550;
                    uRam000000018057fca0 = _UNK_18050b558;
                    uRam000000018057fca8 = _UNK_18050b560;
                    uRam000000018057fcb0 = _UNK_18050b568;
                    _DAT_18057fcb8 = _DAT_18050b570;
                    uRam000000018057fcc0 = _UNK_18050b578;
                    uRam000000018057fcc8 = _UNK_18050b580;
                    uRam000000018057fcd0 = _UNK_18050b588;
                    _DAT_18057fcd8 = _DAT_18050b590;
                    uRam000000018057fce0 = _UNK_18050b598;
                    uRam000000018057fce8 = _UNK_18050b5a0;
                    uRam000000018057fcf0 = _UNK_18050b5a8;
                    _DAT_18057fcf8 = _DAT_18050b5b0;
                    uRam000000018057fd00 = _UNK_18050b5b8;
                    uRam000000018057fd08 = _UNK_18050b5c0;
                    uRam000000018057fd10 = _UNK_18050b5c8;
                    _DAT_18057fd18 = _DAT_18050b5d0;
                    uRam000000018057fd20 = _UNK_18050b5d8;
                    uRam000000018057fd28 = _UNK_18050b5e0;
                    uRam000000018057fd30 = _UNK_18050b5e8;
                    _DAT_18057fd38 = _DAT_18050b5f0;
                    uRam000000018057fd40 = _UNK_18050b5f8;
                    uRam000000018057fd48 = _UNK_18050b600;
                    uRam000000018057fd50 = _UNK_18050b608;
                    DAT_180580158 = _DAT_1804e5000;
                    DAT_180580160 = _UNK_1804e5008;
                    uRam0000000180580168 = _UNK_1804e5010;
                    uRam0000000180580170 = _UNK_1804e5018;
                    lVar10 = 0;
                    do {
                      bVar1 = (&DAT_18057fc58)[(uint)lVar10 & 0xfe];
                      (&DAT_18057fd58)[lVar10] = bVar1;
                      (&DAT_18057ff58)[lVar10] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                      bVar1 = (&DAT_18057fc58)[(uint)lVar10 + 1 & 0xff];
                      (&DAT_18057fd59)[lVar10] = bVar1;
                      (&DAT_18057ff59)[lVar10] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                      lVar10 = lVar10 + 2;
                    } while (lVar10 != 0x200);
                    auVar37 = ZEXT1664(auVar24);
                    auVar38 = ZEXT1664(auVar23);
                    auVar41 = ZEXT1664(auVar26);
                    _Init_thread_footer(&DAT_180580178);
                  }
                }
                auVar26._0_8_ =
                     ((double)local_118._0_8_ * _DAT_1804e5120 + dVar42 * _DAT_1804e5110) *
                     _DAT_1804e5130;
                auVar26._8_8_ =
                     ((double)local_118._8_8_ * _UNK_1804e5128 + dVar42 * _UNK_1804e5118) *
                     _UNK_1804e5138;
                auVar24 = vshufpd_avx(auVar26,auVar26,1);
                dVar42 = (auVar26._0_8_ + auVar24._0_8_) * DAT_180580158;
                auVar23._0_8_ = auVar26._0_8_ + dVar42;
                auVar23._8_8_ = auVar26._8_8_ + dVar42;
                auVar29._0_4_ = (int)auVar23._0_8_;
                auVar29._4_4_ = (int)auVar23._8_8_;
                auVar29._8_8_ = 0;
                auVar24 = vcvtdq2pd_avx(auVar29);
                auVar24 = vcmppd_avx(auVar23,auVar24,1);
                auVar24 = vshufps_avx(auVar24,auVar24,0xe8);
                auVar23 = vpaddd_avx(auVar24,auVar29);
                dVar42 = DAT_180580160 * (double)(int)(auVar23._0_4_ + auVar23._4_4_);
                auVar24 = vcvtdq2pd_avx(auVar23);
                auVar31._8_8_ = dVar42;
                auVar31._0_8_ = dVar42;
                auVar24 = vsubpd_avx(auVar24,auVar31);
                auVar26 = vsubpd_avx(auVar26,auVar24);
                auVar24 = vshufpd_avx(auVar26,auVar26,1);
                dVar28 = auVar26._0_8_;
                dVar25 = auVar24._0_8_;
                dVar42 = 0.0;
                if (dVar28 <= dVar25) {
                  dVar35 = dVar43;
                  dVar40 = 0.0;
                }
                else {
                  dVar35 = 0.0;
                  dVar40 = dVar43;
                }
                uVar12 = auVar23._0_4_ & 0xff;
                uVar15 = (ulonglong)(auVar23._4_4_ & 0xff);
                dVar36 = (dVar45 - dVar28 * dVar28) - dVar25 * dVar25;
                if (0.0 <= dVar36) {
                  dVar42 = (dVar28 * *(double *)
                                      (&DAT_18057f738 +
                                      (ulonglong)
                                      (byte)(&DAT_18057ff58)
                                            [(ulonglong)uVar12 +
                                             (ulonglong)(byte)(&DAT_18057fd58)[uVar15]] * 0x18) +
                           dVar25 * *(double *)
                                     (&DAT_18057f740 +
                                     (ulonglong)
                                     (byte)(&DAT_18057ff58)
                                           [(ulonglong)uVar12 +
                                            (ulonglong)(byte)(&DAT_18057fd58)[uVar15]] * 0x18)) *
                           dVar36 * dVar36 * dVar36 * dVar36;
                }
                dVar40 = DAT_180580160 + (dVar28 - dVar40);
                dVar35 = DAT_180580160 + (dVar25 - dVar35);
                dVar6 = (dVar45 - dVar40 * dVar40) - dVar35 * dVar35;
                dVar33 = 0.0;
                dVar36 = 0.0;
                if (0.0 <= dVar6) {
                  dVar36 = (dVar40 * *(double *)
                                      (&DAT_18057f738 +
                                      (ulonglong)
                                      (byte)(&DAT_18057ff58)
                                            [(ulonglong)(dVar25 < dVar28) +
                                             (ulonglong)
                                             ((byte)(&DAT_18057fd58)[(dVar28 <= dVar25) + uVar15] +
                                             uVar12)] * 0x18) +
                           dVar35 * *(double *)
                                     (&DAT_18057f740 +
                                     (ulonglong)
                                     (byte)(&DAT_18057ff58)
                                           [(ulonglong)(dVar25 < dVar28) +
                                            (ulonglong)
                                            ((byte)(&DAT_18057fd58)[(dVar28 <= dVar25) + uVar15] +
                                            uVar12)] * 0x18)) * dVar6 * dVar6 * dVar6 * dVar6;
                }
                dVar28 = DAT_180580160 + DAT_180580160 + dVar44 + dVar28;
                dVar25 = DAT_180580160 + DAT_180580160 + dVar44 + dVar25;
                dVar40 = (dVar45 - dVar28 * dVar28) - dVar25 * dVar25;
                if (0.0 <= dVar40) {
                  dVar33 = dVar40 * dVar40 * dVar40 * dVar40 *
                           (dVar28 * *(double *)
                                      (&DAT_18057f738 +
                                      (ulonglong)
                                      (byte)(&DAT_18057ff59)
                                            [(ulonglong)(byte)(&DAT_18057fd59)[uVar15] +
                                             (ulonglong)uVar12] * 0x18) +
                           dVar25 * *(double *)
                                     (&DAT_18057f740 +
                                     (ulonglong)
                                     (byte)(&DAT_18057ff59)
                                           [(ulonglong)(byte)(&DAT_18057fd59)[uVar15] +
                                            (ulonglong)uVar12] * 0x18));
                }
                dVar42 = (dVar42 + dVar36 + dVar33) * DAT_1804e5140;
                if (*(int *)(*(longlong *)
                              ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                            0x3c) < DAT_180580178) {
                  FUN_1804d5384(&DAT_180580178);
                  auVar26 = auVar41._0_16_;
                  auVar23 = auVar38._0_16_;
                  auVar24 = auVar37._0_16_;
                  if (DAT_180580178 == -1) {
                    memcpy(&DAT_18057f738,&DAT_18050aff0,0x120);
                    memcpy(&DAT_18057f858,&DAT_18050b110,0x400);
                    _DAT_18057fc58 = _DAT_18050b510;
                    uRam000000018057fc60 = _UNK_18050b518;
                    uRam000000018057fc68 = _UNK_18050b520;
                    uRam000000018057fc70 = _UNK_18050b528;
                    _DAT_18057fc78 = _DAT_18050b530;
                    uRam000000018057fc80 = _UNK_18050b538;
                    uRam000000018057fc88 = _UNK_18050b540;
                    uRam000000018057fc90 = _UNK_18050b548;
                    _DAT_18057fc98 = _DAT_18050b550;
                    uRam000000018057fca0 = _UNK_18050b558;
                    uRam000000018057fca8 = _UNK_18050b560;
                    uRam000000018057fcb0 = _UNK_18050b568;
                    _DAT_18057fcb8 = _DAT_18050b570;
                    uRam000000018057fcc0 = _UNK_18050b578;
                    uRam000000018057fcc8 = _UNK_18050b580;
                    uRam000000018057fcd0 = _UNK_18050b588;
                    _DAT_18057fcd8 = _DAT_18050b590;
                    uRam000000018057fce0 = _UNK_18050b598;
                    uRam000000018057fce8 = _UNK_18050b5a0;
                    uRam000000018057fcf0 = _UNK_18050b5a8;
                    _DAT_18057fcf8 = _DAT_18050b5b0;
                    uRam000000018057fd00 = _UNK_18050b5b8;
                    uRam000000018057fd08 = _UNK_18050b5c0;
                    uRam000000018057fd10 = _UNK_18050b5c8;
                    _DAT_18057fd18 = _DAT_18050b5d0;
                    uRam000000018057fd20 = _UNK_18050b5d8;
                    uRam000000018057fd28 = _UNK_18050b5e0;
                    uRam000000018057fd30 = _UNK_18050b5e8;
                    _DAT_18057fd38 = _DAT_18050b5f0;
                    uRam000000018057fd40 = _UNK_18050b5f8;
                    uRam000000018057fd48 = _UNK_18050b600;
                    uRam000000018057fd50 = _UNK_18050b608;
                    DAT_180580158 = _DAT_1804e5000;
                    DAT_180580160 = _UNK_1804e5008;
                    uRam0000000180580168 = _UNK_1804e5010;
                    uRam0000000180580170 = _UNK_1804e5018;
                    lVar10 = 0;
                    do {
                      bVar1 = (&DAT_18057fc58)[(uint)lVar10 & 0xfe];
                      (&DAT_18057fd58)[lVar10] = bVar1;
                      (&DAT_18057ff58)[lVar10] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                      bVar1 = (&DAT_18057fc58)[(uint)lVar10 + 1 & 0xff];
                      (&DAT_18057fd59)[lVar10] = bVar1;
                      (&DAT_18057ff59)[lVar10] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
                      lVar10 = lVar10 + 2;
                    } while (lVar10 != 0x200);
                    auVar37 = ZEXT1664(auVar24);
                    auVar38 = ZEXT1664(auVar23);
                    auVar41 = ZEXT1664(auVar26);
                    _Init_thread_footer(&DAT_180580178);
                  }
                }
                uVar47 = local_178;
                auVar30._0_8_ =
                     (dVar39 * DAT_1804e7a38 * _DAT_1804e5120 + local_108) * _DAT_1804e5130;
                auVar30._8_8_ =
                     (dVar39 * DAT_1804e7a38 * _UNK_1804e5128 + dStack_100) * _UNK_1804e5138;
                auVar24 = vshufpd_avx(auVar30,auVar30,1);
                dVar39 = (auVar30._0_8_ + auVar24._0_8_) * DAT_180580158;
                auVar27._0_8_ = auVar30._0_8_ + dVar39;
                auVar27._8_8_ = auVar30._8_8_ + dVar39;
                auVar32._0_4_ = (int)auVar27._0_8_;
                auVar32._4_4_ = (int)auVar27._8_8_;
                auVar32._8_8_ = 0;
                auVar24 = vcvtdq2pd_avx(auVar32);
                local_1a8 = (float)dVar42 * DAT_1804e45a0;
                auVar24 = vcmppd_avx(auVar27,auVar24,1);
                auVar24 = vshufps_avx(auVar24,auVar24,0xe8);
                auVar23 = vpaddd_avx(auVar24,auVar32);
                dVar42 = DAT_180580160 * (double)(int)(auVar23._0_4_ + auVar23._4_4_);
                auVar24 = vcvtdq2pd_avx(auVar23);
                auVar34._8_8_ = dVar42;
                auVar34._0_8_ = dVar42;
                auVar24 = vsubpd_avx(auVar24,auVar34);
                auVar26 = vsubpd_avx(auVar30,auVar24);
                auVar24 = vshufpd_avx(auVar26,auVar26,1);
                dVar25 = auVar26._0_8_;
                dVar39 = auVar24._0_8_;
                dVar42 = 0.0;
                if (dVar25 <= dVar39) {
                  dVar40 = dVar43;
                  dVar28 = 0.0;
                }
                else {
                  dVar40 = 0.0;
                  dVar28 = dVar43;
                }
                uVar12 = auVar23._0_4_ & 0xff;
                uVar15 = (ulonglong)(auVar23._4_4_ & 0xff);
                dVar35 = (dVar45 - dVar25 * dVar25) - dVar39 * dVar39;
                if (0.0 <= dVar35) {
                  dVar42 = (dVar25 * *(double *)
                                      (&DAT_18057f738 +
                                      (ulonglong)
                                      (byte)(&DAT_18057ff58)
                                            [(ulonglong)uVar12 +
                                             (ulonglong)(byte)(&DAT_18057fd58)[uVar15]] * 0x18) +
                           dVar39 * *(double *)
                                     (&DAT_18057f740 +
                                     (ulonglong)
                                     (byte)(&DAT_18057ff58)
                                           [(ulonglong)uVar12 +
                                            (ulonglong)(byte)(&DAT_18057fd58)[uVar15]] * 0x18)) *
                           dVar35 * dVar35 * dVar35 * dVar35;
                }
                dVar28 = DAT_180580160 + (dVar25 - dVar28);
                dVar40 = DAT_180580160 + (dVar39 - dVar40);
                dVar33 = (dVar45 - dVar28 * dVar28) - dVar40 * dVar40;
                dVar36 = 0.0;
                dVar35 = 0.0;
                if (0.0 <= dVar33) {
                  dVar35 = dVar33 * dVar33 * dVar33 * dVar33 *
                           (dVar28 * *(double *)
                                      (&DAT_18057f738 +
                                      (ulonglong)
                                      (byte)(&DAT_18057ff58)
                                            [(ulonglong)(dVar39 < dVar25) +
                                             (ulonglong)
                                             ((byte)(&DAT_18057fd58)[(dVar25 <= dVar39) + uVar15] +
                                             uVar12)] * 0x18) +
                           dVar40 * *(double *)
                                     (&DAT_18057f740 +
                                     (ulonglong)
                                     (byte)(&DAT_18057ff58)
                                           [(ulonglong)(dVar39 < dVar25) +
                                            (ulonglong)
                                            ((byte)(&DAT_18057fd58)[(dVar25 <= dVar39) + uVar15] +
                                            uVar12)] * 0x18));
                }
                dVar25 = DAT_180580160 + DAT_180580160 + dVar44 + dVar25;
                dVar39 = DAT_180580160 + DAT_180580160 + dVar44 + dVar39;
                dVar28 = (dVar45 - dVar25 * dVar25) - dVar39 * dVar39;
                if (0.0 <= dVar28) {
                  dVar36 = dVar28 * dVar28 * dVar28 * dVar28 *
                           (dVar25 * *(double *)
                                      (&DAT_18057f738 +
                                      (ulonglong)
                                      (byte)(&DAT_18057ff59)
                                            [(ulonglong)(byte)(&DAT_18057fd59)[uVar15] +
                                             (ulonglong)uVar12] * 0x18) +
                           dVar39 * *(double *)
                                     (&DAT_18057f740 +
                                     (ulonglong)
                                     (byte)(&DAT_18057ff59)
                                           [(ulonglong)(byte)(&DAT_18057fd59)[uVar15] +
                                            (ulonglong)uVar12] * 0x18));
                }
                local_1ac = (float)((dVar35 + dVar42 + dVar36) * DAT_1804e5140) * DAT_1804e45a0;
                FUN_18031c470(local_178,local_138,uVar18 & 0xffffffff,uVar20 & 0xffffffff,&local_1ac
                             );
                fVar22 = (float)FUN_18010f140(uVar47,uVar18 & 0xffffffff,uVar20 & 0xffffffff,
                                              &local_1ac);
                auVar24 = ZEXT416((uint)(fVar22 + auVar37._0_4_));
                auVar24 = vroundss_avx(auVar24,auVar24,9);
                uVar12 = (uint)auVar24._0_4_;
                if ((int)uVar12 <= local_1b0) {
                  bVar2 = uVar17 < local_1b4;
                  bVar4 = (uint)local_1c8 <= uVar17;
                  bVar5 = (uint)local_1c0 <= uVar19;
                  bVar3 = uVar19 < local_1b8;
                  uVar15 = uVar20 >> 5 & 0x7ffffff;
                  do {
                    if (-1 < (int)uVar12) {
                      uVar46 = local_150;
                      uVar49 = local_168;
                      uVar11 = local_148;
                      uVar52 = local_158;
                      cVar7 = FUN_180317f70(uVar18,uVar20,uVar12,local_140,local_150,local_168,
                                            local_148,local_158,local_160);
                      uVar48 = (undefined4)(uVar46 >> 0x20);
                      uVar50 = (undefined4)(uVar49 >> 0x20);
                      uVar21 = (undefined4)(uVar11 >> 0x20);
                      uVar51 = (undefined4)(uVar52 >> 0x20);
                      if (cVar7 != '\0') {
                        uVar19 = 0;
                        if ((bVar5 && bVar4) && (bVar3 && bVar2)) {
                          uVar8 = *(uint *)(param_1 + 4);
                          uVar46 = (ulonglong)local_1cc % (ulonglong)uVar8;
                          uVar49 = uVar15 % (ulonglong)uVar8;
                          puVar9 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar49 * 0x90d20 + 0x18
                                           + uVar46 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                          uVar14 = uVar12 - *puVar9;
                          uVar19 = 0;
                          if ((*puVar9 <= uVar12) && (uVar14 < (uint)(*(int *)(param_1 + 8) << 5)))
                          {
                            local_180 = *(longlong *)(param_1 + 0x30);
                            lVar10 = *(longlong *)(param_1 + 0x10);
                            lVar16 = *(longlong *)(param_1 + 0x18) * lVar10;
                            if (*(int *)(uVar46 * 4 + local_180 + uVar49 * lVar10 * 4 +
                                        (ulonglong)(uVar14 >> 5) * lVar16 * 4) == -1) {
                              uVar47 = CONCAT44(uVar48,uVar12);
                              FUN_1800e04f0(param_1,&local_1d0,uVar18 & 0xffffffff,
                                            uVar20 & 0xffffffff,uVar47);
                              uVar48 = (undefined4)((ulonglong)uVar47 >> 0x20);
                              cVar7 = local_1d0._3_1_;
                            }
                            else {
                              uVar46 = (uVar20 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                              uVar49 = (uVar18 & 0xffffffff) % (ulonglong)(uVar8 << 5);
                              if (((uVar46 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                                  (uVar49 < (ulonglong)(lVar10 << 5))) &&
                                 ((ulonglong)uVar14 <
                                  (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                                uVar11 = (ulonglong)
                                         *(uint *)(local_180 + (uVar49 >> 5) * 4 +
                                                   (uVar46 >> 5) * lVar10 * 4 +
                                                  lVar16 * (ulonglong)(uVar14 >> 5) * 4);
                                puVar9 = local_188;
                                if (uVar11 != 0xffffffff) {
                                  puVar9 = (uint *)(((ulonglong)((uVar14 & 0x1f) << 10) |
                                                    (ulonglong)(((uint)uVar46 & 0x1f) << 5) |
                                                    (ulonglong)((uint)uVar49 & 0x1f) | uVar11 << 0xf
                                                    ) * 4 + *(longlong *)(param_1 + 0x28));
                                }
                                local_1d0 = *puVar9;
                                uVar8 = local_1d0 >> 0x18;
                                cVar7 = (char)(local_1d0 >> 0x18);
                              }
                              else {
                                cVar7 = '\0';
                                local_1d0 = 0;
                                uVar8 = 0;
                              }
                              if (uVar12 < 0x1f5) {
                                cVar7 = (char)uVar8;
                                uVar19 = 0xa0000ff;
                                uVar13 = local_1d4;
                                if ((cVar7 == '\0') || (uVar8 == 0x14)) goto LAB_18031bea5;
                              }
                            }
                            uVar19 = local_1d0;
                            uVar13 = local_1d4;
                            if (cVar7 == '\x01') goto LAB_18031bc60;
                          }
                        }
LAB_18031bea5:
                        local_1d0 = uVar19;
                        FUN_1800e1ca0(&local_1a4,uVar18 & 0xffffffff,uVar20 & 0xffffffff,uVar12,
                                      CONCAT44(uVar48,local_128),CONCAT44(uVar50,local_124),
                                      CONCAT44(uVar21,local_120),CONCAT44(uVar51,local_11c));
                        fVar22 = auVar37._0_4_;
                        auVar29 = auVar38._0_16_;
                        auVar23 = vminss_avx(auVar29,ZEXT416((uint)(fVar22 * local_1a4)));
                        auVar31 = auVar41._0_16_;
                        auVar24 = vcmpss_avx(ZEXT416((uint)(fVar22 * local_1a4)),auVar31,1);
                        auVar24 = vandnps_avx(auVar24,auVar23);
                        auVar26 = vminss_avx(auVar29,ZEXT416((uint)(fVar22 * local_1a0)));
                        auVar23 = vcmpss_avx(ZEXT416((uint)(fVar22 * local_1a0)),auVar31,1);
                        auVar23 = vandnps_avx(auVar23,auVar26);
                        auVar29 = vminss_avx(auVar29,ZEXT416((uint)(fVar22 * local_19c)));
                        auVar26 = vcmpss_avx(ZEXT416((uint)(fVar22 * local_19c)),auVar31,1);
                        auVar26 = vandnps_avx(auVar26,auVar29);
                        local_1d8 = (undefined1)(int)auVar24._0_4_;
                        local_1d7 = (undefined1)(int)auVar23._0_4_;
                        local_1d6 = (undefined1)(int)auVar26._0_4_;
                        local_1d5 = 6;
                        if ((((bVar5 && bVar4) && (bVar3 && bVar2)) &&
                            (puVar9 = (uint *)((uVar15 % (ulonglong)*(uint *)(param_1 + 4)) *
                                               *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                              ((ulonglong)local_1cc %
                                              (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                              *(longlong *)(param_1 + 0xb0)), *puVar9 <= uVar12)) &&
                           (uVar12 - *puVar9 < (uint)(*(int *)(param_1 + 8) << 5))) {
                          FUN_180111720(param_1,uVar18 & 0xffffffff,uVar20 & 0xffffffff,uVar12,
                                        &local_1d8);
                        }
                      }
                    }
LAB_18031bc60:
                    uVar12 = uVar12 + 1;
                  } while (uVar13 != uVar12);
                }
              }
              bVar2 = (longlong)uVar20 < local_170;
              uVar20 = uVar20 + 1;
            } while (bVar2);
          }
          bVar2 = (longlong)uVar18 < local_190;
          uVar18 = uVar18 + 1;
        } while (bVar2);
      }
    }
  }
  return;
}
