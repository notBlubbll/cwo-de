// FUN_1800e1ca0 @ 1800e1ca0 size 2740
// decompiled 2026-12-02, cwo-v1143 project, literal address from cubeworld3-omega-base-terrain.md ("rock colour selector")
// EXACT size match (2740B) to the already-known FUN_1800e1d90 (docs/TERRAIN_PIPELINE.md Stage 3
// "cave/detail layer... two extra sites gated by param_5 < 0.2"; docs/TERRAIN_DECOMP.md section 11 gap
// note 4, "macro/ridged noise variant"). Confirmed TRUE DUPLICATE TWIN: identical control flow, calling
// FUN_1800e2760 here instead of FUN_1800e2850. 8-parameter arity (out+x+y+z-ish+5 more) is CLOSE to (not
// exactly) OmegaTerrain.h's public `terrainRockColor(x,y,donorZ,temperature,fire,undead,rgb)` 7-parameter
// signature -- still consistent with the colour-blend family given the shared structure with
// FUN_1800e09a0/FUN_180110110 (both of which this function is called BY as their final-stage blend
// partner).
 === (GhidraScript)
INFO  DecompTargets.java>
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1800e1ca0(undefined8 *param_1,uint param_2,uint param_3,uint param_4,float param_5,
             undefined8 param_6,float param_7,float param_8)

