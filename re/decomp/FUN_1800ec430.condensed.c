// FUN_1800ec430 @ 1800ec430 size 690
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800ec430(int *param_1,uint param_2,uint param_3,longlong param_4,int param_5,char param_6)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float local_64;
  undefined4 uStack_60;
  int local_5c;
  undefined1 local_58 [8];
  undefined1 local_50;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined4 local_3c;
  
  param_2 = param_2 >> 6;
  param_3 = param_3 >> 6;
  uVar2 = ((uint)*(byte *)(param_4 + 0x16) * 0x3f1 + param_3) * 0x27d4eb2f + param_2 * 0x165667b1 +
          0x66d7c86d;
  uVar6 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
  local_4c = 0;
  uStack_44 = 0;
  local_3c = 0;
  FUN_180114f70(param_2,param_3,local_58);
  iVar3 = FUN_180116e60(param_2,param_3,local_50,*(undefined1 *)(param_4 + 0x16));
  uVar2 = 0;
  if (iVar3 - 1U < 8) {
    uVar2 = *(uint *)(&DAT_180501690 + (ulonglong)(iVar3 - 1U) * 4);
  }
  uVar6 = uVar6 >> 0x10 ^ uVar6;
  uVar5 = 1;
  if ((param_6 != '\0') || (uVar5 = uVar2, (uVar2 | 4) == 5)) {
    FUN_180111090(&local_64,uVar6,uVar5);
    iVar3 = 5;
    goto LAB_1800ec508;
  }
  auVar8._4_4_ = uVar6;
  auVar8._0_4_ = uVar6;
  auVar8._8_4_ = uVar6;
  auVar8._12_4_ = uVar6;
  auVar8 = vpaddd_avx(auVar8,_DAT_180501cd0);
  auVar7 = vpsrld_avx(auVar8,0x10);
  auVar11._4_4_ = DAT_1805019e0;
  auVar11._0_4_ = DAT_1805019e0;
  auVar11._8_4_ = DAT_1805019e0;
  auVar11._12_4_ = DAT_1805019e0;
  auVar7 = auVar8 ^ auVar11 ^ auVar7;
  auVar8 = vpslld_avx(auVar7,3);
  auVar8 = vpaddd_avx(auVar7,auVar8);
  auVar7 = vpsrld_avx(auVar8,4);
  auVar9._4_4_ = DAT_1805019e4;
  auVar9._0_4_ = DAT_1805019e4;
  auVar9._8_4_ = DAT_1805019e4;
  auVar9._12_4_ = DAT_1805019e4;
  auVar8 = vpmulld_avx(auVar7 ^ auVar8,auVar9);
  auVar7 = vpsrld_avx(auVar8,0xf);
  auVar7 = auVar7 ^ auVar8;
  uVar5 = (uVar6 + 0x20b3 >> 0x10 ^ uVar6 + 0x20b3 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = uVar5 >> 0xf ^ uVar5;
  if (uVar2 == 4) {
    auVar10._4_4_ = DAT_180501b10;
    auVar10._0_4_ = DAT_180501b10;
    auVar10._8_4_ = DAT_180501b10;
    auVar10._12_4_ = DAT_180501b10;
    auVar8 = vpshufd_avx(auVar7,0xf5);
    auVar8 = vpmuludq_avx(auVar8,auVar10);
    auVar9 = vpmuludq_avx(auVar7,auVar10);
    auVar9 = vpshufd_avx(auVar9,0xf5);
    auVar8 = vpblendd_avx2(auVar9,auVar8,10);
    auVar8 = vpsrld_avx(auVar8,3);
    auVar14._4_4_ = DAT_180501b14;
    auVar14._0_4_ = DAT_180501b14;
    auVar14._8_4_ = DAT_180501b14;
    auVar14._12_4_ = DAT_180501b14;
    auVar8 = vpmulld_avx(auVar8,auVar14);
    auVar8 = vpsubd_avx(auVar7,auVar8);
    auVar8 = vpaddd_avx(auVar8,_DAT_180501b20);
    iVar3 = (uVar5 / 10) * 10;
LAB_1800ec6a5:
    iVar3 = (uVar5 - iVar3) + 0x82;
  }
  else {
    auVar8 = vpshufd_avx(auVar7,0xf5);
    auVar12._4_4_ = DAT_180501a70;
    auVar12._0_4_ = DAT_180501a70;
    auVar12._8_4_ = DAT_180501a70;
    auVar12._12_4_ = DAT_180501a70;
    auVar8 = vpmuludq_avx(auVar8,auVar12);
    auVar9 = vpmuludq_avx(auVar7,auVar12);
    auVar9 = vpshufd_avx(auVar9,0xf5);
    auVar8 = vpblendd_avx2(auVar9,auVar8,10);
    auVar8 = vpsrld_avx(auVar8,4);
    auVar13._4_4_ = DAT_180501a74;
    auVar13._0_4_ = DAT_180501a74;
    auVar13._8_4_ = DAT_180501a74;
    auVar13._12_4_ = DAT_180501a74;
    auVar8 = vpmulld_avx(auVar8,auVar13);
    auVar8 = vpsubd_avx(auVar7,auVar8);
    if (uVar2 != 6) {
      auVar8 = vpaddd_avx(auVar8,_DAT_180501b40);
      iVar3 = (uVar5 / 0x32) * 0x32;
      goto LAB_1800ec6a5;
    }
    auVar8 = vpaddd_avx(auVar8,_DAT_180501b30);
    iVar3 = uVar5 % 0x32 + 0x96;
  }
  auVar8 = vpmovzxdq_avx(auVar8);
  auVar7._8_8_ = DAT_180501b60;
  auVar7._0_8_ = DAT_180501b60;
  auVar8 = vpor_avx(auVar8,auVar7);
  auVar8 = vsubpd_avx(auVar8,auVar7);
  auVar8 = vcvtpd2ps_avx(auVar8);
  local_64 = (float)iVar3;
  uVar1 = vmovlpd_avx(auVar8);
  uStack_60 = (undefined4)uVar1;
  local_5c = (int)((ulonglong)uVar1 >> 0x20);
  iVar3 = 4;
LAB_1800ec508:
  iVar4 = param_5 + -1;
  if (param_5 == 0) {
    iVar4 = 0;
  }
  *param_1 = iVar4;
  *(ulonglong *)(param_1 + 1) = CONCAT44(uStack_60,local_64);
  param_1[3] = local_5c;
  param_1[4] = param_5 + 3;
  *(ulonglong *)(param_1 + 5) = CONCAT44(uStack_60,local_64);
  param_1[7] = local_5c;
  param_1[8] = iVar3;
  param_1[9] = uVar6;
  *(undefined1 *)(param_1 + 10) = 6;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}


