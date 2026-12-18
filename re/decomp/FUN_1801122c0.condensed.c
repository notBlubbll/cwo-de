// FUN_1801122c0 @ 1801122c0 size 7918
// decompiled 2026-12-02, cwo-v1143 project, literal address from cubeworld3-omega-base-terrain.md ("area")
// EXACT size match (7918B) to the already-verified, 529/529 live-DLL-tested FUN_180114f70
// (docs/TERRAIN_DECOMP.md section 3). Confirmed CONFIRMED TRUE DUPLICATE TWIN: every stage below is
// structurally/textually identical to FUN_180114f70 (same packing formula, same hash salts 0xaaee2e8/
// 0x6b5e9844/0x33acae61, same magic constants 0xb79db027/0xcc031ff1 as their two's-complement forms,
// same switch cases 0-3 -> classes 0xf/0x10/0x11/0x12, same water-class/land-%20/role-selector/feature-
// marker stage order) -- it simply calls its OWN noise-table instance (FUN_1800e2760, FUN_1801142e0)
// instead of FUN_180114f70's (FUN_1800e2850, FUN_180116f90). TLS lazy-init blocks (originally ~30 lines
// each, ~10 occurrences, memcpy'ing grad/perm tables from DAT_1804e6da0/DAT_1804e6ec0/_DAT_1804e72c0...
// into the shared per-"Instance A" TLS slot DAT_18057f738/DAT_18057fc58/DAT_18057fd58/DAT_18057ff58/
// DAT_180580158/DAT_180580178) are condensed to one-line markers below, matching this repo's existing
// convention (see FUN_1800e0a90.condensed.c etc.) -- no real logic altered.
 === (GhidraScript)
