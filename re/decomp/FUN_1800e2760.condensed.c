// FUN_1800e2760 @ 1800e2760 size 577
// decompiled 2026-12-02, cwo-v1143 project, literal address from cubeworld3-omega-base-terrain.md ("rotated simplex")
 === (GhidraScript)
INFO  DecompTargets.java>
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1800e2760(longlong param_1,double param_2,double param_3)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 auVar7 [16];
  double dVar8;
  undefined1 auVar9 [16];
  double dVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;

  auVar7._0_8_ = (param_2 * _DAT_1804e5120 + param_3 * _DAT_1804e5110) * _DAT_1804e5130;
  auVar7._8_8_ = (param_2 * _UNK_1804e5128 + param_3 * _UNK_1804e5118) * _UNK_1804e5138;
  auVar3 = vshufpd_avx(auVar7,auVar7,1);
  dVar2 = (auVar7._0_8_ + auVar3._0_8_) * *(double *)(param_1 + 0xa20);
  auVar9._0_8_ = auVar7._0_8_ + dVar2;
  auVar9._8_8_ = auVar7._8_8_ + dVar2;
  auVar11._0_4_ = (int)auVar9._0_8_;
  auVar11._4_4_ = (int)auVar9._8_8_;
  auVar11._8_8_ = 0;
  auVar3 = vcvtdq2pd_avx(auVar11);
  auVar3 = vcmppd_avx(auVar9,auVar3,1);
  auVar3 = vshufps_avx(auVar3,auVar3,0xe8);
  auVar9 = vpaddd_avx(auVar3,auVar11);
  dVar2 = *(double *)(param_1 + 0xa28);
  dVar8 = dVar2 * (double)(int)(auVar9._0_4_ + auVar9._4_4_);
  auVar3 = vcvtdq2pd_avx(auVar9);
  auVar12._8_8_ = dVar8;
  auVar12._0_8_ = dVar8;
  auVar3 = vsubpd_avx(auVar3,auVar12);
  auVar7 = vsubpd_avx(auVar7,auVar3);
  auVar3 = vshufpd_avx(auVar7,auVar7,1);
  lVar4 = 0;
  dVar13 = auVar7._0_8_;
  dVar14 = auVar3._0_8_;
  dVar8 = DAT_1804e1580;
  if (dVar13 <= dVar14) {
    dVar8 = 0.0;
  }
  dVar10 = DAT_1804e1580;
  if (dVar14 < dVar13) {
    dVar10 = 0.0;
  }
  dVar8 = dVar2 + (dVar13 - dVar8);
  dVar10 = dVar2 + (dVar14 - dVar10);
  uVar5 = auVar9._0_4_ & 0xff;
  uVar6 = (ulonglong)(auVar9._4_4_ & 0xff);
  dVar1 = dVar2 + dVar2 + DAT_1804e1630 + dVar13;
  dVar2 = DAT_1804e1630 + dVar14 + dVar2 + dVar2;
  if (0.0 <= (DAT_1804e15c8 - dVar8 * dVar8) - dVar10 * dVar10) {
    lVar4 = (ulonglong)
            *(byte *)(param_1 + 0x820 +
                     (ulonglong)(dVar14 < dVar13) +
                     (ulonglong)
                     (*(byte *)((ulonglong)(dVar13 <= dVar14) + 0x620 + param_1 + uVar6) + uVar5)) *
            3;
  }
  if (0.0 <= (DAT_1804e15c8 - dVar1 * dVar1) - dVar2 * dVar2) {
    lVar4 = (ulonglong)
            *(byte *)(param_1 + 0x821 +
                     (ulonglong)uVar5 + (ulonglong)*(byte *)(param_1 + 0x621 + uVar6)) * 3;
  }
  return lVar4;
}

 (GhidraScript)
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)

// NOTE: structurally identical to the already-documented simplex core FUN_1800e2850 (TERRAIN_DECOMP.md
// section 1, size 577) -- same skew/rotate/corner-falloff^4 algorithm, same +0xa20/+0xa28 state-struct
// offsets, same 0x620/0x621/0x820/0x821 gradient-table offsets -- but a SEPARATE compiled instance with
// its own private per-thread gradient/perm table state (DAT_18057f738 family here vs DAT_18059bb38 for
// FUN_1800e2850). See cwo-tgen-terrain-feeder-rva-verification-2026-12-02.md for the full twin analysis.
