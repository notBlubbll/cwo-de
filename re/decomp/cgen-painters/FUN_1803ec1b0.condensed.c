// FUN_1803ec1b0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803ec1b0(undefined8 *param_1,uint param_2,undefined8 param_3,float *param_4,char param_5,
                  byte param_6)

{
  undefined8 *_Dst;
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  byte bVar4;
  undefined3 uVar5;
  undefined3 uVar6;
  ulonglong uVar7;
  float *pfVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined8 *_Dst_00;
  ulonglong uVar27;
  undefined8 *puVar28;
  undefined1 *puVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  undefined1 uVar32;
  bool bVar33;
  bool bVar34;
  undefined1 uVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  longlong lVar39;
  undefined4 uVar41;
  undefined8 *puVar40;
  undefined1 uVar42;
  undefined8 *puVar43;
  undefined8 *puVar44;
  undefined8 *puVar45;
  uint uVar46;
  undefined8 *puVar47;
  int iVar48;
  longlong lVar49;
  undefined8 *puVar50;
  undefined1 uVar51;
  bool bVar52;
  undefined1 uVar53;
  uint uVar54;
  uint uVar55;
  uint7 uVar58;
  undefined8 *puVar56;
  undefined8 *puVar57;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  undefined8 *puVar64;
  undefined8 *puVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  int iVar69;
  undefined1 *puVar70;
  undefined7 uVar73;
  undefined8 *puVar71;
  undefined8 *puVar72;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  int iVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  int iVar81;
  undefined8 *puVar82;
  uint uVar83;
  undefined8 *puVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  longlong lVar88;
  undefined8 *puVar89;
  undefined8 *puVar90;
  uint uVar91;
  uint uVar92;
  undefined1 *puVar93;
  undefined8 *puVar94;
  bool bVar95;
  bool bVar96;
  float fVar97;
  undefined1 auVar99 [16];
  float fVar98;
  undefined1 auVar100 [16];
  float fVar101;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  float fVar104;
  float fVar105;
  float fVar106;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  float fVar117;
  undefined1 in_ZMM3 [64];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 in_ZMM4 [64];
  undefined1 auVar123 [64];
  float fVar124;
  undefined1 in_ZMM7 [64];
  undefined1 in_ZMM8 [64];
  float fVar125;
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined8 *local_400;
  undefined8 *local_3f0;
  undefined8 *local_3e8;
  undefined8 local_3e0;
  undefined8 *local_3d8;
  undefined8 *local_3d0;
  undefined8 *local_3c8;
  undefined8 *local_3b0;
  undefined8 *local_3a0;
  undefined8 *local_398;
  undefined8 *local_380;
  ulonglong local_368;
  undefined8 *local_340;
  undefined8 *local_338;
  uint local_32c;
  undefined8 *local_320;
  undefined1 *local_318;
  uint local_2f4;
  undefined8 *local_2f0;
  undefined8 *local_2d8;
  uint local_2cc;
  float local_2c8;
  float fStack_2c4;
  float local_2c0;
  uint local_2bc;
  float local_2b8;
  float fStack_2b4;
  float local_2b0;
  uint local_2ac;
  ulonglong local_2a8;
  undefined8 *local_2a0;
  undefined8 *local_298;
  int local_28c;
  undefined8 local_288;
  ulonglong local_280;
  int local_274;
  ulonglong local_270;
  undefined8 *local_268;
  ulonglong local_260;
  ulonglong local_258;
  ulonglong local_250;
  undefined8 *local_248;
  ulonglong local_240;
  undefined8 *local_238;
  float *local_230;
  float local_224;
  undefined8 *local_220;
  ulonglong local_218;
  ulonglong local_210;
  undefined8 *local_208;
  ulonglong local_200;
  ulonglong local_1f8;
  undefined8 *local_1f0;
  ulonglong local_1e8;
  ulonglong local_1e0;
  ulonglong local_1d8;
  ulonglong local_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  undefined8 *local_1a8;
  longlong local_1a0;
  undefined8 *local_198;
  int local_18c;
  ulonglong local_188;
  ulonglong local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  float local_16c;
  int local_168;
  undefined8 local_164;
  float local_15c;
  undefined4 local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined8 local_f8;
  float local_f0;
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  
  uVar2 = _UNK_18052ed98;
  local_c8 = in_ZMM8._0_16_;
  local_d8 = in_ZMM7._0_16_;
  uVar18 = (ulonglong)param_2;
  *param_1 = _DAT_18052ed90;
  param_1[1] = uVar2;
  _Dst = param_1 + 0xc002;
  _Dst_00 = param_1 + 2;
  lVar49 = 0;
  memset(_Dst_00,0,0x4380);
  memset(_Dst,0,0x4000);
  local_2cc = 0;
  local_2c0 = param_4[2];
  local_2c8 = (float)*(undefined8 *)param_4;
  fStack_2c4 = (float)((ulonglong)*(undefined8 *)param_4 >> 0x20);
  local_2bc = 0;
  local_2b8 = (float)*(undefined8 *)param_4;
  fStack_2b4 = (float)((ulonglong)*(undefined8 *)param_4 >> 0x20);
  local_2b0 = param_4[2];
  local_2ac = 0;
  uVar20 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar46 = (uVar20 >> 0xf ^ uVar20) & 1;
  uVar36 = uVar46 + 0xb;
  local_180 = (ulonglong)uVar36;
  uVar20 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar59 = (uVar20 >> 0xf ^ uVar20) & 1;
  local_298 = (undefined8 *)(ulonglong)uVar59;
  uVar21 = uVar59 + 9;
  local_188 = (ulonglong)uVar21;
  local_32c = uVar36 >> 1;
  uVar20 = uVar21 >> 1;
  local_1f8 = (ulonglong)uVar20;
  iVar14 = -uVar20;
  uVar37 = iVar14 + 8;
  puVar72 = (undefined8 *)(ulonglong)uVar37;
  local_198 = (undefined8 *)(ulonglong)(0xc - local_32c);
  uVar54 = (uVar59 - uVar20) + 0xf;
  local_400 = (undefined8 *)(ulonglong)uVar54;
  auVar123 = ZEXT464((uint)DAT_1804fb6e8);
  fVar114 = DAT_1804fb6e8 * fStack_2c4;
  fVar113 = DAT_1804fb6e8 * local_2c0;
  uVar55 = (uVar46 + 0x14) - local_32c;
  local_318 = (undefined1 *)(ulonglong)uVar55;
  lVar88 = (longlong)puVar72 * 0x168 + (longlong)local_198 * 0x12;
  uVar10 = (uint)(DAT_1804fb6e8 * local_2c8);
  local_3f0 = (undefined8 *)CONCAT44(local_3f0._4_4_,uVar10);
  lVar39 = (longlong)puVar72 * 0x438 + (longlong)local_198 * 0x36;
  local_3e8 = (undefined8 *)CONCAT44(local_3e8._4_4_,(int)fVar113);
  puVar70 = (undefined1 *)((longlong)param_1 + lVar39 + 0x1da9);
  do {
    uVar27 = lVar88 + lVar49 + 5;
    uVar32 = (undefined1)uVar10;
    puVar70[-0x1d8a] = uVar32;
    uVar51 = (undefined1)(int)fVar114;
    puVar70[-0x1d89] = uVar51;
    uVar42 = (undefined1)(int)fVar113;
    puVar70[-0x1d88] = uVar42;
    bVar19 = (byte)uVar27 & 0x3f;
    _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    if (uVar54 != 9 - uVar20) {
      uVar27 = lVar88 + lVar49 + 0x16d;
      puVar70[-0x1952] = uVar32;
      puVar70[-0x1951] = uVar51;
      puVar70[-0x1950] = uVar42;
      bVar19 = (byte)uVar27 & 0x3f;
      _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
      if (uVar54 != 10 - uVar20) {
        uVar27 = lVar88 + lVar49 + 0x2d5;
        puVar70[-0x151a] = uVar32;
        puVar70[-0x1519] = uVar51;
        puVar70[-0x1518] = uVar42;
        bVar19 = (byte)uVar27 & 0x3f;
        _Dst[uVar27 >> 6] =
             _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        if (uVar54 != 0xb - uVar20) {
          uVar27 = lVar88 + lVar49 + 0x43d;
          puVar70[-0x10e2] = uVar32;
          puVar70[-0x10e1] = uVar51;
          puVar70[-0x10e0] = uVar42;
          bVar19 = (byte)uVar27 & 0x3f;
          _Dst[uVar27 >> 6] =
               _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          if (uVar54 != 0xc - uVar20) {
            uVar27 = lVar88 + lVar49 + 0x5a5;
            puVar70[-0xcaa] = uVar32;
            puVar70[-0xca9] = uVar51;
            puVar70[-0xca8] = uVar42;
            bVar19 = (byte)uVar27 & 0x3f;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            if (uVar54 != (uVar20 ^ 0xd)) {
              uVar27 = lVar88 + lVar49 + 0x70d;
              puVar70[-0x872] = uVar32;
              puVar70[-0x871] = uVar51;
              puVar70[-0x870] = uVar42;
              bVar19 = (byte)uVar27 & 0x3f;
              _Dst[uVar27 >> 6] =
                   _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              if (uVar54 != 0xe - uVar20) {
                uVar27 = lVar88 + lVar49 + 0x875;
                puVar70[-0x43a] = uVar32;
                puVar70[-0x439] = uVar51;
                puVar70[-0x438] = uVar42;
                bVar19 = (byte)uVar27 & 0x3f;
                _Dst[uVar27 >> 6] =
                     _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                if (uVar54 != (uVar20 ^ 0xf)) {
                  uVar27 = lVar88 + lVar49 + 0x9dd;
                  puVar70[-2] = uVar32;
                  puVar70[-1] = uVar51;
                  *puVar70 = uVar42;
                  bVar19 = (byte)uVar27 & 0x3f;
                  _Dst[uVar27 >> 6] =
                       _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
      }
    }
    lVar49 = lVar49 + 0x12;
    puVar70 = puVar70 + 0x36;
  } while (uVar46 * 0x12 + 0x90 != (int)lVar49);
  puVar70 = (undefined1 *)((longlong)param_1 + lVar39 + 0x1dac);
  lVar49 = 0;
  do {
    uVar27 = lVar88 + lVar49 + 6;
    puVar70[-0x1d8a] = uVar32;
    puVar70[-0x1d89] = uVar51;
    puVar70[-0x1d88] = uVar42;
    bVar19 = (byte)uVar27 & 0x3e;
    _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    if (uVar54 != iVar14 + 9U) {
      uVar27 = lVar88 + lVar49 + 0x16e;
      puVar70[-0x1952] = uVar32;
      puVar70[-0x1951] = uVar51;
      puVar70[-0x1950] = uVar42;
      bVar19 = (byte)uVar27 & 0x3e;
      _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
      if (uVar54 != iVar14 + 10U) {
        uVar27 = lVar88 + lVar49 + 0x2d6;
        puVar70[-0x151a] = uVar32;
        puVar70[-0x1519] = uVar51;
        puVar70[-0x1518] = uVar42;
        bVar19 = (byte)uVar27 & 0x3e;
        _Dst[uVar27 >> 6] =
             _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        if (uVar54 != iVar14 + 0xbU) {
          uVar27 = lVar88 + lVar49 + 0x43e;
          puVar70[-0x10e2] = uVar32;
          puVar70[-0x10e1] = uVar51;
          puVar70[-0x10e0] = uVar42;
          bVar19 = (byte)uVar27 & 0x3e;
          _Dst[uVar27 >> 6] =
               _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          if (uVar54 != iVar14 + 0xcU) {
            uVar27 = lVar88 + lVar49 + 0x5a6;
            puVar70[-0xcaa] = uVar32;
            puVar70[-0xca9] = uVar51;
            puVar70[-0xca8] = uVar42;
            bVar19 = (byte)uVar27 & 0x3e;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            if (uVar54 != iVar14 + 0xdU) {
              uVar27 = lVar88 + lVar49 + 0x70e;
              puVar70[-0x872] = uVar32;
              puVar70[-0x871] = uVar51;
              puVar70[-0x870] = uVar42;
              bVar19 = (byte)uVar27 & 0x3e;
              _Dst[uVar27 >> 6] =
                   _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              if (uVar54 != iVar14 + 0xeU) {
                uVar27 = lVar88 + lVar49 + 0x876;
                puVar70[-0x43a] = uVar32;
                puVar70[-0x439] = uVar51;
                puVar70[-0x438] = uVar42;
                bVar19 = (byte)uVar27 & 0x3e;
                _Dst[uVar27 >> 6] =
                     _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                if (uVar54 != iVar14 + 0xfU) {
                  uVar27 = lVar88 + lVar49 + 0x9de;
                  puVar70[-2] = uVar32;
                  puVar70[-1] = uVar51;
                  *puVar70 = uVar42;
                  bVar19 = (byte)uVar27 & 0x3e;
                  _Dst[uVar27 >> 6] =
                       _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
      }
    }
    lVar49 = lVar49 + 0x12;
    puVar70 = puVar70 + 0x36;
  } while (uVar46 * 0x12 + 0x90 != (int)lVar49);
  puVar70 = (undefined1 *)((longlong)param_1 + lVar39 + 0x1daf);
  lVar49 = 0;
  do {
    uVar27 = lVar88 + lVar49 + 7;
    puVar70[-0x1d8a] = uVar32;
    puVar70[-0x1d89] = uVar51;
    puVar70[-0x1d88] = uVar42;
    bVar19 = (byte)uVar27 & 0x3f;
    _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    if (uVar54 != iVar14 + 9U) {
      uVar27 = lVar88 + lVar49 + 0x16f;
      puVar70[-0x1952] = uVar32;
      puVar70[-0x1951] = uVar51;
      puVar70[-0x1950] = uVar42;
      bVar19 = (byte)uVar27 & 0x3f;
      _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
      if (uVar54 != iVar14 + 10U) {
        uVar27 = lVar88 + lVar49 + 0x2d7;
        puVar70[-0x151a] = uVar32;
        puVar70[-0x1519] = uVar51;
        puVar70[-0x1518] = uVar42;
        bVar19 = (byte)uVar27 & 0x3f;
        _Dst[uVar27 >> 6] =
             _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        if (uVar54 != iVar14 + 0xbU) {
          uVar27 = lVar88 + lVar49 + 0x43f;
          puVar70[-0x10e2] = uVar32;
          puVar70[-0x10e1] = uVar51;
          puVar70[-0x10e0] = uVar42;
          bVar19 = (byte)uVar27 & 0x3f;
          _Dst[uVar27 >> 6] =
               _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          if (uVar54 != iVar14 + 0xcU) {
            uVar27 = lVar88 + lVar49 + 0x5a7;
            puVar70[-0xcaa] = uVar32;
            puVar70[-0xca9] = uVar51;
            puVar70[-0xca8] = uVar42;
            bVar19 = (byte)uVar27 & 0x3f;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            if (uVar54 != iVar14 + 0xdU) {
              uVar27 = lVar88 + lVar49 + 0x70f;
              puVar70[-0x872] = uVar32;
              puVar70[-0x871] = uVar51;
              puVar70[-0x870] = uVar42;
              bVar19 = (byte)uVar27 & 0x3f;
              _Dst[uVar27 >> 6] =
                   _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              if (uVar54 != iVar14 + 0xeU) {
                uVar27 = lVar88 + lVar49 + 0x877;
                puVar70[-0x43a] = uVar32;
                puVar70[-0x439] = uVar51;
                puVar70[-0x438] = uVar42;
                bVar19 = (byte)uVar27 & 0x3f;
                _Dst[uVar27 >> 6] =
                     _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                if (uVar54 != iVar14 + 0xfU) {
                  uVar27 = lVar88 + lVar49 + 0x9df;
                  puVar70[-2] = uVar32;
                  puVar70[-1] = uVar51;
                  *puVar70 = uVar42;
                  bVar19 = (byte)uVar27 & 0x3f;
                  _Dst[uVar27 >> 6] =
                       _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
      }
    }
    lVar49 = lVar49 + 0x12;
    puVar70 = puVar70 + 0x36;
  } while (uVar46 * 0x12 + 0x90 != (int)lVar49);
  puVar70 = (undefined1 *)((longlong)param_1 + lVar39 + 0x1db2);
  lVar49 = 0;
  do {
    uVar27 = lVar88 + lVar49 + 8;
    puVar70[-0x1d8a] = uVar32;
    puVar70[-0x1d89] = uVar51;
    puVar70[-0x1d88] = uVar42;
    bVar19 = (byte)uVar27 & 0x3e;
    _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    if (uVar54 != iVar14 + 9U) {
      uVar27 = lVar88 + lVar49 + 0x170;
      puVar70[-0x1952] = uVar32;
      puVar70[-0x1951] = uVar51;
      puVar70[-0x1950] = uVar42;
      bVar19 = (byte)uVar27 & 0x3e;
      _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
      if (uVar54 != iVar14 + 10U) {
        uVar27 = lVar88 + lVar49 + 0x2d8;
        puVar70[-0x151a] = uVar32;
        puVar70[-0x1519] = uVar51;
        puVar70[-0x1518] = uVar42;
        bVar19 = (byte)uVar27 & 0x3e;
        _Dst[uVar27 >> 6] =
             _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        if (uVar54 != iVar14 + 0xbU) {
          uVar27 = lVar88 + lVar49 + 0x440;
          puVar70[-0x10e2] = uVar32;
          puVar70[-0x10e1] = uVar51;
          puVar70[-0x10e0] = uVar42;
          bVar19 = (byte)uVar27 & 0x3e;
          _Dst[uVar27 >> 6] =
               _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          if (uVar54 != iVar14 + 0xcU) {
            uVar27 = lVar88 + lVar49 + 0x5a8;
            puVar70[-0xcaa] = uVar32;
            puVar70[-0xca9] = uVar51;
            puVar70[-0xca8] = uVar42;
            bVar19 = (byte)uVar27 & 0x3e;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            if (uVar54 != iVar14 + 0xdU) {
              uVar27 = lVar88 + lVar49 + 0x710;
              puVar70[-0x872] = uVar32;
              puVar70[-0x871] = uVar51;
              puVar70[-0x870] = uVar42;
              bVar19 = (byte)uVar27 & 0x3e;
              _Dst[uVar27 >> 6] =
                   _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              if (uVar54 != iVar14 + 0xeU) {
                uVar27 = lVar88 + lVar49 + 0x878;
                puVar70[-0x43a] = uVar32;
                puVar70[-0x439] = uVar51;
                puVar70[-0x438] = uVar42;
                bVar19 = (byte)uVar27 & 0x3e;
                _Dst[uVar27 >> 6] =
                     _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                if (uVar54 != iVar14 + 0xfU) {
                  uVar27 = lVar88 + lVar49 + 0x9e0;
                  puVar70[-2] = uVar32;
                  puVar70[-1] = uVar51;
                  *puVar70 = uVar42;
                  bVar19 = (byte)uVar27 & 0x3e;
                  _Dst[uVar27 >> 6] =
                       _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
      }
    }
    lVar49 = lVar49 + 0x12;
    puVar70 = puVar70 + 0x36;
  } while (uVar46 * 0x12 + 0x90 != (int)lVar49);
  puVar70 = (undefined1 *)((longlong)param_1 + lVar39 + 0x1db5);
  lVar49 = 0;
  do {
    uVar27 = lVar88 + lVar49 + 9;
    puVar70[-0x1d8a] = uVar32;
    puVar70[-0x1d89] = uVar51;
    puVar70[-0x1d88] = uVar42;
    bVar19 = (byte)uVar27 & 0x3f;
    _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    if (uVar54 != iVar14 + 9U) {
      uVar27 = lVar88 + lVar49 + 0x171;
      puVar70[-0x1952] = uVar32;
      puVar70[-0x1951] = uVar51;
      puVar70[-0x1950] = uVar42;
      bVar19 = (byte)uVar27 & 0x3f;
      _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
      if (uVar54 != iVar14 + 10U) {
        uVar27 = lVar88 + lVar49 + 0x2d9;
        puVar70[-0x151a] = uVar32;
        puVar70[-0x1519] = uVar51;
        puVar70[-0x1518] = uVar42;
        bVar19 = (byte)uVar27 & 0x3f;
        _Dst[uVar27 >> 6] =
             _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        if (uVar54 != iVar14 + 0xbU) {
          uVar27 = lVar88 + lVar49 + 0x441;
          puVar70[-0x10e2] = uVar32;
          puVar70[-0x10e1] = uVar51;
          puVar70[-0x10e0] = uVar42;
          bVar19 = (byte)uVar27 & 0x3f;
          _Dst[uVar27 >> 6] =
               _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          if (uVar54 != iVar14 + 0xcU) {
            uVar27 = lVar88 + lVar49 + 0x5a9;
            puVar70[-0xcaa] = uVar32;
            puVar70[-0xca9] = uVar51;
            puVar70[-0xca8] = uVar42;
            bVar19 = (byte)uVar27 & 0x3f;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            if (uVar54 != iVar14 + 0xdU) {
              uVar27 = lVar88 + lVar49 + 0x711;
              puVar70[-0x872] = uVar32;
              puVar70[-0x871] = uVar51;
              puVar70[-0x870] = uVar42;
              bVar19 = (byte)uVar27 & 0x3f;
              _Dst[uVar27 >> 6] =
                   _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              if (uVar54 != iVar14 + 0xeU) {
                uVar27 = lVar88 + lVar49 + 0x879;
                puVar70[-0x43a] = uVar32;
                puVar70[-0x439] = uVar51;
                puVar70[-0x438] = uVar42;
                bVar19 = (byte)uVar27 & 0x3f;
                _Dst[uVar27 >> 6] =
                     _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                if (uVar54 != iVar14 + 0xfU) {
                  uVar27 = lVar88 + lVar49 + 0x9e1;
                  puVar70[-2] = uVar32;
                  puVar70[-1] = uVar51;
                  *puVar70 = uVar42;
                  bVar19 = (byte)uVar27 & 0x3f;
                  _Dst[uVar27 >> 6] =
                       _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
      }
    }
    lVar49 = lVar49 + 0x12;
    puVar70 = puVar70 + 0x36;
  } while (uVar46 * 0x12 + 0x90 != (int)lVar49);
  puVar70 = (undefined1 *)((longlong)param_1 + lVar39 + 0x1db8);
  lVar49 = 0;
  do {
    uVar27 = lVar88 + lVar49 + 10;
    puVar70[-0x1d8a] = uVar32;
    puVar70[-0x1d89] = uVar51;
    puVar70[-0x1d88] = uVar42;
    bVar19 = (byte)uVar27 & 0x3e;
    _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    if (uVar54 != iVar14 + 9U) {
      uVar27 = lVar88 + lVar49 + 0x172;
      puVar70[-0x1952] = uVar32;
      puVar70[-0x1951] = uVar51;
      puVar70[-0x1950] = uVar42;
      bVar19 = (byte)uVar27 & 0x3e;
      _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
      if (uVar54 != iVar14 + 10U) {
        uVar27 = lVar88 + lVar49 + 0x2da;
        puVar70[-0x151a] = uVar32;
        puVar70[-0x1519] = uVar51;
        puVar70[-0x1518] = uVar42;
        bVar19 = (byte)uVar27 & 0x3e;
        _Dst[uVar27 >> 6] =
             _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        if (uVar54 != iVar14 + 0xbU) {
          uVar27 = lVar88 + lVar49 + 0x442;
          puVar70[-0x10e2] = uVar32;
          puVar70[-0x10e1] = uVar51;
          puVar70[-0x10e0] = uVar42;
          bVar19 = (byte)uVar27 & 0x3e;
          _Dst[uVar27 >> 6] =
               _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          if (uVar54 != iVar14 + 0xcU) {
            uVar27 = lVar88 + lVar49 + 0x5aa;
            puVar70[-0xcaa] = uVar32;
            puVar70[-0xca9] = uVar51;
            puVar70[-0xca8] = uVar42;
            bVar19 = (byte)uVar27 & 0x3e;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            if (uVar54 != iVar14 + 0xdU) {
              uVar27 = lVar88 + lVar49 + 0x712;
              puVar70[-0x872] = uVar32;
              puVar70[-0x871] = uVar51;
              puVar70[-0x870] = uVar42;
              bVar19 = (byte)uVar27 & 0x3e;
              _Dst[uVar27 >> 6] =
                   _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              if (uVar54 != iVar14 + 0xeU) {
                uVar27 = lVar88 + lVar49 + 0x87a;
                puVar70[-0x43a] = uVar32;
                puVar70[-0x439] = uVar51;
                puVar70[-0x438] = uVar42;
                bVar19 = (byte)uVar27 & 0x3e;
                _Dst[uVar27 >> 6] =
                     _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                if (uVar54 != iVar14 + 0xfU) {
                  uVar27 = lVar88 + lVar49 + 0x9e2;
                  puVar70[-2] = uVar32;
                  puVar70[-1] = uVar51;
                  *puVar70 = uVar42;
                  bVar19 = (byte)uVar27 & 0x3e;
                  _Dst[uVar27 >> 6] =
                       _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
      }
    }
    lVar49 = lVar49 + 0x12;
    puVar70 = puVar70 + 0x36;
  } while (uVar46 * 0x12 + 0x90 != (int)lVar49);
  puVar70 = (undefined1 *)((longlong)param_1 + lVar39 + 0x1dbb);
  lVar49 = 0;
  do {
    uVar27 = lVar88 + lVar49 + 0xb;
    puVar70[-0x1d8a] = uVar32;
    puVar70[-0x1d89] = uVar51;
    puVar70[-0x1d88] = uVar42;
    bVar19 = (byte)uVar27 & 0x3f;
    _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    if (uVar54 != iVar14 + 9U) {
      uVar27 = lVar88 + lVar49 + 0x173;
      puVar70[-0x1952] = uVar32;
      puVar70[-0x1951] = uVar51;
      puVar70[-0x1950] = uVar42;
      bVar19 = (byte)uVar27 & 0x3f;
      _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
      if (uVar54 != iVar14 + 10U) {
        uVar27 = lVar88 + lVar49 + 0x2db;
        puVar70[-0x151a] = uVar32;
        puVar70[-0x1519] = uVar51;
        puVar70[-0x1518] = uVar42;
        bVar19 = (byte)uVar27 & 0x3f;
        _Dst[uVar27 >> 6] =
             _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        if (uVar54 != iVar14 + 0xbU) {
          uVar27 = lVar88 + lVar49 + 0x443;
          puVar70[-0x10e2] = uVar32;
          puVar70[-0x10e1] = uVar51;
          puVar70[-0x10e0] = uVar42;
          bVar19 = (byte)uVar27 & 0x3f;
          _Dst[uVar27 >> 6] =
               _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          if (uVar54 != iVar14 + 0xcU) {
            uVar27 = lVar88 + lVar49 + 0x5ab;
            puVar70[-0xcaa] = uVar32;
            puVar70[-0xca9] = uVar51;
            puVar70[-0xca8] = uVar42;
            bVar19 = (byte)uVar27 & 0x3f;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            if (uVar54 != iVar14 + 0xdU) {
              uVar27 = lVar88 + lVar49 + 0x713;
              puVar70[-0x872] = uVar32;
              puVar70[-0x871] = uVar51;
              puVar70[-0x870] = uVar42;
              bVar19 = (byte)uVar27 & 0x3f;
              _Dst[uVar27 >> 6] =
                   _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              if (uVar54 != iVar14 + 0xeU) {
                uVar27 = lVar88 + lVar49 + 0x87b;
                puVar70[-0x43a] = uVar32;
                puVar70[-0x439] = uVar51;
                puVar70[-0x438] = uVar42;
                bVar19 = (byte)uVar27 & 0x3f;
                _Dst[uVar27 >> 6] =
                     _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                if (uVar54 != iVar14 + 0xfU) {
                  uVar27 = lVar88 + lVar49 + 0x9e3;
                  puVar70[-2] = uVar32;
                  puVar70[-1] = uVar51;
                  *puVar70 = uVar42;
                  bVar19 = (byte)uVar27 & 0x3f;
                  _Dst[uVar27 >> 6] =
                       _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
      }
    }
    lVar49 = lVar49 + 0x12;
    puVar70 = puVar70 + 0x36;
  } while (uVar46 * 0x12 + 0x90 != (int)lVar49);
  puVar70 = (undefined1 *)((longlong)param_1 + lVar39 + 0x1dbe);
  lVar39 = 0;
  do {
    uVar27 = lVar88 + lVar39 + 0xc;
    puVar70[-0x1d8a] = uVar32;
    puVar70[-0x1d89] = uVar51;
    puVar70[-0x1d88] = uVar42;
    bVar19 = (byte)uVar27 & 0x3e;
    _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    if (uVar54 != iVar14 + 9U) {
      uVar27 = lVar88 + lVar39 + 0x174;
      puVar70[-0x1952] = uVar32;
      puVar70[-0x1951] = uVar51;
      puVar70[-0x1950] = uVar42;
      bVar19 = (byte)uVar27 & 0x3e;
      _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
      if (uVar54 != iVar14 + 10U) {
        uVar27 = lVar88 + lVar39 + 0x2dc;
        puVar70[-0x151a] = uVar32;
        puVar70[-0x1519] = uVar51;
        puVar70[-0x1518] = uVar42;
        bVar19 = (byte)uVar27 & 0x3e;
        _Dst[uVar27 >> 6] =
             _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        if (uVar54 != iVar14 + 0xbU) {
          uVar27 = lVar88 + lVar39 + 0x444;
          puVar70[-0x10e2] = uVar32;
          puVar70[-0x10e1] = uVar51;
          puVar70[-0x10e0] = uVar42;
          bVar19 = (byte)uVar27 & 0x3e;
          _Dst[uVar27 >> 6] =
               _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          if (uVar54 != iVar14 + 0xcU) {
            uVar27 = lVar88 + lVar39 + 0x5ac;
            puVar70[-0xcaa] = uVar32;
            puVar70[-0xca9] = uVar51;
            puVar70[-0xca8] = uVar42;
            bVar19 = (byte)uVar27 & 0x3e;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            if (uVar54 != iVar14 + 0xdU) {
              uVar27 = lVar88 + lVar39 + 0x714;
              puVar70[-0x872] = uVar32;
              puVar70[-0x871] = uVar51;
              puVar70[-0x870] = uVar42;
              bVar19 = (byte)uVar27 & 0x3e;
              _Dst[uVar27 >> 6] =
                   _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              if (uVar54 != iVar14 + 0xeU) {
                uVar27 = lVar88 + lVar39 + 0x87c;
                puVar70[-0x43a] = uVar32;
                puVar70[-0x439] = uVar51;
                puVar70[-0x438] = uVar42;
                bVar19 = (byte)uVar27 & 0x3e;
                _Dst[uVar27 >> 6] =
                     _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                if (uVar54 != iVar14 + 0xfU) {
                  uVar27 = lVar88 + lVar39 + 0x9e4;
                  puVar70[-2] = uVar32;
                  puVar70[-1] = uVar51;
                  *puVar70 = uVar42;
                  bVar19 = (byte)uVar27 & 0x3e;
                  _Dst[uVar27 >> 6] =
                       _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
      }
    }
    lVar39 = lVar39 + 0x12;
    puVar70 = puVar70 + 0x36;
  } while (uVar46 * 0x12 + 0x90 != (int)lVar39);
  local_2a8 = CONCAT44(local_2a8._4_4_,param_2 + 2);
  local_18c = uVar59 + 5;
  uVar74 = 9 - uVar20;
  local_320 = (undefined8 *)(ulonglong)uVar74;
  uVar22 = uVar59 + uVar74 + 5;
  local_3e0 = (undefined8 *)(ulonglong)uVar22;
  uVar23 = (uVar46 + 0x12) - local_32c;
  local_3a0 = (undefined8 *)(ulonglong)uVar23;
  lVar88 = (longlong)local_320 * 0x168 + (longlong)local_198 * 0x12;
  puVar70 = (undefined1 *)
            ((longlong)param_1 + (longlong)local_320 * 0x438 + (longlong)local_198 * 0x36 + 0x1536);
  lVar39 = 4;
  do {
    lVar49 = 0;
    puVar93 = puVar70;
    do {
      uVar27 = lVar88 + lVar49 + 4;
      puVar93[-0x151a] = uVar32;
      puVar93[-0x1519] = uVar51;
      puVar93[-0x1518] = uVar42;
      bVar19 = (byte)uVar27 & 0x3f;
      _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
      if (uVar22 != 10 - uVar20) {
        uVar27 = lVar88 + lVar49 + 0x16c;
        puVar93[-0x10e2] = uVar32;
        puVar93[-0x10e1] = uVar51;
        puVar93[-0x10e0] = uVar42;
        bVar19 = (byte)uVar27 & 0x3f;
        _Dst[uVar27 >> 6] =
             _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        if (uVar22 != 0xb - uVar20) {
          uVar27 = lVar88 + lVar49 + 0x2d4;
          puVar93[-0xcaa] = uVar32;
          puVar93[-0xca9] = uVar51;
          puVar93[-0xca8] = uVar42;
          bVar19 = (byte)uVar27 & 0x3f;
          _Dst[uVar27 >> 6] =
               _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          if (uVar22 != 0xc - uVar20) {
            uVar27 = lVar88 + lVar49 + 0x43c;
            puVar93[-0x872] = uVar32;
            puVar93[-0x871] = uVar51;
            puVar93[-0x870] = uVar42;
            bVar19 = (byte)uVar27 & 0x3f;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            if (uVar22 != 0xd - uVar20) {
              uVar27 = lVar88 + lVar49 + 0x5a4;
              puVar93[-0x43a] = uVar32;
              puVar93[-0x439] = uVar51;
              puVar93[-0x438] = uVar42;
              bVar19 = (byte)uVar27 & 0x3f;
              _Dst[uVar27 >> 6] =
                   _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              if (uVar22 != 0xe - uVar20) {
                uVar27 = lVar88 + lVar49 + 0x70c;
                puVar93[-2] = uVar32;
                puVar93[-1] = uVar51;
                *puVar93 = uVar42;
                bVar19 = (byte)uVar27 & 0x3f;
                _Dst[uVar27 >> 6] =
                     _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
            }
          }
        }
      }
      lVar49 = lVar49 + 0x12;
      puVar93 = puVar93 + 0x36;
    } while (uVar46 * 0x12 + 0x6c != (int)lVar49);
    lVar39 = lVar39 + 1;
    lVar88 = lVar88 + 1;
    puVar70 = puVar70 + 3;
  } while (lVar39 != 0xe);
  puVar15 = (undefined8 *)(ulonglong)(10 - local_32c);
  uVar21 = uVar37 + uVar21;
  puVar16 = (undefined8 *)(ulonglong)uVar21;
  lVar88 = (ulonglong)((uVar22 * 0x14 + (0xe - local_32c)) * 2) * 9;
  puVar44 = (undefined8 *)(ulonglong)(0x11 - local_32c);
  puVar40 = (undefined8 *)(ulonglong)uVar10;
  puVar70 = (undefined1 *)
            ((longlong)param_1 +
            (ulonglong)(0xe - local_32c) * 0x36 + (longlong)local_3e0 * 0x438 + 0xf6);
  lVar39 = 0;
  puVar57 = (undefined8 *)(ulonglong)(uint)(int)fVar114;
  puVar84 = (undefined8 *)(ulonglong)uVar23;
  do {
    uVar27 = lVar88 + lVar39 + 4;
    puVar70[-0xda] = uVar32;
    puVar70[-0xd9] = uVar51;
    puVar70[-0xd8] = uVar42;
    bVar19 = (byte)uVar27 & 0x3f;
    _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    if (uVar23 != (local_32c ^ 0xf)) {
      uVar27 = lVar88 + lVar39 + 0x16;
      puVar70[-0xa4] = uVar32;
      puVar70[-0xa3] = uVar51;
      puVar70[-0xa2] = uVar42;
      bVar19 = (byte)uVar27 & 0x3f;
      _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
      if (uVar23 != 0x10 - local_32c) {
        uVar27 = lVar88 + lVar39 + 0x28;
        puVar70[-0x6e] = uVar32;
        puVar70[-0x6d] = uVar51;
        puVar70[-0x6c] = uVar42;
        bVar19 = (byte)uVar27 & 0x3f;
        _Dst[uVar27 >> 6] =
             _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        if (uVar23 != 0x11 - local_32c) {
          uVar27 = lVar88 + lVar39 + 0x3a;
          puVar70[-0x38] = uVar32;
          puVar70[-0x37] = uVar51;
          puVar70[-0x36] = uVar42;
          bVar19 = (byte)uVar27 & 0x3f;
          _Dst[uVar27 >> 6] =
               _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          if (uVar23 != 0x12 - local_32c) {
            uVar27 = lVar88 + lVar39 + 0x4c;
            puVar70[-2] = uVar32;
            puVar70[-1] = uVar51;
            *puVar70 = uVar42;
            bVar19 = (byte)uVar27 & 0x3f;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
        }
      }
    }
    lVar39 = lVar39 + 1;
    puVar70 = puVar70 + 3;
  } while (lVar39 != 10);
  uVar75 = uVar21 - 6;
  puVar30 = (undefined8 *)(ulonglong)uVar75;
  uVar36 = (10 - local_32c) + uVar36;
  puVar65 = (undefined8 *)(ulonglong)uVar36;
  uVar23 = uVar36 - 3;
  puVar64 = (undefined8 *)(ulonglong)(uVar36 * 0x12 + uVar59 * 0x168 + uVar20 * -0x168);
  puVar71 = (undefined8 *)(ulonglong)(uVar75 | uVar23);
  uVar76 = uVar21 - 5;
  puVar47 = (undefined8 *)(ulonglong)uVar76;
  uVar83 = uVar21 - 4;
  puVar45 = (undefined8 *)(ulonglong)uVar83;
  puVar43 = (undefined8 *)(ulonglong)(uVar23 | uVar83);
  local_380 = (undefined8 *)(ulonglong)(uVar20 * 4);
  iVar77 = uVar36 + uVar59 * 0x14 + uVar20 * -0x14;
  uVar27 = (ulonglong)(iVar77 * 0x12 + 0x1212);
  lVar88 = uVar27 * 3;
  local_398 = (undefined8 *)(uVar27 + 4);
  uVar27 = (ulonglong)(iVar77 * 0x12 + 0x10aa);
  puVar50 = (undefined8 *)(uVar27 * 3);
  local_3c8 = (undefined8 *)(uVar27 + 4);
  uVar27 = (ulonglong)((uVar36 + uVar75 * 0x14 + -3) * 0x12);
  lVar39 = uVar27 * 3;
  local_3d8 = (undefined8 *)(uVar27 + 4);
  uVar10 = uVar36 - 2;
  local_268 = (undefined8 *)(ulonglong)uVar10;
  puVar82 = (undefined8 *)0x0;
  puVar94 = param_1;
  do {
    local_230 = param_4;
    local_1c8 = uVar18;
    local_1a8 = local_3e0;
    if ((int)uVar23 < 0x14) {
      if (-1 < (int)(uVar75 | uVar23)) {
        *(undefined1 *)((longlong)puVar94 + lVar39 + 0x1c) = uVar32;
        *(undefined1 *)((longlong)puVar94 + lVar39 + 0x1d) = uVar51;
        *(undefined1 *)((longlong)puVar94 + lVar39 + 0x1e) = uVar42;
        puVar31 = (undefined8 *)((undefined1 *)((longlong)puVar64 + (longlong)puVar82) + 0xf46);
        if (0x1ffff < (uint)((undefined1 *)((longlong)puVar64 + (longlong)puVar82) + 0xf46))
        goto LAB_1803ffcab;
        bVar19 = (byte)(undefined1 *)((longlong)local_3d8 + (longlong)puVar82) & 0x3f;
        puVar44 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        puVar84 = (undefined8 *)((ulonglong)((longlong)local_3d8 + (longlong)puVar82) >> 6);
        _Dst[(longlong)puVar84] = _Dst[(longlong)puVar84] & (ulonglong)puVar44;
      }
      if (-1 < (int)(uVar23 | uVar76)) {
        ((undefined1 *)((longlong)puVar94 + 0x1c))[(longlong)puVar50] = uVar32;
        ((undefined1 *)((longlong)puVar94 + 0x1d))[(longlong)puVar50] = uVar51;
        ((undefined1 *)((longlong)puVar94 + 0x1e))[(longlong)puVar50] = uVar42;
        puVar31 = (undefined8 *)((undefined1 *)((longlong)puVar64 + (longlong)puVar82) + 0x10ae);
        if (0x1ffff < (uint)((undefined1 *)((longlong)puVar64 + (longlong)puVar82) + 0x10ae))
        goto LAB_1803ffcab;
        bVar19 = (byte)(undefined1 *)((longlong)local_3c8 + (longlong)puVar82) & 0x3f;
        puVar44 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        puVar84 = (undefined8 *)((ulonglong)((longlong)local_3c8 + (longlong)puVar82) >> 6);
        _Dst[(longlong)puVar84] = _Dst[(longlong)puVar84] & (ulonglong)puVar44;
      }
      if (-1 < (int)(uVar23 | uVar83)) {
        *(undefined1 *)((longlong)puVar94 + lVar88 + 0x1c) = uVar32;
        *(undefined1 *)((longlong)puVar94 + lVar88 + 0x1d) = uVar51;
        *(undefined1 *)((longlong)puVar94 + lVar88 + 0x1e) = uVar42;
        puVar31 = (undefined8 *)((undefined1 *)((longlong)puVar64 + (longlong)puVar82) + 0x1216);
        if (0x1ffff < (uint)((undefined1 *)((longlong)puVar64 + (longlong)puVar82) + 0x1216))
        goto LAB_1803ffcab;
        bVar19 = (byte)(undefined1 *)((longlong)local_398 + (longlong)puVar82) & 0x3f;
        puVar44 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        puVar84 = (undefined8 *)((ulonglong)((longlong)local_398 + (longlong)puVar82) >> 6);
        _Dst[(longlong)puVar84] = _Dst[(longlong)puVar84] & (ulonglong)puVar44;
      }
    }
    puVar94 = (undefined8 *)((longlong)puVar94 + 3);
    puVar82 = (undefined8 *)((longlong)puVar82 + 1);
  } while (puVar82 != (undefined8 *)0xa);
  uVar66 = uVar76 | uVar10;
  uVar18 = (ulonglong)((uVar36 + uVar59 * 0x14) * 0x12 + uVar20 * -0x168 + 0x1224);
  puVar50 = (undefined8 *)(uVar18 * 3);
  puVar82 = (undefined8 *)(uVar18 + 4);
  uVar18 = (ulonglong)((uVar10 + uVar76 * 0x14) * 0x12);
  lVar88 = uVar18 * 3;
  puVar43 = (undefined8 *)(uVar18 + 4);
  lVar39 = 0;
  puVar94 = param_1;
  do {
    if ((int)uVar10 < 0x14) {
      puVar71 = (undefined8 *)(ulonglong)uVar66;
      if (-1 < (int)uVar66) {
        puVar31 = (undefined8 *)((longlong)puVar64 + lVar39 + 0x10c0);
        *(undefined1 *)((longlong)puVar94 + lVar88 + 0x1c) = uVar32;
        *(undefined1 *)((longlong)puVar94 + lVar88 + 0x1d) = uVar51;
        *(undefined1 *)((longlong)puVar94 + lVar88 + 0x1e) = uVar42;
        if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
        bVar19 = (byte)(undefined1 *)((longlong)puVar43 + lVar39) & 0x3f;
        puVar44 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        puVar84 = (undefined8 *)((ulonglong)((longlong)puVar43 + lVar39) >> 6);
        _Dst[(longlong)puVar84] = _Dst[(longlong)puVar84] & (ulonglong)puVar44;
      }
      if (-1 < (int)(uVar10 | uVar83)) {
        puVar31 = (undefined8 *)((longlong)puVar64 + lVar39 + 0x1228);
        ((undefined1 *)((longlong)puVar94 + 0x1c))[(longlong)puVar50] = uVar32;
        ((undefined1 *)((longlong)puVar94 + 0x1d))[(longlong)puVar50] = uVar51;
        ((undefined1 *)((longlong)puVar94 + 0x1e))[(longlong)puVar50] = uVar42;
        if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
        bVar19 = (byte)(undefined1 *)((longlong)puVar82 + lVar39) & 0x3f;
        puVar44 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        puVar84 = (undefined8 *)((ulonglong)((longlong)puVar82 + lVar39) >> 6);
        _Dst[(longlong)puVar84] = _Dst[(longlong)puVar84] & (ulonglong)puVar44;
      }
    }
    puVar94 = (undefined8 *)((longlong)puVar94 + 3);
    lVar39 = lVar39 + 1;
  } while (lVar39 != 10);
  FUN_1804825a0(param_1,&local_2cc,5,0xb - local_32c,uVar37,8,1,uVar59 + 8);
  FUN_1804825a0(param_1,&local_2cc,6,puVar15,uVar74,6,1,uVar59 + 6);
  auVar100 = local_148;
  fVar106 = DAT_180502304;
  uVar67 = uVar46 - local_32c;
  puVar15 = (undefined8 *)(ulonglong)uVar67;
  local_3c8 = (undefined8 *)(longlong)(int)local_2bc;
  in_ZMM4 = ZEXT464((uint)local_2c0);
  fVar125 = local_2b8 - local_2c8;
  fVar98 = fStack_2b4 - fStack_2c4;
  fVar101 = local_2b0 - local_2c0;
  fVar111 = (float)(int)(local_2bc - local_2cc);
  uVar20 = *(uint *)((longlong)param_1 + 4);
  local_3d8 = (undefined8 *)(ulonglong)uVar20;
  iVar77 = *(int *)(param_1 + 1);
  fVar117 = auVar123._0_4_;
  uVar10 = (uint)(local_2c0 * fVar117);
  local_368 = (ulonglong)uVar10;
  local_258 = (ulonglong)uVar54;
  uVar66 = iVar77 * uVar54;
  local_240 = (ulonglong)uVar66;
  uVar91 = ((uVar66 + 0xc) - local_32c) * uVar20;
  puVar17 = (undefined8 *)(ulonglong)uVar91;
  uVar59 = uVar59 * 0x26254a26;
  puVar28 = (undefined8 *)(ulonglong)uVar59;
  iVar81 = (int)local_1f8;
  uVar24 = uVar59 + (int)local_1f8 * -0x26254a26 + local_32c * -0x27d4eb2f;
  local_280 = (ulonglong)uVar24;
  local_274 = uVar54 - local_2cc;
  uVar78 = -local_32c;
  local_2d8 = (undefined8 *)(ulonglong)uVar78;
  local_338 = (undefined8 *)(ulonglong)(uint)fVar111;
  fVar97 = (float)local_274 / fVar111;
  in_ZMM3 = ZEXT464((uint)(fVar98 * fVar97));
  fVar114 = local_2c8 + fVar125 * fVar97;
  fVar113 = fStack_2c4 + fVar98 * fVar97;
  fVar97 = local_2c0 + fVar97 * fVar101;
  puVar71 = (undefined8 *)(ulonglong)(uVar67 + 0x15);
  uVar11 = uVar21 - 1;
  local_380 = (undefined8 *)(ulonglong)uVar11;
  local_3e8 = (undefined8 *)CONCAT44(local_3e8._4_4_,local_2ac);
  iVar48 = *(int *)((longlong)param_1 + 0xc);
  local_3f0 = (undefined8 *)CONCAT44(local_3f0._4_4_,iVar48);
  puVar43 = (undefined8 *)(longlong)iVar77;
  uVar91 = uVar91 + 5;
  puVar94 = (undefined8 *)((longlong)(int)uVar78 + 0xc);
  local_3a0 = (undefined8 *)(longlong)(int)uVar20;
  uVar12 = uVar24 + 0x89da64e3;
  puVar40 = (undefined8 *)0x5;
  local_398 = (undefined8 *)(ulonglong)local_2cc;
  do {
    bVar52 = (longlong)puVar40 < (longlong)local_3a0;
    auVar116 = ZEXT416((uint)local_2c0);
    auVar102 = ZEXT416((uint)local_2b0);
    uVar32 = (undefined1)(int)(local_2c8 * fVar117);
    uVar42 = (undefined1)(int)(fStack_2c4 * fVar117);
    uVar51 = (undefined1)uVar10;
    puVar57 = puVar17;
    puVar89 = puVar94;
    uVar68 = uVar91;
    uVar60 = uVar12;
    if (local_2bc == local_2cc) {
      puVar64 = (undefined8 *)(ulonglong)uVar54;
      if (local_2ac == 1) {
        puVar50 = puVar94;
        if (bVar52) {
          do {
            if (((longlong)puVar50 < (longlong)puVar43) && ((int)uVar54 < iVar48)) {
              uVar25 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
              fVar124 = fVar106 + (float)((uVar25 >> 0x10 ^ uVar25) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              fVar105 = fVar124 * fStack_2c4 * fVar117;
              in_ZMM3 = ZEXT464((uint)fVar105);
              puVar31 = (undefined8 *)((longlong)puVar57 + (longlong)puVar40);
              puVar82 = (undefined8 *)((longlong)puVar31 * 3);
              *(char *)((longlong)_Dst_00 + (longlong)puVar82) =
                   (char)(int)(fVar124 * local_2c8 * fVar117);
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = (char)(int)fVar105;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] =
                   (char)(int)(fVar124 * local_2c0 * fVar117);
              puVar44 = _Dst_00;
              puVar84 = (undefined8 *)(ulonglong)local_2cc;
              if (0x1ffff < uVar68) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            puVar50 = (undefined8 *)((longlong)puVar50 + 1);
            puVar57 = (undefined8 *)(ulonglong)((int)puVar57 + uVar20);
            uVar68 = uVar68 + uVar20;
            uVar60 = uVar60 + 0x27d4eb2f;
          } while (puVar71 != puVar50);
        }
      }
      else {
        puVar89 = puVar17;
        puVar50 = local_198;
        uVar60 = uVar46 + 9;
        if (bVar52) {
          do {
            if (((longlong)puVar50 < (longlong)puVar43) && ((int)uVar54 < iVar48)) {
              uVar68 = (int)puVar40 + (int)puVar89;
              puVar31 = (undefined8 *)((longlong)puVar89 + (longlong)puVar40);
              lVar88 = (longlong)puVar31 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar42;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar51;
              puVar44 = (undefined8 *)(ulonglong)uVar10;
              puVar57 = (undefined8 *)(ulonglong)uVar60;
              puVar82 = (undefined8 *)(ulonglong)uVar68;
              puVar84 = (undefined8 *)(ulonglong)local_2cc;
              if (0x1ffff < uVar68) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            uVar60 = uVar60 - 1;
            puVar89 = (undefined8 *)(ulonglong)((int)puVar89 + uVar20);
            puVar50 = (undefined8 *)((longlong)puVar50 + 1);
          } while (uVar60 != 0);
        }
      }
    }
    else {
      do {
        if ((int)local_2cc < (int)uVar54) {
          if ((int)uVar54 < (int)local_2bc) {
            in_ZMM3 = ZEXT464((uint)fVar97);
            fVar105 = fVar113;
            fVar124 = fVar114;
            if (local_2ac == 1) {
              uVar25 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
              fVar124 = fVar106 + (float)((uVar25 >> 0x10 ^ uVar25) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              in_ZMM3 = ZEXT464((uint)(fVar97 * fVar124));
              fVar105 = fVar113 * fVar124;
              fVar124 = fVar124 * fVar114;
            }
          }
          else {
            in_ZMM3 = ZEXT1664(auVar102);
            fVar105 = fStack_2b4;
            fVar124 = local_2b8;
            if (local_2ac == 1) {
              uVar25 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
              fVar104 = fVar106 + (float)((uVar25 >> 0x10 ^ uVar25) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              fVar124 = local_2b8 * fVar104;
              fVar105 = fStack_2b4 * fVar104;
              in_ZMM3 = ZEXT464((uint)(local_2b0 * fVar104));
            }
          }
        }
        else {
          in_ZMM3 = ZEXT1664(auVar116);
          fVar105 = fStack_2c4;
          fVar124 = local_2c8;
          if (local_2ac == 1) {
            uVar25 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
            fVar104 = fVar106 + (float)((uVar25 >> 0x10 ^ uVar25) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            fVar124 = fVar104 * local_2c8;
            fVar105 = fVar104 * fStack_2c4;
            in_ZMM3 = ZEXT464((uint)(fVar104 * local_2c0));
          }
        }
        if (((longlong)puVar89 < (longlong)puVar43 && bVar52) && ((int)uVar54 < iVar48)) {
          fVar104 = in_ZMM3._0_4_ * fVar117;
          in_ZMM3 = ZEXT464((uint)fVar104);
          uVar25 = (uint)fVar104;
          puVar31 = (undefined8 *)((longlong)puVar57 + (longlong)puVar40);
          puVar44 = (undefined8 *)((longlong)puVar31 * 3);
          *(char *)((longlong)_Dst_00 + (longlong)puVar44) = (char)(int)(fVar124 * fVar117);
          ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar44] =
               (char)(int)(fVar105 * fVar117);
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar44] = (char)uVar25;
          puVar50 = (undefined8 *)(ulonglong)(uint)(int)(fVar105 * fVar117);
          puVar64 = (undefined8 *)(ulonglong)uVar54;
          puVar82 = (undefined8 *)(ulonglong)uVar25;
          puVar84 = (undefined8 *)(ulonglong)local_2cc;
          if (0x1ffff < uVar68) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          _Dst[(ulonglong)puVar31 >> 6] =
               _Dst[(ulonglong)puVar31 >> 6] &
               (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        puVar89 = (undefined8 *)((longlong)puVar89 + 1);
        uVar68 = uVar68 + uVar20;
        uVar60 = uVar60 + 0x27d4eb2f;
        puVar57 = (undefined8 *)(ulonglong)((int)puVar57 + uVar20);
      } while (puVar71 != puVar89);
    }
    puVar40 = (undefined8 *)((longlong)puVar40 + 1);
    uVar91 = uVar91 + 1;
    uVar12 = uVar12 + 0x165667b1;
  } while (puVar40 != (undefined8 *)0xd);
  uVar46 = 0xd - local_32c;
  uVar18 = (ulonglong)uVar46;
  uVar60 = iVar77 * uVar11;
  local_210 = (ulonglong)uVar60;
  uVar68 = ((uVar60 + 0xd) - local_32c) * uVar20;
  iVar87 = uVar11 - local_2cc;
  local_2a0 = (undefined8 *)CONCAT44(local_2a0._4_4_,iVar87);
  puVar17 = (undefined8 *)((longlong)(int)uVar78 + 0xd);
  bVar52 = iVar48 < (int)uVar21;
  lVar88 = uVar18 + 1;
  local_248 = (undefined8 *)(uVar18 + 2);
  local_208 = (undefined8 *)(uVar18 + 3);
  local_1a0 = uVar18 + 4;
  local_1f0 = (undefined8 *)(uVar18 + 5);
  local_200 = uVar18 + 6;
  lVar39 = uVar18 + 7;
  local_270 = (ulonglong)((uVar46 + uVar60) * uVar20);
  local_288 = (undefined1 *)CONCAT71(local_288._1_7_,(longlong)puVar43 <= lVar88 || bVar52);
  local_238 = (undefined8 *)(ulonglong)((uVar60 + (uint)lVar88) * uVar20);
  local_250 = CONCAT71(local_250._1_7_,(longlong)puVar43 <= (longlong)local_248 || bVar52);
  local_1d0 = (ulonglong)((uVar60 + (uint)local_248) * uVar20);
  local_28c = CONCAT31(local_28c._1_3_,(longlong)puVar43 <= (longlong)local_208 || bVar52);
  local_1e0 = (ulonglong)((uVar60 + (uint)local_208) * uVar20);
  local_224 = (float)CONCAT31(local_224._1_3_,(longlong)puVar43 <= local_1a0 || bVar52);
  local_260 = (ulonglong)((uVar60 + (uint)local_1a0) * uVar20);
  local_2f4 = CONCAT31(local_2f4._1_3_,(longlong)puVar43 <= (longlong)local_1f0 || bVar52);
  uVar18 = CONCAT44(0,(uVar60 + (uint)local_1f0) * uVar20);
  local_118._0_8_ = uVar18;
  local_128[0] = (longlong)puVar43 <= (longlong)local_200 || bVar52;
  local_220 = (undefined8 *)(ulonglong)((uVar60 + (uint)local_200) * uVar20);
  local_138[0] = (longlong)puVar43 <= lVar39 || bVar52;
  fVar97 = (float)iVar87 / fVar111;
  in_ZMM3 = ZEXT464((uint)(fVar98 * fVar97));
  fVar114 = local_2c8 + fVar125 * fVar97;
  fVar113 = fStack_2c4 + fVar98 * fVar97;
  fVar97 = local_2c0 + fVar97 * fVar101;
  local_108._0_8_ = lVar39;
  local_1b0 = (ulonglong)((uVar60 + (uint)lVar39) * uVar20);
  puVar15 = (undefined8 *)(ulonglong)(uVar67 + 0x14);
  uVar91 = uVar68 + 6;
  local_1d8 = (ulonglong)(uVar20 * 2);
  local_1e8 = (ulonglong)(uVar20 * 3);
  local_218 = (ulonglong)(uVar20 * 4);
  local_148._4_4_ = 0;
  local_148._0_4_ = uVar20 * 5;
  local_148._8_8_ = auVar100._8_8_;
  local_1b8 = (ulonglong)(uVar20 * 6);
  local_1c0 = (ulonglong)(uVar20 * 7);
  uVar12 = uVar24 + 0xee2b01e9;
  puVar71 = (undefined8 *)0x6;
  puVar50 = local_1f0;
  puVar82 = local_208;
  do {
    puVar84 = (undefined8 *)(ulonglong)local_2cc;
    puVar89 = (undefined8 *)(ulonglong)uVar91;
    puVar40 = (undefined8 *)(ulonglong)uVar12;
    bVar33 = (longlong)puVar71 < (longlong)local_3a0;
    puVar31 = puVar40;
    puVar57 = (undefined8 *)(ulonglong)uVar68;
    puVar64 = puVar89;
    puVar90 = puVar17;
    puVar44 = local_3d8;
    if (local_2bc == local_2cc) {
      if (local_2ac == 1) {
        puVar90 = (undefined8 *)(ulonglong)uVar68;
        puVar57 = puVar40;
        puVar56 = puVar17;
        if (bVar33) {
          do {
            if (((longlong)puVar56 < (longlong)puVar43) && ((int)uVar21 <= iVar48)) {
              uVar67 = ((uint)((ulonglong)puVar57 >> 0xd) ^ (uint)puVar57) * 0x4bf19f61;
              fVar124 = fVar106 + (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              uVar67 = (uint)(fVar124 * local_2c0 * fVar117);
              fVar105 = fVar124 * fStack_2c4 * fVar117;
              in_ZMM3 = ZEXT464((uint)fVar105);
              puVar31 = (undefined8 *)((longlong)puVar90 + (longlong)puVar71);
              lVar49 = (longlong)puVar31 * 3;
              *(char *)((longlong)_Dst_00 + lVar49) = (char)(int)(fVar124 * local_2c8 * fVar117);
              *(char *)((longlong)param_1 + lVar49 + 0x11) = (char)(int)fVar105;
              *(char *)((longlong)param_1 + lVar49 + 0x12) = (char)uVar67;
              puVar50 = puVar89;
              puVar64 = puVar56;
              puVar82 = (undefined8 *)(ulonglong)uVar67;
              if (0x1ffff < (uint)puVar89) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              puVar82 = (undefined8 *)((ulonglong)puVar31 >> 6);
              _Dst[(longlong)puVar82] =
                   _Dst[(longlong)puVar82] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            puVar64 = (undefined8 *)((longlong)puVar56 + 1);
            puVar50 = (undefined8 *)(ulonglong)((uint)puVar89 + uVar20);
            puVar90 = (undefined8 *)(ulonglong)((int)puVar90 + uVar20);
            puVar89 = puVar50;
            puVar57 = (undefined8 *)(ulonglong)((uint)puVar57 + 0x27d4eb2f);
            puVar56 = puVar64;
          } while (puVar15 != puVar64);
        }
      }
      else if (bVar33) {
        if ((int)uVar46 < iVar77 && !bVar52) {
          puVar31 = (undefined8 *)((longlong)puVar71 + local_270);
          lVar49 = (longlong)puVar31 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar49) = uVar32;
          *(undefined1 *)((longlong)param_1 + lVar49 + 0x11) = uVar42;
          puVar89 = (undefined8 *)(ulonglong)uVar10;
          *(undefined1 *)((longlong)param_1 + lVar49 + 0x12) = uVar51;
          puVar57 = _Dst_00;
          puVar64 = puVar89;
          if (0x1ffff < uVar91) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          _Dst[(ulonglong)puVar31 >> 6] =
               _Dst[(ulonglong)puVar31 >> 6] &
               (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        puVar64 = puVar89;
        if (uVar55 != (uint)lVar88) {
          if ((longlong)puVar43 > lVar88 && !bVar52) {
            puVar31 = (undefined8 *)((longlong)local_238 + (longlong)puVar71);
            puVar57 = (undefined8 *)((longlong)puVar31 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
            puVar82 = (undefined8 *)(ulonglong)uVar10;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
            puVar64 = _Dst_00;
            if (0x1ffff < uVar91 + uVar20) goto LAB_1803ffcab;
            bVar19 = (byte)puVar31 & 0x3f;
            _Dst[(ulonglong)puVar31 >> 6] =
                 _Dst[(ulonglong)puVar31 >> 6] &
                 (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            puVar89 = _Dst_00;
          }
          puVar64 = puVar89;
          if (uVar55 != (uint)local_248) {
            if ((longlong)puVar43 > (longlong)local_248 && !bVar52) {
              puVar31 = (undefined8 *)(local_1d0 + (longlong)puVar71);
              puVar57 = (undefined8 *)((longlong)puVar31 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
              puVar82 = (undefined8 *)(ulonglong)uVar10;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
              puVar64 = _Dst_00;
              if (0x1ffff < uVar20 * 2 + uVar91) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              puVar89 = _Dst_00;
            }
            puVar64 = puVar89;
            if (uVar55 != (uint)local_208) {
              if ((longlong)puVar43 > (longlong)local_208 && !bVar52) {
                puVar31 = (undefined8 *)(local_1e0 + (longlong)puVar71);
                puVar57 = (undefined8 *)((longlong)puVar31 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                puVar82 = (undefined8 *)(ulonglong)uVar10;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                puVar64 = _Dst_00;
                if (0x1ffff < uVar20 * 3 + uVar91) goto LAB_1803ffcab;
                bVar19 = (byte)puVar31 & 0x3f;
                _Dst[(ulonglong)puVar31 >> 6] =
                     _Dst[(ulonglong)puVar31 >> 6] &
                     (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                puVar89 = _Dst_00;
              }
              puVar64 = puVar89;
              if (uVar55 != (uint)local_1a0) {
                if ((longlong)puVar43 > local_1a0 && !bVar52) {
                  puVar31 = (undefined8 *)(local_260 + (longlong)puVar71);
                  puVar57 = (undefined8 *)((longlong)puVar31 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                  puVar82 = (undefined8 *)(ulonglong)uVar10;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                  puVar64 = _Dst_00;
                  if (0x1ffff < uVar20 * 4 + uVar91) goto LAB_1803ffcab;
                  bVar19 = (byte)puVar31 & 0x3f;
                  _Dst[(ulonglong)puVar31 >> 6] =
                       _Dst[(ulonglong)puVar31 >> 6] &
                       (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  puVar89 = _Dst_00;
                }
                puVar64 = puVar89;
                if (uVar55 != (uint)local_1f0) {
                  if ((longlong)puVar43 > (longlong)local_1f0 && !bVar52) {
                    puVar31 = (undefined8 *)(uVar18 + (longlong)puVar71);
                    puVar57 = (undefined8 *)((longlong)puVar31 * 3);
                    *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                    ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                    puVar82 = (undefined8 *)(ulonglong)uVar10;
                    ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                    puVar64 = _Dst_00;
                    if (0x1ffff < uVar20 * 5 + uVar91) goto LAB_1803ffcab;
                    bVar19 = (byte)puVar31 & 0x3f;
                    _Dst[(ulonglong)puVar31 >> 6] =
                         _Dst[(ulonglong)puVar31 >> 6] &
                         (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    puVar89 = _Dst_00;
                  }
                  puVar64 = puVar89;
                  if (uVar55 != (uint)local_200) {
                    if ((longlong)puVar43 > (longlong)local_200 && !bVar52) {
                      puVar31 = (undefined8 *)((longlong)local_220 + (longlong)puVar71);
                      puVar57 = (undefined8 *)((longlong)puVar31 * 3);
                      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                      puVar82 = (undefined8 *)(ulonglong)uVar10;
                      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                      puVar64 = _Dst_00;
                      if (0x1ffff < uVar20 * 6 + uVar91) goto LAB_1803ffcab;
                      bVar19 = (byte)puVar31 & 0x3f;
                      _Dst[(ulonglong)puVar31 >> 6] =
                           _Dst[(ulonglong)puVar31 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                      puVar89 = _Dst_00;
                    }
                    puVar64 = puVar89;
                    if (uVar55 != (uint)lVar39 && ((longlong)puVar43 > lVar39 && !bVar52)) {
                      puVar31 = (undefined8 *)(local_1b0 + (longlong)puVar71);
                      puVar57 = (undefined8 *)((longlong)puVar31 * 3);
                      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                      puVar82 = (undefined8 *)(ulonglong)uVar10;
                      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                      puVar64 = _Dst_00;
                      if (0x1ffff < uVar20 * 7 + uVar91) goto LAB_1803ffcab;
                      bVar19 = (byte)puVar31 & 0x3f;
                      _Dst[(ulonglong)puVar31 >> 6] =
                           _Dst[(ulonglong)puVar31 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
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
      do {
        uVar67 = (uint)puVar31;
        if ((int)local_2cc < (int)uVar11) {
          if ((int)local_2bc < (int)uVar21) {
            in_ZMM3 = ZEXT1664(auVar102);
            fVar105 = fStack_2b4;
            fVar124 = local_2b8;
            if (local_2ac == 1) {
              uVar25 = ((uint)((ulonglong)puVar31 >> 0xd) ^ uVar67) * 0x4bf19f61;
              uVar25 = uVar25 >> 0x10 ^ uVar25;
              puVar50 = (undefined8 *)(ulonglong)(uVar25 / 999);
              uVar25 = uVar25 % 999;
              puVar82 = (undefined8 *)(ulonglong)uVar25;
              fVar124 = fVar106 + (float)uVar25 * DAT_1804fb6e0 * DAT_1804fe518;
              in_ZMM3 = ZEXT464((uint)(local_2b0 * fVar124));
              fVar105 = fStack_2b4 * fVar124;
              fVar124 = local_2b8 * fVar124;
            }
          }
          else {
            in_ZMM3 = ZEXT464((uint)fVar97);
            fVar105 = fVar113;
            fVar124 = fVar114;
            if (local_2ac == 1) {
              uVar25 = ((uint)((ulonglong)puVar31 >> 0xd) ^ uVar67) * 0x4bf19f61;
              uVar25 = uVar25 >> 0x10 ^ uVar25;
              puVar50 = (undefined8 *)(ulonglong)(uVar25 / 999);
              uVar25 = uVar25 % 999;
              puVar82 = (undefined8 *)(ulonglong)uVar25;
              fVar104 = fVar106 + (float)uVar25 * DAT_1804fb6e0 * DAT_1804fe518;
              fVar124 = fVar104 * fVar114;
              fVar105 = fVar113 * fVar104;
              in_ZMM3 = ZEXT464((uint)(fVar97 * fVar104));
            }
          }
        }
        else {
          in_ZMM3 = ZEXT1664(auVar116);
          fVar105 = fStack_2c4;
          fVar124 = local_2c8;
          if (local_2ac == 1) {
            uVar25 = ((uint)((ulonglong)puVar31 >> 0xd) ^ uVar67) * 0x4bf19f61;
            uVar25 = uVar25 >> 0x10 ^ uVar25;
            puVar50 = (undefined8 *)(ulonglong)(uVar25 / 999);
            uVar25 = uVar25 % 999;
            puVar82 = (undefined8 *)(ulonglong)uVar25;
            fVar104 = fVar106 + (float)uVar25 * DAT_1804fb6e0 * DAT_1804fe518;
            fVar124 = fVar104 * local_2c8;
            fVar105 = fVar104 * fStack_2c4;
            in_ZMM3 = ZEXT464((uint)(fVar104 * local_2c0));
          }
        }
        if (((longlong)puVar90 < (longlong)puVar43 && bVar33) && ((int)uVar21 <= iVar48)) {
          fVar104 = in_ZMM3._0_4_ * fVar117;
          in_ZMM3 = ZEXT464((uint)fVar104);
          uVar25 = (uint)fVar104;
          puVar31 = (undefined8 *)((longlong)puVar57 + (longlong)puVar71);
          lVar49 = (longlong)puVar31 * 3;
          *(char *)((longlong)_Dst_00 + lVar49) = (char)(int)(fVar124 * fVar117);
          *(char *)((longlong)param_1 + lVar49 + 0x11) = (char)(int)(fVar105 * fVar117);
          *(char *)((longlong)param_1 + lVar49 + 0x12) = (char)uVar25;
          puVar50 = (undefined8 *)(ulonglong)(uint)(int)(fVar105 * fVar117);
          puVar82 = (undefined8 *)(ulonglong)uVar25;
          puVar84 = (undefined8 *)(ulonglong)local_2cc;
          if (0x1ffff < (uint)puVar64) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          puVar50 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          puVar82 = (undefined8 *)((ulonglong)puVar31 >> 6);
          _Dst[(longlong)puVar82] = _Dst[(longlong)puVar82] & (ulonglong)puVar50;
        }
        puVar90 = (undefined8 *)((longlong)puVar90 + 1);
        puVar64 = (undefined8 *)(ulonglong)((uint)puVar64 + uVar20);
        puVar31 = (undefined8 *)(ulonglong)(uVar67 + 0x27d4eb2f);
        puVar57 = (undefined8 *)(ulonglong)((int)puVar57 + uVar20);
      } while (puVar15 != puVar90);
    }
    puVar84 = (undefined8 *)(ulonglong)local_2cc;
    puVar71 = (undefined8 *)((longlong)puVar71 + 1);
    uVar91 = uVar91 + 1;
    uVar12 = uVar12 + 0x165667b1;
  } while (puVar71 != (undefined8 *)0xc);
  fVar97 = (float)iVar87 / fVar111;
  in_ZMM3 = ZEXT464((uint)(fVar98 * fVar97));
  fVar114 = local_2c8 + fVar125 * fVar97;
  fVar113 = fStack_2c4 + fVar98 * fVar97;
  fVar97 = local_2c0 + fVar97 * fVar101;
  iVar69 = (int)local_198;
  uVar24 = uVar24 + 0xdcac7e6b;
  uVar18 = (ulonglong)(((uVar60 + 0xc) - local_32c) * uVar20);
  puVar82 = (undefined8 *)(uVar18 * 3);
  uVar27 = (ulonglong)((uVar60 + uVar78 + 0xc) * uVar20);
  local_3d0 = (undefined8 *)(uVar27 * 3);
  puVar40 = (undefined8 *)0x7;
  puVar71 = param_1;
  do {
    puVar31 = (undefined8 *)(uVar27 + (longlong)puVar40);
    bVar52 = (longlong)puVar40 < (longlong)local_3a0;
    puVar15 = local_3d0;
    if (local_2bc == local_2cc) {
      if (local_2ac == 1) {
        if ((iVar69 < iVar77 && bVar52) && ((int)uVar21 <= iVar48)) {
          uVar46 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
          fVar124 = fVar106 + (float)((uVar46 >> 0x10 ^ uVar46) % 999) * DAT_1804fb6e0 *
                              DAT_1804fe518;
          fVar105 = fVar124 * fStack_2c4 * fVar117;
          in_ZMM3 = ZEXT464((uint)fVar105);
          uVar46 = (uint)fVar105;
          uVar55 = (uint)(fVar124 * local_2c8 * fVar117);
          puVar64 = (undefined8 *)(ulonglong)uVar55;
          ((undefined1 *)((longlong)puVar71 + 0x25))[(longlong)puVar82] = (char)uVar55;
          ((undefined1 *)((longlong)puVar71 + 0x26))[(longlong)puVar82] = (char)uVar46;
          ((undefined1 *)((longlong)puVar71 + 0x27))[(longlong)puVar82] =
               (char)(int)(fVar124 * local_2c0 * fVar117);
          puVar57 = (undefined8 *)(ulonglong)uVar46;
          uVar7 = uVar18;
          if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
          goto LAB_1803ef22c;
        }
      }
      else if ((iVar69 < iVar77 && bVar52) && ((int)uVar21 <= iVar48)) {
        ((undefined1 *)((longlong)puVar71 + 0x25))[(longlong)local_3d0] = uVar32;
        ((undefined1 *)((longlong)puVar71 + 0x26))[(longlong)local_3d0] = uVar42;
        ((undefined1 *)((longlong)puVar71 + 0x27))[(longlong)local_3d0] = uVar51;
        iVar85 = iVar69;
        puVar57 = local_3d0;
        goto joined_r0x0001803ef5aa;
      }
    }
    else {
      if ((int)local_2cc < (int)uVar11) {
        if ((int)local_2bc < (int)uVar21) {
          in_ZMM3 = ZEXT1664(auVar102);
          fVar105 = fStack_2b4;
          fVar124 = local_2b8;
          if (local_2ac == 1) {
            uVar46 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
            uVar46 = uVar46 >> 0x10 ^ uVar46;
            puVar50 = (undefined8 *)(ulonglong)(uVar46 / 999);
            uVar46 = uVar46 % 999;
            puVar64 = (undefined8 *)(ulonglong)uVar46;
            fVar124 = fVar106 + (float)uVar46 * DAT_1804fb6e0 * DAT_1804fe518;
            in_ZMM3 = ZEXT464((uint)(local_2b0 * fVar124));
            fVar105 = fStack_2b4 * fVar124;
            fVar124 = local_2b8 * fVar124;
          }
        }
        else {
          in_ZMM3 = ZEXT464((uint)fVar97);
          fVar105 = fVar113;
          fVar124 = fVar114;
          if (local_2ac == 1) {
            uVar46 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
            uVar46 = uVar46 >> 0x10 ^ uVar46;
            puVar50 = (undefined8 *)(ulonglong)(uVar46 / 999);
            uVar46 = uVar46 % 999;
            puVar64 = (undefined8 *)(ulonglong)uVar46;
            fVar104 = fVar106 + (float)uVar46 * DAT_1804fb6e0 * DAT_1804fe518;
            fVar124 = fVar104 * fVar114;
            fVar105 = fVar113 * fVar104;
            in_ZMM3 = ZEXT464((uint)(fVar97 * fVar104));
          }
        }
      }
      else {
        in_ZMM3 = ZEXT1664(auVar116);
        fVar105 = fStack_2c4;
        fVar124 = local_2c8;
        if (local_2ac == 1) {
          uVar46 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
          uVar46 = uVar46 >> 0x10 ^ uVar46;
          puVar50 = (undefined8 *)(ulonglong)(uVar46 / 999);
          uVar46 = uVar46 % 999;
          puVar64 = (undefined8 *)(ulonglong)uVar46;
          fVar104 = fVar106 + (float)uVar46 * DAT_1804fb6e0 * DAT_1804fe518;
          fVar124 = fVar104 * local_2c8;
          fVar105 = fVar104 * fStack_2c4;
          in_ZMM3 = ZEXT464((uint)(fVar104 * local_2c0));
        }
      }
      if ((bVar52 && iVar69 < iVar77) && ((int)uVar21 <= iVar48)) {
        fVar104 = in_ZMM3._0_4_ * fVar117;
        in_ZMM3 = ZEXT464((uint)fVar104);
        puVar64 = (undefined8 *)(ulonglong)(uint)(int)(fVar124 * fVar117);
        ((undefined1 *)((longlong)puVar71 + 0x25))[(longlong)puVar82] =
             (char)(int)(fVar124 * fVar117);
        ((undefined1 *)((longlong)puVar71 + 0x26))[(longlong)puVar82] =
             (char)(int)(fVar105 * fVar117);
        ((undefined1 *)((longlong)puVar71 + 0x27))[(longlong)puVar82] = (char)(int)fVar104;
        iVar85 = (int)puVar94;
        puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar105 * fVar117);
joined_r0x0001803ef5aa:
        if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
        uVar7 = (ulonglong)((iVar85 + uVar60) * uVar20);
LAB_1803ef22c:
        bVar19 = (byte)(undefined1 *)(uVar7 + (longlong)puVar40) & 0x3f;
        _Dst[uVar7 + (longlong)puVar40 >> 6] =
             _Dst[uVar7 + (longlong)puVar40 >> 6] &
             (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
    }
    puVar40 = (undefined8 *)((longlong)puVar40 + 1);
    uVar24 = uVar24 + 0x165667b1;
    puVar71 = (undefined8 *)((longlong)puVar71 + 3);
  } while (puVar40 != (undefined8 *)0xb);
  local_32c = (uint)param_6;
  uVar46 = (uint)param_3;
  uVar5 = (undefined3)(local_2cc >> 8);
  puVar40 = (undefined8 *)0x0;
  if (param_5 == '\0') {
    iVar69 = uVar36 - 1;
    uVar73 = (undefined7)((ulonglong)puVar50 >> 8);
    if (param_6 == 4) {
      uVar55 = (uVar36 + uVar66 + -1) * uVar20;
      local_3d0 = (undefined8 *)(ulonglong)(uVar55 + 5);
      bVar52 = (iVar69 < iVar77 && (int)uVar54 < iVar48) && -1 < iVar69;
      puVar50 = (undefined8 *)CONCAT71(uVar73,bVar52);
      fVar97 = (float)local_274 / fVar111;
      fVar114 = local_2c8 + fVar125 * fVar97;
      fVar113 = fStack_2c4 + fVar98 * fVar97;
      fVar97 = local_2c0 + fVar97 * fVar101;
      in_ZMM3 = ZEXT464((uint)fVar97);
      local_240 = (ulonglong)((uVar66 + iVar69) * uVar20);
      puVar94 = (undefined8 *)(ulonglong)((uVar36 + uVar66) * uVar20);
      puVar40 = (undefined8 *)
                (ulonglong)
                (uVar36 * 0x27d4eb2f + uVar59 + (int)local_1f8 * -0x26254a26 + 0x840a7380);
      lVar88 = 5;
      puVar82 = puVar94;
      do {
        bVar33 = lVar88 < (longlong)local_3a0;
        puVar82 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar82 >> 8),bVar33);
        puVar71 = (undefined8 *)(ulonglong)local_2cc;
        puVar64 = puVar40;
        puVar57 = (undefined8 *)(longlong)iVar69;
        puVar17 = (undefined8 *)(ulonglong)uVar55;
        puVar15 = local_3d0;
        if (local_2bc == local_2cc) {
          if (local_2ac == 1) {
            puVar57 = (undefined8 *)(ulonglong)uVar55;
            puVar17 = (undefined8 *)(longlong)iVar69;
            if (bVar33) {
              do {
                if ((((longlong)puVar17 < (longlong)puVar43) && (-1 < (longlong)puVar17)) &&
                   ((int)uVar54 < iVar48)) {
                  uVar66 = ((uint)((ulonglong)puVar64 >> 0xd) ^ (uint)puVar64) * 0x4bf19f61;
                  fVar125 = fVar106 + (float)((uVar66 >> 0x10 ^ uVar66) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  uVar66 = (uint)(fVar125 * fStack_2c4 * fVar117);
                  puVar31 = (undefined8 *)((longlong)puVar57 + lVar88);
                  lVar39 = (longlong)puVar31 * 3;
                  *(char *)((longlong)_Dst_00 + lVar39) = (char)(int)(fVar125 * local_2c8 * fVar117)
                  ;
                  *(char *)((longlong)param_1 + lVar39 + 0x11) = (char)uVar66;
                  *(char *)((longlong)param_1 + lVar39 + 0x12) =
                       (char)(int)(fVar125 * local_2c0 * fVar117);
                  puVar50 = (undefined8 *)(ulonglong)uVar66;
                  puVar82 = puVar17;
                  puVar84 = _Dst_00;
                  if (0x1ffff < (uint)((int)lVar88 + (int)puVar57)) goto LAB_1803ffcab;
                  bVar19 = (byte)puVar31 & 0x3f;
                  puVar50 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar50
                  ;
                }
                bVar33 = (longlong)puVar17 < (longlong)(int)uVar36;
                puVar57 = (undefined8 *)(ulonglong)((int)puVar57 + uVar20);
                puVar64 = (undefined8 *)(ulonglong)((uint)puVar64 + 0x27d4eb2f);
                puVar82 = (undefined8 *)((longlong)puVar17 + 1);
                puVar17 = (undefined8 *)((longlong)puVar17 + 1);
              } while (bVar33);
            }
          }
          else if (bVar33) {
            if (bVar52) {
              puVar31 = (undefined8 *)(local_240 + lVar88);
              puVar57 = (undefined8 *)((longlong)puVar31 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
              puVar71 = (undefined8 *)(ulonglong)uVar10;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
              puVar64 = _Dst_00;
              if (0x1ffff < (uint)local_3d0) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            if (((int)uVar36 < iVar77 && (int)uVar54 < iVar48) && -1 < (int)uVar36) {
              puVar31 = (undefined8 *)((longlong)puVar94 + lVar88);
              puVar64 = (undefined8 *)((longlong)puVar31 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar64) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar64] = uVar42;
              puVar71 = (undefined8 *)(ulonglong)uVar10;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] = uVar51;
              puVar57 = (undefined8 *)(ulonglong)((uint)local_3d0 + uVar20);
              puVar82 = _Dst_00;
              if (0x1ffff < (uint)local_3d0 + uVar20) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
          }
        }
        else {
          do {
            uVar66 = (uint)puVar64;
            if ((int)local_2cc < (int)uVar54) {
              if ((int)uVar54 < (int)local_2bc) {
                fVar101 = fVar113;
                fVar98 = fVar114;
                fVar125 = fVar97;
                if (local_2ac == 1) {
                  uVar12 = ((uint)((ulonglong)puVar64 >> 0xd) ^ uVar66) * 0x4bf19f61;
                  uVar12 = uVar12 >> 0x10 ^ uVar12;
                  puVar50 = (undefined8 *)(ulonglong)(uVar12 / 999);
                  fVar125 = fVar106 + (float)(uVar12 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                  fVar101 = fVar125 * fVar113;
                  fVar98 = fVar125 * fVar114;
                  fVar125 = fVar125 * fVar97;
                }
              }
              else {
                fVar101 = fStack_2b4;
                fVar98 = local_2b8;
                fVar125 = local_2b0;
                if (local_2ac == 1) {
                  uVar12 = ((uint)((ulonglong)puVar64 >> 0xd) ^ uVar66) * 0x4bf19f61;
                  uVar12 = uVar12 >> 0x10 ^ uVar12;
                  puVar50 = (undefined8 *)(ulonglong)(uVar12 / 999);
                  fVar125 = fVar106 + (float)(uVar12 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                  fVar98 = fVar125 * local_2b8;
                  fVar101 = fVar125 * fStack_2b4;
                  fVar125 = fVar125 * local_2b0;
                }
              }
            }
            else {
              fVar101 = fStack_2c4;
              fVar98 = local_2c8;
              fVar125 = local_2c0;
              if (local_2ac == 1) {
                uVar12 = ((uint)((ulonglong)puVar64 >> 0xd) ^ uVar66) * 0x4bf19f61;
                uVar12 = uVar12 >> 0x10 ^ uVar12;
                puVar50 = (undefined8 *)(ulonglong)(uVar12 / 999);
                fVar125 = fVar106 + (float)(uVar12 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar98 = fVar125 * local_2c8;
                fVar101 = fVar125 * fStack_2c4;
                fVar125 = fVar125 * local_2c0;
              }
            }
            if (((-1 < (longlong)puVar57 && (longlong)puVar57 < (longlong)puVar43) && bVar33) &&
               ((int)uVar54 < iVar48)) {
              puVar64 = (undefined8 *)(ulonglong)(uint)(int)(fVar125 * fVar117);
              puVar31 = (undefined8 *)((longlong)puVar17 + lVar88);
              puVar84 = (undefined8 *)((longlong)puVar31 * 3);
              *(char *)((longlong)_Dst_00 + (longlong)puVar84) = (char)(int)(fVar98 * fVar117);
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar84] =
                   (char)(int)(fVar101 * fVar117);
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar84] =
                   (char)(int)(fVar125 * fVar117);
              puVar71 = (undefined8 *)(ulonglong)local_2cc;
              puVar50 = (undefined8 *)(ulonglong)(uint)(int)(fVar101 * fVar117);
              if (0x1ffff < (uint)((int)lVar88 + (int)puVar17)) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              puVar50 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar50;
            }
            puVar64 = (undefined8 *)(ulonglong)(uVar66 + 0x27d4eb2f);
            puVar17 = (undefined8 *)(ulonglong)((int)puVar17 + uVar20);
            bVar34 = (longlong)puVar57 < (longlong)(int)uVar36;
            puVar57 = (undefined8 *)((longlong)puVar57 + 1);
          } while (bVar34);
        }
        lVar88 = lVar88 + 1;
        local_3d0 = (undefined8 *)(ulonglong)((uint)local_3d0 + 1);
        puVar40 = (undefined8 *)(ulonglong)((int)puVar40 + 0x165667b1);
      } while (lVar88 != 0xd);
    }
    else {
      auVar100 = ZEXT416((uint)local_2b0);
      if (local_32c == 3) {
        puVar44 = (undefined8 *)(ulonglong)local_2cc;
        uVar12 = uVar22 - local_2cc;
        puVar40 = (undefined8 *)(ulonglong)((iVar77 * uVar22 + iVar69) * uVar20);
        local_3d0 = (undefined8 *)(ulonglong)uVar12;
        fVar97 = (float)(int)uVar12 / fVar111;
        in_ZMM3 = ZEXT464((uint)(fVar98 * fVar97));
        fVar114 = local_2c8 + fVar125 * fVar97;
        fVar113 = fStack_2c4 + fVar98 * fVar97;
        fVar97 = local_2c0 + fVar97 * fVar101;
        bVar52 = iVar77 <= iVar69;
        puVar57 = (undefined8 *)(ulonglong)CONCAT31((int3)(uVar12 >> 8),bVar52);
        bVar33 = iVar69 < 0;
        puVar50 = (undefined8 *)CONCAT71(uVar73,!bVar33 && iVar69 < iVar77);
        puVar82 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar82 >> 8),bVar33 || bVar52);
        uVar55 = uVar36 * 0x27d4eb2f + uVar59 + (int)local_1f8 * -0x26254a26;
        puVar43 = (undefined8 *)(ulonglong)uVar55;
        uVar66 = uVar55 + 0x5de5295a;
        puVar94 = (undefined8 *)((longlong)puVar40 + 5);
        puVar70 = (undefined1 *)((longlong)param_1 + (longlong)puVar40 * 3 + 0x21);
        puVar71 = (undefined8 *)0x5;
        puVar84 = (undefined8 *)((ulonglong)puVar50 & 0xffffffff);
        puVar64 = puVar65;
        do {
          bVar34 = (longlong)puVar71 < (longlong)local_3a0;
          puVar15 = local_3d0;
          if (local_2bc == local_2cc) {
            if (local_2ac == 1) {
              if ((bVar34 && (!bVar33 && !bVar52)) && ((int)uVar22 < iVar48)) {
                uVar24 = (uVar66 >> 0xd ^ uVar66) * 0x4bf19f61;
                fVar124 = fVar106 + (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 *
                                    DAT_1804fe518;
                fVar105 = fVar124 * fStack_2c4 * fVar117;
                in_ZMM3 = ZEXT464((uint)fVar105);
                uVar24 = (uint)fVar105;
                uVar91 = (uint)(fVar124 * local_2c8 * fVar117);
                puVar64 = (undefined8 *)(ulonglong)uVar91;
                puVar70[-2] = (char)uVar91;
                puVar70[-1] = (char)uVar24;
                *puVar70 = (char)(int)(fVar124 * local_2c0 * fVar117);
                puVar31 = puVar94;
                puVar57 = (undefined8 *)(ulonglong)uVar24;
                if (0x1ffff < (uint)puVar94) goto LAB_1803ffcab;
                goto LAB_1803f4254;
              }
            }
            else if ((bVar34 && (!bVar33 && !bVar52)) && ((int)uVar22 < iVar48)) {
              puVar70[-2] = uVar32;
              puVar70[-1] = uVar42;
              *puVar70 = uVar51;
              uVar24 = uVar10;
              goto joined_r0x0001803f4590;
            }
          }
          else {
            if ((int)local_2cc < (int)uVar22) {
              if ((int)uVar22 < (int)local_2bc) {
                in_ZMM3 = ZEXT464((uint)fVar97);
                fVar105 = fVar113;
                fVar124 = fVar114;
                if (local_2ac == 1) {
                  uVar24 = (uVar66 >> 0xd ^ uVar66) * 0x4bf19f61;
                  uVar24 = uVar24 >> 0x10 ^ uVar24;
                  puVar57 = (undefined8 *)(ulonglong)((uVar24 / 999) * 999);
                  uVar24 = uVar24 % 999;
                  puVar64 = (undefined8 *)(ulonglong)uVar24;
                  fVar124 = fVar106 + (float)uVar24 * DAT_1804fb6e0 * DAT_1804fe518;
                  in_ZMM3 = ZEXT464((uint)(fVar97 * fVar124));
                  puVar50 = puVar84;
                  fVar105 = fVar113 * fVar124;
                  fVar124 = fVar124 * fVar114;
                }
              }
              else {
                in_ZMM3 = ZEXT1664(auVar100);
                fVar105 = fStack_2b4;
                fVar124 = local_2b8;
                if (local_2ac == 1) {
                  uVar24 = (uVar66 >> 0xd ^ uVar66) * 0x4bf19f61;
                  uVar24 = uVar24 >> 0x10 ^ uVar24;
                  puVar57 = (undefined8 *)(ulonglong)((uVar24 / 999) * 999);
                  uVar24 = uVar24 % 999;
                  puVar64 = (undefined8 *)(ulonglong)uVar24;
                  fVar104 = fVar106 + (float)uVar24 * DAT_1804fb6e0 * DAT_1804fe518;
                  fVar124 = local_2b8 * fVar104;
                  fVar105 = fStack_2b4 * fVar104;
                  in_ZMM3 = ZEXT464((uint)(local_2b0 * fVar104));
                  puVar50 = puVar84;
                }
              }
            }
            else {
              in_ZMM3 = ZEXT1664(auVar116);
              fVar105 = fStack_2c4;
              fVar124 = local_2c8;
              if (local_2ac == 1) {
                uVar24 = (uVar66 >> 0xd ^ uVar66) * 0x4bf19f61;
                uVar24 = uVar24 >> 0x10 ^ uVar24;
                puVar57 = (undefined8 *)(ulonglong)((uVar24 / 999) * 999);
                uVar24 = uVar24 % 999;
                puVar64 = (undefined8 *)(ulonglong)uVar24;
                fVar104 = fVar106 + (float)uVar24 * DAT_1804fb6e0 * DAT_1804fe518;
                fVar124 = fVar104 * local_2c8;
                fVar105 = fVar104 * fStack_2c4;
                in_ZMM3 = ZEXT464((uint)(fVar104 * local_2c0));
                puVar50 = puVar84;
              }
            }
            if (((bVar34 & (byte)puVar50) == 1) && ((int)uVar22 < iVar48)) {
              fVar104 = in_ZMM3._0_4_ * fVar117;
              in_ZMM3 = ZEXT464((uint)fVar104);
              uVar24 = (uint)fVar104;
              puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar105 * fVar117);
              puVar64 = (undefined8 *)(ulonglong)(uint)(int)(fVar124 * fVar117);
              puVar70[-2] = (char)(int)(fVar124 * fVar117);
              puVar70[-1] = (char)(int)(fVar105 * fVar117);
              *puVar70 = (char)uVar24;
joined_r0x0001803f4590:
              puVar31 = (undefined8 *)(ulonglong)uVar24;
              if (0x1ffff < (uint)puVar94) goto LAB_1803ffcab;
              puVar31 = (undefined8 *)((longlong)puVar71 + (longlong)puVar40);
LAB_1803f4254:
              bVar19 = (byte)puVar31 & 0x3f;
              puVar64 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              puVar57 = (undefined8 *)((ulonglong)puVar31 >> 6);
              _Dst[(longlong)puVar57] = _Dst[(longlong)puVar57] & (ulonglong)puVar64;
            }
          }
          puVar71 = (undefined8 *)((longlong)puVar71 + 1);
          uVar66 = uVar66 + 0x165667b1;
          puVar94 = (undefined8 *)((longlong)puVar94 + 1);
          puVar70 = puVar70 + 3;
        } while (puVar71 != (undefined8 *)0xd);
        uVar66 = (uVar36 + iVar77 * uVar22) * uVar20;
        puVar84 = (undefined8 *)(ulonglong)uVar66;
        puVar82 = (undefined8 *)((longlong)local_1a8 * 0x2de);
        iVar85 = (uVar22 * 0x3d8 + uVar36) * 0x27d4eb2f;
        fVar97 = (float)(int)uVar12 / fVar111;
        in_ZMM3 = ZEXT464((uint)(fVar98 * fVar97));
        fVar114 = local_2c8 + fVar125 * fVar97;
        fVar113 = fStack_2c4 + fVar98 * fVar97;
        fVar97 = local_2c0 + fVar97 * fVar101;
        iVar69 = (int)puVar82;
        if (local_2bc == local_2cc) {
          if (local_2ac == 1) {
            uVar18 = 0;
            if (((int)uVar36 < iVar77 && 5 < (int)uVar20) && ((int)uVar22 < iVar48)) {
              uVar24 = iVar69 * 0x165667b1 + iVar85 + 0x6fb00675;
              uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              fVar112 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              fVar104 = fVar112 * fStack_2c4 * fVar117;
              fVar124 = fVar112 * local_2c8;
              fVar105 = fVar104;
              fVar112 = fVar112 * local_2c0 * fVar117;
              goto LAB_1803fb17a;
            }
          }
          else {
            uVar18 = 0;
            if (((int)uVar36 < iVar77 && 5 < (int)uVar20) && ((int)uVar22 < iVar48)) {
              puVar40 = (undefined8 *)((longlong)((longlong)puVar84 + 5) * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar40) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar40] = uVar42;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = uVar51;
              puVar57 = _Dst_00;
              uVar24 = uVar10;
              goto LAB_1803fb199;
            }
          }
        }
        else {
          if ((int)local_2cc < (int)uVar22) {
            if ((int)uVar22 < (int)local_2bc) {
              in_ZMM3 = ZEXT464((uint)fVar97);
              fVar105 = fVar113;
              fVar124 = fVar114;
              if (local_2ac == 1) {
                uVar24 = iVar69 * 0x165667b1 + iVar85 + 0x6fb00675;
                uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                fVar124 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                in_ZMM3 = ZEXT464((uint)(fVar97 * fVar124));
                fVar105 = fVar113 * fVar124;
                fVar124 = fVar124 * fVar114;
              }
            }
            else {
              in_ZMM3 = ZEXT1664(auVar100);
              fVar105 = fStack_2b4;
              fVar124 = local_2b8;
              if (local_2ac == 1) {
                uVar24 = iVar69 * 0x165667b1 + iVar85 + 0x6fb00675;
                uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                fVar104 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                fVar124 = local_2b8 * fVar104;
                fVar105 = fStack_2b4 * fVar104;
                in_ZMM3 = ZEXT464((uint)(local_2b0 * fVar104));
              }
            }
          }
          else {
            in_ZMM3 = ZEXT1664(auVar116);
            fVar105 = fStack_2c4;
            fVar124 = local_2c8;
            if (local_2ac == 1) {
              uVar24 = iVar69 * 0x165667b1 + iVar85 + 0x6fb00675;
              uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              fVar104 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              fVar124 = fVar104 * local_2c8;
              fVar105 = fVar104 * fStack_2c4;
              in_ZMM3 = ZEXT464((uint)(fVar104 * local_2c0));
            }
          }
          uVar18 = 0;
          if (((5 < (int)uVar20) && ((int)uVar36 < iVar77)) && ((int)uVar22 < iVar48)) {
            fVar104 = in_ZMM3._0_4_ * fVar117;
            fVar105 = fVar105 * fVar117;
            fVar112 = fVar104;
LAB_1803fb17a:
            puVar40 = (undefined8 *)(ulonglong)(uint)(int)fVar112;
            in_ZMM3 = ZEXT464((uint)fVar104);
            puVar71 = (undefined8 *)((longlong)((longlong)puVar84 + 5) * 3);
            *(char *)((longlong)_Dst_00 + (longlong)puVar71) = (char)(int)(fVar124 * fVar117);
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] = (char)(int)fVar105;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = (char)(int)fVar112;
            puVar50 = _Dst_00;
            puVar57 = (undefined8 *)(ulonglong)(uint)(int)fVar105;
            uVar24 = (int)(fVar124 * fVar117);
LAB_1803fb199:
            puVar31 = (undefined8 *)((longlong)puVar84 + 5);
            puVar64 = (undefined8 *)(ulonglong)uVar24;
            if (0x1ffff < uVar66 + 5) goto LAB_1803ffcab;
            bVar19 = (byte)puVar31 & 0x3f;
            uVar18 = -2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19;
            _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & uVar18;
          }
        }
        if (local_2bc == local_2cc) {
          if (local_2ac == 1) {
            uVar18 = 0;
            if (((int)uVar36 < iVar77 && 6 < (int)uVar20) && ((int)uVar22 < iVar48)) {
              uVar24 = iVar69 * 0x165667b1 + iVar85 + 0x86066e26;
              uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              fVar114 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar114 * local_2c0 * fVar117);
              fVar113 = fVar114 * fStack_2c4;
              fVar114 = fVar114 * local_2c8;
              goto LAB_1803fb845;
            }
          }
          else {
            uVar18 = 0;
            if (((int)uVar36 < iVar77 && 6 < (int)uVar20) && ((int)uVar22 < iVar48)) {
              puVar40 = (undefined8 *)((longlong)((longlong)puVar84 + 6) * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar40) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar40] = uVar42;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = uVar51;
              puVar57 = _Dst_00;
              uVar24 = uVar10;
              goto LAB_1803fb868;
            }
          }
        }
        else {
          if ((int)local_2cc < (int)uVar22) {
            if ((int)uVar22 < (int)local_2bc) {
              if (local_2ac == 1) {
                uVar24 = iVar69 * 0x165667b1 + iVar85 + 0x86066e26;
                uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                uVar18 = 0;
                fVar124 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                fVar97 = fVar97 * fVar124;
                fVar113 = fVar113 * fVar124;
                fVar114 = fVar124 * fVar114;
              }
            }
            else {
              fVar97 = local_2b0;
              fVar113 = fStack_2b4;
              fVar114 = local_2b8;
              if (local_2ac == 1) {
                uVar24 = iVar69 * 0x165667b1 + iVar85 + 0x86066e26;
                uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                uVar18 = 0;
                fVar97 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar114 = local_2b8 * fVar97;
                fVar113 = fStack_2b4 * fVar97;
                fVar97 = local_2b0 * fVar97;
              }
            }
          }
          else {
            fVar97 = local_2c0;
            fVar113 = fStack_2c4;
            fVar114 = local_2c8;
            if (local_2ac == 1) {
              uVar24 = iVar69 * 0x165667b1 + iVar85 + 0x86066e26;
              uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              uVar18 = 0;
              fVar97 = (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar114 = fVar97 * local_2c8;
              fVar113 = fVar97 * fStack_2c4;
              fVar97 = fVar97 * local_2c0;
            }
          }
          if (((6 < (int)uVar20) && ((int)uVar36 < iVar77)) && ((int)uVar22 < iVar48)) {
            puVar40 = (undefined8 *)CONCAT44((int)(uVar18 >> 0x20),(int)(fVar97 * fVar117));
LAB_1803fb845:
            puVar71 = (undefined8 *)((longlong)((longlong)puVar84 + 6) * 3);
            *(char *)((longlong)_Dst_00 + (longlong)puVar71) = (char)(int)(fVar114 * fVar117);
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] =
                 (char)(int)(fVar113 * fVar117);
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = (char)puVar40;
            puVar50 = _Dst_00;
            puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar117);
            uVar24 = (int)(fVar114 * fVar117);
LAB_1803fb868:
            puVar31 = (undefined8 *)((longlong)puVar84 + 6);
            puVar64 = (undefined8 *)(ulonglong)uVar24;
            if (0x1ffff < uVar66 + 6) goto LAB_1803ffcab;
            bVar19 = (byte)puVar31 & 0x3f;
            uVar18 = -2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19;
            _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & uVar18;
          }
        }
        fVar97 = (float)(int)uVar12 / fVar111;
        fVar114 = local_2c8 + fVar125 * fVar97;
        in_ZMM3 = ZEXT464((uint)fVar114);
        fVar113 = fStack_2c4 + fVar98 * fVar97;
        fVar97 = local_2c0 + fVar97 * fVar101;
        if (local_2bc == local_2cc) {
          if (local_2ac == 1) {
            uVar18 = 0;
            if (((int)uVar36 < iVar77 && 0xb < (int)uVar20) && ((int)uVar22 < iVar48)) {
              uVar12 = iVar69 * 0x165667b1 + iVar85 + 0xf5b6749b;
              uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
              fVar125 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar125 * local_2c0 * fVar117);
              fVar101 = fVar125 * fStack_2c4;
              fVar125 = fVar125 * local_2c8;
              goto LAB_1803fbf94;
            }
          }
          else {
            uVar18 = 0;
            if (((int)uVar36 < iVar77 && 0xb < (int)uVar20) && ((int)uVar22 < iVar48)) {
              puVar40 = (undefined8 *)((longlong)((longlong)puVar84 + 0xb) * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar40) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar40] = uVar42;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = uVar51;
              puVar57 = _Dst_00;
              uVar12 = uVar10;
              goto LAB_1803fbfb7;
            }
          }
        }
        else {
          if ((int)local_2cc < (int)uVar22) {
            if ((int)uVar22 < (int)local_2bc) {
              fVar98 = fVar97;
              fVar101 = fVar113;
              fVar125 = fVar114;
              if (local_2ac == 1) {
                uVar12 = iVar69 * 0x165667b1 + iVar85 + 0xf5b6749b;
                uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                uVar18 = 0;
                fVar125 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                fVar98 = fVar125 * fVar97;
                fVar101 = fVar125 * fVar113;
                fVar125 = fVar125 * fVar114;
              }
            }
            else {
              fVar98 = local_2b0;
              fVar101 = fStack_2b4;
              fVar125 = local_2b8;
              if (local_2ac == 1) {
                uVar12 = iVar69 * 0x165667b1 + iVar85 + 0xf5b6749b;
                uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                uVar18 = 0;
                fVar98 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar125 = fVar98 * local_2b8;
                fVar101 = fVar98 * fStack_2b4;
                fVar98 = fVar98 * local_2b0;
              }
            }
          }
          else {
            fVar98 = local_2c0;
            fVar101 = fStack_2c4;
            fVar125 = local_2c8;
            if (local_2ac == 1) {
              uVar12 = iVar69 * 0x165667b1 + iVar85 + 0xf5b6749b;
              uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
              uVar18 = 0;
              fVar98 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar125 = fVar98 * local_2c8;
              fVar101 = fVar98 * fStack_2c4;
              fVar98 = fVar98 * local_2c0;
            }
          }
          if (((0xb < (int)uVar20) && ((int)uVar36 < iVar77)) && ((int)uVar22 < iVar48)) {
            puVar40 = (undefined8 *)CONCAT44((int)(uVar18 >> 0x20),(int)(fVar98 * fVar117));
LAB_1803fbf94:
            puVar71 = (undefined8 *)((longlong)((longlong)puVar84 + 0xb) * 3);
            *(char *)((longlong)_Dst_00 + (longlong)puVar71) = (char)(int)(fVar125 * fVar117);
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] =
                 (char)(int)(fVar101 * fVar117);
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = (char)puVar40;
            puVar50 = _Dst_00;
            puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar101 * fVar117);
            uVar12 = (int)(fVar125 * fVar117);
LAB_1803fbfb7:
            puVar31 = (undefined8 *)((longlong)puVar84 + 0xb);
            puVar64 = (undefined8 *)(ulonglong)uVar12;
            if (0x1ffff < uVar66 + 0xb) goto LAB_1803ffcab;
            bVar19 = (byte)puVar31 & 0x3f;
            uVar18 = -2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19;
            _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & uVar18;
          }
        }
        uVar41 = (undefined4)(uVar18 >> 0x20);
        if (local_2bc == local_2cc) {
          if (local_2ac == 1) {
            if (((int)uVar36 < iVar77 && 0xc < (int)uVar20) && ((int)uVar22 < iVar48)) {
              uVar10 = iVar69 * 0x165667b1 + iVar85 + 0xc0cdc4c;
              uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
              fVar114 = (float)((uVar10 >> 0x10 ^ uVar10) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              fVar97 = fVar114 * local_2c0;
              puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar114 * fStack_2c4 * fVar117);
              fVar114 = fVar114 * local_2c8;
              goto LAB_1803ff3a8;
            }
          }
          else if (((int)uVar36 < iVar77 && 0xc < (int)uVar20) && ((int)uVar22 < iVar48)) {
            puVar31 = (undefined8 *)((longlong)((longlong)puVar84 + 0xc) * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar31) = uVar32;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar31] = uVar42;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar31] = uVar51;
            puVar40 = _Dst_00;
            goto LAB_1803ff3c6;
          }
        }
        else {
          if ((int)local_2cc < (int)uVar22) {
            if ((int)uVar22 < (int)local_2bc) {
              if (local_2ac == 1) {
                uVar10 = iVar69 * 0x165667b1 + iVar85 + 0xc0cdc4c;
                uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
                uVar41 = 0;
                fVar125 = (float)((uVar10 >> 0x10 ^ uVar10) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                in_ZMM4 = ZEXT464((uint)(fVar125 * fVar97));
                fVar114 = fVar125 * fVar114;
                fVar113 = fVar125 * fVar113;
              }
              else {
                in_ZMM4 = ZEXT464((uint)fVar97);
              }
            }
            else if (local_2ac == 1) {
              uVar10 = iVar69 * 0x165667b1 + iVar85 + 0xc0cdc4c;
              uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
              uVar41 = 0;
              fVar113 = (float)((uVar10 >> 0x10 ^ uVar10) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              in_ZMM4 = ZEXT464((uint)(local_2b0 * fVar113));
              fVar114 = local_2b8 * fVar113;
              fVar113 = fStack_2b4 * fVar113;
            }
            else {
              in_ZMM4 = ZEXT1664(auVar100);
              fVar114 = local_2b8;
              fVar113 = fStack_2b4;
            }
          }
          else {
            fVar114 = local_2c8;
            fVar113 = fStack_2c4;
            if (local_2ac == 1) {
              uVar10 = iVar69 * 0x165667b1 + iVar85 + 0xc0cdc4c;
              uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
              uVar41 = 0;
              fVar97 = (float)((uVar10 >> 0x10 ^ uVar10) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                       DAT_180502304;
              fVar114 = fVar97 * local_2c8;
              fVar113 = fVar97 * fStack_2c4;
              in_ZMM4 = ZEXT464((uint)(fVar97 * local_2c0));
            }
          }
          if (((0xc < (int)uVar20) && ((int)uVar36 < iVar77)) && ((int)uVar22 < iVar48)) {
            fVar97 = in_ZMM4._0_4_;
            puVar40 = (undefined8 *)CONCAT44(uVar41,(int)(fVar113 * fVar117));
LAB_1803ff3a8:
            uVar10 = (uint)(fVar114 * fVar117);
            puVar31 = (undefined8 *)(ulonglong)(uint)(int)(fVar97 * fVar117);
            puVar64 = (undefined8 *)((longlong)((longlong)puVar84 + 0xc) * 3);
            *(char *)((longlong)_Dst_00 + (longlong)puVar64) = (char)uVar10;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar64] = (char)puVar40;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] =
                 (char)(int)(fVar97 * fVar117);
            puVar71 = _Dst_00;
LAB_1803ff3c6:
            puVar84 = (undefined8 *)((longlong)puVar84 + 0xc);
            puVar57 = (undefined8 *)(ulonglong)uVar10;
            if (0x1ffff < uVar66 + 0xc) goto LAB_1803ffcab;
            bVar19 = (byte)puVar84 & 0x3f;
            _Dst[(ulonglong)puVar84 >> 6] =
                 _Dst[(ulonglong)puVar84 >> 6] &
                 (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
        }
        puVar40 = (undefined8 *)(longlong)*(int *)((longlong)param_1 + 4);
        uVar10 = *(uint *)(param_1 + 1);
        puVar64 = (undefined8 *)(ulonglong)uVar10;
        uVar66 = *(uint *)((longlong)param_1 + 0xc);
        puVar71 = (undefined8 *)(ulonglong)uVar66;
        uVar24 = (uint)(local_2c8 * fVar117);
        uVar18 = (ulonglong)((uVar10 * uVar54 + uVar36) * *(int *)((longlong)param_1 + 4));
        fVar113 = (float)local_274 / fVar111;
        auVar102._4_4_ = local_2c0;
        auVar102._0_4_ = fStack_2c4;
        auVar102._8_8_ = 0;
        auVar100 = vmovshdup_avx(auVar102);
        in_ZMM3 = ZEXT1664(auVar100);
        auVar109._4_4_ = local_2b0;
        auVar109._0_4_ = fStack_2b4;
        auVar109._8_8_ = 0;
        in_ZMM4 = ZEXT1664(auVar109);
        auVar116 = vsubps_avx(auVar109,auVar102);
        uVar12 = (uint)(fStack_2c4 * fVar117);
        local_3e8 = (undefined8 *)CONCAT44(local_3e8._4_4_,uVar12);
        fVar114 = local_2c8 + fVar113 * (local_2b8 - local_2c8);
        auVar115._0_4_ = auVar116._0_4_ * fVar113 + fStack_2c4;
        auVar115._4_4_ = auVar116._4_4_ * fVar113 + local_2c0;
        auVar115._8_4_ = auVar116._8_4_ * fVar113 + 0.0;
        auVar115._12_4_ = auVar116._12_4_ * fVar113 + 0.0;
        uVar55 = uVar55 + 0xd88c2e11;
        puVar94 = (undefined8 *)(uVar18 + 7);
        puVar82 = (undefined8 *)((longlong)param_1 + uVar18 * 3 + 0x27);
        puVar44 = (undefined8 *)0x7;
        do {
          puVar43 = (undefined8 *)(ulonglong)uVar55;
          bVar52 = (longlong)puVar40 <= (longlong)puVar44;
          puVar84 = (undefined8 *)(ulonglong)uVar24;
          if (local_2bc == local_2cc) {
            if (local_2ac == 1) {
              if (((int)uVar36 < (int)uVar10 && !bVar52) && ((int)uVar54 < (int)uVar66)) {
                uVar91 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
                fVar113 = fVar106 + (float)((uVar91 >> 0x10 ^ uVar91) % 999) * DAT_1804fb6e0 *
                                    DAT_1804fe518;
                uVar67 = (uint)(fVar113 * fStack_2c4 * fVar117);
                uVar91 = (uint)(fVar113 * local_2c8 * fVar117);
                *(char *)((longlong)puVar82 + -2) = (char)uVar91;
                *(char *)((longlong)puVar82 + -1) = (char)uVar67;
                *(char *)puVar82 = (char)(int)(fVar113 * auVar100._0_4_ * fVar117);
                puVar31 = puVar94;
                puVar50 = (undefined8 *)(ulonglong)uVar91;
                puVar57 = (undefined8 *)(ulonglong)uVar67;
                if (0x1ffff < (uint)puVar94) goto LAB_1803ffcab;
                goto LAB_1803ff4b0;
              }
            }
            else {
              uVar91 = CONCAT31(uVar5,(int)uVar10 <= (int)uVar36 || bVar52);
              if (((int)uVar10 > (int)uVar36 && !bVar52) && ((int)uVar54 < (int)uVar66)) {
                *(char *)((longlong)puVar82 + -2) = (char)uVar24;
                *(char *)((longlong)puVar82 + -1) = (char)uVar12;
                *(char *)puVar82 = (char)(int)(auVar100._0_4_ * fVar117);
                uVar67 = uVar12;
                goto LAB_1803ff7ed;
              }
            }
          }
          else {
            puVar50 = (undefined8 *)(ulonglong)uVar54;
            if ((int)local_2cc < (int)uVar54) {
              if ((int)uVar54 < (int)local_2bc) {
                fVar113 = fVar114;
                auVar116 = auVar115;
                if (local_2ac == 1) {
                  uVar91 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
                  uVar91 = (uVar91 >> 0x10 ^ uVar91) % 999;
                  puVar50 = (undefined8 *)(ulonglong)uVar91;
                  fVar113 = fVar106 + (float)uVar91 * DAT_1804fb6e0 * DAT_1804fe518;
                  auVar116._0_4_ = fVar113 * auVar115._0_4_;
                  auVar116._4_4_ = fVar113 * auVar115._4_4_;
                  auVar116._8_4_ = fVar113 * auVar115._8_4_;
                  auVar116._12_4_ = fVar113 * auVar115._12_4_;
                  fVar113 = fVar113 * fVar114;
                }
              }
              else {
                fVar113 = local_2b8;
                auVar116 = auVar109;
                if (local_2ac == 1) {
                  uVar91 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
                  uVar91 = (uVar91 >> 0x10 ^ uVar91) % 999;
                  puVar50 = (undefined8 *)(ulonglong)uVar91;
                  fVar97 = fVar106 + (float)uVar91 * DAT_1804fb6e0 * DAT_1804fe518;
                  fVar113 = fVar97 * local_2b8;
                  auVar116._0_4_ = fVar97 * fStack_2b4;
                  auVar116._4_4_ = fVar97 * local_2b0;
                  auVar116._8_4_ = fVar97 * 0.0;
                  auVar116._12_4_ = fVar97 * 0.0;
                }
              }
            }
            else {
              fVar113 = local_2c8;
              auVar116 = auVar102;
              if (local_2ac == 1) {
                uVar91 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
                uVar91 = (uVar91 >> 0x10 ^ uVar91) % 999;
                puVar50 = (undefined8 *)(ulonglong)uVar91;
                fVar97 = fVar106 + (float)uVar91 * DAT_1804fb6e0 * DAT_1804fe518;
                fVar113 = fVar97 * local_2c8;
                auVar116._0_4_ = fVar97 * fStack_2c4;
                auVar116._4_4_ = fVar97 * local_2c0;
                auVar116._8_4_ = fVar97 * 0.0;
                auVar116._12_4_ = fVar97 * 0.0;
              }
            }
            if ((!bVar52 && (int)uVar36 < (int)uVar10) && ((int)uVar54 < (int)uVar66)) {
              auVar110 = vmovshdup_avx(auVar116);
              uVar67 = (uint)(auVar110._0_4_ * fVar117);
              uVar91 = (uint)(auVar116._0_4_ * fVar117);
              puVar50 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar117);
              *(char *)((longlong)puVar82 + -2) = (char)(int)(fVar113 * fVar117);
              *(char *)((longlong)puVar82 + -1) = (char)uVar91;
              *(char *)puVar82 = (char)uVar67;
LAB_1803ff7ed:
              puVar31 = (undefined8 *)(ulonglong)uVar67;
              puVar57 = (undefined8 *)(ulonglong)uVar91;
              if (0x1ffff < (uint)puVar94) goto LAB_1803ffcab;
              puVar31 = (undefined8 *)(uVar18 + (longlong)puVar44);
LAB_1803ff4b0:
              bVar19 = (byte)puVar31 & 0x3f;
              puVar50 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar50;
            }
          }
          puVar44 = (undefined8 *)((longlong)puVar44 + 1);
          uVar55 = uVar55 + 0x165667b1;
          puVar94 = (undefined8 *)((longlong)puVar94 + 1);
          puVar82 = (undefined8 *)((longlong)puVar82 + 3);
        } while (puVar44 != (undefined8 *)0xb);
      }
      else {
        puVar44 = (undefined8 *)(ulonglong)local_2cc;
        if (local_32c == 2) {
          uVar24 = uVar22 - local_2cc;
          bVar33 = iVar69 < 0;
          fVar97 = (float)(int)uVar24 / fVar111;
          in_ZMM3 = ZEXT464((uint)(fVar98 * fVar97));
          fVar114 = local_2c8 + fVar125 * fVar97;
          fVar113 = fStack_2c4 + fVar98 * fVar97;
          fVar97 = local_2c0 + fVar97 * fVar101;
          bVar52 = iVar77 <= iVar69;
          uVar18 = (ulonglong)puVar71 >> 8;
          uVar27 = (ulonglong)((iVar77 * uVar22 + iVar69) * uVar20);
          uVar55 = uVar36 * 0x27d4eb2f + uVar59 + (int)local_1f8 * -0x26254a26;
          puVar43 = (undefined8 *)(ulonglong)uVar55;
          uVar12 = uVar55 + 0x5de5295a;
          puVar70 = (undefined1 *)((longlong)param_1 + uVar27 * 3 + 0x21);
          lVar88 = 5;
          puVar40 = (undefined8 *)
                    ((ulonglong)CONCAT31((int3)((uint)iVar77 >> 8),iVar69 < iVar77 && !bVar33) ^ 1);
          do {
            puVar31 = (undefined8 *)(uVar27 + lVar88);
            if (local_2bc == local_2cc) {
              if (local_2ac == 1) {
                if ((lVar88 < (longlong)local_3a0 && (!bVar52 && !bVar33)) && ((int)uVar22 < iVar48)
                   ) {
                  uVar91 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  fVar124 = fVar106 + (float)((uVar91 >> 0x10 ^ uVar91) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  fVar112 = fVar124 * local_2c0 * fVar117;
                  fVar105 = fVar124 * fStack_2c4 * fVar117;
                  fVar124 = fVar124 * local_2c8;
                  fVar104 = fVar105;
                  goto LAB_1803f0070;
                }
              }
              else if ((lVar88 < (longlong)local_3a0 && (!bVar52 && !bVar33)) &&
                      ((int)uVar22 < iVar48)) {
                puVar70[-2] = uVar32;
                puVar70[-1] = uVar42;
                *puVar70 = uVar51;
                uVar91 = uVar54;
                uVar67 = uVar10;
                goto joined_r0x0001803f025d;
              }
            }
            else {
              if ((int)local_2cc < (int)uVar22) {
                if ((int)uVar22 < (int)local_2bc) {
                  in_ZMM3 = ZEXT464((uint)fVar97);
                  fVar105 = fVar113;
                  fVar124 = fVar114;
                  if (local_2ac == 1) {
                    uVar91 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                    uVar91 = uVar91 >> 0x10 ^ uVar91;
                    puVar50 = (undefined8 *)(ulonglong)(uVar91 / 999);
                    fVar124 = fVar106 + (float)(uVar91 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                    in_ZMM3 = ZEXT464((uint)(fVar97 * fVar124));
                    fVar105 = fVar113 * fVar124;
                    fVar124 = fVar124 * fVar114;
                  }
                }
                else {
                  in_ZMM3 = ZEXT1664(auVar100);
                  fVar105 = fStack_2b4;
                  fVar124 = local_2b8;
                  if (local_2ac == 1) {
                    uVar91 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                    uVar91 = uVar91 >> 0x10 ^ uVar91;
                    puVar50 = (undefined8 *)(ulonglong)(uVar91 / 999);
                    fVar104 = fVar106 + (float)(uVar91 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                    fVar124 = local_2b8 * fVar104;
                    fVar105 = fStack_2b4 * fVar104;
                    in_ZMM3 = ZEXT464((uint)(local_2b0 * fVar104));
                  }
                }
              }
              else {
                in_ZMM3 = ZEXT1664(auVar116);
                fVar105 = fStack_2c4;
                fVar124 = local_2c8;
                if (local_2ac == 1) {
                  uVar91 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  uVar91 = uVar91 >> 0x10 ^ uVar91;
                  puVar50 = (undefined8 *)(ulonglong)(uVar91 / 999);
                  fVar104 = fVar106 + (float)(uVar91 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                  fVar124 = fVar104 * local_2c8;
                  fVar105 = fVar104 * fStack_2c4;
                  in_ZMM3 = ZEXT464((uint)(fVar104 * local_2c0));
                }
              }
              if ((lVar88 < (longlong)local_3a0 && (char)puVar40 == '\0') && ((int)uVar22 < iVar48))
              {
                fVar112 = in_ZMM3._0_4_ * fVar117;
                fVar105 = fVar105 * fVar117;
                fVar104 = fVar112;
LAB_1803f0070:
                in_ZMM3 = ZEXT464((uint)fVar104);
                uVar91 = (uint)fVar105;
                uVar67 = (uint)fVar112;
                puVar50 = (undefined8 *)(ulonglong)(uint)(int)(fVar124 * fVar117);
                puVar70[-2] = (char)(int)(fVar124 * fVar117);
                puVar70[-1] = (char)uVar91;
                *puVar70 = (char)uVar67;
joined_r0x0001803f025d:
                puVar57 = (undefined8 *)(ulonglong)uVar67;
                puVar64 = (undefined8 *)(ulonglong)uVar91;
                puVar71 = (undefined8 *)CONCAT71((int7)uVar18,bVar52 || bVar33);
                puVar82 = (undefined8 *)(ulonglong)uVar12;
                puVar84 = (undefined8 *)(ulonglong)uVar24;
                if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
                bVar19 = (byte)puVar31 & 0x3f;
                _Dst[(ulonglong)puVar31 >> 6] =
                     _Dst[(ulonglong)puVar31 >> 6] &
                     (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
            }
            lVar88 = lVar88 + 1;
            uVar12 = uVar12 + 0x165667b1;
            puVar70 = puVar70 + 3;
          } while (lVar88 != 0xd);
          local_3d0 = (undefined8 *)(ulonglong)uVar24;
          uVar66 = (uVar66 + uVar36) * uVar20;
          puVar84 = (undefined8 *)(ulonglong)uVar66;
          puVar40 = (undefined8 *)(ulonglong)(uVar66 + 5);
          puVar82 = (undefined8 *)(local_258 * 0x2de);
          iVar69 = (uVar54 * 0x3d8 + uVar36) * 0x27d4eb2f;
          fVar97 = (float)local_274 / fVar111;
          in_ZMM3 = ZEXT464((uint)(fVar98 * fVar97));
          fVar114 = local_2c8 + fVar125 * fVar97;
          fVar113 = fStack_2c4 + fVar98 * fVar97;
          fVar97 = local_2c0 + fVar97 * fVar101;
          iVar85 = (int)puVar82;
          puVar71 = _Dst;
          puVar15 = local_3d0;
          if (local_2bc == local_2cc) {
            if (local_2ac == 1) {
              if (((int)uVar36 < iVar77 && 5 < (int)uVar20) && ((int)uVar54 < iVar48)) {
                uVar12 = iVar85 * 0x165667b1 + iVar69 + 0x6fb00675;
                uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                fVar105 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                fVar104 = fVar105 * fStack_2c4 * fVar117;
                fVar124 = fVar105 * local_2c8;
                fVar112 = fVar105 * local_2c0 * fVar117;
                fVar105 = fVar104;
                goto LAB_1803fb4cd;
              }
            }
            else if (((int)uVar36 < iVar77 && 5 < (int)uVar20) && ((int)uVar54 < iVar48)) {
              puVar57 = (undefined8 *)((longlong)((longlong)puVar84 + 5) * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
              puVar64 = _Dst_00;
              goto LAB_1803fb4f1;
            }
          }
          else {
            if ((int)local_2cc < (int)uVar54) {
              if ((int)uVar54 < (int)local_2bc) {
                in_ZMM3 = ZEXT464((uint)fVar97);
                fVar105 = fVar113;
                fVar124 = fVar114;
                if (local_2ac == 1) {
                  uVar12 = iVar85 * 0x165667b1 + iVar69 + 0x6fb00675;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  fVar124 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + DAT_180502304;
                  in_ZMM3 = ZEXT464((uint)(fVar97 * fVar124));
                  fVar105 = fVar113 * fVar124;
                  fVar124 = fVar124 * fVar114;
                }
              }
              else {
                in_ZMM3 = ZEXT1664(auVar100);
                fVar105 = fStack_2b4;
                fVar124 = local_2b8;
                if (local_2ac == 1) {
                  uVar12 = iVar85 * 0x165667b1 + iVar69 + 0x6fb00675;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  fVar104 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + DAT_180502304;
                  fVar124 = local_2b8 * fVar104;
                  fVar105 = fStack_2b4 * fVar104;
                  in_ZMM3 = ZEXT464((uint)(local_2b0 * fVar104));
                }
              }
            }
            else {
              in_ZMM3 = ZEXT1664(auVar116);
              fVar105 = fStack_2c4;
              fVar124 = local_2c8;
              if (local_2ac == 1) {
                uVar12 = iVar85 * 0x165667b1 + iVar69 + 0x6fb00675;
                uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                fVar104 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                fVar124 = fVar104 * local_2c8;
                fVar105 = fVar104 * fStack_2c4;
                in_ZMM3 = ZEXT464((uint)(fVar104 * local_2c0));
              }
            }
            if (((5 < (int)uVar20) && ((int)uVar36 < iVar77)) && ((int)uVar54 < iVar48)) {
              fVar104 = in_ZMM3._0_4_ * fVar117;
              fVar105 = fVar105 * fVar117;
              fVar112 = fVar104;
LAB_1803fb4cd:
              in_ZMM3 = ZEXT464((uint)fVar104);
              puVar57 = (undefined8 *)(ulonglong)(uint)(int)fVar112;
              lVar88 = (longlong)((longlong)puVar84 + 5) * 3;
              *(char *)((longlong)_Dst_00 + lVar88) = (char)(int)(fVar124 * fVar117);
              *(char *)((longlong)param_1 + lVar88 + 0x11) = (char)(int)fVar105;
              *(char *)((longlong)param_1 + lVar88 + 0x12) = (char)(int)fVar112;
              puVar50 = _Dst_00;
              puVar64 = (undefined8 *)(ulonglong)(uint)(int)fVar105;
LAB_1803fb4f1:
              puVar31 = (undefined8 *)((longlong)puVar84 + 5);
              if (0x1ffff < uVar66 + 5) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
          }
          puVar40 = (undefined8 *)(ulonglong)(uVar66 + 6);
          if (local_2bc == local_2cc) {
            if (local_2ac == 1) {
              if (((int)uVar36 < iVar77 && 6 < (int)uVar20) && ((int)uVar54 < iVar48)) {
                uVar12 = iVar85 * 0x165667b1 + iVar69 + 0x86066e26;
                uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                fVar114 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                fVar97 = fVar114 * local_2c0;
                fVar113 = fVar114 * fStack_2c4;
                fVar114 = fVar114 * local_2c8;
                goto LAB_1803fbbd7;
              }
            }
            else if (((int)uVar36 < iVar77 && 6 < (int)uVar20) && ((int)uVar54 < iVar48)) {
              puVar57 = (undefined8 *)((longlong)((longlong)puVar84 + 6) * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
              puVar64 = _Dst_00;
              goto LAB_1803fbbff;
            }
          }
          else {
            if ((int)local_2cc < (int)uVar54) {
              if ((int)uVar54 < (int)local_2bc) {
                if (local_2ac == 1) {
                  uVar12 = iVar85 * 0x165667b1 + iVar69 + 0x86066e26;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  fVar124 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + DAT_180502304;
                  fVar97 = fVar97 * fVar124;
                  fVar113 = fVar113 * fVar124;
                  fVar114 = fVar124 * fVar114;
                }
              }
              else {
                fVar97 = local_2b0;
                fVar113 = fStack_2b4;
                fVar114 = local_2b8;
                if (local_2ac == 1) {
                  uVar12 = iVar85 * 0x165667b1 + iVar69 + 0x86066e26;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  fVar97 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  fVar114 = local_2b8 * fVar97;
                  fVar113 = fStack_2b4 * fVar97;
                  fVar97 = local_2b0 * fVar97;
                }
              }
            }
            else {
              fVar97 = local_2c0;
              fVar113 = fStack_2c4;
              fVar114 = local_2c8;
              if (local_2ac == 1) {
                uVar12 = iVar85 * 0x165667b1 + iVar69 + 0x86066e26;
                uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                fVar97 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar114 = fVar97 * local_2c8;
                fVar113 = fVar97 * fStack_2c4;
                fVar97 = fVar97 * local_2c0;
              }
            }
            if (((6 < (int)uVar20) && ((int)uVar36 < iVar77)) && ((int)uVar54 < iVar48)) {
LAB_1803fbbd7:
              puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar97 * fVar117);
              lVar88 = (longlong)((longlong)puVar84 + 6) * 3;
              *(char *)((longlong)_Dst_00 + lVar88) = (char)(int)(fVar114 * fVar117);
              *(char *)((longlong)param_1 + lVar88 + 0x11) = (char)(int)(fVar113 * fVar117);
              *(char *)((longlong)param_1 + lVar88 + 0x12) = (char)(int)(fVar97 * fVar117);
              puVar50 = _Dst_00;
              puVar64 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar117);
LAB_1803fbbff:
              puVar31 = (undefined8 *)((longlong)puVar84 + 6);
              if (0x1ffff < uVar66 + 6) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
          }
          puVar40 = (undefined8 *)(ulonglong)(uVar66 + 0xb);
          fVar97 = (float)local_274 / fVar111;
          fVar114 = local_2c8 + fVar125 * fVar97;
          in_ZMM3 = ZEXT464((uint)fVar114);
          fVar113 = fStack_2c4 + fVar98 * fVar97;
          fVar97 = local_2c0 + fVar97 * fVar101;
          if (local_2bc == local_2cc) {
            if (local_2ac == 1) {
              if (((int)uVar36 < iVar77 && 0xb < (int)uVar20) && ((int)uVar54 < iVar48)) {
                uVar12 = iVar85 * 0x165667b1 + iVar69 + 0xf5b6749b;
                uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                fVar125 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                fVar98 = fVar125 * local_2c0;
                fVar101 = fVar125 * fStack_2c4;
                fVar125 = fVar125 * local_2c8;
                goto LAB_1803fc303;
              }
            }
            else if (((int)uVar36 < iVar77 && 0xb < (int)uVar20) && ((int)uVar54 < iVar48)) {
              puVar57 = (undefined8 *)((longlong)((longlong)puVar84 + 0xb) * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
              puVar64 = _Dst_00;
              goto LAB_1803fc32e;
            }
          }
          else {
            if ((int)local_2cc < (int)uVar54) {
              if ((int)uVar54 < (int)local_2bc) {
                fVar98 = fVar97;
                fVar101 = fVar113;
                fVar125 = fVar114;
                if (local_2ac == 1) {
                  uVar12 = iVar85 * 0x165667b1 + iVar69 + 0xf5b6749b;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  fVar125 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + DAT_180502304;
                  fVar98 = fVar125 * fVar97;
                  fVar101 = fVar125 * fVar113;
                  fVar125 = fVar125 * fVar114;
                }
              }
              else {
                fVar98 = local_2b0;
                fVar101 = fStack_2b4;
                fVar125 = local_2b8;
                if (local_2ac == 1) {
                  uVar12 = iVar85 * 0x165667b1 + iVar69 + 0xf5b6749b;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  fVar98 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                           + DAT_180502304;
                  fVar125 = fVar98 * local_2b8;
                  fVar101 = fVar98 * fStack_2b4;
                  fVar98 = fVar98 * local_2b0;
                }
              }
            }
            else {
              fVar98 = local_2c0;
              fVar101 = fStack_2c4;
              fVar125 = local_2c8;
              if (local_2ac == 1) {
                uVar12 = iVar85 * 0x165667b1 + iVar69 + 0xf5b6749b;
                uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                fVar98 = (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar125 = fVar98 * local_2c8;
                fVar101 = fVar98 * fStack_2c4;
                fVar98 = fVar98 * local_2c0;
              }
            }
            if (((0xb < (int)uVar20) && ((int)uVar36 < iVar77)) && ((int)uVar54 < iVar48)) {
LAB_1803fc303:
              puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar98 * fVar117);
              lVar88 = (longlong)((longlong)puVar84 + 0xb) * 3;
              *(char *)((longlong)_Dst_00 + lVar88) = (char)(int)(fVar125 * fVar117);
              *(char *)((longlong)param_1 + lVar88 + 0x11) = (char)(int)(fVar101 * fVar117);
              *(char *)((longlong)param_1 + lVar88 + 0x12) = (char)(int)(fVar98 * fVar117);
              puVar50 = _Dst_00;
              puVar64 = (undefined8 *)(ulonglong)(uint)(int)(fVar101 * fVar117);
LAB_1803fc32e:
              puVar31 = (undefined8 *)((longlong)puVar84 + 0xb);
              if (0x1ffff < uVar66 + 0xb) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
          }
          puVar64 = (undefined8 *)(ulonglong)uVar54;
          if (local_2bc == local_2cc) {
            if (local_2ac == 1) {
              if (((int)uVar36 < iVar77 && 0xc < (int)uVar20) && ((int)uVar54 < iVar48)) {
                uVar10 = iVar69 + iVar85 * 0x165667b1 + 0xc0cdc4c;
                uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
                fVar114 = (float)((uVar10 >> 0x10 ^ uVar10) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                uVar32 = (undefined1)(int)(fVar114 * local_2c0 * fVar117);
                fVar113 = fVar114 * fStack_2c4;
                fVar114 = fVar114 * local_2c8;
                goto LAB_1803ff855;
              }
            }
            else if (((int)uVar36 < iVar77 && 0xc < (int)uVar20) && ((int)uVar54 < iVar48)) {
              lVar88 = (longlong)((longlong)puVar84 + 0xc) * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar42;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar51;
              puVar40 = _Dst_00;
              goto LAB_1803ff86c;
            }
          }
          else {
            if ((int)local_2cc < (int)uVar54) {
              if ((int)uVar54 < (int)local_2bc) {
                if (local_2ac == 1) {
                  uVar10 = iVar69 + iVar85 * 0x165667b1 + 0xc0cdc4c;
                  uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
                  fVar125 = (float)((uVar10 >> 0x10 ^ uVar10) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + DAT_180502304;
                  in_ZMM4 = ZEXT464((uint)(fVar125 * fVar97));
                  fVar114 = fVar125 * fVar114;
                  fVar113 = fVar125 * fVar113;
                }
                else {
                  in_ZMM4 = ZEXT464((uint)fVar97);
                }
              }
              else if (local_2ac == 1) {
                uVar10 = iVar69 + iVar85 * 0x165667b1 + 0xc0cdc4c;
                uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
                fVar113 = (float)((uVar10 >> 0x10 ^ uVar10) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                in_ZMM4 = ZEXT464((uint)(local_2b0 * fVar113));
                fVar114 = local_2b8 * fVar113;
                fVar113 = fStack_2b4 * fVar113;
              }
              else {
                in_ZMM4 = ZEXT1664(auVar100);
                fVar114 = local_2b8;
                fVar113 = fStack_2b4;
              }
            }
            else {
              fVar114 = local_2c8;
              fVar113 = fStack_2c4;
              if (local_2ac == 1) {
                uVar10 = iVar69 + iVar85 * 0x165667b1 + 0xc0cdc4c;
                uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
                fVar97 = (float)((uVar10 >> 0x10 ^ uVar10) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                         DAT_180502304;
                fVar114 = fVar97 * local_2c8;
                fVar113 = fVar97 * fStack_2c4;
                in_ZMM4 = ZEXT464((uint)(fVar97 * local_2c0));
              }
            }
            if (((0xc < (int)uVar20) && ((int)uVar36 < iVar77)) && ((int)uVar54 < iVar48)) {
              uVar32 = (undefined1)(int)(in_ZMM4._0_4_ * fVar117);
LAB_1803ff855:
              uVar10 = (uint)(fVar114 * fVar117);
              puVar64 = (undefined8 *)((longlong)((longlong)puVar84 + 0xc) * 3);
              *(char *)((longlong)_Dst_00 + (longlong)puVar64) = (char)uVar10;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar64] =
                   (char)(int)(fVar113 * fVar117);
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] = uVar32;
              puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar117);
              puVar82 = _Dst_00;
LAB_1803ff86c:
              puVar31 = (undefined8 *)(ulonglong)(uVar66 + 0xc);
              puVar57 = (undefined8 *)(ulonglong)uVar10;
              if (0x1ffff < uVar66 + 0xc) goto LAB_1803ffcab;
              bVar19 = (byte)(undefined1 *)((longlong)puVar84 + 0xc) & 0x3f;
              _Dst[(ulonglong)((longlong)puVar84 + 0xc) >> 6] =
                   _Dst[(ulonglong)((longlong)puVar84 + 0xc) >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
          }
          puVar40 = (undefined8 *)(longlong)*(int *)((longlong)param_1 + 4);
          uVar10 = *(uint *)(param_1 + 1);
          puVar64 = (undefined8 *)(ulonglong)uVar10;
          uVar54 = *(uint *)((longlong)param_1 + 0xc);
          puVar71 = (undefined8 *)(ulonglong)uVar54;
          uVar66 = (uint)(local_2c8 * fVar117);
          local_3e8 = (undefined8 *)CONCAT44(local_3e8._4_4_,uVar66);
          uVar18 = (ulonglong)((uVar10 * uVar22 + uVar36) * *(int *)((longlong)param_1 + 4));
          fVar113 = (float)(int)uVar24 / fVar111;
          auVar110._4_4_ = local_2c0;
          auVar110._0_4_ = fStack_2c4;
          auVar110._8_8_ = 0;
          auVar100 = vmovshdup_avx(auVar110);
          in_ZMM3 = ZEXT1664(auVar100);
          auVar122._4_4_ = local_2b0;
          auVar122._0_4_ = fStack_2b4;
          auVar122._8_8_ = 0;
          in_ZMM4 = ZEXT1664(auVar122);
          auVar116 = vsubps_avx(auVar122,auVar110);
          puVar44 = (undefined8 *)(ulonglong)(uint)(int)(fStack_2c4 * fVar117);
          fVar114 = local_2c8 + fVar113 * (local_2b8 - local_2c8);
          auVar128._0_4_ = auVar116._0_4_ * fVar113 + fStack_2c4;
          auVar128._4_4_ = auVar116._4_4_ * fVar113 + local_2c0;
          auVar128._8_4_ = auVar116._8_4_ * fVar113 + 0.0;
          auVar128._12_4_ = auVar116._12_4_ * fVar113 + 0.0;
          uVar55 = uVar55 + 0xb266e3eb;
          puVar94 = (undefined8 *)(uVar18 + 7);
          puVar84 = (undefined8 *)((longlong)param_1 + uVar18 * 3 + 0x27);
          puVar82 = (undefined8 *)0x7;
          do {
            puVar43 = (undefined8 *)(ulonglong)uVar55;
            bVar52 = (longlong)puVar40 <= (longlong)puVar82;
            if (local_2bc == local_2cc) {
              if (local_2ac == 1) {
                if (((int)uVar36 < (int)uVar10 && !bVar52) && ((int)uVar22 < (int)uVar54)) {
                  uVar12 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
                  fVar113 = fVar106 + (float)((uVar12 >> 0x10 ^ uVar12) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  uVar24 = (uint)(fVar113 * fStack_2c4 * fVar117);
                  uVar12 = (uint)(fVar113 * local_2c8 * fVar117);
                  *(char *)((longlong)puVar84 + -2) = (char)uVar12;
                  *(char *)((longlong)puVar84 + -1) = (char)uVar24;
                  *(char *)puVar84 = (char)(int)(fVar113 * auVar100._0_4_ * fVar117);
                  puVar31 = puVar94;
                  puVar50 = (undefined8 *)(ulonglong)uVar12;
                  puVar57 = (undefined8 *)(ulonglong)uVar24;
                  if (0x1ffff < (uint)puVar94) goto LAB_1803ffcab;
                  goto LAB_1803ff954;
                }
              }
              else {
                uVar12 = CONCAT31(uVar5,(int)uVar10 <= (int)uVar36 || bVar52);
                if (((int)uVar10 > (int)uVar36 && !bVar52) && ((int)uVar22 < (int)uVar54)) {
                  *(char *)((longlong)puVar84 + -2) = (char)uVar66;
                  *(char *)((longlong)puVar84 + -1) = (char)(int)(fStack_2c4 * fVar117);
                  *(char *)puVar84 = (char)(int)(auVar100._0_4_ * fVar117);
                  uVar24 = uVar66;
                  goto joined_r0x0001803ffca5;
                }
              }
            }
            else {
              puVar50 = local_3e0;
              if ((int)local_2cc < (int)uVar22) {
                if ((int)uVar22 < (int)local_2bc) {
                  fVar113 = fVar114;
                  auVar132 = auVar128;
                  if (local_2ac == 1) {
                    uVar12 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
                    uVar12 = (uVar12 >> 0x10 ^ uVar12) % 999;
                    fVar113 = fVar106 + (float)uVar12 * DAT_1804fb6e0 * DAT_1804fe518;
                    auVar132._0_4_ = fVar113 * auVar128._0_4_;
                    auVar132._4_4_ = fVar113 * auVar128._4_4_;
                    auVar132._8_4_ = fVar113 * auVar128._8_4_;
                    auVar132._12_4_ = fVar113 * auVar128._12_4_;
                    puVar50 = (undefined8 *)(ulonglong)uVar12;
                    fVar113 = fVar113 * fVar114;
                  }
                }
                else {
                  fVar113 = local_2b8;
                  auVar132 = auVar122;
                  if (local_2ac == 1) {
                    uVar12 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
                    uVar12 = (uVar12 >> 0x10 ^ uVar12) % 999;
                    fVar97 = fVar106 + (float)uVar12 * DAT_1804fb6e0 * DAT_1804fe518;
                    fVar113 = fVar97 * local_2b8;
                    auVar132._0_4_ = fVar97 * fStack_2b4;
                    auVar132._4_4_ = fVar97 * local_2b0;
                    auVar132._8_4_ = fVar97 * 0.0;
                    auVar132._12_4_ = fVar97 * 0.0;
                    puVar50 = (undefined8 *)(ulonglong)uVar12;
                  }
                }
              }
              else {
                fVar113 = local_2c8;
                auVar132 = auVar110;
                if (local_2ac == 1) {
                  uVar12 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
                  uVar12 = (uVar12 >> 0x10 ^ uVar12) % 999;
                  puVar50 = (undefined8 *)(ulonglong)uVar12;
                  fVar97 = fVar106 + (float)uVar12 * DAT_1804fb6e0 * DAT_1804fe518;
                  fVar113 = fVar97 * local_2c8;
                  auVar132._0_4_ = fVar97 * fStack_2c4;
                  auVar132._4_4_ = fVar97 * local_2c0;
                  auVar132._8_4_ = fVar97 * 0.0;
                  auVar132._12_4_ = fVar97 * 0.0;
                }
              }
              if ((!bVar52 && (int)uVar36 < (int)uVar10) && ((int)uVar22 < (int)uVar54)) {
                auVar116 = vmovshdup_avx(auVar132);
                uVar24 = (uint)(auVar116._0_4_ * fVar117);
                uVar12 = (uint)(auVar132._0_4_ * fVar117);
                puVar50 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar117);
                *(char *)((longlong)puVar84 + -2) = (char)(int)(fVar113 * fVar117);
                *(char *)((longlong)puVar84 + -1) = (char)uVar12;
                *(char *)puVar84 = (char)uVar24;
joined_r0x0001803ffca5:
                puVar31 = (undefined8 *)(ulonglong)uVar24;
                puVar57 = (undefined8 *)(ulonglong)uVar12;
                if (0x1ffff < (uint)puVar94) goto LAB_1803ffcab;
                puVar31 = (undefined8 *)((longlong)puVar82 + uVar18);
LAB_1803ff954:
                bVar19 = (byte)puVar31 & 0x3f;
                puVar50 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar50;
              }
            }
            puVar82 = (undefined8 *)((longlong)puVar82 + 1);
            uVar55 = uVar55 + 0x165667b1;
            puVar94 = (undefined8 *)((longlong)puVar94 + 1);
            puVar84 = (undefined8 *)((longlong)puVar84 + 3);
          } while (puVar82 != (undefined8 *)0xb);
        }
        else {
          iVar85 = iVar77 * uVar22;
          uVar55 = (uVar36 + iVar85 + -1) * uVar20;
          local_3d0 = (undefined8 *)(ulonglong)uVar55;
          uVar55 = uVar55 + 5;
          puVar17 = (undefined8 *)(longlong)iVar69;
          puVar40 = (undefined8 *)(longlong)(int)uVar36;
          fVar97 = (float)(int)(uVar22 - local_2cc) / fVar111;
          in_ZMM3 = ZEXT464((uint)(fVar98 * fVar97));
          fVar114 = local_2c8 + fVar125 * fVar97;
          fVar113 = fStack_2c4 + fVar98 * fVar97;
          fVar97 = local_2c0 + fVar97 * fVar101;
          puVar89 = (undefined8 *)(ulonglong)((iVar85 + iVar69) * uVar20);
          uVar12 = uVar36 * 0x27d4eb2f + uVar59 + (int)local_1f8 * -0x26254a26;
          local_318 = (undefined1 *)(ulonglong)uVar12;
          puVar82 = (undefined8 *)(ulonglong)(uVar12 + 0x5de5295a);
          puVar71 = (undefined8 *)0x5;
          puVar50 = puVar89;
          puVar94 = puVar65;
          do {
            puVar44 = (undefined8 *)(ulonglong)local_2cc;
            puVar57 = puVar17;
            puVar90 = local_3d0;
            puVar64 = puVar82;
            puVar15 = local_3d0;
            if (local_2bc == local_2cc) {
              puVar56 = puVar17;
              if (local_2ac == 1) {
                puVar90 = puVar17;
                puVar57 = local_3d0;
                if ((longlong)puVar71 < (longlong)local_3a0) {
                  do {
                    if ((((longlong)puVar90 < (longlong)puVar43) && (-1 < (longlong)puVar90)) &&
                       ((int)uVar22 < iVar48)) {
                      uVar24 = ((uint)((ulonglong)puVar64 >> 0xd) ^ (uint)puVar64) * 0x4bf19f61;
                      fVar124 = fVar106 + (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 *
                                          DAT_1804fe518;
                      fVar105 = fVar124 * fStack_2c4 * fVar117;
                      in_ZMM3 = ZEXT464((uint)fVar105);
                      puVar31 = (undefined8 *)((longlong)puVar57 + (longlong)puVar71);
                      puVar84 = (undefined8 *)((longlong)puVar31 * 3);
                      *(char *)((longlong)_Dst_00 + (longlong)puVar84) =
                           (char)(int)(fVar124 * local_2c8 * fVar117);
                      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar84] =
                           (char)(int)fVar105;
                      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar84] =
                           (char)(int)(fVar124 * local_2c0 * fVar117);
                      puVar44 = (undefined8 *)(ulonglong)local_2cc;
                      puVar50 = puVar90;
                      if (0x1ffff < (uint)((int)puVar71 + (int)puVar57)) goto LAB_1803ffcab;
                      bVar19 = (byte)puVar31 & 0x3f;
                      _Dst[(ulonglong)puVar31 >> 6] =
                           _Dst[(ulonglong)puVar31 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    }
                    puVar50 = (undefined8 *)((longlong)puVar90 + 1);
                    puVar94 = (undefined8 *)(ulonglong)((uint)puVar64 + 0x27d4eb2f);
                    puVar56 = (undefined8 *)(ulonglong)((int)puVar57 + uVar20);
                    bVar52 = (longlong)puVar90 < (longlong)puVar40;
                    puVar90 = puVar50;
                    puVar57 = puVar56;
                    puVar64 = puVar94;
                  } while (bVar52);
                }
              }
              else if ((longlong)puVar71 < (longlong)local_3a0) {
                if ((iVar69 < iVar77 && (int)uVar22 < iVar48) && -1 < iVar69) {
                  puVar31 = (undefined8 *)((longlong)puVar71 + (longlong)puVar89);
                  puVar57 = (undefined8 *)((longlong)puVar31 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                  puVar64 = (undefined8 *)(ulonglong)uVar10;
                  if (0x1ffff < uVar55) goto LAB_1803ffcab;
                  bVar19 = (byte)puVar31 & 0x3f;
                  puVar94 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  puVar56 = (undefined8 *)((ulonglong)puVar31 >> 6);
                  _Dst[(longlong)puVar56] = _Dst[(longlong)puVar56] & (ulonglong)puVar94;
                }
                if (((int)uVar36 < iVar77 && (int)uVar22 < iVar48) && -1 < (int)uVar36) {
                  puVar31 = (undefined8 *)
                            ((longlong)puVar71 + (ulonglong)((uVar36 + iVar85) * uVar20));
                  puVar64 = (undefined8 *)((longlong)puVar31 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar64) = uVar32;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar64] = uVar42;
                  puVar50 = (undefined8 *)(ulonglong)uVar10;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] = uVar51;
                  puVar57 = (undefined8 *)(ulonglong)(uVar55 + uVar20);
                  if (0x1ffff < uVar55 + uVar20) goto LAB_1803ffcab;
                  bVar19 = (byte)puVar31 & 0x3f;
                  puVar94 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  puVar56 = (undefined8 *)((ulonglong)puVar31 >> 6);
                  _Dst[(longlong)puVar56] = _Dst[(longlong)puVar56] & (ulonglong)puVar94;
                }
              }
            }
            else {
              do {
                uVar24 = (uint)puVar64;
                if ((int)local_2cc < (int)uVar22) {
                  if ((int)uVar22 < (int)local_2bc) {
                    in_ZMM3 = ZEXT464((uint)fVar97);
                    fVar105 = fVar113;
                    fVar124 = fVar114;
                    if (local_2ac == 1) {
                      uVar91 = ((uint)((ulonglong)puVar64 >> 0xd) ^ uVar24) * 0x4bf19f61;
                      uVar91 = uVar91 >> 0x10 ^ uVar91;
                      puVar50 = (undefined8 *)(ulonglong)(uVar91 / 999);
                      uVar91 = uVar91 % 999;
                      puVar94 = (undefined8 *)(ulonglong)uVar91;
                      fVar124 = fVar106 + (float)uVar91 * DAT_1804fb6e0 * DAT_1804fe518;
                      in_ZMM3 = ZEXT464((uint)(fVar97 * fVar124));
                      fVar105 = fVar113 * fVar124;
                      fVar124 = fVar124 * fVar114;
                    }
                  }
                  else {
                    in_ZMM3 = ZEXT1664(auVar100);
                    fVar105 = fStack_2b4;
                    fVar124 = local_2b8;
                    if (local_2ac == 1) {
                      uVar91 = ((uint)((ulonglong)puVar64 >> 0xd) ^ uVar24) * 0x4bf19f61;
                      uVar91 = uVar91 >> 0x10 ^ uVar91;
                      puVar50 = (undefined8 *)(ulonglong)(uVar91 / 999);
                      uVar91 = uVar91 % 999;
                      puVar94 = (undefined8 *)(ulonglong)uVar91;
                      fVar104 = fVar106 + (float)uVar91 * DAT_1804fb6e0 * DAT_1804fe518;
                      fVar124 = local_2b8 * fVar104;
                      fVar105 = fStack_2b4 * fVar104;
                      in_ZMM3 = ZEXT464((uint)(local_2b0 * fVar104));
                    }
                  }
                }
                else {
                  in_ZMM3 = ZEXT1664(auVar116);
                  fVar105 = fStack_2c4;
                  fVar124 = local_2c8;
                  if (local_2ac == 1) {
                    uVar91 = ((uint)((ulonglong)puVar64 >> 0xd) ^ uVar24) * 0x4bf19f61;
                    uVar91 = uVar91 >> 0x10 ^ uVar91;
                    puVar50 = (undefined8 *)(ulonglong)(uVar91 / 999);
                    uVar91 = uVar91 % 999;
                    puVar94 = (undefined8 *)(ulonglong)uVar91;
                    fVar104 = fVar106 + (float)uVar91 * DAT_1804fb6e0 * DAT_1804fe518;
                    fVar124 = fVar104 * local_2c8;
                    fVar105 = fVar104 * fStack_2c4;
                    in_ZMM3 = ZEXT464((uint)(fVar104 * local_2c0));
                  }
                }
                if ((((-1 < (longlong)puVar57) && ((longlong)puVar57 < (longlong)puVar43)) &&
                    ((longlong)puVar71 < (longlong)local_3a0)) && ((int)uVar22 < iVar48)) {
                  fVar104 = in_ZMM3._0_4_ * fVar117;
                  in_ZMM3 = ZEXT464((uint)fVar104);
                  uVar91 = (uint)fVar104;
                  puVar64 = (undefined8 *)(ulonglong)uVar91;
                  puVar31 = (undefined8 *)((longlong)puVar90 + (longlong)puVar71);
                  puVar84 = (undefined8 *)((longlong)puVar31 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)puVar84) = (char)(int)(fVar124 * fVar117);
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar84] =
                       (char)(int)(fVar105 * fVar117);
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar84] = (char)uVar91;
                  puVar44 = (undefined8 *)(ulonglong)local_2cc;
                  puVar50 = (undefined8 *)(ulonglong)(uint)(int)(fVar105 * fVar117);
                  if (0x1ffff < (uint)((int)puVar71 + (int)puVar90)) goto LAB_1803ffcab;
                  bVar19 = (byte)puVar31 & 0x3f;
                  puVar50 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  puVar94 = (undefined8 *)((ulonglong)puVar31 >> 6);
                  _Dst[(longlong)puVar94] = _Dst[(longlong)puVar94] & (ulonglong)puVar50;
                }
                puVar56 = (undefined8 *)((longlong)puVar57 + 1);
                puVar64 = (undefined8 *)(ulonglong)(uVar24 + 0x27d4eb2f);
                puVar90 = (undefined8 *)(ulonglong)((int)puVar90 + uVar20);
                bVar52 = (longlong)puVar57 < (longlong)puVar40;
                puVar57 = puVar56;
              } while (bVar52);
            }
            puVar71 = (undefined8 *)((longlong)puVar71 + 1);
            uVar55 = uVar55 + 1;
            puVar82 = (undefined8 *)(ulonglong)((int)puVar82 + 0x165667b1);
          } while (puVar71 != (undefined8 *)0xd);
          uVar10 = ((uint)((ulonglong)param_3 >> 0x10) & 0xffff ^ uVar46 ^ 0x3d) * 9;
          uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
          uVar10 = uVar10 >> 0xf ^ uVar10;
          puVar40 = (undefined8 *)(ulonglong)uVar10;
          if ((uVar10 & 1) != 0) {
            puVar50 = (undefined8 *)(ulonglong)((uVar66 + uVar36) * uVar20);
            fVar97 = (float)local_274 / fVar111;
            fVar114 = local_2c8 + fVar125 * fVar97;
            fVar113 = fStack_2c4 + fVar98 * fVar97;
            fVar97 = local_2c0 + fVar97 * fVar101;
            in_ZMM3 = ZEXT464((uint)fVar97);
            uVar12 = uVar12 + 0xc235c660;
            puVar40 = (undefined8 *)((longlong)param_1 + (longlong)puVar50 * 3 + 0x24);
            puVar71 = (undefined8 *)0x6;
            do {
              puVar43 = (undefined8 *)(ulonglong)uVar12;
              puVar31 = (undefined8 *)((longlong)puVar50 + (longlong)puVar71);
              if (local_2bc == local_2cc) {
                bVar52 = (longlong)local_3a0 <= (longlong)puVar71;
                puVar56 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar56 >> 8),bVar52);
                uVar58 = (uint7)((ulonglong)puVar94 >> 8);
                if (local_2ac == 1) {
                  puVar94 = (undefined8 *)((ulonglong)uVar58 << 8);
                  if (((int)uVar36 < iVar77 && !bVar52) && ((int)uVar54 < iVar48)) {
                    uVar10 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                    fVar125 = fVar106 + (float)((uVar10 >> 0x10 ^ uVar10) % 999) * DAT_1804fb6e0 *
                                        DAT_1804fe518;
                    fVar98 = fVar125 * local_2c0;
                    fVar101 = fVar125 * fStack_2c4;
                    fVar125 = fVar125 * local_2c8;
                    goto LAB_1803f54b2;
                  }
                }
                else {
                  puVar94 = (undefined8 *)CONCAT71(uVar58,iVar77 <= (int)uVar36 || bVar52);
                  if ((iVar77 > (int)uVar36 && !bVar52) && ((int)uVar54 < iVar48)) {
                    *(undefined1 *)((longlong)puVar40 + -2) = uVar32;
                    *(undefined1 *)((longlong)puVar40 + -1) = uVar42;
                    *(undefined1 *)puVar40 = uVar51;
                    goto joined_r0x0001803f56cc;
                  }
                }
              }
              else {
                puVar56 = (undefined8 *)(ulonglong)uVar54;
                if ((int)local_2cc < (int)uVar54) {
                  if ((int)uVar54 < (int)local_2bc) {
                    fVar101 = fVar113;
                    fVar125 = fVar114;
                    fVar98 = fVar97;
                    if (local_2ac == 1) {
                      uVar10 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                      uVar10 = uVar10 >> 0x10 ^ uVar10;
                      uVar55 = uVar10 / 999;
                      puVar82 = (undefined8 *)(ulonglong)uVar55;
                      puVar56 = (undefined8 *)(ulonglong)(uVar55 * 999);
                      uVar10 = uVar10 % 999;
                      puVar94 = (undefined8 *)(ulonglong)uVar10;
                      fVar98 = fVar106 + (float)uVar10 * DAT_1804fb6e0 * DAT_1804fe518;
                      fVar101 = fVar98 * fVar113;
                      fVar125 = fVar98 * fVar114;
                      fVar98 = fVar98 * fVar97;
                    }
                  }
                  else {
                    fVar101 = fStack_2b4;
                    fVar125 = local_2b8;
                    fVar98 = local_2b0;
                    if (local_2ac == 1) {
                      uVar10 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                      uVar10 = uVar10 >> 0x10 ^ uVar10;
                      uVar55 = uVar10 / 999;
                      puVar82 = (undefined8 *)(ulonglong)uVar55;
                      puVar56 = (undefined8 *)(ulonglong)(uVar55 * 999);
                      uVar10 = uVar10 % 999;
                      puVar94 = (undefined8 *)(ulonglong)uVar10;
                      fVar98 = fVar106 + (float)uVar10 * DAT_1804fb6e0 * DAT_1804fe518;
                      fVar125 = fVar98 * local_2b8;
                      fVar101 = fVar98 * fStack_2b4;
                      fVar98 = fVar98 * local_2b0;
                    }
                  }
                }
                else {
                  fVar101 = fStack_2c4;
                  fVar125 = local_2c8;
                  fVar98 = local_2c0;
                  if (local_2ac == 1) {
                    uVar10 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                    uVar10 = uVar10 >> 0x10 ^ uVar10;
                    uVar55 = uVar10 / 999;
                    puVar82 = (undefined8 *)(ulonglong)uVar55;
                    puVar56 = (undefined8 *)(ulonglong)(uVar55 * 999);
                    uVar10 = uVar10 % 999;
                    puVar94 = (undefined8 *)(ulonglong)uVar10;
                    fVar98 = fVar106 + (float)uVar10 * DAT_1804fb6e0 * DAT_1804fe518;
                    fVar125 = fVar98 * local_2c8;
                    fVar101 = fVar98 * fStack_2c4;
                    fVar98 = fVar98 * local_2c0;
                  }
                }
                if ((((longlong)puVar71 < (longlong)local_3a0) && ((int)uVar36 < iVar77)) &&
                   ((int)uVar54 < iVar48)) {
LAB_1803f54b2:
                  puVar94 = (undefined8 *)(ulonglong)(uint)(int)(fVar101 * fVar117);
                  puVar56 = (undefined8 *)(ulonglong)(uint)(int)(fVar98 * fVar117);
                  puVar82 = (undefined8 *)(ulonglong)(uint)(int)(fVar125 * fVar117);
                  *(char *)((longlong)puVar40 + -2) = (char)(int)(fVar125 * fVar117);
                  *(char *)((longlong)puVar40 + -1) = (char)(int)(fVar101 * fVar117);
                  *(char *)puVar40 = (char)(int)(fVar98 * fVar117);
joined_r0x0001803f56cc:
                  puVar44 = (undefined8 *)(ulonglong)local_2cc;
                  puVar57 = puVar56;
                  puVar64 = puVar94;
                  if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
                  bVar19 = (byte)puVar31 & 0x3f;
                  puVar94 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  puVar56 = (undefined8 *)((ulonglong)puVar31 >> 6);
                  _Dst[(longlong)puVar56] = _Dst[(longlong)puVar56] & (ulonglong)puVar94;
                }
              }
              puVar71 = (undefined8 *)((longlong)puVar71 + 1);
              uVar12 = uVar12 + 0x165667b1;
              puVar40 = (undefined8 *)((longlong)puVar40 + 3);
            } while (puVar71 != (undefined8 *)0xc);
          }
        }
      }
    }
  }
  uVar10 = (uVar46 + 1 >> 0x10 ^ uVar46 + 1 ^ 0x3d) * 9;
  uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
  if (((uVar10 >> 0xf ^ uVar10) & 1) != 0) {
    uVar55 = uVar36 - 1;
    puVar40 = (undefined8 *)(ulonglong)local_2ac;
    puVar64 = (undefined8 *)(longlong)*(int *)((longlong)param_1 + 4);
    uVar10 = *(uint *)(param_1 + 1);
    puVar71 = (undefined8 *)(ulonglong)uVar10;
    uVar54 = *(uint *)((longlong)param_1 + 0xc);
    local_3f0 = (undefined8 *)CONCAT44(local_3f0._4_4_,(int)(local_2c8 * fVar117));
    fVar113 = (float)iVar87 / fVar111;
    auVar107._4_4_ = local_2c0;
    auVar107._0_4_ = fStack_2c4;
    auVar107._8_8_ = 0;
    auVar100 = vmovshdup_avx(auVar107);
    in_ZMM3 = ZEXT1664(auVar100);
    auVar118._4_4_ = local_2b0;
    auVar118._0_4_ = fStack_2b4;
    auVar118._8_8_ = 0;
    in_ZMM4 = ZEXT1664(auVar118);
    auVar116 = vsubps_avx(auVar118,auVar107);
    local_3d8 = (undefined8 *)(ulonglong)(uint)(int)(fStack_2c4 * fVar117);
    uVar12 = (uint)(auVar100._0_4_ * fVar117);
    local_400 = (undefined8 *)(ulonglong)uVar12;
    fVar114 = local_2c8 + fVar113 * (local_2b8 - local_2c8);
    auVar126._0_4_ = auVar116._0_4_ * fVar113 + fStack_2c4;
    auVar126._4_4_ = auVar116._4_4_ * fVar113 + local_2c0;
    auVar126._8_4_ = auVar116._8_4_ * fVar113 + 0.0;
    auVar126._12_4_ = auVar116._12_4_ * fVar113 + 0.0;
    uVar66 = uVar11 | uVar55;
    local_3e8 = (undefined8 *)CONCAT44(local_3e8._4_4_,uVar66);
    puVar84 = (undefined8 *)
              (ulonglong)((uVar10 * uVar11 + uVar36 + -1) * *(int *)((longlong)param_1 + 4));
    uVar24 = uVar36 * 0x27d4eb2f + uVar59 + (int)local_1f8 * -0x26254a26 + 0xd6dc8d08;
    puVar43 = (undefined8 *)((longlong)puVar84 + 7);
    puVar44 = (undefined8 *)((longlong)param_1 + (longlong)puVar84 * 3 + 0x27);
    lVar88 = 7;
    puVar50 = param_1;
    do {
      bVar52 = (longlong)puVar64 <= lVar88;
      puVar82 = (undefined8 *)(ulonglong)uVar54;
      puVar15 = local_3d0;
      if (local_2bc == local_2cc) {
        if (local_2ac == 1) {
          if ((((int)uVar55 < (int)uVar10 && !bVar52) && (-1 < (int)uVar66)) &&
             ((int)uVar21 <= (int)uVar54)) {
            uVar91 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
            fVar113 = fVar106 + (float)((uVar91 >> 0x10 ^ uVar91) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            uVar67 = (uint)(fVar113 * fStack_2c4 * fVar117);
            uVar91 = (uint)(fVar113 * local_2c8 * fVar117);
            *(char *)((longlong)puVar44 + -2) = (char)uVar91;
            *(char *)((longlong)puVar44 + -1) = (char)uVar67;
            *(char *)puVar44 = (char)(int)(fVar113 * auVar100._0_4_ * fVar117);
            puVar31 = puVar43;
            puVar94 = puVar43;
            puVar50 = (undefined8 *)(ulonglong)uVar91;
            puVar57 = (undefined8 *)(ulonglong)uVar67;
            if (0x1ffff < (uint)puVar43) goto LAB_1803ffcab;
            goto LAB_1803f04d3;
          }
        }
        else {
          uVar91 = CONCAT31(uVar5,(int)uVar10 <= (int)uVar55 || bVar52);
          if ((((int)uVar10 > (int)uVar55 && !bVar52) && (-1 < (int)uVar66)) &&
             ((int)uVar21 <= (int)uVar54)) {
            *(char *)((longlong)puVar44 + -2) = (char)(int)(local_2c8 * fVar117);
            *(char *)((longlong)puVar44 + -1) = (char)(int)(fStack_2c4 * fVar117);
            uVar67 = uVar12;
            goto LAB_1803f04c0;
          }
        }
      }
      else {
        if ((int)local_2cc < (int)uVar11) {
          if ((int)local_2bc < (int)uVar21) {
            fVar113 = local_2b8;
            auVar129 = auVar118;
            if (local_2ac == 1) {
              uVar91 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              uVar91 = (uVar91 >> 0x10 ^ uVar91) % 999;
              puVar50 = (undefined8 *)(ulonglong)uVar91;
              fVar113 = fVar106 + (float)uVar91 * DAT_1804fb6e0 * DAT_1804fe518;
              auVar129._0_4_ = fVar113 * fStack_2b4;
              auVar129._4_4_ = fVar113 * local_2b0;
              auVar129._8_4_ = fVar113 * 0.0;
              auVar129._12_4_ = fVar113 * 0.0;
              fVar113 = fVar113 * local_2b8;
            }
          }
          else {
            fVar113 = fVar114;
            auVar129 = auVar126;
            if (local_2ac == 1) {
              uVar91 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              uVar91 = (uVar91 >> 0x10 ^ uVar91) % 999;
              puVar50 = (undefined8 *)(ulonglong)uVar91;
              fVar97 = fVar106 + (float)uVar91 * DAT_1804fb6e0 * DAT_1804fe518;
              fVar113 = fVar97 * fVar114;
              auVar129._0_4_ = fVar97 * auVar126._0_4_;
              auVar129._4_4_ = fVar97 * auVar126._4_4_;
              auVar129._8_4_ = fVar97 * auVar126._8_4_;
              auVar129._12_4_ = fVar97 * auVar126._12_4_;
            }
          }
        }
        else {
          fVar113 = local_2c8;
          auVar129 = auVar107;
          if (local_2ac == 1) {
            uVar91 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
            uVar91 = (uVar91 >> 0x10 ^ uVar91) % 999;
            puVar50 = (undefined8 *)(ulonglong)uVar91;
            fVar97 = fVar106 + (float)uVar91 * DAT_1804fb6e0 * DAT_1804fe518;
            fVar113 = fVar97 * local_2c8;
            auVar129._0_4_ = fVar97 * fStack_2c4;
            auVar129._4_4_ = fVar97 * local_2c0;
            auVar129._8_4_ = fVar97 * 0.0;
            auVar129._12_4_ = fVar97 * 0.0;
          }
        }
        if ((!bVar52 && (-1 < (int)uVar66 && (int)uVar55 < (int)uVar10)) &&
            (int)uVar21 <= (int)uVar54) {
          auVar116 = vmovshdup_avx(auVar129);
          uVar67 = (uint)(auVar116._0_4_ * fVar117);
          uVar91 = (uint)(auVar129._0_4_ * fVar117);
          puVar50 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar117);
          *(char *)((longlong)puVar44 + -2) = (char)(int)(fVar113 * fVar117);
          *(char *)((longlong)puVar44 + -1) = (char)uVar91;
LAB_1803f04c0:
          *(char *)puVar44 = (char)uVar67;
          puVar31 = (undefined8 *)(ulonglong)uVar67;
          puVar57 = (undefined8 *)(ulonglong)uVar91;
          if (0x1ffff < (uint)puVar43) goto LAB_1803ffcab;
          puVar94 = (undefined8 *)(lVar88 + (longlong)puVar84);
LAB_1803f04d3:
          bVar19 = (byte)puVar94 & 0x3f;
          puVar50 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          _Dst[(ulonglong)puVar94 >> 6] = _Dst[(ulonglong)puVar94 >> 6] & (ulonglong)puVar50;
        }
      }
      lVar88 = lVar88 + 1;
      uVar24 = uVar24 + 0x165667b1;
      puVar43 = (undefined8 *)((longlong)puVar43 + 1);
      puVar44 = (undefined8 *)((longlong)puVar44 + 3);
    } while (lVar88 != 0xb);
  }
  if (param_5 == '\0') {
    uVar12 = uVar36 - 1;
    local_400 = (undefined8 *)(ulonglong)uVar12;
    fVar114 = DAT_1804fe5a0 * local_230[2];
    local_3e8 = (undefined8 *)(ulonglong)((uVar21 + ((byte)(param_6 - 2) < 3)) - 3);
    iVar77 = *(int *)(param_1 + 1);
    uVar20 = *(uint *)((longlong)param_1 + 0xc);
    local_3d8 = (undefined8 *)(ulonglong)uVar20;
    lVar88 = (longlong)(int)uVar20;
    bVar33 = -1 < (int)(uVar12 | uVar83);
    puVar40 = (undefined8 *)
              CONCAT71((int7)((ulonglong)puVar40 >> 8),(int)uVar83 < (int)uVar20 && bVar33);
    puVar94 = (undefined8 *)((longlong)puVar45 + 1);
    uVar54 = (uint)puVar94;
    bVar34 = -1 < (int)(uVar54 | uVar12);
    puVar71 = (undefined8 *)
              CONCAT71((int7)((ulonglong)puVar94 >> 8),(longlong)puVar94 < lVar88 && bVar34);
    puVar17 = (undefined8 *)((longlong)puVar45 + 2);
    uVar67 = (uint)puVar17;
    bVar52 = (longlong)puVar17 < lVar88 && -1 < (int)(uVar12 | uVar67);
    local_380 = (undefined8 *)(ulonglong)CONCAT31((int3)(uVar11 >> 8),bVar52);
    puVar15 = (undefined8 *)((longlong)puVar45 + 3);
    uVar60 = (uint)puVar15;
    local_3a0 = (undefined8 *)((longlong)puVar45 + 4);
    uVar55 = (uint)local_3a0;
    bVar95 = (int)(uVar55 | uVar12) < 0;
    uVar10 = *(uint *)((longlong)param_1 + 4);
    uVar66 = (iVar77 * uVar21 + uVar36 + -1) * uVar10;
    local_368 = (ulonglong)uVar66;
    local_3f0 = (undefined8 *)CONCAT44(local_3f0._4_4_,iVar77);
    uVar24 = (uVar36 + uVar22 * iVar77 + -1) * uVar10;
    puVar50 = (undefined8 *)(ulonglong)uVar24;
    puVar43 = (undefined8 *)(ulonglong)uVar10;
    uVar91 = (iVar77 * uVar83 + uVar36 + -1) * uVar10;
    puVar64 = (undefined8 *)(ulonglong)uVar91;
    uVar11 = (uint)(DAT_1804fe5a0 * *local_230 * fVar117);
    puVar44 = (undefined8 *)(ulonglong)uVar11;
    uVar78 = (uint)(DAT_1804fe5a0 * local_230[1] * fVar117);
    puVar84 = (undefined8 *)(ulonglong)uVar78;
    local_3e0 = (undefined8 *)
                (ulonglong)CONCAT31((int3)(uVar22 >> 8),lVar88 <= (longlong)local_3a0 || bVar95);
    iVar48 = 5;
    do {
      if ((iVar48 < (int)uVar10) && ((int)uVar12 < iVar77)) {
        uVar42 = (undefined1)uVar11;
        uVar51 = (undefined1)uVar78;
        uVar32 = (undefined1)(int)(fVar114 * fVar117);
        puVar57 = puVar17;
        puVar82 = puVar94;
        if ((int)uVar83 < (int)uVar20 && bVar33) {
          uVar22 = uVar91 + iVar48;
          lVar39 = (longlong)(ulonglong)uVar22 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar39) = uVar42;
          *(undefined1 *)((longlong)param_1 + lVar39 + 0x11) = uVar51;
          *(undefined1 *)((longlong)param_1 + lVar39 + 0x12) = uVar32;
          puVar31 = (undefined8 *)(ulonglong)uVar22;
          if (0x1ffff < uVar22) goto LAB_1803ffcab;
          bVar19 = (byte)uVar22 & 0x3f;
          _Dst[uVar22 >> 6] =
               _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        if (puVar94 < local_3e8) {
          if ((longlong)puVar94 < lVar88 && bVar34) {
            uVar22 = uVar24 + iVar48;
            lVar39 = (longlong)(ulonglong)uVar22 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar39) = uVar42;
            *(undefined1 *)((longlong)param_1 + lVar39 + 0x11) = uVar51;
            *(undefined1 *)((longlong)param_1 + lVar39 + 0x12) = uVar32;
            puVar31 = (undefined8 *)(ulonglong)uVar22;
            if (0x1ffff < uVar22) goto LAB_1803ffcab;
            bVar19 = (byte)uVar22 & 0x3f;
            _Dst[uVar22 >> 6] =
                 _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          if (puVar17 < local_3e8) {
            if (bVar52) {
              uVar22 = (uVar36 + iVar77 * uVar67 + -1) * uVar10 + iVar48;
              lVar39 = (longlong)(ulonglong)uVar22 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar39) = uVar42;
              *(undefined1 *)((longlong)param_1 + lVar39 + 0x11) = uVar51;
              *(undefined1 *)((longlong)param_1 + lVar39 + 0x12) = uVar32;
              puVar31 = (undefined8 *)(ulonglong)uVar22;
              if (0x1ffff < uVar22) goto LAB_1803ffcab;
              bVar19 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            if (puVar15 < local_3e8) {
              if ((longlong)puVar15 < lVar88 && -1 < (int)(uVar12 | uVar60)) {
                uVar22 = (iVar77 * uVar60 + uVar36 + -1) * uVar10 + iVar48;
                lVar39 = (longlong)(ulonglong)uVar22 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar39) = uVar42;
                *(undefined1 *)((longlong)param_1 + lVar39 + 0x11) = uVar51;
                *(undefined1 *)((longlong)param_1 + lVar39 + 0x12) = uVar32;
                puVar31 = (undefined8 *)(ulonglong)uVar22;
                if (0x1ffff < uVar22) goto LAB_1803ffcab;
                bVar19 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if ((local_3a0 < local_3e8) && (lVar88 > (longlong)local_3a0 && !bVar95)) {
                uVar22 = uVar66 + iVar48;
                lVar39 = (longlong)(ulonglong)uVar22 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar39) = uVar42;
                *(undefined1 *)((longlong)param_1 + lVar39 + 0x11) = uVar51;
                *(undefined1 *)((longlong)param_1 + lVar39 + 0x12) = uVar32;
                puVar31 = (undefined8 *)(ulonglong)uVar22;
                if (0x1ffff < uVar22) goto LAB_1803ffcab;
                bVar19 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
            }
          }
        }
      }
      iVar48 = iVar48 + 1;
    } while (iVar48 != 0xd);
    if (6 < (int)uVar10) {
      uVar22 = (uint)(DAT_1804fe9c4 * *local_230 * fVar117);
      puVar44 = (undefined8 *)(ulonglong)uVar22;
      uVar11 = (uint)(DAT_1804fe9c4 * local_230[1] * fVar117);
      puVar84 = (undefined8 *)(ulonglong)uVar11;
      uVar66 = (uint)(DAT_1804fe9c4 * local_230[2] * fVar117);
      puVar82 = (undefined8 *)(ulonglong)uVar66;
      uVar32 = (undefined1)uVar22;
      uVar51 = (undefined1)uVar11;
      uVar42 = (undefined1)uVar66;
      puVar50 = puVar28;
      puVar71 = puVar45;
      if ((int)uVar12 < iVar77) {
        if ((-1 < (int)(uVar12 | uVar83)) && ((int)uVar83 < (int)uVar20)) {
          uVar66 = (iVar77 * uVar83 + uVar12) * uVar10;
          puVar40 = (undefined8 *)(ulonglong)uVar66;
          uVar22 = uVar66 + 6;
          puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
          ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
          puVar31 = (undefined8 *)(ulonglong)uVar22;
          puVar64 = _Dst_00;
          if (0x1fff9 < uVar66) goto LAB_1803ffcab;
          bVar19 = (byte)uVar22 & 0x3f;
          _Dst[uVar22 >> 6] =
               _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        if (puVar94 < local_3e8) {
          if ((-1 < (int)(uVar12 | uVar54)) && ((longlong)puVar94 < lVar88)) {
            uVar66 = (iVar77 * uVar54 + uVar12) * uVar10;
            puVar40 = (undefined8 *)(ulonglong)uVar66;
            uVar22 = uVar66 + 6;
            puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
            puVar31 = (undefined8 *)(ulonglong)uVar22;
            puVar64 = _Dst_00;
            if (0x1fff9 < uVar66) goto LAB_1803ffcab;
            bVar19 = (byte)uVar22 & 0x3f;
            _Dst[uVar22 >> 6] =
                 _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          if (puVar17 < local_3e8) {
            if ((-1 < (int)(uVar12 | uVar67)) && ((longlong)puVar17 < lVar88)) {
              uVar66 = (iVar77 * uVar67 + uVar12) * uVar10;
              puVar40 = (undefined8 *)(ulonglong)uVar66;
              uVar22 = uVar66 + 6;
              puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
              puVar31 = (undefined8 *)(ulonglong)uVar22;
              puVar64 = _Dst_00;
              if (0x1fff9 < uVar66) goto LAB_1803ffcab;
              bVar19 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            if (puVar15 < local_3e8) {
              if ((-1 < (int)(uVar12 | uVar60)) && ((longlong)puVar15 < lVar88)) {
                uVar66 = (iVar77 * uVar60 + uVar12) * uVar10;
                puVar40 = (undefined8 *)(ulonglong)uVar66;
                uVar22 = uVar66 + 6;
                puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                puVar31 = (undefined8 *)(ulonglong)uVar22;
                puVar64 = _Dst_00;
                if (0x1fff9 < uVar66) goto LAB_1803ffcab;
                bVar19 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if (((local_3a0 < local_3e8) && (-1 < (int)(uVar12 | uVar55))) &&
                 ((longlong)local_3a0 < lVar88)) {
                uVar66 = (iVar77 * uVar55 + uVar12) * uVar10;
                puVar40 = (undefined8 *)(ulonglong)uVar66;
                uVar22 = uVar66 + 6;
                puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                puVar31 = (undefined8 *)(ulonglong)uVar22;
                puVar64 = _Dst_00;
                if (0x1fff9 < uVar66) goto LAB_1803ffcab;
                bVar19 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
            }
          }
        }
      }
      if (uVar10 != 7) {
        if ((int)uVar12 < iVar77) {
          if ((-1 < (int)(uVar12 | uVar83)) && ((int)uVar83 < (int)uVar20)) {
            uVar66 = (iVar77 * uVar83 + uVar12) * uVar10;
            puVar40 = (undefined8 *)(ulonglong)uVar66;
            uVar22 = uVar66 + 7;
            puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
            puVar31 = (undefined8 *)(ulonglong)uVar22;
            puVar64 = _Dst_00;
            if (0x1fff8 < uVar66) goto LAB_1803ffcab;
            bVar19 = (byte)uVar22 & 0x3f;
            _Dst[uVar22 >> 6] =
                 _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          if (puVar94 < local_3e8) {
            if ((-1 < (int)(uVar12 | uVar54)) && ((longlong)puVar94 < lVar88)) {
              uVar66 = (iVar77 * uVar54 + uVar12) * uVar10;
              puVar40 = (undefined8 *)(ulonglong)uVar66;
              uVar22 = uVar66 + 7;
              puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
              puVar31 = (undefined8 *)(ulonglong)uVar22;
              puVar64 = _Dst_00;
              if (0x1fff8 < uVar66) goto LAB_1803ffcab;
              bVar19 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            if (puVar17 < local_3e8) {
              if ((-1 < (int)(uVar12 | uVar67)) && ((longlong)puVar17 < lVar88)) {
                uVar66 = (iVar77 * uVar67 + uVar12) * uVar10;
                puVar40 = (undefined8 *)(ulonglong)uVar66;
                uVar22 = uVar66 + 7;
                puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                puVar31 = (undefined8 *)(ulonglong)uVar22;
                puVar64 = _Dst_00;
                if (0x1fff8 < uVar66) goto LAB_1803ffcab;
                bVar19 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if (puVar15 < local_3e8) {
                if ((-1 < (int)(uVar12 | uVar60)) && ((longlong)puVar15 < lVar88)) {
                  uVar66 = (iVar77 * uVar60 + uVar12) * uVar10;
                  puVar40 = (undefined8 *)(ulonglong)uVar66;
                  uVar22 = uVar66 + 7;
                  puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                  puVar31 = (undefined8 *)(ulonglong)uVar22;
                  puVar64 = _Dst_00;
                  if (0x1fff8 < uVar66) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar22 & 0x3f;
                  _Dst[uVar22 >> 6] =
                       _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (((local_3a0 < local_3e8) && (-1 < (int)(uVar12 | uVar55))) &&
                   ((longlong)local_3a0 < lVar88)) {
                  uVar66 = (iVar77 * uVar55 + uVar12) * uVar10;
                  puVar40 = (undefined8 *)(ulonglong)uVar66;
                  uVar22 = uVar66 + 7;
                  puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                  puVar31 = (undefined8 *)(ulonglong)uVar22;
                  puVar64 = _Dst_00;
                  if (0x1fff8 < uVar66) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar22 & 0x3f;
                  _Dst[uVar22 >> 6] =
                       _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
        if (8 < (int)uVar10) {
          if ((int)uVar12 < iVar77) {
            if ((-1 < (int)(uVar12 | uVar83)) && ((int)uVar83 < (int)uVar20)) {
              uVar66 = (iVar77 * uVar83 + uVar12) * uVar10;
              puVar40 = (undefined8 *)(ulonglong)uVar66;
              uVar22 = uVar66 + 8;
              puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
              puVar31 = (undefined8 *)(ulonglong)uVar22;
              puVar64 = _Dst_00;
              if (0x1fff7 < uVar66) goto LAB_1803ffcab;
              bVar19 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            if (puVar94 < local_3e8) {
              if ((-1 < (int)(uVar12 | uVar54)) && ((longlong)puVar94 < lVar88)) {
                uVar66 = (iVar77 * uVar54 + uVar12) * uVar10;
                puVar40 = (undefined8 *)(ulonglong)uVar66;
                uVar22 = uVar66 + 8;
                puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                puVar31 = (undefined8 *)(ulonglong)uVar22;
                puVar64 = _Dst_00;
                if (0x1fff7 < uVar66) goto LAB_1803ffcab;
                bVar19 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if (puVar17 < local_3e8) {
                if ((-1 < (int)(uVar12 | uVar67)) && ((longlong)puVar17 < lVar88)) {
                  uVar66 = (iVar77 * uVar67 + uVar12) * uVar10;
                  puVar40 = (undefined8 *)(ulonglong)uVar66;
                  uVar22 = uVar66 + 8;
                  puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                  puVar31 = (undefined8 *)(ulonglong)uVar22;
                  puVar64 = _Dst_00;
                  if (0x1fff7 < uVar66) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar22 & 0x3f;
                  _Dst[uVar22 >> 6] =
                       _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (puVar15 < local_3e8) {
                  if ((-1 < (int)(uVar12 | uVar60)) && ((longlong)puVar15 < lVar88)) {
                    uVar66 = (iVar77 * uVar60 + uVar12) * uVar10;
                    puVar40 = (undefined8 *)(ulonglong)uVar66;
                    uVar22 = uVar66 + 8;
                    puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                    *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                    ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                    ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                    puVar31 = (undefined8 *)(ulonglong)uVar22;
                    puVar64 = _Dst_00;
                    if (0x1fff7 < uVar66) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar22 & 0x3f;
                    _Dst[uVar22 >> 6] =
                         _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                  if (((local_3a0 < local_3e8) && (-1 < (int)(uVar12 | uVar55))) &&
                     ((longlong)local_3a0 < lVar88)) {
                    uVar66 = (iVar77 * uVar55 + uVar12) * uVar10;
                    puVar40 = (undefined8 *)(ulonglong)uVar66;
                    uVar22 = uVar66 + 8;
                    puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                    *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                    ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                    ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                    puVar31 = (undefined8 *)(ulonglong)uVar22;
                    puVar64 = _Dst_00;
                    if (0x1fff7 < uVar66) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar22 & 0x3f;
                    _Dst[uVar22 >> 6] =
                         _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                }
              }
            }
          }
          if (uVar10 != 9) {
            if ((int)uVar12 < iVar77) {
              if ((-1 < (int)(uVar12 | uVar83)) && ((int)uVar83 < (int)uVar20)) {
                uVar66 = (iVar77 * uVar83 + uVar12) * uVar10;
                puVar40 = (undefined8 *)(ulonglong)uVar66;
                uVar22 = uVar66 + 9;
                puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                puVar31 = (undefined8 *)(ulonglong)uVar22;
                puVar64 = _Dst_00;
                if (0x1fff6 < uVar66) goto LAB_1803ffcab;
                bVar19 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if (puVar94 < local_3e8) {
                if ((-1 < (int)(uVar12 | uVar54)) && ((longlong)puVar94 < lVar88)) {
                  uVar66 = (iVar77 * uVar54 + uVar12) * uVar10;
                  puVar40 = (undefined8 *)(ulonglong)uVar66;
                  uVar22 = uVar66 + 9;
                  puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                  puVar31 = (undefined8 *)(ulonglong)uVar22;
                  puVar64 = _Dst_00;
                  if (0x1fff6 < uVar66) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar22 & 0x3f;
                  _Dst[uVar22 >> 6] =
                       _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (puVar17 < local_3e8) {
                  if ((-1 < (int)(uVar12 | uVar67)) && ((longlong)puVar17 < lVar88)) {
                    uVar66 = (iVar77 * uVar67 + uVar12) * uVar10;
                    puVar40 = (undefined8 *)(ulonglong)uVar66;
                    uVar22 = uVar66 + 9;
                    puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                    *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                    ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                    ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                    puVar31 = (undefined8 *)(ulonglong)uVar22;
                    puVar64 = _Dst_00;
                    if (0x1fff6 < uVar66) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar22 & 0x3f;
                    _Dst[uVar22 >> 6] =
                         _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                  if (puVar15 < local_3e8) {
                    if ((-1 < (int)(uVar12 | uVar60)) && ((longlong)puVar15 < lVar88)) {
                      uVar66 = (iVar77 * uVar60 + uVar12) * uVar10;
                      puVar40 = (undefined8 *)(ulonglong)uVar66;
                      uVar22 = uVar66 + 9;
                      puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                      puVar31 = (undefined8 *)(ulonglong)uVar22;
                      puVar64 = _Dst_00;
                      if (0x1fff6 < uVar66) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar22 & 0x3f;
                      _Dst[uVar22 >> 6] =
                           _Dst[uVar22 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    }
                    if (((local_3a0 < local_3e8) && (-1 < (int)(uVar12 | uVar55))) &&
                       ((longlong)local_3a0 < lVar88)) {
                      uVar66 = (iVar77 * uVar55 + uVar12) * uVar10;
                      puVar40 = (undefined8 *)(ulonglong)uVar66;
                      uVar22 = uVar66 + 9;
                      puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                      puVar31 = (undefined8 *)(ulonglong)uVar22;
                      puVar64 = _Dst_00;
                      if (0x1fff6 < uVar66) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar22 & 0x3f;
                      _Dst[uVar22 >> 6] =
                           _Dst[uVar22 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    }
                  }
                }
              }
            }
            if (10 < (int)uVar10) {
              if ((int)uVar12 < iVar77) {
                if ((-1 < (int)(uVar12 | uVar83)) && ((int)uVar83 < (int)uVar20)) {
                  uVar66 = (iVar77 * uVar83 + uVar12) * uVar10;
                  puVar40 = (undefined8 *)(ulonglong)uVar66;
                  uVar22 = uVar66 + 10;
                  puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                  puVar31 = (undefined8 *)(ulonglong)uVar22;
                  puVar64 = _Dst_00;
                  if (0x1fff5 < uVar66) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar22 & 0x3f;
                  _Dst[uVar22 >> 6] =
                       _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (puVar94 < local_3e8) {
                  if ((-1 < (int)(uVar12 | uVar54)) && ((longlong)puVar94 < lVar88)) {
                    uVar66 = (iVar77 * uVar54 + uVar12) * uVar10;
                    puVar40 = (undefined8 *)(ulonglong)uVar66;
                    uVar22 = uVar66 + 10;
                    puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                    *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                    ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                    ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                    puVar31 = (undefined8 *)(ulonglong)uVar22;
                    puVar64 = _Dst_00;
                    if (0x1fff5 < uVar66) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar22 & 0x3f;
                    _Dst[uVar22 >> 6] =
                         _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                  if (puVar17 < local_3e8) {
                    if ((-1 < (int)(uVar12 | uVar67)) && ((longlong)puVar17 < lVar88)) {
                      uVar66 = (iVar77 * uVar67 + uVar12) * uVar10;
                      puVar40 = (undefined8 *)(ulonglong)uVar66;
                      uVar22 = uVar66 + 10;
                      puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                      puVar31 = (undefined8 *)(ulonglong)uVar22;
                      puVar64 = _Dst_00;
                      if (0x1fff5 < uVar66) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar22 & 0x3f;
                      _Dst[uVar22 >> 6] =
                           _Dst[uVar22 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    }
                    if (puVar15 < local_3e8) {
                      if ((-1 < (int)(uVar12 | uVar60)) && ((longlong)puVar15 < lVar88)) {
                        uVar66 = (iVar77 * uVar60 + uVar12) * uVar10;
                        puVar40 = (undefined8 *)(ulonglong)uVar66;
                        uVar22 = uVar66 + 10;
                        puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                        puVar31 = (undefined8 *)(ulonglong)uVar22;
                        puVar64 = _Dst_00;
                        if (0x1fff5 < uVar66) goto LAB_1803ffcab;
                        bVar19 = (byte)uVar22 & 0x3f;
                        _Dst[uVar22 >> 6] =
                             _Dst[uVar22 >> 6] &
                             (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                      }
                      if (((local_3a0 < local_3e8) && (-1 < (int)(uVar12 | uVar55))) &&
                         ((longlong)local_3a0 < lVar88)) {
                        uVar66 = (iVar77 * uVar55 + uVar12) * uVar10;
                        puVar40 = (undefined8 *)(ulonglong)uVar66;
                        uVar22 = uVar66 + 10;
                        puVar57 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
                        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                        puVar31 = (undefined8 *)(ulonglong)uVar22;
                        puVar64 = _Dst_00;
                        if (0x1fff5 < uVar66) goto LAB_1803ffcab;
                        bVar19 = (byte)uVar22 & 0x3f;
                        _Dst[uVar22 >> 6] =
                             _Dst[uVar22 >> 6] &
                             (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                      }
                    }
                  }
                }
              }
              if ((uVar10 != 0xb) && ((int)uVar12 < iVar77)) {
                if ((-1 < (int)(uVar12 | uVar83)) && ((int)uVar83 < (int)uVar20)) {
                  uVar22 = (iVar77 * uVar83 + uVar12) * uVar10;
                  puVar40 = (undefined8 *)(ulonglong)uVar22;
                  uVar20 = uVar22 + 0xb;
                  puVar57 = (undefined8 *)((longlong)(ulonglong)uVar20 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                  puVar31 = (undefined8 *)(ulonglong)uVar20;
                  puVar64 = _Dst_00;
                  if (0x1fff4 < uVar22) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar20 & 0x3f;
                  _Dst[uVar20 >> 6] =
                       _Dst[uVar20 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (puVar94 < local_3e8) {
                  if ((-1 < (int)(uVar12 | uVar54)) && ((longlong)puVar94 < lVar88)) {
                    uVar54 = (iVar77 * uVar54 + uVar12) * uVar10;
                    puVar40 = (undefined8 *)(ulonglong)uVar54;
                    uVar20 = uVar54 + 0xb;
                    puVar57 = (undefined8 *)((longlong)(ulonglong)uVar20 * 3);
                    *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                    ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                    ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                    puVar31 = (undefined8 *)(ulonglong)uVar20;
                    puVar64 = _Dst_00;
                    if (0x1fff4 < uVar54) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar20 & 0x3f;
                    _Dst[uVar20 >> 6] =
                         _Dst[uVar20 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                  if (puVar17 < local_3e8) {
                    if ((-1 < (int)(uVar12 | uVar67)) && ((longlong)puVar17 < lVar88)) {
                      uVar54 = (iVar77 * uVar67 + uVar12) * uVar10;
                      puVar40 = (undefined8 *)(ulonglong)uVar54;
                      uVar20 = uVar54 + 0xb;
                      puVar57 = (undefined8 *)((longlong)(ulonglong)uVar20 * 3);
                      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                      puVar31 = (undefined8 *)(ulonglong)uVar20;
                      puVar64 = _Dst_00;
                      if (0x1fff4 < uVar54) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar20 & 0x3f;
                      _Dst[uVar20 >> 6] =
                           _Dst[uVar20 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    }
                    if (puVar15 < local_3e8) {
                      if ((-1 < (int)(uVar12 | uVar60)) && ((longlong)puVar15 < lVar88)) {
                        uVar54 = (iVar77 * uVar60 + uVar12) * uVar10;
                        puVar40 = (undefined8 *)(ulonglong)uVar54;
                        uVar20 = uVar54 + 0xb;
                        puVar57 = (undefined8 *)((longlong)(ulonglong)uVar20 * 3);
                        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar51;
                        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar42;
                        puVar31 = (undefined8 *)(ulonglong)uVar20;
                        puVar64 = _Dst_00;
                        if (0x1fff4 < uVar54) goto LAB_1803ffcab;
                        bVar19 = (byte)uVar20 & 0x3f;
                        _Dst[uVar20 >> 6] =
                             _Dst[uVar20 >> 6] &
                             (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                      }
                      if (((local_3a0 < local_3e8) && (-1 < (int)(uVar12 | uVar55))) &&
                         ((longlong)local_3a0 < lVar88)) {
                        uVar54 = (iVar77 * uVar55 + uVar12) * uVar10;
                        uVar20 = uVar54 + 0xb;
                        puVar40 = (undefined8 *)((longlong)(ulonglong)uVar20 * 3);
                        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar40) = uVar32;
                        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar40] = uVar51;
                        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = uVar42;
                        puVar31 = (undefined8 *)(ulonglong)uVar20;
                        puVar57 = _Dst_00;
                        if (0x1fff4 < uVar54) goto LAB_1803ffcab;
                        bVar19 = (byte)uVar20 & 0x3f;
                        _Dst[uVar20 >> 6] =
                             _Dst[uVar20 >> 6] &
                             (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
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
    local_3d0 = (undefined8 *)(ulonglong)(uint)(int)(local_2c8 * fVar117);
    local_380 = (undefined8 *)(ulonglong)(uint)(int)(fStack_2c4 * fVar117);
    local_3e0 = (undefined8 *)(ulonglong)(uint)(int)(local_2c0 * fVar117);
    puVar44 = (undefined8 *)(longlong)(int)uVar10;
    puVar15 = puVar45;
  }
  else {
    uVar55 = uVar36 - 1;
    local_400 = (undefined8 *)(ulonglong)uVar55;
    in_ZMM4 = ZEXT464((uint)local_2b0);
    fVar98 = fStack_2b4 - fStack_2c4;
    uVar10 = *(uint *)((longlong)param_1 + 4);
    iVar77 = *(int *)(param_1 + 1);
    uVar54 = *(uint *)((longlong)param_1 + 0xc);
    local_3d0 = (undefined8 *)(ulonglong)(uint)(int)(local_2c8 * fVar117);
    local_380 = (undefined8 *)(ulonglong)(uint)(int)(fStack_2c4 * fVar117);
    local_3d8 = (undefined8 *)(ulonglong)uVar54;
    puVar44 = (undefined8 *)(longlong)(int)uVar10;
    bVar52 = (int)uVar55 < iVar77;
    fVar97 = (float)(int)(uVar83 - local_2cc) / fVar111;
    fVar114 = local_2c8 + (local_2b8 - local_2c8) * fVar97;
    fVar113 = fStack_2c4 + fVar98 * fVar97;
    fVar97 = local_2c0 + (local_2b0 - local_2c0) * fVar97;
    bVar95 = -1 < (int)(uVar83 | uVar55);
    local_3e8 = (undefined8 *)((longlong)puVar45 + 1);
    uVar66 = (uint)local_3e8;
    fVar101 = (float)(int)(uVar66 - local_2cc) / fVar111;
    fVar125 = (local_2b8 - local_2c8) * fVar101;
    in_ZMM3 = ZEXT464((uint)fVar125);
    local_318 = (undefined1 *)(ulonglong)(uint)fVar98;
    fVar125 = local_2c8 + fVar125;
    fVar98 = fStack_2c4 + fVar98 * fVar101;
    fVar101 = local_2c0 + (local_2b0 - local_2c0) * fVar101;
    bVar96 = -1 < (int)(uVar55 | uVar66);
    local_3f0 = (undefined8 *)CONCAT44(local_3f0._4_4_,iVar77);
    local_368 = (ulonglong)((uVar66 * iVar77 + uVar36 + -1) * uVar10);
    bVar33 = (int)uVar83 < (int)uVar54 && bVar95;
    bVar34 = (longlong)local_3e8 < (longlong)(int)uVar54 && bVar96;
    local_3a0 = (undefined8 *)CONCAT71((int7)(int3)(uVar20 >> 8),bVar95 && bVar52);
    puVar50 = (undefined8 *)(ulonglong)((uVar36 + uVar22 * iVar77 + -1) * uVar10);
    uVar20 = uVar36 * 0x27d4eb2f + uVar59 + (int)local_1f8 * -0x26254a26 + 0x37bfdf34;
    puVar43 = (undefined8 *)(ulonglong)((iVar77 * uVar83 + uVar36 + -1) * uVar10);
    local_3e0 = (undefined8 *)(ulonglong)(uint)(int)(local_2c0 * fVar117);
    puVar84 = (undefined8 *)(ulonglong)local_2ac;
    puVar40 = (undefined8 *)((longlong)puVar50 * 3);
    lVar88 = (longlong)puVar43 * 3;
    puVar71 = (undefined8 *)0x5;
    puVar64 = param_1;
    do {
      puVar70 = (undefined1 *)((longlong)puVar50 + (longlong)puVar71);
      puVar31 = (undefined8 *)((longlong)puVar43 + (longlong)puVar71);
      bVar3 = (longlong)puVar71 < (longlong)puVar44;
      bVar19 = (byte)puVar31;
      uVar22 = (uint)puVar31;
      puVar15 = local_3d0;
      if (local_2bc == local_2cc) {
        if (local_2ac == 1) {
          if (bVar3 && (int)uVar55 < iVar77) {
            if (bVar33) {
              uVar66 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
              fVar124 = fVar106 + (float)((uVar66 >> 0x10 ^ uVar66) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              uVar66 = (uint)(local_2c0 * fVar124 * fVar117);
              fVar105 = fStack_2c4 * fVar124 * fVar117;
              in_ZMM3 = ZEXT464((uint)fVar105);
              *(char *)((longlong)puVar64 + lVar88 + 0x1f) =
                   (char)(int)(fVar124 * local_2c8 * fVar117);
              *(char *)((longlong)puVar64 + lVar88 + 0x20) = (char)(int)fVar105;
              *(char *)((longlong)puVar64 + lVar88 + 0x21) = (char)uVar66;
              puVar57 = (undefined8 *)(ulonglong)uVar66;
              puVar82 = puVar45;
              if (0x1ffff < uVar22) goto LAB_1803ffcab;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << (bVar19 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar19 & 0x3f));
            }
            if (bVar34) {
              uVar22 = (uVar20 + 0x26254a26 >> 0xd ^ uVar20 + 0x26254a26) * 0x4bf19f61;
              fVar124 = fVar106 + (float)((uVar22 >> 0x10 ^ uVar22) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              uVar22 = (uint)(local_2c0 * fVar124 * fVar117);
              fVar105 = fStack_2c4 * fVar124 * fVar117;
              in_ZMM3 = ZEXT464((uint)fVar105);
              uVar66 = (uint)fVar105;
              ((undefined1 *)((longlong)puVar64 + 0x1f))[(longlong)puVar40] =
                   (char)(int)(fVar124 * local_2c8 * fVar117);
              *(char *)((longlong)(puVar64 + 4) + (longlong)puVar40) = (char)uVar66;
              ((undefined1 *)((longlong)puVar64 + 0x21))[(longlong)puVar40] = (char)uVar22;
              puVar31 = (undefined8 *)(ulonglong)uVar22;
              puVar57 = (undefined8 *)(ulonglong)uVar66;
              puVar82 = puVar45;
              if (0x1ffff < (uint)puVar70) goto LAB_1803ffcab;
              goto LAB_1803ef830;
            }
          }
        }
        else {
          puVar57 = (undefined8 *)
                    (ulonglong)CONCAT31((int3)((uint)iVar77 >> 8),iVar77 <= (int)uVar55);
          if (bVar3 && iVar77 > (int)uVar55) {
            uVar32 = (undefined1)(int)(local_2c8 * fVar117);
            uVar42 = (undefined1)(int)(fStack_2c4 * fVar117);
            if (bVar33) {
              *(undefined1 *)((longlong)puVar64 + lVar88 + 0x1f) = uVar32;
              *(undefined1 *)((longlong)puVar64 + lVar88 + 0x20) = uVar42;
              *(char *)((longlong)puVar64 + lVar88 + 0x21) = (char)(int)(local_2c0 * fVar117);
              puVar57 = local_3e0;
              puVar82 = puVar45;
              if (0x1ffff < uVar22) goto LAB_1803ffcab;
              puVar57 = (undefined8 *)((ulonglong)puVar31 >> 6);
              _Dst[(longlong)puVar57] =
                   _Dst[(longlong)puVar57] &
                   (-2L << (bVar19 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar19 & 0x3f));
            }
            if (bVar34) {
              ((undefined1 *)((longlong)puVar64 + 0x1f))[(longlong)puVar40] = uVar32;
              *(undefined1 *)((longlong)(puVar64 + 4) + (longlong)puVar40) = uVar42;
              puVar31 = local_3e0;
              puVar82 = puVar45;
              goto LAB_1803eff67;
            }
          }
        }
      }
      else {
        if ((int)local_2cc < (int)uVar83) {
          if ((int)uVar83 < (int)local_2bc) {
            fVar105 = fVar114;
            fVar104 = fVar113;
            fVar124 = fVar97;
            if (local_2ac == 1) {
              uVar66 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
              fVar124 = fVar106 + (float)((uVar66 >> 0x10 ^ uVar66) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              fVar105 = fVar124 * fVar114;
              fVar104 = fVar124 * fVar113;
              fVar124 = fVar124 * fVar97;
            }
          }
          else {
            fVar105 = local_2b8;
            fVar104 = fStack_2b4;
            fVar124 = local_2b0;
            if (local_2ac == 1) {
              uVar66 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
              fVar124 = fVar106 + (float)((uVar66 >> 0x10 ^ uVar66) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              fVar105 = local_2b8 * fVar124;
              fVar104 = fVar124 * fStack_2b4;
              fVar124 = fVar124 * local_2b0;
            }
          }
        }
        else {
          fVar105 = local_2c8;
          fVar104 = fStack_2c4;
          fVar124 = local_2c0;
          if (local_2ac == 1) {
            uVar66 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
            fVar124 = fVar106 + (float)((uVar66 >> 0x10 ^ uVar66) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            fVar105 = fVar124 * local_2c8;
            fVar104 = fStack_2c4 * fVar124;
            fVar124 = local_2c0 * fVar124;
          }
        }
        if ((bVar3 && (bVar95 && bVar52)) && ((int)uVar83 < (int)uVar54)) {
          in_ZMM3 = ZEXT464((uint)(fVar124 * fVar117));
          uVar66 = (uint)(fVar124 * fVar117);
          *(char *)((longlong)puVar64 + lVar88 + 0x1f) = (char)(int)(fVar105 * fVar117);
          *(char *)((longlong)puVar64 + lVar88 + 0x20) = (char)(int)(fVar104 * fVar117);
          *(char *)((longlong)puVar64 + lVar88 + 0x21) = (char)uVar66;
          puVar57 = (undefined8 *)(ulonglong)uVar66;
          puVar82 = (undefined8 *)(ulonglong)(uint)(int)(fVar104 * fVar117);
          if (0x1ffff < uVar22) goto LAB_1803ffcab;
          _Dst[(ulonglong)puVar31 >> 6] =
               _Dst[(ulonglong)puVar31 >> 6] &
               (-2L << (bVar19 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (bVar19 & 0x3f));
        }
        if ((int)uVar83 < (int)local_2cc) {
          in_ZMM3 = ZEXT464((uint)local_2c0);
          fVar124 = local_2c8;
          fVar105 = fStack_2c4;
          if (local_2ac == 1) {
            uVar22 = (uVar20 + 0x26254a26 >> 0xd ^ uVar20 + 0x26254a26) * 0x4bf19f61;
            fVar105 = fVar106 + (float)((uVar22 >> 0x10 ^ uVar22) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            in_ZMM3 = ZEXT464((uint)(local_2c0 * fVar105));
            fVar124 = fVar105 * local_2c8;
            fVar105 = fStack_2c4 * fVar105;
          }
        }
        else if ((longlong)local_3e8 < (longlong)local_3c8) {
          in_ZMM3 = ZEXT464((uint)fVar101);
          fVar124 = fVar125;
          fVar105 = fVar98;
          if (local_2ac == 1) {
            uVar22 = (uVar20 + 0x26254a26 >> 0xd ^ uVar20 + 0x26254a26) * 0x4bf19f61;
            fVar104 = fVar106 + (float)((uVar22 >> 0x10 ^ uVar22) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            fVar124 = fVar125 * fVar104;
            fVar105 = fVar98 * fVar104;
            in_ZMM3 = ZEXT464((uint)(fVar101 * fVar104));
          }
        }
        else {
          in_ZMM3 = ZEXT464((uint)local_2b0);
          fVar124 = local_2b8;
          fVar105 = fStack_2b4;
          if (local_2ac == 1) {
            uVar22 = (uVar20 + 0x26254a26 >> 0xd ^ uVar20 + 0x26254a26) * 0x4bf19f61;
            fVar104 = fVar106 + (float)((uVar22 >> 0x10 ^ uVar22) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            fVar124 = local_2b8 * fVar104;
            fVar105 = fVar104 * fStack_2b4;
            in_ZMM3 = ZEXT464((uint)(fVar104 * local_2b0));
          }
        }
        if ((bVar3 && (bVar96 && bVar52)) && ((longlong)local_3e8 < (longlong)(int)uVar54)) {
          fVar104 = in_ZMM3._0_4_ * fVar117;
          in_ZMM3 = ZEXT464((uint)fVar104);
          puVar31 = (undefined8 *)(ulonglong)(uint)(int)fVar104;
          puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar105 * fVar117);
          puVar82 = (undefined8 *)(ulonglong)(uint)(int)(fVar124 * fVar117);
          ((undefined1 *)((longlong)puVar64 + 0x1f))[(longlong)puVar40] =
               (char)(int)(fVar124 * fVar117);
          *(char *)((longlong)(puVar64 + 4) + (longlong)puVar40) = (char)(int)(fVar105 * fVar117);
LAB_1803eff67:
          ((undefined1 *)((longlong)puVar64 + 0x21))[(longlong)puVar40] = (char)puVar31;
          if (0x1ffff < (uint)puVar70) goto LAB_1803ffcab;
          puVar70 = (undefined1 *)(local_368 + (longlong)puVar71);
LAB_1803ef830:
          bVar19 = (byte)puVar70 & 0x3f;
          _Dst[(ulonglong)puVar70 >> 6] =
               _Dst[(ulonglong)puVar70 >> 6] &
               (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
      }
      puVar71 = (undefined8 *)((longlong)puVar71 + 1);
      puVar64 = (undefined8 *)((longlong)puVar64 + 3);
      uVar20 = uVar20 + 0x165667b1;
    } while (puVar71 != (undefined8 *)0xd);
    puVar15 = (undefined8 *)0x0;
  }
  fVar98 = local_2b8 - local_2c8;
  fVar125 = local_2b0 - local_2c0;
  fVar101 = fStack_2b4 - fStack_2c4;
  in_ZMM4 = ZEXT464((uint)local_2b0);
  puVar84 = (undefined8 *)(ulonglong)local_2ac;
  uVar20 = (uint)local_400;
  fVar97 = (float)(int)(uVar76 - local_2cc) / fVar111;
  in_ZMM3 = ZEXT464((uint)(fVar101 * fVar97));
  fVar114 = local_2c8 + fVar98 * fVar97;
  fVar113 = fStack_2c4 + fVar101 * fVar97;
  fVar97 = local_2c0 + fVar97 * fVar125;
  uVar54 = uVar76 | uVar20;
  puVar64 = (undefined8 *)(ulonglong)uVar54;
  puVar71 = (undefined8 *)
            CONCAT71((int7)((ulonglong)puVar15 >> 8),
                     -1 < (int)uVar54 && (int)uVar20 < (int)(uint)local_3f0);
  puVar40 = (undefined8 *)(ulonglong)(((uint)local_3f0 * uVar76 + uVar20) * uVar10);
  iVar77 = uVar36 * 0x27d4eb2f;
  local_3e8 = (undefined8 *)CONCAT44(local_3e8._4_4_,iVar77);
  uVar59 = uVar59 + iVar77 + (int)local_1f8 * -0x26254a26;
  puVar82 = (undefined8 *)(ulonglong)(uVar59 + 0x119a950e);
  puVar94 = (undefined8 *)((longlong)puVar40 + 5);
  puVar43 = (undefined8 *)((longlong)param_1 + (longlong)puVar40 * 3 + 0x21);
  lVar88 = 5;
  do {
    bVar52 = (longlong)puVar44 <= lVar88;
    auVar116 = ZEXT416((uint)local_2c0);
    uVar55 = (uint)puVar82;
    auVar100 = ZEXT416((uint)local_2b0);
    uVar6 = (undefined3)((ulonglong)local_3f0 >> 8);
    uVar32 = SUB81(local_3d0,0);
    uVar42 = SUB81(local_380,0);
    puVar15 = local_3d0;
    if (local_2bc == local_2cc) {
      if (local_2ac == 1) {
        if ((((int)uVar20 < (int)(uint)local_3f0 && !bVar52) && (-1 < (int)uVar54)) &&
           ((int)uVar76 < (int)(uint)local_3d8)) {
          uVar22 = ((uint)((ulonglong)puVar82 >> 0xd) ^ uVar55) * 0x4bf19f61;
          fVar124 = fVar106 + (float)((uVar22 >> 0x10 ^ uVar22) % 999) * DAT_1804fb6e0 *
                              DAT_1804fe518;
          fVar105 = fStack_2c4 * fVar124 * fVar117;
          in_ZMM3 = ZEXT464((uint)fVar105);
          uVar22 = (uint)fVar105;
          *(char *)((longlong)puVar43 + -2) = (char)(int)(fVar124 * local_2c8 * fVar117);
          *(char *)((longlong)puVar43 + -1) = (char)uVar22;
          *(char *)puVar43 = (char)(int)(local_2c0 * fVar124 * fVar117);
          puVar31 = puVar94;
          puVar50 = local_3d8;
          puVar57 = (undefined8 *)(ulonglong)uVar22;
          if (0x1ffff < (uint)puVar94) goto LAB_1803ffcab;
          goto LAB_1803f1bc2;
        }
      }
      else {
        uVar22 = CONCAT31(uVar6,(int)(uint)local_3f0 <= (int)uVar20 || bVar52);
        if ((((int)(uint)local_3f0 > (int)uVar20 && !bVar52) && (-1 < (int)uVar54)) &&
           ((int)uVar76 < (int)(uint)local_3d8)) {
          *(undefined1 *)((longlong)puVar43 + -2) = uVar32;
          *(undefined1 *)((longlong)puVar43 + -1) = uVar42;
          puVar31 = local_3e0;
          goto LAB_1803f1bb0;
        }
      }
    }
    else {
      if ((int)local_2cc < (int)uVar76) {
        if ((int)uVar76 < (int)local_2bc) {
          in_ZMM3 = ZEXT464((uint)fVar97);
          fVar105 = fVar113;
          fVar124 = fVar114;
          if (local_2ac == 1) {
            uVar22 = ((uint)((ulonglong)puVar82 >> 0xd) ^ uVar55) * 0x4bf19f61;
            fVar124 = fVar106 + (float)((uVar22 >> 0x10 ^ uVar22) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            in_ZMM3 = ZEXT464((uint)(fVar97 * fVar124));
            fVar105 = fVar113 * fVar124;
            fVar124 = fVar124 * fVar114;
          }
        }
        else {
          in_ZMM3 = ZEXT1664(auVar100);
          fVar105 = fStack_2b4;
          fVar124 = local_2b8;
          if (local_2ac == 1) {
            uVar22 = ((uint)((ulonglong)puVar82 >> 0xd) ^ uVar55) * 0x4bf19f61;
            fVar104 = fVar106 + (float)((uVar22 >> 0x10 ^ uVar22) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            fVar124 = local_2b8 * fVar104;
            fVar105 = fVar104 * fStack_2b4;
            in_ZMM3 = ZEXT464((uint)(fVar104 * local_2b0));
          }
        }
      }
      else {
        in_ZMM3 = ZEXT1664(auVar116);
        fVar105 = fStack_2c4;
        fVar124 = local_2c8;
        if (local_2ac == 1) {
          uVar22 = ((uint)((ulonglong)puVar82 >> 0xd) ^ uVar55) * 0x4bf19f61;
          fVar104 = fVar106 + (float)((uVar22 >> 0x10 ^ uVar22) % 999) * DAT_1804fb6e0 *
                              DAT_1804fe518;
          fVar124 = fVar104 * local_2c8;
          fVar105 = fStack_2c4 * fVar104;
          in_ZMM3 = ZEXT464((uint)(local_2c0 * fVar104));
        }
      }
      if ((!bVar52 && (-1 < (int)uVar54 && (int)uVar20 < (int)(uint)local_3f0)) &&
          (int)uVar76 < (int)(uint)local_3d8) {
        fVar104 = in_ZMM3._0_4_ * fVar117;
        in_ZMM3 = ZEXT464((uint)fVar104);
        puVar31 = (undefined8 *)(ulonglong)(uint)(int)fVar104;
        uVar22 = (uint)(fVar105 * fVar117);
        *(char *)((longlong)puVar43 + -2) = (char)(int)(fVar124 * fVar117);
        *(char *)((longlong)puVar43 + -1) = (char)uVar22;
LAB_1803f1bb0:
        *(char *)puVar43 = (char)puVar31;
        puVar50 = local_3d8;
        puVar57 = (undefined8 *)(ulonglong)uVar22;
        if (0x1ffff < (uint)puVar94) goto LAB_1803ffcab;
        puVar31 = (undefined8 *)(lVar88 + (longlong)puVar40);
LAB_1803f1bc2:
        bVar19 = (byte)puVar31 & 0x3f;
        _Dst[(ulonglong)puVar31 >> 6] =
             _Dst[(ulonglong)puVar31 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
    }
    lVar88 = lVar88 + 1;
    puVar82 = (undefined8 *)(ulonglong)(uVar55 + 0x165667b1);
    puVar94 = (undefined8 *)((longlong)puVar94 + 1);
    puVar43 = (undefined8 *)((longlong)puVar43 + 3);
  } while (lVar88 != 0xd);
  uVar51 = SUB81(local_3e0,0);
  puVar50 = puVar30;
  if ((param_6 == 1) ||
     (uVar55 = (uVar46 + 2 >> 0x10 ^ uVar46 + 2 ^ 0x3d) * 9,
     uVar55 = (uVar55 >> 4 ^ uVar55) * 0x27d4eb2d, puVar43 = (undefined8 *)(ulonglong)uVar59,
     ((uVar55 >> 0xf ^ uVar55) & 1) != 0)) {
    fVar97 = (float)(int)(uVar75 - local_2cc) / fVar111;
    in_ZMM3 = ZEXT464((uint)(fVar101 * fVar97));
    fVar114 = local_2c8 + fVar98 * fVar97;
    fVar113 = fStack_2c4 + fVar101 * fVar97;
    fVar97 = local_2c0 + fVar97 * fVar125;
    uVar55 = uVar75 | uVar20;
    puVar40 = (undefined8 *)(ulonglong)uVar55;
    puVar64 = (undefined8 *)
              (ulonglong)
              CONCAT31((int3)(uVar54 >> 8),-1 < (int)uVar55 && (int)uVar20 < (int)(uint)local_3f0);
    uVar18 = (ulonglong)(((uint)local_3f0 * uVar75 + uVar20) * uVar10);
    puVar43 = (undefined8 *)(ulonglong)(uVar59 + 0xeb754ae8);
    puVar71 = (undefined8 *)(uVar18 + 5);
    puVar82 = (undefined8 *)((longlong)param_1 + uVar18 * 3 + 0x21);
    lVar88 = 5;
    do {
      uVar10 = (uint)puVar43;
      bVar52 = (longlong)puVar44 <= lVar88;
      if (local_2bc == local_2cc) {
        if (local_2ac == 1) {
          if ((((int)uVar20 < (int)(uint)local_3f0 && !bVar52) && (-1 < (int)uVar55)) &&
             ((int)uVar75 < (int)(uint)local_3d8)) {
            uVar59 = ((uint)((ulonglong)puVar43 >> 0xd) ^ uVar10) * 0x4bf19f61;
            fVar124 = fVar106 + (float)((uVar59 >> 0x10 ^ uVar59) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            fVar105 = fStack_2c4 * fVar124 * fVar117;
            in_ZMM3 = ZEXT464((uint)fVar105);
            uVar54 = (uint)fVar105;
            uVar59 = (uint)(fVar124 * local_2c8 * fVar117);
            puVar43 = (undefined8 *)(ulonglong)uVar59;
            *(char *)((longlong)puVar82 + -2) = (char)uVar59;
            *(char *)((longlong)puVar82 + -1) = (char)uVar54;
            *(char *)puVar82 = (char)(int)(local_2c0 * fVar124 * fVar117);
            puVar31 = puVar71;
            puVar94 = puVar71;
            puVar57 = (undefined8 *)(ulonglong)uVar54;
            if (0x1ffff < (uint)puVar71) goto LAB_1803ffcab;
            goto LAB_1803f2173;
          }
        }
        else {
          uVar59 = CONCAT31(uVar6,(int)(uint)local_3f0 <= (int)uVar20 || bVar52);
          if ((((int)(uint)local_3f0 > (int)uVar20 && !bVar52) && (-1 < (int)uVar55)) &&
             ((int)uVar75 < (int)(uint)local_3d8)) {
            *(undefined1 *)((longlong)puVar82 + -2) = uVar32;
            *(undefined1 *)((longlong)puVar82 + -1) = uVar42;
            *(undefined1 *)puVar82 = uVar51;
            puVar31 = local_3e0;
            goto joined_r0x0001803f24f7;
          }
        }
      }
      else {
        if ((int)local_2cc < (int)uVar75) {
          if ((int)uVar75 < (int)local_2bc) {
            in_ZMM3 = ZEXT464((uint)fVar97);
            fVar105 = fVar113;
            fVar124 = fVar114;
            if (local_2ac == 1) {
              uVar59 = ((uint)((ulonglong)puVar43 >> 0xd) ^ uVar10) * 0x4bf19f61;
              fVar124 = fVar106 + (float)((uVar59 >> 0x10 ^ uVar59) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              in_ZMM3 = ZEXT464((uint)(fVar97 * fVar124));
              fVar105 = fVar113 * fVar124;
              fVar124 = fVar124 * fVar114;
            }
          }
          else {
            in_ZMM3 = ZEXT1664(auVar100);
            fVar105 = fStack_2b4;
            fVar124 = local_2b8;
            if (local_2ac == 1) {
              uVar59 = ((uint)((ulonglong)puVar43 >> 0xd) ^ uVar10) * 0x4bf19f61;
              fVar104 = fVar106 + (float)((uVar59 >> 0x10 ^ uVar59) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              fVar124 = local_2b8 * fVar104;
              fVar105 = fVar104 * fStack_2b4;
              in_ZMM3 = ZEXT464((uint)(fVar104 * local_2b0));
            }
          }
        }
        else {
          in_ZMM3 = ZEXT1664(auVar116);
          fVar105 = fStack_2c4;
          fVar124 = local_2c8;
          if (local_2ac == 1) {
            uVar59 = ((uint)((ulonglong)puVar43 >> 0xd) ^ uVar10) * 0x4bf19f61;
            fVar104 = fVar106 + (float)((uVar59 >> 0x10 ^ uVar59) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            fVar124 = fVar104 * local_2c8;
            fVar105 = fStack_2c4 * fVar104;
            in_ZMM3 = ZEXT464((uint)(local_2c0 * fVar104));
          }
        }
        if ((!bVar52 && (-1 < (int)uVar55 && (int)uVar20 < (int)(uint)local_3f0)) &&
            (int)uVar75 < (int)(uint)local_3d8) {
          fVar104 = in_ZMM3._0_4_ * fVar117;
          in_ZMM3 = ZEXT464((uint)fVar104);
          uVar54 = (uint)fVar104;
          uVar59 = (uint)(fVar105 * fVar117);
          puVar43 = (undefined8 *)(ulonglong)(uint)(int)(fVar124 * fVar117);
          *(char *)((longlong)puVar82 + -2) = (char)(int)(fVar124 * fVar117);
          *(char *)((longlong)puVar82 + -1) = (char)uVar59;
          *(char *)puVar82 = (char)uVar54;
          puVar31 = (undefined8 *)(ulonglong)uVar54;
joined_r0x0001803f24f7:
          puVar57 = (undefined8 *)(ulonglong)uVar59;
          if (0x1ffff < (uint)puVar71) goto LAB_1803ffcab;
          puVar94 = (undefined8 *)(lVar88 + uVar18);
LAB_1803f2173:
          bVar19 = (byte)puVar94 & 0x3f;
          _Dst[(ulonglong)puVar94 >> 6] =
               _Dst[(ulonglong)puVar94 >> 6] &
               (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
      }
      lVar88 = lVar88 + 1;
      puVar43 = (undefined8 *)(ulonglong)(uVar10 + 0x165667b1);
      puVar71 = (undefined8 *)((longlong)puVar71 + 1);
      puVar82 = (undefined8 *)((longlong)puVar82 + 3);
    } while (lVar88 != 0xd);
  }
  uVar10 = (int)local_1c8 + 4;
  uVar10 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
  uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
  local_f0 = (float)((uVar10 >> 0xf ^ uVar10) % 0xf0 + 10);
  auVar102 = vpinsrd_avx(ZEXT416((uint)local_2a8),(int)local_1c8 + 3,1);
  auVar109 = vpsrld_avx(auVar102,0x10);
  local_148._4_4_ = DAT_1805019e0;
  local_148._0_4_ = DAT_1805019e0;
  local_148._8_4_ = DAT_1805019e0;
  local_148._12_4_ = DAT_1805019e0;
  auVar102 = auVar102 ^ auVar109 ^ local_148;
  auVar109 = vpslld_avx(auVar102,3);
  auVar102 = vpaddd_avx(auVar102,auVar109);
  auVar109 = vpsrld_avx(auVar102,4);
  local_118._4_4_ = DAT_1805019e4;
  local_118._0_4_ = DAT_1805019e4;
  local_118._8_4_ = DAT_1805019e4;
  local_118._12_4_ = DAT_1805019e4;
  auVar102 = vpmulld_avx(auVar109 ^ auVar102,local_118);
  auVar115 = vpsrld_avx(auVar102,0xf);
  auVar115 = auVar115 ^ auVar102;
  auVar102 = vpshufd_avx(auVar115,0xf5);
  local_128._4_4_ = DAT_180501a70;
  local_128._0_4_ = DAT_180501a70;
  local_128._8_4_ = DAT_180501a70;
  local_128._12_4_ = DAT_180501a70;
  auVar102 = vpmuludq_avx(auVar102,local_128);
  auVar109 = vpmuludq_avx(auVar115,local_128);
  auVar109 = vpshufd_avx(auVar109,0xf5);
  auVar102 = vpblendd_avx2(auVar109,auVar102,10);
  auVar102 = vpsrld_avx(auVar102,7);
  local_138._4_4_ = DAT_180501ba0;
  local_138._0_4_ = DAT_180501ba0;
  local_138._8_4_ = DAT_180501ba0;
  local_138._12_4_ = DAT_180501ba0;
  auVar102 = vpmulld_avx(auVar102,local_138);
  auVar102 = vpsubd_avx(auVar115,auVar102);
  local_108._4_4_ = DAT_180501b14;
  local_108._0_4_ = DAT_180501b14;
  local_108._8_4_ = DAT_180501b14;
  local_108._12_4_ = DAT_180501b14;
  in_ZMM3 = ZEXT1664(local_108);
  auVar102 = vpaddd_avx(auVar102,local_108);
  auVar102 = vcvtdq2ps_avx(auVar102);
  local_f8 = vmovlps_avx(auVar102);
  if (param_5 == '\0') {
    if (param_6 == 5) {
      uVar10 = *(uint *)((longlong)param_1 + 4);
      puVar40 = (undefined8 *)(ulonglong)uVar10;
      if (5 < (int)uVar10) {
        uVar21 = *(uint *)(param_1 + 1);
        puVar71 = (undefined8 *)(ulonglong)uVar21;
        uVar59 = *(uint *)((longlong)param_1 + 0xc);
        puVar64 = (undefined8 *)(ulonglong)uVar59;
        iVar48 = uVar21 * uVar83;
        uVar54 = (uVar36 + iVar48 + -1) * uVar10;
        puVar57 = (undefined8 *)(ulonglong)uVar54;
        if (((int)uVar20 < (int)uVar21) &&
           ((int)uVar83 < (int)uVar59 && -1 < (int)(uVar83 | uVar20))) {
          puVar31 = (undefined8 *)((ulonglong)((uVar20 + iVar48) * uVar10) + 5);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
          puVar82 = (undefined8 *)(ulonglong)(uVar54 - 0x1fffb);
          if (uVar54 - 0x1fffb < 0xfffe0000) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          _Dst[(ulonglong)puVar31 >> 6] =
               _Dst[(ulonglong)puVar31 >> 6] &
               (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        if (uVar10 != 6) {
          if (((int)uVar20 < (int)uVar21) &&
             ((int)uVar83 < (int)uVar59 && -1 < (int)(uVar83 | uVar20))) {
            puVar31 = (undefined8 *)((ulonglong)((uVar20 + iVar48) * uVar10) + 6);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
            puVar82 = (undefined8 *)(ulonglong)(uVar54 - 0x1fffa);
            if (uVar54 - 0x1fffa < 0xfffe0000) goto LAB_1803ffcab;
            bVar19 = (byte)puVar31 & 0x3f;
            _Dst[(ulonglong)puVar31 >> 6] =
                 _Dst[(ulonglong)puVar31 >> 6] &
                 (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          if (7 < uVar10) {
            if (((int)uVar20 < (int)uVar21) &&
               ((int)uVar83 < (int)uVar59 && -1 < (int)(uVar83 | uVar20))) {
              puVar31 = (undefined8 *)((ulonglong)((uVar20 + iVar48) * uVar10) + 7);
              *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
              puVar82 = (undefined8 *)(ulonglong)(uVar54 - 0x1fff9);
              if (uVar54 - 0x1fff9 < 0xfffe0000) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            if (10 < uVar10) {
              if (((int)uVar20 < (int)uVar21) &&
                 ((int)uVar83 < (int)uVar59 && -1 < (int)(uVar83 | uVar20))) {
                puVar31 = (undefined8 *)((ulonglong)((uVar20 + iVar48) * uVar10) + 10);
                *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
                puVar82 = (undefined8 *)(ulonglong)(uVar54 - 0x1fff6);
                if (uVar54 - 0x1fff6 < 0xfffe0000) goto LAB_1803ffcab;
                bVar19 = (byte)puVar31 & 0x3f;
                _Dst[(ulonglong)puVar31 >> 6] =
                     _Dst[(ulonglong)puVar31 >> 6] &
                     (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if (uVar10 != 0xb) {
                if (((int)uVar20 < (int)uVar21) &&
                   ((int)uVar83 < (int)uVar59 && -1 < (int)(uVar83 | uVar20))) {
                  puVar31 = (undefined8 *)((ulonglong)((uVar20 + iVar48) * uVar10) + 0xb);
                  *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
                  *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
                  puVar82 = (undefined8 *)(ulonglong)(uVar54 - 0x1fff5);
                  if (uVar54 - 0x1fff5 < 0xfffe0000) goto LAB_1803ffcab;
                  bVar19 = (byte)puVar31 & 0x3f;
                  _Dst[(ulonglong)puVar31 >> 6] =
                       _Dst[(ulonglong)puVar31 >> 6] &
                       (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (((0xc < uVar10) && ((int)uVar20 < (int)uVar21)) &&
                   (bVar52 = -1 < (int)(uVar83 | uVar20), (int)uVar83 < (int)uVar59 && bVar52)) {
                  uVar18 = (ulonglong)((iVar48 + uVar20) * uVar10) + 0xc;
                  puVar31 = (undefined8 *)(uVar18 * 3);
                  *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31) = 0x101;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar31] = 1;
                  puVar40 = _Dst_00;
                  puVar57 = (undefined8 *)(ulonglong)(uVar54 - 0x1fff4);
                  puVar64 = (undefined8 *)
                            (ulonglong)
                            CONCAT31((int3)(uVar59 >> 8),(int)uVar83 < (int)uVar59 && bVar52);
                  puVar82 = puVar45;
                  if (uVar54 - 0x1fff4 < 0xfffe0000) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
      }
    }
    else if (local_32c == 1) {
      uVar10 = *(uint *)((longlong)param_1 + 4);
      puVar71 = (undefined8 *)(ulonglong)uVar10;
      uVar21 = *(uint *)(param_1 + 1);
      puVar64 = (undefined8 *)(ulonglong)uVar21;
      iVar48 = (uVar36 + uVar21 * uVar83 + -1) * uVar10;
      uVar54 = (uVar83 * 0x3d8 + uVar20) * 0x27d4eb2f;
      local_3f0 = (undefined8 *)(ulonglong)uVar54;
      puVar50 = (undefined8 *)(ulonglong)local_2cc;
      uVar55 = uVar83 | uVar20;
      uVar18 = (ulonglong)((uVar21 * uVar83 + uVar20) * uVar10);
      uVar59 = *(uint *)((longlong)param_1 + 0xc);
      fVar111 = (float)(int)(uVar83 - local_2cc) / fVar111;
      in_ZMM3 = ZEXT464((uint)(fVar101 * fVar111));
      fVar114 = local_2c8 + fVar98 * fVar111;
      fVar113 = fStack_2c4 + fVar101 * fVar111;
      fVar97 = local_2c0 + fVar111 * fVar125;
      if (local_2bc == local_2cc) {
        uVar58 = (uint7)((ulonglong)param_1 >> 8);
        if (local_2ac == 1) {
          uVar27 = (ulonglong)uVar58 << 8;
          if ((((int)uVar20 < (int)uVar21 && 8 < (int)uVar10) && (-1 < (int)uVar55)) &&
             ((int)uVar83 < (int)uVar59)) {
            uVar22 = uVar83 * 0xbbd4d7e + uVar54 + 0xb2b33d88;
            uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
            puVar43 = (undefined8 *)(ulonglong)uVar59;
            fVar125 = (float)((uVar22 >> 0x10 ^ uVar22) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                      DAT_180502304;
            uVar22 = (uint)(local_2c0 * fVar125 * fVar117);
            puVar57 = (undefined8 *)(ulonglong)uVar22;
            fVar98 = fStack_2c4 * fVar125 * fVar117;
            in_ZMM3 = ZEXT464((uint)fVar98);
            puVar82 = (undefined8 *)((uVar18 + 8) * 3);
            *(char *)((longlong)_Dst_00 + (longlong)puVar82) =
                 (char)(int)(fVar125 * local_2c8 * fVar117);
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = (char)(int)fVar98;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = (char)uVar22;
            puVar50 = _Dst_00;
LAB_1803fad8e:
            puVar31 = (undefined8 *)(uVar18 + 8);
            puVar40 = (undefined8 *)(ulonglong)uVar55;
            puVar44 = (undefined8 *)(ulonglong)(iVar48 + 8U);
            if (0x1ffff < iVar48 + 8U) goto LAB_1803ffcab;
            bVar19 = (byte)puVar31 & 0x3f;
            uVar27 = (ulonglong)puVar31 >> 6;
            _Dst[uVar27] = _Dst[uVar27] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
        }
        else {
          uVar27 = (ulonglong)uVar58 << 8;
          if ((((int)uVar20 < (int)uVar21 && 8 < (int)uVar10) && (-1 < (int)uVar55)) &&
             ((int)uVar83 < (int)uVar59)) {
            puVar57 = (undefined8 *)((uVar18 + 8) * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
            puVar50 = local_3e0;
            puVar82 = _Dst_00;
            goto LAB_1803fad8e;
          }
        }
      }
      else {
        puVar40 = param_1;
        if ((int)local_2cc < (int)uVar83) {
          if ((int)uVar83 < (int)local_2bc) {
            in_ZMM3 = ZEXT464((uint)fVar97);
            fVar98 = fVar113;
            fVar125 = fVar114;
            if (local_2ac == 1) {
              uVar22 = uVar83 * 0xbbd4d7e + uVar54 + 0xb2b33d88;
              uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
              uVar22 = (uVar22 >> 0x10 ^ uVar22) % 999;
              fVar125 = (float)uVar22 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
              in_ZMM3 = ZEXT464((uint)(fVar125 * fVar97));
              puVar40 = (undefined8 *)(ulonglong)uVar22;
              fVar98 = fVar113 * fVar125;
              fVar125 = fVar114 * fVar125;
            }
          }
          else {
            in_ZMM3 = ZEXT1664(auVar100);
            fVar98 = fStack_2b4;
            fVar125 = local_2b8;
            if (local_2ac == 1) {
              uVar22 = uVar83 * 0xbbd4d7e + uVar54 + 0xb2b33d88;
              uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
              uVar22 = (uVar22 >> 0x10 ^ uVar22) % 999;
              fVar101 = (float)uVar22 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
              fVar125 = local_2b8 * fVar101;
              fVar98 = fVar101 * fStack_2b4;
              in_ZMM3 = ZEXT464((uint)(fVar101 * local_2b0));
              puVar40 = (undefined8 *)(ulonglong)uVar22;
            }
          }
        }
        else {
          in_ZMM3 = ZEXT1664(auVar116);
          fVar98 = fStack_2c4;
          fVar125 = local_2c8;
          if (local_2ac == 1) {
            uVar22 = uVar83 * 0xbbd4d7e + uVar54 + 0xb2b33d88;
            uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
            uVar22 = (uVar22 >> 0x10 ^ uVar22) % 999;
            puVar40 = (undefined8 *)(ulonglong)uVar22;
            fVar101 = (float)uVar22 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
            fVar125 = fVar101 * local_2c8;
            fVar98 = fStack_2c4 * fVar101;
            in_ZMM3 = ZEXT464((uint)(local_2c0 * fVar101));
          }
        }
        uVar27 = CONCAT71((int7)((ulonglong)puVar40 >> 8),(int)uVar83 < (int)uVar59);
        puVar43 = (undefined8 *)(ulonglong)uVar59;
        if (((int)uVar20 < (int)uVar21 && (int)uVar83 < (int)uVar59) &&
            (-1 < (int)uVar55 && 8 < (int)uVar10)) {
          fVar101 = in_ZMM3._0_4_ * fVar117;
          in_ZMM3 = ZEXT464((uint)fVar101);
          uVar22 = (uint)fVar101;
          puVar57 = (undefined8 *)(ulonglong)uVar22;
          puVar82 = (undefined8 *)(ulonglong)(uint)(int)(fVar98 * fVar117);
          lVar88 = (uVar18 + 8) * 3;
          *(char *)((longlong)_Dst_00 + lVar88) = (char)(int)(fVar125 * fVar117);
          *(char *)((longlong)param_1 + lVar88 + 0x11) = (char)(int)(fVar98 * fVar117);
          *(char *)((longlong)param_1 + lVar88 + 0x12) = (char)uVar22;
          puVar50 = _Dst_00;
          goto LAB_1803fad8e;
        }
      }
      puVar44 = (undefined8 *)(ulonglong)(iVar48 + 9U);
      if (local_2bc == local_2cc) {
        bVar52 = (int)uVar10 < 10;
        uVar73 = (undefined7)(uVar27 >> 8);
        if (local_2ac == 1) {
          puVar57 = (undefined8 *)CONCAT71(uVar73,(int)uVar21 <= (int)uVar20 || bVar52);
          if ((((int)uVar21 > (int)uVar20 && !bVar52) && (-1 < (int)uVar55)) &&
             ((int)uVar83 < (int)uVar59)) {
            uVar54 = uVar83 * 0xbbd4d7e + uVar54 + 0xc909a539;
            uVar54 = (uVar54 >> 0xd ^ uVar54) * 0x4bf19f61;
            fVar114 = (float)((uVar54 >> 0x10 ^ uVar54) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                      DAT_180502304;
            fVar97 = local_2c0 * fVar114;
            fVar113 = fStack_2c4 * fVar114;
            fVar114 = fVar114 * local_2c8;
            goto LAB_1803fef8c;
          }
        }
        else {
          puVar57 = (undefined8 *)CONCAT71(uVar73,(int)uVar21 <= (int)uVar20 || bVar52);
          if ((((int)uVar21 > (int)uVar20 && !bVar52) && (-1 < (int)uVar55)) &&
             ((int)uVar83 < (int)uVar59)) {
            puVar40 = (undefined8 *)((uVar18 + 9) * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar40) = uVar32;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar40] = uVar42;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = uVar51;
            puVar57 = _Dst_00;
            uVar54 = (uint)local_3e0;
            goto LAB_1803fefaa;
          }
        }
      }
      else {
        if ((int)local_2cc < (int)uVar83) {
          if ((int)uVar83 < (int)local_2bc) {
            if (local_2ac == 1) {
              uVar54 = uVar83 * 0xbbd4d7e + uVar54 + 0xc909a539;
              uVar54 = (uVar54 >> 0xd ^ uVar54) * 0x4bf19f61;
              uVar54 = (uVar54 >> 0x10 ^ uVar54) % 999;
              uVar27 = (ulonglong)uVar54;
              fVar125 = (float)uVar54 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
              fVar113 = fVar113 * fVar125;
              fVar114 = fVar114 * fVar125;
              fVar97 = fVar125 * fVar97;
            }
          }
          else {
            fVar113 = fStack_2b4;
            fVar114 = local_2b8;
            fVar97 = local_2b0;
            if (local_2ac == 1) {
              uVar54 = uVar83 * 0xbbd4d7e + uVar54 + 0xc909a539;
              uVar54 = (uVar54 >> 0xd ^ uVar54) * 0x4bf19f61;
              uVar54 = (uVar54 >> 0x10 ^ uVar54) % 999;
              uVar27 = (ulonglong)uVar54;
              fVar97 = (float)uVar54 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
              fVar113 = fVar97 * fStack_2b4;
              fVar114 = local_2b8 * fVar97;
              fVar97 = fVar97 * local_2b0;
            }
          }
        }
        else {
          fVar113 = fStack_2c4;
          fVar114 = local_2c8;
          fVar97 = local_2c0;
          if (local_2ac == 1) {
            uVar54 = uVar83 * 0xbbd4d7e + uVar54 + 0xc909a539;
            uVar54 = (uVar54 >> 0xd ^ uVar54) * 0x4bf19f61;
            uVar54 = (uVar54 >> 0x10 ^ uVar54) % 999;
            uVar27 = (ulonglong)uVar54;
            fVar97 = (float)uVar54 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
            fVar114 = fVar97 * local_2c8;
            fVar113 = fStack_2c4 * fVar97;
            fVar97 = local_2c0 * fVar97;
          }
        }
        puVar57 = (undefined8 *)CONCAT71((int7)(uVar27 >> 8),(int)uVar83 < (int)uVar59);
        if (((int)uVar20 < (int)uVar21 && (int)uVar83 < (int)uVar59) &&
            (-1 < (int)uVar55 && 9 < (int)uVar10)) {
LAB_1803fef8c:
          puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar97 * fVar117);
          puVar43 = (undefined8 *)((uVar18 + 9) * 3);
          *(char *)((longlong)_Dst_00 + (longlong)puVar43) = (char)(int)(fVar114 * fVar117);
          ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar43] =
               (char)(int)(fVar113 * fVar117);
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar43] =
               (char)(int)(fVar97 * fVar117);
          puVar50 = _Dst_00;
          puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar117);
          uVar54 = (int)(fVar114 * fVar117);
LAB_1803fefaa:
          puVar31 = (undefined8 *)(uVar18 + 9);
          puVar82 = (undefined8 *)(ulonglong)uVar54;
          if (0x1ffff < iVar48 + 9U) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          puVar57 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar57;
        }
      }
      if ((int)uVar10 < 6) {
LAB_1803ff1bb:
        if ((int)(uVar76 | uVar20) < 0 || (int)uVar10 < 6) goto LAB_1803f2fc5;
      }
      else {
        if (((int)uVar20 < (int)uVar21) &&
           ((int)uVar83 < (int)uVar59 && -1 < (int)(uVar83 | uVar20))) {
          puVar31 = (undefined8 *)(uVar18 + 5);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
          puVar40 = (undefined8 *)(ulonglong)(iVar48 - 0x1fffbU);
          puVar57 = _Dst_00;
          puVar82 = puVar45;
          if (iVar48 - 0x1fffbU < 0xfffe0000) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          puVar57 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar57;
        }
        if (uVar10 == 6) goto LAB_1803ff1bb;
        if (((int)uVar20 < (int)uVar21) &&
           ((int)uVar83 < (int)uVar59 && -1 < (int)(uVar83 | uVar20))) {
          puVar31 = (undefined8 *)(uVar18 + 6);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
          puVar40 = (undefined8 *)(ulonglong)(iVar48 - 0x1fffaU);
          puVar57 = _Dst_00;
          puVar82 = puVar45;
          if (iVar48 - 0x1fffaU < 0xfffe0000) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          puVar57 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar57;
        }
        if (uVar10 < 8) goto LAB_1803ff1bb;
        if (((int)uVar20 < (int)uVar21) &&
           ((int)uVar83 < (int)uVar59 && -1 < (int)(uVar83 | uVar20))) {
          puVar31 = (undefined8 *)(uVar18 + 7);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
          puVar40 = (undefined8 *)(ulonglong)(iVar48 - 0x1fff9U);
          puVar57 = _Dst_00;
          puVar82 = puVar45;
          if (iVar48 - 0x1fff9U < 0xfffe0000) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          puVar57 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar57;
        }
        if (uVar10 < 0xb) goto LAB_1803ff1bb;
        if (((int)uVar20 < (int)uVar21) &&
           ((int)uVar83 < (int)uVar59 && -1 < (int)(uVar83 | uVar20))) {
          puVar31 = (undefined8 *)(uVar18 + 10);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
          puVar40 = (undefined8 *)(ulonglong)(iVar48 - 0x1fff6U);
          puVar57 = _Dst_00;
          puVar82 = puVar45;
          if (iVar48 - 0x1fff6U < 0xfffe0000) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          puVar57 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar57;
        }
        if (uVar10 == 0xb) goto LAB_1803ff1bb;
        if (((int)uVar20 < (int)uVar21) &&
           ((int)uVar83 < (int)uVar59 && -1 < (int)(uVar83 | uVar20))) {
          puVar31 = (undefined8 *)(uVar18 + 0xb);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
          puVar40 = (undefined8 *)(ulonglong)(iVar48 - 0x1fff5U);
          puVar57 = _Dst_00;
          puVar82 = puVar45;
          if (iVar48 - 0x1fff5U < 0xfffe0000) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          puVar57 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar57;
        }
        if (0xc < uVar10) {
          if (((int)uVar20 < (int)uVar21) &&
             ((int)uVar83 < (int)uVar59 && -1 < (int)(uVar83 | uVar20))) {
            uVar18 = uVar18 + 0xc;
            puVar31 = (undefined8 *)(uVar18 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31) = 0x101;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar31] = 1;
            puVar40 = _Dst_00;
            puVar82 = puVar45;
            if (iVar48 - 0x1fff4U < 0xfffe0000) goto LAB_1803ffcab;
            bVar19 = (byte)uVar18 & 0x3f;
            puVar57 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            _Dst[uVar18 >> 6] = _Dst[uVar18 >> 6] & (ulonglong)puVar57;
          }
          goto LAB_1803ff1bb;
        }
        if ((int)(uVar76 | uVar20) < 0) goto LAB_1803f2fc5;
      }
      if (((int)uVar36 <= (int)uVar21) && ((int)uVar76 < (int)uVar59)) {
        uVar55 = (uVar21 * uVar76 + uVar20) * uVar10;
        uVar54 = uVar55 + 5;
        puVar40 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar40) = 0x101;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = 1;
        puVar31 = (undefined8 *)(ulonglong)uVar54;
        puVar57 = _Dst_00;
        puVar82 = puVar45;
        if (0x1fffa < uVar55) goto LAB_1803ffcab;
        bVar19 = (byte)uVar54 & 0x3f;
        _Dst[uVar54 >> 6] =
             _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      if (7 < uVar10) {
        if (((int)uVar36 <= (int)uVar21) && ((int)uVar76 < (int)uVar59)) {
          uVar55 = (uVar21 * uVar76 + uVar20) * uVar10;
          uVar54 = uVar55 + 7;
          puVar40 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar40) = 0x101;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = 1;
          puVar31 = (undefined8 *)(ulonglong)uVar54;
          puVar57 = _Dst_00;
          puVar82 = puVar45;
          if (0x1fff8 < uVar55) goto LAB_1803ffcab;
          bVar19 = (byte)uVar54 & 0x3f;
          _Dst[uVar54 >> 6] =
               _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        if (10 < uVar10) {
          if (((int)uVar36 <= (int)uVar21) && ((int)uVar76 < (int)uVar59)) {
            uVar55 = (uVar21 * uVar76 + uVar20) * uVar10;
            uVar54 = uVar55 + 10;
            puVar40 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar40) = 0x101;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = 1;
            puVar31 = (undefined8 *)(ulonglong)uVar54;
            puVar57 = _Dst_00;
            puVar82 = puVar45;
            if (0x1fff5 < uVar55) goto LAB_1803ffcab;
            bVar19 = (byte)uVar54 & 0x3f;
            _Dst[uVar54 >> 6] =
                 _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          if (((0xc < uVar10) && ((int)uVar36 <= (int)uVar21)) && ((int)uVar76 < (int)uVar59)) {
            uVar10 = (uVar21 * uVar76 + uVar20) * uVar10;
            puVar31 = (undefined8 *)(ulonglong)(uVar10 + 0xc);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
            puVar40 = _Dst_00;
            puVar64 = (undefined8 *)(ulonglong)uVar10;
            puVar82 = puVar45;
            if (0x1fff3 < uVar10) goto LAB_1803ffcab;
            goto LAB_1803ff33d;
          }
        }
      }
    }
    else if ((-1 < (int)(uVar83 | uVar20)) && (7 < *(int *)((longlong)param_1 + 4))) {
      auVar100 = vmovshdup_avx(auVar102);
      iVar48 = (int)(auVar100._0_4_ * fVar117);
      puVar40 = (undefined8 *)CONCAT44((int)((ulonglong)param_1 >> 0x20),iVar48);
      uVar10 = (uint)(local_f0 * fVar117);
      uVar32 = (undefined1)(int)(auVar102._0_4_ * fVar117);
      uVar42 = (undefined1)iVar48;
      puVar57 = (undefined8 *)(ulonglong)uVar10;
      if (((int)uVar36 <= *(int *)(param_1 + 1)) &&
         ((int)uVar83 < *(int *)((longlong)param_1 + 0xc))) {
        uVar59 = (*(int *)(param_1 + 1) * uVar83 + uVar20) * *(int *)((longlong)param_1 + 4);
        uVar21 = uVar59 + 7;
        puVar71 = (undefined8 *)((longlong)(ulonglong)uVar21 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar71) = uVar32;
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] = uVar42;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = (char)uVar10;
        puVar31 = (undefined8 *)(ulonglong)uVar21;
        puVar64 = (undefined8 *)(ulonglong)uVar59;
        puVar82 = _Dst_00;
        if (0x1fff8 < uVar59) goto LAB_1803ffcab;
        bVar19 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      if (((10 < *(int *)((longlong)param_1 + 4)) && ((int)uVar36 <= *(int *)(param_1 + 1))) &&
         ((int)uVar83 < *(int *)((longlong)param_1 + 0xc))) {
        uVar21 = (*(int *)(param_1 + 1) * uVar83 + uVar20) * *(int *)((longlong)param_1 + 4);
        puVar64 = (undefined8 *)(ulonglong)uVar21;
        puVar31 = (undefined8 *)(ulonglong)(uVar21 + 10);
        puVar71 = (undefined8 *)((longlong)puVar31 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar71) = uVar32;
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] = uVar42;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = (char)uVar10;
        puVar82 = _Dst_00;
        if (0x1fff5 < uVar21) goto LAB_1803ffcab;
LAB_1803ff33d:
        bVar19 = (byte)puVar31 & 0x3f;
        _Dst[(ulonglong)puVar31 >> 6] =
             _Dst[(ulonglong)puVar31 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
    }
  }
  else {
    auVar100._4_4_ = DAT_1804fef74;
    auVar100._0_4_ = DAT_1804fef74;
    auVar100._8_4_ = DAT_1804fef74;
    auVar100._12_4_ = DAT_1804fef74;
    uVar2 = vmovlps_avx(auVar100);
    local_178 = (undefined4)uVar2;
    uStack_174 = (undefined4)((ulonglong)uVar2 >> 0x20);
    uStack_170 = 0x437f0000;
    if (param_6 == 2) {
      auVar99._4_4_ = DAT_1804fe78c;
      auVar99._0_4_ = DAT_1804fe78c;
      auVar99._8_4_ = DAT_1804fe78c;
      auVar99._12_4_ = DAT_1804fe78c;
      uVar2 = vmovlps_avx(auVar99);
      uStack_174 = (undefined4)uVar2;
      uStack_170 = (undefined4)((ulonglong)uVar2 >> 0x20);
      puVar43 = (undefined8 *)0x0;
      iVar48 = 1;
    }
    else if (local_32c == 4) {
      puVar43 = (undefined8 *)0x2;
      iVar48 = 3;
    }
    else {
      puVar43 = (undefined8 *)0x1;
      iVar48 = 2;
    }
    FUN_1803cb370(param_1,6,local_400,puVar47,&local_f8,&local_178,param_6,puVar43);
    puVar64 = puVar47;
    FUN_1803cb370(param_1,0xb,local_400,puVar47,&local_f8,&local_178,param_6,puVar43);
    puVar44 = local_400;
    puVar84 = puVar47;
    if (param_6 == 5) {
      uVar10 = (uVar21 + iVar48) - 7;
      if ((-1 < (int)(uVar10 | uVar20)) && (4 < *(int *)((longlong)param_1 + 4))) {
        if (((int)uVar36 <= *(int *)(param_1 + 1)) &&
           ((int)uVar10 < *(int *)((longlong)param_1 + 0xc))) {
          uVar59 = (*(int *)(param_1 + 1) * uVar10 + uVar20) * *(int *)((longlong)param_1 + 4);
          uVar21 = uVar59 + 4;
          puVar57 = (undefined8 *)((longlong)(ulonglong)uVar21 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x101;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = 1;
          puVar31 = (undefined8 *)(ulonglong)uVar21;
          puVar40 = (undefined8 *)(ulonglong)uVar59;
          puVar50 = param_1;
          puVar64 = _Dst_00;
          if (0x1fffb < uVar59) goto LAB_1803ffcab;
          bVar19 = (byte)uVar21 & 0x3f;
          _Dst[uVar21 >> 6] =
               _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        if (((0xd < *(int *)((longlong)param_1 + 4)) && ((int)uVar36 <= *(int *)(param_1 + 1))) &&
           ((int)uVar10 < *(int *)((longlong)param_1 + 0xc))) {
          uVar10 = (*(int *)(param_1 + 1) * uVar10 + uVar20) * *(int *)((longlong)param_1 + 4);
          puVar40 = (undefined8 *)(ulonglong)uVar10;
          puVar31 = (undefined8 *)(ulonglong)(uVar10 + 0xd);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 1;
          puVar50 = param_1;
          goto joined_r0x0001803f2fa2;
        }
      }
    }
    else {
      uVar10 = (iVar48 + uVar21) - 5;
      uVar59 = uVar10 | uVar20;
      puVar40 = (undefined8 *)(ulonglong)uVar59;
      if (((-1 < (int)uVar59) && (5 < *(int *)((longlong)param_1 + 4))) &&
         (((int)uVar36 <= *(int *)(param_1 + 1) &&
          (puVar64 = param_1, (int)uVar10 < *(int *)((longlong)param_1 + 0xc))))) {
        uVar55 = (*(int *)(param_1 + 1) * uVar10 + uVar20) * *(int *)((longlong)param_1 + 4);
        uVar54 = uVar55 + 5;
        puVar64 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar64) = 0x101;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] = 1;
        puVar31 = (undefined8 *)(ulonglong)uVar54;
        puVar50 = param_1;
        puVar57 = (undefined8 *)(ulonglong)uVar55;
        puVar71 = _Dst_00;
        if (0x1fffa < uVar55) goto LAB_1803ffcab;
        bVar19 = (byte)uVar54 & 0x3f;
        puVar64 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        _Dst[uVar54 >> 6] = _Dst[uVar54 >> 6] & (ulonglong)puVar64;
      }
      fVar114 = DAT_1804fbfd0;
      fVar113 = auVar123._0_4_;
      puVar50 = param_1;
      if (((-1 < (int)uVar59) && (6 < *(int *)((longlong)param_1 + 4))) &&
         (((int)uVar36 <= *(int *)(param_1 + 1) &&
          (puVar64 = param_1, (int)uVar10 < *(int *)((longlong)param_1 + 0xc))))) {
        in_ZMM3 = ZEXT464((uint)(DAT_1804fbfd0 * local_230[2]));
        uVar22 = (uint)(DAT_1804fbfd0 * *local_230 * fVar113);
        iVar87 = (int)(DAT_1804fbfd0 * local_230[1] * fVar113);
        puVar71 = (undefined8 *)CONCAT44((int)((ulonglong)puVar71 >> 0x20),iVar87);
        uVar75 = (uint)(DAT_1804fbfd0 * local_230[2] * fVar113);
        puVar82 = (undefined8 *)(ulonglong)uVar75;
        uVar55 = (*(int *)(param_1 + 1) * uVar10 + uVar20) * *(int *)((longlong)param_1 + 4);
        uVar54 = uVar55 + 6;
        puVar43 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
        *(char *)((longlong)_Dst_00 + (longlong)puVar43) = (char)uVar22;
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar43] = (char)iVar87;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar43] = (char)uVar75;
        puVar31 = (undefined8 *)(ulonglong)uVar54;
        puVar50 = _Dst_00;
        puVar57 = (undefined8 *)(ulonglong)uVar55;
        puVar64 = (undefined8 *)(ulonglong)uVar22;
        if (0x1fff9 < uVar55) goto LAB_1803ffcab;
        bVar19 = (byte)uVar54 & 0x3f;
        puVar64 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        _Dst[uVar54 >> 6] = _Dst[uVar54 >> 6] & (ulonglong)puVar64;
      }
      uVar21 = (iVar48 + uVar21) - 6;
      uVar54 = uVar21 | uVar20;
      puVar57 = (undefined8 *)(ulonglong)uVar54;
      if ((-1 < (int)uVar54) && (4 < *(int *)((longlong)param_1 + 4))) {
        uVar55 = *(uint *)(param_1 + 1);
        puVar64 = (undefined8 *)(ulonglong)uVar55;
        if (((int)uVar36 <= (int)uVar55) &&
           (puVar71 = param_1, (int)uVar21 < *(int *)((longlong)param_1 + 0xc))) {
          uVar22 = (uVar55 * uVar21 + uVar20) * *(int *)((longlong)param_1 + 4);
          uVar55 = uVar22 + 4;
          puVar71 = (undefined8 *)((longlong)(ulonglong)uVar55 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar71) = 0x101;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = 1;
          puVar31 = (undefined8 *)(ulonglong)uVar55;
          puVar64 = (undefined8 *)(ulonglong)uVar22;
          puVar82 = _Dst_00;
          if (0x1fffb < uVar22) goto LAB_1803ffcab;
          bVar19 = (byte)uVar55 & 0x3f;
          puVar71 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          puVar64 = (undefined8 *)(ulonglong)(uVar55 >> 6);
          _Dst[(longlong)puVar64] = _Dst[(longlong)puVar64] & (ulonglong)puVar71;
        }
      }
      if ((-1 < (int)uVar59) && (0xc < *(int *)((longlong)param_1 + 4))) {
        uVar55 = *(uint *)(param_1 + 1);
        puVar64 = (undefined8 *)(ulonglong)uVar55;
        if (((int)uVar36 <= (int)uVar55) &&
           (puVar71 = param_1, (int)uVar10 < *(int *)((longlong)param_1 + 0xc))) {
          uVar22 = (uVar55 * uVar10 + uVar20) * *(int *)((longlong)param_1 + 4);
          uVar55 = uVar22 + 0xc;
          puVar71 = (undefined8 *)((longlong)(ulonglong)uVar55 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar71) = 0x101;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = 1;
          puVar31 = (undefined8 *)(ulonglong)uVar55;
          puVar64 = (undefined8 *)(ulonglong)uVar22;
          puVar82 = _Dst_00;
          if (0x1fff3 < uVar22) goto LAB_1803ffcab;
          bVar19 = (byte)uVar55 & 0x3f;
          puVar71 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          puVar64 = (undefined8 *)(ulonglong)(uVar55 >> 6);
          _Dst[(longlong)puVar64] = _Dst[(longlong)puVar64] & (ulonglong)puVar71;
        }
      }
      if ((((-1 < (int)uVar59) && (0xb < *(int *)((longlong)param_1 + 4))) &&
          ((int)uVar36 <= *(int *)(param_1 + 1))) &&
         (puVar64 = param_1, (int)uVar10 < *(int *)((longlong)param_1 + 0xc))) {
        uVar55 = (uint)(fVar114 * *local_230 * fVar113);
        puVar64 = (undefined8 *)(ulonglong)uVar55;
        iVar48 = (int)(fVar114 * local_230[1] * fVar113);
        puVar71 = (undefined8 *)CONCAT44((int)((ulonglong)puVar71 >> 0x20),iVar48);
        uVar22 = (uint)(fVar114 * local_230[2] * fVar113);
        puVar82 = (undefined8 *)(ulonglong)uVar22;
        uVar59 = (*(int *)(param_1 + 1) * uVar10 + uVar20) * *(int *)((longlong)param_1 + 4);
        uVar10 = uVar59 + 0xb;
        lVar88 = (longlong)(ulonglong)uVar10 * 3;
        *(char *)((longlong)_Dst_00 + lVar88) = (char)uVar55;
        *(char *)((longlong)param_1 + lVar88 + 0x11) = (char)iVar48;
        *(char *)((longlong)param_1 + lVar88 + 0x12) = (char)uVar22;
        puVar31 = (undefined8 *)(ulonglong)uVar10;
        puVar40 = (undefined8 *)(ulonglong)uVar59;
        puVar50 = _Dst_00;
        if (0x1fff4 < uVar59) goto LAB_1803ffcab;
        bVar19 = (byte)uVar10 & 0x3f;
        _Dst[uVar10 >> 6] =
             _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      if (((-1 < (int)uVar54) && (0xd < *(int *)((longlong)param_1 + 4))) &&
         (((int)uVar36 <= *(int *)(param_1 + 1) && ((int)uVar21 < *(int *)((longlong)param_1 + 0xc))
          ))) {
        uVar10 = (*(int *)(param_1 + 1) * uVar21 + uVar20) * *(int *)((longlong)param_1 + 4);
        puVar31 = (undefined8 *)(ulonglong)(uVar10 + 0xd);
        puVar40 = (undefined8 *)((longlong)puVar31 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar40) = 0x101;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = 1;
joined_r0x0001803f2fa2:
        puVar57 = _Dst_00;
        if (0x1fff2 < uVar10) goto LAB_1803ffcab;
        bVar19 = (byte)puVar31 & 0x3f;
        _Dst[(ulonglong)puVar31 >> 6] =
             _Dst[(ulonglong)puVar31 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
    }
  }
LAB_1803f2fc5:
  local_3f0 = (undefined8 *)(longlong)(int)local_2cc;
  local_3c8 = (undefined8 *)(longlong)(int)local_2bc;
  in_ZMM4 = ZEXT464((uint)fStack_2b4);
  fVar114 = local_2b8 - local_2c8;
  fVar125 = (float)(int)(local_2bc - local_2cc);
  fVar113 = fStack_2b4 - fStack_2c4;
  fVar97 = local_2b0 - local_2c0;
  uVar10 = *(uint *)((longlong)param_1 + 4);
  uVar21 = *(uint *)(param_1 + 1);
  puVar45 = (undefined8 *)(ulonglong)uVar21;
  fVar98 = auVar123._0_4_;
  in_ZMM3 = ZEXT464((uint)(fStack_2c4 * fVar98));
  local_3d0 = (undefined8 *)(ulonglong)uVar10;
  local_3a0 = (undefined8 *)(longlong)(int)uVar10;
  bVar52 = (int)uVar20 < (int)uVar21 && -1 < (int)uVar20;
  local_398 = (undefined8 *)(ulonglong)CONCAT31(uVar5,bVar52);
  local_368 = (ulonglong)((uVar21 * uVar37 + uVar20) * uVar10);
  puVar16 = (undefined8 *)((longlong)puVar72 + 1);
  uVar66 = (uint)puVar16;
  local_318 = (undefined1 *)(ulonglong)((uVar21 * uVar66 + uVar20) * uVar10);
  puVar70 = (undefined1 *)((longlong)puVar72 + 2);
  uVar12 = (uint)puVar70;
  uVar18 = (ulonglong)((uVar21 * uVar12 + uVar20) * uVar10);
  puVar94 = (undefined8 *)((longlong)puVar72 + 3);
  uVar75 = (uint)puVar94;
  local_248 = (undefined8 *)(ulonglong)((uVar21 * uVar75 + uVar20) * uVar10);
  local_338 = (undefined8 *)((longlong)puVar72 + 4);
  uVar11 = (uint)local_338;
  local_2a0 = (undefined8 *)(ulonglong)((uVar21 * uVar11 + uVar20) * uVar10);
  iVar48 = (uVar12 * 0x3d8 + uVar20) * 0x27d4eb2f;
  local_270 = CONCAT44(local_270._4_4_,iVar48);
  uVar22 = (uVar75 * 0x3d8 + uVar20) * 0x27d4eb2f;
  local_2d8 = (undefined8 *)(ulonglong)uVar22;
  iVar87 = (uVar11 * 0x3d8 + uVar20) * 0x27d4eb2f;
  local_238 = (undefined8 *)CONCAT44(local_238._4_4_,iVar87);
  uVar83 = iVar77 + iVar81 * -0x26254a26 + 0x8f5bd427;
  puVar40 = (undefined8 *)(ulonglong)-local_2cc;
  uVar54 = (uVar21 * uVar37 + uVar36 + -1) * uVar10;
  local_380 = (undefined8 *)(ulonglong)uVar54;
  puVar82 = (undefined8 *)(ulonglong)(uVar21 * uVar10);
  local_298 = (undefined8 *)(ulonglong)((uint)local_298 | 4);
  uVar55 = uVar46 + 3;
  local_280 = CONCAT44(local_280._4_4_,uVar55);
  local_1a0 = CONCAT44(local_1a0._4_4_,(int)local_1c8 + 5);
  local_3d8 = (undefined8 *)(ulonglong)local_2ac;
  iVar77 = *(int *)((longlong)param_1 + 0xc);
  local_3e0 = (undefined8 *)(longlong)iVar77;
  uVar59 = (uint)(local_2c0 * fVar98);
  lVar88 = (longlong)puVar72 * 0x2de;
  local_288 = (undefined1 *)(lVar88 + 0x5bc);
  local_2a8 = lVar88 + 0x89a;
  local_250 = lVar88 + 0xb78;
  lVar39 = 6;
  puVar43 = puVar94;
  puVar50 = local_3a0;
  puVar28 = local_3f0;
  do {
    local_3e8 = (undefined8 *)CONCAT44(local_3e8._4_4_,uVar83);
    auVar100 = ZEXT416((uint)fStack_2b4);
    auVar116 = ZEXT416((uint)fStack_2c4);
    uVar32 = (undefined1)(int)(local_2c8 * fVar98);
    uVar42 = (undefined1)(int)(fStack_2c4 * fVar98);
    uVar51 = (undefined1)uVar59;
    puVar15 = local_3d0;
    if (local_2cc == local_2bc) {
      puVar71 = puVar28;
      if (local_2ac == 1) {
        if (-1 < (int)uVar20) {
          bVar33 = lVar39 < (longlong)local_3a0;
          bVar34 = (int)uVar20 < (int)uVar21;
          uVar73 = (undefined7)((ulonglong)puVar28 >> 8);
          puVar71 = (undefined8 *)CONCAT71(uVar73,bVar34 && bVar33);
          iVar81 = (int)lVar39;
          if ((bVar34 && bVar33) && ((int)uVar37 < iVar77)) {
            uVar24 = ((int)lVar88 + iVar81) * 0x165667b1 + (uVar37 * 0x3d8 + uVar20) * 0x27d4eb2f;
            uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
            fVar101 = fVar106 + (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            uVar24 = (uint)(fVar101 * local_2c0 * fVar98);
            fVar111 = fStack_2c4 * fVar101 * fVar98;
            in_ZMM3 = ZEXT464((uint)fVar111);
            uVar91 = (uint)fVar111;
            iVar69 = (int)(local_2c8 * fVar101 * fVar98);
            puVar44 = (undefined8 *)CONCAT44((int)((ulonglong)puVar44 >> 0x20),iVar69);
            puVar31 = (undefined8 *)(lVar39 + local_368);
            lVar49 = (longlong)puVar31 * 3;
            *(char *)((longlong)_Dst_00 + lVar49) = (char)iVar69;
            *(char *)((longlong)param_1 + lVar49 + 0x11) = (char)uVar91;
            *(char *)((longlong)param_1 + lVar49 + 0x12) = (char)uVar24;
            puVar57 = (undefined8 *)(ulonglong)uVar24;
            puVar64 = (undefined8 *)(ulonglong)uVar91;
            puVar84 = _Dst_00;
            if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
            bVar19 = (byte)puVar31 & 0x3f;
            puVar65 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar65;
          }
          if (uVar76 != uVar66) {
            if ((longlong)puVar16 < (longlong)local_3e0 && (bVar34 && bVar33)) {
              uVar24 = ((int)(lVar88 + 0x2de) + iVar81) * 0x165667b1 +
                       (uVar66 * 0x3d8 + uVar20) * 0x27d4eb2f;
              uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              fVar101 = fVar106 + (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              uVar24 = (uint)(fVar101 * local_2c0 * fVar98);
              fVar111 = fStack_2c4 * fVar101 * fVar98;
              in_ZMM3 = ZEXT464((uint)fVar111);
              uVar91 = (uint)fVar111;
              iVar69 = (int)(local_2c8 * fVar101 * fVar98);
              puVar44 = (undefined8 *)CONCAT44((int)((ulonglong)puVar44 >> 0x20),iVar69);
              puVar31 = (undefined8 *)(local_318 + lVar39);
              lVar49 = (longlong)puVar31 * 3;
              *(char *)((longlong)_Dst_00 + lVar49) = (char)iVar69;
              *(char *)((longlong)param_1 + lVar49 + 0x11) = (char)uVar91;
              *(char *)((longlong)param_1 + lVar49 + 0x12) = (char)uVar24;
              puVar57 = (undefined8 *)(ulonglong)uVar24;
              puVar64 = (undefined8 *)(ulonglong)uVar91;
              puVar84 = _Dst_00;
              if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              puVar65 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar65;
            }
            if (uVar76 != uVar12) {
              if ((longlong)puVar70 < (longlong)local_3e0 && (bVar34 && bVar33)) {
                uVar24 = ((int)local_288 + iVar81) * 0x165667b1 + iVar48;
                uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                fVar101 = fVar106 + (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 *
                                    DAT_1804fe518;
                uVar24 = (uint)(fVar101 * local_2c0 * fVar98);
                fVar111 = fStack_2c4 * fVar101 * fVar98;
                in_ZMM3 = ZEXT464((uint)fVar111);
                uVar91 = (uint)fVar111;
                iVar69 = (int)(local_2c8 * fVar101 * fVar98);
                puVar44 = (undefined8 *)CONCAT44((int)((ulonglong)puVar44 >> 0x20),iVar69);
                puVar31 = (undefined8 *)(lVar39 + uVar18);
                lVar49 = (longlong)puVar31 * 3;
                *(char *)((longlong)_Dst_00 + lVar49) = (char)iVar69;
                *(char *)((longlong)param_1 + lVar49 + 0x11) = (char)uVar91;
                *(char *)((longlong)param_1 + lVar49 + 0x12) = (char)uVar24;
                puVar57 = (undefined8 *)(ulonglong)uVar24;
                puVar64 = (undefined8 *)(ulonglong)uVar91;
                puVar84 = _Dst_00;
                if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
                bVar19 = (byte)puVar31 & 0x3f;
                puVar65 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar65;
              }
              if (uVar76 != uVar75) {
                if ((longlong)puVar94 < (longlong)local_3e0 && (bVar34 && bVar33)) {
                  uVar24 = ((int)local_2a8 + iVar81) * 0x165667b1 + uVar22;
                  uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                  fVar101 = fVar106 + (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  uVar24 = (uint)(fVar101 * local_2c0 * fVar98);
                  fVar111 = fStack_2c4 * fVar101 * fVar98;
                  in_ZMM3 = ZEXT464((uint)fVar111);
                  uVar91 = (uint)fVar111;
                  iVar69 = (int)(local_2c8 * fVar101 * fVar98);
                  puVar44 = (undefined8 *)CONCAT44((int)((ulonglong)puVar44 >> 0x20),iVar69);
                  puVar31 = (undefined8 *)(lVar39 + (longlong)local_248);
                  lVar49 = (longlong)puVar31 * 3;
                  *(char *)((longlong)_Dst_00 + lVar49) = (char)iVar69;
                  *(char *)((longlong)param_1 + lVar49 + 0x11) = (char)uVar91;
                  *(char *)((longlong)param_1 + lVar49 + 0x12) = (char)uVar24;
                  puVar57 = (undefined8 *)(ulonglong)uVar24;
                  puVar64 = (undefined8 *)(ulonglong)uVar91;
                  puVar84 = _Dst_00;
                  if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
                  bVar19 = (byte)puVar31 & 0x3f;
                  puVar65 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar65
                  ;
                }
                if ((uVar76 != uVar11) &&
                   (puVar71 = (undefined8 *)
                              CONCAT71(uVar73,(bVar34 && bVar33) &&
                                              (longlong)local_338 < (longlong)local_3e0),
                   (bVar34 && bVar33) && (longlong)local_338 < (longlong)local_3e0)) {
                  uVar24 = ((int)local_250 + iVar81) * 0x165667b1 + iVar87;
                  uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                  fVar101 = fVar106 + (float)((uVar24 >> 0x10 ^ uVar24) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  uVar91 = (uint)(fVar101 * local_2c0 * fVar98);
                  puVar57 = (undefined8 *)(ulonglong)uVar91;
                  fVar111 = fStack_2c4 * fVar101 * fVar98;
                  in_ZMM3 = ZEXT464((uint)fVar111);
                  uVar24 = (uint)fVar111;
                  iVar81 = (int)(local_2c8 * fVar101 * fVar98);
                  puVar71 = (undefined8 *)CONCAT44((int)((ulonglong)puVar28 >> 0x20),iVar81);
                  lVar49 = (longlong)(lVar39 + (longlong)local_2a0) * 3;
                  *(char *)((longlong)_Dst_00 + lVar49) = (char)iVar81;
                  *(char *)((longlong)param_1 + lVar49 + 0x11) = (char)uVar24;
                  *(char *)((longlong)param_1 + lVar49 + 0x12) = (char)uVar91;
joined_r0x0001803f3d60:
                  puVar64 = (undefined8 *)(ulonglong)uVar24;
                  puVar31 = (undefined8 *)(lVar39 + (longlong)local_2a0);
                  puVar84 = _Dst_00;
                  if ((undefined8 *)0x1ffff < (undefined8 *)(lVar39 + (longlong)local_2a0))
                  goto LAB_1803ffcab;
                  bVar19 = (byte)(undefined1 *)(lVar39 + (longlong)local_2a0) & 0x3f;
                  puVar65 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  _Dst[(ulonglong)(lVar39 + (longlong)local_2a0) >> 6] =
                       _Dst[(ulonglong)(lVar39 + (longlong)local_2a0) >> 6] & (ulonglong)puVar65;
                }
              }
            }
          }
        }
      }
      else if (lVar39 < (longlong)local_3a0 && ((int)uVar20 < (int)uVar21 && -1 < (int)uVar20)) {
        if ((int)uVar37 < iVar77) {
          puVar31 = (undefined8 *)(lVar39 + local_368);
          puVar57 = (undefined8 *)((longlong)puVar31 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
          ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
          puVar64 = (undefined8 *)(ulonglong)uVar59;
          puVar84 = _Dst_00;
          if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          puVar65 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar65;
        }
        if (uVar76 != uVar66) {
          if ((longlong)puVar16 < (longlong)local_3e0) {
            puVar31 = (undefined8 *)(local_318 + lVar39);
            puVar57 = (undefined8 *)((longlong)puVar31 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
            puVar64 = (undefined8 *)(ulonglong)uVar59;
            puVar84 = _Dst_00;
            if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
            bVar19 = (byte)puVar31 & 0x3f;
            puVar65 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar65;
          }
          if (uVar76 != uVar12) {
            if ((longlong)puVar70 < (longlong)local_3e0) {
              puVar31 = (undefined8 *)(lVar39 + uVar18);
              puVar57 = (undefined8 *)((longlong)puVar31 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
              puVar64 = (undefined8 *)(ulonglong)uVar59;
              puVar84 = _Dst_00;
              if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              puVar65 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar65;
            }
            if (uVar76 != uVar75) {
              if ((longlong)puVar94 < (longlong)local_3e0) {
                puVar31 = (undefined8 *)(lVar39 + (longlong)local_248);
                puVar57 = (undefined8 *)((longlong)puVar31 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                puVar64 = (undefined8 *)(ulonglong)uVar59;
                puVar84 = _Dst_00;
                if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
                bVar19 = (byte)puVar31 & 0x3f;
                puVar65 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar65;
              }
              if (uVar76 != uVar11 && (longlong)local_338 < (longlong)local_3e0) {
                puVar57 = (undefined8 *)((longlong)(lVar39 + (longlong)local_2a0) * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                uVar24 = uVar59;
                goto joined_r0x0001803f3d60;
              }
            }
          }
        }
      }
    }
    else {
      bVar33 = lVar39 < (longlong)local_3a0 && bVar52;
      puVar65 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar65 >> 8),bVar33);
      puVar44 = puVar72;
      puVar71 = local_298;
      uVar24 = uVar83;
      uVar91 = uVar54;
      do {
        if ((longlong)local_3f0 < (longlong)puVar44) {
          if ((longlong)puVar44 < (longlong)local_3c8) {
            fVar111 = (float)(int)(-local_2cc + (int)puVar44) / fVar125;
            fVar101 = local_2c8 + fVar114 * fVar111;
            fVar117 = fStack_2c4 + fVar113 * fVar111;
            in_ZMM3 = ZEXT464((uint)fVar117);
            fVar111 = fVar111 * fVar97 + local_2c0;
            if (local_2ac == 1) {
              uVar67 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              fVar124 = (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        fVar106;
              in_ZMM3 = ZEXT464((uint)(fVar124 * fVar117));
              fVar101 = fVar124 * fVar101;
              fVar111 = fVar124 * fVar111;
            }
          }
          else {
            in_ZMM3 = ZEXT1664(auVar100);
            fVar101 = local_2b8;
            fVar111 = local_2b0;
            if (local_2ac == 1) {
              uVar67 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
              fVar111 = fVar106 + (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              fVar101 = fVar111 * local_2b8;
              in_ZMM3 = ZEXT464((uint)(fVar111 * fStack_2b4));
              fVar111 = fVar111 * local_2b0;
            }
          }
        }
        else {
          in_ZMM3 = ZEXT1664(auVar116);
          fVar101 = local_2c8;
          fVar111 = local_2c0;
          if (local_2ac == 1) {
            uVar67 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
            fVar111 = fVar106 + (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            fVar101 = fVar111 * local_2c8;
            in_ZMM3 = ZEXT464((uint)(fVar111 * fStack_2c4));
            fVar111 = fVar111 * local_2c0;
          }
        }
        if ((longlong)puVar44 < (longlong)local_3e0 && bVar33) {
          fVar117 = in_ZMM3._0_4_ * fVar98;
          in_ZMM3 = ZEXT464((uint)fVar117);
          uVar67 = (uint)fVar117;
          puVar43 = (undefined8 *)(ulonglong)(uint)(int)(fVar101 * fVar98);
          puVar31 = (undefined8 *)((ulonglong)uVar91 + lVar39);
          puVar50 = (undefined8 *)((longlong)puVar31 * 3);
          *(char *)((longlong)_Dst_00 + (longlong)puVar50) = (char)(int)(fVar101 * fVar98);
          ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar50] = (char)uVar67;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar50] =
               (char)(int)(fVar111 * fVar98);
          puVar57 = (undefined8 *)(ulonglong)uVar67;
          puVar64 = puVar65;
          puVar84 = _Dst_00;
          if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          _Dst[(ulonglong)puVar31 >> 6] =
               _Dst[(ulonglong)puVar31 >> 6] &
               (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        puVar44 = (undefined8 *)((longlong)puVar44 + 1);
        uVar24 = uVar24 + 0x26254a26;
        uVar91 = uVar91 + uVar21 * uVar10;
        uVar67 = (int)puVar71 - 1;
        puVar71 = (undefined8 *)(ulonglong)uVar67;
      } while (uVar67 != 0);
    }
    lVar39 = lVar39 + 1;
    uVar83 = uVar83 + 0x165667b1;
    puVar28 = puVar71;
  } while (lVar39 != 0xc);
  fVar101 = *local_230;
  fVar111 = local_230[1];
  fVar117 = local_230[2];
  puVar43 = puVar47;
  if (((-1 < (int)uVar20) && ((int)uVar20 < (int)uVar21)) && (8 < (int)uVar10)) {
    fVar111 = DAT_1804fef7c * fVar111 * fVar98;
    in_ZMM3 = ZEXT464((uint)fVar111);
    uVar54 = (uint)fVar111;
    puVar40 = (undefined8 *)(ulonglong)uVar54;
    uVar22 = (uint)(DAT_1804fef7c * fVar117 * fVar98);
    puVar57 = (undefined8 *)(ulonglong)uVar22;
    uVar9 = (undefined1)(int)(fVar101 * DAT_1804fef7c * fVar98);
    uVar35 = (undefined1)uVar54;
    uVar53 = (undefined1)uVar22;
    if ((int)uVar37 < iVar77) {
      uVar22 = (uVar21 * uVar37 + uVar20) * uVar10;
      uVar54 = uVar22 + 8;
      puVar71 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar71) = uVar9;
      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] = uVar35;
      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = uVar53;
      puVar31 = (undefined8 *)(ulonglong)uVar54;
      puVar50 = puVar30;
      puVar64 = (undefined8 *)(ulonglong)uVar22;
      puVar82 = _Dst_00;
      puVar84 = _Dst_00;
      if (0x1fff7 < uVar22) goto LAB_1803ffcab;
      bVar19 = (byte)uVar54 & 0x3f;
      _Dst[uVar54 >> 6] = _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
    }
    if (uVar76 != uVar66) {
      if ((longlong)puVar16 < (longlong)local_3e0) {
        uVar22 = (uVar21 * uVar66 + uVar20) * uVar10;
        uVar54 = uVar22 + 8;
        puVar71 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar71) = uVar9;
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] = uVar35;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = uVar53;
        puVar31 = (undefined8 *)(ulonglong)uVar54;
        puVar50 = puVar30;
        puVar64 = (undefined8 *)(ulonglong)uVar22;
        puVar82 = _Dst_00;
        puVar84 = _Dst_00;
        if (0x1fff7 < uVar22) goto LAB_1803ffcab;
        bVar19 = (byte)uVar54 & 0x3f;
        _Dst[uVar54 >> 6] =
             _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      if (uVar76 != uVar12) {
        if ((longlong)puVar70 < (longlong)local_3e0) {
          uVar22 = (uVar21 * uVar12 + uVar20) * uVar10;
          uVar54 = uVar22 + 8;
          puVar71 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar71) = uVar9;
          ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] = uVar35;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = uVar53;
          puVar31 = (undefined8 *)(ulonglong)uVar54;
          puVar50 = puVar30;
          puVar64 = (undefined8 *)(ulonglong)uVar22;
          puVar82 = _Dst_00;
          puVar84 = _Dst_00;
          if (0x1fff7 < uVar22) goto LAB_1803ffcab;
          bVar19 = (byte)uVar54 & 0x3f;
          _Dst[uVar54 >> 6] =
               _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        if (uVar76 != uVar75) {
          if ((longlong)puVar94 < (longlong)local_3e0) {
            uVar22 = (uVar21 * uVar75 + uVar20) * uVar10;
            uVar54 = uVar22 + 8;
            puVar71 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar71) = uVar9;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] = uVar35;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = uVar53;
            puVar31 = (undefined8 *)(ulonglong)uVar54;
            puVar50 = puVar30;
            puVar64 = (undefined8 *)(ulonglong)uVar22;
            puVar82 = _Dst_00;
            puVar84 = _Dst_00;
            if (0x1fff7 < uVar22) goto LAB_1803ffcab;
            bVar19 = (byte)uVar54 & 0x3f;
            _Dst[uVar54 >> 6] =
                 _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          if ((longlong)local_338 < (longlong)local_3e0 && uVar76 != uVar11) {
            uVar22 = (uVar21 * uVar11 + uVar20) * uVar10;
            uVar54 = uVar22 + 8;
            puVar71 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar71) = uVar9;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] = uVar35;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = uVar53;
            puVar31 = (undefined8 *)(ulonglong)uVar54;
            puVar50 = puVar30;
            puVar64 = (undefined8 *)(ulonglong)uVar22;
            puVar82 = _Dst_00;
            puVar84 = _Dst_00;
            if (0x1fff7 < uVar22) goto LAB_1803ffcab;
            bVar19 = (byte)uVar54 & 0x3f;
            puVar40 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            _Dst[uVar54 >> 6] = _Dst[uVar54 >> 6] & (ulonglong)puVar40;
          }
        }
      }
    }
    fVar101 = *local_230;
    fVar111 = local_230[1];
    fVar117 = local_230[2];
  }
  if (((-1 < (int)uVar20) && ((int)uVar20 < (int)uVar21)) && (9 < (int)uVar10)) {
    local_3e8 = (undefined8 *)CONCAT44(local_3e8._4_4_,fVar101 * DAT_1804fbfd4);
    fVar111 = DAT_1804fbfd4 * fVar111 * fVar98;
    in_ZMM3 = ZEXT464((uint)fVar111);
    iVar48 = (int)fVar111;
    puVar40 = (undefined8 *)CONCAT44((int)((ulonglong)puVar40 >> 0x20),iVar48);
    uVar54 = (uint)(DAT_1804fbfd4 * fVar117 * fVar98);
    puVar57 = (undefined8 *)(ulonglong)uVar54;
    uVar9 = (undefined1)(int)(fVar98 * fVar101 * DAT_1804fbfd4);
    uVar35 = (undefined1)iVar48;
    uVar53 = (undefined1)uVar54;
    if ((int)uVar37 < iVar77) {
      uVar22 = (uVar21 * uVar37 + uVar20) * uVar10;
      uVar54 = uVar22 + 9;
      puVar71 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar71) = uVar9;
      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] = uVar35;
      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = uVar53;
      puVar31 = (undefined8 *)(ulonglong)uVar54;
      puVar50 = puVar30;
      puVar64 = (undefined8 *)(ulonglong)uVar22;
      puVar82 = _Dst_00;
      puVar84 = _Dst_00;
      if (0x1fff6 < uVar22) goto LAB_1803ffcab;
      bVar19 = (byte)uVar54 & 0x3f;
      _Dst[uVar54 >> 6] = _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
    }
    if (uVar76 != uVar66) {
      if ((longlong)puVar16 < (longlong)local_3e0) {
        uVar22 = (uVar66 * uVar21 + uVar20) * uVar10;
        uVar54 = uVar22 + 9;
        puVar64 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar64) = uVar9;
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar64] = uVar35;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] = uVar53;
        puVar31 = (undefined8 *)(ulonglong)uVar54;
        puVar50 = puVar30;
        puVar71 = _Dst_00;
        puVar84 = _Dst_00;
        if (0x1fff6 < uVar22) goto LAB_1803ffcab;
        bVar19 = (byte)uVar54 & 0x3f;
        _Dst[uVar54 >> 6] =
             _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      if (uVar76 != uVar12) {
        if ((longlong)puVar70 < (longlong)local_3e0) {
          uVar22 = (uVar12 * uVar21 + uVar20) * uVar10;
          uVar54 = uVar22 + 9;
          puVar64 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar64) = uVar9;
          ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar64] = uVar35;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] = uVar53;
          puVar31 = (undefined8 *)(ulonglong)uVar54;
          puVar50 = puVar30;
          puVar71 = _Dst_00;
          puVar84 = _Dst_00;
          if (0x1fff6 < uVar22) goto LAB_1803ffcab;
          bVar19 = (byte)uVar54 & 0x3f;
          _Dst[uVar54 >> 6] =
               _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        if (uVar76 != uVar75) {
          if ((longlong)puVar94 < (longlong)local_3e0) {
            uVar54 = (uVar75 * uVar21 + uVar20) * uVar10;
            puVar82 = (undefined8 *)(ulonglong)uVar54;
            uVar22 = uVar54 + 9;
            puVar64 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar64) = uVar9;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar64] = uVar35;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] = uVar53;
            puVar31 = (undefined8 *)(ulonglong)uVar22;
            puVar50 = puVar30;
            puVar71 = _Dst_00;
            puVar84 = _Dst_00;
            if (0x1fff6 < uVar54) goto LAB_1803ffcab;
            bVar19 = (byte)uVar22 & 0x3f;
            _Dst[uVar22 >> 6] =
                 _Dst[uVar22 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          if ((longlong)local_338 < (longlong)local_3e0 && uVar76 != uVar11) {
            uVar54 = (uVar11 * uVar21 + uVar20) * uVar10;
            puVar82 = (undefined8 *)(ulonglong)uVar54;
            uVar20 = uVar54 + 9;
            puVar64 = (undefined8 *)((longlong)(ulonglong)uVar20 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar64) = uVar9;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar64] = uVar35;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] = uVar53;
            puVar31 = (undefined8 *)(ulonglong)uVar20;
            puVar50 = puVar30;
            puVar71 = _Dst_00;
            puVar84 = _Dst_00;
            if (0x1fff6 < uVar54) goto LAB_1803ffcab;
            bVar19 = (byte)uVar20 & 0x3f;
            _Dst[uVar20 >> 6] =
                 _Dst[uVar20 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
        }
      }
    }
  }
  uVar20 = (uVar46 + 5 >> 0x10 ^ uVar46 + 5 ^ 0x3d) * 9;
  uVar54 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar54 = uVar54 >> 0xf ^ uVar54;
  uVar20 = (uVar46 + 4 >> 0x10 ^ uVar46 + 4 ^ 0x3d) * 9;
  uVar22 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar22 = uVar22 >> 0xf ^ uVar22;
  uVar20 = (uVar55 >> 0x10 ^ uVar55 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar20 = uVar20 >> 0xf ^ uVar20;
  puVar71 = (undefined8 *)(ulonglong)uVar20;
  if (param_5 == '\0') {
    puVar30 = puVar47;
  }
  local_14c = (float)(int)(uVar54 + 100 + (uVar54 / 0x96) * -0x96);
  local_150 = (float)(int)(uVar22 + 200 + (uVar22 / 0x32) * -0x32);
  in_ZMM3 = ZEXT464((uint)local_150);
  local_224 = (float)(int)(uVar20 + 0x96 + (uVar20 / 100) * -100);
  local_400 = (undefined8 *)(ulonglong)(uint)(local_150 * DAT_1804fe514);
  local_3e8 = (undefined8 *)CONCAT44(local_3e8._4_4_,local_14c * DAT_1804fe514);
  fVar101 = fVar98 * local_224 * DAT_1804fe514;
  local_380 = (undefined8 *)(ulonglong)(uint)fVar101;
  fVar111 = fVar98 * local_150 * DAT_1804fe514;
  local_398 = (undefined8 *)(ulonglong)(uint)fVar111;
  uVar20 = (uint)fVar111;
  puVar40 = (undefined8 *)(ulonglong)uVar20;
  uVar54 = (uint)(fVar98 * local_14c * DAT_1804fe514);
  puVar57 = (undefined8 *)(ulonglong)uVar54;
  local_1d0 = CONCAT44(local_1d0._4_4_,local_14c);
  local_1d8 = CONCAT44(local_1d8._4_4_,local_150);
  uVar9 = (undefined1)(int)fVar101;
  uVar35 = (undefined1)uVar20;
  uVar53 = (undefined1)uVar54;
  local_154 = local_224;
  if ((int)uVar10 < 9) {
    fVar101 = local_14c * fVar98;
    in_ZMM3 = ZEXT464((uint)fVar101);
    local_1e8 = CONCAT44(local_1e8._4_4_,local_224 * fVar98);
    local_258 = CONCAT44(local_258._4_4_,(int)(local_224 * fVar98));
    local_1e0 = CONCAT44(local_1e0._4_4_,local_150 * fVar98);
    local_260 = CONCAT44(local_260._4_4_,(int)(local_150 * fVar98));
    local_1f0 = (undefined8 *)CONCAT44(local_1f0._4_4_,fVar101);
    local_2f4 = (uint)fVar101;
    if (param_5 != '\0') goto LAB_1803f5dc9;
LAB_1803f5e2e:
    uVar20 = uVar46 + 7;
    uVar46 = (uVar46 + 6 >> 0x10 ^ uVar46 + 6 ^ 0x3d) * 9;
    uVar46 = (uVar46 >> 4 ^ uVar46) * 0x27d4eb2d;
    if ((((uVar46 >> 0xf ^ uVar46) & 1) != 0) && (7 < (int)uVar10)) {
      puVar64 = puVar45;
      puVar50 = (undefined8 *)(ulonglong)uVar20;
      if (((int)uVar36 < (int)uVar21) && ((int)uVar76 < iVar77)) {
        uVar54 = (uVar21 * uVar76 + uVar36) * uVar10;
        puVar64 = (undefined8 *)(ulonglong)uVar54;
        uVar46 = uVar54 + 7;
        puVar71 = (undefined8 *)((longlong)(ulonglong)uVar46 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar71) = uVar9;
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] = uVar35;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = uVar53;
        puVar31 = (undefined8 *)(ulonglong)uVar46;
        puVar82 = _Dst_00;
        puVar84 = _Dst_00;
        if (0x1fff8 < uVar54) goto LAB_1803ffcab;
        bVar19 = (byte)uVar46 & 0x3f;
        _Dst[uVar46 >> 6] =
             _Dst[uVar46 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      if (((10 < uVar10) && ((int)uVar36 < (int)uVar21)) && ((int)uVar76 < iVar77)) {
        uVar54 = (uVar76 * uVar21 + uVar36) * uVar10;
        uVar46 = uVar54 + 10;
        lVar88 = (longlong)(ulonglong)uVar46 * 3;
        *(char *)((longlong)_Dst_00 + lVar88) = (char)local_258;
        *(char *)((longlong)param_1 + lVar88 + 0x11) = (char)local_260;
        *(char *)((longlong)param_1 + lVar88 + 0x12) = (char)local_2f4;
        puVar31 = (undefined8 *)(ulonglong)uVar46;
        puVar40 = _Dst_00;
        puVar43 = (undefined8 *)(ulonglong)uVar54;
        puVar57 = (undefined8 *)(ulonglong)local_2f4;
        puVar84 = _Dst_00;
        if (0x1fff5 < uVar54) goto LAB_1803ffcab;
        bVar19 = (byte)uVar46 & 0x3f;
        _Dst[uVar46 >> 6] =
             _Dst[uVar46 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
    }
  }
  else {
    iVar48 = (int)puVar30;
    if (((int)uVar36 < (int)uVar21) && (iVar48 < iVar77)) {
      uVar54 = (uVar21 * iVar48 + uVar36) * uVar10;
      uVar20 = uVar54 + 8;
      puVar71 = (undefined8 *)((longlong)(ulonglong)uVar20 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar71) = uVar9;
      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] = uVar35;
      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = uVar53;
      puVar31 = (undefined8 *)(ulonglong)uVar20;
      puVar50 = puVar30;
      puVar64 = (undefined8 *)(ulonglong)uVar54;
      puVar82 = _Dst_00;
      puVar84 = _Dst_00;
      if (0x1fff7 < uVar54) goto LAB_1803ffcab;
      bVar19 = (byte)uVar20 & 0x3f;
      puVar71 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      _Dst[uVar20 >> 6] = _Dst[uVar20 >> 6] & (ulonglong)puVar71;
    }
    local_1e8 = CONCAT44(local_1e8._4_4_,local_224 * fVar98);
    iVar81 = (int)(local_224 * fVar98);
    local_258 = CONCAT44(local_258._4_4_,iVar81);
    local_1e0 = CONCAT44(local_1e0._4_4_,fVar98 * local_150);
    iVar87 = (int)(fVar98 * local_150);
    local_260 = CONCAT44(local_260._4_4_,iVar87);
    fVar101 = fVar98 * local_14c;
    in_ZMM3 = ZEXT464((uint)fVar101);
    local_1f0 = (undefined8 *)CONCAT44(local_1f0._4_4_,fVar101);
    local_2f4 = (uint)fVar101;
    if (((9 < (int)uVar10) && ((int)uVar36 < (int)uVar21)) && (iVar48 < iVar77)) {
      uVar54 = (iVar48 * uVar21 + uVar36) * uVar10;
      uVar20 = uVar54 + 9;
      puVar64 = (undefined8 *)((longlong)(ulonglong)uVar20 * 3);
      *(char *)((longlong)_Dst_00 + (longlong)puVar64) = (char)iVar81;
      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar64] = (char)iVar87;
      puVar82 = (undefined8 *)(ulonglong)local_2f4;
      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] = (char)local_2f4;
      puVar31 = (undefined8 *)(ulonglong)uVar20;
      puVar50 = (undefined8 *)(ulonglong)uVar54;
      puVar71 = _Dst_00;
      puVar84 = _Dst_00;
      if (0x1fff6 < uVar54) goto LAB_1803ffcab;
      bVar19 = (byte)uVar20 & 0x3f;
      puVar71 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      _Dst[uVar20 >> 6] = _Dst[uVar20 >> 6] & (ulonglong)puVar71;
    }
    if (param_5 == '\0') goto LAB_1803f5e2e;
LAB_1803f5dc9:
    uVar20 = uVar46 + 6;
  }
  uVar54 = uVar20 + 1;
  uVar46 = (uVar20 >> 0x10 ^ uVar20 ^ 0x3d) * 9;
  uVar46 = (uVar46 >> 4 ^ uVar46) * 0x27d4eb2d;
  if (param_5 == '\0') {
    uVar20 = uVar20 + 2;
    uVar54 = (uVar54 >> 0x10 ^ uVar54 ^ 0x3d) * 9;
    uVar54 = (uVar54 >> 4 ^ uVar54) * 0x27d4eb2d;
    local_208 = (undefined8 *)(ulonglong)(((uVar54 >> 0xf ^ uVar54) & 1) * 2 + 8);
    uVar55 = 2;
  }
  else {
    local_208 = (undefined8 *)0x8;
    uVar55 = 1;
    uVar20 = uVar54;
  }
  local_240 = (ulonglong)uVar20;
  uVar46 = (uVar46 >> 0xf ^ uVar46) & 1;
  local_2d8 = (undefined8 *)(ulonglong)uVar46;
  local_2a8 = (ulonglong)local_208 >> 1;
  iVar48 = (int)local_2a8;
  uVar54 = 9 - iVar48;
  local_250 = (ulonglong)uVar54;
  bVar52 = (param_6 - 2 & 0xfd) == 0;
  local_274 = CONCAT31(local_274._1_3_,bVar52);
  if ((param_6 == 4) || (local_32c == 2)) {
    uVar55 = uVar55 + 1;
  }
  uVar66 = 2 - uVar55;
  uVar68 = uVar37 - uVar55;
  local_338 = (undefined8 *)(ulonglong)uVar68;
  uVar11 = uVar46 + uVar36;
  local_368 = (ulonglong)uVar11;
  local_400 = (undefined8 *)(longlong)(int)uVar11;
  iVar85 = -iVar48;
  local_318 = (undefined1 *)((longlong)local_338 + 4);
  uVar12 = uVar55 + (int)local_1f8;
  local_200 = (ulonglong)uVar12;
  uVar24 = (9 - local_2cc) - uVar12;
  local_398 = (undefined8 *)(ulonglong)uVar24;
  local_28c = uVar11 * 0x27d4eb2f;
  local_218 = CONCAT44(local_218._4_4_,uVar12 * 0x26254a26);
  iVar69 = local_28c + iVar48 * -0x165667b1 + uVar12 * -0x26254a26;
  local_32c = (uVar46 + (uVar68 + 1) * uVar21 + uVar36 + -4) * uVar10 + 9;
  uVar83 = local_32c - iVar48;
  puVar40 = (undefined8 *)(ulonglong)(uVar21 * uVar10);
  puVar43 = (undefined8 *)((ulonglong)uVar55 + 1);
  uVar67 = (uint)local_318;
  uVar22 = (uVar21 * uVar67 + uVar36 + uVar46 + -4) * uVar10 + 9;
  uVar55 = uVar22 - iVar48;
  puVar70 = (undefined1 *)((longlong)local_338 + 3);
  uVar78 = (uint)puVar70;
  iVar81 = (uVar21 * uVar78 + uVar36 + uVar46 + -4) * uVar10 + 9;
  local_280 = CONCAT44(local_280._4_4_,iVar81 - iVar48);
  puVar93 = (undefined1 *)((longlong)local_338 + 2);
  uVar60 = (uint)puVar93;
  iVar87 = (uVar21 * uVar60 + uVar36 + uVar46 + -4) * uVar10 + 9;
  local_270 = CONCAT44(local_270._4_4_,iVar87);
  local_288._4_4_ = (undefined4)((ulonglong)local_288 >> 0x20);
  local_288 = (undefined1 *)CONCAT44(local_288._4_4_,iVar87 - iVar48);
  local_3e8 = (undefined8 *)((longlong)local_338 + 1);
  uVar91 = (uVar46 - 4) + uVar36;
  local_238 = (undefined8 *)(ulonglong)uVar91;
  iVar87 = (int)local_208;
  uVar75 = iVar87 + uVar54;
  local_2a0 = (undefined8 *)(ulonglong)uVar75;
  uVar76 = iVar14 + 10;
  puVar72 = (undefined8 *)(longlong)(int)uVar91;
  local_380 = (undefined8 *)(longlong)(int)uVar21;
  local_210 = (ulonglong)iVar85;
  local_220 = (undefined8 *)(local_210 + 9);
  uVar25 = iVar69 + 0x810593d3;
  local_248 = (undefined8 *)(ulonglong)(iVar69 + 0xcd50281f);
  puVar84 = local_3f0;
  local_3b0 = local_220;
  do {
    local_2f0 = (undefined8 *)(ulonglong)uVar22;
    local_298 = (undefined8 *)(ulonglong)uVar25;
    iVar14 = (int)local_3e8;
    puVar50 = puVar72;
    uVar92 = uVar25;
    uVar13 = uVar83;
    puVar57 = local_3f0;
    puVar16 = local_3b0;
    if (local_2bc == local_2cc) {
      if (local_2ac == 1) {
        if ((longlong)local_3b0 < (longlong)local_3a0) {
          puVar45 = (undefined8 *)(local_270 & 0xffffffff);
          puVar71 = puVar72;
          puVar84 = local_2f0;
          uVar92 = local_32c;
          iVar86 = iVar81;
          uVar13 = (uint)local_248;
          do {
            if ((longlong)puVar71 < (longlong)local_380) {
              puVar44 = puVar45;
              if ((-1 < (longlong)puVar71) && (iVar14 < iVar77)) {
                uVar26 = (uVar13 + 0xb3b56bb4 >> 0xd ^ uVar13 + 0xb3b56bb4) * 0x4bf19f61;
                fVar101 = fVar106 + (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 *
                                    DAT_1804fe518;
                fVar111 = fStack_2c4 * fVar101 * fVar98;
                in_ZMM3 = ZEXT464((uint)fVar111);
                uVar79 = (uint)fVar111;
                uVar61 = (uint)(local_2c8 * fVar101 * fVar98);
                uVar26 = iVar85 + uVar92;
                puVar50 = (undefined8 *)((longlong)(ulonglong)uVar26 * 3);
                *(char *)((longlong)_Dst_00 + (longlong)puVar50) = (char)uVar61;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar50] = (char)uVar79;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar50] =
                     (char)(int)(fVar101 * local_2c0 * fVar98);
                puVar31 = (undefined8 *)(ulonglong)uVar26;
                puVar64 = (undefined8 *)(ulonglong)uVar61;
                puVar82 = (undefined8 *)(ulonglong)uVar79;
                if (0x1ffff < uVar26) goto LAB_1803ffcab;
                bVar19 = (byte)uVar26 & 0x3f;
                _Dst[uVar26 >> 6] =
                     _Dst[uVar26 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if (uVar76 != uVar60) {
                uVar26 = (uint)puVar71;
                if (-1 < (int)(uVar60 | uVar26) && (longlong)puVar93 < (longlong)local_3e0) {
                  uVar61 = (uVar13 + 0xd9dab5da >> 0xd ^ uVar13 + 0xd9dab5da) * 0x4bf19f61;
                  fVar101 = fVar106 + (float)((uVar61 >> 0x10 ^ uVar61) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  uVar62 = (uint)(fVar101 * local_2c0 * fVar98);
                  fVar111 = fStack_2c4 * fVar101 * fVar98;
                  in_ZMM3 = ZEXT464((uint)fVar111);
                  uVar80 = (uint)fVar111;
                  uVar79 = (uint)(local_2c8 * fVar101 * fVar98);
                  puVar50 = (undefined8 *)(ulonglong)uVar79;
                  uVar61 = iVar85 + (int)puVar45;
                  lVar88 = (longlong)(ulonglong)uVar61 * 3;
                  *(char *)((longlong)_Dst_00 + lVar88) = (char)uVar79;
                  *(char *)((longlong)param_1 + lVar88 + 0x11) = (char)uVar80;
                  *(char *)((longlong)param_1 + lVar88 + 0x12) = (char)uVar62;
                  puVar31 = (undefined8 *)(ulonglong)uVar61;
                  puVar64 = (undefined8 *)(ulonglong)uVar62;
                  puVar82 = (undefined8 *)(ulonglong)uVar80;
                  if (0x1ffff < uVar61) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar61 & 0x3f;
                  _Dst[uVar61 >> 6] =
                       _Dst[uVar61 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (uVar76 != uVar78) {
                  if (-1 < (int)(uVar78 | uVar26) && (longlong)puVar70 < (longlong)local_3e0) {
                    uVar61 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                    fVar101 = fVar106 + (float)((uVar61 >> 0x10 ^ uVar61) % 999) * DAT_1804fb6e0 *
                                        DAT_1804fe518;
                    uVar62 = (uint)(fVar101 * local_2c0 * fVar98);
                    fVar111 = fStack_2c4 * fVar101 * fVar98;
                    in_ZMM3 = ZEXT464((uint)fVar111);
                    uVar80 = (uint)fVar111;
                    uVar79 = (uint)(local_2c8 * fVar101 * fVar98);
                    puVar50 = (undefined8 *)(ulonglong)uVar79;
                    uVar61 = iVar85 + iVar86;
                    lVar88 = (longlong)(ulonglong)uVar61 * 3;
                    *(char *)((longlong)_Dst_00 + lVar88) = (char)uVar79;
                    *(char *)((longlong)param_1 + lVar88 + 0x11) = (char)uVar80;
                    *(char *)((longlong)param_1 + lVar88 + 0x12) = (char)uVar62;
                    puVar31 = (undefined8 *)(ulonglong)uVar61;
                    puVar64 = (undefined8 *)(ulonglong)uVar62;
                    puVar82 = (undefined8 *)(ulonglong)uVar80;
                    if (0x1ffff < uVar61) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar61 & 0x3f;
                    _Dst[uVar61 >> 6] =
                         _Dst[uVar61 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                  if ((uVar76 != uVar67) &&
                     (-1 < (int)(uVar67 | uVar26) && (longlong)local_318 < (longlong)local_3e0)) {
                    uVar26 = (uVar13 + 0x26254a26 >> 0xd ^ uVar13 + 0x26254a26) * 0x4bf19f61;
                    fVar101 = fVar106 + (float)((uVar26 >> 0x10 ^ uVar26) % 999) * DAT_1804fb6e0 *
                                        DAT_1804fe518;
                    uVar79 = (uint)(fVar101 * local_2c0 * fVar98);
                    fVar111 = fStack_2c4 * fVar101 * fVar98;
                    in_ZMM3 = ZEXT464((uint)fVar111);
                    uVar62 = (uint)fVar111;
                    uVar61 = (uint)(local_2c8 * fVar101 * fVar98);
                    puVar50 = (undefined8 *)(ulonglong)uVar61;
                    uVar26 = iVar85 + (int)puVar84;
                    lVar88 = (longlong)(ulonglong)uVar26 * 3;
                    *(char *)((longlong)_Dst_00 + lVar88) = (char)uVar61;
                    *(char *)((longlong)param_1 + lVar88 + 0x11) = (char)uVar62;
                    *(char *)((longlong)param_1 + lVar88 + 0x12) = (char)uVar79;
                    puVar31 = (undefined8 *)(ulonglong)uVar26;
                    puVar64 = (undefined8 *)(ulonglong)uVar79;
                    puVar82 = (undefined8 *)(ulonglong)uVar62;
                    if (0x1ffff < uVar26) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar26 & 0x3f;
                    _Dst[uVar26 >> 6] =
                         _Dst[uVar26 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                }
              }
            }
            puVar71 = (undefined8 *)((longlong)puVar71 + 1);
            uVar13 = uVar13 + 0x27d4eb2f;
            puVar84 = (undefined8 *)(ulonglong)((int)puVar84 + uVar10);
            iVar86 = iVar86 + uVar10;
            puVar45 = (undefined8 *)(ulonglong)((int)puVar45 + uVar10);
            uVar92 = uVar92 + uVar10;
          } while ((longlong)puVar71 < (longlong)local_400);
        }
      }
      else {
        puVar44 = local_238;
        uVar61 = uVar83;
        uVar92 = (uint)local_288;
        uVar13 = (uint)local_280;
        uVar26 = uVar55;
        if ((longlong)local_3b0 < (longlong)local_3a0) {
          do {
            puVar82 = (undefined8 *)(ulonglong)uVar26;
            puVar71 = (undefined8 *)(ulonglong)uVar13;
            puVar64 = (undefined8 *)(ulonglong)uVar92;
            uVar79 = (uint)puVar44;
            if ((int)uVar79 < (int)uVar21) {
              puVar50 = puVar44;
              if ((-1 < (int)uVar79) && (iVar14 < iVar77)) {
                lVar88 = (longlong)(ulonglong)uVar61 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
                *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar42;
                *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar51;
                puVar31 = (undefined8 *)(ulonglong)uVar61;
                puVar44 = (undefined8 *)(ulonglong)uVar59;
                if (0x1ffff < uVar61) goto LAB_1803ffcab;
                bVar19 = (byte)uVar61 & 0x3f;
                _Dst[uVar61 >> 6] =
                     _Dst[uVar61 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              puVar45 = (undefined8 *)(ulonglong)uVar76;
              if (uVar76 != uVar60) {
                if ((-1 < (int)(uVar79 | uVar60)) && ((longlong)puVar93 < (longlong)local_3e0)) {
                  lVar88 = (longlong)puVar64 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
                  *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar42;
                  puVar45 = (undefined8 *)(ulonglong)uVar59;
                  *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar51;
                  puVar31 = puVar64;
                  puVar44 = puVar45;
                  if (0x1ffff < uVar92) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar92 & 0x3f;
                  _Dst[uVar92 >> 6] =
                       _Dst[uVar92 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (uVar76 != uVar78) {
                  if ((-1 < (int)(uVar79 | uVar78)) && ((longlong)puVar70 < (longlong)local_3e0)) {
                    lVar88 = (longlong)puVar71 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
                    *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar42;
                    puVar45 = (undefined8 *)(ulonglong)uVar59;
                    *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar51;
                    puVar31 = puVar71;
                    puVar44 = puVar45;
                    if (0x1ffff < uVar13) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar13 & 0x3f;
                    _Dst[uVar13 >> 6] =
                         _Dst[uVar13 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                  if (((uVar76 != uVar67) && (-1 < (int)(uVar79 | uVar67))) &&
                     ((longlong)local_318 < (longlong)local_3e0)) {
                    lVar88 = (longlong)puVar82 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
                    *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar42;
                    puVar45 = (undefined8 *)(ulonglong)uVar59;
                    *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar51;
                    puVar31 = puVar82;
                    puVar44 = puVar45;
                    if (0x1ffff < uVar26) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar26 & 0x3f;
                    _Dst[uVar26 >> 6] =
                         _Dst[uVar26 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                }
              }
            }
            puVar50 = (undefined8 *)(ulonglong)(uVar79 + 1);
            puVar44 = puVar50;
            uVar61 = uVar61 + uVar10;
            uVar92 = uVar92 + uVar10;
            uVar13 = uVar13 + uVar10;
            uVar26 = uVar26 + uVar10;
          } while ((int)(uVar79 + 1) < (int)uVar11);
        }
      }
    }
    else {
      do {
        puVar45 = (undefined8 *)
                  CONCAT71((int7)((ulonglong)puVar45 >> 8),
                           (longlong)puVar50 < (longlong)local_380 &&
                           (longlong)local_3b0 < (longlong)local_3a0);
        puVar64 = (undefined8 *)0x0;
        uVar26 = uVar92;
        uVar61 = uVar13;
        do {
          puVar29 = (undefined1 *)((longlong)local_3e8 + (longlong)puVar64);
          if ((longlong)local_3f0 < (longlong)puVar29) {
            if ((longlong)puVar29 < (longlong)local_3c8) {
              fVar111 = (float)(int)(uVar24 + (int)puVar64) / fVar125;
              fVar101 = local_2c8 + fVar114 * fVar111;
              fVar117 = fStack_2c4 + fVar113 * fVar111;
              in_ZMM3 = ZEXT464((uint)fVar117);
              fVar111 = fVar111 * fVar97 + local_2c0;
              if (local_2ac == 1) {
                uVar79 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                uVar79 = uVar79 >> 0x10 ^ uVar79;
                puVar84 = (undefined8 *)(ulonglong)(uVar79 / 999);
                fVar124 = (float)(uVar79 % 999) * DAT_1804fb6e0 * DAT_1804fe518 + fVar106;
                in_ZMM3 = ZEXT464((uint)(fVar124 * fVar117));
                fVar101 = fVar124 * fVar101;
                fVar111 = fVar124 * fVar111;
              }
            }
            else {
              in_ZMM3 = ZEXT1664(auVar100);
              fVar101 = local_2b8;
              fVar111 = local_2b0;
              if (local_2ac == 1) {
                uVar79 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                uVar79 = uVar79 >> 0x10 ^ uVar79;
                puVar84 = (undefined8 *)(ulonglong)(uVar79 / 999);
                fVar111 = fVar106 + (float)(uVar79 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar101 = fVar111 * local_2b8;
                in_ZMM3 = ZEXT464((uint)(fVar111 * fStack_2b4));
                fVar111 = fVar111 * local_2b0;
              }
            }
          }
          else {
            in_ZMM3 = ZEXT1664(auVar116);
            fVar101 = local_2c8;
            fVar111 = local_2c0;
            if (local_2ac == 1) {
              uVar79 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
              uVar79 = uVar79 >> 0x10 ^ uVar79;
              puVar84 = (undefined8 *)(ulonglong)(uVar79 / 999);
              fVar111 = fVar106 + (float)(uVar79 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              fVar101 = fVar111 * local_2c8;
              in_ZMM3 = ZEXT464((uint)(fVar111 * fStack_2c4));
              fVar111 = fVar111 * local_2c0;
            }
          }
          if ((-1 < (int)(iVar14 + (int)puVar64 | (uint)puVar50) &&
              ((longlong)puVar50 < (longlong)local_380 && (longlong)local_3b0 < (longlong)local_3a0)
              ) && (longlong)puVar29 < (longlong)local_3e0) {
            fVar117 = in_ZMM3._0_4_ * fVar98;
            in_ZMM3 = ZEXT464((uint)fVar117);
            puVar84 = (undefined8 *)(ulonglong)(uint)(int)(fVar101 * fVar98);
            lVar88 = (longlong)(ulonglong)uVar61 * 3;
            *(char *)((longlong)_Dst_00 + lVar88) = (char)(int)(fVar101 * fVar98);
            *(char *)((longlong)param_1 + lVar88 + 0x11) = (char)(int)fVar117;
            *(char *)((longlong)param_1 + lVar88 + 0x12) = (char)(int)(fVar111 * fVar98);
            puVar31 = (undefined8 *)(ulonglong)uVar61;
            puVar44 = puVar45;
            puVar71 = (undefined8 *)(ulonglong)uVar26;
            puVar82 = (undefined8 *)(ulonglong)(uint)(int)(fVar111 * fVar98);
            if (0x1ffff < uVar61) goto LAB_1803ffcab;
            bVar19 = (byte)uVar61 & 0x3f;
            _Dst[uVar61 >> 6] =
                 _Dst[uVar61 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          puVar64 = (undefined8 *)((longlong)puVar64 + 1);
          uVar26 = uVar26 + 0x26254a26;
          uVar61 = uVar61 + uVar21 * uVar10;
        } while ((int)puVar43 != (int)puVar64);
        puVar50 = (undefined8 *)((longlong)puVar50 + 1);
        uVar92 = uVar92 + 0x27d4eb2f;
        uVar13 = uVar13 + uVar10;
      } while ((longlong)puVar50 < (longlong)local_400);
    }
    local_3b0 = (undefined8 *)((longlong)local_3b0 + 1);
    uVar25 = uVar25 + 0x165667b1;
    uVar83 = uVar83 + 1;
    uVar55 = uVar55 + 1;
    local_280 = CONCAT44(local_280._4_4_,(uint)local_280 + 1);
    local_288 = (undefined1 *)CONCAT44(local_288._4_4_,(uint)local_288 + 1);
    local_248 = (undefined8 *)(ulonglong)((uint)local_248 + 0x165667b1);
    uVar22 = uVar22 + 1;
    iVar81 = iVar81 + 1;
    local_270 = CONCAT44(local_270._4_4_,(uint)local_270 + 1);
    local_32c = local_32c + 1;
  } while (local_3b0 != local_2a0);
  local_1a8 = (undefined8 *)CONCAT44(local_1a8._4_4_,iVar87 + -2);
  local_318 = (undefined1 *)(ulonglong)(10U - iVar48);
  local_32c = ((10U - iVar48) + iVar87) - 2;
  uVar55 = (uVar21 * iVar14 + uVar91) * uVar10;
  puVar40 = (undefined8 *)(local_318 + uVar55);
  puVar64 = (undefined8 *)((longlong)param_1 + (longlong)puVar40 * 3 + 0x12);
  puVar30 = (undefined8 *)(local_210 + 10);
  puVar94 = (undefined8 *)(ulonglong)-local_32c;
  puVar71 = (undefined8 *)((longlong)puVar94 + local_210 + 10);
  puVar82 = (undefined8 *)0x0;
  do {
    puVar43 = local_238;
    puVar44 = puVar45;
    puVar84 = puVar30;
    puVar16 = local_3b0;
    if (((((longlong)(local_318 + (longlong)puVar82) < (longlong)local_3a0) &&
         ((int)uVar91 < (int)uVar21)) && (-1 < (int)((int)puVar82 + (int)puVar30 | uVar91))) &&
       (iVar14 < iVar77)) {
      puVar31 = (undefined8 *)((ulonglong)((uVar55 - iVar48) + 10) + (longlong)puVar82);
      *(undefined2 *)((longlong)puVar64 + -2) = 0;
      *(undefined1 *)puVar64 = 0;
      puVar57 = (undefined8 *)(ulonglong)uVar66;
      if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
      bVar19 = (byte)(undefined1 *)((longlong)puVar40 + (longlong)puVar82) & 0x3f;
      puVar50 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      _Dst[(ulonglong)((longlong)puVar40 + (longlong)puVar82) >> 6] =
           _Dst[(ulonglong)((longlong)puVar40 + (longlong)puVar82) >> 6] & (ulonglong)puVar50;
    }
    puVar82 = (undefined8 *)((longlong)puVar82 + 1);
    puVar64 = (undefined8 *)((longlong)puVar64 + 3);
  } while ((int)puVar71 + (int)puVar82 != 0);
  uVar74 = uVar74 + uVar66;
  puVar65 = (undefined8 *)(ulonglong)uVar74;
  iVar86 = uVar91 + 2;
  local_3a0 = (undefined8 *)(longlong)iVar86;
  local_298 = (undefined8 *)(ulonglong)local_32c;
  iVar81 = (int)local_268;
  if (local_2bc == local_2cc) {
    if (local_2ac == 1) {
      if ((int)uVar54 < (int)uVar10) {
        uVar54 = iVar69 + 0xcd50281f;
        uVar55 = ((uVar46 + uVar21 * uVar74 + uVar36 + -4) * uVar10 - iVar48) + 9;
        puVar64 = puVar72;
        do {
          puVar31 = (undefined8 *)(ulonglong)uVar55;
          if (((longlong)puVar64 < (longlong)local_380) &&
             (puVar71 = (undefined8 *)0x0,
             -1 < (int)((uint)puVar64 | uVar74) && (int)uVar74 < iVar77)) {
            uVar22 = (uVar54 >> 0xd ^ uVar54) * 0x4bf19f61;
            fVar101 = fVar106 + (float)((uVar22 >> 0x10 ^ uVar22) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            uVar22 = (uint)(fVar101 * local_2c0 * fVar98);
            fVar111 = fStack_2c4 * fVar101 * fVar98;
            in_ZMM3 = ZEXT464((uint)fVar111);
            uVar76 = (uint)fVar111;
            puVar50 = (undefined8 *)((longlong)puVar31 * 3);
            *(char *)((longlong)_Dst_00 + (longlong)puVar50) =
                 (char)(int)(local_2c8 * fVar101 * fVar98);
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar50] = (char)uVar76;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar50] = (char)uVar22;
            puVar40 = puVar31;
            puVar57 = local_3f0;
            puVar71 = (undefined8 *)(ulonglong)uVar22;
            puVar82 = (undefined8 *)(ulonglong)uVar76;
            if (0x1ffff < uVar55) goto LAB_1803ffcab;
            bVar19 = (byte)uVar55 & 0x3f;
            puVar82 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            puVar71 = (undefined8 *)(ulonglong)(uVar55 >> 6);
            _Dst[(longlong)puVar71] = _Dst[(longlong)puVar71] & (ulonglong)puVar82;
          }
          puVar64 = (undefined8 *)((longlong)puVar64 + 1);
          uVar54 = uVar54 + 0x27d4eb2f;
          uVar55 = uVar55 + uVar10;
        } while ((longlong)puVar64 < (longlong)local_3a0);
        goto LAB_1803f742e;
      }
    }
    else if ((int)uVar54 < (int)uVar10) {
      uVar54 = uVar21 * uVar74;
      puVar71 = (undefined8 *)(ulonglong)uVar54;
      if (((int)uVar91 < (int)uVar21) && (-1 < (int)(uVar74 | uVar91) && (int)uVar74 < iVar77)) {
        uVar55 = (uVar54 + uVar91) * uVar10 + (int)local_220;
        lVar88 = (longlong)(ulonglong)uVar55 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
        *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar42;
        puVar64 = (undefined8 *)(ulonglong)uVar59;
        *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar51;
        puVar31 = (undefined8 *)(ulonglong)uVar55;
        puVar40 = _Dst_00;
        puVar57 = local_3f0;
        if (0x1ffff < uVar55) goto LAB_1803ffcab;
        bVar19 = (byte)uVar55 & 0x3f;
        _Dst[uVar55 >> 6] =
             _Dst[uVar55 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      uVar55 = uVar91 + 1;
      if (((int)uVar55 < (int)uVar21 && (int)uVar55 < iVar86) &&
         (-1 < (int)(uVar74 | uVar55) && (int)uVar74 < iVar77)) {
        uVar54 = (uVar54 + uVar55) * uVar10 + (int)local_220;
        puVar71 = (undefined8 *)(ulonglong)uVar54;
        lVar88 = (longlong)puVar71 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
        *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar42;
        *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar51;
        puVar31 = _Dst_00;
        puVar40 = (undefined8 *)(ulonglong)uVar59;
        puVar57 = local_3f0;
        if (0x1ffff < uVar54) goto LAB_1803ffcab;
        bVar19 = (byte)uVar54 & 0x3f;
        _Dst[uVar54 >> 6] =
             _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      goto LAB_1803f742e;
    }
    local_2a0 = (undefined8 *)(ulonglong)(uVar75 - 1);
  }
  else {
    fVar117 = (float)(int)(uVar74 - local_2cc) / fVar125;
    fVar101 = local_2c8 + fVar114 * fVar117;
    fVar111 = fStack_2c4 + fVar113 * fVar117;
    local_398 = (undefined8 *)(ulonglong)(uint)fVar111;
    fVar117 = local_2c0 + fVar117 * fVar97;
    local_3b0 = (undefined8 *)(ulonglong)(uint)fVar117;
    uVar55 = iVar69 + 0xcd50281f;
    uVar22 = ((uVar46 + uVar21 * uVar74 + uVar36 + -4) * uVar10 - iVar48) + 9;
    puVar64 = puVar72;
    puVar16 = puVar71;
    do {
      puVar31 = (undefined8 *)(ulonglong)uVar22;
      if ((int)local_2cc < (int)uVar74) {
        if ((int)uVar74 < (int)local_2bc) {
          in_ZMM3 = ZEXT464((uint)fVar111);
          fVar105 = fVar101;
          fVar124 = fVar117;
          if (local_2ac == 1) {
            uVar76 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
            uVar76 = uVar76 >> 0x10 ^ uVar76;
            puVar82 = (undefined8 *)(ulonglong)(uVar76 / 999);
            puVar16 = (undefined8 *)0x0;
            fVar124 = fVar106 + (float)(uVar76 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
            in_ZMM3 = ZEXT464((uint)(fVar124 * fVar111));
            fVar105 = fVar101 * fVar124;
            fVar124 = fVar124 * fVar117;
          }
        }
        else {
          in_ZMM3 = ZEXT1664(auVar100);
          fVar105 = local_2b8;
          fVar124 = local_2b0;
          if (local_2ac == 1) {
            uVar76 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
            uVar76 = uVar76 >> 0x10 ^ uVar76;
            puVar82 = (undefined8 *)(ulonglong)(uVar76 / 999);
            puVar16 = (undefined8 *)0x0;
            fVar124 = fVar106 + (float)(uVar76 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
            fVar105 = fVar124 * local_2b8;
            in_ZMM3 = ZEXT464((uint)(fVar124 * fStack_2b4));
            fVar124 = fVar124 * local_2b0;
          }
        }
      }
      else {
        in_ZMM3 = ZEXT1664(auVar116);
        fVar105 = local_2c8;
        fVar124 = local_2c0;
        if (local_2ac == 1) {
          uVar76 = (uVar55 >> 0xd ^ uVar55) * 0x4bf19f61;
          uVar76 = uVar76 >> 0x10 ^ uVar76;
          puVar82 = (undefined8 *)(ulonglong)(uVar76 / 999);
          puVar16 = (undefined8 *)0x0;
          fVar124 = fVar106 + (float)(uVar76 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
          fVar105 = local_2c8 * fVar124;
          in_ZMM3 = ZEXT464((uint)(fStack_2c4 * fVar124));
          fVar124 = fVar124 * local_2c0;
        }
      }
      bVar33 = (int)uVar74 < iVar77;
      puVar71 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar16 >> 8),bVar33);
      bVar95 = -1 < (int)((uint)puVar64 | uVar74);
      bVar34 = (int)uVar54 < (int)uVar10 && (longlong)puVar64 < (longlong)local_380;
      puVar82 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar82 >> 8),bVar34);
      puVar43 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar43 >> 8),(bVar95 && bVar33) && bVar34)
      ;
      if ((bVar95 && bVar33) &&
          ((int)uVar54 < (int)uVar10 && (longlong)puVar64 < (longlong)local_380)) {
        uVar76 = (uint)(in_ZMM3._0_4_ * fVar98);
        puVar50 = (undefined8 *)((longlong)puVar31 * 3);
        *(char *)((longlong)_Dst_00 + (longlong)puVar50) = (char)(int)(fVar105 * fVar98);
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar50] = (char)uVar76;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar50] =
             (char)(int)(fVar124 * fVar98);
        puVar40 = puVar31;
        puVar57 = local_3f0;
        puVar71 = (undefined8 *)CONCAT44((int)((ulonglong)puVar16 >> 0x20),(int)(fVar124 * fVar98));
        puVar82 = (undefined8 *)(ulonglong)uVar76;
        puVar16 = local_3b0;
        if (0x1ffff < uVar22) goto LAB_1803ffcab;
        bVar19 = (byte)uVar22 & 0x3f;
        puVar82 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        puVar71 = (undefined8 *)(ulonglong)(uVar22 >> 6);
        _Dst[(longlong)puVar71] = _Dst[(longlong)puVar71] & (ulonglong)puVar82;
      }
      puVar64 = (undefined8 *)((longlong)puVar64 + 1);
      uVar55 = uVar55 + 0x27d4eb2f;
      uVar22 = uVar22 + uVar10;
      puVar16 = puVar71;
    } while ((longlong)puVar64 < (longlong)local_3a0);
LAB_1803f742e:
    local_2a0 = (undefined8 *)(ulonglong)(uVar75 - 1);
    if (local_2bc != local_2cc) {
      fVar101 = (float)(int)(uVar74 - local_2cc) / fVar125;
      fVar114 = local_2c8 + fVar114 * fVar101;
      fVar113 = fStack_2c4 + fVar113 * fVar101;
      fVar97 = fVar101 * fVar97 + local_2c0;
      in_ZMM3 = ZEXT464((uint)fVar97);
      uVar59 = local_28c + local_32c * 0x165667b1 + uVar12 * -0x26254a26 + 0x44682e6;
      uVar21 = (uVar21 * uVar74 + uVar36 + uVar46 + -4) * uVar10;
      puVar64 = puVar72;
      do {
        if ((int)local_2cc < (int)uVar74) {
          if ((int)uVar74 < (int)local_2bc) {
            fVar111 = fVar114;
            fVar101 = fVar97;
            fVar117 = fVar113;
            if (local_2ac == 1) {
              uVar54 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
              puVar71 = (undefined8 *)0x0;
              fVar117 = (float)((uVar54 >> 0x10 ^ uVar54) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        fVar106;
              fVar111 = fVar117 * fVar114;
              fVar101 = fVar117 * fVar97;
              fVar117 = fVar117 * fVar113;
            }
          }
          else {
            fVar111 = local_2b8;
            fVar101 = local_2b0;
            fVar117 = fStack_2b4;
            if (local_2ac == 1) {
              uVar54 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
              puVar71 = (undefined8 *)0x0;
              fVar101 = (float)((uVar54 >> 0x10 ^ uVar54) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        fVar106;
              fVar111 = fVar101 * local_2b8;
              fVar117 = fVar101 * fStack_2b4;
              fVar101 = fVar101 * local_2b0;
            }
          }
        }
        else {
          fVar111 = local_2c8;
          fVar101 = local_2c0;
          fVar117 = fStack_2c4;
          if (local_2ac == 1) {
            uVar54 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
            puVar71 = (undefined8 *)0x0;
            fVar101 = (float)((uVar54 >> 0x10 ^ uVar54) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                      fVar106;
            fVar111 = fVar101 * local_2c8;
            fVar117 = fVar101 * fStack_2c4;
            fVar101 = fVar101 * local_2c0;
          }
        }
        if ((((-1 < (int)(local_32c | uVar74 | (uint)puVar64)) &&
             ((longlong)puVar64 < (longlong)local_380)) && ((int)local_32c < (int)uVar10)) &&
           ((int)uVar74 < iVar77)) {
          puVar31 = (undefined8 *)((longlong)(ulonglong)uVar21 + (longlong)local_298);
          puVar50 = (undefined8 *)((longlong)puVar31 * 3);
          *(char *)((longlong)_Dst_00 + (longlong)puVar50) = (char)(int)(fVar111 * fVar98);
          ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar50] =
               (char)(int)(fVar117 * fVar98);
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar50] =
               (char)(int)(fVar101 * fVar98);
          puVar40 = (undefined8 *)(ulonglong)uVar21;
          puVar43 = local_338;
          puVar44 = (undefined8 *)(ulonglong)local_32c;
          puVar57 = local_3f0;
          puVar71 = (undefined8 *)
                    CONCAT44((int)((ulonglong)puVar71 >> 0x20),(int)(fVar101 * fVar98));
          puVar82 = (undefined8 *)(ulonglong)(uint)(int)(fVar117 * fVar98);
          puVar16 = local_3b0;
          if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          puVar71 = (undefined8 *)((ulonglong)puVar31 >> 6);
          _Dst[(longlong)puVar71] =
               _Dst[(longlong)puVar71] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        puVar64 = (undefined8 *)((longlong)puVar64 + 1);
        uVar59 = uVar59 + 0x27d4eb2f;
        uVar21 = uVar21 + uVar10;
      } while ((longlong)puVar64 < (longlong)local_3a0);
      goto joined_r0x0001803f7a7a;
    }
  }
  puVar16 = local_3b0;
  if (local_2ac == 1) {
    if ((int)local_32c < (int)uVar10) {
      uVar59 = local_28c + local_32c * 0x165667b1 + uVar12 * -0x26254a26 + 0x44682e6;
      uVar21 = (uVar21 * uVar74 + uVar36 + uVar46 + -4) * uVar10;
      puVar64 = puVar72;
      do {
        if ((((longlong)puVar64 < (longlong)local_380) &&
            (-1 < (int)(local_32c | uVar74 | (uint)puVar64))) && ((int)uVar74 < iVar77)) {
          uVar54 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
          fVar114 = fVar106 + (float)((uVar54 >> 0x10 ^ uVar54) % 999) * DAT_1804fb6e0 *
                              DAT_1804fe518;
          uVar54 = (uint)(fVar114 * local_2c0 * fVar98);
          uVar55 = (uint)(fStack_2c4 * fVar114 * fVar98);
          puVar31 = (undefined8 *)((longlong)(ulonglong)uVar21 + (longlong)local_298);
          puVar50 = (undefined8 *)((longlong)puVar31 * 3);
          *(char *)((longlong)_Dst_00 + (longlong)puVar50) =
               (char)(int)(local_2c8 * fVar114 * fVar98);
          ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar50] = (char)uVar55;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar50] = (char)uVar54;
          puVar40 = (undefined8 *)(ulonglong)uVar21;
          puVar43 = local_338;
          puVar44 = local_298;
          puVar57 = local_3f0;
          puVar71 = (undefined8 *)(ulonglong)uVar54;
          puVar82 = (undefined8 *)(ulonglong)uVar55;
          if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          _Dst[(ulonglong)puVar31 >> 6] =
               _Dst[(ulonglong)puVar31 >> 6] &
               (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        puVar64 = (undefined8 *)((longlong)puVar64 + 1);
        uVar59 = uVar59 + 0x27d4eb2f;
        uVar21 = uVar21 + uVar10;
      } while ((longlong)puVar64 < (longlong)local_3a0);
    }
  }
  else if ((int)local_32c < (int)uVar10) {
    uVar54 = local_32c | uVar74;
    puVar71 = local_298;
    puVar44 = (undefined8 *)(ulonglong)local_32c;
    if ((((int)uVar91 < (int)uVar21) && (-1 < (int)(uVar91 | uVar54))) && ((int)uVar74 < iVar77)) {
      puVar31 = (undefined8 *)
                ((ulonglong)((uVar21 * uVar74 + uVar91) * uVar10) + (longlong)local_298);
      puVar64 = (undefined8 *)((longlong)puVar31 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar64) = uVar32;
      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar64] = uVar42;
      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] = uVar51;
      puVar40 = (undefined8 *)(ulonglong)uVar54;
      puVar43 = local_338;
      puVar50 = local_238;
      puVar57 = local_3f0;
      puVar71 = (undefined8 *)(ulonglong)uVar59;
      if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
      bVar19 = (byte)puVar31 & 0x3f;
      puVar71 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      puVar64 = (undefined8 *)((ulonglong)puVar31 >> 6);
      _Dst[(longlong)puVar64] = _Dst[(longlong)puVar64] & (ulonglong)puVar71;
    }
    uVar91 = uVar91 + 1;
    if ((((int)uVar21 > (int)uVar91 && iVar86 > (int)uVar91) && (-1 < (int)(uVar54 | uVar91))) &&
       ((int)uVar74 < iVar77)) {
      puVar70 = (undefined1 *)
                ((longlong)local_298 + (ulonglong)((uVar21 * uVar74 + uVar91) * uVar10));
      lVar88 = (longlong)puVar70 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
      *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar42;
      *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar51;
      puVar31 = _Dst_00;
      puVar40 = (undefined8 *)(ulonglong)uVar59;
      puVar43 = local_338;
      puVar50 = (undefined8 *)(ulonglong)uVar91;
      puVar57 = local_3f0;
      puVar64 = (undefined8 *)
                CONCAT71((int7)((ulonglong)puVar64 >> 8),
                         (int)uVar21 <= (int)uVar91 || iVar86 <= (int)uVar91);
      puVar82 = puVar30;
      if ((undefined1 *)0x1ffff < puVar70) goto LAB_1803ffcab;
      bVar19 = (byte)puVar70 & 0x3f;
      _Dst[(ulonglong)puVar70 >> 6] =
           _Dst[(ulonglong)puVar70 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    }
  }
joined_r0x0001803f7a7a:
  local_320 = puVar65;
  local_238 = puVar94;
  if (param_5 == '\0') {
    uVar60 = uVar46 + iVar81;
    iVar14 = *(int *)((longlong)param_1 + 4);
    local_380 = (undefined8 *)(longlong)iVar14;
    local_28c = *(int *)(param_1 + 1);
    uVar18 = (ulonglong)uVar68;
    local_3e8 = (undefined8 *)(longlong)local_28c;
    iVar77 = local_28c * uVar68;
    lVar88 = uVar18 + 1;
    iVar85 = (int)lVar88 * local_28c;
    lVar39 = uVar18 + 2;
    iVar38 = (int)lVar39 * local_28c;
    uVar55 = (iVar77 + uVar60) * iVar14;
    local_270 = (ulonglong)uVar55;
    uVar22 = (iVar85 + uVar60) * iVar14;
    local_288 = (undefined1 *)(ulonglong)uVar22;
    uVar75 = (iVar38 + uVar60) * iVar14;
    local_248 = (undefined8 *)(ulonglong)uVar75;
    uVar24 = iVar81 + uVar46 + 1;
    local_280 = CONCAT71(local_280._1_7_,(int)uVar24 < local_28c);
    uVar76 = 8 - (uVar12 + local_2cc);
    local_3d8 = (undefined8 *)(ulonglong)uVar76;
    auVar120._4_4_ = local_2c0;
    auVar120._0_4_ = fStack_2c4;
    auVar120._8_8_ = 0;
    in_ZMM4 = ZEXT1664(auVar120);
    auVar100 = vmovshdup_avx(auVar120);
    auVar131._4_4_ = local_2b0;
    auVar131._0_4_ = fStack_2b4;
    auVar131._8_8_ = 0;
    auVar116 = vsubps_avx(auVar131,auVar120);
    in_ZMM3 = ZEXT464((uint)(local_2c8 * fVar98));
    fVar114 = auVar100._0_4_;
    uVar12 = (iVar77 + uVar60 + 1) * iVar14;
    local_218 = (ulonglong)uVar12;
    uVar91 = (iVar85 + uVar60 + 1) * iVar14;
    local_200 = (ulonglong)uVar91;
    uVar67 = (iVar38 + uVar60 + 1) * iVar14;
    local_220 = (undefined8 *)(ulonglong)uVar67;
    uVar25 = (iVar77 + uVar11) * iVar14;
    local_1b0 = (ulonglong)uVar25;
    uVar92 = (iVar85 + uVar11) * iVar14;
    local_1b8 = (ulonglong)uVar92;
    uVar78 = (uVar11 + iVar38) * iVar14;
    local_1c0 = (ulonglong)uVar78;
    uVar83 = ((uVar46 + iVar77 + uVar36 + -2) * iVar14 - iVar48) + 10;
    uVar10 = ((iVar38 + uVar36 + uVar46 + -2) * iVar14 - iVar48) + 10;
    uVar21 = ((iVar85 + uVar36 + uVar46 + -2) * iVar14 - iVar48) + 10;
    puVar43 = (undefined8 *)(ulonglong)local_2ac;
    iVar77 = *(int *)((longlong)param_1 + 0xc);
    local_3e0 = (undefined8 *)(longlong)iVar77;
    uVar59 = (uint)(fVar114 * fVar98);
    uVar54 = iVar69 + 0xc0e087bc;
    puVar50 = local_380;
    puVar71 = local_2d8;
    do {
      puVar44 = (undefined8 *)(ulonglong)uVar83;
      bVar33 = (longlong)puVar30 < (longlong)local_380;
      local_3b0._0_4_ = (uint)puVar30;
      puVar82 = local_3a0;
      uVar13 = uVar54;
      puVar16 = puVar30;
      if (local_2bc == local_2cc) {
        puVar15 = local_3d0;
        if (local_2ac == 1) {
          if (bVar33) {
            puVar71 = (undefined8 *)0x0;
            uVar79 = uVar83;
            uVar26 = uVar10;
            uVar61 = uVar21;
            do {
              puVar82 = (undefined8 *)(ulonglong)uVar61;
              puVar44 = (undefined8 *)(ulonglong)uVar26;
              puVar40 = (undefined8 *)(ulonglong)uVar13;
              if ((longlong)((longlong)local_3a0 + (longlong)puVar71) < (longlong)local_3e8) {
                uVar62 = iVar86 + (int)puVar71 | (uint)local_3b0;
                puVar50 = (undefined8 *)(ulonglong)uVar62;
                if ((-1 < (int)uVar62) && ((int)uVar68 < iVar77)) {
                  uVar80 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                  fVar113 = fVar106 + (float)((uVar80 >> 0x10 ^ uVar80) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  uVar80 = (uint)(fVar113 * fVar114 * fVar98);
                  fVar97 = fVar113 * fStack_2c4 * fVar98;
                  in_ZMM3 = ZEXT464((uint)fVar97);
                  puVar57 = (undefined8 *)((longlong)(ulonglong)uVar79 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)puVar57) =
                       (char)(int)(fVar113 * local_2c8 * fVar98);
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = (char)(int)fVar97;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = (char)uVar80;
                  puVar31 = (undefined8 *)(ulonglong)uVar79;
                  puVar64 = (undefined8 *)(ulonglong)uVar80;
                  puVar84 = _Dst_00;
                  if (0x1ffff < uVar79) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar79 & 0x3f;
                  _Dst[uVar79 >> 6] =
                       _Dst[uVar79 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if ((-1 < (int)uVar62) && (lVar88 < (longlong)local_3e0)) {
                  uVar80 = (uVar13 + 0x26254a26 >> 0xd ^ uVar13 + 0x26254a26) * 0x4bf19f61;
                  fVar113 = fVar106 + (float)((uVar80 >> 0x10 ^ uVar80) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  uVar80 = (uint)(fVar113 * fVar114 * fVar98);
                  fVar97 = fVar113 * fStack_2c4 * fVar98;
                  in_ZMM3 = ZEXT464((uint)fVar97);
                  uVar63 = (uint)fVar97;
                  lVar49 = (longlong)puVar82 * 3;
                  *(char *)((longlong)_Dst_00 + lVar49) = (char)(int)(fVar113 * local_2c8 * fVar98);
                  *(char *)((longlong)param_1 + lVar49 + 0x11) = (char)uVar63;
                  *(char *)((longlong)param_1 + lVar49 + 0x12) = (char)uVar80;
                  puVar31 = puVar82;
                  puVar57 = (undefined8 *)(ulonglong)uVar80;
                  puVar64 = (undefined8 *)(ulonglong)uVar63;
                  puVar84 = _Dst_00;
                  if (0x1ffff < uVar61) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar61 & 0x3f;
                  _Dst[uVar61 >> 6] =
                       _Dst[uVar61 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if ((-1 < (int)uVar62) && (lVar39 < (longlong)local_3e0)) {
                  uVar62 = (uVar13 + 0x4c4a944c >> 0xd ^ uVar13 + 0x4c4a944c) * 0x4bf19f61;
                  fVar113 = fVar106 + (float)((uVar62 >> 0x10 ^ uVar62) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  uVar62 = (uint)(fVar113 * fVar114 * fVar98);
                  fVar97 = fVar113 * fStack_2c4 * fVar98;
                  in_ZMM3 = ZEXT464((uint)fVar97);
                  uVar80 = (uint)fVar97;
                  puVar64 = (undefined8 *)(ulonglong)uVar80;
                  lVar49 = (longlong)puVar44 * 3;
                  *(char *)((longlong)_Dst_00 + lVar49) = (char)(int)(fVar113 * local_2c8 * fVar98);
                  *(char *)((longlong)param_1 + lVar49 + 0x11) = (char)uVar80;
                  *(char *)((longlong)param_1 + lVar49 + 0x12) = (char)uVar62;
                  puVar31 = puVar44;
                  puVar57 = (undefined8 *)(ulonglong)uVar62;
                  puVar84 = _Dst_00;
                  if (0x1ffff < uVar26) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar26 & 0x3f;
                  _Dst[uVar26 >> 6] =
                       _Dst[uVar26 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
              uVar13 = uVar13 + 0x27d4eb2f;
              puVar70 = (undefined1 *)((longlong)local_3a0 + (longlong)puVar71);
              puVar71 = (undefined8 *)((longlong)puVar71 + 1);
              uVar26 = uVar26 + iVar14;
              uVar61 = uVar61 + iVar14;
              uVar79 = uVar79 + iVar14;
            } while ((longlong)puVar70 < (longlong)local_400);
          }
        }
        else if (bVar33) {
          uVar32 = (undefined1)(int)(local_2c8 * fVar98);
          uVar42 = (undefined1)(int)(fStack_2c4 * fVar98);
          uVar51 = (undefined1)uVar59;
          puVar82 = puVar30;
          if ((int)uVar60 < local_28c) {
            uVar13 = uVar60 | (uint)local_3b0;
            puVar40 = (undefined8 *)(ulonglong)uVar13;
            if ((-1 < (int)uVar13) && ((int)uVar68 < iVar77)) {
              uVar26 = (uint)local_3b0 + uVar55;
              puVar57 = (undefined8 *)((longlong)(ulonglong)uVar26 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
              puVar71 = (undefined8 *)(ulonglong)uVar59;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
              puVar31 = (undefined8 *)(ulonglong)uVar26;
              puVar64 = _Dst_00;
              if (0x1ffff < uVar26) goto LAB_1803ffcab;
              bVar19 = (byte)uVar26 & 0x3f;
              _Dst[uVar26 >> 6] =
                   _Dst[uVar26 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            if ((-1 < (int)uVar13) && (lVar88 < (longlong)local_3e0)) {
              uVar26 = (uint)local_3b0 + uVar22;
              puVar57 = (undefined8 *)((longlong)(ulonglong)uVar26 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
              puVar71 = (undefined8 *)(ulonglong)uVar59;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
              puVar31 = (undefined8 *)(ulonglong)uVar26;
              puVar64 = _Dst_00;
              if (0x1ffff < uVar26) goto LAB_1803ffcab;
              bVar19 = (byte)uVar26 & 0x3f;
              _Dst[uVar26 >> 6] =
                   _Dst[uVar26 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            if ((-1 < (int)uVar13) && (lVar39 < (longlong)local_3e0)) {
              uVar13 = (uint)local_3b0 + uVar75;
              puVar40 = (undefined8 *)((longlong)(ulonglong)uVar13 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar40) = uVar32;
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar40] = uVar42;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = uVar51;
              puVar31 = (undefined8 *)(ulonglong)uVar13;
              puVar57 = _Dst_00;
              puVar64 = (undefined8 *)(ulonglong)uVar59;
              if (0x1ffff < uVar13) goto LAB_1803ffcab;
              bVar19 = (byte)uVar13 & 0x3f;
              _Dst[uVar13 >> 6] =
                   _Dst[uVar13 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
          }
          if (-0x7fffffff < (int)uVar36) {
            if ((int)uVar24 < local_28c) {
              uVar13 = uVar24 | (uint)local_3b0;
              puVar40 = (undefined8 *)(ulonglong)uVar13;
              if ((-1 < (int)uVar13) && ((int)uVar68 < iVar77)) {
                uVar26 = (uint)local_3b0 + uVar12;
                puVar57 = (undefined8 *)((longlong)(ulonglong)uVar26 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                puVar71 = (undefined8 *)(ulonglong)uVar59;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                puVar31 = (undefined8 *)(ulonglong)uVar26;
                puVar64 = _Dst_00;
                if (0x1ffff < uVar26) goto LAB_1803ffcab;
                bVar19 = (byte)uVar26 & 0x3f;
                _Dst[uVar26 >> 6] =
                     _Dst[uVar26 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if ((-1 < (int)uVar13) && (lVar88 < (longlong)local_3e0)) {
                uVar26 = (uint)local_3b0 + uVar91;
                puVar57 = (undefined8 *)((longlong)(ulonglong)uVar26 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                puVar71 = (undefined8 *)(ulonglong)uVar59;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                puVar31 = (undefined8 *)(ulonglong)uVar26;
                puVar64 = _Dst_00;
                if (0x1ffff < uVar26) goto LAB_1803ffcab;
                bVar19 = (byte)uVar26 & 0x3f;
                _Dst[uVar26 >> 6] =
                     _Dst[uVar26 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if ((-1 < (int)uVar13) && (lVar39 < (longlong)local_3e0)) {
                uVar13 = (uint)local_3b0 + uVar67;
                puVar40 = (undefined8 *)((longlong)(ulonglong)uVar13 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar40) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar40] = uVar42;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = uVar51;
                puVar31 = (undefined8 *)(ulonglong)uVar13;
                puVar57 = _Dst_00;
                puVar64 = (undefined8 *)(ulonglong)uVar59;
                if (0x1ffff < uVar13) goto LAB_1803ffcab;
                bVar19 = (byte)uVar13 & 0x3f;
                _Dst[uVar13 >> 6] =
                     _Dst[uVar13 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
            }
            if (((int)uVar24 < (int)uVar11) && ((int)uVar11 < local_28c)) {
              uVar13 = uVar11 | (uint)local_3b0;
              puVar40 = (undefined8 *)(ulonglong)uVar13;
              if ((-1 < (int)uVar13) && ((int)uVar68 < iVar77)) {
                uVar26 = (uint)local_3b0 + uVar25;
                puVar57 = (undefined8 *)((longlong)(ulonglong)uVar26 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                puVar71 = (undefined8 *)(ulonglong)uVar59;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                puVar31 = (undefined8 *)(ulonglong)uVar26;
                puVar64 = _Dst_00;
                if (0x1ffff < uVar26) goto LAB_1803ffcab;
                bVar19 = (byte)uVar26 & 0x3f;
                _Dst[uVar26 >> 6] =
                     _Dst[uVar26 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if ((-1 < (int)uVar13) && (lVar88 < (longlong)local_3e0)) {
                uVar26 = (uint)local_3b0 + uVar92;
                puVar57 = (undefined8 *)((longlong)(ulonglong)uVar26 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar57] = uVar42;
                puVar71 = (undefined8 *)(ulonglong)uVar59;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar57] = uVar51;
                puVar31 = (undefined8 *)(ulonglong)uVar26;
                puVar64 = _Dst_00;
                if (0x1ffff < uVar26) goto LAB_1803ffcab;
                bVar19 = (byte)uVar26 & 0x3f;
                _Dst[uVar26 >> 6] =
                     _Dst[uVar26 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if ((-1 < (int)uVar13) && (lVar39 < (longlong)local_3e0)) {
                local_3b0._0_4_ = (uint)local_3b0 + uVar78;
                puVar40 = (undefined8 *)((longlong)(ulonglong)(uint)local_3b0 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar40) = uVar32;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar40] = uVar42;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = uVar51;
                puVar31 = (undefined8 *)(ulonglong)(uint)local_3b0;
                puVar57 = _Dst_00;
                puVar64 = (undefined8 *)(ulonglong)uVar59;
                if (0x1ffff < (uint)local_3b0) goto LAB_1803ffcab;
                bVar19 = (byte)(uint)local_3b0 & 0x3f;
                _Dst[(uint)local_3b0 >> 6] =
                     _Dst[(uint)local_3b0 >> 6] &
                     (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
            }
          }
        }
      }
      else {
        do {
          local_398 = puVar44;
          uVar61 = (uint)puVar82 | (uint)local_3b0;
          local_3d0 = (undefined8 *)(ulonglong)uVar13;
          lVar49 = 0;
          puVar31 = local_398;
          uVar26 = uVar13;
          do {
            lVar1 = uVar18 + lVar49;
            if ((longlong)local_3f0 < lVar1) {
              if (lVar1 < (longlong)local_3c8) {
                fVar97 = (float)(int)(uVar76 + (int)lVar49) / fVar125;
                fVar113 = local_2c8 + (local_2b8 - local_2c8) * fVar97;
                fVar101 = fStack_2c4 + auVar116._0_4_ * fVar97;
                fVar111 = local_2c0 + auVar116._4_4_ * fVar97;
                fVar117 = auVar116._8_4_ * fVar97 + 0.0;
                fVar97 = auVar116._12_4_ * fVar97 + 0.0;
                in_ZMM3 = ZEXT1664(CONCAT412(fVar97,CONCAT48(fVar117,CONCAT44(fVar111,fVar101))));
                if (local_2ac == 1) {
                  uVar79 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                  uVar79 = uVar79 >> 0x10 ^ uVar79;
                  puVar71 = (undefined8 *)(ulonglong)(uVar79 / 999);
                  fVar124 = fVar106 + (float)(uVar79 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                  in_ZMM3 = ZEXT1664(CONCAT412(fVar124 * fVar97,
                                               CONCAT48(fVar124 * fVar117,
                                                        CONCAT44(fVar124 * fVar111,fVar124 * fVar101
                                                                ))));
                  fVar113 = fVar124 * fVar113;
                }
              }
              else {
                in_ZMM3 = ZEXT1664(auVar131);
                fVar113 = local_2b8;
                if (local_2ac == 1) {
                  uVar79 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                  uVar79 = uVar79 >> 0x10 ^ uVar79;
                  puVar71 = (undefined8 *)(ulonglong)(uVar79 / 999);
                  fVar97 = fVar106 + (float)(uVar79 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                  fVar113 = fVar97 * local_2b8;
                  in_ZMM3 = ZEXT1664(CONCAT412(fVar97 * 0.0,
                                               CONCAT48(fVar97 * 0.0,
                                                        CONCAT44(local_2b0 * fVar97,
                                                                 fStack_2b4 * fVar97))));
                }
              }
            }
            else {
              in_ZMM3 = ZEXT1664(auVar120);
              fVar113 = local_2c8;
              if (local_2ac == 1) {
                uVar79 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
                uVar79 = uVar79 >> 0x10 ^ uVar79;
                puVar71 = (undefined8 *)(ulonglong)(uVar79 / 999);
                fVar97 = fVar106 + (float)(uVar79 % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar113 = fVar97 * local_2c8;
                in_ZMM3 = ZEXT1664(CONCAT412(fVar97 * 0.0,
                                             CONCAT48(fVar97 * 0.0,
                                                      CONCAT44(fVar97 * local_2c0,
                                                               fVar97 * fStack_2c4))));
              }
            }
            if (((bVar33 && -1 < (int)(uVar68 + (int)lVar49 | uVar61)) &&
                ((longlong)puVar82 < (longlong)local_3e8)) && (lVar1 < (longlong)local_3e0)) {
              auVar100 = vmovshdup_avx(in_ZMM3._0_16_);
              uVar79 = (uint)(auVar100._0_4_ * fVar98);
              fVar97 = in_ZMM3._0_4_ * fVar98;
              in_ZMM3 = ZEXT464((uint)fVar97);
              uVar62 = (uint)fVar97;
              puVar71 = (undefined8 *)
                        CONCAT44((int)((ulonglong)puVar71 >> 0x20),(int)(fVar113 * fVar98));
              puVar84 = (undefined8 *)((longlong)puVar31 * 3);
              *(char *)((longlong)_Dst_00 + (longlong)puVar84) = (char)(int)(fVar113 * fVar98);
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar84] = (char)uVar62;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar84] = (char)uVar79;
              puVar40 = (undefined8 *)(ulonglong)uVar79;
              puVar44 = (undefined8 *)(ulonglong)uVar61;
              puVar50 = _Dst_00;
              puVar57 = (undefined8 *)(ulonglong)uVar62;
              puVar64 = (undefined8 *)(ulonglong)uVar26;
              puVar15 = local_3d0;
              if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            lVar49 = lVar49 + 1;
            uVar26 = uVar26 + 0x26254a26;
            puVar31 = (undefined8 *)(ulonglong)((uint)puVar31 + local_28c * iVar14);
          } while ((int)lVar49 != 3);
          bVar34 = (longlong)puVar82 < (longlong)local_400;
          puVar82 = (undefined8 *)((longlong)puVar82 + 1);
          puVar44 = (undefined8 *)(ulonglong)(uint)((int)local_398 + iVar14);
          uVar13 = uVar13 + 0x27d4eb2f;
        } while (bVar34);
      }
      puVar30 = (undefined8 *)((longlong)puVar30 + 1);
      uVar54 = uVar54 + 0x165667b1;
      uVar83 = uVar83 + 1;
      uVar10 = uVar10 + 1;
      uVar21 = uVar21 + 1;
    } while (puVar30 != local_298);
    uVar59 = uVar23 + uVar46;
    puVar40 = (undefined8 *)(ulonglong)local_2ac;
    puVar71 = (undefined8 *)(longlong)*(int *)((longlong)param_1 + 4);
    uVar10 = *(uint *)(param_1 + 1);
    puVar82 = (undefined8 *)(ulonglong)uVar10;
    iVar14 = *(int *)((longlong)param_1 + 0xc);
    local_3e0 = (undefined8 *)CONCAT44(iVar77 >> 0x1f,iVar14);
    local_398 = (undefined8 *)(ulonglong)(uint)(int)(local_2c8 * fVar98);
    fVar125 = (float)(int)(uVar68 - local_2cc) / fVar125;
    auVar121._4_4_ = local_2c0;
    auVar121._0_4_ = fStack_2c4;
    auVar121._8_8_ = 0;
    in_ZMM4 = ZEXT1664(auVar121);
    auVar100 = vmovshdup_avx(auVar121);
    auVar127._4_4_ = local_2b0;
    auVar127._0_4_ = fStack_2b4;
    auVar127._8_8_ = 0;
    auVar116 = vsubps_avx(auVar127,auVar121);
    local_3d0 = (undefined8 *)(ulonglong)(uint)(int)(fStack_2c4 * fVar98);
    uVar54 = (uint)(auVar100._0_4_ * fVar98);
    local_380 = (undefined8 *)(ulonglong)uVar54;
    fVar113 = fVar125 * auVar116._0_4_;
    fVar97 = fVar125 * auVar116._4_4_;
    fVar101 = fVar125 * auVar116._8_4_;
    fVar111 = fVar125 * auVar116._12_4_;
    in_ZMM3 = ZEXT1664(CONCAT412(fVar111,CONCAT48(fVar101,CONCAT44(fVar97,fVar113))));
    fVar114 = local_2c8 + fVar125 * (local_2b8 - local_2c8);
    fVar113 = fStack_2c4 + fVar113;
    fVar97 = local_2c0 + fVar97;
    fVar101 = fVar101 + 0.0;
    fVar111 = fVar111 + 0.0;
    iVar77 = (uVar10 * uVar68 + uVar59) * *(int *)((longlong)param_1 + 4);
    local_3d8 = (undefined8 *)(longlong)iVar77;
    uVar21 = iVar69 + 0xaf62043e;
    local_3b0 = (undefined8 *)((longlong)local_3d8 + (0xb - local_2a8));
    puVar64 = (undefined8 *)0x0;
    puVar50 = (undefined8 *)((longlong)param_1 + (longlong)local_3d8 * 3 + local_2a8 * -3 + 0x33);
    local_3e8 = (undefined8 *)(local_210 + 0xb);
    puVar84 = (undefined8 *)0x0;
    puVar43 = (undefined8 *)(local_210 + 0xb);
    do {
      puVar31 = (undefined8 *)((ulonglong)((iVar77 - iVar48) + 0xb) + (longlong)puVar84);
      bVar33 = (longlong)((longlong)(local_210 + 0xb) + (longlong)puVar84) < (longlong)puVar71;
      iVar85 = (int)puVar84;
      iVar69 = (int)local_3e8;
      puVar15 = local_3d0;
      puVar16 = local_3b0;
      if (local_2bc == local_2cc) {
        uVar73 = (undefined7)((ulonglong)puVar64 >> 8);
        puVar44 = local_3f0;
        if (local_2ac == 1) {
          puVar64 = (undefined8 *)CONCAT71(uVar73,(int)uVar10 <= (int)uVar59);
          if (((bVar33 && (int)uVar10 > (int)uVar59) && (-1 < (int)(iVar69 + iVar85 | uVar59))) &&
             ((int)uVar68 < iVar14)) {
            uVar55 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
            fVar125 = fVar106 + (float)((uVar55 >> 0x10 ^ uVar55) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            uVar55 = (uint)(fVar125 * auVar100._0_4_ * fVar98);
            fVar117 = fVar125 * fStack_2c4 * fVar98;
            in_ZMM3 = ZEXT464((uint)fVar117);
            uVar22 = (uint)fVar117;
            *(char *)((longlong)puVar50 + -2) = (char)(int)(fVar125 * local_2c8 * fVar98);
            *(char *)((longlong)puVar50 + -1) = (char)uVar22;
            *(char *)puVar50 = (char)uVar55;
            puVar57 = (undefined8 *)(ulonglong)uVar55;
            puVar64 = (undefined8 *)(ulonglong)uVar22;
            if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
            puVar70 = (undefined1 *)((longlong)local_3b0 + (longlong)puVar84);
            goto LAB_1803f97cb;
          }
        }
        else {
          puVar64 = (undefined8 *)CONCAT71(uVar73,(int)uVar10 <= (int)uVar59);
          if (((bVar33 && (int)uVar10 > (int)uVar59) && (-1 < (int)(iVar69 + iVar85 | uVar59))) &&
             ((int)uVar68 < iVar14)) {
            *(char *)((longlong)puVar50 + -2) = (char)(int)(local_2c8 * fVar98);
            *(char *)((longlong)puVar50 + -1) = (char)(int)(fStack_2c4 * fVar98);
            *(char *)puVar50 = (char)uVar54;
            uVar55 = uVar54;
            goto joined_r0x0001803f9bb9;
          }
        }
      }
      else {
        puVar72 = local_3f0;
        if ((int)local_2cc < (int)uVar68) {
          if ((int)uVar68 < (int)local_2bc) {
            in_ZMM3 = ZEXT1664(CONCAT412(fVar111,CONCAT48(fVar101,CONCAT44(fVar97,fVar113))));
            fVar125 = fVar114;
            if (local_2ac == 1) {
              uVar55 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
              fVar125 = fVar106 + (float)((uVar55 >> 0x10 ^ uVar55) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              in_ZMM3 = ZEXT1664(CONCAT412(fVar111 * fVar125,
                                           CONCAT48(fVar101 * fVar125,
                                                    CONCAT44(fVar97 * fVar125,fVar113 * fVar125))));
              puVar72 = (undefined8 *)0x0;
              fVar125 = fVar114 * fVar125;
            }
          }
          else {
            in_ZMM3 = ZEXT1664(auVar127);
            fVar125 = local_2b8;
            if (local_2ac == 1) {
              uVar55 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
              fVar117 = fVar106 + (float)((uVar55 >> 0x10 ^ uVar55) % 999) * DAT_1804fb6e0 *
                                  DAT_1804fe518;
              fVar125 = fVar117 * local_2b8;
              in_ZMM3 = ZEXT1664(CONCAT412(fVar117 * 0.0,
                                           CONCAT48(fVar117 * 0.0,
                                                    CONCAT44(local_2b0 * fVar117,
                                                             fStack_2b4 * fVar117))));
              puVar72 = (undefined8 *)0x0;
            }
          }
        }
        else {
          in_ZMM3 = ZEXT1664(auVar121);
          fVar125 = local_2c8;
          if (local_2ac == 1) {
            uVar55 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
            puVar72 = (undefined8 *)0x0;
            fVar117 = fVar106 + (float)((uVar55 >> 0x10 ^ uVar55) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
            fVar125 = fVar117 * local_2c8;
            in_ZMM3 = ZEXT1664(CONCAT412(fVar117 * 0.0,
                                         CONCAT48(fVar117 * 0.0,
                                                  CONCAT44(fVar117 * local_2c0,fVar117 * fStack_2c4)
                                                 )));
          }
        }
        uVar55 = iVar69 + iVar85 | uVar59;
        puVar64 = (undefined8 *)(ulonglong)CONCAT31((int3)(uVar55 >> 8),-1 < (int)uVar55);
        if ((((int)uVar59 < (int)uVar10 && bVar33) && -1 < (int)uVar55) && ((int)uVar68 < iVar14)) {
          auVar116 = vmovshdup_avx(in_ZMM3._0_16_);
          uVar55 = (uint)(auVar116._0_4_ * fVar98);
          fVar117 = in_ZMM3._0_4_ * fVar98;
          in_ZMM3 = ZEXT464((uint)fVar117);
          uVar22 = (uint)fVar117;
          puVar64 = (undefined8 *)(ulonglong)uVar22;
          *(char *)((longlong)puVar50 + -2) = (char)(int)(fVar125 * fVar98);
          *(char *)((longlong)puVar50 + -1) = (char)uVar22;
          *(char *)puVar50 = (char)uVar55;
          puVar44 = (undefined8 *)
                    CONCAT44((int)((ulonglong)puVar72 >> 0x20),(int)(fVar125 * fVar98));
joined_r0x0001803f9bb9:
          puVar57 = (undefined8 *)(ulonglong)uVar55;
          if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
          puVar70 = (undefined1 *)((longlong)local_3d8 + (longlong)puVar43);
LAB_1803f97cb:
          bVar19 = (byte)puVar70 & 0x3f;
          puVar64 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          _Dst[(ulonglong)puVar70 >> 6] = _Dst[(ulonglong)puVar70 >> 6] & (ulonglong)puVar64;
        }
      }
      puVar43 = (undefined8 *)((longlong)puVar43 + 1);
      uVar21 = uVar21 + 0x165667b1;
      puVar84 = (undefined8 *)((longlong)puVar84 + 1);
      puVar50 = (undefined8 *)((longlong)puVar50 + 3);
    } while ((undefined8 *)(local_2a8 + ((iVar87 - iVar48) + 7) + -0xb) != puVar84);
  }
  else {
    auVar119._4_4_ = local_2c0;
    auVar119._0_4_ = fStack_2c4;
    auVar119._8_8_ = 0;
    in_ZMM4 = ZEXT1664(auVar119);
    auVar100 = vmovshdup_avx(auVar119);
    auVar130._4_4_ = local_2b0;
    auVar130._0_4_ = fStack_2b4;
    auVar130._8_8_ = 0;
    auVar116 = vsubps_avx(auVar130,auVar119);
    iVar77 = *(int *)((longlong)param_1 + 4);
    local_3b0 = (undefined8 *)(longlong)iVar77;
    iVar87 = *(int *)(param_1 + 1);
    local_3e0 = (undefined8 *)(longlong)iVar87;
    puVar47 = (undefined8 *)(ulonglong)(uVar68 + 2);
    in_ZMM3 = ZEXT464((uint)(fStack_2c4 * fVar98));
    fVar114 = auVar100._0_4_;
    puVar30 = (undefined8 *)((longlong)local_338 + 4);
    local_288 = (undefined1 *)((longlong)local_338 + 5);
    local_398 = (undefined8 *)(ulonglong)-local_2cc;
    uVar75 = iVar69 + 0x975bfb84;
    uVar59 = (iVar87 * iVar14 + uVar11 + -4) * iVar77 + 10;
    uVar83 = uVar59 - iVar48;
    puVar50 = (undefined8 *)(ulonglong)(uint)(iVar87 * iVar77);
    uVar76 = (uint)local_288;
    uVar10 = (iVar87 * uVar76 + uVar11 + -4) * iVar77 + 10;
    uVar22 = (uint)puVar30;
    uVar21 = (iVar87 * uVar22 + uVar11 + -4) * iVar77 + 10;
    local_280 = CONCAT44(local_280._4_4_,(iVar87 * uVar74 + uVar11 + -4) * iVar77 + 10);
    local_270 = CONCAT44(local_270._4_4_,((uVar68 + 2) * iVar87 + uVar11 + -4) * iVar77 + 10);
    uVar54 = iVar69 + 0x2ff1241c;
    iVar48 = *(int *)((longlong)param_1 + 0xc);
    local_3d8 = (undefined8 *)(longlong)iVar48;
    uVar55 = (uint)(fVar114 * fVar98);
    puVar94 = (undefined8 *)((longlong)local_338 + 2);
    puVar65 = (undefined8 *)((longlong)local_338 + 3);
    local_248 = (undefined8 *)(ulonglong)((uVar36 + uVar46) - 5);
    puVar40 = local_2d8;
    puVar15 = (undefined8 *)(local_210 + 10);
    do {
      local_3a0 = puVar15;
      local_340 = (undefined8 *)(ulonglong)uVar54;
      puVar84 = (undefined8 *)(ulonglong)uVar83;
      bVar33 = (longlong)local_3a0 < (longlong)local_3b0;
      puVar40 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar40 >> 8),bVar33);
      puVar45 = puVar72;
      uVar12 = uVar75;
      puVar16 = local_3b0;
      if (local_2bc == local_2cc) {
        if (local_2ac == 1) {
          uVar78 = uVar59;
          uVar12 = (uint)local_270;
          uVar24 = (uint)local_280;
          uVar91 = uVar10;
          uVar67 = uVar21;
          if (bVar33) {
            do {
              puVar40 = local_340;
              puVar44 = (undefined8 *)(ulonglong)uVar67;
              puVar15 = (undefined8 *)(ulonglong)uVar91;
              puVar71 = (undefined8 *)(ulonglong)uVar24;
              puVar43 = (undefined8 *)(ulonglong)uVar12;
              uVar60 = (uint)puVar40;
              if ((longlong)puVar45 < (longlong)local_3e0) {
                uVar68 = (uint)puVar45 | (uint)local_3a0;
                local_380 = (undefined8 *)(ulonglong)uVar68;
                if ((-1 < (int)uVar68) && (iVar14 < iVar48)) {
                  uVar25 = (uVar60 + 0x676ad768 >> 0xd ^ uVar60 + 0x676ad768) * 0x4bf19f61;
                  fVar113 = fVar106 + (float)((uVar25 >> 0x10 ^ uVar25) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  uVar92 = (uint)(fVar113 * fVar114 * fVar98);
                  fVar97 = fVar113 * fStack_2c4 * fVar98;
                  in_ZMM3 = ZEXT464((uint)fVar97);
                  uVar13 = (uint)fVar97;
                  uVar25 = iVar85 + uVar78;
                  puVar84 = (undefined8 *)((longlong)(ulonglong)uVar25 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)puVar84) =
                       (char)(int)(fVar113 * local_2c8 * fVar98);
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar84] = (char)uVar13;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar84] = (char)uVar92;
                  puVar31 = (undefined8 *)(ulonglong)uVar25;
                  puVar57 = _Dst_00;
                  puVar64 = (undefined8 *)(ulonglong)uVar92;
                  puVar82 = (undefined8 *)(ulonglong)uVar13;
                  if (0x1ffff < uVar25) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar25 & 0x3f;
                  _Dst[uVar25 >> 6] =
                       _Dst[uVar25 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if ((-1 < (int)(uVar68 | (uint)puVar94)) &&
                   ((longlong)puVar94 < (longlong)local_3d8)) {
                  uVar25 = (uVar60 + 0x8d90218e >> 0xd ^ uVar60 + 0x8d90218e) * 0x4bf19f61;
                  fVar113 = fVar106 + (float)((uVar25 >> 0x10 ^ uVar25) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  uVar92 = (uint)(fVar113 * fVar114 * fVar98);
                  fVar97 = fVar113 * fStack_2c4 * fVar98;
                  in_ZMM3 = ZEXT464((uint)fVar97);
                  uVar13 = (uint)fVar97;
                  uVar25 = iVar85 + uVar12;
                  puVar84 = (undefined8 *)((longlong)(ulonglong)uVar25 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)puVar84) =
                       (char)(int)(fVar113 * local_2c8 * fVar98);
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar84] = (char)uVar13;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar84] = (char)uVar92;
                  puVar31 = (undefined8 *)(ulonglong)uVar25;
                  puVar57 = _Dst_00;
                  puVar64 = (undefined8 *)(ulonglong)uVar92;
                  puVar82 = (undefined8 *)(ulonglong)uVar13;
                  if (0x1ffff < uVar25) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar25 & 0x3f;
                  _Dst[uVar25 >> 6] =
                       _Dst[uVar25 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                local_3d0 = puVar15;
                if (puVar94 < puVar47) {
                  if ((-1 < (int)(uVar68 | (uint)puVar65)) &&
                     ((longlong)puVar65 < (longlong)local_3d8)) {
                    uVar25 = (uVar60 + 0xb3b56bb4 >> 0xd ^ uVar60 + 0xb3b56bb4) * 0x4bf19f61;
                    fVar113 = fVar106 + (float)((uVar25 >> 0x10 ^ uVar25) % 999) * DAT_1804fb6e0 *
                                        DAT_1804fe518;
                    uVar92 = (uint)(fVar113 * fVar114 * fVar98);
                    fVar97 = fVar113 * fStack_2c4 * fVar98;
                    in_ZMM3 = ZEXT464((uint)fVar97);
                    uVar13 = (uint)fVar97;
                    uVar25 = iVar85 + uVar24;
                    puVar84 = (undefined8 *)((longlong)(ulonglong)uVar25 * 3);
                    *(char *)((longlong)_Dst_00 + (longlong)puVar84) =
                         (char)(int)(fVar113 * local_2c8 * fVar98);
                    ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar84] = (char)uVar13;
                    ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar84] = (char)uVar92;
                    puVar31 = (undefined8 *)(ulonglong)uVar25;
                    puVar57 = _Dst_00;
                    puVar64 = (undefined8 *)(ulonglong)uVar92;
                    puVar82 = (undefined8 *)(ulonglong)uVar13;
                    if (0x1ffff < uVar25) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar25 & 0x3f;
                    _Dst[uVar25 >> 6] =
                         _Dst[uVar25 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                  if (puVar65 < puVar47) {
                    if ((-1 < (int)(uVar68 | uVar22)) && ((longlong)puVar30 < (longlong)local_3d8))
                    {
                      uVar25 = (uVar60 + 0xd9dab5da >> 0xd ^ uVar60 + 0xd9dab5da) * 0x4bf19f61;
                      fVar113 = fVar106 + (float)((uVar25 >> 0x10 ^ uVar25) % 999) * DAT_1804fb6e0 *
                                          DAT_1804fe518;
                      uVar92 = (uint)(fVar113 * fVar114 * fVar98);
                      fVar97 = fVar113 * fStack_2c4 * fVar98;
                      in_ZMM3 = ZEXT464((uint)fVar97);
                      uVar13 = (uint)fVar97;
                      uVar25 = iVar85 + uVar67;
                      puVar84 = (undefined8 *)((longlong)(ulonglong)uVar25 * 3);
                      *(char *)((longlong)_Dst_00 + (longlong)puVar84) =
                           (char)(int)(fVar113 * local_2c8 * fVar98);
                      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar84] = (char)uVar13;
                      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar84] = (char)uVar92;
                      puVar31 = (undefined8 *)(ulonglong)uVar25;
                      puVar57 = _Dst_00;
                      puVar64 = (undefined8 *)(ulonglong)uVar92;
                      puVar82 = (undefined8 *)(ulonglong)uVar13;
                      if (0x1ffff < uVar25) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar25 & 0x3f;
                      _Dst[uVar25 >> 6] =
                           _Dst[uVar25 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    }
                    if (((puVar30 < puVar47) && (-1 < (int)(uVar68 | uVar76))) &&
                       ((longlong)local_288 < (longlong)local_3d8)) {
                      uVar68 = ((uint)((ulonglong)puVar40 >> 0xd) ^ uVar60) * 0x4bf19f61;
                      fVar113 = fVar106 + (float)((uVar68 >> 0x10 ^ uVar68) % 999) * DAT_1804fb6e0 *
                                          DAT_1804fe518;
                      uVar25 = (uint)(fVar113 * fVar114 * fVar98);
                      puVar64 = (undefined8 *)(ulonglong)uVar25;
                      fVar97 = fVar113 * fStack_2c4 * fVar98;
                      in_ZMM3 = ZEXT464((uint)fVar97);
                      uVar92 = (uint)fVar97;
                      puVar82 = (undefined8 *)(ulonglong)uVar92;
                      uVar68 = iVar85 + uVar91;
                      puVar31 = (undefined8 *)(ulonglong)uVar68;
                      puVar84 = (undefined8 *)((longlong)puVar31 * 3);
                      *(char *)((longlong)_Dst_00 + (longlong)puVar84) =
                           (char)(int)(fVar113 * local_2c8 * fVar98);
                      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar84] = (char)uVar92;
                      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar84] = (char)uVar25;
                      puVar57 = _Dst_00;
                      if (0x1ffff < uVar68) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar68 & 0x3f;
                      _Dst[uVar68 >> 6] =
                           _Dst[uVar68 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    }
                  }
                }
              }
              puVar40 = (undefined8 *)(ulonglong)(uVar60 + 0x27d4eb2f);
              bVar33 = (longlong)puVar45 < (longlong)local_400;
              local_340 = puVar40;
              puVar45 = (undefined8 *)((longlong)puVar45 + 1);
              uVar78 = uVar78 + iVar77;
              uVar12 = uVar12 + iVar77;
              uVar24 = uVar24 + iVar77;
              uVar91 = uVar91 + iVar77;
              uVar67 = uVar67 + iVar77;
            } while (bVar33);
          }
        }
        else {
          puVar15 = local_248;
          puVar82 = local_3a0;
          uVar91 = (uint)local_280;
          uVar67 = uVar21;
          uVar78 = uVar10;
          uVar12 = (uint)local_270;
          uVar24 = uVar59;
          if (bVar33) {
            do {
              puVar64 = (undefined8 *)(ulonglong)uVar24;
              puVar43 = (undefined8 *)(ulonglong)uVar12;
              uVar60 = (int)puVar15 + 1;
              puVar40 = (undefined8 *)(ulonglong)uVar60;
              if ((int)uVar60 < iVar87) {
                uVar68 = uVar60 | (uint)local_3a0;
                puVar44 = (undefined8 *)(ulonglong)uVar68;
                uVar32 = (undefined1)(int)(local_2c8 * fVar98);
                uVar51 = (undefined1)(int)(fStack_2c4 * fVar98);
                uVar42 = (undefined1)uVar55;
                puVar15 = local_3d0;
                if ((-1 < (int)uVar68) && (iVar14 < iVar48)) {
                  uVar25 = iVar85 + uVar24;
                  puVar84 = (undefined8 *)((longlong)(ulonglong)uVar25 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar84) = uVar32;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar84] = uVar51;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar84] = uVar42;
                  puVar31 = (undefined8 *)(ulonglong)uVar25;
                  puVar57 = _Dst_00;
                  puVar71 = (undefined8 *)(ulonglong)uVar55;
                  if (0x1ffff < uVar25) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar25 & 0x3f;
                  puVar82 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  puVar84 = (undefined8 *)(ulonglong)(uVar25 >> 6);
                  _Dst[(longlong)puVar84] = _Dst[(longlong)puVar84] & (ulonglong)puVar82;
                }
                if ((-1 < (int)(uVar68 | (uint)puVar94)) &&
                   ((longlong)puVar94 < (longlong)local_3d8)) {
                  uVar25 = iVar85 + uVar12;
                  puVar82 = (undefined8 *)((longlong)(ulonglong)uVar25 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar82) = uVar32;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = uVar51;
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = uVar42;
                  puVar31 = (undefined8 *)(ulonglong)uVar25;
                  puVar57 = _Dst_00;
                  puVar71 = (undefined8 *)(ulonglong)uVar55;
                  if (0x1ffff < uVar25) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar25 & 0x3f;
                  puVar84 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  puVar82 = (undefined8 *)(ulonglong)(uVar25 >> 6);
                  _Dst[(longlong)puVar82] = _Dst[(longlong)puVar82] & (ulonglong)puVar84;
                }
                if (puVar94 < puVar47) {
                  if ((-1 < (int)(uVar68 | (uint)puVar65)) &&
                     ((longlong)puVar65 < (longlong)local_3d8)) {
                    uVar25 = iVar85 + uVar91;
                    puVar82 = (undefined8 *)((longlong)(ulonglong)uVar25 * 3);
                    *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar82) = uVar32;
                    ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = uVar51;
                    ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = uVar42;
                    puVar31 = (undefined8 *)(ulonglong)uVar25;
                    puVar57 = _Dst_00;
                    puVar71 = (undefined8 *)(ulonglong)uVar55;
                    if (0x1ffff < uVar25) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar25 & 0x3f;
                    puVar84 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    puVar82 = (undefined8 *)(ulonglong)(uVar25 >> 6);
                    _Dst[(longlong)puVar82] = _Dst[(longlong)puVar82] & (ulonglong)puVar84;
                  }
                  if (puVar65 < puVar47) {
                    if ((-1 < (int)(uVar68 | uVar22)) && ((longlong)puVar30 < (longlong)local_3d8))
                    {
                      uVar25 = iVar85 + uVar67;
                      puVar82 = (undefined8 *)((longlong)(ulonglong)uVar25 * 3);
                      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar82) = uVar32;
                      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = uVar51;
                      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = uVar42;
                      puVar31 = (undefined8 *)(ulonglong)uVar25;
                      puVar57 = _Dst_00;
                      puVar71 = (undefined8 *)(ulonglong)uVar55;
                      if (0x1ffff < uVar25) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar25 & 0x3f;
                      puVar84 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
                      ;
                      puVar82 = (undefined8 *)(ulonglong)(uVar25 >> 6);
                      _Dst[(longlong)puVar82] = _Dst[(longlong)puVar82] & (ulonglong)puVar84;
                    }
                    if (((puVar30 < puVar47) &&
                        (puVar44 = (undefined8 *)(ulonglong)(uVar68 | uVar76),
                        -1 < (int)(uVar68 | uVar76))) && ((longlong)local_288 < (longlong)local_3d8)
                       ) {
                      uVar68 = iVar85 + uVar78;
                      puVar31 = (undefined8 *)(ulonglong)uVar68;
                      puVar82 = (undefined8 *)((longlong)puVar31 * 3);
                      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar82) = uVar32;
                      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = uVar51;
                      puVar71 = (undefined8 *)(ulonglong)uVar55;
                      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = uVar42;
                      puVar57 = _Dst_00;
                      if (0x1ffff < uVar68) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar68 & 0x3f;
                      puVar84 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
                      ;
                      puVar82 = (undefined8 *)(ulonglong)(uVar68 >> 6);
                      _Dst[(longlong)puVar82] = _Dst[(longlong)puVar82] & (ulonglong)puVar84;
                    }
                  }
                }
              }
              puVar15 = puVar40;
              uVar91 = uVar91 + iVar77;
              uVar67 = uVar67 + iVar77;
              uVar78 = uVar78 + iVar77;
              uVar12 = uVar12 + iVar77;
              uVar24 = uVar24 + iVar77;
            } while ((int)uVar60 < (int)uVar11);
          }
        }
      }
      else {
        do {
          local_3d0 = puVar84;
          uVar91 = (uint)puVar45 | (uint)local_3a0;
          local_380 = (undefined8 *)(ulonglong)uVar12;
          puVar82 = local_3e8;
          puVar31 = local_3d0;
          uVar24 = uVar12;
          do {
            if ((longlong)local_3f0 < (longlong)puVar82) {
              if ((longlong)puVar82 < (longlong)local_3c8) {
                fVar97 = (float)(int)(-local_2cc + (uint)puVar82) / fVar125;
                fVar113 = local_2c8 + (local_2b8 - local_2c8) * fVar97;
                fVar101 = fStack_2c4 + auVar116._0_4_ * fVar97;
                fVar111 = local_2c0 + auVar116._4_4_ * fVar97;
                fVar117 = auVar116._8_4_ * fVar97 + 0.0;
                fVar97 = auVar116._12_4_ * fVar97 + 0.0;
                in_ZMM3 = ZEXT1664(CONCAT412(fVar97,CONCAT48(fVar117,CONCAT44(fVar111,fVar101))));
                if (local_2ac == 1) {
                  uVar67 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                  fVar124 = fVar106 + (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 *
                                      DAT_1804fe518;
                  in_ZMM3 = ZEXT1664(CONCAT412(fVar124 * fVar97,
                                               CONCAT48(fVar124 * fVar117,
                                                        CONCAT44(fVar124 * fVar111,fVar124 * fVar101
                                                                ))));
                  fVar113 = fVar124 * fVar113;
                }
              }
              else {
                in_ZMM3 = ZEXT1664(auVar130);
                fVar113 = local_2b8;
                if (local_2ac == 1) {
                  uVar67 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                  fVar97 = fVar106 + (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 *
                                     DAT_1804fe518;
                  fVar113 = fVar97 * local_2b8;
                  in_ZMM3 = ZEXT1664(CONCAT412(fVar97 * 0.0,
                                               CONCAT48(fVar97 * 0.0,
                                                        CONCAT44(local_2b0 * fVar97,
                                                                 fStack_2b4 * fVar97))));
                }
              }
            }
            else {
              in_ZMM3 = ZEXT1664(auVar119);
              fVar113 = local_2c8;
              if (local_2ac == 1) {
                uVar67 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
                fVar97 = fVar106 + (float)((uVar67 >> 0x10 ^ uVar67) % 999) * DAT_1804fb6e0 *
                                   DAT_1804fe518;
                fVar113 = fVar97 * local_2c8;
                in_ZMM3 = ZEXT1664(CONCAT412(fVar97 * 0.0,
                                             CONCAT48(fVar97 * 0.0,
                                                      CONCAT44(fVar97 * local_2c0,
                                                               fVar97 * fStack_2c4))));
              }
            }
            if (((bVar33 && -1 < (int)(uVar91 | (uint)puVar82)) &&
                ((longlong)puVar45 < (longlong)local_3e0)) &&
               ((longlong)puVar82 < (longlong)local_3d8)) {
              auVar100 = vmovshdup_avx(in_ZMM3._0_16_);
              uVar78 = (uint)(auVar100._0_4_ * fVar98);
              fVar97 = in_ZMM3._0_4_ * fVar98;
              in_ZMM3 = ZEXT464((uint)fVar97);
              uVar67 = (uint)fVar97;
              puVar84 = (undefined8 *)((longlong)puVar31 * 3);
              *(char *)((longlong)_Dst_00 + (longlong)puVar84) = (char)(int)(fVar113 * fVar98);
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar84] = (char)uVar67;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar84] = (char)uVar78;
              puVar43 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar98);
              puVar44 = (undefined8 *)(ulonglong)uVar67;
              puVar57 = _Dst_00;
              puVar64 = (undefined8 *)(ulonglong)uVar91;
              puVar71 = (undefined8 *)(ulonglong)uVar78;
              puVar15 = local_3d0;
              if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            uVar24 = uVar24 + 0x26254a26;
            puVar31 = (undefined8 *)(ulonglong)((uint)puVar31 + iVar87 * iVar77);
            bVar34 = puVar82 < puVar47;
            puVar82 = (undefined8 *)((longlong)puVar82 + 1);
          } while (bVar34);
          bVar34 = (longlong)puVar45 < (longlong)local_400;
          puVar84 = (undefined8 *)(ulonglong)(uint)((int)local_3d0 + iVar77);
          puVar45 = (undefined8 *)((longlong)puVar45 + 1);
          uVar12 = uVar12 + 0x27d4eb2f;
        } while (bVar34);
      }
      uVar75 = uVar75 + 0x165667b1;
      uVar83 = uVar83 + 1;
      uVar10 = uVar10 + 1;
      uVar21 = uVar21 + 1;
      local_280 = CONCAT44(local_280._4_4_,(uint)local_280 + 1);
      local_270 = CONCAT44(local_270._4_4_,(uint)local_270 + 1);
      uVar59 = uVar59 + 1;
      uVar54 = uVar54 + 0x165667b1;
      puVar15 = (undefined8 *)((longlong)local_3a0 + 1);
    } while ((undefined8 *)((longlong)local_3a0 + 1) != local_298);
  }
  uVar20 = (uVar20 >> 0x10 ^ uVar20 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  iVar14 = 3;
  if (!bVar52) {
    iVar14 = ((uVar20 >> 0xf ^ uVar20) & 1) + 1;
  }
  uVar66 = uVar66 + uVar37;
  puVar44 = (undefined8 *)(ulonglong)uVar66;
  uVar10 = iVar81 + uVar46 + 2;
  puVar57 = (undefined8 *)(ulonglong)uVar10;
  puVar71 = (undefined8 *)(ulonglong)(iVar14 + uVar66);
  uVar20 = *(uint *)((longlong)param_1 + 4);
  puVar64 = (undefined8 *)(ulonglong)uVar20;
  iVar14 = *(int *)(param_1 + 1);
  iVar77 = *(int *)((longlong)param_1 + 0xc);
  local_3e8 = (undefined8 *)(longlong)iVar77;
  puVar82 = (undefined8 *)0x0;
  bVar52 = false;
  bVar19 = 0;
  puVar43 = (undefined8 *)0x0;
  puVar30 = (undefined8 *)0x0;
  in_ZMM3 = ZEXT464((uint)local_14c);
  in_ZMM4 = ZEXT464((uint)local_150);
  puVar72 = puVar44;
  if (6 < (int)uVar20) {
    puVar40 = (undefined8 *)((longlong)puVar44 + 1);
    local_3f0 = (undefined8 *)((longlong)puVar44 + 2);
    local_3e0 = (undefined8 *)((longlong)puVar44 + 3);
    local_3d8 = (undefined8 *)((longlong)puVar44 + 4);
    local_3c8 = (undefined8 *)((longlong)puVar44 + 5);
    uVar59 = (uint)local_3c8;
    uVar46 = (iVar14 * uVar59 + uVar36 + -2) * uVar20;
    local_3b0 = (undefined8 *)(ulonglong)uVar46;
    uVar83 = (uint)local_3d8;
    uVar54 = (iVar14 * uVar83 + uVar36 + -2) * uVar20;
    local_380 = (undefined8 *)(ulonglong)uVar54;
    uVar76 = (uint)local_3e0;
    uVar55 = (iVar14 * uVar76 + uVar36 + -2) * uVar20;
    local_398 = (undefined8 *)(ulonglong)uVar55;
    uVar21 = (uint)local_3f0;
    iVar48 = (uVar36 + iVar14 * uVar21 + -2) * uVar20;
    uVar74 = iVar14 * uVar74;
    local_3d0 = (undefined8 *)(ulonglong)uVar74;
    uVar75 = (uVar36 + uVar74 + -2) * uVar20;
    puVar84 = (undefined8 *)(ulonglong)uVar75;
    uVar22 = (uVar36 + iVar14 * uVar66 + -2) * uVar20;
    puVar50 = (undefined8 *)(ulonglong)uVar22;
    puVar43 = (undefined8 *)((ulonglong)local_268 & 0xffffffff);
    do {
      uVar12 = (uint)puVar43;
      iVar81 = (int)puVar82;
      uVar11 = (uint)puVar40;
      puVar15 = local_3d0;
      if ((int)uVar12 < iVar14) {
        puVar16 = local_3b0;
        if ((-1 < (int)(uVar12 | uVar66)) && ((int)uVar66 < iVar77)) {
          uVar24 = uVar22 + iVar81 + 6;
          lVar88 = (longlong)(ulonglong)uVar24 * 3;
          *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
          *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
          puVar31 = (undefined8 *)(ulonglong)uVar24;
          if (0x1fff9 < uVar22 + iVar81) goto LAB_1803ffcab;
          bVar19 = (byte)uVar24 & 0x3f;
          _Dst[uVar24 >> 6] =
               _Dst[uVar24 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        if (puVar40 < puVar71) {
          if ((-1 < (int)(uVar12 | uVar11)) && ((longlong)puVar40 < (longlong)local_3e8)) {
            uVar24 = iVar81 + uVar75 + 6;
            lVar88 = (longlong)(ulonglong)uVar24 * 3;
            *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
            *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
            puVar31 = (undefined8 *)(ulonglong)uVar24;
            if (0x1fff9 < iVar81 + uVar75) goto LAB_1803ffcab;
            bVar19 = (byte)uVar24 & 0x3f;
            _Dst[uVar24 >> 6] =
                 _Dst[uVar24 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          if (local_3f0 < puVar71) {
            if ((-1 < (int)(uVar12 | uVar21)) && ((longlong)local_3f0 < (longlong)local_3e8)) {
              uVar24 = iVar48 + iVar81 + 6;
              lVar88 = (longlong)(ulonglong)uVar24 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
              puVar31 = (undefined8 *)(ulonglong)uVar24;
              if (0x1fff9 < (uint)(iVar48 + iVar81)) goto LAB_1803ffcab;
              bVar19 = (byte)uVar24 & 0x3f;
              _Dst[uVar24 >> 6] =
                   _Dst[uVar24 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            if (local_3e0 < puVar71) {
              if ((-1 < (int)(uVar12 | uVar76)) && ((longlong)local_3e0 < (longlong)local_3e8)) {
                uVar24 = uVar55 + iVar81 + 6;
                lVar88 = (longlong)(ulonglong)uVar24 * 3;
                *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                puVar31 = (undefined8 *)(ulonglong)uVar24;
                if (0x1fff9 < uVar55 + iVar81) goto LAB_1803ffcab;
                bVar19 = (byte)uVar24 & 0x3f;
                _Dst[uVar24 >> 6] =
                     _Dst[uVar24 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if (local_3d8 < puVar71) {
                if ((-1 < (int)(uVar12 | uVar83)) && ((longlong)local_3d8 < (longlong)local_3e8)) {
                  uVar24 = uVar54 + iVar81 + 6;
                  lVar88 = (longlong)(ulonglong)uVar24 * 3;
                  *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                  *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                  puVar31 = (undefined8 *)(ulonglong)uVar24;
                  if (0x1fff9 < uVar54 + iVar81) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar24 & 0x3f;
                  _Dst[uVar24 >> 6] =
                       _Dst[uVar24 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (((local_3c8 < puVar71) && (-1 < (int)(uVar12 | uVar59))) &&
                   ((longlong)local_3c8 < (longlong)local_3e8)) {
                  uVar24 = uVar46 + iVar81 + 6;
                  lVar88 = (longlong)(ulonglong)uVar24 * 3;
                  *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                  *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                  puVar31 = (undefined8 *)(ulonglong)uVar24;
                  if (0x1fff9 < uVar46 + iVar81) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar24 & 0x3f;
                  _Dst[uVar24 >> 6] =
                       _Dst[uVar24 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
      }
      puVar43 = (undefined8 *)(ulonglong)(uVar12 + 1);
      puVar82 = (undefined8 *)(ulonglong)(iVar81 + uVar20);
    } while ((int)(uVar12 + 1) < (int)uVar10);
    puVar82 = (undefined8 *)0x0;
    bVar52 = false;
    bVar19 = 0;
    puVar43 = (undefined8 *)0x0;
    puVar30 = (undefined8 *)0x0;
    if (uVar20 != 7) {
      uVar46 = (iVar14 * uVar59 + uVar36 + -2) * uVar20;
      local_3a0 = (undefined8 *)(ulonglong)uVar46;
      uVar54 = (iVar14 * uVar83 + uVar36 + -2) * uVar20;
      local_3b0 = (undefined8 *)(ulonglong)uVar54;
      uVar55 = (iVar14 * uVar76 + uVar36 + -2) * uVar20;
      local_380 = (undefined8 *)(ulonglong)uVar55;
      uVar22 = (iVar14 * uVar21 + uVar36 + -2) * uVar20;
      local_398 = (undefined8 *)(ulonglong)uVar22;
      uVar12 = (uVar36 + uVar74 + -2) * uVar20;
      puVar84 = (undefined8 *)(ulonglong)uVar12;
      uVar75 = (uVar36 + iVar14 * uVar66 + -2) * uVar20;
      puVar50 = (undefined8 *)(ulonglong)uVar75;
      puVar43 = (undefined8 *)((ulonglong)local_268 & 0xffffffff);
      do {
        uVar24 = (uint)puVar43;
        iVar48 = (int)puVar82;
        if ((int)uVar24 < iVar14) {
          puVar16 = local_3b0;
          if ((-1 < (int)(uVar24 | uVar66)) && ((int)uVar66 < iVar77)) {
            uVar91 = uVar75 + iVar48 + 7;
            lVar88 = (longlong)(ulonglong)uVar91 * 3;
            *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
            *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
            puVar31 = (undefined8 *)(ulonglong)uVar91;
            if (0x1fff8 < uVar75 + iVar48) goto LAB_1803ffcab;
            bVar19 = (byte)uVar91 & 0x3f;
            _Dst[uVar91 >> 6] =
                 _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          if (puVar40 < puVar71) {
            if ((-1 < (int)(uVar24 | uVar11)) && ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar91 = iVar48 + uVar12 + 7;
              lVar88 = (longlong)(ulonglong)uVar91 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
              puVar31 = (undefined8 *)(ulonglong)uVar91;
              if (0x1fff8 < iVar48 + uVar12) goto LAB_1803ffcab;
              bVar19 = (byte)uVar91 & 0x3f;
              _Dst[uVar91 >> 6] =
                   _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            if (local_3f0 < puVar71) {
              if ((-1 < (int)(uVar24 | uVar21)) && ((longlong)local_3f0 < (longlong)local_3e8)) {
                uVar91 = uVar22 + iVar48 + 7;
                lVar88 = (longlong)(ulonglong)uVar91 * 3;
                *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                puVar31 = (undefined8 *)(ulonglong)uVar91;
                if (0x1fff8 < uVar22 + iVar48) goto LAB_1803ffcab;
                bVar19 = (byte)uVar91 & 0x3f;
                _Dst[uVar91 >> 6] =
                     _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if (local_3e0 < puVar71) {
                if ((-1 < (int)(uVar24 | uVar76)) && ((longlong)local_3e0 < (longlong)local_3e8)) {
                  uVar91 = uVar55 + iVar48 + 7;
                  lVar88 = (longlong)(ulonglong)uVar91 * 3;
                  *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                  *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                  puVar31 = (undefined8 *)(ulonglong)uVar91;
                  if (0x1fff8 < uVar55 + iVar48) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar91 & 0x3f;
                  _Dst[uVar91 >> 6] =
                       _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (local_3d8 < puVar71) {
                  if ((-1 < (int)(uVar24 | uVar83)) && ((longlong)local_3d8 < (longlong)local_3e8))
                  {
                    uVar91 = uVar54 + iVar48 + 7;
                    lVar88 = (longlong)(ulonglong)uVar91 * 3;
                    *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                    *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                    puVar31 = (undefined8 *)(ulonglong)uVar91;
                    if (0x1fff8 < uVar54 + iVar48) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar91 & 0x3f;
                    _Dst[uVar91 >> 6] =
                         _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                  if (((local_3c8 < puVar71) && (-1 < (int)(uVar24 | uVar59))) &&
                     ((longlong)local_3c8 < (longlong)local_3e8)) {
                    uVar91 = uVar46 + iVar48 + 7;
                    lVar88 = (longlong)(ulonglong)uVar91 * 3;
                    *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                    *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                    puVar31 = (undefined8 *)(ulonglong)uVar91;
                    if (0x1fff8 < uVar46 + iVar48) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar91 & 0x3f;
                    _Dst[uVar91 >> 6] =
                         _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                }
              }
            }
          }
        }
        puVar43 = (undefined8 *)(ulonglong)(uVar24 + 1);
        puVar82 = (undefined8 *)(ulonglong)(iVar48 + uVar20);
      } while ((int)(uVar24 + 1) < (int)uVar10);
      puVar82 = (undefined8 *)0x0;
      if ((int)uVar20 < 9) {
        bVar52 = false;
        puVar43 = (undefined8 *)0x0;
      }
      else {
        uVar46 = (iVar14 * uVar59 + uVar36 + -2) * uVar20;
        local_3a0 = (undefined8 *)(ulonglong)uVar46;
        uVar54 = (iVar14 * uVar83 + uVar36 + -2) * uVar20;
        local_3b0 = (undefined8 *)(ulonglong)uVar54;
        uVar55 = (iVar14 * uVar76 + uVar36 + -2) * uVar20;
        local_380 = (undefined8 *)(ulonglong)uVar55;
        uVar22 = (iVar14 * uVar21 + uVar36 + -2) * uVar20;
        local_398 = (undefined8 *)(ulonglong)uVar22;
        uVar12 = (uVar36 + uVar74 + -2) * uVar20;
        puVar84 = (undefined8 *)(ulonglong)uVar12;
        uVar75 = (uVar36 + iVar14 * uVar66 + -2) * uVar20;
        puVar50 = (undefined8 *)(ulonglong)uVar75;
        puVar43 = (undefined8 *)((ulonglong)local_268 & 0xffffffff);
        do {
          uVar24 = (uint)puVar43;
          iVar48 = (int)puVar82;
          if ((int)uVar24 < iVar14) {
            puVar16 = local_3b0;
            if ((-1 < (int)(uVar24 | uVar66)) && ((int)uVar66 < iVar77)) {
              uVar91 = uVar75 + iVar48 + 8;
              lVar88 = (longlong)(ulonglong)uVar91 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
              puVar31 = (undefined8 *)(ulonglong)uVar91;
              if (0x1fff7 < uVar75 + iVar48) goto LAB_1803ffcab;
              bVar19 = (byte)uVar91 & 0x3f;
              _Dst[uVar91 >> 6] =
                   _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            if (puVar40 < puVar71) {
              if ((-1 < (int)(uVar24 | uVar11)) && ((longlong)puVar40 < (longlong)local_3e8)) {
                uVar91 = iVar48 + uVar12 + 8;
                lVar88 = (longlong)(ulonglong)uVar91 * 3;
                *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                puVar31 = (undefined8 *)(ulonglong)uVar91;
                if (0x1fff7 < iVar48 + uVar12) goto LAB_1803ffcab;
                bVar19 = (byte)uVar91 & 0x3f;
                _Dst[uVar91 >> 6] =
                     _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if (local_3f0 < puVar71) {
                if ((-1 < (int)(uVar24 | uVar21)) && ((longlong)local_3f0 < (longlong)local_3e8)) {
                  uVar91 = uVar22 + iVar48 + 8;
                  lVar88 = (longlong)(ulonglong)uVar91 * 3;
                  *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                  *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                  puVar31 = (undefined8 *)(ulonglong)uVar91;
                  if (0x1fff7 < uVar22 + iVar48) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar91 & 0x3f;
                  _Dst[uVar91 >> 6] =
                       _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (local_3e0 < puVar71) {
                  if ((-1 < (int)(uVar24 | uVar76)) && ((longlong)local_3e0 < (longlong)local_3e8))
                  {
                    uVar91 = uVar55 + iVar48 + 8;
                    lVar88 = (longlong)(ulonglong)uVar91 * 3;
                    *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                    *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                    puVar31 = (undefined8 *)(ulonglong)uVar91;
                    if (0x1fff7 < uVar55 + iVar48) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar91 & 0x3f;
                    _Dst[uVar91 >> 6] =
                         _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                  if (local_3d8 < puVar71) {
                    if ((-1 < (int)(uVar24 | uVar83)) && ((longlong)local_3d8 < (longlong)local_3e8)
                       ) {
                      uVar91 = uVar54 + iVar48 + 8;
                      lVar88 = (longlong)(ulonglong)uVar91 * 3;
                      *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                      *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                      puVar31 = (undefined8 *)(ulonglong)uVar91;
                      if (0x1fff7 < uVar54 + iVar48) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar91 & 0x3f;
                      _Dst[uVar91 >> 6] =
                           _Dst[uVar91 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    }
                    if (((local_3c8 < puVar71) && (-1 < (int)(uVar24 | uVar59))) &&
                       ((longlong)local_3c8 < (longlong)local_3e8)) {
                      uVar91 = uVar46 + iVar48 + 8;
                      lVar88 = (longlong)(ulonglong)uVar91 * 3;
                      *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                      *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                      puVar31 = (undefined8 *)(ulonglong)uVar91;
                      if (0x1fff7 < uVar46 + iVar48) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar91 & 0x3f;
                      _Dst[uVar91 >> 6] =
                           _Dst[uVar91 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    }
                  }
                }
              }
            }
          }
          puVar43 = (undefined8 *)(ulonglong)(uVar24 + 1);
          puVar82 = (undefined8 *)(ulonglong)(iVar48 + uVar20);
        } while ((int)(uVar24 + 1) < (int)uVar10);
        puVar82 = (undefined8 *)0x0;
        if (uVar20 == 9) {
          bVar52 = false;
        }
        else {
          uVar46 = (iVar14 * uVar59 + uVar36 + -2) * uVar20;
          local_3a0 = (undefined8 *)(ulonglong)uVar46;
          uVar54 = (iVar14 * uVar83 + uVar36 + -2) * uVar20;
          local_3b0 = (undefined8 *)(ulonglong)uVar54;
          uVar55 = (iVar14 * uVar76 + uVar36 + -2) * uVar20;
          local_380 = (undefined8 *)(ulonglong)uVar55;
          uVar22 = (iVar14 * uVar21 + uVar36 + -2) * uVar20;
          local_398 = (undefined8 *)(ulonglong)uVar22;
          uVar12 = (uVar36 + uVar74 + -2) * uVar20;
          puVar84 = (undefined8 *)(ulonglong)uVar12;
          uVar75 = (uVar36 + iVar14 * uVar66 + -2) * uVar20;
          puVar50 = (undefined8 *)(ulonglong)uVar75;
          puVar43 = (undefined8 *)((ulonglong)local_268 & 0xffffffff);
          do {
            uVar24 = (uint)puVar43;
            iVar48 = (int)puVar82;
            if ((int)uVar24 < iVar14) {
              puVar16 = local_3b0;
              if ((-1 < (int)(uVar24 | uVar66)) && ((int)uVar66 < iVar77)) {
                uVar91 = uVar75 + iVar48 + 9;
                lVar88 = (longlong)(ulonglong)uVar91 * 3;
                *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                puVar31 = (undefined8 *)(ulonglong)uVar91;
                if (0x1fff6 < uVar75 + iVar48) goto LAB_1803ffcab;
                bVar19 = (byte)uVar91 & 0x3f;
                _Dst[uVar91 >> 6] =
                     _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              }
              if (puVar40 < puVar71) {
                if ((-1 < (int)(uVar24 | uVar11)) && ((longlong)puVar40 < (longlong)local_3e8)) {
                  uVar91 = iVar48 + uVar12 + 9;
                  lVar88 = (longlong)(ulonglong)uVar91 * 3;
                  *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                  *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                  puVar31 = (undefined8 *)(ulonglong)uVar91;
                  if (0x1fff6 < iVar48 + uVar12) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar91 & 0x3f;
                  _Dst[uVar91 >> 6] =
                       _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
                if (local_3f0 < puVar71) {
                  if ((-1 < (int)(uVar24 | uVar21)) && ((longlong)local_3f0 < (longlong)local_3e8))
                  {
                    uVar91 = uVar22 + iVar48 + 9;
                    lVar88 = (longlong)(ulonglong)uVar91 * 3;
                    *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                    *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                    puVar31 = (undefined8 *)(ulonglong)uVar91;
                    if (0x1fff6 < uVar22 + iVar48) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar91 & 0x3f;
                    _Dst[uVar91 >> 6] =
                         _Dst[uVar91 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  }
                  if (local_3e0 < puVar71) {
                    if ((-1 < (int)(uVar24 | uVar76)) && ((longlong)local_3e0 < (longlong)local_3e8)
                       ) {
                      uVar91 = uVar55 + iVar48 + 9;
                      lVar88 = (longlong)(ulonglong)uVar91 * 3;
                      *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                      *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                      puVar31 = (undefined8 *)(ulonglong)uVar91;
                      if (0x1fff6 < uVar55 + iVar48) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar91 & 0x3f;
                      _Dst[uVar91 >> 6] =
                           _Dst[uVar91 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    }
                    if (local_3d8 < puVar71) {
                      if ((-1 < (int)(uVar24 | uVar83)) &&
                         ((longlong)local_3d8 < (longlong)local_3e8)) {
                        uVar91 = uVar54 + iVar48 + 9;
                        lVar88 = (longlong)(ulonglong)uVar91 * 3;
                        *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                        *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                        puVar31 = (undefined8 *)(ulonglong)uVar91;
                        if (0x1fff6 < uVar54 + iVar48) goto LAB_1803ffcab;
                        bVar19 = (byte)uVar91 & 0x3f;
                        _Dst[uVar91 >> 6] =
                             _Dst[uVar91 >> 6] &
                             (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                      }
                      if (((local_3c8 < puVar71) && (-1 < (int)(uVar24 | uVar59))) &&
                         ((longlong)local_3c8 < (longlong)local_3e8)) {
                        uVar91 = uVar46 + iVar48 + 9;
                        puVar31 = (undefined8 *)(ulonglong)uVar91;
                        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0;
                        *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 0;
                        if (0x1fff6 < uVar46 + iVar48) goto LAB_1803ffcab;
                        bVar19 = (byte)uVar91 & 0x3f;
                        _Dst[uVar91 >> 6] =
                             _Dst[uVar91 >> 6] &
                             (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                      }
                    }
                  }
                }
              }
            }
            puVar43 = (undefined8 *)(ulonglong)(uVar24 + 1);
            puVar82 = (undefined8 *)(ulonglong)(iVar48 + uVar20);
          } while ((int)(uVar24 + 1) < (int)uVar10);
          puVar82 = (undefined8 *)0x0;
          if (10 < (int)uVar20) {
            local_3a0 = (undefined8 *)(ulonglong)((iVar14 * uVar59 + uVar36 + -2) * uVar20);
            local_3b0 = (undefined8 *)(ulonglong)((iVar14 * uVar83 + uVar36 + -2) * uVar20);
            local_380 = (undefined8 *)(ulonglong)((iVar14 * uVar76 + uVar36 + -2) * uVar20);
            local_398 = (undefined8 *)(ulonglong)((iVar14 * uVar21 + uVar36 + -2) * uVar20);
            puVar84 = (undefined8 *)(ulonglong)((uVar36 + uVar74 + -2) * uVar20);
            puVar50 = (undefined8 *)(ulonglong)((uVar36 + iVar14 * uVar66 + -2) * uVar20);
            puVar43 = (undefined8 *)((ulonglong)local_268 & 0xffffffff);
            puVar30 = local_268;
            goto LAB_1803ffcde;
          }
          bVar52 = true;
        }
        puVar43 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar43 >> 8),1);
      }
      puVar82 = (undefined8 *)0x0;
      bVar19 = 1;
      puVar30 = (undefined8 *)0x0;
    }
  }
LAB_1803fca46:
  pfVar8 = local_230;
  iVar77 = (int)puVar64;
  uVar20 = (uint)puVar72;
  iVar48 = (int)local_3e8;
  puVar44 = puVar30;
  puVar84 = local_3e8;
  puVar15 = local_3d0;
  puVar16 = local_3b0;
  if ((6 < iVar77) && ((int)uVar23 < iVar14)) {
    if ((-1 < (int)(uVar23 | uVar20)) && ((int)uVar20 < iVar48)) {
      uVar21 = (iVar14 * uVar20 + uVar23) * iVar77;
      uVar10 = uVar21 + 6;
      lVar88 = (longlong)(ulonglong)uVar10 * 3;
      *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
      *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
      puVar31 = (undefined8 *)(ulonglong)uVar10;
      puVar40 = (undefined8 *)(ulonglong)uVar21;
      puVar50 = _Dst_00;
      if (0x1fff9 < uVar21) goto LAB_1803ffcab;
      bVar4 = (byte)uVar10 & 0x3f;
      _Dst[uVar10 >> 6] = _Dst[uVar10 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    }
    puVar40 = (undefined8 *)((longlong)puVar72 + 1);
    if (puVar40 < puVar71) {
      if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
        uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
        uVar10 = uVar21 + 6;
        lVar88 = (longlong)(ulonglong)uVar10 * 3;
        *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
        *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
        puVar31 = (undefined8 *)(ulonglong)uVar10;
        puVar40 = (undefined8 *)(ulonglong)uVar21;
        puVar50 = _Dst_00;
        if (0x1fff9 < uVar21) goto LAB_1803ffcab;
        bVar4 = (byte)uVar10 & 0x3f;
        _Dst[uVar10 >> 6] = _Dst[uVar10 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4)
        ;
      }
      puVar40 = (undefined8 *)((longlong)puVar72 + 2);
      if (puVar40 < puVar71) {
        if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
          uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
          uVar10 = uVar21 + 6;
          lVar88 = (longlong)(ulonglong)uVar10 * 3;
          *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
          *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
          puVar31 = (undefined8 *)(ulonglong)uVar10;
          puVar40 = (undefined8 *)(ulonglong)uVar21;
          puVar50 = _Dst_00;
          if (0x1fff9 < uVar21) goto LAB_1803ffcab;
          bVar4 = (byte)uVar10 & 0x3f;
          _Dst[uVar10 >> 6] =
               _Dst[uVar10 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
        }
        puVar40 = (undefined8 *)((longlong)puVar72 + 3);
        if (puVar40 < puVar71) {
          if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
            uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
            uVar10 = uVar21 + 6;
            lVar88 = (longlong)(ulonglong)uVar10 * 3;
            *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
            *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
            puVar31 = (undefined8 *)(ulonglong)uVar10;
            puVar40 = (undefined8 *)(ulonglong)uVar21;
            puVar50 = _Dst_00;
            if (0x1fff9 < uVar21) goto LAB_1803ffcab;
            bVar4 = (byte)uVar10 & 0x3f;
            _Dst[uVar10 >> 6] =
                 _Dst[uVar10 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          }
          puVar40 = (undefined8 *)((longlong)puVar72 + 4);
          if (puVar40 < puVar71) {
            if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
              uVar10 = uVar21 + 6;
              lVar88 = (longlong)(ulonglong)uVar10 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar10;
              puVar40 = (undefined8 *)(ulonglong)uVar21;
              puVar50 = _Dst_00;
              if (0x1fff9 < uVar21) goto LAB_1803ffcab;
              bVar4 = (byte)uVar10 & 0x3f;
              _Dst[uVar10 >> 6] =
                   _Dst[uVar10 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
            }
            puVar40 = (undefined8 *)((longlong)puVar72 + 5);
            if (((puVar40 < puVar71) && (-1 < (int)(uVar23 | (uint)puVar40))) &&
               ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
              uVar10 = uVar21 + 6;
              lVar88 = (longlong)(ulonglong)uVar10 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar10;
              puVar40 = (undefined8 *)(ulonglong)uVar21;
              puVar50 = _Dst_00;
              if (0x1fff9 < uVar21) goto LAB_1803ffcab;
              bVar4 = (byte)uVar10 & 0x3f;
              _Dst[uVar10 >> 6] =
                   _Dst[uVar10 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
            }
          }
        }
      }
    }
  }
  if (!(bool)(bVar19 ^ 1 | iVar14 <= (int)uVar23)) {
    if ((-1 < (int)(uVar23 | uVar20)) && ((int)uVar20 < iVar48)) {
      uVar21 = (iVar14 * uVar20 + uVar23) * iVar77;
      uVar10 = uVar21 + 7;
      lVar88 = (longlong)(ulonglong)uVar10 * 3;
      *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
      *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
      puVar31 = (undefined8 *)(ulonglong)uVar10;
      puVar40 = (undefined8 *)(ulonglong)uVar21;
      puVar50 = _Dst_00;
      if (0x1fff8 < uVar21) goto LAB_1803ffcab;
      bVar19 = (byte)uVar10 & 0x3f;
      _Dst[uVar10 >> 6] = _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
    }
    puVar40 = (undefined8 *)((longlong)puVar72 + 1);
    if (puVar40 < puVar71) {
      if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
        uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
        uVar10 = uVar21 + 7;
        lVar88 = (longlong)(ulonglong)uVar10 * 3;
        *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
        *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
        puVar31 = (undefined8 *)(ulonglong)uVar10;
        puVar40 = (undefined8 *)(ulonglong)uVar21;
        puVar50 = _Dst_00;
        if (0x1fff8 < uVar21) goto LAB_1803ffcab;
        bVar19 = (byte)uVar10 & 0x3f;
        _Dst[uVar10 >> 6] =
             _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      puVar40 = (undefined8 *)((longlong)puVar72 + 2);
      if (puVar40 < puVar71) {
        if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
          uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
          uVar10 = uVar21 + 7;
          lVar88 = (longlong)(ulonglong)uVar10 * 3;
          *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
          *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
          puVar31 = (undefined8 *)(ulonglong)uVar10;
          puVar40 = (undefined8 *)(ulonglong)uVar21;
          puVar50 = _Dst_00;
          if (0x1fff8 < uVar21) goto LAB_1803ffcab;
          bVar19 = (byte)uVar10 & 0x3f;
          _Dst[uVar10 >> 6] =
               _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        puVar40 = (undefined8 *)((longlong)puVar72 + 3);
        if (puVar40 < puVar71) {
          if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
            uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
            uVar10 = uVar21 + 7;
            lVar88 = (longlong)(ulonglong)uVar10 * 3;
            *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
            *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
            puVar31 = (undefined8 *)(ulonglong)uVar10;
            puVar40 = (undefined8 *)(ulonglong)uVar21;
            puVar50 = _Dst_00;
            if (0x1fff8 < uVar21) goto LAB_1803ffcab;
            bVar19 = (byte)uVar10 & 0x3f;
            _Dst[uVar10 >> 6] =
                 _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          puVar40 = (undefined8 *)((longlong)puVar72 + 4);
          if (puVar40 < puVar71) {
            if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
              uVar10 = uVar21 + 7;
              lVar88 = (longlong)(ulonglong)uVar10 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar10;
              puVar40 = (undefined8 *)(ulonglong)uVar21;
              puVar50 = _Dst_00;
              if (0x1fff8 < uVar21) goto LAB_1803ffcab;
              bVar19 = (byte)uVar10 & 0x3f;
              _Dst[uVar10 >> 6] =
                   _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            puVar40 = (undefined8 *)((longlong)puVar72 + 5);
            if (((puVar40 < puVar71) && (-1 < (int)(uVar23 | (uint)puVar40))) &&
               ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
              uVar10 = uVar21 + 7;
              lVar88 = (longlong)(ulonglong)uVar10 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar10;
              puVar40 = (undefined8 *)(ulonglong)uVar21;
              puVar50 = _Dst_00;
              if (0x1fff8 < uVar21) goto LAB_1803ffcab;
              bVar19 = (byte)uVar10 & 0x3f;
              _Dst[uVar10 >> 6] =
                   _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
          }
        }
      }
    }
  }
  bVar19 = (byte)puVar43 ^ 1 | iVar14 <= (int)uVar23;
  puVar43 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar43 >> 8),bVar19);
  if (bVar19 == 0) {
    if ((-1 < (int)(uVar23 | uVar20)) && ((int)uVar20 < iVar48)) {
      uVar21 = (iVar14 * uVar20 + uVar23) * iVar77;
      uVar10 = uVar21 + 8;
      lVar88 = (longlong)(ulonglong)uVar10 * 3;
      *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
      *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
      puVar31 = (undefined8 *)(ulonglong)uVar10;
      puVar40 = (undefined8 *)(ulonglong)uVar21;
      puVar50 = _Dst_00;
      if (0x1fff7 < uVar21) goto LAB_1803ffcab;
      bVar19 = (byte)uVar10 & 0x3f;
      _Dst[uVar10 >> 6] = _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
    }
    puVar40 = (undefined8 *)((longlong)puVar72 + 1);
    if (puVar40 < puVar71) {
      if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
        uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
        uVar10 = uVar21 + 8;
        lVar88 = (longlong)(ulonglong)uVar10 * 3;
        *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
        *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
        puVar31 = (undefined8 *)(ulonglong)uVar10;
        puVar40 = (undefined8 *)(ulonglong)uVar21;
        puVar50 = _Dst_00;
        if (0x1fff7 < uVar21) goto LAB_1803ffcab;
        bVar19 = (byte)uVar10 & 0x3f;
        _Dst[uVar10 >> 6] =
             _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      puVar40 = (undefined8 *)((longlong)puVar72 + 2);
      if (puVar40 < puVar71) {
        if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
          uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
          uVar10 = uVar21 + 8;
          lVar88 = (longlong)(ulonglong)uVar10 * 3;
          *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
          *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
          puVar31 = (undefined8 *)(ulonglong)uVar10;
          puVar40 = (undefined8 *)(ulonglong)uVar21;
          puVar50 = _Dst_00;
          if (0x1fff7 < uVar21) goto LAB_1803ffcab;
          bVar19 = (byte)uVar10 & 0x3f;
          _Dst[uVar10 >> 6] =
               _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        puVar40 = (undefined8 *)((longlong)puVar72 + 3);
        if (puVar40 < puVar71) {
          if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
            uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
            uVar10 = uVar21 + 8;
            lVar88 = (longlong)(ulonglong)uVar10 * 3;
            *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
            *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
            puVar31 = (undefined8 *)(ulonglong)uVar10;
            puVar40 = (undefined8 *)(ulonglong)uVar21;
            puVar50 = _Dst_00;
            if (0x1fff7 < uVar21) goto LAB_1803ffcab;
            bVar19 = (byte)uVar10 & 0x3f;
            _Dst[uVar10 >> 6] =
                 _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          puVar40 = (undefined8 *)((longlong)puVar72 + 4);
          if (puVar40 < puVar71) {
            if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
              uVar10 = uVar21 + 8;
              lVar88 = (longlong)(ulonglong)uVar10 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar10;
              puVar40 = (undefined8 *)(ulonglong)uVar21;
              puVar50 = _Dst_00;
              if (0x1fff7 < uVar21) goto LAB_1803ffcab;
              bVar19 = (byte)uVar10 & 0x3f;
              _Dst[uVar10 >> 6] =
                   _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            puVar40 = (undefined8 *)((longlong)puVar72 + 5);
            if (((puVar40 < puVar71) && (-1 < (int)(uVar23 | (uint)puVar40))) &&
               ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar21 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
              uVar10 = uVar21 + 8;
              lVar88 = (longlong)(ulonglong)uVar10 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar10;
              puVar40 = (undefined8 *)(ulonglong)uVar21;
              puVar50 = _Dst_00;
              if (0x1fff7 < uVar21) goto LAB_1803ffcab;
              bVar19 = (byte)uVar10 & 0x3f;
              _Dst[uVar10 >> 6] =
                   _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
          }
        }
      }
    }
  }
  uVar10 = (uint)local_320;
  if (bVar52 && (int)uVar23 < iVar14) {
    if ((-1 < (int)(uVar23 | uVar20)) && ((int)uVar20 < iVar48)) {
      uVar59 = (iVar14 * uVar20 + uVar23) * iVar77;
      uVar21 = uVar59 + 9;
      lVar88 = (longlong)(ulonglong)uVar21 * 3;
      *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
      *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
      puVar31 = (undefined8 *)(ulonglong)uVar21;
      puVar40 = (undefined8 *)(ulonglong)uVar59;
      puVar50 = _Dst_00;
      if (0x1fff6 < uVar59) goto LAB_1803ffcab;
      bVar19 = (byte)uVar21 & 0x3f;
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
    }
    puVar40 = (undefined8 *)((longlong)puVar72 + 1);
    if (puVar40 < puVar71) {
      if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
        uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
        uVar21 = uVar59 + 9;
        lVar88 = (longlong)(ulonglong)uVar21 * 3;
        *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
        *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
        puVar31 = (undefined8 *)(ulonglong)uVar21;
        puVar40 = (undefined8 *)(ulonglong)uVar59;
        puVar50 = _Dst_00;
        if (0x1fff6 < uVar59) goto LAB_1803ffcab;
        bVar19 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      puVar40 = (undefined8 *)((longlong)puVar72 + 2);
      if (puVar40 < puVar71) {
        if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
          uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
          uVar21 = uVar59 + 9;
          lVar88 = (longlong)(ulonglong)uVar21 * 3;
          *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
          *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
          puVar31 = (undefined8 *)(ulonglong)uVar21;
          puVar40 = (undefined8 *)(ulonglong)uVar59;
          puVar50 = _Dst_00;
          if (0x1fff6 < uVar59) goto LAB_1803ffcab;
          bVar19 = (byte)uVar21 & 0x3f;
          _Dst[uVar21 >> 6] =
               _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        puVar40 = (undefined8 *)((longlong)puVar72 + 3);
        if (puVar40 < puVar71) {
          if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
            uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
            uVar21 = uVar59 + 9;
            lVar88 = (longlong)(ulonglong)uVar21 * 3;
            *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
            *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
            puVar31 = (undefined8 *)(ulonglong)uVar21;
            puVar40 = (undefined8 *)(ulonglong)uVar59;
            puVar50 = _Dst_00;
            if (0x1fff6 < uVar59) goto LAB_1803ffcab;
            bVar19 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          puVar40 = (undefined8 *)((longlong)puVar72 + 4);
          if (puVar40 < puVar71) {
            if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
              uVar21 = uVar59 + 9;
              lVar88 = (longlong)(ulonglong)uVar21 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar21;
              puVar40 = (undefined8 *)(ulonglong)uVar59;
              puVar50 = _Dst_00;
              if (0x1fff6 < uVar59) goto LAB_1803ffcab;
              bVar19 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            puVar40 = (undefined8 *)((longlong)puVar72 + 5);
            if (((puVar40 < puVar71) && (-1 < (int)(uVar23 | (uint)puVar40))) &&
               ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
              uVar21 = uVar59 + 9;
              lVar88 = (longlong)(ulonglong)uVar21 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar21;
              puVar40 = (undefined8 *)(ulonglong)uVar59;
              puVar50 = _Dst_00;
              if (0x1fff6 < uVar59) goto LAB_1803ffcab;
              bVar19 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
          }
        }
      }
    }
  }
  bVar19 = (byte)puVar30 ^ 1 | iVar14 <= (int)uVar23;
  puVar44 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar30 >> 8),bVar19);
  if (bVar19 == 0) {
    if ((-1 < (int)(uVar23 | uVar20)) && ((int)uVar20 < iVar48)) {
      uVar59 = (iVar14 * uVar20 + uVar23) * iVar77;
      uVar21 = uVar59 + 10;
      lVar88 = (longlong)(ulonglong)uVar21 * 3;
      *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
      *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
      puVar31 = (undefined8 *)(ulonglong)uVar21;
      puVar40 = (undefined8 *)(ulonglong)uVar59;
      puVar50 = _Dst_00;
      if (0x1fff5 < uVar59) goto LAB_1803ffcab;
      bVar19 = (byte)uVar21 & 0x3f;
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
    }
    puVar40 = (undefined8 *)((longlong)puVar72 + 1);
    if (puVar40 < puVar71) {
      if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
        uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
        uVar21 = uVar59 + 10;
        lVar88 = (longlong)(ulonglong)uVar21 * 3;
        *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
        *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
        puVar31 = (undefined8 *)(ulonglong)uVar21;
        puVar40 = (undefined8 *)(ulonglong)uVar59;
        puVar50 = _Dst_00;
        if (0x1fff5 < uVar59) goto LAB_1803ffcab;
        bVar19 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      puVar40 = (undefined8 *)((longlong)puVar72 + 2);
      if (puVar40 < puVar71) {
        if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
          uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
          uVar21 = uVar59 + 10;
          lVar88 = (longlong)(ulonglong)uVar21 * 3;
          *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
          *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
          puVar31 = (undefined8 *)(ulonglong)uVar21;
          puVar40 = (undefined8 *)(ulonglong)uVar59;
          puVar50 = _Dst_00;
          if (0x1fff5 < uVar59) goto LAB_1803ffcab;
          bVar19 = (byte)uVar21 & 0x3f;
          _Dst[uVar21 >> 6] =
               _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        puVar40 = (undefined8 *)((longlong)puVar72 + 3);
        if (puVar40 < puVar71) {
          if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
            uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
            uVar21 = uVar59 + 10;
            lVar88 = (longlong)(ulonglong)uVar21 * 3;
            *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
            *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
            puVar31 = (undefined8 *)(ulonglong)uVar21;
            puVar40 = (undefined8 *)(ulonglong)uVar59;
            puVar50 = _Dst_00;
            if (0x1fff5 < uVar59) goto LAB_1803ffcab;
            bVar19 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          }
          puVar40 = (undefined8 *)((longlong)puVar72 + 4);
          if (puVar40 < puVar71) {
            if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
              uVar21 = uVar59 + 10;
              lVar88 = (longlong)(ulonglong)uVar21 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar21;
              puVar40 = (undefined8 *)(ulonglong)uVar59;
              puVar50 = _Dst_00;
              if (0x1fff5 < uVar59) goto LAB_1803ffcab;
              bVar19 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
            puVar40 = (undefined8 *)((longlong)puVar72 + 5);
            if (((puVar40 < puVar71) && (-1 < (int)(uVar23 | (uint)puVar40))) &&
               ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
              uVar21 = uVar59 + 10;
              lVar88 = (longlong)(ulonglong)uVar21 * 3;
              *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0x101;
              *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar21;
              puVar40 = (undefined8 *)(ulonglong)uVar59;
              puVar50 = _Dst_00;
              if (0x1fff5 < uVar59) goto LAB_1803ffcab;
              bVar19 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
          }
        }
      }
    }
  }
  bVar19 = (byte)puVar82 ^ 1 | iVar14 <= (int)uVar23;
  puVar82 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar82 >> 8),bVar19);
  if (bVar19 == 0) {
    if ((-1 < (int)(uVar23 | uVar20)) && ((int)uVar20 < iVar48)) {
      uVar59 = (iVar14 * uVar20 + uVar23) * iVar77;
      uVar21 = uVar59 + 0xb;
      puVar82 = (undefined8 *)((longlong)(ulonglong)uVar21 * 3);
      *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar82) = 0x101;
      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = 1;
      puVar31 = (undefined8 *)(ulonglong)uVar21;
      puVar40 = (undefined8 *)(ulonglong)uVar59;
      if (0x1fff4 < uVar59) goto LAB_1803ffcab;
      bVar19 = (byte)uVar21 & 0x3f;
      puVar82 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar82;
    }
    puVar40 = (undefined8 *)((longlong)puVar72 + 1);
    if (puVar40 < puVar71) {
      if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
        uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
        uVar21 = uVar59 + 0xb;
        puVar82 = (undefined8 *)((longlong)(ulonglong)uVar21 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar82) = 0x101;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = 1;
        puVar31 = (undefined8 *)(ulonglong)uVar21;
        puVar40 = (undefined8 *)(ulonglong)uVar59;
        if (0x1fff4 < uVar59) goto LAB_1803ffcab;
        bVar19 = (byte)uVar21 & 0x3f;
        puVar82 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar82;
      }
      puVar40 = (undefined8 *)((longlong)puVar72 + 2);
      if (puVar40 < puVar71) {
        if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
          uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
          uVar21 = uVar59 + 0xb;
          puVar82 = (undefined8 *)((longlong)(ulonglong)uVar21 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar82) = 0x101;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = 1;
          puVar31 = (undefined8 *)(ulonglong)uVar21;
          puVar40 = (undefined8 *)(ulonglong)uVar59;
          if (0x1fff4 < uVar59) goto LAB_1803ffcab;
          bVar19 = (byte)uVar21 & 0x3f;
          puVar82 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar82;
        }
        puVar40 = (undefined8 *)((longlong)puVar72 + 3);
        if (puVar40 < puVar71) {
          if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
            uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
            uVar21 = uVar59 + 0xb;
            puVar82 = (undefined8 *)((longlong)(ulonglong)uVar21 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar82) = 0x101;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = 1;
            puVar31 = (undefined8 *)(ulonglong)uVar21;
            puVar40 = (undefined8 *)(ulonglong)uVar59;
            if (0x1fff4 < uVar59) goto LAB_1803ffcab;
            bVar19 = (byte)uVar21 & 0x3f;
            puVar82 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar82;
          }
          puVar40 = (undefined8 *)((longlong)puVar72 + 4);
          if (puVar40 < puVar71) {
            if ((-1 < (int)(uVar23 | (uint)puVar40)) && ((longlong)puVar40 < (longlong)local_3e8)) {
              uVar59 = (iVar14 * (uint)puVar40 + uVar23) * iVar77;
              uVar21 = uVar59 + 0xb;
              puVar82 = (undefined8 *)((longlong)(ulonglong)uVar21 * 3);
              *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar82) = 0x101;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar21;
              puVar40 = (undefined8 *)(ulonglong)uVar59;
              if (0x1fff4 < uVar59) goto LAB_1803ffcab;
              bVar19 = (byte)uVar21 & 0x3f;
              puVar82 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar82;
            }
            puVar72 = (undefined8 *)((longlong)puVar72 + 5);
            if (((puVar72 < puVar71) && (-1 < (int)(uVar23 | (uint)puVar72))) &&
               ((longlong)puVar72 < (longlong)local_3e8)) {
              uVar59 = (iVar14 * (uint)puVar72 + uVar23) * iVar77;
              uVar21 = uVar59 + 0xb;
              puVar71 = (undefined8 *)((longlong)(ulonglong)uVar21 * 3);
              *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar71) = 0x101;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] = 1;
              puVar31 = (undefined8 *)(ulonglong)uVar21;
              puVar40 = (undefined8 *)(ulonglong)uVar59;
              puVar82 = _Dst_00;
              if (0x1fff4 < uVar59) goto LAB_1803ffcab;
              bVar19 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            }
          }
        }
      }
    }
  }
  iVar81 = (int)local_240;
  uVar59 = iVar81 + 1;
  puVar44 = (undefined8 *)(ulonglong)uVar59;
  uVar21 = ((uVar36 + iVar14 * uVar20 + -2) * iVar77 - (uint)local_2a8) + 10;
  puVar71 = (undefined8 *)((ulonglong)local_318 & 0xffffffff);
  do {
    uVar46 = (uint)puVar71;
    if ((int)uVar46 < iVar77) {
      puVar82 = (undefined8 *)(ulonglong)(uVar46 | uVar20);
      puVar50 = (undefined8 *)((ulonglong)local_268 & 0xffffffff);
      puVar31 = (undefined8 *)(ulonglong)uVar21;
      do {
        uVar54 = (uint)puVar50;
        if ((((int)uVar54 < iVar14) && (-1 < (int)(uVar54 | uVar46 | uVar20))) &&
           ((int)uVar20 < iVar48)) {
          puVar43 = (undefined8 *)((longlong)puVar31 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar43) = 0x2846;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar43] = 0x1e;
          puVar40 = (undefined8 *)(ulonglong)uVar21;
          if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          _Dst[(ulonglong)puVar31 >> 6] =
               _Dst[(ulonglong)puVar31 >> 6] &
               (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        }
        puVar50 = (undefined8 *)(ulonglong)(uVar54 + 1);
        puVar31 = (undefined8 *)(ulonglong)((uint)puVar31 + iVar77);
      } while ((int)(uVar54 + 1) < (int)puVar57);
    }
    puVar71 = (undefined8 *)(ulonglong)(uVar46 + 1);
    uVar21 = uVar21 + 1;
  } while (uVar46 + 1 != local_32c);
  fVar114 = auVar123._0_4_;
  iVar87 = (int)local_2d8;
  uVar21 = iVar87 + (int)local_268;
  puVar40 = (undefined8 *)(ulonglong)uVar21;
  uVar20 = iVar87 + 3 + (int)local_268;
  local_3e0 = (undefined8 *)(ulonglong)uVar20;
  uVar54 = (uint)((fVar114 * *local_230 + (float)local_1e8) * fVar114);
  puVar71 = (undefined8 *)(ulonglong)uVar54;
  uVar46 = (uint)((fVar114 * local_230[2] + local_1f0._0_4_) * fVar114);
  puVar43 = (undefined8 *)(ulonglong)uVar46;
  uVar51 = (undefined1)uVar54;
  uVar42 = (undefined1)(int)((fVar114 * local_230[1] + (float)local_1e0) * fVar114);
  uVar32 = (undefined1)uVar46;
  if ((int)local_250 < iVar77) {
    uVar46 = uVar10 * iVar14;
    puVar57 = (undefined8 *)(ulonglong)uVar46;
    if (((int)uVar21 < iVar14) &&
       (uVar54 = uVar10 | uVar21,
       puVar82 = (undefined8 *)
                 (ulonglong)CONCAT31((int3)(uVar54 >> 8),-1 < (int)uVar54 && (int)uVar10 < iVar48),
       -1 < (int)uVar54 && (int)uVar10 < iVar48)) {
      uVar54 = (uVar46 + uVar21) * iVar77 + (int)local_250;
      puVar82 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar82) = uVar51;
      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = uVar42;
      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = uVar32;
      puVar31 = (undefined8 *)(ulonglong)uVar54;
      puVar50 = _Dst_00;
      if (0x1ffff < uVar54) goto LAB_1803ffcab;
      bVar19 = (byte)uVar54 & 0x3f;
      puVar82 = (undefined8 *)(ulonglong)(uVar54 >> 6);
      _Dst[(longlong)puVar82] =
           _Dst[(longlong)puVar82] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    }
    uVar54 = uVar21 + 1;
    if ((int)uVar54 < (int)uVar20) {
      if (((int)uVar54 < iVar14) && (-1 < (int)(uVar10 | uVar54) && (int)uVar10 < iVar48)) {
        uVar54 = (uVar54 + uVar46) * iVar77 + (int)local_250;
        puVar82 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar82) = uVar51;
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = uVar42;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = uVar32;
        puVar31 = (undefined8 *)(ulonglong)uVar54;
        puVar50 = _Dst_00;
        if (0x1ffff < uVar54) goto LAB_1803ffcab;
        bVar19 = (byte)uVar54 & 0x3f;
        _Dst[uVar54 >> 6] =
             _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      puVar82 = (undefined8 *)
                CONCAT71((int7)(local_368 >> 8),
                         iVar14 <= (int)(uint)local_368 || (int)uVar20 <= (int)(uint)local_368);
      if ((iVar14 > (int)(uint)local_368 && (int)uVar20 > (int)(uint)local_368) &&
         (uVar54 = uVar10 | (uint)local_368,
         puVar82 = (undefined8 *)
                   (ulonglong)CONCAT31((int3)(uVar54 >> 8),-1 < (int)uVar54 && (int)uVar10 < iVar48)
         , -1 < (int)uVar54 && (int)uVar10 < iVar48)) {
        uVar46 = (uVar46 + (uint)local_368) * iVar77 + (int)local_250;
        puVar31 = (undefined8 *)((longlong)(ulonglong)uVar46 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar31) = uVar51;
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar31] = uVar42;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar31] = uVar32;
        puVar57 = (undefined8 *)(ulonglong)uVar46;
        puVar82 = _Dst_00;
        if (0x1ffff < uVar46) goto LAB_1803ffcab;
        bVar19 = (byte)uVar46 & 0x3f;
        puVar82 = (undefined8 *)(ulonglong)(uVar46 >> 6);
        _Dst[(longlong)puVar82] =
             _Dst[(longlong)puVar82] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
    }
  }
  if ((int)local_32c < iVar77) {
    uVar54 = (uint)local_2a0;
    uVar55 = uVar54 | uVar10;
    uVar46 = uVar10 * iVar14;
    puVar57 = (undefined8 *)(ulonglong)uVar46;
    if ((((int)uVar21 < iVar14) && (-1 < (int)(uVar21 | uVar55))) && ((int)uVar10 < iVar48)) {
      uVar22 = (uVar46 + uVar21) * iVar77 + uVar54;
      puVar82 = (undefined8 *)((longlong)(ulonglong)uVar22 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar82) = uVar51;
      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = uVar42;
      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = uVar32;
      puVar31 = (undefined8 *)(ulonglong)uVar22;
      puVar50 = _Dst_00;
      if (0x1ffff < uVar22) goto LAB_1803ffcab;
      bVar19 = (byte)uVar22 & 0x3f;
      puVar82 = (undefined8 *)(ulonglong)(uVar22 >> 6);
      _Dst[(longlong)puVar82] =
           _Dst[(longlong)puVar82] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    }
    uVar21 = uVar21 + 1;
    if ((int)uVar21 < (int)uVar20) {
      if ((((int)uVar21 < iVar14) && (-1 < (int)(uVar21 | uVar55))) && ((int)uVar10 < iVar48)) {
        uVar21 = (uVar21 + uVar46) * iVar77 + uVar54;
        puVar31 = (undefined8 *)((longlong)(ulonglong)uVar21 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar31) = uVar51;
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar31] = uVar42;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar31] = uVar32;
        puVar40 = (undefined8 *)(ulonglong)uVar21;
        puVar82 = _Dst_00;
        if (0x1ffff < uVar21) goto LAB_1803ffcab;
        bVar19 = (byte)uVar21 & 0x3f;
        puVar82 = (undefined8 *)(ulonglong)(uVar21 >> 6);
        _Dst[(longlong)puVar82] =
             _Dst[(longlong)puVar82] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
      if ((((int)(uint)local_368 < iVar14 && (int)(uint)local_368 < (int)uVar20) &&
          (-1 < (int)(uVar55 | (uint)local_368))) && ((int)uVar10 < iVar48)) {
        uVar54 = (uVar46 + (uint)local_368) * iVar77 + uVar54;
        puVar31 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar31) = uVar51;
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar31] = uVar42;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar31] = uVar32;
        puVar40 = _Dst_00;
        puVar57 = (undefined8 *)(ulonglong)uVar54;
        if (0x1ffff < uVar54) goto LAB_1803ffcab;
        bVar19 = (byte)uVar54 & 0x3f;
        _Dst[uVar54 >> 6] =
             _Dst[uVar54 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      }
    }
  }
  local_398 = (undefined8 *)(ulonglong)uVar59;
  fVar97 = DAT_1804fe530 * local_230[2];
  fVar125 = in_ZMM3._0_4_ * DAT_1804fe5a0;
  fVar113 = in_ZMM4._0_4_ * DAT_1804fe5a0;
  in_ZMM4 = ZEXT464((uint)fVar113);
  fVar113 = fVar113 + DAT_1804fe530 * local_230[1];
  in_ZMM3 = ZEXT464((uint)fVar113);
  uVar54 = (uint)((DAT_1804fe5a0 * local_224 + DAT_1804fe530 * *local_230) * fVar114);
  uVar21 = iVar14 * uVar10;
  local_3c8 = (undefined8 *)(ulonglong)uVar21;
  local_3d8 = (undefined8 *)((ulonglong)local_318 & 0xffffffff);
  local_3f0 = (undefined8 *)(longlong)iVar77;
  uVar46 = (uVar21 + uVar20) * iVar77;
  puVar15 = (undefined8 *)(ulonglong)uVar46;
  puVar84 = (undefined8 *)((longlong)puVar15 + (longlong)local_3d8);
  puVar82 = (undefined8 *)((longlong)param_1 + (longlong)puVar84 * 3 + 0x12);
  puVar71 = (undefined8 *)((longlong)local_238 + local_210 + 10);
  puVar43 = (undefined8 *)(ulonglong)((uVar46 - (uint)local_2a8) + 10);
  puVar40 = (undefined8 *)0x0;
  do {
    puVar50 = local_3d8;
    if (((((longlong)((longlong)local_3d8 + (longlong)puVar40) < (longlong)local_3f0) &&
         ((int)uVar20 < iVar14)) &&
        (-1 < (int)((int)puVar40 + (int)(undefined8 *)(local_210 + 10) | uVar10 | uVar20))) &&
       ((int)uVar10 < iVar48)) {
      puVar31 = (undefined8 *)((longlong)puVar43 + (longlong)puVar40);
      *(char *)((longlong)puVar82 + -2) = (char)uVar54;
      *(char *)((longlong)puVar82 + -1) = (char)(int)(fVar113 * fVar114);
      *(char *)puVar82 = (char)(int)((fVar125 + fVar97) * fVar114);
      puVar44 = (undefined8 *)(local_210 + 10);
      puVar57 = (undefined8 *)(ulonglong)uVar54;
      if (0x1ffff < (uint)puVar31) goto LAB_1803ffcab;
      bVar19 = (byte)(undefined1 *)((longlong)puVar40 + (longlong)puVar84) & 0x3f;
      _Dst[(ulonglong)((longlong)puVar40 + (longlong)puVar84) >> 6] =
           _Dst[(ulonglong)((longlong)puVar40 + (longlong)puVar84) >> 6] &
           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    }
    puVar40 = (undefined8 *)((longlong)puVar40 + 1);
    puVar82 = (undefined8 *)((longlong)puVar82 + 3);
  } while ((int)puVar71 + (int)puVar40 != 0);
  puVar57 = (undefined8 *)(ulonglong)(0xb - (uint)local_2a8);
  iVar87 = (iVar87 + uVar36 + uVar21 + 1) * iVar77 - (uint)local_2a8;
  puVar44 = (undefined8 *)(ulonglong)uVar59;
  uVar32 = (undefined1)local_258;
  uVar51 = (undefined1)local_260;
  uVar42 = (undefined1)local_2f4;
  puVar72 = local_2d8;
  puVar43 = local_320;
  puVar84 = local_3c8;
  if ((((longlong)puVar57 < (longlong)local_3f0) && ((int)uVar20 < iVar14)) &&
     (-1 < (int)(0xb - (uint)local_2a8 | uVar10 | uVar20) && (int)uVar10 < iVar48)) {
    puVar31 = (undefined8 *)((longlong)puVar15 + (longlong)puVar57);
    puVar40 = (undefined8 *)((longlong)puVar31 * 3);
    *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar40) = uVar32;
    ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar40] = uVar51;
    puVar82 = (undefined8 *)(ulonglong)local_2f4;
    ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar40] = uVar42;
    puVar71 = _Dst_00;
    if (0x1ffff < iVar87 + 0xbU) goto LAB_1803ffcab;
    bVar19 = (byte)puVar31 & 0x3f;
    puVar72 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
    _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar72;
  }
  uVar46 = ((int)local_208 - (uint)local_2a8) + 7;
  puVar50 = (undefined8 *)(ulonglong)uVar46;
  puVar70 = (undefined1 *)((longlong)puVar57 + 1);
  if (uVar46 != (uint)puVar70) {
    if ((((longlong)puVar70 < (longlong)local_3f0) && ((int)uVar20 < iVar14)) &&
       (puVar72 = (undefined8 *)0x0,
       -1 < (int)((uint)puVar70 | uVar10 | uVar20) && (int)uVar10 < iVar48)) {
      puVar31 = (undefined8 *)(puVar70 + (longlong)puVar15);
      lVar88 = (longlong)puVar31 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
      *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar51;
      puVar82 = (undefined8 *)(ulonglong)local_2f4;
      *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar42;
      puVar40 = (undefined8 *)(ulonglong)(iVar87 - 0x1fff4U);
      puVar71 = _Dst_00;
      if (iVar87 - 0x1fff4U < 0xfffe0000) goto LAB_1803ffcab;
      bVar19 = (byte)puVar31 & 0x3f;
      puVar72 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar72;
    }
    puVar70 = (undefined1 *)((longlong)puVar57 + 2);
    if (uVar46 != (uint)puVar70) {
      if ((((longlong)puVar70 < (longlong)local_3f0) && ((int)uVar20 < iVar14)) &&
         (puVar72 = (undefined8 *)0x0,
         -1 < (int)((uint)puVar70 | uVar10 | uVar20) && (int)uVar10 < iVar48)) {
        puVar31 = (undefined8 *)(puVar70 + (longlong)puVar15);
        lVar88 = (longlong)puVar31 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
        *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar51;
        puVar82 = (undefined8 *)(ulonglong)local_2f4;
        *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar42;
        puVar40 = (undefined8 *)(ulonglong)(iVar87 - 0x1fff3U);
        puVar71 = _Dst_00;
        if (iVar87 - 0x1fff3U < 0xfffe0000) goto LAB_1803ffcab;
        bVar19 = (byte)puVar31 & 0x3f;
        puVar72 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar72;
      }
      puVar70 = (undefined1 *)((longlong)puVar57 + 3);
      if (uVar46 != (uint)puVar70) {
        if ((((longlong)puVar70 < (longlong)local_3f0) && ((int)uVar20 < iVar14)) &&
           (puVar72 = (undefined8 *)0x0,
           -1 < (int)((uint)puVar70 | uVar10 | uVar20) && (int)uVar10 < iVar48)) {
          puVar31 = (undefined8 *)(puVar70 + (longlong)puVar15);
          lVar88 = (longlong)puVar31 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
          *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar51;
          puVar82 = (undefined8 *)(ulonglong)local_2f4;
          *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar42;
          puVar40 = (undefined8 *)(ulonglong)(iVar87 - 0x1fff2U);
          puVar71 = _Dst_00;
          if (iVar87 - 0x1fff2U < 0xfffe0000) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          puVar72 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar72;
        }
        puVar70 = (undefined1 *)((longlong)puVar57 + 4);
        if (uVar46 != (uint)puVar70) {
          if ((((longlong)puVar70 < (longlong)local_3f0) && ((int)uVar20 < iVar14)) &&
             (puVar72 = (undefined8 *)0x0,
             -1 < (int)((uint)puVar70 | uVar10 | uVar20) && (int)uVar10 < iVar48)) {
            puVar31 = (undefined8 *)(puVar70 + (longlong)puVar15);
            lVar88 = (longlong)puVar31 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar88) = uVar32;
            *(undefined1 *)((longlong)param_1 + lVar88 + 0x11) = uVar51;
            puVar82 = (undefined8 *)(ulonglong)local_2f4;
            *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = uVar42;
            puVar40 = (undefined8 *)(ulonglong)(iVar87 - 0x1fff1U);
            puVar71 = _Dst_00;
            if (iVar87 - 0x1fff1U < 0xfffe0000) goto LAB_1803ffcab;
            bVar19 = (byte)puVar31 & 0x3f;
            puVar72 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            _Dst[(ulonglong)puVar31 >> 6] = _Dst[(ulonglong)puVar31 >> 6] & (ulonglong)puVar72;
          }
          puVar70 = (undefined1 *)((longlong)puVar57 + 5);
          if ((((uVar46 != (uint)puVar70) && ((longlong)puVar70 < (longlong)local_3f0)) &&
              ((int)uVar20 < iVar14)) &&
             (-1 < (int)((uint)puVar70 | uVar10 | uVar20) && (int)uVar10 < iVar48)) {
            puVar57 = (undefined8 *)(puVar70 + (longlong)puVar15);
            puVar31 = (undefined8 *)((longlong)puVar57 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar31) = uVar32;
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar31] = uVar51;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar31] = uVar42;
            puVar40 = _Dst_00;
            puVar71 = (undefined8 *)(ulonglong)local_2f4;
            if (iVar87 - 0x1fff0U < 0xfffe0000) goto LAB_1803ffcab;
            bVar19 = (byte)puVar57 & 0x3f;
            puVar72 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            _Dst[(ulonglong)puVar57 >> 6] = _Dst[(ulonglong)puVar57 >> 6] & (ulonglong)puVar72;
          }
        }
      }
    }
  }
  uVar20 = (iVar81 + 3U >> 0x10 ^ iVar81 + 3U ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  fVar98 = (float)((uVar20 >> 0xf ^ uVar20) % 0x38 + 200);
  uVar20 = (iVar81 + 2U >> 0x10 ^ iVar81 + 2U ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  fVar101 = (float)((uVar20 >> 0xf ^ uVar20) % 0x38 + 200);
  uVar20 = (uVar59 >> 0x10 ^ uVar59 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  fVar106 = (float)((uVar20 >> 0xf ^ uVar20) % 0x38 + 200);
  fVar113 = fVar106 * DAT_1804fbfd4;
  in_ZMM3 = ZEXT464((uint)fVar113);
  fVar97 = fVar101 * DAT_1804fbfd4;
  in_ZMM4 = ZEXT464((uint)fVar97);
  fVar125 = fVar98 * DAT_1804fbfd4;
  iVar87 = (int)local_400;
  puVar84 = (undefined8 *)(ulonglong)((uVar21 + iVar87) * iVar77);
  puVar71 = (undefined8 *)((ulonglong)puVar72 & 0xffffffffffffff00);
  if ((((ulonglong)local_320 & 0x80000000) == 0 && (int)uVar10 < iVar48) &&
      ((int)local_318 < iVar77 && iVar87 < iVar14)) {
    puVar71 = (undefined8 *)CONCAT44((int)((ulonglong)puVar72 >> 0x20),(int)(fVar113 * fVar114));
    puVar31 = (undefined8 *)((longlong)local_3d8 + (longlong)puVar84);
    puVar82 = (undefined8 *)((longlong)puVar31 * 3);
    *(char *)((longlong)_Dst_00 + (longlong)puVar82) = (char)(int)(fVar113 * fVar114);
    ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = (char)(int)(fVar97 * fVar114);
    ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = (char)(int)(fVar125 * fVar114);
    puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar125 * fVar114);
    puVar50 = local_3d8;
    puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar97 * fVar114);
    if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
    bVar19 = (byte)puVar31 & 0x3f;
    _Dst[(ulonglong)puVar31 >> 6] =
         _Dst[(ulonglong)puVar31 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
  }
  puVar50 = local_3d8;
  if ((int)local_1a8 != 1) {
    puVar72 = (undefined8 *)((ulonglong)puVar71 & 0xffffffffffffff00);
    if (((((ulonglong)local_320 & 0x80000000) == 0 && iVar87 < iVar14) && (int)uVar10 < iVar48) &&
        (longlong)local_3d8 + 1 < (longlong)local_3f0) {
      puVar71 = (undefined8 *)CONCAT44((int)((ulonglong)puVar71 >> 0x20),(int)(fVar106 * fVar114));
      puVar31 = (undefined8 *)((undefined1 *)((longlong)local_3d8 + 1) + (longlong)puVar84);
      puVar82 = (undefined8 *)((longlong)puVar31 * 3);
      *(char *)((longlong)_Dst_00 + (longlong)puVar82) = (char)(int)(fVar106 * fVar114);
      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = (char)(int)(fVar101 * fVar114)
      ;
      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = (char)(int)(fVar98 * fVar114);
      puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar98 * fVar114);
      puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar101 * fVar114);
      if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
      bVar19 = (byte)puVar31 & 0x3f;
      _Dst[(ulonglong)puVar31 >> 6] =
           _Dst[(ulonglong)puVar31 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      puVar72 = puVar71;
    }
    puVar71 = puVar72;
    if ((int)local_1a8 != 2) {
      puVar72 = (undefined8 *)((ulonglong)puVar71 & 0xffffffffffffff00);
      if (((((ulonglong)local_320 & 0x80000000) == 0 && iVar87 < iVar14) && (int)uVar10 < iVar48) &&
          (longlong)local_3d8 + 2 < (longlong)local_3f0) {
        puVar71 = (undefined8 *)CONCAT44((int)((ulonglong)puVar71 >> 0x20),(int)(fVar113 * fVar114))
        ;
        puVar31 = (undefined8 *)((undefined1 *)((longlong)local_3d8 + 2) + (longlong)puVar84);
        puVar82 = (undefined8 *)((longlong)puVar31 * 3);
        *(char *)((longlong)_Dst_00 + (longlong)puVar82) = (char)(int)(fVar113 * fVar114);
        ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] =
             (char)(int)(fVar97 * fVar114);
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] =
             (char)(int)(fVar125 * fVar114);
        puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar125 * fVar114);
        puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar97 * fVar114);
        if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
        bVar19 = (byte)puVar31 & 0x3f;
        _Dst[(ulonglong)puVar31 >> 6] =
             _Dst[(ulonglong)puVar31 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        puVar72 = puVar71;
      }
      puVar71 = puVar72;
      if ((int)local_1a8 != 3) {
        puVar72 = (undefined8 *)((ulonglong)puVar71 & 0xffffffffffffff00);
        if (((((ulonglong)local_320 & 0x80000000) == 0 && iVar87 < iVar14) && (int)uVar10 < iVar48)
            && (longlong)local_3d8 + 3 < (longlong)local_3f0) {
          puVar71 = (undefined8 *)
                    CONCAT44((int)((ulonglong)puVar71 >> 0x20),(int)(fVar106 * fVar114));
          puVar31 = (undefined8 *)((undefined1 *)((longlong)local_3d8 + 3) + (longlong)puVar84);
          puVar82 = (undefined8 *)((longlong)puVar31 * 3);
          *(char *)((longlong)_Dst_00 + (longlong)puVar82) = (char)(int)(fVar106 * fVar114);
          ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] =
               (char)(int)(fVar101 * fVar114);
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] =
               (char)(int)(fVar98 * fVar114);
          puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar98 * fVar114);
          puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar101 * fVar114);
          if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
          bVar19 = (byte)puVar31 & 0x3f;
          _Dst[(ulonglong)puVar31 >> 6] =
               _Dst[(ulonglong)puVar31 >> 6] &
               (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          puVar72 = puVar71;
        }
        puVar71 = puVar72;
        if ((int)local_1a8 != 4) {
          puVar72 = (undefined8 *)((ulonglong)puVar71 & 0xffffffffffffff00);
          if (((((ulonglong)local_320 & 0x80000000) == 0 && iVar87 < iVar14) && (int)uVar10 < iVar48
              ) && (longlong)local_3d8 + 4 < (longlong)local_3f0) {
            puVar71 = (undefined8 *)
                      CONCAT44((int)((ulonglong)puVar71 >> 0x20),(int)(fVar113 * fVar114));
            puVar31 = (undefined8 *)((undefined1 *)((longlong)local_3d8 + 4) + (longlong)puVar84);
            puVar82 = (undefined8 *)((longlong)puVar31 * 3);
            *(char *)((longlong)_Dst_00 + (longlong)puVar82) = (char)(int)(fVar113 * fVar114);
            ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] =
                 (char)(int)(fVar97 * fVar114);
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] =
                 (char)(int)(fVar125 * fVar114);
            puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar125 * fVar114);
            puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar97 * fVar114);
            if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
            bVar19 = (byte)puVar31 & 0x3f;
            _Dst[(ulonglong)puVar31 >> 6] =
                 _Dst[(ulonglong)puVar31 >> 6] &
                 (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            puVar72 = puVar71;
          }
          puVar71 = puVar72;
          if ((int)local_1a8 != 5) {
            puVar72 = (undefined8 *)((ulonglong)puVar71 & 0xffffffffffffff00);
            if (((((ulonglong)local_320 & 0x80000000) == 0 && iVar87 < iVar14) &&
                (int)uVar10 < iVar48) && (longlong)local_3d8 + 5 < (longlong)local_3f0) {
              puVar71 = (undefined8 *)
                        CONCAT44((int)((ulonglong)puVar71 >> 0x20),(int)(fVar106 * fVar114));
              puVar31 = (undefined8 *)((undefined1 *)((longlong)local_3d8 + 5) + (longlong)puVar84);
              puVar82 = (undefined8 *)((longlong)puVar31 * 3);
              *(char *)((longlong)_Dst_00 + (longlong)puVar82) = (char)(int)(fVar106 * fVar114);
              ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] =
                   (char)(int)(fVar101 * fVar114);
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] =
                   (char)(int)(fVar98 * fVar114);
              puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar98 * fVar114);
              puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar101 * fVar114);
              if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
              bVar19 = (byte)puVar31 & 0x3f;
              _Dst[(ulonglong)puVar31 >> 6] =
                   _Dst[(ulonglong)puVar31 >> 6] &
                   (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              puVar72 = puVar71;
            }
            puVar71 = puVar72;
            if ((int)local_1a8 != 6) {
              puVar72 = (undefined8 *)((ulonglong)puVar71 & 0xffffffffffffff00);
              if (((((ulonglong)local_320 & 0x80000000) == 0 && iVar87 < iVar14) &&
                  (int)uVar10 < iVar48) && (longlong)local_3d8 + 6 < (longlong)local_3f0) {
                in_ZMM4 = ZEXT464((uint)(fVar97 * fVar114));
                uVar20 = (uint)(fVar97 * fVar114);
                in_ZMM3 = ZEXT464((uint)(fVar113 * fVar114));
                iVar69 = (int)(fVar113 * fVar114);
                puVar71 = (undefined8 *)CONCAT44((int)((ulonglong)puVar71 >> 0x20),iVar69);
                puVar31 = (undefined8 *)
                          ((undefined1 *)((longlong)local_3d8 + 6) + (longlong)puVar84);
                puVar82 = (undefined8 *)((longlong)puVar31 * 3);
                *(char *)((longlong)_Dst_00 + (longlong)puVar82) = (char)iVar69;
                ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = (char)uVar20;
                ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] =
                     (char)(int)(fVar125 * fVar114);
                puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar125 * fVar114);
                puVar57 = (undefined8 *)(ulonglong)uVar20;
                if ((undefined8 *)0x1ffff < puVar31) goto LAB_1803ffcab;
                bVar19 = (byte)puVar31 & 0x3f;
                _Dst[(ulonglong)puVar31 >> 6] =
                     _Dst[(ulonglong)puVar31 >> 6] &
                     (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                puVar72 = puVar71;
              }
              puVar71 = puVar72;
              if ((int)local_1a8 != 7) {
                puVar50 = (undefined8 *)((longlong)local_3d8 + 7);
                puVar71 = (undefined8 *)
                          CONCAT71((int7)((ulonglong)puVar71 >> 8),
                                   (longlong)local_3f0 <= (longlong)puVar50);
                if (((((ulonglong)local_320 & 0x80000000) == 0 && iVar87 < iVar14) &&
                    (int)uVar10 < iVar48) && (longlong)local_3f0 > (longlong)puVar50) {
                  in_ZMM3 = ZEXT464((uint)(fVar106 * fVar114));
                  uVar20 = (uint)(fVar106 * fVar114);
                  puVar50 = (undefined8 *)((longlong)puVar50 + (longlong)puVar84);
                  puVar71 = (undefined8 *)((longlong)puVar50 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)puVar71) = (char)uVar20;
                  ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar71] =
                       (char)(int)(fVar101 * fVar114);
                  ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar71] =
                       (char)(int)(fVar98 * fVar114);
                  puVar31 = (undefined8 *)(ulonglong)(uint)(int)(fVar98 * fVar114);
                  puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar101 * fVar114);
                  puVar57 = (undefined8 *)(ulonglong)uVar20;
                  puVar82 = _Dst_00;
                  if ((undefined8 *)0x1ffff < puVar50) goto LAB_1803ffcab;
                  bVar19 = (byte)puVar50 & 0x3f;
                  _Dst[(ulonglong)puVar50 >> 6] =
                       _Dst[(ulonglong)puVar50 >> 6] &
                       (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                }
              }
            }
          }
        }
      }
    }
  }
  uVar20 = (iVar81 + 4U >> 0x10 ^ iVar81 + 4U ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  if (((((uVar20 >> 0xf ^ uVar20) & 7) != 0) && ((int)local_318 < iVar77)) &&
     (((int)(uint)local_368 < iVar14 && (iVar87 = (int)local_338 + 4, iVar87 < iVar48)))) {
    in_ZMM4 = ZEXT464((uint)(fVar101 * fVar114));
    uVar10 = (uint)(fVar101 * fVar114);
    in_ZMM3 = ZEXT464((uint)(fVar98 * fVar114));
    iVar69 = (int)(fVar98 * fVar114);
    uVar20 = (iVar87 * iVar14 + (uint)local_368) * iVar77 + (int)local_318;
    puVar82 = (undefined8 *)((longlong)(ulonglong)uVar20 * 3);
    *(char *)((longlong)_Dst_00 + (longlong)puVar82) = (char)(int)(fVar106 * fVar114);
    ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar82] = (char)uVar10;
    ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar82] = (char)iVar69;
    puVar31 = (undefined8 *)(ulonglong)uVar20;
    puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar106 * fVar114);
    puVar50 = _Dst_00;
    puVar57 = (undefined8 *)(ulonglong)uVar10;
    puVar71 = (undefined8 *)CONCAT44((int)((ulonglong)puVar71 >> 0x20),iVar69);
    if (0x1ffff < uVar20) goto LAB_1803ffcab;
    bVar19 = (byte)uVar20 & 0x3f;
    _Dst[uVar20 >> 6] = _Dst[uVar20 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
  }
  uVar20 = (iVar81 + 5U >> 0x10 ^ iVar81 + 5U ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  if (((((uVar20 >> 0xf ^ uVar20) & 7) != 0) && ((int)local_250 + (int)local_1a8 < iVar77)) &&
     ((int)(uint)local_368 < iVar14)) {
    uVar20 = (int)local_338 + 4;
    if ((int)uVar20 < iVar48) {
      uVar10 = (iVar14 * uVar20 + (uint)local_368) * iVar77 + (int)local_250 + (int)local_1a8;
      puVar64 = (undefined8 *)((ulonglong)uVar10 * 3);
      *(char *)((longlong)_Dst_00 + (longlong)puVar64) = (char)(int)(fVar106 * fVar114);
      ((undefined1 *)((longlong)param_1 + 0x11))[(longlong)puVar64] = (char)(int)(fVar101 * fVar114)
      ;
      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar64] = (char)(int)(fVar98 * fVar114);
      puVar31 = (undefined8 *)(ulonglong)(uint)(int)(fVar106 * fVar114);
      puVar40 = (undefined8 *)(ulonglong)(uint)(int)(fVar101 * fVar114);
      puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar98 * fVar114);
      puVar71 = _Dst_00;
      puVar82 = (undefined8 *)(ulonglong)uVar20;
      if (0x1ffff < uVar10) {
LAB_1803ffcab:
        do {
          local_3b0 = puVar16;
          local_3d0 = puVar15;
          iVar14 = FUN_18013ae60();
          do {
            bVar19 = (byte)puVar31 & 0x3f;
            _Dst[(ulonglong)puVar31 >> 6 & 0x3ffffff] =
                 _Dst[(ulonglong)puVar31 >> 6 & 0x3ffffff] &
                 (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            puVar30 = _Dst;
            puVar72 = puVar44;
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          uVar20 = (int)puVar43 + 1;
                          puVar43 = (undefined8 *)(ulonglong)uVar20;
                          iVar77 = (int)puVar64;
                          puVar82 = (undefined8 *)(ulonglong)(uint)((int)puVar82 + iVar77);
                          if ((int)puVar57 <= (int)uVar20) {
                            puVar50 = (undefined8 *)0x0;
                            if (iVar77 != 0xb) {
                              iVar81 = (iVar14 * (uint)local_3c8 + uVar36 + -2) * iVar77;
                              uVar20 = (iVar14 * (uint)local_3d8 + uVar36 + -2) * iVar77;
                              local_3a0 = (undefined8 *)(ulonglong)uVar20;
                              uVar10 = (iVar14 * (uint)local_3e0 + uVar36 + -2) * iVar77;
                              local_3b0 = (undefined8 *)(ulonglong)uVar10;
                              uVar21 = (iVar14 * (uint)local_3f0 + uVar36 + -2) * iVar77;
                              local_380 = (undefined8 *)(ulonglong)uVar21;
                              uVar59 = ((int)local_3d0 + uVar36 + -2) * iVar77;
                              local_398 = (undefined8 *)(ulonglong)uVar59;
                              iVar48 = (uVar36 + iVar14 * (int)puVar72 + -2) * iVar77;
                              puVar84 = (undefined8 *)((ulonglong)local_268 & 0xffffffff);
                              puVar30 = local_268;
                              puVar82 = local_398;
                              goto LAB_18040015c;
                            }
                            bVar52 = true;
                            puVar82 = (undefined8 *)0x0;
                            bVar19 = 1;
                            puVar43 = (undefined8 *)CONCAT71((uint7)(uint3)(uVar20 >> 8),1);
                            puVar30 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar30 >> 8),1);
                            goto LAB_1803fca46;
                          }
LAB_1803ffcde:
                          uVar20 = (uint)puVar43;
                        } while (iVar14 <= (int)uVar20);
                        uVar10 = uVar20 | (uint)puVar72;
                        iVar77 = (int)puVar82;
                        puVar30 = (undefined8 *)(ulonglong)uVar10;
                        puVar15 = local_3d0;
                        puVar16 = local_3b0;
                        if ((-1 < (int)uVar10) && ((int)(uint)puVar72 < (int)local_3e8)) {
                          uVar10 = (int)puVar50 + iVar77 + 10;
                          lVar88 = (longlong)(ulonglong)uVar10 * 3;
                          *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                          *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                          puVar31 = (undefined8 *)(ulonglong)uVar10;
                          if (0x1fff5 < (uint)((int)puVar50 + iVar77)) goto LAB_1803ffcab;
                          bVar19 = (byte)uVar10 & 0x3f;
                          _Dst[uVar10 >> 6] =
                               _Dst[uVar10 >> 6] &
                               (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                          puVar30 = _Dst;
                          puVar72 = puVar44;
                        }
                      } while (puVar71 <= puVar40);
                      uVar10 = uVar20 | (uint)puVar40;
                      puVar30 = (undefined8 *)(ulonglong)uVar10;
                      if ((-1 < (int)uVar10) && ((longlong)puVar40 < (longlong)local_3e8)) {
                        uVar10 = iVar77 + (int)puVar84 + 10;
                        lVar88 = (longlong)(ulonglong)uVar10 * 3;
                        *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                        *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                        puVar31 = (undefined8 *)(ulonglong)uVar10;
                        if (0x1fff5 < (uint)(iVar77 + (int)puVar84)) goto LAB_1803ffcab;
                        bVar19 = (byte)uVar10 & 0x3f;
                        _Dst[uVar10 >> 6] =
                             _Dst[uVar10 >> 6] &
                             (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                        puVar30 = _Dst;
                        puVar72 = puVar44;
                      }
                    } while (puVar71 <= local_3f0);
                    puVar30 = (undefined8 *)(ulonglong)(uVar20 | (uint)local_3f0);
                    if ((-1 < (int)(uVar20 | (uint)local_3f0)) &&
                       (puVar30 = local_3f0, (longlong)local_3f0 < (longlong)local_3e8)) {
                      uVar10 = (int)local_398 + iVar77 + 10;
                      lVar88 = (longlong)(ulonglong)uVar10 * 3;
                      *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                      *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                      puVar31 = (undefined8 *)(ulonglong)uVar10;
                      if (0x1fff5 < (uint)((int)local_398 + iVar77)) goto LAB_1803ffcab;
                      bVar19 = (byte)uVar10 & 0x3f;
                      _Dst[uVar10 >> 6] =
                           _Dst[uVar10 >> 6] &
                           (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                      puVar30 = _Dst;
                      puVar72 = puVar44;
                    }
                  } while (puVar71 <= local_3e0);
                  puVar30 = (undefined8 *)(ulonglong)(uVar20 | (uint)local_3e0);
                  if ((-1 < (int)(uVar20 | (uint)local_3e0)) &&
                     (puVar30 = local_3e0, (longlong)local_3e0 < (longlong)local_3e8)) {
                    uVar10 = (int)local_380 + iVar77 + 10;
                    lVar88 = (longlong)(ulonglong)uVar10 * 3;
                    *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                    *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                    puVar31 = (undefined8 *)(ulonglong)uVar10;
                    if (0x1fff5 < (uint)((int)local_380 + iVar77)) goto LAB_1803ffcab;
                    bVar19 = (byte)uVar10 & 0x3f;
                    _Dst[uVar10 >> 6] =
                         _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                    puVar30 = _Dst;
                    puVar72 = puVar44;
                  }
                } while (puVar71 <= local_3d8);
                puVar30 = (undefined8 *)(ulonglong)(uVar20 | (uint)local_3d8);
                if ((-1 < (int)(uVar20 | (uint)local_3d8)) &&
                   (puVar30 = local_3d8, (longlong)local_3d8 < (longlong)local_3e8)) {
                  uVar10 = (int)local_3b0 + iVar77 + 10;
                  lVar88 = (longlong)(ulonglong)uVar10 * 3;
                  *(undefined2 *)((longlong)_Dst_00 + lVar88) = 0;
                  *(undefined1 *)((longlong)param_1 + lVar88 + 0x12) = 0;
                  puVar31 = (undefined8 *)(ulonglong)uVar10;
                  if (0x1fff5 < (uint)((int)local_3b0 + iVar77)) goto LAB_1803ffcab;
                  bVar19 = (byte)uVar10 & 0x3f;
                  _Dst[uVar10 >> 6] =
                       _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
                  puVar30 = _Dst;
                  puVar72 = puVar44;
                }
              } while (puVar71 <= local_3c8);
              puVar30 = (undefined8 *)(ulonglong)(uVar20 | (uint)local_3c8);
            } while (((int)(uVar20 | (uint)local_3c8) < 0) ||
                    (puVar30 = local_3c8, (longlong)local_3e8 <= (longlong)local_3c8));
            puVar31 = (undefined8 *)(ulonglong)((int)local_3a0 + iVar77 + 10);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar31 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (longlong)puVar31 * 3 + 0x12) = 0;
          } while ((uint)((int)local_3a0 + iVar77) < 0x1fff6);
        } while( true );
      }
      bVar19 = (byte)uVar10 & 0x3f;
      _Dst[uVar10 >> 6] = _Dst[uVar10 >> 6] & (-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19)
      ;
    }
  }
  uVar10 = (int)local_1c8 + 6;
  uVar20 = ((uint)local_1a0 >> 0x10 ^ (uint)local_1a0 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  iVar48 = (uVar20 >> 0xf ^ uVar20) % 3 + 3;
  uVar20 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  iVar77 = (uVar20 >> 0xf ^ uVar20) % 3 + 3;
  iVar14 = 10 - (int)local_1f8;
  FUN_1803ebd10(param_1,3,10,iVar14,iVar48,iVar77,local_230,&local_154,0);
  FUN_1803ebd10(param_1,0xe,10,iVar14,iVar48,iVar77,pfVar8,&local_154,1);
  uVar20 = (iVar81 + 6U >> 0x10 ^ iVar81 + 6U ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  if (((uVar20 >> 0xf ^ uVar20) & 1) != 0) {
    auVar108._4_4_ = iVar81;
    auVar108._0_4_ = iVar81;
    auVar108._8_4_ = iVar81;
    auVar108._12_4_ = iVar81;
    uVar20 = (iVar81 + 9U >> 0x10 ^ iVar81 + 9U ^ 0x3d) * 9;
    uVar10 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
    uVar10 = uVar10 >> 0xf ^ uVar10;
    local_16c = (float)(uVar10 % 0xf0 + 10);
    auVar100 = vpaddd_avx(auVar108,_DAT_18052ee40);
    auVar116 = vpsrld_avx(auVar100,0x10);
    auVar116 = auVar100 ^ local_148 ^ auVar116;
    auVar100 = vpaddd_avx(auVar108,_DAT_18052ee50);
    uVar20 = (iVar81 + 0xcU >> 0x10 ^ iVar81 + 0xcU ^ 0x3d) * 9;
    uVar21 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
    uVar21 = uVar21 >> 0xf ^ uVar21;
    uVar20 = (iVar81 + 0xdU >> 0x10 ^ iVar81 + 0xdU ^ 0x3d) * 9;
    uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
    auVar109 = vpsrld_avx(auVar100,0x10);
    auVar109 = auVar100 ^ local_148 ^ auVar109;
    fVar114 = (float)((uVar20 >> 0xf ^ uVar20) % 1000) / DAT_18050ae90;
    local_15c = fVar114 * (float)(int)(uVar10 % 0xf0 - uVar21 % 0xf0) + (float)(uVar21 % 0xf0 + 10);
    local_178 = 0;
    local_168 = local_18c;
    auVar100 = vpslld_avx(auVar116,3);
    auVar100 = vpaddd_avx(auVar116,auVar100);
    auVar116 = vpsrld_avx(auVar100,4);
    auVar100 = vpmulld_avx(auVar116 ^ auVar100,local_118);
    auVar102 = vpsrld_avx(auVar100,0xf);
    auVar102 = auVar102 ^ auVar100;
    auVar100 = vpshufd_avx(auVar102,0xf5);
    auVar100 = vpmuludq_avx(auVar100,local_128);
    auVar116 = vpmuludq_avx(auVar102,local_128);
    auVar116 = vpshufd_avx(auVar116,0xf5);
    auVar100 = vpblendd_avx2(auVar116,auVar100,10);
    auVar100 = vpsrld_avx(auVar100,7);
    auVar100 = vpmulld_avx(auVar100,local_138);
    auVar102 = vpsubd_avx(auVar102,auVar100);
    auVar100 = vpslld_avx(auVar109,3);
    auVar100 = vpaddd_avx(auVar109,auVar100);
    auVar116 = vpsrld_avx(auVar100,4);
    auVar100 = vpmulld_avx(auVar116 ^ auVar100,local_118);
    auVar109 = vpsrld_avx(auVar100,0xf);
    auVar109 = auVar109 ^ auVar100;
    auVar100 = vpshufd_avx(auVar109,0xf5);
    auVar100 = vpmuludq_avx(auVar100,local_128);
    auVar116 = vpmuludq_avx(auVar109,local_128);
    auVar116 = vpshufd_avx(auVar116,0xf5);
    auVar100 = vpblendd_avx2(auVar116,auVar100,10);
    auVar100 = vpsrld_avx(auVar100,7);
    auVar100 = vpmulld_avx(auVar100,local_138);
    auVar116 = vpsubd_avx(auVar109,auVar100);
    auVar100 = vpaddd_avx(auVar116,local_108);
    auVar100 = vcvtdq2ps_avx(auVar100);
    auVar116 = vpsubd_avx(auVar102,auVar116);
    auVar116 = vcvtdq2ps_avx(auVar116);
    auVar103._0_4_ = fVar114 * auVar116._0_4_ + auVar100._0_4_;
    auVar103._4_4_ = fVar114 * auVar116._4_4_ + auVar100._4_4_;
    auVar103._8_4_ = fVar114 * auVar116._8_4_ + auVar100._8_4_;
    auVar103._12_4_ = fVar114 * auVar116._12_4_ + auVar100._12_4_;
    auVar100 = vpaddd_avx(auVar102,local_108);
    auVar100 = vcvtdq2ps_avx(auVar100);
    uVar2 = vmovlps_avx(auVar100);
    uStack_174 = (undefined4)uVar2;
    uStack_170 = (undefined4)((ulonglong)uVar2 >> 0x20);
    local_164 = vmovlps_avx(auVar103);
    local_158 = 0;
    FUN_1803d91a0(param_1,&local_178,4,local_198,uVar37,10,local_180 & 0xffffffff,
                  local_188 & 0xffffffff,iVar81 + 0xe);
  }
  FUN_1803a62b0(param_1,1);
  return;
LAB_18040015c:
  uVar46 = (uint)puVar84;
  iVar87 = (int)puVar50;
  if ((int)uVar46 < iVar14) {
    uVar54 = uVar46 | (uint)puVar72;
    puVar30 = (undefined8 *)(ulonglong)uVar54;
    puVar15 = local_3d0;
    puVar16 = local_3b0;
    if ((-1 < (int)uVar54) && ((int)(uint)puVar72 < (int)local_3e8)) {
      uVar55 = iVar48 + iVar87;
      uVar54 = iVar48 + iVar87 + 0xb;
      puVar43 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
      *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar43) = 0;
      ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar43] = 0;
      puVar31 = (undefined8 *)(ulonglong)uVar54;
      puVar82 = (undefined8 *)(ulonglong)uVar55;
      if (0x1fff4 < uVar55) goto LAB_1803ffcab;
      bVar19 = (byte)uVar54 & 0x3f;
      puVar43 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
      puVar82 = (undefined8 *)(ulonglong)(uVar54 >> 6);
      _Dst[(longlong)puVar82] = _Dst[(longlong)puVar82] & (ulonglong)puVar43;
      puVar30 = _Dst;
      puVar72 = puVar44;
    }
    if (puVar40 < puVar71) {
      uVar54 = uVar46 | (uint)puVar40;
      puVar30 = (undefined8 *)(ulonglong)uVar54;
      if ((-1 < (int)uVar54) && ((longlong)puVar40 < (longlong)local_3e8)) {
        uVar54 = uVar59 + iVar87 + 0xb;
        puVar43 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar43) = 0;
        ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar43] = 0;
        puVar31 = (undefined8 *)(ulonglong)uVar54;
        puVar82 = (undefined8 *)(ulonglong)(uVar59 + iVar87);
        if (0x1fff4 < uVar59 + iVar87) goto LAB_1803ffcab;
        bVar19 = (byte)uVar54 & 0x3f;
        puVar43 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
        puVar82 = (undefined8 *)(ulonglong)(uVar54 >> 6);
        _Dst[(longlong)puVar82] = _Dst[(longlong)puVar82] & (ulonglong)puVar43;
        puVar30 = _Dst;
        puVar72 = puVar44;
      }
      if (local_3f0 < puVar71) {
        puVar30 = (undefined8 *)(ulonglong)(uVar46 | (uint)local_3f0);
        if ((-1 < (int)(uVar46 | (uint)local_3f0)) &&
           (puVar30 = local_3f0, (longlong)local_3f0 < (longlong)local_3e8)) {
          uVar54 = uVar21 + iVar87 + 0xb;
          puVar43 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar43) = 0;
          ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar43] = 0;
          puVar31 = (undefined8 *)(ulonglong)uVar54;
          puVar82 = (undefined8 *)(ulonglong)(uVar21 + iVar87);
          if (0x1fff4 < uVar21 + iVar87) goto LAB_1803ffcab;
          bVar19 = (byte)uVar54 & 0x3f;
          puVar43 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
          puVar82 = (undefined8 *)(ulonglong)(uVar54 >> 6);
          _Dst[(longlong)puVar82] = _Dst[(longlong)puVar82] & (ulonglong)puVar43;
          puVar30 = _Dst;
          puVar72 = puVar44;
        }
        if (local_3e0 < puVar71) {
          puVar30 = (undefined8 *)(ulonglong)(uVar46 | (uint)local_3e0);
          if ((-1 < (int)(uVar46 | (uint)local_3e0)) &&
             (puVar30 = local_3e0, (longlong)local_3e0 < (longlong)local_3e8)) {
            uVar54 = uVar10 + iVar87 + 0xb;
            puVar43 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar43) = 0;
            ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar43] = 0;
            puVar31 = (undefined8 *)(ulonglong)uVar54;
            puVar82 = (undefined8 *)(ulonglong)(uVar10 + iVar87);
            if (0x1fff4 < uVar10 + iVar87) goto LAB_1803ffcab;
            bVar19 = (byte)uVar54 & 0x3f;
            puVar43 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
            puVar82 = (undefined8 *)(ulonglong)(uVar54 >> 6);
            _Dst[(longlong)puVar82] = _Dst[(longlong)puVar82] & (ulonglong)puVar43;
            puVar30 = _Dst;
            puVar72 = puVar44;
          }
          if (local_3d8 < puVar71) {
            puVar30 = (undefined8 *)(ulonglong)(uVar46 | (uint)local_3d8);
            if ((-1 < (int)(uVar46 | (uint)local_3d8)) &&
               (puVar30 = local_3d8, (longlong)local_3d8 < (longlong)local_3e8)) {
              uVar54 = uVar20 + iVar87 + 0xb;
              puVar43 = (undefined8 *)((longlong)(ulonglong)uVar54 * 3);
              *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar43) = 0;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar43] = 0;
              puVar31 = (undefined8 *)(ulonglong)uVar54;
              puVar82 = (undefined8 *)(ulonglong)(uVar20 + iVar87);
              if (0x1fff4 < uVar20 + iVar87) goto LAB_1803ffcab;
              bVar19 = (byte)uVar54 & 0x3f;
              puVar43 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              puVar82 = (undefined8 *)(ulonglong)(uVar54 >> 6);
              _Dst[(longlong)puVar82] = _Dst[(longlong)puVar82] & (ulonglong)puVar43;
              puVar30 = _Dst;
              puVar72 = puVar44;
            }
            if (((local_3c8 < puVar71) &&
                (puVar30 = (undefined8 *)(ulonglong)(uVar46 | (uint)local_3c8),
                -1 < (int)(uVar46 | (uint)local_3c8))) &&
               (puVar30 = local_3c8, (longlong)local_3c8 < (longlong)local_3e8)) {
              uVar55 = iVar81 + iVar87;
              puVar82 = (undefined8 *)(ulonglong)uVar55;
              uVar54 = iVar81 + iVar87 + 0xb;
              puVar31 = (undefined8 *)(ulonglong)uVar54;
              puVar43 = (undefined8 *)((longlong)puVar31 * 3);
              *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar43) = 0;
              ((undefined1 *)((longlong)param_1 + 0x12))[(longlong)puVar43] = 0;
              if (0x1fff4 < uVar55) goto LAB_1803ffcab;
              bVar19 = (byte)uVar54 & 0x3f;
              puVar43 = (undefined8 *)(-2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19);
              puVar82 = (undefined8 *)(ulonglong)(uVar54 >> 6);
              _Dst[(longlong)puVar82] = _Dst[(longlong)puVar82] & (ulonglong)puVar43;
              puVar30 = _Dst;
              puVar72 = puVar44;
            }
          }
        }
      }
    }
  }
  puVar84 = (undefined8 *)(ulonglong)(uVar46 + 1);
  puVar50 = (undefined8 *)(ulonglong)(uint)(iVar87 + iVar77);
  puVar82 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar82 >> 8),1);
  bVar52 = true;
  bVar19 = 1;
  puVar43 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar43 >> 8),1);
  puVar30 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar30 >> 8),1);
  if ((int)puVar57 <= (int)(uVar46 + 1)) goto LAB_1803fca46;
  goto LAB_18040015c;
}
