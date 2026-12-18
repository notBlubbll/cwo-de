// FUN_180147740 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature closure invoke thunk (_Do_call), decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_180147740(longlong param_1,undefined8 param_2)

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
  local_20 = ((float)((uVar2 >> 0xf ^ uVar2) % 999) / DAT_1804fb784) * DAT_1804fbfd0 + DAT_1804fb6e8
  ;
  auVar8 = vpinsrd_avx(ZEXT416(uVar1 >> 0x10 ^ uVar1),uVar1 + 1 >> 0x10 ^ uVar1 + 1,1);
  auVar6._4_4_ = DAT_1805019e0;
  auVar6._0_4_ = DAT_1805019e0;
  auVar6._8_4_ = DAT_1805019e0;
  auVar6._12_4_ = DAT_1805019e0;
  auVar4 = vpslld_avx(auVar8 ^ auVar6,3);
  auVar8 = vpaddd_avx(auVar8 ^ auVar6,auVar4);
  auVar4 = vpsrld_avx(auVar8,4);
  auVar5._4_4_ = DAT_1805019e4;
  auVar5._0_4_ = DAT_1805019e4;
  auVar5._8_4_ = DAT_1805019e4;
  auVar5._12_4_ = DAT_1805019e4;
  auVar8 = vpmulld_avx(auVar4 ^ auVar8,auVar5);
  auVar6 = vpsrld_avx(auVar8,0xf);
  auVar6 = auVar6 ^ auVar8;
  auVar7._4_4_ = DAT_180501a70;
  auVar7._0_4_ = DAT_180501a70;
  auVar7._8_4_ = DAT_180501a70;
  auVar7._12_4_ = DAT_180501a70;
  auVar8 = vpshufd_avx(auVar6,0xf5);
  auVar8 = vpmuludq_avx(auVar8,auVar7);
  auVar4 = vpmuludq_avx(auVar6,auVar7);
  auVar4 = vpshufd_avx(auVar4,0xf5);
  auVar8 = vpblendd_avx2(auVar4,auVar8,10);
  auVar8 = vpsrld_avx(auVar8,4);
  auVar10._4_4_ = DAT_180501a74;
  auVar10._0_4_ = DAT_180501a74;
  auVar10._8_4_ = DAT_180501a74;
  auVar10._12_4_ = DAT_180501a74;
  auVar8 = vpmulld_avx(auVar8,auVar10);
  auVar8 = vpsubd_avx(auVar6,auVar8);
  auVar9._4_4_ = DAT_18050b9f0;
  auVar9._0_4_ = DAT_18050b9f0;
  auVar9._8_4_ = DAT_18050b9f0;
  auVar9._12_4_ = DAT_18050b9f0;
  auVar8 = vpaddd_avx(auVar8,auVar9);
  auVar8 = vcvtdq2ps_avx(auVar8);
  auVar4._0_4_ = local_20 * auVar8._0_4_;
  auVar4._4_4_ = local_20 * auVar8._4_4_;
  auVar4._8_4_ = local_20 * auVar8._8_4_;
  auVar4._12_4_ = local_20 * auVar8._12_4_;
  local_28 = vmovlps_avx(auVar4);
  local_20 = local_20 *
             (float)(int)(uVar3 / 0x1e + uVar3 / 0x1e + (uVar3 / 0x1e) * -0x20 + uVar3 + 0xdc);
  FUN_1803cdcb0(param_2,uVar1,*(undefined4 *)(param_1 + 0x14),&local_28,
                (*(int *)(param_1 + 8) - 1U & 0xfffffff1) == 0,*(undefined1 *)(param_1 + 0x18));
  return;
}

 (GhidraScript)
