// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 02:15:40 CET 2026

// ===== FUN_1801437f0 @ 1801437f0 =====

void FUN_1801437f0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 local_30;
  float local_28;
  float local_24;
  undefined8 local_20;
  
  iVar1 = *(int *)(param_1 + 0x10);
  auVar13._0_4_ = iVar1 + 0x929;
  auVar13._4_4_ = iVar1 + 0x5831;
  auVar13._8_4_ = iVar1;
  auVar13._12_4_ = iVar1;
  auVar12 = vpsrld_avx(auVar13,0x10);
  uVar5 = (iVar1 + 0x18077U >> 0x10 ^ iVar1 + 0x18077U ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  local_24 = (float)((uVar5 >> 0xf ^ uVar5) % 0x19 + 0xe6);
  auVar8._8_4_ = 0x3d;
  auVar8._0_8_ = 0x3d0000003d;
  auVar8._12_4_ = 0x3d;
  auVar12 = auVar13 ^ auVar8 ^ auVar12;
  auVar13 = vpslld_avx(auVar12,3);
  auVar9._0_4_ = auVar12._0_4_ + auVar13._0_4_;
  auVar9._4_4_ = auVar12._4_4_ + auVar13._4_4_;
  auVar9._8_4_ = auVar12._8_4_ + auVar13._8_4_;
  auVar9._12_4_ = auVar12._12_4_ + auVar13._12_4_;
  auVar13 = vpsrld_avx(auVar9,4);
  auVar10._8_4_ = 0x27d4eb2d;
  auVar10._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar10._12_4_ = 0x27d4eb2d;
  auVar13 = vpmulld_avx(auVar13 ^ auVar9,auVar10);
  auVar12 = vpsrld_avx(auVar13,0xf);
  auVar12 = auVar12 ^ auVar13;
  auVar13 = vpshufd_avx(auVar12,0xf5);
  auVar14._8_4_ = 0xcccccccd;
  auVar14._0_8_ = 0xcccccccdcccccccd;
  auVar14._12_4_ = 0xcccccccd;
  auVar13 = vpmuludq_avx(auVar13,auVar14);
  auVar9 = vpmuludq_avx(auVar12,auVar14);
  auVar9 = vpshufd_avx(auVar9,0xf5);
  auVar13 = vpblendd_avx2(auVar9,auVar13,10);
  auVar13 = vpsrld_avx(auVar13,5);
  auVar15._8_4_ = 0x28;
  auVar15._0_8_ = 0x2800000028;
  auVar15._12_4_ = 0x28;
  auVar13 = vpmulld_avx(auVar13,auVar15);
  auVar13 = vpsubd_avx(auVar12,auVar13);
  uVar5 = (iVar1 + 0x18014U >> 0x10 ^ iVar1 + 0x18014U ^ 0x3d) * 9;
  uVar7 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (iVar1 + 0x82806U >> 0x10 ^ iVar1 + 0x82806U ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  iVar6 = (uVar7 >> 0xf ^ uVar7) % 100 + 0x14;
  local_28 = (float)((uVar5 >> 0xf ^ uVar5) % 0x14 + iVar6);
  auVar12._0_4_ = auVar13._0_4_ + 0x6e;
  auVar12._4_4_ = auVar13._4_4_ + 0x6e;
  auVar12._8_4_ = auVar13._8_4_ + 0x6e;
  auVar12._12_4_ = auVar13._12_4_ + 0x6e;
  auVar13 = vcvtdq2ps_avx(auVar12);
  auVar2._0_4_ = iVar1 + 0x120f2c2a;
  auVar2._4_4_ = iVar1 + 0x1eebe6e;
  auVar2._8_4_ = iVar1;
  auVar2._12_4_ = iVar1;
  local_20 = vmovlps_avx(auVar13);
  auVar13 = vpsrld_avx(auVar2,0x10);
  auVar13 = auVar2 ^ auVar8 ^ auVar13;
  auVar9 = vpslld_avx(auVar13,3);
  auVar3._0_4_ = auVar13._0_4_ + auVar9._0_4_;
  auVar3._4_4_ = auVar13._4_4_ + auVar9._4_4_;
  auVar3._8_4_ = auVar13._8_4_ + auVar9._8_4_;
  auVar3._12_4_ = auVar13._12_4_ + auVar9._12_4_;
  auVar13 = vpsrld_avx(auVar3,4);
  auVar13 = vpmulld_avx(auVar13 ^ auVar3,auVar10);
  auVar12 = vpsrld_avx(auVar13,0xf);
  auVar12 = auVar12 ^ auVar13;
  auVar13 = vpshufd_avx(auVar12,0xf5);
  auVar13 = vpmuludq_avx(auVar13,auVar14);
  auVar9 = vpmuludq_avx(auVar12,auVar14);
  auVar9 = vpshufd_avx(auVar9,0xf5);
  auVar13 = vpblendd_avx2(auVar9,auVar13,10);
  auVar13 = vpsrld_avx(auVar13,4);
  auVar11._8_4_ = 0x14;
  auVar11._0_8_ = 0x1400000014;
  auVar11._12_4_ = 0x14;
  auVar13 = vpmulld_avx(auVar13,auVar11);
  auVar13 = vpsubd_avx(auVar12,auVar13);
  auVar4._0_4_ = iVar6 + auVar13._0_4_;
  auVar4._4_4_ = iVar6 + auVar13._4_4_;
  auVar4._8_4_ = iVar6 + auVar13._8_4_;
  auVar4._12_4_ = iVar6 + auVar13._12_4_;
  auVar13 = vcvtdq2ps_avx(auVar4);
  local_30 = vmovlps_avx(auVar13);
  FUN_18044ab80(param_2,iVar1 + 0x13af,&local_30,&local_24);
  return;
}



// ===== FUN_180143530 @ 180143530 =====

void FUN_180143530(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 local_30;
  float local_28;
  float local_24;
  undefined8 local_20;
  
  iVar1 = *(int *)(param_1 + 0x10);
  auVar13._0_4_ = iVar1 + 0x929;
  auVar13._4_4_ = iVar1 + 0x5831;
  auVar13._8_4_ = iVar1;
  auVar13._12_4_ = iVar1;
  auVar12 = vpsrld_avx(auVar13,0x10);
  uVar5 = (iVar1 + 0x18077U >> 0x10 ^ iVar1 + 0x18077U ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  local_24 = (float)((uVar5 >> 0xf ^ uVar5) % 0x19 + 0xe6);
  auVar8._8_4_ = 0x3d;
  auVar8._0_8_ = 0x3d0000003d;
  auVar8._12_4_ = 0x3d;
  auVar12 = auVar13 ^ auVar8 ^ auVar12;
  auVar13 = vpslld_avx(auVar12,3);
  auVar9._0_4_ = auVar12._0_4_ + auVar13._0_4_;
  auVar9._4_4_ = auVar12._4_4_ + auVar13._4_4_;
  auVar9._8_4_ = auVar12._8_4_ + auVar13._8_4_;
  auVar9._12_4_ = auVar12._12_4_ + auVar13._12_4_;
  auVar13 = vpsrld_avx(auVar9,4);
  auVar10._8_4_ = 0x27d4eb2d;
  auVar10._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar10._12_4_ = 0x27d4eb2d;
  auVar13 = vpmulld_avx(auVar13 ^ auVar9,auVar10);
  auVar12 = vpsrld_avx(auVar13,0xf);
  auVar12 = auVar12 ^ auVar13;
  auVar14._8_4_ = 0xcccccccd;
  auVar14._0_8_ = 0xcccccccdcccccccd;
  auVar14._12_4_ = 0xcccccccd;
  auVar13 = vpshufd_avx(auVar12,0xf5);
  auVar13 = vpmuludq_avx(auVar13,auVar14);
  auVar9 = vpmuludq_avx(auVar12,auVar14);
  auVar9 = vpshufd_avx(auVar9,0xf5);
  auVar13 = vpblendd_avx2(auVar9,auVar13,10);
  auVar13 = vpsrld_avx(auVar13,5);
  auVar15._8_4_ = 0x28;
  auVar15._0_8_ = 0x2800000028;
  auVar15._12_4_ = 0x28;
  auVar13 = vpmulld_avx(auVar13,auVar15);
  auVar13 = vpsubd_avx(auVar12,auVar13);
  auVar12._0_4_ = auVar13._0_4_ + 0x6e;
  auVar12._4_4_ = auVar13._4_4_ + 0x6e;
  auVar12._8_4_ = auVar13._8_4_ + 0x6e;
  auVar12._12_4_ = auVar13._12_4_ + 0x6e;
  auVar13 = vcvtdq2ps_avx(auVar12);
  local_20 = vmovlps_avx(auVar13);
  uVar5 = (iVar1 + 0x18014U >> 0x10 ^ iVar1 + 0x18014U ^ 0x3d) * 9;
  uVar7 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (iVar1 + 0x82806U >> 0x10 ^ iVar1 + 0x82806U ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  iVar6 = (uVar7 >> 0xf ^ uVar7) % 100 + 0x14;
  local_28 = (float)((uVar5 >> 0xf ^ uVar5) % 0x14 + iVar6);
  auVar2._0_4_ = iVar1 + 0x120f2c2a;
  auVar2._4_4_ = iVar1 + 0x1eebe6e;
  auVar2._8_4_ = iVar1;
  auVar2._12_4_ = iVar1;
  auVar13 = vpsrld_avx(auVar2,0x10);
  auVar13 = auVar2 ^ auVar8 ^ auVar13;
  auVar9 = vpslld_avx(auVar13,3);
  auVar3._0_4_ = auVar13._0_4_ + auVar9._0_4_;
  auVar3._4_4_ = auVar13._4_4_ + auVar9._4_4_;
  auVar3._8_4_ = auVar13._8_4_ + auVar9._8_4_;
  auVar3._12_4_ = auVar13._12_4_ + auVar9._12_4_;
  auVar13 = vpsrld_avx(auVar3,4);
  auVar13 = vpmulld_avx(auVar13 ^ auVar3,auVar10);
  auVar12 = vpsrld_avx(auVar13,0xf);
  auVar12 = auVar12 ^ auVar13;
  auVar13 = vpshufd_avx(auVar12,0xf5);
  auVar13 = vpmuludq_avx(auVar13,auVar14);
  auVar9 = vpmuludq_avx(auVar12,auVar14);
  auVar9 = vpshufd_avx(auVar9,0xf5);
  auVar13 = vpblendd_avx2(auVar9,auVar13,10);
  auVar13 = vpsrld_avx(auVar13,4);
  auVar11._8_4_ = 0x14;
  auVar11._0_8_ = 0x1400000014;
  auVar11._12_4_ = 0x14;
  auVar13 = vpmulld_avx(auVar13,auVar11);
  auVar13 = vpsubd_avx(auVar12,auVar13);
  auVar4._0_4_ = iVar6 + auVar13._0_4_;
  auVar4._4_4_ = iVar6 + auVar13._4_4_;
  auVar4._8_4_ = iVar6 + auVar13._8_4_;
  auVar4._12_4_ = iVar6 + auVar13._12_4_;
  auVar13 = vcvtdq2ps_avx(auVar4);
  local_30 = vmovlps_avx(auVar13);
  FUN_180443f90(param_2,iVar1,&local_30,&local_24);
  return;
}



// ===== FUN_18013f350 @ 18013f350 =====

void FUN_18013f350(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_28;
  float local_20;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar3 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar3 = uVar3 >> 0xf ^ uVar3;
  uVar2 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_20 = ((float)((uVar2 >> 0xf ^ uVar2) % 999) / 1000.0) * 0.7 + 0.5;
  auVar7._8_4_ = 0x3d;
  auVar7._0_8_ = 0x3d0000003d;
  auVar7._12_4_ = 0x3d;
  auVar7 = ZEXT416(uVar1 >> 0x10 ^ uVar1) ^ auVar7;
  auVar5 = vpslld_avx(auVar7,3);
  auVar9._0_4_ = auVar7._0_4_ + auVar5._0_4_;
  auVar9._4_4_ = auVar7._4_4_ + auVar5._4_4_;
  auVar9._8_4_ = auVar7._8_4_ + auVar5._8_4_;
  auVar9._12_4_ = auVar7._12_4_ + auVar5._12_4_;
  auVar5 = vpsrld_avx(auVar9,4);
  auVar6._8_4_ = 0x27d4eb2d;
  auVar6._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar6._12_4_ = 0x27d4eb2d;
  auVar9 = vpmulld_avx(auVar5 ^ auVar9,auVar6);
  auVar7 = vpsrld_avx(auVar9,0xf);
  auVar7 = auVar7 ^ auVar9;
  auVar8._8_4_ = 0x51eb851f;
  auVar8._0_8_ = 0x51eb851f51eb851f;
  auVar8._12_4_ = 0x51eb851f;
  auVar9 = vpshufd_avx(auVar7,0xf5);
  auVar9 = vpmuludq_avx(auVar9,auVar8);
  auVar5 = vpmuludq_avx(auVar7,auVar8);
  auVar5 = vpshufd_avx(auVar5,0xf5);
  auVar9 = vpblendd_avx2(auVar5,auVar9,10);
  auVar9 = vpsrld_avx(auVar9,4);
  auVar10._8_4_ = 0x32;
  auVar10._0_8_ = 0x3200000032;
  auVar10._12_4_ = 0x32;
  auVar9 = vpmulld_avx(auVar9,auVar10);
  auVar9 = vpsubd_avx(auVar7,auVar9);
  auVar5._0_4_ = auVar9._0_4_ + 200;
  auVar5._4_4_ = auVar9._4_4_ + 0x96;
  auVar5._8_4_ = auVar9._8_4_;
  auVar5._12_4_ = auVar9._12_4_;
  auVar9 = vcvtdq2ps_avx(auVar5);
  auVar4._0_4_ = local_20 * auVar9._0_4_;
  auVar4._4_4_ = local_20 * auVar9._4_4_;
  auVar4._8_4_ = local_20 * auVar9._8_4_;
  auVar4._12_4_ = local_20 * auVar9._12_4_;
  local_28 = vmovlps_avx(auVar4);
  local_20 = local_20 * (float)(int)((uVar3 / 0x1e) * -0x1f + uVar3 / 0x1e + uVar3 + 0x96);
  FUN_1803b2860(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 8),&local_28,
                (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
  return;
}



// ===== FUN_180140dd0 @ 180140dd0 =====

void FUN_180140dd0(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar5 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar3 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar4 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  local_4 = ((float)((uVar5 >> 0xf ^ uVar5) % 999) / 1000.0) * 0.7 + 0.5;
  local_c = local_4 * (float)((uVar4 >> 0xf ^ uVar4) % 0x96 + 100);
  local_8 = local_4 * (float)((uVar3 >> 0xf ^ uVar3) % 100 + 0x96);
  local_4 = local_4 * (float)((uVar2 >> 0xf ^ uVar2) % 0xfa);
  FUN_1803f6560(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_c,
                (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
  return;
}



// ===== FUN_180141310 @ 180141310 =====

void FUN_180141310(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar5 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar3 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar4 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  local_4 = ((float)((uVar5 >> 0xf ^ uVar5) % 999) / 1000.0) * 0.7 + 0.5;
  local_c = local_4 * (float)((uVar4 >> 0xf ^ uVar4) % 0x96 + 100);
  local_8 = local_4 * (float)((uVar3 >> 0xf ^ uVar3) % 100 + 0x96);
  local_4 = local_4 * (float)((uVar2 >> 0xf ^ uVar2) % 0xfa);
  FUN_18040aa20(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_c,
                (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
  return;
}



// ===== FUN_180140870 @ 180140870 =====

void FUN_180140870(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_28;
  float local_20;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar3 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar3 = uVar3 >> 0xf ^ uVar3;
  uVar2 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_20 = ((float)((uVar2 >> 0xf ^ uVar2) % 999) / 1000.0) * 0.7 + 0.5;
  auVar7._8_4_ = 0x3d;
  auVar7._0_8_ = 0x3d0000003d;
  auVar7._12_4_ = 0x3d;
  auVar7 = ZEXT416(uVar1 >> 0x10 ^ uVar1) ^ auVar7;
  auVar5 = vpslld_avx(auVar7,3);
  auVar9._0_4_ = auVar7._0_4_ + auVar5._0_4_;
  auVar9._4_4_ = auVar7._4_4_ + auVar5._4_4_;
  auVar9._8_4_ = auVar7._8_4_ + auVar5._8_4_;
  auVar9._12_4_ = auVar7._12_4_ + auVar5._12_4_;
  auVar5 = vpsrld_avx(auVar9,4);
  auVar6._8_4_ = 0x27d4eb2d;
  auVar6._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar6._12_4_ = 0x27d4eb2d;
  auVar9 = vpmulld_avx(auVar5 ^ auVar9,auVar6);
  auVar7 = vpsrld_avx(auVar9,0xf);
  auVar7 = auVar7 ^ auVar9;
  auVar8._8_4_ = 0x88888889;
  auVar8._0_8_ = 0x8888888988888889;
  auVar8._12_4_ = 0x88888889;
  auVar9 = vpshufd_avx(auVar7,0xf5);
  auVar9 = vpmuludq_avx(auVar9,auVar8);
  auVar5 = vpmuludq_avx(auVar7,auVar8);
  auVar5 = vpshufd_avx(auVar5,0xf5);
  auVar9 = vpblendd_avx2(auVar5,auVar9,10);
  auVar9 = vpsrld_avx(auVar9,4);
  auVar10._8_4_ = 0x1e;
  auVar10._0_8_ = 0x1e0000001e;
  auVar10._12_4_ = 0x1e;
  auVar9 = vpmulld_avx(auVar9,auVar10);
  auVar9 = vpsubd_avx(auVar7,auVar9);
  auVar5._0_4_ = auVar9._0_4_ + 0xdc;
  auVar5._4_4_ = auVar9._4_4_ + 0xdc;
  auVar5._8_4_ = auVar9._8_4_ + 0xdc;
  auVar5._12_4_ = auVar9._12_4_ + 0xdc;
  auVar9 = vcvtdq2ps_avx(auVar5);
  auVar4._0_4_ = local_20 * auVar9._0_4_;
  auVar4._4_4_ = local_20 * auVar9._4_4_;
  auVar4._8_4_ = local_20 * auVar9._8_4_;
  auVar4._12_4_ = local_20 * auVar9._12_4_;
  local_28 = vmovlps_avx(auVar4);
  local_20 = local_20 *
             (float)(int)(uVar3 / 0x1e + uVar3 / 0x1e + (uVar3 / 0x1e) * -0x20 + uVar3 + 0xdc);
  FUN_1803b7e60(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_28,
                (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
  return;
}



// ===== FUN_180140310 @ 180140310 =====

void FUN_180140310(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_28;
  float local_20;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar3 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar3 = uVar3 >> 0xf ^ uVar3;
  uVar2 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_20 = ((float)((uVar2 >> 0xf ^ uVar2) % 999) / 1000.0) * 0.7 + 0.5;
  auVar7._8_4_ = 0x3d;
  auVar7._0_8_ = 0x3d0000003d;
  auVar7._12_4_ = 0x3d;
  auVar7 = ZEXT416(uVar1 >> 0x10 ^ uVar1) ^ auVar7;
  auVar5 = vpslld_avx(auVar7,3);
  auVar9._0_4_ = auVar7._0_4_ + auVar5._0_4_;
  auVar9._4_4_ = auVar7._4_4_ + auVar5._4_4_;
  auVar9._8_4_ = auVar7._8_4_ + auVar5._8_4_;
  auVar9._12_4_ = auVar7._12_4_ + auVar5._12_4_;
  auVar5 = vpsrld_avx(auVar9,4);
  auVar6._8_4_ = 0x27d4eb2d;
  auVar6._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar6._12_4_ = 0x27d4eb2d;
  auVar9 = vpmulld_avx(auVar5 ^ auVar9,auVar6);
  auVar7 = vpsrld_avx(auVar9,0xf);
  auVar7 = auVar7 ^ auVar9;
  auVar8._8_4_ = 0x51eb851f;
  auVar8._0_8_ = 0x51eb851f51eb851f;
  auVar8._12_4_ = 0x51eb851f;
  auVar9 = vpshufd_avx(auVar7,0xf5);
  auVar9 = vpmuludq_avx(auVar9,auVar8);
  auVar5 = vpmuludq_avx(auVar7,auVar8);
  auVar5 = vpshufd_avx(auVar5,0xf5);
  auVar9 = vpblendd_avx2(auVar5,auVar9,10);
  auVar9 = vpsrld_avx(auVar9,4);
  auVar10._8_4_ = 0x32;
  auVar10._0_8_ = 0x3200000032;
  auVar10._12_4_ = 0x32;
  auVar9 = vpmulld_avx(auVar9,auVar10);
  auVar9 = vpsubd_avx(auVar7,auVar9);
  auVar5._0_4_ = auVar9._0_4_ + 200;
  auVar5._4_4_ = auVar9._4_4_ + 0x96;
  auVar5._8_4_ = auVar9._8_4_;
  auVar5._12_4_ = auVar9._12_4_;
  auVar9 = vcvtdq2ps_avx(auVar5);
  auVar4._0_4_ = local_20 * auVar9._0_4_;
  auVar4._4_4_ = local_20 * auVar9._4_4_;
  auVar4._8_4_ = local_20 * auVar9._8_4_;
  auVar4._12_4_ = local_20 * auVar9._12_4_;
  local_28 = vmovlps_avx(auVar4);
  local_20 = local_20 * (float)(int)((uVar3 / 0x1e) * -0x1f + uVar3 / 0x1e + uVar3 + 0x96);
  FUN_1803ea5b0(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_28,
                (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
  return;
}



// ===== FUN_180141c80 @ 180141c80 =====

void FUN_180141c80(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  uVar3 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  local_8 = ((float)((uVar3 >> 0xf ^ uVar3) % 999) / 1000.0) * 0.5 + 0.75;
  auVar7._8_4_ = 0x3d;
  auVar7._0_8_ = 0x3d0000003d;
  auVar7._12_4_ = 0x3d;
  auVar7 = ZEXT416(uVar1 >> 0x10 ^ uVar1) ^ auVar7;
  auVar5 = vpslld_avx(auVar7,3);
  auVar9._0_4_ = auVar7._0_4_ + auVar5._0_4_;
  auVar9._4_4_ = auVar7._4_4_ + auVar5._4_4_;
  auVar9._8_4_ = auVar7._8_4_ + auVar5._8_4_;
  auVar9._12_4_ = auVar7._12_4_ + auVar5._12_4_;
  auVar5 = vpsrld_avx(auVar9,4);
  auVar6._8_4_ = 0x27d4eb2d;
  auVar6._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar6._12_4_ = 0x27d4eb2d;
  auVar9 = vpmulld_avx(auVar5 ^ auVar9,auVar6);
  auVar7 = vpsrld_avx(auVar9,0xf);
  auVar7 = auVar7 ^ auVar9;
  auVar8._8_4_ = 0x88888889;
  auVar8._0_8_ = 0x8888888988888889;
  auVar8._12_4_ = 0x88888889;
  auVar9 = vpshufd_avx(auVar7,0xf5);
  auVar9 = vpmuludq_avx(auVar9,auVar8);
  auVar5 = vpmuludq_avx(auVar7,auVar8);
  auVar5 = vpshufd_avx(auVar5,0xf5);
  auVar9 = vpblendd_avx2(auVar5,auVar9,10);
  auVar9 = vpsrld_avx(auVar9,4);
  auVar10._8_4_ = 0x1e;
  auVar10._0_8_ = 0x1e0000001e;
  auVar10._12_4_ = 0x1e;
  auVar9 = vpmulld_avx(auVar9,auVar10);
  auVar9 = vpsubd_avx(auVar7,auVar9);
  auVar5._0_4_ = auVar9._0_4_ + 0x78;
  auVar5._4_4_ = auVar9._4_4_ + 0x78;
  auVar5._8_4_ = auVar9._8_4_ + 0x78;
  auVar5._12_4_ = auVar9._12_4_ + 0x78;
  auVar9 = vcvtdq2ps_avx(auVar5);
  auVar4._0_4_ = local_8 * auVar9._0_4_;
  auVar4._4_4_ = local_8 * auVar9._4_4_;
  auVar4._8_4_ = local_8 * auVar9._8_4_;
  auVar4._12_4_ = local_8 * auVar9._12_4_;
  local_10 = vmovlps_avx(auVar4);
  local_8 = local_8 * (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 0x78);
  FUN_1804309d0(param_2,uVar1 + 0x3d7,&local_10,1);
  return;
}



// ===== FUN_180141a60 @ 180141a60 =====

void FUN_180141a60(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  uVar3 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  local_8 = ((float)((uVar3 >> 0xf ^ uVar3) % 999) / 1000.0) * 0.5 + 0.75;
  auVar7._8_4_ = 0x3d;
  auVar7._0_8_ = 0x3d0000003d;
  auVar7._12_4_ = 0x3d;
  auVar7 = ZEXT416(uVar1 >> 0x10 ^ uVar1) ^ auVar7;
  auVar5 = vpslld_avx(auVar7,3);
  auVar9._0_4_ = auVar7._0_4_ + auVar5._0_4_;
  auVar9._4_4_ = auVar7._4_4_ + auVar5._4_4_;
  auVar9._8_4_ = auVar7._8_4_ + auVar5._8_4_;
  auVar9._12_4_ = auVar7._12_4_ + auVar5._12_4_;
  auVar5 = vpsrld_avx(auVar9,4);
  auVar6._8_4_ = 0x27d4eb2d;
  auVar6._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar6._12_4_ = 0x27d4eb2d;
  auVar9 = vpmulld_avx(auVar5 ^ auVar9,auVar6);
  auVar7 = vpsrld_avx(auVar9,0xf);
  auVar7 = auVar7 ^ auVar9;
  auVar8._8_4_ = 0x88888889;
  auVar8._0_8_ = 0x8888888988888889;
  auVar8._12_4_ = 0x88888889;
  auVar9 = vpshufd_avx(auVar7,0xf5);
  auVar9 = vpmuludq_avx(auVar9,auVar8);
  auVar5 = vpmuludq_avx(auVar7,auVar8);
  auVar5 = vpshufd_avx(auVar5,0xf5);
  auVar9 = vpblendd_avx2(auVar5,auVar9,10);
  auVar9 = vpsrld_avx(auVar9,4);
  auVar10._8_4_ = 0x1e;
  auVar10._0_8_ = 0x1e0000001e;
  auVar10._12_4_ = 0x1e;
  auVar9 = vpmulld_avx(auVar9,auVar10);
  auVar9 = vpsubd_avx(auVar7,auVar9);
  auVar5._0_4_ = auVar9._0_4_ + 0x78;
  auVar5._4_4_ = auVar9._4_4_ + 0x78;
  auVar5._8_4_ = auVar9._8_4_ + 0x78;
  auVar5._12_4_ = auVar9._12_4_ + 0x78;
  auVar9 = vcvtdq2ps_avx(auVar5);
  auVar4._0_4_ = local_8 * auVar9._0_4_;
  auVar4._4_4_ = local_8 * auVar9._4_4_;
  auVar4._8_4_ = local_8 * auVar9._8_4_;
  auVar4._12_4_ = local_8 * auVar9._12_4_;
  local_10 = vmovlps_avx(auVar4);
  local_8 = local_8 * (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 0x78);
  FUN_1804309d0(param_2,uVar1 + 0x3d7,&local_10,0);
  return;
}



// ===== FUN_180141850 @ 180141850 =====

void FUN_180141850(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  uVar3 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  local_8 = ((float)((uVar3 >> 0xf ^ uVar3) % 999) / 1000.0) * 0.5 + 0.75;
  auVar7._8_4_ = 0x3d;
  auVar7._0_8_ = 0x3d0000003d;
  auVar7._12_4_ = 0x3d;
  auVar7 = ZEXT416(uVar1 >> 0x10 ^ uVar1) ^ auVar7;
  auVar5 = vpslld_avx(auVar7,3);
  auVar8._0_4_ = auVar7._0_4_ + auVar5._0_4_;
  auVar8._4_4_ = auVar7._4_4_ + auVar5._4_4_;
  auVar8._8_4_ = auVar7._8_4_ + auVar5._8_4_;
  auVar8._12_4_ = auVar7._12_4_ + auVar5._12_4_;
  auVar5 = vpsrld_avx(auVar8,4);
  auVar6._8_4_ = 0x27d4eb2d;
  auVar6._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar6._12_4_ = 0x27d4eb2d;
  auVar8 = vpmulld_avx(auVar5 ^ auVar8,auVar6);
  auVar7 = vpsrld_avx(auVar8,0xf);
  auVar7 = auVar7 ^ auVar8;
  auVar8 = vpshufd_avx(auVar7,0xf5);
  auVar9._8_4_ = 0x88888889;
  auVar9._0_8_ = 0x8888888988888889;
  auVar9._12_4_ = 0x88888889;
  auVar8 = vpmuludq_avx(auVar8,auVar9);
  auVar5 = vpmuludq_avx(auVar7,auVar9);
  auVar5 = vpshufd_avx(auVar5,0xf5);
  auVar8 = vpblendd_avx2(auVar5,auVar8,10);
  auVar10._8_4_ = 0x1e;
  auVar10._0_8_ = 0x1e0000001e;
  auVar10._12_4_ = 0x1e;
  auVar8 = vpsrld_avx(auVar8,4);
  auVar8 = vpmulld_avx(auVar8,auVar10);
  auVar8 = vpsubd_avx(auVar7,auVar8);
  auVar5._0_4_ = auVar8._0_4_ + 0x78;
  auVar5._4_4_ = auVar8._4_4_ + 0x78;
  auVar5._8_4_ = auVar8._8_4_ + 0x78;
  auVar5._12_4_ = auVar8._12_4_ + 0x78;
  auVar8 = vcvtdq2ps_avx(auVar5);
  auVar4._0_4_ = local_8 * auVar8._0_4_;
  auVar4._4_4_ = local_8 * auVar8._4_4_;
  auVar4._8_4_ = local_8 * auVar8._8_4_;
  auVar4._12_4_ = local_8 * auVar8._12_4_;
  local_10 = vmovlps_avx(auVar4);
  local_8 = local_8 * (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 0x78);
  FUN_18042ac30(param_2,uVar1,&local_10);
  return;
}



// ===== FUN_180140aa0 @ 180140aa0 =====

void FUN_180140aa0(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar3 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar3 = uVar3 >> 0xf ^ uVar3;
  uVar2 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_8 = ((float)((uVar2 >> 0xf ^ uVar2) % 999) / 1000.0) * 0.7 + 0.5;
  auVar7._8_4_ = 0x3d;
  auVar7._0_8_ = 0x3d0000003d;
  auVar7._12_4_ = 0x3d;
  auVar7 = ZEXT416(uVar1 >> 0x10 ^ uVar1) ^ auVar7;
  auVar5 = vpslld_avx(auVar7,3);
  auVar8._0_4_ = auVar7._0_4_ + auVar5._0_4_;
  auVar8._4_4_ = auVar7._4_4_ + auVar5._4_4_;
  auVar8._8_4_ = auVar7._8_4_ + auVar5._8_4_;
  auVar8._12_4_ = auVar7._12_4_ + auVar5._12_4_;
  auVar5 = vpsrld_avx(auVar8,4);
  auVar6._8_4_ = 0x27d4eb2d;
  auVar6._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar6._12_4_ = 0x27d4eb2d;
  auVar8 = vpmulld_avx(auVar5 ^ auVar8,auVar6);
  auVar7 = vpsrld_avx(auVar8,0xf);
  auVar7 = auVar7 ^ auVar8;
  auVar8 = vpshufd_avx(auVar7,0xf5);
  auVar9._8_4_ = 0x88888889;
  auVar9._0_8_ = 0x8888888988888889;
  auVar9._12_4_ = 0x88888889;
  auVar8 = vpmuludq_avx(auVar8,auVar9);
  auVar5 = vpmuludq_avx(auVar7,auVar9);
  auVar5 = vpshufd_avx(auVar5,0xf5);
  auVar8 = vpblendd_avx2(auVar5,auVar8,10);
  auVar10._8_4_ = 0x1e;
  auVar10._0_8_ = 0x1e0000001e;
  auVar10._12_4_ = 0x1e;
  auVar8 = vpsrld_avx(auVar8,4);
  auVar8 = vpmulld_avx(auVar8,auVar10);
  auVar8 = vpsubd_avx(auVar7,auVar8);
  auVar5._0_4_ = auVar8._0_4_ + 0xdc;
  auVar5._4_4_ = auVar8._4_4_ + 0xdc;
  auVar5._8_4_ = auVar8._8_4_ + 0xdc;
  auVar5._12_4_ = auVar8._12_4_ + 0xdc;
  auVar8 = vcvtdq2ps_avx(auVar5);
  auVar4._0_4_ = local_8 * auVar8._0_4_;
  auVar4._4_4_ = local_8 * auVar8._4_4_;
  auVar4._8_4_ = local_8 * auVar8._8_4_;
  auVar4._12_4_ = local_8 * auVar8._12_4_;
  local_10 = vmovlps_avx(auVar4);
  local_8 = local_8 * (float)(int)((uVar3 / 0x1e) * -0x1f + uVar3 / 0x1e + uVar3 + 0xdc);
  FUN_18043bb30(param_2,&local_10);
  return;
}



// ===== FUN_18013f580 @ 18013f580 =====

void FUN_18013f580(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar3 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar3 = uVar3 >> 0xf ^ uVar3;
  uVar2 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_8 = ((float)((uVar2 >> 0xf ^ uVar2) % 999) / 1000.0) * 0.7 + 0.5;
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1 >> 0x10 ^ uVar1) ^ auVar6;
  auVar5 = vpslld_avx(auVar6,3);
  auVar7._0_4_ = auVar6._0_4_ + auVar5._0_4_;
  auVar7._4_4_ = auVar6._4_4_ + auVar5._4_4_;
  auVar7._8_4_ = auVar6._8_4_ + auVar5._8_4_;
  auVar7._12_4_ = auVar6._12_4_ + auVar5._12_4_;
  auVar5 = vpsrld_avx(auVar7,4);
  auVar8._8_4_ = 0x27d4eb2d;
  auVar8._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar8._12_4_ = 0x27d4eb2d;
  auVar7 = vpmulld_avx(auVar5 ^ auVar7,auVar8);
  auVar6 = vpsrld_avx(auVar7,0xf);
  auVar6 = auVar6 ^ auVar7;
  auVar7 = vpshufd_avx(auVar6,0xf5);
  auVar9._8_4_ = 0x51eb851f;
  auVar9._0_8_ = 0x51eb851f51eb851f;
  auVar9._12_4_ = 0x51eb851f;
  auVar7 = vpmuludq_avx(auVar7,auVar9);
  auVar5 = vpmuludq_avx(auVar6,auVar9);
  auVar5 = vpshufd_avx(auVar5,0xf5);
  auVar7 = vpblendd_avx2(auVar5,auVar7,10);
  auVar7 = vpsrld_avx(auVar7,4);
  auVar10._8_4_ = 0x32;
  auVar10._0_8_ = 0x3200000032;
  auVar10._12_4_ = 0x32;
  auVar7 = vpmulld_avx(auVar7,auVar10);
  auVar7 = vpsubd_avx(auVar6,auVar7);
  auVar5._0_4_ = auVar7._0_4_ + 200;
  auVar5._4_4_ = auVar7._4_4_ + 0x96;
  auVar5._8_4_ = auVar7._8_4_;
  auVar5._12_4_ = auVar7._12_4_;
  auVar7 = vcvtdq2ps_avx(auVar5);
  auVar4._0_4_ = local_8 * auVar7._0_4_;
  auVar4._4_4_ = local_8 * auVar7._4_4_;
  auVar4._8_4_ = local_8 * auVar7._8_4_;
  auVar4._12_4_ = local_8 * auVar7._12_4_;
  local_10 = vmovlps_avx(auVar4);
  local_8 = local_8 * (float)(int)((uVar3 / 0x1e) * -0x1f + uVar3 / 0x1e + uVar3 + 0x96);
  FUN_18043bb30(param_2,&local_10);
  return;
}



// ===== FUN_180140540 @ 180140540 =====

void FUN_180140540(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar3 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar3 = uVar3 >> 0xf ^ uVar3;
  uVar2 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_8 = ((float)((uVar2 >> 0xf ^ uVar2) % 999) / 1000.0) * 0.7 + 0.5;
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1 >> 0x10 ^ uVar1) ^ auVar6;
  auVar5 = vpslld_avx(auVar6,3);
  auVar7._0_4_ = auVar6._0_4_ + auVar5._0_4_;
  auVar7._4_4_ = auVar6._4_4_ + auVar5._4_4_;
  auVar7._8_4_ = auVar6._8_4_ + auVar5._8_4_;
  auVar7._12_4_ = auVar6._12_4_ + auVar5._12_4_;
  auVar5 = vpsrld_avx(auVar7,4);
  auVar8._8_4_ = 0x27d4eb2d;
  auVar8._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar8._12_4_ = 0x27d4eb2d;
  auVar7 = vpmulld_avx(auVar5 ^ auVar7,auVar8);
  auVar6 = vpsrld_avx(auVar7,0xf);
  auVar6 = auVar6 ^ auVar7;
  auVar7 = vpshufd_avx(auVar6,0xf5);
  auVar9._8_4_ = 0x51eb851f;
  auVar9._0_8_ = 0x51eb851f51eb851f;
  auVar9._12_4_ = 0x51eb851f;
  auVar7 = vpmuludq_avx(auVar7,auVar9);
  auVar5 = vpmuludq_avx(auVar6,auVar9);
  auVar5 = vpshufd_avx(auVar5,0xf5);
  auVar7 = vpblendd_avx2(auVar5,auVar7,10);
  auVar7 = vpsrld_avx(auVar7,4);
  auVar10._8_4_ = 0x32;
  auVar10._0_8_ = 0x3200000032;
  auVar10._12_4_ = 0x32;
  auVar7 = vpmulld_avx(auVar7,auVar10);
  auVar7 = vpsubd_avx(auVar6,auVar7);
  auVar5._0_4_ = auVar7._0_4_ + 200;
  auVar5._4_4_ = auVar7._4_4_ + 0x96;
  auVar5._8_4_ = auVar7._8_4_;
  auVar5._12_4_ = auVar7._12_4_;
  auVar7 = vcvtdq2ps_avx(auVar5);
  auVar4._0_4_ = local_8 * auVar7._0_4_;
  auVar4._4_4_ = local_8 * auVar7._4_4_;
  auVar4._8_4_ = local_8 * auVar7._8_4_;
  auVar4._12_4_ = local_8 * auVar7._12_4_;
  local_10 = vmovlps_avx(auVar4);
  local_8 = local_8 * (float)(int)((uVar3 / 0x1e) * -0x1f + uVar3 / 0x1e + uVar3 + 0x96);
  FUN_18043bb30(param_2,&local_10);
  return;
}



// ===== FUN_180141000 @ 180141000 =====

void FUN_180141000(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar4 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar4 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar3 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar4 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar1 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar1 = (uVar1 >> 4 ^ uVar1) * 0x27d4eb2d;
  local_4 = ((float)((uVar1 >> 0xf ^ uVar1) % 999) / 1000.0) * 0.7 + 0.5;
  local_c = local_4 * (float)((uVar4 >> 0xf ^ uVar4) % 0x96 + 100);
  local_8 = local_4 * (float)((uVar3 >> 0xf ^ uVar3) % 100 + 0x96);
  local_4 = local_4 * (float)((uVar2 >> 0xf ^ uVar2) % 0xfa);
  FUN_18043bb30(param_2,&local_c);
  return;
}



// ===== FUN_180141540 @ 180141540 =====

void FUN_180141540(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar4 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar4 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar3 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar4 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar1 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar1 = (uVar1 >> 4 ^ uVar1) * 0x27d4eb2d;
  local_4 = ((float)((uVar1 >> 0xf ^ uVar1) % 999) / 1000.0) * 0.7 + 0.5;
  local_c = local_4 * (float)((uVar4 >> 0xf ^ uVar4) % 0x96 + 100);
  local_8 = local_4 * (float)((uVar3 >> 0xf ^ uVar3) % 100 + 0x96);
  local_4 = local_4 * (float)((uVar2 >> 0xf ^ uVar2) % 0xfa);
  FUN_18043bb30(param_2,&local_c);
  return;
}



// ===== FUN_18013f990 @ 18013f990 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18013f990(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 in_ZMM1 [64];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar2 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar3 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  auVar4._0_4_ = (float)((uVar3 >> 0xf ^ uVar3) % 200 + 10);
  auVar4._4_12_ = in_ZMM1._4_12_;
  uVar3 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  local_8 = ((float)((uVar3 >> 0xf ^ uVar3) % 999) / 1000.0) * 0.7 + 0.5;
  auVar4 = vblendps_avx(auVar4,_DAT_1804f16f0,0xe);
  auVar5._0_4_ = local_8 * auVar4._0_4_;
  auVar5._4_4_ = local_8 * auVar4._4_4_;
  auVar5._8_4_ = local_8 * auVar4._8_4_;
  auVar5._12_4_ = local_8 * auVar4._12_4_;
  local_10 = vmovlps_avx(auVar5);
  local_8 = local_8 * (float)((uVar2 >> 0xf ^ uVar2) % 200 + 10);
  FUN_1803c41c0(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_10,
                (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
  return;
}



// ===== FUN_18013fe50 @ 18013fe50 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18013fe50(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 in_ZMM1 [64];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar2 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar3 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  auVar4._0_4_ = (float)((uVar3 >> 0xf ^ uVar3) % 200 + 10);
  auVar4._4_12_ = in_ZMM1._4_12_;
  uVar3 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  local_8 = ((float)((uVar3 >> 0xf ^ uVar3) % 999) / 1000.0) * 0.7 + 0.5;
  auVar4 = vblendps_avx(auVar4,_DAT_1804f16f0,0xe);
  auVar5._0_4_ = local_8 * auVar4._0_4_;
  auVar5._4_4_ = local_8 * auVar4._4_4_;
  auVar5._8_4_ = local_8 * auVar4._8_4_;
  auVar5._12_4_ = local_8 * auVar4._12_4_;
  local_10 = vmovlps_avx(auVar5);
  local_8 = local_8 * (float)((uVar2 >> 0xf ^ uVar2) % 200 + 10);
  FUN_1803d6360(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_10,
                (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
  return;
}



// ===== FUN_180143ab0 @ 180143ab0 =====

void FUN_180143ab0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 local_10;
  float local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar5 = (iVar1 + 0x18014U >> 0x10 ^ iVar1 + 0x18014U ^ 0x3d) * 9;
  uVar4 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (iVar1 + 0x82806U >> 0x10 ^ iVar1 + 0x82806U ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  iVar3 = (uVar4 >> 0xf ^ uVar4) % 100 + 0x14;
  local_8 = (float)((uVar5 >> 0xf ^ uVar5) % 0x14 + iVar3);
  auVar7._0_4_ = iVar1 + 0x120f2c2a;
  auVar7._4_4_ = iVar1 + 0x1eebe6e;
  auVar7._8_4_ = iVar1;
  auVar7._12_4_ = iVar1;
  auVar6 = vpsrld_avx(auVar7,0x10);
  auVar9._8_4_ = 0x3d;
  auVar9._0_8_ = 0x3d0000003d;
  auVar9._12_4_ = 0x3d;
  auVar6 = auVar7 ^ auVar9 ^ auVar6;
  auVar7 = vpslld_avx(auVar6,3);
  auVar2._0_4_ = auVar6._0_4_ + auVar7._0_4_;
  auVar2._4_4_ = auVar6._4_4_ + auVar7._4_4_;
  auVar2._8_4_ = auVar6._8_4_ + auVar7._8_4_;
  auVar2._12_4_ = auVar6._12_4_ + auVar7._12_4_;
  auVar7 = vpsrld_avx(auVar2,4);
  auVar8._8_4_ = 0x27d4eb2d;
  auVar8._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar8._12_4_ = 0x27d4eb2d;
  auVar7 = vpmulld_avx(auVar7 ^ auVar2,auVar8);
  auVar6 = vpsrld_avx(auVar7,0xf);
  auVar6 = auVar6 ^ auVar7;
  auVar7 = vpshufd_avx(auVar6,0xf5);
  auVar10._8_4_ = 0xcccccccd;
  auVar10._0_8_ = 0xcccccccdcccccccd;
  auVar10._12_4_ = 0xcccccccd;
  auVar7 = vpmuludq_avx(auVar7,auVar10);
  auVar2 = vpmuludq_avx(auVar6,auVar10);
  auVar2 = vpshufd_avx(auVar2,0xf5);
  auVar7 = vpblendd_avx2(auVar2,auVar7,10);
  auVar7 = vpsrld_avx(auVar7,4);
  auVar11._8_4_ = 0x14;
  auVar11._0_8_ = 0x1400000014;
  auVar11._12_4_ = 0x14;
  auVar7 = vpmulld_avx(auVar7,auVar11);
  auVar7 = vpsubd_avx(auVar6,auVar7);
  auVar6._0_4_ = iVar3 + auVar7._0_4_;
  auVar6._4_4_ = iVar3 + auVar7._4_4_;
  auVar6._8_4_ = iVar3 + auVar7._8_4_;
  auVar6._12_4_ = iVar3 + auVar7._12_4_;
  auVar7 = vcvtdq2ps_avx(auVar6);
  local_10 = vmovlps_avx(auVar7);
  FUN_18044a230(param_2,iVar1 + 0xea,&local_10);
  return;
}



// ===== FUN_180143c90 @ 180143c90 =====

void FUN_180143c90(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 local_10;
  float local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar5 = (iVar1 + 0x18014U >> 0x10 ^ iVar1 + 0x18014U ^ 0x3d) * 9;
  uVar4 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (iVar1 + 0x82806U >> 0x10 ^ iVar1 + 0x82806U ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  iVar3 = (uVar4 >> 0xf ^ uVar4) % 100 + 0x14;
  local_8 = (float)((uVar5 >> 0xf ^ uVar5) % 0x14 + iVar3);
  auVar7._0_4_ = iVar1 + 0x120f2c2a;
  auVar7._4_4_ = iVar1 + 0x1eebe6e;
  auVar7._8_4_ = iVar1;
  auVar7._12_4_ = iVar1;
  auVar6 = vpsrld_avx(auVar7,0x10);
  auVar10._8_4_ = 0x3d;
  auVar10._0_8_ = 0x3d0000003d;
  auVar10._12_4_ = 0x3d;
  auVar6 = auVar7 ^ auVar10 ^ auVar6;
  auVar7 = vpslld_avx(auVar6,3);
  auVar2._0_4_ = auVar6._0_4_ + auVar7._0_4_;
  auVar2._4_4_ = auVar6._4_4_ + auVar7._4_4_;
  auVar2._8_4_ = auVar6._8_4_ + auVar7._8_4_;
  auVar2._12_4_ = auVar6._12_4_ + auVar7._12_4_;
  auVar7 = vpsrld_avx(auVar2,4);
  auVar8._8_4_ = 0x27d4eb2d;
  auVar8._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar8._12_4_ = 0x27d4eb2d;
  auVar7 = vpmulld_avx(auVar7 ^ auVar2,auVar8);
  auVar6 = vpsrld_avx(auVar7,0xf);
  auVar6 = auVar6 ^ auVar7;
  auVar9._8_4_ = 0xcccccccd;
  auVar9._0_8_ = 0xcccccccdcccccccd;
  auVar9._12_4_ = 0xcccccccd;
  auVar7 = vpshufd_avx(auVar6,0xf5);
  auVar7 = vpmuludq_avx(auVar7,auVar9);
  auVar2 = vpmuludq_avx(auVar6,auVar9);
  auVar2 = vpshufd_avx(auVar2,0xf5);
  auVar7 = vpblendd_avx2(auVar2,auVar7,10);
  auVar7 = vpsrld_avx(auVar7,4);
  auVar11._8_4_ = 0x14;
  auVar11._0_8_ = 0x1400000014;
  auVar11._12_4_ = 0x14;
  auVar7 = vpmulld_avx(auVar7,auVar11);
  auVar7 = vpsubd_avx(auVar6,auVar7);
  auVar6._0_4_ = iVar3 + auVar7._0_4_;
  auVar6._4_4_ = iVar3 + auVar7._4_4_;
  auVar6._8_4_ = iVar3 + auVar7._8_4_;
  auVar6._12_4_ = iVar3 + auVar7._12_4_;
  auVar7 = vcvtdq2ps_avx(auVar6);
  local_10 = vmovlps_avx(auVar7);
  FUN_18044b4f0(param_2,&local_10);
  return;
}



// ===== FUN_18013fb80 @ 18013fb80 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18013fb80(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 in_ZMM1 [64];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar2 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar3 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  auVar4._0_4_ = (float)((uVar3 >> 0xf ^ uVar3) % 200 + 10);
  auVar4._4_12_ = in_ZMM1._4_12_;
  uVar1 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar1 = (uVar1 >> 4 ^ uVar1) * 0x27d4eb2d;
  local_8 = ((float)((uVar1 >> 0xf ^ uVar1) % 999) / 1000.0) * 0.7 + 0.5;
  auVar4 = vblendps_avx(auVar4,_DAT_1804f16f0,0xe);
  auVar5._0_4_ = local_8 * auVar4._0_4_;
  auVar5._4_4_ = local_8 * auVar4._4_4_;
  auVar5._8_4_ = local_8 * auVar4._8_4_;
  auVar5._12_4_ = local_8 * auVar4._12_4_;
  local_10 = vmovlps_avx(auVar5);
  local_8 = local_8 * (float)((uVar2 >> 0xf ^ uVar2) % 200 + 10);
  FUN_18043bb30(param_2,&local_10);
  return;
}



// ===== FUN_180140040 @ 180140040 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180140040(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 in_ZMM1 [64];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar2 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar3 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  auVar4._0_4_ = (float)((uVar3 >> 0xf ^ uVar3) % 200 + 10);
  auVar4._4_12_ = in_ZMM1._4_12_;
  uVar1 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar1 = (uVar1 >> 4 ^ uVar1) * 0x27d4eb2d;
  local_8 = ((float)((uVar1 >> 0xf ^ uVar1) % 999) / 1000.0) * 0.7 + 0.5;
  auVar4 = vblendps_avx(auVar4,_DAT_1804f16f0,0xe);
  auVar5._0_4_ = local_8 * auVar4._0_4_;
  auVar5._4_4_ = local_8 * auVar4._4_4_;
  auVar5._8_4_ = local_8 * auVar4._8_4_;
  auVar5._12_4_ = local_8 * auVar4._12_4_;
  local_10 = vmovlps_avx(auVar5);
  local_8 = local_8 * (float)((uVar2 >> 0xf ^ uVar2) % 200 + 10);
  FUN_18043bb30(param_2,&local_10);
  return;
}



// ===== FUN_180144090 @ 180144090 =====

void FUN_180144090(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_4 = (float)((uVar2 >> 0xf ^ uVar2) % 10);
  uVar2 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  local_8 = (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 200);
  uVar2 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_c = (float)((uVar2 >> 0xf ^ uVar2) % 0x19 + 0xe6);
  FUN_18044b760(param_2,uVar1 + 0xea,&local_c);
  return;
}



// ===== FUN_180142470 @ 180142470 =====

void FUN_180142470(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  local_8 = (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 0x82);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1) ^ auVar3 ^ auVar6;
  auVar4 = vpslld_avx(auVar6,3);
  auVar3._0_4_ = auVar6._0_4_ + auVar4._0_4_;
  auVar3._4_4_ = auVar6._4_4_ + auVar4._4_4_;
  auVar3._8_4_ = auVar6._8_4_ + auVar4._8_4_;
  auVar3._12_4_ = auVar6._12_4_ + auVar4._12_4_;
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._8_4_ = 0x27d4eb2d;
  auVar5._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar5._12_4_ = 0x27d4eb2d;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar7._8_4_ = 0x88888889;
  auVar7._0_8_ = 0x8888888988888889;
  auVar7._12_4_ = 0x88888889;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,4);
  auVar8._8_4_ = 0x1e;
  auVar8._0_8_ = 0x1e0000001e;
  auVar8._12_4_ = 0x1e;
  auVar3 = vpmulld_avx(auVar3,auVar8);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar4._0_4_ = auVar3._0_4_ + 0xa0;
  auVar4._4_4_ = auVar3._4_4_ + 0x8c;
  auVar4._8_4_ = auVar3._8_4_;
  auVar4._12_4_ = auVar3._12_4_;
  auVar3 = vcvtdq2ps_avx(auVar4);
  local_10 = vmovlps_avx(auVar3);
  FUN_180439ef0(param_2,uVar1 + 0xea,&local_10);
  return;
}



// ===== FUN_180142600 @ 180142600 =====

void FUN_180142600(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  local_8 = (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 0x82);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1) ^ auVar3 ^ auVar6;
  auVar4 = vpslld_avx(auVar6,3);
  auVar3._0_4_ = auVar6._0_4_ + auVar4._0_4_;
  auVar3._4_4_ = auVar6._4_4_ + auVar4._4_4_;
  auVar3._8_4_ = auVar6._8_4_ + auVar4._8_4_;
  auVar3._12_4_ = auVar6._12_4_ + auVar4._12_4_;
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._8_4_ = 0x27d4eb2d;
  auVar5._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar5._12_4_ = 0x27d4eb2d;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar7._8_4_ = 0x88888889;
  auVar7._0_8_ = 0x8888888988888889;
  auVar7._12_4_ = 0x88888889;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,4);
  auVar8._8_4_ = 0x1e;
  auVar8._0_8_ = 0x1e0000001e;
  auVar8._12_4_ = 0x1e;
  auVar3 = vpmulld_avx(auVar3,auVar8);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar4._0_4_ = auVar3._0_4_ + 0xa0;
  auVar4._4_4_ = auVar3._4_4_ + 0x8c;
  auVar4._8_4_ = auVar3._8_4_;
  auVar4._12_4_ = auVar3._12_4_;
  auVar3 = vcvtdq2ps_avx(auVar4);
  local_10 = vmovlps_avx(auVar3);
  FUN_18043ad80(param_2,uVar1 + 0xc823,&local_10);
  return;
}



// ===== FUN_1801422e0 @ 1801422e0 =====

void FUN_1801422e0(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  local_8 = (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 0x82);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1) ^ auVar3 ^ auVar6;
  auVar4 = vpslld_avx(auVar6,3);
  auVar3._0_4_ = auVar6._0_4_ + auVar4._0_4_;
  auVar3._4_4_ = auVar6._4_4_ + auVar4._4_4_;
  auVar3._8_4_ = auVar6._8_4_ + auVar4._8_4_;
  auVar3._12_4_ = auVar6._12_4_ + auVar4._12_4_;
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._8_4_ = 0x27d4eb2d;
  auVar5._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar5._12_4_ = 0x27d4eb2d;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar7._8_4_ = 0x88888889;
  auVar7._0_8_ = 0x8888888988888889;
  auVar7._12_4_ = 0x88888889;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,4);
  auVar8._8_4_ = 0x1e;
  auVar8._0_8_ = 0x1e0000001e;
  auVar8._12_4_ = 0x1e;
  auVar3 = vpmulld_avx(auVar3,auVar8);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar4._0_4_ = auVar3._0_4_ + 0xa0;
  auVar4._4_4_ = auVar3._4_4_ + 0x8c;
  auVar4._8_4_ = auVar3._8_4_;
  auVar4._12_4_ = auVar3._12_4_;
  auVar3 = vcvtdq2ps_avx(auVar4);
  local_10 = vmovlps_avx(auVar3);
  FUN_180421c20(param_2,&local_10,1);
  return;
}



// ===== FUN_180142150 @ 180142150 =====

void FUN_180142150(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  local_8 = (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 0x82);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1) ^ auVar3 ^ auVar6;
  auVar4 = vpslld_avx(auVar6,3);
  auVar3._0_4_ = auVar6._0_4_ + auVar4._0_4_;
  auVar3._4_4_ = auVar6._4_4_ + auVar4._4_4_;
  auVar3._8_4_ = auVar6._8_4_ + auVar4._8_4_;
  auVar3._12_4_ = auVar6._12_4_ + auVar4._12_4_;
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._8_4_ = 0x27d4eb2d;
  auVar5._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar5._12_4_ = 0x27d4eb2d;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar7._8_4_ = 0x88888889;
  auVar7._0_8_ = 0x8888888988888889;
  auVar7._12_4_ = 0x88888889;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,4);
  auVar8._8_4_ = 0x1e;
  auVar8._0_8_ = 0x1e0000001e;
  auVar8._12_4_ = 0x1e;
  auVar3 = vpmulld_avx(auVar3,auVar8);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar4._0_4_ = auVar3._0_4_ + 0xa0;
  auVar4._4_4_ = auVar3._4_4_ + 0x8c;
  auVar4._8_4_ = auVar3._8_4_;
  auVar4._12_4_ = auVar3._12_4_;
  auVar3 = vcvtdq2ps_avx(auVar4);
  local_10 = vmovlps_avx(auVar3);
  FUN_180421c20(param_2,&local_10,0);
  return;
}



// ===== FUN_180141fc0 @ 180141fc0 =====

void FUN_180141fc0(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  local_8 = (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 0x82);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1) ^ auVar3 ^ auVar6;
  auVar4 = vpslld_avx(auVar6,3);
  auVar3._0_4_ = auVar6._0_4_ + auVar4._0_4_;
  auVar3._4_4_ = auVar6._4_4_ + auVar4._4_4_;
  auVar3._8_4_ = auVar6._8_4_ + auVar4._8_4_;
  auVar3._12_4_ = auVar6._12_4_ + auVar4._12_4_;
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._8_4_ = 0x27d4eb2d;
  auVar5._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar5._12_4_ = 0x27d4eb2d;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar7._8_4_ = 0x88888889;
  auVar7._0_8_ = 0x8888888988888889;
  auVar7._12_4_ = 0x88888889;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,4);
  auVar8._8_4_ = 0x1e;
  auVar8._0_8_ = 0x1e0000001e;
  auVar8._12_4_ = 0x1e;
  auVar3 = vpmulld_avx(auVar3,auVar8);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar4._0_4_ = auVar3._0_4_ + 0xa0;
  auVar4._4_4_ = auVar3._4_4_ + 0x8c;
  auVar4._8_4_ = auVar3._8_4_;
  auVar4._12_4_ = auVar3._12_4_;
  auVar3 = vcvtdq2ps_avx(auVar4);
  local_10 = vmovlps_avx(auVar3);
  FUN_1804327f0(param_2,uVar1,&local_10);
  return;
}



// ===== FUN_180143e70 @ 180143e70 =====

void FUN_180143e70(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_4 = (float)((uVar2 >> 0xf ^ uVar2) % 10);
  uVar2 = (uVar1 + 1 >> 0x10 ^ uVar1 + 1 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  local_8 = (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 200);
  uVar2 = (uVar1 >> 0x10 ^ uVar1 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_c = (float)((uVar2 >> 0xf ^ uVar2) % 0x19 + 0xe6);
  FUN_18044cca0(param_2,uVar1,&local_c);
  return;
}



// ===== FUN_180142c10 @ 180142c10 =====

void FUN_180142c10(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_8 = (float)((uVar2 >> 0xf ^ uVar2) % 0x32);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1) ^ auVar3 ^ auVar6;
  auVar4 = vpslld_avx(auVar6,3);
  auVar3._0_4_ = auVar6._0_4_ + auVar4._0_4_;
  auVar3._4_4_ = auVar6._4_4_ + auVar4._4_4_;
  auVar3._8_4_ = auVar6._8_4_ + auVar4._8_4_;
  auVar3._12_4_ = auVar6._12_4_ + auVar4._12_4_;
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._8_4_ = 0x27d4eb2d;
  auVar5._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar5._12_4_ = 0x27d4eb2d;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar7._8_4_ = 0xcccccccd;
  auVar7._0_8_ = 0xcccccccdcccccccd;
  auVar7._12_4_ = 0xcccccccd;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,5);
  auVar8._8_4_ = 0x28;
  auVar8._0_8_ = 0x2800000028;
  auVar8._12_4_ = 0x28;
  auVar3 = vpmulld_avx(auVar3,auVar8);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar4._0_4_ = auVar3._0_4_ + 0x82;
  auVar4._4_4_ = auVar3._4_4_ + 100;
  auVar4._8_4_ = auVar3._8_4_;
  auVar4._12_4_ = auVar3._12_4_;
  auVar3 = vcvtdq2ps_avx(auVar4);
  local_10 = vmovlps_avx(auVar3);
  FUN_180422b70(param_2,uVar1 + 0xea,&local_10);
  return;
}



// ===== FUN_180142d90 @ 180142d90 =====

void FUN_180142d90(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_8 = (float)((uVar2 >> 0xf ^ uVar2) % 0x32);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1) ^ auVar3 ^ auVar6;
  auVar4 = vpslld_avx(auVar6,3);
  auVar3._0_4_ = auVar6._0_4_ + auVar4._0_4_;
  auVar3._4_4_ = auVar6._4_4_ + auVar4._4_4_;
  auVar3._8_4_ = auVar6._8_4_ + auVar4._8_4_;
  auVar3._12_4_ = auVar6._12_4_ + auVar4._12_4_;
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._8_4_ = 0x27d4eb2d;
  auVar5._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar5._12_4_ = 0x27d4eb2d;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar7._8_4_ = 0xcccccccd;
  auVar7._0_8_ = 0xcccccccdcccccccd;
  auVar7._12_4_ = 0xcccccccd;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,5);
  auVar8._8_4_ = 0x28;
  auVar8._0_8_ = 0x2800000028;
  auVar8._12_4_ = 0x28;
  auVar3 = vpmulld_avx(auVar3,auVar8);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar4._0_4_ = auVar3._0_4_ + 0x82;
  auVar4._4_4_ = auVar3._4_4_ + 100;
  auVar4._8_4_ = auVar3._8_4_;
  auVar4._12_4_ = auVar3._12_4_;
  auVar3 = vcvtdq2ps_avx(auVar4);
  local_10 = vmovlps_avx(auVar3);
  FUN_180429e80(param_2,uVar1 + 0xc823,&local_10);
  return;
}



