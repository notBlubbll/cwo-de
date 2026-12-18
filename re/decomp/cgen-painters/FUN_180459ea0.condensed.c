// FUN_180459ea0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180459ea0(undefined8 *param_1,ulonglong param_2,float *param_3,float *param_4)

{
  undefined8 *_Dst;
  undefined8 *_Dst_00;
  ulonglong uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  byte bVar10;
  undefined8 uVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined1 uVar24;
  uint uVar25;
  ulonglong uVar26;
  uint uVar27;
  ulonglong uVar28;
  longlong lVar29;
  longlong lVar30;
  undefined1 uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  undefined8 *puVar44;
  undefined1 uVar45;
  uint uVar46;
  undefined1 uVar47;
  undefined1 *puVar48;
  undefined1 uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  ulonglong uVar56;
  int iVar57;
  uint uVar58;
  int iVar59;
  longlong lVar60;
  ulonglong uVar61;
  ulonglong uVar62;
  bool bVar63;
  bool bVar64;
  bool bVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  undefined1 auVar75 [16];
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  float fVar83;
  float fVar84;
  float fVar85;
  undefined1 auVar86 [16];
  ulonglong local_230;
  uint local_228;
  uint local_220;
  uint local_218;
  int local_210;
  uint local_200;
  longlong local_1f8;
  int local_1f0;
  int local_1e0;
  int local_1cc;
  float local_1c8;
  float fStack_1c4;
  float local_1c0;
  int local_1bc;
  float local_1b8;
  float fStack_1b4;
  float local_1b0;
  int local_1ac;
  undefined8 *local_1a8;
  ulonglong local_1a0;
  float *local_198;
  ulonglong local_190;
  ulonglong local_188;
  int local_17c;
  int local_178;
  uint local_174;
  ulonglong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  ulonglong local_138;
  float *local_130;
  ulonglong local_128;
  ulonglong local_120;
  ulonglong local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  
  uVar11 = _UNK_18052f248;
  *param_1 = _DAT_18052f240;
  param_1[1] = uVar11;
  _Dst_00 = param_1 + 0xc002;
  _Dst = param_1 + 2;
  local_1a0 = param_2;
  local_198 = param_4;
  memset(_Dst,0,0x2400);
  memset(_Dst_00,0,0x4000);
  fVar73 = DAT_1804fb6e8;
  local_1cc = 0;
  local_1c0 = param_3[2];
  local_1c8 = (float)*(undefined8 *)param_3;
  fStack_1c4 = (float)((ulonglong)*(undefined8 *)param_3 >> 0x20);
  local_1bc = 0;
  local_1b8 = (float)*(undefined8 *)param_3;
  fStack_1b4 = (float)((ulonglong)*(undefined8 *)param_3 >> 0x20);
  local_1b0 = param_3[2];
  local_1ac = 0;
  fVar71 = DAT_1804fb6e8 * local_1c0;
  fVar68 = DAT_1804fb6e8 * fStack_1c4;
  fVar85 = DAT_1804fb6e8 * local_1c8;
  puVar48 = (undefined1 *)((longlong)param_1 + 0x13d1);
  bVar12 = 0x35;
  uVar56 = 0x695;
  do {
    uVar45 = (undefined1)(int)fVar85;
    puVar48[-0x7e2] = uVar45;
    uVar31 = (undefined1)(int)fVar68;
    puVar48[-0x7e1] = uVar31;
    uVar19 = (undefined1)(int)fVar71;
    puVar48[-0x7e0] = uVar19;
    uVar26 = -2L << (bVar12 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar12 & 0x3f);
    _Dst_00[uVar56 - 0x2a0 >> 6] = _Dst_00[uVar56 - 0x2a0 >> 6] & uVar26;
    puVar48[-0x5a2] = uVar45;
    puVar48[-0x5a1] = uVar31;
    puVar48[-0x5a0] = uVar19;
    _Dst_00[uVar56 - 0x1e0 >> 6] = _Dst_00[uVar56 - 0x1e0 >> 6] & uVar26;
    puVar48[-0x362] = uVar45;
    puVar48[-0x361] = uVar31;
    puVar48[-0x360] = uVar19;
    _Dst_00[uVar56 - 0x120 >> 6] = _Dst_00[uVar56 - 0x120 >> 6] & uVar26;
    puVar48[-0x122] = uVar45;
    puVar48[-0x121] = uVar31;
    puVar48[-0x120] = uVar19;
    _Dst_00[uVar56 - 0x60 >> 6] = _Dst_00[uVar56 - 0x60 >> 6] & uVar26;
    puVar48[-0x7b2] = uVar45;
    puVar48[-0x7b1] = uVar31;
    puVar48[-0x7b0] = uVar19;
    bVar3 = bVar12 + 0x10 & 0x3f;
    uVar28 = -2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3;
    _Dst_00[uVar56 - 0x290 >> 6] = _Dst_00[uVar56 - 0x290 >> 6] & uVar28;
    puVar48[-0x572] = uVar45;
    puVar48[-0x571] = uVar31;
    puVar48[-0x570] = uVar19;
    _Dst_00[uVar56 - 0x1d0 >> 6] = _Dst_00[uVar56 - 0x1d0 >> 6] & uVar28;
    puVar48[-0x332] = uVar45;
    puVar48[-0x331] = uVar31;
    puVar48[-0x330] = uVar19;
    _Dst_00[uVar56 - 0x110 >> 6] = _Dst_00[uVar56 - 0x110 >> 6] & uVar28;
    puVar48[-0xf2] = uVar45;
    puVar48[-0xf1] = uVar31;
    puVar48[-0xf0] = uVar19;
    _Dst_00[uVar56 - 0x50 >> 6] = _Dst_00[uVar56 - 0x50 >> 6] & uVar28;
    puVar48[-0x782] = uVar45;
    puVar48[-0x781] = uVar31;
    puVar48[-0x780] = uVar19;
    bVar3 = (bVar12 ^ 0x20) & 0x3f;
    uVar23 = -2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3;
    _Dst_00[uVar56 - 0x280 >> 6] = _Dst_00[uVar56 - 0x280 >> 6] & uVar23;
    puVar48[-0x542] = uVar45;
    puVar48[-0x541] = uVar31;
    puVar48[-0x540] = uVar19;
    _Dst_00[uVar56 - 0x1c0 >> 6] = _Dst_00[uVar56 - 0x1c0 >> 6] & uVar23;
    puVar48[-0x302] = uVar45;
    puVar48[-0x301] = uVar31;
    puVar48[-0x300] = uVar19;
    _Dst_00[uVar56 - 0x100 >> 6] = _Dst_00[uVar56 - 0x100 >> 6] & uVar23;
    puVar48[-0xc2] = uVar45;
    puVar48[-0xc1] = uVar31;
    puVar48[-0xc0] = uVar19;
    _Dst_00[uVar56 - 0x40 >> 6] = _Dst_00[uVar56 - 0x40 >> 6] & uVar23;
    puVar48[-0x752] = uVar45;
    puVar48[-0x751] = uVar31;
    puVar48[-0x750] = uVar19;
    bVar3 = bVar12 + 0x30 & 0x3f;
    uVar61 = -2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3;
    _Dst_00[uVar56 - 0x270 >> 6] = _Dst_00[uVar56 - 0x270 >> 6] & uVar61;
    puVar48[-0x512] = uVar45;
    puVar48[-0x511] = uVar31;
    puVar48[-0x510] = uVar19;
    _Dst_00[uVar56 - 0x1b0 >> 6] = _Dst_00[uVar56 - 0x1b0 >> 6] & uVar61;
    puVar48[-0x2d2] = uVar45;
    puVar48[-0x2d1] = uVar31;
    puVar48[-0x2d0] = uVar19;
    _Dst_00[uVar56 - 0xf0 >> 6] = _Dst_00[uVar56 - 0xf0 >> 6] & uVar61;
    puVar48[-0x92] = uVar45;
    puVar48[-0x91] = uVar31;
    puVar48[-0x90] = uVar19;
    _Dst_00[uVar56 - 0x30 >> 6] = _Dst_00[uVar56 - 0x30 >> 6] & uVar61;
    puVar48[-0x722] = uVar45;
    puVar48[-0x721] = uVar31;
    puVar48[-0x720] = uVar19;
    _Dst_00[uVar56 - 0x260 >> 6] = _Dst_00[uVar56 - 0x260 >> 6] & uVar26;
    puVar48[-0x4e2] = uVar45;
    puVar48[-0x4e1] = uVar31;
    puVar48[-0x4e0] = uVar19;
    _Dst_00[uVar56 - 0x1a0 >> 6] = _Dst_00[uVar56 - 0x1a0 >> 6] & uVar26;
    puVar48[-0x2a2] = uVar45;
    puVar48[-0x2a1] = uVar31;
    puVar48[-0x2a0] = uVar19;
    _Dst_00[uVar56 - 0xe0 >> 6] = _Dst_00[uVar56 - 0xe0 >> 6] & uVar26;
    puVar48[-0x62] = uVar45;
    puVar48[-0x61] = uVar31;
    puVar48[-0x60] = uVar19;
    _Dst_00[uVar56 - 0x20 >> 6] = _Dst_00[uVar56 - 0x20 >> 6] & uVar26;
    puVar48[-0x6f2] = uVar45;
    puVar48[-0x6f1] = uVar31;
    puVar48[-0x6f0] = uVar19;
    _Dst_00[uVar56 - 0x250 >> 6] = _Dst_00[uVar56 - 0x250 >> 6] & uVar28;
    puVar48[-0x4b2] = uVar45;
    puVar48[-0x4b1] = uVar31;
    puVar48[-0x4b0] = uVar19;
    _Dst_00[uVar56 - 400 >> 6] = _Dst_00[uVar56 - 400 >> 6] & uVar28;
    puVar48[-0x272] = uVar45;
    puVar48[-0x271] = uVar31;
    puVar48[-0x270] = uVar19;
    _Dst_00[uVar56 - 0xd0 >> 6] = _Dst_00[uVar56 - 0xd0 >> 6] & uVar28;
    puVar48[-0x32] = uVar45;
    puVar48[-0x31] = uVar31;
    puVar48[-0x30] = uVar19;
    _Dst_00[uVar56 - 0x10 >> 6] = _Dst_00[uVar56 - 0x10 >> 6] & uVar28;
    puVar48[-0x6c2] = uVar45;
    puVar48[-0x6c1] = uVar31;
    puVar48[-0x6c0] = uVar19;
    _Dst_00[uVar56 - 0x240 >> 6] = _Dst_00[uVar56 - 0x240 >> 6] & uVar23;
    puVar48[-0x482] = uVar45;
    puVar48[-0x481] = uVar31;
    puVar48[-0x480] = uVar19;
    _Dst_00[uVar56 - 0x180 >> 6] = _Dst_00[uVar56 - 0x180 >> 6] & uVar23;
    puVar48[-0x242] = uVar45;
    puVar48[-0x241] = uVar31;
    puVar48[-0x240] = uVar19;
    _Dst_00[uVar56 - 0xc0 >> 6] = _Dst_00[uVar56 - 0xc0 >> 6] & uVar23;
    puVar48[-2] = uVar45;
    puVar48[-1] = uVar31;
    *puVar48 = uVar19;
    _Dst_00[uVar56 >> 6] = _Dst_00[uVar56 >> 6] & uVar23;
    bVar12 = bVar12 + 1;
    uVar56 = uVar56 + 1;
    puVar48 = puVar48 + 3;
  } while (uVar56 != 0x69b);
  local_1a8 = param_1;
  local_130 = param_3;
  FUN_1804825a0(param_1,&local_1cc,6,2,5,4,1,4);
  FUN_1804825a0(param_1,&local_1cc,4,4,5,8,6,5);
  FUN_1804825a0(param_1,&local_1cc,5,3,9,6,6,1);
  fVar66 = DAT_180502304;
  fVar83 = DAT_1804fe518;
  fVar79 = DAT_1804fb6e0;
  iVar2 = *(int *)((longlong)param_1 + 4);
  uVar56 = (ulonglong)iVar2;
  uVar18 = *(uint *)(param_1 + 1);
  uVar55 = *(uint *)((longlong)param_1 + 0xc);
  uVar22 = (uVar18 * 10 + 5) * iVar2;
  fVar71 = local_1b8 - local_1c8;
  fVar68 = fStack_1b4 - fStack_1c4;
  fVar85 = local_1b0 - local_1c0;
  iVar20 = uVar18 * 10;
  fVar69 = (float)(local_1bc - local_1cc);
  uVar19 = (undefined1)(int)(local_1c8 * fVar73);
  uVar31 = (undefined1)(int)(fStack_1c4 * fVar73);
  uVar45 = (undefined1)(int)(local_1c0 * fVar73);
  if (local_1bc - local_1cc == 0) {
    uVar28 = (ulonglong)(uint)((iVar20 + 6) * iVar2);
    uVar62 = (ulonglong)(uint)((iVar20 + 7) * iVar2);
    uVar61 = (ulonglong)(uint)((iVar20 + 8) * iVar2);
    uVar23 = (ulonglong)(uint)((iVar20 + 9) * iVar2);
    uVar26 = (ulonglong)uVar22;
    if (local_1ac == 1) {
      lVar30 = uVar23 * 3;
      lVar60 = uVar61 * 3;
      lVar6 = uVar62 * 3;
      lVar8 = uVar28 * 3;
      lVar9 = uVar26 * 3;
      lVar29 = 5;
      uVar22 = 0x53a13098;
      puVar44 = local_1a8;
      do {
        if (lVar29 < (longlong)uVar56 && 5 < (int)uVar18) {
          if (10 < (int)uVar55) {
            uVar13 = (uVar22 + 0x60ac5344 >> 0xd ^ uVar22 + 0x60ac5344) * 0x4bf19f61;
            uVar1 = uVar26 + lVar29;
            fVar76 = fVar66 + fVar83 * (float)((uVar13 >> 0x10 ^ uVar13) % 999) * fVar79;
            *(char *)((longlong)puVar44 + lVar9 + 0x1f) = (char)(int)(local_1c8 * fVar76 * fVar73);
            *(char *)((longlong)puVar44 + lVar9 + 0x20) = (char)(int)(fStack_1c4 * fVar76 * fVar73);
            *(char *)((longlong)puVar44 + lVar9 + 0x21) = (char)(int)(local_1c0 * fVar76 * fVar73);
            if (0x1ffff < (uint)uVar1) goto LAB_18045ff8e;
            bVar12 = (byte)uVar1 & 0x3f;
            _Dst_00[uVar1 >> 6] =
                 _Dst_00[uVar1 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
          }
          if (6 < uVar18) {
            if (10 < (int)uVar55) {
              uVar13 = (uVar22 + 0x88813e73 >> 0xd ^ uVar22 + 0x88813e73) * 0x4bf19f61;
              uVar1 = uVar28 + lVar29;
              fVar76 = fVar66 + fVar83 * (float)((uVar13 >> 0x10 ^ uVar13) % 999) * fVar79;
              *(char *)((longlong)puVar44 + lVar8 + 0x1f) = (char)(int)(local_1c8 * fVar76 * fVar73)
              ;
              *(char *)((longlong)puVar44 + lVar8 + 0x20) =
                   (char)(int)(fStack_1c4 * fVar76 * fVar73);
              *(char *)((longlong)puVar44 + lVar8 + 0x21) = (char)(int)(local_1c0 * fVar76 * fVar73)
              ;
              if (0x1ffff < (uint)uVar1) goto LAB_18045ff8e;
              bVar12 = (byte)uVar1 & 0x3f;
              _Dst_00[uVar1 >> 6] =
                   _Dst_00[uVar1 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            }
            if (7 < uVar18) {
              if (10 < (int)uVar55) {
                uVar13 = (uVar22 + 0xb05629a2 >> 0xd ^ uVar22 + 0xb05629a2) * 0x4bf19f61;
                uVar1 = uVar62 + lVar29;
                fVar76 = fVar66 + fVar83 * (float)((uVar13 >> 0x10 ^ uVar13) % 999) * fVar79;
                *(char *)((longlong)puVar44 + lVar6 + 0x1f) =
                     (char)(int)(local_1c8 * fVar76 * fVar73);
                *(char *)((longlong)puVar44 + lVar6 + 0x20) =
                     (char)(int)(fStack_1c4 * fVar76 * fVar73);
                *(char *)((longlong)puVar44 + lVar6 + 0x21) =
                     (char)(int)(local_1c0 * fVar76 * fVar73);
                if (0x1ffff < (uint)uVar1) goto LAB_18045ff8e;
                bVar12 = (byte)uVar1 & 0x3f;
                _Dst_00[uVar1 >> 6] =
                     _Dst_00[uVar1 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
              if (8 < uVar18) {
                if (10 < (int)uVar55) {
                  uVar13 = (uVar22 + 0xd82b14d1 >> 0xd ^ uVar22 + 0xd82b14d1) * 0x4bf19f61;
                  uVar1 = uVar61 + lVar29;
                  fVar76 = fVar66 + fVar83 * (float)((uVar13 >> 0x10 ^ uVar13) % 999) * fVar79;
                  *(char *)((longlong)puVar44 + lVar60 + 0x1f) =
                       (char)(int)(local_1c8 * fVar76 * fVar73);
                  *(char *)((longlong)puVar44 + lVar60 + 0x20) =
                       (char)(int)(fStack_1c4 * fVar76 * fVar73);
                  *(char *)((longlong)puVar44 + lVar60 + 0x21) =
                       (char)(int)(local_1c0 * fVar76 * fVar73);
                  if (0x1ffff < (uint)uVar1) goto LAB_18045ff8e;
                  bVar12 = (byte)uVar1 & 0x3f;
                  _Dst_00[uVar1 >> 6] =
                       _Dst_00[uVar1 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
                }
                if (9 < uVar18 && 10 < (int)uVar55) {
                  uVar13 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
                  uVar1 = uVar23 + lVar29;
                  fVar76 = fVar66 + fVar83 * (float)((uVar13 >> 0x10 ^ uVar13) % 999) * fVar79;
                  *(char *)((longlong)puVar44 + lVar30 + 0x1f) =
                       (char)(int)(local_1c8 * fVar76 * fVar73);
                  *(char *)((longlong)puVar44 + lVar30 + 0x20) =
                       (char)(int)(fStack_1c4 * fVar76 * fVar73);
                  *(char *)((longlong)puVar44 + lVar30 + 0x21) =
                       (char)(int)(local_1c0 * fVar76 * fVar73);
                  if (0x1ffff < (uint)uVar1) goto LAB_18045ff8e;
                  bVar12 = (byte)uVar1 & 0x3f;
                  _Dst_00[uVar1 >> 6] =
                       _Dst_00[uVar1 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
                }
              }
            }
          }
        }
        lVar29 = lVar29 + 1;
        uVar22 = uVar22 + 0x165667b1;
        puVar44 = (undefined8 *)((longlong)puVar44 + 3);
      } while (lVar29 != 0xb);
    }
    else {
      lVar30 = uVar23 * 3;
      lVar60 = uVar61 * 3;
      lVar6 = uVar62 * 3;
      lVar8 = uVar28 * 3;
      lVar9 = uVar26 * 3;
      lVar29 = 5;
      puVar44 = local_1a8;
      do {
        if (lVar29 < (longlong)uVar56 && 5 < (int)uVar18) {
          if (10 < (int)uVar55) {
            uVar1 = uVar26 + lVar29;
            *(undefined1 *)((longlong)puVar44 + lVar9 + 0x1f) = uVar19;
            *(undefined1 *)((longlong)puVar44 + lVar9 + 0x20) = uVar31;
            *(undefined1 *)((longlong)puVar44 + lVar9 + 0x21) = uVar45;
            if (0x1ffff < (uint)uVar1) goto LAB_18045ff8e;
            bVar12 = (byte)uVar1 & 0x3f;
            _Dst_00[uVar1 >> 6] =
                 _Dst_00[uVar1 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
          }
          if (6 < uVar18) {
            if (10 < (int)uVar55) {
              uVar1 = uVar28 + lVar29;
              *(undefined1 *)((longlong)puVar44 + lVar8 + 0x1f) = uVar19;
              *(undefined1 *)((longlong)puVar44 + lVar8 + 0x20) = uVar31;
              *(undefined1 *)((longlong)puVar44 + lVar8 + 0x21) = uVar45;
              if (0x1ffff < (uint)uVar1) goto LAB_18045ff8e;
              bVar12 = (byte)uVar1 & 0x3f;
              _Dst_00[uVar1 >> 6] =
                   _Dst_00[uVar1 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            }
            if (7 < uVar18) {
              if (10 < (int)uVar55) {
                uVar1 = uVar62 + lVar29;
                *(undefined1 *)((longlong)puVar44 + lVar6 + 0x1f) = uVar19;
                *(undefined1 *)((longlong)puVar44 + lVar6 + 0x20) = uVar31;
                *(undefined1 *)((longlong)puVar44 + lVar6 + 0x21) = uVar45;
                if (0x1ffff < (uint)uVar1) goto LAB_18045ff8e;
                bVar12 = (byte)uVar1 & 0x3f;
                _Dst_00[uVar1 >> 6] =
                     _Dst_00[uVar1 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
              if (8 < uVar18) {
                if (10 < (int)uVar55) {
                  uVar1 = uVar61 + lVar29;
                  *(undefined1 *)((longlong)puVar44 + lVar60 + 0x1f) = uVar19;
                  *(undefined1 *)((longlong)puVar44 + lVar60 + 0x20) = uVar31;
                  *(undefined1 *)((longlong)puVar44 + lVar60 + 0x21) = uVar45;
                  if (0x1ffff < (uint)uVar1) goto LAB_18045ff8e;
                  bVar12 = (byte)uVar1 & 0x3f;
                  _Dst_00[uVar1 >> 6] =
                       _Dst_00[uVar1 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
                }
                if (9 < uVar18 && 10 < (int)uVar55) {
                  uVar1 = uVar23 + lVar29;
                  *(undefined1 *)((longlong)puVar44 + lVar30 + 0x1f) = uVar19;
                  *(undefined1 *)((longlong)puVar44 + lVar30 + 0x20) = uVar31;
                  *(undefined1 *)((longlong)puVar44 + lVar30 + 0x21) = uVar45;
                  if (0x1ffff < (uint)uVar1) goto LAB_18045ff8e;
                  bVar12 = (byte)uVar1 & 0x3f;
                  _Dst_00[uVar1 >> 6] =
                       _Dst_00[uVar1 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
                }
              }
            }
          }
        }
        lVar29 = lVar29 + 1;
        puVar44 = (undefined8 *)((longlong)puVar44 + 3);
      } while (lVar29 != 0xb);
    }
  }
  else {
    fVar67 = (float)(10 - local_1cc) / fVar69;
    fVar76 = local_1c8 + fVar67 * fVar71;
    fVar74 = fStack_1c4 + fVar67 * fVar68;
    fVar67 = local_1c0 + fVar67 * fVar85;
    lVar30 = 5;
    uVar13 = 0xb44d83dc;
    do {
      lVar60 = 5;
      uVar14 = uVar13;
      uVar25 = uVar22;
      do {
        if (local_1cc < 10) {
          if (local_1bc < 0xb) {
            fVar78 = local_1b8;
            fVar70 = fStack_1b4;
            fVar72 = local_1b0;
            if (local_1ac == 1) {
              uVar32 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
              fVar72 = fVar83 * fVar79 * (float)((uVar32 >> 0x10 ^ uVar32) % 999) + fVar66;
              fVar78 = fVar72 * local_1b8;
              fVar70 = fVar72 * fStack_1b4;
              fVar72 = local_1b0 * fVar72;
            }
          }
          else {
            fVar78 = fVar76;
            fVar70 = fVar74;
            fVar72 = fVar67;
            if (local_1ac == 1) {
              uVar32 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
              fVar72 = fVar83 * fVar79 * (float)((uVar32 >> 0x10 ^ uVar32) % 999) + fVar66;
              fVar78 = fVar72 * fVar76;
              fVar70 = fVar74 * fVar72;
              fVar72 = fVar67 * fVar72;
            }
          }
        }
        else {
          fVar78 = local_1c8;
          fVar70 = fStack_1c4;
          fVar72 = local_1c0;
          if (local_1ac == 1) {
            uVar32 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
            fVar72 = fVar83 * fVar79 * (float)((uVar32 >> 0x10 ^ uVar32) % 999) + fVar66;
            fVar78 = local_1c8 * fVar72;
            fVar70 = fStack_1c4 * fVar72;
            fVar72 = local_1c0 * fVar72;
          }
        }
        if ((lVar30 < (longlong)uVar56 && lVar60 < (int)uVar18) && 10 < (int)uVar55) {
          uVar23 = (ulonglong)uVar25 + lVar30;
          lVar6 = uVar23 * 3;
          *(char *)((longlong)_Dst + lVar6) = (char)(int)(fVar78 * fVar73);
          *(char *)((longlong)param_1 + lVar6 + 0x11) = (char)(int)(fVar70 * fVar73);
          *(char *)((longlong)param_1 + lVar6 + 0x12) = (char)(int)(fVar72 * fVar73);
          if (0x1ffff < (int)lVar30 + uVar25) goto LAB_18045ff8e;
          bVar12 = (byte)uVar23 & 0x3f;
          _Dst_00[uVar23 >> 6] =
               _Dst_00[uVar23 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
        }
        lVar60 = lVar60 + 1;
        uVar14 = uVar14 + 0x27d4eb2f;
        uVar25 = uVar25 + iVar2;
      } while (lVar60 != 10);
      lVar30 = lVar30 + 1;
      uVar13 = uVar13 + 0x165667b1;
    } while (lVar30 != 0xb);
  }
  uVar22 = (iVar20 + 4) * iVar2;
  uVar23 = (ulonglong)uVar22;
  fVar66 = (float)(10 - local_1cc) / fVar69;
  fVar79 = local_1c8 + fVar66 * fVar71;
  fVar83 = fStack_1c4 + fVar66 * fVar68;
  fVar66 = local_1c0 + fVar66 * fVar85;
  if (local_1bc == local_1cc) {
    if (local_1ac == 1) {
      if ((4 < (int)uVar18 && 6 < (longlong)uVar56) && 10 < (int)uVar55) {
        uVar24 = (undefined1)(int)(local_1c0 * DAT_18052f250 * fVar73);
        fVar76 = fStack_1c4 * DAT_18052f250;
        fVar74 = local_1c8 * DAT_18052f250;
        goto LAB_18045b13f;
      }
    }
    else if ((4 < (int)uVar18 && 6 < (longlong)uVar56) && 10 < (int)uVar55) {
      lVar30 = (uVar23 + 6) * 3;
      *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
      *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
      *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
      goto LAB_18045b15d;
    }
LAB_18045b183:
    if (local_1bc == local_1cc) {
      if (local_1ac == 1) {
        if ((4 < (int)uVar18 && 7 < (longlong)uVar56) && 10 < (int)uVar55) {
          uVar24 = (undefined1)(int)(local_1c0 * DAT_18052f254 * fVar73);
          fVar76 = fStack_1c4 * DAT_18052f254;
          fVar74 = local_1c8 * DAT_18052f254;
          goto LAB_18045b2f7;
        }
      }
      else if ((4 < (int)uVar18 && 7 < (longlong)uVar56) && 10 < (int)uVar55) {
        lVar30 = (uVar23 + 7) * 3;
        *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
        *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
        *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
        goto LAB_18045b315;
      }
    }
    else {
      if (local_1cc < 10) {
        if (local_1bc < 0xb) {
          fVar74 = local_1b8;
          fVar76 = fStack_1b4;
          fVar67 = local_1b0;
          if (local_1ac == 1) {
            fVar74 = local_1b8 * DAT_18052f254;
            fVar76 = fStack_1b4 * DAT_18052f254;
            fVar67 = local_1b0 * DAT_18052f254;
          }
        }
        else {
          fVar74 = fVar79;
          fVar76 = fVar83;
          fVar67 = fVar66;
          if (local_1ac == 1) {
            fVar74 = fVar79 * DAT_18052f254;
            fVar76 = fVar83 * DAT_18052f254;
            fVar67 = fVar66 * DAT_18052f254;
          }
        }
      }
      else {
        fVar74 = local_1c8;
        fVar76 = fStack_1c4;
        fVar67 = local_1c0;
        if (local_1ac == 1) {
          fVar74 = local_1c8 * DAT_18052f254;
          fVar76 = fStack_1c4 * DAT_18052f254;
          fVar67 = local_1c0 * DAT_18052f254;
        }
      }
      if ((4 < (int)uVar18 && 7 < (longlong)uVar56) && 10 < (int)uVar55) {
        uVar24 = (undefined1)(int)(fVar67 * fVar73);
LAB_18045b2f7:
        lVar30 = (uVar23 + 7) * 3;
        *(char *)((longlong)_Dst + lVar30) = (char)(int)(fVar74 * fVar73);
        *(char *)((longlong)param_1 + lVar30 + 0x11) = (char)(int)(fVar76 * fVar73);
        *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar24;
LAB_18045b315:
        if (0x1ffff < uVar22 + 7) goto LAB_18045ff8e;
        bVar12 = (byte)(uVar23 + 7) & 0x3f;
        _Dst_00[uVar23 + 7 >> 6] =
             _Dst_00[uVar23 + 7 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
      }
    }
    if (local_1bc == local_1cc) {
      if (local_1ac == 1) {
        if ((4 < (int)uVar18 && 8 < (longlong)uVar56) && 10 < (int)uVar55) {
          uVar24 = (undefined1)(int)(local_1c0 * DAT_18052f258 * fVar73);
          fVar76 = fStack_1c4 * DAT_18052f258;
          fVar74 = local_1c8 * DAT_18052f258;
          goto LAB_18045b4af;
        }
      }
      else if ((4 < (int)uVar18 && 8 < (longlong)uVar56) && 10 < (int)uVar55) {
        lVar30 = (uVar23 + 8) * 3;
        *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
        *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
        *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
        goto LAB_18045b4cd;
      }
    }
    else {
      if (local_1cc < 10) {
        if (local_1bc < 0xb) {
          fVar67 = local_1b0;
          fVar74 = local_1b8;
          fVar76 = fStack_1b4;
          if (local_1ac == 1) {
            fVar74 = local_1b8 * DAT_18052f258;
            fVar76 = fStack_1b4 * DAT_18052f258;
            fVar67 = local_1b0 * DAT_18052f258;
          }
        }
        else {
          fVar67 = fVar66;
          fVar74 = fVar79;
          fVar76 = fVar83;
          if (local_1ac == 1) {
            fVar67 = fVar66 * DAT_18052f258;
            fVar74 = fVar79 * DAT_18052f258;
            fVar76 = fVar83 * DAT_18052f258;
          }
        }
      }
      else {
        fVar67 = local_1c0;
        fVar74 = local_1c8;
        fVar76 = fStack_1c4;
        if (local_1ac == 1) {
          fVar74 = local_1c8 * DAT_18052f258;
          fVar76 = fStack_1c4 * DAT_18052f258;
          fVar67 = local_1c0 * DAT_18052f258;
        }
      }
      if ((4 < (int)uVar18 && 8 < (longlong)uVar56) && 10 < (int)uVar55) {
        uVar24 = (undefined1)(int)(fVar67 * fVar73);
LAB_18045b4af:
        lVar30 = (uVar23 + 8) * 3;
        *(char *)((longlong)_Dst + lVar30) = (char)(int)(fVar74 * fVar73);
        *(char *)((longlong)param_1 + lVar30 + 0x11) = (char)(int)(fVar76 * fVar73);
        *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar24;
LAB_18045b4cd:
        if (0x1ffff < uVar22 + 8) goto LAB_18045ff8e;
        bVar12 = (byte)(uVar23 + 8) & 0x3f;
        _Dst_00[uVar23 + 8 >> 6] =
             _Dst_00[uVar23 + 8 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
      }
    }
    if (local_1bc == local_1cc) {
      if (local_1ac == 1) {
        if ((4 < (int)uVar18 && 9 < (longlong)uVar56) && 10 < (int)uVar55) {
          uVar24 = (undefined1)(int)(local_1c0 * DAT_1805192c4 * fVar73);
          fVar83 = fStack_1c4 * DAT_1805192c4;
          fVar79 = local_1c8 * DAT_1805192c4;
          goto LAB_18045b65f;
        }
      }
      else if ((4 < (int)uVar18 && 9 < (longlong)uVar56) && 10 < (int)uVar55) {
        lVar30 = (uVar23 + 9) * 3;
        *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
        *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
        *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
        goto LAB_18045b679;
      }
    }
    else {
      if (local_1cc < 10) {
        if (local_1bc < 0xb) {
          fVar66 = local_1b0;
          fVar79 = local_1b8;
          fVar83 = fStack_1b4;
          if (local_1ac == 1) {
            fVar79 = local_1b8 * DAT_1805192c4;
            fVar83 = fStack_1b4 * DAT_1805192c4;
            fVar66 = local_1b0 * DAT_1805192c4;
          }
        }
        else if (local_1ac == 1) {
          fVar66 = fVar66 * DAT_1805192c4;
          fVar79 = fVar79 * DAT_1805192c4;
          fVar83 = fVar83 * DAT_1805192c4;
        }
      }
      else {
        fVar66 = local_1c0;
        fVar79 = local_1c8;
        fVar83 = fStack_1c4;
        if (local_1ac == 1) {
          fVar79 = local_1c8 * DAT_1805192c4;
          fVar83 = fStack_1c4 * DAT_1805192c4;
          fVar66 = local_1c0 * DAT_1805192c4;
        }
      }
      if ((4 < (int)uVar18 && 9 < (longlong)uVar56) && 10 < (int)uVar55) {
        uVar24 = (undefined1)(int)(fVar66 * fVar73);
LAB_18045b65f:
        lVar30 = (uVar23 + 9) * 3;
        *(char *)((longlong)_Dst + lVar30) = (char)(int)(fVar79 * fVar73);
        *(char *)((longlong)param_1 + lVar30 + 0x11) = (char)(int)(fVar83 * fVar73);
        *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar24;
LAB_18045b679:
        if (0x1ffff < uVar22 + 9) goto LAB_18045ff8e;
        bVar12 = (byte)(uVar23 + 9) & 0x3f;
        _Dst_00[uVar23 + 9 >> 6] =
             _Dst_00[uVar23 + 9 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
      }
    }
    fVar66 = DAT_180502304;
    fVar83 = DAT_1804fe518;
    fVar79 = DAT_1804fb6e0;
    local_218 = (uVar18 * 6 + 10) * iVar2;
    uVar26 = (ulonglong)local_218;
    local_218 = local_218 + 5;
    uVar22 = (uVar18 * 7 + 10) * iVar2;
    local_200 = uVar22 + 5;
    iVar20 = uVar18 * 8 + 10;
    uVar13 = iVar2 * iVar20;
    local_228 = uVar13 + 5;
    local_220 = (uVar18 * 9 + 10) * iVar2;
    uVar28 = (ulonglong)local_220;
    local_220 = local_220 + 5;
    lVar30 = 5;
    uVar23 = 0xe2e0f32f;
    do {
      iVar38 = (int)uVar23;
      if (local_1bc == local_1cc) {
        if (local_1ac == 1) {
          if ((10 < (int)uVar18 && lVar30 < (longlong)uVar56) && 6 < (int)uVar55) {
            iVar35 = (int)lVar30;
            uVar14 = iVar35 * 0x165667b1 + 0x7330ecba;
            uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
            fVar76 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
            uVar23 = uVar26 + lVar30;
            lVar60 = uVar23 * 3;
            *(char *)((longlong)_Dst + lVar60) = (char)(int)(local_1c8 * fVar76 * fVar73);
            *(char *)((longlong)param_1 + lVar60 + 0x11) = (char)(int)(fStack_1c4 * fVar76 * fVar73)
            ;
            *(char *)((longlong)param_1 + lVar60 + 0x12) = (char)(int)(local_1c0 * fVar76 * fVar73);
            if (0x1ffff < local_218) goto LAB_18045ff8e;
            bVar12 = (byte)uVar23 & 0x3f;
            _Dst_00[uVar23 >> 6] =
                 _Dst_00[uVar23 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            if (7 < uVar55) {
              uVar14 = iVar35 * 0x165667b1 + 0x995636e0;
              uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
              fVar76 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
              uVar23 = (ulonglong)uVar22 + lVar30;
              lVar60 = uVar23 * 3;
              *(char *)((longlong)_Dst + lVar60) = (char)(int)(local_1c8 * fVar76 * fVar73);
              *(char *)((longlong)param_1 + lVar60 + 0x11) =
                   (char)(int)(fStack_1c4 * fVar76 * fVar73);
              *(char *)((longlong)param_1 + lVar60 + 0x12) =
                   (char)(int)(local_1c0 * fVar76 * fVar73);
              if (0x1ffff < local_200) goto LAB_18045ff8e;
              bVar12 = (byte)uVar23 & 0x3f;
              _Dst_00[uVar23 >> 6] =
                   _Dst_00[uVar23 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              if (8 < uVar55) {
                uVar14 = iVar35 * 0x165667b1 + 0xbf7b8106;
                uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
                fVar76 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
                uVar23 = (ulonglong)uVar13 + lVar30;
                lVar60 = uVar23 * 3;
                *(char *)((longlong)_Dst + lVar60) = (char)(int)(local_1c8 * fVar76 * fVar73);
                *(char *)((longlong)param_1 + lVar60 + 0x11) =
                     (char)(int)(fStack_1c4 * fVar76 * fVar73);
                *(char *)((longlong)param_1 + lVar60 + 0x12) =
                     (char)(int)(local_1c0 * fVar76 * fVar73);
                if (0x1ffff < local_228) goto LAB_18045ff8e;
                bVar12 = (byte)uVar23 & 0x3f;
                _Dst_00[uVar23 >> 6] =
                     _Dst_00[uVar23 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
                if (9 < uVar55) {
                  uVar14 = iVar35 * 0x165667b1 + 0xe5a0cb2c;
                  uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
                  fVar76 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
                  lVar60 = (uVar28 + lVar30) * 3;
                  *(char *)((longlong)_Dst + lVar60) = (char)(int)(local_1c8 * fVar76 * fVar73);
                  *(char *)((longlong)param_1 + lVar60 + 0x11) =
                       (char)(int)(fStack_1c4 * fVar76 * fVar73);
                  *(char *)((longlong)param_1 + lVar60 + 0x12) =
                       (char)(int)(local_1c0 * fVar76 * fVar73);
LAB_18045b77a:
                  if (0x1ffff < local_220) goto LAB_18045ff8e;
                  bVar12 = (byte)(uVar28 + lVar30) & 0x3f;
                  _Dst_00[uVar28 + lVar30 >> 6] =
                       _Dst_00[uVar28 + lVar30 >> 6] &
                       (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
                }
              }
            }
          }
        }
        else if ((10 < (int)uVar18 && lVar30 < (longlong)uVar56) && 6 < (int)uVar55) {
          uVar23 = uVar26 + lVar30;
          lVar60 = uVar23 * 3;
          *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
          *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
          *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
          if (0x1ffff < local_218) goto LAB_18045ff8e;
          bVar12 = (byte)uVar23 & 0x3f;
          _Dst_00[uVar23 >> 6] =
               _Dst_00[uVar23 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
          if (7 < uVar55) {
            uVar23 = (ulonglong)uVar22 + lVar30;
            lVar60 = uVar23 * 3;
            *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
            *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
            *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
            if (0x1ffff < local_200) goto LAB_18045ff8e;
            bVar12 = (byte)uVar23 & 0x3f;
            _Dst_00[uVar23 >> 6] =
                 _Dst_00[uVar23 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            if (8 < uVar55) {
              uVar23 = (ulonglong)(uint)(iVar20 * iVar2) + lVar30;
              lVar60 = uVar23 * 3;
              *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
              *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
              *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
              if (0x1ffff < local_228) goto LAB_18045ff8e;
              bVar12 = (byte)uVar23 & 0x3f;
              _Dst_00[uVar23 >> 6] =
                   _Dst_00[uVar23 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              if (9 < uVar55) {
                lVar60 = (uVar28 + lVar30) * 3;
                *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
                *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
                *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
                goto LAB_18045b77a;
              }
            }
          }
        }
      }
      else {
        lVar60 = 6;
        uVar61 = uVar26;
        do {
          uVar14 = (uint)uVar23;
          if (local_1cc < lVar60) {
            if (lVar60 < local_1bc) {
              fVar67 = (float)((int)lVar60 - local_1cc) / fVar69;
              fVar76 = local_1c8 + fVar67 * fVar71;
              fVar74 = fStack_1c4 + fVar67 * fVar68;
              fVar67 = local_1c0 + fVar67 * fVar85;
              if (local_1ac == 1) {
                uVar25 = ((uint)(uVar23 >> 0xd) ^ uVar14) * 0x4bf19f61;
                fVar72 = fVar66 + fVar83 * fVar79 * (float)((uVar25 >> 0x10 ^ uVar25) % 999);
                fVar76 = fVar72 * fVar76;
                fVar74 = fVar72 * fVar74;
                fVar67 = fVar67 * fVar72;
              }
            }
            else {
              fVar76 = local_1b8;
              fVar74 = fStack_1b4;
              fVar67 = local_1b0;
              if (local_1ac == 1) {
                uVar25 = ((uint)(uVar23 >> 0xd) ^ uVar14) * 0x4bf19f61;
                fVar67 = fVar66 + fVar83 * fVar79 * (float)((uVar25 >> 0x10 ^ uVar25) % 999);
                fVar76 = fVar67 * local_1b8;
                fVar74 = fVar67 * fStack_1b4;
                fVar67 = local_1b0 * fVar67;
              }
            }
          }
          else {
            fVar76 = local_1c8;
            fVar74 = fStack_1c4;
            fVar67 = local_1c0;
            if (local_1ac == 1) {
              uVar25 = ((uint)(uVar23 >> 0xd) ^ uVar14) * 0x4bf19f61;
              fVar67 = fVar66 + fVar83 * fVar79 * (float)((uVar25 >> 0x10 ^ uVar25) % 999);
              fVar76 = local_1c8 * fVar67;
              fVar74 = fStack_1c4 * fVar67;
              fVar67 = local_1c0 * fVar67;
            }
          }
          if (lVar60 < (int)uVar55 && (10 < (int)uVar18 && lVar30 < (longlong)uVar56)) {
            uVar23 = uVar61 + lVar30;
            lVar6 = uVar23 * 3;
            *(char *)((longlong)_Dst + lVar6) = (char)(int)(fVar76 * fVar73);
            *(char *)((longlong)param_1 + lVar6 + 0x11) = (char)(int)(fVar74 * fVar73);
            *(char *)((longlong)param_1 + lVar6 + 0x12) = (char)(int)(fVar67 * fVar73);
            if (0x1ffff < uVar23) goto LAB_18045ff8e;
            bVar12 = (byte)uVar23 & 0x3f;
            _Dst_00[uVar23 >> 6] =
                 _Dst_00[uVar23 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
          }
          lVar60 = lVar60 + 1;
          uVar23 = (ulonglong)(uVar14 + 0x26254a26);
          uVar61 = (ulonglong)((int)uVar61 + uVar18 * iVar2);
        } while (lVar60 != 10);
      }
      lVar30 = lVar30 + 1;
      local_218 = local_218 + 1;
      local_200 = local_200 + 1;
      local_228 = local_228 + 1;
      local_220 = local_220 + 1;
      uVar23 = (ulonglong)(iVar38 + 0x165667b1);
    } while (lVar30 != 0xb);
    uVar22 = (uint)local_1a0;
    uVar13 = ((uint)(local_1a0 >> 0x10) & 0xffff ^ uVar22 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    uVar14 = (uVar13 >> 0xf ^ uVar13) * 2 & 2;
    uVar23 = (ulonglong)uVar14;
    uVar32 = uVar14 + 2;
    uVar13 = (uVar22 + 1 >> 0x10 ^ uVar22 + 1 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    uVar13 = uVar13 >> 0xf ^ uVar13;
    uVar26 = (ulonglong)uVar13;
    uVar50 = uVar13 % 3;
    uVar46 = ((int)(((uint)(uVar56 >> 0x1f) & 1) + iVar2) >> 1) - (uVar32 >> 1);
    local_168 = (ulonglong)uVar46;
    iVar20 = -uVar50;
    uVar25 = iVar20 + 5;
    local_174 = uVar46 - 1;
    local_188 = (ulonglong)uVar13;
    fVar76 = local_1b0;
    if (uVar50 == 0) {
      iVar20 = uVar46 + uVar14 + 1;
      bVar63 = uVar14 == 0;
      fVar71 = fStack_1b4;
      fVar68 = fStack_1c4;
      fVar85 = local_1c0;
    }
    else {
      uVar33 = uVar46 + uVar14 + 3;
      if ((int)uVar33 < (int)uVar46) {
        uVar33 = uVar46;
      }
      iVar38 = uVar18 * uVar25 + 7;
      uVar34 = iVar38 * iVar2;
      local_f0 = (ulonglong)uVar34;
      iVar35 = 6 - uVar50;
      local_158 = CONCAT44(local_158._4_4_,iVar35);
      uVar36 = (uVar18 * iVar35 + 7) * iVar2;
      local_f8 = (ulonglong)uVar36;
      iVar57 = uVar18 * uVar25 + 8;
      uVar37 = iVar57 * iVar2;
      local_110 = (ulonglong)uVar37;
      uVar51 = (uVar18 * iVar35 + 8) * iVar2;
      local_118 = (ulonglong)uVar51;
      uVar15 = iVar38 * iVar2;
      local_190 = (ulonglong)uVar15;
      iVar38 = iVar20 + 6;
      uVar39 = (uVar18 * iVar38 + 7) * iVar2;
      local_100 = (ulonglong)uVar39;
      uVar58 = iVar57 * iVar2;
      local_108 = (ulonglong)uVar58;
      uVar52 = (uVar18 * iVar38 + 8) * iVar2;
      local_120 = (ulonglong)uVar52;
      local_178 = uVar46 * 0x165667b1;
      local_17c = uVar13 * 0x26254a26;
      iVar57 = (uVar13 / 3) * 0x726fde72 + local_178 + uVar13 * -0x26254a26;
      uVar27 = iVar57 + 0xbf367956;
      uVar40 = iVar57 + 0xe70b6485;
      uVar56 = (ulonglong)uVar25;
      uVar21 = uVar25 * 0x1a67fca8;
      local_170 = (ulonglong)uVar21;
      local_13c = uVar21 + 0x16d26e49;
      uVar41 = uVar25 * 0x2de;
      local_160 = (ulonglong)uVar41;
      local_140 = uVar21 + 0x313a6af1;
      uVar42 = uVar41 + 0x2de;
      local_150 = (ulonglong)uVar42;
      local_144 = uVar21 + 0x3ea75978;
      local_148 = uVar21 + 0x590f5620;
      uVar53 = (uVar46 - 1) + uVar15;
      local_220 = (uVar46 - 1) + uVar58;
      uVar43 = local_174;
      do {
        bVar64 = -1 < (int)uVar43;
        bVar63 = (int)uVar43 < iVar2;
        local_138 = uVar26;
        local_128 = uVar23;
        if (local_1bc == local_1cc) {
          if (local_1ac == 1) {
            if ((bVar63 && bVar64) && 7 < (int)uVar18) {
              if ((int)uVar25 < (int)uVar55) {
                uVar16 = (uVar41 + uVar43) * 0x165667b1 + local_13c;
                uVar16 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
                fVar74 = fVar66 + fVar83 * fVar79 * (float)((uVar16 >> 0x10 ^ uVar16) % 999);
                uVar16 = uVar15 + uVar43;
                lVar30 = (ulonglong)uVar16 * 3;
                *(char *)((longlong)_Dst + lVar30) = (char)(int)(local_1c8 * fVar74 * fVar73);
                *(char *)((longlong)param_1 + lVar30 + 0x11) =
                     (char)(int)(fStack_1c4 * fVar74 * fVar73);
                *(char *)((longlong)param_1 + lVar30 + 0x12) =
                     (char)(int)(local_1c0 * fVar74 * fVar73);
                if (0x1ffff < uVar16) goto LAB_18045ff8e;
                bVar12 = (byte)uVar16 & 0x3f;
                _Dst_00[uVar16 >> 6] =
                     _Dst_00[uVar16 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
              if ((uVar50 != 1) && (iVar38 < (int)uVar55)) {
                uVar16 = (uVar42 + uVar43) * 0x165667b1 + local_140;
                uVar16 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
                fVar74 = fVar66 + fVar83 * fVar79 * (float)((uVar16 >> 0x10 ^ uVar16) % 999);
                uVar16 = uVar39 + uVar43;
                lVar30 = (ulonglong)uVar16 * 3;
                *(char *)((longlong)_Dst + lVar30) = (char)(int)(local_1c8 * fVar74 * fVar73);
                *(char *)((longlong)param_1 + lVar30 + 0x11) =
                     (char)(int)(fStack_1c4 * fVar74 * fVar73);
                *(char *)((longlong)param_1 + lVar30 + 0x12) =
                     (char)(int)(local_1c0 * fVar74 * fVar73);
                if (0x1ffff < uVar16) goto LAB_18045ff8e;
                bVar12 = (byte)uVar16 & 0x3f;
                _Dst_00[uVar16 >> 6] =
                     _Dst_00[uVar16 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
              if (8 < (int)uVar18) {
                if ((int)uVar25 < (int)uVar55) {
                  uVar16 = (uVar41 + uVar43) * 0x165667b1 + local_144;
                  uVar16 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
                  fVar74 = fVar66 + fVar83 * fVar79 * (float)((uVar16 >> 0x10 ^ uVar16) % 999);
                  uVar16 = uVar58 + uVar43;
                  lVar30 = (ulonglong)uVar16 * 3;
                  *(char *)((longlong)_Dst + lVar30) = (char)(int)(local_1c8 * fVar74 * fVar73);
                  *(char *)((longlong)param_1 + lVar30 + 0x11) =
                       (char)(int)(fStack_1c4 * fVar74 * fVar73);
                  *(char *)((longlong)param_1 + lVar30 + 0x12) =
                       (char)(int)(local_1c0 * fVar74 * fVar73);
                  if (0x1ffff < uVar16) goto LAB_18045ff8e;
                  bVar12 = (byte)uVar16 & 0x3f;
                  _Dst_00[uVar16 >> 6] =
                       _Dst_00[uVar16 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12)
                  ;
                }
                if ((uVar50 != 1) && (iVar38 < (int)uVar55)) {
                  uVar16 = (uVar42 + uVar43) * 0x165667b1 + local_148;
                  uVar16 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
                  fVar74 = fVar66 + fVar83 * fVar79 * (float)((uVar16 >> 0x10 ^ uVar16) % 999);
                  uVar28 = (ulonglong)(uVar52 + uVar43);
                  lVar30 = uVar28 * 3;
                  *(char *)((longlong)_Dst + lVar30) = (char)(int)(local_1c8 * fVar74 * fVar73);
                  *(char *)((longlong)param_1 + lVar30 + 0x11) =
                       (char)(int)(fStack_1c4 * fVar74 * fVar73);
                  *(char *)((longlong)param_1 + lVar30 + 0x12) =
                       (char)(int)(local_1c0 * fVar74 * fVar73);
LAB_18045c1b6:
                  if (0x1ffff < (uint)uVar28) goto LAB_18045ff8e;
                  bVar12 = (byte)uVar28 & 0x3f;
                  _Dst_00[uVar28 >> 6] =
                       _Dst_00[uVar28 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12)
                  ;
                }
              }
            }
          }
          else if ((bVar63 && bVar64) && 7 < (int)uVar18) {
            if ((int)uVar25 < (int)uVar55) {
              uVar16 = uVar34 + uVar43;
              lVar30 = (ulonglong)uVar16 * 3;
              *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
              if (0x1ffff < uVar16) goto LAB_18045ff8e;
              bVar12 = (byte)uVar16 & 0x3f;
              _Dst_00[uVar16 >> 6] =
                   _Dst_00[uVar16 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            }
            if (uVar50 != 1 && iVar35 < (int)uVar55) {
              uVar16 = uVar36 + uVar43;
              lVar30 = (ulonglong)uVar16 * 3;
              *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
              if (0x1ffff < uVar16) goto LAB_18045ff8e;
              bVar12 = (byte)uVar16 & 0x3f;
              _Dst_00[uVar16 >> 6] =
                   _Dst_00[uVar16 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            }
            if (8 < (int)uVar18) {
              if ((int)uVar25 < (int)uVar55) {
                uVar16 = uVar37 + uVar43;
                lVar30 = (ulonglong)uVar16 * 3;
                *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
                *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
                *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
                if (0x1ffff < uVar16) goto LAB_18045ff8e;
                bVar12 = (byte)uVar16 & 0x3f;
                _Dst_00[uVar16 >> 6] =
                     _Dst_00[uVar16 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
              if (uVar50 != 1 && iVar35 < (int)uVar55) {
                uVar28 = (ulonglong)(uVar51 + uVar43);
                lVar30 = uVar28 * 3;
                *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
                *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
                *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
                goto LAB_18045c1b6;
              }
            }
          }
        }
        else {
          uVar28 = uVar56 - 1;
          uVar54 = uVar53;
          uVar16 = uVar27;
          do {
            uVar61 = uVar28 + 1;
            iVar57 = (int)uVar61;
            if (local_1cc < iVar57) {
              if (iVar57 < local_1bc) {
                fVar72 = (float)((int)uVar28 + -local_1cc + 1) / fVar69;
                fVar74 = local_1c8 + fVar72 * fVar71;
                fVar67 = fStack_1c4 + fVar72 * fVar68;
                fVar72 = local_1c0 + fVar72 * fVar85;
                if (local_1ac == 1) {
                  uVar17 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
                  fVar78 = fVar66 + fVar83 * fVar79 * (float)((uVar17 >> 0x10 ^ uVar17) % 999);
                  fVar74 = fVar78 * fVar74;
                  fVar67 = fVar78 * fVar67;
                  fVar72 = fVar72 * fVar78;
                }
              }
              else {
                fVar74 = local_1b8;
                fVar67 = fStack_1b4;
                fVar72 = local_1b0;
                if (local_1ac == 1) {
                  uVar17 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
                  fVar72 = fVar66 + fVar83 * fVar79 * (float)((uVar17 >> 0x10 ^ uVar17) % 999);
                  fVar74 = fVar72 * local_1b8;
                  fVar67 = fVar72 * fStack_1b4;
                  fVar72 = local_1b0 * fVar72;
                }
              }
            }
            else {
              fVar74 = local_1c8;
              fVar67 = fStack_1c4;
              fVar72 = local_1c0;
              if (local_1ac == 1) {
                uVar17 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
                fVar72 = fVar66 + fVar83 * fVar79 * (float)((uVar17 >> 0x10 ^ uVar17) % 999);
                fVar74 = local_1c8 * fVar72;
                fVar67 = fStack_1c4 * fVar72;
                fVar72 = local_1c0 * fVar72;
              }
            }
            if (iVar57 < (int)uVar55 && (7 < (int)uVar18 && (bVar63 && bVar64))) {
              lVar30 = (ulonglong)uVar54 * 3;
              *(char *)((longlong)_Dst + lVar30) = (char)(int)(fVar74 * fVar73);
              *(char *)((longlong)param_1 + lVar30 + 0x11) = (char)(int)(fVar67 * fVar73);
              *(char *)((longlong)param_1 + lVar30 + 0x12) = (char)(int)(fVar72 * fVar73);
              if (0x1ffff < uVar54) goto LAB_18045ff8e;
              bVar12 = (byte)uVar54 & 0x3f;
              _Dst_00[uVar54 >> 6] =
                   _Dst_00[uVar54 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            }
            uVar16 = uVar16 + 0x26254a26;
            uVar54 = uVar54 + uVar18 * iVar2;
            uVar28 = uVar61;
          } while (uVar61 < 4);
          uVar28 = uVar56 - 1;
          uVar54 = local_220;
          uVar16 = uVar40;
          do {
            uVar61 = uVar28 + 1;
            iVar57 = (int)uVar61;
            if (local_1cc < iVar57) {
              if (iVar57 < local_1bc) {
                fVar72 = (float)(-local_1cc + (int)uVar28 + 1) / fVar69;
                fVar74 = local_1c8 + fVar72 * fVar71;
                fVar67 = fStack_1c4 + fVar72 * fVar68;
                fVar72 = local_1c0 + fVar72 * fVar85;
                if (local_1ac == 1) {
                  uVar17 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
                  fVar78 = fVar66 + fVar83 * fVar79 * (float)((uVar17 >> 0x10 ^ uVar17) % 999);
                  fVar74 = fVar78 * fVar74;
                  fVar67 = fVar78 * fVar67;
                  fVar72 = fVar72 * fVar78;
                }
              }
              else {
                fVar74 = local_1b8;
                fVar67 = fStack_1b4;
                fVar72 = local_1b0;
                if (local_1ac == 1) {
                  uVar17 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
                  fVar72 = fVar66 + fVar83 * fVar79 * (float)((uVar17 >> 0x10 ^ uVar17) % 999);
                  fVar74 = fVar72 * local_1b8;
                  fVar67 = fVar72 * fStack_1b4;
                  fVar72 = local_1b0 * fVar72;
                }
              }
            }
            else {
              fVar74 = local_1c8;
              fVar67 = fStack_1c4;
              fVar72 = local_1c0;
              if (local_1ac == 1) {
                uVar17 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
                fVar72 = fVar66 + fVar83 * fVar79 * (float)((uVar17 >> 0x10 ^ uVar17) % 999);
                fVar74 = local_1c8 * fVar72;
                fVar67 = fStack_1c4 * fVar72;
                fVar72 = local_1c0 * fVar72;
              }
            }
            if (iVar57 < (int)uVar55 && ((bVar63 && bVar64) && 8 < (int)uVar18)) {
              lVar30 = (ulonglong)uVar54 * 3;
              *(char *)((longlong)_Dst + lVar30) = (char)(int)(fVar74 * fVar73);
              *(char *)((longlong)param_1 + lVar30 + 0x11) = (char)(int)(fVar67 * fVar73);
              *(char *)((longlong)param_1 + lVar30 + 0x12) = (char)(int)(fVar72 * fVar73);
              if (0x1ffff < uVar54) goto LAB_18045ff8e;
              bVar12 = (byte)uVar54 & 0x3f;
              _Dst_00[uVar54 >> 6] =
                   _Dst_00[uVar54 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            }
            uVar16 = uVar16 + 0x26254a26;
            uVar54 = uVar54 + uVar18 * iVar2;
            uVar28 = uVar61;
          } while (uVar61 < 4);
        }
        uVar43 = uVar43 + 1;
        uVar27 = uVar27 + 0x165667b1;
        uVar53 = uVar53 + 1;
        uVar40 = uVar40 + 0x165667b1;
        local_220 = local_220 + 1;
      } while (uVar43 != uVar33);
      auVar86._4_4_ = local_1c0;
      auVar86._0_4_ = fStack_1c4;
      auVar86._8_8_ = 0;
      auVar81 = vmovshdup_avx(auVar86);
      auVar75._4_4_ = local_1b0;
      auVar75._0_4_ = fStack_1b4;
      auVar75._8_8_ = 0;
      auVar5 = vsubps_avx(auVar75,auVar86);
      uVar18 = *(uint *)(local_1a8 + 1);
      uVar55 = *(uint *)((longlong)local_1a8 + 0xc);
      fVar85 = auVar81._0_4_;
      uVar33 = uVar18 * uVar25;
      local_190 = (ulonglong)uVar33;
      iVar35 = (uVar33 + 6) * iVar2;
      iVar20 = iVar20 + 6;
      uVar27 = (uVar13 / 3) * 0x726fde72 + local_178 + uVar13 * -0x26254a26 + 0xadb7f5d8;
      local_158 = (ulonglong)(uint)(iVar20 * 0x2de);
      uVar43 = uVar46 + iVar35;
      uVar23 = local_168;
      do {
        iVar57 = (int)uVar23;
        bVar64 = -1 < iVar57;
        bVar63 = iVar57 < iVar2;
        uVar19 = (undefined1)(int)(local_1c8 * fVar73);
        if (local_1bc == local_1cc) {
          if (local_1ac == 1) {
            if ((bVar63 && bVar64) && 6 < (int)uVar18) {
              if ((int)uVar25 < (int)uVar55) {
                uVar40 = uVar25 * 0x26254a26 + iVar57 * 0x165667b1 + 0xeefd831a;
                uVar40 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
                fVar71 = fVar66 + fVar83 * fVar79 * (float)((uVar40 >> 0x10 ^ uVar40) % 999);
                uVar40 = iVar35 + iVar57;
                lVar30 = (ulonglong)uVar40 * 3;
                *(char *)((longlong)_Dst + lVar30) = (char)(int)(local_1c8 * fVar71 * fVar73);
                *(char *)((longlong)param_1 + lVar30 + 0x11) =
                     (char)(int)(fStack_1c4 * fVar71 * fVar73);
                *(char *)((longlong)param_1 + lVar30 + 0x12) = (char)(int)(fVar85 * fVar71 * fVar73)
                ;
                if (0x1ffff < uVar40) goto LAB_18045ff8e;
                bVar12 = (byte)uVar40 & 0x3f;
                _Dst_00[uVar40 >> 6] =
                     _Dst_00[uVar40 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
              if ((uVar50 != 1) && (iVar20 < (int)uVar55)) {
                uVar40 = (iVar20 * 0x2de + iVar57) * 0x165667b1 + uVar25 * 0x1a67fca8 + 0x9657fc2;
                uVar40 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
                fVar71 = fVar66 + fVar83 * fVar79 * (float)((uVar40 >> 0x10 ^ uVar40) % 999);
                uVar23 = (ulonglong)((uVar18 * iVar20 + 6) * iVar2 + iVar57);
                lVar30 = uVar23 * 3;
                *(char *)((longlong)_Dst + lVar30) = (char)(int)(local_1c8 * fVar71 * fVar73);
                *(char *)((longlong)param_1 + lVar30 + 0x11) =
                     (char)(int)(fStack_1c4 * fVar71 * fVar73);
                *(char *)((longlong)param_1 + lVar30 + 0x12) = (char)(int)(fVar85 * fVar71 * fVar73)
                ;
LAB_18045cdb0:
                if (0x1ffff < (uint)uVar23) goto LAB_18045ff8e;
                bVar12 = (byte)uVar23 & 0x3f;
                _Dst_00[uVar23 >> 6] =
                     _Dst_00[uVar23 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
            }
          }
          else if ((bVar63 && bVar64) && 6 < (int)uVar18) {
            uVar31 = (undefined1)(int)(fStack_1c4 * fVar73);
            uVar45 = (undefined1)(int)(fVar85 * fVar73);
            if ((int)uVar25 < (int)uVar55) {
              uVar40 = (uVar33 + 6) * iVar2 + iVar57;
              lVar30 = (ulonglong)uVar40 * 3;
              *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
              if (0x1ffff < uVar40) goto LAB_18045ff8e;
              bVar12 = (byte)uVar40 & 0x3f;
              _Dst_00[uVar40 >> 6] =
                   _Dst_00[uVar40 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            }
            if (uVar50 != 1 && (int)(6 - uVar50) < (int)uVar55) {
              uVar23 = (ulonglong)((uVar18 * (6 - uVar50) + 6) * iVar2 + iVar57);
              lVar30 = uVar23 * 3;
              *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
              goto LAB_18045cdb0;
            }
          }
        }
        else {
          uVar23 = uVar56;
          uVar15 = uVar27;
          uVar40 = uVar43;
          do {
            iVar59 = (int)uVar23;
            if (local_1cc < iVar59) {
              if (iVar59 < local_1bc) {
                fVar68 = (float)(iVar59 - local_1cc) / fVar69;
                fVar71 = local_1c8 + (local_1b8 - local_1c8) * fVar68;
                auVar81._0_4_ = fStack_1c4 + fVar68 * auVar5._0_4_;
                auVar81._4_4_ = local_1c0 + fVar68 * auVar5._4_4_;
                auVar81._8_4_ = fVar68 * auVar5._8_4_ + 0.0;
                auVar81._12_4_ = fVar68 * auVar5._12_4_ + 0.0;
                if (local_1ac == 1) {
                  uVar34 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                  fVar68 = fVar66 + fVar83 * fVar79 * (float)((uVar34 >> 0x10 ^ uVar34) % 999);
                  auVar81._0_4_ = fVar68 * auVar81._0_4_;
                  auVar81._4_4_ = fVar68 * auVar81._4_4_;
                  auVar81._8_4_ = fVar68 * auVar81._8_4_;
                  auVar81._12_4_ = fVar68 * auVar81._12_4_;
                  fVar71 = fVar68 * fVar71;
                }
              }
              else {
                fVar71 = local_1b8;
                auVar81 = auVar75;
                if (local_1ac == 1) {
                  uVar34 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                  fVar68 = fVar66 + fVar83 * fVar79 * (float)((uVar34 >> 0x10 ^ uVar34) % 999);
                  fVar71 = fVar68 * local_1b8;
                  auVar81._0_4_ = fVar68 * fStack_1b4;
                  auVar81._4_4_ = fVar68 * local_1b0;
                  auVar81._8_4_ = fVar68 * 0.0;
                  auVar81._12_4_ = fVar68 * 0.0;
                }
              }
            }
            else {
              fVar71 = local_1c8;
              auVar81 = auVar86;
              if (local_1ac == 1) {
                uVar34 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                fVar68 = fVar66 + fVar83 * fVar79 * (float)((uVar34 >> 0x10 ^ uVar34) % 999);
                fVar71 = local_1c8 * fVar68;
                auVar81._0_4_ = fStack_1c4 * fVar68;
                auVar81._4_4_ = local_1c0 * fVar68;
                auVar81._8_4_ = fVar68 * 0.0;
                auVar81._12_4_ = fVar68 * 0.0;
              }
            }
            if (iVar59 < (int)uVar55 && ((bVar63 && bVar64) && 6 < (int)uVar18)) {
              auVar82 = vmovshdup_avx(auVar81);
              lVar30 = (ulonglong)uVar40 * 3;
              *(char *)((longlong)_Dst + lVar30) = (char)(int)(fVar71 * fVar73);
              *(char *)((longlong)param_1 + lVar30 + 0x11) = (char)(int)(auVar81._0_4_ * fVar73);
              *(char *)((longlong)param_1 + lVar30 + 0x12) = (char)(int)(auVar82._0_4_ * fVar73);
              if (0x1ffff < uVar40) goto LAB_18045ff8e;
              bVar12 = (byte)uVar40 & 0x3f;
              _Dst_00[uVar40 >> 6] =
                   _Dst_00[uVar40 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            }
            uVar15 = uVar15 + 0x26254a26;
            uVar40 = uVar40 + uVar18 * iVar2;
            bVar65 = uVar23 < 4;
            uVar23 = uVar23 + 1;
          } while (bVar65);
        }
        uVar23 = (ulonglong)(iVar57 + 1U);
        uVar27 = uVar27 + 0x165667b1;
        uVar43 = uVar43 + 1;
      } while ((int)(iVar57 + 1U) < (int)(uVar32 + uVar46));
      iVar35 = uVar46 + 1;
      iVar20 = uVar46 + uVar14 + 1;
      if (uVar14 == 0) {
        auVar81 = vmovshdup_avx(auVar75);
        bVar63 = true;
        fVar76 = auVar81._0_4_;
      }
      else {
        uVar27 = (uVar33 + 5) * iVar2;
        local_190 = (ulonglong)uVar27;
        local_170 = (ulonglong)(uVar21 + 0xe1909493);
        uVar43 = (uVar13 / 3) * 0x726fde72 + local_178 + uVar13 * -0x26254a26 + 0x9c39725a;
        uVar14 = uVar46 + uVar27;
        do {
          uVar14 = uVar14 + 1;
          bVar64 = -1 < iVar35;
          bVar63 = iVar35 < iVar2;
          if (local_1bc == local_1cc) {
            if (local_1ac == 1) {
              if ((bVar63 && bVar64) && 5 < (int)uVar18) {
                if ((int)uVar25 < (int)uVar55) {
                  uVar40 = uVar25 * 0x26254a26 + iVar35 * 0x165667b1 + 0xc72897eb;
                  uVar40 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
                  fVar71 = fVar66 + fVar83 * fVar79 * (float)((uVar40 >> 0x10 ^ uVar40) % 999);
                  uVar40 = uVar27 + iVar35;
                  lVar30 = (ulonglong)uVar40 * 3;
                  *(char *)((longlong)_Dst + lVar30) = (char)(int)(local_1c8 * fVar71 * fVar73);
                  *(char *)((longlong)param_1 + lVar30 + 0x11) =
                       (char)(int)(fStack_1c4 * fVar71 * fVar73);
                  *(char *)((longlong)param_1 + lVar30 + 0x12) =
                       (char)(int)(fVar85 * fVar71 * fVar73);
                  if (0x1ffff < uVar40) goto LAB_18045ff8e;
                  bVar12 = (byte)uVar40 & 0x3f;
                  _Dst_00[uVar40 >> 6] =
                       _Dst_00[uVar40 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12)
                  ;
                }
                if ((uVar50 != 1) && (iVar38 < (int)uVar55)) {
                  uVar40 = (uVar42 + iVar35) * 0x165667b1 + uVar21 + 0xe1909493;
                  uVar40 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
                  fVar71 = fVar66 + fVar83 * fVar79 * (float)((uVar40 >> 0x10 ^ uVar40) % 999);
                  uVar23 = (ulonglong)((uVar18 * iVar38 + 5) * iVar2 + iVar35);
                  lVar30 = uVar23 * 3;
                  *(char *)((longlong)_Dst + lVar30) = (char)(int)(local_1c8 * fVar71 * fVar73);
                  *(char *)((longlong)param_1 + lVar30 + 0x11) =
                       (char)(int)(fStack_1c4 * fVar71 * fVar73);
                  *(char *)((longlong)param_1 + lVar30 + 0x12) =
                       (char)(int)(fVar85 * fVar71 * fVar73);
LAB_18045d9a0:
                  if (0x1ffff < (uint)uVar23) goto LAB_18045ff8e;
                  bVar12 = (byte)uVar23 & 0x3f;
                  _Dst_00[uVar23 >> 6] =
                       _Dst_00[uVar23 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12)
                  ;
                }
              }
            }
            else if ((bVar63 && bVar64) && 5 < (int)uVar18) {
              uVar31 = (undefined1)(int)(fStack_1c4 * fVar73);
              uVar45 = (undefined1)(int)(fVar85 * fVar73);
              if ((int)uVar25 < (int)uVar55) {
                uVar40 = (uVar33 + 5) * iVar2 + iVar35;
                lVar30 = (ulonglong)uVar40 * 3;
                *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
                *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
                *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
                if (0x1ffff < uVar40) goto LAB_18045ff8e;
                bVar12 = (byte)uVar40 & 0x3f;
                _Dst_00[uVar40 >> 6] =
                     _Dst_00[uVar40 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
              if (uVar50 != 1 && (int)(6 - uVar50) < (int)uVar55) {
                uVar23 = (ulonglong)((uVar18 * (6 - uVar50) + 5) * iVar2 + iVar35);
                lVar30 = uVar23 * 3;
                *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
                *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
                *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
                goto LAB_18045d9a0;
              }
            }
          }
          else {
            uVar23 = uVar56;
            uVar15 = uVar14;
            uVar40 = uVar43;
            do {
              iVar57 = (int)uVar23;
              if (local_1cc < iVar57) {
                if (iVar57 < local_1bc) {
                  fVar68 = (float)(iVar57 - local_1cc) / fVar69;
                  fVar71 = local_1c8 + (local_1b8 - local_1c8) * fVar68;
                  auVar82._0_4_ = fStack_1c4 + fVar68 * auVar5._0_4_;
                  auVar82._4_4_ = local_1c0 + fVar68 * auVar5._4_4_;
                  auVar82._8_4_ = fVar68 * auVar5._8_4_ + 0.0;
                  auVar82._12_4_ = fVar68 * auVar5._12_4_ + 0.0;
                  if (local_1ac == 1) {
                    uVar34 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
                    fVar68 = fVar66 + fVar83 * fVar79 * (float)((uVar34 >> 0x10 ^ uVar34) % 999);
                    auVar82._0_4_ = fVar68 * auVar82._0_4_;
                    auVar82._4_4_ = fVar68 * auVar82._4_4_;
                    auVar82._8_4_ = fVar68 * auVar82._8_4_;
                    auVar82._12_4_ = fVar68 * auVar82._12_4_;
                    fVar71 = fVar68 * fVar71;
                  }
                }
                else {
                  fVar71 = local_1b8;
                  auVar82 = auVar75;
                  if (local_1ac == 1) {
                    uVar34 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
                    fVar68 = fVar66 + fVar83 * fVar79 * (float)((uVar34 >> 0x10 ^ uVar34) % 999);
                    fVar71 = fVar68 * local_1b8;
                    auVar82._0_4_ = fVar68 * fStack_1b4;
                    auVar82._4_4_ = fVar68 * local_1b0;
                    auVar82._8_4_ = fVar68 * 0.0;
                    auVar82._12_4_ = fVar68 * 0.0;
                  }
                }
              }
              else {
                fVar71 = local_1c8;
                auVar82 = auVar86;
                if (local_1ac == 1) {
                  uVar34 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
                  fVar68 = fVar66 + fVar83 * fVar79 * (float)((uVar34 >> 0x10 ^ uVar34) % 999);
                  fVar71 = local_1c8 * fVar68;
                  auVar82._0_4_ = fStack_1c4 * fVar68;
                  auVar82._4_4_ = local_1c0 * fVar68;
                  auVar82._8_4_ = fVar68 * 0.0;
                  auVar82._12_4_ = fVar68 * 0.0;
                }
              }
              if (iVar57 < (int)uVar55 && ((bVar63 && bVar64) && 5 < (int)uVar18)) {
                auVar81 = vmovshdup_avx(auVar82);
                lVar30 = (ulonglong)uVar15 * 3;
                *(char *)((longlong)_Dst + lVar30) = (char)(int)(fVar71 * fVar73);
                *(char *)((longlong)param_1 + lVar30 + 0x11) = (char)(int)(auVar82._0_4_ * fVar73);
                *(char *)((longlong)param_1 + lVar30 + 0x12) = (char)(int)(auVar81._0_4_ * fVar73);
                if (0x1ffff < uVar15) goto LAB_18045ff8e;
                bVar12 = (byte)uVar15 & 0x3f;
                _Dst_00[uVar15 >> 6] =
                     _Dst_00[uVar15 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
              uVar40 = uVar40 + 0x26254a26;
              uVar15 = uVar15 + uVar18 * iVar2;
              bVar65 = uVar23 < 4;
              uVar23 = uVar23 + 1;
            } while (bVar65);
          }
          iVar35 = iVar35 + 1;
          uVar43 = uVar43 + 0x165667b1;
        } while (iVar35 < iVar20);
        auVar86 = ZEXT416((uint)fStack_1c4);
        auVar75 = ZEXT416((uint)fStack_1b4);
        uVar18 = *(uint *)(local_1a8 + 1);
        uVar55 = *(uint *)((longlong)local_1a8 + 0xc);
        bVar63 = false;
        fVar85 = local_1c0;
      }
      fVar71 = auVar75._0_4_;
      fVar68 = auVar86._0_4_;
    }
    iVar38 = uVar46 + 1;
    local_1e0 = uVar32 + uVar46;
    local_1a0 = (ulonglong)(uVar22 + 2);
    iVar57 = 4 - uVar50;
    iVar35 = uVar18 * iVar57;
    fVar72 = (float)(iVar57 - local_1cc) / fVar69;
    fVar74 = local_1c8 + fVar72 * (local_1b8 - local_1c8);
    fVar67 = fVar68 + fVar72 * (fVar71 - fVar68);
    fVar72 = fVar85 + fVar72 * (fVar76 - fVar85);
    iVar59 = (iVar35 + 8) * iVar2;
    uVar22 = (uVar13 / 3) * 0x726fde72 + uVar46 * 0x165667b1 + uVar13 * -0x26254a26 + 0xaf6796e1;
    uVar56 = local_168;
    fVar78 = DAT_1804fb6e8;
    do {
      fVar70 = DAT_1804fb6e8;
      iVar7 = (int)uVar56;
      uVar14 = (iVar35 + 7) * iVar2 + iVar7;
      uVar56 = (ulonglong)uVar14;
      bVar65 = -1 < iVar7;
      bVar64 = iVar7 < iVar2;
      bVar12 = (byte)uVar14;
      uVar19 = (undefined1)(int)(local_1c8 * fVar73);
      uVar31 = (undefined1)(int)(fVar68 * fVar73);
      uVar45 = (undefined1)(int)(fVar85 * fVar73);
      if (local_1bc == local_1cc) {
        if (local_1ac == 1) {
          if ((bVar64 && bVar65) && 7 < (int)uVar18) {
            if (iVar57 < (int)uVar55) {
              uVar32 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
              fVar78 = fVar66 + fVar83 * fVar79 * (float)((uVar32 >> 0x10 ^ uVar32) % 999);
              fVar84 = fVar85 * fVar78 * DAT_1804fb6e8;
              fVar77 = fVar68 * fVar78 * DAT_1804fb6e8;
              lVar30 = uVar56 * 3;
              *(char *)((longlong)_Dst + lVar30) = (char)(int)(local_1c8 * fVar78 * DAT_1804fb6e8);
              *(char *)((longlong)param_1 + lVar30 + 0x11) = (char)(int)fVar77;
              *(char *)((longlong)param_1 + lVar30 + 0x12) = (char)(int)fVar84;
              if (0x1ffff < uVar14) goto LAB_18045ff8e;
              _Dst_00[uVar14 >> 6] =
                   _Dst_00[uVar14 >> 6] &
                   (-2L << (bVar12 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar12 & 0x3f));
              fVar78 = fVar70;
            }
            if (iVar57 < (int)uVar55 && 8 < uVar18) {
              uVar14 = (uVar22 + 0x27d4eb2f >> 0xd ^ uVar22 + 0x27d4eb2f) * 0x4bf19f61;
              fVar70 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
              fVar84 = fVar85 * fVar70 * DAT_1804fb6e8;
              uVar24 = (undefined1)(int)(fVar68 * fVar70 * DAT_1804fb6e8);
              fVar70 = local_1c8 * fVar70;
              goto LAB_18045e164;
            }
          }
        }
        else if ((bVar64 && bVar65) && 7 < (int)uVar18) {
          if (iVar57 < (int)uVar55) {
            lVar30 = uVar56 * 3;
            *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
            if (0x1ffff < uVar14) goto LAB_18045ff8e;
            _Dst_00[uVar14 >> 6] =
                 _Dst_00[uVar14 >> 6] &
                 (-2L << (bVar12 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar12 & 0x3f));
          }
          if (iVar57 < (int)uVar55 && 8 < uVar18) {
            uVar56 = (ulonglong)(uint)(iVar59 + iVar7);
            lVar30 = uVar56 * 3;
            *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
            goto LAB_18045e17e;
          }
        }
      }
      else {
        if (local_1cc < iVar57) {
          if (iVar57 < local_1bc) {
            fVar77 = fVar74;
            fVar84 = fVar72;
            fVar80 = fVar67;
            if (local_1ac == 1) {
              uVar32 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
              fVar84 = fVar66 + fVar83 * fVar79 * (float)((uVar32 >> 0x10 ^ uVar32) % 999);
              fVar77 = fVar84 * fVar74;
              fVar80 = fVar84 * fVar67;
              fVar84 = fVar84 * fVar72;
              fVar78 = DAT_1804fb6e8;
            }
          }
          else {
            fVar77 = local_1b8;
            fVar84 = fVar76;
            fVar80 = fVar71;
            if (local_1ac == 1) {
              uVar32 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
              fVar84 = fVar66 + fVar83 * fVar79 * (float)((uVar32 >> 0x10 ^ uVar32) % 999);
              fVar77 = fVar84 * local_1b8;
              fVar80 = fVar84 * fVar71;
              fVar84 = fVar76 * fVar84;
              fVar78 = DAT_1804fb6e8;
            }
          }
        }
        else {
          fVar77 = local_1c8;
          fVar84 = fVar85;
          fVar80 = fVar68;
          if (local_1ac == 1) {
            uVar32 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
            fVar84 = fVar66 + fVar83 * fVar79 * (float)((uVar32 >> 0x10 ^ uVar32) % 999);
            fVar77 = local_1c8 * fVar84;
            fVar80 = fVar68 * fVar84;
            fVar84 = fVar85 * fVar84;
            fVar78 = DAT_1804fb6e8;
          }
        }
        if ((7 < (int)uVar18 && (bVar64 && bVar65)) && (iVar57 < (int)uVar55)) {
          fVar84 = fVar84 * DAT_1804fb6e8;
          fVar80 = fVar80 * DAT_1804fb6e8;
          lVar30 = uVar56 * 3;
          *(char *)((longlong)_Dst + lVar30) = (char)(int)(fVar77 * DAT_1804fb6e8);
          *(char *)((longlong)param_1 + lVar30 + 0x11) = (char)(int)fVar80;
          *(char *)((longlong)param_1 + lVar30 + 0x12) = (char)(int)fVar84;
          if (0x1ffff < uVar14) goto LAB_18045ff8e;
          _Dst_00[uVar14 >> 6] =
               _Dst_00[uVar14 >> 6] &
               (-2L << (bVar12 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar12 & 0x3f));
          fVar78 = fVar70;
        }
        if (local_1cc < iVar57) {
          if (iVar57 < local_1bc) {
            fVar70 = fVar74;
            fVar84 = fVar72;
            fVar77 = fVar67;
            if (local_1ac == 1) {
              uVar14 = (uVar22 + 0x27d4eb2f >> 0xd ^ uVar22 + 0x27d4eb2f) * 0x4bf19f61;
              fVar84 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
              fVar70 = fVar84 * fVar74;
              fVar77 = fVar84 * fVar67;
              fVar84 = fVar84 * fVar72;
              fVar78 = DAT_1804fb6e8;
            }
          }
          else {
            fVar70 = local_1b8;
            fVar84 = fVar76;
            fVar77 = fVar71;
            if (local_1ac == 1) {
              uVar14 = (uVar22 + 0x27d4eb2f >> 0xd ^ uVar22 + 0x27d4eb2f) * 0x4bf19f61;
              fVar84 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
              fVar70 = fVar84 * local_1b8;
              fVar77 = fVar84 * fVar71;
              fVar84 = fVar76 * fVar84;
              fVar78 = DAT_1804fb6e8;
            }
          }
        }
        else {
          fVar70 = local_1c8;
          fVar84 = fVar85;
          fVar77 = fVar68;
          if (local_1ac == 1) {
            uVar14 = (uVar22 + 0x27d4eb2f >> 0xd ^ uVar22 + 0x27d4eb2f) * 0x4bf19f61;
            fVar84 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
            fVar70 = local_1c8 * fVar84;
            fVar77 = fVar68 * fVar84;
            fVar84 = fVar85 * fVar84;
            fVar78 = DAT_1804fb6e8;
          }
        }
        if (((bVar64 && bVar65) && 8 < (int)uVar18) && (iVar57 < (int)uVar55)) {
          fVar84 = fVar84 * DAT_1804fb6e8;
          uVar24 = (undefined1)(int)(fVar77 * DAT_1804fb6e8);
LAB_18045e164:
          fVar78 = DAT_1804fb6e8;
          uVar56 = (ulonglong)(uint)(iVar59 + iVar7);
          lVar30 = uVar56 * 3;
          *(char *)((longlong)_Dst + lVar30) = (char)(int)(fVar70 * DAT_1804fb6e8);
          *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar24;
          *(char *)((longlong)param_1 + lVar30 + 0x12) = (char)(int)fVar84;
LAB_18045e17e:
          if (0x1ffff < (uint)uVar56) goto LAB_18045ff8e;
          bVar12 = (byte)uVar56 & 0x3f;
          _Dst_00[uVar56 >> 6] =
               _Dst_00[uVar56 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
        }
      }
      uVar56 = (ulonglong)(iVar7 + 1U);
      uVar22 = uVar22 + 0x165667b1;
    } while ((int)(iVar7 + 1U) < local_1e0);
    if (!bVar63) {
      fVar69 = (float)(iVar57 - local_1cc) / fVar69;
      fVar73 = local_1c8 + fVar69 * (local_1b8 - local_1c8);
      fVar74 = fVar68 + fVar69 * (fVar71 - fVar68);
      fVar69 = fVar85 + fVar69 * (fVar76 - fVar85);
      uVar22 = (uVar13 / 3) * 0x726fde72 + uVar46 * 0x165667b1 + uVar13 * -0x26254a26 + 0x9de91363;
      do {
        fVar67 = DAT_1804fb6e8;
        uVar13 = (iVar35 + 6) * iVar2 + iVar38;
        bVar64 = -1 < iVar38;
        bVar63 = iVar38 < iVar2;
        if (local_1bc == local_1cc) {
          if (local_1ac == 1) {
            if ((6 < (int)uVar18 && (bVar63 && bVar64)) && (iVar57 < (int)uVar55)) {
              uVar14 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
              fVar72 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
              fVar70 = fVar85 * fVar72;
              uVar24 = (undefined1)(int)(fVar68 * fVar72 * DAT_1804fb6e8);
              fVar72 = local_1c8 * fVar72;
              goto LAB_18045e810;
            }
          }
          else if ((6 < (int)uVar18 && (bVar63 && bVar64)) && (iVar57 < (int)uVar55)) {
            lVar30 = (ulonglong)uVar13 * 3;
            *(undefined1 *)((longlong)_Dst + lVar30) = uVar19;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar31;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar45;
            if (uVar13 < 0x20000) goto LAB_18045e9e3;
            goto LAB_18045ff8e;
          }
        }
        else {
          if (local_1cc < iVar57) {
            if (iVar57 < local_1bc) {
              fVar72 = fVar73;
              fVar70 = fVar69;
              fVar84 = fVar74;
              if (local_1ac == 1) {
                uVar14 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
                fVar70 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
                fVar72 = fVar70 * fVar73;
                fVar84 = fVar70 * fVar74;
                fVar70 = fVar70 * fVar69;
                fVar78 = DAT_1804fb6e8;
              }
            }
            else {
              fVar72 = local_1b8;
              fVar70 = fVar76;
              fVar84 = fVar71;
              if (local_1ac == 1) {
                uVar14 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
                fVar70 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
                fVar72 = fVar70 * local_1b8;
                fVar84 = fVar70 * fVar71;
                fVar70 = fVar76 * fVar70;
                fVar78 = DAT_1804fb6e8;
              }
            }
          }
          else {
            fVar72 = local_1c8;
            fVar70 = fVar85;
            fVar84 = fVar68;
            if (local_1ac == 1) {
              uVar14 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
              fVar70 = fVar66 + fVar83 * fVar79 * (float)((uVar14 >> 0x10 ^ uVar14) % 999);
              fVar72 = local_1c8 * fVar70;
              fVar84 = fVar68 * fVar70;
              fVar70 = fVar85 * fVar70;
              fVar78 = DAT_1804fb6e8;
            }
          }
          if (((bVar63 && bVar64) && 6 < (int)uVar18) && (iVar57 < (int)uVar55)) {
            uVar24 = (undefined1)(int)(fVar84 * DAT_1804fb6e8);
LAB_18045e810:
            fVar70 = fVar70 * DAT_1804fb6e8;
            lVar30 = (ulonglong)uVar13 * 3;
            *(char *)((longlong)_Dst + lVar30) = (char)(int)(fVar72 * DAT_1804fb6e8);
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar24;
            *(char *)((longlong)param_1 + lVar30 + 0x12) = (char)(int)fVar70;
            fVar78 = fVar67;
            if (0x1ffff < uVar13) goto LAB_18045ff8e;
LAB_18045e9e3:
            bVar12 = (byte)uVar13 & 0x3f;
            _Dst_00[uVar13 >> 6] =
                 _Dst_00[uVar13 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
          }
        }
        iVar38 = iVar38 + 1;
        uVar22 = uVar22 + 0x165667b1;
      } while (iVar38 < iVar20);
    }
    if (uVar50 != 0) {
      uVar56 = local_168;
      do {
        iVar20 = (int)uVar56;
        if (((8 < (int)uVar18) && (iVar20 < iVar2)) && (-1 < iVar20)) {
          if ((int)uVar25 < (int)uVar55) {
            uVar22 = (uVar18 * uVar25 + 8) * iVar2 + iVar20;
            *(undefined2 *)((longlong)_Dst + (ulonglong)uVar22 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar22 * 3 + 0x12) = 0;
            if (0x1ffff < uVar22) goto LAB_18045ff8e;
            bVar12 = (byte)uVar22 & 0x3f;
            _Dst_00[uVar22 >> 6] =
                 _Dst_00[uVar22 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
          }
          if ((uVar50 != 1) && ((int)(6 - uVar50) < (int)uVar55)) {
            uVar22 = (uVar18 * (6 - uVar50) + 8) * iVar2 + iVar20;
            *(undefined2 *)((longlong)_Dst + (ulonglong)uVar22 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar22 * 3 + 0x12) = 0;
            if (0x1ffff < uVar22) goto LAB_18045ff8e;
            bVar12 = (byte)uVar22 & 0x3f;
            _Dst_00[uVar22 >> 6] =
                 _Dst_00[uVar22 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
          }
        }
        uVar56 = (ulonglong)(iVar20 + 1U);
      } while ((int)(iVar20 + 1U) < local_1e0);
      uVar56 = local_168;
      do {
        iVar20 = (int)uVar56;
        if (((-1 < iVar20) && (iVar20 < iVar2)) && (7 < (int)uVar18)) {
          if ((int)uVar25 < (int)uVar55) {
            uVar22 = (uVar18 * uVar25 + 7) * iVar2 + iVar20;
            *(undefined2 *)((longlong)_Dst + (ulonglong)uVar22 * 3) = 0x1a42;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar22 * 3 + 0x12) = 0x1a;
            if (0x1ffff < uVar22) goto LAB_18045ff8e;
            bVar12 = (byte)uVar22 & 0x3f;
            _Dst_00[uVar22 >> 6] =
                 _Dst_00[uVar22 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
          }
          if ((uVar50 != 1) && ((int)(6 - uVar50) < (int)uVar55)) {
            uVar22 = (uVar18 * (6 - uVar50) + 7) * iVar2 + iVar20;
            *(undefined2 *)((longlong)_Dst + (ulonglong)uVar22 * 3) = 0x1a42;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar22 * 3 + 0x12) = 0x1a;
            if (0x1ffff < uVar22) goto LAB_18045ff8e;
            bVar12 = (byte)uVar22 & 0x3f;
            _Dst_00[uVar22 >> 6] =
                 _Dst_00[uVar22 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
          }
        }
        uVar56 = (ulonglong)(iVar20 + 1U);
      } while ((int)(iVar20 + 1U) < local_1e0);
    }
    if (((int)uVar46 <= iVar2 && 0 < (int)uVar46) && (4 < (int)uVar55 && 9 < (int)uVar18)) {
      uVar22 = (uVar18 * 4 + 9) * iVar2 + local_174;
      *(undefined2 *)((longlong)_Dst + (ulonglong)uVar22 * 3) = 0x7f7f;
      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar22 * 3 + 0x12) = 0x7f;
      if (0x1ffff < uVar22) goto LAB_18045ff8e;
      bVar12 = (byte)uVar22 & 0x3f;
      _Dst_00[uVar22 >> 6] =
           _Dst_00[uVar22 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
    }
    if ((local_1e0 < iVar2 && -1 < local_1e0) && (4 < (int)uVar55 && 9 < (int)uVar18)) {
      uVar18 = (uVar18 * 4 + 9) * iVar2 + local_1e0;
      *(undefined2 *)((longlong)_Dst + (ulonglong)uVar18 * 3) = 0x7f7f;
      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0x7f;
      if (0x1ffff < uVar18) goto LAB_18045ff8e;
      bVar12 = (byte)uVar18 & 0x3f;
      _Dst_00[uVar18 >> 6] =
           _Dst_00[uVar18 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
    }
    iVar38 = rand();
    iVar35 = rand();
    iVar57 = rand();
    uVar18 = *(uint *)((longlong)local_1a8 + 4);
    iVar2 = *(int *)(local_1a8 + 1);
    iVar20 = *(int *)((longlong)local_1a8 + 0xc);
    lVar30 = (longlong)iVar20;
    if (5 < (int)uVar18) {
      fVar71 = (float)(iVar57 % 0x38 + 200);
      uVar19 = (undefined1)(int)(fVar71 * DAT_1804fe514 * fVar78);
      uVar31 = (undefined1)(int)((float)(iVar35 % 100) * DAT_1804fe514 * fVar78);
      uVar45 = (undefined1)(int)((float)(iVar38 % 200) * DAT_1804fe514 * fVar78);
      if (9 < iVar20 && 10 < iVar2) {
        uVar22 = (iVar2 * 9 + 10) * uVar18;
        uVar55 = uVar22 + 5;
        lVar60 = (ulonglong)uVar55 * 3;
        *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
        *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
        *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
        if (0x1fffa < uVar22) goto LAB_18045ff8e;
        bVar12 = (byte)uVar55 & 0x3f;
        _Dst_00[uVar55 >> 6] =
             _Dst_00[uVar55 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
      }
      uVar47 = (undefined1)(int)(fVar71 * fVar78);
      uVar49 = (undefined1)(int)((float)(iVar35 % 100) * fVar78);
      uVar24 = (undefined1)(int)((float)(iVar38 % 200) * fVar78);
      if (8 < iVar20 && 10 < iVar2) {
        uVar22 = (iVar2 * 8 + 10) * uVar18;
        uVar55 = uVar22 + 5;
        lVar60 = (ulonglong)uVar55 * 3;
        *(undefined1 *)((longlong)_Dst + lVar60) = uVar47;
        *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar49;
        *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar24;
        if (0x1fffa < uVar22) goto LAB_18045ff8e;
        bVar12 = (byte)uVar55 & 0x3f;
        _Dst_00[uVar55 >> 6] =
             _Dst_00[uVar55 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
      }
      if (10 < uVar18) {
        if (9 < iVar20 && 10 < iVar2) {
          uVar22 = (iVar2 * 9 + 10) * uVar18;
          uVar55 = uVar22 + 10;
          lVar60 = (ulonglong)uVar55 * 3;
          *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
          *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
          *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
          if (0x1fff5 < uVar22) goto LAB_18045ff8e;
          bVar12 = (byte)uVar55 & 0x3f;
          _Dst_00[uVar55 >> 6] =
               _Dst_00[uVar55 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
        }
        if (8 < iVar20 && 10 < iVar2) {
          uVar22 = (iVar2 * 8 + 10) * uVar18;
          uVar55 = uVar22 + 10;
          lVar60 = (ulonglong)uVar55 * 3;
          *(undefined1 *)((longlong)_Dst + lVar60) = uVar47;
          *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar49;
          *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar24;
          if (0x1fff5 < uVar22) goto LAB_18045ff8e;
          bVar12 = (byte)uVar55 & 0x3e;
          _Dst_00[uVar55 >> 6] =
               _Dst_00[uVar55 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
        }
      }
    }
    if ((int)uVar18 < 7) {
      bVar12 = 0;
      bVar3 = 0;
      bVar10 = 0;
    }
    else {
      uVar55 = (iVar2 * 6 + 0xb) * uVar18;
      uVar19 = (undefined1)(int)(fVar78 * *local_198);
      uVar31 = (undefined1)(int)(fVar78 * local_198[1]);
      uVar45 = (undefined1)(int)(fVar78 * local_198[2]);
      if (6 < iVar20 && 0xb < iVar2) {
        uVar56 = (ulonglong)uVar55 + 6;
        lVar60 = uVar56 * 3;
        *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
        *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
        *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
        if (uVar55 - 0x1fffa < 0xfffe0000) goto LAB_18045ff8e;
        bVar12 = (byte)uVar56 & 0x3f;
        _Dst_00[uVar56 >> 6] =
             _Dst_00[uVar56 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
      }
      if (uVar18 == 7) {
        bVar12 = 0;
        bVar3 = 0;
        bVar10 = 0;
      }
      else {
        if (6 < iVar20 && 0xb < iVar2) {
          uVar56 = (ulonglong)uVar55 + 7;
          lVar60 = uVar56 * 3;
          *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
          *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
          *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
          if (uVar55 - 0x1fff9 < 0xfffe0000) goto LAB_18045ff8e;
          bVar12 = (byte)uVar56 & 0x3f;
          _Dst_00[uVar56 >> 6] =
               _Dst_00[uVar56 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
        }
        if (uVar18 < 9) {
          bVar3 = 1;
          bVar12 = 0;
          bVar10 = 0;
        }
        else {
          if (6 < iVar20 && 0xb < iVar2) {
            uVar56 = (ulonglong)uVar55 + 8;
            lVar60 = uVar56 * 3;
            *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
            *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
            *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
            if (uVar55 - 0x1fff8 < 0xfffe0000) goto LAB_18045ff8e;
            bVar12 = (byte)uVar56 & 0x3f;
            _Dst_00[uVar56 >> 6] =
                 _Dst_00[uVar56 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
          }
          if (uVar18 == 9) {
            bVar12 = 0;
          }
          else {
            bVar12 = 1;
            if (6 < iVar20 && 0xb < iVar2) {
              uVar56 = (ulonglong)uVar55 + 9;
              lVar60 = uVar56 * 3;
              *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
              *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
              *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
              if (uVar55 - 0x1fff7 < 0xfffe0000) goto LAB_18045ff8e;
              bVar3 = (byte)uVar56 & 0x3f;
              _Dst_00[uVar56 >> 6] =
                   _Dst_00[uVar56 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
            }
          }
          bVar3 = 1;
          bVar10 = 1;
        }
      }
    }
    fVar71 = DAT_1804fef7c;
    uVar55 = (iVar2 * 7 + 0xb) * uVar18;
    uVar45 = (undefined1)(int)(DAT_1804fef7c * *local_198 * fVar78);
    uVar19 = (undefined1)(int)(DAT_1804fef7c * local_198[1] * fVar78);
    uVar31 = (undefined1)(int)(DAT_1804fef7c * local_198[2] * fVar78);
    if ((bool)(0xb < iVar2 & bVar3 & 7 < iVar20)) {
      uVar56 = (ulonglong)uVar55 + 7;
      lVar60 = uVar56 * 3;
      *(undefined1 *)((longlong)_Dst + lVar60) = uVar45;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar19;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar31;
      if (uVar55 - 0x1fff9 < 0xfffe0000) goto LAB_18045ff8e;
      bVar4 = (byte)uVar56 & 0x3f;
      _Dst_00[uVar56 >> 6] =
           _Dst_00[uVar56 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    }
    if ((bool)(7 < iVar20 & 0xb < iVar2 & bVar10)) {
      uVar56 = (ulonglong)uVar55 + 8;
      lVar60 = uVar56 * 3;
      *(undefined1 *)((longlong)_Dst + lVar60) = uVar45;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar19;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar31;
      if (uVar55 - 0x1fff8 < 0xfffe0000) goto LAB_18045ff8e;
      bVar4 = (byte)uVar56 & 0x3f;
      _Dst_00[uVar56 >> 6] =
           _Dst_00[uVar56 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    }
    fVar68 = *local_198;
    fVar85 = local_198[1];
    fVar73 = local_198[2];
    iVar38 = (iVar2 * 8 + 0xb) * uVar18;
    if ((0xb < iVar2 && 6 < (int)uVar18) && 8 < iVar20) {
      uVar56 = (ulonglong)((iVar2 * 8 + 0xb) * uVar18) + 6;
      lVar60 = uVar56 * 3;
      *(char *)((longlong)_Dst + lVar60) = (char)(int)(fVar68 * fVar71 * fVar78);
      *(char *)((longlong)param_1 + lVar60 + 0x11) = (char)(int)(fVar85 * fVar71 * fVar78);
      *(char *)((longlong)param_1 + lVar60 + 0x12) = (char)(int)(fVar73 * fVar71 * fVar78);
      if (iVar38 - 0x1fffaU < 0xfffe0000) goto LAB_18045ff8e;
      bVar4 = (byte)uVar56 & 0x3f;
      _Dst_00[uVar56 >> 6] =
           _Dst_00[uVar56 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      fVar68 = *local_198;
      fVar85 = local_198[1];
      fVar73 = local_198[2];
    }
    uVar31 = (undefined1)(int)(fVar68 * DAT_180512aa8 * fVar78);
    uVar45 = (undefined1)(int)(fVar85 * DAT_180512aa8 * fVar78);
    uVar19 = (undefined1)(int)(fVar73 * DAT_180512aa8 * fVar78);
    if ((bool)(0xb < iVar2 & bVar3 & 8 < iVar20)) {
      uVar56 = (ulonglong)((iVar2 * 8 + 0xb) * uVar18) + 7;
      lVar60 = uVar56 * 3;
      *(undefined1 *)((longlong)_Dst + lVar60) = uVar31;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar45;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar19;
      if (iVar38 - 0x1fff9U < 0xfffe0000) goto LAB_18045ff8e;
      bVar4 = (byte)uVar56 & 0x3f;
      _Dst_00[uVar56 >> 6] =
           _Dst_00[uVar56 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    }
    if ((bool)(8 < iVar20 & 0xb < iVar2 & bVar10)) {
      uVar56 = (ulonglong)((iVar2 * 8 + 0xb) * uVar18) + 8;
      lVar60 = uVar56 * 3;
      *(undefined1 *)((longlong)_Dst + lVar60) = uVar31;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar45;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar19;
      if (iVar38 - 0x1fff8U < 0xfffe0000) goto LAB_18045ff8e;
      bVar4 = (byte)uVar56 & 0x3f;
      _Dst_00[uVar56 >> 6] =
           _Dst_00[uVar56 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    }
    fVar71 = *local_198;
    fVar68 = local_198[1];
    fVar85 = local_198[2];
    if ((0xb < iVar2 && 9 < (int)uVar18) && 8 < iVar20) {
      fVar85 = fVar85 * DAT_1804fe6cc;
      fVar68 = fVar68 * DAT_1804fe6cc;
      uVar56 = (ulonglong)((iVar2 * 8 + 0xb) * uVar18) + 9;
      lVar60 = uVar56 * 3;
      *(char *)((longlong)_Dst + lVar60) = (char)(int)(fVar71 * DAT_1804fe6cc * fVar78);
      *(char *)((longlong)param_1 + lVar60 + 0x11) = (char)(int)(fVar68 * fVar78);
      *(char *)((longlong)param_1 + lVar60 + 0x12) = (char)(int)(fVar85 * fVar78);
      if (iVar38 - 0x1fff7U < 0xfffe0000) goto LAB_18045ff8e;
      bVar4 = (byte)uVar56 & 0x3f;
      _Dst_00[uVar56 >> 6] =
           _Dst_00[uVar56 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      fVar71 = *local_198;
      fVar68 = local_198[1];
      fVar85 = local_198[2];
    }
    uVar55 = (iVar2 * 7 + 10) * uVar18;
    uVar56 = (ulonglong)uVar55;
    uVar45 = (undefined1)(int)(fVar71 * DAT_1804feeb8 * fVar78);
    uVar19 = (undefined1)(int)(fVar68 * DAT_1804feeb8 * fVar78);
    uVar31 = (undefined1)(int)(fVar85 * DAT_1804feeb8 * fVar78);
    if ((10 < iVar2 && 6 < (int)uVar18) && 7 < iVar20) {
      uVar23 = uVar56 + 6;
      lVar60 = uVar23 * 3;
      *(undefined1 *)((longlong)_Dst + lVar60) = uVar45;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar19;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar31;
      if (uVar55 - 0x1fffa < 0xfffe0000) goto LAB_18045ff8e;
      bVar4 = (byte)uVar23 & 0x3f;
      _Dst_00[uVar23 >> 6] =
           _Dst_00[uVar23 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    }
    if ((bool)(7 < iVar20 & bVar3 & 10 < iVar2)) {
      uVar23 = uVar56 + 7;
      lVar60 = uVar23 * 3;
      *(undefined1 *)((longlong)_Dst + lVar60) = uVar45;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar19;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar31;
      if (uVar55 - 0x1fff9 < 0xfffe0000) goto LAB_18045ff8e;
      bVar3 = (byte)uVar23 & 0x3f;
      _Dst_00[uVar23 >> 6] =
           _Dst_00[uVar23 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
    if ((bool)(7 < iVar20 & bVar10 & 10 < iVar2)) {
      uVar23 = uVar56 + 8;
      lVar60 = uVar23 * 3;
      *(undefined1 *)((longlong)_Dst + lVar60) = uVar45;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar19;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar31;
      if (uVar55 - 0x1fff8 < 0xfffe0000) goto LAB_18045ff8e;
      bVar3 = (byte)uVar23 & 0x3f;
      _Dst_00[uVar23 >> 6] =
           _Dst_00[uVar23 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
    if ((bool)(7 < iVar20 & bVar12 & 10 < iVar2)) {
      uVar56 = uVar56 + 9;
      lVar60 = uVar56 * 3;
      *(undefined1 *)((longlong)_Dst + lVar60) = uVar45;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar19;
      *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar31;
      if (uVar55 - 0x1fff7 < 0xfffe0000) goto LAB_18045ff8e;
      bVar12 = (byte)uVar56 & 0x3f;
      _Dst_00[uVar56 >> 6] =
           _Dst_00[uVar56 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
    }
    uVar55 = ((uint)(local_1a0 >> 0x10) & 0xffff ^ (uint)local_1a0 ^ 0x3d) * 9;
    uVar55 = (uVar55 >> 4 ^ uVar55) * 0x27d4eb2d;
    uVar22 = (uVar55 >> 0xf ^ uVar55) % 3 + 3;
    fVar73 = local_1b8 - local_1c8;
    fVar71 = local_1c8 * fVar78;
    fVar68 = fStack_1c4 * fVar78;
    fVar85 = local_1c0 * fVar78;
    iVar38 = iVar2 * uVar18;
    local_230 = 6;
    local_1f8 = 9;
    local_210 = -0x63272391;
    local_1f0 = -0x2023ec7e;
    local_1a0 = CONCAT44(local_1a0._4_4_,fVar73);
    uVar55 = 0;
    do {
      uVar13 = (uVar55 == uVar22 ^ 0xb) + uVar55;
      uVar56 = (ulonglong)uVar13;
      if ((((uVar55 < 6 || uVar55 - 6 == 0) && (iVar35 = -(uVar55 - 6), iVar35 < (int)uVar18)) &&
          (8 < iVar2)) && ((int)uVar13 < iVar20)) {
        fVar79 = local_130[2];
        fVar83 = local_130[1];
        uVar14 = (iVar2 * uVar13 + 8) * uVar18 + iVar35;
        lVar60 = (ulonglong)uVar14 * 3;
        *(char *)((longlong)_Dst + lVar60) = (char)(int)(fVar78 * *local_130);
        *(char *)((longlong)param_1 + lVar60 + 0x11) = (char)(int)(fVar78 * fVar83);
        *(char *)((longlong)param_1 + lVar60 + 0x12) = (char)(int)(fVar78 * fVar79);
        if (0x1ffff < uVar14) goto LAB_18045ff8e;
        bVar12 = (byte)uVar14 & 0x3f;
        _Dst_00[uVar14 >> 6] =
             _Dst_00[uVar14 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
      }
      if ((((int)(uVar55 + 9) < (int)uVar18) && (8 < iVar2)) && ((int)uVar13 < iVar20)) {
        fVar79 = local_130[2];
        fVar83 = local_130[1];
        uVar14 = (iVar2 * uVar13 + 8) * uVar18 + uVar55 + 9;
        lVar60 = (ulonglong)uVar14 * 3;
        *(char *)((longlong)_Dst + lVar60) = (char)(int)(fVar78 * *local_130);
        *(char *)((longlong)param_1 + lVar60 + 0x11) = (char)(int)(fVar78 * fVar83);
        *(char *)((longlong)param_1 + lVar60 + 0x12) = (char)(int)(fVar78 * fVar79);
        if (0x1ffff < uVar14) goto LAB_18045ff8e;
        bVar12 = (byte)uVar14 & 0x3f;
        _Dst_00[uVar14 >> 6] =
             _Dst_00[uVar14 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
      }
      uVar14 = uVar55 == uVar22 | 8;
      iVar35 = (int)local_230;
      if (uVar14 < uVar13) {
        fVar79 = *local_198;
        fVar83 = local_198[1];
        fVar69 = fVar79 * fVar78;
        fVar76 = fVar83 * fVar78;
        fVar66 = local_198[2];
        fVar78 = fVar66 * fVar78;
        iVar57 = uVar13 - 1;
        uVar23 = (ulonglong)uVar14;
        if ((-1 < iVar35 && 8 < iVar2) && iVar35 < (int)uVar18) {
          uVar25 = (iVar2 * uVar14 + 8) * uVar18 + iVar35;
          uVar26 = uVar23;
          do {
            fVar74 = fVar79;
            fVar67 = fVar83;
            fVar72 = fVar66;
            if (((iVar57 != 8) && (8 < uVar26)) &&
               (fVar74 = fVar69, fVar67 = fVar76, fVar72 = fVar78,
               (longlong)uVar26 < (longlong)iVar57)) {
              fVar72 = (float)((int)uVar26 + -8) / (float)(int)(uVar13 - 9);
              fVar74 = (fVar69 - fVar79) * fVar72 + fVar79;
              fVar67 = (fVar76 - fVar83) * fVar72 + fVar83;
              fVar72 = (fVar78 - fVar66) * fVar72 + fVar66;
            }
            if ((longlong)uVar26 < lVar30) {
              fVar72 = fVar72 * DAT_1804fb6e8;
              fVar67 = fVar67 * DAT_1804fb6e8;
              lVar60 = (ulonglong)uVar25 * 3;
              *(char *)((longlong)_Dst + lVar60) = (char)(int)(fVar74 * DAT_1804fb6e8);
              *(char *)((longlong)param_1 + lVar60 + 0x11) = (char)(int)fVar67;
              *(char *)((longlong)param_1 + lVar60 + 0x12) = (char)(int)fVar72;
              if (0x1ffff < uVar25) goto LAB_18045ff8e;
              bVar12 = (byte)uVar25 & 0x3f;
              _Dst_00[uVar25 >> 6] =
                   _Dst_00[uVar25 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            }
            uVar26 = uVar26 + 1;
            uVar25 = uVar25 + iVar38;
          } while (uVar56 != uVar26);
        }
        iVar59 = (int)local_1f8;
        if (iVar59 < (int)uVar18 && 8 < iVar2) {
          uVar25 = (iVar2 * uVar14 + 8) * uVar18 + iVar59;
          uVar26 = uVar23;
          do {
            fVar74 = fVar79;
            fVar67 = fVar83;
            fVar72 = fVar66;
            if (((iVar57 != 8) && (8 < uVar26)) &&
               (fVar74 = fVar69, fVar67 = fVar76, fVar72 = fVar78,
               (longlong)uVar26 < (longlong)iVar57)) {
              fVar72 = (float)((int)uVar26 + -8) / (float)(int)(uVar13 - 9);
              fVar74 = (fVar69 - fVar79) * fVar72 + fVar79;
              fVar67 = (fVar76 - fVar83) * fVar72 + fVar83;
              fVar72 = (fVar78 - fVar66) * fVar72 + fVar66;
            }
            if ((longlong)uVar26 < lVar30) {
              fVar72 = fVar72 * DAT_1804fb6e8;
              fVar67 = fVar67 * DAT_1804fb6e8;
              lVar60 = (ulonglong)uVar25 * 3;
              *(char *)((longlong)_Dst + lVar60) = (char)(int)(fVar74 * DAT_1804fb6e8);
              *(char *)((longlong)param_1 + lVar60 + 0x11) = (char)(int)fVar67;
              *(char *)((longlong)param_1 + lVar60 + 0x12) = (char)(int)fVar72;
              if (0x1ffff < uVar25) goto LAB_18045ff8e;
              bVar12 = (byte)uVar25 & 0x3f;
              _Dst_00[uVar25 >> 6] =
                   _Dst_00[uVar25 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            }
            uVar26 = uVar26 + 1;
            uVar25 = uVar25 + iVar38;
          } while (uVar26 < uVar56);
        }
        fVar66 = DAT_180502304;
        fVar83 = DAT_1804fe518;
        fVar78 = DAT_1804fb6e8;
        fVar79 = DAT_1804fb6e0;
        uVar19 = (undefined1)(int)fVar71;
        uVar31 = (undefined1)(int)fVar68;
        uVar45 = (undefined1)(int)fVar85;
        if (local_1cc == local_1bc) {
          if (local_1ac != 1) {
            if ((-1 < iVar35 && iVar35 < (int)uVar18) && 7 < iVar2) {
              uVar13 = (iVar2 * uVar14 + 7) * uVar18 + iVar35;
              uVar26 = uVar23;
              do {
                if ((longlong)uVar26 < lVar30) {
                  lVar60 = (ulonglong)uVar13 * 3;
                  *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
                  *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
                  *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
                  if (0x1ffff < uVar13) goto LAB_18045ff8e;
                  bVar12 = (byte)uVar13 & 0x3f;
                  _Dst_00[uVar13 >> 6] =
                       _Dst_00[uVar13 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12)
                  ;
                }
                uVar26 = uVar26 + 1;
                uVar13 = uVar13 + iVar38;
              } while (uVar26 < uVar56);
              goto LAB_18045fb50;
            }
            goto LAB_18045fef8;
          }
          if ((-1 < iVar35 && iVar35 < (int)uVar18) && 7 < iVar2) {
            uVar13 = uVar14 * 0x26254a26 + local_210;
            uVar25 = (iVar2 * uVar14 + 7) * uVar18;
            uVar26 = uVar23;
            do {
              if ((longlong)uVar26 < lVar30) {
                uVar32 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                fVar69 = fVar66 + fVar83 * (float)((uVar32 >> 0x10 ^ uVar32) % 999) * fVar79;
                uVar28 = uVar25 + local_230;
                lVar60 = uVar28 * 3;
                *(char *)((longlong)_Dst + lVar60) = (char)(int)(local_1c8 * fVar69 * fVar78);
                *(char *)((longlong)param_1 + lVar60 + 0x11) =
                     (char)(int)(fVar69 * fStack_1c4 * fVar78);
                *(char *)((longlong)param_1 + lVar60 + 0x12) =
                     (char)(int)(fVar69 * local_1c0 * fVar78);
                if (0x1ffff < uVar28) goto LAB_18045ff8e;
                bVar12 = (byte)uVar28 & 0x3f;
                _Dst_00[uVar28 >> 6] =
                     _Dst_00[uVar28 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
              uVar26 = uVar26 + 1;
              uVar13 = uVar13 + 0x26254a26;
              uVar25 = uVar25 + iVar38;
            } while (uVar26 < uVar56);
            goto LAB_18045fb50;
          }
LAB_18045fb74:
          if (7 < iVar2 && iVar59 < (int)uVar18) {
            uVar25 = uVar14 * 0x26254a26 + local_1f0;
            uVar13 = (uVar14 * iVar2 + 7) * uVar18;
            do {
              if ((longlong)uVar23 < lVar30) {
                uVar14 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                fVar69 = fVar66 + fVar83 * (float)((uVar14 >> 0x10 ^ uVar14) % 999) * fVar79;
                uVar26 = (ulonglong)uVar13 + local_1f8;
                lVar60 = uVar26 * 3;
                *(char *)((longlong)_Dst + lVar60) = (char)(int)(local_1c8 * fVar69 * fVar78);
                *(char *)((longlong)param_1 + lVar60 + 0x11) =
                     (char)(int)(fVar69 * fStack_1c4 * fVar78);
                *(char *)((longlong)param_1 + lVar60 + 0x12) =
                     (char)(int)(fVar69 * local_1c0 * fVar78);
                if (0x1ffff < uVar26) goto LAB_18045ff8e;
                bVar12 = (byte)uVar26 & 0x3f;
                _Dst_00[uVar26 >> 6] =
                     _Dst_00[uVar26 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
              uVar23 = uVar23 + 1;
              uVar25 = uVar25 + 0x26254a26;
              uVar13 = uVar13 + iVar38;
            } while (uVar23 < uVar56);
          }
        }
        else {
          uVar25 = uVar14 * 0x26254a26 + local_210;
          uVar13 = (iVar2 * uVar14 + 7) * uVar18 + iVar35;
          uVar26 = uVar23;
          do {
            if ((longlong)local_1cc < (longlong)uVar26) {
              if ((longlong)uVar26 < (longlong)local_1bc) {
                fVar74 = (float)(-local_1cc + (int)uVar26) / (float)(local_1bc - local_1cc);
                fVar69 = local_1c8 + fVar73 * fVar74;
                fVar76 = fStack_1c4 + fVar74 * (fStack_1b4 - fStack_1c4);
                fVar74 = local_1c0 + fVar74 * (local_1b0 - local_1c0);
                fVar78 = DAT_1804fb6e8;
                if (local_1ac == 1) {
                  uVar32 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                  fVar67 = fVar66 + fVar83 * (float)((uVar32 >> 0x10 ^ uVar32) % 999) * fVar79;
                  fVar69 = fVar67 * fVar69;
                  fVar76 = fVar67 * fVar76;
                  fVar74 = fVar74 * fVar67;
                }
              }
              else {
                fVar69 = local_1b8;
                fVar76 = fStack_1b4;
                fVar74 = local_1b0;
                if (local_1ac == 1) {
                  uVar32 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                  fVar74 = fVar66 + fVar83 * (float)((uVar32 >> 0x10 ^ uVar32) % 999) * fVar79;
                  fVar69 = local_1b8 * fVar74;
                  fVar76 = fStack_1b4 * fVar74;
                  fVar74 = local_1b0 * fVar74;
                }
              }
            }
            else {
              fVar69 = local_1c8;
              fVar76 = fStack_1c4;
              fVar74 = local_1c0;
              if (local_1ac == 1) {
                uVar32 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                fVar74 = fVar66 + fVar83 * (float)((uVar32 >> 0x10 ^ uVar32) % 999) * fVar79;
                fVar69 = local_1c8 * fVar74;
                fVar76 = fVar74 * fStack_1c4;
                fVar74 = fVar74 * local_1c0;
              }
            }
            if ((longlong)uVar26 < lVar30 && ((7 < iVar2 && -1 < iVar35) && iVar35 < (int)uVar18)) {
              lVar60 = (ulonglong)uVar13 * 3;
              *(char *)((longlong)_Dst + lVar60) = (char)(int)(fVar69 * fVar78);
              *(char *)((longlong)param_1 + lVar60 + 0x11) = (char)(int)(fVar76 * fVar78);
              *(char *)((longlong)param_1 + lVar60 + 0x12) = (char)(int)(fVar74 * fVar78);
              if (0x1ffff < uVar13) goto LAB_18045ff8e;
              bVar12 = (byte)uVar13 & 0x3f;
              _Dst_00[uVar13 >> 6] =
                   _Dst_00[uVar13 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
            }
            uVar26 = uVar26 + 1;
            uVar25 = uVar25 + 0x26254a26;
            uVar13 = uVar13 + iVar38;
          } while (uVar26 < uVar56);
LAB_18045fb50:
          if (local_1bc == local_1cc) {
            if (local_1ac == 1) goto LAB_18045fb74;
LAB_18045fef8:
            if (7 < iVar2 && iVar59 < (int)uVar18) {
              uVar13 = (uVar14 * iVar2 + 7) * uVar18 + iVar59;
              do {
                if ((longlong)uVar23 < lVar30) {
                  lVar60 = (ulonglong)uVar13 * 3;
                  *(undefined1 *)((longlong)_Dst + lVar60) = uVar19;
                  *(undefined1 *)((longlong)param_1 + lVar60 + 0x11) = uVar31;
                  *(undefined1 *)((longlong)param_1 + lVar60 + 0x12) = uVar45;
                  if (0x1ffff < uVar13) goto LAB_18045ff8e;
                  bVar12 = (byte)uVar13 & 0x3f;
                  _Dst_00[uVar13 >> 6] =
                       _Dst_00[uVar13 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12)
                  ;
                }
                uVar23 = uVar23 + 1;
                uVar13 = uVar13 + iVar38;
              } while (uVar23 < uVar56);
            }
          }
          else {
            uVar25 = uVar14 * 0x26254a26 + local_1f0;
            uVar13 = (uVar14 * iVar2 + 7) * uVar18;
            do {
              if ((longlong)local_1cc < (longlong)uVar23) {
                if ((longlong)uVar23 < (longlong)local_1bc) {
                  fVar74 = (float)(-local_1cc + (int)uVar23) / (float)(local_1bc - local_1cc);
                  fVar69 = local_1c8 + fVar73 * fVar74;
                  fVar76 = fStack_1c4 + fVar74 * (fStack_1b4 - fStack_1c4);
                  fVar74 = local_1c0 + fVar74 * (local_1b0 - local_1c0);
                  fVar78 = DAT_1804fb6e8;
                  if (local_1ac == 1) {
                    uVar14 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                    fVar67 = fVar66 + fVar83 * (float)((uVar14 >> 0x10 ^ uVar14) % 999) * fVar79;
                    fVar69 = fVar67 * fVar69;
                    fVar76 = fVar67 * fVar76;
                    fVar74 = fVar74 * fVar67;
                  }
                }
                else {
                  fVar69 = local_1b8;
                  fVar76 = fStack_1b4;
                  fVar74 = local_1b0;
                  if (local_1ac == 1) {
                    uVar14 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                    fVar74 = fVar66 + fVar83 * (float)((uVar14 >> 0x10 ^ uVar14) % 999) * fVar79;
                    fVar69 = local_1b8 * fVar74;
                    fVar76 = fStack_1b4 * fVar74;
                    fVar74 = local_1b0 * fVar74;
                  }
                }
              }
              else {
                fVar69 = local_1c8;
                fVar76 = fStack_1c4;
                fVar74 = local_1c0;
                if (local_1ac == 1) {
                  uVar14 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                  fVar74 = fVar66 + fVar83 * (float)((uVar14 >> 0x10 ^ uVar14) % 999) * fVar79;
                  fVar69 = local_1c8 * fVar74;
                  fVar76 = fVar74 * fStack_1c4;
                  fVar74 = fVar74 * local_1c0;
                }
              }
              if ((longlong)uVar23 < lVar30 && (7 < iVar2 && iVar59 < (int)uVar18)) {
                uVar26 = (ulonglong)uVar13 + local_1f8;
                lVar60 = uVar26 * 3;
                *(char *)((longlong)_Dst + lVar60) = (char)(int)(fVar69 * fVar78);
                *(char *)((longlong)param_1 + lVar60 + 0x11) = (char)(int)(fVar76 * fVar78);
                *(char *)((longlong)param_1 + lVar60 + 0x12) = (char)(int)(fVar74 * fVar78);
                if (0x1ffff < uVar26) goto LAB_18045ff8e;
                bVar12 = (byte)uVar26 & 0x3f;
                _Dst_00[uVar26 >> 6] =
                     _Dst_00[uVar26 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
              }
              uVar23 = uVar23 + 1;
              uVar25 = uVar25 + 0x26254a26;
              uVar13 = uVar13 + iVar38;
            } while (uVar23 < uVar56);
          }
        }
      }
      local_230 = (ulonglong)(iVar35 - 1);
      local_1f8 = local_1f8 + 1;
      local_210 = local_210 + -0x165667b1;
      local_1f0 = local_1f0 + 0x165667b1;
      bVar63 = uVar55 != uVar22;
      uVar55 = uVar55 + 1;
    } while (bVar63);
  }
  else {
    if (local_1cc < 10) {
      if (local_1bc < 0xb) {
        fVar74 = local_1b8;
        fVar76 = fStack_1b4;
        fVar67 = local_1b0;
        if (local_1ac == 1) {
          fVar74 = local_1b8 * DAT_18052f250;
          fVar76 = fStack_1b4 * DAT_18052f250;
          fVar67 = local_1b0 * DAT_18052f250;
        }
      }
      else {
        fVar74 = fVar79;
        fVar76 = fVar83;
        fVar67 = fVar66;
        if (local_1ac == 1) {
          fVar74 = fVar79 * DAT_18052f250;
          fVar76 = fVar83 * DAT_18052f250;
          fVar67 = fVar66 * DAT_18052f250;
        }
      }
    }
    else {
      fVar74 = local_1c8;
      fVar76 = fStack_1c4;
      fVar67 = local_1c0;
      if (local_1ac == 1) {
        fVar74 = local_1c8 * DAT_18052f250;
        fVar76 = fStack_1c4 * DAT_18052f250;
        fVar67 = local_1c0 * DAT_18052f250;
      }
    }
    if (((int)uVar18 < 5 || (longlong)uVar56 < 7) || (int)uVar55 < 0xb) goto LAB_18045b183;
    uVar24 = (undefined1)(int)(fVar67 * fVar73);
LAB_18045b13f:
    lVar30 = (uVar23 + 6) * 3;
    *(char *)((longlong)_Dst + lVar30) = (char)(int)(fVar74 * fVar73);
    *(char *)((longlong)param_1 + lVar30 + 0x11) = (char)(int)(fVar76 * fVar73);
    *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar24;
LAB_18045b15d:
    if (uVar22 + 6 < 0x20000) {
      bVar12 = (byte)(uVar23 + 6) & 0x3f;
      _Dst_00[uVar23 + 6 >> 6] =
           _Dst_00[uVar23 + 6 >> 6] & (-2L << bVar12 | 0xfffffffffffffffeU >> 0x40 - bVar12);
      goto LAB_18045b183;
    }
LAB_18045ff8e:
    FUN_18013ae60();
  }
  FUN_1803a62b0(local_1a8,1);
  return;
}
