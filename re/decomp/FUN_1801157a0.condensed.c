=== FUN_1801157a0 @ 1801157a0  (size 715) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801157a0(float *param_1,int param_2,undefined8 *param_3,int param_4)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  if (param_4 - 7U < 5) {
    param_1[2] = *(float *)(param_3 + 1);
    *(undefined8 *)param_1 = *param_3;
    return;
  }
  if (param_4 == 0) {
    auVar9._4_4_ = param_2;
    auVar9._0_4_ = param_2;
    auVar9._8_4_ = param_2;
    auVar9._12_4_ = param_2;
    auVar9 = vpaddd_avx(auVar9,_DAT_1804e7b90);
    uVar4 = (param_2 + 0x20b3U >> 0x10 ^ param_2 + 0x20b3U ^ 0x3d) * 9;
    uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    *param_1 = (float)((uVar4 >> 0xf ^ uVar4) % 0x32 + 0x82);
    auVar7._4_4_ = DAT_1804e78a0;
    auVar7._0_4_ = DAT_1804e78a0;
    auVar7._8_4_ = DAT_1804e78a0;
    auVar7._12_4_ = DAT_1804e78a0;
    auVar8 = vpsrld_avx(auVar9,0x10);
    auVar8 = auVar9 ^ auVar7 ^ auVar8;
    auVar9 = vpslld_avx(auVar8,3);
    auVar9 = vpaddd_avx(auVar8,auVar9);
    auVar8 = vpsrld_avx(auVar9,4);
    auVar13._4_4_ = DAT_1804e78a4;
    auVar13._0_4_ = DAT_1804e78a4;
    auVar13._8_4_ = DAT_1804e78a4;
    auVar13._12_4_ = DAT_1804e78a4;
    auVar9 = vpmulld_avx(auVar8 ^ auVar9,auVar13);
    auVar7 = vpsrld_avx(auVar9,0xf);
    auVar7 = auVar7 ^ auVar9;
    auVar9 = vpshufd_avx(auVar7,0xf5);
    auVar8._4_4_ = DAT_1804e7930;
    auVar8._0_4_ = DAT_1804e7930;
    auVar8._8_4_ = DAT_1804e7930;
    auVar8._12_4_ = DAT_1804e7930;
    auVar9 = vpmuludq_avx(auVar9,auVar8);
    auVar8 = vpmuludq_avx(auVar7,auVar8);
    auVar8 = vpshufd_avx(auVar8,0xf5);
    auVar9 = vpblendd_avx2(auVar8,auVar9,10);
    auVar9 = vpsrld_avx(auVar9,4);
    auVar14._4_4_ = DAT_1804e7934;
    auVar14._0_4_ = DAT_1804e7934;
    auVar14._8_4_ = DAT_1804e7934;
    auVar14._12_4_ = DAT_1804e7934;
    auVar9 = vpmulld_avx(auVar9,auVar14);
    auVar9 = vpsubd_avx(auVar7,auVar9);
    auVar9 = vpaddd_avx(auVar9,_DAT_1804e7a00);
    auVar9 = vcvtdq2ps_avx(auVar9);
    uVar1 = vmovlps_avx(auVar9);
    *(undefined8 *)(param_1 + 1) = uVar1;
    return;
  }
  if (param_4 == 2) {
    fVar2 = *(float *)(param_3 + 1) * DAT_1804e16e8 + DAT_1804e14e4;
    auVar6._0_4_ = (float)*param_3 * DAT_1804e16e8 + DAT_1804e14e4;
    auVar6._4_4_ = (float)((ulonglong)*param_3 >> 0x20) * DAT_1804e16e8 + DAT_1804e14e4;
    auVar6._8_4_ = DAT_1804e16e8 * 0.0 + DAT_1804e14e4;
    auVar6._12_4_ = DAT_1804e16e8 * 0.0 + DAT_1804e14e4;
    uVar1 = vmovlps_avx(auVar6);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = fVar2;
    return;
  }
  auVar5._4_4_ = param_2;
  auVar5._0_4_ = param_2;
  auVar5._8_4_ = param_2;
  auVar5._12_4_ = param_2;
  auVar9 = vpaddd_avx(auVar5,_DAT_1804e7b90);
  auVar8 = vpsrld_avx(auVar9,0x10);
  auVar15._4_4_ = DAT_1804e78a0;
  auVar15._0_4_ = DAT_1804e78a0;
  auVar15._8_4_ = DAT_1804e78a0;
  auVar15._12_4_ = DAT_1804e78a0;
  auVar8 = auVar9 ^ auVar15 ^ auVar8;
  auVar9 = vpslld_avx(auVar8,3);
  auVar9 = vpaddd_avx(auVar8,auVar9);
  auVar8 = vpsrld_avx(auVar9,4);
  auVar10._4_4_ = DAT_1804e78a4;
  auVar10._0_4_ = DAT_1804e78a4;
  auVar10._8_4_ = DAT_1804e78a4;
  auVar10._12_4_ = DAT_1804e78a4;
  auVar9 = vpmulld_avx(auVar8 ^ auVar9,auVar10);
  auVar8 = vpsrld_avx(auVar9,0xf);
  auVar8 = auVar8 ^ auVar9;
  uVar4 = (param_2 + 0x20b3U >> 0x10 ^ param_2 + 0x20b3U ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar4 = uVar4 >> 0xf ^ uVar4;
  if (param_4 == 4) {
    auVar11._4_4_ = DAT_1804e79d0;
    auVar11._0_4_ = DAT_1804e79d0;
    auVar11._8_4_ = DAT_1804e79d0;
    auVar11._12_4_ = DAT_1804e79d0;
    auVar9 = vpshufd_avx(auVar8,0xf5);
    auVar9 = vpmuludq_avx(auVar9,auVar11);
    auVar7 = vpmuludq_avx(auVar8,auVar11);
    auVar7 = vpshufd_avx(auVar7,0xf5);
    auVar9 = vpblendd_avx2(auVar7,auVar9,10);
    auVar9 = vpsrld_avx(auVar9,3);
    auVar18._4_4_ = DAT_1804e79d4;
    auVar18._0_4_ = DAT_1804e79d4;
    auVar18._8_4_ = DAT_1804e79d4;
    auVar18._12_4_ = DAT_1804e79d4;
    auVar9 = vpmulld_avx(auVar9,auVar18);
    auVar9 = vpsubd_avx(auVar8,auVar9);
    auVar9 = vpaddd_avx(auVar9,_DAT_1804e79e0);
    iVar3 = (uVar4 / 10) * 10;
  }
  else {
    auVar9 = vpshufd_avx(auVar8,0xf5);
    auVar16._4_4_ = DAT_1804e7930;
    auVar16._0_4_ = DAT_1804e7930;
    auVar16._8_4_ = DAT_1804e7930;
    auVar16._12_4_ = DAT_1804e7930;
    auVar9 = vpmuludq_avx(auVar9,auVar16);
    auVar7 = vpmuludq_avx(auVar8,auVar16);
    auVar7 = vpshufd_avx(auVar7,0xf5);
    auVar9 = vpblendd_avx2(auVar7,auVar9,10);
    auVar9 = vpsrld_avx(auVar9,4);
    auVar17._4_4_ = DAT_1804e7934;
    auVar17._0_4_ = DAT_1804e7934;
    auVar17._8_4_ = DAT_1804e7934;
    auVar17._12_4_ = DAT_1804e7934;
    auVar9 = vpmulld_avx(auVar9,auVar17);
    auVar9 = vpsubd_avx(auVar8,auVar9);
    if (param_4 == 6) {
      auVar9 = vpaddd_avx(auVar9,_DAT_1804e79f0);
      iVar3 = uVar4 % 0x32 + 0x96;
      goto LAB_180115a43;
    }
    auVar9 = vpaddd_avx(auVar9,_DAT_1804e7a00);
    iVar3 = (uVar4 / 0x32) * 0x32;
  }
  iVar3 = (uVar4 - iVar3) + 0x82;
LAB_180115a43:
  auVar9 = vpmovzxdq_avx(auVar9);
  auVar12._8_8_ = DAT_1804e7a20;
  auVar12._0_8_ = DAT_1804e7a20;
  auVar9 = vpor_avx(auVar9,auVar12);
  auVar9 = vsubpd_avx(auVar9,auVar12);
  auVar9 = vcvtpd2ps_avx(auVar9);
  *param_1 = (float)iVar3;
  uVar1 = vmovlpd_avx(auVar9);
  *(undefined8 *)(param_1 + 1) = uVar1;
  return;
}