// ===== FUN_180142a90 @ 180142a90 =====

void FUN_180142a90(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_8 = (float)((uVar2 >> 0xf ^ uVar2) % 0x32);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1) ^ auVar3 ^ auVar6;
  auVar4 = vpslld_avx(auVar6,3);
  auVar3._0_4_ = auVar6._0_4_ + auVar4._0_4_;
  auVar3._4_4_ = auVar6._4_4_ + auVar4._4_4_;
  auVar3._8_4_ = auVar6._8_4_ + auVar4._8_4_;
  auVar3._12_4_ = auVar6._12_4_ + auVar4._12_4_;
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._8_4_ = 0x27d4eb2d;
  auVar5._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar5._12_4_ = 0x27d4eb2d;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar7._8_4_ = 0xcccccccd;
  auVar7._0_8_ = 0xcccccccdcccccccd;
  auVar7._12_4_ = 0xcccccccd;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,5);
  auVar8._8_4_ = 0x28;
  auVar8._0_8_ = 0x2800000028;
  auVar8._12_4_ = 0x28;
  auVar3 = vpmulld_avx(auVar3,auVar8);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar4._0_4_ = auVar3._0_4_ + 0x82;
  auVar4._4_4_ = auVar3._4_4_ + 100;
  auVar4._8_4_ = auVar3._8_4_;
  auVar4._12_4_ = auVar3._12_4_;
  auVar3 = vcvtdq2ps_avx(auVar4);
  local_10 = vmovlps_avx(auVar3);
  FUN_180421c20(param_2,&local_10,1);
  return;
}