{
  undefined8 uVar1;
  byte bVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar14;
  undefined1 auVar11 [16];
  float fVar13;
  float fVar15;
  undefined1 auVar12 [16];
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];

  dVar16 = (double)param_4 * DAT_1804e50b0;
  dVar19 = (double)param_2;
  dVar17 = dVar19 * DAT_1804e50b8;
  [TLS lazy-init: memcpy &DAT_18057f738<-&DAT_1804e3a50 (grad), &DAT_18057f858<-&DAT_1804e3b70 (perm)
   -- shared "Instance A" slot, same source addresses as FUN_1800e09a0 -- repeated verbatim ~6x at
   every FUN_1800e2760 call site below; condensed to this marker]
  fVar4 = (float)FUN_1800e2760(&DAT_18057f738,dVar17,dVar16);
  dVar20 = (double)param_3;
  dVar18 = dVar20 * DAT_1804e50b8;
  dVar10 = dVar18 + DAT_1804e4fe8;
  [TLS lazy-init: same as above]
  fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar10,dVar16);
  fVar8 = DAT_1804e45b0;
  fVar9 = DAT_1804e45b0;
  fVar13 = DAT_1804e45b0;
  fVar14 = DAT_1804e45b0;
  fVar15 = DAT_1804e45b0;
  if ((DAT_1804e16e8 <= param_5) && (DAT_1804e1e50 < param_5)) {
    auVar11._0_4_ = (param_5 + DAT_1804e4bc4) / DAT_1804e45dc;
    auVar11._4_12_ = SUB6012((undefined1  [60])0x0,0);
    auVar11 = vminss_avx(ZEXT416((uint)DAT_1804e1290),auVar11);
    fVar8 = auVar11._0_4_;
    fVar9 = fVar8 * _DAT_1804e50c0 + DAT_1804e45b0;
    fVar13 = fVar8 * _UNK_1804e50c4 + DAT_1804e45b0;
    fVar14 = fVar8 * _UNK_1804e50c8 + DAT_1804e45b0;
    fVar15 = fVar8 * _UNK_1804e50cc + DAT_1804e45b0;
    fVar8 = fVar8 * DAT_1804e4798 + DAT_1804e45b0;
  }
  fVar4 = ((fVar4 + fVar5) * DAT_1804e16e8 + DAT_1804e1290) * DAT_1804e16e8 * DAT_1804e45dc;
  auVar21._0_4_ = fVar9 + fVar4 * fVar9;
  auVar21._4_4_ = fVar13 + fVar4 * fVar13;
  auVar21._8_4_ = fVar14 + fVar4 * fVar14;
  auVar21._12_4_ = fVar15 + fVar4 * fVar15;
  fVar8 = fVar8 + fVar4 * fVar8;
  uVar1 = vmovlps_avx(auVar21);
  *param_1 = uVar1;
  *(float *)(param_1 + 1) = fVar8;
  if (DAT_1804e16e0 < param_8) {
    auVar6._0_4_ = param_8 * _DAT_1804e50d0 + DAT_1804e1290;
    auVar6._4_4_ = param_8 * _UNK_1804e50d4 + DAT_1804e1290;
    auVar6._8_4_ = param_8 * _UNK_1804e50d8 + DAT_1804e1290;
    auVar6._12_4_ = param_8 * _UNK_1804e50dc + DAT_1804e1290;
    auVar11 = vmovshdup_avx(auVar6);
    fVar8 = fVar8 * auVar11._0_4_;
    *(float *)(param_1 + 1) = fVar8;
    auVar21._0_4_ = auVar6._0_4_ * auVar21._0_4_ * auVar11._0_4_;
    auVar21._4_4_ = auVar6._4_4_ * auVar21._4_4_ * auVar11._4_4_;
    auVar21._8_4_ = auVar6._8_4_ * auVar21._8_4_ * auVar11._8_4_;
    auVar21._12_4_ = auVar6._12_4_ * auVar21._12_4_ * auVar11._12_4_;
    uVar1 = vmovlps_avx(auVar21);
    *param_1 = uVar1;
  }
  if (DAT_1804e16e0 < param_7) {
    dVar16 = dVar20 * DAT_1804e50e0;
    dVar10 = dVar19 * DAT_1804e50e0;
    [TLS lazy-init: same as above]
    fVar4 = (float)FUN_1800e2760(&DAT_18057f738,dVar10,dVar16);
    dVar16 = dVar20 * DAT_1804e50e8 + DAT_1804e50f0;
    dVar19 = dVar19 * DAT_1804e50e8 + DAT_1804e50f8;
    [TLS lazy-init: same as above]
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar19,dVar16);
    auVar12._4_4_ = DAT_1804e4908;
    auVar12._0_4_ = DAT_1804e4908;
    auVar12._8_4_ = DAT_1804e4908;
    auVar12._12_4_ = DAT_1804e4908;
    auVar6 = ZEXT416((uint)(fVar4 + fVar9 * DAT_1804e16e8));
    auVar11 = vandps_avx(auVar6,auVar12);
    auVar6 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar6,1);
    auVar11 = vandnps_avx(auVar6,ZEXT416((uint)(DAT_1804e1290 - auVar11._0_4_)));
    fVar4 = auVar11._0_4_;
    fVar4 = fVar4 * fVar4 * fVar4 * fVar4 * fVar4;
    auVar11 = ZEXT416((uint)fVar4);
    fVar9 = DAT_1804e1290 - param_7;
    fVar13 = auVar21._0_4_ * fVar9;
    fVar14 = auVar21._4_4_ * fVar9;
    fVar15 = auVar21._8_4_ * fVar9;
    fVar5 = auVar21._12_4_ * fVar9;
    fVar8 = fVar8 * fVar9;
    [TLS lazy-init: same as above]
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar17,dVar18);
    fVar4 = param_7 * DAT_1804e4538;
    auVar11 = vinsertps_avx(auVar11,ZEXT416((uint)(auVar11._0_4_ * (fVar9 + DAT_1804e1290))),0x10);
    auVar7._0_4_ = fVar13 + param_7 * (auVar11._0_4_ * _DAT_1804e5100 + DAT_1804e4538);
    auVar7._4_4_ = fVar14 + param_7 * (auVar11._4_4_ * _UNK_1804e5104 + DAT_1804e4538);
    auVar7._8_4_ = fVar15 + param_7 * (auVar11._8_4_ * _UNK_1804e5108 + DAT_1804e4538);
    auVar7._12_4_ = fVar5 + param_7 * (auVar11._12_4_ * _UNK_1804e510c + DAT_1804e4538);
    uVar1 = vmovlps_avx(auVar7);
    *param_1 = uVar1;
    *(float *)(param_1 + 1) = fVar8 + fVar4;
  }
  return param_1;
}

 (GhidraScript)
INFO  DecompTargets.java>
