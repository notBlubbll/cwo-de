// FUN_180114e20 @ 180114e20 size 1075
// from cwo-tgen-wall-rva-verification-2026-12-02.ps1 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180114e20(undefined8 *param_1,longlong param_2,uint param_3,uint param_4,uint param_5,
                  undefined8 *param_6)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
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
  
  switch(*(undefined4 *)(param_2 + 0x20)) {
  case 1:
    uVar3 = param_5 * 0x26254a26 + param_4 * 0x27d4eb2f + param_3 * 0x165667b1;
    uVar3 = (uVar3 >> 0xd ^ uVar3) * 0x4bf19f61;
    fVar8 = (float)((uVar3 >> 0x10 ^ uVar3) % 999) * DAT_1804e16e0 * DAT_1804e44f8 + DAT_1804e81a4;
    fVar7 = *(float *)(param_6 + 1);
    auVar9._0_4_ = fVar8 * (float)*param_6;
    auVar9._4_4_ = fVar8 * (float)((ulonglong)*param_6 >> 0x20);
    auVar9._8_4_ = fVar8 * 0.0;
    auVar9._12_4_ = fVar8 * 0.0;
    uVar1 = vmovlps_avx(auVar9);
    *param_1 = uVar1;
    *(float *)(param_1 + 1) = fVar8 * fVar7;
    return;
  case 2:
    iVar2 = *(int *)(param_2 + 0x24);
    uVar5 = param_3 >> 1 & 0x1ff;
    uVar3 = iVar2 + uVar5 + 0x1ec2;
    iVar4 = iVar2 + uVar5;
    uVar3 = (uVar3 >> 0x10 ^ uVar3 ^ 0x3d) * 9;
    uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    uVar3 = uVar3 >> 0xf ^ uVar3;
    uVar5 = iVar2 + uVar5;
    break;
  case 3:
    iVar2 = *(int *)(param_2 + 0x24);
    uVar5 = param_4 >> 1 & 0x1ff;
    uVar3 = iVar2 + uVar5 + 0x1ec2;
    iVar4 = iVar2 + uVar5;
    uVar3 = (uVar3 >> 0x10 ^ uVar3 ^ 0x3d) * 9;
    uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    uVar3 = uVar3 >> 0xf ^ uVar3;
    uVar5 = iVar2 + uVar5;
    break;
  case 4:
    iVar4 = *(int *)(param_2 + 0x24);
    uVar6 = param_5 >> 1 & 0x1ff;
    uVar3 = iVar4 + uVar6 + 0x1ec2;
    uVar5 = iVar4 + uVar6 + 0x221e;
    uVar3 = (uVar3 >> 0x10 ^ uVar3 ^ 0x3d) * 9;
    uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    fVar7 = (float)((uVar3 >> 0xf ^ uVar3) % 0x14) + *(float *)(param_6 + 1);
    auVar13 = vpsrld_avx(ZEXT416(iVar4 + uVar6),0x10);
    auVar13 = vpinsrd_avx(auVar13,uVar5,1);
    auVar10 = vpinsrd_avx(ZEXT416(iVar4 + uVar6),uVar5 >> 0x10,1);
    goto LAB_18011515b;
  case 5:
    auVar17._4_4_ = param_5;
    auVar17._0_4_ = param_5;
    auVar17._8_4_ = param_5;
    auVar17._12_4_ = param_5;
    auVar13 = vpaddd_avx(auVar17,_DAT_1804e8210);
    auVar10 = vpinsrd_avx(ZEXT416(param_3),param_4,1);
    auVar10 = vpaddd_avx(auVar17,auVar10);
    auVar12._4_4_ = DAT_1804e78a0;
    auVar12._0_4_ = DAT_1804e78a0;
    auVar12._8_4_ = DAT_1804e78a0;
    auVar12._12_4_ = DAT_1804e78a0;
    auVar17 = vpsrld_avx(auVar13,0x10);
    auVar17 = auVar13 ^ auVar12 ^ auVar17;
    auVar13 = vpslld_avx(auVar17,3);
    auVar13 = vpaddd_avx(auVar17,auVar13);
    auVar17 = vpsrld_avx(auVar13,4);
    auVar18._4_4_ = DAT_1804e78a4;
    auVar18._0_4_ = DAT_1804e78a4;
    auVar18._8_4_ = DAT_1804e78a4;
    auVar18._12_4_ = DAT_1804e78a4;
    auVar13 = vpmulld_avx(auVar17 ^ auVar13,auVar18);
    auVar17 = vpsrld_avx(auVar13,0xf);
    auVar10 = vpsrld_avx(auVar10,1);
    auVar14._4_4_ = DAT_1804e8220;
    auVar14._0_4_ = DAT_1804e8220;
    auVar14._8_4_ = DAT_1804e8220;
    auVar14._12_4_ = DAT_1804e8220;
    auVar10 = vpmulld_avx(auVar10,auVar14);
    auVar15._4_4_ = DAT_1804e8224;
    auVar15._0_4_ = DAT_1804e8224;
    auVar15._8_4_ = DAT_1804e8224;
    auVar15._12_4_ = DAT_1804e8224;
    auVar13 = vpmulld_avx(auVar17 ^ auVar13,auVar15);
    auVar13 = vpaddd_avx(auVar13,auVar10);
    auVar10 = vpsrld_avx(auVar13,0xd);
    auVar11._4_4_ = DAT_1804e7c00;
    auVar11._0_4_ = DAT_1804e7c00;
    auVar11._8_4_ = DAT_1804e7c00;
    auVar11._12_4_ = DAT_1804e7c00;
    auVar13 = vpmulld_avx(auVar10 ^ auVar13,auVar11);
    auVar17 = vpsrld_avx(auVar13,0x10);
    auVar10 = vpshufd_avx(auVar17 ^ auVar13,0x55);
    auVar13 = vpaddd_avx(auVar17 ^ auVar13,auVar10);
    uVar3 = auVar13._0_4_;
    if (uVar3 * -0x33333333 < 0x33333334) {
      uVar3 = (uVar3 >> 0x10 ^ uVar3 ^ 0x3d) * 9;
      uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
      uVar3 = (uVar3 >> 0xf ^ uVar3) % 0x50;
      iVar4 = uVar3 - 0x28;
      if (uVar3 < 0x28) {
        iVar4 = 0;
      }
      fVar8 = (float)iVar4;
      fVar7 = *(float *)(param_6 + 1);
      auVar13._0_4_ = (float)*param_6 + fVar8;
      auVar13._4_4_ = (float)((ulonglong)*param_6 >> 0x20) + fVar8;
      auVar13._8_4_ = fVar8 + 0.0;
      auVar13._12_4_ = fVar8 + 0.0;
      uVar1 = vmovlps_avx(auVar13);
      *param_1 = uVar1;
      *(float *)(param_1 + 1) = fVar8 + fVar7;
      return;
    }
  default:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_6 + 1);
    *param_1 = *param_6;
    return;
  }
  fVar7 = (float)(uVar3 % 0x14) + *(float *)(param_6 + 1);
  auVar13 = vpsrld_avx(ZEXT416(uVar5),0x10);
  auVar13 = vpinsrd_avx(auVar13,iVar4 + 0x221eU,1);
  auVar10 = vpinsrd_avx(ZEXT416(uVar5),iVar4 + 0x221eU >> 0x10,1);