// ===== FUN_180142910 @ 180142910 =====

void FUN_180142910(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_8 = (float)((uVar2 >> 0xf ^ uVar2) % 0x32);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1) ^ auVar3 ^ auVar6;
  auVar4 = vpslld_avx(auVar6,3);
  auVar3._0_4_ = auVar6._0_4_ + auVar4._0_4_;
  auVar3._4_4_ = auVar6._4_4_ + auVar4._4_4_;
  auVar3._8_4_ = auVar6._8_4_ + auVar4._8_4_;
  auVar3._12_4_ = auVar6._12_4_ + auVar4._12_4_;
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._8_4_ = 0x27d4eb2d;
  auVar5._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar5._12_4_ = 0x27d4eb2d;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar7._8_4_ = 0xcccccccd;
  auVar7._0_8_ = 0xcccccccdcccccccd;
  auVar7._12_4_ = 0xcccccccd;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,5);
  auVar8._8_4_ = 0x28;
  auVar8._0_8_ = 0x2800000028;
  auVar8._12_4_ = 0x28;
  auVar3 = vpmulld_avx(auVar3,auVar8);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar4._0_4_ = auVar3._0_4_ + 0x82;
  auVar4._4_4_ = auVar3._4_4_ + 100;
  auVar4._8_4_ = auVar3._8_4_;
  auVar4._12_4_ = auVar3._12_4_;
  auVar3 = vcvtdq2ps_avx(auVar4);
  local_10 = vmovlps_avx(auVar3);
  FUN_180421c20(param_2,&local_10,0);
  return;
}



// ===== FUN_180142790 @ 180142790 =====

void FUN_180142790(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_8 = (float)((uVar2 >> 0xf ^ uVar2) % 0x32);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1) ^ auVar3 ^ auVar6;
  auVar4 = vpslld_avx(auVar6,3);
  auVar3._0_4_ = auVar6._0_4_ + auVar4._0_4_;
  auVar3._4_4_ = auVar6._4_4_ + auVar4._4_4_;
  auVar3._8_4_ = auVar6._8_4_ + auVar4._8_4_;
  auVar3._12_4_ = auVar6._12_4_ + auVar4._12_4_;
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._8_4_ = 0x27d4eb2d;
  auVar5._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar5._12_4_ = 0x27d4eb2d;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar7._8_4_ = 0xcccccccd;
  auVar7._0_8_ = 0xcccccccdcccccccd;
  auVar7._12_4_ = 0xcccccccd;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,5);
  auVar8._8_4_ = 0x28;
  auVar8._0_8_ = 0x2800000028;
  auVar8._12_4_ = 0x28;
  auVar3 = vpmulld_avx(auVar3,auVar8);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar4._0_4_ = auVar3._0_4_ + 0x82;
  auVar4._4_4_ = auVar3._4_4_ + 100;
  auVar4._8_4_ = auVar3._8_4_;
  auVar4._12_4_ = auVar3._12_4_;
  auVar3 = vcvtdq2ps_avx(auVar4);
  local_10 = vmovlps_avx(auVar3);
  FUN_180416850(param_2,uVar1,&local_10);
  return;
}



// ===== FUN_180142f10 @ 180142f10 =====

void FUN_180142f10(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_8 = (float)((uVar2 >> 0xf ^ uVar2) % 0x32);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar6._8_4_ = 0x3d;
  auVar6._0_8_ = 0x3d0000003d;
  auVar6._12_4_ = 0x3d;
  auVar6 = ZEXT416(uVar1) ^ auVar3 ^ auVar6;
  auVar4 = vpslld_avx(auVar6,3);
  auVar3._0_4_ = auVar6._0_4_ + auVar4._0_4_;
  auVar3._4_4_ = auVar6._4_4_ + auVar4._4_4_;
  auVar3._8_4_ = auVar6._8_4_ + auVar4._8_4_;
  auVar3._12_4_ = auVar6._12_4_ + auVar4._12_4_;
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._8_4_ = 0x27d4eb2d;
  auVar5._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar5._12_4_ = 0x27d4eb2d;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar7._8_4_ = 0xcccccccd;
  auVar7._0_8_ = 0xcccccccdcccccccd;
  auVar7._12_4_ = 0xcccccccd;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,5);
  auVar8._8_4_ = 0x28;
  auVar8._0_8_ = 0x2800000028;
  auVar8._12_4_ = 0x28;
  auVar3 = vpmulld_avx(auVar3,auVar8);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar4._0_4_ = auVar3._0_4_ + 0x82;
  auVar4._4_4_ = auVar3._4_4_ + 100;
  auVar4._8_4_ = auVar3._8_4_;
  auVar4._12_4_ = auVar3._12_4_;
  auVar3 = vcvtdq2ps_avx(auVar4);
  local_10 = vmovlps_avx(auVar3);
  FUN_180422ab0(param_2,&local_10);
  return;
}



// ===== FUN_1801443f0 @ 1801443f0 =====

void FUN_1801443f0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar2 [64];
  undefined1 auVar3 [64];
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  iVar1 = rand();
  auVar2._8_56_ = extraout_var;
  auVar2._0_8_ = extraout_XMM0_Qa;
  auVar2 = ZEXT1664(CONCAT124(auVar2._4_12_,(float)(iVar1 % 0x32 + 0x32)));
  iVar1 = rand();
  auVar3._8_56_ = extraout_var_00;
  auVar3._0_8_ = extraout_XMM0_Qa_00;
  auVar3 = ZEXT1664(CONCAT124(auVar3._4_12_,(float)(iVar1 % 0x32 + 0x50)));
  iVar1 = rand();
  local_44 = (float)(iVar1 % 0x37 + 200);
  local_40 = auVar3._0_4_;
  local_3c = auVar2._0_4_;
  FUN_18043f4a0(param_2,*(int *)(param_1 + 0x10) + 0x26d2,&local_44);
  return;
}



// ===== FUN_180144530 @ 180144530 =====

void FUN_180144530(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar2 [64];
  undefined1 auVar3 [64];
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  iVar1 = rand();
  auVar2._8_56_ = extraout_var;
  auVar2._0_8_ = extraout_XMM0_Qa;
  auVar2 = ZEXT1664(CONCAT124(auVar2._4_12_,(float)(iVar1 % 0x32 + 0x32)));
  iVar1 = rand();
  auVar3._8_56_ = extraout_var_00;
  auVar3._0_8_ = extraout_XMM0_Qa_00;
  auVar3 = ZEXT1664(CONCAT124(auVar3._4_12_,(float)(iVar1 % 0x32 + 0x50)));
  iVar1 = rand();
  local_44 = (float)(iVar1 % 0x37 + 200);
  local_40 = auVar3._0_4_;
  local_3c = auVar2._0_4_;
  FUN_18043f4a0(param_2,*(int *)(param_1 + 0x10) + 0x2be3,&local_44);
  return;
}



// ===== FUN_180144670 @ 180144670 =====

void FUN_180144670(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar2 [64];
  undefined1 auVar3 [64];
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  iVar1 = rand();
  auVar2._8_56_ = extraout_var;
  auVar2._0_8_ = extraout_XMM0_Qa;
  auVar2 = ZEXT1664(CONCAT124(auVar2._4_12_,(float)(iVar1 % 0x32 + 0x32)));
  iVar1 = rand();
  auVar3._8_56_ = extraout_var_00;
  auVar3._0_8_ = extraout_XMM0_Qa_00;
  auVar3 = ZEXT1664(CONCAT124(auVar3._4_12_,(float)(iVar1 % 0x32 + 0x50)));
  iVar1 = rand();
  local_44 = (float)(iVar1 % 0x37 + 200);
  local_40 = auVar3._0_4_;
  local_3c = auVar2._0_4_;
  FUN_18043de10(param_2,*(int *)(param_1 + 0x10) + 0x5bca,&local_44);
  return;
}



// ===== FUN_1801447b0 @ 1801447b0 =====

void FUN_1801447b0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar2 [64];
  undefined1 auVar3 [64];
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  iVar1 = rand();
  auVar2._8_56_ = extraout_var;
  auVar2._0_8_ = extraout_XMM0_Qa;
  auVar2 = ZEXT1664(CONCAT124(auVar2._4_12_,(float)(iVar1 % 0x32 + 0x32)));
  iVar1 = rand();
  auVar3._8_56_ = extraout_var_00;
  auVar3._0_8_ = extraout_XMM0_Qa_00;
  auVar3 = ZEXT1664(CONCAT124(auVar3._4_12_,(float)(iVar1 % 0x32 + 0x50)));
  iVar1 = rand();
  local_44 = (float)(iVar1 % 0x37 + 200);
  local_40 = auVar3._0_4_;
  local_3c = auVar2._0_4_;
  FUN_180440600(param_2,*(int *)(param_1 + 0x10) + 0xc823,&local_44);
  return;
}



// ===== FUN_180144db0 @ 180144db0 =====

void FUN_180144db0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar2 [64];
  undefined1 auVar3 [64];
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  iVar1 = rand();
  auVar2._8_56_ = extraout_var;
  auVar2._0_8_ = extraout_XMM0_Qa;
  auVar2 = ZEXT1664(CONCAT124(auVar2._4_12_,(float)(iVar1 % 200 + 0x96)));
  iVar1 = rand();
  auVar3._8_56_ = extraout_var_00;
  auVar3._0_8_ = extraout_XMM0_Qa_00;
  auVar3 = ZEXT1664(CONCAT124(auVar3._4_12_,(float)(iVar1 % 100 + 0x1e)));
  iVar1 = rand();
  local_44 = (float)(iVar1 % 0x37 + 200);
  local_40 = auVar3._0_4_;
  local_3c = auVar2._0_4_;
  FUN_18043c7c0(param_2,*(undefined4 *)(param_1 + 0x10),&local_44);
  return;
}



// ===== FUN_1801442b0 @ 1801442b0 =====

void FUN_1801442b0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar2 [64];
  undefined1 auVar3 [64];
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  iVar1 = rand();
  auVar2._8_56_ = extraout_var;
  auVar2._0_8_ = extraout_XMM0_Qa;
  auVar2 = ZEXT1664(CONCAT124(auVar2._4_12_,(float)(iVar1 % 0x32 + 0x32)));
  iVar1 = rand();
  auVar3._8_56_ = extraout_var_00;
  auVar3._0_8_ = extraout_XMM0_Qa_00;
  auVar3 = ZEXT1664(CONCAT124(auVar3._4_12_,(float)(iVar1 % 0x32 + 0x50)));
  iVar1 = rand();
  local_44 = (float)(iVar1 % 0x37 + 200);
  local_40 = auVar3._0_4_;
  local_3c = auVar2._0_4_;
  FUN_18043dfe0(param_2,*(undefined4 *)(param_1 + 0x10),&local_44);
  return;
}



// ===== FUN_18044ab80 @ 18044ab80 =====

void FUN_18044ab80(undefined4 *param_1,uint param_2,float *param_3,float *param_4)

