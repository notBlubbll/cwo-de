=== FUN_1800e5b40 @ 1800e5b40  (size 572) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800e5b40(undefined4 *param_1,uint *param_2)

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
  
  uVar2 = param_2[9];
  *param_1 = 0;
  if (uVar2 - 7 < 5) {
    param_1[3] = param_2[0xd];
    *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 0xb);
    param_1[4] = 0;
    *(undefined8 *)(param_1 + 5) = *(undefined8 *)(param_2 + 0xb);
    param_1[7] = param_2[0xd];
    param_1[8] = 5;
    param_1[9] = param_2[7];
    *(undefined1 *)(param_1 + 10) = 6;
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0x3a);
    return;
  }
  uVar3 = param_2[7];
  auVar7._4_4_ = uVar3;
  auVar7._0_4_ = uVar3;
  auVar7._8_4_ = uVar3;
  auVar7._12_4_ = uVar3;
  auVar7 = vpaddd_avx(auVar7,_DAT_1804e79c0);
  auVar6 = vpsrld_avx(auVar7,0x10);
  auVar10._4_4_ = DAT_1804e78a0;
  auVar10._0_4_ = DAT_1804e78a0;
  auVar10._8_4_ = DAT_1804e78a0;
  auVar10._12_4_ = DAT_1804e78a0;
  auVar6 = auVar7 ^ auVar10 ^ auVar6;
  auVar7 = vpslld_avx(auVar6,3);
  auVar7 = vpaddd_avx(auVar6,auVar7);
  auVar6 = vpsrld_avx(auVar7,4);
  auVar8._4_4_ = DAT_1804e78a4;
  auVar8._0_4_ = DAT_1804e78a4;
  auVar8._8_4_ = DAT_1804e78a4;
  auVar8._12_4_ = DAT_1804e78a4;
  auVar7 = vpmulld_avx(auVar6 ^ auVar7,auVar8);
  auVar6 = vpsrld_avx(auVar7,0xf);
  auVar6 = auVar6 ^ auVar7;
  uVar5 = (uVar3 + 0x2508 >> 0x10 ^ uVar3 + 0x2508 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = uVar5 >> 0xf ^ uVar5;
  if (uVar2 == 4) {
    auVar9._4_4_ = DAT_1804e79d0;
    auVar9._0_4_ = DAT_1804e79d0;
    auVar9._8_4_ = DAT_1804e79d0;
    auVar9._12_4_ = DAT_1804e79d0;
    auVar7 = vpshufd_avx(auVar6,0xf5);
    auVar7 = vpmuludq_avx(auVar7,auVar9);
    auVar8 = vpmuludq_avx(auVar6,auVar9);
    auVar8 = vpshufd_avx(auVar8,0xf5);
    auVar7 = vpblendd_avx2(auVar8,auVar7,10);
    auVar7 = vpsrld_avx(auVar7,3);
    auVar13._4_4_ = DAT_1804e79d4;
    auVar13._0_4_ = DAT_1804e79d4;
    auVar13._8_4_ = DAT_1804e79d4;
    auVar13._12_4_ = DAT_1804e79d4;
    auVar7 = vpmulld_avx(auVar7,auVar13);
    auVar7 = vpsubd_avx(auVar6,auVar7);
    auVar7 = vpaddd_avx(auVar7,_DAT_1804e79e0);
    iVar4 = (uVar5 / 10) * 10;
  }
  else {
    auVar7 = vpshufd_avx(auVar6,0xf5);
    auVar11._4_4_ = DAT_1804e7930;
    auVar11._0_4_ = DAT_1804e7930;
    auVar11._8_4_ = DAT_1804e7930;
    auVar11._12_4_ = DAT_1804e7930;
    auVar7 = vpmuludq_avx(auVar7,auVar11);
    auVar8 = vpmuludq_avx(auVar6,auVar11);
    auVar8 = vpshufd_avx(auVar8,0xf5);
    auVar7 = vpblendd_avx2(auVar8,auVar7,10);
    auVar7 = vpsrld_avx(auVar7,4);
    auVar12._4_4_ = DAT_1804e7934;
    auVar12._0_4_ = DAT_1804e7934;
    auVar12._8_4_ = DAT_1804e7934;
    auVar12._12_4_ = DAT_1804e7934;
    auVar7 = vpmulld_avx(auVar7,auVar12);
    auVar7 = vpsubd_avx(auVar6,auVar7);
    if (uVar2 == 6) {
      auVar7 = vpaddd_avx(auVar7,_DAT_1804e79f0);
      iVar4 = uVar5 % 0x32 + 0x96;
      goto LAB_1800e5d14;
    }
    auVar7 = vpaddd_avx(auVar7,_DAT_1804e7a00);
    iVar4 = (uVar5 / 0x32) * 0x32;
  }
  iVar4 = (uVar5 - iVar4) + 0x82;
LAB_1800e5d14:
  auVar7 = vpmovzxdq_avx(auVar7);
  auVar6._8_8_ = DAT_1804e7a20;
  auVar6._0_8_ = DAT_1804e7a20;
  auVar7 = vpor_avx(auVar7,auVar6);
  auVar7 = vsubpd_avx(auVar7,auVar6);
  auVar7 = vcvtpd2ps_avx(auVar7);
  param_1[1] = (float)iVar4;
  uVar1 = vmovlpd_avx(auVar7);
  *(undefined8 *)(param_1 + 2) = uVar1;
  param_1[4] = 0;
  param_1[5] = (float)iVar4;
  uVar1 = vmovlpd_avx(auVar7);
  *(undefined8 *)(param_1 + 6) = uVar1;
  param_1[8] = (param_2[1] >> 4) + (*param_2 >> 4) & 1 ^ 3;
  param_1[9] = uVar3 + 0x1e71;
  *(undefined1 *)(param_1 + 10) = 6;
  *(undefined8 *)(param_1 + 0xc) = 0;
  return;
}

