=== FUN_18031afe0 @ 18031afe0  (size 1099) ===
// decompiled 2026-12-02, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java
// requested as part of cwo-tgen partial-resolution follow-up (loose end 5: earth/rock colour vs height)
// FINDING: genuinely new caller of FUN_1800e09a0 ("earth" colour candidate). Calls FUN_1800e0710
// (substrate selector) and, in the z>500 branch, calls FUN_1800e09a0 directly and then SCALES ALL
// THREE output floats (local_100/fStack_fc/local_f8) by a SINGLE shared tint factor fVar2 (itself a
// 2-value checkerboard pick based on (x or y)>>1 & 1), storing the result as a 3-float + 1-byte
// (class=5) record. Uniformly tinting 3 channels by one dither factor is colour-blend math, not
// something you would do to 3 independent height/noise scalars -- this directly backs the
// terrainEarthColor (RGB) framing over "per-tile heights". See
// cwo-tgen-partial-resolution-2026-12-02.md loose end 5.

void FUN_18031afe0(undefined8 *param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,
                  uint param_5,undefined8 param_6,undefined4 param_7)

{
  uint uVar1;
  float fVar2;
  undefined1 auVar4 [16];
  undefined1 auVar3 [16];
  undefined1 extraout_var [56];
  undefined1 auVar5 [64];
  undefined8 uVar6;
  double dVar7;
  undefined1 auVar8 [64];
  undefined4 uVar9;
  double dVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  float local_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined8 local_d8;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined1 local_c8 [16];
  undefined4 local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 extraout_var_00 [56];

  FUN_18031c470(param_2,local_c8,param_3,param_4,param_6);
  auVar8 = ZEXT464(local_b4);
  uVar9 = local_ac;
  uVar12 = local_b0;
  uVar11 = local_b8;
  FUN_1800e0710(&local_d8,param_3 & 0xffffffff,param_4 & 0xffffffff,param_5,local_b8,local_b4,
                local_b0,local_ac,0,param_7);
  if ((500 < param_5) &&
     (FUN_180117820(param_2,&local_100,param_3 & 0xffffffff,param_4 & 0xffffffff,param_6),
     fStack_fc <= DAT_1804e16e8)) {
    uVar16 = param_6;
    FUN_180117820(param_2,&local_100,param_3 & 0xffffffff,param_4 & 0xffffffff,param_6);
    uVar6 = auVar8._0_8_;
    if (local_f0 <= DAT_1804e16e8) {
      uVar16 = param_6;
      FUN_180117430(param_2,&local_100,param_3 & 0xffffffff,param_4 & 0xffffffff,param_6);
      uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar6 = auVar8._0_8_;
      if (DAT_1804e16e8 < fStack_fc) goto LAB_18031b1cc;
      FUN_180117430(param_2,&local_100,param_3 & 0xffffffff,param_4 & 0xffffffff,param_6);
      fVar2 = 0.0;
      if (DAT_1804e16e8 <= local_ec + 0.0 + local_e8 + local_e4 + local_e0 + local_dc) {
        uVar1 = (uint)param_3;
        if ((((uint)(param_4 >> 6) & 0x3ffffff) + ((uint)(param_3 >> 6) & 0x3ffffff) & 1) == 0) {
          uVar1 = (uint)param_4;
        }
        fVar2 = (float)(uVar1 >> 1 & 1) * DAT_1804e44f8 + DAT_1804e4e98;
        FUN_1800e09a0(&local_100,param_3 & 0xffffffff,param_4 & 0xffffffff,param_5,uVar11,
                      auVar8._0_4_,uVar12,uVar9,0);
        auVar3._0_4_ = fVar2 * local_100;
        auVar3._4_4_ = fVar2 * fStack_fc;
        auVar3._8_4_ = fVar2 * 0.0;
        auVar3._12_4_ = fVar2 * 0.0;
        uVar16 = vmovlps_avx(auVar3);
        *param_1 = uVar16;
        *(float *)(param_1 + 1) = fVar2 * local_f8;
        *(undefined1 *)((longlong)param_1 + 0xc) = 5;
        return;
      }
      FUN_180117430(param_2,&local_100,param_3 & 0xffffffff,param_4 & 0xffffffff,param_6);
      if (fVar2 < local_f4) {
        dVar7 = (double)(param_4 & 0xffffffff) * DAT_1804e5030;
        auVar3 = vminss_avx(ZEXT416((uint)(local_f4 + local_f4)),ZEXT416((uint)DAT_1804e1290));
        fVar14 = auVar3._0_4_;
        dVar10 = (double)(param_3 & 0xffffffff) * DAT_1804e5030;
        fVar13 = local_f4;
        fVar15 = DAT_1804e1290;
        fVar2 = (float)FUN_18031c2b0(dVar10 + DAT_18050b670,dVar7 + DAT_18050b668);
        fVar2 = fVar2 * DAT_1804e4634 + DAT_18050b678;
        auVar8._0_8_ = FUN_18031c2b0(dVar10 + DAT_18050b688,dVar7 + DAT_18050b680);
        auVar8._8_56_ = extraout_var;
        auVar3 = auVar8._0_16_;
        auVar5._0_8_ = FUN_18031c2b0(dVar10,dVar7);
        auVar5._8_56_ = extraout_var_00;
        fVar15 = fVar15 - fVar14;
        auVar3 = vinsertps_avx(auVar5._0_16_,auVar3,0x10);
        auVar4._0_4_ = fVar14 * (auVar3._0_4_ * DAT_1804e4634 + DAT_18050b678) +
                       fVar15 * (float)local_d8;
        auVar4._4_4_ = fVar14 * (auVar3._4_4_ * DAT_1804e4634 + DAT_18050b678) +
                       fVar15 * (float)((ulonglong)local_d8 >> 0x20);
        auVar4._8_4_ = fVar14 * (auVar3._8_4_ * DAT_1804e4634 + DAT_18050b678) + fVar15 * 0.0;
        auVar4._12_4_ = fVar14 * (auVar3._12_4_ * DAT_1804e4634 + DAT_18050b678) + fVar15 * 0.0;
        uVar16 = vmovlps_avx(auVar4);
        *param_1 = uVar16;
        *(float *)(param_1 + 1) = fVar14 * fVar2 + fVar15 * fStack_d0;
        FUN_180117430(param_2,&local_100,param_3 & 0xffffffff,param_4 & 0xffffffff,param_6);
        if (local_f8 + local_f4 <= DAT_1804e16e8) {
          *(undefined1 *)((longlong)param_1 + 0xc) = (undefined1)uStack_cc;
          return;
        }
        *(byte *)((longlong)param_1 + 0xc) = (DAT_1804e4510 < fVar13) << 2 | 0x11;
        return;
      }
    }
    else {
      uVar16 = CONCAT71((int7)((ulonglong)uVar16 >> 8),4);
      fVar2 = (float)FUN_18031cb90(param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,param_6,uVar16,
                                   1);
      uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
      if (DAT_1804e16e8 < fVar2) {
LAB_18031b1cc:
        FUN_180110110(&local_100,param_3 & 0xffffffff,param_4 & 0xffffffff,uVar6,
                      CONCAT44(uVar17,uVar9));
        *(float *)(param_1 + 1) = local_f8;
        *param_1 = CONCAT44(fStack_fc,local_100);
        *(undefined1 *)((longlong)param_1 + 0xc) = 3;
        return;
      }
    }
  }
  *param_1 = local_d8;
  param_1[1] = CONCAT44(uStack_cc,fStack_d0);
  return;
}
