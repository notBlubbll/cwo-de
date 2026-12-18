// FUN_18014a190 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18014a190(longlong param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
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
  undefined8 local_30;
  float local_28;
  float local_24;
  undefined8 local_20;
  
  iVar1 = *(int *)(param_1 + 0x10);
  auVar5._4_4_ = iVar1;
  auVar5._0_4_ = iVar1;
  auVar5._8_4_ = iVar1;
  auVar5._12_4_ = iVar1;
  auVar10 = vpaddd_avx(auVar5,_DAT_18050ba10);
  auVar9 = vpsrld_avx(auVar10,0x10);
  uVar2 = (iVar1 + 0x18077U >> 0x10 ^ iVar1 + 0x18077U ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_24 = (float)((uVar2 >> 0xf ^ uVar2) % 0x19 + 0xe6);
  auVar6._4_4_ = DAT_1805019e0;
  auVar6._0_4_ = DAT_1805019e0;
  auVar6._8_4_ = DAT_1805019e0;
  auVar6._12_4_ = DAT_1805019e0;
  auVar9 = auVar10 ^ auVar6 ^ auVar9;
  auVar10 = vpslld_avx(auVar9,3);
  auVar10 = vpaddd_avx(auVar9,auVar10);
  auVar9 = vpsrld_avx(auVar10,4);
  auVar7._4_4_ = DAT_1805019e4;
  auVar7._0_4_ = DAT_1805019e4;
  auVar7._8_4_ = DAT_1805019e4;
  auVar7._12_4_ = DAT_1805019e4;
  auVar10 = vpmulld_avx(auVar9 ^ auVar10,auVar7);
  auVar12 = vpsrld_avx(auVar10,0xf);
  auVar12 = auVar12 ^ auVar10;
  auVar10 = vpshufd_avx(auVar12,0xf5);
  auVar11._4_4_ = DAT_180501b10;
  auVar11._0_4_ = DAT_180501b10;
  auVar11._8_4_ = DAT_180501b10;
  auVar11._12_4_ = DAT_180501b10;
  auVar10 = vpmuludq_avx(auVar10,auVar11);
  auVar9 = vpmuludq_avx(auVar12,auVar11);
  auVar9 = vpshufd_avx(auVar9,0xf5);
  auVar10 = vpblendd_avx2(auVar9,auVar10,10);
  auVar10 = vpsrld_avx(auVar10,5);
  auVar13._4_4_ = DAT_180501f30;
  auVar13._0_4_ = DAT_180501f30;
  auVar13._8_4_ = DAT_180501f30;
  auVar13._12_4_ = DAT_180501f30;
  auVar10 = vpmulld_avx(auVar10,auVar13);
  auVar10 = vpsubd_avx(auVar12,auVar10);
  auVar12._4_4_ = DAT_18050ba20;
  auVar12._0_4_ = DAT_18050ba20;
  auVar12._8_4_ = DAT_18050ba20;
  auVar12._12_4_ = DAT_18050ba20;
  uVar2 = (iVar1 + 0x18014U >> 0x10 ^ iVar1 + 0x18014U ^ 0x3d) * 9;
  uVar4 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = (iVar1 + 0x82806U >> 0x10 ^ iVar1 + 0x82806U ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  iVar3 = (uVar4 >> 0xf ^ uVar4) % 100 + 0x14;
  local_28 = (float)((uVar2 >> 0xf ^ uVar2) % 0x14 + iVar3);
  auVar10 = vpaddd_avx(auVar10,auVar12);
  auVar10 = vcvtdq2ps_avx(auVar10);
  auVar9 = vpaddd_avx(auVar5,_DAT_18050ba30);
  local_20 = vmovlps_avx(auVar10);
  auVar10 = vpsrld_avx(auVar9,0x10);
  auVar10 = auVar9 ^ auVar6 ^ auVar10;
  auVar9 = vpslld_avx(auVar10,3);
  auVar10 = vpaddd_avx(auVar10,auVar9);
  auVar9 = vpsrld_avx(auVar10,4);
  auVar10 = vpmulld_avx(auVar9 ^ auVar10,auVar7);
  auVar12 = vpsrld_avx(auVar10,0xf);
  auVar12 = auVar12 ^ auVar10;
  auVar10 = vpshufd_avx(auVar12,0xf5);
  auVar10 = vpmuludq_avx(auVar10,auVar11);
  auVar9 = vpmuludq_avx(auVar12,auVar11);
  auVar9 = vpshufd_avx(auVar9,0xf5);
  auVar10 = vpblendd_avx2(auVar9,auVar10,10);
  auVar10 = vpsrld_avx(auVar10,4);
  auVar8._4_4_ = DAT_180502388;
  auVar8._0_4_ = DAT_180502388;
  auVar8._8_4_ = DAT_180502388;
  auVar8._12_4_ = DAT_180502388;
  auVar10 = vpmulld_avx(auVar10,auVar8);
  auVar10 = vpsubd_avx(auVar12,auVar10);
  auVar9._4_4_ = iVar3;
  auVar9._0_4_ = iVar3;
  auVar9._8_4_ = iVar3;
  auVar9._12_4_ = iVar3;
  auVar10 = vpaddd_avx(auVar9,auVar10);
  auVar10 = vcvtdq2ps_avx(auVar10);
  local_30 = vmovlps_avx(auVar10);
  FUN_180460a90(param_2,iVar1 + 0x13af,&local_30,&local_24);
  return;
}

 (GhidraScript)
