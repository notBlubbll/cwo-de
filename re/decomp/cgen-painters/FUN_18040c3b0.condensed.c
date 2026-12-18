// FUN_18040c3b0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18040c3b0(undefined8 *param_1,int param_2,uint param_3,float *param_4,char param_5,
                  byte param_6)

{
  undefined8 *_Dst;
  undefined8 uVar1;
  bool bVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 *_Dst_00;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  undefined1 uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  ulonglong uVar43;
  longlong lVar44;
  ulonglong uVar45;
  longlong lVar46;
  uint uVar47;
  uint uVar48;
  int iVar49;
  longlong lVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  int iVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar58;
  uint uVar59;
  uint uVar60;
  ulonglong uVar61;
  uint uVar62;
  longlong lVar63;
  longlong lVar64;
  longlong lVar65;
  uint uVar66;
  longlong lVar67;
  longlong lVar68;
  longlong lVar69;
  uint uVar70;
  int iVar71;
  ulonglong uVar72;
  longlong lVar73;
  uint uVar74;
  int iVar75;
  uint uVar76;
  uint uVar77;
  uint uVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  uint uVar83;
  undefined8 *puVar84;
  bool bVar85;
  bool bVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  ulonglong local_3a0;
  ulonglong local_390;
  ulonglong local_380;
  ulonglong local_378;
  ulonglong local_350;
  ulonglong local_340;
  ulonglong local_338;
  ulonglong local_330;
  uint local_328;
  ulonglong local_320;
  ulonglong local_2f8;
  ulonglong local_2f0;
  ulonglong local_2e8;
  ulonglong local_2d8;
  ulonglong local_2c0;
  ulonglong local_2b0;
  ulonglong local_2a8;
  ulonglong local_298;
  float *local_278;
  float local_270;
  ulonglong local_220;
  int local_20c;
  undefined8 local_208;
  float local_200;
  int local_1fc;
  undefined8 local_1f8;
  float local_1f0;
  uint local_1ec;
  ulonglong local_1e8;
  ulonglong local_1e0;
  ulonglong local_1d8;
  ulonglong local_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  ulonglong local_188;
  ulonglong local_180;
  ulonglong local_178;
  ulonglong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  ulonglong local_128;
  ulonglong local_120;
  ulonglong local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined1 uVar56;
  undefined1 uVar57;
  ulonglong uVar78;
  
  uVar1 = _UNK_18052ee98;
  *param_1 = _DAT_18052ee90;
  param_1[1] = uVar1;
  _Dst = param_1 + 0xc002;
  _Dst_00 = param_1 + 2;
  memset(_Dst_00,0,0x2a00);
  uVar40 = (param_3 + 2 >> 0x10 ^ param_3 + 2 ^ 0x3d) * 9;
  uVar7 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
  uVar7 = uVar7 >> 0xf ^ uVar7;
  local_1d8 = (ulonglong)uVar7;
  local_200 = (float)(uVar7 % 0x96 + 100);
  uVar40 = (param_3 + 1 >> 0x10 ^ param_3 + 1 ^ 0x3d) * 9;
  uVar17 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
  uVar17 = uVar17 >> 0xf ^ uVar17;
  local_220 = (ulonglong)uVar17;
  fVar93 = (float)(uVar17 % 0x96 + 100);
  uVar40 = (param_3 >> 0x10 ^ param_3 ^ 0x3d) * 9;
  uVar39 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
  uVar39 = uVar39 >> 0xf ^ uVar39;
  fVar96 = (float)(uVar39 % 0x96 + 100);
  uVar59 = uVar39 * 2 & 2;
  local_2b0 = (ulonglong)(uVar59 + 10);
  uVar40 = (param_2 + 3U >> 0x10 ^ param_2 + 3U ^ 0x3d) * 9;
  uVar40 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
  uVar62 = (uVar40 >> 0xf ^ uVar40) & 1;
  uVar40 = (param_2 + 4U >> 0x10 ^ param_2 + 4U ^ 0x3d) * 9;
  uVar40 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
  uVar60 = (uVar40 >> 0xf ^ uVar40) & 1;
  local_2c0 = (ulonglong)uVar60;
  uVar40 = uVar59 + 10 >> 1;
  local_298 = (ulonglong)uVar40;
  uVar21 = uVar62 + 0xb >> 1;
  local_330 = (ulonglong)uVar21;
  uVar41 = 8 - uVar21;
  local_380 = (ulonglong)uVar41;
  local_338 = 2;
  local_350 = (ulonglong)(param_6 - 3);
  if ((byte)(param_6 - 3) < 0xfe) {
    uVar42 = (param_2 + 5U >> 0x10 ^ param_2 + 5U ^ 0x3d) * 9;
    uVar42 = (uVar42 >> 4 ^ uVar42) * 0x27d4eb2d;
    local_338 = (ulonglong)((uVar42 >> 0xf ^ uVar42) % 3);
  }
  local_1b8 = CONCAT44(local_1b8._4_4_,uVar7 % 0x96);
  local_1b0 = CONCAT44(local_1b0._4_4_,uVar17 % 0x96);
  local_2f0 = (ulonglong)(uVar60 + 8);
  uVar8 = uVar40 ^ 7;
  uVar45 = (ulonglong)uVar8;
  local_2f8 = (ulonglong)(param_2 + 6);
  uVar48 = uVar59 + 8;
  local_2e8 = (ulonglong)uVar48;
  uVar70 = 10 - uVar21;
  uVar74 = 8 - uVar40;
  uVar78 = (ulonglong)uVar74;
  local_1a8 = (ulonglong)param_3;
  memset(_Dst,0,0x4000);
  local_20c = 0;
  local_208 = CONCAT44(fVar93,fVar96);
  local_1fc = 0;
  local_1f8 = CONCAT44(fVar93,fVar96);
  local_1ec = 0;
  local_320 = (ulonglong)uVar70;
  local_1f0 = local_200;
  FUN_1804828e0(param_1,&local_20c,uVar78,uVar70,4 - (int)local_338,uVar48,uVar62 + 8,
                (int)local_338 + 6);
  local_20c = 0;
  local_200 = param_4[2];
  uVar1 = *(undefined8 *)param_4;
  local_1fc = 0;
  local_1f8 = *(undefined8 *)param_4;
  local_1f0 = param_4[2];
  local_1ec = 0;
  uVar47 = 10 - uVar40;
  uVar9 = uVar62 + 0xb + uVar41;
  local_378 = (ulonglong)uVar9;
  local_208._0_4_ = (float)uVar1;
  local_208._0_4_ = DAT_1804fb6e8 * (float)local_208;
  local_208._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
  local_208._4_4_ = DAT_1804fb6e8 * local_208._4_4_;
  fVar93 = DAT_1804fb6e8 * local_200;
  iVar49 = *(int *)((longlong)param_1 + 4);
  iVar25 = *(int *)(param_1 + 1);
  iVar10 = *(int *)((longlong)param_1 + 0xc);
  uVar18 = uVar60 + 10;
  uVar39 = uVar39 & 1;
  local_2a8 = (ulonglong)uVar39;
  local_390 = (ulonglong)(uVar39 + 8);
  uVar7 = (((iVar25 * 10 - uVar21) + 8) * iVar49 - uVar39) + 5;
  uVar17 = (((iVar25 * 9 - uVar21) + 8) * iVar49 - uVar39) + 5;
  iVar19 = iVar25 * 8 - uVar21;
  uVar20 = (iVar19 + 8) * iVar49 - uVar39;
  local_340 = (ulonglong)uVar20;
  uVar79 = uVar20 + 5;
  uVar42 = uVar47;
  do {
    uVar6 = (undefined1)(int)(float)local_208;
    uVar38 = (undefined1)(int)local_208._4_4_;
    uVar54 = (undefined1)(int)fVar93;
    uVar76 = uVar17;
    uVar24 = uVar7;
    uVar77 = uVar41;
    uVar66 = uVar79;
    local_278 = param_4;
    if ((int)uVar42 < iVar49) {
      do {
        if ((int)uVar77 < iVar25) {
          if (8 < iVar10) {
            lVar63 = (ulonglong)uVar66 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar66) goto LAB_18040ce0b;
            bVar16 = (byte)uVar66 & 0x3f;
            _Dst[uVar66 >> 6] =
                 _Dst[uVar66 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (9 < iVar10) {
            lVar63 = (ulonglong)uVar76 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar76) goto LAB_18040ce0b;
            bVar16 = (byte)uVar76 & 0x3f;
            _Dst[uVar76 >> 6] =
                 _Dst[uVar76 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar60 != 0 && 10 < iVar10) {
            lVar63 = (ulonglong)uVar24 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar24) goto LAB_18040ce0b;
            bVar16 = (byte)uVar24 & 0x3f;
            _Dst[uVar24 >> 6] =
                 _Dst[uVar24 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
        uVar77 = uVar77 + 1;
        uVar76 = uVar76 + iVar49;
        uVar24 = uVar24 + iVar49;
        uVar66 = uVar66 + iVar49;
      } while (uVar77 < uVar9);
    }
    uVar7 = uVar7 + 1;
    uVar17 = uVar17 + 1;
    uVar79 = uVar79 + 1;
    bVar86 = uVar42 != uVar39 + 8;
    uVar42 = uVar42 + 1;
  } while (bVar86);
  local_328 = uVar62 + 10;
  local_2d8 = (ulonglong)(uVar59 + 6);
  local_270 = (float)(9 - uVar40);
  fVar96 = (float)(uVar59 + (int)local_270 + 6);
  local_390 = (ulonglong)(uint)fVar96;
  uVar40 = (((iVar25 * 10 - uVar21) + 8) * iVar49 - uVar39) + 4;
  uVar7 = (((iVar25 * 9 - uVar21) + 8) * iVar49 - uVar39) + 4;
  uVar20 = uVar20 + 4;
  fVar93 = local_270;
  do {
    local_340 = (ulonglong)uVar20;
    uVar43 = local_340;
    uVar17 = local_328;
    uVar42 = uVar7;
    uVar9 = uVar40;
    uVar79 = uVar41;
    if ((int)fVar93 < iVar49) {
      do {
        if ((int)uVar79 < iVar25) {
          if (8 < iVar10) {
            lVar63 = uVar43 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < (uint)uVar43) goto LAB_18040ce0b;
            bVar16 = (byte)uVar43 & 0x3f;
            _Dst[uVar43 >> 6] =
                 _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (9 < iVar10) {
            lVar63 = (ulonglong)uVar42 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar42) goto LAB_18040ce0b;
            bVar16 = (byte)uVar42 & 0x3f;
            _Dst[uVar42 >> 6] =
                 _Dst[uVar42 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar60 != 0 && 10 < iVar10) {
            lVar63 = (ulonglong)uVar9 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar9) goto LAB_18040ce0b;
            bVar16 = (byte)uVar9 & 0x3f;
            _Dst[uVar9 >> 6] =
                 _Dst[uVar9 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
        uVar17 = uVar17 - 1;
        uVar43 = (ulonglong)((uint)uVar43 + iVar49);
        uVar42 = uVar42 + iVar49;
        uVar9 = uVar9 + iVar49;
        uVar79 = uVar79 + 1;
      } while (uVar17 != 0);
    }
    fVar93 = (float)((int)fVar93 + 1);
    uVar40 = uVar40 + 1;
    uVar7 = uVar7 + 1;
    uVar20 = uVar20 + 1;
  } while (fVar93 != fVar96);
  local_340 = (ulonglong)(uVar48 + uVar74);
  uVar40 = (((iVar25 * 10 - uVar21) + 10) * iVar49 - uVar39) + 3;
  uVar21 = (((iVar25 * 9 - uVar21) + 10) * iVar49 - uVar39) + 3;
  uVar7 = ((iVar19 + 10) * iVar49 - uVar39) + 3;
  uVar43 = uVar78;
  do {
    uVar39 = uVar21;
    uVar41 = uVar40;
    uVar42 = uVar70;
    iVar19 = uVar62 + 7;
    uVar17 = uVar7;
    if ((int)uVar43 < iVar49) {
      do {
        if ((int)uVar42 < iVar25) {
          if (8 < iVar10) {
            lVar63 = (ulonglong)uVar17 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar17) goto LAB_18040ce0b;
            bVar16 = (byte)uVar17 & 0x3f;
            _Dst[uVar17 >> 6] =
                 _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (9 < iVar10) {
            lVar63 = (ulonglong)uVar39 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar39) goto LAB_18040ce0b;
            bVar16 = (byte)uVar39 & 0x3f;
            _Dst[uVar39 >> 6] =
                 _Dst[uVar39 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar60 != 0 && 10 < iVar10) {
            lVar63 = (ulonglong)uVar41 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar41) goto LAB_18040ce0b;
            bVar16 = (byte)uVar41 & 0x3f;
            _Dst[uVar41 >> 6] =
                 _Dst[uVar41 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
        iVar19 = iVar19 + -1;
        uVar39 = uVar39 + iVar49;
        uVar41 = uVar41 + iVar49;
        uVar42 = uVar42 + 1;
        uVar17 = uVar17 + iVar49;
      } while (iVar19 != 0);
    }
    uVar17 = (int)uVar43 + 1;
    uVar43 = (ulonglong)uVar17;
    uVar40 = uVar40 + 1;
    uVar21 = uVar21 + 1;
    uVar7 = uVar7 + 1;
    local_208 = uVar1;
  } while (uVar17 != uVar48 + uVar74);
LAB_18040ce10:
  FUN_1804825a0(param_1,&local_20c,uVar78,9 - (int)local_330,7,(int)local_2e8,5,4);
  iVar25 = (int)local_2b0;
  FUN_1804825a0(param_1,&local_20c,uVar45,0xb - (int)local_330,7,iVar25,4,3);
  FUN_1804825a0(param_1,&local_20c,uVar45,local_320,6,iVar25,5,5);
  FUN_1804828e0(param_1,&local_20c,uVar78,local_380 & 0xffffffff,4,(int)local_2e8,6,
                (undefined4)local_2f0);
  FUN_1804828e0(param_1,&local_20c,local_270,local_380 & 0xffffffff,(undefined4)local_2f0,
                (uint)local_2d8,local_328,4);
  iVar49 = (int)local_338;
  uVar1 = local_208;
  if (iVar49 != 0) {
    uVar40 = ((uint)(local_2f8 >> 0x10) ^ (uint)local_2f8 ^ 0x3d) * 9;
    uVar40 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
    local_380 = (ulonglong)((uVar40 >> 0xf ^ uVar40) * 2) & 0xffffffff00000006;
    uVar7 = 8 - iVar49;
    uVar15 = (ulonglong)uVar7;
    iVar23 = (int)local_378;
    uVar21 = iVar23 - 4;
    local_320 = (ulonglong)uVar21;
    uVar40 = *(uint *)((longlong)param_1 + 4);
    iVar10 = *(int *)(param_1 + 1);
    iVar19 = *(int *)((longlong)param_1 + 0xc);
    lVar63 = (longlong)iVar19;
    local_328 = iVar23 - 3;
    iVar22 = uVar7 * iVar10;
    uVar39 = ((iVar23 + iVar22 + -4) * uVar40 - (int)local_2a8) + 3;
    iVar80 = iVar10 * uVar40;
    uVar17 = ((iVar23 + iVar22 + -3) * uVar40 - (int)local_2a8) + 3;
    uVar60 = ((iVar23 + iVar22 + -2) * uVar40 - (int)local_2a8) + 3;
    uVar41 = ((iVar23 + iVar22 + -1) * uVar40 - (int)local_2a8) + 3;
    uVar43 = uVar78;
    do {
      if ((int)uVar43 < (int)uVar40) {
        uVar72 = uVar15;
        uVar62 = uVar39;
        if (-1 < (int)uVar21 && (int)uVar21 < iVar10) {
          do {
            if ((longlong)uVar72 < lVar63) {
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar62 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar62 * 3 + 0x12) = 0;
              if (0x1ffff < uVar62) goto LAB_18040ce0b;
              bVar16 = (byte)uVar62 & 0x3f;
              _Dst[uVar62 >> 6] =
                   _Dst[uVar62 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            uVar72 = uVar72 + 1;
            uVar62 = uVar62 + iVar80;
          } while ((int)uVar72 != 8);
        }
        if (-0x7ffffffe < iVar23) {
          uVar72 = uVar15;
          uVar62 = uVar17;
          if (-1 < (int)local_328 && (int)local_328 < iVar10) {
            do {
              if ((longlong)uVar72 < lVar63) {
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar62 * 3) = 0;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar62 * 3 + 0x12) = 0;
                if (0x1ffff < uVar62) goto LAB_18040ce0b;
                bVar16 = (byte)uVar62 & 0x3f;
                _Dst[uVar62 >> 6] =
                     _Dst[uVar62 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar72 = uVar72 + 1;
              uVar62 = uVar62 + iVar80;
            } while ((int)uVar72 != 8);
          }
          uVar72 = uVar15;
          uVar62 = uVar60;
          if (-1 < iVar23 + -2 && iVar23 + -2 < iVar10) {
            do {
              if ((longlong)uVar72 < lVar63) {
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar62 * 3) = 0;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar62 * 3 + 0x12) = 0;
                if (0x1ffff < uVar62) goto LAB_18040ce0b;
                bVar16 = (byte)uVar62 & 0x3f;
                _Dst[uVar62 >> 6] =
                     _Dst[uVar62 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar72 = uVar72 + 1;
              uVar62 = uVar62 + iVar80;
            } while ((int)uVar72 != 8);
          }
          uVar72 = uVar15;
          uVar62 = uVar41;
          if (-1 < iVar23 + -1 && iVar23 + -1 < iVar10) {
            do {
              if ((longlong)uVar72 < lVar63) {
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar62 * 3) = 0;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar62 * 3 + 0x12) = 0;
                if (0x1ffff < uVar62) goto LAB_18040ce0b;
                bVar16 = (byte)uVar62 & 0x3f;
                _Dst[uVar62 >> 6] =
                     _Dst[uVar62 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar72 = uVar72 + 1;
              uVar62 = uVar62 + iVar80;
            } while ((int)uVar72 != 8);
          }
        }
      }
      uVar62 = (int)uVar43 + 1;
      uVar43 = (ulonglong)uVar62;
      uVar39 = uVar39 + 1;
      uVar17 = uVar17 + 1;
      uVar60 = uVar60 + 1;
      uVar41 = uVar41 + 1;
    } while (uVar62 != (uint)local_340);
    iVar22 = iVar23 + -5;
    if ((((int)local_270 < (int)uVar40) && (-1 < iVar22)) && (iVar22 < iVar10)) {
      uVar17 = ((iVar10 * uVar7 + iVar23 + -5) * uVar40 - (int)local_2a8) + 4;
      uVar43 = uVar15;
      do {
        if ((longlong)uVar43 < lVar63) {
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 1;
          if (0x1ffff < uVar17) goto LAB_18040ce0b;
          bVar16 = (byte)uVar17 & 0x3f;
          _Dst[uVar17 >> 6] =
               _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar43 = uVar43 + 1;
        uVar17 = uVar17 + iVar80;
      } while ((int)uVar43 != 8);
    }
    if ((((int)(10 - (uint)local_298) < (int)uVar40) && (-1 < iVar22)) && (iVar22 < iVar10)) {
      uVar17 = ((iVar10 * uVar7 + iVar23 + -5) * uVar40 - (int)local_2a8) + 5;
      uVar43 = uVar15;
      do {
        if ((longlong)uVar43 < lVar63) {
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 1;
          if (0x1ffff < uVar17) goto LAB_18040ce0b;
          bVar16 = (byte)uVar17 & 0x3f;
          _Dst[uVar17 >> 6] =
               _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar43 = uVar43 + 1;
        uVar17 = uVar17 + iVar80;
      } while ((int)uVar43 != 8);
    }
    if ((((int)(0xb - (uint)local_298) < (int)uVar40) && (-1 < iVar22)) && (iVar22 < iVar10)) {
      uVar17 = ((iVar10 * uVar7 + iVar23 + -5) * uVar40 - (int)local_2a8) + 6;
      uVar43 = uVar15;
      do {
        if ((longlong)uVar43 < lVar63) {
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 1;
          if (0x1ffff < uVar17) goto LAB_18040ce0b;
          bVar16 = (byte)uVar17 & 0x3f;
          _Dst[uVar17 >> 6] =
               _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar43 = uVar43 + 1;
        uVar17 = uVar17 + iVar80;
      } while ((int)uVar43 != 8);
    }
    if ((((int)(0xc - (uint)local_298) < (int)uVar40) && (-1 < iVar22)) && (iVar22 < iVar10)) {
      uVar17 = ((iVar10 * uVar7 + iVar23 + -5) * uVar40 - (int)local_2a8) + 7;
      uVar43 = uVar15;
      do {
        if ((longlong)uVar43 < lVar63) {
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 1;
          if (0x1ffff < uVar17) goto LAB_18040ce0b;
          bVar16 = (byte)uVar17 & 0x3f;
          _Dst[uVar17 >> 6] =
               _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar43 = uVar43 + 1;
        uVar17 = uVar17 + iVar80;
      } while ((int)uVar43 != 8);
    }
    if ((((int)(0xd - (uint)local_298) < (int)uVar40) && (-1 < iVar22)) && (iVar22 < iVar10)) {
      uVar17 = ((iVar10 * uVar7 + iVar23 + -5) * uVar40 - (int)local_2a8) + 8;
      uVar43 = uVar15;
      do {
        if ((longlong)uVar43 < lVar63) {
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 1;
          if (0x1ffff < uVar17) goto LAB_18040ce0b;
          bVar16 = (byte)uVar17 & 0x3f;
          _Dst[uVar17 >> 6] =
               _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar43 = uVar43 + 1;
        uVar17 = uVar17 + iVar80;
      } while ((int)uVar43 != 8);
    }
    if ((((int)(0xe - (uint)local_298) < (int)uVar40) && (-1 < iVar22)) && (iVar22 < iVar10)) {
      uVar17 = ((iVar10 * uVar7 + iVar23 + -5) * uVar40 - (int)local_2a8) + 9;
      uVar43 = uVar15;
      do {
        if ((longlong)uVar43 < lVar63) {
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 1;
          if (0x1ffff < uVar17) goto LAB_18040ce0b;
          bVar16 = (byte)uVar17 & 0x3f;
          _Dst[uVar17 >> 6] =
               _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar43 = uVar43 + 1;
        uVar17 = uVar17 + iVar80;
      } while ((int)uVar43 != 8);
    }
    uVar17 = (uint)local_298 ^ 0xf;
    if (uVar17 != (uint)local_390) {
      if ((((int)uVar17 < (int)uVar40) && (-1 < iVar22)) && (iVar22 < iVar10)) {
        uVar17 = uVar17 + (iVar10 * uVar7 + iVar23 + -5) * uVar40;
        uVar43 = uVar15;
        do {
          if ((longlong)uVar43 < lVar63) {
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 1;
            if (0x1ffff < uVar17) goto LAB_18040ce0b;
            bVar16 = (byte)uVar17 & 0x3f;
            _Dst[uVar17 >> 6] =
                 _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar43 = uVar43 + 1;
          uVar17 = uVar17 + iVar80;
        } while ((int)uVar43 != 8);
      }
      if ((((int)(0x10 - (uint)local_298) < (int)uVar40) && (-1 < iVar22)) && (iVar22 < iVar10)) {
        uVar17 = ((iVar10 * uVar7 + iVar23 + -5) * uVar40 - (int)local_2a8) + 0xb;
        do {
          if ((longlong)uVar15 < lVar63) {
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 1;
            if (0x1ffff < uVar17) goto LAB_18040ce0b;
            bVar16 = (byte)uVar17 & 0x3f;
            _Dst[uVar17 >> 6] =
                 _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar15 = uVar15 + 1;
          uVar17 = uVar17 + iVar80;
        } while ((int)uVar15 != 8);
      }
    }
    if ((int)local_380 != 0) {
      uVar17 = ((uint)(iVar25 - (int)local_380) >> 1) + uVar8;
      uVar39 = (int)local_380 + uVar17;
      uVar41 = (iVar23 + iVar10 * 7 + -3) * uVar40 + uVar17;
      do {
        if ((int)uVar17 < (int)uVar40 && ((int)local_328 < iVar10 && -1 < (int)local_328)) {
          lVar50 = 7;
          uVar60 = uVar41;
          do {
            if (lVar50 < lVar63) {
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar60 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar60 * 3 + 0x12) = 0x7f;
              if (0x1ffff < uVar60) goto LAB_18040ce0b;
              bVar16 = (byte)uVar60 & 0x3f;
              _Dst[uVar60 >> 6] =
                   _Dst[uVar60 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            uVar60 = uVar60 + iVar80;
            lVar64 = lVar50 - local_338;
            lVar50 = lVar50 + 1;
          } while (lVar64 != 6);
        }
        uVar17 = uVar17 + 1;
        uVar41 = uVar41 + 1;
      } while (uVar17 < uVar39);
    }
    if ((((byte)local_350 < 0xfe) || (iVar49 == 1)) || ((int)uVar40 < 6)) goto LAB_18040de45;
    iVar49 = iVar10 * uVar7;
    iVar22 = (iVar23 + iVar49 + -4) * uVar40;
    if ((((int)uVar21 < 0) || (iVar10 <= (int)uVar21)) || (iVar19 <= (int)uVar7)) {
LAB_18040d7b9:
      if (-0x7ffffffe < iVar23) {
        uVar17 = iVar22 + 5U + uVar40;
        if (((-1 < (int)local_328) && ((int)local_328 < iVar10)) && ((int)uVar7 < iVar19)) {
          uVar39 = (iVar49 + local_328) * uVar40 + 5;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0x557d;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0x55;
          if (0x1ffff < uVar17) goto LAB_18040ce0b;
          bVar16 = (byte)uVar39 & 0x3f;
          _Dst[uVar39 >> 6] =
               _Dst[uVar39 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar17 = uVar17 + uVar40;
        iVar80 = iVar23 + -2;
        if (((-1 < iVar80) && (iVar80 < iVar10)) && ((int)uVar7 < iVar19)) {
          uVar39 = (iVar80 + iVar49) * uVar40 + 5;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0x557d;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0x55;
          if (0x1ffff < uVar17) goto LAB_18040ce0b;
          bVar16 = (byte)uVar39 & 0x3f;
          _Dst[uVar39 >> 6] =
               _Dst[uVar39 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        iVar80 = iVar23 + -1;
        if (((-1 < iVar80) && (iVar80 < iVar10)) && ((int)uVar7 < iVar19)) {
          uVar39 = (iVar80 + iVar49) * uVar40 + 5;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0x557d;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0x55;
          if (0x1ffff < uVar17 + uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar39 & 0x3f;
          _Dst[uVar39 >> 6] =
               _Dst[uVar39 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
      }
      if (uVar40 != 6) {
        if (((-1 < (int)uVar21) && ((int)uVar21 < iVar10)) && ((int)uVar7 < iVar19)) {
          uVar17 = (iVar49 + uVar21) * uVar40 + 6;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x557d;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 0x55;
          if (0x1ffff < iVar22 + 6U) goto LAB_18040ce0b;
          bVar16 = (byte)uVar17 & 0x3f;
          _Dst[uVar17 >> 6] =
               _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (-0x7ffffffe < iVar23) {
          uVar17 = iVar22 + 6U + uVar40;
          if (((-1 < (int)local_328) && ((int)local_328 < iVar10)) && ((int)uVar7 < iVar19)) {
            uVar39 = (iVar49 + local_328) * uVar40 + 6;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0x557d;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0x55;
            if (0x1ffff < uVar17) goto LAB_18040ce0b;
            bVar16 = (byte)uVar39 & 0x3f;
            _Dst[uVar39 >> 6] =
                 _Dst[uVar39 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar17 = uVar17 + uVar40;
          iVar80 = iVar23 + -2;
          if (((-1 < iVar80) && (iVar80 < iVar10)) && ((int)uVar7 < iVar19)) {
            uVar39 = (iVar80 + iVar49) * uVar40 + 6;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0x557d;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0x55;
            if (0x1ffff < uVar17) goto LAB_18040ce0b;
            bVar16 = (byte)uVar39 & 0x3f;
            _Dst[uVar39 >> 6] =
                 _Dst[uVar39 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          iVar80 = iVar23 + -1;
          if (((-1 < iVar80) && (iVar80 < iVar10)) && ((int)uVar7 < iVar19)) {
            uVar39 = (iVar80 + iVar49) * uVar40 + 6;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0x557d;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0x55;
            if (0x1ffff < uVar17 + uVar40) goto LAB_18040ce0b;
            bVar16 = (byte)uVar39 & 0x3f;
            _Dst[uVar39 >> 6] =
                 _Dst[uVar39 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
        if (7 < (int)uVar40) {
          if (((-1 < (int)uVar21) && ((int)uVar21 < iVar10)) && ((int)uVar7 < iVar19)) {
            uVar17 = (iVar49 + uVar21) * uVar40 + 7;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x557d;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 0x55;
            if (0x1ffff < iVar22 + 7U) goto LAB_18040ce0b;
            bVar16 = (byte)uVar17 & 0x3f;
            _Dst[uVar17 >> 6] =
                 _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (-0x7ffffffe < iVar23) {
            uVar17 = iVar22 + 7U + uVar40;
            if (((-1 < (int)local_328) && ((int)local_328 < iVar10)) && ((int)uVar7 < iVar19)) {
              uVar39 = (iVar49 + local_328) * uVar40 + 7;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0x557d;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0x55;
              if (0x1ffff < uVar17) goto LAB_18040ce0b;
              bVar16 = (byte)uVar39 & 0x3f;
              _Dst[uVar39 >> 6] =
                   _Dst[uVar39 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            uVar17 = uVar17 + uVar40;
            iVar80 = iVar23 + -2;
            if (((-1 < iVar80) && (iVar80 < iVar10)) && ((int)uVar7 < iVar19)) {
              uVar39 = (iVar80 + iVar49) * uVar40 + 7;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0x557d;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0x55;
              if (0x1ffff < uVar17) goto LAB_18040ce0b;
              bVar16 = (byte)uVar39 & 0x3f;
              _Dst[uVar39 >> 6] =
                   _Dst[uVar39 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            iVar80 = iVar23 + -1;
            if (((-1 < iVar80) && (iVar80 < iVar10)) && ((int)uVar7 < iVar19)) {
              uVar39 = (iVar80 + iVar49) * uVar40 + 7;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0x557d;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 0x55;
              if (0x1ffff < uVar17 + uVar40) goto LAB_18040ce0b;
              bVar16 = (byte)uVar39 & 0x3f;
              _Dst[uVar39 >> 6] =
                   _Dst[uVar39 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
          }
          if (uVar40 != 8) {
            if (((-1 < (int)uVar21) && ((int)uVar21 < iVar10)) && ((int)uVar7 < iVar19)) {
              uVar21 = (uVar21 + iVar49) * uVar40 + 8;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar21 * 3) = 0x557d;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar21 * 3 + 0x12) = 0x55;
              if (0x1ffff < iVar22 + 8U) goto LAB_18040ce0b;
              bVar16 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (-0x7ffffffe < iVar23) {
              uVar21 = iVar22 + 8U + uVar40;
              if (((-1 < (int)local_328) && ((int)local_328 < iVar10)) && ((int)uVar7 < iVar19)) {
                uVar17 = (local_328 + iVar49) * uVar40 + 8;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x557d;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 0x55;
                if (0x1ffff < uVar21) goto LAB_18040ce0b;
                bVar16 = (byte)uVar17 & 0x3f;
                _Dst[uVar17 >> 6] =
                     _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar21 = uVar21 + uVar40;
              iVar22 = iVar23 + -2;
              if (((-1 < iVar22) && (iVar22 < iVar10)) && ((int)uVar7 < iVar19)) {
                uVar17 = (iVar22 + iVar49) * uVar40 + 8;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x557d;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 0x55;
                if (0x1ffff < uVar21) goto LAB_18040ce0b;
                bVar16 = (byte)uVar17 & 0x3f;
                _Dst[uVar17 >> 6] =
                     _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              iVar22 = iVar23 + -1;
              if (((-1 < iVar22) && (iVar22 < iVar10)) && ((int)uVar7 < iVar19)) {
                uVar17 = (iVar22 + iVar49) * uVar40 + 8;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x557d;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 0x55;
                if (0x1ffff < uVar21 + uVar40) goto LAB_18040ce0b;
                bVar16 = (byte)uVar17 & 0x3f;
                _Dst[uVar17 >> 6] =
                     _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
            }
          }
        }
        uVar21 = (iVar49 + iVar23) * uVar40;
        if ((iVar23 < iVar10) && ((int)uVar7 < iVar19)) {
          uVar43 = (ulonglong)uVar21 + 6;
          *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x557d;
          *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 0x55;
          if (uVar21 - 0x1fffa < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar43 & 0x3f;
          _Dst[uVar43 >> 6] =
               _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (((7 < uVar40) && (iVar23 < iVar10)) && ((int)uVar7 < iVar19)) {
          uVar43 = (ulonglong)uVar21 + 7;
          *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x557d;
          *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 0x55;
          if (uVar21 - 0x1fff9 < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar43 & 0x3f;
          _Dst[uVar43 >> 6] =
               _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
      }
      goto LAB_18040de45;
    }
    uVar17 = (uVar21 + iVar49) * uVar40 + 5;
    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0x557d;
    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 0x55;
    if (iVar22 + 5U < 0x20000) {
      bVar16 = (byte)uVar17 & 0x3f;
      _Dst[uVar17 >> 6] = _Dst[uVar17 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16)
      ;
      goto LAB_18040d7b9;
    }
    goto LAB_18040ce0b;
  }
LAB_18040de45:
  fVar96 = DAT_180502304;
  fVar93 = DAT_1804fb6e8;
  iVar49 = (int)local_2c0;
  iVar10 = iVar49 + 0xc;
  iVar19 = (int)local_1a8;
  if (param_5 == '\0') {
    local_1a0 = 4;
    if (param_6 != 4) {
      local_1a0 = (ulonglong)(param_6 == 5 ^ 3);
    }
    local_2d8 = (ulonglong)(0xc - (uint)local_298);
    local_340 = (ulonglong)local_20c;
    iVar23 = *(int *)((longlong)param_1 + 4);
    local_390 = (ulonglong)iVar23;
    fVar3 = (float)local_1f8 - (float)local_208;
    fVar97 = local_1f8._4_4_ - local_208._4_4_;
    fVar89 = local_1f0 - local_200;
    fVar90 = (float)(local_1fc - local_20c);
    local_328 = *(uint *)(param_1 + 1);
    fVar91 = (float)local_208 * DAT_1804fb6e8;
    fVar100 = local_208._4_4_ * DAT_1804fb6e8;
    fVar99 = local_200 * DAT_1804fb6e8;
    uVar43 = local_2c0 + 10;
    local_320 = (ulonglong)local_328;
    iVar80 = (int)uVar43;
    iVar12 = local_328 * iVar80;
    uVar15 = local_2c0 + 0xb;
    uVar42 = (uint)uVar15;
    iVar14 = uVar42 * local_328;
    local_1b8 = (ulonglong)(uint)((iVar14 + 6) * iVar23);
    local_350 = local_2c0 + 0xc;
    uVar41 = (uint)local_350;
    iVar11 = uVar41 * local_328;
    uVar72 = local_2c0 + 0xd;
    uVar79 = (uint)uVar72;
    iVar75 = uVar79 * local_328;
    uVar61 = local_2c0 + 0xe;
    uVar66 = (uint)uVar61;
    iVar81 = uVar66 * local_328;
    uVar36 = local_2c0 + 0xf;
    uVar70 = (uint)uVar36;
    iVar71 = uVar70 * local_328;
    local_190 = (ulonglong)(uint)((iVar71 + 6) * iVar23);
    uVar35 = local_2c0 + 0x10;
    uVar60 = (uint)uVar35;
    iVar22 = uVar60 * local_328;
    local_120 = (ulonglong)(uint)((iVar22 + 6) * iVar23);
    uVar37 = local_2c0 + 0x11;
    iVar53 = (int)uVar37;
    iVar13 = iVar53 * local_328;
    local_128 = (ulonglong)(uint)((iVar13 + 6) * iVar23);
    local_1e0 = (ulonglong)(uint)((iVar75 + 7) * iVar23);
    local_108 = (ulonglong)(uint)((iVar81 + 7) * iVar23);
    local_130 = (ulonglong)(uint)((iVar71 + 7) * iVar23);
    local_148 = (ulonglong)(uint)((iVar22 + 7) * iVar23);
    local_150 = (ulonglong)(uint)((iVar13 + 7) * iVar23);
    local_188 = (ulonglong)(uint)((iVar11 + 8) * iVar23);
    local_110 = (ulonglong)(uint)((iVar75 + 8) * iVar23);
    local_138 = (ulonglong)(uint)((iVar81 + 8) * iVar23);
    local_158 = (ulonglong)(uint)((iVar71 + 8) * iVar23);
    local_168 = (ulonglong)(uint)((iVar22 + 8) * iVar23);
    local_170 = (ulonglong)(uint)((iVar13 + 8) * iVar23);
    local_1e8 = (ulonglong)(uint)((iVar14 + 9) * iVar23);
    local_100 = (ulonglong)(uint)((iVar11 + 9) * iVar23);
    local_118 = (ulonglong)(uint)((iVar75 + 9) * iVar23);
    local_140 = (ulonglong)(uint)((iVar81 + 9) * iVar23);
    local_160 = (ulonglong)(uint)((iVar71 + 9) * iVar23);
    local_178 = (ulonglong)(uint)((iVar22 + 9) * iVar23);
    local_180 = (ulonglong)(uint)((iVar13 + 9) * iVar23);
    local_380 = (ulonglong)(uint)-local_20c;
    uVar17 = iVar49 * 0x26254a26;
    local_1c8 = (ulonglong)uVar17;
    local_1c0 = CONCAT44(local_1c0._4_4_,(int)local_2a8 * 0x165667b1);
    iVar13 = uVar17 + (int)local_2a8 * -0x165667b1;
    iVar22 = local_328 * uVar18;
    uVar9 = (iVar22 + 6) * iVar23;
    local_2f8 = (ulonglong)uVar9;
    iVar71 = local_328 * iVar23;
    uVar20 = (iVar22 + 7) * iVar23;
    local_1b0 = CONCAT44(local_1b0._4_4_,uVar20);
    uVar48 = (iVar22 + 8) * iVar23;
    local_198 = CONCAT44(local_198._4_4_,uVar48);
    uVar40 = iVar13 + 0xc5cc075a;
    uVar21 = iVar13 + 0xeda0f289;
    uVar7 = iVar13 + 0x1575ddb8;
    uVar62 = iVar13 + 0x3d4ac8e7;
    local_1d0 = (ulonglong)(uint)((iVar22 + 9) * iVar23);
    uVar39 = iVar49 + 10 + (int)local_1a0;
    uVar29 = (ulonglong)uVar39;
    local_378 = (ulonglong)local_1ec;
    iVar22 = *(int *)((longlong)param_1 + 0xc);
    lVar63 = (longlong)iVar22;
    local_f8 = (ulonglong)(uint)local_270;
    local_3a0 = local_f8;
    do {
      local_2e8 = (ulonglong)uVar21;
      local_2f0 = (ulonglong)uVar7;
      local_338 = (ulonglong)uVar62;
      local_330 = (ulonglong)uVar40;
      uVar6 = (undefined1)(int)fVar91;
      uVar38 = (undefined1)(int)fVar100;
      uVar54 = (undefined1)(int)fVar99;
      if (local_20c == local_1fc) {
        if (local_1ec == 1) {
          if ((6 < (int)local_328) &&
             (uVar30 = uVar43, uVar76 = uVar9, uVar24 = uVar40,
             (longlong)local_3a0 < (longlong)local_390)) {
            do {
              if ((longlong)uVar30 < lVar63) {
                uVar77 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                fVar95 = (float)((uVar77 >> 0x10 ^ uVar77) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar87 = fVar95 * local_200 * DAT_1804fb6e8;
                fVar94 = fVar95 * local_208._4_4_ * DAT_1804fb6e8;
                uVar31 = uVar76 + local_3a0;
                lVar50 = uVar31 * 3;
                *(char *)((longlong)_Dst_00 + lVar50) =
                     (char)(int)(fVar95 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + lVar50 + 0x11) = (char)(int)fVar94;
                *(char *)((longlong)param_1 + lVar50 + 0x12) = (char)(int)fVar87;
                if (0x1ffff < uVar31) goto LAB_18040ce0b;
                bVar16 = (byte)uVar31 & 0x3f;
                _Dst[uVar31 >> 6] =
                     _Dst[uVar31 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar30 = uVar30 + 1;
              uVar76 = uVar76 + iVar71;
              uVar24 = uVar24 + 0x26254a26;
            } while (uVar30 < uVar29);
            uVar30 = uVar43;
            uVar31 = local_2e8;
            uVar76 = uVar20;
            if (7 < (int)local_328) {
              do {
                if ((longlong)uVar30 < lVar63) {
                  uVar24 = ((uint)(uVar31 >> 0xd) ^ (uint)uVar31) * 0x4bf19f61;
                  fVar95 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar87 = fVar95 * local_200 * DAT_1804fb6e8;
                  fVar94 = fVar95 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar32 = uVar76 + local_3a0;
                  lVar50 = uVar32 * 3;
                  *(char *)((longlong)_Dst_00 + lVar50) =
                       (char)(int)(fVar95 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar50 + 0x11) = (char)(int)fVar94;
                  *(char *)((longlong)param_1 + lVar50 + 0x12) = (char)(int)fVar87;
                  if (0x1ffff < uVar32) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar32 & 0x3f;
                  _Dst[uVar32 >> 6] =
                       _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                uVar30 = uVar30 + 1;
                uVar31 = (ulonglong)((uint)uVar31 + 0x26254a26);
                uVar76 = uVar76 + iVar71;
              } while (uVar30 < uVar29);
              uVar30 = uVar43;
              uVar31 = local_2f0;
              uVar76 = uVar48;
              if (8 < (int)local_328) {
                do {
                  if ((longlong)uVar30 < lVar63) {
                    uVar24 = ((uint)(uVar31 >> 0xd) ^ (uint)uVar31) * 0x4bf19f61;
                    fVar95 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + fVar96;
                    fVar87 = fVar95 * local_200 * DAT_1804fb6e8;
                    fVar94 = fVar95 * local_208._4_4_ * DAT_1804fb6e8;
                    uVar32 = uVar76 + local_3a0;
                    lVar50 = uVar32 * 3;
                    *(char *)((longlong)_Dst_00 + lVar50) =
                         (char)(int)(fVar95 * (float)local_208 * DAT_1804fb6e8);
                    *(char *)((longlong)param_1 + lVar50 + 0x11) = (char)(int)fVar94;
                    *(char *)((longlong)param_1 + lVar50 + 0x12) = (char)(int)fVar87;
                    if (0x1ffff < uVar32) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar32 & 0x3f;
                    _Dst[uVar32 >> 6] =
                         _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  uVar30 = uVar30 + 1;
                  uVar31 = (ulonglong)((uint)uVar31 + 0x26254a26);
                  uVar76 = uVar76 + iVar71;
                } while (uVar30 < uVar29);
                uVar30 = local_1d0;
                uVar31 = uVar43;
                uVar32 = local_338;
                if (9 < (int)local_328) {
                  do {
                    if ((longlong)uVar31 < lVar63) {
                      uVar76 = ((uint)(uVar32 >> 0xd) ^ (uint)uVar32) * 0x4bf19f61;
                      fVar95 = (float)((uVar76 >> 0x10 ^ uVar76) % 999) * DAT_1804fb6e0 *
                               DAT_1804fe518 + fVar96;
                      fVar87 = fVar95 * local_200 * DAT_1804fb6e8;
                      fVar94 = fVar95 * local_208._4_4_ * DAT_1804fb6e8;
                      uVar33 = uVar30 + local_3a0;
                      lVar50 = uVar33 * 3;
                      *(char *)((longlong)_Dst_00 + lVar50) =
                           (char)(int)(fVar95 * (float)local_208 * DAT_1804fb6e8);
                      *(char *)((longlong)param_1 + lVar50 + 0x11) = (char)(int)fVar94;
                      *(char *)((longlong)param_1 + lVar50 + 0x12) = (char)(int)fVar87;
                      if (0x1ffff < uVar33) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar33 & 0x3f;
                      _Dst[uVar33 >> 6] =
                           _Dst[uVar33 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    uVar31 = uVar31 + 1;
                    uVar30 = (ulonglong)(uint)((int)uVar30 + iVar71);
                    uVar32 = (ulonglong)((uint)uVar32 + 0x26254a26);
                  } while (uVar31 < uVar29);
                }
              }
            }
          }
        }
        else if ((6 < (int)local_328) && ((longlong)local_3a0 < (longlong)local_390)) {
          if ((longlong)uVar43 < lVar63) {
            uVar30 = local_3a0 + (uint)((iVar12 + 6) * iVar23);
            lVar50 = uVar30 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
            if (0x1ffff < uVar30) goto LAB_18040ce0b;
            bVar16 = (byte)uVar30 & 0x3f;
            _Dst[uVar30 >> 6] =
                 _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar42 < uVar39) {
            if ((longlong)uVar15 < lVar63) {
              uVar30 = local_3a0 + local_1b8;
              lVar50 = uVar30 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
              if (0x1ffff < uVar30) goto LAB_18040ce0b;
              bVar16 = (byte)uVar30 & 0x3f;
              _Dst[uVar30 >> 6] =
                   _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar41 < uVar39) {
              if ((longlong)local_350 < lVar63) {
                uVar30 = local_3a0 + (uint)((iVar11 + 6) * iVar23);
                lVar50 = uVar30 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                if (0x1ffff < uVar30) goto LAB_18040ce0b;
                bVar16 = (byte)uVar30 & 0x3f;
                _Dst[uVar30 >> 6] =
                     _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar79 < uVar39) {
                if ((longlong)uVar72 < lVar63) {
                  uVar30 = local_3a0 + (uint)((iVar75 + 6) * iVar23);
                  lVar50 = uVar30 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar66 < uVar39) {
                  if ((longlong)uVar61 < lVar63) {
                    uVar30 = local_3a0 + (uint)((iVar81 + 6) * iVar23);
                    lVar50 = uVar30 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                    if (0x1ffff < uVar30) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar30 & 0x3f;
                    _Dst[uVar30 >> 6] =
                         _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar70 < uVar39) {
                    if ((longlong)uVar36 < lVar63) {
                      uVar30 = local_3a0 + local_190;
                      lVar50 = uVar30 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                      if (0x1ffff < uVar30) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar30 & 0x3f;
                      _Dst[uVar30 >> 6] =
                           _Dst[uVar30 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if (uVar60 < uVar39) {
                      if ((longlong)uVar35 < lVar63) {
                        uVar30 = local_3a0 + local_120;
                        lVar50 = uVar30 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                        if (0x1ffff < uVar30) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar30 & 0x3f;
                        _Dst[uVar30 >> 6] =
                             _Dst[uVar30 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                      if (uVar37 < uVar29 && (longlong)uVar37 < lVar63) {
                        uVar30 = local_3a0 + local_128;
                        lVar50 = uVar30 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                        if (0x1ffff < uVar30) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar30 & 0x3f;
                        _Dst[uVar30 >> 6] =
                             _Dst[uVar30 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                    }
                  }
                }
              }
            }
          }
          if (7 < (int)local_328) {
            if ((longlong)uVar43 < lVar63) {
              uVar30 = local_3a0 + (uint)((iVar12 + 7) * iVar23);
              lVar50 = uVar30 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
              if (0x1ffff < uVar30) goto LAB_18040ce0b;
              bVar16 = (byte)uVar30 & 0x3f;
              _Dst[uVar30 >> 6] =
                   _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar42 < uVar39) {
              if ((longlong)uVar15 < lVar63) {
                uVar30 = local_3a0 + (uint)((iVar14 + 7) * iVar23);
                lVar50 = uVar30 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                if (0x1ffff < uVar30) goto LAB_18040ce0b;
                bVar16 = (byte)uVar30 & 0x3f;
                _Dst[uVar30 >> 6] =
                     _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar41 < uVar39) {
                if ((longlong)local_350 < lVar63) {
                  uVar30 = local_3a0 + (uint)((iVar11 + 7) * iVar23);
                  lVar50 = uVar30 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar79 < uVar39) {
                  if ((longlong)uVar72 < lVar63) {
                    uVar30 = local_3a0 + local_1e0;
                    lVar50 = uVar30 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                    if (0x1ffff < uVar30) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar30 & 0x3f;
                    _Dst[uVar30 >> 6] =
                         _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar66 < uVar39) {
                    if ((longlong)uVar61 < lVar63) {
                      uVar30 = local_3a0 + local_108;
                      lVar50 = uVar30 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                      if (0x1ffff < uVar30) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar30 & 0x3f;
                      _Dst[uVar30 >> 6] =
                           _Dst[uVar30 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if (uVar70 < uVar39) {
                      if ((longlong)uVar36 < lVar63) {
                        uVar30 = local_3a0 + local_130;
                        lVar50 = uVar30 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                        if (0x1ffff < uVar30) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar30 & 0x3f;
                        _Dst[uVar30 >> 6] =
                             _Dst[uVar30 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                      if (uVar60 < uVar39) {
                        if ((longlong)uVar35 < lVar63) {
                          uVar30 = local_3a0 + local_148;
                          lVar50 = uVar30 * 3;
                          *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                          if (0x1ffff < uVar30) goto LAB_18040ce0b;
                          bVar16 = (byte)uVar30 & 0x3f;
                          _Dst[uVar30 >> 6] =
                               _Dst[uVar30 >> 6] &
                               (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                        }
                        if (uVar37 < uVar29 && (longlong)uVar37 < lVar63) {
                          uVar30 = local_3a0 + local_150;
                          lVar50 = uVar30 * 3;
                          *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                          if (0x1ffff < uVar30) goto LAB_18040ce0b;
                          bVar16 = (byte)uVar30 & 0x3f;
                          _Dst[uVar30 >> 6] =
                               _Dst[uVar30 >> 6] &
                               (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                        }
                      }
                    }
                  }
                }
              }
            }
            if (8 < (int)local_328) {
              if ((longlong)uVar43 < lVar63) {
                uVar30 = local_3a0 + (uint)((iVar12 + 8) * iVar23);
                lVar50 = uVar30 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                if (0x1ffff < uVar30) goto LAB_18040ce0b;
                bVar16 = (byte)uVar30 & 0x3f;
                _Dst[uVar30 >> 6] =
                     _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar42 < uVar39) {
                if ((longlong)uVar15 < lVar63) {
                  uVar30 = local_3a0 + (uint)((iVar14 + 8) * iVar23);
                  lVar50 = uVar30 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar41 < uVar39) {
                  if ((longlong)local_350 < lVar63) {
                    uVar30 = local_3a0 + local_188;
                    lVar50 = uVar30 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                    if (0x1ffff < uVar30) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar30 & 0x3f;
                    _Dst[uVar30 >> 6] =
                         _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar79 < uVar39) {
                    if ((longlong)uVar72 < lVar63) {
                      uVar30 = local_3a0 + local_110;
                      lVar50 = uVar30 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                      if (0x1ffff < uVar30) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar30 & 0x3f;
                      _Dst[uVar30 >> 6] =
                           _Dst[uVar30 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if (uVar66 < uVar39) {
                      if ((longlong)uVar61 < lVar63) {
                        uVar30 = local_3a0 + local_138;
                        lVar50 = uVar30 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                        if (0x1ffff < uVar30) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar30 & 0x3f;
                        _Dst[uVar30 >> 6] =
                             _Dst[uVar30 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                      if (uVar70 < uVar39) {
                        if ((longlong)uVar36 < lVar63) {
                          uVar30 = local_3a0 + local_158;
                          lVar50 = uVar30 * 3;
                          *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                          if (0x1ffff < uVar30) goto LAB_18040ce0b;
                          bVar16 = (byte)uVar30 & 0x3f;
                          _Dst[uVar30 >> 6] =
                               _Dst[uVar30 >> 6] &
                               (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                        }
                        if (uVar60 < uVar39) {
                          if ((longlong)uVar35 < lVar63) {
                            uVar30 = local_3a0 + local_168;
                            lVar50 = uVar30 * 3;
                            *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                            if (0x1ffff < uVar30) goto LAB_18040ce0b;
                            bVar16 = (byte)uVar30 & 0x3f;
                            _Dst[uVar30 >> 6] =
                                 _Dst[uVar30 >> 6] &
                                 (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                          }
                          if (uVar37 < uVar29 && (longlong)uVar37 < lVar63) {
                            uVar30 = local_3a0 + local_170;
                            lVar50 = uVar30 * 3;
                            *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                            if (0x1ffff < uVar30) goto LAB_18040ce0b;
                            bVar16 = (byte)uVar30 & 0x3f;
                            _Dst[uVar30 >> 6] =
                                 _Dst[uVar30 >> 6] &
                                 (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                          }
                        }
                      }
                    }
                  }
                }
              }
              if (9 < (int)local_328) {
                if ((longlong)uVar43 < lVar63) {
                  uVar30 = local_3a0 + (uint)((iVar12 + 9) * iVar23);
                  lVar50 = uVar30 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar42 < uVar39) {
                  if ((longlong)uVar15 < lVar63) {
                    uVar30 = local_3a0 + local_1e8;
                    lVar50 = uVar30 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                    if (0x1ffff < uVar30) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar30 & 0x3f;
                    _Dst[uVar30 >> 6] =
                         _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar41 < uVar39) {
                    if ((longlong)local_350 < lVar63) {
                      uVar30 = local_3a0 + local_100;
                      lVar50 = uVar30 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                      if (0x1ffff < uVar30) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar30 & 0x3f;
                      _Dst[uVar30 >> 6] =
                           _Dst[uVar30 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if (uVar79 < uVar39) {
                      if ((longlong)uVar72 < lVar63) {
                        uVar30 = local_3a0 + local_118;
                        lVar50 = uVar30 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                        if (0x1ffff < uVar30) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar30 & 0x3f;
                        _Dst[uVar30 >> 6] =
                             _Dst[uVar30 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                      if (uVar66 < uVar39) {
                        if ((longlong)uVar61 < lVar63) {
                          uVar30 = local_3a0 + local_140;
                          lVar50 = uVar30 * 3;
                          *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                          if (0x1ffff < uVar30) goto LAB_18040ce0b;
                          bVar16 = (byte)uVar30 & 0x3f;
                          _Dst[uVar30 >> 6] =
                               _Dst[uVar30 >> 6] &
                               (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                        }
                        if (uVar70 < uVar39) {
                          if ((longlong)uVar36 < lVar63) {
                            uVar30 = local_3a0 + local_160;
                            lVar50 = uVar30 * 3;
                            *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                            if (0x1ffff < uVar30) goto LAB_18040ce0b;
                            bVar16 = (byte)uVar30 & 0x3f;
                            _Dst[uVar30 >> 6] =
                                 _Dst[uVar30 >> 6] &
                                 (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                          }
                          if (uVar60 < uVar39) {
                            if ((longlong)uVar35 < lVar63) {
                              uVar30 = local_3a0 + local_178;
                              lVar50 = uVar30 * 3;
                              *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                              *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                              *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                              if (0x1ffff < uVar30) goto LAB_18040ce0b;
                              bVar16 = (byte)uVar30 & 0x3f;
                              _Dst[uVar30 >> 6] =
                                   _Dst[uVar30 >> 6] &
                                   (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                            }
                            if (uVar37 < uVar29 && (longlong)uVar37 < lVar63) {
                              uVar30 = local_3a0 + local_180;
                              lVar50 = uVar30 * 3;
                              *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                              *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                              *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                              if (0x1ffff < uVar30) goto LAB_18040ce0b;
                              bVar16 = (byte)uVar30 & 0x3f;
                              _Dst[uVar30 >> 6] =
                                   _Dst[uVar30 >> 6] &
                                   (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        lVar50 = 6;
        uVar24 = uVar9;
        uVar76 = uVar40;
        do {
          uVar30 = uVar43;
          uVar77 = uVar24;
          uVar26 = uVar76;
          do {
            if ((longlong)local_340 < (longlong)uVar30) {
              if ((longlong)uVar30 < (longlong)local_1fc) {
                fVar94 = (float)(-local_20c + (int)uVar30) / fVar90;
                fVar95 = fVar3 * fVar94 + (float)local_208;
                fVar87 = fVar97 * fVar94 + local_208._4_4_;
                fVar94 = local_200 + fVar89 * fVar94;
                if (local_1ec == 1) {
                  uVar27 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                  fVar98 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar94 = fVar98 * fVar94;
                  fVar87 = fVar87 * fVar98;
                  fVar95 = fVar95 * fVar98;
                }
              }
              else {
                fVar94 = local_1f0;
                fVar87 = local_1f8._4_4_;
                fVar95 = (float)local_1f8;
                if (local_1ec == 1) {
                  uVar27 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                  fVar94 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar95 = (float)local_1f8 * fVar94;
                  fVar87 = local_1f8._4_4_ * fVar94;
                  fVar94 = local_1f0 * fVar94;
                }
              }
            }
            else {
              fVar94 = local_200;
              fVar87 = local_208._4_4_;
              fVar95 = (float)local_208;
              if (local_1ec == 1) {
                uVar27 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                fVar94 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar95 = fVar94 * (float)local_208;
                fVar87 = fVar94 * local_208._4_4_;
                fVar94 = fVar94 * local_200;
              }
            }
            if ((longlong)uVar30 < lVar63 &&
                (lVar50 < (int)local_328 && (longlong)local_3a0 < (longlong)local_390)) {
              uVar31 = uVar77 + local_3a0;
              lVar64 = uVar31 * 3;
              *(char *)((longlong)_Dst_00 + lVar64) = (char)(int)(fVar95 * fVar93);
              *(char *)((longlong)param_1 + lVar64 + 0x11) = (char)(int)(fVar87 * fVar93);
              *(char *)((longlong)param_1 + lVar64 + 0x12) = (char)(int)(fVar94 * fVar93);
              if (0x1ffff < uVar31) goto LAB_18040ce0b;
              bVar16 = (byte)uVar31 & 0x3f;
              _Dst[uVar31 >> 6] =
                   _Dst[uVar31 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            uVar30 = uVar30 + 1;
            uVar26 = uVar26 + 0x26254a26;
            uVar77 = uVar77 + iVar71;
          } while (uVar30 < uVar29);
          lVar50 = lVar50 + 1;
          uVar76 = uVar76 + 0x27d4eb2f;
          uVar24 = uVar24 + iVar23;
        } while (lVar50 != 10);
      }
      local_3a0 = local_3a0 + 1;
      uVar40 = uVar40 + 0x165667b1;
      uVar21 = uVar21 + 0x165667b1;
      uVar7 = uVar7 + 0x165667b1;
      uVar62 = uVar62 + 0x165667b1;
    } while (0xc - (uint)local_298 != (uint)local_3a0);
    iVar11 = (int)local_1a0 + iVar49;
    uVar40 = iVar11 + 10;
    iVar13 = (local_328 * uVar40 + 8) * iVar23;
    uVar30 = (ulonglong)(4 - (int)local_2a8);
    fVar100 = (float)(int)(uVar40 - local_20c) / fVar90;
    fVar93 = (float)local_208 + fVar3 * fVar100;
    local_380 = (ulonglong)(uint)fVar93;
    fVar91 = fVar97 * fVar100 + local_208._4_4_;
    local_338 = (ulonglong)(uint)fVar91;
    fVar100 = local_200 + fVar89 * fVar100;
    local_2e8 = (ulonglong)(uint)fVar100;
    iVar12 = (local_328 * uVar40 + 9) * iVar23;
    lVar64 = (longlong)iVar12;
    bVar85 = local_328 < 10;
    local_330 = (ulonglong)uVar40;
    bVar86 = iVar22 <= (int)uVar40;
    local_2f0 = (ulonglong)iVar13;
    local_2f8 = (ulonglong)CONCAT31((int3)(uVar9 >> 8),bVar86 || bVar85);
    local_2d8 = (lVar64 + uVar30) * 3;
    iVar11 = iVar11 * 0x26254a26;
    uVar21 = iVar11 + (int)local_2a8 * -0x165667b1 + 0x3d4ac8e7;
    lVar50 = (local_2f0 + uVar30) * 3;
    puVar84 = param_1;
    do {
      bVar2 = (longlong)uVar30 < (longlong)local_390;
      if (local_1fc == local_20c) {
        uVar7 = iVar13 + (int)uVar30;
        if (local_1ec == 1) {
          if (bVar2 && 8 < (int)local_328) {
            if ((int)uVar40 < iVar22) {
              uVar62 = (uVar21 + 0xd82b14d1 >> 0xd ^ uVar21 + 0xd82b14d1) * 0x4bf19f61;
              fVar99 = (float)((uVar62 >> 0x10 ^ uVar62) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar95 = fVar99 * local_200 * DAT_1804fb6e8;
              fVar87 = fVar99 * local_208._4_4_ * DAT_1804fb6e8;
              *(char *)((longlong)puVar84 + lVar50 + 0x10) =
                   (char)(int)(fVar99 * (float)local_208 * DAT_1804fb6e8);
              *(char *)((longlong)puVar84 + lVar50 + 0x11) = (char)(int)fVar87;
              *(char *)((longlong)puVar84 + lVar50 + 0x12) = (char)(int)fVar95;
              if (0x1ffff < uVar7) goto LAB_18040ce0b;
              bVar16 = (byte)(local_2f0 + uVar30) & 0x3f;
              _Dst[local_2f0 + uVar30 >> 6] =
                   _Dst[local_2f0 + uVar30 >> 6] &
                   (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (!bVar86 && !bVar85) {
              uVar7 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
              fVar99 = (float)((uVar7 >> 0x10 ^ uVar7) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar95 = fVar99 * local_200 * DAT_1804fb6e8;
              fVar87 = fVar99 * local_208._4_4_ * DAT_1804fb6e8;
              *(char *)((longlong)puVar84 + local_2d8 + 0x10) =
                   (char)(int)(fVar99 * (float)local_208 * DAT_1804fb6e8);
              *(char *)((longlong)puVar84 + local_2d8 + 0x11) = (char)(int)fVar87;
              *(char *)((longlong)puVar84 + local_2d8 + 0x12) = (char)(int)fVar95;
joined_r0x0001804102f3:
              if ((uint)(iVar12 + (int)uVar30) < 0x20000) goto LAB_18040ff74;
              goto LAB_18040ce0b;
            }
          }
        }
        else if (bVar2 && 8 < (int)local_328) {
          if ((int)uVar40 < iVar22) {
            *(undefined1 *)((longlong)puVar84 + lVar50 + 0x10) = uVar6;
            *(undefined1 *)((longlong)puVar84 + lVar50 + 0x11) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar50 + 0x12) = uVar54;
            if (0x1ffff < uVar7) goto LAB_18040ce0b;
            bVar16 = (byte)(local_2f0 + uVar30) & 0x3f;
            _Dst[local_2f0 + uVar30 >> 6] =
                 _Dst[local_2f0 + uVar30 >> 6] &
                 (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (!bVar86 && !bVar85) {
            *(undefined1 *)((longlong)puVar84 + local_2d8 + 0x10) = uVar6;
            *(undefined1 *)((longlong)puVar84 + local_2d8 + 0x11) = uVar38;
            *(undefined1 *)((longlong)puVar84 + local_2d8 + 0x12) = uVar54;
            goto joined_r0x0001804102f3;
          }
        }
      }
      else {
        if (local_20c < (int)uVar40) {
          if ((int)uVar40 < local_1fc) {
            fVar99 = fVar100;
            fVar87 = fVar91;
            fVar95 = fVar93;
            if (local_1ec == 1) {
              uVar7 = (uVar21 + 0xd82b14d1 >> 0xd ^ uVar21 + 0xd82b14d1) * 0x4bf19f61;
              fVar95 = (float)((uVar7 >> 0x10 ^ uVar7) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar99 = fVar95 * fVar100;
              fVar87 = fVar95 * fVar91;
              fVar95 = fVar95 * fVar93;
            }
          }
          else {
            fVar99 = local_1f0;
            fVar87 = local_1f8._4_4_;
            fVar95 = (float)local_1f8;
            if (local_1ec == 1) {
              uVar7 = (uVar21 + 0xd82b14d1 >> 0xd ^ uVar21 + 0xd82b14d1) * 0x4bf19f61;
              fVar99 = (float)((uVar7 >> 0x10 ^ uVar7) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar95 = (float)local_1f8 * fVar99;
              fVar87 = local_1f8._4_4_ * fVar99;
              fVar99 = local_1f0 * fVar99;
            }
          }
        }
        else {
          fVar99 = local_200;
          fVar87 = local_208._4_4_;
          fVar95 = (float)local_208;
          if (local_1ec == 1) {
            uVar7 = (uVar21 + 0xd82b14d1 >> 0xd ^ uVar21 + 0xd82b14d1) * 0x4bf19f61;
            fVar99 = (float)((uVar7 >> 0x10 ^ uVar7) % 999) * DAT_1804fb6e0 * DAT_1804fe518 + fVar96
            ;
            fVar95 = fVar99 * (float)local_208;
            fVar87 = fVar99 * local_208._4_4_;
            fVar99 = fVar99 * local_200;
          }
        }
        if ((8 < (int)local_328 && bVar2) && ((int)uVar40 < iVar22)) {
          fVar99 = fVar99 * DAT_1804fb6e8;
          fVar87 = fVar87 * DAT_1804fb6e8;
          uVar31 = local_2f0 + uVar30;
          *(char *)((longlong)puVar84 + lVar50 + 0x10) = (char)(int)(fVar95 * DAT_1804fb6e8);
          *(char *)((longlong)puVar84 + lVar50 + 0x11) = (char)(int)fVar87;
          *(char *)((longlong)puVar84 + lVar50 + 0x12) = (char)(int)fVar99;
          if (0x1ffff < uVar31) goto LAB_18040ce0b;
          bVar16 = (byte)uVar31 & 0x3f;
          _Dst[uVar31 >> 6] =
               _Dst[uVar31 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (local_20c < (int)uVar40) {
          if ((int)uVar40 < local_1fc) {
            fVar99 = fVar100;
            fVar87 = fVar91;
            fVar95 = fVar93;
            if (local_1ec == 1) {
              uVar7 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
              fVar95 = (float)((uVar7 >> 0x10 ^ uVar7) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar99 = fVar95 * fVar100;
              fVar87 = fVar95 * fVar91;
              fVar95 = fVar95 * fVar93;
            }
          }
          else {
            fVar99 = local_1f0;
            fVar87 = local_1f8._4_4_;
            fVar95 = (float)local_1f8;
            if (local_1ec == 1) {
              uVar7 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
              fVar99 = (float)((uVar7 >> 0x10 ^ uVar7) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar95 = (float)local_1f8 * fVar99;
              fVar87 = local_1f8._4_4_ * fVar99;
              fVar99 = local_1f0 * fVar99;
            }
          }
        }
        else {
          fVar99 = local_200;
          fVar87 = local_208._4_4_;
          fVar95 = (float)local_208;
          if (local_1ec == 1) {
            uVar7 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
            fVar99 = (float)((uVar7 >> 0x10 ^ uVar7) % 999) * DAT_1804fb6e0 * DAT_1804fe518 + fVar96
            ;
            fVar95 = fVar99 * (float)local_208;
            fVar87 = fVar99 * local_208._4_4_;
            fVar99 = fVar99 * local_200;
          }
        }
        if ((bVar2 && 9 < (int)local_328) && ((int)uVar40 < iVar22)) {
          fVar99 = fVar99 * DAT_1804fb6e8;
          fVar87 = fVar87 * DAT_1804fb6e8;
          *(char *)((longlong)puVar84 + local_2d8 + 0x10) = (char)(int)(fVar95 * DAT_1804fb6e8);
          *(char *)((longlong)puVar84 + local_2d8 + 0x11) = (char)(int)fVar87;
          *(char *)((longlong)puVar84 + local_2d8 + 0x12) = (char)(int)fVar99;
          if (0x1ffff < uVar30 + lVar64) goto LAB_18040ce0b;
LAB_18040ff74:
          bVar16 = (byte)(lVar64 + uVar30) & 0x3f;
          _Dst[lVar64 + uVar30 >> 6] =
               _Dst[lVar64 + uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
      }
      uVar30 = uVar30 + 1;
      puVar84 = (undefined8 *)((longlong)puVar84 + 3);
      uVar21 = uVar21 + 0x165667b1;
    } while (0xb - (uint)local_298 != uVar30);
    iVar22 = uVar8 + iVar25;
    local_3a0 = (ulonglong)((uVar8 + iVar25) - 5);
    uVar21 = (uVar8 - 2) + iVar25;
    local_2e8 = (ulonglong)uVar21;
    iVar71 = local_328 * iVar80;
    local_1b0 = (ulonglong)(uint)((iVar71 + 6) * iVar23);
    iVar75 = uVar42 * local_328;
    iVar13 = uVar41 * local_328;
    iVar14 = uVar79 * local_328;
    iVar12 = uVar66 * local_328;
    local_1e0 = (ulonglong)(uint)((iVar12 + 6) * iVar23);
    iVar81 = uVar70 * local_328;
    local_100 = (ulonglong)(uint)((iVar81 + 6) * iVar23);
    iVar82 = uVar60 * local_328;
    local_120 = (ulonglong)(uint)((iVar82 + 6) * iVar23);
    iVar25 = iVar53 * local_328;
    local_128 = (ulonglong)(uint)((iVar25 + 6) * iVar23);
    local_198 = (ulonglong)(uint)((iVar71 + 7) * iVar23);
    local_1e8 = (ulonglong)(uint)((iVar14 + 7) * iVar23);
    local_110 = (ulonglong)(uint)((iVar12 + 7) * iVar23);
    local_130 = (ulonglong)(uint)((iVar81 + 7) * iVar23);
    local_150 = (ulonglong)(uint)((iVar82 + 7) * iVar23);
    local_158 = (ulonglong)(uint)((iVar25 + 7) * iVar23);
    local_1d0 = (ulonglong)(uint)((iVar71 + 8) * iVar23);
    local_188 = (ulonglong)(uint)((iVar13 + 8) * iVar23);
    local_118 = (ulonglong)(uint)((iVar14 + 8) * iVar23);
    local_140 = (ulonglong)(uint)((iVar12 + 8) * iVar23);
    local_160 = (ulonglong)(uint)((iVar81 + 8) * iVar23);
    local_170 = (ulonglong)(uint)((iVar82 + 8) * iVar23);
    local_178 = (ulonglong)(uint)((iVar25 + 8) * iVar23);
    local_190 = (ulonglong)(uint)((iVar75 + 9) * iVar23);
    local_108 = (ulonglong)(uint)((iVar13 + 9) * iVar23);
    local_138 = (ulonglong)(uint)((iVar14 + 9) * iVar23);
    local_148 = (ulonglong)(uint)((iVar12 + 9) * iVar23);
    local_168 = (ulonglong)(uint)((iVar81 + 9) * iVar23);
    local_180 = (ulonglong)(uint)((iVar82 + 9) * iVar23);
    local_f0 = (ulonglong)(uint)((iVar25 + 9) * iVar23);
    local_380 = (ulonglong)(uint)-local_20c;
    uVar7 = (int)local_2a8 * 0x2caccf62;
    local_1c0 = (ulonglong)uVar7;
    iVar12 = uVar17 + uVar7;
    iVar81 = local_328 * uVar18;
    uVar17 = (iVar81 + 6) * iVar23;
    local_2b0 = (ulonglong)uVar17;
    iVar25 = local_328 * iVar23;
    uVar9 = (iVar81 + 7) * iVar23;
    local_1b8 = (ulonglong)uVar9;
    uVar20 = (iVar81 + 8) * iVar23;
    local_1a0 = (ulonglong)uVar20;
    uVar62 = uVar8 * 0x165667b1;
    local_1c8 = (ulonglong)uVar62;
    uVar76 = uVar62 + iVar12 + 0xdc226f0b;
    local_2d8 = (ulonglong)(uVar62 + 0x3f75a3a + iVar12);
    local_2f8 = (ulonglong)(uVar62 + 0x2bcc4569 + iVar12);
    uVar48 = iVar12 + uVar62 + 0x53a13098;
    do {
      local_338 = (ulonglong)uVar76;
      local_2f0 = (ulonglong)uVar48;
      if (local_1fc == local_20c) {
        if (local_1ec == 1) {
          if ((6 < (int)local_328) &&
             (uVar30 = uVar43, uVar24 = uVar17, uVar77 = uVar76,
             (longlong)local_3a0 < (longlong)local_390)) {
            do {
              if ((longlong)uVar30 < lVar63) {
                uVar26 = (uVar77 >> 0xd ^ uVar77) * 0x4bf19f61;
                fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                uVar31 = uVar24 + local_3a0;
                lVar50 = uVar31 * 3;
                *(char *)((longlong)_Dst_00 + lVar50) =
                     (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + lVar50 + 0x11) = (char)(int)fVar100;
                *(char *)((longlong)param_1 + lVar50 + 0x12) = (char)(int)fVar91;
                if (0x1ffff < uVar31) goto LAB_18040ce0b;
                bVar16 = (byte)uVar31 & 0x3f;
                _Dst[uVar31 >> 6] =
                     _Dst[uVar31 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar30 = uVar30 + 1;
              uVar24 = uVar24 + iVar25;
              uVar77 = uVar77 + 0x26254a26;
            } while (uVar30 < uVar29);
            uVar30 = uVar43;
            uVar24 = uVar9;
            uVar77 = (uint)local_2d8;
            if (7 < (int)local_328) {
              do {
                if ((longlong)uVar30 < lVar63) {
                  uVar26 = (uVar77 >> 0xd ^ uVar77) * 0x4bf19f61;
                  fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                  fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar31 = uVar24 + local_3a0;
                  lVar50 = uVar31 * 3;
                  *(char *)((longlong)_Dst_00 + lVar50) =
                       (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar50 + 0x11) = (char)(int)fVar100;
                  *(char *)((longlong)param_1 + lVar50 + 0x12) = (char)(int)fVar91;
                  if (0x1ffff < uVar31) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar31 & 0x3f;
                  _Dst[uVar31 >> 6] =
                       _Dst[uVar31 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                uVar30 = uVar30 + 1;
                uVar24 = uVar24 + iVar25;
                uVar77 = uVar77 + 0x26254a26;
              } while (uVar30 < uVar29);
              uVar30 = uVar43;
              uVar24 = uVar20;
              uVar77 = (uint)local_2f8;
              if (8 < (int)local_328) {
                do {
                  if ((longlong)uVar30 < lVar63) {
                    uVar26 = (uVar77 >> 0xd ^ uVar77) * 0x4bf19f61;
                    fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + fVar96;
                    fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                    fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                    uVar31 = uVar24 + local_3a0;
                    lVar50 = uVar31 * 3;
                    *(char *)((longlong)_Dst_00 + lVar50) =
                         (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                    *(char *)((longlong)param_1 + lVar50 + 0x11) = (char)(int)fVar100;
                    *(char *)((longlong)param_1 + lVar50 + 0x12) = (char)(int)fVar91;
                    if (0x1ffff < uVar31) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar31 & 0x3f;
                    _Dst[uVar31 >> 6] =
                         _Dst[uVar31 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  uVar30 = uVar30 + 1;
                  uVar24 = uVar24 + iVar25;
                  uVar77 = uVar77 + 0x26254a26;
                } while (uVar30 < uVar29);
                uVar30 = uVar43;
                uVar24 = uVar48;
                uVar77 = (iVar81 + 9) * iVar23;
                if (9 < (int)local_328) {
                  do {
                    if ((longlong)uVar30 < lVar63) {
                      uVar26 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                      fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 *
                               DAT_1804fe518 + fVar96;
                      fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                      fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                      uVar31 = uVar77 + local_3a0;
                      lVar50 = uVar31 * 3;
                      *(char *)((longlong)_Dst_00 + lVar50) =
                           (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                      *(char *)((longlong)param_1 + lVar50 + 0x11) = (char)(int)fVar100;
                      *(char *)((longlong)param_1 + lVar50 + 0x12) = (char)(int)fVar91;
                      if (0x1ffff < uVar31) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar31 & 0x3f;
                      _Dst[uVar31 >> 6] =
                           _Dst[uVar31 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    uVar30 = uVar30 + 1;
                    uVar24 = uVar24 + 0x26254a26;
                    uVar77 = uVar77 + iVar25;
                  } while (uVar30 < uVar29);
                }
              }
            }
          }
        }
        else if ((6 < (int)local_328) && ((longlong)local_3a0 < (longlong)local_390)) {
          if ((longlong)uVar43 < lVar63) {
            uVar30 = local_3a0 + local_1b0;
            lVar50 = uVar30 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
            if (0x1ffff < uVar30) goto LAB_18040ce0b;
            bVar16 = (byte)uVar30 & 0x3f;
            _Dst[uVar30 >> 6] =
                 _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar42 < uVar39) {
            if ((longlong)uVar15 < lVar63) {
              uVar30 = local_3a0 + (uint)((iVar75 + 6) * iVar23);
              lVar50 = uVar30 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
              if (0x1ffff < uVar30) goto LAB_18040ce0b;
              bVar16 = (byte)uVar30 & 0x3f;
              _Dst[uVar30 >> 6] =
                   _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar41 < uVar39) {
              if ((longlong)local_350 < lVar63) {
                uVar30 = local_3a0 + (uint)((iVar13 + 6) * iVar23);
                lVar50 = uVar30 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                if (0x1ffff < uVar30) goto LAB_18040ce0b;
                bVar16 = (byte)uVar30 & 0x3f;
                _Dst[uVar30 >> 6] =
                     _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar79 < uVar39) {
                if ((longlong)uVar72 < lVar63) {
                  uVar30 = local_3a0 + (uint)((iVar14 + 6) * iVar23);
                  lVar50 = uVar30 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar66 < uVar39) {
                  if ((longlong)uVar61 < lVar63) {
                    uVar30 = local_3a0 + local_1e0;
                    lVar50 = uVar30 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                    if (0x1ffff < uVar30) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar30 & 0x3f;
                    _Dst[uVar30 >> 6] =
                         _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar70 < uVar39) {
                    if ((longlong)uVar36 < lVar63) {
                      uVar30 = local_3a0 + local_100;
                      lVar50 = uVar30 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                      if (0x1ffff < uVar30) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar30 & 0x3f;
                      _Dst[uVar30 >> 6] =
                           _Dst[uVar30 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if (uVar60 < uVar39) {
                      if ((longlong)uVar35 < lVar63) {
                        uVar30 = local_3a0 + local_120;
                        lVar50 = uVar30 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                        if (0x1ffff < uVar30) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar30 & 0x3f;
                        _Dst[uVar30 >> 6] =
                             _Dst[uVar30 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                      if (uVar37 < uVar29 && (longlong)uVar37 < lVar63) {
                        uVar30 = local_3a0 + local_128;
                        lVar50 = uVar30 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                        if (0x1ffff < uVar30) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar30 & 0x3f;
                        _Dst[uVar30 >> 6] =
                             _Dst[uVar30 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                    }
                  }
                }
              }
            }
          }
          if (7 < (int)local_328) {
            if ((longlong)uVar43 < lVar63) {
              uVar30 = local_3a0 + local_198;
              lVar50 = uVar30 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
              if (0x1ffff < uVar30) goto LAB_18040ce0b;
              bVar16 = (byte)uVar30 & 0x3f;
              _Dst[uVar30 >> 6] =
                   _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar42 < uVar39) {
              if ((longlong)uVar15 < lVar63) {
                uVar30 = local_3a0 + (uint)((iVar75 + 7) * iVar23);
                lVar50 = uVar30 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                if (0x1ffff < uVar30) goto LAB_18040ce0b;
                bVar16 = (byte)uVar30 & 0x3f;
                _Dst[uVar30 >> 6] =
                     _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar41 < uVar39) {
                if ((longlong)local_350 < lVar63) {
                  uVar30 = local_3a0 + (uint)((iVar13 + 7) * iVar23);
                  lVar50 = uVar30 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar79 < uVar39) {
                  if ((longlong)uVar72 < lVar63) {
                    uVar30 = local_3a0 + local_1e8;
                    lVar50 = uVar30 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                    if (0x1ffff < uVar30) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar30 & 0x3f;
                    _Dst[uVar30 >> 6] =
                         _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar66 < uVar39) {
                    if ((longlong)uVar61 < lVar63) {
                      uVar30 = local_3a0 + local_110;
                      lVar50 = uVar30 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                      if (0x1ffff < uVar30) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar30 & 0x3f;
                      _Dst[uVar30 >> 6] =
                           _Dst[uVar30 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if (uVar70 < uVar39) {
                      if ((longlong)uVar36 < lVar63) {
                        uVar30 = local_3a0 + local_130;
                        lVar50 = uVar30 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                        if (0x1ffff < uVar30) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar30 & 0x3f;
                        _Dst[uVar30 >> 6] =
                             _Dst[uVar30 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                      if (uVar60 < uVar39) {
                        if ((longlong)uVar35 < lVar63) {
                          uVar30 = local_3a0 + local_150;
                          lVar50 = uVar30 * 3;
                          *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                          if (0x1ffff < uVar30) goto LAB_18040ce0b;
                          bVar16 = (byte)uVar30 & 0x3f;
                          _Dst[uVar30 >> 6] =
                               _Dst[uVar30 >> 6] &
                               (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                        }
                        if (uVar37 < uVar29 && (longlong)uVar37 < lVar63) {
                          uVar30 = local_3a0 + local_158;
                          lVar50 = uVar30 * 3;
                          *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                          if (0x1ffff < uVar30) goto LAB_18040ce0b;
                          bVar16 = (byte)uVar30 & 0x3f;
                          _Dst[uVar30 >> 6] =
                               _Dst[uVar30 >> 6] &
                               (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                        }
                      }
                    }
                  }
                }
              }
            }
            if (8 < (int)local_328) {
              if ((longlong)uVar43 < lVar63) {
                uVar30 = local_3a0 + local_1d0;
                lVar50 = uVar30 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                if (0x1ffff < uVar30) goto LAB_18040ce0b;
                bVar16 = (byte)uVar30 & 0x3f;
                _Dst[uVar30 >> 6] =
                     _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar42 < uVar39) {
                if ((longlong)uVar15 < lVar63) {
                  uVar30 = local_3a0 + (uint)((iVar75 + 8) * iVar23);
                  lVar50 = uVar30 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar41 < uVar39) {
                  if ((longlong)local_350 < lVar63) {
                    uVar30 = local_3a0 + local_188;
                    lVar50 = uVar30 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                    if (0x1ffff < uVar30) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar30 & 0x3f;
                    _Dst[uVar30 >> 6] =
                         _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar79 < uVar39) {
                    if ((longlong)uVar72 < lVar63) {
                      uVar30 = local_3a0 + local_118;
                      lVar50 = uVar30 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                      if (0x1ffff < uVar30) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar30 & 0x3f;
                      _Dst[uVar30 >> 6] =
                           _Dst[uVar30 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if (uVar66 < uVar39) {
                      if ((longlong)uVar61 < lVar63) {
                        uVar30 = local_3a0 + local_140;
                        lVar50 = uVar30 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                        if (0x1ffff < uVar30) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar30 & 0x3f;
                        _Dst[uVar30 >> 6] =
                             _Dst[uVar30 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                      if (uVar70 < uVar39) {
                        if ((longlong)uVar36 < lVar63) {
                          uVar30 = local_3a0 + local_160;
                          lVar50 = uVar30 * 3;
                          *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                          if (0x1ffff < uVar30) goto LAB_18040ce0b;
                          bVar16 = (byte)uVar30 & 0x3f;
                          _Dst[uVar30 >> 6] =
                               _Dst[uVar30 >> 6] &
                               (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                        }
                        if (uVar60 < uVar39) {
                          if ((longlong)uVar35 < lVar63) {
                            uVar30 = local_3a0 + local_170;
                            lVar50 = uVar30 * 3;
                            *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                            if (0x1ffff < uVar30) goto LAB_18040ce0b;
                            bVar16 = (byte)uVar30 & 0x3f;
                            _Dst[uVar30 >> 6] =
                                 _Dst[uVar30 >> 6] &
                                 (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                          }
                          if (uVar37 < uVar29 && (longlong)uVar37 < lVar63) {
                            uVar30 = local_3a0 + local_178;
                            lVar50 = uVar30 * 3;
                            *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                            if (0x1ffff < uVar30) goto LAB_18040ce0b;
                            bVar16 = (byte)uVar30 & 0x3f;
                            _Dst[uVar30 >> 6] =
                                 _Dst[uVar30 >> 6] &
                                 (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                          }
                        }
                      }
                    }
                  }
                }
              }
              if (9 < (int)local_328) {
                if ((longlong)uVar43 < lVar63) {
                  uVar30 = local_3a0 + (uint)((iVar71 + 9) * iVar23);
                  lVar50 = uVar30 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar42 < uVar39) {
                  if ((longlong)uVar15 < lVar63) {
                    uVar30 = local_3a0 + local_190;
                    lVar50 = uVar30 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                    if (0x1ffff < uVar30) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar30 & 0x3f;
                    _Dst[uVar30 >> 6] =
                         _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar41 < uVar39) {
                    if ((longlong)local_350 < lVar63) {
                      uVar30 = local_3a0 + local_108;
                      lVar50 = uVar30 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                      if (0x1ffff < uVar30) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar30 & 0x3f;
                      _Dst[uVar30 >> 6] =
                           _Dst[uVar30 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if (uVar79 < uVar39) {
                      if ((longlong)uVar72 < lVar63) {
                        uVar30 = local_3a0 + local_138;
                        lVar50 = uVar30 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                        if (0x1ffff < uVar30) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar30 & 0x3f;
                        _Dst[uVar30 >> 6] =
                             _Dst[uVar30 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                      if (uVar66 < uVar39) {
                        if ((longlong)uVar61 < lVar63) {
                          uVar30 = local_3a0 + local_148;
                          lVar50 = uVar30 * 3;
                          *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                          *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                          if (0x1ffff < uVar30) goto LAB_18040ce0b;
                          bVar16 = (byte)uVar30 & 0x3f;
                          _Dst[uVar30 >> 6] =
                               _Dst[uVar30 >> 6] &
                               (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                        }
                        if (uVar70 < uVar39) {
                          if ((longlong)uVar36 < lVar63) {
                            uVar30 = local_3a0 + local_168;
                            lVar50 = uVar30 * 3;
                            *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                            *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                            if (0x1ffff < uVar30) goto LAB_18040ce0b;
                            bVar16 = (byte)uVar30 & 0x3f;
                            _Dst[uVar30 >> 6] =
                                 _Dst[uVar30 >> 6] &
                                 (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                          }
                          if (uVar60 < uVar39) {
                            if ((longlong)uVar35 < lVar63) {
                              uVar30 = local_3a0 + local_180;
                              lVar50 = uVar30 * 3;
                              *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                              *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                              *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                              if (0x1ffff < uVar30) goto LAB_18040ce0b;
                              bVar16 = (byte)uVar30 & 0x3f;
                              _Dst[uVar30 >> 6] =
                                   _Dst[uVar30 >> 6] &
                                   (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                            }
                            if (uVar37 < uVar29 && (longlong)uVar37 < lVar63) {
                              uVar30 = local_3a0 + local_f0;
                              lVar50 = uVar30 * 3;
                              *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar6;
                              *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar38;
                              *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar54;
                              if (0x1ffff < uVar30) goto LAB_18040ce0b;
                              bVar16 = (byte)uVar30 & 0x3f;
                              _Dst[uVar30 >> 6] =
                                   _Dst[uVar30 >> 6] &
                                   (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        lVar50 = 6;
        uVar77 = uVar76;
        uVar24 = uVar17;
        do {
          uVar30 = uVar43;
          uVar26 = uVar77;
          uVar27 = uVar24;
          do {
            if ((longlong)local_340 < (longlong)uVar30) {
              if ((longlong)uVar30 < (longlong)local_1fc) {
                fVar100 = (float)(-local_20c + (int)uVar30) / fVar90;
                fVar93 = (float)local_208 + fVar3 * fVar100;
                fVar91 = fVar97 * fVar100 + local_208._4_4_;
                fVar100 = local_200 + fVar89 * fVar100;
                if (local_1ec == 1) {
                  uVar83 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                  fVar99 = (float)((uVar83 >> 0x10 ^ uVar83) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar100 = fVar99 * fVar100;
                  fVar91 = fVar91 * fVar99;
                  fVar93 = fVar93 * fVar99;
                }
              }
              else {
                fVar100 = local_1f0;
                fVar91 = local_1f8._4_4_;
                fVar93 = (float)local_1f8;
                if (local_1ec == 1) {
                  uVar83 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                  fVar100 = (float)((uVar83 >> 0x10 ^ uVar83) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + fVar96;
                  fVar93 = (float)local_1f8 * fVar100;
                  fVar91 = local_1f8._4_4_ * fVar100;
                  fVar100 = local_1f0 * fVar100;
                }
              }
            }
            else {
              fVar100 = local_200;
              fVar91 = local_208._4_4_;
              fVar93 = (float)local_208;
              if (local_1ec == 1) {
                uVar83 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                fVar100 = (float)((uVar83 >> 0x10 ^ uVar83) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          fVar96;
                fVar93 = fVar100 * (float)local_208;
                fVar91 = fVar100 * local_208._4_4_;
                fVar100 = fVar100 * local_200;
              }
            }
            if ((longlong)uVar30 < lVar63 &&
                (lVar50 < (int)local_328 && (longlong)local_3a0 < (longlong)local_390)) {
              fVar100 = fVar100 * DAT_1804fb6e8;
              fVar91 = fVar91 * DAT_1804fb6e8;
              uVar31 = uVar27 + local_3a0;
              lVar64 = uVar31 * 3;
              *(char *)((longlong)_Dst_00 + lVar64) = (char)(int)(fVar93 * DAT_1804fb6e8);
              *(char *)((longlong)param_1 + lVar64 + 0x11) = (char)(int)fVar91;
              *(char *)((longlong)param_1 + lVar64 + 0x12) = (char)(int)fVar100;
              if (0x1ffff < uVar31) goto LAB_18040ce0b;
              bVar16 = (byte)uVar31 & 0x3f;
              _Dst[uVar31 >> 6] =
                   _Dst[uVar31 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            uVar30 = uVar30 + 1;
            uVar26 = uVar26 + 0x26254a26;
            uVar27 = uVar27 + iVar25;
          } while (uVar30 < uVar29);
          lVar50 = lVar50 + 1;
          uVar77 = uVar77 + 0x27d4eb2f;
          uVar24 = uVar24 + iVar23;
        } while (lVar50 != 10);
      }
      local_3a0 = local_3a0 + 1;
      uVar76 = uVar76 + 0x165667b1;
      local_2d8 = (ulonglong)((uint)local_2d8 + 0x165667b1);
      local_2f8 = (ulonglong)((uint)local_2f8 + 0x165667b1);
      uVar48 = uVar48 + 0x165667b1;
    } while (local_3a0 < local_2e8);
    uVar20 = iVar22 - 4;
    local_338 = (ulonglong)uVar20;
    iVar25 = *(int *)((longlong)param_1 + 4);
    uVar31 = (ulonglong)iVar25;
    uVar17 = *(uint *)(param_1 + 1);
    uVar9 = *(uint *)((longlong)param_1 + 0xc);
    fVar99 = (float)local_208 * DAT_1804fb6e8;
    fVar3 = local_200 * DAT_1804fb6e8;
    local_380 = (ulonglong)(uint)(int)fVar99;
    local_328 = (uint)(local_208._4_4_ * DAT_1804fb6e8);
    local_320 = (ulonglong)(uint)(int)fVar3;
    local_378 = (ulonglong)uVar9;
    local_390 = (ulonglong)(int)uVar9;
    uVar32 = (ulonglong)((uVar17 * uVar40 + 8) * iVar25);
    fVar90 = (float)(int)(uVar40 - local_20c) / fVar90;
    fVar93 = (float)local_208 + fVar90 * ((float)local_1f8 - (float)local_208);
    fVar91 = local_208._4_4_ + (local_1f8._4_4_ - local_208._4_4_) * fVar90;
    fVar100 = local_200 + (local_1f0 - local_200) * fVar90;
    uVar48 = (uVar17 * uVar40 + 9) * iVar25;
    lVar63 = (uVar48 + local_338) * 3;
    uVar7 = uVar62 + 0x4222ad1a + uVar7 + iVar11;
    lVar50 = (uVar32 + local_338) * 3;
    uVar30 = local_338;
    puVar84 = param_1;
    do {
      uVar33 = uVar32 + uVar30;
      bVar86 = (longlong)uVar30 < (longlong)uVar31;
      bVar16 = (byte)uVar33;
      uVar62 = (uint)uVar33;
      if (local_1fc == local_20c) {
        if (local_1ec == 1) {
          if (bVar86 && 8 < (int)uVar17) {
            if ((int)uVar40 < (int)uVar9) {
              uVar76 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
              fVar97 = (float)((uVar76 >> 0x10 ^ uVar76) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar89 = fVar97 * local_200 * DAT_1804fb6e8;
              fVar90 = fVar97 * local_208._4_4_ * DAT_1804fb6e8;
              *(char *)((longlong)puVar84 + lVar50 + 0x10) =
                   (char)(int)(fVar97 * (float)local_208 * DAT_1804fb6e8);
              *(char *)((longlong)puVar84 + lVar50 + 0x11) = (char)(int)fVar90;
              *(char *)((longlong)puVar84 + lVar50 + 0x12) = (char)(int)fVar89;
              if (0x1ffff < uVar62) goto LAB_18040ce0b;
              _Dst[uVar33 >> 6] =
                   _Dst[uVar33 >> 6] &
                   (-2L << (bVar16 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar16 & 0x3f));
            }
            if ((int)uVar40 < (int)uVar9 && 9 < uVar17) {
              uVar62 = (uVar7 + 0x27d4eb2f >> 0xd ^ uVar7 + 0x27d4eb2f) * 0x4bf19f61;
              fVar97 = (float)((uVar62 >> 0x10 ^ uVar62) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              uVar6 = (undefined1)(int)(fVar97 * local_200 * DAT_1804fb6e8);
              uVar38 = (undefined1)(int)(fVar97 * local_208._4_4_ * DAT_1804fb6e8);
              fVar89 = fVar97 * (float)local_208 * DAT_1804fb6e8;
              goto LAB_18041bdd0;
            }
          }
        }
        else if (bVar86 && 8 < (int)uVar17) {
          uVar6 = (undefined1)(int)fVar99;
          uVar38 = (undefined1)(int)fVar3;
          if ((int)uVar40 < (int)uVar9) {
            *(undefined1 *)((longlong)puVar84 + lVar50 + 0x10) = uVar6;
            *(char *)((longlong)puVar84 + lVar50 + 0x11) = (char)local_328;
            *(undefined1 *)((longlong)puVar84 + lVar50 + 0x12) = uVar38;
            if (0x1ffff < uVar62) goto LAB_18040ce0b;
            _Dst[uVar33 >> 6] =
                 _Dst[uVar33 >> 6] &
                 (-2L << (bVar16 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar16 & 0x3f));
          }
          if ((int)uVar40 < (int)uVar9 && 9 < uVar17) {
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x10) = uVar6;
            *(char *)((longlong)puVar84 + lVar63 + 0x11) = (char)local_328;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x12) = uVar38;
            if ((int)uVar30 + uVar48 < 0x20000) goto LAB_18041bdef;
            goto LAB_18040ce0b;
          }
        }
      }
      else {
        if (local_20c < (int)uVar40) {
          if ((int)uVar40 < local_1fc) {
            fVar97 = fVar100;
            fVar90 = fVar91;
            fVar89 = fVar93;
            if (local_1ec == 1) {
              uVar76 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
              fVar89 = (float)((uVar76 >> 0x10 ^ uVar76) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar97 = fVar100 * fVar89;
              fVar90 = fVar91 * fVar89;
              fVar89 = fVar89 * fVar93;
            }
          }
          else {
            fVar97 = local_1f0;
            fVar90 = local_1f8._4_4_;
            fVar89 = (float)local_1f8;
            if (local_1ec == 1) {
              uVar76 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
              fVar97 = (float)((uVar76 >> 0x10 ^ uVar76) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar89 = (float)local_1f8 * fVar97;
              fVar90 = local_1f8._4_4_ * fVar97;
              fVar97 = local_1f0 * fVar97;
            }
          }
        }
        else {
          fVar97 = local_200;
          fVar90 = local_208._4_4_;
          fVar89 = (float)local_208;
          if (local_1ec == 1) {
            uVar76 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
            fVar97 = (float)((uVar76 >> 0x10 ^ uVar76) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                     fVar96;
            fVar89 = fVar97 * (float)local_208;
            fVar90 = fVar97 * local_208._4_4_;
            fVar97 = fVar97 * local_200;
          }
        }
        if ((8 < (int)uVar17 && bVar86) && ((int)uVar40 < (int)uVar9)) {
          fVar97 = fVar97 * DAT_1804fb6e8;
          fVar90 = fVar90 * DAT_1804fb6e8;
          *(char *)((longlong)puVar84 + lVar50 + 0x10) = (char)(int)(fVar89 * DAT_1804fb6e8);
          *(char *)((longlong)puVar84 + lVar50 + 0x11) = (char)(int)fVar90;
          *(char *)((longlong)puVar84 + lVar50 + 0x12) = (char)(int)fVar97;
          if (0x1ffff < uVar62) goto LAB_18040ce0b;
          _Dst[uVar33 >> 6] =
               _Dst[uVar33 >> 6] &
               (-2L << (bVar16 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar16 & 0x3f));
        }
        if (local_20c < (int)uVar40) {
          if ((int)uVar40 < local_1fc) {
            fVar97 = fVar100;
            fVar90 = fVar91;
            fVar89 = fVar93;
            if (local_1ec == 1) {
              uVar62 = (uVar7 + 0x27d4eb2f >> 0xd ^ uVar7 + 0x27d4eb2f) * 0x4bf19f61;
              fVar89 = (float)((uVar62 >> 0x10 ^ uVar62) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar97 = fVar100 * fVar89;
              fVar90 = fVar91 * fVar89;
              fVar89 = fVar89 * fVar93;
            }
          }
          else {
            fVar97 = local_1f0;
            fVar90 = local_1f8._4_4_;
            fVar89 = (float)local_1f8;
            if (local_1ec == 1) {
              uVar62 = (uVar7 + 0x27d4eb2f >> 0xd ^ uVar7 + 0x27d4eb2f) * 0x4bf19f61;
              fVar97 = (float)((uVar62 >> 0x10 ^ uVar62) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar89 = (float)local_1f8 * fVar97;
              fVar90 = local_1f8._4_4_ * fVar97;
              fVar97 = local_1f0 * fVar97;
            }
          }
        }
        else {
          fVar97 = local_200;
          fVar90 = local_208._4_4_;
          fVar89 = (float)local_208;
          if (local_1ec == 1) {
            uVar62 = (uVar7 + 0x27d4eb2f >> 0xd ^ uVar7 + 0x27d4eb2f) * 0x4bf19f61;
            fVar97 = (float)((uVar62 >> 0x10 ^ uVar62) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                     fVar96;
            fVar89 = fVar97 * (float)local_208;
            fVar90 = fVar97 * local_208._4_4_;
            fVar97 = fVar97 * local_200;
          }
        }
        if ((bVar86 && 9 < (int)uVar17) && ((int)uVar40 < (int)uVar9)) {
          uVar6 = (undefined1)(int)(fVar97 * DAT_1804fb6e8);
          uVar38 = (undefined1)(int)(fVar90 * DAT_1804fb6e8);
          fVar89 = fVar89 * DAT_1804fb6e8;
LAB_18041bdd0:
          *(char *)((longlong)puVar84 + lVar63 + 0x10) = (char)(int)fVar89;
          *(undefined1 *)((longlong)puVar84 + lVar63 + 0x11) = uVar38;
          *(undefined1 *)((longlong)puVar84 + lVar63 + 0x12) = uVar6;
          if (0x1ffff < (int)uVar30 + uVar48) goto LAB_18040ce0b;
LAB_18041bdef:
          uVar33 = uVar30 + uVar48;
          bVar16 = (byte)uVar33 & 0x3f;
          _Dst[uVar33 >> 6] =
               _Dst[uVar33 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
      }
      uVar30 = uVar30 + 1;
      puVar84 = (undefined8 *)((longlong)puVar84 + 3);
      uVar7 = uVar7 + 0x165667b1;
    } while (uVar30 < local_2e8);
    uVar40 = (iVar19 + 3U >> 0x10 ^ iVar19 + 3U ^ 0x3d) * 9;
    uVar40 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
    fVar91 = (float)((uVar40 >> 0xf ^ uVar40) % 0x8c + 100);
    fVar96 = (float)((int)((local_1d8 & 0xffffffff) / 0x32) * -0x32 + (int)local_1d8 + 200);
    fVar93 = (float)((int)(local_220 / 0x32) * -0x32 + (int)local_220 + 200);
    uVar30 = (ulonglong)param_6;
    if ((param_6 < 6) && ((0x2aU >> (param_6 & 0x1f) & 1) != 0)) {
      fVar93 = *local_278;
      fVar96 = local_278[1];
      fVar91 = local_278[2];
    }
    local_380 = (ulonglong)(uint)(int)(fVar91 * DAT_1804fb6e8);
    uVar38 = (undefined1)(int)(fVar93 * DAT_1804fb6e8);
    uVar6 = (undefined1)(int)(fVar96 * DAT_1804fb6e8);
    uVar54 = (undefined1)(int)(fVar91 * DAT_1804fb6e8);
    if (8 < (int)uVar17 && (int)uVar74 < iVar25) {
      if ((longlong)uVar43 < (longlong)local_390) {
        uVar40 = (uVar17 * iVar80 + 8) * iVar25 + uVar74;
        lVar63 = (ulonglong)uVar40 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (0x1ffff < uVar40) goto LAB_18040ce0b;
        bVar16 = (byte)uVar40 & 0x3f;
        _Dst[uVar40 >> 6] =
             _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if (uVar15 < uVar29) {
        if ((longlong)uVar15 < (longlong)local_390) {
          uVar40 = (uVar17 * uVar42 + 8) * iVar25 + uVar74;
          lVar63 = (ulonglong)uVar40 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (local_350 < uVar29) {
          if ((longlong)local_350 < (longlong)local_390) {
            uVar40 = (uVar17 * uVar41 + 8) * iVar25 + uVar74;
            lVar63 = (ulonglong)uVar40 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40) goto LAB_18040ce0b;
            bVar16 = (byte)uVar40 & 0x3f;
            _Dst[uVar40 >> 6] =
                 _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar72 < uVar29) {
            if ((longlong)uVar72 < (longlong)local_390) {
              uVar40 = (uVar17 * uVar79 + 8) * iVar25 + uVar74;
              lVar63 = (ulonglong)uVar40 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
              if (0x1ffff < uVar40) goto LAB_18040ce0b;
              bVar16 = (byte)uVar40 & 0x3f;
              _Dst[uVar40 >> 6] =
                   _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar61 < uVar29) {
              if ((longlong)uVar61 < (longlong)local_390) {
                uVar40 = (uVar17 * uVar66 + 8) * iVar25 + uVar74;
                lVar63 = (ulonglong)uVar40 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                if (0x1ffff < uVar40) goto LAB_18040ce0b;
                bVar16 = (byte)uVar40 & 0x3f;
                _Dst[uVar40 >> 6] =
                     _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar36 < uVar29) {
                if ((longlong)uVar36 < (longlong)local_390) {
                  uVar40 = (uVar17 * uVar70 + 8) * iVar25 + uVar74;
                  lVar63 = (ulonglong)uVar40 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                  if (0x1ffff < uVar40) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar40 & 0x3f;
                  _Dst[uVar40 >> 6] =
                       _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar35 < uVar29) {
                  if ((longlong)uVar35 < (longlong)local_390) {
                    uVar40 = (uVar17 * uVar60 + 8) * iVar25 + uVar74;
                    lVar63 = (ulonglong)uVar40 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                    if (0x1ffff < uVar40) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar40 & 0x3f;
                    _Dst[uVar40 >> 6] =
                         _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if ((longlong)uVar37 < (longlong)local_390 && uVar37 < uVar29) {
                    uVar40 = (uVar17 * iVar53 + 8) * iVar25 + uVar74;
                    lVar63 = (ulonglong)uVar40 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                    if (0x1ffff < uVar40) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar40 & 0x3f;
                    _Dst[uVar40 >> 6] =
                         _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                }
              }
            }
          }
        }
      }
      if (9 < (int)uVar17) {
        if ((longlong)uVar43 < (longlong)local_390) {
          uVar40 = (uVar17 * iVar80 + 9) * iVar25 + uVar74;
          lVar63 = (ulonglong)uVar40 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (uVar15 < uVar29) {
          if ((longlong)uVar15 < (longlong)local_390) {
            uVar40 = (uVar17 * uVar42 + 9) * iVar25 + uVar74;
            lVar63 = (ulonglong)uVar40 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40) goto LAB_18040ce0b;
            bVar16 = (byte)uVar40 & 0x3f;
            _Dst[uVar40 >> 6] =
                 _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (local_350 < uVar29) {
            if ((longlong)local_350 < (longlong)local_390) {
              uVar40 = (uVar17 * uVar41 + 9) * iVar25 + uVar74;
              lVar63 = (ulonglong)uVar40 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
              if (0x1ffff < uVar40) goto LAB_18040ce0b;
              bVar16 = (byte)uVar40 & 0x3f;
              _Dst[uVar40 >> 6] =
                   _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar72 < uVar29) {
              if ((longlong)uVar72 < (longlong)local_390) {
                uVar40 = (uVar17 * uVar79 + 9) * iVar25 + uVar74;
                lVar63 = (ulonglong)uVar40 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                if (0x1ffff < uVar40) goto LAB_18040ce0b;
                bVar16 = (byte)uVar40 & 0x3f;
                _Dst[uVar40 >> 6] =
                     _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar61 < uVar29) {
                if ((longlong)uVar61 < (longlong)local_390) {
                  uVar40 = (uVar17 * uVar66 + 9) * iVar25 + uVar74;
                  lVar63 = (ulonglong)uVar40 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                  if (0x1ffff < uVar40) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar40 & 0x3f;
                  _Dst[uVar40 >> 6] =
                       _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar36 < uVar29) {
                  if ((longlong)uVar36 < (longlong)local_390) {
                    uVar40 = (uVar17 * uVar70 + 9) * iVar25 + uVar74;
                    lVar63 = (ulonglong)uVar40 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                    if (0x1ffff < uVar40) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar40 & 0x3f;
                    _Dst[uVar40 >> 6] =
                         _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar35 < uVar29) {
                    if ((longlong)uVar35 < (longlong)local_390) {
                      uVar40 = (uVar17 * uVar60 + 9) * iVar25 + uVar74;
                      lVar63 = (ulonglong)uVar40 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                      if (0x1ffff < uVar40) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar40 & 0x3f;
                      _Dst[uVar40 >> 6] =
                           _Dst[uVar40 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if ((longlong)uVar37 < (longlong)local_390 && uVar37 < uVar29) {
                      uVar40 = (uVar17 * iVar53 + 9) * iVar25 + uVar74;
                      lVar63 = (ulonglong)uVar40 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                      if (0x1ffff < uVar40) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar40 & 0x3f;
                      _Dst[uVar40 >> 6] =
                           _Dst[uVar40 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar23 = 9 - (uint)local_298;
    if (8 < (int)uVar17 && iVar23 < iVar25) {
      if ((longlong)uVar43 < (longlong)local_390) {
        uVar40 = (uVar17 * iVar80 + 8) * iVar25 + iVar23;
        lVar63 = (ulonglong)uVar40 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (0x1ffff < uVar40) goto LAB_18040ce0b;
        bVar16 = (byte)uVar40 & 0x3f;
        _Dst[uVar40 >> 6] =
             _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if (uVar15 < uVar29) {
        if ((longlong)uVar15 < (longlong)local_390) {
          uVar40 = (uVar17 * uVar42 + 8) * iVar25 + iVar23;
          lVar63 = (ulonglong)uVar40 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (local_350 < uVar29) {
          if ((longlong)local_350 < (longlong)local_390) {
            uVar40 = (uVar17 * uVar41 + 8) * iVar25 + iVar23;
            lVar63 = (ulonglong)uVar40 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40) goto LAB_18040ce0b;
            bVar16 = (byte)uVar40 & 0x3f;
            _Dst[uVar40 >> 6] =
                 _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar72 < uVar29) {
            if ((longlong)uVar72 < (longlong)local_390) {
              uVar40 = (uVar17 * uVar79 + 8) * iVar25 + iVar23;
              lVar63 = (ulonglong)uVar40 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
              if (0x1ffff < uVar40) goto LAB_18040ce0b;
              bVar16 = (byte)uVar40 & 0x3f;
              _Dst[uVar40 >> 6] =
                   _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar61 < uVar29) {
              if ((longlong)uVar61 < (longlong)local_390) {
                uVar40 = (uVar17 * uVar66 + 8) * iVar25 + iVar23;
                lVar63 = (ulonglong)uVar40 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                if (0x1ffff < uVar40) goto LAB_18040ce0b;
                bVar16 = (byte)uVar40 & 0x3f;
                _Dst[uVar40 >> 6] =
                     _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar36 < uVar29) {
                if ((longlong)uVar36 < (longlong)local_390) {
                  uVar40 = (uVar17 * uVar70 + 8) * iVar25 + iVar23;
                  lVar63 = (ulonglong)uVar40 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                  if (0x1ffff < uVar40) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar40 & 0x3f;
                  _Dst[uVar40 >> 6] =
                       _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar35 < uVar29) {
                  if ((longlong)uVar35 < (longlong)local_390) {
                    uVar40 = (uVar17 * uVar60 + 8) * iVar25 + iVar23;
                    lVar63 = (ulonglong)uVar40 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                    if (0x1ffff < uVar40) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar40 & 0x3f;
                    _Dst[uVar40 >> 6] =
                         _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if ((longlong)uVar37 < (longlong)local_390 && uVar37 < uVar29) {
                    uVar40 = (uVar17 * iVar53 + 8) * iVar25 + iVar23;
                    lVar63 = (ulonglong)uVar40 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                    if (0x1ffff < uVar40) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar40 & 0x3f;
                    _Dst[uVar40 >> 6] =
                         _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                }
              }
            }
          }
        }
      }
      if (9 < (int)uVar17) {
        if ((longlong)uVar43 < (longlong)local_390) {
          uVar40 = (uVar17 * iVar80 + 9) * iVar25 + iVar23;
          lVar63 = (ulonglong)uVar40 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (uVar15 < uVar29) {
          if ((longlong)uVar15 < (longlong)local_390) {
            uVar40 = (uVar17 * uVar42 + 9) * iVar25 + iVar23;
            lVar63 = (ulonglong)uVar40 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40) goto LAB_18040ce0b;
            bVar16 = (byte)uVar40 & 0x3f;
            _Dst[uVar40 >> 6] =
                 _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (local_350 < uVar29) {
            if ((longlong)local_350 < (longlong)local_390) {
              uVar40 = (uVar17 * uVar41 + 9) * iVar25 + iVar23;
              lVar63 = (ulonglong)uVar40 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
              if (0x1ffff < uVar40) goto LAB_18040ce0b;
              bVar16 = (byte)uVar40 & 0x3f;
              _Dst[uVar40 >> 6] =
                   _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar72 < uVar29) {
              if ((longlong)uVar72 < (longlong)local_390) {
                uVar40 = (uVar17 * uVar79 + 9) * iVar25 + iVar23;
                lVar63 = (ulonglong)uVar40 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                if (0x1ffff < uVar40) goto LAB_18040ce0b;
                bVar16 = (byte)uVar40 & 0x3f;
                _Dst[uVar40 >> 6] =
                     _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar61 < uVar29) {
                if ((longlong)uVar61 < (longlong)local_390) {
                  uVar40 = (uVar17 * uVar66 + 9) * iVar25 + iVar23;
                  lVar63 = (ulonglong)uVar40 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                  if (0x1ffff < uVar40) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar40 & 0x3f;
                  _Dst[uVar40 >> 6] =
                       _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar36 < uVar29) {
                  if ((longlong)uVar36 < (longlong)local_390) {
                    uVar40 = (uVar17 * uVar70 + 9) * iVar25 + iVar23;
                    lVar63 = (ulonglong)uVar40 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                    if (0x1ffff < uVar40) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar40 & 0x3f;
                    _Dst[uVar40 >> 6] =
                         _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar35 < uVar29) {
                    if ((longlong)uVar35 < (longlong)local_390) {
                      uVar40 = (uVar17 * uVar60 + 9) * iVar25 + iVar23;
                      lVar63 = (ulonglong)uVar40 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                      if (0x1ffff < uVar40) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar40 & 0x3f;
                      _Dst[uVar40 >> 6] =
                           _Dst[uVar40 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if ((longlong)uVar37 < (longlong)local_390 && uVar37 < uVar29) {
                      uVar40 = (uVar17 * iVar53 + 9) * iVar25 + iVar23;
                      lVar63 = (ulonglong)uVar40 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                      if (0x1ffff < uVar40) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar40 & 0x3f;
                      _Dst[uVar40 >> 6] =
                           _Dst[uVar40 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar23 = 10 - (uint)local_298;
    if (8 < (int)uVar17 && iVar23 < iVar25) {
      if ((longlong)uVar43 < (longlong)local_390) {
        uVar40 = (uVar17 * iVar80 + 8) * iVar25 + iVar23;
        lVar63 = (ulonglong)uVar40 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (0x1ffff < uVar40) goto LAB_18040ce0b;
        bVar16 = (byte)uVar40 & 0x3f;
        _Dst[uVar40 >> 6] =
             _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if (uVar15 < uVar29) {
        if ((longlong)uVar15 < (longlong)local_390) {
          uVar40 = (uVar17 * uVar42 + 8) * iVar25 + iVar23;
          lVar63 = (ulonglong)uVar40 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (local_350 < uVar29) {
          if ((longlong)local_350 < (longlong)local_390) {
            uVar40 = (uVar17 * uVar41 + 8) * iVar25 + iVar23;
            lVar63 = (ulonglong)uVar40 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40) goto LAB_18040ce0b;
            bVar16 = (byte)uVar40 & 0x3f;
            _Dst[uVar40 >> 6] =
                 _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar72 < uVar29) {
            if ((longlong)uVar72 < (longlong)local_390) {
              uVar40 = (uVar17 * uVar79 + 8) * iVar25 + iVar23;
              lVar63 = (ulonglong)uVar40 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
              if (0x1ffff < uVar40) goto LAB_18040ce0b;
              bVar16 = (byte)uVar40 & 0x3f;
              _Dst[uVar40 >> 6] =
                   _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar61 < uVar29) {
              if ((longlong)uVar61 < (longlong)local_390) {
                uVar40 = (uVar17 * uVar66 + 8) * iVar25 + iVar23;
                lVar63 = (ulonglong)uVar40 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                if (0x1ffff < uVar40) goto LAB_18040ce0b;
                bVar16 = (byte)uVar40 & 0x3f;
                _Dst[uVar40 >> 6] =
                     _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar36 < uVar29) {
                if ((longlong)uVar36 < (longlong)local_390) {
                  uVar40 = (uVar17 * uVar70 + 8) * iVar25 + iVar23;
                  lVar63 = (ulonglong)uVar40 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                  if (0x1ffff < uVar40) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar40 & 0x3f;
                  _Dst[uVar40 >> 6] =
                       _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar35 < uVar29) {
                  if ((longlong)uVar35 < (longlong)local_390) {
                    uVar40 = (uVar17 * uVar60 + 8) * iVar25 + iVar23;
                    lVar63 = (ulonglong)uVar40 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                    if (0x1ffff < uVar40) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar40 & 0x3f;
                    _Dst[uVar40 >> 6] =
                         _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if ((longlong)uVar37 < (longlong)local_390 && uVar37 < uVar29) {
                    uVar40 = (uVar17 * iVar53 + 8) * iVar25 + iVar23;
                    lVar63 = (ulonglong)uVar40 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                    if (0x1ffff < uVar40) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar40 & 0x3f;
                    _Dst[uVar40 >> 6] =
                         _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                }
              }
            }
          }
        }
      }
      if (9 < (int)uVar17) {
        if ((longlong)uVar43 < (longlong)local_390) {
          uVar40 = (uVar17 * iVar80 + 9) * iVar25 + iVar23;
          lVar63 = (ulonglong)uVar40 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (uVar15 < uVar29) {
          if ((longlong)uVar15 < (longlong)local_390) {
            uVar40 = (uVar17 * uVar42 + 9) * iVar25 + iVar23;
            lVar63 = (ulonglong)uVar40 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40) goto LAB_18040ce0b;
            bVar16 = (byte)uVar40 & 0x3f;
            _Dst[uVar40 >> 6] =
                 _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (local_350 < uVar29) {
            if ((longlong)local_350 < (longlong)local_390) {
              uVar40 = (uVar17 * uVar41 + 9) * iVar25 + iVar23;
              lVar63 = (ulonglong)uVar40 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
              if (0x1ffff < uVar40) goto LAB_18040ce0b;
              bVar16 = (byte)uVar40 & 0x3f;
              _Dst[uVar40 >> 6] =
                   _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar72 < uVar29) {
              if ((longlong)uVar72 < (longlong)local_390) {
                uVar40 = (uVar17 * uVar79 + 9) * iVar25 + iVar23;
                lVar63 = (ulonglong)uVar40 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                if (0x1ffff < uVar40) goto LAB_18040ce0b;
                bVar16 = (byte)uVar40 & 0x3f;
                _Dst[uVar40 >> 6] =
                     _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar61 < uVar29) {
                if ((longlong)uVar61 < (longlong)local_390) {
                  uVar40 = (uVar17 * uVar66 + 9) * iVar25 + iVar23;
                  lVar63 = (ulonglong)uVar40 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                  if (0x1ffff < uVar40) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar40 & 0x3f;
                  _Dst[uVar40 >> 6] =
                       _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar36 < uVar29) {
                  if ((longlong)uVar36 < (longlong)local_390) {
                    uVar40 = (uVar17 * uVar70 + 9) * iVar25 + iVar23;
                    lVar63 = (ulonglong)uVar40 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                    if (0x1ffff < uVar40) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar40 & 0x3f;
                    _Dst[uVar40 >> 6] =
                         _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar35 < uVar29) {
                    if ((longlong)uVar35 < (longlong)local_390) {
                      uVar40 = (uVar17 * uVar60 + 9) * iVar25 + iVar23;
                      lVar63 = (ulonglong)uVar40 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                      if (0x1ffff < uVar40) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar40 & 0x3f;
                      _Dst[uVar40 >> 6] =
                           _Dst[uVar40 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if ((longlong)uVar37 < (longlong)local_390 && uVar37 < uVar29) {
                      uVar40 = (uVar17 * iVar53 + 9) * iVar25 + iVar23;
                      lVar63 = (ulonglong)uVar40 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                      if (0x1ffff < uVar40) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar40 & 0x3f;
                      _Dst[uVar40 >> 6] =
                           _Dst[uVar40 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar77 = iVar19 + 4;
    local_1a8 = (ulonglong)uVar77;
    local_328 = (uVar17 * uVar42 + 8) * iVar25;
    uVar7 = (uVar79 * uVar17 + 8) * iVar25;
    local_2f0 = (ulonglong)uVar7;
    uVar62 = (iVar53 * uVar17 + 8) * iVar25;
    local_1b0 = (ulonglong)uVar62;
    uVar24 = (uVar70 * uVar17 + 9) * iVar25;
    local_298 = (ulonglong)uVar24;
    iVar11 = (iVar49 + 0x10) * uVar17;
    uVar48 = (iVar11 + 9) * iVar25;
    local_1b8 = (ulonglong)uVar48;
    iVar23 = (iVar49 + 0xe) * uVar17;
    iVar19 = uVar17 * iVar10 + 9;
    local_2d8 = (ulonglong)(uint)(iVar25 * iVar19);
    uVar40 = uVar17 * uVar18 + 9;
    local_2f8 = (ulonglong)uVar40;
    local_320 = (ulonglong)(iVar25 * uVar40);
    uVar76 = uVar17 * uVar18 + 8;
    local_2b0 = (ulonglong)uVar76;
    uVar26 = iVar22 - 1;
    uVar32 = local_338;
    do {
      iVar12 = (int)uVar32;
      local_340 = uVar31;
      local_330 = uVar30;
      if (iVar12 < iVar25 && 8 < (int)uVar17) {
        if ((longlong)uVar43 < (longlong)local_390) {
          uVar27 = iVar25 * uVar76 + iVar12;
          lVar63 = (ulonglong)uVar27 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar27) goto LAB_18040ce0b;
          bVar16 = (byte)uVar27 & 0x3f;
          _Dst[uVar27 >> 6] =
               _Dst[uVar27 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (uVar42 < uVar39) {
          if ((longlong)uVar15 < (longlong)local_390) {
            uVar27 = local_328 + iVar12;
            lVar63 = (ulonglong)uVar27 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar27) goto LAB_18040ce0b;
            bVar16 = (byte)uVar27 & 0x3f;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar41 < uVar39) {
            if ((longlong)local_350 < (longlong)local_390) {
              uVar27 = (uVar17 * iVar10 + 8) * iVar25 + iVar12;
              lVar63 = (ulonglong)uVar27 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
              if (0x1ffff < uVar27) goto LAB_18040ce0b;
              bVar16 = (byte)uVar27 & 0x3f;
              _Dst[uVar27 >> 6] =
                   _Dst[uVar27 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar79 < uVar39) {
              if ((longlong)uVar72 < (longlong)local_390) {
                uVar27 = uVar7 + iVar12;
                lVar63 = (ulonglong)uVar27 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                if (0x1ffff < uVar27) goto LAB_18040ce0b;
                bVar16 = (byte)uVar27 & 0x3f;
                _Dst[uVar27 >> 6] =
                     _Dst[uVar27 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar66 < uVar39) {
                if ((longlong)uVar61 < (longlong)local_390) {
                  uVar27 = (iVar23 + 8) * iVar25 + iVar12;
                  lVar63 = (ulonglong)uVar27 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                  if (0x1ffff < uVar27) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar27 & 0x3f;
                  _Dst[uVar27 >> 6] =
                       _Dst[uVar27 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar70 < uVar39) {
                  if ((longlong)uVar36 < (longlong)local_390) {
                    uVar27 = (uVar70 * uVar17 + 8) * iVar25 + iVar12;
                    lVar63 = (ulonglong)uVar27 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                    if (0x1ffff < uVar27) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar27 & 0x3f;
                    _Dst[uVar27 >> 6] =
                         _Dst[uVar27 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar60 < uVar39) {
                    if ((longlong)uVar35 < (longlong)local_390) {
                      uVar27 = (iVar11 + 8) * iVar25 + iVar12;
                      lVar63 = (ulonglong)uVar27 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                      if (0x1ffff < uVar27) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar27 & 0x3f;
                      _Dst[uVar27 >> 6] =
                           _Dst[uVar27 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if (uVar37 < uVar29 && (longlong)uVar37 < (longlong)local_390) {
                      uVar27 = uVar62 + iVar12;
                      lVar63 = (ulonglong)uVar27 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                      if (0x1ffff < uVar27) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar27 & 0x3f;
                      _Dst[uVar27 >> 6] =
                           _Dst[uVar27 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                  }
                }
              }
            }
          }
        }
        if (9 < (int)uVar17) {
          if ((longlong)uVar43 < (longlong)local_390) {
            uVar27 = iVar25 * uVar40 + iVar12;
            lVar63 = (ulonglong)uVar27 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar27) goto LAB_18040ce0b;
            bVar16 = (byte)uVar27 & 0x3f;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar42 < uVar39) {
            if ((longlong)uVar15 < (longlong)local_390) {
              uVar27 = (uVar17 * uVar42 + 9) * iVar25 + iVar12;
              lVar63 = (ulonglong)uVar27 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
              if (0x1ffff < uVar27) goto LAB_18040ce0b;
              bVar16 = (byte)uVar27 & 0x3f;
              _Dst[uVar27 >> 6] =
                   _Dst[uVar27 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar41 < uVar39) {
              if ((longlong)local_350 < (longlong)local_390) {
                uVar27 = iVar25 * iVar19 + iVar12;
                lVar63 = (ulonglong)uVar27 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                if (0x1ffff < uVar27) goto LAB_18040ce0b;
                bVar16 = (byte)uVar27 & 0x3f;
                _Dst[uVar27 >> 6] =
                     _Dst[uVar27 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar79 < uVar39) {
                if ((longlong)uVar72 < (longlong)local_390) {
                  uVar27 = (uVar79 * uVar17 + 9) * iVar25 + iVar12;
                  lVar63 = (ulonglong)uVar27 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                  if (0x1ffff < uVar27) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar27 & 0x3f;
                  _Dst[uVar27 >> 6] =
                       _Dst[uVar27 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar66 < uVar39) {
                  if ((longlong)uVar61 < (longlong)local_390) {
                    uVar27 = (iVar23 + 9) * iVar25 + iVar12;
                    lVar63 = (ulonglong)uVar27 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                    if (0x1ffff < uVar27) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar27 & 0x3f;
                    _Dst[uVar27 >> 6] =
                         _Dst[uVar27 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (uVar70 < uVar39) {
                    if ((longlong)uVar36 < (longlong)local_390) {
                      uVar27 = uVar24 + iVar12;
                      lVar63 = (ulonglong)uVar27 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                      *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                      if (0x1ffff < uVar27) goto LAB_18040ce0b;
                      bVar16 = (byte)uVar27 & 0x3f;
                      _Dst[uVar27 >> 6] =
                           _Dst[uVar27 >> 6] &
                           (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                    }
                    if (uVar60 < uVar39) {
                      if ((longlong)uVar35 < (longlong)local_390) {
                        uVar27 = uVar48 + iVar12;
                        lVar63 = (ulonglong)uVar27 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                        if (0x1ffff < uVar27) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar27 & 0x3f;
                        _Dst[uVar27 >> 6] =
                             _Dst[uVar27 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                      if (uVar37 < uVar29 && (longlong)uVar37 < (longlong)local_390) {
                        uVar27 = (iVar53 * uVar17 + 9) * iVar25 + iVar12;
                        lVar63 = (ulonglong)uVar27 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
                        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar6;
                        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                        if (0x1ffff < uVar27) goto LAB_18040ce0b;
                        bVar16 = (byte)uVar27 & 0x3f;
                        _Dst[uVar27 >> 6] =
                             _Dst[uVar27 >> 6] &
                             (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar32 = (ulonglong)(iVar12 + 1U);
    } while (iVar12 + 1U < uVar26);
    switch(param_6) {
    case 1:
      iVar49 = iVar49 + 0xb;
      if ((((int)uVar74 < iVar25) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
        uVar40 = (uVar17 * iVar49 + 9) * iVar25 + uVar74;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 1;
        if (0x1ffff < uVar40) goto LAB_18040ce0b;
        bVar16 = (byte)uVar40 & 0x3f;
        _Dst[uVar40 >> 6] =
             _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      iVar23 = iVar19 * iVar25 - (int)local_2a8;
      if ((((int)uVar74 < iVar25) && (9 < (int)uVar17)) && (iVar10 < (int)uVar9)) {
        uVar43 = (uVar17 * uVar41 + 9) * iVar25 + uVar78;
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (0x1ffff < iVar23 + 3U) goto LAB_18040ce0b;
        bVar16 = (byte)uVar43 & 0x3f;
        _Dst[uVar43 >> 6] =
             _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((((longlong)(uVar78 + 1) < (longlong)uVar31) && (9 < (int)uVar17)) &&
         (iVar10 < (int)uVar9)) {
        uVar43 = uVar78 + 1 + (ulonglong)((uVar17 * uVar41 + 9) * iVar25);
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (iVar23 - 0x1fffcU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar43 & 0x3f;
        _Dst[uVar43 >> 6] =
             _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((((longlong)(uVar78 + 2) < (longlong)uVar31) && (9 < (int)uVar17)) &&
         (iVar10 < (int)uVar9)) {
        uVar43 = uVar78 + 2 + (ulonglong)((uVar17 * uVar41 + 9) * iVar25);
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (iVar23 - 0x1fffbU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar43 & 0x3f;
        _Dst[uVar43 >> 6] =
             _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((((int)uVar47 < iVar25) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
        uVar40 = (uVar17 * iVar49 + 9) * iVar25 + uVar47;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 1;
        if (0x1ffff < uVar40) goto LAB_18040ce0b;
        bVar16 = (byte)uVar40 & 0x3f;
        _Dst[uVar40 >> 6] =
             _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((((int)uVar20 < iVar25) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
        uVar40 = (uVar17 * iVar49 + 9) * iVar25 + uVar20;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 1;
        if (0x1ffff < uVar40) goto LAB_18040ce0b;
        bVar16 = (byte)uVar40 & 0x3f;
        _Dst[uVar40 >> 6] =
             _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      iVar19 = uVar8 + iVar19 * iVar25 + uVar59;
      uVar43 = (ulonglong)((uVar41 * uVar17 + 9) * iVar25);
      if ((((int)uVar20 < iVar25) && (9 < (int)uVar17)) && (iVar10 < (int)uVar9)) {
        uVar15 = local_338 + uVar43;
        *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
        if (iVar19 - 0x1fffaU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] =
             _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      uVar72 = (ulonglong)uVar26;
      uVar15 = local_338 + 1;
      if (uVar15 < uVar72) {
        if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) && (iVar10 < (int)uVar9)) {
          uVar15 = uVar15 + uVar43;
          *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
          if (iVar19 - 0x1fff9U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar15 = local_338 + 2;
        if (uVar15 < uVar72) {
          if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) && (iVar10 < (int)uVar9))
          {
            uVar15 = uVar15 + uVar43;
            *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
            if (iVar19 - 0x1fff8U < 0xfffe0000) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar15 = local_338 + 3;
          if (uVar15 < uVar72) {
            if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) &&
               (iVar10 < (int)uVar9)) {
              uVar15 = uVar15 + uVar43;
              *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
              if (iVar19 - 0x1fff7U < 0xfffe0000) goto LAB_18040ce0b;
              bVar16 = (byte)uVar15 & 0x3f;
              _Dst[uVar15 >> 6] =
                   _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            uVar15 = local_338 + 4;
            if (uVar15 < uVar72) {
              if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) &&
                 (iVar10 < (int)uVar9)) {
                uVar15 = uVar15 + uVar43;
                *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
                if (iVar19 - 0x1fff6U < 0xfffe0000) goto LAB_18040ce0b;
                bVar16 = (byte)uVar15 & 0x3f;
                _Dst[uVar15 >> 6] =
                     _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar15 = local_338 + 5;
              if (uVar15 < uVar72) {
                if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) &&
                   (iVar10 < (int)uVar9)) {
                  uVar15 = uVar15 + uVar43;
                  *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
                  *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
                  if (iVar19 - 0x1fff5U < 0xfffe0000) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar15 & 0x3f;
                  _Dst[uVar15 >> 6] =
                       _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                uVar15 = local_338 + 6;
                if (uVar15 < uVar72) {
                  if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) &&
                     (iVar10 < (int)uVar9)) {
                    uVar15 = uVar15 + uVar43;
                    *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
                    *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
                    if (iVar19 - 0x1fff4U < 0xfffe0000) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar15 & 0x3f;
                    _Dst[uVar15 >> 6] =
                         _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  uVar15 = local_338 + 7;
                  if ((((uVar15 < uVar72) && ((longlong)uVar15 < (longlong)uVar31)) &&
                      (9 < (int)uVar17)) && (iVar10 < (int)uVar9)) {
                    uVar15 = uVar15 + uVar43;
                    *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
                    *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
                    if (iVar19 - 0x1fff3U < 0xfffe0000) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar15 & 0x3f;
                    _Dst[uVar15 >> 6] =
                         _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                }
              }
            }
          }
        }
      }
      if ((((int)uVar21 < iVar25) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
        uVar43 = (ulonglong)((uVar17 * iVar49 + 9) * iVar25 + uVar21);
        break;
      }
      goto LAB_18042053b;
    case 2:
      iVar19 = iVar25 * uVar76 - (int)local_2a8;
      uVar54 = (undefined1)(int)(DAT_1804fe5a0 * local_278[1] * DAT_1804fb6e8);
      uVar6 = (undefined1)(int)(DAT_1804fe5a0 * local_278[2] * DAT_1804fb6e8);
      uVar38 = (undefined1)(int)(DAT_1804fe5a0 * *local_278 * DAT_1804fb6e8);
      if ((int)uVar17 < 9 || iVar25 <= (int)uVar74) {
code_r0x00018041f8ac:
        if ((longlong)(uVar78 + 1) < (longlong)uVar31 && 8 < (int)uVar17) {
code_r0x00018041fcf7:
          if ((int)uVar18 < (int)uVar9) {
            uVar43 = (ulonglong)((uVar17 * iVar80 + 8) * iVar25) + uVar78 + 1;
            lVar63 = uVar43 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar54;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar6;
            if (0x1ffff < iVar19 + 4U) goto LAB_18040ce0b;
            bVar16 = (byte)uVar43 & 0x3f;
            _Dst[uVar43 >> 6] =
                 _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((9 < uVar17) && ((int)uVar18 < (int)uVar9)) {
            uVar43 = (ulonglong)((uVar17 * iVar80 + 9) * iVar25) + uVar78 + 1;
            lVar63 = uVar43 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar54;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar6;
            if (0x1ffff < iVar19 + 4U + iVar25) goto LAB_18040ce0b;
            bVar16 = (byte)uVar43 & 0x3f;
            _Dst[uVar43 >> 6] =
                 _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
      }
      else {
        if ((int)uVar18 < (int)uVar9) {
          uVar43 = (uVar17 * iVar80 + 8) * iVar25 + uVar78;
          lVar63 = uVar43 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar54;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar6;
          if (0x1ffff < iVar19 + 3U) goto LAB_18040ce0b;
          bVar16 = (byte)uVar43 & 0x3f;
          _Dst[uVar43 >> 6] =
               _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (9 < uVar17) {
          if ((int)uVar18 < (int)uVar9) {
            uVar43 = (uVar17 * iVar80 + 9) * iVar25 + uVar78;
            lVar63 = uVar43 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar54;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar6;
            if (0x1ffff < iVar19 + 3U + iVar25) goto LAB_18040ce0b;
            bVar16 = (byte)uVar43 & 0x3f;
            _Dst[uVar43 >> 6] =
                 _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          goto code_r0x00018041f8ac;
        }
        if ((longlong)(uVar78 + 1) < (longlong)uVar31) goto code_r0x00018041fcf7;
      }
      lVar63 = uVar78 + 1;
      uVar43 = uVar78 + 2;
      if (8 < (int)uVar17 && (longlong)uVar43 < (longlong)uVar31) {
        if ((int)uVar18 < (int)uVar9) {
          uVar15 = (uVar17 * iVar80 + 8) * iVar25 + uVar43;
          lVar50 = uVar15 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar54;
          *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar6;
          if (0x1ffff < iVar19 + 5U) goto LAB_18040ce0b;
          bVar16 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if ((9 < uVar17) && ((int)uVar18 < (int)uVar9)) {
          uVar15 = (iVar80 * uVar17 + 9) * iVar25 + uVar43;
          lVar50 = uVar15 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar50) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar50 + 0x11) = uVar54;
          *(undefined1 *)((longlong)param_1 + lVar50 + 0x12) = uVar6;
          if (0x1ffff < iVar19 + 5U + iVar25) goto LAB_18040ce0b;
          bVar16 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
      }
      lVar64 = (local_338 + uVar40 * iVar25) * 3;
      lVar50 = (uVar76 * iVar25 + local_338) * 3;
      puVar84 = param_1;
      uVar15 = local_338;
      do {
        local_380 = uVar43;
        if ((longlong)uVar15 < (longlong)uVar31 && 8 < (int)uVar17) {
          if ((int)uVar18 < (int)uVar9) {
            uVar72 = uVar76 * iVar25 + uVar15;
            *(undefined1 *)((longlong)puVar84 + lVar50 + 0x10) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar50 + 0x11) = uVar54;
            *(undefined1 *)((longlong)puVar84 + lVar50 + 0x12) = uVar6;
            if (0x1ffff < (uint)uVar72) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((int)uVar18 < (int)uVar9 && 9 < uVar17) {
            uVar72 = uVar15 + uVar40 * iVar25;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x10) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x11) = uVar54;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x12) = uVar6;
            if (0x1ffff < (uint)uVar72) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
        uVar15 = uVar15 + 1;
        puVar84 = (undefined8 *)((longlong)puVar84 + 3);
      } while (uVar15 < uVar26);
      iVar25 = *(int *)((longlong)param_1 + 4);
      lVar50 = (longlong)iVar25;
      uVar40 = *(uint *)(param_1 + 1);
      uVar21 = *(uint *)((longlong)param_1 + 0xc);
      local_378 = (ulonglong)uVar21;
      uVar7 = uVar40 * iVar10 + 8;
      local_340 = (ulonglong)uVar7;
      iVar19 = iVar25 * uVar7 - (int)local_2a8;
      if ((int)uVar40 < 9 || iVar25 <= (int)uVar74) {
code_r0x00018042012a:
        if (lVar63 < lVar50 && 8 < (int)uVar40) {
code_r0x00018042014b:
          if (iVar10 < (int)uVar21) {
            uVar15 = (ulonglong)((uVar40 * uVar41 + 8) * iVar25) + lVar63;
            lVar64 = uVar15 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar54;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar6;
            if (0x1ffff < iVar19 + 4U) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((9 < uVar40) && (iVar10 < (int)uVar21)) {
            uVar15 = lVar63 + (ulonglong)((uVar40 * uVar41 + 9) * iVar25);
            lVar63 = uVar15 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar54;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar6;
            if (0x1ffff < iVar19 + 4U + iVar25) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
      }
      else {
        if (iVar10 < (int)uVar21) {
          uVar15 = (uVar40 * uVar41 + 8) * iVar25 + uVar78;
          lVar64 = uVar15 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar54;
          *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar6;
          if (0x1ffff < iVar19 + 3U) goto LAB_18040ce0b;
          bVar16 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (9 < uVar40) {
          if (iVar10 < (int)uVar21) {
            uVar15 = (uVar40 * uVar41 + 9) * iVar25 + uVar78;
            lVar64 = uVar15 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar54;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar6;
            if (0x1ffff < iVar19 + 3U + iVar25) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          goto code_r0x00018042012a;
        }
        if (lVar63 < lVar50) goto code_r0x00018042014b;
      }
      if (8 < (int)uVar40 && (longlong)uVar43 < lVar50) {
        if (iVar10 < (int)uVar21) {
          uVar15 = (uVar40 * uVar41 + 8) * iVar25 + uVar43;
          lVar63 = uVar15 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar54;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar6;
          if (0x1ffff < iVar19 + 5U) goto LAB_18040ce0b;
          bVar16 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if ((9 < uVar40) && (iVar10 < (int)uVar21)) {
          uVar43 = uVar43 + (uVar41 * uVar40 + 9) * iVar25;
          lVar63 = uVar43 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar54;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar6;
          if (0x1ffff < iVar19 + 5U + iVar25) goto LAB_18040ce0b;
          bVar16 = (byte)uVar43 & 0x3f;
          _Dst[uVar43 >> 6] =
               _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
      }
      uVar15 = (ulonglong)((uVar40 * iVar10 + 9) * iVar25);
      lVar64 = (uVar15 + local_338) * 3;
      lVar63 = (uVar7 * iVar25 + local_338) * 3;
      puVar84 = param_1;
      uVar43 = local_338;
      do {
        if ((longlong)uVar43 < lVar50 && 8 < (int)uVar40) {
          if (iVar10 < (int)uVar21) {
            uVar72 = uVar7 * iVar25 + uVar43;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x10) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x11) = uVar54;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x12) = uVar6;
            if (0x1ffff < (uint)uVar72) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (iVar10 < (int)uVar21 && 9 < uVar40) {
            uVar72 = uVar15 + uVar43;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x10) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x11) = uVar54;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x12) = uVar6;
            if (0x1ffff < (uint)uVar72) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
        uVar43 = uVar43 + 1;
        puVar84 = (undefined8 *)((longlong)puVar84 + 3);
      } while (uVar43 < uVar26);
      iVar49 = iVar49 + 0xb;
      if ((((int)local_270 < iVar25) && (9 < (int)uVar40)) && (iVar49 < (int)uVar21)) {
        uVar7 = (uVar40 * iVar49 + 9) * iVar25 + (int)local_270;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 1;
        if (0x1ffff < uVar7) goto LAB_18040ce0b;
        bVar16 = (byte)uVar7 & 0x3f;
        _Dst[uVar7 >> 6] = _Dst[uVar7 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16)
        ;
      }
      if (((iVar25 <= iVar22 + -3) || ((int)uVar40 < 10)) || ((int)uVar21 <= iVar49))
      goto LAB_18042053b;
      uVar43 = (ulonglong)((uVar40 * iVar49 + 9) * iVar25 + iVar22 + -3);
      break;
    case 3:
      iVar49 = iVar49 + 0xb;
      iVar22 = (uVar17 * iVar49 + 9) * iVar25;
      iVar23 = iVar22 - (int)local_2a8;
      if ((((int)uVar74 < iVar25) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
        uVar43 = (uVar17 * uVar42 + 9) * iVar25 + uVar78;
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (0x1ffff < iVar23 + 3U) goto LAB_18040ce0b;
        bVar16 = (byte)uVar43 & 0x3f;
        _Dst[uVar43 >> 6] =
             _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((((longlong)(uVar78 + 1) < (longlong)uVar31) && (9 < (int)uVar17)) &&
         (iVar49 < (int)uVar9)) {
        uVar43 = uVar78 + 1 + (ulonglong)((uVar17 * uVar42 + 9) * iVar25);
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (iVar23 - 0x1fffcU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar43 & 0x3f;
        _Dst[uVar43 >> 6] =
             _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((((longlong)(uVar78 + 2) < (longlong)uVar31) && (9 < (int)uVar17)) &&
         (iVar49 < (int)uVar9)) {
        uVar43 = uVar78 + 2 + (ulonglong)((uVar17 * uVar42 + 9) * iVar25);
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (iVar23 - 0x1fffbU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar43 & 0x3f;
        _Dst[uVar43 >> 6] =
             _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((((int)uVar47 < iVar25) && (9 < (int)uVar17)) && (iVar10 < (int)uVar9)) {
        uVar40 = iVar19 * iVar25 + uVar47;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 1;
        if (0x1ffff < uVar40) goto LAB_18040ce0b;
        bVar16 = (byte)uVar40 & 0x3f;
        _Dst[uVar40 >> 6] =
             _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      iVar23 = uVar8 + iVar22 + uVar59;
      uVar43 = (ulonglong)((uVar42 * uVar17 + 9) * iVar25);
      if ((((int)uVar20 < iVar25) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
        uVar15 = local_338 + uVar43;
        *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
        if (iVar23 - 0x1fffaU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] =
             _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      uVar72 = (ulonglong)uVar26;
      uVar15 = local_338 + 1;
      if (uVar15 < uVar72) {
        if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
          uVar15 = uVar15 + uVar43;
          *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
          if (iVar23 - 0x1fff9U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar15 = local_338 + 2;
        if (uVar15 < uVar72) {
          if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9))
          {
            uVar15 = uVar15 + uVar43;
            *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
            if (iVar23 - 0x1fff8U < 0xfffe0000) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar15 = local_338 + 3;
          if (uVar15 < uVar72) {
            if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) &&
               (iVar49 < (int)uVar9)) {
              uVar15 = uVar15 + uVar43;
              *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
              if (iVar23 - 0x1fff7U < 0xfffe0000) goto LAB_18040ce0b;
              bVar16 = (byte)uVar15 & 0x3f;
              _Dst[uVar15 >> 6] =
                   _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            uVar15 = local_338 + 4;
            if (uVar15 < uVar72) {
              if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) &&
                 (iVar49 < (int)uVar9)) {
                uVar15 = uVar15 + uVar43;
                *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
                if (iVar23 - 0x1fff6U < 0xfffe0000) goto LAB_18040ce0b;
                bVar16 = (byte)uVar15 & 0x3f;
                _Dst[uVar15 >> 6] =
                     _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar15 = local_338 + 5;
              if (uVar15 < uVar72) {
                if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) &&
                   (iVar49 < (int)uVar9)) {
                  uVar15 = uVar15 + uVar43;
                  *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
                  *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
                  if (iVar23 - 0x1fff5U < 0xfffe0000) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar15 & 0x3f;
                  _Dst[uVar15 >> 6] =
                       _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                uVar15 = local_338 + 6;
                if (uVar15 < uVar72) {
                  if ((((longlong)uVar15 < (longlong)uVar31) && (9 < (int)uVar17)) &&
                     (iVar49 < (int)uVar9)) {
                    uVar15 = uVar15 + uVar43;
                    *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
                    *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
                    if (iVar23 - 0x1fff4U < 0xfffe0000) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar15 & 0x3f;
                    _Dst[uVar15 >> 6] =
                         _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  uVar15 = local_338 + 7;
                  if ((((uVar15 < uVar72) && ((longlong)uVar15 < (longlong)uVar31)) &&
                      (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
                    uVar15 = uVar15 + uVar43;
                    *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
                    *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
                    if (iVar23 - 0x1fff3U < 0xfffe0000) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar15 & 0x3f;
                    _Dst[uVar15 >> 6] =
                         _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                }
              }
            }
          }
        }
      }
      if ((((int)uVar20 < iVar25) && (9 < (int)uVar17)) && (iVar10 < (int)uVar9)) {
        uVar20 = iVar19 * iVar25 + uVar20;
        uVar43 = (ulonglong)uVar20;
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (0x1ffff < uVar20) goto LAB_18040ce0b;
        goto LAB_18042051f;
      }
      goto LAB_18042053b;
    case 4:
      iVar49 = iVar49 + 0xb;
      if ((((int)uVar47 < iVar25) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
        uVar40 = (uVar17 * iVar49 + 9) * iVar25 + uVar47;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 1;
        if (0x1ffff < uVar40) goto LAB_18040ce0b;
        bVar16 = (byte)uVar40 & 0x3f;
        _Dst[uVar40 >> 6] =
             _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if (((iVar25 <= (int)uVar20) || ((int)uVar17 < 10)) || ((int)uVar9 <= iVar49))
      goto LAB_18042053b;
      uVar43 = (ulonglong)((uVar17 * iVar49 + 9) * iVar25 + uVar20);
      break;
    case 5:
      iVar49 = iVar49 + 0xb;
      iVar19 = (uVar17 * iVar49 + 9) * iVar25;
      iVar10 = iVar19 - (int)local_2a8;
      if ((((int)uVar74 < iVar25) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
        uVar43 = (uVar17 * uVar42 + 9) * iVar25 + uVar78;
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (0x1ffff < iVar10 + 3U) goto LAB_18040ce0b;
        bVar16 = (byte)uVar43 & 0x3f;
        _Dst[uVar43 >> 6] =
             _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((((longlong)(uVar78 + 1) < (longlong)uVar31) && (9 < (int)uVar17)) &&
         (iVar49 < (int)uVar9)) {
        uVar43 = uVar78 + 1 + (ulonglong)((uVar17 * uVar42 + 9) * iVar25);
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (iVar10 - 0x1fffcU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar43 & 0x3f;
        _Dst[uVar43 >> 6] =
             _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((((longlong)(uVar78 + 2) < (longlong)uVar31) && (9 < (int)uVar17)) &&
         (iVar49 < (int)uVar9)) {
        uVar43 = uVar78 + 2 + (ulonglong)((uVar17 * uVar42 + 9) * iVar25);
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (iVar10 - 0x1fffbU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar43 & 0x3f;
        _Dst[uVar43 >> 6] =
             _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      iVar10 = uVar8 + iVar19 + uVar59;
      uVar15 = (ulonglong)((uVar42 * uVar17 + 9) * iVar25);
      if ((((int)uVar20 < iVar25) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
        uVar43 = local_338 + uVar15;
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (iVar10 - 0x1fffaU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar43 & 0x3f;
        _Dst[uVar43 >> 6] =
             _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      uVar72 = (ulonglong)uVar26;
      uVar43 = local_338 + 1;
      if (uVar43 < uVar72) {
        if ((((longlong)uVar43 < (longlong)uVar31) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9)) {
          uVar43 = uVar43 + uVar15;
          *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
          if (iVar10 - 0x1fff9U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar43 & 0x3f;
          _Dst[uVar43 >> 6] =
               _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar43 = local_338 + 2;
        if (uVar43 < uVar72) {
          if ((((longlong)uVar43 < (longlong)uVar31) && (9 < (int)uVar17)) && (iVar49 < (int)uVar9))
          {
            uVar43 = uVar43 + uVar15;
            *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
            if (iVar10 - 0x1fff8U < 0xfffe0000) goto LAB_18040ce0b;
            bVar16 = (byte)uVar43 & 0x3f;
            _Dst[uVar43 >> 6] =
                 _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar43 = local_338 + 3;
          if (uVar43 < uVar72) {
            if ((((longlong)uVar43 < (longlong)uVar31) && (9 < (int)uVar17)) &&
               (iVar49 < (int)uVar9)) {
              uVar43 = uVar43 + uVar15;
              *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
              if (iVar10 - 0x1fff7U < 0xfffe0000) goto LAB_18040ce0b;
              bVar16 = (byte)uVar43 & 0x3f;
              _Dst[uVar43 >> 6] =
                   _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            uVar43 = local_338 + 4;
            if (uVar43 < uVar72) {
              if ((((longlong)uVar43 < (longlong)uVar31) && (9 < (int)uVar17)) &&
                 (iVar49 < (int)uVar9)) {
                uVar43 = uVar43 + uVar15;
                *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
                if (iVar10 - 0x1fff6U < 0xfffe0000) goto LAB_18040ce0b;
                bVar16 = (byte)uVar43 & 0x3f;
                _Dst[uVar43 >> 6] =
                     _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar43 = local_338 + 5;
              if (uVar43 < uVar72) {
                if ((((longlong)uVar43 < (longlong)uVar31) && (9 < (int)uVar17)) &&
                   (iVar49 < (int)uVar9)) {
                  uVar43 = uVar43 + uVar15;
                  *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
                  *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
                  if (iVar10 - 0x1fff5U < 0xfffe0000) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar43 & 0x3f;
                  _Dst[uVar43 >> 6] =
                       _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                uVar43 = local_338 + 6;
                if (uVar43 < uVar72) {
                  if ((((longlong)uVar43 < (longlong)uVar31) && (9 < (int)uVar17)) &&
                     (iVar49 < (int)uVar9)) {
                    uVar43 = uVar43 + uVar15;
                    *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
                    *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
                    if (iVar10 - 0x1fff4U < 0xfffe0000) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar43 & 0x3f;
                    _Dst[uVar43 >> 6] =
                         _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  uVar43 = local_338 + 7;
                  if (((uVar43 < uVar72) && ((longlong)uVar43 < (longlong)uVar31)) &&
                     ((9 < (int)uVar17 && (iVar49 < (int)uVar9)))) {
                    uVar43 = uVar43 + uVar15;
                    *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
                    *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
                    uVar15 = uVar43;
                    if (iVar10 - 0x1fff3U < 0xfffe0000) goto LAB_18040ce0b;
                    goto LAB_18041f0eb;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_18042053b;
    default:
      uVar21 = (uVar77 >> 0x10 ^ uVar77 ^ 0x3d) * 9;
      uVar21 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
      if (((uVar21 >> 0xf ^ uVar21) & 1) == 0) {
        uVar40 = uVar40 * iVar25;
        local_2f8 = (ulonglong)uVar40;
        iVar49 = ((iVar49 + 0xb) * uVar17 + 9) * iVar25;
        if (9 < (int)uVar17 && (int)local_270 < iVar25) {
          if ((longlong)uVar43 < (longlong)local_390) {
            uVar72 = (uVar17 * iVar80 + 9) * iVar25 + local_f8;
            *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
            if (0x1ffff < (uVar40 - (int)local_2a8) + 4) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((longlong)uVar15 < (longlong)local_390) {
            uVar72 = (uVar17 * uVar42 + 9) * iVar25 + local_f8;
            *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
            if (0x1ffff < (iVar49 - (int)local_2a8) + 4U) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (iVar10 < (int)uVar9) {
            uVar21 = iVar19 * iVar25 + (int)local_270;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar21 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar21 * 3 + 0x12) = 0x7f;
            if (0x1ffff < uVar21) goto LAB_18040ce0b;
            bVar16 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
        uVar21 = iVar22 - 3;
        if (9 < (int)uVar17 && (int)uVar21 < iVar25) {
          if ((longlong)uVar43 < (longlong)local_390) {
            uVar43 = (ulonglong)((iVar80 * uVar17 + 9) * iVar25) + (ulonglong)uVar21;
            *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
            if ((uVar40 + uVar8 + uVar59) - 0x1fff9 < 0xfffe0000) goto LAB_18040ce0b;
            bVar16 = (byte)uVar43 & 0x3f;
            _Dst[uVar43 >> 6] =
                 _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((longlong)uVar15 < (longlong)local_390) {
            uVar43 = (ulonglong)((uVar42 * uVar17 + 9) * iVar25) + (ulonglong)uVar21;
            *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
            if ((uVar8 + iVar49 + uVar59) - 0x1fff9 < 0xfffe0000) goto LAB_18040ce0b;
            bVar16 = (byte)uVar43 & 0x3f;
            _Dst[uVar43 >> 6] =
                 _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
        if (((iVar25 <= (int)uVar21) || ((int)uVar17 < 10)) || ((int)uVar9 <= iVar10))
        goto LAB_18042053b;
        uVar21 = iVar19 * iVar25 + uVar21;
      }
      else {
        iVar49 = iVar49 + 0xb;
        iVar23 = (uVar17 * iVar49 + 8) * iVar25 - (int)local_2a8;
        uVar40 = iVar23 + 3;
        if ((int)uVar17 < 9 || iVar25 <= (int)uVar74) {
LAB_18041fccb:
          if ((longlong)(uVar78 + 1) < (longlong)uVar31 && 8 < (int)uVar17) {
LAB_1804205c4:
            uVar40 = iVar23 + 4;
            if (iVar49 < (int)uVar9) {
              uVar43 = (ulonglong)((uVar17 * uVar42 + 8) * iVar25) + uVar78 + 1;
              *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
              if (0x1ffff < uVar40) goto LAB_18040ce0b;
              bVar16 = (byte)uVar43 & 0x3f;
              _Dst[uVar43 >> 6] =
                   _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if ((9 < uVar17) && (iVar49 < (int)uVar9)) {
              uVar43 = uVar78 + 1 + (ulonglong)((uVar17 * uVar42 + 9) * iVar25);
              *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
              if (0x1ffff < uVar40 + iVar25) goto LAB_18040ce0b;
              bVar16 = (byte)uVar43 & 0x3f;
              _Dst[uVar43 >> 6] =
                   _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
          }
        }
        else {
          if (iVar49 < (int)uVar9) {
            uVar43 = (uVar17 * uVar42 + 8) * iVar25 + uVar78;
            *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
            if (0x1ffff < uVar40) goto LAB_18040ce0b;
            bVar16 = (byte)uVar43 & 0x3f;
            _Dst[uVar43 >> 6] =
                 _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (9 < uVar17) {
            if (iVar49 < (int)uVar9) {
              uVar43 = (uVar17 * uVar42 + 9) * iVar25 + uVar78;
              *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
              if (0x1ffff < uVar40 + iVar25) goto LAB_18040ce0b;
              bVar16 = (byte)uVar43 & 0x3f;
              _Dst[uVar43 >> 6] =
                   _Dst[uVar43 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            goto LAB_18041fccb;
          }
          if ((longlong)(uVar78 + 1) < (longlong)uVar31) goto LAB_1804205c4;
        }
        if ((((int)local_270 < iVar25) && (9 < (int)uVar17)) && (iVar10 < (int)uVar9)) {
          uVar40 = iVar19 * iVar25 + (int)local_270;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x7f7f;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 0x7f;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar21 = iVar22 - 3;
        uVar15 = (ulonglong)uVar21;
        uVar43 = (ulonglong)((uVar42 * uVar17 + 8) * iVar25);
        uVar72 = (ulonglong)((uVar42 * uVar17 + 9) * iVar25);
        lVar63 = (uVar72 + uVar15) * 3;
        lVar50 = (uVar43 + uVar15) * 3;
        puVar84 = param_1;
        do {
          if ((longlong)uVar15 < (longlong)uVar31 && 8 < (int)uVar17) {
            if (iVar49 < (int)uVar9) {
              uVar61 = uVar43 + uVar15;
              *(undefined2 *)((longlong)puVar84 + lVar50 + 0x10) = 0x101;
              *(undefined1 *)((longlong)puVar84 + lVar50 + 0x12) = 1;
              if (0x1ffff < (uint)uVar61) goto LAB_18040ce0b;
              bVar16 = (byte)uVar61 & 0x3f;
              _Dst[uVar61 >> 6] =
                   _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (iVar49 < (int)uVar9 && 9 < uVar17) {
              uVar61 = uVar72 + uVar15;
              *(undefined2 *)((longlong)puVar84 + lVar63 + 0x10) = 0x101;
              *(undefined1 *)((longlong)puVar84 + lVar63 + 0x12) = 1;
              if (0x1ffff < (uint)uVar61) goto LAB_18040ce0b;
              bVar16 = (byte)uVar61 & 0x3f;
              _Dst[uVar61 >> 6] =
                   _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
          }
          uVar15 = uVar15 + 1;
          puVar84 = (undefined8 *)((longlong)puVar84 + 3);
        } while (uVar15 < uVar26);
        if (((iVar25 <= (int)uVar21) || ((int)uVar17 < 10)) || ((int)uVar9 <= iVar10))
        goto LAB_18042053b;
        uVar21 = iVar19 * iVar25 + uVar21;
      }
      uVar43 = (ulonglong)uVar21;
      *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x7f7f;
      *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 0x7f;
      goto joined_r0x000180420857;
    }
  }
  else {
    uVar40 = (uint)(param_6 == 2 || param_6 == 5);
    uVar39 = 2 - uVar40;
    local_198 = (ulonglong)uVar39;
    iVar11 = iVar49 - uVar40;
    uVar7 = iVar11 + 0xd;
    local_340 = (ulonglong)uVar7;
    lVar64 = (longlong)local_20c;
    local_378 = (ulonglong)local_1fc;
    iVar80 = *(int *)((longlong)param_1 + 4);
    lVar63 = (longlong)iVar80;
    fVar99 = (float)local_1f8 - (float)local_208;
    fVar3 = local_1f8._4_4_ - local_208._4_4_;
    fVar97 = local_1f0 - local_200;
    fVar89 = (float)(local_1fc - local_20c);
    uVar21 = *(uint *)(param_1 + 1);
    fVar93 = (float)local_208 * DAT_1804fb6e8;
    fVar91 = local_208._4_4_ * DAT_1804fb6e8;
    fVar100 = local_200 * DAT_1804fb6e8;
    local_380 = local_2c0 + 0xb;
    iVar53 = (int)local_380;
    uVar15 = (ulonglong)((uVar21 * iVar53 + 7) * iVar80);
    local_330 = local_2c0 + 0xc;
    uVar42 = (uint)local_330;
    uVar72 = (ulonglong)((uVar21 * uVar42 + 7) * iVar80);
    uVar62 = iVar49 * 0x26254a26 + (int)local_2a8 * -0x165667b1;
    local_1a0 = (ulonglong)uVar62;
    local_2f0 = local_2c0 + 0xd;
    uVar17 = (uint)local_2f0;
    uVar35 = (ulonglong)((uVar21 * uVar17 + 7) * iVar80);
    local_350 = local_2c0 + 0xe;
    iVar71 = (int)local_350;
    local_1c8 = (ulonglong)((uVar21 * iVar71 + 7) * iVar80);
    uVar61 = (ulonglong)((uVar21 * iVar53 + 8) * iVar80);
    local_1c0 = (ulonglong)((uVar21 * uVar42 + 8) * iVar80);
    uVar37 = (ulonglong)((uVar21 * uVar17 + 8) * iVar80);
    uVar36 = (ulonglong)((uVar21 * iVar71 + 8) * iVar80);
    local_298 = local_2c0 * 0x2de + 0x1f8a;
    iVar12 = (int)(local_2c0 * 0x2de) + 0x2546;
    uVar9 = iVar53 * 0x1a67fca8 + 0x3ea75978;
    local_220 = (ulonglong)uVar9;
    iVar23 = uVar42 * 0x1a67fca8 + 0x16d26e49;
    local_1d8 = CONCAT44(local_1d8._4_4_,iVar23);
    iVar22 = iVar71 * 0x1a67fca8 + 0x16d26e49;
    local_1d0 = CONCAT44(local_1d0._4_4_,iVar22);
    iVar13 = iVar49 + 0xb;
    local_328 = uVar21 * iVar13 + 7;
    local_320 = (ulonglong)(iVar80 * local_328);
    local_390 = (ulonglong)uVar21;
    uVar41 = uVar21 * iVar13 + 8;
    local_338 = (ulonglong)uVar41;
    local_2e8 = (ulonglong)(iVar80 * uVar41);
    local_2d8 = (ulonglong)(uint)(int)fVar91;
    local_2f8 = (ulonglong)(uint)(int)fVar100;
    lVar50 = (longlong)*(int *)((longlong)param_1 + 0xc);
    iVar14 = uVar42 * 0x2de;
    uVar60 = uVar62 + 0xfd6fd4fe;
    uVar40 = uVar62 + 0x2544c02d;
    uVar43 = uVar78;
    do {
      uVar54 = (undefined1)(int)fVar93;
      uVar6 = (undefined1)(int)fVar91;
      uVar38 = (undefined1)(int)fVar100;
      iVar75 = (int)local_298;
      if (local_20c == local_1fc) {
        if (local_1ec == 1) {
          if ((7 < (int)uVar21) && ((longlong)uVar43 < lVar63)) {
            iVar81 = (int)uVar43;
            if ((longlong)local_380 < lVar50) {
              uVar20 = (iVar75 + iVar81) * 0x165667b1 + iVar53 * 0x1a67fca8 + 0x16d26e49;
              uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
              fVar90 = (float)((uVar20 >> 0x10 ^ uVar20) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar95 = DAT_1804fb6e8 * fVar90 * local_200;
              fVar87 = DAT_1804fb6e8 * fVar90 * local_208._4_4_;
              uVar29 = uVar15 + uVar43;
              lVar67 = uVar29 * 3;
              *(char *)((longlong)_Dst_00 + lVar67) =
                   (char)(int)(DAT_1804fb6e8 * fVar90 * (float)local_208);
              *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar87;
              *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar95;
              if (0x1ffff < uVar29) goto LAB_18040ce0b;
              bVar16 = (byte)uVar29 & 0x3f;
              _Dst[uVar29 >> 6] =
                   _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar42 < uVar7) {
              if ((longlong)local_330 < lVar50) {
                uVar20 = (iVar14 + iVar81) * 0x165667b1 + iVar23;
                uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
                fVar90 = (float)((uVar20 >> 0x10 ^ uVar20) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar95 = DAT_1804fb6e8 * fVar90 * local_200;
                fVar87 = DAT_1804fb6e8 * fVar90 * local_208._4_4_;
                uVar29 = uVar72 + uVar43;
                lVar67 = uVar29 * 3;
                *(char *)((longlong)_Dst_00 + lVar67) =
                     (char)(int)(DAT_1804fb6e8 * fVar90 * (float)local_208);
                *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar87;
                *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar95;
                if (0x1ffff < uVar29) goto LAB_18040ce0b;
                bVar16 = (byte)uVar29 & 0x3f;
                _Dst[uVar29 >> 6] =
                     _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar17 < uVar7) {
                if ((longlong)local_2f0 < lVar50) {
                  uVar20 = (iVar12 + iVar81) * 0x165667b1 + uVar17 * 0x1a67fca8 + 0x16d26e49;
                  uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
                  fVar90 = (float)((uVar20 >> 0x10 ^ uVar20) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar95 = DAT_1804fb6e8 * fVar90 * local_200;
                  fVar87 = DAT_1804fb6e8 * fVar90 * local_208._4_4_;
                  uVar29 = uVar35 + uVar43;
                  lVar67 = uVar29 * 3;
                  *(char *)((longlong)_Dst_00 + lVar67) =
                       (char)(int)(DAT_1804fb6e8 * fVar90 * (float)local_208);
                  *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar87;
                  *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar95;
                  if (0x1ffff < uVar29) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar29 & 0x3f;
                  _Dst[uVar29 >> 6] =
                       _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (local_350 < local_340 && (longlong)local_350 < lVar50) {
                  uVar20 = (iVar71 * 0x2de + iVar81) * 0x165667b1 + iVar22;
                  uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
                  fVar90 = (float)((uVar20 >> 0x10 ^ uVar20) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar95 = DAT_1804fb6e8 * fVar90 * local_200;
                  fVar87 = DAT_1804fb6e8 * fVar90 * local_208._4_4_;
                  uVar29 = local_1c8 + uVar43;
                  lVar67 = uVar29 * 3;
                  *(char *)((longlong)_Dst_00 + lVar67) =
                       (char)(int)(DAT_1804fb6e8 * fVar90 * (float)local_208);
                  *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar87;
                  *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar95;
                  if (0x1ffff < uVar29) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar29 & 0x3f;
                  _Dst[uVar29 >> 6] =
                       _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
              }
            }
            if (8 < (int)uVar21) {
              if ((longlong)local_380 < lVar50) {
                uVar20 = (iVar75 + iVar81) * 0x165667b1 + uVar9;
                uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
                fVar90 = (float)((uVar20 >> 0x10 ^ uVar20) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar95 = DAT_1804fb6e8 * fVar90 * local_200;
                fVar87 = DAT_1804fb6e8 * fVar90 * local_208._4_4_;
                uVar29 = uVar61 + uVar43;
                lVar67 = uVar29 * 3;
                *(char *)((longlong)_Dst_00 + lVar67) =
                     (char)(int)(DAT_1804fb6e8 * fVar90 * (float)local_208);
                *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar87;
                *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar95;
                if (0x1ffff < uVar29) goto LAB_18040ce0b;
                bVar16 = (byte)uVar29 & 0x3f;
                _Dst[uVar29 >> 6] =
                     _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar42 < uVar7) {
                if ((longlong)local_330 < lVar50) {
                  uVar20 = uVar42 * 0x26254a26 + iVar81 * 0x165667b1 + 0x3ea75978;
                  uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
                  fVar90 = (float)((uVar20 >> 0x10 ^ uVar20) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar95 = DAT_1804fb6e8 * fVar90 * local_200;
                  fVar87 = DAT_1804fb6e8 * fVar90 * local_208._4_4_;
                  uVar29 = local_1c0 + uVar43;
                  lVar67 = uVar29 * 3;
                  *(char *)((longlong)_Dst_00 + lVar67) =
                       (char)(int)(DAT_1804fb6e8 * fVar90 * (float)local_208);
                  *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar87;
                  *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar95;
                  if (0x1ffff < uVar29) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar29 & 0x3f;
                  _Dst[uVar29 >> 6] =
                       _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar17 < uVar7) {
                  if ((longlong)local_2f0 < lVar50) {
                    uVar20 = (iVar12 + iVar81) * 0x165667b1 + uVar17 * 0x1a67fca8 + 0x3ea75978;
                    uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
                    fVar90 = (float)((uVar20 >> 0x10 ^ uVar20) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + fVar96;
                    fVar95 = DAT_1804fb6e8 * fVar90 * local_200;
                    fVar87 = DAT_1804fb6e8 * fVar90 * local_208._4_4_;
                    uVar29 = uVar37 + uVar43;
                    lVar67 = uVar29 * 3;
                    *(char *)((longlong)_Dst_00 + lVar67) =
                         (char)(int)(DAT_1804fb6e8 * fVar90 * (float)local_208);
                    *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar87;
                    *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar95;
                    if (0x1ffff < uVar29) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar29 & 0x3f;
                    _Dst[uVar29 >> 6] =
                         _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (local_350 < local_340 && (longlong)local_350 < lVar50) {
                    uVar20 = iVar71 * 0x26254a26 + iVar81 * 0x165667b1 + 0x3ea75978;
                    uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
                    fVar90 = (float)((uVar20 >> 0x10 ^ uVar20) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + fVar96;
                    fVar95 = DAT_1804fb6e8 * fVar90 * local_200;
                    fVar87 = DAT_1804fb6e8 * fVar90 * local_208._4_4_;
                    lVar67 = (uVar36 + uVar43) * 3;
                    *(char *)((longlong)_Dst_00 + lVar67) =
                         (char)(int)(DAT_1804fb6e8 * fVar90 * (float)local_208);
                    *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar87;
                    *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar95;
LAB_180410b23:
                    uVar29 = uVar36 + uVar43;
                    if (0x1ffff < uVar29) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar29 & 0x3f;
                    _Dst[uVar29 >> 6] =
                         _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                }
              }
            }
          }
        }
        else if ((7 < (int)uVar21) && ((longlong)uVar43 < lVar63)) {
          if ((longlong)local_380 < lVar50) {
            uVar29 = uVar43 + uVar15;
            lVar67 = uVar29 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
            *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
            if (0x1ffff < uVar29) goto LAB_18040ce0b;
            bVar16 = (byte)uVar29 & 0x3f;
            _Dst[uVar29 >> 6] =
                 _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar42 < uVar7) {
            if ((longlong)local_330 < lVar50) {
              uVar29 = uVar43 + uVar72;
              lVar67 = uVar29 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
              if (0x1ffff < uVar29) goto LAB_18040ce0b;
              bVar16 = (byte)uVar29 & 0x3f;
              _Dst[uVar29 >> 6] =
                   _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar17 < uVar7) {
              if ((longlong)local_2f0 < lVar50) {
                uVar29 = uVar43 + uVar35;
                lVar67 = uVar29 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                if (0x1ffff < uVar29) goto LAB_18040ce0b;
                bVar16 = (byte)uVar29 & 0x3f;
                _Dst[uVar29 >> 6] =
                     _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (local_350 < local_340 && (longlong)local_350 < lVar50) {
                uVar29 = uVar43 + local_1c8;
                lVar67 = uVar29 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                if (0x1ffff < uVar29) goto LAB_18040ce0b;
                bVar16 = (byte)uVar29 & 0x3f;
                _Dst[uVar29 >> 6] =
                     _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
            }
          }
          if (8 < (int)uVar21) {
            if ((longlong)local_380 < lVar50) {
              uVar29 = uVar43 + uVar61;
              lVar67 = uVar29 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
              if (0x1ffff < uVar29) goto LAB_18040ce0b;
              bVar16 = (byte)uVar29 & 0x3f;
              _Dst[uVar29 >> 6] =
                   _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar42 < uVar7) {
              if ((longlong)local_330 < lVar50) {
                uVar29 = uVar43 + local_1c0;
                lVar67 = uVar29 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                if (0x1ffff < uVar29) goto LAB_18040ce0b;
                bVar16 = (byte)uVar29 & 0x3f;
                _Dst[uVar29 >> 6] =
                     _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar17 < uVar7) {
                if ((longlong)local_2f0 < lVar50) {
                  uVar29 = uVar43 + uVar37;
                  lVar67 = uVar29 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                  if (0x1ffff < uVar29) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar29 & 0x3f;
                  _Dst[uVar29 >> 6] =
                       _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (local_350 < local_340 && (longlong)local_350 < lVar50) {
                  lVar67 = (uVar43 + uVar36) * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                  goto LAB_180410b23;
                }
              }
            }
          }
        }
      }
      else {
        uVar29 = local_380;
        uVar48 = uVar60;
        uVar20 = iVar80 * local_328;
        do {
          if (lVar64 < (longlong)uVar29) {
            if ((longlong)uVar29 < (longlong)local_378) {
              fVar87 = (float)(-local_20c + (int)uVar29) / fVar89;
              fVar90 = (float)local_208 + fVar99 * fVar87;
              fVar95 = fVar3 * fVar87 + local_208._4_4_;
              fVar87 = local_200 + fVar97 * fVar87;
              if (local_1ec == 1) {
                uVar70 = (uVar48 >> 0xd ^ uVar48) * 0x4bf19f61;
                fVar94 = (float)((uVar70 >> 0x10 ^ uVar70) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar87 = fVar94 * fVar87;
                fVar95 = fVar95 * fVar94;
                fVar90 = fVar90 * fVar94;
              }
            }
            else {
              fVar87 = local_1f0;
              fVar95 = local_1f8._4_4_;
              fVar90 = (float)local_1f8;
              if (local_1ec == 1) {
                uVar70 = (uVar48 >> 0xd ^ uVar48) * 0x4bf19f61;
                fVar87 = (float)((uVar70 >> 0x10 ^ uVar70) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar90 = (float)local_1f8 * fVar87;
                fVar95 = local_1f8._4_4_ * fVar87;
                fVar87 = local_1f0 * fVar87;
              }
            }
          }
          else {
            fVar87 = local_200;
            fVar95 = local_208._4_4_;
            fVar90 = (float)local_208;
            if (local_1ec == 1) {
              uVar70 = (uVar48 >> 0xd ^ uVar48) * 0x4bf19f61;
              fVar87 = (float)((uVar70 >> 0x10 ^ uVar70) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar90 = fVar87 * (float)local_208;
              fVar95 = fVar87 * local_208._4_4_;
              fVar87 = fVar87 * local_200;
            }
          }
          if ((longlong)uVar29 < lVar50 && (7 < (int)uVar21 && (longlong)uVar43 < lVar63)) {
            fVar87 = fVar87 * DAT_1804fb6e8;
            fVar95 = fVar95 * DAT_1804fb6e8;
            uVar30 = uVar20 + uVar43;
            lVar67 = uVar30 * 3;
            *(char *)((longlong)_Dst_00 + lVar67) = (char)(int)(fVar90 * DAT_1804fb6e8);
            *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar95;
            *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar87;
            if (0x1ffff < uVar30) goto LAB_18040ce0b;
            bVar16 = (byte)uVar30 & 0x3f;
            _Dst[uVar30 >> 6] =
                 _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar29 = uVar29 + 1;
          uVar48 = uVar48 + 0x26254a26;
          uVar20 = uVar20 + uVar21 * iVar80;
        } while (uVar29 < local_340);
        uVar29 = local_380;
        uVar48 = uVar40;
        uVar20 = iVar80 * uVar41;
        do {
          if (lVar64 < (longlong)uVar29) {
            if ((longlong)uVar29 < (longlong)local_378) {
              fVar87 = (float)(-local_20c + (int)uVar29) / fVar89;
              fVar90 = (float)local_208 + fVar99 * fVar87;
              fVar95 = fVar3 * fVar87 + local_208._4_4_;
              fVar87 = local_200 + fVar97 * fVar87;
              if (local_1ec == 1) {
                uVar70 = (uVar48 >> 0xd ^ uVar48) * 0x4bf19f61;
                fVar94 = (float)((uVar70 >> 0x10 ^ uVar70) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar87 = fVar94 * fVar87;
                fVar95 = fVar95 * fVar94;
                fVar90 = fVar90 * fVar94;
              }
            }
            else {
              fVar87 = local_1f0;
              fVar95 = local_1f8._4_4_;
              fVar90 = (float)local_1f8;
              if (local_1ec == 1) {
                uVar70 = (uVar48 >> 0xd ^ uVar48) * 0x4bf19f61;
                fVar87 = (float)((uVar70 >> 0x10 ^ uVar70) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar90 = (float)local_1f8 * fVar87;
                fVar95 = local_1f8._4_4_ * fVar87;
                fVar87 = local_1f0 * fVar87;
              }
            }
          }
          else {
            fVar87 = local_200;
            fVar95 = local_208._4_4_;
            fVar90 = (float)local_208;
            if (local_1ec == 1) {
              uVar70 = (uVar48 >> 0xd ^ uVar48) * 0x4bf19f61;
              fVar87 = (float)((uVar70 >> 0x10 ^ uVar70) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar90 = fVar87 * (float)local_208;
              fVar95 = fVar87 * local_208._4_4_;
              fVar87 = fVar87 * local_200;
            }
          }
          if ((longlong)uVar29 < lVar50 && (8 < (int)uVar21 && (longlong)uVar43 < lVar63)) {
            fVar87 = fVar87 * DAT_1804fb6e8;
            fVar95 = fVar95 * DAT_1804fb6e8;
            uVar30 = uVar20 + uVar43;
            lVar67 = uVar30 * 3;
            *(char *)((longlong)_Dst_00 + lVar67) = (char)(int)(fVar90 * DAT_1804fb6e8);
            *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar95;
            *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar87;
            if (0x1ffff < uVar30) goto LAB_18040ce0b;
            bVar16 = (byte)uVar30 & 0x3f;
            _Dst[uVar30 >> 6] =
                 _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar29 = uVar29 + 1;
          uVar48 = uVar48 + 0x26254a26;
          uVar20 = uVar20 + uVar21 * iVar80;
        } while (uVar29 < local_340);
      }
      uVar43 = uVar43 + 1;
      uVar60 = uVar60 + 0x165667b1;
      uVar40 = uVar40 + 0x165667b1;
    } while (uVar47 != (uint)uVar43);
    uVar9 = uVar8 + iVar25;
    local_1d0 = CONCAT44(local_1d0._4_4_,uVar9);
    uVar20 = (uVar8 + iVar25) - 3;
    uVar43 = (ulonglong)uVar20;
    uVar79 = (uVar8 - 1) + iVar25;
    local_320 = (ulonglong)uVar79;
    local_2e8 = (ulonglong)((uVar21 * iVar53 + 7) * iVar80);
    uVar61 = (ulonglong)((uVar21 * uVar42 + 7) * iVar80);
    local_220 = (ulonglong)((uVar21 * uVar17 + 7) * iVar80);
    uVar72 = (ulonglong)((uVar21 * iVar71 + 7) * iVar80);
    uVar36 = (ulonglong)((uVar21 * iVar53 + 8) * iVar80);
    uVar29 = (ulonglong)((uVar21 * uVar42 + 8) * iVar80);
    uVar35 = (ulonglong)((uVar21 * uVar17 + 8) * iVar80);
    uVar37 = (ulonglong)((uVar21 * iVar71 + 8) * iVar80);
    uVar40 = iVar53 * 0x1a67fca8 + 0x16d26e49;
    local_2b0 = (ulonglong)uVar40;
    uVar66 = (int)local_2a8 * 0x2caccf62 + iVar49 * 0x26254a26;
    local_1c0 = (ulonglong)uVar66;
    iVar25 = uVar42 * 0x1a67fca8 + 0x16d26e49;
    local_1d8 = CONCAT44(local_1d8._4_4_,iVar25);
    uVar48 = uVar17 * 0x1a67fca8 + 0x3ea75978;
    local_1e0 = (ulonglong)uVar48;
    uVar70 = iVar71 * 0x1a67fca8 + 0x3ea75978;
    local_1e8 = (ulonglong)uVar70;
    local_328 = local_328 * iVar80;
    local_338 = (ulonglong)(uVar41 * iVar80);
    iVar23 = iVar53 * 0x2de;
    uVar60 = uVar8 * 0x165667b1;
    local_1c8 = (ulonglong)uVar60;
    uVar76 = uVar60 + uVar66 + 0x56c973c2;
    uVar41 = uVar60 + uVar66 + 0x7e9e5ef1;
    uVar15 = uVar43;
    do {
      if (local_1fc == local_20c) {
        if (local_1ec == 1) {
          if ((7 < (int)uVar21) && ((longlong)uVar15 < lVar63)) {
            iVar22 = (int)uVar15;
            if ((longlong)local_380 < lVar50) {
              uVar24 = (iVar23 + iVar22) * 0x165667b1 + uVar40;
              uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              fVar93 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
              fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
              uVar30 = local_2e8 + uVar15;
              lVar67 = uVar30 * 3;
              *(char *)((longlong)_Dst_00 + lVar67) =
                   (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
              *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
              *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
              if (0x1ffff < uVar30) goto LAB_18040ce0b;
              bVar16 = (byte)uVar30 & 0x3f;
              _Dst[uVar30 >> 6] =
                   _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar42 < uVar7) {
              if ((longlong)local_330 < lVar50) {
                uVar24 = (iVar14 + iVar22) * 0x165667b1 + iVar25;
                uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                fVar93 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                uVar30 = uVar61 + uVar15;
                lVar67 = uVar30 * 3;
                *(char *)((longlong)_Dst_00 + lVar67) =
                     (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                if (0x1ffff < uVar30) goto LAB_18040ce0b;
                bVar16 = (byte)uVar30 & 0x3f;
                _Dst[uVar30 >> 6] =
                     _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar17 < uVar7) {
                if ((longlong)local_2f0 < lVar50) {
                  uVar24 = uVar17 * 0x26254a26 + iVar22 * 0x165667b1 + 0x16d26e49;
                  uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                  fVar93 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                  fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar30 = local_220 + uVar15;
                  lVar67 = uVar30 * 3;
                  *(char *)((longlong)_Dst_00 + lVar67) =
                       (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                  *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (local_350 < local_340 && (longlong)local_350 < lVar50) {
                  uVar24 = iVar71 * 0x26254a26 + iVar22 * 0x165667b1 + 0x16d26e49;
                  uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                  fVar93 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                  fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar30 = uVar72 + uVar15;
                  lVar67 = uVar30 * 3;
                  *(char *)((longlong)_Dst_00 + lVar67) =
                       (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                  *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
              }
            }
            if (8 < (int)uVar21) {
              if ((longlong)local_380 < lVar50) {
                uVar24 = iVar53 * 0x26254a26 + iVar22 * 0x165667b1 + 0x3ea75978;
                uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                fVar93 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                uVar30 = uVar36 + uVar15;
                lVar67 = uVar30 * 3;
                *(char *)((longlong)_Dst_00 + lVar67) =
                     (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                if (0x1ffff < uVar30) goto LAB_18040ce0b;
                bVar16 = (byte)uVar30 & 0x3f;
                _Dst[uVar30 >> 6] =
                     _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar42 < uVar7) {
                if ((longlong)local_330 < lVar50) {
                  uVar24 = uVar42 * 0x26254a26 + iVar22 * 0x165667b1 + 0x3ea75978;
                  uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                  fVar93 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                  fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar30 = uVar29 + uVar15;
                  lVar67 = uVar30 * 3;
                  *(char *)((longlong)_Dst_00 + lVar67) =
                       (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                  *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar17 < uVar7) {
                  if ((longlong)local_2f0 < lVar50) {
                    uVar24 = (uVar17 * 0x2de + iVar22) * 0x165667b1 + uVar48;
                    uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                    fVar93 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + fVar96;
                    fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                    fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                    uVar30 = uVar35 + uVar15;
                    lVar67 = uVar30 * 3;
                    *(char *)((longlong)_Dst_00 + lVar67) =
                         (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                    *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                    *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                    if (0x1ffff < uVar30) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar30 & 0x3f;
                    _Dst[uVar30 >> 6] =
                         _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (local_350 < local_340 && (longlong)local_350 < lVar50) {
                    uVar24 = (iVar71 * 0x2de + iVar22) * 0x165667b1 + uVar70;
                    uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                    fVar93 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + fVar96;
                    fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                    fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                    lVar67 = (uVar37 + uVar15) * 3;
                    *(char *)((longlong)_Dst_00 + lVar67) =
                         (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                    *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                    *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
LAB_180411df3:
                    uVar30 = uVar37 + uVar15;
                    if (0x1ffff < uVar30) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar30 & 0x3f;
                    _Dst[uVar30 >> 6] =
                         _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                }
              }
            }
          }
        }
        else if ((7 < (int)uVar21) && ((longlong)uVar15 < lVar63)) {
          if ((longlong)local_380 < lVar50) {
            uVar30 = local_2e8 + uVar15;
            lVar67 = uVar30 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
            *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
            if (0x1ffff < uVar30) goto LAB_18040ce0b;
            bVar16 = (byte)uVar30 & 0x3f;
            _Dst[uVar30 >> 6] =
                 _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar42 < uVar7) {
            if ((longlong)local_330 < lVar50) {
              uVar30 = uVar61 + uVar15;
              lVar67 = uVar30 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
              if (0x1ffff < uVar30) goto LAB_18040ce0b;
              bVar16 = (byte)uVar30 & 0x3f;
              _Dst[uVar30 >> 6] =
                   _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar17 < uVar7) {
              if ((longlong)local_2f0 < lVar50) {
                uVar30 = local_220 + uVar15;
                lVar67 = uVar30 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                if (0x1ffff < uVar30) goto LAB_18040ce0b;
                bVar16 = (byte)uVar30 & 0x3f;
                _Dst[uVar30 >> 6] =
                     _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (local_350 < local_340 && (longlong)local_350 < lVar50) {
                uVar30 = uVar72 + uVar15;
                lVar67 = uVar30 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                if (0x1ffff < uVar30) goto LAB_18040ce0b;
                bVar16 = (byte)uVar30 & 0x3f;
                _Dst[uVar30 >> 6] =
                     _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
            }
          }
          if (8 < (int)uVar21) {
            if ((longlong)local_380 < lVar50) {
              uVar30 = uVar36 + uVar15;
              lVar67 = uVar30 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
              if (0x1ffff < uVar30) goto LAB_18040ce0b;
              bVar16 = (byte)uVar30 & 0x3f;
              _Dst[uVar30 >> 6] =
                   _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar42 < uVar7) {
              if ((longlong)local_330 < lVar50) {
                uVar30 = uVar29 + uVar15;
                lVar67 = uVar30 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                if (0x1ffff < uVar30) goto LAB_18040ce0b;
                bVar16 = (byte)uVar30 & 0x3f;
                _Dst[uVar30 >> 6] =
                     _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar17 < uVar7) {
                if ((longlong)local_2f0 < lVar50) {
                  uVar30 = uVar35 + uVar15;
                  lVar67 = uVar30 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                  if (0x1ffff < uVar30) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar30 & 0x3f;
                  _Dst[uVar30 >> 6] =
                       _Dst[uVar30 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (local_350 < local_340 && (longlong)local_350 < lVar50) {
                  lVar67 = (uVar37 + uVar15) * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                  goto LAB_180411df3;
                }
              }
            }
          }
        }
      }
      else {
        uVar30 = local_380;
        uVar24 = uVar76;
        uVar77 = local_328;
        do {
          if (lVar64 < (longlong)uVar30) {
            if ((longlong)uVar30 < (longlong)local_378) {
              fVar100 = (float)(-local_20c + (int)uVar30) / fVar89;
              fVar93 = (float)local_208 + fVar99 * fVar100;
              fVar91 = fVar3 * fVar100 + local_208._4_4_;
              fVar100 = local_200 + fVar97 * fVar100;
              if (local_1ec == 1) {
                uVar26 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                fVar90 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar100 = fVar90 * fVar100;
                fVar91 = fVar91 * fVar90;
                fVar93 = fVar93 * fVar90;
              }
            }
            else {
              fVar100 = local_1f0;
              fVar91 = local_1f8._4_4_;
              fVar93 = (float)local_1f8;
              if (local_1ec == 1) {
                uVar26 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                fVar100 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          fVar96;
                fVar93 = (float)local_1f8 * fVar100;
                fVar91 = local_1f8._4_4_ * fVar100;
                fVar100 = local_1f0 * fVar100;
              }
            }
          }
          else {
            fVar100 = local_200;
            fVar91 = local_208._4_4_;
            fVar93 = (float)local_208;
            if (local_1ec == 1) {
              uVar26 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              fVar100 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        fVar96;
              fVar93 = fVar100 * (float)local_208;
              fVar91 = fVar100 * local_208._4_4_;
              fVar100 = fVar100 * local_200;
            }
          }
          if ((longlong)uVar30 < lVar50 && (7 < (int)uVar21 && (longlong)uVar15 < lVar63)) {
            fVar100 = fVar100 * DAT_1804fb6e8;
            fVar91 = fVar91 * DAT_1804fb6e8;
            uVar31 = uVar77 + uVar15;
            lVar67 = uVar31 * 3;
            *(char *)((longlong)_Dst_00 + lVar67) = (char)(int)(fVar93 * DAT_1804fb6e8);
            *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar91;
            *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar100;
            if (0x1ffff < uVar31) goto LAB_18040ce0b;
            bVar16 = (byte)uVar31 & 0x3f;
            _Dst[uVar31 >> 6] =
                 _Dst[uVar31 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar30 = uVar30 + 1;
          uVar24 = uVar24 + 0x26254a26;
          uVar77 = uVar77 + uVar21 * iVar80;
        } while (uVar30 < local_340);
        uVar30 = local_380;
        uVar31 = local_338;
        uVar24 = uVar41;
        do {
          if (lVar64 < (longlong)uVar30) {
            if ((longlong)uVar30 < (longlong)local_378) {
              fVar100 = (float)(-local_20c + (int)uVar30) / fVar89;
              fVar93 = (float)local_208 + fVar99 * fVar100;
              fVar91 = fVar3 * fVar100 + local_208._4_4_;
              fVar100 = local_200 + fVar97 * fVar100;
              if (local_1ec == 1) {
                uVar77 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                fVar90 = (float)((uVar77 >> 0x10 ^ uVar77) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar100 = fVar90 * fVar100;
                fVar91 = fVar91 * fVar90;
                fVar93 = fVar93 * fVar90;
              }
            }
            else {
              fVar100 = local_1f0;
              fVar91 = local_1f8._4_4_;
              fVar93 = (float)local_1f8;
              if (local_1ec == 1) {
                uVar77 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                fVar100 = (float)((uVar77 >> 0x10 ^ uVar77) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          fVar96;
                fVar93 = (float)local_1f8 * fVar100;
                fVar91 = local_1f8._4_4_ * fVar100;
                fVar100 = local_1f0 * fVar100;
              }
            }
          }
          else {
            fVar100 = local_200;
            fVar91 = local_208._4_4_;
            fVar93 = (float)local_208;
            if (local_1ec == 1) {
              uVar77 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              fVar100 = (float)((uVar77 >> 0x10 ^ uVar77) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        fVar96;
              fVar93 = fVar100 * (float)local_208;
              fVar91 = fVar100 * local_208._4_4_;
              fVar100 = fVar100 * local_200;
            }
          }
          if ((longlong)uVar30 < lVar50 && (8 < (int)uVar21 && (longlong)uVar15 < lVar63)) {
            fVar100 = fVar100 * DAT_1804fb6e8;
            fVar91 = fVar91 * DAT_1804fb6e8;
            uVar32 = uVar31 + uVar15;
            lVar67 = uVar32 * 3;
            *(char *)((longlong)_Dst_00 + lVar67) = (char)(int)(fVar93 * DAT_1804fb6e8);
            *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar91;
            *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar100;
            if (0x1ffff < uVar32) goto LAB_18040ce0b;
            bVar16 = (byte)uVar32 & 0x3f;
            _Dst[uVar32 >> 6] =
                 _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar30 = uVar30 + 1;
          uVar24 = uVar24 + 0x26254a26;
          uVar31 = (ulonglong)((int)uVar31 + uVar21 * iVar80);
        } while (uVar30 < local_340);
      }
      uVar15 = uVar15 + 1;
      uVar76 = uVar76 + 0x165667b1;
      uVar41 = uVar41 + 0x165667b1;
    } while (uVar15 < local_320);
    uVar24 = iVar49 + uVar39 + 10;
    uVar37 = (ulonglong)uVar24;
    uVar15 = local_2c0 + 10;
    iVar49 = (int)uVar15;
    local_2b0 = (ulonglong)((uVar21 * iVar49 + 6) * iVar80);
    local_2e8 = local_2c0 + 0xb;
    uVar76 = (uint)local_2e8;
    uVar61 = (ulonglong)((uVar21 * uVar76 + 6) * iVar80);
    uVar36 = (ulonglong)((uVar21 * uVar42 + 6) * iVar80);
    uVar30 = (ulonglong)((uVar21 * uVar17 + 6) * iVar80);
    local_1d8 = (ulonglong)((uVar21 * iVar49 + 7) * iVar80);
    uVar35 = (ulonglong)((uVar21 * uVar76 + 7) * iVar80);
    uVar31 = (ulonglong)((uVar21 * uVar42 + 7) * iVar80);
    uVar29 = (ulonglong)((uVar21 * uVar17 + 7) * iVar80);
    uVar40 = uVar76 * 0x1a67fca8 + 0xeefd831a;
    local_220 = (ulonglong)uVar40;
    uVar41 = uVar42 * 0x1a67fca8 + 0x16d26e49;
    local_1e0 = (ulonglong)uVar41;
    uVar48 = uVar17 * 0x1a67fca8 + 0x16d26e49;
    local_1e8 = (ulonglong)uVar48;
    uVar70 = (uVar21 * uVar18 + 6) * iVar80;
    local_338 = (ulonglong)uVar70;
    local_350 = (ulonglong)((uVar21 * uVar18 + 7) * iVar80);
    iVar25 = iVar49 * 0x2de;
    uVar77 = uVar62 + 0xaf759fa9;
    local_328 = uVar62 + 0xd74a8ad8;
    uVar72 = uVar78;
    do {
      local_2c0 = CONCAT44(local_2c0._4_4_,uVar77);
      if (local_1fc == local_20c) {
        if (local_1ec == 1) {
          if ((6 < (int)uVar21) && ((longlong)uVar72 < lVar63)) {
            iVar22 = (int)uVar72;
            if ((longlong)uVar15 < lVar50) {
              uVar26 = iVar49 * 0x26254a26 + iVar22 * 0x165667b1 + 0xeefd831a;
              uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
              fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
              fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
              uVar32 = local_2b0 + uVar72;
              lVar67 = uVar32 * 3;
              *(char *)((longlong)_Dst_00 + lVar67) =
                   (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
              *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
              *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
              if (0x1ffff < uVar32) goto LAB_18040ce0b;
              bVar16 = (byte)uVar32 & 0x3f;
              _Dst[uVar32 >> 6] =
                   _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar76 < uVar24) {
              if ((longlong)local_2e8 < lVar50) {
                uVar26 = (iVar75 + iVar22) * 0x165667b1 + uVar40;
                uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                uVar32 = uVar61 + uVar72;
                lVar67 = uVar32 * 3;
                *(char *)((longlong)_Dst_00 + lVar67) =
                     (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                if (0x1ffff < uVar32) goto LAB_18040ce0b;
                bVar16 = (byte)uVar32 & 0x3f;
                _Dst[uVar32 >> 6] =
                     _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar42 < uVar24) {
                if ((longlong)local_330 < lVar50) {
                  uVar26 = uVar42 * 0x26254a26 + iVar22 * 0x165667b1 + 0xeefd831a;
                  uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                  fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                  fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar32 = uVar36 + uVar72;
                  lVar67 = uVar32 * 3;
                  *(char *)((longlong)_Dst_00 + lVar67) =
                       (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                  *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                  if (0x1ffff < uVar32) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar32 & 0x3f;
                  _Dst[uVar32 >> 6] =
                       _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (local_2f0 < uVar37 && (longlong)local_2f0 < lVar50) {
                  uVar26 = (iVar12 + iVar22) * 0x165667b1 + uVar17 * 0x1a67fca8 + -0x11027ce6;
                  uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                  fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                  fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar32 = uVar30 + uVar72;
                  lVar67 = uVar32 * 3;
                  *(char *)((longlong)_Dst_00 + lVar67) =
                       (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                  *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                  if (0x1ffff < uVar32) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar32 & 0x3f;
                  _Dst[uVar32 >> 6] =
                       _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
              }
            }
            if (7 < (int)uVar21) {
              if ((longlong)uVar15 < lVar50) {
                uVar26 = iVar49 * 0x26254a26 + iVar22 * 0x165667b1 + 0x16d26e49;
                uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                uVar32 = local_1d8 + uVar72;
                lVar67 = uVar32 * 3;
                *(char *)((longlong)_Dst_00 + lVar67) =
                     (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                if (0x1ffff < uVar32) goto LAB_18040ce0b;
                bVar16 = (byte)uVar32 & 0x3f;
                _Dst[uVar32 >> 6] =
                     _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar76 < uVar24) {
                if ((longlong)local_2e8 < lVar50) {
                  uVar26 = (iVar75 + iVar22) * 0x165667b1 + uVar76 * 0x1a67fca8 + 0x16d26e49;
                  uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                  fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                  fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar32 = uVar35 + uVar72;
                  lVar67 = uVar32 * 3;
                  *(char *)((longlong)_Dst_00 + lVar67) =
                       (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                  *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                  if (0x1ffff < uVar32) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar32 & 0x3f;
                  _Dst[uVar32 >> 6] =
                       _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar42 < uVar24) {
                  if ((longlong)local_330 < lVar50) {
                    uVar26 = (iVar14 + iVar22) * 0x165667b1 + uVar41;
                    uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                    fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + fVar96;
                    fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                    fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                    uVar32 = uVar31 + uVar72;
                    lVar67 = uVar32 * 3;
                    *(char *)((longlong)_Dst_00 + lVar67) =
                         (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                    *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                    *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
                    if (0x1ffff < uVar32) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar32 & 0x3f;
                    _Dst[uVar32 >> 6] =
                         _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (local_2f0 < uVar37 && (longlong)local_2f0 < lVar50) {
                    uVar26 = (iVar12 + iVar22) * 0x165667b1 + uVar48;
                    uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                    fVar93 = (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + fVar96;
                    fVar91 = fVar93 * local_200 * DAT_1804fb6e8;
                    fVar100 = fVar93 * local_208._4_4_ * DAT_1804fb6e8;
                    lVar67 = (uVar29 + uVar72) * 3;
                    *(char *)((longlong)_Dst_00 + lVar67) =
                         (char)(int)(fVar93 * (float)local_208 * DAT_1804fb6e8);
                    *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar100;
                    *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar91;
LAB_180413096:
                    uVar32 = uVar29 + uVar72;
                    if (0x1ffff < uVar32) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar32 & 0x3f;
                    _Dst[uVar32 >> 6] =
                         _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                }
              }
            }
          }
        }
        else if ((6 < (int)uVar21) && ((longlong)uVar72 < lVar63)) {
          if ((longlong)uVar15 < lVar50) {
            uVar32 = local_2b0 + uVar72;
            lVar67 = uVar32 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
            *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
            if (0x1ffff < uVar32) goto LAB_18040ce0b;
            bVar16 = (byte)uVar32 & 0x3f;
            _Dst[uVar32 >> 6] =
                 _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar76 < uVar24) {
            if ((longlong)local_2e8 < lVar50) {
              uVar32 = uVar61 + uVar72;
              lVar67 = uVar32 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
              if (0x1ffff < uVar32) goto LAB_18040ce0b;
              bVar16 = (byte)uVar32 & 0x3f;
              _Dst[uVar32 >> 6] =
                   _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar42 < uVar24) {
              if ((longlong)local_330 < lVar50) {
                uVar32 = uVar36 + uVar72;
                lVar67 = uVar32 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                if (0x1ffff < uVar32) goto LAB_18040ce0b;
                bVar16 = (byte)uVar32 & 0x3f;
                _Dst[uVar32 >> 6] =
                     _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (local_2f0 < uVar37 && (longlong)local_2f0 < lVar50) {
                uVar32 = uVar30 + uVar72;
                lVar67 = uVar32 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                if (0x1ffff < uVar32) goto LAB_18040ce0b;
                bVar16 = (byte)uVar32 & 0x3f;
                _Dst[uVar32 >> 6] =
                     _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
            }
          }
          if (7 < (int)uVar21) {
            if ((longlong)uVar15 < lVar50) {
              uVar32 = local_1d8 + uVar72;
              lVar67 = uVar32 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
              if (0x1ffff < uVar32) goto LAB_18040ce0b;
              bVar16 = (byte)uVar32 & 0x3f;
              _Dst[uVar32 >> 6] =
                   _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar76 < uVar24) {
              if ((longlong)local_2e8 < lVar50) {
                uVar32 = uVar35 + uVar72;
                lVar67 = uVar32 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                if (0x1ffff < uVar32) goto LAB_18040ce0b;
                bVar16 = (byte)uVar32 & 0x3f;
                _Dst[uVar32 >> 6] =
                     _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar42 < uVar24) {
                if ((longlong)local_330 < lVar50) {
                  uVar32 = uVar31 + uVar72;
                  lVar67 = uVar32 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                  if (0x1ffff < uVar32) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar32 & 0x3f;
                  _Dst[uVar32 >> 6] =
                       _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (local_2f0 < uVar37 && (longlong)local_2f0 < lVar50) {
                  lVar67 = (uVar29 + uVar72) * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar54;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar38;
                  goto LAB_180413096;
                }
              }
            }
          }
        }
      }
      else {
        uVar32 = uVar15;
        uVar27 = uVar77;
        uVar26 = uVar70;
        do {
          if (lVar64 < (longlong)uVar32) {
            if ((longlong)uVar32 < (longlong)local_378) {
              fVar100 = (float)(-local_20c + (int)uVar32) / fVar89;
              fVar93 = (float)local_208 + fVar99 * fVar100;
              fVar91 = fVar3 * fVar100 + local_208._4_4_;
              fVar100 = local_200 + fVar97 * fVar100;
              if (local_1ec == 1) {
                uVar83 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                fVar90 = (float)((uVar83 >> 0x10 ^ uVar83) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar100 = fVar90 * fVar100;
                fVar91 = fVar91 * fVar90;
                fVar93 = fVar93 * fVar90;
              }
            }
            else {
              fVar100 = local_1f0;
              fVar91 = local_1f8._4_4_;
              fVar93 = (float)local_1f8;
              if (local_1ec == 1) {
                uVar83 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                fVar100 = (float)((uVar83 >> 0x10 ^ uVar83) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          fVar96;
                fVar93 = (float)local_1f8 * fVar100;
                fVar91 = local_1f8._4_4_ * fVar100;
                fVar100 = local_1f0 * fVar100;
              }
            }
          }
          else {
            fVar100 = local_200;
            fVar91 = local_208._4_4_;
            fVar93 = (float)local_208;
            if (local_1ec == 1) {
              uVar83 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
              fVar100 = (float)((uVar83 >> 0x10 ^ uVar83) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        fVar96;
              fVar93 = fVar100 * (float)local_208;
              fVar91 = fVar100 * local_208._4_4_;
              fVar100 = fVar100 * local_200;
            }
          }
          if ((longlong)uVar32 < lVar50 && (6 < (int)uVar21 && (longlong)uVar72 < lVar63)) {
            fVar100 = fVar100 * DAT_1804fb6e8;
            fVar91 = fVar91 * DAT_1804fb6e8;
            uVar33 = uVar26 + uVar72;
            lVar67 = uVar33 * 3;
            *(char *)((longlong)_Dst_00 + lVar67) = (char)(int)(fVar93 * DAT_1804fb6e8);
            *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar91;
            *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar100;
            if (0x1ffff < uVar33) goto LAB_18040ce0b;
            bVar16 = (byte)uVar33 & 0x3f;
            _Dst[uVar33 >> 6] =
                 _Dst[uVar33 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar32 = uVar32 + 1;
          uVar27 = uVar27 + 0x26254a26;
          uVar26 = uVar26 + uVar21 * iVar80;
        } while (uVar32 < uVar37);
        uVar32 = local_350;
        uVar33 = uVar15;
        uVar26 = local_328;
        do {
          if (lVar64 < (longlong)uVar33) {
            if ((longlong)uVar33 < (longlong)local_378) {
              fVar100 = (float)(-local_20c + (int)uVar33) / fVar89;
              fVar93 = (float)local_208 + fVar99 * fVar100;
              fVar91 = fVar3 * fVar100 + local_208._4_4_;
              fVar100 = local_200 + fVar97 * fVar100;
              if (local_1ec == 1) {
                uVar27 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                fVar90 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar100 = fVar90 * fVar100;
                fVar91 = fVar91 * fVar90;
                fVar93 = fVar93 * fVar90;
              }
            }
            else {
              fVar100 = local_1f0;
              fVar91 = local_1f8._4_4_;
              fVar93 = (float)local_1f8;
              if (local_1ec == 1) {
                uVar27 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                fVar100 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          fVar96;
                fVar93 = (float)local_1f8 * fVar100;
                fVar91 = local_1f8._4_4_ * fVar100;
                fVar100 = local_1f0 * fVar100;
              }
            }
          }
          else {
            fVar100 = local_200;
            fVar91 = local_208._4_4_;
            fVar93 = (float)local_208;
            if (local_1ec == 1) {
              uVar27 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
              fVar100 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        fVar96;
              fVar93 = fVar100 * (float)local_208;
              fVar91 = fVar100 * local_208._4_4_;
              fVar100 = fVar100 * local_200;
            }
          }
          if ((longlong)uVar33 < lVar50 && (7 < (int)uVar21 && (longlong)uVar72 < lVar63)) {
            fVar100 = fVar100 * DAT_1804fb6e8;
            fVar91 = fVar91 * DAT_1804fb6e8;
            uVar34 = uVar32 + uVar72;
            lVar67 = uVar34 * 3;
            *(char *)((longlong)_Dst_00 + lVar67) = (char)(int)(fVar93 * DAT_1804fb6e8);
            *(char *)((longlong)param_1 + lVar67 + 0x11) = (char)(int)fVar91;
            *(char *)((longlong)param_1 + lVar67 + 0x12) = (char)(int)fVar100;
            if (0x1ffff < uVar34) goto LAB_18040ce0b;
            bVar16 = (byte)uVar34 & 0x3f;
            _Dst[uVar34 >> 6] =
                 _Dst[uVar34 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar33 = uVar33 + 1;
          uVar26 = uVar26 + 0x26254a26;
          uVar32 = (ulonglong)((int)uVar32 + uVar21 * iVar80);
        } while (uVar33 < uVar37);
      }
      uVar72 = uVar72 + 1;
      uVar77 = uVar77 + 0x165667b1;
      local_328 = local_328 + 0x165667b1;
    } while (uVar47 != (uint)uVar72);
    fVar99 = (float)local_1f8 - (float)local_208;
    fVar3 = local_1f8._4_4_ - local_208._4_4_;
    fVar97 = local_1f0 - local_200;
    local_2c0 = CONCAT44(local_2c0._4_4_,fVar97);
    iVar22 = *(int *)((longlong)param_1 + 4);
    lVar50 = (longlong)iVar22;
    local_328 = *(uint *)(param_1 + 1);
    fVar93 = (float)local_208 * DAT_1804fb6e8;
    fVar91 = local_208._4_4_ * DAT_1804fb6e8;
    fVar100 = local_200 * DAT_1804fb6e8;
    lVar67 = (longlong)(int)local_328;
    uVar36 = (ulonglong)((local_328 * iVar49 + 6) * iVar22);
    local_220 = (ulonglong)((local_328 * uVar76 + 6) * iVar22);
    uVar29 = (ulonglong)((local_328 * uVar42 + 6) * iVar22);
    uVar30 = (ulonglong)((local_328 * uVar17 + 6) * iVar22);
    uVar35 = (ulonglong)((local_328 * iVar49 + 7) * iVar22);
    uVar31 = (ulonglong)((local_328 * uVar76 + 7) * iVar22);
    local_1e0 = (ulonglong)((local_328 * uVar42 + 7) * iVar22);
    local_1e8 = (ulonglong)((local_328 * uVar17 + 7) * iVar22);
    uVar40 = iVar49 * 0x1a67fca8 + 0xeefd831a;
    local_1d8 = (ulonglong)uVar40;
    uVar77 = iVar49 * 0x1a67fca8 + 0x16d26e49;
    uVar72 = (ulonglong)uVar77;
    uVar41 = uVar42 * 0x1a67fca8 + 0x16d26e49;
    local_188 = (ulonglong)uVar41;
    uVar48 = uVar17 * 0x1a67fca8 + 0x16d26e49;
    local_190 = (ulonglong)uVar48;
    uVar70 = -local_20c;
    local_390 = (ulonglong)uVar70;
    uVar26 = (local_328 * uVar18 + 6) * iVar22;
    local_2d8 = (ulonglong)uVar26;
    local_2f8 = (ulonglong)((local_328 * uVar18 + 7) * iVar22);
    local_350 = (ulonglong)(uint)(int)fVar93;
    local_2b0 = (ulonglong)(uint)(int)fVar91;
    iVar80 = *(int *)((longlong)param_1 + 0xc);
    lVar63 = (longlong)iVar80;
    local_338 = (ulonglong)(uVar60 + 0x8cf3e6d + uVar66);
    uVar21 = uVar66 + uVar60 + 0x30a4299c;
    uVar61 = uVar43;
    do {
      uVar6 = (undefined1)(int)fVar93;
      uVar38 = (undefined1)(int)fVar91;
      uVar54 = (undefined1)(int)fVar100;
      if (local_1fc == local_20c) {
        if (local_1ec == 1) {
          if ((6 < (int)local_328) && ((longlong)uVar61 < lVar50)) {
            iVar71 = (int)uVar61;
            if ((longlong)uVar15 < lVar63) {
              uVar27 = (iVar25 + iVar71) * 0x165667b1 + uVar40;
              uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
              fVar90 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar95 = local_200 * fVar90 * DAT_1804fb6e8;
              fVar87 = fVar90 * local_208._4_4_ * DAT_1804fb6e8;
              uVar32 = uVar36 + uVar61;
              uVar72 = uVar32 * 3;
              *(char *)((longlong)_Dst_00 + uVar72) =
                   (char)(int)(fVar90 * (float)local_208 * DAT_1804fb6e8);
              *(char *)((longlong)param_1 + uVar72 + 0x11) = (char)(int)fVar87;
              *(char *)((longlong)param_1 + uVar72 + 0x12) = (char)(int)fVar95;
              if (0x1ffff < uVar32) goto LAB_18040ce0b;
              bVar16 = (byte)uVar32 & 0x3f;
              _Dst[uVar32 >> 6] =
                   _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar76 < uVar24) {
              if ((longlong)local_2e8 < lVar63) {
                uVar27 = (iVar75 + iVar71) * 0x165667b1 + uVar76 * 0x1a67fca8 + -0x11027ce6;
                uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                fVar90 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar95 = local_200 * fVar90 * DAT_1804fb6e8;
                fVar87 = fVar90 * local_208._4_4_ * DAT_1804fb6e8;
                uVar32 = local_220 + uVar61;
                uVar72 = uVar32 * 3;
                *(char *)((longlong)_Dst_00 + uVar72) =
                     (char)(int)(fVar90 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + uVar72 + 0x11) = (char)(int)fVar87;
                *(char *)((longlong)param_1 + uVar72 + 0x12) = (char)(int)fVar95;
                if (0x1ffff < uVar32) goto LAB_18040ce0b;
                bVar16 = (byte)uVar32 & 0x3f;
                _Dst[uVar32 >> 6] =
                     _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar42 < uVar24) {
                if ((longlong)local_330 < lVar63) {
                  uVar27 = uVar42 * 0x26254a26 + iVar71 * 0x165667b1 + 0xeefd831a;
                  uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                  fVar90 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar95 = local_200 * fVar90 * DAT_1804fb6e8;
                  fVar87 = fVar90 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar32 = uVar29 + uVar61;
                  uVar72 = uVar32 * 3;
                  *(char *)((longlong)_Dst_00 + uVar72) =
                       (char)(int)(fVar90 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + uVar72 + 0x11) = (char)(int)fVar87;
                  *(char *)((longlong)param_1 + uVar72 + 0x12) = (char)(int)fVar95;
                  if (0x1ffff < uVar32) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar32 & 0x3f;
                  _Dst[uVar32 >> 6] =
                       _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (local_2f0 < uVar37 && (longlong)local_2f0 < lVar63) {
                  uVar27 = (iVar12 + iVar71) * 0x165667b1 + uVar17 * 0x1a67fca8 + -0x11027ce6;
                  uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                  fVar90 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar95 = local_200 * fVar90 * DAT_1804fb6e8;
                  fVar87 = fVar90 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar32 = uVar30 + uVar61;
                  uVar72 = uVar32 * 3;
                  *(char *)((longlong)_Dst_00 + uVar72) =
                       (char)(int)(fVar90 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + uVar72 + 0x11) = (char)(int)fVar87;
                  *(char *)((longlong)param_1 + uVar72 + 0x12) = (char)(int)fVar95;
                  if (0x1ffff < uVar32) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar32 & 0x3f;
                  _Dst[uVar32 >> 6] =
                       _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
              }
            }
            if (7 < (int)local_328) {
              if ((longlong)uVar15 < lVar63) {
                uVar27 = (iVar25 + iVar71) * 0x165667b1 + uVar77;
                uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                fVar90 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar95 = local_200 * fVar90 * DAT_1804fb6e8;
                fVar87 = fVar90 * local_208._4_4_ * DAT_1804fb6e8;
                uVar32 = uVar35 + uVar61;
                uVar72 = uVar32 * 3;
                *(char *)((longlong)_Dst_00 + uVar72) =
                     (char)(int)(fVar90 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + uVar72 + 0x11) = (char)(int)fVar87;
                *(char *)((longlong)param_1 + uVar72 + 0x12) = (char)(int)fVar95;
                if (0x1ffff < uVar32) goto LAB_18040ce0b;
                bVar16 = (byte)uVar32 & 0x3f;
                _Dst[uVar32 >> 6] =
                     _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar76 < uVar24) {
                if ((longlong)local_2e8 < lVar63) {
                  uVar27 = (iVar75 + iVar71) * 0x165667b1 + uVar76 * 0x1a67fca8 + 0x16d26e49;
                  uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                  fVar90 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar95 = local_200 * fVar90 * DAT_1804fb6e8;
                  fVar87 = fVar90 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar32 = uVar31 + uVar61;
                  uVar72 = uVar32 * 3;
                  *(char *)((longlong)_Dst_00 + uVar72) =
                       (char)(int)(fVar90 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + uVar72 + 0x11) = (char)(int)fVar87;
                  *(char *)((longlong)param_1 + uVar72 + 0x12) = (char)(int)fVar95;
                  if (0x1ffff < uVar32) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar32 & 0x3f;
                  _Dst[uVar32 >> 6] =
                       _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (uVar42 < uVar24) {
                  if ((longlong)local_330 < lVar63) {
                    uVar27 = (iVar14 + iVar71) * 0x165667b1 + uVar41;
                    uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                    fVar90 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + fVar96;
                    fVar95 = local_200 * fVar90 * DAT_1804fb6e8;
                    fVar87 = fVar90 * local_208._4_4_ * DAT_1804fb6e8;
                    uVar32 = local_1e0 + uVar61;
                    uVar72 = uVar32 * 3;
                    *(char *)((longlong)_Dst_00 + uVar72) =
                         (char)(int)(fVar90 * (float)local_208 * DAT_1804fb6e8);
                    *(char *)((longlong)param_1 + uVar72 + 0x11) = (char)(int)fVar87;
                    *(char *)((longlong)param_1 + uVar72 + 0x12) = (char)(int)fVar95;
                    if (0x1ffff < uVar32) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar32 & 0x3f;
                    _Dst[uVar32 >> 6] =
                         _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                  if (local_2f0 < uVar37 && (longlong)local_2f0 < lVar63) {
                    uVar27 = (iVar12 + iVar71) * 0x165667b1 + uVar48;
                    uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                    fVar90 = (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518 + fVar96;
                    fVar95 = local_200 * fVar90 * DAT_1804fb6e8;
                    fVar87 = fVar90 * local_208._4_4_ * DAT_1804fb6e8;
                    uVar72 = (local_1e8 + uVar61) * 3;
                    *(char *)((longlong)_Dst_00 + uVar72) =
                         (char)(int)(fVar90 * (float)local_208 * DAT_1804fb6e8);
                    *(char *)((longlong)param_1 + uVar72 + 0x11) = (char)(int)fVar87;
                    *(char *)((longlong)param_1 + uVar72 + 0x12) = (char)(int)fVar95;
LAB_1804143be:
                    uVar32 = local_1e8 + uVar61;
                    if (0x1ffff < uVar32) goto LAB_18040ce0b;
                    bVar16 = (byte)uVar32 & 0x3f;
                    _Dst[uVar32 >> 6] =
                         _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                  }
                }
              }
            }
          }
        }
        else if ((6 < (int)local_328) && ((longlong)uVar61 < lVar50)) {
          if ((longlong)uVar15 < lVar63) {
            uVar32 = uVar36 + uVar61;
            lVar44 = uVar32 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
            if (0x1ffff < uVar32) goto LAB_18040ce0b;
            bVar16 = (byte)uVar32 & 0x3f;
            _Dst[uVar32 >> 6] =
                 _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (uVar76 < uVar24) {
            if ((longlong)local_2e8 < lVar63) {
              uVar32 = local_220 + uVar61;
              lVar44 = uVar32 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
              if (0x1ffff < uVar32) goto LAB_18040ce0b;
              bVar16 = (byte)uVar32 & 0x3f;
              _Dst[uVar32 >> 6] =
                   _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar42 < uVar24) {
              if ((longlong)local_330 < lVar63) {
                uVar32 = uVar29 + uVar61;
                lVar44 = uVar32 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
                if (0x1ffff < uVar32) goto LAB_18040ce0b;
                bVar16 = (byte)uVar32 & 0x3f;
                _Dst[uVar32 >> 6] =
                     _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (local_2f0 < uVar37 && (longlong)local_2f0 < lVar63) {
                uVar32 = uVar30 + uVar61;
                lVar44 = uVar32 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
                if (0x1ffff < uVar32) goto LAB_18040ce0b;
                bVar16 = (byte)uVar32 & 0x3f;
                _Dst[uVar32 >> 6] =
                     _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
            }
          }
          if (7 < (int)local_328) {
            if ((longlong)uVar15 < lVar63) {
              uVar32 = uVar35 + uVar61;
              lVar44 = uVar32 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
              if (0x1ffff < uVar32) goto LAB_18040ce0b;
              bVar16 = (byte)uVar32 & 0x3f;
              _Dst[uVar32 >> 6] =
                   _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (uVar76 < uVar24) {
              if ((longlong)local_2e8 < lVar63) {
                uVar32 = uVar31 + uVar61;
                lVar44 = uVar32 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
                if (0x1ffff < uVar32) goto LAB_18040ce0b;
                bVar16 = (byte)uVar32 & 0x3f;
                _Dst[uVar32 >> 6] =
                     _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (uVar42 < uVar24) {
                if ((longlong)local_330 < lVar63) {
                  uVar32 = local_1e0 + uVar61;
                  lVar44 = uVar32 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
                  if (0x1ffff < uVar32) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar32 & 0x3f;
                  _Dst[uVar32 >> 6] =
                       _Dst[uVar32 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if (local_2f0 < uVar37 && (longlong)local_2f0 < lVar63) {
                  lVar44 = (local_1e8 + uVar61) * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
                  goto LAB_1804143be;
                }
              }
            }
          }
        }
      }
      else {
        uVar32 = uVar15;
        uVar27 = uVar26;
        uVar83 = (uint)local_338;
        do {
          if (lVar64 < (longlong)uVar32) {
            if ((longlong)uVar32 < (longlong)local_378) {
              fVar87 = (float)(int)(uVar70 + (int)uVar32) / fVar89;
              fVar90 = (float)local_208 + fVar99 * fVar87;
              fVar95 = local_208._4_4_ + fVar3 * fVar87;
              fVar87 = local_200 + fVar87 * fVar97;
              if (local_1ec == 1) {
                uVar28 = (uVar83 >> 0xd ^ uVar83) * 0x4bf19f61;
                uVar28 = uVar28 >> 0x10 ^ uVar28;
                uVar72 = (ulonglong)(uVar28 / 999);
                fVar94 = (float)(uVar28 % 999) * DAT_1804fb6e0 * DAT_1804fe518 + fVar96;
                fVar87 = fVar94 * fVar87;
                fVar95 = fVar95 * fVar94;
                fVar90 = fVar90 * fVar94;
              }
            }
            else {
              fVar87 = local_1f0;
              fVar95 = local_1f8._4_4_;
              fVar90 = (float)local_1f8;
              if (local_1ec == 1) {
                uVar28 = (uVar83 >> 0xd ^ uVar83) * 0x4bf19f61;
                uVar28 = uVar28 >> 0x10 ^ uVar28;
                uVar72 = (ulonglong)(uVar28 / 999);
                fVar87 = (float)(uVar28 % 999) * DAT_1804fb6e0 * DAT_1804fe518 + fVar96;
                fVar90 = (float)local_1f8 * fVar87;
                fVar95 = local_1f8._4_4_ * fVar87;
                fVar87 = local_1f0 * fVar87;
              }
            }
          }
          else {
            fVar87 = local_200;
            fVar95 = local_208._4_4_;
            fVar90 = (float)local_208;
            if (local_1ec == 1) {
              uVar28 = (uVar83 >> 0xd ^ uVar83) * 0x4bf19f61;
              uVar28 = uVar28 >> 0x10 ^ uVar28;
              uVar72 = (ulonglong)(uVar28 / 999);
              fVar87 = (float)(uVar28 % 999) * DAT_1804fb6e0 * DAT_1804fe518 + fVar96;
              fVar90 = fVar87 * (float)local_208;
              fVar95 = fVar87 * local_208._4_4_;
              fVar87 = local_200 * fVar87;
            }
          }
          if ((longlong)uVar32 < lVar63 && (6 < (int)local_328 && (longlong)uVar61 < lVar50)) {
            fVar87 = fVar87 * DAT_1804fb6e8;
            fVar95 = fVar95 * DAT_1804fb6e8;
            uVar72 = (ulonglong)(uint)(int)fVar95;
            uVar33 = uVar27 + uVar61;
            lVar44 = uVar33 * 3;
            *(char *)((longlong)_Dst_00 + lVar44) = (char)(int)(fVar90 * DAT_1804fb6e8);
            *(char *)((longlong)param_1 + lVar44 + 0x11) = (char)(int)fVar95;
            *(char *)((longlong)param_1 + lVar44 + 0x12) = (char)(int)fVar87;
            if (0x1ffff < uVar33) goto LAB_18040ce0b;
            bVar16 = (byte)uVar33 & 0x3f;
            _Dst[uVar33 >> 6] =
                 _Dst[uVar33 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar32 = uVar32 + 1;
          uVar83 = uVar83 + 0x26254a26;
          uVar27 = uVar27 + local_328 * iVar22;
        } while (uVar32 < uVar37);
        uVar32 = uVar15;
        uVar33 = local_2f8;
        uVar27 = uVar21;
        do {
          if (lVar64 < (longlong)uVar32) {
            if ((longlong)uVar32 < (longlong)local_378) {
              fVar87 = (float)(int)(uVar70 + (int)uVar32) / fVar89;
              fVar90 = (float)local_208 + fVar99 * fVar87;
              fVar95 = local_208._4_4_ + fVar3 * fVar87;
              fVar87 = local_200 + fVar87 * fVar97;
              if (local_1ec == 1) {
                uVar83 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                fVar94 = (float)((uVar83 >> 0x10 ^ uVar83) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar87 = fVar94 * fVar87;
                fVar95 = fVar95 * fVar94;
                fVar90 = fVar90 * fVar94;
              }
            }
            else {
              fVar87 = local_1f0;
              fVar95 = local_1f8._4_4_;
              fVar90 = (float)local_1f8;
              if (local_1ec == 1) {
                uVar83 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                fVar87 = (float)((uVar83 >> 0x10 ^ uVar83) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar90 = (float)local_1f8 * fVar87;
                fVar95 = local_1f8._4_4_ * fVar87;
                fVar87 = local_1f0 * fVar87;
              }
            }
          }
          else {
            fVar87 = local_200;
            fVar95 = local_208._4_4_;
            fVar90 = (float)local_208;
            if (local_1ec == 1) {
              uVar83 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
              fVar87 = (float)((uVar83 >> 0x10 ^ uVar83) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       fVar96;
              fVar90 = fVar87 * (float)local_208;
              fVar95 = fVar87 * local_208._4_4_;
              fVar87 = local_200 * fVar87;
            }
          }
          if ((longlong)uVar32 < lVar63 && (7 < (int)local_328 && (longlong)uVar61 < lVar50)) {
            fVar87 = fVar87 * DAT_1804fb6e8;
            fVar95 = fVar95 * DAT_1804fb6e8;
            uVar72 = (ulonglong)(uint)(int)(fVar90 * DAT_1804fb6e8);
            uVar34 = uVar33 + uVar61;
            lVar44 = uVar34 * 3;
            *(char *)((longlong)_Dst_00 + lVar44) = (char)(int)(fVar90 * DAT_1804fb6e8);
            *(char *)((longlong)param_1 + lVar44 + 0x11) = (char)(int)fVar95;
            *(char *)((longlong)param_1 + lVar44 + 0x12) = (char)(int)fVar87;
            if (0x1ffff < uVar34) goto LAB_18040ce0b;
            bVar16 = (byte)uVar34 & 0x3f;
            _Dst[uVar34 >> 6] =
                 _Dst[uVar34 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar32 = uVar32 + 1;
          uVar27 = uVar27 + 0x26254a26;
          uVar33 = (ulonglong)((int)uVar33 + local_328 * iVar22);
        } while (uVar32 < uVar37);
      }
      fVar95 = DAT_1804fbfc8;
      fVar90 = DAT_1804fb6e8;
      uVar61 = uVar61 + 1;
      local_338 = (ulonglong)((uint)local_338 + 0x165667b1);
      uVar21 = uVar21 + 0x165667b1;
    } while (uVar61 < local_320);
    uVar40 = (iVar19 + 3U >> 0x10 ^ iVar19 + 3U ^ 0x3d) * 9;
    uVar40 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
    fVar91 = (float)((uVar40 >> 0xf ^ uVar40) % 0x96 + 0x32);
    fVar93 = (float)((int)local_1b8 + 0x32);
    fVar100 = (float)((int)local_1b0 + 0x32);
    local_298 = (ulonglong)param_6;
    switch(param_6) {
    case 1:
      uVar6 = (undefined1)(int)(DAT_1804fb6e8 * *local_278);
      uVar38 = (undefined1)(int)(DAT_1804fb6e8 * local_278[1]);
      uVar54 = (undefined1)(int)(DAT_1804fb6e8 * local_278[2]);
      if (((int)uVar74 < iVar22) && (8 < (int)local_328)) {
        if ((longlong)uVar15 < lVar63) {
          uVar61 = (local_328 * iVar49 + 8) * iVar22 + uVar78;
          lVar64 = uVar61 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar54;
          if (0x1ffff < uVar61) goto LAB_18040ce0b;
          bVar16 = (byte)uVar61 & 0x3f;
          _Dst[uVar61 >> 6] =
               _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if ((longlong)local_380 < lVar63) {
          uVar61 = (local_328 * iVar53 + 8) * iVar22 + uVar78;
          lVar64 = uVar61 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar54;
          if (0x1ffff < uVar61) goto LAB_18040ce0b;
          bVar16 = (byte)uVar61 & 0x3f;
          _Dst[uVar61 >> 6] =
               _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (9 < local_328) {
          if ((longlong)uVar15 < lVar63) {
            uVar61 = (local_328 * iVar49 + 9) * iVar22 + uVar78;
            lVar64 = uVar61 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar54;
            if (0x1ffff < uVar61) goto LAB_18040ce0b;
            bVar16 = (byte)uVar61 & 0x3f;
            _Dst[uVar61 >> 6] =
                 _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((longlong)local_380 < lVar63) {
            uVar61 = (local_328 * iVar53 + 9) * iVar22 + uVar78;
            lVar64 = uVar61 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar54;
            if (0x1ffff < uVar61) goto LAB_18040ce0b;
            bVar16 = (byte)uVar61 & 0x3f;
            _Dst[uVar61 >> 6] =
                 _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          goto code_r0x000180415728;
        }
        if (lVar50 <= (longlong)(uVar78 + 1)) goto code_r0x000180419231;
code_r0x0001804190ae:
        lVar64 = uVar78 + 1;
        if ((longlong)uVar15 < lVar63) {
          uVar61 = (ulonglong)((local_328 * iVar49 + 8) * iVar22) + lVar64;
          lVar67 = uVar61 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar54;
          if (0x1ffff < uVar61) goto LAB_18040ce0b;
          bVar16 = (byte)uVar61 & 0x3f;
          _Dst[uVar61 >> 6] =
               _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if ((longlong)local_380 < lVar63) {
          uVar61 = (ulonglong)((local_328 * iVar53 + 8) * iVar22) + lVar64;
          lVar67 = uVar61 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar54;
          if (0x1ffff < uVar61) goto LAB_18040ce0b;
          bVar16 = (byte)uVar61 & 0x3f;
          _Dst[uVar61 >> 6] =
               _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar40 = (uint)CONCAT71((int7)(uVar72 >> 8),1);
        if (9 < local_328) {
          if ((longlong)uVar15 < lVar63) {
            uVar72 = (ulonglong)((local_328 * iVar49 + 9) * iVar22) + lVar64;
            lVar67 = uVar72 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar54;
            if (0x1ffff < uVar72) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((longlong)local_380 < lVar63) {
            uVar72 = (ulonglong)((local_328 * iVar53 + 9) * iVar22) + lVar64;
            lVar64 = uVar72 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar54;
            if (0x1ffff < uVar72) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
      }
      else {
code_r0x000180415728:
        if ((longlong)(uVar78 + 1) < lVar50) {
          uVar72 = CONCAT71((int7)(uVar72 >> 8),1);
          uVar40 = (uint)uVar72;
          if (8 < (int)local_328) goto code_r0x0001804190ae;
        }
        else {
code_r0x000180419231:
          uVar40 = 0;
        }
      }
      local_2c0 = uVar78 + 1;
      local_390 = (ulonglong)uVar40;
      fVar93 = DAT_1804fb6e8 * *local_278;
      fVar96 = DAT_1804fb6e8 * local_278[1];
      fVar91 = DAT_1804fb6e8 * local_278[2];
      local_378 = (ulonglong)((iVar53 * local_328 + 8) * iVar22);
      uVar61 = (ulonglong)((iVar53 * local_328 + 9) * iVar22);
      lVar64 = uVar43 * 3 + 0x12;
      uVar36 = (ulonglong)((local_328 * uVar18 + 9) * iVar22);
      uVar35 = (ulonglong)((local_328 * uVar18 + 8) * iVar22);
      uVar72 = uVar43;
      do {
        if (((longlong)uVar72 < lVar50) && (8 < (int)local_328)) {
          uVar6 = (undefined1)(int)fVar93;
          uVar38 = (undefined1)(int)fVar96;
          uVar54 = (undefined1)(int)fVar91;
          if ((longlong)uVar15 < lVar63) {
            uVar37 = uVar35 + uVar72;
            *(undefined1 *)((longlong)param_1 + lVar64 + uVar35 * 3 + -2) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar64 + uVar35 * 3 + -1) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + uVar35 * 3) = uVar54;
            if (0x1ffff < uVar37) goto LAB_18040ce0b;
            bVar16 = (byte)uVar37 & 0x3f;
            _Dst[uVar37 >> 6] =
                 _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((longlong)local_380 < lVar63) {
            uVar37 = local_378 + uVar72;
            *(undefined1 *)((longlong)param_1 + lVar64 + local_378 * 3 + -2) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar64 + local_378 * 3 + -1) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + local_378 * 3) = uVar54;
            if (0x1ffff < uVar37) goto LAB_18040ce0b;
            bVar16 = (byte)uVar37 & 0x3f;
            _Dst[uVar37 >> 6] =
                 _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (9 < local_328) {
            if ((longlong)uVar15 < lVar63) {
              uVar37 = uVar36 + uVar72;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar36 * 3 + -2) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar36 * 3 + -1) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar36 * 3) = uVar54;
              if (0x1ffff < uVar37) goto LAB_18040ce0b;
              bVar16 = (byte)uVar37 & 0x3f;
              _Dst[uVar37 >> 6] =
                   _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if ((longlong)local_380 < lVar63) {
              uVar37 = uVar61 + uVar72;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar61 * 3 + -2) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar61 * 3 + -1) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar61 * 3) = uVar54;
              if (0x1ffff < uVar37) goto LAB_18040ce0b;
              bVar16 = (byte)uVar37 & 0x3f;
              _Dst[uVar37 >> 6] =
                   _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
          }
        }
        fVar100 = DAT_1804fe530;
        uVar72 = uVar72 + 1;
        lVar64 = lVar64 + 3;
      } while (uVar72 < local_320);
      iVar49 = (local_328 * iVar13 + 9) * iVar22;
      iVar25 = iVar49 - (int)local_2a8;
      uVar6 = (undefined1)(int)(DAT_1804fe530 * *local_278 * DAT_1804fb6e8);
      uVar38 = (undefined1)(int)(DAT_1804fe530 * local_278[1] * DAT_1804fb6e8);
      uVar54 = (undefined1)(int)(DAT_1804fe530 * local_278[2] * DAT_1804fb6e8);
      if ((((int)uVar74 < iVar22) && (9 < (int)local_328)) && (iVar13 < iVar80)) {
        uVar15 = (local_328 * iVar53 + 9) * iVar22 + uVar78;
        lVar63 = uVar15 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (0x1ffff < iVar25 + 3U) goto LAB_18040ce0b;
        bVar16 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] =
             _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if (((char)uVar40 == '\x01' && 9 < (int)local_328) && (iVar13 < iVar80)) {
        uVar15 = local_2c0 + (local_328 * iVar53 + 9) * iVar22;
        lVar63 = uVar15 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (iVar25 - 0x1fffcU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] =
             _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      iVar49 = iVar49 + uVar8 + uVar59;
      uVar15 = (ulonglong)((local_328 * iVar53 + 9) * iVar22);
      uVar6 = (undefined1)(int)(fVar100 * *local_278 * DAT_1804fb6e8);
      uVar38 = (undefined1)(int)(fVar100 * local_278[1] * DAT_1804fb6e8);
      uVar54 = (undefined1)(int)(fVar100 * local_278[2] * DAT_1804fb6e8);
      if ((((int)uVar20 < iVar22) && (9 < (int)local_328)) && (iVar13 < iVar80)) {
        uVar72 = uVar15 + uVar43;
        lVar63 = uVar72 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (iVar49 - 0x1fff9U < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar72 & 0x3f;
        _Dst[uVar72 >> 6] =
             _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      uVar72 = uVar43 + 1;
      if (uVar72 < local_320) {
        if ((((longlong)uVar72 < lVar50) && (9 < (int)local_328)) && (iVar13 < iVar80)) {
          uVar72 = uVar72 + uVar15;
          lVar63 = uVar72 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (iVar49 - 0x1fff8U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar72 = uVar43 + 2;
        if (uVar72 < local_320) {
          if ((((longlong)uVar72 < lVar50) && (9 < (int)local_328)) && (iVar13 < iVar80)) {
            uVar72 = uVar72 + uVar15;
            lVar63 = uVar72 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (iVar49 - 0x1fff7U < 0xfffe0000) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar72 = uVar43 + 3;
          if (uVar72 < local_320) {
            if ((((longlong)uVar72 < lVar50) && (9 < (int)local_328)) && (iVar13 < iVar80)) {
              uVar72 = uVar72 + uVar15;
              lVar63 = uVar72 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
              if (iVar49 - 0x1fff6U < 0xfffe0000) goto LAB_18040ce0b;
              bVar16 = (byte)uVar72 & 0x3f;
              _Dst[uVar72 >> 6] =
                   _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            uVar72 = uVar43 + 4;
            if (uVar72 < local_320) {
              if ((((longlong)uVar72 < lVar50) && (9 < (int)local_328)) && (iVar13 < iVar80)) {
                uVar72 = uVar72 + uVar15;
                lVar63 = uVar72 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                if (iVar49 - 0x1fff5U < 0xfffe0000) goto LAB_18040ce0b;
                bVar16 = (byte)uVar72 & 0x3f;
                _Dst[uVar72 >> 6] =
                     _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar72 = uVar43 + 5;
              if (uVar72 < local_320) {
                if ((((longlong)uVar72 < lVar50) && (9 < (int)local_328)) && (iVar13 < iVar80)) {
                  uVar72 = uVar72 + uVar15;
                  lVar63 = uVar72 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                  if (iVar49 - 0x1fff4U < 0xfffe0000) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar72 & 0x3f;
                  _Dst[uVar72 >> 6] =
                       _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                uVar72 = uVar43 + 6;
                if (((uVar72 < local_320) && ((longlong)uVar72 < lVar50)) &&
                   ((9 < (int)local_328 && (iVar13 < iVar80)))) {
                  uVar72 = uVar72 + uVar15;
                  lVar63 = uVar72 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
                  if (0xfffdffff < iVar49 - 0x1fff3U) goto code_r0x0001804198df;
                  goto LAB_18040ce0b;
                }
              }
            }
          }
        }
      }
      break;
    case 2:
      iVar25 = local_328 * uVar18 + 8;
      iVar19 = iVar22 * iVar25 - (int)local_2a8;
      uVar40 = iVar19 + 3;
      uVar6 = (undefined1)(int)(fVar100 * DAT_1804fb6e8);
      uVar38 = (undefined1)(int)(fVar93 * DAT_1804fb6e8);
      uVar54 = (undefined1)(int)(fVar91 * DAT_1804fb6e8);
      if (((int)uVar74 < iVar22) && (8 < (int)local_328)) {
        if ((int)uVar18 < iVar80) {
          uVar15 = (local_328 * iVar49 + 8) * iVar22 + uVar78;
          lVar63 = uVar15 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (9 < local_328) {
          if ((int)uVar18 < iVar80) {
            uVar15 = (local_328 * iVar49 + 9) * iVar22 + uVar78;
            lVar63 = uVar15 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40 + iVar22) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          goto code_r0x0001804166d6;
        }
        if ((longlong)(uVar78 + 1) < lVar50) goto code_r0x000180418363;
      }
      else {
code_r0x0001804166d6:
        if (((longlong)(uVar78 + 1) < lVar50) && (8 < (int)local_328)) {
code_r0x000180418363:
          uVar40 = iVar19 + 4;
          if ((int)uVar18 < iVar80) {
            uVar15 = (ulonglong)((local_328 * iVar49 + 8) * iVar22) + uVar78 + 1;
            lVar63 = uVar15 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((9 < local_328) && ((int)uVar18 < iVar80)) {
            uVar15 = uVar78 + 1 + (ulonglong)((iVar49 * local_328 + 9) * iVar22);
            lVar63 = uVar15 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40 + iVar22) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
      }
      uVar72 = (ulonglong)((local_328 * uVar18 + 9) * iVar22);
      lVar63 = (uVar72 + uVar43) * 3;
      uVar61 = (ulonglong)(uint)(iVar25 * iVar22);
      lVar64 = (uVar61 + uVar43) * 3;
      puVar84 = param_1;
      uVar15 = uVar43;
      do {
        if (((longlong)uVar15 < lVar50) && (8 < (int)local_328)) {
          if ((int)uVar18 < iVar80) {
            uVar36 = uVar61 + uVar15;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x10) = uVar6;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x11) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x12) = uVar54;
            if (0x1ffff < (uint)uVar36) goto LAB_18040ce0b;
            bVar16 = (byte)uVar36 & 0x3f;
            _Dst[uVar36 >> 6] =
                 _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((int)uVar18 < iVar80 && 9 < local_328) {
            uVar36 = uVar72 + uVar15;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x10) = uVar6;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < (uint)uVar36) goto LAB_18040ce0b;
            bVar16 = (byte)uVar36 & 0x3f;
            _Dst[uVar36 >> 6] =
                 _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
        uVar15 = uVar15 + 1;
        puVar84 = (undefined8 *)((longlong)puVar84 + 3);
      } while (uVar15 < local_320);
      break;
    case 3:
      fVar100 = (float)(iVar49 - local_20c) / fVar89;
      fVar93 = (float)local_208 + fVar99 * fVar100;
      local_390 = (ulonglong)(uint)fVar93;
      fVar91 = local_208._4_4_ + fVar3 * fVar100;
      local_330 = (ulonglong)(uint)fVar91;
      fVar100 = local_200 + fVar97 * fVar100;
      local_338 = (ulonglong)(uint)fVar100;
      fVar94 = (float)(iVar53 - local_20c) / fVar89;
      fVar95 = (float)local_208 + fVar99 * fVar94;
      fVar87 = local_208._4_4_ + fVar3 * fVar94;
      local_2e8 = (ulonglong)(uint)fVar87;
      fVar94 = local_200 + fVar97 * fVar94;
      uVar61 = (ulonglong)((local_328 * iVar49 + 8) * iVar22);
      local_2f0 = (ulonglong)((local_328 * iVar53 + 8) * iVar22);
      uVar35 = (ulonglong)((local_328 * iVar49 + 9) * iVar22);
      uVar36 = (ulonglong)((local_328 * iVar53 + 9) * iVar22);
      iVar19 = iVar49 * 0x1a67fca8 + 0x3ea75978;
      local_278 = (float *)CONCAT44(local_278._4_4_,iVar19);
      iVar80 = iVar53 * 0x1a67fca8 + 0x3ea75978;
      local_1a8 = CONCAT44(local_1a8._4_4_,iVar80);
      uVar40 = iVar49 * 0x1a67fca8 + 0x667c44a7;
      local_1b0 = (ulonglong)uVar40;
      uVar17 = iVar53 * 0x1a67fca8 + 0x667c44a7;
      local_1b8 = (ulonglong)uVar17;
      uVar62 = uVar62 - 0xe089f9;
      uVar21 = local_328 * uVar18 + 8;
      local_2d8 = (ulonglong)uVar21;
      local_2f8 = (ulonglong)(iVar22 * uVar21);
      uVar72 = uVar78;
      do {
        if (local_1fc == local_20c) {
          if (local_1ec == 1) {
            if ((8 < (int)local_328) && ((longlong)uVar72 < lVar50)) {
              iVar12 = (int)uVar72;
              if ((longlong)uVar15 < lVar63) {
                uVar41 = (iVar25 + iVar12) * 0x165667b1 + iVar19;
                uVar41 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                fVar98 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar88 = local_200 * fVar98 * DAT_1804fb6e8;
                fVar92 = fVar98 * local_208._4_4_ * DAT_1804fb6e8;
                uVar37 = uVar61 + uVar72;
                lVar44 = uVar37 * 3;
                *(char *)((longlong)_Dst_00 + lVar44) =
                     (char)(int)(fVar98 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + lVar44 + 0x11) = (char)(int)fVar92;
                *(char *)((longlong)param_1 + lVar44 + 0x12) = (char)(int)fVar88;
                if (0x1ffff < uVar37) goto LAB_18040ce0b;
                bVar16 = (byte)uVar37 & 0x3f;
                _Dst[uVar37 >> 6] =
                     _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if ((longlong)local_380 < lVar63) {
                uVar41 = (iVar23 + iVar12) * 0x165667b1 + iVar80;
                uVar41 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                fVar98 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar88 = local_200 * fVar98 * DAT_1804fb6e8;
                fVar92 = fVar98 * local_208._4_4_ * DAT_1804fb6e8;
                uVar37 = local_2f0 + uVar72;
                lVar44 = uVar37 * 3;
                *(char *)((longlong)_Dst_00 + lVar44) =
                     (char)(int)(fVar98 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + lVar44 + 0x11) = (char)(int)fVar92;
                *(char *)((longlong)param_1 + lVar44 + 0x12) = (char)(int)fVar88;
                if (0x1ffff < uVar37) goto LAB_18040ce0b;
                bVar16 = (byte)uVar37 & 0x3f;
                _Dst[uVar37 >> 6] =
                     _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (9 < local_328) {
                if ((longlong)uVar15 < lVar63) {
                  uVar41 = (iVar25 + iVar12) * 0x165667b1 + uVar40;
                  uVar41 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                  fVar98 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar88 = local_200 * fVar98 * DAT_1804fb6e8;
                  fVar92 = fVar98 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar37 = uVar35 + uVar72;
                  lVar44 = uVar37 * 3;
                  *(char *)((longlong)_Dst_00 + lVar44) =
                       (char)(int)(fVar98 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar44 + 0x11) = (char)(int)fVar92;
                  *(char *)((longlong)param_1 + lVar44 + 0x12) = (char)(int)fVar88;
                  if (0x1ffff < uVar37) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar37 & 0x3f;
                  _Dst[uVar37 >> 6] =
                       _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if ((longlong)local_380 < lVar63) {
                  uVar41 = (iVar23 + iVar12) * 0x165667b1 + uVar17;
                  uVar41 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                  fVar98 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar88 = local_200 * fVar98 * DAT_1804fb6e8;
                  fVar92 = fVar98 * local_208._4_4_ * DAT_1804fb6e8;
                  lVar44 = (uVar36 + uVar72) * 3;
                  *(char *)((longlong)_Dst_00 + lVar44) =
                       (char)(int)(fVar98 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar44 + 0x11) = (char)(int)fVar92;
                  *(char *)((longlong)param_1 + lVar44 + 0x12) = (char)(int)fVar88;
code_r0x000180415a7c:
                  uVar37 = uVar36 + uVar72;
                  if (0x1ffff < uVar37) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar37 & 0x3f;
                  _Dst[uVar37 >> 6] =
                       _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
              }
            }
          }
          else if ((8 < (int)local_328) && ((longlong)uVar72 < lVar50)) {
            if ((longlong)uVar15 < lVar63) {
              uVar37 = uVar61 + uVar72;
              lVar44 = uVar37 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
              if (0x1ffff < uVar37) goto LAB_18040ce0b;
              bVar16 = (byte)uVar37 & 0x3f;
              _Dst[uVar37 >> 6] =
                   _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if ((longlong)local_380 < lVar63) {
              uVar37 = local_2f0 + uVar72;
              lVar44 = uVar37 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
              if (0x1ffff < uVar37) goto LAB_18040ce0b;
              bVar16 = (byte)uVar37 & 0x3f;
              _Dst[uVar37 >> 6] =
                   _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (9 < local_328) {
              if ((longlong)uVar15 < lVar63) {
                uVar37 = uVar35 + uVar72;
                lVar44 = uVar37 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
                if (0x1ffff < uVar37) goto LAB_18040ce0b;
                bVar16 = (byte)uVar37 & 0x3f;
                _Dst[uVar37 >> 6] =
                     _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if ((longlong)local_380 < lVar63) {
                lVar44 = (uVar36 + uVar72) * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
                goto code_r0x000180415a7c;
              }
            }
          }
        }
        else {
          lVar44 = 8;
          uVar37 = local_2f0;
          uVar41 = uVar62;
          uVar42 = iVar22 * uVar21;
          do {
            if (lVar64 < (longlong)uVar15) {
              if ((longlong)uVar15 < (longlong)local_378) {
                fVar98 = fVar100;
                fVar92 = fVar91;
                fVar88 = fVar93;
                if (local_1ec == 1) {
                  uVar48 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                  fVar88 = (float)((uVar48 >> 0x10 ^ uVar48) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar98 = fVar88 * fVar100;
                  fVar92 = fVar88 * fVar91;
                  fVar88 = fVar88 * fVar93;
                }
              }
              else {
                fVar98 = local_1f0;
                fVar92 = local_1f8._4_4_;
                fVar88 = (float)local_1f8;
                if (local_1ec == 1) {
                  uVar48 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                  fVar98 = (float)((uVar48 >> 0x10 ^ uVar48) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar88 = (float)local_1f8 * fVar98;
                  fVar92 = local_1f8._4_4_ * fVar98;
                  fVar98 = local_1f0 * fVar98;
                }
              }
            }
            else {
              fVar98 = local_200;
              fVar92 = local_208._4_4_;
              fVar88 = (float)local_208;
              if (local_1ec == 1) {
                uVar48 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                fVar98 = (float)((uVar48 >> 0x10 ^ uVar48) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar88 = fVar98 * (float)local_208;
                fVar92 = fVar98 * local_208._4_4_;
                fVar98 = local_200 * fVar98;
              }
            }
            if (((longlong)uVar72 < lVar50 && lVar44 < lVar67) && ((longlong)uVar15 < lVar63)) {
              uVar29 = uVar42 + uVar72;
              lVar69 = uVar29 * 3;
              *(char *)((longlong)_Dst_00 + lVar69) = (char)(int)(fVar90 * fVar88);
              *(char *)((longlong)param_1 + lVar69 + 0x11) = (char)(int)(fVar90 * fVar92);
              *(char *)((longlong)param_1 + lVar69 + 0x12) = (char)(int)(fVar90 * fVar98);
              if (0x1ffff < uVar29) goto LAB_18040ce0b;
              bVar16 = (byte)uVar29 & 0x3f;
              _Dst[uVar29 >> 6] =
                   _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (lVar64 < (longlong)local_380) {
              if ((longlong)local_380 < (longlong)local_378) {
                fVar98 = fVar94;
                fVar92 = fVar87;
                fVar88 = fVar95;
                if (local_1ec == 1) {
                  uVar48 = (uVar41 + 0x26254a26 >> 0xd ^ uVar41 + 0x26254a26) * 0x4bf19f61;
                  fVar88 = (float)((uVar48 >> 0x10 ^ uVar48) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar98 = fVar94 * fVar88;
                  fVar92 = fVar88 * fVar87;
                  fVar88 = fVar88 * fVar95;
                }
              }
              else {
                fVar98 = local_1f0;
                fVar92 = local_1f8._4_4_;
                fVar88 = (float)local_1f8;
                if (local_1ec == 1) {
                  uVar48 = (uVar41 + 0x26254a26 >> 0xd ^ uVar41 + 0x26254a26) * 0x4bf19f61;
                  fVar98 = (float)((uVar48 >> 0x10 ^ uVar48) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar88 = (float)local_1f8 * fVar98;
                  fVar92 = local_1f8._4_4_ * fVar98;
                  fVar98 = local_1f0 * fVar98;
                }
              }
            }
            else {
              fVar98 = local_200;
              fVar92 = local_208._4_4_;
              fVar88 = (float)local_208;
              if (local_1ec == 1) {
                uVar48 = (uVar41 + 0x26254a26 >> 0xd ^ uVar41 + 0x26254a26) * 0x4bf19f61;
                fVar98 = (float)((uVar48 >> 0x10 ^ uVar48) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar88 = fVar98 * (float)local_208;
                fVar92 = fVar98 * local_208._4_4_;
                fVar98 = local_200 * fVar98;
              }
            }
            if (((longlong)uVar72 < lVar50 && lVar44 < lVar67) && (longlong)local_380 < lVar63) {
              fVar98 = fVar98 * DAT_1804fb6e8;
              fVar92 = fVar92 * DAT_1804fb6e8;
              uVar29 = uVar37 + uVar72;
              lVar69 = uVar29 * 3;
              *(char *)((longlong)_Dst_00 + lVar69) = (char)(int)(fVar88 * DAT_1804fb6e8);
              *(char *)((longlong)param_1 + lVar69 + 0x11) = (char)(int)fVar92;
              *(char *)((longlong)param_1 + lVar69 + 0x12) = (char)(int)fVar98;
              if (0x1ffff < uVar29) goto LAB_18040ce0b;
              bVar16 = (byte)uVar29 & 0x3f;
              _Dst[uVar29 >> 6] =
                   _Dst[uVar29 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            lVar44 = lVar44 + 1;
            uVar37 = (ulonglong)(uint)((int)uVar37 + iVar22);
            uVar41 = uVar41 + 0x27d4eb2f;
            uVar42 = uVar42 + iVar22;
          } while (lVar44 != 10);
        }
        fVar98 = DAT_1804fb6e8;
        uVar72 = uVar72 + 1;
        uVar62 = uVar62 + 0x165667b1;
      } while (uVar47 != (uint)uVar72);
      fVar100 = (float)(iVar49 - local_20c) / fVar89;
      fVar93 = (float)local_208 + fVar99 * fVar100;
      local_390 = (ulonglong)(uint)fVar93;
      fVar91 = local_208._4_4_ + fVar3 * fVar100;
      local_330 = (ulonglong)(uint)fVar91;
      fVar100 = local_200 + fVar100 * fVar97;
      fVar89 = (float)(iVar53 - local_20c) / fVar89;
      fVar99 = (float)local_208 + fVar99 * fVar89;
      fVar3 = local_208._4_4_ + fVar3 * fVar89;
      fVar97 = local_200 + fVar89 * fVar97;
      uVar36 = (ulonglong)((local_328 * iVar49 + 8) * iVar22);
      local_338 = (ulonglong)((local_328 * iVar53 + 8) * iVar22);
      local_2f8 = (ulonglong)((local_328 * iVar49 + 9) * iVar22);
      uVar61 = (ulonglong)((local_328 * iVar53 + 9) * iVar22);
      uVar40 = iVar49 * 0x1a67fca8 + 0x3ea75978;
      local_2e8 = (ulonglong)uVar40;
      uVar17 = iVar53 * 0x1a67fca8 + 0x3ea75978;
      local_2f0 = (ulonglong)uVar17;
      uVar41 = iVar49 * 0x1a67fca8 + 0x667c44a7;
      local_278 = (float *)(ulonglong)uVar41;
      uVar62 = iVar53 * 0x1a67fca8 + 0x667c44a7;
      local_1a8 = (ulonglong)uVar62;
      local_2c0 = (ulonglong)(uVar60 + uVar66 + 0x587914cb);
      iVar19 = uVar60 + uVar66 + 0x7e9e5ef1;
      local_2d8 = (ulonglong)(uVar21 * iVar22);
      uVar72 = uVar43;
      do {
        if (local_1fc == local_20c) {
          if (local_1ec == 1) {
            if ((8 < (int)local_328) && ((longlong)uVar72 < lVar50)) {
              iVar80 = (int)uVar72;
              if ((longlong)uVar15 < lVar63) {
                uVar60 = (iVar25 + iVar80) * 0x165667b1 + uVar40;
                uVar60 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
                fVar89 = (float)((uVar60 >> 0x10 ^ uVar60) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar90 = local_200 * fVar89 * DAT_1804fb6e8;
                fVar95 = fVar89 * local_208._4_4_ * DAT_1804fb6e8;
                uVar35 = uVar36 + uVar72;
                lVar44 = uVar35 * 3;
                *(char *)((longlong)_Dst_00 + lVar44) =
                     (char)(int)(fVar89 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + lVar44 + 0x11) = (char)(int)fVar95;
                *(char *)((longlong)param_1 + lVar44 + 0x12) = (char)(int)fVar90;
                if (0x1ffff < uVar35) goto LAB_18040ce0b;
                bVar16 = (byte)uVar35 & 0x3f;
                _Dst[uVar35 >> 6] =
                     _Dst[uVar35 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if ((longlong)local_380 < lVar63) {
                uVar60 = (iVar23 + iVar80) * 0x165667b1 + uVar17;
                uVar60 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
                fVar89 = (float)((uVar60 >> 0x10 ^ uVar60) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar90 = local_200 * fVar89 * DAT_1804fb6e8;
                fVar95 = fVar89 * local_208._4_4_ * DAT_1804fb6e8;
                uVar35 = local_338 + uVar72;
                lVar44 = uVar35 * 3;
                *(char *)((longlong)_Dst_00 + lVar44) =
                     (char)(int)(fVar89 * (float)local_208 * DAT_1804fb6e8);
                *(char *)((longlong)param_1 + lVar44 + 0x11) = (char)(int)fVar95;
                *(char *)((longlong)param_1 + lVar44 + 0x12) = (char)(int)fVar90;
                if (0x1ffff < uVar35) goto LAB_18040ce0b;
                bVar16 = (byte)uVar35 & 0x3f;
                _Dst[uVar35 >> 6] =
                     _Dst[uVar35 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if (9 < local_328) {
                if ((longlong)uVar15 < lVar63) {
                  uVar60 = (iVar25 + iVar80) * 0x165667b1 + uVar41;
                  uVar60 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
                  fVar89 = (float)((uVar60 >> 0x10 ^ uVar60) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar90 = local_200 * fVar89 * DAT_1804fb6e8;
                  fVar95 = fVar89 * local_208._4_4_ * DAT_1804fb6e8;
                  uVar35 = local_2f8 + uVar72;
                  lVar44 = uVar35 * 3;
                  *(char *)((longlong)_Dst_00 + lVar44) =
                       (char)(int)(fVar89 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar44 + 0x11) = (char)(int)fVar95;
                  *(char *)((longlong)param_1 + lVar44 + 0x12) = (char)(int)fVar90;
                  if (0x1ffff < uVar35) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar35 & 0x3f;
                  _Dst[uVar35 >> 6] =
                       _Dst[uVar35 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                if ((longlong)local_380 < lVar63) {
                  uVar60 = (iVar23 + iVar80) * 0x165667b1 + uVar62;
                  uVar60 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
                  fVar89 = (float)((uVar60 >> 0x10 ^ uVar60) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar90 = local_200 * fVar89 * DAT_1804fb6e8;
                  fVar95 = fVar89 * local_208._4_4_ * DAT_1804fb6e8;
                  lVar44 = (uVar61 + uVar72) * 3;
                  *(char *)((longlong)_Dst_00 + lVar44) =
                       (char)(int)(fVar89 * (float)local_208 * DAT_1804fb6e8);
                  *(char *)((longlong)param_1 + lVar44 + 0x11) = (char)(int)fVar95;
                  *(char *)((longlong)param_1 + lVar44 + 0x12) = (char)(int)fVar90;
code_r0x00018041699e:
                  uVar35 = uVar61 + uVar72;
                  if (0x1ffff < uVar35) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar35 & 0x3f;
                  _Dst[uVar35 >> 6] =
                       _Dst[uVar35 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
              }
            }
          }
          else if ((8 < (int)local_328) && ((longlong)uVar72 < lVar50)) {
            if ((longlong)uVar15 < lVar63) {
              uVar35 = uVar36 + uVar72;
              lVar44 = uVar35 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
              if (0x1ffff < uVar35) goto LAB_18040ce0b;
              bVar16 = (byte)uVar35 & 0x3f;
              _Dst[uVar35 >> 6] =
                   _Dst[uVar35 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if ((longlong)local_380 < lVar63) {
              uVar35 = local_338 + uVar72;
              lVar44 = uVar35 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
              if (0x1ffff < uVar35) goto LAB_18040ce0b;
              bVar16 = (byte)uVar35 & 0x3f;
              _Dst[uVar35 >> 6] =
                   _Dst[uVar35 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (9 < local_328) {
              if ((longlong)uVar15 < lVar63) {
                uVar35 = local_2f8 + uVar72;
                lVar44 = uVar35 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
                if (0x1ffff < uVar35) goto LAB_18040ce0b;
                bVar16 = (byte)uVar35 & 0x3f;
                _Dst[uVar35 >> 6] =
                     _Dst[uVar35 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              if ((longlong)local_380 < lVar63) {
                lVar44 = (uVar61 + uVar72) * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar44) = uVar6;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x11) = uVar38;
                *(undefined1 *)((longlong)param_1 + lVar44 + 0x12) = uVar54;
                goto code_r0x00018041699e;
              }
            }
          }
        }
        else {
          lVar69 = 8;
          lVar44 = -0x4fa9d65e;
          uVar35 = local_338;
          uVar60 = uVar21 * iVar22;
          do {
            iVar12 = (int)lVar44;
            iVar80 = (int)local_2c0;
            if (lVar64 < (longlong)uVar15) {
              if ((longlong)uVar15 < (longlong)local_378) {
                fVar89 = fVar100;
                fVar95 = fVar91;
                fVar90 = fVar93;
                if (local_1ec == 1) {
                  uVar42 = iVar80 + iVar12 + 0x4fa9d65e;
                  uVar42 = (uVar42 >> 0xd ^ uVar42) * 0x4bf19f61;
                  fVar90 = (float)((uVar42 >> 0x10 ^ uVar42) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar89 = fVar90 * fVar100;
                  fVar95 = fVar90 * fVar91;
                  fVar90 = fVar90 * fVar93;
                }
              }
              else {
                fVar89 = local_1f0;
                fVar95 = local_1f8._4_4_;
                fVar90 = (float)local_1f8;
                if (local_1ec == 1) {
                  uVar42 = iVar80 + iVar12 + 0x4fa9d65e;
                  uVar42 = (uVar42 >> 0xd ^ uVar42) * 0x4bf19f61;
                  fVar89 = (float)((uVar42 >> 0x10 ^ uVar42) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar90 = fVar89 * (float)local_1f8;
                  fVar95 = fVar89 * local_1f8._4_4_;
                  fVar89 = fVar89 * local_1f0;
                }
              }
            }
            else {
              fVar89 = local_200;
              fVar95 = local_208._4_4_;
              fVar90 = (float)local_208;
              if (local_1ec == 1) {
                uVar42 = iVar80 + iVar12 + 0x4fa9d65e;
                uVar42 = (uVar42 >> 0xd ^ uVar42) * 0x4bf19f61;
                fVar89 = (float)((uVar42 >> 0x10 ^ uVar42) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar90 = fVar89 * (float)local_208;
                fVar95 = fVar89 * local_208._4_4_;
                fVar89 = fVar89 * local_200;
              }
            }
            if (((longlong)uVar72 < lVar50 && lVar69 < lVar67) && ((longlong)uVar15 < lVar63)) {
              uVar37 = uVar60 + uVar72;
              lVar4 = uVar37 * 3;
              *(char *)((longlong)_Dst_00 + lVar4) = (char)(int)(fVar98 * fVar90);
              *(char *)((longlong)param_1 + lVar4 + 0x11) = (char)(int)(fVar98 * fVar95);
              *(char *)((longlong)param_1 + lVar4 + 0x12) = (char)(int)(fVar89 * fVar98);
              if (0x1ffff < uVar37) goto LAB_18040ce0b;
              bVar16 = (byte)uVar37 & 0x3f;
              _Dst[uVar37 >> 6] =
                   _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if (lVar64 < (longlong)local_380) {
              if ((longlong)local_380 < (longlong)local_378) {
                fVar89 = fVar97;
                fVar95 = fVar3;
                fVar90 = fVar99;
                if (local_1ec == 1) {
                  uVar42 = iVar19 + iVar12 + 0x4fa9d65e;
                  uVar42 = (uVar42 >> 0xd ^ uVar42) * 0x4bf19f61;
                  fVar90 = (float)((uVar42 >> 0x10 ^ uVar42) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar89 = fVar90 * fVar97;
                  fVar95 = fVar90 * fVar3;
                  fVar90 = fVar90 * fVar99;
                }
              }
              else {
                fVar89 = local_1f0;
                fVar95 = local_1f8._4_4_;
                fVar90 = (float)local_1f8;
                if (local_1ec == 1) {
                  uVar42 = iVar19 + iVar12 + 0x4fa9d65e;
                  uVar42 = (uVar42 >> 0xd ^ uVar42) * 0x4bf19f61;
                  fVar89 = (float)((uVar42 >> 0x10 ^ uVar42) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + fVar96;
                  fVar90 = fVar89 * (float)local_1f8;
                  fVar95 = fVar89 * local_1f8._4_4_;
                  fVar89 = fVar89 * local_1f0;
                }
              }
            }
            else {
              fVar89 = local_200;
              fVar95 = local_208._4_4_;
              fVar90 = (float)local_208;
              if (local_1ec == 1) {
                uVar42 = iVar19 + iVar12 + 0x4fa9d65e;
                uVar42 = (uVar42 >> 0xd ^ uVar42) * 0x4bf19f61;
                fVar89 = (float)((uVar42 >> 0x10 ^ uVar42) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         fVar96;
                fVar90 = fVar89 * (float)local_208;
                fVar95 = fVar89 * local_208._4_4_;
                fVar89 = fVar89 * local_200;
              }
            }
            if (((longlong)uVar72 < lVar50 && lVar69 < lVar67) && (longlong)local_380 < lVar63) {
              fVar89 = fVar89 * DAT_1804fb6e8;
              fVar95 = fVar95 * DAT_1804fb6e8;
              uVar37 = uVar35 + uVar72;
              lVar4 = uVar37 * 3;
              *(char *)((longlong)_Dst_00 + lVar4) = (char)(int)(fVar90 * DAT_1804fb6e8);
              *(char *)((longlong)param_1 + lVar4 + 0x11) = (char)(int)fVar95;
              *(char *)((longlong)param_1 + lVar4 + 0x12) = (char)(int)fVar89;
              if (0x1ffff < uVar37) goto LAB_18040ce0b;
              bVar16 = (byte)uVar37 & 0x3f;
              _Dst[uVar37 >> 6] =
                   _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            lVar69 = lVar69 + 1;
            uVar35 = (ulonglong)(uint)((int)uVar35 + iVar22);
            uVar60 = uVar60 + iVar22;
            lVar44 = lVar44 + 0x27d4eb2f;
          } while (lVar44 != 0);
        }
        uVar72 = uVar72 + 1;
        local_2c0 = local_2c0 + 0x165667b1;
        iVar19 = iVar19 + 0x165667b1;
      } while (uVar72 < local_320);
      iVar25 = *(int *)((longlong)param_1 + 4);
      lVar63 = (longlong)iVar25;
      iVar19 = *(int *)(param_1 + 1);
      iVar23 = *(int *)((longlong)param_1 + 0xc);
      iVar22 = (iVar19 * uVar18 + 9) * iVar25;
      iVar80 = iVar22 - (int)local_2a8;
      if ((((int)uVar74 < iVar25) && (9 < iVar19)) && ((int)uVar18 < iVar23)) {
        uVar15 = (uint)((iVar19 * iVar49 + 9) * iVar25) + uVar78;
        *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
        if (0x1ffff < iVar80 + 3U) goto LAB_18040ce0b;
        bVar16 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] =
             _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((((longlong)(uVar78 + 1) < lVar63) && (9 < iVar19)) && ((int)uVar18 < iVar23)) {
        uVar15 = uVar78 + 1 + (ulonglong)(uint)((iVar19 * iVar49 + 9) * iVar25);
        *(undefined2 *)((longlong)_Dst_00 + uVar15 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar15 * 3 + 0x12) = 1;
        if (iVar80 - 0x1fffcU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] =
             _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((((int)local_270 < iVar25) && (9 < iVar19)) && (iVar13 < iVar23)) {
        uVar40 = (iVar19 * iVar13 + 9) * iVar25 + (int)local_270;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 1;
        if (0x1ffff < uVar40) goto LAB_18040ce0b;
        bVar16 = (byte)uVar40 & 0x3f;
        _Dst[uVar40 >> 6] =
             _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      iVar22 = iVar22 + uVar8 + uVar59;
      uVar15 = (ulonglong)(uint)((iVar49 * iVar19 + 9) * iVar25);
      if ((((int)uVar20 < iVar25) && (9 < iVar19)) && ((int)uVar18 < iVar23)) {
        uVar72 = uVar15 + uVar43;
        *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
        if (iVar22 - 0x1fff9U < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar72 & 0x3f;
        _Dst[uVar72 >> 6] =
             _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      uVar72 = uVar43 + 1;
      if (uVar72 < local_320) {
        if ((((longlong)uVar72 < lVar63) && (9 < iVar19)) && ((int)uVar18 < iVar23)) {
          uVar72 = uVar72 + uVar15;
          *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
          if (iVar22 - 0x1fff8U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar72 = uVar43 + 2;
        if (uVar72 < local_320) {
          if ((((longlong)uVar72 < lVar63) && (9 < iVar19)) && ((int)uVar18 < iVar23)) {
            uVar72 = uVar72 + uVar15;
            *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
            if (iVar22 - 0x1fff7U < 0xfffe0000) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar72 = uVar43 + 3;
          if (uVar72 < local_320) {
            if ((((longlong)uVar72 < lVar63) && (9 < iVar19)) && ((int)uVar18 < iVar23)) {
              uVar72 = uVar72 + uVar15;
              *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
              if (iVar22 - 0x1fff6U < 0xfffe0000) goto LAB_18040ce0b;
              bVar16 = (byte)uVar72 & 0x3f;
              _Dst[uVar72 >> 6] =
                   _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            uVar72 = uVar43 + 4;
            if (uVar72 < local_320) {
              if ((((longlong)uVar72 < lVar63) && (9 < iVar19)) && ((int)uVar18 < iVar23)) {
                uVar72 = uVar72 + uVar15;
                *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
                if (iVar22 - 0x1fff5U < 0xfffe0000) goto LAB_18040ce0b;
                bVar16 = (byte)uVar72 & 0x3f;
                _Dst[uVar72 >> 6] =
                     _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar72 = uVar43 + 5;
              if (uVar72 < local_320) {
                if ((((longlong)uVar72 < lVar63) && (9 < iVar19)) && ((int)uVar18 < iVar23)) {
                  uVar72 = uVar72 + uVar15;
                  *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
                  *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
                  if (iVar22 - 0x1fff4U < 0xfffe0000) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar72 & 0x3f;
                  _Dst[uVar72 >> 6] =
                       _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
                uVar72 = uVar43 + 6;
                if ((((uVar72 < local_320) && ((longlong)uVar72 < lVar63)) && (9 < iVar19)) &&
                   ((int)uVar18 < iVar23)) {
                  uVar72 = uVar72 + uVar15;
                  *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
                  *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
                  if (iVar22 - 0x1fff3U < 0xfffe0000) goto LAB_18040ce0b;
                  bVar16 = (byte)uVar72 & 0x3f;
                  _Dst[uVar72 >> 6] =
                       _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
                }
              }
            }
          }
        }
      }
      if (((iVar25 <= (int)uVar20) || (iVar19 < 10)) || (iVar23 <= iVar13)) break;
      uVar40 = (iVar19 * iVar13 + 9) * iVar25 + uVar20;
      uVar72 = (ulonglong)uVar40;
      *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
      *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
      goto joined_r0x000180419b7d;
    case 4:
      fVar96 = fVar100 * DAT_1804fe5a0 + DAT_18052eea0;
      fVar99 = fVar93 * DAT_1804fe5a0 + DAT_18052eea0;
      fVar3 = fVar91 * DAT_1804fe5a0 + DAT_18052eea0;
      local_270 = fVar100 - fVar96;
      fVar93 = fVar93 - fVar99;
      fVar91 = fVar91 - fVar3;
      uVar72 = (ulonglong)uVar18;
      fVar100 = DAT_1804fb400;
      fVar97 = DAT_1804fb400;
      fVar89 = DAT_1804fb400;
      if (uVar72 < uVar15) {
        fVar89 = (float)(int)(iVar49 - uVar18) / DAT_1804fbfc8;
        fVar100 = fVar91 * fVar89;
        fVar97 = fVar93 * fVar89;
        fVar89 = local_270 * fVar89;
      }
      fVar94 = (float)(int)(iVar53 - uVar18) / DAT_1804fbfc8;
      fVar98 = (float)(int)(uVar42 - uVar18) / DAT_1804fbfc8;
      fVar90 = (fVar98 * fVar91 + fVar3) * DAT_1804fb6e8;
      fVar97 = (fVar97 + fVar99) * DAT_1804fb6e8;
      fVar87 = DAT_1804fb400;
      if (uVar72 < local_380) {
        fVar87 = fVar91 * fVar94;
      }
      uVar40 = (uint)((fVar98 * fVar93 + fVar99) * DAT_1804fb6e8);
      local_2e8 = (ulonglong)uVar40;
      uVar21 = (uint)((local_270 * fVar98 + fVar96) * DAT_1804fb6e8);
      local_2f0 = (ulonglong)uVar21;
      iVar19 = (int)((fVar89 + fVar96) * DAT_1804fb6e8);
      local_2c0 = CONCAT44(local_2c0._4_4_,iVar19);
      uVar17 = (uint)((fVar100 + fVar3) * DAT_1804fb6e8);
      local_390 = (ulonglong)uVar17;
      fVar100 = DAT_1804fb400;
      if (uVar72 < local_380) {
        fVar100 = fVar93 * fVar94;
      }
      fVar89 = DAT_1804fb400;
      if (uVar72 < local_380) {
        fVar89 = local_270 * fVar94;
      }
      fVar87 = (fVar87 + fVar3) * DAT_1804fb6e8;
      uVar60 = (uint)((fVar100 + fVar99) * DAT_1804fb6e8);
      local_338 = (ulonglong)uVar60;
      fVar100 = (fVar89 + fVar96) * DAT_1804fb6e8;
      iVar25 = local_328 * iVar10 + 9;
      lVar68 = (uint)(iVar22 * iVar25) + uVar78;
      lVar64 = lVar68 * 3;
      local_2b0 = (local_328 * iVar53 + 9) * iVar22 + uVar78;
      lVar67 = local_2b0 * 3;
      uVar41 = local_328 * uVar18 + 9;
      local_350 = (ulonglong)uVar41;
      local_2a8 = iVar22 * uVar41 + uVar78;
      lVar44 = local_2a8 * 3;
      uVar48 = local_328 * iVar10 + 8;
      local_2f8 = (ulonglong)uVar48;
      lVar73 = iVar22 * uVar48 + uVar78;
      lVar5 = lVar73 * 3;
      local_378 = (local_328 * iVar53 + 8) * iVar22 + uVar78;
      uVar62 = local_328 * uVar18 + 8;
      local_2d8 = (ulonglong)uVar62;
      lVar65 = iVar22 * uVar62 + uVar78;
      lVar69 = local_378 * 3;
      lVar4 = lVar65 * 3;
      lVar46 = 0;
      puVar84 = param_1;
      do {
        if (((longlong)(uVar78 + lVar46) < lVar50) && (8 < (int)local_328)) {
          uVar38 = (undefined1)iVar19;
          uVar54 = (undefined1)(int)fVar97;
          uVar6 = (undefined1)uVar17;
          if ((longlong)uVar15 < lVar63) {
            uVar61 = lVar65 + lVar46;
            *(undefined1 *)((longlong)puVar84 + lVar4 + 0x10) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar4 + 0x11) = uVar54;
            *(undefined1 *)((longlong)puVar84 + lVar4 + 0x12) = uVar6;
            if (0x1ffff < uVar61) goto LAB_18040ce0b;
            bVar16 = (byte)uVar61 & 0x3f;
            _Dst[uVar61 >> 6] =
                 _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar51 = (undefined1)(int)fVar100;
          uVar58 = (undefined1)uVar60;
          uVar52 = (undefined1)(int)fVar87;
          if ((longlong)local_380 < lVar63) {
            uVar61 = local_378 + lVar46;
            *(undefined1 *)((longlong)puVar84 + lVar69 + 0x10) = uVar51;
            *(undefined1 *)((longlong)puVar84 + lVar69 + 0x11) = uVar58;
            *(undefined1 *)((longlong)puVar84 + lVar69 + 0x12) = uVar52;
            if (0x1ffff < uVar61) goto LAB_18040ce0b;
            bVar16 = (byte)uVar61 & 0x3f;
            _Dst[uVar61 >> 6] =
                 _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar55 = (undefined1)uVar21;
          uVar56 = (undefined1)uVar40;
          uVar57 = (undefined1)(int)fVar90;
          if ((longlong)local_330 < lVar63) {
            uVar61 = lVar46 + lVar73;
            *(undefined1 *)((longlong)puVar84 + lVar5 + 0x10) = uVar55;
            *(undefined1 *)((longlong)puVar84 + lVar5 + 0x11) = uVar56;
            *(undefined1 *)((longlong)puVar84 + lVar5 + 0x12) = uVar57;
            if (0x1ffff < uVar61) goto LAB_18040ce0b;
            bVar16 = (byte)uVar61 & 0x3f;
            _Dst[uVar61 >> 6] =
                 _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (9 < local_328) {
            if ((longlong)uVar15 < lVar63) {
              uVar61 = local_2a8 + lVar46;
              *(undefined1 *)((longlong)puVar84 + lVar44 + 0x10) = uVar38;
              *(undefined1 *)((longlong)puVar84 + lVar44 + 0x11) = uVar54;
              *(undefined1 *)((longlong)puVar84 + lVar44 + 0x12) = uVar6;
              if (0x1ffff < uVar61) goto LAB_18040ce0b;
              bVar16 = (byte)uVar61 & 0x3f;
              _Dst[uVar61 >> 6] =
                   _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if ((longlong)local_380 < lVar63) {
              uVar61 = local_2b0 + lVar46;
              *(undefined1 *)((longlong)puVar84 + lVar67 + 0x10) = uVar51;
              *(undefined1 *)((longlong)puVar84 + lVar67 + 0x11) = uVar58;
              *(undefined1 *)((longlong)puVar84 + lVar67 + 0x12) = uVar52;
              if (0x1ffff < uVar61) goto LAB_18040ce0b;
              bVar16 = (byte)uVar61 & 0x3f;
              _Dst[uVar61 >> 6] =
                   _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if ((longlong)local_330 < lVar63) {
              uVar61 = lVar68 + lVar46;
              *(undefined1 *)((longlong)puVar84 + lVar64 + 0x10) = uVar55;
              *(undefined1 *)((longlong)puVar84 + lVar64 + 0x11) = uVar56;
              *(undefined1 *)((longlong)puVar84 + lVar64 + 0x12) = uVar57;
              if (0x1ffff < uVar61) goto LAB_18040ce0b;
              bVar16 = (byte)uVar61 & 0x3f;
              _Dst[uVar61 >> 6] =
                   _Dst[uVar61 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
          }
        }
        lVar46 = lVar46 + 1;
        puVar84 = (undefined8 *)((longlong)puVar84 + 3);
      } while ((int)lVar46 != 2);
      fVar100 = DAT_1804fb400;
      fVar97 = DAT_1804fb400;
      fVar89 = DAT_1804fb400;
      if (uVar72 < uVar15) {
        fVar89 = (float)(int)(iVar49 - uVar18) / fVar95;
        fVar100 = fVar91 * fVar89;
        fVar97 = fVar93 * fVar89;
        fVar89 = local_270 * fVar89;
      }
      uVar61 = (ulonglong)((local_328 * iVar53 + 8) * iVar22);
      local_2e8 = (ulonglong)((local_328 * iVar53 + 9) * iVar22);
      fVar94 = (float)(int)(iVar53 - uVar18) / fVar95;
      fVar95 = (float)(int)(uVar42 - uVar18) / fVar95;
      fVar90 = (fVar93 * fVar95 + fVar99) * DAT_1804fb6e8;
      fVar89 = (fVar89 + fVar96) * DAT_1804fb6e8;
      fVar87 = DAT_1804fb400;
      if (uVar72 < local_380) {
        fVar87 = fVar91 * fVar94;
      }
      uVar40 = (uint)(DAT_1804fb6e8 * (fVar3 + fVar91 * fVar95));
      local_390 = (ulonglong)uVar40;
      uVar21 = (uint)((local_270 * fVar95 + fVar96) * DAT_1804fb6e8);
      local_338 = (ulonglong)uVar21;
      uVar17 = (uint)((fVar97 + fVar99) * DAT_1804fb6e8);
      local_378 = (ulonglong)uVar17;
      iVar49 = (int)((fVar100 + fVar3) * DAT_1804fb6e8);
      local_2c0 = CONCAT44(local_2c0._4_4_,iVar49);
      fVar91 = DAT_1804fb400;
      if (uVar72 < local_380) {
        fVar91 = fVar93 * fVar94;
      }
      fVar93 = DAT_1804fb400;
      if (uVar72 < local_380) {
        fVar93 = local_270 * fVar94;
      }
      fVar100 = (fVar3 + fVar87) * DAT_1804fb6e8;
      fVar91 = (fVar99 + fVar91) * DAT_1804fb6e8;
      fVar93 = (fVar93 + fVar96) * DAT_1804fb6e8;
      local_2f0 = (ulonglong)(uint)(iVar22 * iVar25);
      lVar64 = (local_2f0 + uVar43) * 3;
      lVar67 = (local_2e8 + uVar43) * 3;
      local_350 = (ulonglong)(uVar41 * iVar22);
      lVar44 = (local_350 + uVar43) * 3;
      local_2f8 = (ulonglong)(uVar48 * iVar22);
      lVar69 = (local_2f8 + uVar43) * 3;
      lVar4 = (uVar61 + uVar43) * 3;
      local_2d8 = (ulonglong)(uVar62 * iVar22);
      lVar5 = (local_2d8 + uVar43) * 3;
      uVar72 = uVar43;
      puVar84 = param_1;
      do {
        if (((longlong)uVar72 < lVar50) && (8 < (int)local_328)) {
          uVar6 = (undefined1)(int)fVar89;
          uVar38 = (undefined1)uVar17;
          uVar54 = (undefined1)iVar49;
          if ((longlong)uVar15 < lVar63) {
            uVar36 = local_2d8 + uVar72;
            *(undefined1 *)((longlong)puVar84 + lVar5 + 0x10) = uVar6;
            *(undefined1 *)((longlong)puVar84 + lVar5 + 0x11) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar5 + 0x12) = uVar54;
            if (0x1ffff < uVar36) goto LAB_18040ce0b;
            bVar16 = (byte)uVar36 & 0x3f;
            _Dst[uVar36 >> 6] =
                 _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar52 = (undefined1)(int)fVar93;
          uVar51 = (undefined1)(int)fVar91;
          uVar58 = (undefined1)(int)fVar100;
          if ((longlong)local_380 < lVar63) {
            uVar36 = uVar61 + uVar72;
            *(undefined1 *)((longlong)puVar84 + lVar4 + 0x10) = uVar52;
            *(undefined1 *)((longlong)puVar84 + lVar4 + 0x11) = uVar51;
            *(undefined1 *)((longlong)puVar84 + lVar4 + 0x12) = uVar58;
            if (0x1ffff < uVar36) goto LAB_18040ce0b;
            bVar16 = (byte)uVar36 & 0x3f;
            _Dst[uVar36 >> 6] =
                 _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar55 = (undefined1)uVar21;
          uVar57 = (undefined1)(int)fVar90;
          uVar56 = (undefined1)uVar40;
          if ((longlong)local_330 < lVar63) {
            uVar36 = local_2f8 + uVar72;
            *(undefined1 *)((longlong)puVar84 + lVar69 + 0x10) = uVar55;
            *(undefined1 *)((longlong)puVar84 + lVar69 + 0x11) = uVar57;
            *(undefined1 *)((longlong)puVar84 + lVar69 + 0x12) = uVar56;
            if (0x1ffff < uVar36) goto LAB_18040ce0b;
            bVar16 = (byte)uVar36 & 0x3f;
            _Dst[uVar36 >> 6] =
                 _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (9 < local_328) {
            if ((longlong)uVar15 < lVar63) {
              uVar36 = local_350 + uVar72;
              *(undefined1 *)((longlong)puVar84 + lVar44 + 0x10) = uVar6;
              *(undefined1 *)((longlong)puVar84 + lVar44 + 0x11) = uVar38;
              *(undefined1 *)((longlong)puVar84 + lVar44 + 0x12) = uVar54;
              if (0x1ffff < uVar36) goto LAB_18040ce0b;
              bVar16 = (byte)uVar36 & 0x3f;
              _Dst[uVar36 >> 6] =
                   _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if ((longlong)local_380 < lVar63) {
              uVar36 = local_2e8 + uVar72;
              *(undefined1 *)((longlong)puVar84 + lVar67 + 0x10) = uVar52;
              *(undefined1 *)((longlong)puVar84 + lVar67 + 0x11) = uVar51;
              *(undefined1 *)((longlong)puVar84 + lVar67 + 0x12) = uVar58;
              if (0x1ffff < uVar36) goto LAB_18040ce0b;
              bVar16 = (byte)uVar36 & 0x3f;
              _Dst[uVar36 >> 6] =
                   _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if ((longlong)local_330 < lVar63) {
              uVar36 = local_2f0 + uVar72;
              *(undefined1 *)((longlong)puVar84 + lVar64 + 0x10) = uVar55;
              *(undefined1 *)((longlong)puVar84 + lVar64 + 0x11) = uVar57;
              *(undefined1 *)((longlong)puVar84 + lVar64 + 0x12) = uVar56;
              if (0x1ffff < uVar36) goto LAB_18040ce0b;
              bVar16 = (byte)uVar36 & 0x3f;
              _Dst[uVar36 >> 6] =
                   _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
          }
        }
        uVar72 = uVar72 + 1;
        puVar84 = (undefined8 *)((longlong)puVar84 + 3);
      } while (uVar72 < local_320);
      if ((((int)uVar74 < iVar22) && (9 < (int)local_328)) && (iVar10 < iVar80)) {
        uVar40 = iVar25 * iVar22 + uVar74;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x7f7f;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 0x7f;
        if (0x1ffff < uVar40) goto LAB_18040ce0b;
        bVar16 = (byte)uVar40 & 0x3f;
        _Dst[uVar40 >> 6] =
             _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if (((iVar22 <= (int)uVar20) || ((int)local_328 < 10)) || (iVar80 <= iVar10)) break;
      goto code_r0x000180419b5c;
    case 5:
      uVar6 = (undefined1)(int)(DAT_1804fb6e8 * *local_278);
      uVar38 = (undefined1)(int)(DAT_1804fb6e8 * local_278[1]);
      uVar54 = (undefined1)(int)(DAT_1804fb6e8 * local_278[2]);
      if (((int)uVar74 < iVar22) && (8 < (int)local_328)) {
        if ((longlong)uVar15 < lVar63) {
          uVar72 = (local_328 * iVar49 + 8) * iVar22 + uVar78;
          lVar64 = uVar72 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar54;
          if (0x1ffff < uVar72) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if ((longlong)local_380 < lVar63) {
          uVar72 = (local_328 * iVar53 + 8) * iVar22 + uVar78;
          lVar64 = uVar72 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar54;
          if (0x1ffff < uVar72) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (9 < local_328) {
          if ((longlong)uVar15 < lVar63) {
            uVar72 = (local_328 * iVar49 + 9) * iVar22 + uVar78;
            lVar64 = uVar72 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar54;
            if (0x1ffff < uVar72) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((longlong)local_380 < lVar63) {
            uVar72 = (local_328 * iVar53 + 9) * iVar22 + uVar78;
            lVar64 = uVar72 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar54;
            if (0x1ffff < uVar72) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          goto code_r0x000180415903;
        }
        if (lVar50 <= (longlong)(uVar78 + 1)) goto code_r0x0001804189fa;
code_r0x00018041888b:
        lVar64 = uVar78 + 1;
        if ((longlong)uVar15 < lVar63) {
          uVar72 = (ulonglong)((local_328 * iVar49 + 8) * iVar22) + lVar64;
          lVar67 = uVar72 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar54;
          if (0x1ffff < uVar72) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if ((longlong)local_380 < lVar63) {
          uVar72 = (ulonglong)((local_328 * iVar53 + 8) * iVar22) + lVar64;
          lVar67 = uVar72 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar54;
          if (0x1ffff < uVar72) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        bVar86 = true;
        if (9 < local_328) {
          if ((longlong)uVar15 < lVar63) {
            uVar72 = (ulonglong)((local_328 * iVar49 + 9) * iVar22) + lVar64;
            lVar67 = uVar72 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar67) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar67 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar67 + 0x12) = uVar54;
            if (0x1ffff < uVar72) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((longlong)local_380 < lVar63) {
            uVar72 = (ulonglong)((local_328 * iVar53 + 9) * iVar22) + lVar64;
            lVar64 = uVar72 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar64) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + 0x12) = uVar54;
            if (0x1ffff < uVar72) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
      }
      else {
code_r0x000180415903:
        if ((longlong)(uVar78 + 1) < lVar50) {
          bVar86 = true;
          if (8 < (int)local_328) goto code_r0x00018041888b;
        }
        else {
code_r0x0001804189fa:
          bVar86 = false;
        }
      }
      local_390 = uVar78 + 1;
      fVar93 = DAT_1804fb6e8 * *local_278;
      fVar96 = DAT_1804fb6e8 * local_278[1];
      fVar91 = DAT_1804fb6e8 * local_278[2];
      local_378 = (ulonglong)((iVar53 * local_328 + 8) * iVar22);
      uVar61 = (ulonglong)((iVar53 * local_328 + 9) * iVar22);
      lVar64 = uVar43 * 3 + 0x12;
      uVar40 = local_328 * uVar18 + 9;
      local_2c0 = (ulonglong)uVar40;
      uVar36 = (ulonglong)(iVar22 * uVar40);
      uVar35 = (ulonglong)((local_328 * uVar18 + 8) * iVar22);
      uVar72 = uVar43;
      do {
        if (((longlong)uVar72 < lVar50) && (8 < (int)local_328)) {
          uVar38 = (undefined1)(int)fVar93;
          uVar54 = (undefined1)(int)fVar96;
          uVar6 = (undefined1)(int)fVar91;
          if ((longlong)uVar15 < lVar63) {
            uVar37 = uVar35 + uVar72;
            *(undefined1 *)((longlong)param_1 + lVar64 + uVar35 * 3 + -2) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + uVar35 * 3 + -1) = uVar54;
            *(undefined1 *)((longlong)param_1 + lVar64 + uVar35 * 3) = uVar6;
            if (0x1ffff < uVar37) goto LAB_18040ce0b;
            bVar16 = (byte)uVar37 & 0x3f;
            _Dst[uVar37 >> 6] =
                 _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((longlong)local_380 < lVar63) {
            uVar37 = local_378 + uVar72;
            *(undefined1 *)((longlong)param_1 + lVar64 + local_378 * 3 + -2) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar64 + local_378 * 3 + -1) = uVar54;
            *(undefined1 *)((longlong)param_1 + lVar64 + local_378 * 3) = uVar6;
            if (0x1ffff < uVar37) goto LAB_18040ce0b;
            bVar16 = (byte)uVar37 & 0x3f;
            _Dst[uVar37 >> 6] =
                 _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (9 < local_328) {
            if ((longlong)uVar15 < lVar63) {
              uVar37 = uVar36 + uVar72;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar36 * 3 + -2) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar36 * 3 + -1) = uVar54;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar36 * 3) = uVar6;
              if (0x1ffff < uVar37) goto LAB_18040ce0b;
              bVar16 = (byte)uVar37 & 0x3f;
              _Dst[uVar37 >> 6] =
                   _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            if ((longlong)local_380 < lVar63) {
              uVar37 = uVar61 + uVar72;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar61 * 3 + -2) = uVar38;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar61 * 3 + -1) = uVar54;
              *(undefined1 *)((longlong)param_1 + lVar64 + uVar61 * 3) = uVar6;
              if (0x1ffff < uVar37) goto LAB_18040ce0b;
              bVar16 = (byte)uVar37 & 0x3f;
              _Dst[uVar37 >> 6] =
                   _Dst[uVar37 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
          }
        }
        fVar100 = DAT_1804fe530;
        uVar72 = uVar72 + 1;
        lVar64 = lVar64 + 3;
      } while (uVar72 < local_320);
      iVar25 = uVar40 * iVar22 - (int)local_2a8;
      uVar6 = (undefined1)(int)(DAT_1804fe530 * *local_278 * DAT_1804fb6e8);
      uVar38 = (undefined1)(int)(DAT_1804fe530 * local_278[1] * DAT_1804fb6e8);
      uVar54 = (undefined1)(int)(DAT_1804fe530 * local_278[2] * DAT_1804fb6e8);
      if ((((int)uVar74 < iVar22) && (9 < (int)local_328)) && ((int)uVar18 < iVar80)) {
        uVar15 = (local_328 * iVar49 + 9) * iVar22 + uVar78;
        lVar63 = uVar15 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (0x1ffff < iVar25 + 3U) goto LAB_18040ce0b;
        bVar16 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] =
             _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if ((bVar86 && 9 < (int)local_328) && ((int)uVar18 < iVar80)) {
        uVar15 = local_390 + (local_328 * iVar49 + 9) * iVar22;
        lVar63 = uVar15 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (iVar25 - 0x1fffcU < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] =
             _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      iVar25 = uVar40 * iVar22 + uVar8 + uVar59;
      uVar15 = (ulonglong)((iVar49 * local_328 + 9) * iVar22);
      uVar6 = (undefined1)(int)(fVar100 * *local_278 * DAT_1804fb6e8);
      uVar38 = (undefined1)(int)(fVar100 * local_278[1] * DAT_1804fb6e8);
      uVar54 = (undefined1)(int)(fVar100 * local_278[2] * DAT_1804fb6e8);
      if ((((int)uVar20 < iVar22) && (9 < (int)local_328)) && ((int)uVar18 < iVar80)) {
        uVar72 = uVar15 + uVar43;
        lVar63 = uVar72 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (iVar25 - 0x1fff9U < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar72 & 0x3f;
        _Dst[uVar72 >> 6] =
             _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      uVar72 = uVar43 + 1;
      if (local_320 <= uVar72) break;
      if ((((longlong)uVar72 < lVar50) && (9 < (int)local_328)) && ((int)uVar18 < iVar80)) {
        uVar72 = uVar72 + uVar15;
        lVar63 = uVar72 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (iVar25 - 0x1fff8U < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar72 & 0x3f;
        _Dst[uVar72 >> 6] =
             _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      uVar72 = uVar43 + 2;
      if (local_320 <= uVar72) break;
      if ((((longlong)uVar72 < lVar50) && (9 < (int)local_328)) && ((int)uVar18 < iVar80)) {
        uVar72 = uVar72 + uVar15;
        lVar63 = uVar72 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (iVar25 - 0x1fff7U < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar72 & 0x3f;
        _Dst[uVar72 >> 6] =
             _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      uVar72 = uVar43 + 3;
      if (local_320 <= uVar72) break;
      if ((((longlong)uVar72 < lVar50) && (9 < (int)local_328)) && ((int)uVar18 < iVar80)) {
        uVar72 = uVar72 + uVar15;
        lVar63 = uVar72 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (iVar25 - 0x1fff6U < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar72 & 0x3f;
        _Dst[uVar72 >> 6] =
             _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      uVar72 = uVar43 + 4;
      if (local_320 <= uVar72) break;
      if ((((longlong)uVar72 < lVar50) && (9 < (int)local_328)) && ((int)uVar18 < iVar80)) {
        uVar72 = uVar72 + uVar15;
        lVar63 = uVar72 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (iVar25 - 0x1fff5U < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar72 & 0x3f;
        _Dst[uVar72 >> 6] =
             _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      uVar72 = uVar43 + 5;
      if (local_320 <= uVar72) break;
      if ((((longlong)uVar72 < lVar50) && (9 < (int)local_328)) && ((int)uVar18 < iVar80)) {
        uVar72 = uVar72 + uVar15;
        lVar63 = uVar72 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
        *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
        if (iVar25 - 0x1fff4U < 0xfffe0000) goto LAB_18040ce0b;
        bVar16 = (byte)uVar72 & 0x3f;
        _Dst[uVar72 >> 6] =
             _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      uVar72 = uVar43 + 6;
      if (((local_320 <= uVar72) || (lVar50 <= (longlong)uVar72)) ||
         (((int)local_328 < 10 || (iVar80 <= (int)uVar18)))) break;
      uVar72 = uVar72 + uVar15;
      lVar63 = uVar72 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
      *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
      *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
      if (iVar25 - 0x1fff3U < 0xfffe0000) goto LAB_18040ce0b;
code_r0x0001804198df:
      bVar16 = (byte)uVar72 & 0x3f;
      uVar15 = -2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16;
      goto code_r0x000180419b94;
    default:
      iVar25 = local_328 * uVar18 + 8;
      iVar19 = iVar22 * iVar25 - (int)local_2a8;
      uVar40 = iVar19 + 3;
      uVar6 = (undefined1)(int)(fVar100 * DAT_1804fb6e8);
      uVar38 = (undefined1)(int)(fVar93 * DAT_1804fb6e8);
      uVar54 = (undefined1)(int)(fVar91 * DAT_1804fb6e8);
      if (((int)uVar74 < iVar22) && (8 < (int)local_328)) {
        if ((int)uVar18 < iVar80) {
          uVar15 = (local_328 * iVar49 + 8) * iVar22 + uVar78;
          lVar63 = uVar15 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (9 < local_328) {
          if ((int)uVar18 < iVar80) {
            uVar15 = (local_328 * iVar49 + 9) * iVar22 + uVar78;
            lVar63 = uVar15 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40 + iVar22) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          goto LAB_18041682a;
        }
        if (lVar50 <= (longlong)(uVar78 + 1)) goto LAB_1804185ee;
LAB_18041852d:
        uVar40 = iVar19 + 4;
        if ((int)uVar18 < iVar80) {
          uVar15 = (ulonglong)((local_328 * iVar49 + 8) * iVar22) + uVar78 + 1;
          lVar63 = uVar15 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        bVar86 = true;
        if ((9 < local_328) && ((int)uVar18 < iVar80)) {
          uVar15 = (ulonglong)((iVar49 * local_328 + 9) * iVar22) + uVar78 + 1;
          lVar63 = uVar15 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar40 + iVar22) goto LAB_18040ce0b;
          bVar16 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
      }
      else {
LAB_18041682a:
        if ((longlong)(uVar78 + 1) < lVar50) {
          bVar86 = true;
          if (8 < (int)local_328) goto LAB_18041852d;
        }
        else {
LAB_1804185ee:
          bVar86 = false;
        }
      }
      local_378 = uVar78 + 1;
      uVar72 = (ulonglong)((local_328 * uVar18 + 9) * iVar22);
      lVar63 = (uVar72 + uVar43) * 3;
      uVar61 = (ulonglong)(uint)(iVar25 * iVar22);
      lVar64 = (uVar61 + uVar43) * 3;
      uVar15 = uVar43;
      puVar84 = param_1;
      do {
        if (((longlong)uVar15 < lVar50) && (8 < (int)local_328)) {
          if ((int)uVar18 < iVar80) {
            uVar36 = uVar61 + uVar15;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x10) = uVar6;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x11) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x12) = uVar54;
            if (0x1ffff < (uint)uVar36) goto LAB_18040ce0b;
            bVar16 = (byte)uVar36 & 0x3f;
            _Dst[uVar36 >> 6] =
                 _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((int)uVar18 < iVar80 && 9 < local_328) {
            uVar36 = uVar72 + uVar15;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x10) = uVar6;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < (uint)uVar36) goto LAB_18040ce0b;
            bVar16 = (byte)uVar36 & 0x3f;
            _Dst[uVar36 >> 6] =
                 _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
        uVar15 = uVar15 + 1;
        puVar84 = (undefined8 *)((longlong)puVar84 + 3);
      } while (uVar15 < local_320);
      iVar25 = local_328 * iVar13;
      iVar49 = (iVar25 + 8) * iVar22 - (int)local_2a8;
      uVar40 = iVar49 + 3;
      uVar6 = (undefined1)(int)((fVar100 * DAT_1804fe5a0 + DAT_18052eea0) * DAT_1804fb6e8);
      uVar38 = (undefined1)(int)((fVar93 * DAT_1804fe5a0 + DAT_18052eea0) * DAT_1804fb6e8);
      uVar54 = (undefined1)(int)((fVar91 * DAT_1804fe5a0 + DAT_18052eea0) * DAT_1804fb6e8);
      if (((int)uVar74 < iVar22) && (8 < (int)local_328)) {
        if (iVar13 < iVar80) {
          uVar15 = (local_328 * iVar53 + 8) * iVar22 + uVar78;
          lVar63 = uVar15 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
          *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if (9 < local_328) {
          if (iVar13 < iVar80) {
            uVar15 = (local_328 * iVar53 + 9) * iVar22 + uVar78;
            lVar63 = uVar15 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40 + iVar22) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          goto LAB_180418868;
        }
        if (bVar86) goto LAB_1804198fe;
      }
      else {
LAB_180418868:
        if ((bool)(bVar86 & 8 < (int)local_328)) {
LAB_1804198fe:
          uVar40 = iVar49 + 4;
          if (iVar13 < iVar80) {
            uVar15 = (local_328 * iVar53 + 8) * iVar22 + local_378;
            lVar63 = uVar15 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if ((9 < local_328) && (iVar13 < iVar80)) {
            uVar15 = local_378 + (local_328 * iVar53 + 9) * iVar22;
            lVar63 = uVar15 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar6;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < uVar40 + iVar22) goto LAB_18040ce0b;
            bVar16 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
      }
      uVar61 = (ulonglong)((iVar53 * local_328 + 8) * iVar22);
      uVar72 = (ulonglong)((iVar53 * local_328 + 9) * iVar22);
      lVar63 = (uVar72 + uVar43) * 3;
      lVar64 = (uVar61 + uVar43) * 3;
      puVar84 = param_1;
      uVar15 = uVar43;
      do {
        if (((longlong)uVar15 < lVar50) && (8 < (int)local_328)) {
          if (iVar13 < iVar80) {
            uVar36 = uVar61 + uVar15;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x10) = uVar6;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x11) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar64 + 0x12) = uVar54;
            if (0x1ffff < (uint)uVar36) goto LAB_18040ce0b;
            bVar16 = (byte)uVar36 & 0x3f;
            _Dst[uVar36 >> 6] =
                 _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          if (iVar13 < iVar80 && 9 < local_328) {
            uVar36 = uVar72 + uVar15;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x10) = uVar6;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x11) = uVar38;
            *(undefined1 *)((longlong)puVar84 + lVar63 + 0x12) = uVar54;
            if (0x1ffff < (uint)uVar36) goto LAB_18040ce0b;
            bVar16 = (byte)uVar36 & 0x3f;
            _Dst[uVar36 >> 6] =
                 _Dst[uVar36 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
        }
        uVar15 = uVar15 + 1;
        puVar84 = (undefined8 *)((longlong)puVar84 + 3);
      } while (uVar15 < local_320);
      if ((((int)uVar74 < iVar22) && (9 < (int)local_328)) && (iVar13 < iVar80)) {
        uVar40 = (iVar25 + 9) * iVar22 + uVar74;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x7f7f;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 0x7f;
        if (0x1ffff < uVar40) goto LAB_18040ce0b;
        bVar16 = (byte)uVar40 & 0x3f;
        _Dst[uVar40 >> 6] =
             _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
      }
      if (((iVar22 <= (int)uVar20) || ((int)local_328 < 10)) || (iVar80 <= iVar13)) break;
      iVar25 = iVar25 + 9;
code_r0x000180419b5c:
      uVar40 = iVar25 * iVar22 + uVar20;
      uVar72 = (ulonglong)uVar40;
      *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x7f7f;
      *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 0x7f;
joined_r0x000180419b7d:
      if (uVar40 < 0x20000) {
        bVar16 = (byte)uVar72 & 0x3f;
        uVar15 = -2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16;
code_r0x000180419b94:
        _Dst[uVar72 >> 6] = _Dst[uVar72 >> 6] & uVar15;
        break;
      }
      goto LAB_18040ce0b;
    }
    if ((param_6 != 5) && (param_6 != 3)) {
      if (param_6 != 2) {
        iVar11 = iVar11 + 0xc;
        iVar49 = *(int *)((longlong)param_1 + 4);
        if ((((int)uVar8 < iVar49) && (9 < *(int *)(param_1 + 1))) &&
           ((int)uVar7 <= *(int *)((longlong)param_1 + 0xc))) {
          uVar40 = (*(int *)(param_1 + 1) * iVar11 + 9) * iVar49 + uVar8;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 1;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        iVar25 = uVar39 + iVar10 + -1;
        if ((((int)uVar74 < iVar49) && (9 < *(int *)(param_1 + 1))) &&
           ((int)(iVar10 + uVar39) <= *(int *)((longlong)param_1 + 0xc))) {
          uVar40 = (*(int *)(param_1 + 1) * iVar25 + 9) * iVar49 + uVar74;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 1;
          if (0x1ffff < uVar40) goto LAB_18040ce0b;
          bVar16 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if ((((int)uVar9 <= iVar49) && (9 < *(int *)(param_1 + 1))) &&
           ((int)uVar7 <= *(int *)((longlong)param_1 + 0xc))) {
          uVar79 = (*(int *)(param_1 + 1) * iVar11 + 9) * iVar49 + uVar79;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar79 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar79 * 3 + 0x12) = 1;
          if (0x1ffff < uVar79) goto LAB_18040ce0b;
          bVar16 = (byte)uVar79 & 0x3f;
          _Dst[uVar79 >> 6] =
               _Dst[uVar79 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        if ((((int)(uVar9 - 2) < iVar49) && (9 < *(int *)(param_1 + 1))) &&
           ((int)(iVar10 + uVar39) <= *(int *)((longlong)param_1 + 0xc))) {
          uVar43 = (ulonglong)((*(int *)(param_1 + 1) * iVar25 + 9) * iVar49 + (uVar9 - 2));
          goto LAB_1804204f7;
        }
        goto LAB_18042053b;
      }
      iVar49 = *(int *)((longlong)param_1 + 4);
      lVar63 = (longlong)iVar49;
      iVar25 = *(int *)(param_1 + 1);
      iVar10 = *(int *)((longlong)param_1 + 0xc);
      uVar40 = (iVar25 * iVar13 + 9) * iVar49 + uVar8;
      uVar15 = (ulonglong)(uint)((iVar53 * iVar25 + 9) * iVar49);
      if ((((int)uVar8 < iVar49) && (9 < iVar25)) && (iVar13 < iVar10)) {
        uVar72 = uVar45 + uVar15;
        *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
        if (uVar40 < 0x20000) {
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          goto LAB_180419c64;
        }
      }
      else {
LAB_180419c64:
        uVar61 = (ulonglong)uVar47;
        uVar72 = uVar45 + 1;
        if (uVar72 != uVar61) {
          if ((((longlong)uVar72 < lVar63) && (9 < iVar25)) && (iVar13 < iVar10)) {
            uVar72 = uVar72 + uVar15;
            *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
            if (uVar40 - 0x1ffff < 0xfffe0000) goto LAB_18040ce0b;
            bVar16 = (byte)uVar72 & 0x3f;
            _Dst[uVar72 >> 6] =
                 _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
          }
          uVar72 = uVar45 + 2;
          if (uVar72 != uVar61) {
            if ((((longlong)uVar72 < lVar63) && (9 < iVar25)) && (iVar13 < iVar10)) {
              uVar72 = uVar72 + uVar15;
              *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
              if (uVar40 - 0x1fffe < 0xfffe0000) goto LAB_18040ce0b;
              bVar16 = (byte)uVar72 & 0x3f;
              _Dst[uVar72 >> 6] =
                   _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
            }
            uVar72 = uVar45 + 3;
            if (uVar72 != uVar61) {
              if ((((longlong)uVar72 < lVar63) && (9 < iVar25)) && (iVar13 < iVar10)) {
                uVar72 = uVar72 + uVar15;
                *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
                if (uVar40 - 0x1fffd < 0xfffe0000) goto LAB_18040ce0b;
                bVar16 = (byte)uVar72 & 0x3f;
                _Dst[uVar72 >> 6] =
                     _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
              uVar72 = uVar45 | 4;
              if (((uVar72 != uVar61) && ((longlong)uVar72 < lVar63)) &&
                 ((9 < iVar25 && (iVar13 < iVar10)))) {
                uVar72 = uVar72 + uVar15;
                *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
                if (uVar40 - 0x1fffc < 0xfffe0000) goto LAB_18040ce0b;
                bVar16 = (byte)uVar72 & 0x3f;
                _Dst[uVar72 >> 6] =
                     _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
              }
            }
          }
        }
        iVar19 = uVar40 + uVar59;
        uVar15 = (ulonglong)(uint)((iVar53 * iVar25 + 9) * iVar49);
        if ((((int)uVar20 < iVar49) && (9 < iVar25)) && (iVar13 < iVar10)) {
          uVar72 = uVar15 + uVar43;
          *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
          if (iVar19 - 0x1fff9U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar61 = (ulonglong)uVar9;
        uVar72 = uVar43 + 1;
        if (uVar61 <= uVar72) goto LAB_18042053b;
        if ((((longlong)uVar72 < lVar63) && (9 < iVar25)) && (iVar13 < iVar10)) {
          uVar72 = uVar72 + uVar15;
          *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
          if (iVar19 - 0x1fff8U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar72 = uVar43 + 2;
        if (uVar61 <= uVar72) goto LAB_18042053b;
        if ((((longlong)uVar72 < lVar63) && (9 < iVar25)) && (iVar13 < iVar10)) {
          uVar72 = uVar72 + uVar15;
          *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
          if (iVar19 - 0x1fff7U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar72 = uVar43 + 3;
        if (uVar61 <= uVar72) goto LAB_18042053b;
        if ((((longlong)uVar72 < lVar63) && (9 < iVar25)) && (iVar13 < iVar10)) {
          uVar72 = uVar72 + uVar15;
          *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
          if (iVar19 - 0x1fff6U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar72 = uVar43 + 4;
        if (uVar61 <= uVar72) goto LAB_18042053b;
        if ((((longlong)uVar72 < lVar63) && (9 < iVar25)) && (iVar13 < iVar10)) {
          uVar72 = uVar72 + uVar15;
          *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
          if (iVar19 - 0x1fff5U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar72 = uVar43 + 5;
        if (uVar61 <= uVar72) goto LAB_18042053b;
        if ((((longlong)uVar72 < lVar63) && (9 < iVar25)) && (iVar13 < iVar10)) {
          uVar72 = uVar72 + uVar15;
          *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
          if (iVar19 - 0x1fff4U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar72 = uVar43 + 6;
        if (uVar61 <= uVar72) goto LAB_18042053b;
        if ((((longlong)uVar72 < lVar63) && (9 < iVar25)) && (iVar13 < iVar10)) {
          uVar72 = uVar72 + uVar15;
          *(undefined2 *)((longlong)_Dst_00 + uVar72 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar72 * 3 + 0x12) = 1;
          if (iVar19 - 0x1fff3U < 0xfffe0000) goto LAB_18040ce0b;
          bVar16 = (byte)uVar72 & 0x3f;
          _Dst[uVar72 >> 6] =
               _Dst[uVar72 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16);
        }
        uVar43 = uVar43 + 7;
        if (((uVar61 <= uVar43) || (lVar63 <= (longlong)uVar43)) ||
           ((iVar25 < 10 || (iVar10 <= iVar13)))) goto LAB_18042053b;
        uVar43 = uVar43 + uVar15;
        *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
        if (0xfffdffff < iVar19 - 0x1fff2U) {
          uVar15 = uVar43 & 0xffffffff;
LAB_18041f0eb:
          bVar16 = (byte)uVar15 & 0x3f;
          uVar45 = -2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16;
LAB_180420532:
          _Dst[uVar43 >> 6] = _Dst[uVar43 >> 6] & uVar45;
LAB_18042053b:
          FUN_1803a62b0(param_1,1);
          return;
        }
      }
      goto LAB_18040ce0b;
    }
    iVar49 = *(int *)((longlong)param_1 + 4);
    if ((((int)uVar8 < iVar49) && (9 < *(int *)(param_1 + 1))) &&
       ((int)uVar18 < *(int *)((longlong)param_1 + 0xc))) {
      uVar40 = (*(int *)(param_1 + 1) * uVar18 + 9) * iVar49 + uVar8;
      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar40 * 3) = 0x101;
      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar40 * 3 + 0x12) = 1;
      if (0x1ffff < uVar40) goto LAB_18040ce0b;
      bVar16 = (byte)uVar40 & 0x3f;
      _Dst[uVar40 >> 6] = _Dst[uVar40 >> 6] & (-2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16)
      ;
    }
    if (((iVar49 < (int)uVar9) || (*(int *)(param_1 + 1) < 10)) ||
       (*(int *)((longlong)param_1 + 0xc) <= (int)uVar18)) goto LAB_18042053b;
    uVar43 = (ulonglong)((*(int *)(param_1 + 1) * uVar18 + 9) * iVar49 + uVar79);
  }
LAB_1804204f7:
  *(undefined2 *)((longlong)_Dst_00 + uVar43 * 3) = 0x101;
  *(undefined1 *)((longlong)param_1 + uVar43 * 3 + 0x12) = 1;
  uVar21 = (uint)uVar43;
joined_r0x000180420857:
  if (uVar21 < 0x20000) {
LAB_18042051f:
    bVar16 = (byte)uVar43 & 0x3f;
    uVar45 = -2L << bVar16 | 0xfffffffffffffffeU >> 0x40 - bVar16;
    goto LAB_180420532;
  }
LAB_18040ce0b:
  local_208 = uVar1;
  FUN_18013ae60();
  goto LAB_18040ce10;
}
