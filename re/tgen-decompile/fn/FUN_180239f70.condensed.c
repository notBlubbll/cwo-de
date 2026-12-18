// FUN_180239f70 @ 180239f70 size 2630
// re-decompiled 2026-12-01 (verification pass, DecompBig.java -timeout 120, style=decompile).
// Saved to the permanent corpus after an earlier pass's decompile (same session) went only to a
// since-cleaned-up temp log -- a corpus-wide grep for this address previously found nothing,
// which does NOT mean the function was never real; this file is that evidence, persisted.
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180239f70(uint *param_1,ulonglong param_2,ulonglong param_3)

{
  byte bVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  float fVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  double dVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  double dVar33;
  double dVar34;
  undefined1 auVar35 [16];
  double dVar36;
  double dVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [64];
  undefined1 auVar40 [16];
  undefined1 auVar41 [64];
  undefined1 auVar42 [16];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  double dVar45;
  double dVar46;
  undefined1 auVar47 [64];
  undefined1 auVar48 [16];
  undefined1 auVar49 [64];
  float local_160;
  float local_15c;
  
  dVar33 = (double)(param_2 & 0xffffffff) * DAT_180512ef8;
  dVar34 = (double)(param_3 & 0xffffffff) * DAT_180512ef8;
  dVar3 = dVar34 + DAT_180512f00;
  dVar4 = dVar33 + DAT_180512f08;
  auVar38._0_8_ = (dVar4 * _DAT_1804ff140 + dVar3 * _DAT_1804ff130) * DAT_180512f48;
  auVar38._8_8_ = (dVar4 * _UNK_1804ff148 + dVar3 * _UNK_1804ff138) * DAT_180512f48;
  auVar23 = vshufpd_avx(auVar38,auVar38,1);
  dVar33 = dVar33 + DAT_180512f10;
  dVar34 = dVar34 + DAT_180512f18;
  auVar40._0_8_ = (dVar33 * _DAT_1804ff140 + dVar34 * _DAT_1804ff130) * DAT_180512f48;
  auVar40._8_8_ = (dVar33 * _UNK_1804ff148 + dVar34 * _UNK_1804ff138) * DAT_180512f48;
  auVar41 = ZEXT1664(auVar40);
  auVar7 = vshufpd_avx(auVar40,auVar40,1);
  lVar12 = -1;
  auVar43 = ZEXT864(DAT_1804fb580);
  auVar44 = ZEXT864(DAT_1804fb630);
  auVar47 = ZEXT864(DAT_1804fb5c8);
  auVar49 = ZEXT864(DAT_1804ff160);
  auVar39 = ZEXT864(DAT_1804fcad8);
  local_15c = 0.0;
  local_160 = 0.0;
  do {
    dVar4 = (double)(int)lVar12 * DAT_180512608;
    dVar3 = dVar4 + DAT_180512608;
    lVar12 = lVar12 + 1;
    lVar13 = -1;
    do {
      uVar2 = *param_1;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_18059c578) && (FUN_1804eec14(&DAT_18059c578), DAT_18059c578 == -1)) {
        memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
        memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
        _DAT_18059c058 = _DAT_18050d8a0;
        uRam000000018059c060 = _UNK_18050d8a8;
        uRam000000018059c068 = _UNK_18050d8b0;
        uRam000000018059c070 = _UNK_18050d8b8;
        _DAT_18059c078 = _DAT_18050d8c0;
        uRam000000018059c080 = _UNK_18050d8c8;
        uRam000000018059c088 = _UNK_18050d8d0;
        uRam000000018059c090 = _UNK_18050d8d8;
        _DAT_18059c098 = _DAT_18050d8e0;
        uRam000000018059c0a0 = _UNK_18050d8e8;
        uRam000000018059c0a8 = _UNK_18050d8f0;
        uRam000000018059c0b0 = _UNK_18050d8f8;
        _DAT_18059c0b8 = _DAT_18050d900;
        uRam000000018059c0c0 = _UNK_18050d908;
        uRam000000018059c0c8 = _UNK_18050d910;
        uRam000000018059c0d0 = _UNK_18050d918;
        _DAT_18059c0d8 = _DAT_18050d920;
        uRam000000018059c0e0 = _UNK_18050d928;
        uRam000000018059c0e8 = _UNK_18050d930;
        uRam000000018059c0f0 = _UNK_18050d938;
        _DAT_18059c0f8 = _DAT_18050d940;
        uRam000000018059c100 = _UNK_18050d948;
        uRam000000018059c108 = _UNK_18050d950;
        uRam000000018059c110 = _UNK_18050d958;
        _DAT_18059c118 = _DAT_18050d960;
        uRam000000018059c120 = _UNK_18050d968;
        uRam000000018059c128 = _UNK_18050d970;
        uRam000000018059c130 = _UNK_18050d978;
        _DAT_18059c138 = _DAT_18050d980;
        uRam000000018059c140 = _UNK_18050d988;
        uRam000000018059c148 = _UNK_18050d990;
        uRam000000018059c150 = _UNK_18050d998;
        DAT_18059c558 = _DAT_1804ff020;
        DAT_18059c560 = _UNK_1804ff028;
        uRam000000018059c568 = _UNK_1804ff030;
        uRam000000018059c570 = _UNK_1804ff038;
        lVar10 = 0;
        do {
          bVar1 = (&DAT_18059c058)[(uint)lVar10 & 0xfe];
          (&DAT_18059c158)[lVar10] = bVar1;
          (&DAT_18059c358)[lVar10] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          bVar1 = (&DAT_18059c058)[(uint)lVar10 + 1 & 0xff];
          (&DAT_18059c159)[lVar10] = bVar1;
          (&DAT_18059c359)[lVar10] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
          lVar10 = lVar10 + 2;
        } while (lVar10 != 0x200);
        auVar39 = ZEXT1664(auVar39._0_16_);
        auVar41 = ZEXT1664(auVar41._0_16_);
        auVar43 = ZEXT1664(auVar43._0_16_);
        auVar44 = ZEXT1664(auVar44._0_16_);
        auVar47 = ZEXT1664(auVar47._0_16_);
        auVar49 = ZEXT1664(auVar49._0_16_);
        _Init_thread_footer(&DAT_18059c578);
      }
      auVar48 = auVar49._0_16_;
      lVar10 = lVar13 + 1;
      dVar33 = (auVar38._0_8_ + auVar23._0_8_) * DAT_18059c558;
      auVar19._0_8_ = auVar38._0_8_ + dVar33;
      auVar19._8_8_ = auVar38._8_8_ + dVar33;
      auVar26._0_4_ = (int)auVar19._0_8_;
      auVar26._4_4_ = (int)auVar19._8_8_;
      auVar26._8_8_ = 0;
      auVar5 = vcvtdq2pd_avx(auVar26);
      auVar5 = vcmppd_avx(auVar19,auVar5,1);
      auVar5 = vshufps_avx(auVar5,auVar5,0xe8);
      auVar8._0_4_ = auVar5._0_4_ + auVar26._0_4_;
      auVar8._4_4_ = auVar5._4_4_ + auVar26._4_4_;
      auVar8._8_4_ = auVar5._8_4_;
      auVar8._12_4_ = auVar5._12_4_;
      dVar33 = DAT_18059c560 * (double)(int)(auVar8._0_4_ + auVar8._4_4_);
      auVar5 = vcvtdq2pd_avx(auVar8);
      auVar30._8_8_ = dVar33;
      auVar30._0_8_ = dVar33;
      auVar5 = vsubpd_avx(auVar5,auVar30);
      auVar19 = vsubpd_avx(auVar38,auVar5);
      auVar5 = vshufpd_avx(auVar19,auVar19,1);
      dVar25 = auVar19._0_8_;
      dVar24 = auVar5._0_8_;
      dVar33 = 0.0;
      dVar34 = auVar43._0_8_;
      if (dVar25 <= dVar24) {
        dVar29 = dVar34;
        dVar34 = 0.0;
      }
      else {
        dVar29 = 0.0;
      }
      uVar14 = auVar8._0_4_ & 0xff;
      uVar15 = (ulonglong)(auVar8._4_4_ & 0xff);
      dVar45 = auVar47._0_8_;
      dVar37 = (dVar45 - dVar25 * dVar25) - dVar24 * dVar24;
      if (0.0 <= dVar37) {
        dVar33 = dVar37 * dVar37 * dVar37 * dVar37 *
                 (dVar25 * *(double *)
                            (&DAT_18059bb38 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar14 + (ulonglong)(byte)(&DAT_18059c158)[uVar15]] *
                            0x18) +
                 dVar24 * *(double *)
                           (&DAT_18059bb40 +
                           (ulonglong)
                           (byte)(&DAT_18059c358)
                                 [(ulonglong)uVar14 + (ulonglong)(byte)(&DAT_18059c158)[uVar15]] *
                           0x18));
      }
      dVar34 = DAT_18059c560 + (dVar25 - dVar34);
      dVar29 = DAT_18059c560 + (dVar24 - dVar29);
      dVar36 = (dVar45 - dVar34 * dVar34) - dVar29 * dVar29;
      dVar46 = 0.0;
      dVar37 = 0.0;
      if (0.0 <= dVar36) {
        dVar37 = dVar36 * dVar36 * dVar36 * dVar36 *
                 (dVar34 * *(double *)
                            (&DAT_18059bb38 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)(dVar24 < dVar25) +
                                   (ulonglong)
                                   ((byte)(&DAT_18059c158)[(dVar25 <= dVar24) + uVar15] + uVar14)] *
                            0x18) +
                 dVar29 * *(double *)
                           (&DAT_18059bb40 +
                           (ulonglong)
                           (byte)(&DAT_18059c358)
                                 [(ulonglong)(dVar24 < dVar25) +
                                  (ulonglong)
                                  ((byte)(&DAT_18059c158)[(dVar25 <= dVar24) + uVar15] + uVar14)] *
                           0x18));
      }
      dVar34 = DAT_18059c560 + DAT_18059c560 + auVar44._0_8_ + dVar25;
      dVar24 = DAT_18059c560 + DAT_18059c560 + auVar44._0_8_ + dVar24;
      dVar25 = (dVar45 - dVar34 * dVar34) - dVar24 * dVar24;
      if (0.0 <= dVar25) {
        dVar46 = dVar25 * dVar25 * dVar25 * dVar25 *
                 (dVar34 * *(double *)
                            (&DAT_18059bb38 +
                            (ulonglong)
                            (byte)(&DAT_18059c359)
                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar15] + (ulonglong)uVar14] *
                            0x18) +
                 dVar24 * *(double *)
                           (&DAT_18059bb40 +
                           (ulonglong)
                           (byte)(&DAT_18059c359)
                                 [(ulonglong)(byte)(&DAT_18059c159)[uVar15] + (ulonglong)uVar14] *
                           0x18));
      }
      dVar33 = (double)(float)(auVar49._0_8_ * (dVar33 + dVar37 + dVar46)) * auVar39._0_8_;
      uVar14 = param_1[1];
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_18059c578) {
        FUN_1804eec14(&DAT_18059c578);
        auVar48 = auVar49._0_16_;
        if (DAT_18059c578 == -1) {
          memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
          memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
          _DAT_18059c058 = _DAT_18050d8a0;
          uRam000000018059c060 = _UNK_18050d8a8;
          uRam000000018059c068 = _UNK_18050d8b0;
          uRam000000018059c070 = _UNK_18050d8b8;
          _DAT_18059c078 = _DAT_18050d8c0;
          uRam000000018059c080 = _UNK_18050d8c8;
          uRam000000018059c088 = _UNK_18050d8d0;
          uRam000000018059c090 = _UNK_18050d8d8;
          _DAT_18059c098 = _DAT_18050d8e0;
          uRam000000018059c0a0 = _UNK_18050d8e8;
          uRam000000018059c0a8 = _UNK_18050d8f0;
          uRam000000018059c0b0 = _UNK_18050d8f8;
          _DAT_18059c0b8 = _DAT_18050d900;
          uRam000000018059c0c0 = _UNK_18050d908;
          uRam000000018059c0c8 = _UNK_18050d910;
          uRam000000018059c0d0 = _UNK_18050d918;
          _DAT_18059c0d8 = _DAT_18050d920;
          uRam000000018059c0e0 = _UNK_18050d928;
          uRam000000018059c0e8 = _UNK_18050d930;
          uRam000000018059c0f0 = _UNK_18050d938;
          _DAT_18059c0f8 = _DAT_18050d940;
          uRam000000018059c100 = _UNK_18050d948;
          uRam000000018059c108 = _UNK_18050d950;
          uRam000000018059c110 = _UNK_18050d958;
          _DAT_18059c118 = _DAT_18050d960;
          uRam000000018059c120 = _UNK_18050d968;
          uRam000000018059c128 = _UNK_18050d970;
          uRam000000018059c130 = _UNK_18050d978;
          _DAT_18059c138 = _DAT_18050d980;
          uRam000000018059c140 = _UNK_18050d988;
          uRam000000018059c148 = _UNK_18050d990;
          uRam000000018059c150 = _UNK_18050d998;
          lVar11 = 0;
          do {
            bVar1 = (&DAT_18059c058)[(uint)lVar11 & 0xfe];
            (&DAT_18059c158)[lVar11] = bVar1;
            (&DAT_18059c358)[lVar11] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
            bVar1 = (&DAT_18059c058)[(uint)lVar11 + 1 & 0xff];
            (&DAT_18059c159)[lVar11] = bVar1;
            (&DAT_18059c359)[lVar11] = bVar1 + (bVar1 / 3 & 0xfc) * -3;
            lVar11 = lVar11 + 2;
          } while (lVar11 != 0x200);
          auVar39 = ZEXT1664(auVar39._0_16_);
          auVar41 = ZEXT1664(auVar41._0_16_);
          auVar43 = ZEXT1664(auVar43._0_16_);
          auVar44 = ZEXT1664(auVar44._0_16_);
          auVar47 = ZEXT1664(auVar47._0_16_);
          auVar49 = ZEXT1664(auVar49._0_16_);
          _Init_thread_footer(&DAT_18059c578);
          auVar48 = auVar49._0_16_;
        }
      }
      dVar34 = (auVar40._0_8_ + auVar7._0_8_) * DAT_18059c558;
      auVar20._0_8_ = auVar41._0_8_ + dVar34;
      auVar20._8_8_ = auVar41._8_8_ + dVar34;
      auVar27._0_4_ = (int)auVar20._0_8_;
      auVar27._4_4_ = (int)auVar20._8_8_;
      auVar27._8_8_ = 0;
      auVar5 = vcvtdq2pd_avx(auVar27);
      auVar5 = vcmppd_avx(auVar20,auVar5,1);
      auVar5 = vshufps_avx(auVar5,auVar5,0xe8);
      auVar6._0_4_ = auVar5._0_4_ + auVar27._0_4_;
      auVar6._4_4_ = auVar5._4_4_ + auVar27._4_4_;
      auVar6._8_4_ = auVar5._8_4_;
      auVar6._12_4_ = auVar5._12_4_;
      dVar34 = DAT_18059c560 * (double)(int)(auVar6._0_4_ + auVar6._4_4_);
      auVar5 = vcvtdq2pd_avx(auVar6);
      auVar31._8_8_ = dVar34;
      auVar31._0_8_ = dVar34;
      auVar5 = vsubpd_avx(auVar5,auVar31);
      auVar8 = vsubpd_avx(auVar41._0_16_,auVar5);
      auVar5 = vshufpd_avx(auVar8,auVar8,1);
      dVar29 = auVar8._0_8_;
      dVar25 = auVar5._0_8_;
      dVar34 = 0.0;
      dVar24 = auVar43._0_8_;
      if (dVar29 <= dVar25) {
        dVar37 = dVar24;
        dVar24 = 0.0;
      }
      else {
        dVar37 = 0.0;
      }
      uVar16 = auVar6._0_4_ & 0xff;
      uVar15 = (ulonglong)(auVar6._4_4_ & 0xff);
      dVar46 = auVar47._0_8_;
      dVar45 = (dVar46 - dVar29 * dVar29) - dVar25 * dVar25;
      if (0.0 <= dVar45) {
        dVar34 = dVar45 * dVar45 * dVar45 * dVar45 *
                 (dVar29 * *(double *)
                            (&DAT_18059bb38 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar16 + (ulonglong)(byte)(&DAT_18059c158)[uVar15]] *
                            0x18) +
                 dVar25 * *(double *)
                           (&DAT_18059bb40 +
                           (ulonglong)
                           (byte)(&DAT_18059c358)
                                 [(ulonglong)uVar16 + (ulonglong)(byte)(&DAT_18059c158)[uVar15]] *
                           0x18));
      }
      dVar24 = DAT_18059c560 + (dVar29 - dVar24);
      dVar37 = DAT_18059c560 + (dVar25 - dVar37);
      dVar9 = (dVar46 - dVar24 * dVar24) - dVar37 * dVar37;
      dVar36 = 0.0;
      dVar45 = 0.0;
      if (0.0 <= dVar9) {
        dVar45 = dVar9 * dVar9 * dVar9 * dVar9 *
                 (dVar37 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)(dVar25 < dVar29) +
                                   (ulonglong)
                                   ((byte)(&DAT_18059c158)[(dVar29 <= dVar25) + uVar15] + uVar16)] *
                            0x18) +
                 dVar24 * *(double *)
                           (&DAT_18059bb38 +
                           (ulonglong)
                           (byte)(&DAT_18059c358)
                                 [(ulonglong)(dVar25 < dVar29) +
                                  (ulonglong)
                                  ((byte)(&DAT_18059c158)[(dVar29 <= dVar25) + uVar15] + uVar16)] *
                           0x18));
      }
      dVar24 = DAT_18059c560 + DAT_18059c560 + auVar44._0_8_ + dVar29;
      dVar25 = DAT_18059c560 + DAT_18059c560 + auVar44._0_8_ + dVar25;
      dVar29 = (dVar46 - dVar24 * dVar24) - dVar25 * dVar25;
      if (0.0 <= dVar29) {
        dVar36 = dVar29 * dVar29 * dVar29 * dVar29 *
                 (dVar24 * *(double *)
                            (&DAT_18059bb38 +
                            (ulonglong)
                            (byte)(&DAT_18059c359)
                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar15] + (ulonglong)uVar16] *
                            0x18) +
                 dVar25 * *(double *)
                           (&DAT_18059bb40 +
                           (ulonglong)
                           (byte)(&DAT_18059c359)
                                 [(ulonglong)(byte)(&DAT_18059c159)[uVar15] + (ulonglong)uVar16] *
                           0x18));
      }
      auVar49 = ZEXT1664(auVar48);
      auVar21._8_8_ = 0;
      auVar21._0_8_ =
           (double)(float)(auVar48._0_8_ * (dVar34 + dVar45 + dVar36)) * auVar39._0_8_ +
           (double)(longlong)((param_3 & 0xffffffff) + (ulonglong)uVar14 * -0x40);
      auVar42._8_8_ = 0;
      auVar42._0_8_ = dVar33 + (double)(longlong)((param_2 & 0xffffffff) + (ulonglong)uVar2 * -0x40)
      ;
      auVar5 = vunpcklpd_avx(auVar42,auVar21);
      dVar33 = (double)(int)lVar13 * DAT_180512608;
      auVar35._0_8_ = auVar5._0_8_ + _DAT_180512f20;
      auVar35._8_8_ = auVar5._8_8_ + _UNK_180512f28;
      auVar22._0_8_ = auVar5._0_8_ + _DAT_180512f30;
      auVar22._8_8_ = auVar5._8_8_ + _UNK_180512f38;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = dVar3;
      auVar32._8_8_ = 0;
      auVar32._0_8_ = dVar33 + DAT_180512608;
      auVar5 = vunpcklpd_avx(auVar5,auVar32);
      auVar8 = vminpd_avx(auVar22,auVar5);
      auVar48._8_8_ = 0;
      auVar48._0_8_ = dVar4;
      auVar28._8_8_ = 0;
      auVar28._0_8_ = dVar33;
      auVar5 = vunpcklpd_avx(auVar48,auVar28);
      auVar5 = vmaxpd_avx(auVar35,auVar5);
      auVar5 = vsubpd_avx(auVar8,auVar5);
      auVar5 = vmaxpd_avx(auVar5,_DAT_1804fbe40);
      auVar8 = vshufpd_avx(auVar5,auVar5,1);
      dVar33 = auVar5._0_8_ * auVar8._0_8_ * DAT_180512f40;
      fVar17 = (float)(dVar33 * dVar33);
      if (DAT_1804fb530 < fVar17) {
        local_15c = local_15c + fVar17;
        if (((byte)param_1[lVar12 * 0x18 + lVar10 * 8 + 4] < 0x13) &&
           ((0x48624U >> ((byte)param_1[lVar12 * 0x18 + lVar10 * 8 + 4] & 0x1f) & 1) != 0)) {
          local_160 = local_160 + fVar17;
        }
      }
      lVar13 = lVar10;
    } while (lVar10 != 2);
  } while (lVar12 != 2);
  uVar18 = 0;
  if (0.0 < local_15c) {
    auVar23 = ZEXT416((uint)((local_160 / local_15c) * DAT_1804fe5d4 + DAT_1804febe0));
    auVar7 = vminss_avx(ZEXT416(DAT_1804fb290),auVar23);
    auVar23 = vcmpss_avx(auVar23,ZEXT816(0),1);
    uVar18 = CONCAT44(~auVar23._4_4_ & auVar7._4_4_,~auVar23._0_4_ & auVar7._0_4_);
  }
  return uVar18;
}
