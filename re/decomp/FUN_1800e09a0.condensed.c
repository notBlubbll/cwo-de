// FUN_1800e09a0 @ 1800e09a0 size 4857
// decompiled 2026-12-02, cwo-v1143 project, literal address from cubeworld3-omega-base-terrain.md ("earth colour selector")
// EXACT size match (4857B) to the already-known FUN_1800e0a90 (docs/TERRAIN_PIPELINE.md Stage 3 "the
// landscape sampler (per-tile heights)"; docs/TERRAIN_DECOMP.md section 11 gap note 4, "macro/ridged
// noise variant"). Confirmed TRUE DUPLICATE TWIN: identical control flow and constant shape, calling
// FUN_1800e2760/FUN_1800e1ca0 here instead of FUN_1800e2850/FUN_1800e1d90. 9-parameter arity
// (out+x+y+z/ctx+5 more floats/uint) EXACTLY matches OmegaTerrain.h's own public signature
// `void terrainEarthColor(uint32_t x, uint32_t y, int z, float temperature, float humidity, float fire,
// float undead, float enchanted, float rgb[3]);` -- strong evidence the colour-selector framing is MORE
// accurate than the prior "per-tile heights"/"noise variant" labels for this exact compiled twin pair
// (not settled without tracing callers -- flagged as an open tension for cwo-tgen's own docs).
 === (GhidraScript)
INFO  DecompTargets.java>
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_1800e09a0(float *param_1,uint param_2,uint param_3,int param_4,float param_5,
                     uint param_6,float param_7,float param_8,float param_9)

