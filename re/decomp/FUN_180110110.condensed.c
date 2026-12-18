// FUN_180110110 @ 180110110 size 2720
// decompiled 2026-12-02, cwo-v1143 project, literal address from cubeworld3-omega-base-terrain.md ("grass colour selector")
// EXACT size match (2720B) to the already-known FUN_180112d90 (docs/TERRAIN_DECOMP.md section 11 gap
// note 4, there only characterized as a "macro/ridged noise variant"). Confirmed TRUE DUPLICATE TWIN:
// same structural shape (2 doubles from params scaled+biased -> simplex -> square-normalize -> add
// param_4+const -> second simplex -> blend), just calling FUN_1800e2760 here instead of FUN_1800e2850.
// 5-parameter arity (out+x+y+2 floats) EXACTLY matches OmegaTerrain.h's own public signature
// `void terrainGrassColor(uint32_t x, uint32_t y, float humidity, float undead, float rgb[3]);` --
// strong evidence for the "colour selector" framing over the prior "noise variant" label.
 === (GhidraScript)
INFO  DecompTargets.java>
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180110110(undefined8 *param_1,uint param_2,uint param_3,float param_4,float param_5)

{
  undefined8 uVar1;
  byte bVar2;
  float fVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  undefined1 auVar17 [16];

  dVar14 = (double)param_3;
  dVar10 = dVar14 * DAT_1804e7c88 + DAT_1804e7c90;
  dVar15 = (double)param_2;
  dVar9 = dVar15 * DAT_1804e7c88 + DAT_1804e7c98;
  [TLS lazy-init: memcpy &DAT_18057f738<-&DAT_1804e6da0 (grad), &DAT_18057f858<-&DAT_1804e6ec0 (perm) -- shared "Instance A" slot, same source addresses as FUN_1801122c0]
  fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar9,dVar10);
  fVar6 = (fVar5 + DAT_1804e1290) * DAT_1804e16e8;
  fVar6 = fVar6 * fVar6;
  fVar5 = param_4 + DAT_1804e4520;
  dVar10 = dVar14 * DAT_1804e50e0 + DAT_1804e7ca0;
  dVar9 = dVar15 * DAT_1804e50e0 + DAT_1804e7ca8;
  [TLS lazy-init: same as above]
  fVar5 = fVar5 + fVar6;
  fVar6 = (float)FUN_1800e2760(&DAT_18057f738,dVar9,dVar10);
  fVar6 = (DAT_1804e16e8 - param_4) + (fVar6 + DAT_1804e1290) * DAT_1804e16e8;
  dVar11 = dVar14 * DAT_1804e5030;
  dVar10 = dVar11 + DAT_1804e7cb0;
  dVar13 = dVar15 * DAT_1804e5030;
  dVar9 = dVar13 + DAT_1804e7cb8;
  [TLS lazy-init: same as above]
  fVar7 = (float)FUN_1800e2760(&DAT_18057f738,dVar9,dVar10);
  fVar16 = DAT_1804e1290;
  fVar7 = (DAT_1804e1290 + fVar7) * DAT_1804e16e8 * DAT_1804e4538;
  fVar3 = DAT_1804e1290 - fVar6;
  auVar12 = vblendps_avx(ZEXT416((uint)(fVar5 * DAT_1804e4798 + DAT_1804e7cc0)),_DAT_1804e7cf0,0xe);
  auVar17._0_4_ = auVar12._0_4_ * fVar6 + (fVar5 * _DAT_1804e7cd0 + _DAT_1804e7ce0) * fVar3 + fVar7;
  auVar17._4_4_ = auVar12._4_4_ * fVar6 + (fVar5 * _UNK_1804e7cd4 + _UNK_1804e7ce4) * fVar3 + fVar7;
  auVar17._8_4_ = auVar12._8_4_ * fVar6 + (fVar5 * _UNK_1804e7cd8 + _UNK_1804e7ce8) * fVar3 + fVar7;
  auVar17._12_4_ =
       auVar12._12_4_ * fVar6 + (fVar5 * _UNK_1804e7cdc + _UNK_1804e7cec) * fVar3 + fVar7;
  fVar7 = fVar6 * DAT_1804e4538 + (fVar5 * DAT_1804e45ac + DAT_1804e453c) * fVar3 + fVar7;
  uVar1 = vmovlps_avx(auVar17);
  *param_1 = uVar1;
  *(float *)(param_1 + 1) = fVar7;
  if (DAT_1804e4624 < param_5) {
    [TLS lazy-init: same as above]
    fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar11);
    fVar5 = (fVar5 + DAT_1804e1290) * DAT_1804e4538;
    auVar12 = ZEXT416((uint)fVar5);
    dVar10 = dVar14 * DAT_1804e5090 + DAT_1804e5098;
    dVar9 = dVar15 * DAT_1804e5090 + DAT_1804e50a0;
    [TLS lazy-init: same as above]
    fVar5 = (float)FUN_1800e2760(&DAT_18057f738,dVar9,dVar10);
    fVar6 = (fVar16 + fVar5) * DAT_1804e4538;
    fVar16 = fVar16 - param_5;
    auVar8 = vmaxss_avx(ZEXT416((uint)fVar6),auVar12);
    fVar5 = auVar8._0_4_ + DAT_1804e50a8;
    auVar12 = vblendps_avx(ZEXT416((uint)((auVar12._0_4_ + DAT_1804e50a8) - fVar6)),_DAT_1804e7d00,
                           0xe);
    auVar8._0_4_ = param_5 * auVar12._0_4_ + auVar17._0_4_ * fVar16;
    auVar8._4_4_ = param_5 * auVar12._4_4_ + auVar17._4_4_ * fVar16;
    auVar8._8_4_ = param_5 * auVar12._8_4_ + auVar17._8_4_ * fVar16;
    auVar8._12_4_ = param_5 * auVar12._12_4_ + auVar17._12_4_ * fVar16;
    uVar1 = vmovlps_avx(auVar8);
    *param_1 = uVar1;
    *(float *)(param_1 + 1) = fVar7 * fVar16 + param_5 * fVar5;
  }
  return param_1;
}

 (GhidraScript)
INFO  DecompTargets.java>
