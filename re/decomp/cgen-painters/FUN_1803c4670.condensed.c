// FUN_1803c4670 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803c4670(longlong param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5,
                  int param_6,int param_7,int param_8,int param_9,uint param_10,byte param_11)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  byte bVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  int iVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int iVar23;
  bool bVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 in_ZMM3 [64];
  float fVar32;
  float fVar33;
  undefined1 auVar34 [64];
  undefined1 auVar35 [64];
  ulonglong local_1a8;
  uint local_190;
  float local_18c;
  undefined8 local_188;
  float local_180;
  undefined4 local_17c;
  undefined8 local_178;
  float local_170;
  undefined4 local_16c;
  ulonglong local_168;
  ulonglong local_160;
  int local_154;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  int local_128;
  int local_120;
  ulonglong local_110;
  ulonglong local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  ulonglong local_d0;
  ulonglong uVar19;
  
  local_150 = (ulonglong)param_4;
  uVar17 = (ulonglong)param_3;
  if (param_11 == 0) {
    local_f8 = _DAT_18052e6b0;
    uStack_f0 = _UNK_18052e6b8;
    local_e8 = 4;
    local_d0 = 5;
  }
  else {
    local_f8 = 0x200000001;
    local_d0 = 2;
  }
  uVar14 = (param_10 >> 0x10 ^ param_10 ^ 0x3d) * 9;
  uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  local_160 = (ulonglong)
              *(uint *)((longlong)&local_f8 + ((ulonglong)(uVar14 >> 0xf ^ uVar14) % local_d0) * 4);
  uVar14 = param_5 + 1;
  param_4 = param_4 - 1;
  FUN_1804825a0(param_1,param_2,uVar17,(ulonglong)param_4,uVar14,param_6,param_7 + 1,1);
  local_110 = (ulonglong)param_4;
  FUN_1804825a0(param_1,param_2,param_3,param_4,param_5 + 2,param_6,param_7,1);
  local_120 = param_7 + -2;
  local_128 = param_6 + -2;
  local_154 = param_5 + 3;
  local_168 = (ulonglong)(param_3 + 1);
  FUN_1804825a0(param_1,param_2,local_168,local_150,local_154,local_128,local_120,1);
  uVar5 = (int)local_150 + 1;
  local_138 = (ulonglong)uVar5;
  uVar18 = param_3 - 1;
  uVar19 = (ulonglong)uVar18;
  uVar1 = param_1 + 0x10;
  local_148 = uVar17;
  uVar17 = uVar1;
  if (3 < param_7) {
    iVar20 = (int)local_150 + param_7 + -2;
    fVar32 = DAT_1804fb6e8;
    do {
      FUN_180483da0(param_2,&local_18c,uVar19,uVar5,uVar14);
      if ((((-1 < (int)(uVar5 | uVar18 | uVar14)) && ((int)param_3 <= *(int *)(param_1 + 4))) &&
          ((int)uVar5 < *(int *)(param_1 + 8))) && ((int)uVar14 < *(int *)(param_1 + 0xc))) {
        uVar16 = (ulonglong)(uint)(int)(fVar32 * (float)local_188);
        uVar9 = (*(int *)(param_1 + 8) * uVar14 + uVar5) * *(int *)(param_1 + 4) + uVar18;
        lVar4 = (ulonglong)uVar9 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        if (0x1ffff < uVar9) goto LAB_1803c576d;
        bVar3 = (byte)uVar9 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar20);
    uVar5 = param_6 + param_3;
    uVar16 = local_138 & 0xffffffff;
    do {
      uVar9 = (uint)uVar16;
      FUN_180483da0(param_2,&local_18c,uVar5,uVar16,uVar14);
      if (((-1 < (int)(uVar9 | uVar5 | uVar14)) && ((int)uVar5 < *(int *)(param_1 + 4))) &&
         (((int)uVar9 < *(int *)(param_1 + 8) && ((int)uVar14 < *(int *)(param_1 + 0xc))))) {
        uVar16 = (ulonglong)(uint)(int)(fVar32 * (float)local_188);
        uVar10 = (*(int *)(param_1 + 8) * uVar14 + uVar9) * *(int *)(param_1 + 4) + uVar5;
        lVar4 = (ulonglong)uVar10 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        if (0x1ffff < uVar10) goto LAB_1803c576d;
        bVar3 = (byte)uVar10 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar16 = (ulonglong)(uVar9 + 1);
    } while ((int)(uVar9 + 1) < iVar20);
  }
  param_3 = param_6 + param_3;
  local_1a8 = (ulonglong)param_3;
  uVar5 = (int)local_150 - 2;
  local_108 = (ulonglong)uVar5;
  iVar20 = param_7 / 2;
  if ((-2 < param_6) && (0 < param_9 && 5 < param_7)) {
    uVar9 = (int)local_168 + param_6;
    if ((int)uVar9 < (int)(uint)local_148) {
      uVar9 = (uint)local_148;
    }
    uVar21 = uVar19;
    fVar32 = DAT_1804fb6e8;
    do {
      uVar22 = local_150 & 0xffffffff;
      do {
        uVar15 = (uint)uVar22;
        uVar12 = (uint)uVar21;
        uVar10 = param_5 - param_9;
        do {
          uVar10 = uVar10 + 1;
          uVar17 = uVar21;
          FUN_180483da0(param_2,&local_18c,uVar21,uVar22,uVar10);
          if ((((-1 < (int)(uVar15 | uVar12 | uVar10)) && ((int)uVar12 < *(int *)(param_1 + 4))) &&
              ((int)uVar15 < *(int *)(param_1 + 8))) && ((int)uVar10 < *(int *)(param_1 + 0xc))) {
            uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
            uVar13 = (*(int *)(param_1 + 8) * uVar10 + uVar15) * *(int *)(param_1 + 4) + uVar12;
            lVar4 = (ulonglong)uVar13 * 3;
            *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
            *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
            *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
            uVar17 = (ulonglong)param_5;
            if (0x1ffff < uVar13) goto LAB_1803c576d;
            bVar3 = (byte)uVar13 & 0x3f;
            puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar13 >> 6) * 8);
            *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
        } while ((int)uVar10 < (int)param_5);
        uVar22 = (ulonglong)(uVar15 + 1);
      } while ((int)(uVar15 + 1) < (int)(uVar5 + iVar20));
      uVar21 = (ulonglong)(uVar12 + 1);
    } while (uVar12 + 1 != uVar9);
  }
  iVar7 = local_128;
  uVar17 = local_148;
  uVar5 = param_10 + 2;
  uVar9 = (param_10 + 1 >> 0x10 ^ param_10 + 1 ^ 0x3d) * 9;
  uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
  uVar10 = (uVar9 >> 0xf ^ uVar9) % 5;
  uVar15 = 0;
  uVar9 = uVar5;
  if (param_11 != 0) {
    uVar9 = param_10 + 3;
    uVar5 = (uVar5 >> 0x10 ^ uVar5 ^ 0x3d) * 9;
    uVar15 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar15 = uVar15 >> 0xf ^ uVar15;
    uVar5 = uVar10 + 3;
    if ((int)local_160 != 1) {
      uVar5 = uVar10;
    }
    uVar10 = uVar5;
    if ((uVar15 & 1) != 0) {
      uVar10 = 0;
    }
  }
  fVar32 = (float)uVar10 * DAT_1804fb6e8 + (float)param_9;
  fVar33 = (float)(int)(uVar10 + param_9);
  FUN_1804825a0(param_1,param_2,local_148 & 0xffffffff,local_110,(int)((float)(int)uVar14 - fVar32),
                param_6,1,(int)(fVar32 + DAT_1804fbfd8));
  FUN_1804825a0(param_1,param_2,local_168,local_108,(int)((float)(int)(param_5 + 2) - fVar33),iVar7,
                1,(int)fVar33);
  iVar7 = (int)local_150;
  if ((uVar15 & 1) != 0) {
    uVar14 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
    uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    uVar15 = (uVar14 >> 0xf ^ uVar14) % 5;
    auVar27._4_4_ = uVar9;
    auVar27._0_4_ = uVar9;
    auVar27._8_4_ = uVar9;
    auVar27._12_4_ = uVar9;
    auVar27 = vpaddd_avx(auVar27,_DAT_180513450);
    uVar14 = (uVar9 + 1 >> 0x10 ^ uVar9 + 1 ^ 0x3d) * 9;
    uVar5 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    uVar14 = (uVar9 + 4 >> 0x10 ^ uVar9 + 4 ^ 0x3d) * 9;
    uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    local_180 = (float)((uVar14 >> 0xf ^ uVar14) % 0xd2 + 0x1e);
    uVar14 = ((uVar5 >> 0xf ^ uVar5) & 1) * 2 + 4;
    auVar26 = vpsrld_avx(auVar27,0x10);
    local_18c = 0.0;
    auVar28._4_4_ = DAT_1805019e0;
    auVar28._0_4_ = DAT_1805019e0;
    auVar28._8_4_ = DAT_1805019e0;
    auVar28._12_4_ = DAT_1805019e0;
    auVar26 = auVar27 ^ auVar28 ^ auVar26;
    auVar27 = vpslld_avx(auVar26,3);
    auVar27 = vpaddd_avx(auVar26,auVar27);
    auVar26 = vpsrld_avx(auVar27,4);
    auVar29._4_4_ = DAT_1805019e4;
    auVar29._0_4_ = DAT_1805019e4;
    auVar29._8_4_ = DAT_1805019e4;
    auVar29._12_4_ = DAT_1805019e4;
    auVar27 = vpmulld_avx(auVar26 ^ auVar27,auVar29);
    auVar28 = vpsrld_avx(auVar27,0xf);
    auVar29 = vpsrld_avx(auVar28 ^ auVar27,1);
    auVar30._4_4_ = DAT_18052ed84;
    auVar30._0_4_ = DAT_18052ed84;
    auVar30._8_4_ = DAT_18052ed84;
    auVar30._12_4_ = DAT_18052ed84;
    auVar26 = vpshufd_avx(auVar29,0xf5);
    auVar26 = vpmuludq_avx(auVar26,auVar30);
    auVar29 = vpmuludq_avx(auVar29,auVar30);
    auVar29 = vpshufd_avx(auVar29,0xf5);
    auVar26 = vpblendd_avx2(auVar29,auVar26,10);
    auVar26 = vpsrld_avx(auVar26,6);
    auVar31._4_4_ = DAT_18052ed88;
    auVar31._0_4_ = DAT_18052ed88;
    auVar31._8_4_ = DAT_18052ed88;
    auVar31._12_4_ = DAT_18052ed88;
    in_ZMM3 = ZEXT1664(auVar31);
    auVar26 = vpmulld_avx(auVar26,auVar31);
    auVar27 = vpsubd_avx(auVar28 ^ auVar27,auVar26);
    auVar26._4_4_ = DAT_180501a74;
    auVar26._0_4_ = DAT_180501a74;
    auVar26._8_4_ = DAT_180501a74;
    auVar26._12_4_ = DAT_180501a74;
    auVar27 = vpaddd_avx(auVar27,auVar26);
    auVar27 = vcvtdq2ps_avx(auVar27);
    local_188 = vmovlps_avx(auVar27);
    local_17c = 0;
    local_178 = vmovlps_avx(auVar27);
    local_16c = 0;
    uVar5 = (uVar9 + 5 >> 0x10 ^ uVar9 + 5 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = ((uVar5 >> 0xf ^ uVar5) % 3) * 2 + 2;
    uVar10 = (uVar9 + 6 >> 0x10 ^ uVar9 + 6 ^ 0x3d) * 9;
    uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
    iVar23 = param_6 / 2 + (int)uVar17;
    local_170 = local_180;
    FUN_1804828e0(param_1,&local_18c,iVar23 - (uVar5 >> 1),
                  ((uVar10 >> 0xf ^ uVar10) & 1) + iVar7 + -4,(uVar15 + param_5 + -3) - (uVar5 >> 1)
                  ,uVar5,uVar5,uVar5);
    uVar5 = (uVar9 + 7 >> 0x10 ^ uVar9 + 7 ^ 0x3d) * 9;
    uVar10 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar10 = uVar10 >> 0xf ^ uVar10;
    uVar5 = (uVar9 + 8 >> 0x10 ^ uVar9 + 8 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = (uVar5 >> 0xf ^ uVar5) & 1;
    FUN_1804828e0(param_1,param_2,iVar23 - (uVar14 >> 1),uVar5 + iVar7 + -6,
                  ((param_5 + uVar15 + uVar5) - uVar10 % 6) + -7,uVar14,4,uVar10 % 6 + 4);
    uVar9 = uVar9 + 10;
  }
  local_140 = (ulonglong)uVar9;
  local_128 = param_5 - 2;
  iVar23 = iVar20 + iVar7;
  uVar5 = (iVar20 + iVar7) - 1;
  uVar14 = param_5 - 3;
  fVar32 = DAT_1804fb6e8;
  do {
    uVar14 = uVar14 + 1;
    uVar16 = uVar19;
    FUN_180483da0(param_2,&local_18c,uVar19,uVar5,uVar14);
    uVar17 = (ulonglong)param_5;
    if (-1 < (int)(uVar5 | uVar18 | uVar14)) {
      if ((((int)local_148 <= *(int *)(param_1 + 4)) && (iVar23 <= *(int *)(param_1 + 8))) &&
         ((int)uVar14 < *(int *)(param_1 + 0xc))) {
        uVar16 = CONCAT44((int)(uVar16 >> 0x20),(int)(fVar32 * (float)local_188));
        uVar9 = (*(int *)(param_1 + 8) * uVar14 + uVar5) * *(int *)(param_1 + 4) + uVar18;
        lVar4 = (ulonglong)uVar9 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        if (0x1ffff < uVar9) goto LAB_1803c576d;
        bVar3 = (byte)uVar9 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
    }
  } while ((int)uVar14 < (int)param_5);
  uVar14 = param_5 - 3;
  uVar9 = iVar23 - 2;
  uVar10 = param_5 - 4;
  do {
    uVar10 = uVar10 + 1;
    uVar17 = uVar19;
    FUN_180483da0(param_2,&local_18c,uVar19,uVar9,uVar10);
    if (-1 < (int)(uVar9 | uVar18 | uVar10)) {
      if ((((int)local_148 <= *(int *)(param_1 + 4)) && ((int)uVar9 < *(int *)(param_1 + 8))) &&
         ((int)uVar10 < *(int *)(param_1 + 0xc))) {
        uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
        uVar15 = (*(int *)(param_1 + 8) * uVar10 + uVar9) * *(int *)(param_1 + 4) + uVar18;
        lVar4 = (ulonglong)uVar15 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        uVar17 = (ulonglong)param_5;
        if (0x1ffff < uVar15) goto LAB_1803c576d;
        bVar3 = (byte)uVar15 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
    }
  } while ((int)uVar10 < (int)param_5);
  do {
    uVar14 = uVar14 + 1;
    uVar17 = local_1a8;
    FUN_180483da0(param_2,&local_18c,local_1a8,uVar5,uVar14);
    if ((((-1 < (int)(uVar5 | param_3 | uVar14)) && ((int)param_3 < *(int *)(param_1 + 4))) &&
        (iVar23 <= *(int *)(param_1 + 8))) && ((int)uVar14 < *(int *)(param_1 + 0xc))) {
      uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
      uVar10 = (*(int *)(param_1 + 8) * uVar14 + uVar5) * *(int *)(param_1 + 4) + param_3;
      lVar4 = (ulonglong)uVar10 * 3;
      *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
      *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
      *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
      uVar17 = (ulonglong)param_5;
      if (0x1ffff < uVar10) goto LAB_1803c576d;
      bVar3 = (byte)uVar10 & 0x3f;
      puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
      *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
  } while ((int)uVar14 < (int)param_5);
  uVar14 = param_5 - 4;
  do {
    uVar14 = uVar14 + 1;
    uVar16 = local_1a8;
    FUN_180483da0(param_2,&local_18c,local_1a8,uVar9,uVar14);
    uVar17 = (ulonglong)param_5;
    if (((-1 < (int)(uVar9 | param_3 | uVar14)) && ((int)param_3 < *(int *)(param_1 + 4))) &&
       (((int)uVar9 < *(int *)(param_1 + 8) && ((int)uVar14 < *(int *)(param_1 + 0xc))))) {
      uVar16 = CONCAT44((int)(uVar16 >> 0x20),(int)(fVar32 * (float)local_188));
      uVar5 = (*(int *)(param_1 + 8) * uVar14 + uVar9) * *(int *)(param_1 + 4) + param_3;
      lVar4 = (ulonglong)uVar5 * 3;
      *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
      *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
      *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
      if (0x1ffff < uVar5) goto LAB_1803c576d;
      bVar3 = (byte)uVar5 & 0x3f;
      puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar5 >> 6) * 8);
      *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
  } while ((int)uVar14 < (int)param_5);
  uVar14 = (uint)local_140;
  uVar5 = ((uint)(local_140 >> 0x10) & 0xffff ^ uVar14 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar9 = (uVar5 >> 0xf ^ uVar5) & 1;
  iVar20 = uVar9 + 2;
  uVar5 = (uVar14 + 1 >> 0x10 ^ uVar14 + 1 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  local_130 = (ulonglong)(uVar14 + 3);
  uVar14 = (uVar14 + 2 >> 0x10 ^ uVar14 + 2 ^ 0x3d) * 9;
  uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  auVar34 = ZEXT1664(CONCAT124(in_ZMM3._4_12_,(float)iVar20));
  auVar35 = ZEXT1664(CONCAT124(in_ZMM3._4_12_,
                               (float)((uVar5 >> 0xf ^ uVar5) % 6 + (uint)param_11 * 2 + 3)));
  local_168 = (ulonglong)(uVar9 + 1);
  iVar7 = 0;
  fVar33 = DAT_1804fb290;
  do {
    fVar25 = (float)(iVar20 - iVar7) / auVar34._0_4_;
    if (((uVar14 >> 0xf ^ uVar14) & 1) == 0) {
      fVar25 = fVar33 - (fVar33 - fVar25) * (fVar33 - fVar25);
    }
    iVar6 = (int)(auVar35._0_4_ * fVar25);
    if (0 < iVar6) {
      uVar9 = iVar23 + iVar7;
      uVar10 = param_5 - iVar6;
      uVar5 = uVar10;
      do {
        uVar5 = uVar5 + 1;
        uVar17 = uVar19;
        FUN_180483da0(param_2,&local_18c,uVar19,uVar9,uVar5);
        if (-1 < (int)(uVar9 | uVar18 | uVar5)) {
          if ((((int)local_148 <= *(int *)(param_1 + 4)) && ((int)uVar9 < *(int *)(param_1 + 8))) &&
             ((int)uVar5 < *(int *)(param_1 + 0xc))) {
            uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
            uVar15 = (*(int *)(param_1 + 8) * uVar5 + uVar9) * *(int *)(param_1 + 4) + uVar18;
            lVar4 = (ulonglong)uVar15 * 3;
            *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
            *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
            *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
            uVar17 = (ulonglong)param_5;
            if (0x1ffff < uVar15) goto LAB_1803c576d;
            bVar3 = (byte)uVar15 & 0x3f;
            puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
            *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
        }
      } while ((int)uVar5 < (int)param_5);
      do {
        uVar10 = uVar10 + 1;
        uVar17 = local_1a8;
        FUN_180483da0(param_2,&local_18c,local_1a8,uVar9,uVar10);
        if ((((-1 < (int)(uVar9 | param_3 | uVar10)) && ((int)param_3 < *(int *)(param_1 + 4))) &&
            ((int)uVar9 < *(int *)(param_1 + 8))) && ((int)uVar10 < *(int *)(param_1 + 0xc))) {
          uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
          uVar5 = (*(int *)(param_1 + 8) * uVar10 + uVar9) * *(int *)(param_1 + 4) + param_3;
          lVar4 = (ulonglong)uVar5 * 3;
          *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
          *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
          *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
          uVar17 = (ulonglong)param_5;
          if (0x1ffff < uVar5) goto LAB_1803c576d;
          bVar3 = (byte)uVar5 & 0x3f;
          puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar5 >> 6) * 8);
          *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      } while ((int)uVar10 < (int)param_5);
    }
    uVar17 = (ulonglong)param_5;
    bVar24 = iVar7 != (uint)local_168;
    uVar16 = uVar1;
    iVar7 = iVar7 + 1;
  } while (bVar24);
LAB_1803c5772:
  if (param_11 == 0) {
    uVar14 = ((uint)(local_130 >> 0x10) & 0xffff ^ (uint)local_130 ^ 0x3d) * 9;
    local_190 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    local_190 = local_190 >> 0xf ^ local_190;
    uVar19 = (ulonglong)((int)local_140 + 4);
  }
  else {
    local_190 = 0;
    uVar19 = local_130;
  }
  if ((int)local_160 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001803c5829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_18052e520 + *(int *)(&DAT_18052e520 + (ulonglong)((int)local_160 - 1) * 4)))
              (&DAT_18052e520 + *(int *)(&DAT_18052e520 + (ulonglong)((int)local_160 - 1) * 4),
               param_7);
    return;
  }
  if (((-2 < param_6) && ((local_190 & 1) != 0)) &&
     (SBORROW4(param_8,-param_9) == param_8 + param_9 < 0)) {
    local_168 = CONCAT44(local_168._4_4_,(int)local_150 + -4);
    uVar14 = (int)local_150 - 3;
    iVar7 = (int)uVar17;
    uVar21 = local_138;
    iVar20 = -1;
    do {
      uVar5 = iVar20 + (int)local_148;
      uVar18 = (uint)uVar21;
      iVar23 = iVar7 - param_9;
      iVar6 = -param_9;
      do {
        uVar9 = iVar6 + (int)uVar17;
        if ((-1 < (int)(uVar9 | uVar5 | uVar18)) &&
           (iVar8 = *(int *)(param_1 + 4), (int)uVar5 < iVar8)) {
          uVar10 = (uint)uVar21;
          if (((int)uVar10 < *(int *)(param_1 + 8)) && ((int)uVar9 < *(int *)(param_1 + 0xc))) {
            iVar11 = *(int *)(param_1 + 8) * uVar9;
            lVar4 = (ulonglong)((iVar11 + uVar10) * iVar8 + uVar5) * 3;
            if (((*(char *)(uVar16 + lVar4) != '\0') || (*(char *)(uVar16 + 1 + lVar4) != '\0')) ||
               (*(char *)(uVar16 + 2 + lVar4) != '\0')) {
              uVar15 = uVar9 | uVar5;
              if ((((-1 < (int)(uVar15 | uVar10)) &&
                   (uVar10 = (uint)local_150, -1 < (int)(uVar15 | uVar10))) &&
                  ((lVar4 = (ulonglong)((uVar10 + iVar11) * iVar8 + uVar5) * 3,
                   *(char *)(uVar16 + lVar4) != '\0' ||
                   ((*(char *)(uVar16 + 1 + lVar4) != '\0' ||
                    (*(char *)(uVar16 + 2 + lVar4) != '\0')))))) &&
                 ((((uVar10 = (uint)local_110, -1 < (int)(uVar15 | uVar10) &&
                    (((lVar4 = (ulonglong)((uVar10 + iVar11) * iVar8 + uVar5) * 3,
                      *(char *)(uVar16 + lVar4) != '\0' || (*(char *)(uVar16 + 1 + lVar4) != '\0'))
                     || (*(char *)(uVar16 + 2 + lVar4) != '\0')))) &&
                   (uVar10 = (uint)local_108, -1 < (int)(uVar15 | uVar10))) &&
                  ((((lVar4 = (ulonglong)((uVar10 + iVar11) * iVar8 + uVar5) * 3,
                     *(char *)(uVar16 + lVar4) != '\0' || (*(char *)(uVar16 + 1 + lVar4) != '\0'))
                    || (*(char *)(uVar16 + 2 + lVar4) != '\0')) &&
                   (uVar10 = uVar14, -1 < (int)(uVar15 | uVar14))))))) {
                lVar4 = (ulonglong)((iVar11 + uVar14) * iVar8 + uVar5) * 3;
                uVar10 = (uint)local_168;
                if ((*(char *)(uVar16 + 1 + lVar4) == '\0' && *(char *)(uVar16 + lVar4) == '\0') &&
                    *(char *)(uVar16 + 2 + lVar4) == '\0') {
                  uVar10 = uVar14;
                }
              }
              uVar12 = ((uint)(uVar19 >> 0x10) & 0xffff ^ (uint)uVar19 ^ 0x3d) * 9;
              uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
              iVar8 = ((uVar12 >> 0xf ^ uVar12) % 5 - (uint)(iVar6 < 2)) + -2;
              if (0 < iVar8) {
                uVar12 = (uVar10 - iVar8) + 1;
                do {
                  uVar17 = (ulonglong)uVar5;
                  FUN_180483da0(param_2,&local_18c,uVar17,uVar12,uVar9);
                  if (((-1 < (int)(uVar12 | uVar15)) && ((int)uVar5 < *(int *)(param_1 + 4))) &&
                     (((int)uVar12 < *(int *)(param_1 + 8) && ((int)uVar9 < *(int *)(param_1 + 0xc))
                      ))) {
                    uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
                    uVar13 = (*(int *)(param_1 + 8) * iVar23 + uVar12) * *(int *)(param_1 + 4) +
                             uVar5;
                    lVar4 = (ulonglong)uVar13 * 3;
                    *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
                    *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
                    *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
                    uVar17 = uVar1;
                    if (0x1ffff < uVar13) goto LAB_1803c576d;
                    bVar3 = (byte)uVar13 & 0x3f;
                    puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar13 >> 6) * 8);
                    *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
                  }
                  uVar12 = uVar12 + 1;
                } while ((int)uVar12 < (int)(uVar10 + 1));
                uVar17 = (ulonglong)param_5;
                uVar16 = uVar1;
              }
              uVar19 = (ulonglong)((uint)uVar19 + 1);
              uVar21 = local_138;
            }
          }
        }
        iVar23 = iVar23 + 1;
        bVar24 = iVar6 != param_8;
        iVar6 = iVar6 + 1;
      } while (bVar24);
      bVar24 = iVar20 != param_6;
      iVar20 = iVar20 + 1;
    } while (bVar24);
  }
  return;
LAB_1803c576d:
  FUN_18013ae60();
  goto LAB_1803c5772;
}
