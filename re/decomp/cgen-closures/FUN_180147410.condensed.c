// FUN_180147410 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180147410(longlong param_1,undefined8 param_2)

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
  undefined8 local_10;
  float local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 + 2 >> 0x10 ^ uVar1 + 2 ^ 0x3d) * 9;
  uVar3 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar3 = uVar3 >> 0xf ^ uVar3;
  uVar2 = (uVar1 + 3 >> 0x10 ^ uVar1 + 3 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  local_8 = ((float)((uVar2 >> 0xf ^ uVar2) % 999) / DAT_1804fb784) * DAT_1804fbfd0 + DAT_1804fb6e8;
  auVar6 = vpinsrd_avx(ZEXT416(uVar1 >> 0x10 ^ uVar1),uVar1 + 1 >> 0x10 ^ uVar1 + 1,1);
  auVar5._4_4_ = DAT_1805019e0;
  auVar5._0_4_ = DAT_1805019e0;
  auVar5._8_4_ = DAT_1805019e0;
  auVar5._12_4_ = DAT_1805019e0;
  auVar4 = vpslld_avx(auVar6 ^ auVar5,3);
  auVar6 = vpaddd_avx(auVar6 ^ auVar5,auVar4);
  auVar4 = vpsrld_avx(auVar6,4);
  auVar7._4_4_ = DAT_1805019e4;
  auVar7._0_4_ = DAT_1805019e4;
  auVar7._8_4_ = DAT_1805019e4;
  auVar7._12_4_ = DAT_1805019e4;
  auVar6 = vpmulld_avx(auVar4 ^ auVar6,auVar7);
  auVar5 = vpsrld_avx(auVar6,0xf);
  auVar5 = auVar5 ^ auVar6;
  auVar6 = vpshufd_avx(auVar5,0xf5);
  auVar8._4_4_ = DAT_1805019e8;
  auVar8._0_4_ = DAT_1805019e8;
  auVar8._8_4_ = DAT_1805019e8;
  auVar8._12_4_ = DAT_1805019e8;
  auVar6 = vpmuludq_avx(auVar6,auVar8);
  auVar4 = vpmuludq_avx(auVar5,auVar8);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar6 = vpblendd_avx2(auVar4,auVar6,10);
  auVar6 = vpsrld_avx(auVar6,4);
  auVar9._4_4_ = DAT_1805019f0;
  auVar9._0_4_ = DAT_1805019f0;
  auVar9._8_4_ = DAT_1805019f0;
  auVar9._12_4_ = DAT_1805019f0;
  auVar6 = vpmulld_avx(auVar6,auVar9);
  auVar6 = vpsubd_avx(auVar5,auVar6);
  auVar6 = vpaddd_avx(auVar6,_DAT_18050b9c0);
  auVar6 = vcvtdq2ps_avx(auVar6);
  auVar4._0_4_ = local_8 * auVar6._0_4_;
  auVar4._4_4_ = local_8 * auVar6._4_4_;
  auVar4._8_4_ = local_8 * auVar6._8_4_;
  auVar4._12_4_ = local_8 * auVar6._12_4_;
  local_10 = vmovlps_avx(auVar4);
  local_8 = local_8 * (float)(int)((uVar3 / 0x1e) * -0x1f + uVar3 / 0x1e + uVar3 + 0x96);
  FUN_180451a40(param_2,&local_10);
  return;
}

 (GhidraScript)
