/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat2.txt
INFO  DecompCreate.java> === FUN_1800dfe80 @ 1800dfe80  (size 900) === (GhidraScript)  
ulonglong FUN_1800dfe80(int *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  ulonglong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar15 [12];
  undefined1 auVar14 [16];
  undefined1 in_ZMM3 [64];
  float fVar16;
  float fVar17;
  
  auVar15 = in_ZMM3._4_12_;
  iVar5 = FUN_1800dfe30();
  uVar10 = 0;
  if (0xfffffffc < iVar5 - 4U) {
    if (*param_1 - 0x13U < 4) {
      fVar16 = *(float *)(&DAT_1804fe490 + (ulonglong)(*param_1 - 0x13U) * 4);
      fVar17 = DAT_1804fb6e8 + (float)((uint)param_1[1] % 0x15) / DAT_1804fb340;
      fVar9 = DAT_1804fb6e8;
      cVar3 = FUN_1800e0210(param_1);
      if (cVar3 == '\x06') {
        fVar17 = fVar9 + fVar17;
      }
      iVar5 = param_1[1];
      uVar7 = param_1[2];
      uVar1 = param_1[3];
      iVar6 = FUN_1800dca90(param_1);
      uVar2 = DAT_1804fe7c4;
      if (iVar6 - 6U < 0x11) {
        uVar2 = *(uint *)(&DAT_1804fe4a0 + (ulonglong)(iVar6 - 6U) * 4);
      }
      uVar8 = (iVar5 + 0x353dceU >> 0x10 ^ iVar5 + 0x353dceU ^ 0x3d) * 9;
      uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
      auVar12._0_4_ = (float)uVar1;
      auVar12._4_12_ = auVar15;
      auVar13 = vblendps_avx(ZEXT816(0) << 0x40,auVar12,1);
      auVar14._4_4_ = DAT_1804fe5c0;
      auVar14._0_4_ = DAT_1804fe5c0;
      auVar14._8_4_ = DAT_1804fe5c0;
      auVar14._12_4_ = DAT_1804fe5c0;
      auVar11 = vinsertps_avx(auVar14,ZEXT416(uVar2),0x10);
      auVar13 = vdivps_avx(auVar13,auVar11);
      auVar11 = vmovshdup_avx(auVar13);
      fVar9 = (float)exp2f((auVar13._0_4_ +
                            (float)((uVar8 >> 0xf ^ uVar8) % 100000) * DAT_1804feff4 + DAT_1804feff8
                            + (float)uVar7 + auVar11._0_4_ + DAT_1804fb3c0) * DAT_1804fba90);
      uVar10 = (ulonglong)
               (uint)(fVar17 * fVar16 * fVar9 * DAT_1804fef64 * DAT_1804fe6b8 * DAT_1804fe5d4);
    }
    else {
      iVar5 = FUN_1800dca90(param_1);
      if ((0x10 < iVar5 - 6U) ||
         (fVar16 = DAT_1804fe6b8, (0x11e6fU >> (iVar5 - 6U & 0x1f) & 1) == 0)) {
        uVar7 = FUN_1800dfdd0(param_1);
        fVar16 = *(float *)(&DAT_1804fefe8 + (ulonglong)((uVar7 & 0xfffffffe) == 2) * 4);
      }
      fVar17 = (float)((uint)param_1[1] % 0x15) / DAT_1804fb340;
      if (*param_1 == 0x12) {
        fVar17 = fVar17 + DAT_1804fb6e8;
        fVar16 = DAT_1804feff0;
      }
      uVar4 = FUN_1800e0210(param_1);
      switch(uVar4) {
      case 2:
        fVar17 = fVar17 + DAT_1804fb6e8;
        break;
      case 4:
      case 0x13:
      case 0x14:
      case 0x15:
        fVar17 = fVar17 * DAT_1804fe514;
        break;
      case 6:
        fVar17 = fVar17 + DAT_1804fb290;
        break;
      case 0xb:
        fVar16 = fVar16 * DAT_1804fb6e8;
      }
      iVar5 = param_1[1];
      uVar7 = param_1[2];
      uVar1 = param_1[3];
      iVar6 = FUN_1800dca90(param_1);
      uVar2 = DAT_1804fe7c4;
      if (iVar6 - 6U < 0x11) {
        uVar2 = *(uint *)(&DAT_1804fe4a0 + (ulonglong)(iVar6 - 6U) * 4);
      }
      uVar8 = (iVar5 + 0x353dceU >> 0x10 ^ iVar5 + 0x353dceU ^ 0x3d) * 9;
      uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
      auVar13._0_4_ = (float)uVar1;
      auVar13._4_12_ = auVar15;
      auVar13 = vblendps_avx(ZEXT816(0) << 0x40,auVar13,1);
      auVar11._4_4_ = DAT_1804fe5c0;
      auVar11._0_4_ = DAT_1804fe5c0;
      auVar11._8_4_ = DAT_1804fe5c0;
      auVar11._12_4_ = DAT_1804fe5c0;
      auVar11 = vinsertps_avx(auVar11,ZEXT416(uVar2),0x10);
      auVar13 = vdivps_avx(auVar13,auVar11);
      auVar11 = vmovshdup_avx(auVar13);
      fVar9 = (float)exp2f((auVar13._0_4_ +
                            (float)((uVar8 >> 0xf ^ uVar8) % 100000) * DAT_1804feff4 + DAT_1804feff8
                            + (float)uVar7 + auVar11._0_4_ + DAT_1804fb3c0) * DAT_1804fba90);
      auVar11 = ZEXT416((uint)(fVar17 * fVar16 * fVar9 * DAT_1804fef64 * DAT_1804fbfc8));
      auVar13 = vcmpss_avx(auVar11,ZEXT416(DAT_1804fb6e0),1);
      auVar13 = vandnps_avx(auVar13,auVar11);
      uVar10 = auVar13._0_8_;
    }
  }
  return uVar10;
}

