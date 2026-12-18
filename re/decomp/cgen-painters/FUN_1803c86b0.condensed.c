// FUN_1803c86b0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803c86b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                  undefined8 *param_5,char param_6,char param_7)

{
  undefined8 *_Dst;
  undefined8 uVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  undefined1 uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  uint uVar21;
  longlong lVar22;
  longlong lVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar59;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  float fVar81;
  float fVar82;
  undefined1 auVar83 [64];
  float fVar84;
  float fVar85;
  undefined1 auVar87 [12];
  undefined1 auVar86 [16];
  float fVar88;
  undefined1 in_ZMM7 [64];
  undefined1 auVar89 [64];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  float fVar102;
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  float fVar105;
  float fVar106;
  undefined8 in_stack_fffffffffffffdf8;
  undefined4 uVar107;
  undefined8 in_stack_fffffffffffffe00;
  undefined4 uVar108;
  int local_1bc;
  float local_1b8;
  float fStack_1b4;
  float local_1b0;
  int local_1ac;
  float local_1a8;
  float fStack_1a4;
  float local_1a0;
  int local_19c;
  undefined8 *local_198;
  float local_190;
  float fStack_18c;
  float fStack_188;
  undefined4 local_184;
  undefined4 local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 local_170;
  undefined8 local_168;
  float local_160;
  undefined8 local_158;
  float local_150;
  uint local_14c;
  undefined8 *local_148;
  float local_13c;
  float local_138;
  float local_134;
  uint local_130;
  uint local_12c;
  undefined8 local_128;
  float local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  float local_100;
  undefined1 local_f8 [16];
  undefined1 local_d8 [16];
  
  uVar1 = _UNK_18052ed98;
  uVar107 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
  uVar108 = (undefined4)((ulonglong)in_stack_fffffffffffffe00 >> 0x20);
  local_d8 = in_ZMM7._0_16_;
  uVar21 = (uint)param_2;
  uVar8 = (uVar21 + 2 >> 0x10 ^ uVar21 + 2 ^ 0x3d) * 9;
  uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
  local_100 = (float)((uVar8 >> 0xf ^ uVar8) % 0xf0 + 10);
  auVar29 = vpsrld_avx(ZEXT416(uVar21),0x10);
  auVar29 = vpinsrd_avx(auVar29,uVar21 + 1,1);
  auVar30 = vpinsrd_avx(ZEXT416(uVar21),uVar21 + 1 >> 0x10,1);
  auVar42._4_4_ = DAT_1805019e0;
  auVar42._0_4_ = DAT_1805019e0;
  auVar42._8_4_ = DAT_1805019e0;
  auVar42._12_4_ = DAT_1805019e0;
  auVar29 = auVar30 ^ auVar29 ^ auVar42;
  auVar30 = vpslld_avx(auVar29,3);
  auVar29 = vpaddd_avx(auVar29,auVar30);
  auVar30 = vpsrld_avx(auVar29,4);
  auVar60._4_4_ = DAT_1805019e4;
  auVar60._0_4_ = DAT_1805019e4;
  auVar60._8_4_ = DAT_1805019e4;
  auVar60._12_4_ = DAT_1805019e4;
  auVar29 = vpmulld_avx(auVar30 ^ auVar29,auVar60);
  auVar31 = vpsrld_avx(auVar29,0xf);
  auVar31 = auVar31 ^ auVar29;
  auVar65._4_4_ = DAT_180501a70;
  auVar65._0_4_ = DAT_180501a70;
  auVar65._8_4_ = DAT_180501a70;
  auVar65._12_4_ = DAT_180501a70;
  auVar29 = vpshufd_avx(auVar31,0xf5);
  auVar29 = vpmuludq_avx(auVar29,auVar65);
  auVar30 = vpmuludq_avx(auVar31,auVar65);
  auVar30 = vpshufd_avx(auVar30,0xf5);
  auVar29 = vpblendd_avx2(auVar30,auVar29,10);
  auVar29 = vpsrld_avx(auVar29,7);
  auVar32._4_4_ = DAT_180501ba0;
  auVar32._0_4_ = DAT_180501ba0;
  auVar32._8_4_ = DAT_180501ba0;
  auVar32._12_4_ = DAT_180501ba0;
  auVar29 = vpmulld_avx(auVar29,auVar32);
  auVar29 = vpsubd_avx(auVar31,auVar29);
  auVar25._4_4_ = DAT_180501b14;
  auVar25._0_4_ = DAT_180501b14;
  auVar25._8_4_ = DAT_180501b14;
  auVar25._12_4_ = DAT_180501b14;
  auVar29 = vpaddd_avx(auVar29,auVar25);
  auVar29 = vcvtdq2ps_avx(auVar29);
  local_108 = vmovlps_avx(auVar29);
  uVar21 = (uint)param_3;
  uVar8 = (uVar21 + 3 >> 0x10 ^ uVar21 + 3 ^ 0x3d) * 9;
  uVar10 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
  uVar10 = uVar10 >> 0xf ^ uVar10;
  uVar11 = uVar10 % 0xf0;
  auVar29 = vpsrld_avx(ZEXT416(uVar21),0x10);
  auVar29 = vpinsrd_avx(auVar29,uVar21 + 1,1);
  auVar30 = vpinsrd_avx(ZEXT416(uVar21),uVar21 + 1 >> 0x10,1);
  auVar42 = auVar30 ^ auVar29 ^ auVar42;
  auVar29 = vpslld_avx(auVar42,3);
  auVar29 = vpaddd_avx(auVar42,auVar29);
  auVar30 = vpsrld_avx(auVar29,4);
  auVar29 = vpmulld_avx(auVar30 ^ auVar29,auVar60);
  auVar31 = vpsrld_avx(auVar29,0xf);
  auVar31 = auVar31 ^ auVar29;
  auVar29 = vpshufd_avx(auVar31,0xf5);
  auVar29 = vpmuludq_avx(auVar29,auVar65);
  auVar30 = vpmuludq_avx(auVar31,auVar65);
  auVar30 = vpshufd_avx(auVar30,0xf5);
  auVar29 = vpblendd_avx2(auVar30,auVar29,10);
  auVar29 = vpsrld_avx(auVar29,7);
  uVar8 = (uVar21 + 6 >> 0x10 ^ uVar21 + 6 ^ 0x3d) * 9;
  uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
  uVar8 = uVar8 >> 0xf ^ uVar8;
  uVar21 = (uVar21 + 4 >> 0x10 ^ uVar21 + 4 ^ 0x3d) * 9;
  uVar21 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
  uVar21 = uVar21 >> 0xf ^ uVar21;
  auVar29 = vpmulld_avx(auVar29,auVar32);
  auVar30 = vpsubd_avx(auVar31,auVar29);
  fVar102 = (float)(uVar8 % 1000) / DAT_18050ae90;
  auVar29 = vpaddd_avx(auVar30,auVar25);
  local_134 = fVar102 * (float)(int)(auVar30._4_4_ - uVar21 % 0xf0) + (float)(uVar21 % 0xf0 + 10);
  fVar41 = fVar102 * (float)(int)(uVar11 - uVar8 % 0xf0);
  *param_1 = _DAT_18052ed90;
  param_1[1] = uVar1;
  _Dst = param_1 + 0xc002;
  local_198 = param_1 + 2;
  lVar15 = 0;
  local_12c = param_4;
  local_118 = param_3;
  local_110 = param_2;
  memset(local_198,0,0x4380);
  auVar87 = in_ZMM7._4_12_;
  memset(_Dst,0,0x4000);
  local_1bc = 0;
  local_1b8 = (float)*param_5;
  fStack_1b4 = (float)((ulonglong)*param_5 >> 0x20);
  local_1b0 = *(float *)(param_5 + 1);
  local_1ac = 0;
  local_1a8 = (float)*param_5;
  fStack_1a4 = (float)((ulonglong)*param_5 >> 0x20);
  local_1a0 = *(float *)(param_5 + 1);
  local_19c = 0;
  auVar83 = ZEXT464((uint)DAT_1804fb6e8);
  fVar85 = DAT_1804fb6e8 * local_1b8;
  fVar88 = DAT_1804fb6e8 * fStack_1b4;
  fVar81 = DAT_1804fb6e8 * local_1b0;
  puVar19 = (undefined1 *)((longlong)param_1 + 0x2b92);
  lVar22 = 4;
LAB_1803c8ac9:
  iVar16 = 6;
  lVar23 = 0;
  puVar20 = puVar19;
LAB_1803c8b1e:
  iVar14 = (int)lVar22;
  iVar17 = iVar14 + -4;
  uVar7 = (undefined1)(int)fVar85;
  uVar13 = (undefined1)(int)fVar88;
  uVar18 = (undefined1)(int)fVar81;
  switch(iVar17) {
  case 0:
  case 9:
    if ((iVar16 != 6) && (iVar16 != 0xd)) {
      switch(iVar17) {
      case 0:
      case 9:
        goto switchD_1803c8b4e_caseD_0;
      case 1:
      case 8:
        goto switchD_1803c8b2f_caseD_1;
      default:
        goto switchD_1803c8b2f_caseD_2;
      }
    }
    break;
  case 1:
  case 8:
switchD_1803c8b2f_caseD_1:
    if ((iVar16 != 6) && (iVar16 != 0xd)) goto switchD_1803c8b2f_caseD_2;
    break;
  default:
switchD_1803c8b2f_caseD_2:
    uVar12 = lVar15 + lVar23 + 0x340;
    puVar20[-0x21c2] = uVar7;
    puVar20[-0x21c1] = uVar13;
    puVar20[-0x21c0] = uVar18;
    bVar9 = (byte)uVar12 & 0x3f;
    _Dst[uVar12 >> 6] = _Dst[uVar12 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((iVar14 == 0xd) || (iVar14 == 4)) goto switchD_1803c8b4e_caseD_0;
LAB_1803c8ba5:
  uVar12 = lVar15 + lVar23 + 0x4a8;
  puVar20[-0x1d8a] = uVar7;
  puVar20[-0x1d89] = uVar13;
  puVar20[-0x1d88] = uVar18;
  bVar9 = (byte)uVar12 & 0x3f;
  _Dst[uVar12 >> 6] = _Dst[uVar12 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  goto LAB_1803c8bda;
switchD_1803c8b4e_caseD_0:
  if ((iVar16 != 6) && (iVar16 != 0xd)) goto LAB_1803c8ba5;
LAB_1803c8bda:
  if (((iVar14 != 0xd) && (iVar14 != 4)) || ((iVar16 != 6 && (iVar16 != 0xd)))) {
    uVar12 = lVar15 + lVar23 + 0x610;
    puVar20[-0x1952] = uVar7;
    puVar20[-0x1951] = uVar13;
    puVar20[-0x1950] = uVar18;
    bVar9 = (byte)uVar12 & 0x3f;
    _Dst[uVar12 >> 6] = _Dst[uVar12 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if (((iVar14 != 0xd) && (iVar14 != 4)) || ((iVar16 != 6 && (iVar16 != 0xd)))) {
    uVar12 = lVar15 + lVar23 + 0x778;
    puVar20[-0x151a] = uVar7;
    puVar20[-0x1519] = uVar13;
    puVar20[-0x1518] = uVar18;
    bVar9 = (byte)uVar12 & 0x3f;
    _Dst[uVar12 >> 6] = _Dst[uVar12 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if (((iVar14 != 0xd) && (iVar14 != 4)) || ((iVar16 != 6 && (iVar16 != 0xd)))) {
    uVar12 = lVar15 + lVar23 + 0x8e0;
    puVar20[-0x10e2] = uVar7;
    puVar20[-0x10e1] = uVar13;
    puVar20[-0x10e0] = uVar18;
    bVar9 = (byte)uVar12 & 0x3f;
    _Dst[uVar12 >> 6] = _Dst[uVar12 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if (((iVar14 != 0xd) && (iVar14 != 4)) || ((iVar16 != 6 && (iVar16 != 0xd)))) {
    uVar12 = lVar15 + lVar23 + 0xa48;
    puVar20[-0xcaa] = uVar7;
    puVar20[-0xca9] = uVar13;
    puVar20[-0xca8] = uVar18;
    bVar9 = (byte)uVar12 & 0x3f;
    _Dst[uVar12 >> 6] = _Dst[uVar12 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if (((iVar14 != 0xd) && (iVar14 != 4)) || ((iVar16 != 6 && (iVar16 != 0xd)))) {
    uVar12 = lVar15 + lVar23 + 0xbb0;
    puVar20[-0x872] = uVar7;
    puVar20[-0x871] = uVar13;
    puVar20[-0x870] = uVar18;
    bVar9 = (byte)uVar12 & 0x3f;
    _Dst[uVar12 >> 6] = _Dst[uVar12 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if (((iVar14 != 0xd) && (iVar14 != 4)) || ((iVar16 != 6 && (iVar16 != 0xd)))) {
    uVar12 = lVar15 + lVar23 + 0xd18;
    puVar20[-0x43a] = uVar7;
    puVar20[-0x439] = uVar13;
    puVar20[-0x438] = uVar18;
    bVar9 = (byte)uVar12 & 0x3f;
    _Dst[uVar12 >> 6] = _Dst[uVar12 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  switch(iVar17) {
  case 0:
  case 9:
    if ((iVar16 != 6) && (iVar16 != 0xd)) {
      switch(iVar17) {
      case 0:
      case 9:
        break;
      case 1:
      case 8:
        goto switchD_1803c8dac_caseD_1;
      default:
        goto switchD_1803c8dac_caseD_2;
      }
    }
    break;
  case 1:
  case 8:
switchD_1803c8dac_caseD_1:
    if ((iVar16 != 6) && (iVar16 != 0xd)) goto switchD_1803c8dac_caseD_2;
    break;
  default:
switchD_1803c8dac_caseD_2:
    uVar12 = lVar15 + lVar23 + 0xe80;
    puVar20[-2] = uVar7;
    puVar20[-1] = uVar13;
    *puVar20 = uVar18;
    bVar9 = (byte)uVar12 & 0x3f;
    _Dst[uVar12 >> 6] = _Dst[uVar12 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  puVar20 = puVar20 + 0x36;
  lVar23 = lVar23 + 0x12;
  iVar16 = iVar16 + 1;
  if (lVar23 == 0x90) goto LAB_1803c8ab0;
  goto LAB_1803c8b1e;
LAB_1803c8ab0:
  lVar22 = lVar22 + 1;
  puVar19 = puVar19 + 3;
  lVar15 = lVar15 + 1;
  if (lVar22 == 0xe) goto LAB_1803c8df7;
  goto LAB_1803c8ac9;
LAB_1803c8df7:
  local_13c = (float)(uVar10 % 0xf0 + 10);
  auVar89 = ZEXT1664(CONCAT124(auVar87,local_13c));
  local_130 = (int)local_110 + 3;
  local_138 = fVar41 + (float)(uVar8 % 0xf0 + 10);
  local_f8 = vcvtdq2ps_avx(auVar29);
  local_14c = (int)local_118 + 7;
  local_13c = local_13c + fVar102 * (float)(int)(auVar30._0_4_ - uVar11);
  iVar16 = 5;
  local_148 = param_1;
  FUN_1804825a0(param_1,&local_1bc,6,5,CONCAT44(uVar107,4),CONCAT44(uVar108,6),1,6);
  uVar21 = 0x51f18f8f;
  fVar41 = DAT_1804fb6e0;
  fVar85 = DAT_1804fe518;
  fVar88 = DAT_180502304;
  do {
    if ((iVar16 != 5) && (iVar16 != 0xc)) {
      FUN_180483da0(&local_1bc,&local_190,iVar16,7,0xb);
      if ((iVar16 < *(int *)((longlong)param_1 + 4)) &&
         ((7 < *(int *)(param_1 + 1) && (0xb < *(int *)((longlong)param_1 + 0xc))))) {
        fVar81 = auVar83._0_4_;
        uVar8 = (*(int *)(param_1 + 1) * 0xb + 7) * *(int *)((longlong)param_1 + 4) + iVar16;
        lVar15 = (ulonglong)uVar8 * 3;
        *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar81 * local_190);
        *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(fVar81 * fStack_18c);
        *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(fVar81 * fStack_188);
        if (0x1ffff < uVar8) goto LAB_1803cb35d;
        bVar9 = (byte)uVar8 & 0x3f;
        _Dst[uVar8 >> 6] = _Dst[uVar8 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
        param_1 = local_148;
      }
    }
    puVar6 = local_148;
    fVar82 = auVar83._0_4_;
    fVar102 = local_1a8 - local_1b8;
    auVar31._4_4_ = local_1b0;
    auVar31._0_4_ = fStack_1b4;
    auVar31._8_8_ = 0;
    auVar30._4_4_ = local_1a0;
    auVar30._0_4_ = fStack_1a4;
    auVar30._8_8_ = 0;
    auVar29 = vsubps_avx(auVar30,auVar31);
    fVar24 = (float)(local_1ac - local_1bc);
    fVar84 = (float)(0xb - local_1bc) / fVar24;
    fVar105 = auVar29._0_4_;
    fVar40 = auVar29._4_4_;
    fVar59 = auVar29._8_4_;
    fVar106 = auVar29._12_4_;
    fVar81 = fVar84 * fVar102 + local_1b8;
    auVar29._0_4_ = fVar105 * fVar84 + fStack_1b4;
    auVar29._4_4_ = fVar40 * fVar84 + local_1b0;
    auVar29._8_4_ = fVar59 * fVar84 + 0.0;
    auVar29._12_4_ = fVar106 * fVar84 + 0.0;
    iVar14 = *(int *)((longlong)param_1 + 4);
    iVar17 = *(int *)((longlong)param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 1);
    uVar10 = (iVar2 * 0xb + 8) * iVar14 + iVar16;
    lVar15 = 8;
    uVar8 = uVar21;
    do {
      if ((bool)(~(iVar16 != 5 && iVar16 != 0xc) & lVar15 == 0xc)) break;
      if (local_1ac == local_1bc) {
        if (local_19c == 1) {
          uVar11 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
          uVar11 = uVar11 >> 0x10 ^ uVar11;
LAB_1803c91b5:
          fVar84 = (float)(uVar11 % 999) * fVar41 * fVar85 + fVar88;
          local_190 = fVar84 * local_1b8;
          auVar101._0_4_ = fVar84 * fStack_1b4;
          auVar101._4_4_ = fVar84 * local_1b0;
          auVar101._8_4_ = fVar84 * 0.0;
          auVar101._12_4_ = fVar84 * 0.0;
          goto LAB_1803c91da;
        }
LAB_1803c91f0:
        fStack_188 = local_1b0;
        local_190 = local_1b8;
        fStack_18c = fStack_1b4;
      }
      else {
        if (10 < local_1bc) {
          if (local_19c == 1) {
            uVar11 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
            uVar11 = uVar11 >> 0x10 ^ uVar11;
            goto LAB_1803c91b5;
          }
          goto LAB_1803c91f0;
        }
        if (local_1ac < 0xc) {
          if (local_19c == 1) {
            uVar11 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
            fVar84 = (float)((uVar11 >> 0x10 ^ uVar11) % 999) * fVar41 * fVar85 + fVar88;
            local_190 = fVar84 * local_1a8;
            auVar101._0_4_ = fVar84 * fStack_1a4;
            auVar101._4_4_ = fVar84 * local_1a0;
            auVar101._8_4_ = fVar84 * 0.0;
            auVar101._12_4_ = fVar84 * 0.0;
            goto LAB_1803c91da;
          }
          fStack_188 = local_1a0;
          local_190 = local_1a8;
          fStack_18c = fStack_1a4;
        }
        else if (local_19c == 1) {
          uVar11 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
          fVar84 = (float)((uVar11 >> 0x10 ^ uVar11) % 999) * fVar41 * fVar85 + fVar88;
          local_190 = fVar84 * fVar81;
          auVar101._0_4_ = fVar84 * auVar29._0_4_;
          auVar101._4_4_ = fVar84 * auVar29._4_4_;
          auVar101._8_4_ = fVar84 * auVar29._8_4_;
          auVar101._12_4_ = fVar84 * auVar29._12_4_;
LAB_1803c91da:
          uVar1 = vmovlps_avx(auVar101);
          fStack_18c = (float)uVar1;
          fStack_188 = (float)((ulonglong)uVar1 >> 0x20);
        }
        else {
          uVar1 = vmovlps_avx(auVar29);
          fStack_18c = (float)uVar1;
          fStack_188 = (float)((ulonglong)uVar1 >> 0x20);
          local_190 = fVar81;
        }
      }
      if ((lVar15 < iVar2 && iVar16 < iVar14) && 0xb < iVar17) {
        lVar22 = (ulonglong)uVar10 * 3;
        *(char *)((longlong)local_198 + lVar22) = (char)(int)(fVar82 * local_190);
        *(char *)((longlong)local_198 + lVar22 + 1) = (char)(int)(fVar82 * fStack_18c);
        *(char *)((longlong)local_198 + lVar22 + 2) = (char)(int)(fVar82 * fStack_188);
        if (0x1ffff < uVar10) goto LAB_1803cb35d;
        bVar9 = (byte)uVar10 & 0x3f;
        _Dst[uVar10 >> 6] = _Dst[uVar10 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9)
        ;
      }
      lVar15 = lVar15 + 1;
      uVar8 = uVar8 + 0x27d4eb2f;
      uVar10 = uVar10 + iVar14;
    } while (lVar15 != 0xd);
    iVar16 = iVar16 + 1;
    uVar21 = uVar21 + 0x165667b1;
    param_1 = local_148;
  } while (iVar16 != 0xd);
  if ((local_1ac == local_1bc) || (3 < local_1bc)) {
    auVar90 = auVar31;
    fVar41 = local_1b8;
    if (local_19c == 1) {
      auVar90._0_4_ = DAT_18052eda0 * fStack_1b4;
      auVar90._4_4_ = DAT_18052eda0 * local_1b0;
      auVar90._8_4_ = DAT_18052eda0 * 0.0;
      auVar90._12_4_ = DAT_18052eda0 * 0.0;
      fVar41 = local_1b8 * DAT_18052eda0;
    }
  }
  else if (local_1ac < 5) {
    auVar90 = auVar30;
    fVar41 = local_1a8;
    if (local_19c == 1) {
      fVar41 = local_1a8 * DAT_18052eda0;
      auVar90._0_4_ = DAT_18052eda0 * fStack_1a4;
      auVar90._4_4_ = DAT_18052eda0 * local_1a0;
      auVar90._8_4_ = DAT_18052eda0 * 0.0;
      auVar90._12_4_ = DAT_18052eda0 * 0.0;
    }
  }
  else {
    fVar85 = (float)(4 - local_1bc) / fVar24;
    fVar41 = fVar85 * fVar102 + local_1b8;
    auVar90._0_4_ = fVar105 * fVar85 + fStack_1b4;
    auVar90._4_4_ = fVar40 * fVar85 + local_1b0;
    auVar90._8_4_ = fVar59 * fVar85 + 0.0;
    auVar90._12_4_ = fVar106 * fVar85 + 0.0;
    if (local_19c == 1) {
      auVar90._0_4_ = auVar90._0_4_ * DAT_18052eda0;
      auVar90._4_4_ = auVar90._4_4_ * DAT_18052eda0;
      auVar90._8_4_ = auVar90._8_4_ * DAT_18052eda0;
      auVar90._12_4_ = auVar90._12_4_ * DAT_18052eda0;
      fVar41 = fVar41 * DAT_18052eda0;
    }
  }
  if ((4 < iVar14) && (4 < iVar17 && 6 < iVar2)) {
    auVar29 = vmovshdup_avx(auVar90);
    uVar8 = (iVar2 * 4 + 6) * iVar14;
    uVar21 = uVar8 + 4;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar90._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fffb < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3e;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (4 < local_1bc)) {
    auVar91 = auVar31;
    fVar41 = local_1b8;
    if (local_19c == 1) {
      fVar41 = local_1b8 * DAT_18052eda4;
      auVar91._0_4_ = DAT_18052eda4 * fStack_1b4;
      auVar91._4_4_ = DAT_18052eda4 * local_1b0;
      auVar91._8_4_ = DAT_18052eda4 * 0.0;
      auVar91._12_4_ = DAT_18052eda4 * 0.0;
    }
  }
  else if (local_1ac < 6) {
    auVar91 = auVar30;
    fVar41 = local_1a8;
    if (local_19c == 1) {
      fVar41 = local_1a8 * DAT_18052eda4;
      auVar91._0_4_ = DAT_18052eda4 * fStack_1a4;
      auVar91._4_4_ = DAT_18052eda4 * local_1a0;
      auVar91._8_4_ = DAT_18052eda4 * 0.0;
      auVar91._12_4_ = DAT_18052eda4 * 0.0;
    }
  }
  else {
    fVar85 = (float)(5 - local_1bc) / fVar24;
    fVar41 = fVar85 * fVar102 + local_1b8;
    auVar91._0_4_ = fVar105 * fVar85 + fStack_1b4;
    auVar91._4_4_ = fVar40 * fVar85 + local_1b0;
    auVar91._8_4_ = fVar59 * fVar85 + 0.0;
    auVar91._12_4_ = fVar106 * fVar85 + 0.0;
    if (local_19c == 1) {
      auVar91._0_4_ = auVar91._0_4_ * DAT_18052eda4;
      auVar91._4_4_ = auVar91._4_4_ * DAT_18052eda4;
      auVar91._8_4_ = auVar91._8_4_ * DAT_18052eda4;
      auVar91._12_4_ = auVar91._12_4_ * DAT_18052eda4;
      fVar41 = fVar41 * DAT_18052eda4;
    }
  }
  if ((4 < iVar14) && (5 < iVar17 && 6 < iVar2)) {
    auVar29 = vmovshdup_avx(auVar91);
    uVar8 = (iVar2 * 5 + 6) * iVar14;
    uVar21 = uVar8 + 4;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar91._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fffb < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (5 < local_1bc)) {
    auVar92 = auVar31;
    fVar41 = local_1b8;
    if (local_19c == 1) {
      fVar41 = local_1b8 * DAT_18052eda8;
      auVar92._0_4_ = DAT_18052eda8 * fStack_1b4;
      auVar92._4_4_ = DAT_18052eda8 * local_1b0;
      auVar92._8_4_ = DAT_18052eda8 * 0.0;
      auVar92._12_4_ = DAT_18052eda8 * 0.0;
    }
  }
  else if (local_1ac < 7) {
    auVar92 = auVar30;
    fVar41 = local_1a8;
    if (local_19c == 1) {
      fVar41 = local_1a8 * DAT_18052eda8;
      auVar92._0_4_ = DAT_18052eda8 * fStack_1a4;
      auVar92._4_4_ = DAT_18052eda8 * local_1a0;
      auVar92._8_4_ = DAT_18052eda8 * 0.0;
      auVar92._12_4_ = DAT_18052eda8 * 0.0;
    }
  }
  else {
    fVar85 = (float)(6 - local_1bc) / fVar24;
    fVar41 = fVar85 * fVar102 + local_1b8;
    auVar92._0_4_ = fVar105 * fVar85 + fStack_1b4;
    auVar92._4_4_ = fVar40 * fVar85 + local_1b0;
    auVar92._8_4_ = fVar59 * fVar85 + 0.0;
    auVar92._12_4_ = fVar106 * fVar85 + 0.0;
    if (local_19c == 1) {
      auVar92._0_4_ = auVar92._0_4_ * DAT_18052eda8;
      auVar92._4_4_ = auVar92._4_4_ * DAT_18052eda8;
      auVar92._8_4_ = auVar92._8_4_ * DAT_18052eda8;
      auVar92._12_4_ = auVar92._12_4_ * DAT_18052eda8;
      fVar41 = fVar41 * DAT_18052eda8;
    }
  }
  if ((4 < iVar14) && (6 < iVar17 && 6 < iVar2)) {
    auVar29 = vmovshdup_avx(auVar92);
    uVar8 = (iVar2 * 6 + 6) * iVar14;
    uVar21 = uVar8 + 4;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar92._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fffb < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3e;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (6 < local_1bc)) {
    auVar93 = auVar31;
    fVar41 = local_1b8;
    if (local_19c == 1) {
      fVar41 = local_1b8 * DAT_18052edac;
      auVar93._0_4_ = DAT_18052edac * fStack_1b4;
      auVar93._4_4_ = DAT_18052edac * local_1b0;
      auVar93._8_4_ = DAT_18052edac * 0.0;
      auVar93._12_4_ = DAT_18052edac * 0.0;
    }
  }
  else if (local_1ac < 8) {
    auVar93 = auVar30;
    fVar41 = local_1a8;
    if (local_19c == 1) {
      fVar41 = local_1a8 * DAT_18052edac;
      auVar93._0_4_ = DAT_18052edac * fStack_1a4;
      auVar93._4_4_ = DAT_18052edac * local_1a0;
      auVar93._8_4_ = DAT_18052edac * 0.0;
      auVar93._12_4_ = DAT_18052edac * 0.0;
    }
  }
  else {
    fVar85 = (float)(7 - local_1bc) / fVar24;
    fVar41 = fVar85 * fVar102 + local_1b8;
    auVar93._0_4_ = fVar105 * fVar85 + fStack_1b4;
    auVar93._4_4_ = fVar40 * fVar85 + local_1b0;
    auVar93._8_4_ = fVar59 * fVar85 + 0.0;
    auVar93._12_4_ = fVar106 * fVar85 + 0.0;
    if (local_19c == 1) {
      auVar93._0_4_ = auVar93._0_4_ * DAT_18052edac;
      auVar93._4_4_ = auVar93._4_4_ * DAT_18052edac;
      auVar93._8_4_ = auVar93._8_4_ * DAT_18052edac;
      auVar93._12_4_ = auVar93._12_4_ * DAT_18052edac;
      fVar41 = fVar41 * DAT_18052edac;
    }
  }
  if ((4 < iVar14) && (7 < iVar17 && 6 < iVar2)) {
    auVar29 = vmovshdup_avx(auVar93);
    uVar8 = (iVar2 * 7 + 6) * iVar14;
    uVar21 = uVar8 + 4;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar93._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fffb < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (7 < local_1bc)) {
    auVar94 = auVar31;
    fVar41 = local_1b8;
    if (local_19c == 1) {
      fVar41 = local_1b8 * DAT_18052edb0;
      auVar94._0_4_ = DAT_18052edb0 * fStack_1b4;
      auVar94._4_4_ = DAT_18052edb0 * local_1b0;
      auVar94._8_4_ = DAT_18052edb0 * 0.0;
      auVar94._12_4_ = DAT_18052edb0 * 0.0;
    }
  }
  else if (local_1ac < 9) {
    auVar94 = auVar30;
    fVar41 = local_1a8;
    if (local_19c == 1) {
      fVar41 = local_1a8 * DAT_18052edb0;
      auVar94._0_4_ = DAT_18052edb0 * fStack_1a4;
      auVar94._4_4_ = DAT_18052edb0 * local_1a0;
      auVar94._8_4_ = DAT_18052edb0 * 0.0;
      auVar94._12_4_ = DAT_18052edb0 * 0.0;
    }
  }
  else {
    fVar85 = (float)(8 - local_1bc) / fVar24;
    fVar41 = fVar85 * fVar102 + local_1b8;
    auVar94._0_4_ = fVar105 * fVar85 + fStack_1b4;
    auVar94._4_4_ = fVar40 * fVar85 + local_1b0;
    auVar94._8_4_ = fVar59 * fVar85 + 0.0;
    auVar94._12_4_ = fVar106 * fVar85 + 0.0;
    if (local_19c == 1) {
      auVar94._0_4_ = auVar94._0_4_ * DAT_18052edb0;
      auVar94._4_4_ = auVar94._4_4_ * DAT_18052edb0;
      auVar94._8_4_ = auVar94._8_4_ * DAT_18052edb0;
      auVar94._12_4_ = auVar94._12_4_ * DAT_18052edb0;
      fVar41 = fVar41 * DAT_18052edb0;
    }
  }
  if ((4 < iVar14) && (8 < iVar17 && 6 < iVar2)) {
    auVar29 = vmovshdup_avx(auVar94);
    uVar8 = (iVar2 * 8 + 6) * iVar14;
    uVar21 = uVar8 + 4;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar94._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fffb < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3e;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (3 < local_1bc)) {
    auVar95 = auVar31;
    fVar41 = local_1b8;
    if (local_19c == 1) {
      fVar41 = local_1b8 * DAT_18052edb4;
      auVar95._0_4_ = DAT_18052edb4 * fStack_1b4;
      auVar95._4_4_ = DAT_18052edb4 * local_1b0;
      auVar95._8_4_ = DAT_18052edb4 * 0.0;
      auVar95._12_4_ = DAT_18052edb4 * 0.0;
    }
  }
  else if (local_1ac < 5) {
    auVar95 = auVar30;
    fVar41 = local_1a8;
    if (local_19c == 1) {
      fVar41 = local_1a8 * DAT_18052edb4;
      auVar95._0_4_ = DAT_18052edb4 * fStack_1a4;
      auVar95._4_4_ = DAT_18052edb4 * local_1a0;
      auVar95._8_4_ = DAT_18052edb4 * 0.0;
      auVar95._12_4_ = DAT_18052edb4 * 0.0;
    }
  }
  else {
    fVar85 = (float)(4 - local_1bc) / fVar24;
    fVar41 = fVar85 * fVar102 + local_1b8;
    auVar95._0_4_ = fVar105 * fVar85 + fStack_1b4;
    auVar95._4_4_ = fVar40 * fVar85 + local_1b0;
    auVar95._8_4_ = fVar59 * fVar85 + 0.0;
    auVar95._12_4_ = fVar106 * fVar85 + 0.0;
    if (local_19c == 1) {
      auVar95._0_4_ = auVar95._0_4_ * DAT_18052edb4;
      auVar95._4_4_ = auVar95._4_4_ * DAT_18052edb4;
      auVar95._8_4_ = auVar95._8_4_ * DAT_18052edb4;
      auVar95._12_4_ = auVar95._12_4_ * DAT_18052edb4;
      fVar41 = fVar41 * DAT_18052edb4;
    }
  }
  if ((0xd < iVar14) && (4 < iVar17 && 6 < iVar2)) {
    auVar29 = vmovshdup_avx(auVar95);
    uVar8 = (iVar2 * 4 + 6) * iVar14;
    uVar21 = uVar8 + 0xd;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar95._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fff2 < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (4 < local_1bc)) {
    auVar96 = auVar31;
    fVar41 = local_1b8;
    if (local_19c == 1) {
      fVar41 = local_1b8 * DAT_18052edb8;
      auVar96._0_4_ = DAT_18052edb8 * fStack_1b4;
      auVar96._4_4_ = DAT_18052edb8 * local_1b0;
      auVar96._8_4_ = DAT_18052edb8 * 0.0;
      auVar96._12_4_ = DAT_18052edb8 * 0.0;
    }
  }
  else if (local_1ac < 6) {
    auVar96 = auVar30;
    fVar41 = local_1a8;
    if (local_19c == 1) {
      fVar41 = local_1a8 * DAT_18052edb8;
      auVar96._0_4_ = DAT_18052edb8 * fStack_1a4;
      auVar96._4_4_ = DAT_18052edb8 * local_1a0;
      auVar96._8_4_ = DAT_18052edb8 * 0.0;
      auVar96._12_4_ = DAT_18052edb8 * 0.0;
    }
  }
  else {
    fVar85 = (float)(5 - local_1bc) / fVar24;
    fVar41 = fVar85 * fVar102 + local_1b8;
    auVar96._0_4_ = fVar105 * fVar85 + fStack_1b4;
    auVar96._4_4_ = fVar40 * fVar85 + local_1b0;
    auVar96._8_4_ = fVar59 * fVar85 + 0.0;
    auVar96._12_4_ = fVar106 * fVar85 + 0.0;
    if (local_19c == 1) {
      auVar96._0_4_ = auVar96._0_4_ * DAT_18052edb8;
      auVar96._4_4_ = auVar96._4_4_ * DAT_18052edb8;
      auVar96._8_4_ = auVar96._8_4_ * DAT_18052edb8;
      auVar96._12_4_ = auVar96._12_4_ * DAT_18052edb8;
      fVar41 = fVar41 * DAT_18052edb8;
    }
  }
  if ((0xd < iVar14) && (5 < iVar17 && 6 < iVar2)) {
    auVar29 = vmovshdup_avx(auVar96);
    uVar8 = (iVar2 * 5 + 6) * iVar14;
    uVar21 = uVar8 + 0xd;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar96._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fff2 < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (5 < local_1bc)) {
    auVar97 = auVar31;
    fVar41 = local_1b8;
    if (local_19c == 1) {
      fVar41 = local_1b8 * DAT_18052edbc;
      auVar97._0_4_ = DAT_18052edbc * fStack_1b4;
      auVar97._4_4_ = DAT_18052edbc * local_1b0;
      auVar97._8_4_ = DAT_18052edbc * 0.0;
      auVar97._12_4_ = DAT_18052edbc * 0.0;
    }
  }
  else if (local_1ac < 7) {
    auVar97 = auVar30;
    fVar41 = local_1a8;
    if (local_19c == 1) {
      fVar41 = local_1a8 * DAT_18052edbc;
      auVar97._0_4_ = DAT_18052edbc * fStack_1a4;
      auVar97._4_4_ = DAT_18052edbc * local_1a0;
      auVar97._8_4_ = DAT_18052edbc * 0.0;
      auVar97._12_4_ = DAT_18052edbc * 0.0;
    }
  }
  else {
    fVar85 = (float)(6 - local_1bc) / fVar24;
    fVar41 = fVar85 * fVar102 + local_1b8;
    auVar97._0_4_ = fVar105 * fVar85 + fStack_1b4;
    auVar97._4_4_ = fVar40 * fVar85 + local_1b0;
    auVar97._8_4_ = fVar59 * fVar85 + 0.0;
    auVar97._12_4_ = fVar106 * fVar85 + 0.0;
    if (local_19c == 1) {
      auVar97._0_4_ = auVar97._0_4_ * DAT_18052edbc;
      auVar97._4_4_ = auVar97._4_4_ * DAT_18052edbc;
      auVar97._8_4_ = auVar97._8_4_ * DAT_18052edbc;
      auVar97._12_4_ = auVar97._12_4_ * DAT_18052edbc;
      fVar41 = fVar41 * DAT_18052edbc;
    }
  }
  if ((0xd < iVar14) && (6 < iVar17 && 6 < iVar2)) {
    auVar29 = vmovshdup_avx(auVar97);
    uVar8 = (iVar2 * 6 + 6) * iVar14;
    uVar21 = uVar8 + 0xd;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar97._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fff2 < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (6 < local_1bc)) {
    auVar98 = auVar31;
    fVar41 = local_1b8;
    if (local_19c == 1) {
      fVar41 = local_1b8 * DAT_18052edc0;
      auVar98._0_4_ = DAT_18052edc0 * fStack_1b4;
      auVar98._4_4_ = DAT_18052edc0 * local_1b0;
      auVar98._8_4_ = DAT_18052edc0 * 0.0;
      auVar98._12_4_ = DAT_18052edc0 * 0.0;
    }
  }
  else if (local_1ac < 8) {
    auVar98 = auVar30;
    fVar41 = local_1a8;
    if (local_19c == 1) {
      fVar41 = local_1a8 * DAT_18052edc0;
      auVar98._0_4_ = DAT_18052edc0 * fStack_1a4;
      auVar98._4_4_ = DAT_18052edc0 * local_1a0;
      auVar98._8_4_ = DAT_18052edc0 * 0.0;
      auVar98._12_4_ = DAT_18052edc0 * 0.0;
    }
  }
  else {
    fVar85 = (float)(7 - local_1bc) / fVar24;
    fVar41 = fVar85 * fVar102 + local_1b8;
    auVar98._0_4_ = fVar105 * fVar85 + fStack_1b4;
    auVar98._4_4_ = fVar40 * fVar85 + local_1b0;
    auVar98._8_4_ = fVar59 * fVar85 + 0.0;
    auVar98._12_4_ = fVar106 * fVar85 + 0.0;
    if (local_19c == 1) {
      auVar98._0_4_ = auVar98._0_4_ * DAT_18052edc0;
      auVar98._4_4_ = auVar98._4_4_ * DAT_18052edc0;
      auVar98._8_4_ = auVar98._8_4_ * DAT_18052edc0;
      auVar98._12_4_ = auVar98._12_4_ * DAT_18052edc0;
      fVar41 = fVar41 * DAT_18052edc0;
    }
  }
  if ((0xd < iVar14) && (7 < iVar17 && 6 < iVar2)) {
    auVar29 = vmovshdup_avx(auVar98);
    uVar8 = (iVar2 * 7 + 6) * iVar14;
    uVar21 = uVar8 + 0xd;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar98._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fff2 < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  fVar41 = local_1b8;
  if ((local_1ac == local_1bc) || (7 < local_1bc)) {
LAB_1803c9d90:
    auVar30 = auVar31;
    if (local_19c == 1) {
      auVar30._0_4_ = auVar31._0_4_ * DAT_18052edc4;
      auVar30._4_4_ = auVar31._4_4_ * DAT_18052edc4;
      auVar30._8_4_ = auVar31._8_4_ * DAT_18052edc4;
      auVar30._12_4_ = auVar31._12_4_ * DAT_18052edc4;
      fVar41 = fVar41 * DAT_18052edc4;
    }
  }
  else {
    if (8 < local_1ac) {
      fVar85 = (float)(8 - local_1bc) / fVar24;
      fVar41 = local_1b8 + fVar85 * fVar102;
      auVar31._0_4_ = fStack_1b4 + fVar105 * fVar85;
      auVar31._4_4_ = local_1b0 + fVar40 * fVar85;
      auVar31._8_4_ = fVar59 * fVar85 + 0.0;
      auVar31._12_4_ = fVar106 * fVar85 + 0.0;
      goto LAB_1803c9d90;
    }
    fVar41 = local_1a8;
    if (local_19c == 1) {
      auVar30._0_4_ = fStack_1a4 * DAT_18052edc4;
      auVar30._4_4_ = local_1a0 * DAT_18052edc4;
      auVar30._8_4_ = DAT_18052edc4 * 0.0;
      auVar30._12_4_ = DAT_18052edc4 * 0.0;
      fVar41 = local_1a8 * DAT_18052edc4;
    }
  }
  if ((0xd < iVar14) && (8 < iVar17 && 6 < iVar2)) {
    auVar29 = vmovshdup_avx(auVar30);
    uVar8 = (iVar2 * 8 + 6) * iVar14;
    uVar21 = uVar8 + 0xd;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar30._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fff2 < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (9 < local_1bc)) {
    if (local_19c != 1) {
      auVar43._4_4_ = local_1b0;
      auVar43._0_4_ = fStack_1b4;
      auVar43._8_8_ = 0;
      fVar41 = local_1b8;
      goto joined_r0x0001803cb2b1;
    }
    fVar41 = local_1b8 * DAT_18052edc8;
    auVar43._4_4_ = local_1b0;
    auVar43._0_4_ = fStack_1b4;
    auVar43._8_8_ = 0;
LAB_1803c9ecb:
    auVar44._0_4_ = auVar43._0_4_ * DAT_18052edc8;
    auVar44._4_4_ = auVar43._4_4_ * DAT_18052edc8;
    auVar44._8_4_ = auVar43._8_4_ * DAT_18052edc8;
    auVar44._12_4_ = auVar43._12_4_ * DAT_18052edc8;
    bVar5 = true;
    bVar4 = true;
  }
  else {
    if (local_1ac < 0xb) {
      if (local_19c != 1) {
        auVar43._4_4_ = local_1a0;
        auVar43._0_4_ = fStack_1a4;
        auVar43._8_8_ = 0;
        fVar41 = local_1a8;
        goto joined_r0x0001803cb2b1;
      }
      fVar41 = local_1a8 * DAT_18052edc8;
      auVar43._4_4_ = local_1a0;
      auVar43._0_4_ = fStack_1a4;
      auVar43._8_8_ = 0;
      goto LAB_1803c9ecb;
    }
    fVar85 = (float)(10 - local_1bc) / fVar24;
    auVar66._4_4_ = local_1a0;
    auVar66._0_4_ = fStack_1a4;
    auVar66._8_8_ = 0;
    auVar74._4_4_ = local_1b0;
    auVar74._0_4_ = fStack_1b4;
    auVar74._8_8_ = 0;
    auVar29 = vsubps_avx(auVar66,auVar74);
    fVar41 = local_1b8 + fVar85 * (local_1a8 - local_1b8);
    auVar43._0_4_ = fStack_1b4 + fVar85 * auVar29._0_4_;
    auVar43._4_4_ = local_1b0 + fVar85 * auVar29._4_4_;
    auVar43._8_4_ = fVar85 * auVar29._8_4_ + 0.0;
    auVar43._12_4_ = fVar85 * auVar29._12_4_ + 0.0;
    if (local_19c == 1) {
      fVar41 = fVar41 * DAT_18052edc8;
      goto LAB_1803c9ecb;
    }
joined_r0x0001803cb2b1:
    bVar5 = false;
    bVar4 = false;
    auVar44 = auVar43;
  }
  if (((4 < iVar14) && (bVar4 = bVar5, 8 < *(int *)(local_148 + 1))) &&
     (10 < *(int *)((longlong)local_148 + 0xc))) {
    auVar29 = vmovshdup_avx(auVar44);
    uVar8 = (*(int *)(local_148 + 1) * 10 + 8) * iVar14;
    uVar21 = uVar8 + 4;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar44._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fffb < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3e;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (9 < local_1bc)) {
    if (bVar4) {
      fVar41 = local_1b8 * DAT_18052edcc;
      auVar45._4_4_ = local_1b0;
      auVar45._0_4_ = fStack_1b4;
      auVar45._8_8_ = 0;
      goto LAB_1803ca005;
    }
    auVar45._4_4_ = local_1b0;
    auVar45._0_4_ = fStack_1b4;
    auVar45._8_8_ = 0;
    fVar41 = local_1b8;
  }
  else if (local_1ac < 0xb) {
    if (bVar4) {
      fVar41 = local_1a8 * DAT_18052edcc;
      auVar45._4_4_ = local_1a0;
      auVar45._0_4_ = fStack_1a4;
      auVar45._8_8_ = 0;
      goto LAB_1803ca005;
    }
    auVar45._4_4_ = local_1a0;
    auVar45._0_4_ = fStack_1a4;
    auVar45._8_8_ = 0;
    fVar41 = local_1a8;
  }
  else {
    fVar85 = (float)(10 - local_1bc) / fVar24;
    auVar67._4_4_ = local_1a0;
    auVar67._0_4_ = fStack_1a4;
    auVar67._8_8_ = 0;
    auVar75._4_4_ = local_1b0;
    auVar75._0_4_ = fStack_1b4;
    auVar75._8_8_ = 0;
    auVar29 = vsubps_avx(auVar67,auVar75);
    fVar41 = local_1b8 + fVar85 * (local_1a8 - local_1b8);
    auVar45._0_4_ = fStack_1b4 + fVar85 * auVar29._0_4_;
    auVar45._4_4_ = local_1b0 + fVar85 * auVar29._4_4_;
    auVar45._8_4_ = fVar85 * auVar29._8_4_ + 0.0;
    auVar45._12_4_ = fVar85 * auVar29._12_4_ + 0.0;
    if (bVar4) {
      fVar41 = fVar41 * DAT_18052edcc;
LAB_1803ca005:
      auVar46._0_4_ = auVar45._0_4_ * DAT_18052edcc;
      auVar46._4_4_ = auVar45._4_4_ * DAT_18052edcc;
      auVar46._8_4_ = auVar45._8_4_ * DAT_18052edcc;
      auVar46._12_4_ = auVar45._12_4_ * DAT_18052edcc;
      auVar45 = auVar46;
    }
  }
  if (((4 < iVar14) && (9 < *(int *)(local_148 + 1))) && (10 < *(int *)((longlong)local_148 + 0xc)))
  {
    auVar29 = vmovshdup_avx(auVar45);
    uVar8 = (*(int *)(local_148 + 1) * 10 + 9) * iVar14;
    uVar21 = uVar8 + 4;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar45._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fffb < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (9 < local_1bc)) {
    if (bVar4) {
      fVar41 = local_1b8 * DAT_18052edd0;
      auVar47._4_4_ = local_1b0;
      auVar47._0_4_ = fStack_1b4;
      auVar47._8_8_ = 0;
      goto LAB_1803ca136;
    }
    auVar47._4_4_ = local_1b0;
    auVar47._0_4_ = fStack_1b4;
    auVar47._8_8_ = 0;
    fVar41 = local_1b8;
  }
  else if (local_1ac < 0xb) {
    if (bVar4) {
      fVar41 = local_1a8 * DAT_18052edd0;
      auVar47._4_4_ = local_1a0;
      auVar47._0_4_ = fStack_1a4;
      auVar47._8_8_ = 0;
      goto LAB_1803ca136;
    }
    auVar47._4_4_ = local_1a0;
    auVar47._0_4_ = fStack_1a4;
    auVar47._8_8_ = 0;
    fVar41 = local_1a8;
  }
  else {
    fVar85 = (float)(10 - local_1bc) / fVar24;
    auVar68._4_4_ = local_1a0;
    auVar68._0_4_ = fStack_1a4;
    auVar68._8_8_ = 0;
    auVar76._4_4_ = local_1b0;
    auVar76._0_4_ = fStack_1b4;
    auVar76._8_8_ = 0;
    auVar29 = vsubps_avx(auVar68,auVar76);
    fVar41 = local_1b8 + fVar85 * (local_1a8 - local_1b8);
    auVar47._0_4_ = fStack_1b4 + fVar85 * auVar29._0_4_;
    auVar47._4_4_ = local_1b0 + fVar85 * auVar29._4_4_;
    auVar47._8_4_ = fVar85 * auVar29._8_4_ + 0.0;
    auVar47._12_4_ = fVar85 * auVar29._12_4_ + 0.0;
    if (bVar4) {
      fVar41 = fVar41 * DAT_18052edd0;
LAB_1803ca136:
      auVar48._0_4_ = auVar47._0_4_ * DAT_18052edd0;
      auVar48._4_4_ = auVar47._4_4_ * DAT_18052edd0;
      auVar48._8_4_ = auVar47._8_4_ * DAT_18052edd0;
      auVar48._12_4_ = auVar47._12_4_ * DAT_18052edd0;
      auVar47 = auVar48;
    }
  }
  if (((4 < iVar14) && (10 < *(int *)(local_148 + 1))) && (10 < *(int *)((longlong)local_148 + 0xc))
     ) {
    auVar29 = vmovshdup_avx(auVar47);
    uVar8 = (*(int *)(local_148 + 1) * 10 + 10) * iVar14;
    uVar21 = uVar8 + 4;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar47._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fffb < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3e;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (9 < local_1bc)) {
    if (bVar4) {
      fVar41 = local_1b8 * DAT_18052edd4;
      auVar49._4_4_ = local_1b0;
      auVar49._0_4_ = fStack_1b4;
      auVar49._8_8_ = 0;
      goto LAB_1803ca26a;
    }
    auVar49._4_4_ = local_1b0;
    auVar49._0_4_ = fStack_1b4;
    auVar49._8_8_ = 0;
    fVar41 = local_1b8;
  }
  else if (local_1ac < 0xb) {
    if (bVar4) {
      fVar41 = local_1a8 * DAT_18052edd4;
      auVar49._4_4_ = local_1a0;
      auVar49._0_4_ = fStack_1a4;
      auVar49._8_8_ = 0;
      goto LAB_1803ca26a;
    }
    auVar49._4_4_ = local_1a0;
    auVar49._0_4_ = fStack_1a4;
    auVar49._8_8_ = 0;
    fVar41 = local_1a8;
  }
  else {
    fVar85 = (float)(10 - local_1bc) / fVar24;
    auVar69._4_4_ = local_1a0;
    auVar69._0_4_ = fStack_1a4;
    auVar69._8_8_ = 0;
    auVar77._4_4_ = local_1b0;
    auVar77._0_4_ = fStack_1b4;
    auVar77._8_8_ = 0;
    auVar29 = vsubps_avx(auVar69,auVar77);
    fVar41 = local_1b8 + fVar85 * (local_1a8 - local_1b8);
    auVar49._0_4_ = fStack_1b4 + fVar85 * auVar29._0_4_;
    auVar49._4_4_ = local_1b0 + fVar85 * auVar29._4_4_;
    auVar49._8_4_ = fVar85 * auVar29._8_4_ + 0.0;
    auVar49._12_4_ = fVar85 * auVar29._12_4_ + 0.0;
    if (bVar4) {
      fVar41 = fVar41 * DAT_18052edd4;
LAB_1803ca26a:
      auVar50._0_4_ = auVar49._0_4_ * DAT_18052edd4;
      auVar50._4_4_ = auVar49._4_4_ * DAT_18052edd4;
      auVar50._8_4_ = auVar49._8_4_ * DAT_18052edd4;
      auVar50._12_4_ = auVar49._12_4_ * DAT_18052edd4;
      auVar49 = auVar50;
    }
  }
  if (((4 < iVar14) && (0xb < *(int *)(local_148 + 1))) &&
     (10 < *(int *)((longlong)local_148 + 0xc))) {
    auVar29 = vmovshdup_avx(auVar49);
    uVar8 = (*(int *)(local_148 + 1) * 10 + 0xb) * iVar14;
    uVar21 = uVar8 + 4;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar49._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fffb < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (9 < local_1bc)) {
    if (bVar4) {
      fVar41 = local_1b8 * DAT_18052edd8;
      auVar51._4_4_ = local_1b0;
      auVar51._0_4_ = fStack_1b4;
      auVar51._8_8_ = 0;
      goto LAB_1803ca39b;
    }
    auVar51._4_4_ = local_1b0;
    auVar51._0_4_ = fStack_1b4;
    auVar51._8_8_ = 0;
    fVar41 = local_1b8;
  }
  else if (local_1ac < 0xb) {
    if (bVar4) {
      fVar41 = local_1a8 * DAT_18052edd8;
      auVar51._4_4_ = local_1a0;
      auVar51._0_4_ = fStack_1a4;
      auVar51._8_8_ = 0;
      goto LAB_1803ca39b;
    }
    auVar51._4_4_ = local_1a0;
    auVar51._0_4_ = fStack_1a4;
    auVar51._8_8_ = 0;
    fVar41 = local_1a8;
  }
  else {
    fVar85 = (float)(10 - local_1bc) / fVar24;
    auVar70._4_4_ = local_1a0;
    auVar70._0_4_ = fStack_1a4;
    auVar70._8_8_ = 0;
    auVar78._4_4_ = local_1b0;
    auVar78._0_4_ = fStack_1b4;
    auVar78._8_8_ = 0;
    auVar29 = vsubps_avx(auVar70,auVar78);
    fVar41 = local_1b8 + fVar85 * (local_1a8 - local_1b8);
    auVar51._0_4_ = fStack_1b4 + fVar85 * auVar29._0_4_;
    auVar51._4_4_ = local_1b0 + fVar85 * auVar29._4_4_;
    auVar51._8_4_ = fVar85 * auVar29._8_4_ + 0.0;
    auVar51._12_4_ = fVar85 * auVar29._12_4_ + 0.0;
    if (bVar4) {
      fVar41 = fVar41 * DAT_18052edd8;
LAB_1803ca39b:
      auVar52._0_4_ = auVar51._0_4_ * DAT_18052edd8;
      auVar52._4_4_ = auVar51._4_4_ * DAT_18052edd8;
      auVar52._8_4_ = auVar51._8_4_ * DAT_18052edd8;
      auVar52._12_4_ = auVar51._12_4_ * DAT_18052edd8;
      auVar51 = auVar52;
    }
  }
  if (((0xd < iVar14) && (8 < *(int *)(local_148 + 1))) &&
     (10 < *(int *)((longlong)local_148 + 0xc))) {
    auVar29 = vmovshdup_avx(auVar51);
    uVar8 = (*(int *)(local_148 + 1) * 10 + 8) * iVar14;
    uVar21 = uVar8 + 0xd;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar51._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fff2 < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (9 < local_1bc)) {
    if (bVar4) {
      fVar41 = local_1b8 * DAT_18052eddc;
      auVar53._4_4_ = local_1b0;
      auVar53._0_4_ = fStack_1b4;
      auVar53._8_8_ = 0;
      goto LAB_1803ca4cc;
    }
    auVar53._4_4_ = local_1b0;
    auVar53._0_4_ = fStack_1b4;
    auVar53._8_8_ = 0;
    fVar41 = local_1b8;
  }
  else if (local_1ac < 0xb) {
    if (bVar4) {
      fVar41 = local_1a8 * DAT_18052eddc;
      auVar53._4_4_ = local_1a0;
      auVar53._0_4_ = fStack_1a4;
      auVar53._8_8_ = 0;
      goto LAB_1803ca4cc;
    }
    auVar53._4_4_ = local_1a0;
    auVar53._0_4_ = fStack_1a4;
    auVar53._8_8_ = 0;
    fVar41 = local_1a8;
  }
  else {
    fVar85 = (float)(10 - local_1bc) / fVar24;
    auVar71._4_4_ = local_1a0;
    auVar71._0_4_ = fStack_1a4;
    auVar71._8_8_ = 0;
    auVar79._4_4_ = local_1b0;
    auVar79._0_4_ = fStack_1b4;
    auVar79._8_8_ = 0;
    auVar29 = vsubps_avx(auVar71,auVar79);
    fVar41 = local_1b8 + fVar85 * (local_1a8 - local_1b8);
    auVar53._0_4_ = fStack_1b4 + fVar85 * auVar29._0_4_;
    auVar53._4_4_ = local_1b0 + fVar85 * auVar29._4_4_;
    auVar53._8_4_ = fVar85 * auVar29._8_4_ + 0.0;
    auVar53._12_4_ = fVar85 * auVar29._12_4_ + 0.0;
    if (bVar4) {
      fVar41 = fVar41 * DAT_18052eddc;
LAB_1803ca4cc:
      auVar54._0_4_ = auVar53._0_4_ * DAT_18052eddc;
      auVar54._4_4_ = auVar53._4_4_ * DAT_18052eddc;
      auVar54._8_4_ = auVar53._8_4_ * DAT_18052eddc;
      auVar54._12_4_ = auVar53._12_4_ * DAT_18052eddc;
      auVar53 = auVar54;
    }
  }
  if (((0xd < iVar14) && (9 < *(int *)(local_148 + 1))) &&
     (10 < *(int *)((longlong)local_148 + 0xc))) {
    auVar29 = vmovshdup_avx(auVar53);
    uVar8 = (*(int *)(local_148 + 1) * 10 + 9) * iVar14;
    uVar21 = uVar8 + 0xd;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar53._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fff2 < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (9 < local_1bc)) {
    if (bVar4) {
      fVar41 = local_1b8 * DAT_18052ede0;
      auVar55._4_4_ = local_1b0;
      auVar55._0_4_ = fStack_1b4;
      auVar55._8_8_ = 0;
      goto LAB_1803ca5fd;
    }
    auVar55._4_4_ = local_1b0;
    auVar55._0_4_ = fStack_1b4;
    auVar55._8_8_ = 0;
    fVar41 = local_1b8;
  }
  else if (local_1ac < 0xb) {
    if (bVar4) {
      fVar41 = local_1a8 * DAT_18052ede0;
      auVar55._4_4_ = local_1a0;
      auVar55._0_4_ = fStack_1a4;
      auVar55._8_8_ = 0;
      goto LAB_1803ca5fd;
    }
    auVar55._4_4_ = local_1a0;
    auVar55._0_4_ = fStack_1a4;
    auVar55._8_8_ = 0;
    fVar41 = local_1a8;
  }
  else {
    fVar85 = (float)(10 - local_1bc) / fVar24;
    auVar72._4_4_ = local_1a0;
    auVar72._0_4_ = fStack_1a4;
    auVar72._8_8_ = 0;
    auVar80._4_4_ = local_1b0;
    auVar80._0_4_ = fStack_1b4;
    auVar80._8_8_ = 0;
    auVar29 = vsubps_avx(auVar72,auVar80);
    fVar41 = local_1b8 + fVar85 * (local_1a8 - local_1b8);
    auVar55._0_4_ = fStack_1b4 + fVar85 * auVar29._0_4_;
    auVar55._4_4_ = local_1b0 + fVar85 * auVar29._4_4_;
    auVar55._8_4_ = fVar85 * auVar29._8_4_ + 0.0;
    auVar55._12_4_ = fVar85 * auVar29._12_4_ + 0.0;
    if (bVar4) {
      fVar41 = fVar41 * DAT_18052ede0;
LAB_1803ca5fd:
      auVar56._0_4_ = auVar55._0_4_ * DAT_18052ede0;
      auVar56._4_4_ = auVar55._4_4_ * DAT_18052ede0;
      auVar56._8_4_ = auVar55._8_4_ * DAT_18052ede0;
      auVar56._12_4_ = auVar55._12_4_ * DAT_18052ede0;
      auVar55 = auVar56;
    }
  }
  if (((0xd < iVar14) && (10 < *(int *)(local_148 + 1))) &&
     (10 < *(int *)((longlong)local_148 + 0xc))) {
    auVar29 = vmovshdup_avx(auVar55);
    uVar8 = (*(int *)(local_148 + 1) * 10 + 10) * iVar14;
    uVar21 = uVar8 + 0xd;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar55._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fff2 < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  if ((local_1ac == local_1bc) || (9 < local_1bc)) {
    if (bVar4) {
      fVar41 = local_1b8 * DAT_18052ede4;
      auVar26._4_4_ = local_1b0;
      auVar26._0_4_ = fStack_1b4;
      auVar26._8_8_ = 0;
      goto LAB_1803ca72e;
    }
    auVar26._4_4_ = local_1b0;
    auVar26._0_4_ = fStack_1b4;
    auVar26._8_8_ = 0;
    fVar41 = local_1b8;
  }
  else if (local_1ac < 0xb) {
    if (bVar4) {
      fVar41 = local_1a8 * DAT_18052ede4;
      auVar26._4_4_ = local_1a0;
      auVar26._0_4_ = fStack_1a4;
      auVar26._8_8_ = 0;
      goto LAB_1803ca72e;
    }
    auVar26._4_4_ = local_1a0;
    auVar26._0_4_ = fStack_1a4;
    auVar26._8_8_ = 0;
    fVar41 = local_1a8;
  }
  else {
    fVar24 = (float)(10 - local_1bc) / fVar24;
    auVar57._4_4_ = local_1a0;
    auVar57._0_4_ = fStack_1a4;
    auVar57._8_8_ = 0;
    auVar73._4_4_ = local_1b0;
    auVar73._0_4_ = fStack_1b4;
    auVar73._8_8_ = 0;
    auVar29 = vsubps_avx(auVar57,auVar73);
    fVar41 = local_1b8 + fVar24 * (local_1a8 - local_1b8);
    auVar26._0_4_ = fStack_1b4 + fVar24 * auVar29._0_4_;
    auVar26._4_4_ = local_1b0 + fVar24 * auVar29._4_4_;
    auVar26._8_4_ = fVar24 * auVar29._8_4_ + 0.0;
    auVar26._12_4_ = fVar24 * auVar29._12_4_ + 0.0;
    if (bVar4) {
      fVar41 = fVar41 * DAT_18052ede4;
LAB_1803ca72e:
      auVar27._0_4_ = auVar26._0_4_ * DAT_18052ede4;
      auVar27._4_4_ = auVar26._4_4_ * DAT_18052ede4;
      auVar27._8_4_ = auVar26._8_4_ * DAT_18052ede4;
      auVar27._12_4_ = auVar26._12_4_ * DAT_18052ede4;
      auVar26 = auVar27;
    }
  }
  if (((0xd < iVar14) && (0xb < *(int *)(local_148 + 1))) &&
     (10 < *(int *)((longlong)local_148 + 0xc))) {
    auVar29 = vmovshdup_avx(auVar26);
    uVar8 = (*(int *)(local_148 + 1) * 10 + 0xb) * iVar14;
    uVar21 = uVar8 + 0xd;
    lVar15 = (ulonglong)uVar21 * 3;
    *(char *)((longlong)local_198 + lVar15) = (char)(int)(fVar41 * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 1) = (char)(int)(auVar26._0_4_ * fVar82);
    *(char *)((longlong)local_198 + lVar15 + 2) = (char)(int)(auVar29._0_4_ * fVar82);
    if (0x1fff2 < uVar8) goto LAB_1803cb35d;
    bVar9 = (byte)uVar21 & 0x3f;
    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
  }
  uVar21 = local_14c;
  if (param_6 == '\0') {
    uVar21 = (local_14c >> 0x10 ^ local_14c ^ 0x3d) * 9;
    uVar21 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
    uVar21 = (uVar21 >> 0xf ^ uVar21) * -0x33333333;
    if (0x19999999 < (uVar21 >> 1 | (uint)((uVar21 & 1) != 0) << 0x1f)) {
      uVar21 = (int)local_118 + 8;
      goto LAB_1803ca81e;
    }
  }
  else {
LAB_1803ca81e:
    local_190 = 0.0;
    uVar1 = vmovlps_avx(local_f8);
    fStack_18c = (float)uVar1;
    fStack_188 = (float)((ulonglong)uVar1 >> 0x20);
    local_184 = auVar89._0_4_;
    local_180 = 0xc;
    local_17c = local_13c;
    local_178 = local_134;
    local_174 = local_138;
    local_170 = 0;
    FUN_1803c4670(local_148,&local_190,4,6,9,10,8,3,7,uVar21,param_6);
  }
  auVar86._4_4_ = DAT_1804fef74;
  auVar86._0_4_ = DAT_1804fef74;
  auVar86._8_4_ = DAT_1804fef74;
  auVar86._12_4_ = DAT_1804fef74;
  uVar1 = vmovlps_avx(auVar86);
  local_190 = (float)uVar1;
  fStack_18c = (float)((ulonglong)uVar1 >> 0x20);
  fStack_188 = 255.0;
  FUN_1803cb370(puVar6,6,0xd,4,&local_108,&local_190,param_7,1);
  uVar1 = vmovlps_avx(auVar86);
  local_190 = (float)uVar1;
  fStack_18c = (float)((ulonglong)uVar1 >> 0x20);
  fStack_188 = 255.0;
  FUN_1803cb370(puVar6,0xb,0xd,4,&local_108,&local_190,param_7,1);
  auVar28._4_4_ = DAT_1804fbfc8;
  auVar28._0_4_ = DAT_1804fbfc8;
  auVar28._8_4_ = DAT_1804fbfc8;
  auVar28._12_4_ = DAT_1804fbfc8;
  uVar1 = vmovlps_avx(auVar28);
  local_190 = (float)uVar1;
  fStack_18c = (float)((ulonglong)uVar1 >> 0x20);
  fStack_188 = 3.0;
  if (param_6 == '\0') {
    FUN_1803cc960(puVar6,6,0xd,6,&local_190,param_7,0);
    FUN_1803cc960(puVar6,0xb,0xd,6,&local_190,param_7,1);
  }
  else {
    fStack_188 = *(float *)(param_5 + 1) * DAT_1804fb6e8;
    auVar33._0_4_ = (float)*param_5 * DAT_1804fb6e8;
    auVar33._4_4_ = (float)((ulonglong)*param_5 >> 0x20) * DAT_1804fb6e8;
    auVar33._8_4_ = DAT_1804fb6e8 * 0.0;
    auVar33._12_4_ = DAT_1804fb6e8 * 0.0;
    uVar1 = vmovlps_avx(auVar33);
    local_190 = (float)uVar1;
    fStack_18c = (float)((ulonglong)uVar1 >> 0x20);
    FUN_1803cc960(puVar6,6,0xd,6,&local_190,param_7,0);
    FUN_1803cc960(puVar6,0xb,0xd,6,&local_190,param_7,1);
    uVar21 = *(uint *)((longlong)puVar6 + 4);
    if ((int)uVar21 < 6) {
      if (uVar21 != 5) goto LAB_1803cac01;
    }
    else if ((0xd < *(int *)(puVar6 + 1)) && (6 < *(int *)((longlong)puVar6 + 0xc))) {
      uVar10 = (*(int *)(puVar6 + 1) * 6 + 0xd) * uVar21;
      uVar8 = uVar10 + 5;
      *(undefined2 *)((longlong)local_198 + (ulonglong)uVar8 * 3) = 0x101;
      *(undefined1 *)((longlong)local_198 + (ulonglong)uVar8 * 3 + 2) = 1;
      if (0x1fffa < uVar10) goto LAB_1803cb35d;
      bVar9 = (byte)uVar8 & 0x3f;
      _Dst[uVar8 >> 6] = _Dst[uVar8 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
    }
    if ((0xd < *(int *)(puVar6 + 1)) && (5 < *(int *)((longlong)puVar6 + 0xc))) {
      uVar10 = (*(int *)(puVar6 + 1) * 5 + 0xd) * uVar21;
      uVar8 = uVar10 + 4;
      *(undefined2 *)((longlong)local_198 + (ulonglong)uVar8 * 3) = 0x101;
      *(undefined1 *)((longlong)local_198 + (ulonglong)uVar8 * 3 + 2) = 1;
      if (0x1fffb < uVar10) goto LAB_1803cb35d;
      bVar9 = (byte)uVar8 & 0x3f;
      _Dst[uVar8 >> 6] = _Dst[uVar8 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
    }
    if (uVar21 < 0xd) goto LAB_1803cac01;
    if ((0xd < *(int *)(puVar6 + 1)) && (6 < *(int *)((longlong)puVar6 + 0xc))) {
      uVar10 = (*(int *)(puVar6 + 1) * 6 + 0xd) * uVar21;
      uVar8 = uVar10 + 0xc;
      *(undefined2 *)((longlong)local_198 + (ulonglong)uVar8 * 3) = 0x101;
      *(undefined1 *)((longlong)local_198 + (ulonglong)uVar8 * 3 + 2) = 1;
      if (0x1fff3 < uVar10) goto LAB_1803cb35d;
      bVar9 = (byte)uVar8 & 0x3f;
      _Dst[uVar8 >> 6] = _Dst[uVar8 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
    }
    if (((uVar21 != 0xd) && (0xd < *(int *)(puVar6 + 1))) && (5 < *(int *)((longlong)puVar6 + 0xc)))
    {
      uVar21 = (*(int *)(puVar6 + 1) * 5 + 0xd) * uVar21;
      uVar8 = uVar21 + 0xd;
      *(undefined2 *)((longlong)local_198 + (ulonglong)uVar8 * 3) = 0x101;
      *(undefined1 *)((longlong)local_198 + (ulonglong)uVar8 * 3 + 2) = 1;
      if (0x1fff2 < uVar21) {
LAB_1803cb35d:
        FUN_18013ae60();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      bVar9 = (byte)uVar8 & 0x3f;
      _Dst[uVar8 >> 6] = _Dst[uVar8 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
    }
  }
LAB_1803cac01:
  auVar34._0_4_ = (float)*param_5 * DAT_1804fb6e8 + _DAT_18052edf0;
  auVar34._4_4_ = (float)((ulonglong)*param_5 >> 0x20) * DAT_1804fb6e8 + _UNK_18052edf4;
  auVar34._8_4_ = DAT_1804fb6e8 * 0.0 + _UNK_18052edf8;
  auVar34._12_4_ = DAT_1804fb6e8 * 0.0 + _UNK_18052edfc;
  local_120 = *(float *)(param_5 + 1) * DAT_1804fb6e8 + DAT_1804fe55c;
  local_128 = vmovlps_avx(auVar34);
  if (param_7 == '\x01') {
    auVar58._8_8_ = 0;
    auVar58._0_8_ = DAT_18052ee00;
    auVar29 = vsubps_avx(auVar58,auVar34);
    auVar35._0_4_ = auVar34._0_4_ + auVar29._0_4_ * DAT_1804fe530;
    auVar35._4_4_ = auVar34._4_4_ + auVar29._4_4_ * DAT_1804fe530;
    auVar35._8_4_ = auVar34._8_4_ + auVar29._8_4_ * DAT_1804fe530;
    auVar35._12_4_ = auVar34._12_4_ + auVar29._12_4_ * DAT_1804fe530;
    local_128 = vmovlps_avx(auVar35);
    local_120 = local_120 + (DAT_1804fe618 - local_120) * DAT_1804fe530;
  }
  fVar41 = DAT_1804fb6e8;
  fVar85 = DAT_1804fb6e8;
  fVar88 = DAT_1804fb6e8;
  fVar81 = DAT_1804fb6e8;
  FUN_1803cce30(puVar6,6,&local_128,0);
  FUN_1803cce30(puVar6,0xb,&local_128,1);
  uVar10 = (int)local_110 + 4;
  uVar21 = (local_130 >> 0x10 ^ local_130 ^ 0x3d) * 9;
  uVar8 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
  uVar8 = uVar8 >> 0xf ^ uVar8;
  uVar21 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
  uVar21 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
  iVar16 = ((uVar21 >> 0xf ^ uVar21) & 1) + 3;
  fVar102 = (float)DAT_18052ee10;
  fVar24 = (float)((ulonglong)DAT_18052ee10 >> 0x20);
  fVar84 = (float)DAT_18052ee18;
  fVar105 = (float)((ulonglong)DAT_18052ee18 >> 0x20);
  if (local_12c < 2) {
    iVar14 = uVar8 % 3 + 3;
    local_150 = DAT_1804fe6a4 + fVar82 * *(float *)(param_5 + 1);
    fVar40 = (float)*param_5 * fVar41;
    fVar59 = (float)((ulonglong)*param_5 >> 0x20) * fVar85;
    auVar99._8_8_ = DAT_18052ee10;
    auVar99._0_8_ = DAT_18052ee10;
    auVar61._0_4_ = fVar102 + fVar40;
    auVar61._4_4_ = fVar24 + fVar59;
    auVar61._8_4_ = fVar102 + fVar88 * 0.0;
    auVar61._12_4_ = fVar24 + fVar81 * 0.0;
    local_158 = vmovlps_avx(auVar61);
    local_160 = DAT_1804fe55c + fVar82 * *(float *)(param_5 + 1);
    auVar103._8_8_ = DAT_18052ee18;
    auVar103._0_8_ = DAT_18052ee18;
    auVar36._0_4_ = fVar84 + fVar40;
    auVar36._4_4_ = fVar105 + fVar59;
    auVar36._8_4_ = fVar84 + fVar88 * 0.0;
    auVar36._12_4_ = fVar105 + fVar81 * 0.0;
    local_168 = vmovlps_avx(auVar36);
    fVar102 = DAT_1804fe6a4;
    fVar24 = DAT_1804fe55c;
    FUN_1803cd6e0(puVar6,3,iVar14,iVar16,&local_168,&local_158,0);
    local_150 = fVar102 + fVar82 * *(float *)(param_5 + 1);
    fVar41 = (float)*param_5 * fVar41;
    fVar85 = (float)((ulonglong)*param_5 >> 0x20) * fVar85;
    auVar62._0_4_ = auVar99._0_4_ + fVar41;
    auVar62._4_4_ = auVar99._4_4_ + fVar85;
    auVar62._8_4_ = auVar99._8_4_ + fVar88 * 0.0;
    auVar62._12_4_ = auVar99._12_4_ + fVar81 * 0.0;
    local_158 = vmovlps_avx(auVar62);
    local_160 = fVar24 + fVar82 * *(float *)(param_5 + 1);
    auVar37._0_4_ = auVar103._0_4_ + fVar41;
    auVar37._4_4_ = auVar103._4_4_ + fVar85;
    auVar37._8_4_ = auVar103._8_4_ + fVar88 * 0.0;
    auVar37._12_4_ = auVar103._12_4_ + fVar81 * 0.0;
    local_168 = vmovlps_avx(auVar37);
    FUN_1803cd6e0(puVar6,0xe,iVar14,iVar16,&local_168,&local_158,1);
  }
  else {
    iVar14 = (uVar8 & 1) + 1;
    local_150 = DAT_1804fe6a4 + fVar82 * *(float *)(param_5 + 1);
    fVar40 = (float)*param_5 * fVar41;
    fVar59 = (float)((ulonglong)*param_5 >> 0x20) * fVar85;
    auVar100._8_8_ = DAT_18052ee10;
    auVar100._0_8_ = DAT_18052ee10;
    auVar63._0_4_ = fVar102 + fVar40;
    auVar63._4_4_ = fVar24 + fVar59;
    auVar63._8_4_ = fVar102 + fVar88 * 0.0;
    auVar63._12_4_ = fVar24 + fVar81 * 0.0;
    local_158 = vmovlps_avx(auVar63);
    local_160 = DAT_1804fe55c + fVar82 * *(float *)(param_5 + 1);
    auVar104._8_8_ = DAT_18052ee18;
    auVar104._0_8_ = DAT_18052ee18;
    auVar38._0_4_ = fVar84 + fVar40;
    auVar38._4_4_ = fVar105 + fVar59;
    auVar38._8_4_ = fVar84 + fVar88 * 0.0;
    auVar38._12_4_ = fVar105 + fVar81 * 0.0;
    local_168 = vmovlps_avx(auVar38);
    fVar102 = DAT_1804fe6a4;
    fVar24 = DAT_1804fe55c;
    FUN_1803cd080(puVar6,3,iVar14,iVar16,&local_168,&local_158,0);
    local_150 = fVar102 + fVar82 * *(float *)(param_5 + 1);
    fVar41 = (float)*param_5 * fVar41;
    fVar85 = (float)((ulonglong)*param_5 >> 0x20) * fVar85;
    auVar64._0_4_ = auVar100._0_4_ + fVar41;
    auVar64._4_4_ = auVar100._4_4_ + fVar85;
    auVar64._8_4_ = auVar100._8_4_ + fVar88 * 0.0;
    auVar64._12_4_ = auVar100._12_4_ + fVar81 * 0.0;
    local_158 = vmovlps_avx(auVar64);
    local_160 = fVar24 + fVar82 * *(float *)(param_5 + 1);
    auVar39._0_4_ = auVar104._0_4_ + fVar41;
    auVar39._4_4_ = auVar104._4_4_ + fVar85;
    auVar39._8_4_ = auVar104._8_4_ + fVar88 * 0.0;
    auVar39._12_4_ = auVar104._12_4_ + fVar81 * 0.0;
    local_168 = vmovlps_avx(auVar39);
    FUN_1803cd080(puVar6,0xe,iVar14,iVar16,&local_168,&local_158,1);
  }
  FUN_1803a62b0(puVar6,1);
  return;
}
