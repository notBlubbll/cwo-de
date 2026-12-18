// FUN_1800e0710 @ 1800e0710 size 650
// decompiled 2026-12-02, cwo-v1143 project, literal address from cubeworld3-omega-base-terrain.md ("substrate selector")
 === (GhidraScript)
INFO  DecompTargets.java>

undefined8 *
FUN_1800e0710(undefined8 *param_1,undefined4 param_2,undefined4 param_3,ulonglong param_4,
             float param_5,uint param_6,uint param_7,undefined4 param_8,undefined4 param_9,
             float param_10)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 local_c8 [8];
  float local_c0;
  undefined1 local_b8 [8];
  float local_b0;

  auVar6 = vcmpps_avx(ZEXT416(param_7),ZEXT416((uint)DAT_1804e16e8),1);
  auVar2 = vcmpps_avx(ZEXT416(param_6),ZEXT416(DAT_1804e44f8),1);
  auVar6 = vandps_avx(auVar2,auVar6);
  bVar3 = auVar6[0] & DAT_1804e4580 < param_5;
  fVar7 = DAT_1804e4530;
  if (bVar3 == 0) {
    fVar7 = 0.0;
  }
  cVar4 = bVar3 * '\x04' + '\x05';
  if (param_10 <= fVar7) {
    FUN_1800e09a0(param_1,fVar7,auVar2._0_8_,param_4,param_5,param_6,param_7,param_8,param_9);
    *(char *)((longlong)param_1 + 0xc) = cVar4;
    return param_1;
  }
  if (bVar3 == 0) {
    fVar11 = DAT_1804e4608;
    if (param_10 < DAT_1804e4608) {
LAB_1800e0865:
      fVar12 = DAT_1804e4530;
      if (bVar3 == 0) {
        fVar12 = DAT_1804e4608;
      }
      fVar7 = (param_10 - fVar7) / fVar12;
      cVar5 = '\x06';
      if (fVar7 < DAT_1804e16e8) {
        cVar5 = cVar4;
      }
      FUN_1800e1ca0(local_b8,fVar12,fVar11,param_4,param_5,param_6,param_7,param_8);
      fVar11 = fVar7 * local_b0;
      fVar12 = DAT_1804e1290 - fVar7;
      fVar8 = fVar7 * local_b8._0_4_;
      fVar9 = fVar7 * local_b8._4_4_;
      fVar10 = fVar7 * 0.0;
      fVar7 = fVar7 * 0.0;
      FUN_1800e09a0(local_c8,param_2,param_3,param_4 & 0xffffffff,param_5,param_6,param_7,param_8,
                    param_9);
      auVar6._0_4_ = fVar8 + fVar12 * local_c8._0_4_;
      auVar6._4_4_ = fVar9 + fVar12 * local_c8._4_4_;
      auVar6._8_4_ = fVar10 + fVar12 * 0.0;
      auVar6._12_4_ = fVar7 + fVar12 * 0.0;
      uVar1 = vmovlps_avx(auVar6);
      *param_1 = uVar1;
      *(float *)(param_1 + 1) = fVar11 + fVar12 * local_c0;
      *(char *)((longlong)param_1 + 0xc) = cVar5;
      return param_1;
    }
  }
  else {
    fVar11 = DAT_1804e1340;
    if (param_10 < DAT_1804e1340) goto LAB_1800e0865;
  }
  FUN_1800e1ca0(param_1,fVar7,fVar11,param_4,param_5,param_6,param_7,param_8);
  *(undefined1 *)((longlong)param_1 + 0xc) = 6;
  return param_1;
}

 (GhidraScript)
INFO  DecompTargets.java>

// NOTE: calls BOTH FUN_1800e09a0 (the "earth" twin) and FUN_1800e1ca0 (the "rock" twin), blending
// between their 3-float outputs by a depth/threshold ratio derived from param_10 vs two computed
// thresholds (fVar7, fVar11/fVar12), and writes a resulting classification byte at param_1+0xc (values
// 5, 6, 9, or a passthrough of cVar4/cVar5) alongside the blended output -- the literal shape of a
// material/substrate dispatcher choosing earth vs rock (or a smooth blend of the two) by depth, backing
// cubeworld3's "substrate selector" framing. Genuinely new characterization (no prior decompile of this
// address existed in the corpus); does not itself call any noise function (no TLS-guard block). See
// cwo-tgen-terrain-feeder-rva-verification-2026-12-02.md.
