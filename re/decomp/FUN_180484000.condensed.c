// FUN_180484000 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_180484000 @ 180484000  (size 2650) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180484000(undefined4 param_1,uint param_2,float *param_3,float *param_4,float param_5,
                  float param_6,float param_7,float param_8)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  uint uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar36 [16];
  undefined1 unaff_00001404 [12];
  undefined1 auVar35 [12];
  
  auVar32 = vpinsrd_avx(ZEXT416(param_2),param_1,1);
  auVar31._4_4_ = DAT_180501ac0;
  auVar31._0_4_ = DAT_180501ac0;
  auVar31._8_4_ = DAT_180501ac0;
  auVar31._12_4_ = DAT_180501ac0;
  auVar32 = vpmulld_avx(auVar32,auVar31);
  auVar32 = vpaddd_avx(auVar32,_DAT_18052fb10);
  auVar31 = vpsrld_avx(auVar32,0x10);
  auVar21._4_4_ = DAT_1805019e0;
  auVar21._0_4_ = DAT_1805019e0;
  auVar21._8_4_ = DAT_1805019e0;
  auVar21._12_4_ = DAT_1805019e0;
  auVar31 = auVar32 ^ auVar21 ^ auVar31;
  auVar32 = vpslld_avx(auVar31,3);
  auVar32 = vpaddd_avx(auVar31,auVar32);
  auVar31 = vpsrld_avx(auVar32,4);
  auVar22._4_4_ = DAT_1805019e4;
  auVar22._0_4_ = DAT_1805019e4;
  auVar22._8_4_ = DAT_1805019e4;
  auVar22._12_4_ = DAT_1805019e4;
  auVar32 = vpmulld_avx(auVar31 ^ auVar32,auVar22);
  auVar36 = vpsrld_avx(auVar32,0xf);
  auVar31 = vpshufd_avx(auVar36 ^ auVar32,0x55);
  auVar32 = vpaddd_avx(auVar36 ^ auVar32,auVar31);
  uVar30 = auVar32._0_4_;
  uVar5 = uVar30 + 1;
  uVar4 = (uVar30 >> 0x10 ^ uVar30 ^ 0x3d) * 9;
  uVar6 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  uVar4 = uVar5;
  auVar35 = unaff_00001404;
  if (((float)((uVar6 >> 0xf ^ uVar6) % 1000) / DAT_1804fb784 <
       (param_5 + DAT_180525ac8) * DAT_1804fe5c0) ||
     (uVar4 = uVar30 + 2, uVar5 = (uVar5 >> 0x10 ^ uVar5 ^ 0x3d) * 9,
     uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d, (uVar5 >> 0xf ^ uVar5) * -0x55555555 < 0x55555556))
  {
    uVar5 = (uVar4 + 2 >> 0x10 ^ uVar4 + 2 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = uVar5 >> 0xf ^ uVar5;
    fVar18 = (float)(int)((uVar5 / 0x1e) * -0x1f + uVar5 / 0x1e + uVar5);
    uVar5 = (uVar4 + 1 >> 0x10 ^ uVar4 + 1 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    iVar7 = (uVar5 >> 0xf ^ uVar5) % 0x3c + 100;
    uVar5 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    param_3[1] = (float)iVar7;
    param_3[2] = fVar18;
    fVar3 = DAT_1804fb6e8;
    fVar2 = DAT_1804fb6e8 - param_6;
    fVar13 = fVar2 * DAT_1804fe5cc + (float)((uVar5 >> 0xf ^ uVar5) % 0x14);
    *param_3 = fVar13;
    if (fVar3 < param_6) {
      fVar18 = fVar18 + fVar2 * DAT_1804fe678;
      param_3[2] = fVar18;
      fVar18 = fVar18 + 0.0;
    }
    uVar5 = (uVar4 + 3 >> 0x10 ^ uVar4 + 3 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = uVar5 >> 0xf ^ uVar5;
    uVar4 = uVar4 + 4;
    *param_4 = fVar13 + (float)(uVar5 % 100 + 0x32);
    param_4[1] = (float)(iVar7 + uVar5 % 100 + 0x32);
    param_4[2] = fVar18;
    param_3[2] = param_3[2] + DAT_1804fe5cc;
    auVar32._0_4_ = (float)*(ulonglong *)param_3 + DAT_1804fe6a0;
    auVar32._4_4_ = (float)(*(ulonglong *)param_3 >> 0x20) + DAT_1804fe6a0;
    auVar32._8_4_ = DAT_1804fe6a0 + 0.0;
    auVar32._12_4_ = DAT_1804fe6a0 + 0.0;
    uVar1 = vmovlps_avx(auVar32);
    *(ulonglong *)param_3 = uVar1;
  }
  else if (param_6 < DAT_1804fb6e8) {
    uVar5 = (uVar30 + 4 >> 0x10 ^ uVar30 + 4 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    fVar13 = (float)((uVar5 >> 0xf ^ uVar5) % 0x32);
    uVar5 = (uVar30 + 3 >> 0x10 ^ uVar30 + 3 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar6 = (uVar5 >> 0xf ^ uVar5) % 0x96;
    uVar5 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    iVar7 = (uVar5 >> 0xf ^ uVar5) % 0x37 + 200;
    *param_3 = (float)iVar7;
    param_3[1] = (float)uVar6;
    param_3[2] = fVar13;
    uVar4 = uVar30 + 6;
    uVar5 = (uVar30 + 5 >> 0x10 ^ uVar30 + 5 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    iVar9 = (uVar5 >> 0xf ^ uVar5) % 100 + 0x3c;
    *param_4 = (float)(iVar7 + iVar9);
    param_4[1] = (float)(uVar6 + iVar9);
    param_4[2] = fVar13;
  }
  else {
    uVar5 = uVar30 + 3;
    uVar4 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
    uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    if (((uVar4 >> 0xf ^ uVar4) & 1) == 0) {
      uVar4 = (uVar30 + 4 >> 0x10 ^ uVar30 + 4 ^ 0x3d) * 9;
      uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
      uVar5 = (uVar5 >> 0x10 ^ uVar5 ^ 0x3d) * 9;
      uVar6 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
      uVar5 = (uVar30 + 5 >> 0x10 ^ uVar30 + 5 ^ 0x3d) * 9;
      uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
      uVar8 = (uVar5 >> 0xf ^ uVar5) % 0x50;
      iVar9 = (uVar6 >> 0xf ^ uVar6) % 100 + uVar8 + 0x96;
      *param_3 = (float)iVar9;
      iVar7 = (uVar4 >> 0xf ^ uVar4) % 0xe6 + uVar8;
      param_3[1] = (float)uVar8;
      param_3[2] = (float)iVar7;
      uVar4 = uVar30 + 7;
      uVar5 = (uVar30 + 6 >> 0x10 ^ uVar30 + 6 ^ 0x3d) * 9;
      uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
      iVar10 = (uVar5 >> 0xf ^ uVar5) % 0x32 + 100;
      *param_4 = (float)(iVar9 + iVar10);
      param_4[1] = (float)(uVar8 + iVar10);
      param_4[2] = (float)(iVar7 + iVar10);
    }
    else {
      uVar4 = (uVar30 + 5 >> 0x10 ^ uVar30 + 5 ^ 0x3d) * 9;
      uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
      iVar7 = (uVar4 >> 0xf ^ uVar4) % 0x32 + 0xf0;
      auVar32 = vpinsrd_avx(ZEXT416(uVar5),uVar30 + 4,1);
      auVar34 = vpsrld_avx(auVar32,0x10);
      auVar32 = auVar32 ^ auVar21 ^ auVar34;
      auVar31 = vpslld_avx(auVar32,3);
      auVar32 = vpaddd_avx(auVar32,auVar31);
      auVar31 = vpsrld_avx(auVar32,4);
      auVar32 = vpmulld_avx(auVar31 ^ auVar32,auVar22);
      auVar21 = vpsrld_avx(auVar32,0xf);
      auVar21 = auVar21 ^ auVar32;
      auVar32 = vpshufd_avx(auVar21,0xf5);
      auVar36._4_4_ = DAT_1805019e8;
      auVar36._0_4_ = DAT_1805019e8;
      auVar36._8_4_ = DAT_1805019e8;
      auVar36._12_4_ = DAT_1805019e8;
      auVar32 = vpmuludq_avx(auVar32,auVar36);
      auVar31 = vpmuludq_avx(auVar21,auVar36);
      auVar31 = vpshufd_avx(auVar31,0xf5);
      auVar32 = vpblendd_avx2(auVar31,auVar32,10);
      auVar32 = vpsrld_avx(auVar32,4);
      auVar23._4_4_ = DAT_1805019f0;
      auVar23._0_4_ = DAT_1805019f0;
      auVar23._8_4_ = DAT_1805019f0;
      auVar23._12_4_ = DAT_1805019f0;
      auVar32 = vpmulld_avx(auVar32,auVar23);
      auVar32 = vpsubd_avx(auVar21,auVar32);
      auVar31 = vpaddd_avx(auVar32,_DAT_18052fb20);
      auVar32 = vcvtdq2ps_avx(auVar31);
      uVar1 = vmovlps_avx(auVar32);
      *(ulonglong *)param_3 = uVar1;
      param_3[2] = (float)iVar7;
      uVar5 = (uVar30 + 6 >> 0x10 ^ uVar30 + 6 ^ 0x3d) * 9;
      uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
      iVar9 = (uVar5 >> 0xf ^ uVar5) % 0x32 + 100;
      uVar4 = uVar30 + 7;
      auVar24._4_4_ = iVar9;
      auVar24._0_4_ = iVar9;
      auVar24._8_4_ = iVar9;
      auVar24._12_4_ = iVar9;
      auVar32 = vpaddd_avx(auVar31,auVar24);
      auVar32 = vcvtdq2ps_avx(auVar32);
      uVar1 = vmovlps_avx(auVar32);
      *(ulonglong *)param_4 = uVar1;
      param_4[2] = (float)(iVar7 + iVar9);
      auVar35 = auVar34._4_12_;
    }
  }
  if (DAT_1804fe604 < param_7) {
    uVar5 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar1 = *(ulonglong *)param_3;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar1;
    auVar34._4_4_ = DAT_1804fe704;
    auVar34._0_4_ = DAT_1804fe704;
    auVar34._8_4_ = DAT_1804fe704;
    auVar34._12_4_ = DAT_1804fe704;
    auVar32 = vsubps_avx(auVar34,auVar25);
    auVar33._0_4_ = param_7 * auVar32._0_4_;
    auVar33._4_4_ = param_7 * auVar32._4_4_;
    auVar33._8_4_ = param_7 * auVar32._8_4_;
    auVar33._12_4_ = param_7 * auVar32._12_4_;
    auVar35 = auVar33._4_12_;
    auVar26._0_4_ = (float)uVar1 + auVar33._0_4_;
    auVar26._4_4_ = (float)(uVar1 >> 0x20) + auVar33._4_4_;
    auVar26._8_4_ = auVar33._8_4_ + 0.0;
    auVar26._12_4_ = auVar33._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar26);
    *(ulonglong *)param_3 = uVar1;
    param_3[2] = param_3[2] + param_7 * ((float)((uVar5 >> 0xf ^ uVar5) % 0x50 + 0x8c) - param_3[2])
    ;
    uVar5 = (uVar4 + 1 >> 0x10 ^ uVar4 + 1 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = uVar5 >> 0xf ^ uVar5;
    uVar4 = uVar4 + 2;
    uVar1 = *(ulonglong *)param_4;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar1;
    auVar27._4_4_ = DAT_1804fe618;
    auVar27._0_4_ = DAT_1804fe618;
    auVar27._8_4_ = DAT_1804fe618;
    auVar27._12_4_ = DAT_1804fe618;
    auVar32 = vsubps_avx(auVar27,auVar19);
    auVar14._0_4_ = (float)uVar1 + param_7 * auVar32._0_4_;
    auVar14._4_4_ = (float)(uVar1 >> 0x20) + param_7 * auVar32._4_4_;
    auVar14._8_4_ = param_7 * auVar32._8_4_ + 0.0;
    auVar14._12_4_ = param_7 * auVar32._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar14);
    *(ulonglong *)param_4 = uVar1;
    param_4[2] = param_4[2] +
                 param_7 * ((float)(int)((uVar5 / 0x1e) * -0x1f + uVar5 / 0x1e + uVar5 + 0x3c) -
                           param_4[2]);
  }
  if (param_5 < DAT_1804fe5fc) {
    *(ulonglong *)param_3 = DAT_1804ff0a0;
    param_3[2] = 320.0;
    *(ulonglong *)param_4 = *(ulonglong *)param_3;
    param_4[2] = 320.0;
  }
  if (DAT_1804fe5fc < param_8) {
    uVar5 = (uVar4 + 1 >> 0x10 ^ uVar4 + 1 ^ 0x3d) * 9;
    uVar6 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    auVar15._0_4_ = (float)((uVar5 >> 0xf ^ uVar5) % 0x37 + 200);
    auVar15._4_12_ = unaff_00001404;
    uVar1 = *(ulonglong *)param_3;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar1;
    auVar11._0_12_ = ZEXT812(0);
    auVar11._12_4_ = 0;
    auVar32 = vblendps_avx(auVar11,auVar15,1);
    auVar32 = vsubps_avx(auVar32,auVar28);
    auVar16._0_4_ = (float)uVar1 + param_8 * auVar32._0_4_;
    auVar16._4_4_ = (float)(uVar1 >> 0x20) + param_8 * auVar32._4_4_;
    auVar16._8_4_ = param_8 * auVar32._8_4_ + 0.0;
    auVar16._12_4_ = param_8 * auVar32._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar16);
    *(ulonglong *)param_3 = uVar1;
    param_3[2] = param_3[2] + param_8 * ((float)((uVar6 >> 0xf ^ uVar6) % 200) - param_3[2]);
    uVar5 = (uVar4 + 4 >> 0x10 ^ uVar4 + 4 ^ 0x3d) * 9;
    uVar6 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = (uVar4 + 3 >> 0x10 ^ uVar4 + 3 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    auVar20._0_4_ = (float)((uVar5 >> 0xf ^ uVar5) % 0x32 + 100);
    auVar20._4_12_ = auVar35;
    uVar1 = *(ulonglong *)param_4;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar1;
    auVar29._4_4_ = DAT_1804fe704;
    auVar29._0_4_ = DAT_1804fe704;
    auVar29._8_4_ = DAT_1804fe704;
    auVar29._12_4_ = DAT_1804fe704;
    auVar32 = vinsertps_avx(auVar29,auVar20,0x10);
    auVar32 = vsubps_avx(auVar32,auVar17);
    auVar12._0_4_ = (float)uVar1 + param_8 * auVar32._0_4_;
    auVar12._4_4_ = (float)(uVar1 >> 0x20) + param_8 * auVar32._4_4_;
    auVar12._8_4_ = param_8 * auVar32._8_4_ + 0.0;
    auVar12._12_4_ = param_8 * auVar32._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar12);
    *(ulonglong *)param_4 = uVar1;
    param_4[2] = param_4[2] + param_8 * ((float)((uVar6 >> 0xf ^ uVar6) % 0x37 + 200) - param_4[2]);
  }
  return;
}

