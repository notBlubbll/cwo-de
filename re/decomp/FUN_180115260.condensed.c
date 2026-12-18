=== FUN_180115260 @ 180115260  (size 1340) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180115260(float *param_1,int param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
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
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  switch(param_4) {
  case 3:
    auVar6._4_4_ = param_2;
    auVar6._0_4_ = param_2;
    auVar6._8_4_ = param_2;
    auVar6._12_4_ = param_2;
    auVar13 = vpaddd_avx(auVar6,_DAT_1804e7b90);
    uVar3 = (param_2 + 0x20b3U >> 0x10 ^ param_2 + 0x20b3U ^ 0x3d) * 9;
    uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    auVar12 = vpsrld_avx(auVar13,0x10);
    *param_1 = (float)((uVar3 >> 0xf ^ uVar3) % 0x32 + 0x82) * DAT_1804e1fd0;
    auVar8._4_4_ = DAT_1804e78a0;
    auVar8._0_4_ = DAT_1804e78a0;
    auVar8._8_4_ = DAT_1804e78a0;
    auVar8._12_4_ = DAT_1804e78a0;
    auVar12 = auVar13 ^ auVar8 ^ auVar12;
    auVar13 = vpslld_avx(auVar12,3);
    auVar13 = vpaddd_avx(auVar12,auVar13);
    auVar12 = vpsrld_avx(auVar13,4);
    auVar9._4_4_ = DAT_1804e78a4;
    auVar9._0_4_ = DAT_1804e78a4;
    auVar9._8_4_ = DAT_1804e78a4;
    auVar9._12_4_ = DAT_1804e78a4;
    auVar13 = vpmulld_avx(auVar12 ^ auVar13,auVar9);
    auVar16 = vpsrld_avx(auVar13,0xf);
    auVar16 = auVar16 ^ auVar13;
    auVar10._4_4_ = DAT_1804e7930;
    auVar10._0_4_ = DAT_1804e7930;
    auVar10._8_4_ = DAT_1804e7930;
    auVar10._12_4_ = DAT_1804e7930;
    auVar13 = vpshufd_avx(auVar16,0xf5);
    auVar13 = vpmuludq_avx(auVar13,auVar10);
    auVar12 = vpmuludq_avx(auVar16,auVar10);
    auVar12 = vpshufd_avx(auVar12,0xf5);
    auVar13 = vpblendd_avx2(auVar12,auVar13,10);
    auVar13 = vpsrld_avx(auVar13,4);
    auVar14._4_4_ = DAT_1804e7934;
    auVar14._0_4_ = DAT_1804e7934;
    auVar14._8_4_ = DAT_1804e7934;
    auVar14._12_4_ = DAT_1804e7934;
    auVar13 = vpmulld_avx(auVar13,auVar14);
    auVar13 = vpsubd_avx(auVar16,auVar13);
    auVar13 = vpaddd_avx(auVar13,_DAT_1804e7a00);
    auVar13 = vcvtdq2ps_avx(auVar13);
    auVar7._0_4_ = auVar13._0_4_ * DAT_1804e1fd0;
    auVar7._4_4_ = auVar13._4_4_ * DAT_1804e1fd0;
    auVar7._8_4_ = auVar13._8_4_ * DAT_1804e1fd0;
    auVar7._12_4_ = auVar13._12_4_ * DAT_1804e1fd0;
    uVar1 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 1) = uVar1;
    return;
  case 4:
    uVar3 = (param_2 + 0x110eU >> 0x10 ^ param_2 + 0x110eU ^ 0x3d) * 9;
    uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    auVar11._4_4_ = param_2;
    auVar11._0_4_ = param_2;
    auVar11._8_4_ = param_2;
    auVar11._12_4_ = param_2;
    auVar13 = vpaddd_avx(auVar11,_DAT_1804e8230);
    auVar12 = vpsrld_avx(auVar13,0x10);
    auVar22._4_4_ = DAT_1804e78a0;
    auVar22._0_4_ = DAT_1804e78a0;
    auVar22._8_4_ = DAT_1804e78a0;
    auVar22._12_4_ = DAT_1804e78a0;
    auVar12 = auVar13 ^ auVar22 ^ auVar12;
    auVar13 = vpslld_avx(auVar12,3);
    auVar13 = vpaddd_avx(auVar12,auVar13);
    auVar12 = vpsrld_avx(auVar13,4);
    auVar15._4_4_ = DAT_1804e78a4;
    auVar15._0_4_ = DAT_1804e78a4;
    auVar15._8_4_ = DAT_1804e78a4;
    auVar15._12_4_ = DAT_1804e78a4;
    auVar13 = vpmulld_avx(auVar12 ^ auVar13,auVar15);
    auVar16 = vpsrld_avx(auVar13,0xf);
    auVar16 = auVar16 ^ auVar13;
    auVar17._4_4_ = DAT_1804e79d0;
    auVar17._0_4_ = DAT_1804e79d0;
    auVar17._8_4_ = DAT_1804e79d0;
    auVar17._12_4_ = DAT_1804e79d0;
    auVar13 = vpshufd_avx(auVar16,0xf5);
    auVar13 = vpmuludq_avx(auVar13,auVar17);
    auVar12 = vpmuludq_avx(auVar16,auVar17);
    auVar12 = vpshufd_avx(auVar12,0xf5);
    auVar13 = vpblendd_avx2(auVar12,auVar13,10);
    auVar13 = vpsrld_avx(auVar13,4);
    auVar23._4_4_ = DAT_1804e8228;
    auVar23._0_4_ = DAT_1804e8228;
    auVar23._8_4_ = DAT_1804e8228;
    auVar23._12_4_ = DAT_1804e8228;
    auVar13 = vpmulld_avx(auVar13,auVar23);
    auVar13 = vpsubd_avx(auVar16,auVar13);
    auVar18._4_4_ = DAT_1804e78b0;
    auVar18._0_4_ = DAT_1804e78b0;
    auVar18._8_4_ = DAT_1804e78b0;
    auVar18._12_4_ = DAT_1804e78b0;
    auVar13 = vpaddd_avx(auVar13,auVar18);
    auVar13 = vcvtdq2ps_avx(auVar13);
    uVar1 = vmovlps_avx(auVar13);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = (float)((uVar3 >> 0xf ^ uVar3) % 0x14 + 0x32);
    return;
  case 5:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    param_1[2] = *(float *)(param_3 + 1);
    *(undefined8 *)param_1 = *param_3;
    return;
  case 6:
    uVar3 = (param_2 + 0x110eU >> 0x10 ^ param_2 + 0x110eU ^ 0x3d) * 9;
    uVar5 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    uVar5 = uVar5 >> 0xf ^ uVar5;
    uVar3 = (param_2 + 0x291U >> 0x10 ^ param_2 + 0x291U ^ 0x3d) * 9;
    uVar2 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    uVar3 = (param_2 + 0x20b3U >> 0x10 ^ param_2 + 0x20b3U ^ 0x3d) * 9;
    uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    *param_1 = (float)((uVar3 >> 0xf ^ uVar3) % 0x32 + 200);
    param_1[1] = (float)((uVar2 >> 0xf ^ uVar2) % 100 + 100);
    param_1[2] = (float)(int)((uVar5 / 0x1e) * -0x1f + uVar5 / 0x1e + uVar5 + 0x32);
    return;
  }
  uVar3 = (param_2 + 0x1bfbU >> 0x10 ^ param_2 + 0x1bfbU ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar5 = (uVar3 >> 0xf ^ uVar3) % 3;
  uVar3 = (param_2 + 0x110eU >> 0x10 ^ param_2 + 0x110eU ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  auVar13._4_4_ = param_2;
  auVar13._0_4_ = param_2;
  auVar13._8_4_ = param_2;
  auVar13._12_4_ = param_2;
  auVar13 = vpaddd_avx(auVar13,_DAT_1804e8230);
  uVar3 = uVar3 >> 0xf ^ uVar3;
  auVar12 = vpsrld_avx(auVar13,0x10);
  auVar19._4_4_ = DAT_1804e78a0;
  auVar19._0_4_ = DAT_1804e78a0;
  auVar19._8_4_ = DAT_1804e78a0;
  auVar19._12_4_ = DAT_1804e78a0;
  auVar12 = auVar13 ^ auVar19 ^ auVar12;
  auVar13 = vpslld_avx(auVar12,3);
  auVar13 = vpaddd_avx(auVar12,auVar13);
  auVar12 = vpsrld_avx(auVar13,4);
  auVar16._4_4_ = DAT_1804e78a4;
  auVar16._0_4_ = DAT_1804e78a4;
  auVar16._8_4_ = DAT_1804e78a4;
  auVar16._12_4_ = DAT_1804e78a4;
  auVar13 = vpmulld_avx(auVar12 ^ auVar13,auVar16);
  auVar12 = vpsrld_avx(auVar13,0xf);
  auVar12 = auVar12 ^ auVar13;
  if (uVar5 == 1) {
    iVar4 = uVar3 % 100 + 0x96;
    auVar20._4_4_ = DAT_1804e79d0;
    auVar20._0_4_ = DAT_1804e79d0;
    auVar20._8_4_ = DAT_1804e79d0;
    auVar20._12_4_ = DAT_1804e79d0;
    auVar13 = vpshufd_avx(auVar12,0xf5);
    auVar13 = vpmuludq_avx(auVar13,auVar20);
    auVar16 = vpmuludq_avx(auVar12,auVar20);
    auVar16 = vpshufd_avx(auVar16,0xf5);
    auVar13 = vpblendd_avx2(auVar16,auVar13,10);
    auVar13 = vpsrld_avx(auVar13,4);
    auVar24._4_4_ = DAT_1804e8228;
    auVar24._0_4_ = DAT_1804e8228;
    auVar24._8_4_ = DAT_1804e8228;
    auVar24._12_4_ = DAT_1804e8228;
    auVar13 = vpmulld_avx(auVar13,auVar24);
    auVar13 = vpsubd_avx(auVar12,auVar13);
    auVar12._4_4_ = DAT_1804e7980;
    auVar12._0_4_ = DAT_1804e7980;
    auVar12._8_4_ = DAT_1804e7980;
    auVar12._12_4_ = DAT_1804e7980;
  }
  else {
    if (uVar5 == 2) {
      uVar5 = auVar12._4_4_;
      *param_1 = (float)(auVar12._0_4_ % 0x32 + 0x82);
      param_1[1] = (float)(int)(uVar5 + (uVar5 / 0x1e) * -0x1f + uVar5 / 0x1e + 100);
      param_1[2] = (float)(int)(uVar3 + (uVar3 / 0x1e) * -0x1f + uVar3 / 0x1e + 0x32);
      return;
    }
    iVar4 = uVar3 % 0x14 + 0x32;
    auVar21._4_4_ = DAT_1804e79d0;
    auVar21._0_4_ = DAT_1804e79d0;
    auVar21._8_4_ = DAT_1804e79d0;
    auVar21._12_4_ = DAT_1804e79d0;
    auVar13 = vpshufd_avx(auVar12,0xf5);
    auVar13 = vpmuludq_avx(auVar13,auVar21);
    auVar16 = vpmuludq_avx(auVar12,auVar21);
    auVar16 = vpshufd_avx(auVar16,0xf5);
    auVar13 = vpblendd_avx2(auVar16,auVar13,10);
    auVar13 = vpsrld_avx(auVar13,4);
    auVar25._4_4_ = DAT_1804e8228;
    auVar25._0_4_ = DAT_1804e8228;
    auVar25._8_4_ = DAT_1804e8228;
    auVar25._12_4_ = DAT_1804e8228;
    auVar13 = vpmulld_avx(auVar13,auVar25);
    auVar13 = vpsubd_avx(auVar12,auVar13);
    auVar12._4_4_ = DAT_1804e78b0;
    auVar12._0_4_ = DAT_1804e78b0;
    auVar12._8_4_ = DAT_1804e78b0;
    auVar12._12_4_ = DAT_1804e78b0;
  }
  auVar13 = vpaddd_avx(auVar13,auVar12);
  auVar13 = vcvtdq2ps_avx(auVar13);
  uVar1 = vmovlps_avx(auVar13);
  *(undefined8 *)param_1 = uVar1;
  param_1[2] = (float)iVar4;
  return;
}

