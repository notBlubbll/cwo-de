// FUN_18014a450 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18014a450(longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_10;
  float local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar4 = (iVar1 + 0x18014U >> 0x10 ^ iVar1 + 0x18014U ^ 0x3d) * 9;
  uVar3 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar4 = (iVar1 + 0x82806U >> 0x10 ^ iVar1 + 0x82806U ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  iVar2 = (uVar3 >> 0xf ^ uVar3) % 100 + 0x14;
  local_8 = (float)((uVar4 >> 0xf ^ uVar4) % 0x14 + iVar2);
  auVar6._4_4_ = iVar1;
  auVar6._0_4_ = iVar1;
  auVar6._8_4_ = iVar1;
  auVar6._12_4_ = iVar1;
  auVar6 = vpaddd_avx(auVar6,_DAT_18050ba30);
  auVar5 = vpsrld_avx(auVar6,0x10);
  auVar8._4_4_ = DAT_1805019e0;
  auVar8._0_4_ = DAT_1805019e0;
  auVar8._8_4_ = DAT_1805019e0;
  auVar8._12_4_ = DAT_1805019e0;
  auVar5 = auVar6 ^ auVar8 ^ auVar5;
  auVar6 = vpslld_avx(auVar5,3);
  auVar6 = vpaddd_avx(auVar5,auVar6);
  auVar5 = vpsrld_avx(auVar6,4);
  auVar7._4_4_ = DAT_1805019e4;
  auVar7._0_4_ = DAT_1805019e4;
  auVar7._8_4_ = DAT_1805019e4;
  auVar7._12_4_ = DAT_1805019e4;
  auVar6 = vpmulld_avx(auVar5 ^ auVar6,auVar7);
  auVar7 = vpsrld_avx(auVar6,0xf);
  auVar7 = auVar7 ^ auVar6;
  auVar6 = vpshufd_avx(auVar7,0xf5);
  auVar9._4_4_ = DAT_180501b10;
  auVar9._0_4_ = DAT_180501b10;
  auVar9._8_4_ = DAT_180501b10;
  auVar9._12_4_ = DAT_180501b10;
  auVar6 = vpmuludq_avx(auVar6,auVar9);
  auVar5 = vpmuludq_avx(auVar7,auVar9);
  auVar5 = vpshufd_avx(auVar5,0xf5);
  auVar6 = vpblendd_avx2(auVar5,auVar6,10);
  auVar6 = vpsrld_avx(auVar6,4);
  auVar10._4_4_ = DAT_180502388;
  auVar10._0_4_ = DAT_180502388;
  auVar10._8_4_ = DAT_180502388;
  auVar10._12_4_ = DAT_180502388;
  auVar6 = vpmulld_avx(auVar6,auVar10);
  auVar6 = vpsubd_avx(auVar7,auVar6);
  auVar5._4_4_ = iVar2;
  auVar5._0_4_ = iVar2;
  auVar5._8_4_ = iVar2;
  auVar5._12_4_ = iVar2;
  auVar6 = vpaddd_avx(auVar5,auVar6);
  auVar6 = vcvtdq2ps_avx(auVar6);
  local_10 = vmovlps_avx(auVar6);
  FUN_180460140(param_2,iVar1 + 0xea,&local_10);
  return;
}

 (GhidraScript)
