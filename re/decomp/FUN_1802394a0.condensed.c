// FUN_1802394a0 @ 1802394a0 size 2753
// decompiled 2026-12-03 from Ghidra project re\ghidra-proj\cwo025 (program execHash 574fe21b... = the c5c08b24 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_1802394a0(uint *param_1,ulonglong param_2,ulonglong param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  undefined1 auVar9 [16];
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong lVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  double dVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  double dVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  double dVar31;
  double dVar32;
  undefined1 auVar33 [16];
  double dVar34;
  double dVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [64];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  double dVar44;
  double dVar45;
  undefined1 auVar46 [64];
  double dVar47;
  float local_164;
  float local_160;
  float local_15c;
  undefined1 auVar41 [64];

  dVar31 = (double)(param_3 & 0xffffffff) * DAT_180512ef8;
  dVar47 = dVar31 + DAT_180512f00;
  dVar5 = (double)(param_2 & 0xffffffff) * DAT_180512ef8;
  dVar4 = dVar5 + DAT_180512f08;
  auVar36._0_8_ = (dVar4 * _DAT_1804ff140 + dVar47 * _DAT_1804ff130) * DAT_180512f48;
  auVar36._8_8_ = (dVar4 * _UNK_1804ff148 + dVar47 * _UNK_1804ff138) * DAT_180512f48;
  auVar6 = vshufpd_avx(auVar36,auVar36,1);
  dVar5 = dVar5 + DAT_180512f10;
  dVar31 = dVar31 + DAT_180512f18;
  auVar40._0_8_ = (dVar5 * _DAT_1804ff140 + dVar31 * _DAT_1804ff130) * DAT_180512f48;
  auVar40._8_8_ = (dVar5 * _UNK_1804ff148 + dVar31 * _UNK_1804ff138) * DAT_180512f48;
  auVar41 = ZEXT1664(auVar40);
  auVar7 = vshufpd_avx(auVar40,auVar40,1);
  lVar12 = -1;
  auVar42 = ZEXT864(DAT_1804fb580);
  auVar43 = ZEXT864(DAT_1804fb630);
  auVar46 = ZEXT864(DAT_1804fb5c8);
  auVar38 = ZEXT864(DAT_1804fcad8);
  local_15c = 0.0;
  local_164 = 0.0;
  local_160 = 0.0;
  dVar47 = DAT_1804ff160;
  do {
    dVar5 = (double)(int)lVar12 * DAT_180512608;
    dVar4 = dVar5 + DAT_180512608;
    lVar12 = lVar12 + 1;
    lVar16 = -1;
    do {
      uVar3 = *param_1;
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_18059c578) {
        FUN_1804eec14(&DAT_18059c578);
        auVar19 = auVar46._0_16_;
        auVar28 = auVar43._0_16_;
        auVar24 = auVar42._0_16_;
        auVar18 = auVar41._0_16_;
        auVar37 = auVar38._0_16_;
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
          DAT_18059c558 = _DAT_1804ff020;
          DAT_18059c560 = _UNK_1804ff028;
          uRam000000018059c568 = _UNK_1804ff030;
          uRam000000018059c570 = _UNK_1804ff038;
          lVar10 = 0;
          do {
            bVar2 = (&DAT_18059c058)[(uint)lVar10 & 0xfe];
            (&DAT_18059c158)[lVar10] = bVar2;
            (&DAT_18059c358)[lVar10] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            bVar2 = (&DAT_18059c058)[(uint)lVar10 + 1 & 0xff];
            (&DAT_18059c159)[lVar10] = bVar2;
            (&DAT_18059c359)[lVar10] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            lVar10 = lVar10 + 2;
          } while (lVar10 != 0x200);
          auVar38 = ZEXT1664(auVar37);
          auVar41 = ZEXT1664(auVar18);
          auVar42 = ZEXT1664(auVar24);
          auVar43 = ZEXT1664(auVar28);
          auVar46 = ZEXT1664(auVar19);
          _Init_thread_footer(&DAT_18059c578);
        }
      }
      lVar10 = lVar16 + 1;
      dVar31 = (auVar36._0_8_ + auVar6._0_8_) * DAT_18059c558;
      auVar18._0_8_ = auVar36._0_8_ + dVar31;
      auVar18._8_8_ = auVar36._8_8_ + dVar31;
      auVar24._0_4_ = (int)auVar18._0_8_;
      auVar24._4_4_ = (int)auVar18._8_8_;
      auVar24._8_8_ = 0;
      auVar37 = vcvtdq2pd_avx(auVar24);
      auVar37 = vcmppd_avx(auVar18,auVar37,1);
      auVar37 = vshufps_avx(auVar37,auVar37,0xe8);
      auVar18 = vpaddd_avx(auVar37,auVar24);
      dVar31 = DAT_18059c560 * (double)(int)(auVar18._0_4_ + auVar18._4_4_);
      auVar37 = vcvtdq2pd_avx(auVar18);
      auVar28._8_8_ = dVar31;
      auVar28._0_8_ = dVar31;
      auVar37 = vsubpd_avx(auVar37,auVar28);
      auVar24 = vsubpd_avx(auVar36,auVar37);
      auVar37 = vshufpd_avx(auVar24,auVar24,1);
      dVar23 = auVar24._0_8_;
      dVar22 = auVar37._0_8_;
      dVar31 = 0.0;
      dVar32 = auVar42._0_8_;
      if (dVar23 <= dVar22) {
        dVar27 = dVar32;
        dVar32 = 0.0;
      }
      else {
        dVar27 = 0.0;
      }
      uVar13 = auVar18._0_4_ & 0xff;
      uVar14 = (ulonglong)(auVar18._4_4_ & 0xff);
      dVar44 = auVar46._0_8_;
      dVar35 = (dVar44 - dVar23 * dVar23) - dVar22 * dVar22;
      if (0.0 <= dVar35) {
        dVar31 = dVar35 * dVar35 * dVar35 * dVar35 *
                 (dVar23 * *(double *)
                            (&DAT_18059bb38 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18059c158)[uVar14]] *
                            0x18) +
                 dVar22 * *(double *)
                           (&DAT_18059bb40 +
                           (ulonglong)
                           (byte)(&DAT_18059c358)
                                 [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18059c158)[uVar14]] *
                           0x18));
      }
      dVar32 = DAT_18059c560 + (dVar23 - dVar32);
      dVar27 = DAT_18059c560 + (dVar22 - dVar27);
      dVar34 = (dVar44 - dVar32 * dVar32) - dVar27 * dVar27;
      dVar45 = 0.0;
      dVar35 = 0.0;
      if (0.0 <= dVar34) {
        dVar35 = dVar34 * dVar34 * dVar34 * dVar34 *
                 (dVar27 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)(dVar22 < dVar23) +
                                   (ulonglong)
                                   ((byte)(&DAT_18059c158)[(dVar23 <= dVar22) + uVar14] + uVar13)] *
                            0x18) +
                 dVar32 * *(double *)
                           (&DAT_18059bb38 +
                           (ulonglong)
                           (byte)(&DAT_18059c358)
                                 [(ulonglong)(dVar22 < dVar23) +
                                  (ulonglong)
                                  ((byte)(&DAT_18059c158)[(dVar23 <= dVar22) + uVar14] + uVar13)] *
                           0x18));
      }
      dVar32 = DAT_18059c560 + DAT_18059c560 + auVar43._0_8_ + dVar23;
      dVar22 = DAT_18059c560 + DAT_18059c560 + auVar43._0_8_ + dVar22;
      dVar23 = (dVar44 - dVar32 * dVar32) - dVar22 * dVar22;
      if (0.0 <= dVar23) {
        dVar45 = dVar23 * dVar23 * dVar23 * dVar23 *
                 (dVar32 * *(double *)
                            (&DAT_18059bb38 +
                            (ulonglong)
                            (byte)(&DAT_18059c359)
                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar14] + (ulonglong)uVar13] *
                            0x18) +
                 dVar22 * *(double *)
                           (&DAT_18059bb40 +
                           (ulonglong)
                           (byte)(&DAT_18059c359)
                                 [(ulonglong)(byte)(&DAT_18059c159)[uVar14] + (ulonglong)uVar13] *
                           0x18));
      }
      dVar31 = (double)(float)(dVar47 * (dVar31 + dVar35 + dVar45)) * auVar38._0_8_;
      uVar13 = param_1[1];
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_18059c578) {
        FUN_1804eec14(&DAT_18059c578);
        auVar19 = auVar46._0_16_;
        auVar28 = auVar43._0_16_;
        auVar24 = auVar42._0_16_;
        auVar18 = auVar41._0_16_;
        auVar37 = auVar38._0_16_;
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
          DAT_18059c558 = _DAT_1804ff020;
          DAT_18059c560 = _UNK_1804ff028;
          uRam000000018059c568 = _UNK_1804ff030;
          uRam000000018059c570 = _UNK_1804ff038;
          lVar11 = 0;
          do {
            bVar2 = (&DAT_18059c058)[(uint)lVar11 & 0xfe];
            (&DAT_18059c158)[lVar11] = bVar2;
            (&DAT_18059c358)[lVar11] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            bVar2 = (&DAT_18059c058)[(uint)lVar11 + 1 & 0xff];
            (&DAT_18059c159)[lVar11] = bVar2;
            (&DAT_18059c359)[lVar11] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
            lVar11 = lVar11 + 2;
          } while (lVar11 != 0x200);
          auVar38 = ZEXT1664(auVar37);
          auVar41 = ZEXT1664(auVar18);
          auVar42 = ZEXT1664(auVar24);
          auVar43 = ZEXT1664(auVar28);
          auVar46 = ZEXT1664(auVar19);
          _Init_thread_footer(&DAT_18059c578);
        }
      }
      dVar32 = (auVar40._0_8_ + auVar7._0_8_) * DAT_18059c558;
      auVar19._0_8_ = auVar41._0_8_ + dVar32;
      auVar19._8_8_ = auVar41._8_8_ + dVar32;
      auVar25._0_4_ = (int)auVar19._0_8_;
      auVar25._4_4_ = (int)auVar19._8_8_;
      auVar25._8_8_ = 0;
      auVar37 = vcvtdq2pd_avx(auVar25);
      auVar37 = vcmppd_avx(auVar19,auVar37,1);
      auVar37 = vshufps_avx(auVar37,auVar37,0xe8);
      auVar18 = vpaddd_avx(auVar37,auVar25);
      dVar32 = DAT_18059c560 * (double)(int)(auVar18._0_4_ + auVar18._4_4_);
      auVar37 = vcvtdq2pd_avx(auVar18);
      auVar29._8_8_ = dVar32;
      auVar29._0_8_ = dVar32;
      auVar37 = vsubpd_avx(auVar37,auVar29);
      auVar24 = vsubpd_avx(auVar41._0_16_,auVar37);
      auVar37 = vshufpd_avx(auVar24,auVar24,1);
      dVar27 = auVar24._0_8_;
      dVar23 = auVar37._0_8_;
      dVar32 = 0.0;
      dVar22 = auVar42._0_8_;
      if (dVar27 <= dVar23) {
        dVar35 = dVar22;
        dVar22 = 0.0;
      }
      else {
        dVar35 = 0.0;
      }
      uVar15 = auVar18._0_4_ & 0xff;
      uVar14 = (ulonglong)(auVar18._4_4_ & 0xff);
      dVar45 = auVar46._0_8_;
      dVar44 = (dVar45 - dVar27 * dVar27) - dVar23 * dVar23;
      if (0.0 <= dVar44) {
        dVar32 = (dVar27 * *(double *)
                            (&DAT_18059bb38 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar15 + (ulonglong)(byte)(&DAT_18059c158)[uVar14]] *
                            0x18) +
                 dVar23 * *(double *)
                           (&DAT_18059bb40 +
                           (ulonglong)
                           (byte)(&DAT_18059c358)
                                 [(ulonglong)uVar15 + (ulonglong)(byte)(&DAT_18059c158)[uVar14]] *
                           0x18)) * dVar44 * dVar44 * dVar44 * dVar44;
      }
      dVar22 = DAT_18059c560 + (dVar27 - dVar22);
      dVar35 = DAT_18059c560 + (dVar23 - dVar35);
      dVar8 = (dVar45 - dVar22 * dVar22) - dVar35 * dVar35;
      dVar34 = 0.0;
      dVar44 = 0.0;
      if (0.0 <= dVar8) {
        dVar44 = (dVar22 * *(double *)
                            (&DAT_18059bb38 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)(dVar23 < dVar27) +
                                   (ulonglong)
                                   ((byte)(&DAT_18059c158)[(dVar27 <= dVar23) + uVar14] + uVar15)] *
                            0x18) +
                 dVar35 * *(double *)
                           (&DAT_18059bb40 +
                           (ulonglong)
                           (byte)(&DAT_18059c358)
                                 [(ulonglong)(dVar23 < dVar27) +
                                  (ulonglong)
                                  ((byte)(&DAT_18059c158)[(dVar27 <= dVar23) + uVar14] + uVar15)] *
                           0x18)) * dVar8 * dVar8 * dVar8 * dVar8;
      }
      dVar22 = DAT_18059c560 + DAT_18059c560 + auVar43._0_8_ + dVar27;
      dVar23 = DAT_18059c560 + DAT_18059c560 + auVar43._0_8_ + dVar23;
      dVar27 = (dVar45 - dVar22 * dVar22) - dVar23 * dVar23;
      if (0.0 <= dVar27) {
        dVar34 = dVar27 * dVar27 * dVar27 * dVar27 *
                 (dVar22 * *(double *)
                            (&DAT_18059bb38 +
                            (ulonglong)
                            (byte)(&DAT_18059c359)
                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar14] + (ulonglong)uVar15] *
                            0x18) +
                 dVar23 * *(double *)
                           (&DAT_18059bb40 +
                           (ulonglong)
                           (byte)(&DAT_18059c359)
                                 [(ulonglong)(byte)(&DAT_18059c159)[uVar14] + (ulonglong)uVar15] *
                           0x18));
      }
      auVar20._8_8_ = 0;
      auVar20._0_8_ =
           (double)(float)(dVar47 * (dVar32 + dVar44 + dVar34)) * auVar38._0_8_ +
           (double)(longlong)((param_3 & 0xffffffff) + (ulonglong)uVar13 * -0x40);
      auVar39._8_8_ = 0;
      auVar39._0_8_ = (double)(longlong)((param_2 & 0xffffffff) + (ulonglong)uVar3 * -0x40) + dVar31
      ;
      auVar37 = vunpcklpd_avx(auVar39,auVar20);
      dVar31 = (double)(int)lVar16 * DAT_180512608;
      auVar33._0_8_ = auVar37._0_8_ + _DAT_180512f20;
      auVar33._8_8_ = auVar37._8_8_ + _UNK_180512f28;
      auVar21._0_8_ = auVar37._0_8_ + _DAT_180512f30;
      auVar21._8_8_ = auVar37._8_8_ + _UNK_180512f38;
      auVar37._8_8_ = 0;
      auVar37._0_8_ = dVar4;
      auVar30._8_8_ = 0;
      auVar30._0_8_ = dVar31 + DAT_180512608;
      auVar37 = vunpcklpd_avx(auVar37,auVar30);
      auVar18 = vminpd_avx(auVar21,auVar37);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar5;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = dVar31;
      auVar37 = vunpcklpd_avx(auVar9,auVar26);
      auVar37 = vmaxpd_avx(auVar33,auVar37);
      auVar37 = vsubpd_avx(auVar18,auVar37);
      auVar37 = vmaxpd_avx(auVar37,_DAT_1804fbe40);
      auVar18 = vshufpd_avx(auVar37,auVar37,1);
      dVar31 = auVar37._0_8_ * auVar18._0_8_ * DAT_180512f40;
      fVar17 = (float)(dVar31 * dVar31);
      if (DAT_1804fb530 < fVar17) {
        cVar1 = (char)param_1[lVar12 * 0x18 + lVar10 * 8 + 4];
        if (cVar1 == '\x06') {
          local_164 = local_164 + fVar17;
LAB_180239b66:
          if (cVar1 != '\x0e') goto LAB_180239b6b;
          local_160 = local_160 + fVar17;
        }
        else {
          if (cVar1 != '\x13') goto LAB_180239b66;
          local_164 = fVar17 * DAT_1804feeb8 + local_164;
LAB_180239b6b:
          if (cVar1 == '\x01') {
            local_164 = fVar17 * DAT_1804fe518 + local_164;
          }
        }
        local_15c = local_15c + fVar17;
      }
      lVar16 = lVar10;
    } while (lVar10 != 2);
    if (lVar12 == 2) {
      fVar17 = 0.0;
      if (0.0 < local_15c) {
        local_164 = local_164 / local_15c;
        auVar7 = vminss_avx(ZEXT416(DAT_1804fb290),ZEXT416((uint)(local_160 / local_15c)));
        auVar6 = vcmpss_avx(ZEXT416((uint)(local_160 / local_15c)),ZEXT816(0),1);
        auVar6 = vandnps_avx(auVar6,auVar7);
        fVar17 = powf(auVar6._0_4_,DAT_1804fbfc8);
        fVar17 = fVar17 + fVar17 + local_164;
      }
      return fVar17;
    }
  } while( true );
}