{
  undefined8 uVar1;
  byte bVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  undefined1 auVar12 [12];
  undefined1 in_ZMM3 [64];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float local_108;
  float fStack_104;
  float local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;

  auVar20 = in_ZMM3._4_16_;
  dVar18 = (double)param_3;
  dVar19 = (double)param_2;
  dVar10 = dVar19 * DAT_1804e4fe0 + DAT_1804e4ff0;
  [TLS lazy-init: memcpy &DAT_18057f738<-&DAT_1804e3a50 (grad 0x120B), &DAT_18057f858<-&DAT_1804e3b70
   (perm 0x400B), derives mod-12 table -- shared "Instance A" slot -- gated by (int)(TLS[_tls_index]+0x3c)
   < DAT_180580178, a one-time-per-thread double-checked-lock pattern, repeated verbatim ~9x in this
   function body at every FUN_1800e2760 call site below; condensed to this marker]
  fVar4 = (float)FUN_1800e2760(&DAT_18057f738,dVar10);
  auVar12 = auVar20._0_12_;
  fVar4 = (fVar4 + DAT_1804e1290) * DAT_1804e16e8;
  fVar16 = fVar4 * DAT_1804e4684;
  fVar13 = fVar16 + _DAT_1804e5020;
  fVar14 = fVar16 + _UNK_1804e5024;
  fVar15 = fVar16 + _UNK_1804e5028;
  fVar16 = fVar16 + _UNK_1804e502c;
  fVar4 = fVar4 * 0.0 + DAT_1804e4530;
  local_e0 = dVar18 * DAT_1804e5030;
  dVar10 = local_e0 + DAT_1804e5038;
  local_e8 = dVar19 * DAT_1804e5030;
  dVar11 = local_e8 + DAT_1804e5040;
  [TLS lazy-init: same as above]
  auVar20 = ZEXT416(param_6);
  fVar17 = param_5;
  fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar11,dVar10);
  fVar5 = fVar5 * DAT_1804e4538 + DAT_1804e4538;
  auVar21._0_4_ = fVar13 + fVar5;
  auVar21._4_4_ = fVar14 + fVar5;
  auVar21._8_4_ = fVar15 + fVar5;
  auVar21._12_4_ = fVar16 + fVar5;
  uVar1 = vmovlps_avx(auVar21);
  *(undefined8 *)param_1 = uVar1;
  fVar4 = fVar4 + fVar5;
  param_1[2] = fVar4;
  auVar22 = auVar21;
  if (param_4 < 600) {
    auVar7._0_4_ = (float)(param_4 + -500) / DAT_1804e46e4;
    auVar7._4_12_ = auVar12;
    auVar22 = vmaxss_avx(ZEXT816(0) << 0x20,auVar7);
    fVar16 = auVar22._0_4_ * auVar22._0_4_;
    [TLS lazy-init: same as above]
    fVar13 = (float)FUN_1800e2760(&DAT_18057f738,dVar19 * DAT_1804e5048 + DAT_1804e5050,
                                  dVar18 * DAT_1804e5048 + DAT_1804e5058);
    fVar14 = (fVar13 + DAT_1804e1290) * DAT_1804e16e8 * DAT_1804e45f8;
    fVar13 = fVar14 + DAT_1804e46e4;
    fVar16 = DAT_1804e1290 - fVar16;
    auVar8._0_4_ = fVar14 + _DAT_1804e5060;
    auVar8._4_4_ = fVar14 + _UNK_1804e5064;
    auVar8._8_4_ = fVar14 + _UNK_1804e5068;
    auVar8._12_4_ = fVar14 + _UNK_1804e506c;
    auVar7 = vsubps_avx(auVar8,auVar21);
    auVar22._0_4_ = auVar21._0_4_ + fVar16 * auVar7._0_4_;
    auVar22._4_4_ = auVar21._4_4_ + fVar16 * auVar7._4_4_;
    auVar22._8_4_ = auVar21._8_4_ + fVar16 * auVar7._8_4_;
    auVar22._12_4_ = auVar21._12_4_ + fVar16 * auVar7._12_4_;
    uVar1 = vmovlps_avx(auVar22);
    *(undefined8 *)param_1 = uVar1;
    fVar4 = fVar4 + fVar16 * (fVar13 - fVar4);
    param_1[2] = fVar4;
  }
  auVar20 = vminss_avx(ZEXT416((uint)(DAT_1804e1290 - fVar17)),auVar20);
  fVar16 = DAT_1804e1290;
  if (auVar20._0_4_ < DAT_1804e45dc) {
    auVar9._0_4_ = auVar20._0_4_ / DAT_1804e45dc;
    auVar9._4_12_ = auVar20._4_12_;
    auVar20 = vminss_avx(ZEXT416((uint)DAT_1804e1290),auVar9);
    fVar13 = auVar20._0_4_;
    fVar14 = auVar22._0_4_ * fVar13;
    fVar15 = auVar22._4_4_ * fVar13;
    fVar5 = auVar22._8_4_ * fVar13;
    fVar17 = auVar22._12_4_ * fVar13;
    fVar4 = fVar4 * fVar13;
    [TLS lazy-init: same as above]
    fVar6 = (float)FUN_1800e2760(&DAT_18057f738,dVar19 * DAT_1804e5048 + DAT_1804e5050,
                                 dVar18 * DAT_1804e5048 + DAT_1804e5058);
    fVar6 = (fVar16 + fVar6) * DAT_1804e16e8 * DAT_1804e45f8;
    fVar13 = fVar16 - fVar13;
    fVar4 = fVar4 + fVar13 * (fVar6 + DAT_1804e46e4);
    auVar22._0_4_ = fVar14 + fVar13 * (fVar6 + _DAT_1804e5060);
    auVar22._4_4_ = fVar15 + fVar13 * (fVar6 + _UNK_1804e5064);
    auVar22._8_4_ = fVar5 + fVar13 * (fVar6 + _UNK_1804e5068);
    auVar22._12_4_ = fVar17 + fVar13 * (fVar6 + _UNK_1804e506c);
    uVar1 = vmovlps_avx(auVar22);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = fVar4;
    fVar17 = param_5;
  }
  if (fVar17 < DAT_1804e4740) {
    auVar20 = vmaxss_avx(ZEXT816(0) << 0x40,ZEXT416((uint)(fVar16 + fVar17 * DAT_1804e1ef8)));
    fVar13 = auVar20._0_4_;
    fVar14 = fVar16 - fVar13;
    fVar4 = fVar4 * fVar14;
    FUN_1800e1ca0(&local_108,param_2,param_3,param_4,fVar17,param_6,param_7,param_8);
    fVar13 = fVar13 * DAT_1804e16e8;
    fVar4 = fVar4 + fVar13 * (local_100 + DAT_1804e5070);
    fVar15 = auVar22._4_4_;
    fVar5 = auVar22._8_4_;
    fVar17 = auVar22._12_4_;
    auVar22._0_4_ = auVar22._0_4_ * fVar14 + fVar13 * (local_108 + (float)DAT_1804e5080);
    auVar22._4_4_ = fVar15 * fVar14 + fVar13 * (fStack_104 + DAT_1804e5080._4_4_);
    auVar22._8_4_ = fVar5 * fVar14 + fVar13 * (_UNK_1804e5088 + 0.0);
    auVar22._12_4_ = fVar17 * fVar14 + fVar13 * (_UNK_1804e508c + 0.0);
    uVar1 = vmovlps_avx(auVar22);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = fVar4;
    auVar20 = vmovshdup_avx(auVar22);
    fVar13 = auVar20._0_4_;
    if (DAT_1804e16e0 < param_8) goto LAB_1800e0ef1;
LAB_1800e0d3c:
    fVar14 = auVar22._0_4_;
    if (DAT_1804e16e0 < param_9) {
LAB_1800e101d:
      [TLS lazy-init: same as above]
      fVar15 = (float)FUN_1800e2760(&DAT_18057f738,local_e8,local_e0);
      fVar15 = (fVar15 + DAT_1804e1290) * DAT_1804e46e4;
      dVar10 = dVar18 * DAT_1804e5090 + DAT_1804e5098;
      dVar18 = dVar19 * DAT_1804e5090 + DAT_1804e50a0;
      [TLS lazy-init: same as above]
      fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar18,dVar10);
      fVar5 = (fVar16 + fVar5) * DAT_1804e4684;
      fVar17 = fVar16 - param_9;
      fVar14 = fVar14 * fVar17 + param_9 * ((fVar15 + DAT_1804e50a8) - fVar5 * DAT_1804e16e8);
      fVar13 = param_9 * DAT_1804e50a8 + fVar17 * fVar13;
      fVar4 = param_9 * (fVar15 * DAT_1804e16e8 + DAT_1804e50a8 + fVar5) + fVar4 * fVar17;
      *param_1 = fVar14;
      param_1[1] = fVar13;
      param_1[2] = fVar4;
      if (param_7 <= DAT_1804e16e0) {
        return param_1;
      }
      goto LAB_1800e0d5d;
    }
  }
  else {
    auVar20 = vmovshdup_avx(auVar22);
    fVar13 = auVar20._0_4_;
    if (param_8 <= DAT_1804e16e0) goto LAB_1800e0d3c;
LAB_1800e0ef1:
    fVar14 = auVar22._0_4_;
    [TLS lazy-init: same as above]
    fVar15 = (float)FUN_1800e2760(&DAT_18057f738,local_e8,local_e0);
    fVar15 = (fVar15 + DAT_1804e1290) * DAT_1804e1340;
    dVar10 = dVar18 * DAT_1804e5090 + DAT_1804e5098;
    dVar11 = dVar19 * DAT_1804e5090 + DAT_1804e50a0;
    [TLS lazy-init: same as above, with local_f8/local_f0 spill/reload of dVar11/dVar10 across the guard call]
    fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar11,dVar10);
    fVar5 = (fVar16 + fVar5) * DAT_1804e1340;
    fVar6 = fVar16 - param_8;
    fVar17 = (float)((uint)fVar5 ^ DAT_1804e1400) * DAT_1804e16e8;
    fVar14 = fVar14 * fVar6 + param_8 * (fVar17 + fVar15 * DAT_1804e16e8 + DAT_1804e50a8);
    fVar13 = fVar6 * fVar13 + param_8 * (fVar17 + DAT_1804e50a8);
    fVar4 = param_8 * (fVar15 + DAT_1804e50a8 + fVar5) + fVar4 * fVar6;
    *param_1 = fVar14;
    param_1[1] = fVar13;
    param_1[2] = fVar4;
    if (DAT_1804e16e0 < param_9) goto LAB_1800e101d;
  }
  if (param_7 <= DAT_1804e16e0) {
    return param_1;
  }
LAB_1800e0d5d:
  fVar16 = fVar16 - param_7;
  fVar14 = fVar14 * fVar16;
  fVar13 = fVar16 * fVar13;
  fVar4 = fVar4 * fVar16;
  FUN_1800e1ca0(&local_108,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *param_1 = fVar14 + param_7 * local_108;
  param_1[1] = fVar13 + param_7 * fStack_104;
  param_1[2] = fVar4 + param_7 * local_100;
  return param_1;
}

 (GhidraScript)
INFO  DecompTargets.java>