LAB_18011515b:
  auVar19._4_4_ = DAT_1804e78a0;
  auVar19._0_4_ = DAT_1804e78a0;
  auVar19._8_4_ = DAT_1804e78a0;
  auVar19._12_4_ = DAT_1804e78a0;
  auVar13 = auVar13 ^ auVar10 ^ auVar19;
  auVar10 = vpslld_avx(auVar13,3);
  auVar13 = vpaddd_avx(auVar13,auVar10);
  auVar10 = vpsrld_avx(auVar13,4);
  auVar16._4_4_ = DAT_1804e78a4;
  auVar16._0_4_ = DAT_1804e78a4;
  auVar16._8_4_ = DAT_1804e78a4;
  auVar16._12_4_ = DAT_1804e78a4;
  auVar13 = vpmulld_avx(auVar10 ^ auVar13,auVar16);
  auVar17 = vpsrld_avx(auVar13,0xf);
  auVar17 = auVar17 ^ auVar13;
  auVar13 = vpshufd_avx(auVar17,0xf5);
  auVar20._4_4_ = DAT_1804e79d0;
  auVar20._0_4_ = DAT_1804e79d0;
  auVar20._8_4_ = DAT_1804e79d0;
  auVar20._12_4_ = DAT_1804e79d0;
  auVar13 = vpmuludq_avx(auVar13,auVar20);
  auVar10 = vpmuludq_avx(auVar17,auVar20);
  auVar10 = vpshufd_avx(auVar10,0xf5);
  auVar13 = vpblendd_avx2(auVar10,auVar13,10);
  auVar21._4_4_ = DAT_1804e8228;
  auVar21._0_4_ = DAT_1804e8228;
  auVar21._8_4_ = DAT_1804e8228;
  auVar21._12_4_ = DAT_1804e8228;
  auVar13 = vpsrld_avx(auVar13,4);
  auVar13 = vpmulld_avx(auVar13,auVar21);
  auVar13 = vpsubd_avx(auVar17,auVar13);
  auVar13 = vcvtdq2ps_avx(auVar13);
  auVar10._0_4_ = (float)*param_6 + auVar13._0_4_;
  auVar10._4_4_ = (float)((ulonglong)*param_6 >> 0x20) + auVar13._4_4_;
  auVar10._8_4_ = auVar13._8_4_ + 0.0;
  auVar10._12_4_ = auVar13._12_4_ + 0.0;
  uVar1 = vmovlps_avx(auVar10);
  *param_1 = uVar1;
  *(float *)(param_1 + 1) = fVar7;
  return;
}

 (GhidraScript)  
