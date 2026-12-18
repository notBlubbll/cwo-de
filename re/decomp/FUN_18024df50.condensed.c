// FUN_18024df50 @ 18024df50 size 2573
// 0.2.5 (c5c08b24, SHA256 574fe21b) Ghidra project cwo025 - cwo-tgen-settlement-temple-decompile-2026-12-03
  (GhidraScript)  
=== FUN_18024df50 @ 18024df50  (size 2573) === (GhidraScript)  

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18024df50(longlong param_1,uint param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  double dVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  double dVar14;
  undefined1 auVar15 [16];
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  undefined1 auVar29 [64];
  double dVar30;
  double dVar31;
  undefined1 auVar32 [64];
  undefined1 auVar33 [64];
  undefined1 auVar34 [64];
  double dVar35;
  double dVar36;
  undefined1 auVar37 [64];
  float local_f0;
  float local_ec;
  
  uVar11 = param_2 - 1 & 0x3f;
  uVar8 = param_3 * 0x40 + 0xfc0 & 0xfc0;
  if ((0x1f9 < *(ushort *)(param_1 + 6 + (ulonglong)(uVar8 + uVar11) * 0x18)) &&
     (*(char *)(param_1 + (ulonglong)(uVar8 + uVar11) * 0x18 + 0x18) != '\x01')) {
    lVar7 = param_1 + 6;
    uVar10 = (param_3 & 0x3f) * 0x40;
    if ((0x1f9 < *(ushort *)(lVar7 + (ulonglong)(uVar10 + uVar11) * 0x18)) &&
       (*(char *)(lVar7 + (ulonglong)(uVar10 + uVar11) * 0x18 + 0x12) != '\x01')) {
      uVar6 = param_3 * 0x40 + 0x40 & 0xfc0;
      if ((0x1f9 < *(ushort *)(lVar7 + (ulonglong)(uVar11 | uVar6) * 0x18)) &&
         (*(char *)(lVar7 + (ulonglong)(uVar11 | uVar6) * 0x18 + 0x12) != '\x01')) {
        uVar11 = param_2 & 0x3f;
        if ((0x1f9 < *(ushort *)(lVar7 + (ulonglong)(uVar8 | uVar11) * 0x18)) &&
           ((((*(char *)(lVar7 + (ulonglong)(uVar8 | uVar11) * 0x18 + 0x12) != '\x01' &&
              (0x1f9 < *(ushort *)(lVar7 + (ulonglong)(uVar10 | uVar11) * 0x18))) &&
             (*(char *)(lVar7 + (ulonglong)(uVar10 | uVar11) * 0x18 + 0x12) != '\x01')) &&
            ((0x1f9 < *(ushort *)(lVar7 + (ulonglong)(uVar11 | uVar6) * 0x18) &&
             (*(char *)(lVar7 + (ulonglong)(uVar11 | uVar6) * 0x18 + 0x12) != '\x01')))))) {
          uVar11 = param_2 + 1 & 0x3f;
          if ((((0x1f9 < *(ushort *)(lVar7 + (ulonglong)(uVar8 | uVar11) * 0x18)) &&
               ((*(char *)(lVar7 + (ulonglong)(uVar8 | uVar11) * 0x18 + 0x12) != '\x01' &&
                (0x1f9 < *(ushort *)(lVar7 + (ulonglong)(uVar10 | uVar11) * 0x18))))) &&
              (*(char *)(lVar7 + (ulonglong)(uVar10 | uVar11) * 0x18 + 0x12) != '\x01')) &&
             ((0x1f9 < *(ushort *)(lVar7 + (ulonglong)(uVar6 | uVar11) * 0x18) &&
              (*(char *)(lVar7 + (ulonglong)(uVar6 | uVar11) * 0x18 + 0x12) != '\x01')))) {
            auVar33 = ZEXT864(DAT_1804fb580);
            auVar34 = ZEXT864(DAT_1804fb630);
            auVar37 = ZEXT864(DAT_1804fb5c8);
            auVar32 = ZEXT464(DAT_1804fe5c0);
            iVar5 = -6;
            do {
              uVar8 = (param_2 << 4 | 8) + iVar5;
              dVar14 = (double)uVar8;
              dVar30 = dVar14 * DAT_180501b78;
              dVar14 = dVar14 * DAT_180501b68 + DAT_180501b88;
              auVar28 = ZEXT1664(CONCAT88(dVar14 * _UNK_1804ff138,dVar14 * _DAT_1804ff130));
              auVar29 = ZEXT1664(CONCAT88(dVar30,dVar30));
              iVar12 = -6;
              do {
                uVar11 = (param_3 << 4 | 8) + iVar12;
                dVar30 = (double)uVar11;
                dVar14 = dVar30 * DAT_180501b68 + DAT_180501b70;
                if (*(int *)(*(longlong *)
                              ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                            0x3c) < DAT_18059c578) {
                  FUN_1804eec14(&DAT_18059c578);
                  auVar18 = auVar37._0_16_;
                  auVar23 = auVar34._0_16_;
                  auVar21 = auVar33._0_16_;
                  auVar17 = auVar32._0_16_;
                  auVar15 = auVar29._0_16_;
                  auVar27 = auVar28._0_16_;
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
                    lVar7 = 0;
                    do {
                      bVar2 = (&DAT_18059c058)[(uint)lVar7 & 0xfe];
                      (&DAT_18059c158)[lVar7] = bVar2;
                      (&DAT_18059c358)[lVar7] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
                      bVar2 = (&DAT_18059c058)[(uint)lVar7 + 1 & 0xff];
                      (&DAT_18059c159)[lVar7] = bVar2;
                      (&DAT_18059c359)[lVar7] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
                      lVar7 = lVar7 + 2;
                    } while (lVar7 != 0x200);
                    auVar28 = ZEXT1664(auVar27);
                    auVar29 = ZEXT1664(auVar15);
                    auVar32 = ZEXT1664(auVar17);
                    auVar33 = ZEXT1664(auVar21);
                    auVar34 = ZEXT1664(auVar23);
                    auVar37 = ZEXT1664(auVar18);
                    _Init_thread_footer(&DAT_18059c578);
                  }
                }
                auVar17._0_8_ =
                     (auVar29._0_8_ * _DAT_1804ff140 + dVar14 * _DAT_1804ff130) * _DAT_1804ff150;
                auVar17._8_8_ =
                     (auVar29._8_8_ * _UNK_1804ff148 + dVar14 * _UNK_1804ff138) * _UNK_1804ff158;
                auVar27 = vshufpd_avx(auVar17,auVar17,1);
                dVar14 = (auVar17._0_8_ + auVar27._0_8_) * DAT_18059c558;
                auVar15._0_8_ = auVar17._0_8_ + dVar14;
                auVar15._8_8_ = auVar17._8_8_ + dVar14;
                auVar21._0_4_ = (int)auVar15._0_8_;
                auVar21._4_4_ = (int)auVar15._8_8_;
                auVar21._8_8_ = 0;
                auVar27 = vcvtdq2pd_avx(auVar21);
                auVar27 = vcmppd_avx(auVar15,auVar27,1);
                auVar27 = vshufps_avx(auVar27,auVar27,0xe8);
                auVar15 = vpaddd_avx(auVar27,auVar21);
                dVar14 = DAT_18059c560 * (double)(int)(auVar15._0_4_ + auVar15._4_4_);
                auVar27 = vcvtdq2pd_avx(auVar15);
                auVar23._8_8_ = dVar14;
                auVar23._0_8_ = dVar14;
                auVar27 = vsubpd_avx(auVar27,auVar23);
                auVar17 = vsubpd_avx(auVar17,auVar27);
                auVar27 = vshufpd_avx(auVar17,auVar17,1);
                dVar19 = auVar17._0_8_;
                dVar16 = auVar27._0_8_;
                dVar14 = 0.0;
                dVar20 = auVar33._0_8_;
                if (dVar19 <= dVar16) {
                  dVar31 = dVar20;
                  dVar20 = 0.0;
                }
                else {
                  dVar31 = 0.0;
                }
                uVar10 = auVar15._0_4_ & 0xff;
                uVar9 = (ulonglong)(auVar15._4_4_ & 0xff);
                dVar35 = auVar37._0_8_;
                dVar36 = (dVar35 - dVar19 * dVar19) - dVar16 * dVar16;
                if (0.0 <= dVar36) {
                  dVar14 = (dVar19 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)uVar10 +
                                             (ulonglong)(byte)(&DAT_18059c158)[uVar9]] * 0x18) +
                           dVar16 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)uVar10 +
                                            (ulonglong)(byte)(&DAT_18059c158)[uVar9]] * 0x18)) *
                           dVar36 * dVar36 * dVar36 * dVar36;
                }
                dVar20 = DAT_18059c560 + (dVar19 - dVar20);
                dVar31 = DAT_18059c560 + (dVar16 - dVar31);
                dVar4 = (dVar35 - dVar20 * dVar20) - dVar31 * dVar31;
                dVar25 = 0.0;
                dVar36 = 0.0;
                if (0.0 <= dVar4) {
                  dVar36 = (dVar20 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)(dVar16 < dVar19) +
                                             (ulonglong)
                                             ((byte)(&DAT_18059c158)[(dVar19 <= dVar16) + uVar9] +
                                             uVar10)] * 0x18) +
                           dVar31 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)(dVar16 < dVar19) +
                                            (ulonglong)
                                            ((byte)(&DAT_18059c158)[(dVar19 <= dVar16) + uVar9] +
                                            uVar10)] * 0x18)) * dVar4 * dVar4 * dVar4 * dVar4;
                }
                dVar20 = DAT_18059c560 + DAT_18059c560 + auVar34._0_8_ + dVar19;
                dVar16 = DAT_18059c560 + DAT_18059c560 + auVar34._0_8_ + dVar16;
                dVar19 = (dVar35 - dVar20 * dVar20) - dVar16 * dVar16;
                if (0.0 <= dVar19) {
                  dVar25 = dVar19 * dVar19 * dVar19 * dVar19 *
                           (dVar20 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c359)
                                            [(ulonglong)(byte)(&DAT_18059c159)[uVar9] +
                                             (ulonglong)uVar10] * 0x18) +
                           dVar16 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c359)
                                           [(ulonglong)(byte)(&DAT_18059c159)[uVar9] +
                                            (ulonglong)uVar10] * 0x18));
                }
                dVar14 = (dVar14 + dVar36 + dVar25) * DAT_1804ff160;
                if (*(int *)(*(longlong *)
                              ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                            0x3c) < DAT_18059c578) {
                  FUN_1804eec14(&DAT_18059c578);
                  auVar18 = auVar37._0_16_;
                  auVar23 = auVar34._0_16_;
                  auVar21 = auVar33._0_16_;
                  auVar17 = auVar32._0_16_;
                  auVar15 = auVar29._0_16_;
                  auVar27 = auVar28._0_16_;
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
                    lVar7 = 0;
                    do {
                      bVar2 = (&DAT_18059c058)[(uint)lVar7 & 0xfe];
                      (&DAT_18059c158)[lVar7] = bVar2;
                      (&DAT_18059c358)[lVar7] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
                      bVar2 = (&DAT_18059c058)[(uint)lVar7 + 1 & 0xff];
                      (&DAT_18059c159)[lVar7] = bVar2;
                      (&DAT_18059c359)[lVar7] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
                      lVar7 = lVar7 + 2;
                    } while (lVar7 != 0x200);
                    auVar28 = ZEXT1664(auVar27);
                    auVar29 = ZEXT1664(auVar15);
                    auVar32 = ZEXT1664(auVar17);
                    auVar33 = ZEXT1664(auVar21);
                    auVar34 = ZEXT1664(auVar23);
                    auVar37 = ZEXT1664(auVar18);
                    _Init_thread_footer(&DAT_18059c578);
                  }
                }
                auVar22._0_8_ =
                     (dVar30 * DAT_180501b78 * _DAT_1804ff140 + auVar28._0_8_) * _DAT_1804ff150;
                auVar22._8_8_ =
                     (dVar30 * DAT_180501b78 * _UNK_1804ff148 + auVar28._8_8_) * _UNK_1804ff158;
                auVar27 = vshufpd_avx(auVar22,auVar22,1);
                dVar30 = (auVar22._0_8_ + auVar27._0_8_) * DAT_18059c558;
                auVar18._0_8_ = auVar22._0_8_ + dVar30;
                auVar18._8_8_ = auVar22._8_8_ + dVar30;
                auVar24._0_4_ = (int)auVar18._0_8_;
                auVar24._4_4_ = (int)auVar18._8_8_;
                auVar24._8_8_ = 0;
                auVar27 = vcvtdq2pd_avx(auVar24);
                local_ec = auVar32._0_4_ * (float)dVar14;
                auVar27 = vcmppd_avx(auVar18,auVar27,1);
                auVar27 = vshufps_avx(auVar27,auVar27,0xe8);
                auVar15 = vpaddd_avx(auVar27,auVar24);
                dVar14 = DAT_18059c560 * (double)(int)(auVar15._0_4_ + auVar15._4_4_);
                auVar27 = vcvtdq2pd_avx(auVar15);
                auVar26._8_8_ = dVar14;
                auVar26._0_8_ = dVar14;
                auVar27 = vsubpd_avx(auVar27,auVar26);
                auVar17 = vsubpd_avx(auVar22,auVar27);
                auVar27 = vshufpd_avx(auVar17,auVar17,1);
                dVar16 = auVar17._0_8_;
                dVar20 = auVar27._0_8_;
                dVar14 = 0.0;
                dVar30 = auVar33._0_8_;
                if (dVar16 <= dVar20) {
                  dVar19 = dVar30;
                  dVar30 = 0.0;
                }
                else {
                  dVar19 = 0.0;
                }
                uVar10 = auVar15._0_4_ & 0xff;
                uVar9 = (ulonglong)(auVar15._4_4_ & 0xff);
                dVar36 = auVar37._0_8_;
                dVar31 = (dVar36 - dVar16 * dVar16) - dVar20 * dVar20;
                if (0.0 <= dVar31) {
                  dVar14 = (dVar16 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)uVar10 +
                                             (ulonglong)(byte)(&DAT_18059c158)[uVar9]] * 0x18) +
                           dVar20 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)uVar10 +
                                            (ulonglong)(byte)(&DAT_18059c158)[uVar9]] * 0x18)) *
                           dVar31 * dVar31 * dVar31 * dVar31;
                }
                dVar30 = DAT_18059c560 + (dVar16 - dVar30);
                dVar19 = DAT_18059c560 + (dVar20 - dVar19);
                dVar25 = (dVar36 - dVar30 * dVar30) - dVar19 * dVar19;
                dVar35 = 0.0;
                dVar31 = 0.0;
                if (0.0 <= dVar25) {
                  dVar31 = dVar25 * dVar25 * dVar25 * dVar25 *
                           (dVar30 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c358)
                                            [(ulonglong)(dVar20 < dVar16) +
                                             (ulonglong)
                                             ((byte)(&DAT_18059c158)[(dVar16 <= dVar20) + uVar9] +
                                             uVar10)] * 0x18) +
                           dVar19 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c358)
                                           [(ulonglong)(dVar20 < dVar16) +
                                            (ulonglong)
                                            ((byte)(&DAT_18059c158)[(dVar16 <= dVar20) + uVar9] +
                                            uVar10)] * 0x18));
                }
                dVar30 = DAT_18059c560 + DAT_18059c560 + auVar34._0_8_ + dVar16;
                dVar20 = DAT_18059c560 + DAT_18059c560 + auVar34._0_8_ + dVar20;
                dVar16 = (dVar36 - dVar30 * dVar30) - dVar20 * dVar20;
                if (0.0 <= dVar16) {
                  dVar35 = dVar16 * dVar16 * dVar16 * dVar16 *
                           (dVar30 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c359)
                                            [(ulonglong)(byte)(&DAT_18059c159)[uVar9] +
                                             (ulonglong)uVar10] * 0x18) +
                           dVar20 * *(double *)
                                     (&DAT_18059bb40 +
                                     (ulonglong)
                                     (byte)(&DAT_18059c359)
                                           [(ulonglong)(byte)(&DAT_18059c159)[uVar9] +
                                            (ulonglong)uVar10] * 0x18));
                }
                local_f0 = auVar32._0_4_ * (float)((dVar31 + dVar14 + dVar35) * DAT_1804ff160);
                fVar13 = (float)FUN_18024e960(param_1,uVar8,uVar11,&local_f0);
                auVar27 = vroundss_avx(ZEXT416((uint)(fVar13 + DAT_1804fe5d4)),
                                       ZEXT416((uint)(fVar13 + DAT_1804fe5d4)),9);
                if (auVar27._0_4_ <= DAT_18051226c) {
                  return 0;
                }
                iVar1 = iVar12 + 6;
                bVar3 = iVar12 < 1;
                iVar12 = iVar1;
              } while (bVar3);
              bVar3 = 0 < iVar5;
              iVar5 = iVar5 + 6;
              if (bVar3) {
                return CONCAT71((uint7)(uint3)((uint)iVar1 >> 8),1);
              }
            } while( true );
          }
        }
      }
    }
  }
  return 0;
}
