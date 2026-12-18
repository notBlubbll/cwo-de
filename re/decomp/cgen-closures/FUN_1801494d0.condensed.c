// FUN_1801494d0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801494d0(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  local_8 = (float)(int)((uVar2 / 0x1e) * -0x1f + uVar2 / 0x1e + uVar2 + 0x82);
  auVar3 = vpsrld_avx(ZEXT416(uVar1),0x10);
  auVar3 = vpinsrd_avx(auVar3,uVar1 + 1,1);
  auVar4 = vpinsrd_avx(ZEXT416(uVar1),uVar1 + 1 >> 0x10,1);
  auVar6._4_4_ = DAT_1805019e0;
  auVar6._0_4_ = DAT_1805019e0;
  auVar6._8_4_ = DAT_1805019e0;
  auVar6._12_4_ = DAT_1805019e0;
  auVar6 = auVar4 ^ auVar3 ^ auVar6;
  auVar3 = vpslld_avx(auVar6,3);
  auVar3 = vpaddd_avx(auVar6,auVar3);
  auVar4 = vpsrld_avx(auVar3,4);
  auVar5._4_4_ = DAT_1805019e4;
  auVar5._0_4_ = DAT_1805019e4;
  auVar5._8_4_ = DAT_1805019e4;
  auVar5._12_4_ = DAT_1805019e4;
  auVar3 = vpmulld_avx(auVar4 ^ auVar3,auVar5);
  auVar6 = vpsrld_avx(auVar3,0xf);
  auVar6 = auVar6 ^ auVar3;
  auVar4._4_4_ = DAT_180501a70;
  auVar4._0_4_ = DAT_180501a70;
  auVar4._8_4_ = DAT_180501a70;
  auVar4._12_4_ = DAT_180501a70;
  auVar3 = vpshufd_avx(auVar6,0xf5);
  auVar3 = vpmuludq_avx(auVar3,auVar4);
  auVar4 = vpmuludq_avx(auVar6,auVar4);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar3 = vpblendd_avx2(auVar4,auVar3,10);
  auVar3 = vpsrld_avx(auVar3,4);
  auVar7._4_4_ = DAT_180501a74;
  auVar7._0_4_ = DAT_180501a74;
  auVar7._8_4_ = DAT_180501a74;
  auVar7._12_4_ = DAT_180501a74;
  auVar3 = vpmulld_avx(auVar3,auVar7);
  auVar3 = vpsubd_avx(auVar6,auVar3);
  auVar3 = vpaddd_avx(auVar3,_DAT_18050ba00);
  auVar3 = vcvtdq2ps_avx(auVar3);
  local_10 = vmovlps_avx(auVar3);
  FUN_180450c90(param_2,uVar1 + 0xc823,&local_10);
  return;
}

 (GhidraScript)