{
  undefined4 *_Dst;
  undefined4 *_Dst_00;
  ulonglong uVar1;
  bool bVar2;
  byte bVar3;
  float fVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  int iVar22;
  ulonglong uVar23;
  char *pcVar24;
  longlong lVar25;
  ulonglong uVar26;
  uint uVar27;
  uint uVar28;
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 in_ZMM5 [64];
  float fVar33;
  undefined1 in_ZMM8 [64];
  
  uVar13 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar14 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar14 = uVar14 >> 0xf ^ uVar14;
  uVar27 = uVar14 % 3 + 0xb;
  uVar13 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar6 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar6 = uVar6 >> 0xf ^ uVar6;
  uVar28 = uVar6 % 5 + 0xd;
  *param_1 = 0;
  param_1[1] = uVar27;
  param_1[2] = uVar28;
  param_1[3] = 1;
  _Dst_00 = param_1 + 0x18004;
  _Dst = param_1 + 4;
  iVar19 = 0;
  memset(_Dst,0,(ulonglong)(uVar27 * uVar28 * 3));
  memset(_Dst_00,0,0x4000);
  fVar29 = (float)uVar27;
  iVar7 = (int)(fVar29 * 0.33);
  uVar13 = uVar28 >> 1;
  iVar8 = (int)(fVar29 * 0.9);
  iVar9 = uVar14 + 10 + (uVar14 / 3) * -3;
  uVar14 = uVar13 + 3;
  uVar10 = uVar13 - 1;
  uVar17 = (ulonglong)uVar10;
  auVar30 = vcvtdq2ps_avx(ZEXT416((uint)(int)(fVar29 * 0.33)));
  uVar15 = 0;
  do {
    iVar11 = (int)(auVar30._0_4_ -
                  ((float)(int)uVar15 / (float)uVar13) * ((float)(int)uVar15 / (float)uVar13) *
                  auVar30._0_4_);
    if ((-1 < iVar11) && (iVar11 < (int)uVar27)) {
      fVar31 = param_3[2];
      fVar33 = param_3[1];
      uVar12 = iVar11 + iVar19;
      lVar18 = (ulonglong)uVar12 * 3;
      *(char *)((longlong)_Dst + lVar18) = (char)(int)(*param_3 * 0.5);
      *(char *)((longlong)param_1 + lVar18 + 0x11) = (char)(int)(fVar33 * 0.5);
      *(char *)((longlong)param_1 + lVar18 + 0x12) = (char)(int)(fVar31 * 0.5);
      if (0x1ffff < uVar12) goto LAB_18044b3ad;
      bVar3 = (byte)uVar12 & 0x3f;
      *(ulonglong *)(_Dst_00 + (ulonglong)(uVar12 >> 6) * 2) =
           *(ulonglong *)(_Dst_00 + (ulonglong)(uVar12 >> 6) * 2) &
           (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
    uVar15 = uVar15 + 1;
    iVar19 = iVar19 + uVar27;
  } while (uVar13 != uVar15);
  iVar11 = uVar13 * uVar27;
  iVar19 = -1;
  uVar15 = uVar13;
  do {
    fVar31 = (float)(int)(uVar15 - uVar13) / (float)(int)((uVar6 % 5 - uVar13) + 0xc);
    iVar20 = (int)(fVar31 * fVar31 * (float)(int)(fVar29 * 0.8));
    iVar22 = iVar19 + 1;
    if (iVar20 <= iVar19 + 1) {
      iVar22 = iVar20;
    }
    do {
      if ((-1 < iVar22) && (iVar22 < (int)uVar27)) {
        fVar31 = param_3[2];
        fVar33 = param_3[1];
        uVar12 = iVar11 + iVar22;
        lVar18 = (ulonglong)uVar12 * 3;
        *(char *)((longlong)_Dst + lVar18) = (char)(int)(*param_3 * 0.5);
        *(char *)((longlong)param_1 + lVar18 + 0x11) = (char)(int)(fVar33 * 0.5);
        *(char *)((longlong)param_1 + lVar18 + 0x12) = (char)(int)(fVar31 * 0.5);
        if (0x1ffff < uVar12) goto LAB_18044b3ad;
        bVar3 = (byte)uVar12 & 0x3f;
        *(ulonglong *)(_Dst_00 + (ulonglong)(uVar12 >> 6) * 2) =
             *(ulonglong *)(_Dst_00 + (ulonglong)(uVar12 >> 6) * 2) &
             (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      iVar22 = iVar22 + 1;
    } while (iVar20 + 1 != iVar22);
    uVar15 = uVar15 + 1;
    iVar11 = iVar11 + uVar27;
    iVar19 = iVar20;
  } while (uVar15 < uVar28);
  auVar30._0_4_ = (float)iVar9;
  auVar30._4_12_ = in_ZMM5._4_12_;
  uVar26 = (ulonglong)uVar27;
  uVar16 = 1;
  if (1 < (int)uVar10) {
    uVar16 = uVar17;
  }
  uVar6 = 0;
  uVar21 = 0;
  do {
    fVar31 = (float)(int)uVar21 / (float)(int)uVar10;
    uVar15 = (uint)(fVar31 * fVar31 * (float)(iVar9 - iVar7) + (float)(iVar7 + 1));
    if ((-1 < (int)uVar15) && (uVar21 < uVar28)) {
      pcVar24 = (char *)((longlong)param_1 + ((ulonglong)uVar15 + (ulonglong)uVar6) * 3 + 0x12);
      uVar23 = (ulonglong)uVar15;
      do {
        if ((longlong)uVar23 < (longlong)uVar26) {
          if (((pcVar24[-2] != '\0') || (pcVar24[-1] != '\0')) || (*pcVar24 != '\0')) break;
          fVar4 = ((float)(int)uVar23 * 0.5) / auVar30._0_4_ + 0.5;
          fVar31 = param_4[2];
          fVar33 = param_4[1];
          uVar1 = uVar6 + uVar23;
          pcVar24[-2] = (char)(int)(fVar4 * *param_4 * 0.5);
          pcVar24[-1] = (char)(int)(fVar4 * fVar33 * 0.5);
          *pcVar24 = (char)(int)(fVar4 * fVar31 * 0.5);
          if (0x1ffff < uVar1) goto LAB_18044b3ad;
          bVar3 = (byte)uVar1 & 0x3f;
          *(ulonglong *)(_Dst_00 + (uVar1 >> 6) * 2) =
               *(ulonglong *)(_Dst_00 + (uVar1 >> 6) * 2) &
               (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        pcVar24 = pcVar24 + -3;
        bVar2 = 0 < (longlong)uVar23;
        uVar23 = uVar23 - 1;
      } while (bVar2);
    }
    uVar21 = uVar21 + 1;
    uVar6 = uVar6 + uVar27;
  } while (uVar21 != uVar16);
  uVar6 = uVar27 * uVar10;
  do {
    uVar12 = (uint)uVar17;
    fVar33 = (float)(int)(uVar12 - uVar10) * 0.25;
    fVar31 = fVar33 + -0.5;
    fVar31 = fVar31 + fVar31;
    fVar31 = 1.0 - fVar31 * fVar31;
    auVar32 = vminss_avx(ZEXT416((uint)(((fVar33 * (float)(iVar8 - iVar9) + auVar30._0_4_) -
                                        (fVar31 + fVar31)) + 1.0)),auVar30);
    uVar15 = (uint)auVar32._0_4_;
    if ((-1 < (int)uVar15) && ((int)uVar12 < (int)uVar28)) {
      pcVar24 = (char *)((longlong)param_1 + ((ulonglong)uVar15 + (ulonglong)uVar6) * 3 + 0x12);
      uVar17 = (ulonglong)uVar15;
      do {
        if ((-1 < (int)(uVar12 | (uint)uVar17)) && ((longlong)uVar17 < (longlong)uVar26)) {
          if ((pcVar24[-2] != '\0') || ((pcVar24[-1] != '\0' || (*pcVar24 != '\0')))) break;
          fVar4 = ((float)(int)(uint)uVar17 * 0.5) / auVar30._0_4_ + 0.5;
          fVar31 = param_4[2];
          fVar33 = param_4[1];
          uVar16 = uVar6 + uVar17;
          pcVar24[-2] = (char)(int)(fVar4 * *param_4 * 0.5);
          pcVar24[-1] = (char)(int)(fVar4 * fVar33 * 0.5);
          *pcVar24 = (char)(int)(fVar4 * fVar31 * 0.5);
          if (0x1ffff < uVar16) goto LAB_18044b3ad;
          bVar3 = (byte)uVar16 & 0x3f;
          *(ulonglong *)(_Dst_00 + (uVar16 >> 6) * 2) =
               *(ulonglong *)(_Dst_00 + (uVar16 >> 6) * 2) &
               (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        pcVar24 = pcVar24 + -3;
        bVar2 = 0 < (longlong)uVar17;
        uVar17 = uVar17 - 1;
      } while (bVar2);
    }
    uVar17 = (ulonglong)(uVar12 + 1);
    uVar6 = uVar6 + uVar27;
  } while (uVar12 + 1 != uVar14);
  auVar32._0_4_ = (float)iVar8;
  auVar32._4_12_ = in_ZMM8._4_12_;
  uVar17 = (ulonglong)(uVar28 >> 1) + 3;
  uVar6 = ((uVar28 >> 1) + 3) * uVar27;
  do {
    fVar33 = (float)(int)((int)uVar17 - uVar14) / (float)(int)(uVar28 - uVar14);
    fVar31 = fVar33 + -0.5;
    fVar31 = fVar31 + fVar31;
    fVar31 = 1.0 - fVar31 * fVar31;
    auVar5 = vminss_avx(ZEXT416((uint)(((fVar33 * (float)((int)(fVar29 * 0.8) - iVar8) +
                                        auVar32._0_4_) - (fVar31 + fVar31)) + 1.0)),auVar32);
    uVar15 = (uint)auVar5._0_4_;
    if (-1 < (int)uVar15) {
      pcVar24 = (char *)((longlong)param_1 + ((ulonglong)uVar15 + (ulonglong)uVar6) * 3 + 0x12);
      uVar16 = (ulonglong)uVar15;
      do {
        if ((longlong)uVar16 < (longlong)uVar26) {
          if (((pcVar24[-2] != '\0') || (pcVar24[-1] != '\0')) || (*pcVar24 != '\0')) break;
          fVar4 = ((float)(int)uVar16 * 0.5) / auVar30._0_4_ + 0.5;
          fVar31 = param_4[2];
          fVar33 = param_4[1];
          uVar21 = uVar6 + uVar16;
          pcVar24[-2] = (char)(int)(fVar4 * *param_4 * 0.5);
          pcVar24[-1] = (char)(int)(fVar4 * fVar33 * 0.5);
          *pcVar24 = (char)(int)(fVar4 * fVar31 * 0.5);
          if (0x1ffff < uVar21) goto LAB_18044b3ad;
          bVar3 = (byte)uVar21 & 0x3f;
          *(ulonglong *)(_Dst_00 + (uVar21 >> 6) * 2) =
               *(ulonglong *)(_Dst_00 + (uVar21 >> 6) * 2) &
               (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        pcVar24 = pcVar24 + -3;
        bVar2 = 0 < (longlong)uVar16;
        uVar16 = uVar16 - 1;
      } while (bVar2);
    }
    uVar17 = uVar17 + 1;
    uVar6 = uVar6 + uVar27;
  } while (uVar17 < uVar28);
  uVar6 = uVar13 * uVar27;
  fVar29 = param_3[2];
  fVar31 = param_3[1];
  lVar18 = (ulonglong)uVar6 * 3;
  *(char *)((longlong)_Dst + lVar18) = (char)(int)(*param_3 * 0.5);
  *(char *)((longlong)param_1 + lVar18 + 0x11) = (char)(int)(fVar31 * 0.5);
  *(char *)((longlong)param_1 + lVar18 + 0x12) = (char)(int)(fVar29 * 0.5);
  bVar3 = (byte)uVar6 & 0x3f;
  *(ulonglong *)(_Dst_00 + (ulonglong)(uVar6 >> 6) * 2) =
       *(ulonglong *)(_Dst_00 + (ulonglong)(uVar6 >> 6) * 2) &
       (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
  iVar7 = (int)(auVar32._0_4_ * 0.11111112);
  iVar9 = 1;
  if (iVar7 < 1) {
    iVar9 = iVar7;
  }
  iVar7 = iVar7 + 1;
  do {
    if ((-1 < iVar9) && (iVar9 < (int)uVar27)) {
      fVar29 = param_3[2];
      fVar31 = param_3[1];
      uVar6 = (uVar13 + 1) * uVar27 + iVar9;
      lVar18 = (ulonglong)uVar6 * 3;
      *(char *)((longlong)_Dst + lVar18) = (char)(int)(*param_3 * 0.5);
      *(char *)((longlong)param_1 + lVar18 + 0x11) = (char)(int)(fVar31 * 0.5);
      *(char *)((longlong)param_1 + lVar18 + 0x12) = (char)(int)(fVar29 * 0.5);
      if (0x1ffff < uVar6) goto LAB_18044b3ad;
      bVar3 = (byte)uVar6 & 0x3f;
      *(ulonglong *)(_Dst_00 + (ulonglong)(uVar6 >> 6) * 2) =
           *(ulonglong *)(_Dst_00 + (ulonglong)(uVar6 >> 6) * 2) &
           (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
    iVar9 = iVar9 + 1;
  } while (iVar7 != iVar9);
  iVar9 = (int)(auVar32._0_4_ * 0.44444448);
  if (iVar9 <= iVar7) {
    iVar7 = iVar9;
  }
  iVar9 = iVar9 + 1;
  do {
    if ((-1 < iVar7) && (iVar7 < (int)uVar27)) {
      fVar29 = param_3[2];
      fVar31 = param_3[1];
      uVar6 = (uVar13 + 2) * uVar27 + iVar7;
      lVar18 = (ulonglong)uVar6 * 3;
      *(char *)((longlong)_Dst + lVar18) = (char)(int)(*param_3 * 0.5);
      *(char *)((longlong)param_1 + lVar18 + 0x11) = (char)(int)(fVar31 * 0.5);
      *(char *)((longlong)param_1 + lVar18 + 0x12) = (char)(int)(fVar29 * 0.5);
      if (0x1ffff < uVar6) goto LAB_18044b3ad;
      bVar3 = (byte)uVar6 & 0x3f;
      *(ulonglong *)(_Dst_00 + (ulonglong)(uVar6 >> 6) * 2) =
           *(ulonglong *)(_Dst_00 + (ulonglong)(uVar6 >> 6) * 2) &
           (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
    iVar7 = iVar7 + 1;
  } while (iVar9 != iVar7);
  if (iVar8 <= iVar9) {
    iVar9 = iVar8;
  }
  do {
    if ((-1 < iVar9) && (iVar9 < (int)uVar27)) {
      fVar29 = param_3[2];
      fVar31 = param_3[1];
      uVar13 = uVar14 * uVar27 + iVar9;
      lVar18 = (ulonglong)uVar13 * 3;
      *(char *)((longlong)_Dst + lVar18) = (char)(int)(*param_3 * 0.5);
      *(char *)((longlong)param_1 + lVar18 + 0x11) = (char)(int)(fVar31 * 0.5);
      *(char *)((longlong)param_1 + lVar18 + 0x12) = (char)(int)(fVar29 * 0.5);
      if (0x1ffff < uVar13) goto LAB_18044b3ad;
      bVar3 = (byte)uVar13 & 0x3f;
      *(ulonglong *)(_Dst_00 + (ulonglong)(uVar13 >> 6) * 2) =
           *(ulonglong *)(_Dst_00 + (ulonglong)(uVar13 >> 6) * 2) &
           (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
    iVar9 = iVar9 + 1;
  } while (iVar8 + 1 != iVar9);
  uVar16 = (ulonglong)(uVar10 * uVar27);
  lVar18 = (longlong)param_1 + uVar16 * 3 + 0x15;
  lVar25 = 0;
  uVar17 = uVar16;
  while( true ) {
    uVar17 = uVar17 + 1;
    fVar29 = param_3[2];
    fVar31 = param_3[1];
    *(char *)((longlong)param_1 + lVar25 + uVar16 * 3 + 0x13) = (char)(int)(*param_3 * 0.5);
    *(char *)((longlong)param_1 + lVar25 + uVar16 * 3 + 0x14) = (char)(int)(fVar31 * 0.5);
    *(char *)(lVar18 + lVar25) = (char)(int)(fVar29 * 0.5);
    if (0x1ffff < uVar17) break;
    bVar3 = (byte)uVar17 & 0x3f;
    *(ulonglong *)(_Dst_00 + (uVar17 >> 6) * 2) =
         *(ulonglong *)(_Dst_00 + (uVar17 >> 6) * 2) &
         (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    lVar25 = lVar25 + 3;
    if ((ulonglong)uVar27 * 3 + -3 == lVar25) {
      FUN_1803908d0(param_1,CONCAT71((int7)((ulonglong)lVar18 >> 8),1));
      return;
    }
  }
LAB_18044b3ad:
                    /* WARNING: Subroutine does not return */
  FUN_1801345c0();
}



// ===== FUN_180443f90 @ 180443f90 =====

void FUN_180443f90(undefined8 *param_1,ulonglong param_2,float *param_3,float *param_4)

{
  undefined8 *_Dst;
  undefined8 *_Dst_00;
  ulonglong uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ulonglong uVar21;
  undefined1 uVar22;
  uint uVar23;
  ulonglong uVar24;
  uint uVar25;
  ulonglong uVar26;
  longlong lVar27;
  longlong lVar28;
  undefined1 uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  int iVar42;
  undefined8 *puVar43;
  undefined1 uVar44;
  uint uVar45;
  undefined1 uVar46;
  undefined1 *puVar47;
  undefined1 uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  ulonglong uVar55;
  int iVar56;
  uint uVar57;
  longlong lVar58;
  ulonglong uVar59;
  ulonglong uVar60;
  bool bVar61;
  bool bVar62;
  bool bVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined1 auVar72 [16];
  float fVar73;
  float fVar74;
  undefined1 auVar75 [64];
  float fVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  float fVar79;
  float fVar80;
  undefined1 auVar81 [16];
  int local_270;
  ulonglong local_230;
  uint local_228;
  uint local_220;
  uint local_218;
  int local_210;
  uint local_200;
  longlong local_1f8;
  int local_1f0;
  int local_1e0;
  int local_1cc;
  float local_1c8;
  float fStack_1c4;
  float local_1c0;
  int local_1bc;
  float local_1b8;
  float fStack_1b4;
  float local_1b0;
  int local_1ac;
  undefined8 *local_1a8;
  ulonglong local_1a0;
  float *local_198;
  ulonglong local_190;
  ulonglong local_188;
  int local_17c;
  int local_178;
  uint local_174;
  ulonglong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  ulonglong local_138;
  float *local_130;
  ulonglong local_128;
  ulonglong local_120;
  ulonglong local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  
  *param_1 = 0x1000000000;
  param_1[1] = 0x100000000c;
  _Dst_00 = param_1 + 0xc002;
  _Dst = param_1 + 2;
  local_1a0 = param_2;
  local_198 = param_4;
  memset(_Dst,0,0x2400);
  memset(_Dst_00,0,0x4000);
  local_1cc = 0;
  local_1c0 = param_3[2];
  local_1c8 = (float)*(undefined8 *)param_3;
  fStack_1c4 = (float)((ulonglong)*(undefined8 *)param_3 >> 0x20);
  local_1bc = 0;
  local_1b8 = (float)*(undefined8 *)param_3;
  fStack_1b4 = (float)((ulonglong)*(undefined8 *)param_3 >> 0x20);
  local_1b0 = param_3[2];
  local_1ac = 0;
  auVar75 = ZEXT464(0x3f000000);
  puVar47 = (undefined1 *)((longlong)param_1 + 0x13d1);
  bVar10 = 0x35;
  uVar55 = 0x695;
  do {
    uVar44 = (undefined1)(int)(local_1c8 * 0.5);
    puVar47[-0x7e2] = uVar44;
    uVar29 = (undefined1)(int)(fStack_1c4 * 0.5);
    puVar47[-0x7e1] = uVar29;
    uVar17 = (undefined1)(int)(local_1c0 * 0.5);
    puVar47[-0x7e0] = uVar17;
    uVar24 = -2L << (bVar10 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar10 & 0x3f);
    _Dst_00[uVar55 - 0x2a0 >> 6] = _Dst_00[uVar55 - 0x2a0 >> 6] & uVar24;
    puVar47[-0x5a2] = uVar44;
    puVar47[-0x5a1] = uVar29;
    puVar47[-0x5a0] = uVar17;
    _Dst_00[uVar55 - 0x1e0 >> 6] = _Dst_00[uVar55 - 0x1e0 >> 6] & uVar24;
    puVar47[-0x362] = uVar44;
    puVar47[-0x361] = uVar29;
    puVar47[-0x360] = uVar17;
    _Dst_00[uVar55 - 0x120 >> 6] = _Dst_00[uVar55 - 0x120 >> 6] & uVar24;
    puVar47[-0x122] = uVar44;
    puVar47[-0x121] = uVar29;
    puVar47[-0x120] = uVar17;
    _Dst_00[uVar55 - 0x60 >> 6] = _Dst_00[uVar55 - 0x60 >> 6] & uVar24;
    puVar47[-0x7b2] = uVar44;
    puVar47[-0x7b1] = uVar29;
    puVar47[-0x7b0] = uVar17;
    bVar3 = bVar10 + 0x10 & 0x3f;
    uVar26 = -2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3;
    _Dst_00[uVar55 - 0x290 >> 6] = _Dst_00[uVar55 - 0x290 >> 6] & uVar26;
    puVar47[-0x572] = uVar44;
    puVar47[-0x571] = uVar29;
    puVar47[-0x570] = uVar17;
    _Dst_00[uVar55 - 0x1d0 >> 6] = _Dst_00[uVar55 - 0x1d0 >> 6] & uVar26;
    puVar47[-0x332] = uVar44;
    puVar47[-0x331] = uVar29;
    puVar47[-0x330] = uVar17;
    _Dst_00[uVar55 - 0x110 >> 6] = _Dst_00[uVar55 - 0x110 >> 6] & uVar26;
    puVar47[-0xf2] = uVar44;
    puVar47[-0xf1] = uVar29;
    puVar47[-0xf0] = uVar17;
    _Dst_00[uVar55 - 0x50 >> 6] = _Dst_00[uVar55 - 0x50 >> 6] & uVar26;
    puVar47[-0x782] = uVar44;
    puVar47[-0x781] = uVar29;
    puVar47[-0x780] = uVar17;
    bVar3 = (bVar10 ^ 0x20) & 0x3f;
    uVar21 = -2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3;
    _Dst_00[uVar55 - 0x280 >> 6] = _Dst_00[uVar55 - 0x280 >> 6] & uVar21;
    puVar47[-0x542] = uVar44;
    puVar47[-0x541] = uVar29;
    puVar47[-0x540] = uVar17;
    _Dst_00[uVar55 - 0x1c0 >> 6] = _Dst_00[uVar55 - 0x1c0 >> 6] & uVar21;
    puVar47[-0x302] = uVar44;
    puVar47[-0x301] = uVar29;
    puVar47[-0x300] = uVar17;
    _Dst_00[uVar55 - 0x100 >> 6] = _Dst_00[uVar55 - 0x100 >> 6] & uVar21;
    puVar47[-0xc2] = uVar44;
    puVar47[-0xc1] = uVar29;
    puVar47[-0xc0] = uVar17;
    _Dst_00[uVar55 - 0x40 >> 6] = _Dst_00[uVar55 - 0x40 >> 6] & uVar21;
    puVar47[-0x752] = uVar44;
    puVar47[-0x751] = uVar29;
    puVar47[-0x750] = uVar17;
    bVar3 = bVar10 + 0x30 & 0x3f;
    uVar59 = -2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3;
    _Dst_00[uVar55 - 0x270 >> 6] = _Dst_00[uVar55 - 0x270 >> 6] & uVar59;
    puVar47[-0x512] = uVar44;
    puVar47[-0x511] = uVar29;
    puVar47[-0x510] = uVar17;
    _Dst_00[uVar55 - 0x1b0 >> 6] = _Dst_00[uVar55 - 0x1b0 >> 6] & uVar59;
    puVar47[-0x2d2] = uVar44;
    puVar47[-0x2d1] = uVar29;
    puVar47[-0x2d0] = uVar17;
    _Dst_00[uVar55 - 0xf0 >> 6] = _Dst_00[uVar55 - 0xf0 >> 6] & uVar59;
    puVar47[-0x92] = uVar44;
    puVar47[-0x91] = uVar29;
    puVar47[-0x90] = uVar17;
    _Dst_00[uVar55 - 0x30 >> 6] = _Dst_00[uVar55 - 0x30 >> 6] & uVar59;
    puVar47[-0x722] = uVar44;
    puVar47[-0x721] = uVar29;
    puVar47[-0x720] = uVar17;
    _Dst_00[uVar55 - 0x260 >> 6] = _Dst_00[uVar55 - 0x260 >> 6] & uVar24;
    puVar47[-0x4e2] = uVar44;
    puVar47[-0x4e1] = uVar29;
    puVar47[-0x4e0] = uVar17;
    _Dst_00[uVar55 - 0x1a0 >> 6] = _Dst_00[uVar55 - 0x1a0 >> 6] & uVar24;
    puVar47[-0x2a2] = uVar44;
    puVar47[-0x2a1] = uVar29;
    puVar47[-0x2a0] = uVar17;
    _Dst_00[uVar55 - 0xe0 >> 6] = _Dst_00[uVar55 - 0xe0 >> 6] & uVar24;
    puVar47[-0x62] = uVar44;
    puVar47[-0x61] = uVar29;
    puVar47[-0x60] = uVar17;
    _Dst_00[uVar55 - 0x20 >> 6] = _Dst_00[uVar55 - 0x20 >> 6] & uVar24;
    puVar47[-0x6f2] = uVar44;
    puVar47[-0x6f1] = uVar29;
    puVar47[-0x6f0] = uVar17;
    _Dst_00[uVar55 - 0x250 >> 6] = _Dst_00[uVar55 - 0x250 >> 6] & uVar26;
    puVar47[-0x4b2] = uVar44;
    puVar47[-0x4b1] = uVar29;
    puVar47[-0x4b0] = uVar17;
    _Dst_00[uVar55 - 400 >> 6] = _Dst_00[uVar55 - 400 >> 6] & uVar26;
    puVar47[-0x272] = uVar44;
    puVar47[-0x271] = uVar29;
    puVar47[-0x270] = uVar17;
    _Dst_00[uVar55 - 0xd0 >> 6] = _Dst_00[uVar55 - 0xd0 >> 6] & uVar26;
    puVar47[-0x32] = uVar44;
    puVar47[-0x31] = uVar29;
    puVar47[-0x30] = uVar17;
    _Dst_00[uVar55 - 0x10 >> 6] = _Dst_00[uVar55 - 0x10 >> 6] & uVar26;
    puVar47[-0x6c2] = uVar44;
    puVar47[-0x6c1] = uVar29;
    puVar47[-0x6c0] = uVar17;
    _Dst_00[uVar55 - 0x240 >> 6] = _Dst_00[uVar55 - 0x240 >> 6] & uVar21;
    puVar47[-0x482] = uVar44;
    puVar47[-0x481] = uVar29;
    puVar47[-0x480] = uVar17;
    _Dst_00[uVar55 - 0x180 >> 6] = _Dst_00[uVar55 - 0x180 >> 6] & uVar21;
    puVar47[-0x242] = uVar44;
    puVar47[-0x241] = uVar29;
    puVar47[-0x240] = uVar17;
    _Dst_00[uVar55 - 0xc0 >> 6] = _Dst_00[uVar55 - 0xc0 >> 6] & uVar21;
    puVar47[-2] = uVar44;
    puVar47[-1] = uVar29;
    *puVar47 = uVar17;
    _Dst_00[uVar55 >> 6] = _Dst_00[uVar55 >> 6] & uVar21;
    bVar10 = bVar10 + 1;
    uVar55 = uVar55 + 1;
    puVar47 = puVar47 + 3;
  } while (uVar55 != 0x69b);
  local_1a8 = param_1;
  local_130 = param_3;
  FUN_18046c690(param_1,&local_1cc,6,2,5,4,1,4);
  FUN_18046c690(param_1,&local_1cc,4,4,5,8,6,5);
  FUN_18046c690(param_1,&local_1cc,5,3,9,6,6,1);
  iVar2 = *(int *)((longlong)param_1 + 4);
  uVar55 = (ulonglong)iVar2;
  uVar16 = *(uint *)(param_1 + 1);
  uVar54 = *(uint *)((longlong)param_1 + 0xc);
  uVar20 = (uVar16 * 10 + 5) * iVar2;
  fVar71 = local_1b8 - local_1c8;
  fVar67 = fStack_1b4 - fStack_1c4;
  fVar80 = local_1b0 - local_1c0;
  fVar74 = auVar75._0_4_;
  iVar18 = uVar16 * 10;
  fVar66 = (float)(local_1bc - local_1cc);
  uVar44 = (undefined1)(int)(local_1c8 * fVar74);
  uVar17 = (undefined1)(int)(fStack_1c4 * fVar74);
  uVar29 = (undefined1)(int)(local_1c0 * fVar74);
  if (local_1bc - local_1cc == 0) {
    uVar26 = (ulonglong)(uint)((iVar18 + 6) * iVar2);
    uVar60 = (ulonglong)(uint)((iVar18 + 7) * iVar2);
    uVar59 = (ulonglong)(uint)((iVar18 + 8) * iVar2);
    uVar21 = (ulonglong)(uint)((iVar18 + 9) * iVar2);
    uVar24 = (ulonglong)uVar20;
    if (local_1ac == 1) {
      lVar28 = uVar21 * 3;
      lVar58 = uVar59 * 3;
      lVar6 = uVar60 * 3;
      lVar7 = uVar26 * 3;
      lVar8 = uVar24 * 3;
      lVar27 = 5;
      uVar20 = 0x53a13098;
      puVar43 = local_1a8;
      do {
        if (lVar27 < (longlong)uVar55 && 5 < (int)uVar16) {
          if (10 < (int)uVar54) {
            uVar11 = (uVar20 + 0x60ac5344 >> 0xd ^ uVar20 + 0x60ac5344) * 0x4bf19f61;
            uVar1 = uVar24 + lVar27;
            fVar73 = (float)((uVar11 >> 0x10 ^ uVar11) % 999) * 0.001 * 0.1 + 0.95;
            *(char *)((longlong)puVar43 + lVar8 + 0x1f) = (char)(int)(local_1c8 * fVar73 * fVar74);
            *(char *)((longlong)puVar43 + lVar8 + 0x20) = (char)(int)(fStack_1c4 * fVar73 * fVar74);
            *(char *)((longlong)puVar43 + lVar8 + 0x21) = (char)(int)(local_1c0 * fVar73 * fVar74);
            if (0x1ffff < (uint)uVar1) goto LAB_18044a07e;
            bVar10 = (byte)uVar1 & 0x3f;
            _Dst_00[uVar1 >> 6] =
                 _Dst_00[uVar1 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          }
          if (6 < uVar16) {
            if (10 < (int)uVar54) {
              uVar11 = (uVar20 + 0x88813e73 >> 0xd ^ uVar20 + 0x88813e73) * 0x4bf19f61;
              uVar1 = uVar26 + lVar27;
              fVar73 = (float)((uVar11 >> 0x10 ^ uVar11) % 999) * 0.001 * 0.1 + 0.95;
              *(char *)((longlong)puVar43 + lVar7 + 0x1f) = (char)(int)(local_1c8 * fVar73 * fVar74)
              ;
              *(char *)((longlong)puVar43 + lVar7 + 0x20) =
                   (char)(int)(fStack_1c4 * fVar73 * fVar74);
              *(char *)((longlong)puVar43 + lVar7 + 0x21) = (char)(int)(local_1c0 * fVar73 * fVar74)
              ;
              if (0x1ffff < (uint)uVar1) goto LAB_18044a07e;
              bVar10 = (byte)uVar1 & 0x3f;
              _Dst_00[uVar1 >> 6] =
                   _Dst_00[uVar1 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
            if (7 < uVar16) {
              if (10 < (int)uVar54) {
                uVar11 = (uVar20 + 0xb05629a2 >> 0xd ^ uVar20 + 0xb05629a2) * 0x4bf19f61;
                uVar1 = uVar60 + lVar27;
                fVar73 = (float)((uVar11 >> 0x10 ^ uVar11) % 999) * 0.001 * 0.1 + 0.95;
                *(char *)((longlong)puVar43 + lVar6 + 0x1f) =
                     (char)(int)(local_1c8 * fVar73 * fVar74);
                *(char *)((longlong)puVar43 + lVar6 + 0x20) =
                     (char)(int)(fStack_1c4 * fVar73 * fVar74);
                *(char *)((longlong)puVar43 + lVar6 + 0x21) =
                     (char)(int)(local_1c0 * fVar73 * fVar74);
                if (0x1ffff < (uint)uVar1) goto LAB_18044a07e;
                bVar10 = (byte)uVar1 & 0x3f;
                _Dst_00[uVar1 >> 6] =
                     _Dst_00[uVar1 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
              }
              if (8 < uVar16) {
                if (10 < (int)uVar54) {
                  uVar11 = (uVar20 + 0xd82b14d1 >> 0xd ^ uVar20 + 0xd82b14d1) * 0x4bf19f61;
                  uVar1 = uVar59 + lVar27;
                  fVar73 = (float)((uVar11 >> 0x10 ^ uVar11) % 999) * 0.001 * 0.1 + 0.95;
                  *(char *)((longlong)puVar43 + lVar58 + 0x1f) =
                       (char)(int)(local_1c8 * fVar73 * fVar74);
                  *(char *)((longlong)puVar43 + lVar58 + 0x20) =
                       (char)(int)(fStack_1c4 * fVar73 * fVar74);
                  *(char *)((longlong)puVar43 + lVar58 + 0x21) =
                       (char)(int)(local_1c0 * fVar73 * fVar74);
                  if (0x1ffff < (uint)uVar1) goto LAB_18044a07e;
                  bVar10 = (byte)uVar1 & 0x3f;
                  _Dst_00[uVar1 >> 6] =
                       _Dst_00[uVar1 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
                }
                if (9 < uVar16 && 10 < (int)uVar54) {
                  uVar11 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
                  uVar1 = uVar21 + lVar27;
                  fVar73 = (float)((uVar11 >> 0x10 ^ uVar11) % 999) * 0.001 * 0.1 + 0.95;
                  *(char *)((longlong)puVar43 + lVar28 + 0x1f) =
                       (char)(int)(local_1c8 * fVar73 * fVar74);
                  *(char *)((longlong)puVar43 + lVar28 + 0x20) =
                       (char)(int)(fStack_1c4 * fVar73 * fVar74);
                  *(char *)((longlong)puVar43 + lVar28 + 0x21) =
                       (char)(int)(local_1c0 * fVar73 * fVar74);
                  if (0x1ffff < (uint)uVar1) goto LAB_18044a07e;
                  bVar10 = (byte)uVar1 & 0x3f;
                  _Dst_00[uVar1 >> 6] =
                       _Dst_00[uVar1 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
                }
              }
            }
          }
        }
        lVar27 = lVar27 + 1;
        uVar20 = uVar20 + 0x165667b1;
        puVar43 = (undefined8 *)((longlong)puVar43 + 3);
      } while (lVar27 != 0xb);
    }
    else {
      lVar28 = uVar21 * 3;
      lVar58 = uVar59 * 3;
      lVar6 = uVar60 * 3;
      lVar7 = uVar26 * 3;
      lVar8 = uVar24 * 3;
      lVar27 = 5;
      puVar43 = local_1a8;
      do {
        if (lVar27 < (longlong)uVar55 && 5 < (int)uVar16) {
          if (10 < (int)uVar54) {
            uVar1 = uVar24 + lVar27;
            *(undefined1 *)((longlong)puVar43 + lVar8 + 0x1f) = uVar44;
            *(undefined1 *)((longlong)puVar43 + lVar8 + 0x20) = uVar17;
            *(undefined1 *)((longlong)puVar43 + lVar8 + 0x21) = uVar29;
            if (0x1ffff < (uint)uVar1) goto LAB_18044a07e;
            bVar10 = (byte)uVar1 & 0x3f;
            _Dst_00[uVar1 >> 6] =
                 _Dst_00[uVar1 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          }
          if (6 < uVar16) {
            if (10 < (int)uVar54) {
              uVar1 = uVar26 + lVar27;
              *(undefined1 *)((longlong)puVar43 + lVar7 + 0x1f) = uVar44;
              *(undefined1 *)((longlong)puVar43 + lVar7 + 0x20) = uVar17;
              *(undefined1 *)((longlong)puVar43 + lVar7 + 0x21) = uVar29;
              if (0x1ffff < (uint)uVar1) goto LAB_18044a07e;
              bVar10 = (byte)uVar1 & 0x3f;
              _Dst_00[uVar1 >> 6] =
                   _Dst_00[uVar1 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
            if (7 < uVar16) {
              if (10 < (int)uVar54) {
                uVar1 = uVar60 + lVar27;
                *(undefined1 *)((longlong)puVar43 + lVar6 + 0x1f) = uVar44;
                *(undefined1 *)((longlong)puVar43 + lVar6 + 0x20) = uVar17;
                *(undefined1 *)((longlong)puVar43 + lVar6 + 0x21) = uVar29;
                if (0x1ffff < (uint)uVar1) goto LAB_18044a07e;
                bVar10 = (byte)uVar1 & 0x3f;
                _Dst_00[uVar1 >> 6] =
                     _Dst_00[uVar1 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
              }
              if (8 < uVar16) {
                if (10 < (int)uVar54) {
                  uVar1 = uVar59 + lVar27;
                  *(undefined1 *)((longlong)puVar43 + lVar58 + 0x1f) = uVar44;
                  *(undefined1 *)((longlong)puVar43 + lVar58 + 0x20) = uVar17;
                  *(undefined1 *)((longlong)puVar43 + lVar58 + 0x21) = uVar29;
                  if (0x1ffff < (uint)uVar1) goto LAB_18044a07e;
                  bVar10 = (byte)uVar1 & 0x3f;
                  _Dst_00[uVar1 >> 6] =
                       _Dst_00[uVar1 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
                }
                if (9 < uVar16 && 10 < (int)uVar54) {
                  uVar1 = uVar21 + lVar27;
                  *(undefined1 *)((longlong)puVar43 + lVar28 + 0x1f) = uVar44;
                  *(undefined1 *)((longlong)puVar43 + lVar28 + 0x20) = uVar17;
                  *(undefined1 *)((longlong)puVar43 + lVar28 + 0x21) = uVar29;
                  if (0x1ffff < (uint)uVar1) goto LAB_18044a07e;
                  bVar10 = (byte)uVar1 & 0x3f;
                  _Dst_00[uVar1 >> 6] =
                       _Dst_00[uVar1 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
                }
              }
            }
          }
        }
        lVar27 = lVar27 + 1;
        puVar43 = (undefined8 *)((longlong)puVar43 + 3);
      } while (lVar27 != 0xb);
    }
  }
  else {
    fVar64 = (float)(10 - local_1cc) / fVar66;
    fVar73 = local_1c8 + fVar64 * fVar71;
    fVar70 = fStack_1c4 + fVar64 * fVar67;
    fVar64 = local_1c0 + fVar64 * fVar80;
    lVar28 = 5;
    uVar11 = 0xb44d83dc;
    do {
      lVar58 = 5;
      uVar12 = uVar11;
      uVar23 = uVar20;
      do {
        if (local_1cc < 10) {
          if (local_1bc < 0xb) {
            fVar65 = local_1b8;
            fVar68 = fStack_1b4;
            fVar69 = local_1b0;
            if (local_1ac == 1) {
              uVar30 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
              fVar69 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * 0.001 * 0.1 + 0.95;
              fVar65 = fVar69 * local_1b8;
              fVar68 = fVar69 * fStack_1b4;
              fVar69 = local_1b0 * fVar69;
            }
          }
          else {
            fVar65 = fVar73;
            fVar68 = fVar70;
            fVar69 = fVar64;
            if (local_1ac == 1) {
              uVar30 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
              fVar69 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * 0.001 * 0.1 + 0.95;
              fVar65 = fVar69 * fVar73;
              fVar68 = fVar70 * fVar69;
              fVar69 = fVar64 * fVar69;
            }
          }
        }
        else {
          fVar65 = local_1c8;
          fVar68 = fStack_1c4;
          fVar69 = local_1c0;
          if (local_1ac == 1) {
            uVar30 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
            fVar69 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * 0.001 * 0.1 + 0.95;
            fVar65 = local_1c8 * fVar69;
            fVar68 = fStack_1c4 * fVar69;
            fVar69 = local_1c0 * fVar69;
          }
        }
        if ((lVar28 < (longlong)uVar55 && lVar58 < (int)uVar16) && 10 < (int)uVar54) {
          uVar21 = (ulonglong)uVar23 + lVar28;
          lVar6 = uVar21 * 3;
          *(char *)((longlong)_Dst + lVar6) = (char)(int)(fVar65 * fVar74);
          *(char *)((longlong)param_1 + lVar6 + 0x11) = (char)(int)(fVar68 * fVar74);
          *(char *)((longlong)param_1 + lVar6 + 0x12) = (char)(int)(fVar69 * fVar74);
          if (0x1ffff < (int)lVar28 + uVar23) goto LAB_18044a07e;
          bVar10 = (byte)uVar21 & 0x3f;
          _Dst_00[uVar21 >> 6] =
               _Dst_00[uVar21 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
        }
        lVar58 = lVar58 + 1;
        uVar12 = uVar12 + 0x27d4eb2f;
        uVar23 = uVar23 + iVar2;
      } while (lVar58 != 10);
      lVar28 = lVar28 + 1;
      uVar11 = uVar11 + 0x165667b1;
    } while (lVar28 != 0xb);
  }
  uVar20 = (iVar18 + 4) * iVar2;
  uVar21 = (ulonglong)uVar20;
  fVar64 = (float)(10 - local_1cc) / fVar66;
  fVar73 = local_1c8 + fVar64 * fVar71;
  fVar70 = fStack_1c4 + fVar64 * fVar67;
  fVar64 = local_1c0 + fVar64 * fVar80;
  if (local_1bc == local_1cc) {
    if (local_1ac == 1) {
      if ((4 < (int)uVar16 && 6 < (longlong)uVar55) && 10 < (int)uVar54) {
        uVar22 = (undefined1)(int)(local_1c0 * 1.0428 * fVar74);
        fVar69 = fStack_1c4 * 1.0428;
        fVar65 = local_1c8 * 1.0428;
        goto LAB_18044522f;
      }
    }
    else if ((4 < (int)uVar16 && 6 < (longlong)uVar55) && 10 < (int)uVar54) {
      lVar28 = (uVar21 + 6) * 3;
      *(undefined1 *)((longlong)_Dst + lVar28) = uVar44;
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar17;
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar29;
      goto LAB_18044524d;
    }
  }
  else {
    if (local_1cc < 10) {
      if (local_1bc < 0xb) {
        fVar65 = local_1b8;
        fVar69 = fStack_1b4;
        fVar68 = local_1b0;
        if (local_1ac == 1) {
          fVar65 = local_1b8 * 1.0428;
          fVar69 = fStack_1b4 * 1.0428;
          fVar68 = local_1b0 * 1.0428;
        }
      }
      else {
        fVar65 = fVar73;
        fVar69 = fVar70;
        fVar68 = fVar64;
        if (local_1ac == 1) {
          fVar65 = fVar73 * 1.0428;
          fVar69 = fVar70 * 1.0428;
          fVar68 = fVar64 * 1.0428;
        }
      }
    }
    else {
      fVar65 = local_1c8;
      fVar69 = fStack_1c4;
      fVar68 = local_1c0;
      if (local_1ac == 1) {
        fVar65 = local_1c8 * 1.0428;
        fVar69 = fStack_1c4 * 1.0428;
        fVar68 = local_1c0 * 1.0428;
      }
    }
    if ((4 < (int)uVar16 && 6 < (longlong)uVar55) && 10 < (int)uVar54) {
      uVar22 = (undefined1)(int)(fVar68 * fVar74);
LAB_18044522f:
      lVar28 = (uVar21 + 6) * 3;
      *(char *)((longlong)_Dst + lVar28) = (char)(int)(fVar65 * fVar74);
      *(char *)((longlong)param_1 + lVar28 + 0x11) = (char)(int)(fVar69 * fVar74);
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar22;
LAB_18044524d:
      if (0x1ffff < uVar20 + 6) goto LAB_18044a07e;
      bVar10 = (byte)(uVar21 + 6) & 0x3f;
      _Dst_00[uVar21 + 6 >> 6] =
           _Dst_00[uVar21 + 6 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
    }
  }
  if (local_1bc == local_1cc) {
    if (local_1ac == 1) {
      if ((4 < (int)uVar16 && 7 < (longlong)uVar55) && 10 < (int)uVar54) {
        uVar22 = (undefined1)(int)(local_1c0 * 0.9875 * fVar74);
        fVar69 = fStack_1c4 * 0.9875;
        fVar65 = local_1c8 * 0.9875;
        goto LAB_1804453e7;
      }
    }
    else if ((4 < (int)uVar16 && 7 < (longlong)uVar55) && 10 < (int)uVar54) {
      lVar28 = (uVar21 + 7) * 3;
      *(undefined1 *)((longlong)_Dst + lVar28) = uVar44;
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar17;
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar29;
      goto LAB_180445405;
    }
  }
  else {
    if (local_1cc < 10) {
      if (local_1bc < 0xb) {
        fVar65 = local_1b8;
        fVar69 = fStack_1b4;
        fVar68 = local_1b0;
        if (local_1ac == 1) {
          fVar65 = local_1b8 * 0.9875;
          fVar69 = fStack_1b4 * 0.9875;
          fVar68 = local_1b0 * 0.9875;
        }
      }
      else {
        fVar65 = fVar73;
        fVar69 = fVar70;
        fVar68 = fVar64;
        if (local_1ac == 1) {
          fVar65 = fVar73 * 0.9875;
          fVar69 = fVar70 * 0.9875;
          fVar68 = fVar64 * 0.9875;
        }
      }
    }
    else {
      fVar65 = local_1c8;
      fVar69 = fStack_1c4;
      fVar68 = local_1c0;
      if (local_1ac == 1) {
        fVar65 = local_1c8 * 0.9875;
        fVar69 = fStack_1c4 * 0.9875;
        fVar68 = local_1c0 * 0.9875;
      }
    }
    if ((4 < (int)uVar16 && 7 < (longlong)uVar55) && 10 < (int)uVar54) {
      uVar22 = (undefined1)(int)(fVar68 * fVar74);
LAB_1804453e7:
      lVar28 = (uVar21 + 7) * 3;
      *(char *)((longlong)_Dst + lVar28) = (char)(int)(fVar65 * fVar74);
      *(char *)((longlong)param_1 + lVar28 + 0x11) = (char)(int)(fVar69 * fVar74);
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar22;
LAB_180445405:
      if (0x1ffff < uVar20 + 7) goto LAB_18044a07e;
      bVar10 = (byte)(uVar21 + 7) & 0x3f;
      _Dst_00[uVar21 + 7 >> 6] =
           _Dst_00[uVar21 + 7 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
    }
  }
  if (local_1bc == local_1cc) {
    if (local_1ac == 1) {
      if ((4 < (int)uVar16 && 8 < (longlong)uVar55) && 10 < (int)uVar54) {
        uVar22 = (undefined1)(int)(local_1c0 * 0.9504 * fVar74);
        fVar69 = fStack_1c4 * 0.9504;
        fVar65 = local_1c8 * 0.9504;
        goto LAB_18044559f;
      }
    }
    else if ((4 < (int)uVar16 && 8 < (longlong)uVar55) && 10 < (int)uVar54) {
      lVar28 = (uVar21 + 8) * 3;
      *(undefined1 *)((longlong)_Dst + lVar28) = uVar44;
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar17;
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar29;
      goto LAB_1804455bd;
    }
  }
  else {
    if (local_1cc < 10) {
      if (local_1bc < 0xb) {
        fVar68 = local_1b0;
        fVar65 = local_1b8;
        fVar69 = fStack_1b4;
        if (local_1ac == 1) {
          fVar65 = local_1b8 * 0.9504;
          fVar69 = fStack_1b4 * 0.9504;
          fVar68 = local_1b0 * 0.9504;
        }
      }
      else {
        fVar68 = fVar64;
        fVar65 = fVar73;
        fVar69 = fVar70;
        if (local_1ac == 1) {
          fVar68 = fVar64 * 0.9504;
          fVar65 = fVar73 * 0.9504;
          fVar69 = fVar70 * 0.9504;
        }
      }
    }
    else {
      fVar68 = local_1c0;
      fVar65 = local_1c8;
      fVar69 = fStack_1c4;
      if (local_1ac == 1) {
        fVar65 = local_1c8 * 0.9504;
        fVar69 = fStack_1c4 * 0.9504;
        fVar68 = local_1c0 * 0.9504;
      }
    }
    if ((4 < (int)uVar16 && 8 < (longlong)uVar55) && 10 < (int)uVar54) {
      uVar22 = (undefined1)(int)(fVar68 * fVar74);
LAB_18044559f:
      lVar28 = (uVar21 + 8) * 3;
      *(char *)((longlong)_Dst + lVar28) = (char)(int)(fVar65 * fVar74);
      *(char *)((longlong)param_1 + lVar28 + 0x11) = (char)(int)(fVar69 * fVar74);
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar22;
LAB_1804455bd:
      if (0x1ffff < uVar20 + 8) goto LAB_18044a07e;
      bVar10 = (byte)(uVar21 + 8) & 0x3f;
      _Dst_00[uVar21 + 8 >> 6] =
           _Dst_00[uVar21 + 8 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
    }
  }
  if (local_1bc == local_1cc) {
    if (local_1ac == 1) {
      if ((4 < (int)uVar16 && 9 < (longlong)uVar55) && 10 < (int)uVar54) {
        uVar22 = (undefined1)(int)(local_1c0 * 0.96 * fVar74);
        fVar70 = fStack_1c4 * 0.96;
        fVar73 = local_1c8 * 0.96;
        goto LAB_18044574f;
      }
    }
    else if ((4 < (int)uVar16 && 9 < (longlong)uVar55) && 10 < (int)uVar54) {
      lVar28 = (uVar21 + 9) * 3;
      *(undefined1 *)((longlong)_Dst + lVar28) = uVar44;
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar17;
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar29;
      goto LAB_180445769;
    }
  }
  else {
    if (local_1cc < 10) {
      if (local_1bc < 0xb) {
        fVar64 = local_1b0;
        fVar73 = local_1b8;
        fVar70 = fStack_1b4;
        if (local_1ac == 1) {
          fVar73 = local_1b8 * 0.96;
          fVar70 = fStack_1b4 * 0.96;
          fVar64 = local_1b0 * 0.96;
        }
      }
      else if (local_1ac == 1) {
        fVar64 = fVar64 * 0.96;
        fVar73 = fVar73 * 0.96;
        fVar70 = fVar70 * 0.96;
      }
    }
    else {
      fVar64 = local_1c0;
      fVar73 = local_1c8;
      fVar70 = fStack_1c4;
      if (local_1ac == 1) {
        fVar73 = local_1c8 * 0.96;
        fVar70 = fStack_1c4 * 0.96;
        fVar64 = local_1c0 * 0.96;
      }
    }
    if ((4 < (int)uVar16 && 9 < (longlong)uVar55) && 10 < (int)uVar54) {
      uVar22 = (undefined1)(int)(fVar64 * fVar74);
LAB_18044574f:
      lVar28 = (uVar21 + 9) * 3;
      *(char *)((longlong)_Dst + lVar28) = (char)(int)(fVar73 * fVar74);
      *(char *)((longlong)param_1 + lVar28 + 0x11) = (char)(int)(fVar70 * fVar74);
      *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar22;
LAB_180445769:
      if (0x1ffff < uVar20 + 9) goto LAB_18044a07e;
      bVar10 = (byte)(uVar21 + 9) & 0x3f;
      _Dst_00[uVar21 + 9 >> 6] =
           _Dst_00[uVar21 + 9 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
    }
  }
  local_218 = (uVar16 * 6 + 10) * iVar2;
  uVar24 = (ulonglong)local_218;
  local_218 = local_218 + 5;
  uVar20 = (uVar16 * 7 + 10) * iVar2;
  local_200 = uVar20 + 5;
  iVar18 = uVar16 * 8 + 10;
  uVar11 = iVar2 * iVar18;
  local_228 = uVar11 + 5;
  local_220 = (uVar16 * 9 + 10) * iVar2;
  uVar26 = (ulonglong)local_220;
  local_220 = local_220 + 5;
  lVar28 = 5;
  uVar21 = 0xe2e0f32f;
  do {
    iVar36 = (int)uVar21;
    if (local_1bc == local_1cc) {
      if (local_1ac == 1) {
        if ((10 < (int)uVar16 && lVar28 < (longlong)uVar55) && 6 < (int)uVar54) {
          iVar33 = (int)lVar28;
          uVar12 = iVar33 * 0x165667b1 + 0x7330ecba;
          uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
          fVar73 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
          uVar21 = uVar24 + lVar28;
          lVar58 = uVar21 * 3;
          *(char *)((longlong)_Dst + lVar58) = (char)(int)(local_1c8 * fVar73 * fVar74);
          *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fStack_1c4 * fVar73 * fVar74);
          *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(local_1c0 * fVar73 * fVar74);
          if (0x1ffff < local_218) goto LAB_18044a07e;
          bVar10 = (byte)uVar21 & 0x3f;
          _Dst_00[uVar21 >> 6] =
               _Dst_00[uVar21 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          if (7 < uVar54) {
            uVar12 = iVar33 * 0x165667b1 + 0x995636e0;
            uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
            fVar73 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
            uVar21 = (ulonglong)uVar20 + lVar28;
            lVar58 = uVar21 * 3;
            *(char *)((longlong)_Dst + lVar58) = (char)(int)(local_1c8 * fVar73 * fVar74);
            *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fStack_1c4 * fVar73 * fVar74)
            ;
            *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(local_1c0 * fVar73 * fVar74);
            if (0x1ffff < local_200) goto LAB_18044a07e;
            bVar10 = (byte)uVar21 & 0x3f;
            _Dst_00[uVar21 >> 6] =
                 _Dst_00[uVar21 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            if (8 < uVar54) {
              uVar12 = iVar33 * 0x165667b1 + 0xbf7b8106;
              uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
              fVar73 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
              uVar21 = (ulonglong)uVar11 + lVar28;
              lVar58 = uVar21 * 3;
              *(char *)((longlong)_Dst + lVar58) = (char)(int)(local_1c8 * fVar73 * fVar74);
              *(char *)((longlong)param_1 + lVar58 + 0x11) =
                   (char)(int)(fStack_1c4 * fVar73 * fVar74);
              *(char *)((longlong)param_1 + lVar58 + 0x12) =
                   (char)(int)(local_1c0 * fVar73 * fVar74);
              if (0x1ffff < local_228) goto LAB_18044a07e;
              bVar10 = (byte)uVar21 & 0x3f;
              _Dst_00[uVar21 >> 6] =
                   _Dst_00[uVar21 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
              if (9 < uVar54) {
                uVar12 = iVar33 * 0x165667b1 + 0xe5a0cb2c;
                uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                fVar73 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
                lVar58 = (uVar26 + lVar28) * 3;
                *(char *)((longlong)_Dst + lVar58) = (char)(int)(local_1c8 * fVar73 * fVar74);
                *(char *)((longlong)param_1 + lVar58 + 0x11) =
                     (char)(int)(fStack_1c4 * fVar73 * fVar74);
                *(char *)((longlong)param_1 + lVar58 + 0x12) =
                     (char)(int)(local_1c0 * fVar73 * fVar74);
LAB_18044586a:
                if (0x1ffff < local_220) goto LAB_18044a07e;
                bVar10 = (byte)(uVar26 + lVar28) & 0x3f;
                _Dst_00[uVar26 + lVar28 >> 6] =
                     _Dst_00[uVar26 + lVar28 >> 6] &
                     (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
              }
            }
          }
        }
      }
      else if ((10 < (int)uVar16 && lVar28 < (longlong)uVar55) && 6 < (int)uVar54) {
        uVar21 = uVar24 + lVar28;
        lVar58 = uVar21 * 3;
        *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar17;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
        if (0x1ffff < local_218) goto LAB_18044a07e;
        bVar10 = (byte)uVar21 & 0x3f;
        _Dst_00[uVar21 >> 6] =
             _Dst_00[uVar21 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
        if (7 < uVar54) {
          uVar21 = (ulonglong)uVar20 + lVar28;
          lVar58 = uVar21 * 3;
          *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar17;
          *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
          if (0x1ffff < local_200) goto LAB_18044a07e;
          bVar10 = (byte)uVar21 & 0x3f;
          _Dst_00[uVar21 >> 6] =
               _Dst_00[uVar21 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          if (8 < uVar54) {
            uVar21 = (ulonglong)(uint)(iVar18 * iVar2) + lVar28;
            lVar58 = uVar21 * 3;
            *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar17;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
            if (0x1ffff < local_228) goto LAB_18044a07e;
            bVar10 = (byte)uVar21 & 0x3f;
            _Dst_00[uVar21 >> 6] =
                 _Dst_00[uVar21 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            if (9 < uVar54) {
              lVar58 = (uVar26 + lVar28) * 3;
              *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar17;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
              goto LAB_18044586a;
            }
          }
        }
      }
    }
    else {
      lVar58 = 6;
      uVar59 = uVar24;
      do {
        uVar12 = (uint)uVar21;
        if (local_1cc < lVar58) {
          if (lVar58 < local_1bc) {
            fVar64 = (float)((int)lVar58 - local_1cc) / fVar66;
            fVar73 = local_1c8 + fVar64 * fVar71;
            fVar70 = fStack_1c4 + fVar64 * fVar67;
            fVar64 = local_1c0 + fVar64 * fVar80;
            if (local_1ac == 1) {
              uVar23 = ((uint)(uVar21 >> 0xd) ^ uVar12) * 0x4bf19f61;
              fVar69 = (float)((uVar23 >> 0x10 ^ uVar23) % 999) * 0.001 * 0.1 + 0.95;
              fVar73 = fVar69 * fVar73;
              fVar70 = fVar69 * fVar70;
              fVar64 = fVar64 * fVar69;
            }
          }
          else {
            fVar73 = local_1b8;
            fVar70 = fStack_1b4;
            fVar64 = local_1b0;
            if (local_1ac == 1) {
              uVar23 = ((uint)(uVar21 >> 0xd) ^ uVar12) * 0x4bf19f61;
              fVar64 = (float)((uVar23 >> 0x10 ^ uVar23) % 999) * 0.001 * 0.1 + 0.95;
              fVar73 = fVar64 * local_1b8;
              fVar70 = fVar64 * fStack_1b4;
              fVar64 = local_1b0 * fVar64;
            }
          }
        }
        else {
          fVar73 = local_1c8;
          fVar70 = fStack_1c4;
          fVar64 = local_1c0;
          if (local_1ac == 1) {
            uVar23 = ((uint)(uVar21 >> 0xd) ^ uVar12) * 0x4bf19f61;
            fVar64 = (float)((uVar23 >> 0x10 ^ uVar23) % 999) * 0.001 * 0.1 + 0.95;
            fVar73 = local_1c8 * fVar64;
            fVar70 = fStack_1c4 * fVar64;
            fVar64 = local_1c0 * fVar64;
          }
        }
        if (lVar58 < (int)uVar54 && (10 < (int)uVar16 && lVar28 < (longlong)uVar55)) {
          uVar21 = uVar59 + lVar28;
          lVar6 = uVar21 * 3;
          *(char *)((longlong)_Dst + lVar6) = (char)(int)(fVar73 * fVar74);
          *(char *)((longlong)param_1 + lVar6 + 0x11) = (char)(int)(fVar70 * fVar74);
          *(char *)((longlong)param_1 + lVar6 + 0x12) = (char)(int)(fVar64 * fVar74);
          if (0x1ffff < uVar21) goto LAB_18044a07e;
          bVar10 = (byte)uVar21 & 0x3f;
          _Dst_00[uVar21 >> 6] =
               _Dst_00[uVar21 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
        }
        lVar58 = lVar58 + 1;
        uVar21 = (ulonglong)(uVar12 + 0x26254a26);
        uVar59 = (ulonglong)((int)uVar59 + uVar16 * iVar2);
      } while (lVar58 != 10);
    }
    lVar28 = lVar28 + 1;
    local_218 = local_218 + 1;
    local_200 = local_200 + 1;
    local_228 = local_228 + 1;
    local_220 = local_220 + 1;
    uVar21 = (ulonglong)(iVar36 + 0x165667b1);
  } while (lVar28 != 0xb);
  uVar20 = (uint)local_1a0;
  uVar11 = ((uint)(local_1a0 >> 0x10) & 0xffff ^ uVar20 ^ 0x3d) * 9;
  uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
  uVar12 = (uVar11 >> 0xf ^ uVar11) * 2 & 2;
  uVar21 = (ulonglong)uVar12;
  uVar30 = uVar12 + 2;
  uVar11 = (uVar20 + 1 >> 0x10 ^ uVar20 + 1 ^ 0x3d) * 9;
  uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
  uVar11 = uVar11 >> 0xf ^ uVar11;
  uVar24 = (ulonglong)uVar11;
  uVar49 = uVar11 % 3;
  uVar45 = ((int)(((uint)(uVar55 >> 0x1f) & 1) + iVar2) >> 1) - (uVar30 >> 1);
  local_168 = (ulonglong)uVar45;
  iVar18 = -uVar49;
  uVar23 = iVar18 + 5;
  local_174 = uVar45 - 1;
  local_188 = (ulonglong)uVar11;
  fVar73 = local_1b0;
  if (uVar49 == 0) {
    local_270 = uVar45 + uVar12 + 1;
    bVar61 = uVar12 == 0;
    fVar71 = fStack_1b4;
    fVar67 = fStack_1c4;
    fVar80 = local_1c0;
  }
  else {
    uVar31 = uVar45 + uVar12 + 3;
    if ((int)uVar31 < (int)uVar45) {
      uVar31 = uVar45;
    }
    iVar36 = uVar16 * uVar23 + 7;
    uVar32 = iVar36 * iVar2;
    local_f0 = (ulonglong)uVar32;
    iVar33 = 6 - uVar49;
    local_158 = CONCAT44(local_158._4_4_,iVar33);
    uVar34 = (uVar16 * iVar33 + 7) * iVar2;
    local_f8 = (ulonglong)uVar34;
    iVar56 = uVar16 * uVar23 + 8;
    uVar35 = iVar56 * iVar2;
    local_110 = (ulonglong)uVar35;
    uVar50 = (uVar16 * iVar33 + 8) * iVar2;
    local_118 = (ulonglong)uVar50;
    uVar13 = iVar36 * iVar2;
    local_190 = (ulonglong)uVar13;
    iVar36 = iVar18 + 6;
    uVar37 = (uVar16 * iVar36 + 7) * iVar2;
    local_100 = (ulonglong)uVar37;
    uVar57 = iVar56 * iVar2;
    local_108 = (ulonglong)uVar57;
    uVar51 = (uVar16 * iVar36 + 8) * iVar2;
    local_120 = (ulonglong)uVar51;
    local_178 = uVar45 * 0x165667b1;
    local_17c = uVar11 * 0x26254a26;
    iVar56 = (uVar11 / 3) * 0x726fde72 + local_178 + uVar11 * -0x26254a26;
    uVar25 = iVar56 + 0xbf367956;
    uVar38 = iVar56 + 0xe70b6485;
    uVar55 = (ulonglong)uVar23;
    uVar19 = uVar23 * 0x1a67fca8;
    local_170 = (ulonglong)uVar19;
    local_13c = uVar19 + 0x16d26e49;
    uVar39 = uVar23 * 0x2de;
    local_160 = (ulonglong)uVar39;
    local_140 = uVar19 + 0x313a6af1;
    uVar40 = uVar39 + 0x2de;
    local_150 = (ulonglong)uVar40;
    local_144 = uVar19 + 0x3ea75978;
    local_148 = uVar19 + 0x590f5620;
    uVar52 = (uVar45 - 1) + uVar13;
    local_220 = (uVar45 - 1) + uVar57;
    uVar41 = local_174;
    do {
      bVar62 = -1 < (int)uVar41;
      bVar61 = (int)uVar41 < iVar2;
      local_138 = uVar24;
      local_128 = uVar21;
      if (local_1bc == local_1cc) {
        if (local_1ac == 1) {
          if ((bVar61 && bVar62) && 7 < (int)uVar16) {
            if ((int)uVar23 < (int)uVar54) {
              uVar14 = (uVar39 + uVar41) * 0x165667b1 + local_13c;
              uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
              fVar70 = (float)((uVar14 >> 0x10 ^ uVar14) % 999) * 0.001 * 0.1 + 0.95;
              uVar14 = uVar13 + uVar41;
              lVar28 = (ulonglong)uVar14 * 3;
              *(char *)((longlong)_Dst + lVar28) = (char)(int)(local_1c8 * fVar70 * fVar74);
              *(char *)((longlong)param_1 + lVar28 + 0x11) =
                   (char)(int)(fStack_1c4 * fVar70 * fVar74);
              *(char *)((longlong)param_1 + lVar28 + 0x12) =
                   (char)(int)(local_1c0 * fVar70 * fVar74);
              if (0x1ffff < uVar14) goto LAB_18044a07e;
              bVar10 = (byte)uVar14 & 0x3f;
              _Dst_00[uVar14 >> 6] =
                   _Dst_00[uVar14 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
            if ((uVar49 != 1) && (iVar36 < (int)uVar54)) {
              uVar14 = (uVar40 + uVar41) * 0x165667b1 + local_140;
              uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
              fVar70 = (float)((uVar14 >> 0x10 ^ uVar14) % 999) * 0.001 * 0.1 + 0.95;
              uVar14 = uVar37 + uVar41;
              lVar28 = (ulonglong)uVar14 * 3;
              *(char *)((longlong)_Dst + lVar28) = (char)(int)(local_1c8 * fVar70 * fVar74);
              *(char *)((longlong)param_1 + lVar28 + 0x11) =
                   (char)(int)(fStack_1c4 * fVar70 * fVar74);
              *(char *)((longlong)param_1 + lVar28 + 0x12) =
                   (char)(int)(local_1c0 * fVar70 * fVar74);
              if (0x1ffff < uVar14) goto LAB_18044a07e;
              bVar10 = (byte)uVar14 & 0x3f;
              _Dst_00[uVar14 >> 6] =
                   _Dst_00[uVar14 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
            if (8 < (int)uVar16) {
              if ((int)uVar23 < (int)uVar54) {
                uVar14 = (uVar39 + uVar41) * 0x165667b1 + local_144;
                uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
                fVar70 = (float)((uVar14 >> 0x10 ^ uVar14) % 999) * 0.001 * 0.1 + 0.95;
                uVar14 = uVar57 + uVar41;
                lVar28 = (ulonglong)uVar14 * 3;
                *(char *)((longlong)_Dst + lVar28) = (char)(int)(local_1c8 * fVar70 * fVar74);
                *(char *)((longlong)param_1 + lVar28 + 0x11) =
                     (char)(int)(fStack_1c4 * fVar70 * fVar74);
                *(char *)((longlong)param_1 + lVar28 + 0x12) =
                     (char)(int)(local_1c0 * fVar70 * fVar74);
                if (0x1ffff < uVar14) goto LAB_18044a07e;
                bVar10 = (byte)uVar14 & 0x3f;
                _Dst_00[uVar14 >> 6] =
                     _Dst_00[uVar14 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
              }
              if ((uVar49 != 1) && (iVar36 < (int)uVar54)) {
                uVar14 = (uVar40 + uVar41) * 0x165667b1 + local_148;
                uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
                fVar70 = (float)((uVar14 >> 0x10 ^ uVar14) % 999) * 0.001 * 0.1 + 0.95;
                uVar26 = (ulonglong)(uVar51 + uVar41);
                lVar28 = uVar26 * 3;
                *(char *)((longlong)_Dst + lVar28) = (char)(int)(local_1c8 * fVar70 * fVar74);
                *(char *)((longlong)param_1 + lVar28 + 0x11) =
                     (char)(int)(fStack_1c4 * fVar70 * fVar74);
                *(char *)((longlong)param_1 + lVar28 + 0x12) =
                     (char)(int)(local_1c0 * fVar70 * fVar74);
LAB_1804462a6:
                if (0x1ffff < (uint)uVar26) goto LAB_18044a07e;
                bVar10 = (byte)uVar26 & 0x3f;
                _Dst_00[uVar26 >> 6] =
                     _Dst_00[uVar26 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
              }
            }
          }
        }
        else if ((bVar61 && bVar62) && 7 < (int)uVar16) {
          if ((int)uVar23 < (int)uVar54) {
            uVar14 = uVar32 + uVar41;
            lVar28 = (ulonglong)uVar14 * 3;
            *(undefined1 *)((longlong)_Dst + lVar28) = uVar44;
            *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar17;
            *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar29;
            if (0x1ffff < uVar14) goto LAB_18044a07e;
            bVar10 = (byte)uVar14 & 0x3f;
            _Dst_00[uVar14 >> 6] =
                 _Dst_00[uVar14 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          }
          if (uVar49 != 1 && iVar33 < (int)uVar54) {
            uVar14 = uVar34 + uVar41;
            lVar28 = (ulonglong)uVar14 * 3;
            *(undefined1 *)((longlong)_Dst + lVar28) = uVar44;
            *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar17;
            *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar29;
            if (0x1ffff < uVar14) goto LAB_18044a07e;
            bVar10 = (byte)uVar14 & 0x3f;
            _Dst_00[uVar14 >> 6] =
                 _Dst_00[uVar14 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          }
          if (8 < (int)uVar16) {
            if ((int)uVar23 < (int)uVar54) {
              uVar14 = uVar35 + uVar41;
              lVar28 = (ulonglong)uVar14 * 3;
              *(undefined1 *)((longlong)_Dst + lVar28) = uVar44;
              *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar17;
              *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar29;
              if (0x1ffff < uVar14) goto LAB_18044a07e;
              bVar10 = (byte)uVar14 & 0x3f;
              _Dst_00[uVar14 >> 6] =
                   _Dst_00[uVar14 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
            if (uVar49 != 1 && iVar33 < (int)uVar54) {
              uVar26 = (ulonglong)(uVar50 + uVar41);
              lVar28 = uVar26 * 3;
              *(undefined1 *)((longlong)_Dst + lVar28) = uVar44;
              *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar17;
              *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar29;
              goto LAB_1804462a6;
            }
          }
        }
      }
      else {
        uVar26 = uVar55 - 1;
        uVar53 = uVar52;
        uVar14 = uVar25;
        do {
          uVar59 = uVar26 + 1;
          iVar56 = (int)uVar59;
          if (local_1cc < iVar56) {
            if (iVar56 < local_1bc) {
              fVar69 = (float)((int)uVar26 + -local_1cc + 1) / fVar66;
              fVar70 = local_1c8 + fVar69 * fVar71;
              fVar64 = fStack_1c4 + fVar69 * fVar67;
              fVar69 = local_1c0 + fVar69 * fVar80;
              if (local_1ac == 1) {
                uVar15 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
                fVar65 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * 0.001 * 0.1 + 0.95;
                fVar70 = fVar65 * fVar70;
                fVar64 = fVar65 * fVar64;
                fVar69 = fVar69 * fVar65;
              }
            }
            else {
              fVar70 = local_1b8;
              fVar64 = fStack_1b4;
              fVar69 = local_1b0;
              if (local_1ac == 1) {
                uVar15 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
                fVar69 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * 0.001 * 0.1 + 0.95;
                fVar70 = fVar69 * local_1b8;
                fVar64 = fVar69 * fStack_1b4;
                fVar69 = local_1b0 * fVar69;
              }
            }
          }
          else {
            fVar70 = local_1c8;
            fVar64 = fStack_1c4;
            fVar69 = local_1c0;
            if (local_1ac == 1) {
              uVar15 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
              fVar69 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * 0.001 * 0.1 + 0.95;
              fVar70 = local_1c8 * fVar69;
              fVar64 = fStack_1c4 * fVar69;
              fVar69 = local_1c0 * fVar69;
            }
          }
          if (iVar56 < (int)uVar54 && (7 < (int)uVar16 && (bVar61 && bVar62))) {
            lVar28 = (ulonglong)uVar53 * 3;
            *(char *)((longlong)_Dst + lVar28) = (char)(int)(fVar70 * fVar74);
            *(char *)((longlong)param_1 + lVar28 + 0x11) = (char)(int)(fVar64 * fVar74);
            *(char *)((longlong)param_1 + lVar28 + 0x12) = (char)(int)(fVar69 * fVar74);
            if (0x1ffff < uVar53) goto LAB_18044a07e;
            bVar10 = (byte)uVar53 & 0x3f;
            _Dst_00[uVar53 >> 6] =
                 _Dst_00[uVar53 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          }
          uVar14 = uVar14 + 0x26254a26;
          uVar53 = uVar53 + uVar16 * iVar2;
          uVar26 = uVar59;
        } while (uVar59 < 4);
        uVar26 = uVar55 - 1;
        uVar53 = local_220;
        uVar14 = uVar38;
        do {
          uVar59 = uVar26 + 1;
          iVar56 = (int)uVar59;
          if (local_1cc < iVar56) {
            if (iVar56 < local_1bc) {
              fVar69 = (float)(-local_1cc + (int)uVar26 + 1) / fVar66;
              fVar70 = local_1c8 + fVar69 * fVar71;
              fVar64 = fStack_1c4 + fVar69 * fVar67;
              fVar69 = local_1c0 + fVar69 * fVar80;
              if (local_1ac == 1) {
                uVar15 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
                fVar65 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * 0.001 * 0.1 + 0.95;
                fVar70 = fVar65 * fVar70;
                fVar64 = fVar65 * fVar64;
                fVar69 = fVar69 * fVar65;
              }
            }
            else {
              fVar70 = local_1b8;
              fVar64 = fStack_1b4;
              fVar69 = local_1b0;
              if (local_1ac == 1) {
                uVar15 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
                fVar69 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * 0.001 * 0.1 + 0.95;
                fVar70 = fVar69 * local_1b8;
                fVar64 = fVar69 * fStack_1b4;
                fVar69 = local_1b0 * fVar69;
              }
            }
          }
          else {
            fVar70 = local_1c8;
            fVar64 = fStack_1c4;
            fVar69 = local_1c0;
            if (local_1ac == 1) {
              uVar15 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
              fVar69 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * 0.001 * 0.1 + 0.95;
              fVar70 = local_1c8 * fVar69;
              fVar64 = fStack_1c4 * fVar69;
              fVar69 = local_1c0 * fVar69;
            }
          }
          if (iVar56 < (int)uVar54 && ((bVar61 && bVar62) && 8 < (int)uVar16)) {
            lVar28 = (ulonglong)uVar53 * 3;
            *(char *)((longlong)_Dst + lVar28) = (char)(int)(fVar70 * fVar74);
            *(char *)((longlong)param_1 + lVar28 + 0x11) = (char)(int)(fVar64 * fVar74);
            *(char *)((longlong)param_1 + lVar28 + 0x12) = (char)(int)(fVar69 * fVar74);
            if (0x1ffff < uVar53) goto LAB_18044a07e;
            bVar10 = (byte)uVar53 & 0x3f;
            _Dst_00[uVar53 >> 6] =
                 _Dst_00[uVar53 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          }
          uVar14 = uVar14 + 0x26254a26;
          uVar53 = uVar53 + uVar16 * iVar2;
          uVar26 = uVar59;
        } while (uVar59 < 4);
      }
      uVar41 = uVar41 + 1;
      uVar25 = uVar25 + 0x165667b1;
      uVar52 = uVar52 + 1;
      uVar38 = uVar38 + 0x165667b1;
      local_220 = local_220 + 1;
    } while (uVar41 != uVar31);
    auVar81._4_4_ = local_1c0;
    auVar81._0_4_ = fStack_1c4;
    auVar81._8_8_ = 0;
    auVar77 = vmovshdup_avx(auVar81);
    auVar72._4_4_ = local_1b0;
    auVar72._0_4_ = fStack_1b4;
    auVar72._8_8_ = 0;
    auVar5 = vsubps_avx(auVar72,auVar81);
    uVar16 = *(uint *)(local_1a8 + 1);
    uVar54 = *(uint *)((longlong)local_1a8 + 0xc);
    fVar80 = auVar77._0_4_;
    uVar31 = uVar16 * uVar23;
    local_190 = (ulonglong)uVar31;
    iVar33 = (uVar31 + 6) * iVar2;
    iVar18 = iVar18 + 6;
    uVar25 = (uVar11 / 3) * 0x726fde72 + local_178 + uVar11 * -0x26254a26 + 0xadb7f5d8;
    local_158 = (ulonglong)(uint)(iVar18 * 0x2de);
    uVar41 = uVar45 + iVar33;
    uVar21 = local_168;
    do {
      iVar56 = (int)uVar21;
      bVar62 = -1 < iVar56;
      bVar61 = iVar56 < iVar2;
      uVar17 = (undefined1)(int)(local_1c8 * fVar74);
      if (local_1bc == local_1cc) {
        if (local_1ac == 1) {
          if ((bVar61 && bVar62) && 6 < (int)uVar16) {
            if ((int)uVar23 < (int)uVar54) {
              uVar38 = uVar23 * 0x26254a26 + iVar56 * 0x165667b1 + 0xeefd831a;
              uVar38 = (uVar38 >> 0xd ^ uVar38) * 0x4bf19f61;
              fVar71 = (float)((uVar38 >> 0x10 ^ uVar38) % 999) * 0.001 * 0.1 + 0.95;
              uVar38 = iVar33 + iVar56;
              lVar28 = (ulonglong)uVar38 * 3;
              *(char *)((longlong)_Dst + lVar28) = (char)(int)(local_1c8 * fVar71 * fVar74);
              *(char *)((longlong)param_1 + lVar28 + 0x11) =
                   (char)(int)(fStack_1c4 * fVar71 * fVar74);
              *(char *)((longlong)param_1 + lVar28 + 0x12) = (char)(int)(fVar80 * fVar71 * fVar74);
              if (0x1ffff < uVar38) goto LAB_18044a07e;
              bVar10 = (byte)uVar38 & 0x3f;
              _Dst_00[uVar38 >> 6] =
                   _Dst_00[uVar38 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
            if ((uVar49 != 1) && (iVar18 < (int)uVar54)) {
              uVar38 = (iVar18 * 0x2de + iVar56) * 0x165667b1 + uVar23 * 0x1a67fca8 + 0x9657fc2;
              uVar38 = (uVar38 >> 0xd ^ uVar38) * 0x4bf19f61;
              fVar71 = (float)((uVar38 >> 0x10 ^ uVar38) % 999) * 0.001 * 0.1 + 0.95;
              uVar21 = (ulonglong)((uVar16 * iVar18 + 6) * iVar2 + iVar56);
              lVar28 = uVar21 * 3;
              *(char *)((longlong)_Dst + lVar28) = (char)(int)(local_1c8 * fVar71 * fVar74);
              *(char *)((longlong)param_1 + lVar28 + 0x11) =
                   (char)(int)(fStack_1c4 * fVar71 * fVar74);
              *(char *)((longlong)param_1 + lVar28 + 0x12) = (char)(int)(fVar80 * fVar71 * fVar74);
LAB_180446ea0:
              if (0x1ffff < (uint)uVar21) goto LAB_18044a07e;
              bVar10 = (byte)uVar21 & 0x3f;
              _Dst_00[uVar21 >> 6] =
                   _Dst_00[uVar21 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
          }
        }
        else if ((bVar61 && bVar62) && 6 < (int)uVar16) {
          uVar44 = (undefined1)(int)(fStack_1c4 * fVar74);
          uVar29 = (undefined1)(int)(fVar80 * fVar74);
          if ((int)uVar23 < (int)uVar54) {
            uVar38 = (uVar31 + 6) * iVar2 + iVar56;
            lVar28 = (ulonglong)uVar38 * 3;
            *(undefined1 *)((longlong)_Dst + lVar28) = uVar17;
            *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar44;
            *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar29;
            if (0x1ffff < uVar38) goto LAB_18044a07e;
            bVar10 = (byte)uVar38 & 0x3f;
            _Dst_00[uVar38 >> 6] =
                 _Dst_00[uVar38 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          }
          if (uVar49 != 1 && (int)(6 - uVar49) < (int)uVar54) {
            uVar21 = (ulonglong)((uVar16 * (6 - uVar49) + 6) * iVar2 + iVar56);
            lVar28 = uVar21 * 3;
            *(undefined1 *)((longlong)_Dst + lVar28) = uVar17;
            *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar44;
            *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar29;
            goto LAB_180446ea0;
          }
        }
      }
      else {
        uVar21 = uVar55;
        uVar13 = uVar25;
        uVar38 = uVar41;
        do {
          iVar42 = (int)uVar21;
          if (local_1cc < iVar42) {
            if (iVar42 < local_1bc) {
              fVar67 = (float)(iVar42 - local_1cc) / fVar66;
              fVar71 = local_1c8 + (local_1b8 - local_1c8) * fVar67;
              auVar77._0_4_ = fStack_1c4 + fVar67 * auVar5._0_4_;
              auVar77._4_4_ = local_1c0 + fVar67 * auVar5._4_4_;
              auVar77._8_4_ = fVar67 * auVar5._8_4_ + 0.0;
              auVar77._12_4_ = fVar67 * auVar5._12_4_ + 0.0;
              if (local_1ac == 1) {
                uVar32 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                fVar67 = (float)((uVar32 >> 0x10 ^ uVar32) % 999) * 0.001 * 0.1 + 0.95;
                auVar77._0_4_ = fVar67 * auVar77._0_4_;
                auVar77._4_4_ = fVar67 * auVar77._4_4_;
                auVar77._8_4_ = fVar67 * auVar77._8_4_;
                auVar77._12_4_ = fVar67 * auVar77._12_4_;
                fVar71 = fVar67 * fVar71;
              }
            }
            else {
              fVar71 = local_1b8;
              auVar77 = auVar72;
              if (local_1ac == 1) {
                uVar32 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                fVar67 = (float)((uVar32 >> 0x10 ^ uVar32) % 999) * 0.001 * 0.1 + 0.95;
                fVar71 = fVar67 * local_1b8;
                auVar77._0_4_ = fVar67 * fStack_1b4;
                auVar77._4_4_ = fVar67 * local_1b0;
                auVar77._8_4_ = fVar67 * 0.0;
                auVar77._12_4_ = fVar67 * 0.0;
              }
            }
          }
          else {
            fVar71 = local_1c8;
            auVar77 = auVar81;
            if (local_1ac == 1) {
              uVar32 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
              fVar67 = (float)((uVar32 >> 0x10 ^ uVar32) % 999) * 0.001 * 0.1 + 0.95;
              fVar71 = local_1c8 * fVar67;
              auVar77._0_4_ = fStack_1c4 * fVar67;
              auVar77._4_4_ = local_1c0 * fVar67;
              auVar77._8_4_ = fVar67 * 0.0;
              auVar77._12_4_ = fVar67 * 0.0;
            }
          }
          if (iVar42 < (int)uVar54 && ((bVar61 && bVar62) && 6 < (int)uVar16)) {
            auVar78 = vmovshdup_avx(auVar77);
            lVar28 = (ulonglong)uVar38 * 3;
            *(char *)((longlong)_Dst + lVar28) = (char)(int)(fVar71 * fVar74);
            *(char *)((longlong)param_1 + lVar28 + 0x11) = (char)(int)(auVar77._0_4_ * fVar74);
            *(char *)((longlong)param_1 + lVar28 + 0x12) = (char)(int)(auVar78._0_4_ * fVar74);
            if (0x1ffff < uVar38) goto LAB_18044a07e;
            bVar10 = (byte)uVar38 & 0x3f;
            _Dst_00[uVar38 >> 6] =
                 _Dst_00[uVar38 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          }
          uVar13 = uVar13 + 0x26254a26;
          uVar38 = uVar38 + uVar16 * iVar2;
          bVar63 = uVar21 < 4;
          uVar21 = uVar21 + 1;
        } while (bVar63);
      }
      uVar21 = (ulonglong)(iVar56 + 1U);
      uVar25 = uVar25 + 0x165667b1;
      uVar41 = uVar41 + 1;
    } while ((int)(iVar56 + 1U) < (int)(uVar30 + uVar45));
    iVar18 = uVar45 + 1;
    local_270 = uVar45 + uVar12 + 1;
    if (uVar12 == 0) {
      auVar77 = vmovshdup_avx(auVar72);
      bVar61 = true;
      fVar73 = auVar77._0_4_;
    }
    else {
      uVar25 = (uVar31 + 5) * iVar2;
      local_190 = (ulonglong)uVar25;
      local_170 = (ulonglong)(uVar19 + 0xe1909493);
      uVar41 = (uVar11 / 3) * 0x726fde72 + local_178 + uVar11 * -0x26254a26 + 0x9c39725a;
      uVar12 = uVar45 + uVar25;
      do {
        uVar12 = uVar12 + 1;
        bVar62 = -1 < iVar18;
        bVar61 = iVar18 < iVar2;
        if (local_1bc == local_1cc) {
          if (local_1ac == 1) {
            if ((bVar61 && bVar62) && 5 < (int)uVar16) {
              if ((int)uVar23 < (int)uVar54) {
                uVar38 = uVar23 * 0x26254a26 + iVar18 * 0x165667b1 + 0xc72897eb;
                uVar38 = (uVar38 >> 0xd ^ uVar38) * 0x4bf19f61;
                fVar71 = (float)((uVar38 >> 0x10 ^ uVar38) % 999) * 0.001 * 0.1 + 0.95;
                uVar38 = uVar25 + iVar18;
                lVar28 = (ulonglong)uVar38 * 3;
                *(char *)((longlong)_Dst + lVar28) = (char)(int)(local_1c8 * fVar71 * fVar74);
                *(char *)((longlong)param_1 + lVar28 + 0x11) =
                     (char)(int)(fStack_1c4 * fVar71 * fVar74);
                *(char *)((longlong)param_1 + lVar28 + 0x12) = (char)(int)(fVar80 * fVar71 * fVar74)
                ;
                if (0x1ffff < uVar38) goto LAB_18044a07e;
                bVar10 = (byte)uVar38 & 0x3f;
                _Dst_00[uVar38 >> 6] =
                     _Dst_00[uVar38 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
              }
              if ((uVar49 != 1) && (iVar36 < (int)uVar54)) {
                uVar38 = (uVar40 + iVar18) * 0x165667b1 + uVar19 + 0xe1909493;
                uVar38 = (uVar38 >> 0xd ^ uVar38) * 0x4bf19f61;
                fVar71 = (float)((uVar38 >> 0x10 ^ uVar38) % 999) * 0.001 * 0.1 + 0.95;
                uVar21 = (ulonglong)((uVar16 * iVar36 + 5) * iVar2 + iVar18);
                lVar28 = uVar21 * 3;
                *(char *)((longlong)_Dst + lVar28) = (char)(int)(local_1c8 * fVar71 * fVar74);
                *(char *)((longlong)param_1 + lVar28 + 0x11) =
                     (char)(int)(fStack_1c4 * fVar71 * fVar74);
                *(char *)((longlong)param_1 + lVar28 + 0x12) = (char)(int)(fVar80 * fVar71 * fVar74)
                ;
LAB_180447a90:
                if (0x1ffff < (uint)uVar21) goto LAB_18044a07e;
                bVar10 = (byte)uVar21 & 0x3f;
                _Dst_00[uVar21 >> 6] =
                     _Dst_00[uVar21 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
              }
            }
          }
          else if ((bVar61 && bVar62) && 5 < (int)uVar16) {
            uVar29 = (undefined1)(int)(fStack_1c4 * fVar74);
            uVar44 = (undefined1)(int)(fVar80 * fVar74);
            if ((int)uVar23 < (int)uVar54) {
              uVar38 = (uVar31 + 5) * iVar2 + iVar18;
              lVar28 = (ulonglong)uVar38 * 3;
              *(undefined1 *)((longlong)_Dst + lVar28) = uVar17;
              *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar29;
              *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar44;
              if (0x1ffff < uVar38) goto LAB_18044a07e;
              bVar10 = (byte)uVar38 & 0x3f;
              _Dst_00[uVar38 >> 6] =
                   _Dst_00[uVar38 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
            if (uVar49 != 1 && (int)(6 - uVar49) < (int)uVar54) {
              uVar21 = (ulonglong)((uVar16 * (6 - uVar49) + 5) * iVar2 + iVar18);
              lVar28 = uVar21 * 3;
              *(undefined1 *)((longlong)_Dst + lVar28) = uVar17;
              *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar29;
              *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar44;
              goto LAB_180447a90;
            }
          }
        }
        else {
          uVar21 = uVar55;
          uVar13 = uVar12;
          uVar38 = uVar41;
          do {
            iVar33 = (int)uVar21;
            if (local_1cc < iVar33) {
              if (iVar33 < local_1bc) {
                fVar67 = (float)(iVar33 - local_1cc) / fVar66;
                fVar71 = local_1c8 + (local_1b8 - local_1c8) * fVar67;
                auVar78._0_4_ = fStack_1c4 + fVar67 * auVar5._0_4_;
                auVar78._4_4_ = local_1c0 + fVar67 * auVar5._4_4_;
                auVar78._8_4_ = fVar67 * auVar5._8_4_ + 0.0;
                auVar78._12_4_ = fVar67 * auVar5._12_4_ + 0.0;
                if (local_1ac == 1) {
                  uVar32 = (uVar38 >> 0xd ^ uVar38) * 0x4bf19f61;
                  fVar67 = (float)((uVar32 >> 0x10 ^ uVar32) % 999) * 0.001 * 0.1 + 0.95;
                  auVar78._0_4_ = fVar67 * auVar78._0_4_;
                  auVar78._4_4_ = fVar67 * auVar78._4_4_;
                  auVar78._8_4_ = fVar67 * auVar78._8_4_;
                  auVar78._12_4_ = fVar67 * auVar78._12_4_;
                  fVar71 = fVar67 * fVar71;
                }
              }
              else {
                fVar71 = local_1b8;
                auVar78 = auVar72;
                if (local_1ac == 1) {
                  uVar32 = (uVar38 >> 0xd ^ uVar38) * 0x4bf19f61;
                  fVar67 = (float)((uVar32 >> 0x10 ^ uVar32) % 999) * 0.001 * 0.1 + 0.95;
                  fVar71 = fVar67 * local_1b8;
                  auVar78._0_4_ = fVar67 * fStack_1b4;
                  auVar78._4_4_ = fVar67 * local_1b0;
                  auVar78._8_4_ = fVar67 * 0.0;
                  auVar78._12_4_ = fVar67 * 0.0;
                }
              }
            }
            else {
              fVar71 = local_1c8;
              auVar78 = auVar81;
              if (local_1ac == 1) {
                uVar32 = (uVar38 >> 0xd ^ uVar38) * 0x4bf19f61;
                fVar67 = (float)((uVar32 >> 0x10 ^ uVar32) % 999) * 0.001 * 0.1 + 0.95;
                fVar71 = local_1c8 * fVar67;
                auVar78._0_4_ = fStack_1c4 * fVar67;
                auVar78._4_4_ = local_1c0 * fVar67;
                auVar78._8_4_ = fVar67 * 0.0;
                auVar78._12_4_ = fVar67 * 0.0;
              }
            }
            if (iVar33 < (int)uVar54 && ((bVar61 && bVar62) && 5 < (int)uVar16)) {
              auVar77 = vmovshdup_avx(auVar78);
              lVar28 = (ulonglong)uVar13 * 3;
              *(char *)((longlong)_Dst + lVar28) = (char)(int)(fVar71 * fVar74);
              *(char *)((longlong)param_1 + lVar28 + 0x11) = (char)(int)(auVar78._0_4_ * fVar74);
              *(char *)((longlong)param_1 + lVar28 + 0x12) = (char)(int)(auVar77._0_4_ * fVar74);
              if (0x1ffff < uVar13) goto LAB_18044a07e;
              bVar10 = (byte)uVar13 & 0x3f;
              _Dst_00[uVar13 >> 6] =
                   _Dst_00[uVar13 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
            uVar38 = uVar38 + 0x26254a26;
            uVar13 = uVar13 + uVar16 * iVar2;
            bVar63 = uVar21 < 4;
            uVar21 = uVar21 + 1;
          } while (bVar63);
        }
        iVar18 = iVar18 + 1;
        uVar41 = uVar41 + 0x165667b1;
      } while (iVar18 < local_270);
      auVar81 = ZEXT416((uint)fStack_1c4);
      auVar72 = ZEXT416((uint)fStack_1b4);
      uVar16 = *(uint *)(local_1a8 + 1);
      uVar54 = *(uint *)((longlong)local_1a8 + 0xc);
      bVar61 = false;
      fVar80 = local_1c0;
    }
    fVar71 = auVar72._0_4_;
    fVar67 = auVar81._0_4_;
  }
  iVar18 = uVar45 + 1;
  local_1e0 = uVar30 + uVar45;
  local_1a0 = (ulonglong)(uVar20 + 2);
  iVar33 = 4 - uVar49;
  iVar36 = uVar16 * iVar33;
  fVar69 = (float)(iVar33 - local_1cc) / fVar66;
  fVar70 = local_1c8 + fVar69 * (local_1b8 - local_1c8);
  fVar64 = fVar67 + fVar69 * (fVar71 - fVar67);
  fVar69 = fVar80 + fVar69 * (fVar73 - fVar80);
  iVar56 = (iVar36 + 8) * iVar2;
  uVar20 = (uVar11 / 3) * 0x726fde72 + uVar45 * 0x165667b1 + uVar11 * -0x26254a26 + 0xaf6796e1;
  uVar55 = local_168;
  do {
    iVar42 = (int)uVar55;
    uVar12 = (iVar36 + 7) * iVar2 + iVar42;
    uVar55 = (ulonglong)uVar12;
    bVar63 = -1 < iVar42;
    bVar62 = iVar42 < iVar2;
    bVar10 = (byte)uVar12;
    uVar44 = (undefined1)(int)(local_1c8 * fVar74);
    uVar29 = (undefined1)(int)(fVar67 * fVar74);
    uVar17 = (undefined1)(int)(fVar80 * fVar74);
    if (local_1bc == local_1cc) {
      if (local_1ac == 1) {
        if ((bVar62 && bVar63) && 7 < (int)uVar16) {
          if (iVar33 < (int)uVar54) {
            uVar30 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
            fVar65 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * 0.001 * 0.1 + 0.95;
            lVar28 = uVar55 * 3;
            *(char *)((longlong)_Dst + lVar28) = (char)(int)(local_1c8 * fVar65 * 0.5);
            *(char *)((longlong)param_1 + lVar28 + 0x11) = (char)(int)(fVar67 * fVar65 * 0.5);
            *(char *)((longlong)param_1 + lVar28 + 0x12) = (char)(int)(fVar80 * fVar65 * 0.5);
            if (0x1ffff < uVar12) goto LAB_18044a07e;
            _Dst_00[uVar12 >> 6] =
                 _Dst_00[uVar12 >> 6] &
                 (-2L << (bVar10 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar10 & 0x3f));
          }
          if (iVar33 < (int)uVar54 && 8 < uVar16) {
            uVar12 = (uVar20 + 0x27d4eb2f >> 0xd ^ uVar20 + 0x27d4eb2f) * 0x4bf19f61;
            fVar65 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
            uVar22 = (undefined1)(int)(fVar80 * fVar65 * 0.5);
            uVar46 = (undefined1)(int)(fVar67 * fVar65 * 0.5);
            fVar65 = local_1c8 * fVar65;
            goto LAB_180448254;
          }
        }
      }
      else if ((bVar62 && bVar63) && 7 < (int)uVar16) {
        if (iVar33 < (int)uVar54) {
          lVar28 = uVar55 * 3;
          *(undefined1 *)((longlong)_Dst + lVar28) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar17;
          if (0x1ffff < uVar12) goto LAB_18044a07e;
          _Dst_00[uVar12 >> 6] =
               _Dst_00[uVar12 >> 6] &
               (-2L << (bVar10 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar10 & 0x3f));
        }
        if (iVar33 < (int)uVar54 && 8 < uVar16) {
          uVar55 = (ulonglong)(uint)(iVar56 + iVar42);
          lVar28 = uVar55 * 3;
          *(undefined1 *)((longlong)_Dst + lVar28) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar17;
          goto LAB_18044826e;
        }
      }
    }
    else {
      if (local_1cc < iVar33) {
        if (iVar33 < local_1bc) {
          fVar68 = fVar70;
          fVar65 = fVar69;
          fVar76 = fVar64;
          if (local_1ac == 1) {
            uVar30 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
            fVar65 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * 0.001 * 0.1 + 0.95;
            fVar68 = fVar65 * fVar70;
            fVar76 = fVar65 * fVar64;
            fVar65 = fVar65 * fVar69;
          }
        }
        else {
          fVar68 = local_1b8;
          fVar65 = fVar73;
          fVar76 = fVar71;
          if (local_1ac == 1) {
            uVar30 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
            fVar65 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * 0.001 * 0.1 + 0.95;
            fVar68 = fVar65 * local_1b8;
            fVar76 = fVar65 * fVar71;
            fVar65 = fVar73 * fVar65;
          }
        }
      }
      else {
        fVar68 = local_1c8;
        fVar65 = fVar80;
        fVar76 = fVar67;
        if (local_1ac == 1) {
          uVar30 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
          fVar65 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * 0.001 * 0.1 + 0.95;
          fVar68 = local_1c8 * fVar65;
          fVar76 = fVar67 * fVar65;
          fVar65 = fVar80 * fVar65;
        }
      }
      if ((7 < (int)uVar16 && (bVar62 && bVar63)) && (iVar33 < (int)uVar54)) {
        lVar28 = uVar55 * 3;
        *(char *)((longlong)_Dst + lVar28) = (char)(int)(fVar68 * 0.5);
        *(char *)((longlong)param_1 + lVar28 + 0x11) = (char)(int)(fVar76 * 0.5);
        *(char *)((longlong)param_1 + lVar28 + 0x12) = (char)(int)(fVar65 * 0.5);
        if (0x1ffff < uVar12) goto LAB_18044a07e;
        _Dst_00[uVar12 >> 6] =
             _Dst_00[uVar12 >> 6] &
             (-2L << (bVar10 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar10 & 0x3f));
      }
      if (local_1cc < iVar33) {
        if (iVar33 < local_1bc) {
          fVar65 = fVar70;
          fVar68 = fVar69;
          fVar76 = fVar64;
          if (local_1ac == 1) {
            uVar12 = (uVar20 + 0x27d4eb2f >> 0xd ^ uVar20 + 0x27d4eb2f) * 0x4bf19f61;
            fVar68 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
            fVar65 = fVar68 * fVar70;
            fVar76 = fVar68 * fVar64;
            fVar68 = fVar68 * fVar69;
          }
        }
        else {
          fVar65 = local_1b8;
          fVar68 = fVar73;
          fVar76 = fVar71;
          if (local_1ac == 1) {
            uVar12 = (uVar20 + 0x27d4eb2f >> 0xd ^ uVar20 + 0x27d4eb2f) * 0x4bf19f61;
            fVar68 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
            fVar65 = fVar68 * local_1b8;
            fVar76 = fVar68 * fVar71;
            fVar68 = fVar73 * fVar68;
          }
        }
      }
      else {
        fVar65 = local_1c8;
        fVar68 = fVar80;
        fVar76 = fVar67;
        if (local_1ac == 1) {
          uVar12 = (uVar20 + 0x27d4eb2f >> 0xd ^ uVar20 + 0x27d4eb2f) * 0x4bf19f61;
          fVar68 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
          fVar65 = local_1c8 * fVar68;
          fVar76 = fVar67 * fVar68;
          fVar68 = fVar80 * fVar68;
        }
      }
      if (((bVar62 && bVar63) && 8 < (int)uVar16) && (iVar33 < (int)uVar54)) {
        uVar22 = (undefined1)(int)(fVar68 * 0.5);
        uVar46 = (undefined1)(int)(fVar76 * 0.5);
LAB_180448254:
        uVar55 = (ulonglong)(uint)(iVar56 + iVar42);
        lVar28 = uVar55 * 3;
        *(char *)((longlong)_Dst + lVar28) = (char)(int)(fVar65 * 0.5);
        *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar46;
        *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar22;
LAB_18044826e:
        if (0x1ffff < (uint)uVar55) goto LAB_18044a07e;
        bVar10 = (byte)uVar55 & 0x3f;
        _Dst_00[uVar55 >> 6] =
             _Dst_00[uVar55 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
      }
    }
    uVar55 = (ulonglong)(iVar42 + 1U);
    uVar20 = uVar20 + 0x165667b1;
  } while ((int)(iVar42 + 1U) < local_1e0);
  if (!bVar61) {
    fVar66 = (float)(iVar33 - local_1cc) / fVar66;
    fVar74 = local_1c8 + fVar66 * (local_1b8 - local_1c8);
    fVar70 = fVar67 + fVar66 * (fVar71 - fVar67);
    fVar66 = fVar80 + fVar66 * (fVar73 - fVar80);
    uVar20 = (uVar11 / 3) * 0x726fde72 + uVar45 * 0x165667b1 + uVar11 * -0x26254a26 + 0x9de91363;
    do {
      uVar11 = (iVar36 + 6) * iVar2 + iVar18;
      bVar62 = -1 < iVar18;
      bVar61 = iVar18 < iVar2;
      if (local_1bc == local_1cc) {
        if (local_1ac == 1) {
          if ((6 < (int)uVar16 && (bVar61 && bVar62)) && (iVar33 < (int)uVar54)) {
            uVar12 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
            fVar64 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
            uVar22 = (undefined1)(int)(fVar80 * fVar64 * 0.5);
            uVar46 = (undefined1)(int)(fVar67 * fVar64 * 0.5);
            fVar64 = local_1c8 * fVar64;
            goto LAB_180448900;
          }
        }
        else if ((6 < (int)uVar16 && (bVar61 && bVar62)) && (iVar33 < (int)uVar54)) {
          lVar28 = (ulonglong)uVar11 * 3;
          *(undefined1 *)((longlong)_Dst + lVar28) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar17;
          if (uVar11 < 0x20000) goto LAB_180448ad3;
          goto LAB_18044a07e;
        }
      }
      else {
        if (local_1cc < iVar33) {
          if (iVar33 < local_1bc) {
            fVar64 = fVar74;
            fVar69 = fVar66;
            fVar65 = fVar70;
            if (local_1ac == 1) {
              uVar12 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
              fVar69 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
              fVar64 = fVar69 * fVar74;
              fVar65 = fVar69 * fVar70;
              fVar69 = fVar69 * fVar66;
            }
          }
          else {
            fVar64 = local_1b8;
            fVar69 = fVar73;
            fVar65 = fVar71;
            if (local_1ac == 1) {
              uVar12 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
              fVar69 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
              fVar64 = fVar69 * local_1b8;
              fVar65 = fVar69 * fVar71;
              fVar69 = fVar73 * fVar69;
            }
          }
        }
        else {
          fVar64 = local_1c8;
          fVar69 = fVar80;
          fVar65 = fVar67;
          if (local_1ac == 1) {
            uVar12 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
            fVar69 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
            fVar64 = local_1c8 * fVar69;
            fVar65 = fVar67 * fVar69;
            fVar69 = fVar80 * fVar69;
          }
        }
        if (((bVar61 && bVar62) && 6 < (int)uVar16) && (iVar33 < (int)uVar54)) {
          uVar22 = (undefined1)(int)(fVar69 * 0.5);
          uVar46 = (undefined1)(int)(fVar65 * 0.5);
LAB_180448900:
          lVar28 = (ulonglong)uVar11 * 3;
          *(char *)((longlong)_Dst + lVar28) = (char)(int)(fVar64 * 0.5);
          *(undefined1 *)((longlong)param_1 + lVar28 + 0x11) = uVar46;
          *(undefined1 *)((longlong)param_1 + lVar28 + 0x12) = uVar22;
          if (0x1ffff < uVar11) goto LAB_18044a07e;
LAB_180448ad3:
          bVar10 = (byte)uVar11 & 0x3f;
          _Dst_00[uVar11 >> 6] =
               _Dst_00[uVar11 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
        }
      }
      iVar18 = iVar18 + 1;
      uVar20 = uVar20 + 0x165667b1;
    } while (iVar18 < local_270);
  }
  fVar71 = 0.5;
  if (uVar49 != 0) {
    uVar55 = local_168;
    do {
      iVar18 = (int)uVar55;
      if (((8 < (int)uVar16) && (iVar18 < iVar2)) && (-1 < iVar18)) {
        if ((int)uVar23 < (int)uVar54) {
          uVar20 = (uVar16 * uVar23 + 8) * iVar2 + iVar18;
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar20 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar20 * 3 + 0x12) = 0;
          if (0x1ffff < uVar20) goto LAB_18044a07e;
          bVar10 = (byte)uVar20 & 0x3f;
          _Dst_00[uVar20 >> 6] =
               _Dst_00[uVar20 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
        }
        if ((uVar49 != 1) && ((int)(6 - uVar49) < (int)uVar54)) {
          uVar20 = (uVar16 * (6 - uVar49) + 8) * iVar2 + iVar18;
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar20 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar20 * 3 + 0x12) = 0;
          if (0x1ffff < uVar20) goto LAB_18044a07e;
          bVar10 = (byte)uVar20 & 0x3f;
          _Dst_00[uVar20 >> 6] =
               _Dst_00[uVar20 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
        }
      }
      uVar55 = (ulonglong)(iVar18 + 1U);
    } while ((int)(iVar18 + 1U) < local_1e0);
    uVar55 = local_168;
    do {
      iVar18 = (int)uVar55;
      if (((-1 < iVar18) && (iVar18 < iVar2)) && (7 < (int)uVar16)) {
        if ((int)uVar23 < (int)uVar54) {
          uVar20 = (uVar16 * uVar23 + 7) * iVar2 + iVar18;
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar20 * 3) = 0x1a42;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar20 * 3 + 0x12) = 0x1a;
          if (0x1ffff < uVar20) goto LAB_18044a07e;
          bVar10 = (byte)uVar20 & 0x3f;
          _Dst_00[uVar20 >> 6] =
               _Dst_00[uVar20 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
        }
        if ((uVar49 != 1) && ((int)(6 - uVar49) < (int)uVar54)) {
          uVar20 = (uVar16 * (6 - uVar49) + 7) * iVar2 + iVar18;
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar20 * 3) = 0x1a42;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar20 * 3 + 0x12) = 0x1a;
          if (0x1ffff < uVar20) goto LAB_18044a07e;
          bVar10 = (byte)uVar20 & 0x3f;
          _Dst_00[uVar20 >> 6] =
               _Dst_00[uVar20 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
        }
      }
      uVar55 = (ulonglong)(iVar18 + 1U);
    } while ((int)(iVar18 + 1U) < local_1e0);
  }
  if (((int)uVar45 <= iVar2 && 0 < (int)uVar45) && (4 < (int)uVar54 && 9 < (int)uVar16)) {
    uVar20 = (uVar16 * 4 + 9) * iVar2 + local_174;
    *(undefined2 *)((longlong)_Dst + (ulonglong)uVar20 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar20 * 3 + 0x12) = 0x7f;
    if (0x1ffff < uVar20) goto LAB_18044a07e;
    bVar10 = (byte)uVar20 & 0x3f;
    _Dst_00[uVar20 >> 6] =
         _Dst_00[uVar20 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
  }
  if ((local_1e0 < iVar2 && -1 < local_1e0) && (4 < (int)uVar54 && 9 < (int)uVar16)) {
    uVar16 = (uVar16 * 4 + 9) * iVar2 + local_1e0;
    *(undefined2 *)((longlong)_Dst + (ulonglong)uVar16 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar16 * 3 + 0x12) = 0x7f;
    if (0x1ffff < uVar16) goto LAB_18044a07e;
    bVar10 = (byte)uVar16 & 0x3f;
    _Dst_00[uVar16 >> 6] =
         _Dst_00[uVar16 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
  }
  iVar36 = rand();
  iVar33 = rand();
  iVar56 = rand();
  uVar16 = *(uint *)((longlong)local_1a8 + 4);
  iVar2 = *(int *)(local_1a8 + 1);
  iVar18 = *(int *)((longlong)local_1a8 + 0xc);
  lVar28 = (longlong)iVar18;
  if (5 < (int)uVar16) {
    fVar67 = (float)(iVar56 % 0x38 + 200);
    uVar17 = (undefined1)(int)(fVar67 * 0.9 * fVar71);
    uVar29 = (undefined1)(int)((float)(iVar33 % 100) * 0.9 * fVar71);
    uVar44 = (undefined1)(int)((float)(iVar36 % 200) * 0.9 * fVar71);
    if (9 < iVar18 && 10 < iVar2) {
      uVar20 = (iVar2 * 9 + 10) * uVar16;
      uVar54 = uVar20 + 5;
      lVar58 = (ulonglong)uVar54 * 3;
      *(undefined1 *)((longlong)_Dst + lVar58) = uVar17;
      *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar29;
      *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar44;
      if (0x1fffa < uVar20) goto LAB_18044a07e;
      bVar10 = (byte)uVar54 & 0x3f;
      _Dst_00[uVar54 >> 6] =
           _Dst_00[uVar54 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
    }
    uVar46 = (undefined1)(int)(fVar67 * fVar71);
    uVar48 = (undefined1)(int)((float)(iVar33 % 100) * fVar71);
    uVar22 = (undefined1)(int)((float)(iVar36 % 200) * fVar71);
    if (8 < iVar18 && 10 < iVar2) {
      uVar20 = (iVar2 * 8 + 10) * uVar16;
      uVar54 = uVar20 + 5;
      lVar58 = (ulonglong)uVar54 * 3;
      *(undefined1 *)((longlong)_Dst + lVar58) = uVar46;
      *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar48;
      *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar22;
      if (0x1fffa < uVar20) goto LAB_18044a07e;
      bVar10 = (byte)uVar54 & 0x3f;
      _Dst_00[uVar54 >> 6] =
           _Dst_00[uVar54 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
    }
    if (10 < uVar16) {
      if (9 < iVar18 && 10 < iVar2) {
        uVar20 = (iVar2 * 9 + 10) * uVar16;
        uVar54 = uVar20 + 10;
        lVar58 = (ulonglong)uVar54 * 3;
        *(undefined1 *)((longlong)_Dst + lVar58) = uVar17;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar44;
        if (0x1fff5 < uVar20) goto LAB_18044a07e;
        bVar10 = (byte)uVar54 & 0x3f;
        _Dst_00[uVar54 >> 6] =
             _Dst_00[uVar54 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
      }
      if (8 < iVar18 && 10 < iVar2) {
        uVar20 = (iVar2 * 8 + 10) * uVar16;
        uVar54 = uVar20 + 10;
        lVar58 = (ulonglong)uVar54 * 3;
        *(undefined1 *)((longlong)_Dst + lVar58) = uVar46;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar48;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar22;
        if (0x1fff5 < uVar20) goto LAB_18044a07e;
        bVar10 = (byte)uVar54 & 0x3e;
        _Dst_00[uVar54 >> 6] =
             _Dst_00[uVar54 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
      }
    }
  }
  if ((int)uVar16 < 7) {
    bVar10 = 0;
    bVar3 = 0;
    bVar9 = 0;
  }
  else {
    uVar54 = (iVar2 * 6 + 0xb) * uVar16;
    uVar17 = (undefined1)(int)(fVar71 * *local_198);
    uVar29 = (undefined1)(int)(fVar71 * local_198[1]);
    uVar44 = (undefined1)(int)(fVar71 * local_198[2]);
    if (6 < iVar18 && 0xb < iVar2) {
      uVar55 = (ulonglong)uVar54 + 6;
      lVar58 = uVar55 * 3;
      *(undefined1 *)((longlong)_Dst + lVar58) = uVar17;
      *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar29;
      *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar44;
      if (uVar54 - 0x1fffa < 0xfffe0000) goto LAB_18044a07e;
      bVar10 = (byte)uVar55 & 0x3f;
      _Dst_00[uVar55 >> 6] =
           _Dst_00[uVar55 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
    }
    if (uVar16 == 7) {
      bVar10 = 0;
      bVar3 = 0;
      bVar9 = 0;
    }
    else {
      if (6 < iVar18 && 0xb < iVar2) {
        uVar55 = (ulonglong)uVar54 + 7;
        lVar58 = uVar55 * 3;
        *(undefined1 *)((longlong)_Dst + lVar58) = uVar17;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar44;
        if (uVar54 - 0x1fff9 < 0xfffe0000) goto LAB_18044a07e;
        bVar10 = (byte)uVar55 & 0x3f;
        _Dst_00[uVar55 >> 6] =
             _Dst_00[uVar55 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
      }
      if (uVar16 < 9) {
        bVar3 = 1;
        bVar10 = 0;
        bVar9 = 0;
      }
      else {
        if (6 < iVar18 && 0xb < iVar2) {
          uVar55 = (ulonglong)uVar54 + 8;
          lVar58 = uVar55 * 3;
          *(undefined1 *)((longlong)_Dst + lVar58) = uVar17;
          *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar44;
          if (uVar54 - 0x1fff8 < 0xfffe0000) goto LAB_18044a07e;
          bVar10 = (byte)uVar55 & 0x3f;
          _Dst_00[uVar55 >> 6] =
               _Dst_00[uVar55 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
        }
        if (uVar16 == 9) {
          bVar10 = 0;
        }
        else {
          bVar10 = 1;
          if (6 < iVar18 && 0xb < iVar2) {
            uVar55 = (ulonglong)uVar54 + 9;
            lVar58 = uVar55 * 3;
            *(undefined1 *)((longlong)_Dst + lVar58) = uVar17;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar29;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar44;
            if (uVar54 - 0x1fff7 < 0xfffe0000) goto LAB_18044a07e;
            bVar3 = (byte)uVar55 & 0x3f;
            _Dst_00[uVar55 >> 6] =
                 _Dst_00[uVar55 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
        }
        bVar3 = 1;
        bVar9 = 1;
      }
    }
  }
  uVar54 = (iVar2 * 7 + 0xb) * uVar16;
  uVar44 = (undefined1)(int)(*local_198 * 1.1 * fVar71);
  uVar17 = (undefined1)(int)(local_198[1] * 1.1 * fVar71);
  uVar29 = (undefined1)(int)(local_198[2] * 1.1 * fVar71);
  if ((bool)(0xb < iVar2 & bVar3 & 7 < iVar18)) {
    uVar55 = (ulonglong)uVar54 + 7;
    lVar58 = uVar55 * 3;
    *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar17;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
    if (uVar54 - 0x1fff9 < 0xfffe0000) goto LAB_18044a07e;
    bVar4 = (byte)uVar55 & 0x3f;
    _Dst_00[uVar55 >> 6] =
         _Dst_00[uVar55 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
  }
  if ((bool)(7 < iVar18 & 0xb < iVar2 & bVar9)) {
    uVar55 = (ulonglong)uVar54 + 8;
    lVar58 = uVar55 * 3;
    *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar17;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
    if (uVar54 - 0x1fff8 < 0xfffe0000) goto LAB_18044a07e;
    bVar4 = (byte)uVar55 & 0x3f;
    _Dst_00[uVar55 >> 6] =
         _Dst_00[uVar55 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
  }
  fVar67 = *local_198;
  fVar80 = local_198[1];
  fVar66 = local_198[2];
  iVar36 = (iVar2 * 8 + 0xb) * uVar16;
  if ((0xb < iVar2 && 6 < (int)uVar16) && 8 < iVar18) {
    uVar55 = (ulonglong)((iVar2 * 8 + 0xb) * uVar16) + 6;
    lVar58 = uVar55 * 3;
    *(char *)((longlong)_Dst + lVar58) = (char)(int)(fVar67 * 1.1 * fVar71);
    *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar80 * 1.1 * fVar71);
    *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar66 * 1.1 * fVar71);
    if (iVar36 - 0x1fffaU < 0xfffe0000) goto LAB_18044a07e;
    bVar4 = (byte)uVar55 & 0x3f;
    _Dst_00[uVar55 >> 6] =
         _Dst_00[uVar55 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    fVar67 = *local_198;
    fVar80 = local_198[1];
    fVar66 = local_198[2];
  }
  uVar29 = (undefined1)(int)(fVar67 * 1.15 * fVar71);
  uVar44 = (undefined1)(int)(fVar80 * 1.15 * fVar71);
  uVar17 = (undefined1)(int)(fVar66 * 1.15 * fVar71);
  if ((bool)(0xb < iVar2 & bVar3 & 8 < iVar18)) {
    uVar55 = (ulonglong)((iVar2 * 8 + 0xb) * uVar16) + 7;
    lVar58 = uVar55 * 3;
    *(undefined1 *)((longlong)_Dst + lVar58) = uVar29;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar44;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar17;
    if (iVar36 - 0x1fff9U < 0xfffe0000) goto LAB_18044a07e;
    bVar4 = (byte)uVar55 & 0x3f;
    _Dst_00[uVar55 >> 6] =
         _Dst_00[uVar55 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
  }
  if ((bool)(8 < iVar18 & 0xb < iVar2 & bVar9)) {
    uVar55 = (ulonglong)((iVar2 * 8 + 0xb) * uVar16) + 8;
    lVar58 = uVar55 * 3;
    *(undefined1 *)((longlong)_Dst + lVar58) = uVar29;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar44;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar17;
    if (iVar36 - 0x1fff8U < 0xfffe0000) goto LAB_18044a07e;
    bVar4 = (byte)uVar55 & 0x3f;
    _Dst_00[uVar55 >> 6] =
         _Dst_00[uVar55 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
  }
  fVar67 = *local_198;
  fVar80 = local_198[1];
  fVar66 = local_198[2];
  if ((0xb < iVar2 && 9 < (int)uVar16) && 8 < iVar18) {
    uVar55 = (ulonglong)((iVar2 * 8 + 0xb) * uVar16) + 9;
    lVar58 = uVar55 * 3;
    *(char *)((longlong)_Dst + lVar58) = (char)(int)(fVar67 * 1.2 * fVar71);
    *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar80 * 1.2 * fVar71);
    *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar66 * 1.2 * fVar71);
    if (iVar36 - 0x1fff7U < 0xfffe0000) goto LAB_18044a07e;
    bVar4 = (byte)uVar55 & 0x3f;
    _Dst_00[uVar55 >> 6] =
         _Dst_00[uVar55 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    fVar67 = *local_198;
    fVar80 = local_198[1];
    fVar66 = local_198[2];
  }
  uVar54 = (iVar2 * 7 + 10) * uVar16;
  uVar55 = (ulonglong)uVar54;
  uVar44 = (undefined1)(int)(fVar67 * 0.65 * fVar71);
  uVar17 = (undefined1)(int)(fVar80 * 0.65 * fVar71);
  uVar29 = (undefined1)(int)(fVar66 * 0.65 * fVar71);
  if ((10 < iVar2 && 6 < (int)uVar16) && 7 < iVar18) {
    uVar21 = uVar55 + 6;
    lVar58 = uVar21 * 3;
    *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar17;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
    if (uVar54 - 0x1fffa < 0xfffe0000) goto LAB_18044a07e;
    bVar4 = (byte)uVar21 & 0x3f;
    _Dst_00[uVar21 >> 6] =
         _Dst_00[uVar21 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
  }
  if ((bool)(7 < iVar18 & bVar3 & 10 < iVar2)) {
    uVar21 = uVar55 + 7;
    lVar58 = uVar21 * 3;
    *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar17;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
    if (uVar54 - 0x1fff9 < 0xfffe0000) goto LAB_18044a07e;
    bVar3 = (byte)uVar21 & 0x3f;
    _Dst_00[uVar21 >> 6] =
         _Dst_00[uVar21 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
  }
  if ((bool)(7 < iVar18 & bVar9 & 10 < iVar2)) {
    uVar21 = uVar55 + 8;
    lVar58 = uVar21 * 3;
    *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar17;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
    if (uVar54 - 0x1fff8 < 0xfffe0000) goto LAB_18044a07e;
    bVar3 = (byte)uVar21 & 0x3f;
    _Dst_00[uVar21 >> 6] =
         _Dst_00[uVar21 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
  }
  if ((bool)(7 < iVar18 & bVar10 & 10 < iVar2)) {
    uVar55 = uVar55 + 9;
    lVar58 = uVar55 * 3;
    *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar17;
    *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar29;
    if (uVar54 - 0x1fff7 < 0xfffe0000) {
LAB_18044a07e:
                    /* WARNING: Subroutine does not return */
      FUN_1801345c0();
    }
    bVar10 = (byte)uVar55 & 0x3f;
    _Dst_00[uVar55 >> 6] =
         _Dst_00[uVar55 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
  }
  uVar54 = ((uint)(local_1a0 >> 0x10) & 0xffff ^ (uint)local_1a0 ^ 0x3d) * 9;
  uVar54 = (uVar54 >> 4 ^ uVar54) * 0x27d4eb2d;
  uVar54 = (uVar54 >> 0xf ^ uVar54) % 3 + 3;
  fVar74 = local_1b8 - local_1c8;
  fVar67 = local_1c8 * fVar71;
  fVar80 = fStack_1c4 * fVar71;
  fVar66 = local_1c0 * fVar71;
  iVar36 = iVar2 * uVar16;
  local_230 = 6;
  local_1f8 = 9;
  local_210 = -0x63272391;
  local_1f0 = -0x2023ec7e;
  local_1a0 = CONCAT44(local_1a0._4_4_,fVar74);
  uVar55 = 0;
  do {
    uVar21 = uVar55;
    uVar11 = (uint)uVar21;
    uVar20 = (uVar11 == uVar54 ^ 0xb) + uVar11;
    uVar55 = (ulonglong)uVar20;
    if ((((uVar11 < 6 || uVar11 - 6 == 0) && (iVar33 = -(uVar11 - 6), iVar33 < (int)uVar16)) &&
        (8 < iVar2)) && ((int)uVar20 < iVar18)) {
      fVar73 = local_130[2];
      fVar70 = local_130[1];
      uVar12 = (iVar2 * uVar20 + 8) * uVar16 + iVar33;
      lVar58 = (ulonglong)uVar12 * 3;
      *(char *)((longlong)_Dst + lVar58) = (char)(int)(fVar71 * *local_130);
      *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar71 * fVar70);
      *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar71 * fVar73);
      if (0x1ffff < uVar12) goto LAB_18044a07e;
      bVar10 = (byte)uVar12 & 0x3f;
      _Dst_00[uVar12 >> 6] =
           _Dst_00[uVar12 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
    }
    if ((((int)(uVar11 + 9) < (int)uVar16) && (8 < iVar2)) && ((int)uVar20 < iVar18)) {
      fVar73 = local_130[2];
      fVar70 = local_130[1];
      uVar12 = (iVar2 * uVar20 + 8) * uVar16 + uVar11 + 9;
      lVar58 = (ulonglong)uVar12 * 3;
      *(char *)((longlong)_Dst + lVar58) = (char)(int)(fVar71 * *local_130);
      *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar71 * fVar70);
      *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar71 * fVar73);
      if (0x1ffff < uVar12) goto LAB_18044a07e;
      bVar10 = (byte)uVar12 & 0x3f;
      _Dst_00[uVar12 >> 6] =
           _Dst_00[uVar12 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
    }
    uVar12 = uVar11 == uVar54 | 8;
    iVar33 = (int)local_230;
    if (uVar12 < uVar20) {
      fVar73 = *local_198;
      fVar70 = local_198[1];
      fVar69 = fVar73 * fVar71;
      fVar65 = fVar70 * fVar71;
      fVar64 = local_198[2];
      fVar71 = fVar64 * fVar71;
      iVar56 = uVar20 - 1;
      uVar24 = (ulonglong)uVar12;
      if ((-1 < iVar33 && 8 < iVar2) && iVar33 < (int)uVar16) {
        uVar23 = (iVar2 * uVar12 + 8) * uVar16 + iVar33;
        uVar26 = uVar24;
        do {
          fVar68 = fVar73;
          fVar76 = fVar70;
          fVar79 = fVar64;
          if (((iVar56 != 8) && (8 < uVar26)) &&
             (fVar68 = fVar69, fVar76 = fVar65, fVar79 = fVar71, (longlong)uVar26 < (longlong)iVar56
             )) {
            fVar79 = (float)((int)uVar26 + -8) / (float)(int)(uVar20 - 9);
            fVar68 = (fVar69 - fVar73) * fVar79 + fVar73;
            fVar76 = (fVar65 - fVar70) * fVar79 + fVar70;
            fVar79 = (fVar71 - fVar64) * fVar79 + fVar64;
          }
          if ((longlong)uVar26 < lVar28) {
            lVar58 = (ulonglong)uVar23 * 3;
            *(char *)((longlong)_Dst + lVar58) = (char)(int)(fVar68 * 0.5);
            *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar76 * 0.5);
            *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar79 * 0.5);
            if (0x1ffff < uVar23) goto LAB_18044a07e;
            bVar10 = (byte)uVar23 & 0x3f;
            _Dst_00[uVar23 >> 6] =
                 _Dst_00[uVar23 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          }
          uVar26 = uVar26 + 1;
          uVar23 = uVar23 + iVar36;
        } while (uVar55 != uVar26);
      }
      iVar42 = (int)local_1f8;
      if (iVar42 < (int)uVar16 && 8 < iVar2) {
        uVar23 = (iVar2 * uVar12 + 8) * uVar16 + iVar42;
        uVar26 = uVar24;
        do {
          fVar68 = fVar73;
          fVar76 = fVar70;
          fVar79 = fVar64;
          if (((iVar56 != 8) && (8 < uVar26)) &&
             (fVar68 = fVar69, fVar76 = fVar65, fVar79 = fVar71, (longlong)uVar26 < (longlong)iVar56
             )) {
            fVar79 = (float)((int)uVar26 + -8) / (float)(int)(uVar20 - 9);
            fVar68 = (fVar69 - fVar73) * fVar79 + fVar73;
            fVar76 = (fVar65 - fVar70) * fVar79 + fVar70;
            fVar79 = (fVar71 - fVar64) * fVar79 + fVar64;
          }
          if ((longlong)uVar26 < lVar28) {
            lVar58 = (ulonglong)uVar23 * 3;
            *(char *)((longlong)_Dst + lVar58) = (char)(int)(fVar68 * 0.5);
            *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar76 * 0.5);
            *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar79 * 0.5);
            if (0x1ffff < uVar23) goto LAB_18044a07e;
            bVar10 = (byte)uVar23 & 0x3f;
            _Dst_00[uVar23 >> 6] =
                 _Dst_00[uVar23 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          }
          uVar26 = uVar26 + 1;
          uVar23 = uVar23 + iVar36;
        } while (uVar26 < uVar55);
      }
      uVar44 = (undefined1)(int)fVar67;
      uVar29 = (undefined1)(int)fVar80;
      uVar17 = (undefined1)(int)fVar66;
      if (local_1cc == local_1bc) {
        if (local_1ac != 1) {
          if ((-1 < iVar33 && iVar33 < (int)uVar16) && 7 < iVar2) {
            uVar20 = (iVar2 * uVar12 + 7) * uVar16 + iVar33;
            uVar26 = uVar24;
            do {
              if ((longlong)uVar26 < lVar28) {
                lVar58 = (ulonglong)uVar20 * 3;
                *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar29;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar17;
                if (0x1ffff < uVar20) goto LAB_18044a07e;
                bVar10 = (byte)uVar20 & 0x3f;
                _Dst_00[uVar20 >> 6] =
                     _Dst_00[uVar20 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
              }
              uVar26 = uVar26 + 1;
              uVar20 = uVar20 + iVar36;
            } while (uVar26 < uVar55);
            goto LAB_180449c40;
          }
          goto LAB_180449fe8;
        }
        if ((-1 < iVar33 && iVar33 < (int)uVar16) && 7 < iVar2) {
          uVar20 = uVar12 * 0x26254a26 + local_210;
          uVar23 = (iVar2 * uVar12 + 7) * uVar16;
          uVar26 = uVar24;
          do {
            if ((longlong)uVar26 < lVar28) {
              uVar30 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
              fVar71 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * 0.001 * 0.1 + 0.95;
              uVar59 = uVar23 + local_230;
              lVar58 = uVar59 * 3;
              *(char *)((longlong)_Dst + lVar58) = (char)(int)(local_1c8 * fVar71 * 0.5);
              *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar71 * fStack_1c4 * 0.5);
              *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar71 * local_1c0 * 0.5);
              if (0x1ffff < uVar59) goto LAB_18044a07e;
              bVar10 = (byte)uVar59 & 0x3f;
              _Dst_00[uVar59 >> 6] =
                   _Dst_00[uVar59 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
            uVar26 = uVar26 + 1;
            uVar20 = uVar20 + 0x26254a26;
            uVar23 = uVar23 + iVar36;
          } while (uVar26 < uVar55);
          goto LAB_180449c40;
        }
LAB_180449c64:
        fVar71 = 0.5;
        if (7 < iVar2 && iVar42 < (int)uVar16) {
          uVar23 = uVar12 * 0x26254a26 + local_1f0;
          uVar20 = (uVar12 * iVar2 + 7) * uVar16;
          do {
            if ((longlong)uVar24 < lVar28) {
              uVar12 = (uVar23 >> 0xd ^ uVar23) * 0x4bf19f61;
              fVar73 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
              uVar26 = (ulonglong)uVar20 + local_1f8;
              lVar58 = uVar26 * 3;
              *(char *)((longlong)_Dst + lVar58) = (char)(int)(local_1c8 * fVar73 * 0.5);
              *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar73 * fStack_1c4 * 0.5);
              *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar73 * local_1c0 * 0.5);
              if (0x1ffff < uVar26) goto LAB_18044a07e;
              bVar10 = (byte)uVar26 & 0x3f;
              _Dst_00[uVar26 >> 6] =
                   _Dst_00[uVar26 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
            uVar24 = uVar24 + 1;
            uVar23 = uVar23 + 0x26254a26;
            uVar20 = uVar20 + iVar36;
          } while (uVar24 < uVar55);
        }
      }
      else {
        uVar23 = uVar12 * 0x26254a26 + local_210;
        uVar20 = (iVar2 * uVar12 + 7) * uVar16 + iVar33;
        uVar26 = uVar24;
        do {
          if ((longlong)local_1cc < (longlong)uVar26) {
            if ((longlong)uVar26 < (longlong)local_1bc) {
              fVar70 = (float)(-local_1cc + (int)uVar26) / (float)(local_1bc - local_1cc);
              fVar71 = local_1c8 + fVar74 * fVar70;
              fVar73 = fStack_1c4 + fVar70 * (fStack_1b4 - fStack_1c4);
              fVar70 = local_1c0 + fVar70 * (local_1b0 - local_1c0);
              if (local_1ac == 1) {
                uVar30 = (uVar23 >> 0xd ^ uVar23) * 0x4bf19f61;
                fVar64 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * 0.001 * 0.1 + 0.95;
                fVar71 = fVar64 * fVar71;
                fVar73 = fVar64 * fVar73;
                fVar70 = fVar70 * fVar64;
              }
            }
            else {
              fVar73 = fStack_1b4;
              fVar70 = local_1b0;
              fVar71 = local_1b8;
              if (local_1ac == 1) {
                uVar30 = (uVar23 >> 0xd ^ uVar23) * 0x4bf19f61;
                fVar70 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * 0.001 * 0.1 + 0.95;
                fVar71 = local_1b8 * fVar70;
                fVar73 = fStack_1b4 * fVar70;
                fVar70 = local_1b0 * fVar70;
              }
            }
          }
          else {
            fVar73 = fStack_1c4;
            fVar70 = local_1c0;
            fVar71 = local_1c8;
            if (local_1ac == 1) {
              uVar30 = (uVar23 >> 0xd ^ uVar23) * 0x4bf19f61;
              fVar70 = (float)((uVar30 >> 0x10 ^ uVar30) % 999) * 0.001 * 0.1 + 0.95;
              fVar71 = local_1c8 * fVar70;
              fVar73 = fVar70 * fStack_1c4;
              fVar70 = fVar70 * local_1c0;
            }
          }
          if ((longlong)uVar26 < lVar28 && ((7 < iVar2 && -1 < iVar33) && iVar33 < (int)uVar16)) {
            lVar58 = (ulonglong)uVar20 * 3;
            *(char *)((longlong)_Dst + lVar58) = (char)(int)(fVar71 * 0.5);
            *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar73 * 0.5);
            *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar70 * 0.5);
            if (0x1ffff < uVar20) goto LAB_18044a07e;
            bVar10 = (byte)uVar20 & 0x3f;
            _Dst_00[uVar20 >> 6] =
                 _Dst_00[uVar20 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
          }
          uVar26 = uVar26 + 1;
          uVar23 = uVar23 + 0x26254a26;
          uVar20 = uVar20 + iVar36;
        } while (uVar26 < uVar55);
LAB_180449c40:
        if (local_1bc == local_1cc) {
          if (local_1ac == 1) goto LAB_180449c64;
LAB_180449fe8:
          fVar71 = 0.5;
          if (7 < iVar2 && iVar42 < (int)uVar16) {
            uVar20 = (uVar12 * iVar2 + 7) * uVar16 + iVar42;
            do {
              if ((longlong)uVar24 < lVar28) {
                lVar58 = (ulonglong)uVar20 * 3;
                *(undefined1 *)((longlong)_Dst + lVar58) = uVar44;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar29;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar17;
                if (0x1ffff < uVar20) goto LAB_18044a07e;
                bVar10 = (byte)uVar20 & 0x3f;
                _Dst_00[uVar20 >> 6] =
                     _Dst_00[uVar20 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
              }
              uVar24 = uVar24 + 1;
              uVar20 = uVar20 + iVar36;
            } while (uVar24 < uVar55);
          }
        }
        else {
          uVar23 = uVar12 * 0x26254a26 + local_1f0;
          uVar20 = (uVar12 * iVar2 + 7) * uVar16;
          do {
            if ((longlong)local_1cc < (longlong)uVar24) {
              if ((longlong)uVar24 < (longlong)local_1bc) {
                fVar71 = (float)(-local_1cc + (int)uVar24) / (float)(local_1bc - local_1cc);
                fVar73 = local_1c8 + fVar74 * fVar71;
                fVar70 = fStack_1c4 + fVar71 * (fStack_1b4 - fStack_1c4);
                fVar64 = local_1c0 + fVar71 * (local_1b0 - local_1c0);
                if (local_1ac == 1) {
                  uVar12 = (uVar23 >> 0xd ^ uVar23) * 0x4bf19f61;
                  fVar71 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
                  fVar73 = fVar71 * fVar73;
                  fVar70 = fVar71 * fVar70;
                  fVar64 = fVar64 * fVar71;
                }
              }
              else {
                fVar70 = fStack_1b4;
                fVar64 = local_1b0;
                fVar73 = local_1b8;
                if (local_1ac == 1) {
                  uVar12 = (uVar23 >> 0xd ^ uVar23) * 0x4bf19f61;
                  fVar64 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
                  fVar73 = local_1b8 * fVar64;
                  fVar70 = fStack_1b4 * fVar64;
                  fVar64 = local_1b0 * fVar64;
                }
              }
            }
            else {
              fVar70 = fStack_1c4;
              fVar64 = local_1c0;
              fVar73 = local_1c8;
              if (local_1ac == 1) {
                uVar12 = (uVar23 >> 0xd ^ uVar23) * 0x4bf19f61;
                fVar64 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * 0.001 * 0.1 + 0.95;
                fVar73 = local_1c8 * fVar64;
                fVar70 = fVar64 * fStack_1c4;
                fVar64 = fVar64 * local_1c0;
              }
            }
            fVar71 = 0.5;
            if ((longlong)uVar24 < lVar28 && (7 < iVar2 && iVar42 < (int)uVar16)) {
              uVar26 = (ulonglong)uVar20 + local_1f8;
              lVar58 = uVar26 * 3;
              *(char *)((longlong)_Dst + lVar58) = (char)(int)(fVar73 * 0.5);
              *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar70 * 0.5);
              *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar64 * 0.5);
              if (0x1ffff < uVar26) goto LAB_18044a07e;
              bVar10 = (byte)uVar26 & 0x3f;
              _Dst_00[uVar26 >> 6] =
                   _Dst_00[uVar26 >> 6] & (-2L << bVar10 | 0xfffffffffffffffeU >> 0x40 - bVar10);
            }
            uVar24 = uVar24 + 1;
            uVar23 = uVar23 + 0x26254a26;
            uVar20 = uVar20 + iVar36;
          } while (uVar24 < uVar55);
        }
      }
    }
    local_230 = (ulonglong)(iVar33 - 1);
    local_1f8 = local_1f8 + 1;
    local_210 = local_210 + -0x165667b1;
    local_1f0 = local_1f0 + 0x165667b1;
    uVar55 = (ulonglong)(uVar11 + 1);
    if (uVar11 == uVar54) {
      FUN_1803908d0(local_1a8,CONCAT71((int7)(uVar21 >> 8),1));
      return;
    }
  } while( true );
}