INFO  DecompTargets.java>
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1801122c0(uint param_1,uint param_2,ulonglong *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;

  dVar18 = (double)param_2;
  dVar17 = dVar18 * DAT_1804e8130;
  dVar16 = dVar17 + DAT_1804e8138;
  dVar19 = (double)param_1;
  dVar14 = dVar19 * DAT_1804e8130;
  dVar13 = dVar14 + DAT_1804e8140;
  [TLS lazy-init: memcpy &DAT_18057f738<-&DAT_1804e6da0 (grad 0x120B), &DAT_18057f858<-&DAT_1804e6ec0 (perm 0x400B), derives mod-12 table -- shared "Instance A" slot]
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar16 = dVar19 + (double)fVar9;
  uVar2 = 0;
  if ((0.0 < dVar16) && (uVar2 = 0xffffffff, dVar16 < DAT_1804e7bd0)) {
    uVar2 = (uint)(longlong)dVar16;
  }
  dVar16 = dVar17 + DAT_1804e8148;
  dVar13 = dVar14 + DAT_1804e8150;
  [TLS lazy-init: same as above]
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar16 = dVar18 + (double)fVar9;
  uVar8 = 0;
  if ((0.0 < dVar16) && (uVar8 = 0x3fffffff, dVar16 < DAT_1804e7bd0)) {
    uVar8 = (ulonglong)(longlong)dVar16 >> 2 & 0x3fffffff;
  }
  *param_3 = (ulonglong)(uVar2 & 0xfffffffc) | uVar8 << 0x22;
  dVar16 = dVar18 * DAT_1804e46d0 + DAT_1804e8158;
  dVar13 = dVar19 * DAT_1804e46d0 + DAT_1804e8160;
  [TLS lazy-init: same as above]
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  fVar9 = fVar9 + DAT_1804e16e8;
  dVar20 = dVar18 * DAT_1804e15c8;
  dVar16 = dVar20 + DAT_1804e8168;
  dVar21 = dVar19 * DAT_1804e15c8;
  dVar13 = dVar21 + DAT_1804e8170;
  [TLS lazy-init: same as above]
  fVar10 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  auVar11 = ZEXT416((uint)(fVar9 + fVar10 * DAT_1804e44f8));
  auVar12 = vcmpss_avx(auVar11,ZEXT416(DAT_1804e13c0),1);
  auVar11 = vminss_avx(ZEXT416(DAT_1804e1290),auVar11);
  auVar15._4_4_ = DAT_1804e13c0;
  auVar15._0_4_ = DAT_1804e13c0;
  auVar15._8_4_ = DAT_1804e13c0;
  auVar15._12_4_ = DAT_1804e13c0;
  auVar12 = vblendvps_avx(auVar11,auVar15,auVar12);
  fVar9 = auVar12._0_4_;
  auVar12 = vmaxss_avx(ZEXT416((uint)(fVar9 * fVar9 * fVar9 * DAT_1804e4768)),ZEXT416(DAT_1804e8178)
                      );
  *(float *)((longlong)param_3 + 0xc) = auVar12._0_4_ + DAT_1804e46e8;
  dVar16 = dVar17 + DAT_1804e8180;
  dVar13 = dVar14 + DAT_1804e8188;
  [TLS lazy-init: same as above]
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  *(float *)(param_3 + 2) = fVar9 * DAT_1804e4510 + DAT_1804e16e8;
  dVar17 = dVar17 + DAT_1804e8190;
  dVar14 = dVar14 + DAT_1804e8198;
  [TLS lazy-init: same as above]
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar14,dVar17);
  *(float *)((longlong)param_3 + 0x14) = fVar9 * DAT_1804e4510 + DAT_1804e16e8;
  if (*(float *)((longlong)param_3 + 0xc) < DAT_1804e81a0) {
    auVar12 = vminss_avx(ZEXT416(DAT_1804e4734),ZEXT416((uint)*(float *)((longlong)param_3 + 0xc)));
    *(int *)((longlong)param_3 + 0xc) = auVar12._0_4_;
    *(undefined1 *)(param_3 + 1) = 0xd;
    *param_3 = *param_3 + 1;
    uVar8 = FUN_1801142e0(param_1,param_2);
    if ((char)uVar8 == '\0') {
      return uVar8;
    }
    *param_3 = CONCAT44(param_2,param_1);
    *(undefined4 *)((longlong)param_3 + 0xc) = 0x440fc000;
    uVar2 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0xaaee2e8;
    uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
    uVar2 = (uVar2 >> 0x10 ^ uVar2) % 5;
    uVar8 = (ulonglong)uVar2;
    if (uVar2 < 4) {
      uVar5 = (longlong)&switchD_180112686::switchdataD_1804e84f0 +
              (longlong)(int)(&switchD_180112686::switchdataD_1804e84f0)[uVar8];
      switch(uVar8) {
      case 0:
        *(undefined1 *)(param_3 + 1) = 0xf;
        auVar11._4_4_ = DAT_1804e81a4;
        auVar11._0_4_ = DAT_1804e81a4;
        auVar11._8_4_ = DAT_1804e81a4;
        auVar11._12_4_ = DAT_1804e81a4;
        uVar8 = vmovlps_avx(auVar11);
        param_3[2] = uVar8;
        return uVar5;
      case 1:
        *(undefined1 *)(param_3 + 1) = 0x10;
        auVar12._4_4_ = DAT_1804e16e8;
        auVar12._0_4_ = DAT_1804e16e8;
        auVar12._8_4_ = DAT_1804e16e8;
        auVar12._12_4_ = DAT_1804e16e8;
        uVar8 = vmovlps_avx(auVar12);
        param_3[2] = uVar8;
        return uVar5;
      case 2:
        *(undefined1 *)(param_3 + 1) = 0x11;
        param_3[2] = DAT_1804e81e0;
        return uVar5;
      case 3:
        *(undefined1 *)(param_3 + 1) = 0x12;
        param_3[2] = DAT_1804e81d0;
        return uVar5;
      }
    }
    *(undefined1 *)(param_3 + 1) = 0x13;
    *(undefined4 *)((longlong)param_3 + 0x14) = 0x3f000000;
    *(undefined8 *)((longlong)param_3 + 0xc) = DAT_1804e81f0;
    return uVar8;
  }
  uVar2 = (uVar2 >> 2) * 0x165667b1 + (int)uVar8 * 0x27d4eb2f + 0x6b5e9844;
  uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
  uVar2 = (uVar2 >> 0x10 ^ uVar2) % 0x14;
  if (uVar2 == 1) {
    *(undefined1 *)(param_3 + 1) = 3;
    dVar16 = dVar20 + DAT_1804e8180;
    dVar13 = dVar21 + DAT_1804e8188;
    [TLS lazy-init: same as above]
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
    *(float *)(param_3 + 2) = fVar9 * DAT_1804e4608 + DAT_1804e81a4;
    dVar16 = dVar20 + DAT_1804e81a8;
    dVar13 = dVar21 + DAT_1804e81b0;
    [TLS lazy-init: same as above]
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
    fVar9 = fVar9 * DAT_1804e45e4 + DAT_1804e45e4;
LAB_1801128bc:
    *(float *)((longlong)param_3 + 0x14) = fVar9;
  }
  else if (uVar2 == 2) {
    *(undefined1 *)(param_3 + 1) = 4;
    dVar16 = dVar20 + DAT_1804e8180;
    dVar13 = dVar21 + DAT_1804e8188;
    [TLS lazy-init: same as above]
    fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
    *(float *)(param_3 + 2) = fVar9 * DAT_1804e4608 + DAT_1804e4608;
  }
  else {
    if (uVar2 == 3) {
      *(undefined1 *)(param_3 + 1) = 0xb;
      dVar16 = dVar20 + DAT_1804e8180;
      dVar13 = dVar21 + DAT_1804e8188;
      [TLS lazy-init: same as above]
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
      *(float *)(param_3 + 2) = fVar9 * DAT_1804e4608 + DAT_1804e81a4;
      dVar16 = dVar20 + DAT_1804e81a8;
      dVar13 = dVar21 + DAT_1804e81b0;
      [TLS lazy-init: same as above]
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
      fVar9 = fVar9 * DAT_1804e45e4 + DAT_1804e4510;
      goto LAB_1801128bc;
    }
    *(undefined1 *)(param_3 + 1) = 0;
  }
  dVar16 = dVar20 + DAT_1804e81b8;
  dVar13 = dVar21 + DAT_1804e81c0;
  [TLS lazy-init: same as above]
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar19 = dVar19 + (double)fVar9;
  iVar7 = -0x48624fd9;
  if ((0.0 < dVar19) && (iVar7 = 0x21474876, dVar19 < DAT_1804e7bd0)) {
    iVar7 = ((uint)((ulonglong)(longlong)dVar19 >> 1) & 0x7fffffff) * 0x165667b1 + -0x48624fd9;
  }
  dVar16 = dVar20 + DAT_1804e81c8;
  dVar13 = dVar21 + DAT_1804e7a30;
  [TLS lazy-init: same as above]
  fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
  dVar18 = dVar18 + (double)fVar9;
  iVar3 = -0x33fce00f;
  if ((0.0 < dVar18) && (iVar3 = 0x242e34c2, dVar18 < DAT_1804e7bd0)) {
    iVar3 = ((uint)((ulonglong)(longlong)dVar18 >> 1) & 0x7fffffff) * 0x27d4eb2f + -0x33fce00f;
  }
  uVar2 = ((uint)(iVar3 + iVar7) >> 0xd ^ iVar3 + iVar7) * 0x4bf19f61;
  uVar2 = (uVar2 >> 0x10 ^ uVar2) & 7;
  if (uVar2 < 2) {
    switch((char)param_3[1]) {
    case '\x03':
    case '\v':
      *(undefined1 *)(param_3 + 1) = 10;
      dVar16 = dVar20 + DAT_1804e8180;
      dVar13 = dVar21 + DAT_1804e8188;
      [TLS lazy-init: same as above]
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar13,dVar16);
      *(float *)(param_3 + 2) = fVar9 * DAT_1804e4608 + DAT_1804e44f4;
      dVar20 = dVar20 + DAT_1804e81a8;
      dVar21 = dVar21 + DAT_1804e81b0;
      [TLS lazy-init: same as above]
      fVar9 = (float)FUN_1800e2760(&DAT_18057f738,dVar21,dVar20);
      *(float *)((longlong)param_3 + 0x14) = fVar9 * DAT_1804e4608 + DAT_1804e44f4;
      break;
    case '\x04':
      *(undefined1 *)(param_3 + 1) = 5;
      break;
    default:
      *(undefined1 *)(param_3 + 1) = 2;
      break;
    case '\b':
      *(undefined1 *)(param_3 + 1) = 9;
    }
  }
  else {
    if (uVar2 != 2) goto LAB_180112b24;
    *(undefined1 *)(param_3 + 1) = 6;
    *(float *)((longlong)param_3 + 0xc) = *(float *)((longlong)param_3 + 0xc) + DAT_1804e453c;
  }
  *param_3 = *param_3 + 1;
LAB_180112b24:
  uVar2 = 10;
  if ((char)param_3[1] == '\x06') {
    uVar2 = 4;
  }
  uVar4 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x33acae61;
  uVar4 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
  uVar4 = uVar4 >> 0x10 ^ uVar4;
  if (uVar4 % uVar2 == 0) {
    *(undefined1 *)(param_3 + 1) = 0xe;
    *(float *)((longlong)param_3 + 0xc) = *(float *)((longlong)param_3 + 0xc) + DAT_1804e46e4;
    *param_3 = *param_3 + 1;
  }
  return (ulonglong)uVar4 / (ulonglong)uVar2;
}

 (GhidraScript)
INFO  DecompTargets.java>
