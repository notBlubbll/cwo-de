// FUN_18035dd30 @ 18035dd30 size 2753
// decompiled 2026-12-02, cwo-v1143 project, literal address from cubeworld3-omega-base-terrain.md ("snapped mountain weights")
 === (GhidraScript)
INFO  DecompTargets.java>
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_18035dd30(uint *param_1,ulonglong param_2,ulonglong param_3)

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

  dVar31 = (double)(param_3 & 0xffffffff) * DAT_1804f8258;
  dVar47 = dVar31 + DAT_1804f8260;
  dVar5 = (double)(param_2 & 0xffffffff) * DAT_1804f8258;
  dVar4 = dVar5 + DAT_1804f8268;
  auVar36._0_8_ = (dVar4 * _DAT_1804e5120 + dVar47 * _DAT_1804e5110) * DAT_1804f82a8;
  auVar36._8_8_ = (dVar4 * _UNK_1804e5128 + dVar47 * _UNK_1804e5118) * DAT_1804f82a8;
  auVar6 = vshufpd_avx(auVar36,auVar36,1);
  dVar5 = dVar5 + DAT_1804f8270;
  dVar31 = dVar31 + DAT_1804f8278;
  auVar40._0_8_ = (dVar5 * _DAT_1804e5120 + dVar31 * _DAT_1804e5110) * DAT_1804f82a8;
  auVar40._8_8_ = (dVar5 * _UNK_1804e5128 + dVar31 * _UNK_1804e5118) * DAT_1804f82a8;
  auVar41 = ZEXT1664(auVar40);
  auVar7 = vshufpd_avx(auVar40,auVar40,1);
  lVar12 = -1;
  auVar42 = ZEXT864(DAT_1804e1580);
  auVar43 = ZEXT864(DAT_1804e1630);
  auVar46 = ZEXT864(DAT_1804e15c8);
  auVar38 = ZEXT864(DAT_1804e2ad8);
  local_15c = 0.0;
  local_164 = 0.0;
  local_160 = 0.0;
  dVar47 = DAT_1804e5140;
  do {
    dVar5 = (double)(int)lVar12 * DAT_1804f7968;
    dVar4 = dVar5 + DAT_1804f7968;
    lVar12 = lVar12 + 1;
    lVar16 = -1;
    do {
      uVar3 = *param_1;
      [TLS lazy-init: memcpy &DAT_18057f738<-&DAT_18050f618 (0x120B grad), &DAT_18057f858<-&DAT_18050f738 (0x400B perm); derives mod-12 table]
      lVar10 = lVar16 + 1;
      dVar31 = (auVar36._0_8_ + auVar6._0_8_) * DAT_180580158;
      auVar18._0_8_ = auVar36._0_8_ + dVar31;
      auVar18._8_8_ = auVar36._8_8_ + dVar31;
      auVar24._0_4_ = (int)auVar18._0_8_;
      auVar24._4_4_ = (int)auVar18._8_8_;
      auVar24._8_8_ = 0;
      auVar37 = vcvtdq2pd_avx(auVar24);
      auVar37 = vcmppd_avx(auVar18,auVar37,1);
      auVar37 = vshufps_avx(auVar37,auVar37,0xe8);
      auVar18 = vpaddd_avx(auVar37,auVar24);
      dVar31 = DAT_180580160 * (double)(int)(auVar18._0_4_ + auVar18._4_4_);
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
                            (&DAT_18057f738 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18057fd58)[uVar14]] *
                            0x18) +
                 dVar22 * *(double *)
                           (&DAT_18057f740 +
                           (ulonglong)
                           (byte)(&DAT_18057ff58)
                                 [(ulonglong)uVar13 + (ulonglong)(byte)(&DAT_18057fd58)[uVar14]] *
                           0x18));
      }
      dVar32 = DAT_180580160 + (dVar23 - dVar32);
      dVar27 = DAT_180580160 + (dVar22 - dVar27);
      dVar34 = (dVar44 - dVar32 * dVar32) - dVar27 * dVar27;
      dVar45 = 0.0;
      dVar35 = 0.0;
      if (0.0 <= dVar34) {
        dVar35 = dVar34 * dVar34 * dVar34 * dVar34 *
                 (dVar27 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)(dVar22 < dVar23) +
                                   (ulonglong)
                                   ((byte)(&DAT_18057fd58)[(dVar23 <= dVar22) + uVar14] + uVar13)] *
                            0x18) +
                 dVar32 * *(double *)
                           (&DAT_18057f738 +
                           (ulonglong)
                           (byte)(&DAT_18057ff58)
                                 [(ulonglong)(dVar22 < dVar23) +
                                  (ulonglong)
                                  ((byte)(&DAT_18057fd58)[(dVar23 <= dVar22) + uVar14] + uVar13)] *
                           0x18));
      }
      dVar32 = DAT_180580160 + DAT_180580160 + auVar43._0_8_ + dVar23;
      dVar22 = DAT_180580160 + DAT_180580160 + auVar43._0_8_ + dVar22;
      dVar23 = (dVar44 - dVar32 * dVar32) - dVar22 * dVar22;
      if (0.0 <= dVar23) {
        dVar45 = dVar23 * dVar23 * dVar23 * dVar23 *
                 (dVar32 * *(double *)
                            (&DAT_18057f738 +
                            (ulonglong)
                            (byte)(&DAT_18057ff59)
                                  [(ulonglong)(byte)(&DAT_18057fd59)[uVar14] + (ulonglong)uVar13] *
                            0x18) +
                 dVar22 * *(double *)
                           (&DAT_18057f740 +
                           (ulonglong)
                           (byte)(&DAT_18057ff59)
                                 [(ulonglong)(byte)(&DAT_18057fd59)[uVar14] + (ulonglong)uVar13] *
                           0x18));
      }
      dVar31 = (double)(float)(dVar47 * (dVar31 + dVar35 + dVar45)) * auVar38._0_8_;
      uVar13 = param_1[1];
      [TLS lazy-init: same block as above, repeated (second corner sample for the adjacent axis pair)]
      dVar32 = (auVar40._0_8_ + auVar7._0_8_) * DAT_180580158;
      auVar19._0_8_ = auVar41._0_8_ + dVar32;
      auVar19._8_8_ = auVar41._8_8_ + dVar32;
      auVar25._0_4_ = (int)auVar19._0_8_;
      auVar25._4_4_ = (int)auVar19._8_8_;
      auVar25._8_8_ = 0;
      auVar37 = vcvtdq2pd_avx(auVar25);
      auVar37 = vcmppd_avx(auVar19,auVar37,1);
      auVar37 = vshufps_avx(auVar37,auVar37,0xe8);
      auVar18 = vpaddd_avx(auVar37,auVar25);
      dVar32 = DAT_180580160 * (double)(int)(auVar18._0_4_ + auVar18._4_4_);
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
                            (&DAT_18057f738 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)uVar15 + (ulonglong)(byte)(&DAT_18057fd58)[uVar14]] *
                            0x18) +
                 dVar23 * *(double *)
                           (&DAT_18057f740 +
                           (ulonglong)
                           (byte)(&DAT_18057ff58)
                                 [(ulonglong)uVar15 + (ulonglong)(byte)(&DAT_18057fd58)[uVar14]] *
                           0x18)) * dVar44 * dVar44 * dVar44 * dVar44;
      }
      dVar22 = DAT_180580160 + (dVar27 - dVar22);
      dVar35 = DAT_180580160 + (dVar23 - dVar35);
      dVar8 = (dVar45 - dVar22 * dVar22) - dVar35 * dVar35;
      dVar34 = 0.0;
      dVar44 = 0.0;
      if (0.0 <= dVar8) {
        dVar44 = (dVar22 * *(double *)
                            (&DAT_18057f738 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)(dVar23 < dVar27) +
                                   (ulonglong)
                                   ((byte)(&DAT_18057fd58)[(dVar27 <= dVar23) + uVar14] + uVar15)] *
                            0x18) +
                 dVar35 * *(double *)
                           (&DAT_18057f740 +
                           (ulonglong)
                           (byte)(&DAT_18057ff58)
                                 [(ulonglong)(dVar23 < dVar27) +
                                  (ulonglong)
                                  ((byte)(&DAT_18057fd58)[(dVar27 <= dVar23) + uVar14] + uVar15)] *
                           0x18)) * dVar8 * dVar8 * dVar8 * dVar8;
      }
      dVar22 = DAT_180580160 + DAT_180580160 + auVar43._0_8_ + dVar27;
      dVar23 = DAT_180580160 + DAT_180580160 + auVar43._0_8_ + dVar23;
      dVar27 = (dVar45 - dVar22 * dVar22) - dVar23 * dVar23;
      if (0.0 <= dVar27) {
        dVar34 = dVar27 * dVar27 * dVar27 * dVar27 *
                 (dVar22 * *(double *)
                            (&DAT_18057f738 +
                            (ulonglong)
                            (byte)(&DAT_18057ff59)
                                  [(ulonglong)(byte)(&DAT_18057fd59)[uVar14] + (ulonglong)uVar15] *
                            0x18) +
                 dVar23 * *(double *)
                           (&DAT_18057f740 +
                           (ulonglong)
                           (byte)(&DAT_18057ff59)
                                 [(ulonglong)(byte)(&DAT_18057fd59)[uVar14] + (ulonglong)uVar15] *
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
      dVar31 = (double)(int)lVar16 * DAT_1804f7968;
      auVar33._0_8_ = auVar37._0_8_ + _DAT_1804f8280;
      auVar33._8_8_ = auVar37._8_8_ + _UNK_1804f8288;
      auVar21._0_8_ = auVar37._0_8_ + _DAT_1804f8290;
      auVar21._8_8_ = auVar37._8_8_ + _UNK_1804f8298;
      auVar37._8_8_ = 0;
      auVar37._0_8_ = dVar4;
      auVar30._8_8_ = 0;
      auVar30._0_8_ = dVar31 + DAT_1804f7968;
      auVar37 = vunpcklpd_avx(auVar37,auVar30);
      auVar18 = vminpd_avx(auVar21,auVar37);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar5;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = dVar31;
      auVar37 = vunpcklpd_avx(auVar9,auVar26);
      auVar37 = vmaxpd_avx(auVar33,auVar37);
      auVar37 = vsubpd_avx(auVar18,auVar37);
      auVar37 = vmaxpd_avx(auVar37,_DAT_1804e1e40);
      auVar18 = vshufpd_avx(auVar37,auVar37,1);
      dVar31 = auVar37._0_8_ * auVar18._0_8_ * DAT_1804f82a0;
      fVar17 = (float)(dVar31 * dVar31);
      if (DAT_1804e1530 < fVar17) {
        cVar1 = (char)param_1[lVar12 * 0x18 + lVar10 * 8 + 4];
        if (cVar1 == '\x06') {
          local_164 = local_164 + fVar17;
LAB_18035e3f6:
          if (cVar1 != '\x0e') goto LAB_18035e3fb;
          local_160 = local_160 + fVar17;
        }
        else {
          if (cVar1 != '\x13') goto LAB_18035e3f6;
          local_164 = fVar17 * DAT_1804e4e98 + local_164;
LAB_18035e3fb:
          if (cVar1 == '\x01') {
            local_164 = fVar17 * DAT_1804e44f8 + local_164;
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
        auVar7 = vminss_avx(ZEXT416(DAT_1804e1290),ZEXT416((uint)(local_160 / local_15c)));
        auVar6 = vcmpss_avx(ZEXT416((uint)(local_160 / local_15c)),ZEXT816(0),1);
        auVar6 = vandnps_avx(auVar6,auVar7);
        fVar17 = powf(auVar6._0_4_,DAT_1804e1fc8);
        fVar17 = fVar17 + fVar17 + local_164;
      }
      return fVar17;
    }
  } while( true );
}

 (GhidraScript)
INFO  DecompTargets.java>

// NOTE: double-nested loop over lVar12,lVar10/lVar16 in {-1,0,1,2} (a 4x4-cell window), reading a
// class byte at `param_1[lVar12*0x18+lVar10*8+4]` and recognizing class 6 (raised hill, TERRAIN_DECOMP.md
// Stage E), 0xe (FEATURE marker, Stage F), 0x13 (reverted lake, TERRAIN_DECOMP.md section 11 gap note
// 6), and 1 (plain land, Stage D) -- accumulating squared-distance-falloff weights per recognized class
// and shaping the ratio with powf() at the end. Matches the "snapped mountain weights" framing: a
// hill/mountain-class-weighted smoothing kernel over a small neighbor window. Genuinely new
// characterization (no prior decompile of this address existed in the corpus). Shares the SAME
// per-thread noise-table TLS slot (DAT_18057f738) as FUN_1800e2760/FUN_1800e09a0/FUN_1800e1ca0/
// FUN_180110110/FUN_1801122c0, confirming it belongs to the same duplicated "Instance A" cluster. See
// cwo-tgen-terrain-feeder-rva-verification-2026-12-02.md.
