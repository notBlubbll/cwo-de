// FUN_1803da010 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803da010(undefined8 *param_1,uint param_2,undefined8 param_3,float *param_4,byte param_5,
                  byte param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *_Dst;
  byte bVar3;
  undefined3 uVar4;
  byte bVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar11;
  byte bVar12;
  uint uVar13;
  float fVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 *_Dst_00;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 *puVar22;
  ulonglong uVar23;
  int iVar24;
  undefined8 *puVar25;
  byte bVar26;
  int iVar27;
  longlong lVar28;
  undefined1 uVar29;
  byte bVar30;
  bool bVar31;
  uint uVar32;
  int iVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  undefined1 uVar36;
  char cVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  uint uVar44;
  longlong lVar45;
  undefined8 *puVar46;
  uint uVar47;
  longlong lVar48;
  undefined7 uVar49;
  undefined1 uVar50;
  uint uVar51;
  uint uVar52;
  int iVar53;
  longlong lVar54;
  undefined8 *puVar55;
  uint uVar56;
  undefined8 *puVar57;
  uint uVar58;
  undefined8 *puVar59;
  uint uVar60;
  uint uVar61;
  undefined1 *puVar62;
  longlong lVar63;
  undefined8 *puVar64;
  byte bVar65;
  uint uVar66;
  undefined8 *puVar67;
  bool bVar68;
  bool bVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float extraout_XMM0_Da;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 extraout_var [56];
  float fVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [64];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [64];
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  float fVar103;
  float fVar104;
  undefined1 in_ZMM6 [64];
  float fVar105;
  undefined1 auVar106 [64];
  float fVar107;
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 in_ZMM8 [64];
  float fVar111;
  float fVar113;
  undefined1 auVar112 [64];
  float fVar114;
  undefined1 in_ZMM10 [64];
  undefined1 auVar115 [64];
  float fVar116;
  float fVar117;
  undefined1 in_ZMM13 [64];
  float fVar118;
  float fVar119;
  undefined8 in_stack_fffffffffffffcd8;
  undefined4 uVar121;
  undefined8 uVar120;
  undefined8 in_stack_fffffffffffffce0;
  undefined4 uVar122;
  ulonglong local_308;
  ulonglong local_300;
  undefined8 *local_2f8;
  undefined8 *local_2f0;
  undefined8 *local_2e8;
  ulonglong local_2d8;
  undefined8 *local_2b8;
  undefined8 *local_2a0;
  uint local_290;
  undefined8 *local_288;
  undefined8 *local_280;
  uint local_258;
  undefined8 *local_250;
  uint local_210;
  float local_20c;
  float fStack_208;
  float local_204;
  uint local_200;
  float local_1fc;
  float fStack_1f8;
  float local_1f4;
  uint local_1f0;
  int local_1ec;
  int local_1e8;
  uint local_1e4;
  ulonglong local_1e0;
  ulonglong local_1d8;
  ulonglong local_1d0;
  ulonglong local_1c8;
  float *local_1c0;
  uint local_1b8;
  undefined4 uStack_1b4;
  undefined8 *local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  undefined8 *local_190;
  ulonglong local_188;
  ulonglong local_180;
  ulonglong local_178;
  ulonglong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  uint local_12c;
  ulonglong local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  float local_118;
  float local_114;
  undefined4 local_110;
  undefined8 local_10c;
  float local_104;
  undefined4 local_100;
  ulonglong local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined1 local_c8 [16];
  undefined1 local_a8 [16];
  undefined1 local_78 [16];
  undefined8 *puVar10;
  undefined1 auVar92 [64];
  
  uVar120 = _UNK_18052ee38;
  uVar122 = (undefined4)((ulonglong)in_stack_fffffffffffffce0 >> 0x20);
  uVar121 = (undefined4)((ulonglong)in_stack_fffffffffffffcd8 >> 0x20);
  local_78 = in_ZMM13._0_16_;
  local_a8 = in_ZMM10._0_16_;
  local_c8 = in_ZMM8._0_16_;
  local_e8 = in_ZMM6._0_16_;
  *param_1 = _DAT_18052ee30;
  param_1[1] = uVar120;
  _Dst = param_1 + 0xc002;
  _Dst_00 = param_1 + 2;
  local_f0 = param_3;
  memset(_Dst_00,0,0x5388);
  memset(_Dst,0,0x4000);
  fVar71 = DAT_1804feea4;
  fVar14 = DAT_1804fb6e8;
  local_204 = param_4[2] * DAT_1804fb6e8 + DAT_1804feb90;
  local_210 = 0;
  local_200 = 0xd;
  uVar7 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar13 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar13 = uVar13 >> 0xf ^ uVar13;
  uVar7 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar38 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar38 = uVar38 >> 0xf ^ uVar38;
  local_1e0 = (ulonglong)uVar38;
  uVar66 = uVar38 % 3;
  local_128 = (ulonglong)(uVar66 + 9);
  uVar7 = uVar13 % 3 + 8;
  if (param_5 == 0) {
    uVar7 = uVar13 % 3 + 9;
  }
  local_198 = (ulonglong)uVar7;
  uVar39 = uVar66 + 9 >> 1;
  local_168 = (ulonglong)(uVar7 >> 1);
  local_180 = (ulonglong)(param_5 ^ 9);
  uVar51 = (param_5 ^ 9) - (uVar7 >> 1);
  local_250 = (undefined8 *)(ulonglong)uVar51;
  uVar13 = -uVar39 + 0xd;
  uVar23 = (ulonglong)uVar13;
  uVar58 = (uVar7 - 2) + uVar51;
  auVar89._0_4_ = (float)*(undefined8 *)param_4 * DAT_1804fb6e8 + DAT_1804fb4e4;
  auVar89._4_4_ = (float)((ulonglong)*(undefined8 *)param_4 >> 0x20) * DAT_1804fb6e8 + DAT_1804fb4e4
  ;
  auVar89._8_4_ = DAT_1804fb6e8 * 0.0 + DAT_1804fb4e4;
  auVar89._12_4_ = DAT_1804fb6e8 * 0.0 + DAT_1804fb4e4;
  uVar120 = vmovlps_avx(auVar89);
  local_20c = (float)uVar120;
  fStack_208 = (float)((ulonglong)uVar120 >> 0x20);
  uVar21 = *(ulonglong *)param_4;
  local_1fc = (float)uVar21;
  fStack_1f8 = (float)(uVar21 >> 0x20);
  local_1f4 = param_4[2];
  local_1f0 = 0;
  auVar93._8_8_ = 0;
  auVar93._0_8_ = uVar21;
  auVar94 = vsubps_avx(auVar93,auVar89);
  auVar106 = ZEXT464((uint)DAT_1804fb6e8);
  lVar45 = (longlong)param_1 + (longlong)local_250 * 0x4a4 + 0x1f;
  lVar48 = (longlong)local_250 * 0x18c + 5;
  lVar54 = 5;
  uVar21 = uVar23;
  do {
    do {
      if ((uint)uVar21 < 0x16) {
        puVar62 = (undefined1 *)(uVar21 * 0x36 + lVar45);
        uVar20 = lVar48 + uVar21 * 0x12;
        puVar57 = local_250;
        do {
          auVar82 = auVar93;
          fVar96 = local_1f4;
          if (puVar57 < (undefined8 *)0xd) {
            fVar96 = (float)(int)puVar57 / fVar71;
            auVar82._0_4_ = fVar96 * auVar94._0_4_ + auVar89._0_4_;
            auVar82._4_4_ = fVar96 * auVar94._4_4_ + auVar89._4_4_;
            auVar82._8_4_ = fVar96 * auVar94._8_4_ + auVar89._8_4_;
            auVar82._12_4_ = fVar96 * auVar94._12_4_ + auVar89._12_4_;
            fVar96 = fVar96 * (local_1f4 - local_204) + local_204;
          }
          auVar101 = vmovshdup_avx(auVar82);
          *puVar62 = (char)(int)(auVar82._0_4_ * fVar14);
          puVar62[1] = (char)(int)(auVar101._0_4_ * fVar14);
          puVar62[2] = (char)(int)(fVar96 * fVar14);
          bVar65 = (byte)uVar20 & 0x3f;
          _Dst[uVar20 >> 6] =
               _Dst[uVar20 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          puVar57 = (undefined8 *)((longlong)puVar57 + 1);
          puVar62 = puVar62 + 0x4a4;
          uVar20 = uVar20 + 0x18c;
        } while ((undefined8 *)(ulonglong)uVar58 != puVar57);
      }
      uVar32 = (uint)uVar21 + 1;
      uVar21 = (ulonglong)uVar32;
    } while (uVar32 < uVar13 + uVar66 + 5);
    lVar54 = lVar54 + 1;
    lVar45 = lVar45 + 3;
    lVar48 = lVar48 + 1;
    uVar21 = uVar23;
  } while (lVar54 != 0xd);
  local_12c = param_2 + 2;
  local_258 = uVar51 + 1;
  local_2f8 = (undefined8 *)((longlong)local_250 + 1);
  lVar45 = (longlong)param_1 + (longlong)local_250 * 0x4a4 + 0x4c0;
  lVar48 = (longlong)local_250 * 0x18c + 400;
  lVar54 = 4;
  do {
    do {
      if ((uint)uVar21 < 0x16) {
        lVar63 = uVar21 * 0x36 + lVar45;
        uVar20 = lVar48 + uVar21 * 0x12;
        lVar28 = 0;
        puVar57 = local_2f8;
        do {
          if (puVar57 < (undefined8 *)0xd) {
            fVar96 = (float)(int)puVar57 / fVar71;
            auVar101._0_4_ = fVar96 * auVar94._0_4_ + auVar89._0_4_;
            auVar101._4_4_ = fVar96 * auVar94._4_4_ + auVar89._4_4_;
            auVar101._8_4_ = fVar96 * auVar94._8_4_ + auVar89._8_4_;
            auVar101._12_4_ = fVar96 * auVar94._12_4_ + auVar89._12_4_;
            fVar96 = fVar96 * (local_1f4 - local_204) + local_204;
LAB_1803da4af:
            auVar82 = vmovshdup_avx(auVar101);
            *(char *)(lVar63 + lVar28) = (char)(int)(auVar101._0_4_ * fVar14);
            *(char *)(lVar63 + 1 + lVar28) = (char)(int)(auVar82._0_4_ * fVar14);
            *(char *)(lVar63 + 2 + lVar28) = (char)(int)(fVar96 * fVar14);
            bVar65 = (byte)uVar20 & 0x3f;
            _Dst[uVar20 >> 6] =
                 _Dst[uVar20 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          else {
            auVar101 = auVar93;
            fVar96 = local_1f4;
            if (puVar57 < (undefined8 *)0x12) goto LAB_1803da4af;
          }
          puVar57 = (undefined8 *)((longlong)puVar57 + 1);
          lVar28 = lVar28 + 0x4a4;
          uVar20 = uVar20 + 0x18c;
        } while (uVar7 * 0x4a4 + -0x948 != (int)lVar28);
      }
      uVar13 = (uint)uVar21 + 1;
      uVar21 = (ulonglong)uVar13;
    } while (uVar13 < -uVar39 + 0x11 + uVar66);
    lVar54 = lVar54 + 1;
    lVar45 = lVar45 + 3;
    lVar48 = lVar48 + 1;
    uVar21 = uVar23;
  } while (lVar54 != 0xe);
  local_150 = (ulonglong)(0xb - uVar39);
  uVar120 = CONCAT44(uVar121,uVar66 + 6);
  local_1e4 = uVar39;
  local_1c0 = param_4;
  local_1a8 = (ulonglong)param_5;
  local_178 = local_1e0;
  local_160 = (ulonglong)param_2;
  FUN_1804825a0(param_1,&local_210,5,local_150,(uVar51 - 1) + uVar7,8,uVar120,CONCAT44(uVar122,1));
  uVar32 = 0xc - uVar39;
  local_2b8 = (undefined8 *)(ulonglong)uVar32;
  FUN_1804825a0(param_1,&local_210,6,uVar32,uVar51 + uVar7,6,
                CONCAT44((int)((ulonglong)uVar120 >> 0x20),uVar66) | 4,1);
  local_1a0 = (ulonglong)(uVar51 - 1);
  FUN_1804825a0(param_1,&local_210,5,uVar23,uVar51 - 1,8,uVar38 % 3 + 5,1);
  puVar64 = (undefined8 *)(ulonglong)(uVar66 + 3);
  FUN_1804825a0(param_1,&local_210,6,0xe - uVar39,uVar51 - 2,6,uVar66 + 3,1);
  fVar72 = DAT_1804fe518;
  fVar119 = DAT_1804fb6e0;
  uVar7 = uVar51 + 2;
  puVar10 = (undefined8 *)(ulonglong)uVar7;
  local_300 = (ulonglong)(int)local_210;
  iVar27 = *(int *)((longlong)param_1 + 4);
  local_308 = (ulonglong)iVar27;
  auVar79._4_4_ = local_204;
  auVar79._0_4_ = fStack_208;
  auVar79._8_8_ = 0;
  auVar94 = vmovshdup_avx(auVar79);
  auVar83 = ZEXT1664(auVar94);
  auVar84._4_4_ = local_1f4;
  auVar84._0_4_ = fStack_1f8;
  auVar84._8_8_ = 0;
  auVar92 = ZEXT1664(auVar84);
  auVar95 = ZEXT464((uint)(local_1fc - local_20c));
  auVar89 = vsubps_avx(auVar84,auVar79);
  fVar96 = (float)(int)(local_200 - local_210);
  fVar70 = auVar106._0_4_;
  auVar112 = ZEXT464((uint)(fStack_208 * fVar70));
  uVar38 = (uint)(fStack_208 * fVar70);
  local_2f0 = (undefined8 *)(ulonglong)uVar38;
  uVar66 = (uint)(auVar94._0_4_ * fVar70);
  local_2d8 = (ulonglong)uVar66;
  iVar33 = *(int *)(param_1 + 1);
  local_1ec = (int)local_180 * 0x26254a26;
  iVar9 = (int)local_168;
  local_290 = (int)local_168 * 0x26254a26;
  local_1e8 = uVar39 * 0x27d4eb2f;
  local_1b8 = local_1ec + (int)local_168 * -0x26254a26 + uVar39 * -0x27d4eb2f;
  local_2a0 = (undefined8 *)(ulonglong)-local_210;
  fVar14 = (float)(((iVar33 * uVar7 - uVar39) + 0xc) * iVar27);
  iVar27 = iVar33 * iVar27;
  auVar115 = ZEXT464((uint)DAT_1804fb6e0);
  uVar13 = (int)local_198 - 3;
  local_288 = (undefined8 *)(ulonglong)uVar13;
  uStack_1b4 = 0;
  lVar48 = (longlong)*(int *)((longlong)param_1 + 0xc);
  uVar39 = local_1b8 + 0x839f3944;
  puVar57 = (undefined8 *)0x4;
  puVar67 = local_250;
  do {
    uVar121 = uStack_1b4;
    if (local_210 == local_200) {
      if (local_1f0 == 1) {
        puVar25 = puVar10;
        fVar103 = fVar14;
        uVar60 = uVar39;
        uVar40 = uVar13;
        if ((int)uVar32 < iVar33 && (longlong)puVar57 < (longlong)local_308) {
          do {
            if ((longlong)puVar25 < lVar48) {
              uVar15 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
              fVar104 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar119 * fVar72 + DAT_180502304;
              uVar15 = (uint)(fVar104 * auVar94._0_4_ * fVar70);
              puVar67 = (undefined8 *)(ulonglong)uVar15;
              fVar76 = fVar104 * fStack_208 * fVar70;
              auVar112 = ZEXT464((uint)fVar76);
              uVar21 = (ulonglong)(uint)fVar103 + (longlong)puVar57;
              lVar45 = uVar21 * 3;
              *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar104 * local_20c * fVar70);
              *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)fVar76;
              *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)uVar15;
              puVar46 = (undefined8 *)(ulonglong)uVar40;
              puVar64 = puVar25;
              uVar121 = 0;
              if (0x1ffff < uVar21) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar64 = (undefined8 *)((longlong)puVar25 + 1);
            uVar40 = uVar40 - 1;
            puVar25 = puVar64;
            fVar103 = (float)((int)fVar103 + iVar27);
            uVar60 = uVar60 + 0x26254a26;
          } while (uVar40 != 0);
        }
      }
      else {
        puVar25 = puVar10;
        fVar103 = fVar14;
        uVar40 = uVar13;
        if ((int)uVar32 < iVar33 && (longlong)puVar57 < (longlong)local_308) {
          do {
            if ((longlong)puVar25 < lVar48) {
              uVar21 = (ulonglong)(uint)fVar103 + (longlong)puVar57;
              lVar45 = uVar21 * 3;
              *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(local_20c * fVar70);
              *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)uVar38;
              *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)uVar66;
              puVar46 = (undefined8 *)(ulonglong)uVar40;
              if (0x1ffff < uVar21) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            uVar40 = uVar40 - 1;
            puVar25 = (undefined8 *)((longlong)puVar25 + 1);
            fVar103 = (float)((int)fVar103 + iVar27);
          } while (uVar40 != 0);
        }
      }
    }
    else {
      puVar64 = (undefined8 *)
                CONCAT71((int7)((ulonglong)puVar64 >> 8),
                         (int)uVar32 < iVar33 && (longlong)puVar57 < (longlong)local_308);
      puVar25 = puVar10;
      uVar40 = uVar13;
      fVar103 = fVar14;
      uVar60 = uVar39;
      do {
        if ((longlong)local_300 < (longlong)puVar25) {
          if ((longlong)puVar25 < (longlong)(int)local_200) {
            fVar76 = (float)(int)(-local_210 + (int)puVar25) / fVar96;
            fVar104 = fVar76 * (local_1fc - local_20c);
            auVar112 = ZEXT464((uint)fVar104);
            fVar104 = fVar104 + local_20c;
            in_ZMM13 = ZEXT464((uint)fVar104);
            auVar108._0_4_ = fVar76 * auVar89._0_4_ + fStack_208;
            auVar108._4_4_ = fVar76 * auVar89._4_4_ + local_204;
            auVar108._8_4_ = fVar76 * auVar89._8_4_ + 0.0;
            auVar108._12_4_ = fVar76 * auVar89._12_4_ + 0.0;
            if (local_1f0 == 1) {
              uVar15 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
              fVar76 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar119 * fVar72 + DAT_180502304;
              in_ZMM13 = ZEXT464((uint)(fVar76 * fVar104));
              auVar112 = ZEXT1664(CONCAT412(fVar76,CONCAT48(fVar76,CONCAT44(fVar76,fVar76))));
              auVar108._0_4_ = fVar76 * auVar108._0_4_;
              auVar108._4_4_ = fVar76 * auVar108._4_4_;
              auVar108._8_4_ = fVar76 * auVar108._8_4_;
              auVar108._12_4_ = fVar76 * auVar108._12_4_;
            }
          }
          else {
            in_ZMM13 = ZEXT464((uint)local_1fc);
            auVar108 = auVar84;
            if (local_1f0 == 1) {
              uVar15 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
              fVar104 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar119 * fVar72 + DAT_180502304;
              in_ZMM13 = ZEXT464((uint)(fVar104 * local_1fc));
              auVar108._0_4_ = fVar104 * fStack_1f8;
              auVar108._4_4_ = fVar104 * local_1f4;
              auVar108._8_4_ = fVar104 * 0.0;
              auVar108._12_4_ = fVar104 * 0.0;
            }
          }
        }
        else {
          in_ZMM13 = ZEXT464((uint)local_20c);
          auVar108 = auVar79;
          if (local_1f0 == 1) {
            uVar15 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
            fVar104 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar119 * fVar72 + DAT_180502304;
            in_ZMM13 = ZEXT464((uint)(fVar104 * local_20c));
            auVar108._0_4_ = fVar104 * fStack_208;
            auVar108._4_4_ = fVar104 * local_204;
            auVar108._8_4_ = fVar104 * 0.0;
            auVar108._12_4_ = fVar104 * 0.0;
          }
        }
        if ((longlong)puVar25 < lVar48 &&
            ((int)uVar32 < iVar33 && (longlong)puVar57 < (longlong)local_308)) {
          auVar93 = vmovshdup_avx(auVar108);
          fVar104 = auVar93._0_4_ * fVar70;
          auVar112 = ZEXT464((uint)fVar104);
          uVar15 = (uint)(in_ZMM13._0_4_ * fVar70);
          puVar67 = (undefined8 *)(ulonglong)uVar15;
          uVar21 = (ulonglong)(uint)fVar103 + (longlong)puVar57;
          lVar45 = uVar21 * 3;
          *(char *)((longlong)_Dst_00 + lVar45) = (char)uVar15;
          *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(auVar108._0_4_ * fVar70);
          *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar104;
          puVar46 = (undefined8 *)(ulonglong)uVar60;
          if (0x1ffff < uVar21) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          _Dst[uVar21 >> 6] =
               _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar25 = (undefined8 *)((longlong)puVar25 + 1);
        uVar60 = uVar60 + 0x26254a26;
        fVar103 = (float)((int)fVar103 + iVar27);
        uVar40 = uVar40 - 1;
      } while (uVar40 != 0);
    }
    puVar57 = (undefined8 *)((longlong)puVar57 + 1);
    uVar39 = uVar39 + 0x165667b1;
  } while (puVar57 != (undefined8 *)0xe);
  uStack_1b4 = 0;
  FUN_1804825a0(param_1,&local_210,4,local_150,uVar7,10,1,uVar13);
  uVar7 = local_1e4;
  iVar27 = (int)local_198;
  uVar38 = uVar51 + 3;
  puVar25 = (undefined8 *)(ulonglong)uVar38;
  puVar67 = (undefined8 *)(ulonglong)local_1e4;
  FUN_1804825a0(param_1,&local_210,5,10 - local_1e4,uVar38,8,1,iVar27 + -4);
  uVar13 = local_1b8;
  uVar66 = uVar51 + 4;
  local_288 = (undefined8 *)(ulonglong)uVar66;
  auVar83._0_8_ = FUN_1804825a0(param_1,&local_210,6,9 - uVar7,uVar66,6,1,iVar27 + -6);
  auVar83._8_56_ = extraout_var;
  local_300 = (ulonglong)(int)local_210;
  lVar48 = (longlong)(int)local_200;
  fVar14 = *(float *)((longlong)param_1 + 4);
  uVar7 = *(uint *)(param_1 + 1);
  auVar92 = ZEXT464((uint)local_1fc);
  auVar95 = ZEXT464((uint)fStack_1f8);
  fVar103 = local_1fc - local_20c;
  in_ZMM13 = ZEXT464((uint)fVar103);
  fVar104 = fStack_1f8 - fStack_208;
  fVar76 = local_1f4 - local_204;
  fVar111 = (float)(int)(local_200 - local_210);
  auVar112 = ZEXT1664(CONCAT124(auVar83._4_12_,fVar111));
  fVar105 = auVar106._0_4_;
  uVar39 = (uint)(local_204 * fVar105);
  iVar27 = *(int *)((longlong)param_1 + 0xc);
  lVar45 = (longlong)iVar27;
  lVar28 = (longlong)(int)fVar14;
  iVar33 = (int)local_2f8;
  fVar96 = (float)(int)(iVar33 - local_210) / fVar111;
  fVar119 = local_20c + fVar103 * fVar96;
  auVar83 = ZEXT464((uint)fVar119);
  fVar72 = fStack_208 + fVar104 * fVar96;
  fVar70 = local_204 + fVar76 * fVar96;
  uVar21 = (ulonglong)((int)fVar14 * (uVar7 * iVar33 + uVar32));
  uVar13 = uVar13 + 0x73d056cf;
  puVar46 = (undefined8 *)(uVar21 + 5);
  puVar57 = (undefined8 *)((longlong)param_1 + uVar21 * 3 + 0x21);
  lVar54 = 5;
  do {
    auVar94 = ZEXT416((uint)local_204);
    auVar89 = ZEXT416((uint)local_1f4);
    uVar36 = (undefined1)(int)(local_20c * fVar105);
    uVar29 = (undefined1)(int)(fStack_208 * fVar105);
    uVar50 = (undefined1)uVar39;
    puVar64 = (undefined8 *)(ulonglong)uVar13;
    uVar121 = uStack_1b4;
    fVar96 = local_1f4;
    if (local_210 == local_200) {
      if (local_1f0 == 1) {
        if (((int)uVar32 < (int)uVar7 && lVar54 < lVar28) && ((int)local_258 < iVar27)) {
          uVar40 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
          fVar97 = (float)((uVar40 >> 0x10 ^ uVar40) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                   DAT_180502304;
          fVar117 = fVar97 * fStack_208 * fVar105;
          auVar112 = ZEXT464((uint)fVar117);
          fVar113 = fVar97 * local_20c * fVar105;
          auVar83 = ZEXT464((uint)fVar113);
          *(char *)((longlong)puVar57 - 2) = (char)(int)fVar113;
          *(char *)((longlong)puVar57 - 1) = (char)(int)fVar117;
          *(char *)puVar57 = (char)(int)(local_204 * fVar97 * fVar105);
          puVar35 = puVar46;
          if (0x1ffff < (uint)puVar46) goto LAB_1803eb4ae;
          goto LAB_1803dae54;
        }
      }
      else if (((int)uVar32 < (int)uVar7 && lVar54 < lVar28) && ((int)local_258 < iVar27)) {
        *(undefined1 *)((longlong)puVar57 - 2) = uVar36;
        *(undefined1 *)((longlong)puVar57 - 1) = uVar29;
        *(undefined1 *)puVar57 = uVar50;
        goto joined_r0x0001803db1b5;
      }
    }
    else {
      if ((int)uVar51 < (int)local_210) {
        auVar83 = ZEXT464((uint)local_20c);
        auVar112 = ZEXT1664(ZEXT416((uint)fStack_208));
        auVar115 = ZEXT1664(auVar94);
        if (local_1f0 == 1) {
          uVar40 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
          fVar97 = (float)((uVar40 >> 0x10 ^ uVar40) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                   DAT_180502304;
          auVar83 = ZEXT464((uint)(fVar97 * local_20c));
          auVar112 = ZEXT464((uint)(fVar97 * fStack_208));
          auVar115 = ZEXT464((uint)(fVar97 * local_204));
        }
      }
      else if ((int)local_258 < (int)local_200) {
        auVar83 = ZEXT464((uint)fVar119);
        auVar112 = ZEXT464((uint)fVar72);
        auVar115 = ZEXT464((uint)fVar70);
        if (local_1f0 == 1) {
          uVar40 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
          fVar97 = (float)((uVar40 >> 0x10 ^ uVar40) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                   DAT_180502304;
          auVar83 = ZEXT464((uint)(fVar97 * fVar119));
          auVar112 = ZEXT464((uint)(fVar97 * fVar72));
          auVar115 = ZEXT464((uint)(fVar97 * fVar70));
        }
      }
      else {
        auVar83 = ZEXT464((uint)local_1fc);
        auVar112 = ZEXT1664(ZEXT416((uint)fStack_1f8));
        auVar115 = ZEXT1664(auVar89);
        if (local_1f0 == 1) {
          uVar40 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
          fVar97 = (float)((uVar40 >> 0x10 ^ uVar40) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                   DAT_180502304;
          auVar83 = ZEXT464((uint)(fVar97 * local_1fc));
          auVar112 = ZEXT464((uint)(fVar97 * fStack_1f8));
          auVar115 = ZEXT464((uint)(fVar97 * local_1f4));
        }
      }
      if (((lVar54 < lVar28) && ((int)uVar32 < (int)uVar7)) && ((int)local_258 < iVar27)) {
        fVar97 = auVar115._0_4_ * fVar105;
        auVar115 = ZEXT464((uint)fVar97);
        fVar117 = auVar112._0_4_ * fVar105;
        auVar112 = ZEXT464((uint)fVar117);
        fVar113 = auVar83._0_4_ * fVar105;
        auVar83 = ZEXT464((uint)fVar113);
        *(char *)((longlong)puVar57 - 2) = (char)(int)fVar113;
        *(char *)((longlong)puVar57 - 1) = (char)(int)fVar117;
        *(char *)puVar57 = (char)(int)fVar97;
joined_r0x0001803db1b5:
        if (0x1ffff < (uint)puVar46) goto LAB_1803eb4ae;
        puVar35 = (undefined8 *)(lVar54 + uVar21);
LAB_1803dae54:
        bVar65 = (byte)puVar35 & 0x3f;
        _Dst[(ulonglong)puVar35 >> 6] =
             _Dst[(ulonglong)puVar35 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
    }
    fVar97 = DAT_1804fb6e0;
    lVar54 = lVar54 + 1;
    uVar13 = uVar13 + 0x165667b1;
    puVar46 = (undefined8 *)((longlong)puVar46 + 1);
    puVar57 = (undefined8 *)((longlong)puVar57 + 3);
  } while (lVar54 != 0xd);
  iVar53 = (int)local_150;
  iVar8 = (int)local_128;
  uVar60 = iVar53 + iVar8;
  puVar35 = (undefined8 *)(ulonglong)uVar60;
  uVar13 = (iVar53 + iVar8) - 3;
  local_2d8 = (ulonglong)uVar13;
  uVar32 = (iVar8 + iVar53) - 2;
  local_308 = (ulonglong)uVar32;
  fVar70 = (float)(int)(uVar58 - local_210) / fVar111;
  fVar119 = local_20c + fVar103 * fVar70;
  fVar72 = fStack_208 + fVar104 * fVar70;
  auVar83 = ZEXT464((uint)fVar72);
  local_2a0 = (undefined8 *)(ulonglong)(uint)fVar72;
  fVar70 = local_204 + fVar76 * fVar70;
  uVar21 = (ulonglong)((uVar7 * uVar58 + uVar60 + -3) * (int)fVar14);
  local_1b8 = (int)local_178 * 0x27d4eb2f;
  iVar53 = (int)local_180;
  uVar40 = (((iVar53 + (int)local_198) * 0x26254a26 + local_1b8 + iVar9 * -0x26254a26) - local_1e8)
           + (uint)(local_1e0 * 0xaaaaaaab >> 0x21) * -0x777ec18d + 0xdedf77f9;
  puVar57 = (undefined8 *)(uVar21 + 6);
  puVar62 = (undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x24);
  puVar67 = (undefined8 *)0x6;
  auVar115 = ZEXT464((uint)DAT_1804fb6e0);
  do {
    bVar68 = (longlong)puVar67 < lVar28;
    puVar46 = (undefined8 *)(ulonglong)uVar40;
    puVar64 = puVar35;
    if (local_200 == local_210) {
      if (local_1f0 == 1) {
        if (((bVar68 && (int)uVar13 < (int)uVar7) && (2 < uVar60)) && ((int)uVar58 < iVar27)) {
          uVar15 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
          fVar117 = fVar97 * (float)((uVar15 >> 0x10 ^ uVar15) % 999) * DAT_1804fe518 +
                    DAT_180502304;
          fVar113 = fVar117 * fStack_208 * fVar105;
          auVar83 = ZEXT464((uint)fVar113);
          puVar62[-2] = (char)(int)(fVar117 * local_20c * fVar105);
          puVar62[-1] = (char)(int)fVar113;
          *puVar62 = (char)(int)(local_204 * fVar117 * fVar105);
          puVar55 = puVar57;
          if (0x1ffff < (uint)puVar57) goto LAB_1803eb4ae;
          goto LAB_1803db2e3;
        }
      }
      else if (((bVar68 && (int)uVar13 < (int)uVar7) && (2 < uVar60)) && ((int)uVar58 < iVar27)) {
        puVar62[-2] = uVar36;
        puVar62[-1] = uVar29;
        uVar11 = uVar50;
        goto LAB_1803db2d0;
      }
    }
    else {
      if ((int)local_210 < (int)uVar58) {
        if ((int)uVar58 < (int)local_200) {
          auVar83 = ZEXT464((uint)fVar72);
          auVar112 = ZEXT464((uint)fVar70);
          fVar117 = fVar119;
          if (local_1f0 == 1) {
            uVar15 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
            fVar117 = fVar97 * (float)((uVar15 >> 0x10 ^ uVar15) % 999) * DAT_1804fe518 +
                      DAT_180502304;
            auVar83 = ZEXT464((uint)(fVar117 * fVar72));
            auVar112 = ZEXT464((uint)(fVar117 * fVar70));
            fVar117 = fVar117 * fVar119;
          }
        }
        else {
          auVar83 = ZEXT1664(ZEXT416((uint)fStack_1f8));
          auVar112 = ZEXT1664(auVar89);
          fVar117 = local_1fc;
          if (local_1f0 == 1) {
            uVar15 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
            fVar113 = fVar97 * (float)((uVar15 >> 0x10 ^ uVar15) % 999) * DAT_1804fe518 +
                      DAT_180502304;
            fVar117 = fVar113 * local_1fc;
            auVar83 = ZEXT464((uint)(fVar113 * fStack_1f8));
            auVar112 = ZEXT464((uint)(fVar113 * local_1f4));
          }
        }
      }
      else {
        auVar83 = ZEXT1664(ZEXT416((uint)fStack_208));
        auVar112 = ZEXT1664(auVar94);
        fVar117 = local_20c;
        if (local_1f0 == 1) {
          uVar15 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
          fVar113 = fVar97 * (float)((uVar15 >> 0x10 ^ uVar15) % 999) * DAT_1804fe518 +
                    DAT_180502304;
          fVar117 = fVar113 * local_20c;
          auVar83 = ZEXT464((uint)(fVar113 * fStack_208));
          auVar112 = ZEXT464((uint)(fVar113 * local_204));
        }
      }
      if (((bVar68 && 2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar58 < iVar27)) {
        fVar113 = auVar112._0_4_ * fVar105;
        auVar112 = ZEXT464((uint)fVar113);
        uVar11 = (undefined1)(int)fVar113;
        fVar113 = auVar83._0_4_ * fVar105;
        auVar83 = ZEXT464((uint)fVar113);
        puVar62[-2] = (char)(int)(fVar117 * fVar105);
        puVar62[-1] = (char)(int)fVar113;
LAB_1803db2d0:
        *puVar62 = uVar11;
        if (0x1ffff < (uint)puVar57) goto LAB_1803eb4ae;
        puVar55 = (undefined8 *)((longlong)puVar67 + uVar21);
LAB_1803db2e3:
        bVar65 = (byte)puVar55 & 0x3f;
        _Dst[(ulonglong)puVar55 >> 6] =
             _Dst[(ulonglong)puVar55 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
    }
    puVar67 = (undefined8 *)((longlong)puVar67 + 1);
    uVar40 = uVar40 + 0x165667b1;
    puVar57 = (undefined8 *)((longlong)puVar57 + 1);
    puVar62 = puVar62 + 3;
  } while (puVar67 != (undefined8 *)0xc);
  local_2b8 = (undefined8 *)(ulonglong)uVar7;
  local_170 = (ulonglong)param_6;
  puVar46 = _Dst_00;
  local_2a0 = puVar35;
  if (param_5 == 0) {
    puVar57 = (undefined8 *)(ulonglong)(uint)fVar14;
    puVar55 = (undefined8 *)((longlong)local_250 + 2);
    iVar24 = (int)puVar55;
    puVar34 = (undefined8 *)((longlong)local_250 + 3);
    iVar41 = (int)puVar34;
    local_1c8 = (ulonglong)((iVar41 * uVar7 + uVar13) * (int)fVar14);
    puVar1 = (undefined8 *)((longlong)local_250 + 4);
    iVar42 = (int)puVar1;
    local_1d0 = (ulonglong)((iVar42 * uVar7 + uVar13) * (int)fVar14);
    puVar2 = (undefined8 *)((longlong)local_250 + 5);
    iVar43 = (int)puVar2;
    local_1d8 = (ulonglong)((iVar43 * uVar7 + uVar13) * (int)fVar14);
    puVar22 = (undefined8 *)((longlong)local_250 + 6);
    iVar8 = (int)puVar22;
    local_1b0 = (undefined8 *)(ulonglong)((iVar8 * uVar7 + uVar13) * (int)fVar14);
    local_1ec = (local_1ec + local_1b8 + iVar9 * -0x26254a26) - local_1e8;
    uVar58 = (uint)(local_1e0 * 0xaaaaaaab >> 0x20);
    uVar40 = local_1ec + (uVar58 >> 1) * -0x777ec18d + 0x24a28709;
    local_290 = (uVar7 * local_258 + (int)local_178) - local_1e4;
    local_2f0 = (undefined8 *)(ulonglong)-local_210;
    uVar58 = (local_290 + (uVar58 >> 1) * -3 + 0x11) * (int)fVar14;
    iVar9 = uVar7 * (int)fVar14;
    lVar54 = 4;
    do {
      bVar68 = lVar54 < lVar28;
      uVar49 = (undefined7)((ulonglong)puVar57 >> 8);
      puVar57 = (undefined8 *)CONCAT71(uVar49,bVar68);
      if (local_200 == local_210) {
        if (local_1f0 == 1) {
          if (2 < uVar60) {
            puVar57 = (undefined8 *)CONCAT71(uVar49,bVar68 && (int)uVar13 < (int)uVar7);
            puVar64 = local_2f8;
            uVar52 = uVar58;
            uVar15 = uVar40;
            do {
              if ((longlong)puVar64 < lVar45 && (bVar68 && (int)uVar13 < (int)uVar7)) {
                uVar16 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                fVar119 = fVar97 * (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fe518 +
                          DAT_180502304;
                fVar72 = fVar119 * fStack_208 * fVar105;
                auVar83 = ZEXT464((uint)fVar72);
                uVar16 = (uint)fVar72;
                puVar67 = (undefined8 *)(ulonglong)uVar16;
                uVar21 = (ulonglong)uVar52 + lVar54;
                lVar63 = uVar21 * 3;
                *(char *)((longlong)_Dst_00 + lVar63) = (char)(int)(fVar119 * local_20c * fVar105);
                *(char *)((longlong)param_1 + lVar63 + 0x11) = (char)uVar16;
                *(char *)((longlong)param_1 + lVar63 + 0x12) =
                     (char)(int)(local_204 * fVar119 * fVar105);
                if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar21 & 0x3f;
                _Dst[uVar21 >> 6] =
                     _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar64 = (undefined8 *)((longlong)puVar64 + 1);
              uVar15 = uVar15 + 0x26254a26;
              uVar52 = uVar52 + iVar9;
            } while (puVar64 < puVar25);
          }
        }
        else if (((bVar68) && (2 < uVar60)) && ((int)uVar13 < (int)uVar7)) {
          if ((longlong)local_2f8 < lVar45) {
            uVar21 = (ulonglong)((uVar7 * iVar33 + uVar13) * (int)fVar14) + lVar54;
            lVar63 = uVar21 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar36;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar29;
            *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar50;
            puVar57 = (undefined8 *)(ulonglong)uVar39;
            puVar64 = puVar35;
            if (0x1ffff < uVar21) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
          }
          if (puVar55 < puVar25) {
            if ((longlong)puVar55 < lVar45) {
              uVar21 = (ulonglong)((iVar24 * uVar7 + uVar13) * (int)fVar14) + lVar54;
              lVar63 = uVar21 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar36;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar29;
              *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar50;
              puVar57 = (undefined8 *)(ulonglong)uVar39;
              puVar64 = puVar35;
              if (0x1ffff < uVar21) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar21 & 0x3f;
              puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
            }
            if (puVar34 < puVar25) {
              if ((longlong)puVar34 < lVar45) {
                uVar21 = local_1c8 + lVar54;
                lVar63 = uVar21 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar36;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar29;
                *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar50;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                puVar64 = puVar35;
                if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar21 & 0x3f;
                puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
              }
              if (puVar1 < puVar25) {
                if ((longlong)puVar1 < lVar45) {
                  uVar21 = local_1d0 + lVar54;
                  lVar63 = uVar21 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar36;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar29;
                  *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar50;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar21 & 0x3f;
                  puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
                }
                if (puVar2 < puVar25) {
                  if ((longlong)puVar2 < lVar45) {
                    uVar21 = local_1d8 + lVar54;
                    lVar63 = uVar21 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar36;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar29;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar50;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar21 & 0x3f;
                    puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
                  }
                  if (puVar22 < puVar25 && (longlong)puVar22 < lVar45) {
                    uVar21 = (longlong)local_1b0 + lVar54;
                    lVar63 = uVar21 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar63) = uVar36;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x11) = uVar29;
                    *(undefined1 *)((longlong)param_1 + lVar63 + 0x12) = uVar50;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar21 & 0x3f;
                    puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
                  }
                }
              }
            }
          }
        }
      }
      else {
        puVar67 = (undefined8 *)
                  CONCAT71((int7)((ulonglong)puVar67 >> 8),
                           (2 < uVar60 && bVar68) && (int)uVar13 < (int)uVar7);
        puVar57 = (undefined8 *)(ulonglong)uVar58;
        puVar59 = local_2f8;
        uVar15 = uVar40;
        do {
          if ((longlong)local_300 < (longlong)puVar59) {
            if ((longlong)puVar59 < lVar48) {
              fVar70 = (float)(int)(-local_210 + (int)puVar59) / fVar111;
              auVar112 = ZEXT464((uint)(fVar76 * fVar70));
              fVar119 = local_20c + fVar103 * fVar70;
              fVar72 = fStack_208 + fVar104 * fVar70;
              fVar70 = local_204 + fVar76 * fVar70;
              auVar83 = ZEXT464((uint)fVar70);
              if (local_1f0 == 1) {
                uVar52 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                fVar117 = (float)((uVar52 >> 0x10 ^ uVar52) % 999) * fVar97 * DAT_1804fe518 +
                          DAT_180502304;
                auVar112 = ZEXT464((uint)fVar117);
                auVar83 = ZEXT464((uint)(fVar117 * fVar70));
                fVar72 = fVar117 * fVar72;
                fVar119 = fVar117 * fVar119;
              }
            }
            else {
              auVar83 = ZEXT1664(auVar89);
              fVar72 = fStack_1f8;
              fVar119 = local_1fc;
              if (local_1f0 == 1) {
                uVar52 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                fVar70 = fVar97 * (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fe518 +
                         DAT_180502304;
                fVar119 = fVar70 * local_1fc;
                fVar72 = fVar70 * fStack_1f8;
                auVar83 = ZEXT464((uint)(local_1f4 * fVar70));
              }
            }
          }
          else {
            auVar83 = ZEXT1664(auVar94);
            fVar72 = fStack_208;
            fVar119 = local_20c;
            if (local_1f0 == 1) {
              uVar52 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
              fVar70 = fVar97 * (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fe518 +
                       DAT_180502304;
              fVar119 = fVar70 * local_20c;
              fVar72 = fVar70 * fStack_208;
              auVar83 = ZEXT464((uint)(local_204 * fVar70));
            }
          }
          if ((longlong)puVar59 < lVar45 && ((2 < uVar60 && bVar68) && (int)uVar13 < (int)uVar7)) {
            fVar70 = auVar83._0_4_;
            auVar83 = ZEXT464((uint)(fVar72 * fVar105));
            uVar21 = (longlong)puVar57 + lVar54;
            lVar63 = uVar21 * 3;
            *(char *)((longlong)_Dst_00 + lVar63) = (char)(int)(fVar119 * fVar105);
            *(char *)((longlong)param_1 + lVar63 + 0x11) = (char)(int)(fVar72 * fVar105);
            *(char *)((longlong)param_1 + lVar63 + 0x12) = (char)(int)(fVar70 * fVar105);
            puVar64 = (undefined8 *)(ulonglong)uVar15;
            if (0x1ffff < uVar21) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar59 = (undefined8 *)((longlong)puVar59 + 1);
          uVar15 = uVar15 + 0x26254a26;
          puVar57 = (undefined8 *)(ulonglong)(uint)((int)puVar57 + iVar9);
        } while (puVar59 < puVar25);
      }
      lVar54 = lVar54 + 1;
      uVar40 = uVar40 + 0x165667b1;
    } while (lVar54 != 0xe);
    if ((param_6 & 0xfb) == 1) {
      puVar57 = (undefined8 *)(ulonglong)uVar7;
      local_1c8 = (ulonglong)((iVar41 * uVar7 + uVar32) * (int)fVar14);
      local_1d0 = (ulonglong)((iVar42 * uVar7 + uVar32) * (int)fVar14);
      local_1d8 = (ulonglong)((iVar43 * uVar7 + uVar32) * (int)fVar14);
      local_188 = (ulonglong)((iVar8 * uVar7 + uVar32) * (int)fVar14);
      local_1b0 = (undefined8 *)((longlong)local_250 + 7);
      local_190 = (undefined8 *)(ulonglong)(((int)local_1b0 * uVar7 + uVar32) * (int)fVar14);
      uVar58 = (uint)(local_1e0 * 0xaaaaaaab >> 0x20);
      uVar40 = local_1ec + (uVar58 >> 1) * -0x777ec18d + 0x62cdd9e9;
      local_2f0 = (undefined8 *)(ulonglong)-local_210;
      local_290 = (local_290 + (uVar58 >> 1) * -3 + 0x12) * (int)fVar14;
      puVar67 = (undefined8 *)0x5;
      do {
        bVar68 = (longlong)puVar67 < lVar28;
        if (local_200 == local_210) {
          if (local_1f0 == 1) {
            if (1 < uVar60) {
              puVar57 = (undefined8 *)(ulonglong)local_290;
              puVar59 = local_2f8;
              uVar58 = uVar40;
              do {
                if ((longlong)puVar59 < lVar45 && (bVar68 && (int)uVar32 < (int)uVar7)) {
                  uVar15 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                  fVar119 = fVar97 * (float)((uVar15 >> 0x10 ^ uVar15) % 999) * DAT_1804fe518 +
                            DAT_180502304;
                  fVar72 = fVar119 * fStack_208 * fVar105;
                  auVar83 = ZEXT464((uint)fVar72);
                  uVar21 = (longlong)puVar57 + (longlong)puVar67;
                  puVar46 = (undefined8 *)(uVar21 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)puVar46) =
                       (char)(int)(fVar119 * local_20c * fVar105);
                  *(char *)((longlong)param_1 + 0x11 + (longlong)puVar46) = (char)(int)fVar72;
                  *(char *)((longlong)param_1 + 0x12 + (longlong)puVar46) =
                       (char)(int)(local_204 * fVar119 * fVar105);
                  puVar64 = (undefined8 *)(ulonglong)uVar58;
                  if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar21 & 0x3f;
                  _Dst[uVar21 >> 6] =
                       _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar59 = (undefined8 *)((longlong)puVar59 + 1);
                uVar58 = uVar58 + 0x26254a26;
                puVar57 = (undefined8 *)(ulonglong)(uint)((int)puVar57 + iVar9);
              } while (puVar59 < local_288);
            }
          }
          else if (((bVar68) && (1 < uVar60)) && ((int)uVar32 < (int)uVar7)) {
            if ((longlong)local_2f8 < lVar45) {
              uVar21 = (ulonglong)((uVar7 * iVar33 + uVar32) * (int)fVar14) + (longlong)puVar67;
              lVar54 = uVar21 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
              *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
              puVar57 = (undefined8 *)(ulonglong)uVar39;
              *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
              puVar46 = _Dst_00;
              puVar64 = puVar35;
              if (0x1ffff < uVar21) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            if (puVar55 < local_288) {
              if ((longlong)puVar55 < lVar45) {
                uVar21 = (ulonglong)((iVar24 * uVar7 + uVar32) * (int)fVar14) + (longlong)puVar67;
                lVar54 = uVar21 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
                *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
                puVar46 = _Dst_00;
                puVar64 = puVar35;
                if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar21 & 0x3f;
                _Dst[uVar21 >> 6] =
                     _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              if (puVar34 < local_288) {
                if ((longlong)puVar34 < lVar45) {
                  uVar21 = local_1c8 + (longlong)puVar67;
                  lVar54 = uVar21 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
                  *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
                  puVar46 = _Dst_00;
                  puVar64 = puVar35;
                  if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar21 & 0x3f;
                  _Dst[uVar21 >> 6] =
                       _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                if (puVar1 < local_288) {
                  if ((longlong)puVar1 < lVar45) {
                    uVar21 = local_1d0 + (longlong)puVar67;
                    lVar54 = uVar21 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
                    *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
                    puVar46 = _Dst_00;
                    puVar64 = puVar35;
                    if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar21 & 0x3f;
                    _Dst[uVar21 >> 6] =
                         _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  if (puVar2 < local_288) {
                    if ((longlong)puVar2 < lVar45) {
                      uVar21 = local_1d8 + (longlong)puVar67;
                      lVar54 = uVar21 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
                      *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
                      puVar46 = _Dst_00;
                      puVar64 = puVar35;
                      if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar21 & 0x3f;
                      _Dst[uVar21 >> 6] =
                           _Dst[uVar21 >> 6] &
                           (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                    }
                    if (puVar22 < local_288) {
                      if ((longlong)puVar22 < lVar45) {
                        uVar21 = local_188 + (longlong)puVar67;
                        lVar54 = uVar21 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
                        *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
                        puVar57 = (undefined8 *)(ulonglong)uVar39;
                        *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
                        puVar46 = _Dst_00;
                        puVar64 = puVar35;
                        if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar21 & 0x3f;
                        _Dst[uVar21 >> 6] =
                             _Dst[uVar21 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      if (local_1b0 < local_288 && (longlong)local_1b0 < lVar45) {
                        uVar21 = (longlong)local_190 + (longlong)puVar67;
                        lVar54 = uVar21 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
                        *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
                        puVar57 = (undefined8 *)(ulonglong)uVar39;
                        *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
                        puVar46 = _Dst_00;
                        puVar64 = puVar35;
                        if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar21 & 0x3f;
                        _Dst[uVar21 >> 6] =
                             _Dst[uVar21 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          puVar57 = (undefined8 *)
                    CONCAT71((int7)((ulonglong)puVar57 >> 8),
                             (1 < uVar60 && bVar68) && (int)uVar32 < (int)uVar7);
          puVar59 = local_2f8;
          uVar15 = uVar40;
          uVar58 = local_290;
          do {
            if ((longlong)local_300 < (longlong)puVar59) {
              if ((longlong)puVar59 < lVar48) {
                fVar70 = (float)(int)(-local_210 + (int)puVar59) / fVar111;
                auVar112 = ZEXT464((uint)(fVar76 * fVar70));
                fVar119 = local_20c + fVar103 * fVar70;
                fVar72 = fStack_208 + fVar104 * fVar70;
                fVar70 = local_204 + fVar76 * fVar70;
                auVar83 = ZEXT464((uint)fVar70);
                if (local_1f0 == 1) {
                  uVar52 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                  fVar117 = (float)((uVar52 >> 0x10 ^ uVar52) % 999) * fVar97 * DAT_1804fe518 +
                            DAT_180502304;
                  auVar112 = ZEXT464((uint)fVar117);
                  auVar83 = ZEXT464((uint)(fVar117 * fVar70));
                  fVar72 = fVar117 * fVar72;
                  fVar119 = fVar117 * fVar119;
                }
              }
              else {
                auVar83 = ZEXT1664(auVar89);
                fVar72 = fStack_1f8;
                fVar119 = local_1fc;
                if (local_1f0 == 1) {
                  uVar52 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                  fVar70 = fVar97 * (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fe518 +
                           DAT_180502304;
                  fVar119 = fVar70 * local_1fc;
                  fVar72 = fVar70 * fStack_1f8;
                  auVar83 = ZEXT464((uint)(local_1f4 * fVar70));
                }
              }
            }
            else {
              auVar83 = ZEXT1664(auVar94);
              fVar72 = fStack_208;
              fVar119 = local_20c;
              if (local_1f0 == 1) {
                uVar52 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
                fVar70 = fVar97 * (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fe518 +
                         DAT_180502304;
                fVar119 = fVar70 * local_20c;
                fVar72 = fVar70 * fStack_208;
                auVar83 = ZEXT464((uint)(local_204 * fVar70));
              }
            }
            if ((longlong)puVar59 < lVar45 && ((1 < uVar60 && bVar68) && (int)uVar32 < (int)uVar7))
            {
              fVar70 = auVar83._0_4_;
              auVar83 = ZEXT464((uint)(fVar72 * fVar105));
              uVar52 = (uint)(fVar72 * fVar105);
              uVar21 = (longlong)(ulonglong)uVar58 + (longlong)puVar67;
              lVar54 = uVar21 * 3;
              *(char *)((longlong)_Dst_00 + lVar54) = (char)(int)(fVar119 * fVar105);
              *(char *)((longlong)param_1 + lVar54 + 0x11) = (char)uVar52;
              *(char *)((longlong)param_1 + lVar54 + 0x12) = (char)(int)(fVar70 * fVar105);
              puVar46 = (undefined8 *)(ulonglong)uVar52;
              puVar64 = (undefined8 *)(ulonglong)uVar58;
              if (0x1ffff < uVar21) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar59 = (undefined8 *)((longlong)puVar59 + 1);
            uVar15 = uVar15 + 0x26254a26;
            uVar58 = uVar58 + iVar9;
          } while (puVar59 < local_288);
        }
        puVar67 = (undefined8 *)((longlong)puVar67 + 1);
        uVar40 = uVar40 + 0x165667b1;
      } while (puVar67 != (undefined8 *)0xd);
    }
    else {
      puVar57 = (undefined8 *)(ulonglong)(uint)fVar14;
      local_1c8 = (ulonglong)((iVar42 * uVar7 + uVar32) * (int)fVar14);
      local_1d0 = (ulonglong)((iVar43 * uVar7 + uVar32) * (int)fVar14);
      local_1d8 = (ulonglong)((iVar8 * uVar7 + uVar32) * (int)fVar14);
      uVar58 = (uint)(local_1e0 * 0xaaaaaaab >> 0x20);
      uVar40 = local_1ec + (uVar58 >> 1) * -0x777ec18d + 0x62cdd9e9;
      local_2f0 = (undefined8 *)(ulonglong)-local_210;
      local_290 = (local_290 + (uVar58 >> 1) * -3 + 0x12) * (int)fVar14;
      puVar67 = (undefined8 *)0x5;
      do {
        bVar68 = (longlong)puVar67 < lVar28;
        if (local_200 == local_210) {
          if (local_1f0 == 1) {
            if (1 < uVar60) {
              puVar57 = (undefined8 *)(ulonglong)local_290;
              puVar64 = local_2f8;
              uVar58 = uVar40;
              do {
                if ((longlong)puVar64 < lVar45 && (bVar68 && (int)uVar32 < (int)uVar7)) {
                  uVar15 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                  fVar119 = fVar97 * (float)((uVar15 >> 0x10 ^ uVar15) % 999) * DAT_1804fe518 +
                            DAT_180502304;
                  fVar72 = fVar119 * fStack_208 * fVar105;
                  auVar83 = ZEXT464((uint)fVar72);
                  uVar21 = (longlong)puVar57 + (longlong)puVar67;
                  lVar54 = uVar21 * 3;
                  *(char *)((longlong)_Dst_00 + lVar54) = (char)(int)(fVar119 * local_20c * fVar105)
                  ;
                  *(char *)((longlong)param_1 + lVar54 + 0x11) = (char)(int)fVar72;
                  *(char *)((longlong)param_1 + lVar54 + 0x12) =
                       (char)(int)(local_204 * fVar119 * fVar105);
                  if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar21 & 0x3f;
                  _Dst[uVar21 >> 6] =
                       _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar64 = (undefined8 *)((longlong)puVar64 + 1);
                uVar58 = uVar58 + 0x26254a26;
                puVar57 = (undefined8 *)(ulonglong)(uint)((int)puVar57 + iVar9);
              } while (puVar64 < puVar25);
            }
          }
          else if (((bVar68) && (1 < uVar60)) && ((int)uVar32 < (int)uVar7)) {
            if ((longlong)local_2f8 < lVar45) {
              uVar21 = (ulonglong)((uVar7 * iVar33 + uVar32) * (int)fVar14) + (longlong)puVar67;
              lVar54 = uVar21 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
              *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
              *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
              puVar57 = (undefined8 *)(ulonglong)uVar39;
              puVar64 = puVar35;
              if (0x1ffff < uVar21) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar21 & 0x3f;
              puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
            }
            if (puVar55 < puVar25) {
              if ((longlong)puVar55 < lVar45) {
                uVar21 = (ulonglong)((iVar24 * uVar7 + uVar32) * (int)fVar14) + (longlong)puVar67;
                lVar54 = uVar21 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
                *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
                *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                puVar64 = puVar35;
                if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar21 & 0x3f;
                puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
              }
              if (puVar34 < puVar25) {
                if ((longlong)puVar34 < lVar45) {
                  uVar21 = (ulonglong)((iVar41 * uVar7 + uVar32) * (int)fVar14) + (longlong)puVar67;
                  lVar54 = uVar21 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
                  *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
                  *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar21 & 0x3f;
                  puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
                }
                if (puVar1 < puVar25) {
                  if ((longlong)puVar1 < lVar45) {
                    uVar21 = local_1c8 + (longlong)puVar67;
                    lVar54 = uVar21 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
                    *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
                    *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar21 & 0x3f;
                    puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                    _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
                  }
                  if (puVar2 < puVar25) {
                    if ((longlong)puVar2 < lVar45) {
                      uVar21 = local_1d0 + (longlong)puVar67;
                      lVar54 = uVar21 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
                      *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
                      *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar21 & 0x3f;
                      puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
                    }
                    if (puVar22 < puVar25 && (longlong)puVar22 < lVar45) {
                      uVar21 = local_1d8 + (longlong)puVar67;
                      lVar54 = uVar21 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar54) = uVar36;
                      *(undefined1 *)((longlong)param_1 + lVar54 + 0x11) = uVar29;
                      *(undefined1 *)((longlong)param_1 + lVar54 + 0x12) = uVar50;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      if (0x1ffff < uVar21) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar21 & 0x3f;
                      puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
                    }
                  }
                }
              }
            }
          }
        }
        else {
          puVar57 = (undefined8 *)
                    CONCAT71((int7)((ulonglong)puVar57 >> 8),
                             (1 < uVar60 && bVar68) && (int)uVar32 < (int)uVar7);
          puVar59 = local_2f8;
          uVar58 = uVar40;
          uVar15 = local_290;
          do {
            if ((longlong)local_300 < (longlong)puVar59) {
              if ((longlong)puVar59 < lVar48) {
                fVar70 = (float)(int)(-local_210 + (int)puVar59) / fVar111;
                auVar112 = ZEXT464((uint)(fVar76 * fVar70));
                fVar119 = local_20c + fVar103 * fVar70;
                fVar72 = fStack_208 + fVar104 * fVar70;
                fVar70 = local_204 + fVar76 * fVar70;
                auVar83 = ZEXT464((uint)fVar70);
                if (local_1f0 == 1) {
                  uVar52 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                  fVar117 = (float)((uVar52 >> 0x10 ^ uVar52) % 999) * fVar97 * DAT_1804fe518 +
                            DAT_180502304;
                  auVar112 = ZEXT464((uint)fVar117);
                  auVar83 = ZEXT464((uint)(fVar117 * fVar70));
                  fVar72 = fVar117 * fVar72;
                  fVar119 = fVar117 * fVar119;
                }
              }
              else {
                auVar83 = ZEXT1664(auVar89);
                fVar72 = fStack_1f8;
                fVar119 = local_1fc;
                if (local_1f0 == 1) {
                  uVar52 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                  fVar70 = fVar97 * (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fe518 +
                           DAT_180502304;
                  fVar119 = fVar70 * local_1fc;
                  fVar72 = fVar70 * fStack_1f8;
                  auVar83 = ZEXT464((uint)(local_1f4 * fVar70));
                }
              }
            }
            else {
              auVar83 = ZEXT1664(auVar94);
              fVar72 = fStack_208;
              fVar119 = local_20c;
              if (local_1f0 == 1) {
                uVar52 = (uVar58 >> 0xd ^ uVar58) * 0x4bf19f61;
                fVar70 = fVar97 * (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fe518 +
                         DAT_180502304;
                fVar119 = fVar70 * local_20c;
                fVar72 = fVar70 * fStack_208;
                auVar83 = ZEXT464((uint)(local_204 * fVar70));
              }
            }
            if ((longlong)puVar59 < lVar45 && ((1 < uVar60 && bVar68) && (int)uVar32 < (int)uVar7))
            {
              fVar70 = auVar83._0_4_;
              auVar83 = ZEXT464((uint)(fVar72 * fVar105));
              uVar21 = (longlong)(ulonglong)uVar15 + (longlong)puVar67;
              lVar54 = uVar21 * 3;
              *(char *)((longlong)_Dst_00 + lVar54) = (char)(int)(fVar119 * fVar105);
              *(char *)((longlong)param_1 + lVar54 + 0x11) = (char)(int)(fVar72 * fVar105);
              *(char *)((longlong)param_1 + lVar54 + 0x12) = (char)(int)(fVar70 * fVar105);
              puVar64 = (undefined8 *)(ulonglong)uVar15;
              if (0x1ffff < uVar21) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar59 = (undefined8 *)((longlong)puVar59 + 1);
            uVar58 = uVar58 + 0x26254a26;
            uVar15 = uVar15 + iVar9;
          } while (puVar59 < puVar25);
        }
        puVar67 = (undefined8 *)((longlong)puVar67 + 1);
        uVar40 = uVar40 + 0x165667b1;
      } while (puVar67 != (undefined8 *)0xd);
    }
    fVar119 = fVar105 * *local_1c0;
    fVar72 = fVar105 * local_1c0[1];
    fVar70 = fVar105 * local_1c0[2];
    fVar103 = (fVar119 + DAT_1804fb4e4) * fVar105;
    fVar104 = (fVar72 + DAT_1804fb4e4) * fVar105;
    fVar76 = (fVar70 + DAT_1804feb90) * fVar105;
    if (param_6 == 5) {
LAB_1803dd00d:
      fVar97 = (float)(int)uVar66 / DAT_1804feea4;
      fVar72 = (fVar72 - fVar104) * fVar97;
      auVar92 = ZEXT464((uint)fVar72);
      fVar70 = (fVar70 - fVar76) * fVar97;
      auVar95 = ZEXT464((uint)fVar70);
      fVar70 = (fVar76 + fVar70) * fVar105;
      auVar83 = ZEXT464((uint)fVar70);
      uVar39 = (uint)fVar70;
      puVar46 = (undefined8 *)(ulonglong)uVar39;
      iVar33 = (uVar60 + uVar7 * uVar66 + -2) * (int)fVar14;
      uVar21 = (ulonglong)((uVar7 * uVar66 + uVar32) * (int)fVar14);
      uVar29 = (undefined1)(int)((fVar103 + (fVar119 - fVar103) * fVar97) * fVar105);
      uVar50 = (undefined1)(int)((fVar104 + fVar72) * fVar105);
      uVar36 = (undefined1)uVar39;
      if (((5 < (int)fVar14) && (1 < uVar60)) &&
         (((int)uVar32 < (int)uVar7 && ((int)uVar66 < iVar27)))) {
        uVar23 = uVar21 + 5;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        if (iVar33 - 0x1fffbU < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((6 < (int)fVar14) && (1 < uVar60)) &&
         (((int)uVar32 < (int)uVar7 && ((int)uVar66 < iVar27)))) {
        uVar23 = uVar21 + 6;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        if (iVar33 - 0x1fffaU < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if ((((7 < (int)fVar14) && (1 < uVar60)) && ((int)uVar32 < (int)uVar7)) &&
         ((int)uVar66 < iVar27)) {
        uVar23 = uVar21 + 7;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        if (iVar33 - 0x1fff9U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((8 < (int)fVar14) && (1 < uVar60)) &&
         (((int)uVar32 < (int)uVar7 && ((int)uVar66 < iVar27)))) {
        uVar23 = uVar21 + 8;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        if (iVar33 - 0x1fff8U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((9 < (int)fVar14) && (1 < uVar60)) &&
         (((int)uVar32 < (int)uVar7 && ((int)uVar66 < iVar27)))) {
        uVar23 = uVar21 + 9;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        if (iVar33 - 0x1fff7U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if ((((10 < (int)fVar14) && (1 < uVar60)) && ((int)uVar32 < (int)uVar7)) &&
         ((int)uVar66 < iVar27)) {
        uVar23 = uVar21 + 10;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        if (iVar33 - 0x1fff6U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((0xb < (int)fVar14) && (1 < uVar60)) &&
         (((int)uVar32 < (int)uVar7 && ((int)uVar66 < iVar27)))) {
        uVar23 = uVar21 + 0xb;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        if (iVar33 - 0x1fff5U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((0xc < (int)fVar14) && (1 < uVar60)) &&
         (((int)uVar32 < (int)uVar7 && ((int)uVar66 < iVar27)))) {
        uVar21 = uVar21 + 0xc;
        lVar48 = uVar21 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar64 = puVar35;
        if (iVar33 - 0x1fff4U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
    }
    else if (param_6 == 4) {
      fVar119 = fVar119 - fVar103;
      fVar72 = fVar72 - fVar104;
      fVar70 = fVar70 - fVar76;
      fVar96 = (float)(int)uVar38 / fVar71;
      uVar16 = (uint)((fVar70 * fVar96 + fVar76) * fVar105);
      uVar17 = (uint)((fVar72 * fVar96 + fVar104) * fVar105);
      local_2f8 = (undefined8 *)(ulonglong)uVar17;
      uVar44 = (uint)((fVar103 + fVar119 * fVar96) * fVar105);
      local_2f0 = (undefined8 *)(ulonglong)uVar44;
      puVar55 = (undefined8 *)((longlong)puVar25 + 1);
      fVar98 = (float)(int)puVar55 / fVar71;
      uVar19 = (uint)((fVar70 * fVar98 + fVar76) * fVar105);
      puVar67 = (undefined8 *)((longlong)puVar25 + 2);
      fVar116 = (float)(int)puVar67 / fVar71;
      puVar34 = (undefined8 *)((longlong)puVar25 + 3);
      fVar118 = (float)(int)puVar34 / fVar71;
      puVar1 = (undefined8 *)((longlong)puVar25 + 4);
      fVar107 = (float)(int)puVar1 / fVar71;
      puVar2 = (undefined8 *)((longlong)puVar25 + 5);
      fVar114 = (float)(int)puVar2 / fVar71;
      local_190 = (undefined8 *)((longlong)puVar25 + 6);
      fVar73 = (float)(int)local_190 / fVar71;
      local_290 = (uVar7 * (int)puVar67 + uVar32) * (int)fVar14;
      fVar71 = (fVar104 + fVar118 * fVar72) * fVar105;
      fVar97 = (fVar103 + fVar119 * fVar118) * fVar105;
      in_ZMM13 = ZEXT464((uint)fVar97);
      fVar117 = (fVar104 + fVar107 * fVar72) * fVar105;
      auVar83 = ZEXT464((uint)fVar117);
      uVar39 = (uVar7 * (int)puVar1 + uVar32) * (int)fVar14;
      local_1d0 = (ulonglong)uVar39;
      fVar96 = fVar105 * (fVar114 * fVar70 + fVar76);
      fVar113 = (fVar114 * fVar72 + fVar104) * fVar105;
      auVar95 = ZEXT464((uint)fVar113);
      uVar58 = (uVar7 * (int)puVar2 + uVar32) * (int)fVar14;
      local_158 = (ulonglong)uVar58;
      fVar100 = fVar105 * (fVar76 + fVar70 * fVar73);
      auVar92 = ZEXT464((uint)fVar100);
      fVar99 = fVar105 * (fVar104 + fVar72 * fVar73);
      auVar112 = ZEXT464((uint)fVar99);
      uVar40 = (uVar7 * (int)local_190 + uVar32) * (int)fVar14;
      local_f8 = (ulonglong)uVar40;
      auVar115 = ZEXT464((uint)DAT_1804fb6e0);
      uVar15 = (uint)fVar97;
      local_1c8 = (ulonglong)uVar15;
      uVar52 = (uint)((fVar107 * fVar70 + fVar76) * fVar105);
      local_1d8 = (ulonglong)uVar52;
      iVar33 = (int)fVar117;
      local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,iVar33);
      iVar9 = (int)((fVar119 * fVar107 + fVar103) * fVar105);
      local_188 = CONCAT44(local_188._4_4_,iVar9);
      local_130 = (int)fVar96;
      local_134 = (int)fVar113;
      local_138 = (int)((fVar119 * fVar114 + fVar103) * fVar105);
      local_13c = (int)fVar100;
      local_140 = (int)fVar99;
      puVar46 = (undefined8 *)(ulonglong)(uVar51 + 6);
      local_144 = (int)((fVar119 * fVar73 + fVar103) * fVar105);
      iVar8 = 5;
      puVar64 = puVar1;
      do {
        if (((iVar8 < (int)fVar14) && (1 < uVar60)) && ((int)uVar32 < (int)uVar7)) {
          if ((int)uVar38 < iVar27) {
            uVar47 = (uVar7 * uVar38 + uVar32) * (int)fVar14 + iVar8;
            lVar48 = (ulonglong)uVar47 * 3;
            *(char *)((longlong)_Dst_00 + lVar48) = (char)uVar44;
            *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)uVar17;
            puVar64 = (undefined8 *)(ulonglong)uVar16;
            *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)uVar16;
            puVar57 = _Dst_00;
            if (0x1ffff < uVar47) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar47 & 0x3f;
            _Dst[uVar47 >> 6] =
                 _Dst[uVar47 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          if (puVar55 < puVar46) {
            if ((longlong)puVar55 < lVar45) {
              uVar47 = (uVar7 * (int)puVar55 + uVar32) * (int)fVar14 + iVar8;
              lVar48 = (ulonglong)uVar47 * 3;
              *(char *)((longlong)_Dst_00 + lVar48) =
                   (char)(int)((fVar103 + fVar119 * fVar98) * fVar105);
              *(char *)((longlong)param_1 + lVar48 + 0x11) =
                   (char)(int)((fVar72 * fVar98 + fVar104) * fVar105);
              puVar64 = (undefined8 *)(ulonglong)uVar19;
              *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)uVar19;
              puVar57 = _Dst_00;
              if (0x1ffff < uVar47) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar47 & 0x3f;
              _Dst[uVar47 >> 6] =
                   _Dst[uVar47 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            if (puVar67 < puVar46) {
              if ((longlong)puVar67 < lVar45) {
                uVar47 = local_290 + iVar8;
                lVar48 = (ulonglong)uVar47 * 3;
                *(char *)((longlong)_Dst_00 + lVar48) =
                     (char)(int)((fVar103 + fVar119 * fVar116) * fVar105);
                *(char *)((longlong)param_1 + lVar48 + 0x11) =
                     (char)(int)((fVar104 + fVar116 * fVar72) * fVar105);
                *(char *)((longlong)param_1 + lVar48 + 0x12) =
                     (char)(int)(fVar105 * (fVar116 * fVar70 + fVar76));
                puVar57 = _Dst_00;
                if (0x1ffff < uVar47) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar47 & 0x3f;
                _Dst[uVar47 >> 6] =
                     _Dst[uVar47 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              if (puVar34 < puVar46) {
                if ((longlong)puVar34 < lVar45) {
                  uVar47 = (uVar7 * (int)puVar34 + uVar32) * (int)fVar14 + iVar8;
                  lVar48 = (ulonglong)uVar47 * 3;
                  *(char *)((longlong)_Dst_00 + lVar48) = (char)uVar15;
                  *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)(int)fVar71;
                  *(char *)((longlong)param_1 + lVar48 + 0x12) =
                       (char)(int)(fVar105 * (fVar118 * fVar70 + fVar76));
                  puVar57 = _Dst_00;
                  if (0x1ffff < uVar47) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar47 & 0x3f;
                  _Dst[uVar47 >> 6] =
                       _Dst[uVar47 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                if (puVar1 < puVar46) {
                  if ((longlong)puVar1 < lVar45) {
                    uVar47 = uVar39 + iVar8;
                    lVar48 = (ulonglong)uVar47 * 3;
                    *(char *)((longlong)_Dst_00 + lVar48) = (char)iVar9;
                    *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)iVar33;
                    *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)uVar52;
                    puVar57 = _Dst_00;
                    if (0x1ffff < uVar47) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar47 & 0x3f;
                    _Dst[uVar47 >> 6] =
                         _Dst[uVar47 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  if (puVar2 < puVar46) {
                    if ((longlong)puVar2 < lVar45) {
                      uVar47 = uVar58 + iVar8;
                      lVar48 = (ulonglong)uVar47 * 3;
                      *(char *)((longlong)_Dst_00 + lVar48) = (char)local_138;
                      *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)local_134;
                      *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)local_130;
                      puVar57 = _Dst_00;
                      if (0x1ffff < uVar47) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar47 & 0x3f;
                      _Dst[uVar47 >> 6] =
                           _Dst[uVar47 >> 6] &
                           (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                    }
                    if (local_190 < puVar46 && (longlong)local_190 < lVar45) {
                      uVar47 = uVar40 + iVar8;
                      lVar48 = (ulonglong)uVar47 * 3;
                      *(char *)((longlong)_Dst_00 + lVar48) = (char)local_144;
                      *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)local_140;
                      *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)local_13c;
                      puVar57 = _Dst_00;
                      if (0x1ffff < uVar47) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar47 & 0x3f;
                      _Dst[uVar47 >> 6] =
                           _Dst[uVar47 >> 6] &
                           (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                    }
                  }
                }
              }
            }
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0xd);
    }
    else {
      if (param_6 == 1) goto LAB_1803dd00d;
      fVar119 = fVar119 - fVar103;
      fVar72 = fVar72 - fVar104;
      fVar70 = fVar70 - fVar76;
      fVar98 = (float)(int)uVar38 / fVar71;
      uVar39 = (uint)((fVar70 * fVar98 + fVar76) * fVar105);
      local_2f8 = (undefined8 *)(ulonglong)uVar39;
      puVar46 = (undefined8 *)((longlong)puVar25 + 1);
      uVar58 = (uint)((fVar103 + fVar119 * fVar98) * fVar105);
      local_2f0 = (undefined8 *)(ulonglong)uVar58;
      fVar116 = (float)(int)puVar46 / fVar71;
      puVar55 = (undefined8 *)((longlong)puVar25 + 2);
      fVar118 = (float)(int)puVar55 / fVar71;
      puVar34 = (undefined8 *)((longlong)puVar25 + 3);
      fVar107 = (float)(int)puVar34 / fVar71;
      puVar1 = (undefined8 *)((longlong)puVar25 + 4);
      fVar114 = (float)(int)puVar1 / fVar71;
      puVar2 = (undefined8 *)((longlong)puVar25 + 5);
      fVar73 = (float)(int)puVar2 / fVar71;
      fVar97 = fVar105 * (fVar76 + fVar118 * fVar70);
      auVar92 = ZEXT464((uint)fVar97);
      fVar117 = fVar105 * (fVar104 + fVar118 * fVar72);
      auVar95 = ZEXT464((uint)fVar117);
      fVar96 = (fVar104 + fVar107 * fVar72) * fVar105;
      fVar113 = (fVar119 * fVar107 + fVar103) * fVar105;
      in_ZMM13 = ZEXT464((uint)fVar113);
      fVar100 = (fVar114 * fVar70 + fVar76) * fVar105;
      auVar83 = ZEXT464((uint)fVar100);
      fVar99 = (fVar104 + fVar114 * fVar72) * fVar105;
      auVar112 = ZEXT464((uint)fVar99);
      fVar71 = (fVar119 * fVar114 + fVar103) * fVar105;
      uVar52 = (uVar7 * (int)puVar1 + uVar32) * (int)fVar14;
      local_1c8 = (ulonglong)uVar52;
      uVar16 = (uVar7 * (int)puVar2 + uVar32) * (int)fVar14;
      puVar67 = (undefined8 *)(ulonglong)uVar16;
      local_290 = (uint)fVar97;
      uVar40 = (uint)fVar100;
      local_1d0 = (ulonglong)uVar40;
      uVar15 = (uint)fVar99;
      local_1d8 = (ulonglong)uVar15;
      local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,(int)fVar71);
      iVar33 = (int)((fVar76 + fVar70 * fVar73) * fVar105);
      local_188 = CONCAT44(local_188._4_4_,iVar33);
      iVar9 = (int)((fVar104 + fVar72 * fVar73) * fVar105);
      local_190 = (undefined8 *)CONCAT44(local_190._4_4_,iVar9);
      puVar64 = (undefined8 *)(ulonglong)(uVar51 + 5);
      iVar8 = (int)((fVar103 + fVar119 * fVar73) * fVar105);
      local_158 = CONCAT44(local_158._4_4_,iVar8);
      auVar115 = ZEXT464((uint)DAT_1804fb6e0);
      puVar57 = (undefined8 *)0x5;
      do {
        iVar24 = (int)puVar57;
        if (((iVar24 < (int)fVar14) && (1 < uVar60)) && ((int)uVar32 < (int)uVar7)) {
          if ((int)uVar38 < iVar27) {
            uVar17 = (uVar7 * uVar38 + uVar32) * (int)fVar14 + iVar24;
            lVar48 = (ulonglong)uVar17 * 3;
            *(char *)((longlong)_Dst_00 + lVar48) = (char)uVar58;
            *(char *)((longlong)param_1 + lVar48 + 0x11) =
                 (char)(int)((fVar72 * fVar98 + fVar104) * fVar105);
            *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)uVar39;
            if (0x1ffff < uVar17) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar17 & 0x3f;
            _Dst[uVar17 >> 6] =
                 _Dst[uVar17 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          if (puVar46 < puVar64) {
            if ((longlong)puVar46 < lVar45) {
              uVar17 = iVar24 + (uVar7 * (int)puVar46 + uVar32) * (int)fVar14;
              lVar48 = (ulonglong)uVar17 * 3;
              *(char *)((longlong)_Dst_00 + lVar48) =
                   (char)(int)((fVar103 + fVar119 * fVar116) * fVar105);
              *(char *)((longlong)param_1 + lVar48 + 0x11) =
                   (char)(int)(fVar105 * (fVar116 * fVar72 + fVar104));
              *(char *)((longlong)param_1 + lVar48 + 0x12) =
                   (char)(int)((fVar76 + fVar116 * fVar70) * fVar105);
              if (0x1ffff < uVar17) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar17 & 0x3f;
              _Dst[uVar17 >> 6] =
                   _Dst[uVar17 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            if (puVar55 < puVar64) {
              if ((longlong)puVar55 < lVar45) {
                uVar17 = (uVar7 * (int)puVar55 + uVar32) * (int)fVar14 + iVar24;
                lVar48 = (ulonglong)uVar17 * 3;
                *(char *)((longlong)_Dst_00 + lVar48) =
                     (char)(int)((fVar103 + fVar119 * fVar118) * fVar105);
                *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)(int)fVar117;
                *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)local_290;
                if (0x1ffff < uVar17) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar17 & 0x3f;
                _Dst[uVar17 >> 6] =
                     _Dst[uVar17 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              if (puVar34 < puVar64) {
                if ((longlong)puVar34 < lVar45) {
                  uVar17 = (uVar7 * (int)puVar34 + uVar32) * (int)fVar14 + iVar24;
                  lVar48 = (ulonglong)uVar17 * 3;
                  *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)fVar113;
                  *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)(int)fVar96;
                  *(char *)((longlong)param_1 + lVar48 + 0x12) =
                       (char)(int)((fVar76 + fVar107 * fVar70) * fVar105);
                  if (0x1ffff < uVar17) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar17 & 0x3f;
                  _Dst[uVar17 >> 6] =
                       _Dst[uVar17 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                if (puVar1 < puVar64) {
                  if ((longlong)puVar1 < lVar45) {
                    uVar17 = uVar52 + iVar24;
                    lVar48 = (ulonglong)uVar17 * 3;
                    *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)fVar71;
                    *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)uVar15;
                    *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)uVar40;
                    if (0x1ffff < uVar17) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar17 & 0x3f;
                    _Dst[uVar17 >> 6] =
                         _Dst[uVar17 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  if (puVar2 < puVar64 && (longlong)puVar2 < lVar45) {
                    uVar17 = uVar16 + iVar24;
                    lVar48 = (ulonglong)uVar17 * 3;
                    *(char *)((longlong)_Dst_00 + lVar48) = (char)iVar8;
                    *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)iVar9;
                    *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)iVar33;
                    if (0x1ffff < uVar17) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar17 & 0x3f;
                    _Dst[uVar17 >> 6] =
                         _Dst[uVar17 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                }
              }
            }
          }
        }
        puVar57 = (undefined8 *)(ulonglong)(iVar24 + 1U);
      } while (iVar24 + 1U != 0xd);
    }
    uVar58 = uVar51 + 5;
    uVar39 = uVar51 + 6;
    uVar7 = uVar58;
    if (param_6 == 4) {
      uVar7 = uVar39;
    }
    puVar67 = (undefined8 *)(ulonglong)local_1f0;
    auVar83 = ZEXT464((uint)fStack_208);
    auVar92 = ZEXT464((uint)local_204);
    auVar95 = ZEXT464((uint)local_1fc);
    fVar97 = local_1fc - local_20c;
    auVar112 = ZEXT464((uint)fVar97);
    fVar117 = fStack_1f8 - fStack_208;
    fVar113 = local_1f4 - local_204;
    uVar29 = (undefined1)(int)(local_204 * fVar105);
    uVar40 = *(uint *)(param_1 + 1);
    local_2f0 = (undefined8 *)(ulonglong)uVar40;
    uVar4 = (undefined3)((uint)fVar14 >> 8);
    fVar14 = (float)CONCAT31(uVar4,(int)uVar13 < (int)uVar40);
    local_290 = *(uint *)((longlong)param_1 + 4);
    lVar28 = (longlong)(int)local_290;
    fVar71 = (float)(int)(uVar7 - local_210) / fVar111;
    fVar119 = local_20c + fVar97 * fVar71;
    fVar72 = fStack_208 + fVar117 * fVar71;
    fVar70 = local_204 + fVar113 * fVar71;
    in_ZMM13 = ZEXT464((uint)fVar70);
    uVar52 = uVar7 + 1;
    puVar46 = (undefined8 *)(ulonglong)uVar52;
    fVar71 = (float)(int)(uVar52 - local_210) / fVar111;
    fVar103 = local_20c + fVar97 * fVar71;
    fVar104 = fVar117 * fVar71 + fStack_208;
    fVar76 = local_204 + fVar113 * fVar71;
    local_2b8 = (undefined8 *)(ulonglong)((uVar40 * uVar7 + uVar13) * local_290);
    puVar34 = (undefined8 *)(ulonglong)((uVar40 * uVar52 + uVar13) * local_290);
    uVar16 = ((uVar7 * 0x26254a26 + local_1b8) - local_1e8) +
             (uint)(local_1e0 * 0xaaaaaaab >> 0x21) * -0x777ec18d + 0x24a28709;
    uVar15 = *(uint *)((longlong)param_1 + 0xc);
    local_2f8 = (undefined8 *)(ulonglong)uVar15;
    lVar48 = (longlong)puVar34 * 3;
    lVar45 = (longlong)local_2b8 * 3;
    lVar54 = 4;
    puVar57 = puVar34;
    puVar55 = param_1;
    do {
      uVar49 = (undefined7)((ulonglong)puVar57 >> 8);
      fVar100 = auVar115._0_4_;
      uVar36 = (undefined1)(int)(local_20c * fVar105);
      uVar50 = (undefined1)(int)(fStack_208 * fVar105);
      fVar71 = fStack_1f8;
      if (local_200 == local_210) {
        if (local_1f0 == 1) {
          if (2 < uVar60) {
            bVar68 = lVar54 < lVar28;
            bVar69 = (int)uVar13 < (int)uVar40;
            if ((bVar69 && bVar68) && ((int)uVar7 < (int)uVar15)) {
              uVar17 = (uVar16 + 0xd9dab5da >> 0xd ^ uVar16 + 0xd9dab5da) * 0x4bf19f61;
              fVar96 = fVar100 * (float)((uVar17 >> 0x10 ^ uVar17) % 999) * DAT_1804fe518 +
                       DAT_180502304;
              uVar21 = (longlong)local_2b8 + lVar54;
              *(char *)((longlong)puVar55 + lVar45 + 0x1c) =
                   (char)(int)(fVar96 * local_20c * fVar105);
              *(char *)((longlong)puVar55 + lVar45 + 0x1d) =
                   (char)(int)(fVar96 * fStack_208 * fVar105);
              *(char *)((longlong)puVar55 + lVar45 + 0x1e) =
                   (char)(int)(fVar96 * local_204 * fVar105);
              puVar57 = (undefined8 *)CONCAT71(uVar49,bVar69 && bVar68);
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1ffff < uVar21) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)CONCAT71(uVar49,(bVar69 && bVar68) && (int)uVar52 < (int)uVar15)
            ;
            if ((bVar69 && bVar68) && (int)uVar52 < (int)uVar15) {
              uVar17 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
              fVar96 = fVar100 * (float)((uVar17 >> 0x10 ^ uVar17) % 999) * DAT_1804fe518 +
                       DAT_180502304;
              fVar73 = fVar96 * local_204 * fVar105;
              fVar99 = fVar96 * fStack_208;
              fVar96 = fVar96 * local_20c;
              goto LAB_1803ddc47;
            }
          }
        }
        else if ((2 < uVar60 && lVar54 < lVar28) && (int)uVar13 < (int)uVar40) {
          if ((int)uVar7 < (int)uVar15) {
            uVar21 = (longlong)local_2b8 + lVar54;
            *(undefined1 *)((longlong)puVar55 + lVar45 + 0x1c) = uVar36;
            *(undefined1 *)((longlong)puVar55 + lVar45 + 0x1d) = uVar50;
            *(undefined1 *)((longlong)puVar55 + lVar45 + 0x1e) = uVar29;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (0x1ffff < uVar21) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
          }
          if ((int)uVar52 < (int)uVar15) {
            *(undefined1 *)((longlong)puVar55 + lVar48 + 0x1c) = uVar36;
            *(undefined1 *)((longlong)puVar55 + lVar48 + 0x1d) = uVar50;
            uVar11 = uVar29;
            goto LAB_1803ddc64;
          }
        }
      }
      else {
        bVar68 = 2 < uVar60;
        puVar57 = (undefined8 *)CONCAT71(uVar49,bVar68);
        if ((int)local_210 < (int)uVar7) {
          if ((int)uVar7 < (int)local_200) {
            fVar99 = fVar119;
            fVar73 = fVar72;
            fVar96 = fVar70;
            if (local_1f0 == 1) {
              uVar17 = (uVar16 + 0xd9dab5da >> 0xd ^ uVar16 + 0xd9dab5da) * 0x4bf19f61;
              fVar96 = fVar100 * (float)((uVar17 >> 0x10 ^ uVar17) % 999) * DAT_1804fe518 +
                       DAT_180502304;
              fVar99 = fVar96 * fVar119;
              fVar73 = fVar96 * fVar72;
              fVar96 = fVar96 * fVar70;
            }
          }
          else {
            fVar99 = local_1fc;
            fVar73 = fStack_1f8;
            fVar96 = local_1f4;
            if (local_1f0 == 1) {
              uVar17 = (uVar16 + 0xd9dab5da >> 0xd ^ uVar16 + 0xd9dab5da) * 0x4bf19f61;
              fVar96 = fVar100 * (float)((uVar17 >> 0x10 ^ uVar17) % 999) * DAT_1804fe518 +
                       DAT_180502304;
              fVar99 = fVar96 * local_1fc;
              fVar73 = fVar96 * fStack_1f8;
              fVar96 = fVar96 * local_1f4;
            }
          }
        }
        else {
          fVar99 = local_20c;
          fVar73 = fStack_208;
          fVar96 = local_204;
          if (local_1f0 == 1) {
            uVar17 = (uVar16 + 0xd9dab5da >> 0xd ^ uVar16 + 0xd9dab5da) * 0x4bf19f61;
            fVar96 = fVar100 * (float)((uVar17 >> 0x10 ^ uVar17) % 999) * DAT_1804fe518 +
                     DAT_180502304;
            fVar99 = fVar96 * local_20c;
            fVar73 = fVar96 * fStack_208;
            fVar96 = fVar96 * local_204;
          }
        }
        if ((int)uVar7 < (int)uVar15 && ((lVar54 < lVar28 && (int)uVar13 < (int)uVar40) && bVar68))
        {
          auVar112 = ZEXT464((uint)(fVar96 * fVar105));
          uVar21 = (longlong)local_2b8 + lVar54;
          *(char *)((longlong)puVar55 + lVar45 + 0x1c) = (char)(int)(fVar99 * fVar105);
          *(char *)((longlong)puVar55 + lVar45 + 0x1d) = (char)(int)(fVar73 * fVar105);
          *(char *)((longlong)puVar55 + lVar45 + 0x1e) = (char)(int)(fVar96 * fVar105);
          puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar73 * fVar105);
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (0x1ffff < uVar21) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
        }
        if ((int)local_210 < (int)uVar52) {
          if ((int)uVar52 < (int)local_200) {
            auVar112 = ZEXT464((uint)fVar76);
            fVar96 = fVar103;
            fVar99 = fVar104;
            if (local_1f0 == 1) {
              uVar17 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
              uVar17 = uVar17 >> 0x10 ^ uVar17;
              puVar57 = (undefined8 *)(ulonglong)(uVar17 / 999);
              fVar99 = fVar100 * (float)(uVar17 % 999) * DAT_1804fe518 + DAT_180502304;
              auVar112 = ZEXT464((uint)(fVar99 * fVar76));
              fVar96 = fVar99 * fVar103;
              fVar99 = fVar99 * fVar104;
            }
          }
          else {
            auVar112 = ZEXT1664(ZEXT416((uint)local_1f4));
            fVar96 = local_1fc;
            fVar99 = fStack_1f8;
            if (local_1f0 == 1) {
              uVar17 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
              uVar17 = uVar17 >> 0x10 ^ uVar17;
              puVar57 = (undefined8 *)(ulonglong)(uVar17 / 999);
              fVar73 = fVar100 * (float)(uVar17 % 999) * DAT_1804fe518 + DAT_180502304;
              fVar96 = fVar73 * local_1fc;
              fVar99 = fVar73 * fStack_1f8;
              auVar112 = ZEXT464((uint)(fVar73 * local_1f4));
            }
          }
        }
        else {
          auVar112 = ZEXT1664(ZEXT416((uint)local_204));
          fVar96 = local_20c;
          fVar99 = fStack_208;
          if (local_1f0 == 1) {
            uVar17 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
            uVar17 = uVar17 >> 0x10 ^ uVar17;
            puVar57 = (undefined8 *)(ulonglong)(uVar17 / 999);
            fVar73 = fVar100 * (float)(uVar17 % 999) * DAT_1804fe518 + DAT_180502304;
            fVar96 = fVar73 * local_20c;
            fVar99 = fVar73 * fStack_208;
            auVar112 = ZEXT464((uint)(fVar73 * local_204));
          }
        }
        if (((lVar54 < lVar28 && (int)uVar13 < (int)uVar40) && bVar68) && (int)uVar52 < (int)uVar15)
        {
          fVar73 = auVar112._0_4_ * fVar105;
          auVar112 = ZEXT464((uint)fVar73);
LAB_1803ddc47:
          puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar99 * fVar105);
          *(char *)((longlong)puVar55 + lVar48 + 0x1c) = (char)(int)(fVar96 * fVar105);
          *(char *)((longlong)puVar55 + lVar48 + 0x1d) = (char)(int)(fVar99 * fVar105);
          uVar11 = (char)(int)fVar73;
LAB_1803ddc64:
          uVar21 = (longlong)puVar34 + lVar54;
          *(undefined1 *)((longlong)puVar55 + lVar48 + 0x1e) = uVar11;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (0x1ffff < uVar21) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
        }
      }
      lVar54 = lVar54 + 1;
      puVar55 = (undefined8 *)((longlong)puVar55 + 3);
      uVar16 = uVar16 + 0x165667b1;
    } while (lVar54 != 0xe);
    iVar27 = uVar60 - 1;
    fVar14 = (float)CONCAT31(uVar4,(int)uVar32 < (int)uVar40);
    fVar96 = (float)(int)(uVar7 - local_210) / fVar111;
    auVar112 = ZEXT464((uint)fVar97);
    fVar119 = local_20c + fVar97 * fVar96;
    fVar72 = fStack_208 + fVar117 * fVar96;
    fVar70 = local_204 + fVar113 * fVar96;
    in_ZMM13 = ZEXT464((uint)fVar70);
    uVar16 = uVar7 + 1;
    puVar46 = (undefined8 *)(ulonglong)uVar16;
    fVar96 = (float)(int)(uVar16 - local_210) / fVar111;
    fVar103 = local_20c + fVar97 * fVar96;
    fVar104 = fVar117 * fVar96 + fStack_208;
    fVar76 = local_204 + fVar113 * fVar96;
    local_2b8 = (undefined8 *)(ulonglong)((uVar40 * uVar7 + uVar32) * local_290);
    puVar34 = (undefined8 *)(ulonglong)((uVar40 * uVar16 + uVar32) * local_290);
    lVar48 = (longlong)puVar34 * 3;
    uVar52 = ((uVar7 * 0x26254a26 + local_1b8) - local_1e8) +
             (uint)(local_1e0 * 0xaaaaaaab >> 0x21) * -0x777ec18d + 0x62cdd9e9;
    lVar45 = (longlong)local_2b8 * 3;
    lVar54 = 5;
    puVar57 = puVar34;
    puVar55 = param_1;
    do {
      uVar49 = (undefined7)((ulonglong)puVar57 >> 8);
      if (local_200 == local_210) {
        if (local_1f0 == 1) {
          if (1 < uVar60) {
            bVar68 = lVar54 < lVar28;
            bVar69 = (int)uVar32 < (int)uVar40;
            if ((bVar69 && bVar68) && ((int)uVar7 < (int)uVar15)) {
              uVar17 = (uVar52 + 0xd9dab5da >> 0xd ^ uVar52 + 0xd9dab5da) * 0x4bf19f61;
              fVar96 = fVar100 * (float)((uVar17 >> 0x10 ^ uVar17) % 999) * DAT_1804fe518 +
                       DAT_180502304;
              uVar21 = (longlong)local_2b8 + lVar54;
              *(char *)((longlong)puVar55 + lVar45 + 0x1f) =
                   (char)(int)(fVar96 * local_20c * fVar105);
              *(char *)((longlong)puVar55 + lVar45 + 0x20) =
                   (char)(int)(fVar96 * fStack_208 * fVar105);
              *(char *)((longlong)puVar55 + lVar45 + 0x21) =
                   (char)(int)(fVar96 * local_204 * fVar105);
              puVar57 = (undefined8 *)CONCAT71(uVar49,bVar69 && bVar68);
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1ffff < uVar21) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)CONCAT71(uVar49,(bVar69 && bVar68) && (int)uVar16 < (int)uVar15)
            ;
            if ((bVar69 && bVar68) && (int)uVar16 < (int)uVar15) {
              uVar17 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
              fVar96 = fVar100 * (float)((uVar17 >> 0x10 ^ uVar17) % 999) * DAT_1804fe518 +
                       DAT_180502304;
              fVar117 = fVar96 * local_204 * fVar105;
              fVar97 = fVar96 * fStack_208;
              fVar96 = fVar96 * local_20c;
              goto LAB_1803de467;
            }
          }
        }
        else if ((1 < uVar60 && lVar54 < lVar28) && (int)uVar32 < (int)uVar40) {
          if ((int)uVar7 < (int)uVar15) {
            uVar21 = (longlong)local_2b8 + lVar54;
            *(undefined1 *)((longlong)puVar55 + lVar45 + 0x1f) = uVar36;
            *(undefined1 *)((longlong)puVar55 + lVar45 + 0x20) = uVar50;
            *(undefined1 *)((longlong)puVar55 + lVar45 + 0x21) = uVar29;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (0x1ffff < uVar21) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
          }
          if ((int)uVar16 < (int)uVar15) {
            *(undefined1 *)((longlong)puVar55 + lVar48 + 0x1f) = uVar36;
            *(undefined1 *)((longlong)puVar55 + lVar48 + 0x20) = uVar50;
            uVar11 = uVar29;
            goto LAB_1803de484;
          }
        }
      }
      else {
        bVar68 = 1 < uVar60;
        puVar57 = (undefined8 *)CONCAT71(uVar49,bVar68);
        if ((int)local_210 < (int)uVar7) {
          if ((int)uVar7 < (int)local_200) {
            fVar97 = fVar119;
            fVar117 = fVar72;
            fVar96 = fVar70;
            if (local_1f0 == 1) {
              uVar17 = (uVar52 + 0xd9dab5da >> 0xd ^ uVar52 + 0xd9dab5da) * 0x4bf19f61;
              fVar96 = fVar100 * (float)((uVar17 >> 0x10 ^ uVar17) % 999) * DAT_1804fe518 +
                       DAT_180502304;
              fVar97 = fVar96 * fVar119;
              fVar117 = fVar96 * fVar72;
              fVar96 = fVar96 * fVar70;
            }
          }
          else {
            fVar97 = local_1fc;
            fVar117 = fStack_1f8;
            fVar96 = local_1f4;
            if (local_1f0 == 1) {
              uVar17 = (uVar52 + 0xd9dab5da >> 0xd ^ uVar52 + 0xd9dab5da) * 0x4bf19f61;
              fVar96 = fVar100 * (float)((uVar17 >> 0x10 ^ uVar17) % 999) * DAT_1804fe518 +
                       DAT_180502304;
              fVar97 = fVar96 * local_1fc;
              fVar117 = fVar96 * fStack_1f8;
              fVar96 = fVar96 * local_1f4;
            }
          }
        }
        else {
          fVar97 = local_20c;
          fVar117 = fStack_208;
          fVar96 = local_204;
          if (local_1f0 == 1) {
            uVar17 = (uVar52 + 0xd9dab5da >> 0xd ^ uVar52 + 0xd9dab5da) * 0x4bf19f61;
            fVar96 = fVar100 * (float)((uVar17 >> 0x10 ^ uVar17) % 999) * DAT_1804fe518 +
                     DAT_180502304;
            fVar97 = fVar96 * local_20c;
            fVar117 = fVar96 * fStack_208;
            fVar96 = fVar96 * local_204;
          }
        }
        if ((int)uVar7 < (int)uVar15 && ((lVar54 < lVar28 && (int)uVar32 < (int)uVar40) && bVar68))
        {
          auVar112 = ZEXT464((uint)(fVar96 * fVar105));
          uVar21 = (longlong)local_2b8 + lVar54;
          *(char *)((longlong)puVar55 + lVar45 + 0x1f) = (char)(int)(fVar97 * fVar105);
          *(char *)((longlong)puVar55 + lVar45 + 0x20) = (char)(int)(fVar117 * fVar105);
          *(char *)((longlong)puVar55 + lVar45 + 0x21) = (char)(int)(fVar96 * fVar105);
          puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar117 * fVar105);
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (0x1ffff < uVar21) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
        }
        if ((int)local_210 < (int)uVar16) {
          if ((int)uVar16 < (int)local_200) {
            auVar112 = ZEXT464((uint)fVar76);
            fVar96 = fVar103;
            fVar97 = fVar104;
            if (local_1f0 == 1) {
              uVar17 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
              uVar17 = uVar17 >> 0x10 ^ uVar17;
              puVar57 = (undefined8 *)(ulonglong)(uVar17 / 999);
              fVar97 = fVar100 * (float)(uVar17 % 999) * DAT_1804fe518 + DAT_180502304;
              auVar112 = ZEXT464((uint)(fVar97 * fVar76));
              fVar96 = fVar97 * fVar103;
              fVar97 = fVar97 * fVar104;
            }
          }
          else {
            auVar112 = ZEXT1664(ZEXT416((uint)local_1f4));
            fVar96 = local_1fc;
            fVar97 = fStack_1f8;
            if (local_1f0 == 1) {
              uVar17 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
              uVar17 = uVar17 >> 0x10 ^ uVar17;
              puVar57 = (undefined8 *)(ulonglong)(uVar17 / 999);
              fVar117 = fVar100 * (float)(uVar17 % 999) * DAT_1804fe518 + DAT_180502304;
              fVar96 = fVar117 * local_1fc;
              fVar97 = fVar117 * fStack_1f8;
              auVar112 = ZEXT464((uint)(fVar117 * local_1f4));
            }
          }
        }
        else {
          auVar112 = ZEXT1664(ZEXT416((uint)local_204));
          fVar96 = local_20c;
          fVar97 = fStack_208;
          if (local_1f0 == 1) {
            uVar17 = (uVar52 >> 0xd ^ uVar52) * 0x4bf19f61;
            uVar17 = uVar17 >> 0x10 ^ uVar17;
            puVar57 = (undefined8 *)(ulonglong)(uVar17 / 999);
            fVar117 = fVar100 * (float)(uVar17 % 999) * DAT_1804fe518 + DAT_180502304;
            fVar96 = fVar117 * local_20c;
            fVar97 = fVar117 * fStack_208;
            auVar112 = ZEXT464((uint)(fVar117 * local_204));
          }
        }
        if (((lVar54 < lVar28 && (int)uVar32 < (int)uVar40) && bVar68) && (int)uVar16 < (int)uVar15)
        {
          fVar117 = auVar112._0_4_ * fVar105;
          auVar112 = ZEXT464((uint)fVar117);
LAB_1803de467:
          puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar97 * fVar105);
          *(char *)((longlong)puVar55 + lVar48 + 0x1f) = (char)(int)(fVar96 * fVar105);
          *(char *)((longlong)puVar55 + lVar48 + 0x20) = (char)(int)(fVar97 * fVar105);
          uVar11 = (char)(int)fVar117;
LAB_1803de484:
          uVar21 = (longlong)puVar34 + lVar54;
          *(undefined1 *)((longlong)puVar55 + lVar48 + 0x21) = uVar11;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (0x1ffff < uVar21) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
        }
      }
      lVar54 = lVar54 + 1;
      puVar55 = (undefined8 *)((longlong)puVar55 + 3);
      uVar52 = uVar52 + 0x165667b1;
    } while (lVar54 != 0xd);
    fVar119 = (*local_1c0 * fVar105 + DAT_1804fb4e4) * fVar105;
    fVar72 = (local_1c0[1] * fVar105 + DAT_1804fb4e4) * fVar105;
    fVar70 = (local_1c0[2] * fVar105 + DAT_1804feb90) * fVar105;
    auVar83 = ZEXT464((uint)fVar70);
    bVar68 = (int)uVar60 <= (int)uVar40;
    fVar103 = *local_1c0 * DAT_1804fe5a0 - fVar119;
    auVar92 = ZEXT464((uint)fVar103);
    fVar104 = local_1c0[1] * DAT_1804fe5a0 - fVar72;
    auVar95 = ZEXT464((uint)fVar104);
    fVar76 = local_1c0[2] * DAT_1804fe5a0 - fVar70;
    if (param_6 == 3) {
      fVar96 = (float)(int)uVar66 / DAT_1804feea4;
      iVar33 = (uVar60 + uVar40 * uVar66 + -1) * local_290;
      auVar112 = ZEXT464((uint)(fVar104 * fVar96));
      uVar7 = (uint)((fVar70 + fVar76 * fVar96) * fVar105);
      puVar46 = (undefined8 *)(ulonglong)uVar7;
      uVar21 = (ulonglong)((uVar40 * uVar66 + iVar27) * local_290);
      uVar29 = (undefined1)(int)((fVar103 * fVar96 + fVar119) * fVar105);
      uVar50 = (undefined1)(int)((fVar104 * fVar96 + fVar72) * fVar105);
      uVar36 = (undefined1)uVar7;
      puVar67 = local_2f0;
      if (((5 < (int)local_290) && (bVar68)) && ((int)uVar66 < (int)uVar15)) {
        uVar23 = uVar21 + 5;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar33 - 0x1fffbU < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((6 < (int)local_290) && (bVar68)) && ((int)uVar66 < (int)uVar15)) {
        uVar23 = uVar21 + 6;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar33 - 0x1fffaU < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((7 < (int)local_290) && (bVar68)) && ((int)uVar66 < (int)uVar15)) {
        uVar23 = uVar21 + 7;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar33 - 0x1fff9U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((8 < (int)local_290) && (bVar68)) && ((int)uVar66 < (int)uVar15)) {
        uVar23 = uVar21 + 8;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar33 - 0x1fff8U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((9 < (int)local_290) && (bVar68)) && ((int)uVar66 < (int)uVar15)) {
        uVar23 = uVar21 + 9;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar33 - 0x1fff7U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((10 < (int)local_290) && (bVar68)) && ((int)uVar66 < (int)uVar15)) {
        uVar23 = uVar21 + 10;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar33 - 0x1fff6U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((0xb < (int)local_290) && (bVar68)) && ((int)uVar66 < (int)uVar15)) {
        uVar23 = uVar21 + 0xb;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar33 - 0x1fff5U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
      }
      if (((0xc < (int)local_290) && (bVar68)) && ((int)uVar66 < (int)uVar15)) {
        uVar23 = uVar21 + 0xc;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar33 - 0x1fff4U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        _Dst[uVar23 >> 6] =
             _Dst[uVar23 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if ((int)local_290 < 7) {
LAB_1803de949:
        puVar57 = (undefined8 *)(ulonglong)local_290;
        if ((int)local_290 < 6) goto LAB_1803ded52;
      }
      else {
        iVar9 = uVar40 * uVar58;
        uVar7 = (uVar60 + iVar9 + -1) * local_290;
        puVar46 = (undefined8 *)(ulonglong)uVar7;
        if (((int)uVar60 <= (int)uVar40) && ((int)uVar58 < (int)uVar15)) {
          fVar97 = (float)(int)uVar58 / DAT_1804feea4;
          fVar96 = fVar104 * fVar97 + fVar72;
          auVar112 = ZEXT464((uint)fVar96);
          uVar52 = (uint)((fVar119 + fVar103 * fVar97) * fVar105);
          uVar23 = (ulonglong)((iVar27 + iVar9) * local_290) + 6;
          lVar48 = uVar23 * 3;
          *(char *)((longlong)_Dst_00 + lVar48) = (char)uVar52;
          *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)(int)(fVar96 * fVar105);
          *(char *)((longlong)param_1 + lVar48 + 0x12) =
               (char)(int)((fVar76 * fVar97 + fVar70) * fVar105);
          puVar57 = (undefined8 *)(ulonglong)uVar52;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (uVar7 - 0x1fffa < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar23 & 0x3f;
          _Dst[uVar23 >> 6] =
               _Dst[uVar23 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar57 = (undefined8 *)(ulonglong)local_290;
        if (local_290 == 7) goto LAB_1803de949;
        if (((int)uVar60 <= (int)uVar40) && ((int)uVar58 < (int)uVar15)) {
          fVar97 = (float)(int)uVar58 / DAT_1804feea4;
          fVar96 = fVar104 * fVar97 + fVar72;
          auVar112 = ZEXT464((uint)fVar96);
          uVar52 = (uint)((fVar119 + fVar103 * fVar97) * fVar105);
          puVar57 = (undefined8 *)(ulonglong)uVar52;
          uVar23 = (ulonglong)((iVar27 + iVar9) * local_290) + 7;
          lVar48 = uVar23 * 3;
          *(char *)((longlong)_Dst_00 + lVar48) = (char)uVar52;
          *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)(int)(fVar96 * fVar105);
          *(char *)((longlong)param_1 + lVar48 + 0x12) =
               (char)(int)((fVar76 * fVar97 + fVar70) * fVar105);
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (uVar7 - 0x1fff9 < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar23 & 0x3f;
          _Dst[uVar23 >> 6] =
               _Dst[uVar23 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (local_290 < 9) {
          puVar46 = (undefined8 *)(ulonglong)(uVar7 + 9);
          bVar68 = false;
        }
        else {
          if (((int)uVar60 <= (int)uVar40) && ((int)uVar58 < (int)uVar15)) {
            fVar97 = (float)(int)uVar58 / DAT_1804feea4;
            fVar96 = fVar104 * fVar97 + fVar72;
            auVar112 = ZEXT464((uint)fVar96);
            uVar52 = (uint)(fVar96 * fVar105);
            uVar23 = (ulonglong)((iVar27 + iVar9) * local_290) + 8;
            lVar48 = uVar23 * 3;
            *(char *)((longlong)_Dst_00 + lVar48) =
                 (char)(int)((fVar119 + fVar103 * fVar97) * fVar105);
            *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)uVar52;
            *(char *)((longlong)param_1 + lVar48 + 0x12) =
                 (char)(int)((fVar76 * fVar97 + fVar70) * fVar105);
            puVar57 = (undefined8 *)(ulonglong)uVar52;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (0x1ffff < uVar7 + 8) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar23 & 0x3f;
            puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
          }
          if (local_290 == 9) {
            bVar68 = false;
          }
          else {
            if (((int)uVar60 <= (int)uVar40) && ((int)uVar58 < (int)uVar15)) {
              fVar97 = (float)(int)uVar58 / DAT_1804feea4;
              fVar96 = fVar104 * fVar97 + fVar72;
              auVar112 = ZEXT464((uint)fVar96);
              uVar52 = (uint)(fVar96 * fVar105);
              uVar23 = (ulonglong)((iVar27 + iVar9) * local_290) + 9;
              lVar48 = uVar23 * 3;
              *(char *)((longlong)_Dst_00 + lVar48) =
                   (char)(int)((fVar119 + fVar103 * fVar97) * fVar105);
              *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)uVar52;
              *(char *)((longlong)param_1 + lVar48 + 0x12) =
                   (char)(int)((fVar76 * fVar97 + fVar70) * fVar105);
              puVar57 = (undefined8 *)(ulonglong)uVar52;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1ffff < uVar7 + 9) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar23 & 0x3f;
              puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
            }
            bVar68 = true;
            if (10 < local_290) {
              if (((int)uVar60 <= (int)uVar40) && ((int)uVar58 < (int)uVar15)) {
                fVar97 = (float)(int)uVar58 / DAT_1804feea4;
                fVar96 = fVar104 * fVar97 + fVar72;
                auVar112 = ZEXT464((uint)fVar96);
                uVar52 = (uint)(fVar96 * fVar105);
                uVar23 = (ulonglong)((iVar27 + iVar9) * local_290) + 10;
                lVar48 = uVar23 * 3;
                *(char *)((longlong)_Dst_00 + lVar48) =
                     (char)(int)((fVar119 + fVar103 * fVar97) * fVar105);
                *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)uVar52;
                *(char *)((longlong)param_1 + lVar48 + 0x12) =
                     (char)(int)((fVar76 * fVar97 + fVar70) * fVar105);
                puVar57 = (undefined8 *)(ulonglong)uVar52;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (uVar7 - 0x1fff6 < 0xfffe0000) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar23 & 0x3f;
                puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar57;
              }
              if (((local_290 != 0xb) && ((int)uVar60 <= (int)uVar40)) &&
                 ((int)uVar58 < (int)uVar15)) {
                fVar97 = (float)(int)uVar58 / DAT_1804feea4;
                auVar95 = ZEXT464((uint)(fVar104 * fVar97));
                fVar96 = (fVar70 + fVar76 * fVar97) * fVar105;
                auVar83 = ZEXT464((uint)fVar96);
                uVar52 = (uint)((fVar72 + fVar104 * fVar97) * fVar105);
                puVar57 = (undefined8 *)(ulonglong)uVar52;
                uVar23 = (ulonglong)((iVar27 + iVar9) * local_290) + 0xb;
                lVar48 = uVar23 * 3;
                *(char *)((longlong)_Dst_00 + lVar48) =
                     (char)(int)((fVar119 + fVar103 * fVar97) * fVar105);
                *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)uVar52;
                *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)(int)fVar96;
                puVar46 = (undefined8 *)(ulonglong)(uVar7 - 0x1fff5);
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (uVar7 - 0x1fff5 < 0xfffe0000) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar23 & 0x3f;
                puVar46 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar46;
              }
            }
          }
        }
        if (((int)uVar60 <= (int)uVar40) && ((int)uVar66 < (int)uVar15)) {
          uVar23 = uVar21 + 7;
          *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
          puVar46 = _Dst_00;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar33 - 0x1fff9U < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar23 & 0x3f;
          puVar46 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (ulonglong)puVar46;
        }
        if (local_290 < 0xb) {
          if (8 < local_290) goto LAB_1803e35cb;
LAB_1803e35b3:
          if (!bVar68) goto LAB_1803de949;
LAB_1803e363b:
          if (((int)uVar60 <= (int)uVar40) && ((int)uVar58 < (int)uVar15)) {
            uVar21 = (ulonglong)((iVar9 + iVar27) * local_290) + 9;
            *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0;
            puVar57 = (undefined8 *)(ulonglong)local_290;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (0x1ffff < uVar7 + 9) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          goto LAB_1803de949;
        }
        if (((int)uVar60 <= (int)uVar40) && ((int)uVar66 < (int)uVar15)) {
          uVar21 = uVar21 + 10;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar33 - 0x1fff6U < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar46 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar46;
        }
        if (local_290 < 9) goto LAB_1803e35b3;
LAB_1803e35cb:
        if (((int)uVar60 <= (int)uVar40) && ((int)uVar58 < (int)uVar15)) {
          uVar21 = (ulonglong)((iVar27 + iVar9) * local_290) + 8;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (0x1ffff < uVar7 + 8) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          _Dst[uVar21 >> 6] =
               _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (bVar68) goto LAB_1803e363b;
      }
      puVar57 = (undefined8 *)(ulonglong)local_290;
      iVar9 = uVar40 * uVar39;
      iVar33 = (uVar60 + iVar9 + -2) * local_290;
      if ((((int)uVar32 < (int)uVar40) && (1 < uVar60)) && ((int)uVar39 < (int)uVar15)) {
        uVar21 = (ulonglong)((uVar32 + iVar9) * local_290) + 5;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0;
        puVar46 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar33 - 0x1fffbU < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar46 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar46;
      }
      if (((0xc < local_290) && ((int)uVar32 < (int)uVar40)) &&
         ((1 < uVar60 && ((int)uVar39 < (int)uVar15)))) {
        uVar21 = (ulonglong)((iVar9 + uVar32) * local_290) + 0xc;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar33 - 0x1fff4U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
    }
    else {
      fVar96 = (float)(int)uVar7 / DAT_1804feea4;
      uVar52 = (uVar60 + uVar40 * uVar7 + -1) * local_290;
      puVar46 = (undefined8 *)(ulonglong)uVar52;
      auVar92 = ZEXT464((uint)(fVar103 * fVar96));
      auVar95 = ZEXT464((uint)(fVar104 * fVar96));
      puVar67 = (undefined8 *)(ulonglong)((uVar40 * uVar7 + iVar27) * local_290);
      uVar36 = (undefined1)(int)((fVar119 + fVar103 * fVar96) * fVar105);
      uVar29 = (undefined1)(int)((fVar72 + fVar104 * fVar96) * fVar105);
      uVar50 = (undefined1)(int)((fVar70 + fVar76 * fVar96) * fVar105);
      if (((5 < (int)local_290) && (bVar68)) && ((int)uVar7 < (int)uVar15)) {
        uVar21 = (longlong)puVar67 + 5;
        lVar48 = uVar21 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (uVar52 - 0x1fffb < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
      }
      if (((6 < (int)local_290) && (bVar68)) && ((int)uVar7 < (int)uVar15)) {
        uVar21 = (longlong)puVar67 + 6;
        lVar48 = uVar21 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (uVar52 - 0x1fffa < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
      }
      if (((7 < (int)local_290) && (bVar68)) && ((int)uVar7 < (int)uVar15)) {
        uVar21 = (longlong)puVar67 + 7;
        lVar48 = uVar21 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (uVar52 - 0x1fff9 < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
      }
      if (((8 < (int)local_290) && (bVar68)) && ((int)uVar7 < (int)uVar15)) {
        puVar55 = puVar67 + 1;
        lVar48 = (longlong)puVar55 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (uVar52 - 0x1fff8 < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)puVar55 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[(ulonglong)puVar55 >> 6] = _Dst[(ulonglong)puVar55 >> 6] & (ulonglong)puVar57;
      }
      if (((9 < (int)local_290) && (bVar68)) && ((int)uVar7 < (int)uVar15)) {
        uVar21 = (longlong)puVar67 + 9;
        lVar48 = uVar21 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (uVar52 - 0x1fff7 < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
      }
      if (((10 < (int)local_290) && (bVar68)) && ((int)uVar7 < (int)uVar15)) {
        uVar21 = (longlong)puVar67 + 10;
        lVar48 = uVar21 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (uVar52 - 0x1fff6 < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
      }
      if (((0xb < (int)local_290) && (bVar68)) && ((int)uVar7 < (int)uVar15)) {
        uVar21 = (longlong)puVar67 + 0xb;
        lVar48 = uVar21 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (uVar52 - 0x1fff5 < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar57;
      }
      if (((0xc < (int)local_290) && (bVar68)) && ((int)uVar7 < (int)uVar15)) {
        puVar67 = (undefined8 *)((longlong)puVar67 + 0xc);
        lVar48 = (longlong)puVar67 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
        puVar46 = (undefined8 *)(ulonglong)(uVar52 - 0x1fff4);
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (uVar52 - 0x1fff4 < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)puVar67 & 0x3f;
        _Dst[(ulonglong)puVar67 >> 6] =
             _Dst[(ulonglong)puVar67 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
    }
LAB_1803ded52:
    fVar119 = DAT_1804fe518;
    if (param_6 == 2) {
      uVar7 = *(uint *)((longlong)param_1 + 4);
      iVar33 = *(int *)(param_1 + 1);
      iVar9 = *(int *)((longlong)param_1 + 0xc);
      local_2f8 = (undefined8 *)(ulonglong)(uint)(int)(local_20c * fVar105);
      local_2f0 = (undefined8 *)(ulonglong)uVar7;
      fVar111 = (float)(int)(uVar66 - local_210) / fVar111;
      auVar74._4_4_ = local_204;
      auVar74._0_4_ = fStack_208;
      auVar74._8_8_ = 0;
      auVar94 = vmovshdup_avx(auVar74);
      auVar83 = ZEXT1664(auVar94);
      auVar85._4_4_ = local_1f4;
      auVar85._0_4_ = fStack_1f8;
      auVar85._8_8_ = 0;
      auVar92 = ZEXT1664(auVar85);
      auVar89 = vsubps_avx(auVar85,auVar74);
      auVar112 = ZEXT464((uint)(fStack_208 * fVar105));
      auVar115 = ZEXT464((uint)DAT_1804fb6e0);
      fVar72 = local_20c + fVar111 * (local_1fc - local_20c);
      auVar95 = ZEXT464((uint)fVar72);
      fVar70 = auVar89._0_4_ * fVar111 + fStack_208;
      fVar103 = auVar89._4_4_ * fVar111 + local_204;
      fVar104 = auVar89._8_4_ * fVar111 + 0.0;
      fVar76 = auVar89._12_4_ * fVar111 + 0.0;
      uVar21 = (ulonglong)(uVar7 * (iVar33 * uVar66 + iVar27));
      bVar68 = iVar33 < (int)uVar60;
      puVar67 = (undefined8 *)
                (ulonglong)
                (local_1ec + (uint)(local_1e0 * 0xaaaaaaab >> 0x21) * -0x777ec18d + 0x29bf72ec);
      puVar46 = (undefined8 *)((longlong)param_1 + uVar21 * 3 + 0x27);
      lVar48 = 7;
      do {
        uVar23 = uVar21 + lVar48;
        uVar40 = (uint)puVar67;
        fVar96 = auVar115._0_4_;
        fVar71 = fVar119;
        if (local_200 == local_210) {
          bVar69 = (int)uVar7 <= lVar48;
          if (local_1f0 == 1) {
            if ((!bVar69 && !bVar68) && ((int)uVar66 < iVar9)) {
              uVar15 = ((uint)((ulonglong)puVar67 >> 0xd) ^ uVar40) * 0x4bf19f61;
              fVar111 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar96 * fVar119 + DAT_180502304;
              fVar96 = fVar111 * auVar94._0_4_;
              fVar97 = fVar111 * fStack_208;
              fVar111 = fVar111 * local_20c;
              goto LAB_1803df14f;
            }
          }
          else {
            puVar57 = (undefined8 *)CONCAT71((int7)(int3)(local_210 >> 8),bVar69 || bVar68);
            if ((!bVar69 && !bVar68) && ((int)uVar66 < iVar9)) {
              *(char *)((longlong)puVar46 - 2) = (char)(int)(local_20c * fVar105);
              *(char *)((longlong)puVar46 - 1) = (char)(int)(fStack_208 * fVar105);
              fVar96 = auVar94._0_4_;
              goto LAB_1803df165;
            }
          }
        }
        else {
          if ((int)local_210 < (int)uVar66) {
            if ((int)uVar66 < (int)local_200) {
              auVar112 = ZEXT1664(CONCAT412(fVar76,CONCAT48(fVar104,CONCAT44(fVar103,fVar70))));
              fVar111 = fVar72;
              if (local_1f0 == 1) {
                uVar15 = ((uint)((ulonglong)puVar67 >> 0xd) ^ uVar40) * 0x4bf19f61;
                fVar96 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar96 * fVar119 + DAT_180502304
                ;
                auVar112 = ZEXT1664(CONCAT412(fVar96 * fVar76,
                                              CONCAT48(fVar96 * fVar104,
                                                       CONCAT44(fVar96 * fVar103,fVar96 * fVar70))))
                ;
                fVar111 = fVar96 * fVar72;
              }
            }
            else {
              auVar112 = ZEXT1664(auVar85);
              fVar111 = local_1fc;
              if (local_1f0 == 1) {
                uVar15 = ((uint)((ulonglong)puVar67 >> 0xd) ^ uVar40) * 0x4bf19f61;
                fVar96 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar96 * fVar119 + DAT_180502304
                ;
                fVar111 = fVar96 * local_1fc;
                auVar112 = ZEXT1664(CONCAT412(fVar96 * 0.0,
                                              CONCAT48(fVar96 * 0.0,
                                                       CONCAT44(fVar96 * local_1f4,
                                                                fVar96 * fStack_1f8))));
              }
            }
          }
          else {
            auVar112 = ZEXT1664(auVar74);
            fVar111 = local_20c;
            if (local_1f0 == 1) {
              uVar15 = ((uint)((ulonglong)puVar67 >> 0xd) ^ uVar40) * 0x4bf19f61;
              fVar96 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar96 * fVar119 + DAT_180502304;
              fVar111 = fVar96 * local_20c;
              auVar112 = ZEXT1664(CONCAT412(fVar96 * 0.0,
                                            CONCAT48(fVar96 * 0.0,
                                                     CONCAT44(fVar96 * local_204,fVar96 * fStack_208
                                                             ))));
            }
          }
          if (((lVar48 < (int)uVar7) && ((int)uVar60 <= iVar33)) && ((int)uVar66 < iVar9)) {
            auVar89 = vmovshdup_avx(auVar112._0_16_);
            fVar96 = auVar89._0_4_;
            auVar115 = ZEXT464((uint)DAT_1804fb6e0);
            fVar97 = auVar112._0_4_;
LAB_1803df14f:
            uVar15 = (uint)(fVar97 * fVar105);
            auVar112 = ZEXT464((uint)(fVar97 * fVar105));
            puVar57 = (undefined8 *)(ulonglong)uVar15;
            *(char *)((longlong)puVar46 - 2) = (char)(int)(fVar111 * fVar105);
            *(char *)((longlong)puVar46 - 1) = (char)uVar15;
LAB_1803df165:
            *(char *)puVar46 = (char)(int)(fVar96 * fVar105);
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (0x1ffff < (uint)uVar23) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar23 & 0x3f;
            _Dst[uVar23 >> 6] =
                 _Dst[uVar23 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
        }
        lVar48 = lVar48 + 1;
        puVar67 = (undefined8 *)(ulonglong)(uVar40 + 0x165667b1);
        puVar46 = (undefined8 *)((longlong)puVar46 + 3);
      } while (lVar48 != 0xb);
      puVar57 = (undefined8 *)(ulonglong)uVar58;
      if (7 < (int)uVar7) {
        iVar8 = iVar33 * uVar58;
        iVar24 = (uVar60 + iVar8 + -1) * uVar7;
        if (((int)uVar60 <= iVar33) && ((int)uVar58 < iVar9)) {
          uVar21 = (ulonglong)((iVar27 + iVar8) * uVar7) + 7;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0;
          puVar46 = _Dst_00;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar24 - 0x1fff9U < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar46 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar46;
        }
        if (uVar7 != 8) {
          if (((int)uVar60 <= iVar33) && ((int)uVar58 < iVar9)) {
            uVar21 = (ulonglong)((iVar27 + iVar8) * uVar7) + 8;
            *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0;
            puVar46 = _Dst_00;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (iVar24 - 0x1fff8U < 0xfffe0000) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            puVar46 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar46;
          }
          if (9 < uVar7) {
            if (((int)uVar60 <= iVar33) && ((int)uVar58 < iVar9)) {
              uVar21 = (ulonglong)((iVar27 + iVar8) * uVar7) + 9;
              *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0;
              puVar46 = _Dst_00;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (iVar24 - 0x1fff7U < 0xfffe0000) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar21 & 0x3f;
              puVar46 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar46;
            }
            if (((uVar7 != 10) && ((int)uVar60 <= iVar33)) && ((int)uVar58 < iVar9)) {
              uVar21 = (ulonglong)((iVar8 + iVar27) * uVar7) + 10;
              *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (iVar24 - 0x1fff6U < 0xfffe0000) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
          }
          iVar27 = iVar33 * uVar39;
          iVar8 = (uVar60 + iVar27 + -2) * uVar7;
          if ((((int)uVar32 < iVar33) && (1 < uVar60)) && ((int)uVar39 < iVar9)) {
            uVar21 = (ulonglong)((uVar32 + iVar27) * uVar7) + 8;
            *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0;
            puVar46 = _Dst_00;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (iVar8 - 0x1fff8U < 0xfffe0000) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            puVar46 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (ulonglong)puVar46;
          }
          if (((9 < uVar7) && ((int)uVar32 < iVar33)) && ((1 < uVar60 && ((int)uVar39 < iVar9)))) {
            uVar21 = (ulonglong)((iVar27 + uVar32) * uVar7) + 9;
            *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (iVar8 - 0x1fff7U < 0xfffe0000) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
        }
      }
    }
  }
  fVar119 = DAT_1804fe518;
  iVar27 = (int)local_160;
  uVar7 = (iVar27 + 4U >> 0x10 ^ iVar27 + 4U ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  fVar72 = (float)((uVar7 >> 0xf ^ uVar7) % 0xf0 + 10);
  uVar7 = (iVar27 + 3U >> 0x10 ^ iVar27 + 3U ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  fVar70 = (float)((uVar7 >> 0xf ^ uVar7) % 0xf0 + 10);
  uVar7 = (local_12c >> 0x10 ^ local_12c ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  fVar103 = (float)((uVar7 >> 0xf ^ uVar7) % 0xf0 + 10);
  if (param_5 == 0) {
    switch(param_6) {
    case 1:
      uVar7 = *(uint *)((longlong)param_1 + 4);
      iVar9 = *(int *)(param_1 + 1);
      uVar39 = *(uint *)((longlong)param_1 + 0xc);
      puVar46 = (undefined8 *)(ulonglong)uVar39;
      if ((int)uVar7 < 6) {
code_r0x0001803e290b:
        if (1 < uVar60 && 5 < (int)uVar7) goto code_r0x0001803e2921;
      }
      else {
        iVar33 = iVar9 * uVar66;
        iVar8 = (uVar60 + iVar33 + -2) * uVar7;
        if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
          uVar21 = (ulonglong)((uVar32 + iVar33) * uVar7) + 5;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
          puVar57 = (undefined8 *)(ulonglong)(iVar8 - 0x1fffbU);
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar8 - 0x1fffbU < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(uVar21 >> 6);
          _Dst[(longlong)puVar57] =
               _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (uVar7 == 6) goto code_r0x0001803e290b;
        if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
          uVar21 = (ulonglong)((uVar32 + iVar33) * uVar7) + 6;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
          puVar57 = (undefined8 *)(ulonglong)(iVar8 - 0x1fffaU);
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar8 - 0x1fffaU < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(uVar21 >> 6);
          _Dst[(longlong)puVar57] =
               _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (uVar7 < 8) goto code_r0x0001803e290b;
        if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
          uVar21 = (ulonglong)((uVar32 + iVar33) * uVar7) + 7;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
          puVar57 = (undefined8 *)(ulonglong)(iVar8 - 0x1fff9U);
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar8 - 0x1fff9U < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(uVar21 >> 6);
          _Dst[(longlong)puVar57] =
               _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (uVar7 == 8) goto code_r0x0001803e290b;
        if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
          uVar21 = (ulonglong)((uVar32 + iVar33) * uVar7) + 8;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
          puVar57 = (undefined8 *)(ulonglong)(iVar8 - 0x1fff8U);
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar8 - 0x1fff8U < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(uVar21 >> 6);
          _Dst[(longlong)puVar57] =
               _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (uVar7 < 10) goto code_r0x0001803e290b;
        if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
          uVar21 = (ulonglong)((uVar32 + iVar33) * uVar7) + 9;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
          puVar57 = (undefined8 *)(ulonglong)(iVar8 - 0x1fff7U);
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar8 - 0x1fff7U < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(uVar21 >> 6);
          _Dst[(longlong)puVar57] =
               _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (uVar7 == 10) goto code_r0x0001803e290b;
        if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
          uVar21 = (ulonglong)((uVar32 + iVar33) * uVar7) + 10;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
          puVar57 = (undefined8 *)(ulonglong)(iVar8 - 0x1fff6U);
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar8 - 0x1fff6U < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(uVar21 >> 6);
          _Dst[(longlong)puVar57] =
               _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (uVar7 < 0xc) goto code_r0x0001803e290b;
        if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
          uVar21 = (ulonglong)((uVar32 + iVar33) * uVar7) + 0xb;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
          puVar57 = (undefined8 *)(ulonglong)(iVar8 - 0x1fff5U);
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar8 - 0x1fff5U < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(uVar21 >> 6);
          _Dst[(longlong)puVar57] =
               _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (uVar7 == 0xc) {
          if (1 < uVar60) goto code_r0x0001803e2921;
          goto code_r0x0001803e62a6;
        }
        if (uVar60 < 2) goto code_r0x0001803e62a6;
        if (((int)uVar32 < iVar9) && ((int)uVar66 < (int)uVar39)) {
          uVar21 = (ulonglong)((iVar33 + uVar32) * uVar7) + 0xc;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
          puVar57 = _Dst_00;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar8 - 0x1fff4U < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          puVar57 = (undefined8 *)(uVar21 >> 6);
          _Dst[(longlong)puVar57] =
               _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
code_r0x0001803e2921:
        if (((int)uVar32 < iVar9) && ((int)uVar38 < (int)uVar39)) {
          uVar58 = (iVar9 * uVar38 + uVar32) * uVar7;
          uVar66 = uVar58 + 5;
          puVar57 = (undefined8 *)((ulonglong)uVar66 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x505;
          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 5;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (0x1fffa < uVar58) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar66 & 0x3f;
          puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          _Dst[uVar66 >> 6] = _Dst[uVar66 >> 6] & (ulonglong)puVar57;
        }
        fVar14 = -NAN;
        puVar67 = (undefined8 *)0x2;
        iVar33 = 2;
        if (7 < uVar7) {
          if (((int)uVar32 < iVar9) && ((int)uVar38 < (int)uVar39)) {
            uVar58 = (iVar9 * uVar38 + uVar32) * uVar7;
            uVar66 = uVar58 + 7;
            puVar57 = (undefined8 *)((ulonglong)uVar66 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x505;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 5;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (0x1fff8 < uVar58) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar66 & 0x3f;
            puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            _Dst[uVar66 >> 6] = _Dst[uVar66 >> 6] & (ulonglong)puVar57;
          }
          if (10 < uVar7) {
            if (((int)uVar32 < iVar9) && ((int)uVar38 < (int)uVar39)) {
              uVar58 = (iVar9 * uVar38 + uVar32) * uVar7;
              uVar66 = uVar58 + 10;
              puVar57 = (undefined8 *)((ulonglong)uVar66 * 3);
              *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x505;
              *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 5;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1fff5 < uVar58) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar66 & 0x3f;
              puVar57 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              _Dst[uVar66 >> 6] = _Dst[uVar66 >> 6] & (ulonglong)puVar57;
            }
            if ((0xc < uVar7) && ((int)uVar32 < iVar9)) {
              local_2f0 = (undefined8 *)(ulonglong)local_258;
              if ((int)uVar38 < (int)uVar39) {
                uVar7 = (iVar9 * uVar38 + uVar32) * uVar7;
                uVar21 = (ulonglong)(uVar7 + 0xc);
                *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
                *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff3 < uVar7) goto LAB_1803eb4ae;
                goto code_r0x0001803e2ab1;
              }
              goto LAB_1803e63ca;
            }
          }
        }
      }
code_r0x0001803e62a6:
      fVar14 = -NAN;
      iVar33 = 2;
      local_2f0 = (undefined8 *)(ulonglong)local_258;
      goto LAB_1803e63ca;
    case 2:
      iVar9 = *(int *)((longlong)param_1 + 4);
      iVar8 = *(int *)(param_1 + 1);
      iVar24 = *(int *)((longlong)param_1 + 0xc);
      lVar48 = (longlong)iVar24;
      if (iVar9 < 7) {
        bVar68 = false;
        puVar46 = (undefined8 *)0x0;
      }
      else {
        puVar46 = (undefined8 *)(ulonglong)(uVar51 + 5);
        if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
          if ((int)uVar38 < iVar24) {
            uVar66 = (iVar8 * uVar38 + uVar32) * iVar9;
            uVar7 = uVar66 + 6;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
            puVar57 = (undefined8 *)(ulonglong)uVar66;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (0x1fff9 < uVar66) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar7 & 0x3f;
            _Dst[uVar7 >> 6] =
                 _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar57 = (undefined8 *)((longlong)puVar25 + 1);
          if (puVar57 < puVar46) {
            if ((longlong)puVar57 < lVar48) {
              uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
              uVar7 = uVar66 + 6;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
              puVar57 = (undefined8 *)(ulonglong)uVar66;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1fff9 < uVar66) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar7 & 0x3f;
              _Dst[uVar7 >> 6] =
                   _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)((longlong)puVar25 + 2);
            if (puVar57 < puVar46) {
              if ((longlong)puVar57 < lVar48) {
                uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                uVar7 = uVar66 + 6;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                puVar57 = (undefined8 *)(ulonglong)uVar66;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff9 < uVar66) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 3);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar66 + 6;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                  puVar57 = (undefined8 *)(ulonglong)uVar66;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff9 < uVar66) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar66 + 6;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                    puVar57 = (undefined8 *)(ulonglong)uVar66;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff9 < uVar66) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                  if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                    uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar66 + 6;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                    puVar57 = (undefined8 *)(ulonglong)uVar66;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff9 < uVar66) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                }
              }
            }
          }
        }
        if (iVar9 == 7) {
          bVar68 = false;
          puVar46 = (undefined8 *)0x0;
        }
        else {
          if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
            if ((int)uVar38 < iVar24) {
              uVar66 = (iVar8 * uVar38 + uVar32) * iVar9;
              uVar7 = uVar66 + 7;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
              puVar57 = (undefined8 *)(ulonglong)uVar66;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1fff8 < uVar66) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar7 & 0x3f;
              _Dst[uVar7 >> 6] =
                   _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)((longlong)puVar25 + 1);
            if (puVar57 < puVar46) {
              if ((longlong)puVar57 < lVar48) {
                uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                uVar7 = uVar66 + 7;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                puVar57 = (undefined8 *)(ulonglong)uVar66;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff8 < uVar66) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 2);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar66 + 7;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                  puVar57 = (undefined8 *)(ulonglong)uVar66;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff8 < uVar66) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar66 + 7;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                    puVar57 = (undefined8 *)(ulonglong)uVar66;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff8 < uVar66) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar66 + 7;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                      puVar57 = (undefined8 *)(ulonglong)uVar66;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff8 < uVar66) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                    if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                      uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar66 + 7;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                      puVar57 = (undefined8 *)(ulonglong)uVar66;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff8 < uVar66) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                  }
                }
              }
            }
          }
          bVar68 = true;
          if (8 < iVar9) {
            if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
              if ((int)uVar38 < iVar24) {
                uVar66 = (iVar8 * uVar38 + uVar32) * iVar9;
                uVar7 = uVar66 + 8;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                puVar57 = (undefined8 *)(ulonglong)uVar66;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff7 < uVar66) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 1);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar66 + 8;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                  puVar57 = (undefined8 *)(ulonglong)uVar66;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff7 < uVar66) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 2);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar66 + 8;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                    puVar57 = (undefined8 *)(ulonglong)uVar66;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff7 < uVar66) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar66 + 8;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                      puVar57 = (undefined8 *)(ulonglong)uVar66;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff7 < uVar66) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                    if (puVar57 < puVar46) {
                      if ((longlong)puVar57 < lVar48) {
                        uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar66 + 8;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                        puVar57 = (undefined8 *)(ulonglong)uVar66;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff7 < uVar66) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                      if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                        uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar66 + 8;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                        puVar57 = (undefined8 *)(ulonglong)uVar66;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff7 < uVar66) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                    }
                  }
                }
              }
            }
            if (iVar9 != 9) {
              if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
                if ((int)uVar38 < iVar24) {
                  uVar66 = (iVar8 * uVar38 + uVar32) * iVar9;
                  uVar7 = uVar66 + 9;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                  puVar57 = (undefined8 *)(ulonglong)uVar66;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff6 < uVar66) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 1);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar66 + 9;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                    puVar57 = (undefined8 *)(ulonglong)uVar66;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff6 < uVar66) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 2);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar66 + 9;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                      puVar57 = (undefined8 *)(ulonglong)uVar66;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff6 < uVar66) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                    if (puVar57 < puVar46) {
                      if ((longlong)puVar57 < lVar48) {
                        uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar66 + 9;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                        puVar57 = (undefined8 *)(ulonglong)uVar66;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff6 < uVar66) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                      if (puVar57 < puVar46) {
                        if ((longlong)puVar57 < lVar48) {
                          uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar66 + 9;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                          puVar57 = (undefined8 *)(ulonglong)uVar66;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff6 < uVar66) goto LAB_1803eb4ae;
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[uVar7 >> 6] =
                               _Dst[uVar7 >> 6] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                        puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                        if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                          uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar66 + 9;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                          puVar57 = (undefined8 *)(ulonglong)uVar66;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff6 < uVar66) goto LAB_1803eb4ae;
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[uVar7 >> 6] =
                               _Dst[uVar7 >> 6] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                      }
                    }
                  }
                }
              }
              if (10 < iVar9) {
                if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
                  if ((int)uVar38 < iVar24) {
                    uVar66 = (iVar8 * uVar38 + uVar32) * iVar9;
                    uVar7 = uVar66 + 10;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                    puVar57 = (undefined8 *)(ulonglong)uVar66;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff5 < uVar66) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 1);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar66 + 10;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                      puVar57 = (undefined8 *)(ulonglong)uVar66;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff5 < uVar66) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 2);
                    if (puVar57 < puVar46) {
                      if ((longlong)puVar57 < lVar48) {
                        uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar66 + 10;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                        puVar57 = (undefined8 *)(ulonglong)uVar66;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff5 < uVar66) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                      if (puVar57 < puVar46) {
                        if ((longlong)puVar57 < lVar48) {
                          uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar66 + 10;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                          puVar57 = (undefined8 *)(ulonglong)uVar66;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff5 < uVar66) goto LAB_1803eb4ae;
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[uVar7 >> 6] =
                               _Dst[uVar7 >> 6] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                        puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                        if (puVar57 < puVar46) {
                          if ((longlong)puVar57 < lVar48) {
                            uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                            uVar7 = uVar66 + 10;
                            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                            puVar57 = (undefined8 *)(ulonglong)uVar66;
                            puVar64 = puVar35;
                            fVar96 = local_1f4;
                            if (0x1fff5 < uVar66) goto LAB_1803eb4ae;
                            bVar65 = (byte)uVar7 & 0x3f;
                            _Dst[uVar7 >> 6] =
                                 _Dst[uVar7 >> 6] &
                                 (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                          }
                          puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                          if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                            uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                            uVar7 = uVar66 + 10;
                            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                            puVar57 = (undefined8 *)(ulonglong)uVar66;
                            puVar64 = puVar35;
                            fVar96 = local_1f4;
                            if (0x1fff5 < uVar66) goto LAB_1803eb4ae;
                            bVar65 = (byte)uVar7 & 0x3f;
                            _Dst[uVar7 >> 6] =
                                 _Dst[uVar7 >> 6] &
                                 (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                          }
                        }
                      }
                    }
                  }
                }
                bVar68 = true;
                if (((iVar9 != 0xb) && (1 < uVar60)) && ((int)uVar32 < iVar8)) {
                  if ((int)uVar38 < iVar24) {
                    uVar66 = (iVar8 * uVar38 + uVar32) * iVar9;
                    uVar7 = uVar66 + 0xb;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                    puVar57 = (undefined8 *)(ulonglong)uVar66;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff4 < uVar66) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 1);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar66 + 0xb;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                      puVar57 = (undefined8 *)(ulonglong)uVar66;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff4 < uVar66) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 2);
                    if (puVar57 < puVar46) {
                      if ((longlong)puVar57 < lVar48) {
                        uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar66 + 0xb;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                        puVar57 = (undefined8 *)(ulonglong)uVar66;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff4 < uVar66) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                      if (puVar57 < puVar46) {
                        if ((longlong)puVar57 < lVar48) {
                          uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar66 + 0xb;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                          puVar57 = (undefined8 *)(ulonglong)uVar66;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff4 < uVar66) goto LAB_1803eb4ae;
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[uVar7 >> 6] =
                               _Dst[uVar7 >> 6] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                        puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                        if (puVar57 < puVar46) {
                          if ((longlong)puVar57 < lVar48) {
                            uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                            uVar7 = uVar66 + 0xb;
                            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x647f;
                            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 100;
                            puVar57 = (undefined8 *)(ulonglong)uVar66;
                            puVar64 = puVar35;
                            fVar96 = local_1f4;
                            if (0x1fff4 < uVar66) goto LAB_1803eb4ae;
                            bVar65 = (byte)uVar7 & 0x3f;
                            _Dst[uVar7 >> 6] =
                                 _Dst[uVar7 >> 6] &
                                 (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                          }
                          puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                          if (lVar48 <= (longlong)puVar57 || puVar46 <= puVar57) {
                            puVar46 = (undefined8 *)CONCAT71((uint7)(uint3)(uVar51 + 5 >> 8),1);
                            auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                            fVar119 = DAT_1804fe518;
                            goto code_r0x0001803e50fb;
                          }
                          uVar66 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar66 + 0xb;
                          puVar46 = (undefined8 *)((ulonglong)uVar7 * 3);
                          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar46) = 0x647f;
                          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar46) = 100;
                          fVar119 = DAT_1804fe518;
                          auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                          puVar57 = (undefined8 *)(ulonglong)uVar66;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff4 < uVar66) goto LAB_1803eb4ae;
                          puVar46 = (undefined8 *)(ulonglong)(uVar7 >> 6);
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[(longlong)puVar46] =
                               _Dst[(longlong)puVar46] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                      }
                    }
                  }
                }
                puVar46 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar46 >> 8),1);
                goto code_r0x0001803e50fb;
              }
            }
          }
          puVar46 = (undefined8 *)0x0;
        }
      }
code_r0x0001803e50fb:
      fVar14 = -NAN;
      iVar33 = 2;
      if (uVar60 < 2) goto LAB_1803e5216;
      puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
      uVar29 = (undefined1)(int)(fVar70 * fVar105);
      uVar36 = (undefined1)(int)(fVar72 * fVar105);
      if (((bVar68) && ((int)uVar32 < iVar8)) && ((int)uVar38 < iVar24)) {
        uVar66 = (iVar8 * uVar38 + uVar32) * iVar9;
        uVar7 = uVar66 + 7;
        lVar48 = (ulonglong)uVar7 * 3;
        *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)(fVar103 * fVar105);
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar64 = _Dst_00;
        puVar67 = (undefined8 *)0x2;
        fVar96 = local_1f4;
        if (0x1fff8 < uVar66) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar7 & 0x3f;
        _Dst[uVar7 >> 6] = _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
        ;
      }
      if (((char)puVar46 == '\0') || (iVar8 <= (int)uVar32)) goto LAB_1803e5216;
      local_2f0 = (undefined8 *)(ulonglong)local_258;
      if (iVar24 <= (int)uVar38) goto LAB_1803e63ca;
      iVar8 = iVar8 * uVar38;
      goto LAB_1803e51cf;
    default:
      iVar9 = *(int *)((longlong)param_1 + 4);
      iVar8 = *(int *)(param_1 + 1);
      iVar24 = *(int *)((longlong)param_1 + 0xc);
      lVar48 = (longlong)iVar24;
      if (iVar9 < 7) {
LAB_1803e2556:
        bVar68 = false;
        puVar46 = (undefined8 *)0x0;
      }
      else {
        puVar46 = (undefined8 *)(ulonglong)(uVar51 + 5);
        if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
          if ((int)uVar38 < iVar24) {
            uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
            uVar7 = uVar39 + 6;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
            puVar57 = (undefined8 *)(ulonglong)uVar39;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar7 & 0x3f;
            _Dst[uVar7 >> 6] =
                 _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar57 = (undefined8 *)((longlong)puVar25 + 1);
          if (puVar57 < puVar46) {
            if ((longlong)puVar57 < lVar48) {
              uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
              uVar7 = uVar39 + 6;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
              puVar57 = (undefined8 *)(ulonglong)uVar39;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar7 & 0x3f;
              _Dst[uVar7 >> 6] =
                   _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)((longlong)puVar25 + 2);
            if (puVar57 < puVar46) {
              if ((longlong)puVar57 < lVar48) {
                uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                uVar7 = uVar39 + 6;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 3);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar39 + 6;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 6;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                  if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 6;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                }
              }
            }
          }
        }
        if (iVar9 != 7) {
          if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
            if ((int)uVar38 < iVar24) {
              uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
              uVar7 = uVar39 + 7;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
              puVar57 = (undefined8 *)(ulonglong)uVar39;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar7 & 0x3f;
              _Dst[uVar7 >> 6] =
                   _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)((longlong)puVar25 + 1);
            if (puVar57 < puVar46) {
              if ((longlong)puVar57 < lVar48) {
                uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                uVar7 = uVar39 + 7;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 2);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar39 + 7;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 7;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar39 + 7;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                    if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                      uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar39 + 7;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                  }
                }
              }
            }
          }
          if (8 < iVar9) {
            if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
              if ((int)uVar38 < iVar24) {
                uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
                uVar7 = uVar39 + 8;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 1);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar39 + 8;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 2);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 8;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar39 + 8;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                    if (puVar57 < puVar46) {
                      if ((longlong)puVar57 < lVar48) {
                        uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar39 + 8;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                        puVar57 = (undefined8 *)(ulonglong)uVar39;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                      if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                        uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar39 + 8;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                        puVar57 = (undefined8 *)(ulonglong)uVar39;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                    }
                  }
                }
              }
            }
            if (iVar9 != 9) {
              if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
                if ((int)uVar38 < iVar24) {
                  uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
                  uVar7 = uVar39 + 9;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 1);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 9;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 2);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar39 + 9;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                    if (puVar57 < puVar46) {
                      if ((longlong)puVar57 < lVar48) {
                        uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar39 + 9;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                        puVar57 = (undefined8 *)(ulonglong)uVar39;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                      if (puVar57 < puVar46) {
                        if ((longlong)puVar57 < lVar48) {
                          uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar39 + 9;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                          puVar57 = (undefined8 *)(ulonglong)uVar39;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[uVar7 >> 6] =
                               _Dst[uVar7 >> 6] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                        puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                        if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                          uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar39 + 9;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                          puVar57 = (undefined8 *)(ulonglong)uVar39;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[uVar7 >> 6] =
                               _Dst[uVar7 >> 6] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                      }
                    }
                  }
                }
              }
              if (10 < iVar9) {
                if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
                  if ((int)uVar38 < iVar24) {
                    uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
                    uVar7 = uVar39 + 10;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 1);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar39 + 10;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 2);
                    if (puVar57 < puVar46) {
                      if ((longlong)puVar57 < lVar48) {
                        uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar39 + 10;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                        puVar57 = (undefined8 *)(ulonglong)uVar39;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                      if (puVar57 < puVar46) {
                        if ((longlong)puVar57 < lVar48) {
                          uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar39 + 10;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                          puVar57 = (undefined8 *)(ulonglong)uVar39;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[uVar7 >> 6] =
                               _Dst[uVar7 >> 6] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                        puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                        if (puVar57 < puVar46) {
                          if ((longlong)puVar57 < lVar48) {
                            uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                            uVar7 = uVar39 + 10;
                            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                            puVar57 = (undefined8 *)(ulonglong)uVar39;
                            puVar64 = puVar35;
                            fVar96 = local_1f4;
                            if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                            bVar65 = (byte)uVar7 & 0x3f;
                            _Dst[uVar7 >> 6] =
                                 _Dst[uVar7 >> 6] &
                                 (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                          }
                          puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                          if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                            uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                            uVar7 = uVar39 + 10;
                            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                            puVar57 = (undefined8 *)(ulonglong)uVar39;
                            puVar64 = puVar35;
                            fVar96 = local_1f4;
                            if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                            bVar65 = (byte)uVar7 & 0x3f;
                            _Dst[uVar7 >> 6] =
                                 _Dst[uVar7 >> 6] &
                                 (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                          }
                        }
                      }
                    }
                  }
                }
                if (((iVar9 != 0xb) && (1 < uVar60)) && ((int)uVar32 < iVar8)) {
                  if ((int)uVar38 < iVar24) {
                    uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
                    uVar7 = uVar39 + 0xb;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 1);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar39 + 0xb;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 2);
                    if (puVar57 < puVar46) {
                      if ((longlong)puVar57 < lVar48) {
                        uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar39 + 0xb;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                        puVar57 = (undefined8 *)(ulonglong)uVar39;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                      if (puVar57 < puVar46) {
                        if ((longlong)puVar57 < lVar48) {
                          uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar39 + 0xb;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                          puVar57 = (undefined8 *)(ulonglong)uVar39;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[uVar7 >> 6] =
                               _Dst[uVar7 >> 6] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                        puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                        if (puVar57 < puVar46) {
                          if ((longlong)puVar57 < lVar48) {
                            uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                            uVar7 = uVar39 + 0xb;
                            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                            puVar57 = (undefined8 *)(ulonglong)uVar39;
                            puVar64 = puVar35;
                            fVar96 = local_1f4;
                            if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
                            bVar65 = (byte)uVar7 & 0x3f;
                            _Dst[uVar7 >> 6] =
                                 _Dst[uVar7 >> 6] &
                                 (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                          }
                          puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                          bVar68 = puVar46 <= puVar57;
                          puVar46 = (undefined8 *)(ulonglong)(uVar51 + 5 & 0xffffff00);
                          if (lVar48 <= (longlong)puVar57 || bVar68) goto LAB_1803ebca9;
                          uVar7 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar21 = (ulonglong)(uVar7 + 0xb);
                          puVar46 = (undefined8 *)(uVar21 * 3);
                          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar46) = 0x7f7f;
                          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar46) = 0x7f;
                          fVar119 = DAT_1804fe518;
joined_r0x0001803e18a0:
                          auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                          puVar57 = (undefined8 *)(ulonglong)uVar7;
                          puVar64 = puVar35;
                          DAT_1804fe518 = fVar119;
                          fVar96 = local_1f4;
                          if (0x1fff4 < uVar7) goto LAB_1803eb4ae;
                          puVar46 = (undefined8 *)(uVar21 >> 6);
                          bVar65 = (byte)uVar21 & 0x3f;
                          _Dst[(longlong)puVar46] =
                               _Dst[(longlong)puVar46] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                      }
                    }
                  }
                }
                goto LAB_1803e4edd;
              }
            }
          }
          goto LAB_1803e4ee2;
        }
code_r0x0001803e254b:
        bVar68 = false;
        puVar46 = (undefined8 *)0x0;
      }
      break;
    case 4:
      iVar9 = *(int *)((longlong)param_1 + 4);
      iVar8 = *(int *)(param_1 + 1);
      iVar24 = *(int *)((longlong)param_1 + 0xc);
      lVar48 = (longlong)iVar24;
      if (iVar9 < 7) goto LAB_1803e2556;
      puVar46 = (undefined8 *)(ulonglong)(uVar51 + 6);
      if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
        if ((int)uVar38 < iVar24) {
          uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
          uVar7 = uVar39 + 6;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
          puVar57 = (undefined8 *)(ulonglong)uVar39;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar7 & 0x3f;
          _Dst[uVar7 >> 6] =
               _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar57 = (undefined8 *)((longlong)puVar25 + 1);
        if (puVar57 < puVar46) {
          if ((longlong)puVar57 < lVar48) {
            uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
            uVar7 = uVar39 + 6;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
            puVar57 = (undefined8 *)(ulonglong)uVar39;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar7 & 0x3f;
            _Dst[uVar7 >> 6] =
                 _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar57 = (undefined8 *)((longlong)puVar25 + 2);
          if (puVar57 < puVar46) {
            if ((longlong)puVar57 < lVar48) {
              uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
              uVar7 = uVar39 + 6;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
              puVar57 = (undefined8 *)(ulonglong)uVar39;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar7 & 0x3f;
              _Dst[uVar7 >> 6] =
                   _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)((longlong)puVar25 + 3);
            if (puVar57 < puVar46) {
              if ((longlong)puVar57 < lVar48) {
                uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                uVar7 = uVar39 + 6;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 4);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar39 + 6;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 6;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 6);
                  if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 6;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff9 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                }
              }
            }
          }
        }
      }
      if (iVar9 == 7) goto code_r0x0001803e254b;
      if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
        if ((int)uVar38 < iVar24) {
          uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
          uVar7 = uVar39 + 7;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
          puVar57 = (undefined8 *)(ulonglong)uVar39;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar7 & 0x3f;
          _Dst[uVar7 >> 6] =
               _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar57 = (undefined8 *)((longlong)puVar25 + 1);
        if (puVar57 < puVar46) {
          if ((longlong)puVar57 < lVar48) {
            uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
            uVar7 = uVar39 + 7;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
            puVar57 = (undefined8 *)(ulonglong)uVar39;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar7 & 0x3f;
            _Dst[uVar7 >> 6] =
                 _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar57 = (undefined8 *)((longlong)puVar25 + 2);
          if (puVar57 < puVar46) {
            if ((longlong)puVar57 < lVar48) {
              uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
              uVar7 = uVar39 + 7;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
              puVar57 = (undefined8 *)(ulonglong)uVar39;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar7 & 0x3f;
              _Dst[uVar7 >> 6] =
                   _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)((longlong)puVar25 + 3);
            if (puVar57 < puVar46) {
              if ((longlong)puVar57 < lVar48) {
                uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                uVar7 = uVar39 + 7;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 4);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar39 + 7;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 7;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 6);
                  if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 7;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                }
              }
            }
          }
        }
      }
      if (8 < iVar9) {
        if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
          if ((int)uVar38 < iVar24) {
            uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
            uVar7 = uVar39 + 8;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
            puVar57 = (undefined8 *)(ulonglong)uVar39;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar7 & 0x3f;
            _Dst[uVar7 >> 6] =
                 _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar57 = (undefined8 *)((longlong)puVar25 + 1);
          if (puVar57 < puVar46) {
            if ((longlong)puVar57 < lVar48) {
              uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
              uVar7 = uVar39 + 8;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
              puVar57 = (undefined8 *)(ulonglong)uVar39;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar7 & 0x3f;
              _Dst[uVar7 >> 6] =
                   _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)((longlong)puVar25 + 2);
            if (puVar57 < puVar46) {
              if ((longlong)puVar57 < lVar48) {
                uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                uVar7 = uVar39 + 8;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 3);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar39 + 8;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 8;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar39 + 8;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 6);
                    if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                      uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar39 + 8;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff7 < uVar39) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                  }
                }
              }
            }
          }
        }
        if (iVar9 != 9) {
          if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
            if ((int)uVar38 < iVar24) {
              uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
              uVar7 = uVar39 + 9;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
              puVar57 = (undefined8 *)(ulonglong)uVar39;
              puVar64 = puVar35;
              fVar96 = local_1f4;
              if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar7 & 0x3f;
              _Dst[uVar7 >> 6] =
                   _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)((longlong)puVar25 + 1);
            if (puVar57 < puVar46) {
              if ((longlong)puVar57 < lVar48) {
                uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                uVar7 = uVar39 + 9;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 2);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar39 + 9;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 9;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar39 + 9;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                    if (puVar57 < puVar46) {
                      if ((longlong)puVar57 < lVar48) {
                        uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar39 + 9;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                        puVar57 = (undefined8 *)(ulonglong)uVar39;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      puVar57 = (undefined8 *)((longlong)puVar25 + 6);
                      if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                        uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar39 + 9;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                        puVar57 = (undefined8 *)(ulonglong)uVar39;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff6 < uVar39) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                    }
                  }
                }
              }
            }
          }
          if (10 < iVar9) {
            if ((1 < uVar60) && ((int)uVar32 < iVar8)) {
              if ((int)uVar38 < iVar24) {
                uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
                uVar7 = uVar39 + 10;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 1);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar39 + 10;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 2);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 10;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar39 + 10;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                    if (puVar57 < puVar46) {
                      if ((longlong)puVar57 < lVar48) {
                        uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar39 + 10;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                        puVar57 = (undefined8 *)(ulonglong)uVar39;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                      if (puVar57 < puVar46) {
                        if ((longlong)puVar57 < lVar48) {
                          uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar39 + 10;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                          puVar57 = (undefined8 *)(ulonglong)uVar39;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[uVar7 >> 6] =
                               _Dst[uVar7 >> 6] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                        fVar119 = DAT_1804fe518;
                        puVar57 = (undefined8 *)((longlong)puVar25 + 6);
                        auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                        if ((longlong)puVar57 < lVar48 && puVar57 < puVar46) {
                          uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar39 + 10;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                          puVar57 = (undefined8 *)(ulonglong)uVar39;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff5 < uVar39) goto LAB_1803eb4ae;
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[uVar7 >> 6] =
                               _Dst[uVar7 >> 6] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                      }
                    }
                  }
                }
              }
            }
            if (((iVar9 != 0xb) && (1 < uVar60)) && ((int)uVar32 < iVar8)) {
              if ((int)uVar38 < iVar24) {
                uVar39 = (iVar8 * uVar38 + uVar32) * iVar9;
                uVar7 = uVar39 + 0xb;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                puVar57 = (undefined8 *)(ulonglong)uVar39;
                puVar64 = puVar35;
                fVar96 = local_1f4;
                if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar7 & 0x3f;
                _Dst[uVar7 >> 6] =
                     _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 1);
              if (puVar57 < puVar46) {
                if ((longlong)puVar57 < lVar48) {
                  uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                  uVar7 = uVar39 + 0xb;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                  puVar57 = (undefined8 *)(ulonglong)uVar39;
                  puVar64 = puVar35;
                  fVar96 = local_1f4;
                  if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar7 & 0x3f;
                  _Dst[uVar7 >> 6] =
                       _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar57 = (undefined8 *)((longlong)puVar25 + 2);
                if (puVar57 < puVar46) {
                  if ((longlong)puVar57 < lVar48) {
                    uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                    uVar7 = uVar39 + 0xb;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                    puVar57 = (undefined8 *)(ulonglong)uVar39;
                    puVar64 = puVar35;
                    fVar96 = local_1f4;
                    if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar7 & 0x3f;
                    _Dst[uVar7 >> 6] =
                         _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  puVar57 = (undefined8 *)((longlong)puVar25 + 3);
                  if (puVar57 < puVar46) {
                    if ((longlong)puVar57 < lVar48) {
                      uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                      uVar7 = uVar39 + 0xb;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                      puVar57 = (undefined8 *)(ulonglong)uVar39;
                      puVar64 = puVar35;
                      fVar96 = local_1f4;
                      if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
                      bVar65 = (byte)uVar7 & 0x3f;
                      _Dst[uVar7 >> 6] =
                           _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
                      ;
                    }
                    puVar57 = (undefined8 *)((longlong)puVar25 + 4);
                    if (puVar57 < puVar46) {
                      if ((longlong)puVar57 < lVar48) {
                        uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                        uVar7 = uVar39 + 0xb;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                        puVar57 = (undefined8 *)(ulonglong)uVar39;
                        puVar64 = puVar35;
                        fVar96 = local_1f4;
                        if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
                        bVar65 = (byte)uVar7 & 0x3f;
                        _Dst[uVar7 >> 6] =
                             _Dst[uVar7 >> 6] &
                             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                      }
                      puVar57 = (undefined8 *)((longlong)puVar25 + 5);
                      if (puVar57 < puVar46) {
                        if ((longlong)puVar57 < lVar48) {
                          uVar39 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar7 = uVar39 + 0xb;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar7 * 3) = 0x7f7f;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0x7f;
                          puVar57 = (undefined8 *)(ulonglong)uVar39;
                          puVar64 = puVar35;
                          fVar96 = local_1f4;
                          if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
                          bVar65 = (byte)uVar7 & 0x3f;
                          _Dst[uVar7 >> 6] =
                               _Dst[uVar7 >> 6] &
                               (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                        }
                        puVar57 = (undefined8 *)((longlong)puVar25 + 6);
                        bVar68 = puVar57 < puVar46;
                        puVar46 = (undefined8 *)(ulonglong)(uVar51 + 6 & 0xffffff00);
                        if ((longlong)puVar57 < lVar48 && bVar68) {
                          uVar7 = ((int)puVar57 * iVar8 + uVar32) * iVar9;
                          uVar21 = (ulonglong)(uVar7 + 0xb);
                          puVar46 = (undefined8 *)(uVar21 * 3);
                          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar46) = 0x7f7f;
                          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar46) = 0x7f;
                          fVar119 = DAT_1804fe518;
                          goto joined_r0x0001803e18a0;
                        }
                      }
LAB_1803ebca9:
                      bVar68 = true;
                      puVar46 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar46 >> 8),1);
                      auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                      fVar119 = DAT_1804fe518;
                      break;
                    }
                  }
                }
              }
            }
LAB_1803e4edd:
            bVar68 = true;
            puVar46 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar46 >> 8),1);
            break;
          }
        }
      }
LAB_1803e4ee2:
      bVar68 = true;
      puVar46 = (undefined8 *)0x0;
      break;
    case 5:
      uVar7 = *(uint *)((longlong)param_1 + 4);
      fVar14 = -NAN;
      puVar67 = (undefined8 *)0x2;
      iVar33 = 2;
      if ((int)uVar7 < 7) {
        local_2f0 = (undefined8 *)(ulonglong)local_258;
        goto LAB_1803e63ca;
      }
      iVar9 = *(int *)(param_1 + 1);
      uVar39 = *(uint *)((longlong)param_1 + 0xc);
      puVar46 = (undefined8 *)(ulonglong)uVar39;
      iVar8 = iVar9 * uVar66;
      iVar24 = (uVar60 + iVar8 + -2) * uVar7;
      if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
        uVar21 = (ulonglong)((uVar32 + iVar8) * uVar7) + 6;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar57 = (undefined8 *)(ulonglong)(iVar24 - 0x1fffaU);
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar24 - 0x1fffaU < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar57 = (undefined8 *)(uVar21 >> 6);
        _Dst[(longlong)puVar57] =
             _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar7 == 7) goto code_r0x0001803e62a6;
      if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
        uVar21 = (ulonglong)((uVar32 + iVar8) * uVar7) + 7;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar57 = (undefined8 *)(ulonglong)(iVar24 - 0x1fff9U);
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar24 - 0x1fff9U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar57 = (undefined8 *)(uVar21 >> 6);
        _Dst[(longlong)puVar57] =
             _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar7 < 9) goto code_r0x0001803e62a6;
      if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
        uVar21 = (ulonglong)((uVar32 + iVar8) * uVar7) + 8;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar57 = (undefined8 *)(ulonglong)(iVar24 - 0x1fff8U);
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar24 - 0x1fff8U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar57 = (undefined8 *)(uVar21 >> 6);
        _Dst[(longlong)puVar57] =
             _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar7 == 9) goto code_r0x0001803e62a6;
      if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
        uVar21 = (ulonglong)((uVar32 + iVar8) * uVar7) + 9;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar57 = (undefined8 *)(ulonglong)(iVar24 - 0x1fff7U);
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar24 - 0x1fff7U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar57 = (undefined8 *)(uVar21 >> 6);
        _Dst[(longlong)puVar57] =
             _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar7 < 0xb) goto code_r0x0001803e62a6;
      if (((1 < uVar60) && ((int)uVar32 < iVar9)) && ((int)uVar66 < (int)uVar39)) {
        uVar21 = (ulonglong)((uVar32 + iVar8) * uVar7) + 10;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar57 = (undefined8 *)(ulonglong)(iVar24 - 0x1fff6U);
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar24 - 0x1fff6U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        puVar57 = (undefined8 *)(uVar21 >> 6);
        _Dst[(longlong)puVar57] =
             _Dst[(longlong)puVar57] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (((uVar7 == 0xb) || (uVar60 < 2)) || (iVar9 <= (int)uVar32)) goto code_r0x0001803e62a6;
      local_2f0 = (undefined8 *)(ulonglong)local_258;
      if ((int)uVar39 <= (int)uVar66) goto LAB_1803e63ca;
      uVar21 = (ulonglong)((iVar8 + uVar32) * uVar7) + 0xb;
      *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
      *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
      puVar64 = puVar35;
      fVar96 = local_1f4;
      if (iVar24 - 0x1fff5U < 0xfffe0000) goto LAB_1803eb4ae;
code_r0x0001803e2ab1:
      fVar14 = -NAN;
      iVar33 = 2;
      local_2f0 = (undefined8 *)(ulonglong)local_258;
      goto LAB_1803e5f43;
    }
    fVar14 = -NAN;
    iVar33 = 2;
    if (1 < uVar60) {
      puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
      uVar29 = (undefined1)(int)(fVar70 * fVar105);
      uVar36 = (undefined1)(int)(fVar72 * fVar105);
      if (((bVar68) && ((int)uVar32 < iVar8)) && ((int)uVar66 < iVar24)) {
        uVar39 = (iVar8 * uVar66 + uVar32) * iVar9;
        uVar7 = uVar39 + 7;
        lVar48 = (ulonglong)uVar7 * 3;
        *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)(fVar103 * fVar105);
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
        puVar64 = _Dst_00;
        puVar67 = (undefined8 *)0x2;
        fVar96 = local_1f4;
        if (0x1fff8 < uVar39) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar7 & 0x3f;
        _Dst[uVar7 >> 6] = _Dst[uVar7 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
        ;
      }
      if (((char)puVar46 == '\0') || (iVar8 <= (int)uVar32)) goto LAB_1803e5216;
      local_2f0 = (undefined8 *)(ulonglong)local_258;
      if (iVar24 <= (int)uVar66) goto LAB_1803e63ca;
      iVar8 = iVar8 * uVar66;
LAB_1803e51cf:
      local_2f0 = (undefined8 *)(ulonglong)local_258;
      fVar14 = -NAN;
      uVar7 = (iVar8 + uVar32) * iVar9;
      uVar21 = (ulonglong)(uVar7 + 10);
      lVar48 = uVar21 * 3;
      *(char *)((longlong)_Dst_00 + lVar48) = (char)puVar57;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar36;
      puVar64 = puVar35;
      puVar67 = (undefined8 *)0x2;
      fVar96 = local_1f4;
      if (0x1fff5 < uVar7) goto LAB_1803eb4ae;
      fVar14 = -NAN;
      iVar33 = 2;
      local_2f0 = (undefined8 *)(ulonglong)local_258;
      goto LAB_1803e5f43;
    }
LAB_1803e5216:
    fVar14 = -NAN;
    iVar33 = 2;
    local_2f0 = (undefined8 *)(ulonglong)local_258;
    goto LAB_1803e63ca;
  }
  uVar7 = *(uint *)(param_1 + 1);
  puVar55 = (undefined8 *)(ulonglong)uVar7;
  iVar9 = *(int *)((longlong)param_1 + 0xc);
  local_300 = (ulonglong)iVar9;
  switch(param_6) {
  case 1:
    uVar39 = *(uint *)((longlong)param_1 + 4);
    puVar46 = (undefined8 *)(ulonglong)uVar39;
    if ((int)uVar39 < 6) {
code_r0x0001803e274c:
      if (uVar60 < 2 || (int)uVar39 < 6) break;
    }
    else {
      iVar33 = uVar7 * uVar66;
      iVar8 = (uVar60 + iVar33 + -2) * uVar39;
      if (((1 < uVar60) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
        uVar21 = (ulonglong)((uVar32 + iVar33) * uVar39) + 5;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fffbU < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 == 6) goto code_r0x0001803e274c;
      if (((1 < uVar60) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
        uVar21 = (ulonglong)((uVar32 + iVar33) * uVar39) + 6;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fffaU < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 < 8) goto code_r0x0001803e274c;
      if (((1 < uVar60) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
        uVar21 = (ulonglong)((uVar32 + iVar33) * uVar39) + 7;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff9U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 == 8) goto code_r0x0001803e274c;
      if (((1 < uVar60) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
        uVar21 = (ulonglong)((uVar32 + iVar33) * uVar39) + 8;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff8U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 < 10) goto code_r0x0001803e274c;
      if (((1 < uVar60) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
        uVar21 = (ulonglong)((uVar32 + iVar33) * uVar39) + 9;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff7U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 == 10) goto code_r0x0001803e274c;
      if (((1 < uVar60) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
        uVar21 = (ulonglong)((uVar32 + iVar33) * uVar39) + 10;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff6U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 < 0xc) goto code_r0x0001803e274c;
      if (((1 < uVar60) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
        uVar21 = (ulonglong)((uVar32 + iVar33) * uVar39) + 0xb;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff5U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 != 0xc) {
        if (1 < uVar60) {
          if (((int)uVar32 < (int)uVar7) && ((int)uVar66 < iVar9)) {
            uVar21 = (ulonglong)((iVar33 + uVar32) * uVar39) + 0xc;
            *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
            *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (iVar8 - 0x1fff4U < 0xfffe0000) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          goto code_r0x0001803e2762;
        }
        break;
      }
      if (uVar60 < 2) break;
    }
code_r0x0001803e2762:
    if (((int)uVar32 < (int)uVar7) && ((int)uVar38 < iVar9)) {
      uVar58 = (uVar7 * uVar38 + uVar32) * uVar39;
      uVar66 = uVar58 + 5;
      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar66 * 3) = 0x505;
      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar66 * 3 + 0x12) = 5;
      puVar64 = puVar35;
      fVar96 = local_1f4;
      if (0x1fffa < uVar58) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar66 & 0x3f;
      _Dst[uVar66 >> 6] = _Dst[uVar66 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    fVar14 = -NAN;
    puVar67 = (undefined8 *)0x1;
    iVar33 = 1;
    if (7 < uVar39) {
      if (((int)uVar32 < (int)uVar7) && ((int)uVar38 < iVar9)) {
        uVar58 = (uVar7 * uVar38 + uVar32) * uVar39;
        uVar66 = uVar58 + 7;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar66 * 3) = 0x505;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar66 * 3 + 0x12) = 5;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (0x1fff8 < uVar58) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar66 & 0x3f;
        _Dst[uVar66 >> 6] =
             _Dst[uVar66 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (10 < uVar39) {
        if (((int)uVar32 < (int)uVar7) && ((int)uVar38 < iVar9)) {
          uVar58 = (uVar7 * uVar38 + uVar32) * uVar39;
          uVar66 = uVar58 + 10;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar66 * 3) = 0x505;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar66 * 3 + 0x12) = 5;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (0x1fff5 < uVar58) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar66 & 0x3f;
          _Dst[uVar66 >> 6] =
               _Dst[uVar66 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if ((0xc < uVar39) && ((int)uVar32 < (int)uVar7)) {
          local_2f0 = puVar10;
          if (iVar9 <= (int)uVar38) goto LAB_1803e63ca;
          uVar39 = (uVar7 * uVar38 + uVar32) * uVar39;
          uVar21 = (ulonglong)(uVar39 + 0xc);
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x505;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 5;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (0x1fff3 < uVar39) goto LAB_1803eb4ae;
          goto code_r0x0001803e5f28;
        }
      }
    }
    break;
  case 2:
    uVar39 = *(uint *)((longlong)param_1 + 4);
    puVar46 = (undefined8 *)(ulonglong)uVar39;
    iVar33 = uVar7 * uVar38;
    if ((int)uVar39 < 6) {
      bVar26 = 0;
      bVar65 = 0;
      bVar30 = 0;
      goto joined_r0x0001803e2d6a;
    }
    iVar8 = (uVar60 + iVar33 + -3) * uVar39;
    if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
      uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 5;
      *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x647f;
      *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
      puVar64 = puVar35;
      fVar96 = local_1f4;
      if (iVar8 - 0x1fffbU < 0xfffe0000) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar21 & 0x3f;
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    if (uVar39 == 6) {
      bVar65 = 0;
code_r0x0001803e548d:
      bVar26 = 0;
      bVar30 = 0;
joined_r0x0001803e2d6a:
      bVar12 = 0;
      bVar5 = 0;
      local_2f0 = (undefined8 *)0x0;
      puVar67 = (undefined8 *)0x0;
    }
    else {
      if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 6;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x647f;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fffaU < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 < 8) {
        bVar65 = 1;
        goto code_r0x0001803e548d;
      }
      if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 7;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x647f;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff9U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 == 8) {
        bVar65 = 1;
        bVar26 = 0;
        bVar30 = 1;
        goto joined_r0x0001803e2d6a;
      }
      if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 8;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x647f;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff8U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 < 10) {
        bVar26 = 1;
        bVar65 = 1;
        bVar30 = 1;
        goto joined_r0x0001803e2d6a;
      }
      if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 9;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x647f;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff7U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 == 10) {
        bVar12 = 0;
code_r0x0001803e6196:
        local_2f0 = (undefined8 *)0x0;
        bVar5 = 0;
      }
      else {
        if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
          uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 10;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x647f;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar8 - 0x1fff6U < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          _Dst[uVar21 >> 6] =
               _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (uVar39 < 0xc) {
          bVar12 = 1;
          goto code_r0x0001803e6196;
        }
        if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
          uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 0xb;
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x647f;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
          puVar64 = puVar35;
          fVar96 = local_1f4;
          if (iVar8 - 0x1fff5U < 0xfffe0000) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          _Dst[uVar21 >> 6] =
               _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (uVar39 == 0xc) {
          local_2f0 = (undefined8 *)0x0;
        }
        else {
          if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) &&
             (local_2f0 = (undefined8 *)0x1, (int)uVar38 < iVar9)) {
            uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 0xc;
            *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x647f;
            *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (iVar8 - 0x1fff4U < 0xfffe0000) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          local_2f0 = (undefined8 *)0x1;
        }
        bVar12 = 1;
        bVar5 = 1;
      }
      bVar26 = 1;
      bVar30 = 1;
      bVar65 = 1;
      puVar67 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar67 >> 8),1);
    }
    if (2 < uVar60) {
      if ((int)uVar39 < 7) {
        if ((int)uVar39 < 5) goto code_r0x0001803e5686;
      }
      else {
        uVar58 = (uint)(fVar72 * fVar105 * fVar105);
        puVar57 = (undefined8 *)(ulonglong)uVar58;
        uVar29 = (undefined1)(int)(fVar103 * fVar105 * fVar105);
        uVar36 = (undefined1)(int)(fVar70 * fVar105 * fVar105);
        uVar50 = (undefined1)uVar58;
        if (((int)uVar13 < (int)uVar7) && ((int)uVar38 < iVar9)) {
          uVar40 = (iVar33 + uVar13) * uVar39;
          uVar58 = uVar40 + 6;
          lVar48 = (ulonglong)uVar58 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
          puVar64 = _Dst_00;
          fVar96 = local_1f4;
          if (0x1fff9 < uVar40) goto LAB_1803eb4ae;
          bVar3 = (byte)uVar58 & 0x3f;
          _Dst[uVar58 >> 6] =
               _Dst[uVar58 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        if (((0xb < uVar39) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
          uVar40 = (iVar33 + uVar13) * uVar39;
          uVar58 = uVar40 + 0xb;
          lVar48 = (ulonglong)uVar58 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
          puVar64 = _Dst_00;
          fVar96 = local_1f4;
          if (0x1fff4 < uVar40) goto LAB_1803eb4ae;
          bVar3 = (byte)uVar58 & 0x3f;
          _Dst[uVar58 >> 6] =
               _Dst[uVar58 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      }
      if (((int)uVar13 < (int)uVar7) && ((int)uVar38 < iVar9)) {
        uVar40 = (iVar33 + uVar13) * uVar39;
        uVar58 = uVar40 + 4;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar58 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar58 * 3 + 0x12) = 1;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (0x1fffb < uVar40) goto LAB_1803eb4ae;
        bVar3 = (byte)uVar58 & 0x3f;
        _Dst[uVar58 >> 6] = _Dst[uVar58 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3)
        ;
      }
      if (((0xd < uVar39) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar40 = (iVar33 + uVar13) * uVar39;
        uVar58 = uVar40 + 0xd;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar58 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar58 * 3 + 0x12) = 1;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (0x1fff2 < uVar40) goto LAB_1803eb4ae;
        bVar3 = (byte)uVar58 & 0x3f;
        _Dst[uVar58 >> 6] = _Dst[uVar58 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3)
        ;
      }
    }
code_r0x0001803e5686:
    iVar8 = uVar7 * uVar66;
    iVar24 = (uVar60 + iVar8 + -2) * uVar39;
    uVar58 = (uint)(DAT_1804fe5a0 * *local_1c0 * fVar105);
    local_2f8 = (undefined8 *)(ulonglong)uVar58;
    uVar29 = (undefined1)(int)(DAT_1804fe5a0 * local_1c0[2] * fVar105);
    uVar36 = (undefined1)uVar58;
    uVar50 = (undefined1)(int)(DAT_1804fe5a0 * local_1c0[1] * fVar105);
    puVar57 = puVar55;
    if (((5 < (int)uVar39) && (1 < uVar60)) && (((int)uVar32 < (int)uVar7 && ((int)uVar66 < iVar9)))
       ) {
      uVar21 = (ulonglong)((uVar32 + iVar8) * uVar39) + 5;
      lVar48 = uVar21 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
      puVar64 = puVar35;
      fVar96 = local_1f4;
      if (iVar24 - 0x1fffbU < 0xfffe0000) goto LAB_1803eb4ae;
      bVar3 = (byte)uVar21 & 0x3f;
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
    if ((((bool)(bVar65 & 1 < uVar60)) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
      uVar21 = (ulonglong)((uVar32 + iVar8) * uVar39) + 6;
      lVar48 = uVar21 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
      puVar64 = puVar35;
      fVar96 = local_1f4;
      if (iVar24 - 0x1fffaU < 0xfffe0000) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar21 & 0x3f;
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    if ((((bool)(bVar30 & 1 < uVar60)) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
      uVar21 = (ulonglong)((uVar32 + iVar8) * uVar39) + 7;
      lVar48 = uVar21 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
      puVar64 = puVar35;
      fVar96 = local_1f4;
      if (iVar24 - 0x1fff9U < 0xfffe0000) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar21 & 0x3f;
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    if ((((bool)(bVar26 & 1 < uVar60)) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
      uVar21 = (ulonglong)((uVar32 + iVar8) * uVar39) + 8;
      lVar48 = uVar21 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
      puVar64 = puVar35;
      fVar96 = local_1f4;
      if (iVar24 - 0x1fff8U < 0xfffe0000) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar21 & 0x3f;
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    bVar65 = (byte)puVar67 & 1 < uVar60;
    puVar67 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar67 >> 8),bVar65);
    if (((bVar65 == 1) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
      uVar21 = (ulonglong)((uVar32 + iVar8) * uVar39) + 9;
      lVar48 = uVar21 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
      puVar64 = puVar35;
      fVar96 = local_1f4;
      if (iVar24 - 0x1fff7U < 0xfffe0000) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar21 & 0x3f;
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    if ((((bool)(bVar12 & 1 < uVar60)) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
      uVar21 = (ulonglong)((uVar32 + iVar8) * uVar39) + 10;
      lVar48 = uVar21 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
      puVar64 = puVar35;
      fVar96 = local_1f4;
      if (iVar24 - 0x1fff6U < 0xfffe0000) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar21 & 0x3f;
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    if ((((bool)(bVar5 & 1 < uVar60)) && ((int)uVar32 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
      uVar21 = (ulonglong)((uVar32 + iVar8) * uVar39) + 0xb;
      lVar48 = uVar21 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
      puVar64 = puVar35;
      fVar96 = local_1f4;
      if (iVar24 - 0x1fff5U < 0xfffe0000) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar21 & 0x3f;
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    fVar14 = -NAN;
    iVar33 = 1;
    if ((((byte)local_2f0 & 1 < uVar60) != 1) || ((int)uVar7 <= (int)uVar32)) break;
    local_2f0 = puVar10;
    if (iVar9 <= (int)uVar66) goto LAB_1803e63ca;
    uVar21 = (ulonglong)((iVar8 + uVar32) * uVar39) + 0xc;
    lVar48 = uVar21 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
    *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar50;
    *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
    puVar64 = puVar35;
    puVar67 = (undefined8 *)0x1;
    fVar96 = local_1f4;
    if (iVar24 - 0x1fff4U < 0xfffe0000) goto LAB_1803eb4ae;
    goto code_r0x0001803e5f28;
  default:
    uVar58 = uVar51 + 5;
    puVar46 = (undefined8 *)(ulonglong)uVar58;
    uVar39 = *(uint *)((longlong)param_1 + 4);
    uVar32 = (uVar7 * uVar38 + uVar13) * uVar39;
    puVar2 = (undefined8 *)((longlong)puVar25 + 1);
    puVar22 = (undefined8 *)((longlong)puVar25 + 2);
    uVar15 = ((int)puVar22 * uVar7 + uVar13) * uVar39;
    puVar67 = (undefined8 *)(ulonglong)uVar15;
    puVar59 = (undefined8 *)((longlong)puVar25 + 3);
    puVar34 = (undefined8 *)((longlong)puVar25 + 4);
    puVar1 = (undefined8 *)((longlong)puVar25 + 5);
    uVar40 = ((int)puVar1 * uVar7 + uVar13) * uVar39;
    puVar64 = (undefined8 *)(ulonglong)uVar40;
    puVar57 = (undefined8 *)0x5;
    do {
      iVar33 = (int)puVar57;
      if ((iVar33 < (int)uVar39 && 2 < uVar60) && (int)uVar13 < (int)uVar7) {
        if ((int)uVar38 < iVar9) {
          uVar52 = uVar32 + iVar33;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar52 * 3) = 0x7f7f;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar52 * 3 + 0x12) = 0x7f;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1ffff < uVar52) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar52 & 0x3f;
          _Dst[uVar52 >> 6] =
               _Dst[uVar52 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (puVar2 < puVar46) {
          if ((longlong)puVar2 < (longlong)local_300) {
            uVar52 = ((int)puVar2 * uVar7 + uVar13) * uVar39 + iVar33;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar52 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar52 * 3 + 0x12) = 0x7f;
            local_2f8 = puVar55;
            fVar96 = local_1f4;
            if (0x1ffff < uVar52) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar52 & 0x3f;
            _Dst[uVar52 >> 6] =
                 _Dst[uVar52 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          if (puVar22 < puVar46) {
            if ((longlong)puVar22 < (longlong)local_300) {
              uVar52 = uVar15 + iVar33;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar52 * 3) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar52 * 3 + 0x12) = 0x7f;
              local_2f8 = puVar55;
              fVar96 = local_1f4;
              if (0x1ffff < uVar52) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar52 & 0x3f;
              _Dst[uVar52 >> 6] =
                   _Dst[uVar52 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            if (puVar59 < puVar46) {
              if ((longlong)puVar59 < (longlong)local_300) {
                uVar52 = iVar33 + ((int)puVar59 * uVar7 + uVar13) * uVar39;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar52 * 3) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar52 * 3 + 0x12) = 0x7f;
                local_2f8 = puVar55;
                fVar96 = local_1f4;
                if (0x1ffff < uVar52) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar52 & 0x3f;
                _Dst[uVar52 >> 6] =
                     _Dst[uVar52 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              if (puVar34 < puVar46) {
                if ((longlong)puVar34 < (longlong)local_300) {
                  uVar52 = ((int)puVar34 * uVar7 + uVar13) * uVar39 + iVar33;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar52 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar52 * 3 + 0x12) = 0x7f;
                  local_2f8 = puVar55;
                  fVar96 = local_1f4;
                  if (0x1ffff < uVar52) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar52 & 0x3f;
                  _Dst[uVar52 >> 6] =
                       _Dst[uVar52 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                if (puVar1 < puVar46 && (longlong)puVar1 < (longlong)local_300) {
                  uVar52 = uVar40 + iVar33;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar52 * 3) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar52 * 3 + 0x12) = 0x7f;
                  local_2f8 = puVar55;
                  fVar96 = local_1f4;
                  if (0x1ffff < uVar52) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar52 & 0x3f;
                  _Dst[uVar52 >> 6] =
                       _Dst[uVar52 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
              }
            }
          }
        }
      }
      puVar57 = (undefined8 *)(ulonglong)(iVar33 + 1U);
    } while (iVar33 + 1U != 0xd);
    if (2 < uVar60) {
      if (6 < (int)uVar39) {
        uVar40 = (uint)(fVar72 * fVar105);
        puVar57 = (undefined8 *)(ulonglong)uVar40;
        uVar29 = (undefined1)(int)(fVar103 * fVar105);
        uVar36 = (undefined1)(int)(fVar70 * fVar105);
        uVar50 = (undefined1)uVar40;
        if (((int)uVar13 < (int)uVar7) && ((int)uVar66 < iVar9)) {
          uVar15 = (uVar7 * uVar66 + uVar13) * uVar39;
          uVar40 = uVar15 + 6;
          lVar48 = (ulonglong)uVar40 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
          puVar64 = _Dst_00;
          puVar67 = local_288;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fff9 < uVar15) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (((0xb < uVar39) && ((int)uVar13 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
          uVar15 = (uVar7 * uVar66 + uVar13) * uVar39;
          uVar40 = uVar15 + 0xb;
          lVar48 = (ulonglong)uVar40 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
          puVar64 = _Dst_00;
          puVar67 = local_288;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fff4 < uVar15) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
      }
      if ((int)uVar39 < 7) {
        if (uVar39 == 6) goto LAB_1803e5093;
        if ((int)uVar39 < 5) goto LAB_1803e5cfe;
      }
      else {
        uVar40 = (uint)(fVar72 * fVar105 * fVar105);
        puVar57 = (undefined8 *)(ulonglong)uVar40;
        uVar29 = (undefined1)(int)(fVar103 * fVar105 * fVar105);
        uVar36 = (undefined1)(int)(fVar70 * fVar105 * fVar105);
        uVar50 = (undefined1)uVar40;
        if (((int)uVar13 < (int)uVar7) && ((int)uVar38 < iVar9)) {
          uVar40 = uVar32 + 6;
          lVar48 = (ulonglong)uVar40 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
          puVar64 = puVar35;
          puVar67 = local_288;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fff9 < uVar32) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (((0xb < uVar39) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
          uVar40 = uVar32 + 0xb;
          lVar48 = (ulonglong)uVar40 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
          puVar64 = puVar35;
          puVar67 = local_288;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fff4 < uVar32) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
LAB_1803e5093:
        if (((int)uVar13 < (int)uVar7) && ((int)uVar58 < iVar9)) {
          uVar40 = (uVar7 * uVar58 + uVar13) * uVar39;
          uVar32 = uVar40 + 5;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar32 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar32 * 3 + 0x12) = 1;
          puVar57 = _Dst_00;
          puVar64 = puVar35;
          puVar67 = local_288;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fffa < uVar40) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar32 & 0x3f;
          _Dst[uVar32 >> 6] =
               _Dst[uVar32 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
      }
      if (((int)uVar13 < (int)uVar7) && ((int)uVar66 < iVar9)) {
        uVar40 = (uVar7 * uVar66 + uVar13) * uVar39;
        uVar32 = uVar40 + 4;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar32 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar32 * 3 + 0x12) = 1;
        puVar57 = _Dst_00;
        puVar64 = puVar35;
        puVar67 = local_288;
        local_2f8 = puVar55;
        fVar96 = local_1f4;
        if (0x1fffb < uVar40) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar32 & 0x3f;
        _Dst[uVar32 >> 6] =
             _Dst[uVar32 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
    }
LAB_1803e5cfe:
    fVar72 = DAT_1804fe5a0;
    if (6 < (int)uVar39 && 2 < uVar60) {
      if (((int)uVar13 < (int)uVar7) && ((int)uVar58 < iVar9)) {
        fVar96 = DAT_1804fe5a0 * local_1c0[1];
        fVar70 = DAT_1804fe5a0 * local_1c0[2] * fVar105;
        auVar83 = ZEXT464((uint)fVar70);
        uVar40 = (uint)fVar70;
        puVar57 = (undefined8 *)(ulonglong)uVar40;
        uVar15 = (uVar7 * uVar58 + uVar13) * uVar39;
        uVar32 = uVar15 + 6;
        lVar48 = (ulonglong)uVar32 * 3;
        *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)(DAT_1804fe5a0 * *local_1c0 * fVar105);
        *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)(int)(fVar96 * fVar105);
        *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)uVar40;
        puVar64 = puVar35;
        puVar67 = local_288;
        local_2f8 = puVar55;
        fVar96 = local_1f4;
        if (0x1fff9 < uVar15) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar32 & 0x3f;
        _Dst[uVar32 >> 6] =
             _Dst[uVar32 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (0xc < uVar39) {
        if (((int)uVar13 < (int)uVar7) && ((int)uVar58 < iVar9)) {
          uVar40 = (uVar7 * uVar58 + uVar13) * uVar39;
          uVar32 = uVar40 + 0xc;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar32 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar32 * 3 + 0x12) = 1;
          puVar57 = _Dst_00;
          puVar64 = puVar35;
          puVar67 = local_288;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fff3 < uVar40) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar32 & 0x3f;
          _Dst[uVar32 >> 6] =
               _Dst[uVar32 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (((uVar39 != 0xd) && ((int)uVar13 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
          uVar66 = (uVar66 * uVar7 + uVar13) * uVar39;
          puVar67 = (undefined8 *)(ulonglong)uVar66;
          uVar21 = (ulonglong)(uVar66 + 0xd);
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 1;
joined_r0x0001803e5c96:
          puVar64 = puVar35;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fff2 < uVar66) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar21 & 0x3f;
          _Dst[uVar21 >> 6] =
               _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
      }
    }
    goto LAB_1803e5e76;
  case 4:
    uVar39 = *(uint *)((longlong)param_1 + 4);
    uVar15 = (uVar7 * uVar38 + uVar13) * uVar39;
    puVar22 = (undefined8 *)((longlong)puVar25 + 1);
    uVar52 = ((int)puVar22 * uVar7 + uVar13) * uVar39;
    puVar67 = (undefined8 *)(ulonglong)uVar52;
    puVar59 = (undefined8 *)((longlong)puVar25 + 2);
    puVar34 = (undefined8 *)((longlong)puVar25 + 3);
    puVar1 = (undefined8 *)((longlong)puVar25 + 4);
    puVar2 = (undefined8 *)((longlong)puVar25 + 5);
    uVar40 = ((int)puVar2 * uVar7 + uVar13) * uVar39;
    local_2b8 = (undefined8 *)(ulonglong)uVar40;
    local_2f0 = (undefined8 *)((longlong)puVar25 + 6);
    uVar32 = ((int)local_2f0 * uVar7 + uVar13) * uVar39;
    local_308 = (ulonglong)uVar32;
    uVar58 = uVar51 + 6;
    puVar46 = (undefined8 *)(ulonglong)uVar58;
    iVar33 = 5;
    do {
      if ((iVar33 < (int)uVar39 && 2 < uVar60) && (int)uVar13 < (int)uVar7) {
        if ((int)uVar38 < iVar9) {
          uVar16 = uVar15 + iVar33;
          puVar57 = (undefined8 *)((ulonglong)uVar16 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x7f7f;
          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 0x7f;
          puVar64 = puVar35;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1ffff < uVar16) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (puVar22 < puVar46) {
          if ((longlong)puVar22 < (longlong)local_300) {
            uVar16 = uVar52 + iVar33;
            puVar57 = (undefined8 *)((ulonglong)uVar16 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x7f7f;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 0x7f;
            puVar64 = puVar35;
            local_2f8 = puVar55;
            fVar96 = local_1f4;
            if (0x1ffff < uVar16) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          if (puVar59 < puVar46) {
            if ((longlong)puVar59 < (longlong)local_300) {
              uVar16 = iVar33 + ((int)puVar59 * uVar7 + uVar13) * uVar39;
              puVar57 = (undefined8 *)((ulonglong)uVar16 * 3);
              *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x7f7f;
              *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 0x7f;
              puVar64 = puVar35;
              local_2f8 = puVar55;
              fVar96 = local_1f4;
              if (0x1ffff < uVar16) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar16 & 0x3f;
              _Dst[uVar16 >> 6] =
                   _Dst[uVar16 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            if (puVar34 < puVar46) {
              if ((longlong)puVar34 < (longlong)local_300) {
                uVar16 = iVar33 + ((int)puVar34 * uVar7 + uVar13) * uVar39;
                puVar57 = (undefined8 *)((ulonglong)uVar16 * 3);
                *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x7f7f;
                *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 0x7f;
                puVar64 = puVar35;
                local_2f8 = puVar55;
                fVar96 = local_1f4;
                if (0x1ffff < uVar16) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar16 & 0x3f;
                _Dst[uVar16 >> 6] =
                     _Dst[uVar16 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              if (puVar1 < puVar46) {
                if ((longlong)puVar1 < (longlong)local_300) {
                  uVar16 = ((int)puVar1 * uVar7 + uVar13) * uVar39 + iVar33;
                  puVar57 = (undefined8 *)((ulonglong)uVar16 * 3);
                  *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x7f7f;
                  *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 0x7f;
                  puVar64 = puVar35;
                  local_2f8 = puVar55;
                  fVar96 = local_1f4;
                  if (0x1ffff < uVar16) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar16 & 0x3f;
                  _Dst[uVar16 >> 6] =
                       _Dst[uVar16 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                if (puVar2 < puVar46) {
                  if ((longlong)puVar2 < (longlong)local_300) {
                    uVar16 = uVar40 + iVar33;
                    puVar57 = (undefined8 *)((ulonglong)uVar16 * 3);
                    *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 0x7f;
                    puVar64 = puVar35;
                    local_2f8 = puVar55;
                    fVar96 = local_1f4;
                    if (0x1ffff < uVar16) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar16 & 0x3f;
                    _Dst[uVar16 >> 6] =
                         _Dst[uVar16 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                  if (local_2f0 < puVar46 && (longlong)local_2f0 < (longlong)local_300) {
                    uVar16 = uVar32 + iVar33;
                    puVar57 = (undefined8 *)((ulonglong)uVar16 * 3);
                    *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x7f7f;
                    *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 0x7f;
                    puVar64 = puVar35;
                    local_2f8 = puVar55;
                    fVar96 = local_1f4;
                    if (0x1ffff < uVar16) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar16 & 0x3f;
                    _Dst[uVar16 >> 6] =
                         _Dst[uVar16 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                }
              }
            }
          }
        }
      }
      iVar33 = iVar33 + 1;
    } while (iVar33 != 0xd);
    puVar67 = local_288;
    if (2 < uVar60) {
      if (6 < (int)uVar39) {
        uVar32 = (uint)(fVar72 * fVar105);
        uVar29 = (undefined1)(int)(fVar103 * fVar105);
        uVar36 = (undefined1)(int)(fVar70 * fVar105);
        puVar57 = (undefined8 *)(ulonglong)uVar32;
        if (((int)uVar13 < (int)uVar7) && ((int)uVar66 < iVar9)) {
          uVar52 = (uVar7 * uVar66 + uVar13) * uVar39;
          uVar40 = uVar52 + 6;
          lVar48 = (ulonglong)uVar40 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)uVar32;
          puVar64 = _Dst_00;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fff9 < uVar52) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar40 & 0x3f;
          _Dst[uVar40 >> 6] =
               _Dst[uVar40 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (((0xb < uVar39) && ((int)uVar13 < (int)uVar7)) && ((int)uVar66 < iVar9)) {
          uVar40 = (uVar66 * uVar7 + uVar13) * uVar39;
          puVar67 = (undefined8 *)(ulonglong)uVar40;
          uVar66 = uVar40 + 0xb;
          lVar48 = (ulonglong)uVar66 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)uVar32;
          puVar64 = puVar35;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fff4 < uVar40) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar66 & 0x3f;
          _Dst[uVar66 >> 6] =
               _Dst[uVar66 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
      }
      if ((int)uVar39 < 7) {
        if (uVar39 == 6) goto code_r0x0001803e4fbc;
        if ((int)uVar39 < 5) goto code_r0x0001803e5b23;
      }
      else {
        uVar66 = (uint)(fVar72 * fVar105 * fVar105);
        uVar29 = (undefined1)(int)(fVar103 * fVar105 * fVar105);
        uVar36 = (undefined1)(int)(fVar70 * fVar105 * fVar105);
        puVar57 = (undefined8 *)(ulonglong)uVar66;
        if (((int)uVar13 < (int)uVar7) && ((int)uVar38 < iVar9)) {
          uVar32 = uVar15 + 6;
          lVar48 = (ulonglong)uVar32 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)uVar66;
          puVar64 = puVar35;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fff9 < uVar15) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar32 & 0x3f;
          _Dst[uVar32 >> 6] =
               _Dst[uVar32 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (((0xb < uVar39) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
          uVar32 = uVar15 + 0xb;
          lVar48 = (ulonglong)uVar32 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)uVar66;
          puVar64 = puVar35;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fff4 < uVar15) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar32 & 0x3f;
          _Dst[uVar32 >> 6] =
               _Dst[uVar32 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
code_r0x0001803e4fbc:
        if (((int)uVar13 < (int)uVar7) && ((int)uVar58 < iVar9)) {
          uVar32 = (uVar7 * uVar58 + uVar13) * uVar39;
          uVar66 = uVar32 + 5;
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar66 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar66 * 3 + 0x12) = 1;
          puVar57 = _Dst_00;
          puVar64 = puVar35;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fffa < uVar32) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar66 & 0x3f;
          _Dst[uVar66 >> 6] =
               _Dst[uVar66 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
      }
      if (((int)uVar13 < (int)uVar7) && ((int)(uVar51 + 5) < iVar9)) {
        uVar32 = (uVar7 * (uVar51 + 5) + uVar13) * uVar39;
        uVar66 = uVar32 + 4;
        puVar57 = (undefined8 *)((ulonglong)uVar66 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x101;
        *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 1;
        puVar64 = puVar35;
        local_2f8 = puVar55;
        fVar96 = local_1f4;
        if (0x1fffb < uVar32) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar66 & 0x3f;
        _Dst[uVar66 >> 6] =
             _Dst[uVar66 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
    }
code_r0x0001803e5b23:
    fVar72 = DAT_1804fe5a0;
    if (6 < (int)uVar39 && 2 < uVar60) {
      if (((int)uVar13 < (int)uVar7) && ((int)uVar58 < iVar9)) {
        fVar96 = DAT_1804fe5a0 * local_1c0[2] * fVar105;
        auVar83 = ZEXT464((uint)fVar96);
        uVar40 = (uint)(DAT_1804fe5a0 * local_1c0[1] * fVar105);
        uVar32 = (uVar7 * uVar58 + uVar13) * uVar39;
        uVar66 = uVar32 + 6;
        lVar48 = (ulonglong)uVar66 * 3;
        *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)(DAT_1804fe5a0 * *local_1c0 * fVar105);
        *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)uVar40;
        *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)(int)fVar96;
        puVar57 = (undefined8 *)(ulonglong)uVar40;
        puVar64 = _Dst_00;
        local_2f8 = puVar55;
        fVar96 = local_1f4;
        if (0x1fff9 < uVar32) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar66 & 0x3f;
        _Dst[uVar66 >> 6] =
             _Dst[uVar66 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (0xc < uVar39) {
        if (((int)uVar13 < (int)uVar7) && ((int)uVar58 < iVar9)) {
          uVar32 = (uVar7 * uVar58 + uVar13) * uVar39;
          uVar66 = uVar32 + 0xc;
          puVar57 = (undefined8 *)((ulonglong)uVar66 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar57) = 0x101;
          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = 1;
          puVar64 = puVar35;
          local_2f8 = puVar55;
          fVar96 = local_1f4;
          if (0x1fff3 < uVar32) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar66 & 0x3f;
          _Dst[uVar66 >> 6] =
               _Dst[uVar66 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (((uVar39 != 0xd) && ((int)uVar13 < (int)uVar7)) && ((int)(uVar51 + 5) < iVar9)) {
          uVar66 = ((uVar51 + 5) * uVar7 + uVar13) * uVar39;
          uVar21 = (ulonglong)(uVar66 + 0xd);
          *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 1;
          puVar57 = _Dst_00;
          goto joined_r0x0001803e5c96;
        }
      }
    }
LAB_1803e5e76:
    fVar14 = -NAN;
    iVar33 = 1;
    if (((int)uVar39 < 0xc || uVar60 < 3) || ((int)uVar7 <= (int)uVar13)) break;
    local_2f0 = puVar10;
    if ((int)uVar58 < iVar9) {
      fVar96 = local_1c0[1];
      fVar70 = local_1c0[2];
      uVar39 = (uVar7 * uVar58 + uVar13) * uVar39;
      uVar21 = (ulonglong)(uVar39 + 0xb);
      puVar46 = (undefined8 *)(uVar21 * 3);
      *(char *)((longlong)_Dst_00 + (longlong)puVar46) = (char)(int)(fVar72 * *local_1c0 * fVar105);
      *(char *)((longlong)param_1 + 0x11 + (longlong)puVar46) =
           (char)(int)(fVar72 * fVar96 * fVar105);
      *(char *)((longlong)param_1 + 0x12 + (longlong)puVar46) =
           (char)(int)(fVar72 * fVar70 * fVar105);
      puVar57 = _Dst_00;
      puVar64 = puVar35;
      puVar67 = (undefined8 *)0x1;
      local_2f8 = puVar55;
      fVar96 = local_1f4;
      if (0x1fff4 < uVar39) goto LAB_1803eb4ae;
code_r0x0001803e5f28:
      fVar14 = -NAN;
      iVar33 = 1;
      local_2f0 = puVar10;
LAB_1803e5f43:
      bVar65 = (byte)uVar21 & 0x3f;
      _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    goto LAB_1803e63ca;
  case 5:
    uVar39 = *(uint *)((longlong)param_1 + 4);
    puVar46 = (undefined8 *)(ulonglong)uVar39;
    if ((int)uVar39 < 6) {
code_r0x0001803e2acb:
      if (uVar60 < 3 || (int)uVar39 < 5) break;
    }
    else {
      iVar33 = uVar7 * uVar38;
      iVar8 = (uVar60 + iVar33 + -3) * uVar39;
      if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 5;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 1;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fffbU < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 == 6) goto code_r0x0001803e2acb;
      if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 6;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 1;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fffaU < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 < 8) goto code_r0x0001803e2acb;
      if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 7;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 1;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff9U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 == 8) goto code_r0x0001803e2acb;
      if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 8;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 1;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff8U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 < 10) goto code_r0x0001803e2acb;
      if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 9;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 1;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff7U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 == 10) goto code_r0x0001803e2acb;
      if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 10;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 1;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff6U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 < 0xc) goto code_r0x0001803e2acb;
      if (((2 < uVar60) && ((int)uVar13 < (int)uVar7)) && ((int)uVar38 < iVar9)) {
        uVar21 = (ulonglong)((uVar13 + iVar33) * uVar39) + 0xb;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 1;
        puVar64 = puVar35;
        fVar96 = local_1f4;
        if (iVar8 - 0x1fff5U < 0xfffe0000) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] =
             _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      if (uVar39 != 0xc) {
        if (2 < uVar60) {
          if (((int)uVar13 < (int)uVar7) && ((int)uVar38 < iVar9)) {
            uVar21 = (ulonglong)((iVar33 + uVar13) * uVar39) + 0xc;
            *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 1;
            puVar64 = puVar35;
            fVar96 = local_1f4;
            if (iVar8 - 0x1fff4U < 0xfffe0000) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          goto code_r0x0001803e2ae1;
        }
        break;
      }
      if (uVar60 < 3) break;
    }
code_r0x0001803e2ae1:
    if (((int)uVar13 < (int)uVar7) && ((int)uVar66 < iVar9)) {
      uVar32 = (uVar7 * uVar66 + uVar13) * uVar39;
      uVar58 = uVar32 + 4;
      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar58 * 3) = 0x101;
      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar58 * 3 + 0x12) = 1;
      puVar64 = puVar35;
      fVar96 = local_1f4;
      if (0x1fffb < uVar32) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar58 & 0x3f;
      _Dst[uVar58 >> 6] = _Dst[uVar58 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    fVar14 = -NAN;
    iVar33 = 1;
    if ((0xd < uVar39) && ((int)uVar13 < (int)uVar7)) {
      local_2f0 = puVar10;
      if (iVar9 <= (int)uVar66) goto LAB_1803e63ca;
      uVar39 = (uVar7 * uVar66 + uVar13) * uVar39;
      uVar21 = (ulonglong)(uVar39 + 0xd);
      *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x101;
      *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 1;
      puVar64 = puVar35;
      puVar67 = (undefined8 *)0x1;
      fVar96 = local_1f4;
      if (0x1fff2 < uVar39) goto LAB_1803eb4ae;
      goto code_r0x0001803e5f28;
    }
  }
  fVar14 = -NAN;
  iVar33 = 1;
  local_2f0 = puVar10;
LAB_1803e63ca:
  uVar39 = (uint)local_f0;
  uVar7 = ((uint)((ulonglong)local_f0 >> 0x10) & 0xffff ^ uVar39 ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar7 = uVar7 >> 0xf ^ uVar7;
  fVar111 = (float)(uVar7 % 0x96 + 10);
  fVar104 = (float)(uVar7 % 0x38 + 200);
  fVar72 = *local_1c0;
  fVar70 = local_1c0[1];
  auVar83 = ZEXT464((uint)fVar70);
  fVar103 = local_1c0[2];
  auVar92 = ZEXT464((uint)fVar103);
  uVar7 = (uVar39 + 3 >> 0x10 ^ uVar39 + 3 ^ 0x3d) * 9;
  uVar66 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar7 = uVar39 + 4;
  fVar71 = (float)((uVar66 >> 0xf ^ uVar66) % 1000) / DAT_18050ae90;
  auVar112 = ZEXT1664(CONCAT124(auVar106._4_12_,fVar71));
  fVar104 = fVar71 * (fVar72 - fVar104) + fVar104;
  fVar76 = fVar71 * (fVar70 - fVar111) + fVar111;
  fVar111 = fVar71 * (fVar103 - fVar111) + fVar111;
  auVar95 = ZEXT464((uint)fVar111);
  uVar66 = (int)fVar14 + uVar60;
  local_288 = (undefined8 *)0x2;
  if (param_5 == 0) {
    uVar7 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
    uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
    local_288 = (undefined8 *)(ulonglong)(((uVar7 >> 0xf ^ uVar7) & 1) * 2 + 2);
    uVar7 = uVar39 + 5;
  }
  local_280 = (undefined8 *)(ulonglong)uVar7;
  local_2b8 = (undefined8 *)(ulonglong)(uVar51 + 5);
  uVar32 = (uint)local_2f0;
  uVar40 = uVar32 + 1;
  puVar55 = (undefined8 *)(ulonglong)uVar40;
  iVar9 = (uVar51 + 5) - uVar40;
  bVar69 = iVar9 != 0;
  fVar71 = fVar72 - fVar104;
  fVar96 = fVar70 - fVar76;
  fVar117 = (float)iVar9;
  in_ZMM13 = ZEXT1664(CONCAT124(auVar106._4_12_,fVar117));
  fVar97 = fVar103 - fVar111;
  iVar9 = *(int *)((longlong)param_1 + 4);
  uVar58 = *(uint *)(param_1 + 1);
  uVar39 = *(uint *)((longlong)param_1 + 0xc);
  local_300 = (ulonglong)uVar39;
  lVar48 = (longlong)(int)uVar39;
  bVar68 = (int)uVar66 < (int)uVar58;
  local_2f8 = (undefined8 *)(ulonglong)uVar58;
  local_308 = (ulonglong)bVar68;
  auVar89 = ZEXT416((uint)fVar111);
  auVar93 = ZEXT416((uint)fVar111);
  auVar94 = ZEXT416((uint)fVar103);
  if (-1 < (int)uVar66) {
    bVar31 = 8 < iVar9;
    fVar100 = fVar76;
    fVar99 = fVar111;
    fVar113 = fVar104;
    if (uVar40 < uVar38 && bVar69) {
      fVar99 = (float)(int)(uVar38 - uVar40) / fVar117;
      fVar113 = fVar71 * fVar99 + fVar104;
      fVar100 = fVar96 * fVar99 + fVar76;
      fVar99 = fVar97 * fVar99 + fVar111;
      auVar115 = ZEXT464((uint)DAT_1804fb6e0);
    }
    puVar64 = puVar25;
    puVar67 = puVar25;
    if ((int)uVar38 < (int)uVar39 && (bVar31 && bVar68)) {
      auVar112 = ZEXT464((uint)(fVar99 * fVar105));
      uVar52 = (uVar58 * uVar38 + uVar66) * iVar9;
      uVar15 = uVar52 + 8;
      lVar45 = (ulonglong)uVar15 * 3;
      *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar113 * fVar105);
      *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar100 * fVar105);
      *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar99 * fVar105);
      puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar100 * fVar105);
      puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar105);
      if (0x1fff7 < uVar52) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar15 & 0x3f;
      _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    puVar34 = (undefined8 *)(ulonglong)((uVar38 - (param_6 == 2)) + 2);
    puVar46 = (undefined8 *)((longlong)puVar25 + 1);
    iVar8 = (int)puVar46;
    if (puVar46 < puVar34) {
      fVar100 = fVar76;
      fVar99 = fVar111;
      fVar113 = fVar104;
      if ((bVar69) && (fVar100 = fVar70, fVar99 = fVar103, fVar113 = fVar72, puVar46 < local_2b8)) {
        fVar99 = (float)(int)(iVar8 - uVar40) / fVar117;
        fVar113 = fVar71 * fVar99 + fVar104;
        fVar100 = fVar96 * fVar99 + fVar76;
        fVar99 = fVar97 * fVar99 + fVar111;
        auVar115 = ZEXT464((uint)DAT_1804fb6e0);
      }
      if ((longlong)puVar46 < lVar48 && (bVar31 && bVar68)) {
        auVar112 = ZEXT464((uint)(fVar99 * fVar105));
        uVar52 = (uVar58 * iVar8 + uVar66) * iVar9;
        uVar15 = uVar52 + 8;
        lVar45 = (ulonglong)uVar15 * 3;
        *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar113 * fVar105);
        *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar100 * fVar105);
        *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar99 * fVar105);
        puVar57 = (undefined8 *)(ulonglong)uVar52;
        if (0x1fff7 < uVar52) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] =
             _Dst[uVar15 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      puVar57 = (undefined8 *)((longlong)puVar25 + 2);
      if (puVar57 < puVar34) {
        fVar100 = fVar76;
        fVar99 = fVar111;
        fVar113 = fVar104;
        if ((puVar55 < puVar57 && bVar69) &&
           (fVar100 = fVar70, fVar99 = fVar103, fVar113 = fVar72, puVar57 < local_2b8)) {
          fVar99 = (float)(int)((int)puVar57 - uVar40) / fVar117;
          fVar113 = fVar71 * fVar99 + fVar104;
          fVar100 = fVar96 * fVar99 + fVar76;
          fVar99 = fVar97 * fVar99 + fVar111;
          auVar115 = ZEXT464((uint)DAT_1804fb6e0);
        }
        if ((longlong)puVar57 < lVar48 && (bVar31 && bVar68)) {
          auVar112 = ZEXT464((uint)(fVar99 * fVar105));
          uVar52 = ((int)puVar57 * uVar58 + uVar66) * iVar9;
          uVar15 = uVar52 + 8;
          lVar45 = (ulonglong)uVar15 * 3;
          *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar113 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar100 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar99 * fVar105);
          puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar105);
          if (0x1fff7 < uVar52) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar15 & 0x3f;
          _Dst[uVar15 >> 6] =
               _Dst[uVar15 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar57 = (undefined8 *)((longlong)puVar25 + 3);
        if (puVar57 < puVar34) {
          fVar100 = fVar76;
          fVar99 = fVar111;
          fVar113 = fVar104;
          if ((puVar55 < puVar57 && bVar69) &&
             (fVar100 = fVar70, fVar99 = fVar103, fVar113 = fVar72, puVar57 < local_2b8)) {
            fVar99 = (float)(int)((int)puVar57 - uVar40) / fVar117;
            fVar113 = fVar71 * fVar99 + fVar104;
            fVar100 = fVar96 * fVar99 + fVar76;
            fVar99 = fVar97 * fVar99 + fVar111;
            auVar115 = ZEXT464((uint)DAT_1804fb6e0);
          }
          if ((longlong)puVar57 < lVar48 && (bVar31 && bVar68)) {
            auVar112 = ZEXT464((uint)(fVar99 * fVar105));
            uVar52 = ((int)puVar57 * uVar58 + uVar66) * iVar9;
            uVar15 = uVar52 + 8;
            lVar45 = (ulonglong)uVar15 * 3;
            *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar113 * fVar105);
            *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar100 * fVar105);
            *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar99 * fVar105);
            puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar105);
            if (0x1fff7 < uVar52) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar57 = (undefined8 *)((longlong)puVar25 + 4);
          if (puVar57 < puVar34) {
            fVar100 = fVar76;
            fVar99 = fVar111;
            fVar113 = fVar104;
            if ((puVar55 < puVar57 && bVar69) &&
               (fVar100 = fVar70, fVar99 = fVar103, fVar113 = fVar72, puVar57 < local_2b8)) {
              fVar99 = (float)(int)((int)puVar57 - uVar40) / fVar117;
              fVar113 = fVar71 * fVar99 + fVar104;
              fVar100 = fVar96 * fVar99 + fVar76;
              fVar99 = fVar97 * fVar99 + fVar111;
              auVar115 = ZEXT464((uint)DAT_1804fb6e0);
            }
            if ((longlong)puVar57 < lVar48 && (bVar31 && bVar68)) {
              auVar112 = ZEXT464((uint)(fVar99 * fVar105));
              uVar52 = ((int)puVar57 * uVar58 + uVar66) * iVar9;
              uVar15 = uVar52 + 8;
              lVar45 = (ulonglong)uVar15 * 3;
              *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar113 * fVar105);
              *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar100 * fVar105);
              *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar99 * fVar105);
              puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar105);
              if (0x1fff7 < uVar52) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar15 & 0x3f;
              _Dst[uVar15 >> 6] =
                   _Dst[uVar15 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)((longlong)puVar25 + 5);
            if (puVar57 < puVar34) {
              fVar100 = fVar76;
              fVar99 = fVar111;
              fVar113 = fVar104;
              if ((puVar55 < puVar57 && bVar69) &&
                 (fVar100 = fVar70, fVar99 = fVar103, fVar113 = fVar72, puVar57 < local_2b8)) {
                fVar99 = (float)(int)((int)puVar57 - uVar40) / fVar117;
                fVar113 = fVar71 * fVar99 + fVar104;
                fVar100 = fVar96 * fVar99 + fVar76;
                fVar99 = fVar97 * fVar99 + fVar111;
                auVar115 = ZEXT464((uint)DAT_1804fb6e0);
              }
              if ((longlong)puVar57 < lVar48 && (bVar31 && bVar68)) {
                auVar112 = ZEXT464((uint)(fVar99 * fVar105));
                uVar52 = ((int)puVar57 * uVar58 + uVar66) * iVar9;
                uVar15 = uVar52 + 8;
                lVar45 = (ulonglong)uVar15 * 3;
                *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar113 * fVar105);
                *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar100 * fVar105);
                *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar99 * fVar105);
                puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar105);
                if (0x1fff7 < uVar52) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar15 & 0x3f;
                _Dst[uVar15 >> 6] =
                     _Dst[uVar15 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar57 = (undefined8 *)((longlong)puVar25 + 6);
              if (puVar57 < puVar34) {
                fVar100 = fVar76;
                fVar99 = fVar111;
                fVar113 = fVar104;
                if ((puVar55 < puVar57 && bVar69) &&
                   (fVar100 = fVar70, fVar99 = fVar103, fVar113 = fVar72, puVar57 < local_2b8)) {
                  fVar103 = (float)(int)((int)puVar57 - uVar40) / fVar117;
                  fVar113 = fVar71 * fVar103 + fVar104;
                  fVar100 = fVar96 * fVar103 + fVar76;
                  fVar99 = fVar97 * fVar103 + fVar111;
                  auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                }
                if ((bVar31 && bVar68) && (longlong)puVar57 < lVar48) {
                  auVar112 = ZEXT464((uint)(fVar99 * fVar105));
                  uVar52 = ((int)puVar57 * uVar58 + uVar66) * iVar9;
                  uVar15 = uVar52 + 8;
                  lVar45 = (ulonglong)uVar15 * 3;
                  *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar113 * fVar105);
                  *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar100 * fVar105);
                  *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar99 * fVar105);
                  puVar57 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar105);
                  if (0x1fff7 < uVar52) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar15 & 0x3f;
                  _Dst[uVar15 >> 6] =
                       _Dst[uVar15 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
              }
            }
          }
        }
      }
    }
    bVar31 = 9 < iVar9 && bVar68;
    auVar112 = ZEXT1664(auVar89);
    fVar113 = fVar76;
    fVar103 = fVar104;
    if (uVar40 < uVar38 && bVar69) {
      fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
      fVar103 = fVar71 * fVar100 + fVar104;
      fVar113 = fVar96 * fVar100 + fVar76;
      auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
      auVar115 = ZEXT464((uint)DAT_1804fb6e0);
    }
    if ((int)uVar38 < (int)uVar39 && bVar31) {
      fVar100 = auVar112._0_4_ * fVar105;
      auVar112 = ZEXT464((uint)fVar100);
      uVar15 = (uVar38 * uVar58 + uVar66) * iVar9;
      puVar64 = (undefined8 *)(ulonglong)uVar15;
      uVar38 = uVar15 + 9;
      puVar57 = (undefined8 *)((ulonglong)uVar38 * 3);
      *(char *)((longlong)_Dst_00 + (longlong)puVar57) = (char)(int)(fVar103 * fVar105);
      *(char *)((longlong)param_1 + 0x11 + (longlong)puVar57) = (char)(int)(fVar113 * fVar105);
      *(char *)((longlong)param_1 + 0x12 + (longlong)puVar57) = (char)(int)fVar100;
      if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar38 & 0x3f;
      _Dst[uVar38 >> 6] = _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    if (puVar46 < puVar34) {
      auVar112 = ZEXT1664(auVar93);
      fVar113 = fVar76;
      fVar103 = fVar104;
      if ((bVar69) &&
         (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72, puVar46 < local_2b8)) {
        fVar100 = (float)(int)(iVar8 - uVar40) / fVar117;
        fVar103 = fVar71 * fVar100 + fVar104;
        fVar113 = fVar96 * fVar100 + fVar76;
        auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
        auVar115 = ZEXT464((uint)DAT_1804fb6e0);
      }
      if ((longlong)puVar46 < lVar48 && bVar31) {
        fVar100 = auVar112._0_4_ * fVar105;
        auVar112 = ZEXT464((uint)fVar100);
        uVar15 = (iVar8 * uVar58 + uVar66) * iVar9;
        uVar38 = uVar15 + 9;
        puVar57 = (undefined8 *)((ulonglong)uVar38 * 3);
        *(char *)((longlong)_Dst_00 + (longlong)puVar57) = (char)(int)(fVar103 * fVar105);
        *(char *)((longlong)param_1 + 0x11 + (longlong)puVar57) = (char)(int)(fVar113 * fVar105);
        *(char *)((longlong)param_1 + 0x12 + (longlong)puVar57) = (char)(int)fVar100;
        puVar46 = (undefined8 *)(ulonglong)uVar15;
        if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar38 & 0x3f;
        _Dst[uVar38 >> 6] =
             _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      puVar57 = (undefined8 *)((longlong)puVar25 + 2);
      if (puVar57 < puVar34) {
        auVar112 = ZEXT1664(auVar93);
        fVar113 = fVar76;
        fVar103 = fVar104;
        if ((puVar55 < puVar57 && bVar69) &&
           (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72, puVar57 < local_2b8))
        {
          fVar100 = (float)(int)((int)puVar57 - uVar40) / fVar117;
          fVar103 = fVar71 * fVar100 + fVar104;
          fVar113 = fVar96 * fVar100 + fVar76;
          auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
          auVar115 = ZEXT464((uint)DAT_1804fb6e0);
        }
        if ((longlong)puVar57 < lVar48 && bVar31) {
          fVar100 = auVar112._0_4_ * fVar105;
          auVar112 = ZEXT464((uint)fVar100);
          uVar15 = ((int)puVar57 * uVar58 + uVar66) * iVar9;
          uVar38 = uVar15 + 9;
          puVar57 = (undefined8 *)((ulonglong)uVar38 * 3);
          *(char *)((longlong)_Dst_00 + (longlong)puVar57) = (char)(int)(fVar103 * fVar105);
          *(char *)((longlong)param_1 + 0x11 + (longlong)puVar57) = (char)(int)(fVar113 * fVar105);
          *(char *)((longlong)param_1 + 0x12 + (longlong)puVar57) = (char)(int)fVar100;
          puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
          if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar38 & 0x3f;
          _Dst[uVar38 >> 6] =
               _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar57 = (undefined8 *)((longlong)puVar25 + 3);
        if (puVar57 < puVar34) {
          auVar112 = ZEXT1664(auVar93);
          fVar113 = fVar76;
          fVar103 = fVar104;
          if ((puVar55 < puVar57 && bVar69) &&
             (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72, puVar57 < local_2b8)
             ) {
            fVar100 = (float)(int)((int)puVar57 - uVar40) / fVar117;
            fVar103 = fVar71 * fVar100 + fVar104;
            fVar113 = fVar96 * fVar100 + fVar76;
            auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
            auVar115 = ZEXT464((uint)DAT_1804fb6e0);
          }
          if ((longlong)puVar57 < lVar48 && bVar31) {
            fVar100 = auVar112._0_4_ * fVar105;
            auVar112 = ZEXT464((uint)fVar100);
            uVar15 = ((int)puVar57 * uVar58 + uVar66) * iVar9;
            uVar38 = uVar15 + 9;
            puVar57 = (undefined8 *)((ulonglong)uVar38 * 3);
            *(char *)((longlong)_Dst_00 + (longlong)puVar57) = (char)(int)(fVar103 * fVar105);
            *(char *)((longlong)param_1 + 0x11 + (longlong)puVar57) = (char)(int)(fVar113 * fVar105)
            ;
            *(char *)((longlong)param_1 + 0x12 + (longlong)puVar57) = (char)(int)fVar100;
            puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
            if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar38 & 0x3f;
            _Dst[uVar38 >> 6] =
                 _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar57 = (undefined8 *)((longlong)puVar25 + 4);
          if (puVar57 < puVar34) {
            auVar112 = ZEXT1664(auVar93);
            fVar113 = fVar76;
            fVar103 = fVar104;
            if ((puVar55 < puVar57 && bVar69) &&
               (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
               puVar57 < local_2b8)) {
              fVar100 = (float)(int)((int)puVar57 - uVar40) / fVar117;
              fVar103 = fVar71 * fVar100 + fVar104;
              fVar113 = fVar96 * fVar100 + fVar76;
              auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
              auVar115 = ZEXT464((uint)DAT_1804fb6e0);
            }
            if ((longlong)puVar57 < lVar48 && bVar31) {
              fVar100 = auVar112._0_4_ * fVar105;
              auVar112 = ZEXT464((uint)fVar100);
              uVar15 = ((int)puVar57 * uVar58 + uVar66) * iVar9;
              uVar38 = uVar15 + 9;
              puVar57 = (undefined8 *)((ulonglong)uVar38 * 3);
              *(char *)((longlong)_Dst_00 + (longlong)puVar57) = (char)(int)(fVar103 * fVar105);
              *(char *)((longlong)param_1 + 0x11 + (longlong)puVar57) =
                   (char)(int)(fVar113 * fVar105);
              *(char *)((longlong)param_1 + 0x12 + (longlong)puVar57) = (char)(int)fVar100;
              puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
              if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar38 & 0x3f;
              _Dst[uVar38 >> 6] =
                   _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar57 = (undefined8 *)((longlong)puVar25 + 5);
            if (puVar57 < puVar34) {
              auVar112 = ZEXT1664(auVar93);
              fVar113 = fVar76;
              fVar103 = fVar104;
              if ((puVar55 < puVar57 && bVar69) &&
                 (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                 puVar57 < local_2b8)) {
                fVar100 = (float)(int)((int)puVar57 - uVar40) / fVar117;
                fVar103 = fVar71 * fVar100 + fVar104;
                fVar113 = fVar96 * fVar100 + fVar76;
                auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                auVar115 = ZEXT464((uint)DAT_1804fb6e0);
              }
              if ((longlong)puVar57 < lVar48 && bVar31) {
                fVar100 = auVar112._0_4_ * fVar105;
                auVar112 = ZEXT464((uint)fVar100);
                uVar15 = ((int)puVar57 * uVar58 + uVar66) * iVar9;
                uVar38 = uVar15 + 9;
                puVar57 = (undefined8 *)((ulonglong)uVar38 * 3);
                *(char *)((longlong)_Dst_00 + (longlong)puVar57) = (char)(int)(fVar103 * fVar105);
                *(char *)((longlong)param_1 + 0x11 + (longlong)puVar57) =
                     (char)(int)(fVar113 * fVar105);
                *(char *)((longlong)param_1 + 0x12 + (longlong)puVar57) = (char)(int)fVar100;
                puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
                if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar38 & 0x3f;
                _Dst[uVar38 >> 6] =
                     _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar25 = (undefined8 *)((longlong)puVar25 + 6);
              if (puVar25 < puVar34) {
                auVar112 = ZEXT1664(auVar93);
                fVar113 = fVar76;
                fVar103 = fVar104;
                if ((puVar55 < puVar25 && bVar69) &&
                   (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                   puVar25 < local_2b8)) {
                  fVar100 = (float)(int)((int)puVar25 - uVar40) / fVar117;
                  fVar103 = fVar71 * fVar100 + fVar104;
                  fVar113 = fVar96 * fVar100 + fVar76;
                  auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                  auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                }
                if ((9 < iVar9 && bVar68) && (longlong)puVar25 < lVar48) {
                  fVar100 = auVar112._0_4_ * fVar105;
                  auVar112 = ZEXT464((uint)fVar100);
                  uVar15 = ((int)puVar25 * uVar58 + uVar66) * iVar9;
                  puVar25 = (undefined8 *)(ulonglong)uVar15;
                  uVar38 = uVar15 + 9;
                  puVar46 = (undefined8 *)((ulonglong)uVar38 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)puVar46) = (char)(int)(fVar103 * fVar105);
                  *(char *)((longlong)param_1 + 0x11 + (longlong)puVar46) =
                       (char)(int)(fVar113 * fVar105);
                  *(char *)((longlong)param_1 + 0x12 + (longlong)puVar46) = (char)(int)fVar100;
                  puVar57 = _Dst_00;
                  puVar67 = puVar25;
                  if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar38 & 0x3f;
                  _Dst[uVar38 >> 6] =
                       _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
              }
            }
          }
        }
      }
    }
  }
  puVar34 = (undefined8 *)(ulonglong)(iVar33 + uVar32);
  puVar57 = local_2f0;
  puVar64 = puVar55;
  puVar67 = puVar25;
  if (7 < iVar9) {
    if (bVar68) {
      if ((-1 < (int)(uVar66 | uVar32)) && ((int)uVar32 < (int)uVar39)) {
        uVar15 = (uVar58 * uVar32 + uVar66) * iVar9;
        uVar38 = uVar15 + 7;
        lVar45 = (ulonglong)uVar38 * 3;
        *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar104 * fVar105);
        *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar76 * fVar105);
        *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar111 * fVar105);
        puVar46 = (undefined8 *)(ulonglong)uVar15;
        if (0x1fff8 < uVar15) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar38 & 0x3f;
        _Dst[uVar38 >> 6] =
             _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      puVar25 = (undefined8 *)((longlong)local_2f0 + 1);
      if (puVar25 < puVar34) {
        if ((-1 < (int)(uVar66 | (uint)puVar25)) && ((longlong)puVar25 < lVar48)) {
          uVar15 = (uVar58 * (uint)puVar25 + uVar66) * iVar9;
          uVar38 = uVar15 + 7;
          lVar45 = (ulonglong)uVar38 * 3;
          *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar104 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar76 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar111 * fVar105);
          puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar104 * fVar105);
          if (0x1fff8 < uVar15) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar38 & 0x3f;
          _Dst[uVar38 >> 6] =
               _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar25 = (undefined8 *)((longlong)local_2f0 + 2);
        if (puVar25 < puVar34) {
          auVar112 = ZEXT1664(auVar93);
          uVar38 = (uint)puVar25;
          fVar113 = fVar76;
          fVar103 = fVar104;
          if ((puVar55 < puVar25 && bVar69) &&
             (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72, puVar25 < local_2b8)
             ) {
            fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
            fVar103 = fVar71 * fVar100 + fVar104;
            fVar113 = fVar96 * fVar100 + fVar76;
            auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
            auVar115 = ZEXT464((uint)DAT_1804fb6e0);
          }
          if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
            fVar100 = auVar112._0_4_ * fVar105;
            auVar112 = ZEXT464((uint)fVar100);
            uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
            uVar38 = uVar15 + 7;
            lVar45 = (ulonglong)uVar38 * 3;
            *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
            *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
            *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
            puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
            if (0x1fff8 < uVar15) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar38 & 0x3f;
            _Dst[uVar38 >> 6] =
                 _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar25 = (undefined8 *)((longlong)local_2f0 + 3);
          if (puVar25 < puVar34) {
            auVar112 = ZEXT1664(auVar93);
            uVar38 = (uint)puVar25;
            fVar113 = fVar76;
            fVar103 = fVar104;
            if ((puVar55 < puVar25 && bVar69) &&
               (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
               puVar25 < local_2b8)) {
              fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
              fVar103 = fVar71 * fVar100 + fVar104;
              fVar113 = fVar96 * fVar100 + fVar76;
              auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
              auVar115 = ZEXT464((uint)DAT_1804fb6e0);
            }
            if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
              fVar100 = auVar112._0_4_ * fVar105;
              auVar112 = ZEXT464((uint)fVar100);
              uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
              uVar38 = uVar15 + 7;
              lVar45 = (ulonglong)uVar38 * 3;
              *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
              *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
              *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
              puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
              if (0x1fff8 < uVar15) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar38 & 0x3f;
              _Dst[uVar38 >> 6] =
                   _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar25 = (undefined8 *)((longlong)local_2f0 + 4);
            if (puVar25 < puVar34) {
              auVar112 = ZEXT1664(auVar93);
              uVar38 = (uint)puVar25;
              fVar113 = fVar76;
              fVar103 = fVar104;
              if ((puVar55 < puVar25 && bVar69) &&
                 (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                 puVar25 < local_2b8)) {
                fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
                fVar103 = fVar71 * fVar100 + fVar104;
                fVar113 = fVar96 * fVar100 + fVar76;
                auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                auVar115 = ZEXT464((uint)DAT_1804fb6e0);
              }
              if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
                fVar100 = auVar112._0_4_ * fVar105;
                auVar112 = ZEXT464((uint)fVar100);
                uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
                uVar38 = uVar15 + 7;
                lVar45 = (ulonglong)uVar38 * 3;
                *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
                *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
                *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
                puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
                if (0x1fff8 < uVar15) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar38 & 0x3f;
                _Dst[uVar38 >> 6] =
                     _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar25 = (undefined8 *)((longlong)local_2f0 + 5);
              if (puVar25 < puVar34) {
                auVar112 = ZEXT1664(auVar93);
                uVar38 = (uint)puVar25;
                fVar113 = fVar76;
                fVar103 = fVar104;
                if ((puVar55 < puVar25 && bVar69) &&
                   (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                   puVar25 < local_2b8)) {
                  fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
                  fVar103 = fVar71 * fVar100 + fVar104;
                  fVar113 = fVar96 * fVar100 + fVar76;
                  auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                  auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                }
                if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
                  fVar100 = auVar112._0_4_ * fVar105;
                  auVar112 = ZEXT464((uint)fVar100);
                  uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
                  uVar38 = uVar15 + 7;
                  lVar45 = (ulonglong)uVar38 * 3;
                  *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
                  *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
                  *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
                  puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
                  if (0x1fff8 < uVar15) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar38 & 0x3f;
                  _Dst[uVar38 >> 6] =
                       _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar25 = (undefined8 *)((longlong)local_2f0 + 6);
                if (puVar25 < puVar34) {
                  auVar112 = ZEXT1664(auVar89);
                  uVar38 = (uint)puVar25;
                  fVar113 = fVar76;
                  fVar103 = fVar104;
                  if ((puVar55 < puVar25 && bVar69) &&
                     (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                     puVar25 < local_2b8)) {
                    fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
                    fVar103 = fVar71 * fVar100 + fVar104;
                    fVar113 = fVar96 * fVar100 + fVar76;
                    auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                    auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                  }
                  if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
                    fVar100 = auVar112._0_4_ * fVar105;
                    auVar112 = ZEXT464((uint)fVar100);
                    uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
                    uVar38 = uVar15 + 7;
                    lVar45 = (ulonglong)uVar38 * 3;
                    *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
                    *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
                    *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
                    puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
                    if (0x1fff8 < uVar15) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar38 & 0x3f;
                    _Dst[uVar38 >> 6] =
                         _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                }
              }
            }
          }
        }
      }
    }
    if (bVar68 && 8 < iVar9) {
      if ((-1 < (int)(uVar66 | uVar32)) && ((int)uVar32 < (int)uVar39)) {
        uVar15 = (uVar58 * uVar32 + uVar66) * iVar9;
        uVar38 = uVar15 + 8;
        lVar45 = (ulonglong)uVar38 * 3;
        *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar104 * fVar105);
        *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar76 * fVar105);
        *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar111 * fVar105);
        puVar46 = (undefined8 *)(ulonglong)uVar15;
        if (0x1fff7 < uVar15) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar38 & 0x3f;
        _Dst[uVar38 >> 6] =
             _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      puVar25 = (undefined8 *)((longlong)local_2f0 + 1);
      if (puVar25 < puVar34) {
        if ((-1 < (int)(uVar66 | (uint)puVar25)) && ((longlong)puVar25 < lVar48)) {
          uVar15 = (uVar58 * (uint)puVar25 + uVar66) * iVar9;
          uVar38 = uVar15 + 8;
          lVar45 = (ulonglong)uVar38 * 3;
          *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar104 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar76 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar111 * fVar105);
          puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar104 * fVar105);
          if (0x1fff7 < uVar15) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar38 & 0x3f;
          _Dst[uVar38 >> 6] =
               _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar25 = (undefined8 *)((longlong)local_2f0 + 2);
        if (puVar25 < puVar34) {
          auVar112 = ZEXT1664(auVar89);
          uVar38 = (uint)puVar25;
          fVar113 = fVar76;
          fVar103 = fVar104;
          if ((puVar55 < puVar25 && bVar69) &&
             (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72, puVar25 < local_2b8)
             ) {
            fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
            fVar103 = fVar71 * fVar100 + fVar104;
            fVar113 = fVar96 * fVar100 + fVar76;
            auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
            auVar115 = ZEXT464((uint)DAT_1804fb6e0);
          }
          if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
            fVar100 = auVar112._0_4_ * fVar105;
            auVar112 = ZEXT464((uint)fVar100);
            uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
            uVar38 = uVar15 + 8;
            lVar45 = (ulonglong)uVar38 * 3;
            *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
            *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
            *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
            puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
            if (0x1fff7 < uVar15) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar38 & 0x3f;
            _Dst[uVar38 >> 6] =
                 _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar25 = (undefined8 *)((longlong)local_2f0 + 3);
          if (puVar25 < puVar34) {
            auVar112 = ZEXT1664(auVar93);
            uVar38 = (uint)puVar25;
            fVar113 = fVar76;
            fVar103 = fVar104;
            if ((puVar55 < puVar25 && bVar69) &&
               (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
               puVar25 < local_2b8)) {
              fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
              fVar103 = fVar71 * fVar100 + fVar104;
              fVar113 = fVar96 * fVar100 + fVar76;
              auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
              auVar115 = ZEXT464((uint)DAT_1804fb6e0);
            }
            if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
              fVar100 = auVar112._0_4_ * fVar105;
              auVar112 = ZEXT464((uint)fVar100);
              uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
              uVar38 = uVar15 + 8;
              lVar45 = (ulonglong)uVar38 * 3;
              *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
              *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
              *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
              puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
              if (0x1fff7 < uVar15) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar38 & 0x3f;
              _Dst[uVar38 >> 6] =
                   _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar25 = (undefined8 *)((longlong)local_2f0 + 4);
            if (puVar25 < puVar34) {
              auVar112 = ZEXT1664(auVar93);
              uVar38 = (uint)puVar25;
              fVar113 = fVar76;
              fVar103 = fVar104;
              if ((puVar55 < puVar25 && bVar69) &&
                 (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                 puVar25 < local_2b8)) {
                fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
                fVar103 = fVar71 * fVar100 + fVar104;
                fVar113 = fVar96 * fVar100 + fVar76;
                auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                auVar115 = ZEXT464((uint)DAT_1804fb6e0);
              }
              if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
                fVar100 = auVar112._0_4_ * fVar105;
                auVar112 = ZEXT464((uint)fVar100);
                uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
                uVar38 = uVar15 + 8;
                lVar45 = (ulonglong)uVar38 * 3;
                *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
                *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
                *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
                puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
                if (0x1fff7 < uVar15) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar38 & 0x3f;
                _Dst[uVar38 >> 6] =
                     _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar25 = (undefined8 *)((longlong)local_2f0 + 5);
              if (puVar25 < puVar34) {
                auVar112 = ZEXT1664(auVar93);
                uVar38 = (uint)puVar25;
                fVar113 = fVar76;
                fVar103 = fVar104;
                if ((puVar55 < puVar25 && bVar69) &&
                   (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                   puVar25 < local_2b8)) {
                  fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
                  fVar103 = fVar71 * fVar100 + fVar104;
                  fVar113 = fVar96 * fVar100 + fVar76;
                  auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                  auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                }
                if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
                  fVar100 = auVar112._0_4_ * fVar105;
                  auVar112 = ZEXT464((uint)fVar100);
                  uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
                  uVar38 = uVar15 + 8;
                  lVar45 = (ulonglong)uVar38 * 3;
                  *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
                  *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
                  *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
                  puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
                  if (0x1fff7 < uVar15) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar38 & 0x3f;
                  _Dst[uVar38 >> 6] =
                       _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar25 = (undefined8 *)((longlong)local_2f0 + 6);
                if (puVar25 < puVar34) {
                  auVar112 = ZEXT1664(auVar93);
                  uVar38 = (uint)puVar25;
                  fVar113 = fVar76;
                  fVar103 = fVar104;
                  if ((puVar55 < puVar25 && bVar69) &&
                     (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                     puVar25 < local_2b8)) {
                    fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
                    fVar103 = fVar71 * fVar100 + fVar104;
                    fVar113 = fVar96 * fVar100 + fVar76;
                    auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                    auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                  }
                  if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
                    fVar100 = auVar112._0_4_ * fVar105;
                    auVar112 = ZEXT464((uint)fVar100);
                    uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
                    uVar38 = uVar15 + 8;
                    lVar45 = (ulonglong)uVar38 * 3;
                    *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
                    *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
                    *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
                    puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
                    if (0x1fff7 < uVar15) goto LAB_1803eb4ae;
                    bVar65 = (byte)uVar38 & 0x3f;
                    _Dst[uVar38 >> 6] =
                         _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (9 < iVar9 && bVar68) {
    if ((-1 < (int)(uVar66 | uVar32)) && ((int)uVar32 < (int)uVar39)) {
      uVar15 = (uVar58 * uVar32 + uVar66) * iVar9;
      uVar38 = uVar15 + 9;
      lVar45 = (ulonglong)uVar38 * 3;
      *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar104 * fVar105);
      *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar76 * fVar105);
      *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar111 * fVar105);
      puVar46 = (undefined8 *)(ulonglong)uVar15;
      if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar38 & 0x3f;
      _Dst[uVar38 >> 6] = _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    puVar25 = (undefined8 *)((longlong)local_2f0 + 1);
    if (puVar25 < puVar34) {
      if ((-1 < (int)(uVar66 | (uint)puVar25)) && ((longlong)puVar25 < lVar48)) {
        uVar15 = (uVar58 * (uint)puVar25 + uVar66) * iVar9;
        uVar38 = uVar15 + 9;
        lVar45 = (ulonglong)uVar38 * 3;
        *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar104 * fVar105);
        *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar76 * fVar105);
        *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar111 * fVar105);
        puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar104 * fVar105);
        if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar38 & 0x3f;
        _Dst[uVar38 >> 6] =
             _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      puVar25 = (undefined8 *)((longlong)local_2f0 + 2);
      if (puVar25 < puVar34) {
        auVar112 = ZEXT1664(auVar93);
        uVar38 = (uint)puVar25;
        fVar113 = fVar76;
        fVar103 = fVar104;
        if ((puVar55 < puVar25 && bVar69) &&
           (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72, puVar25 < local_2b8))
        {
          fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
          fVar103 = fVar71 * fVar100 + fVar104;
          fVar113 = fVar96 * fVar100 + fVar76;
          auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
          auVar115 = ZEXT464((uint)DAT_1804fb6e0);
        }
        if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
          fVar100 = auVar112._0_4_ * fVar105;
          auVar112 = ZEXT464((uint)fVar100);
          uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
          uVar38 = uVar15 + 9;
          lVar45 = (ulonglong)uVar38 * 3;
          *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
          puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
          if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar38 & 0x3f;
          _Dst[uVar38 >> 6] =
               _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar25 = (undefined8 *)((longlong)local_2f0 + 3);
        if (puVar25 < puVar34) {
          auVar112 = ZEXT1664(auVar93);
          uVar38 = (uint)puVar25;
          fVar113 = fVar76;
          fVar103 = fVar104;
          if ((puVar55 < puVar25 && bVar69) &&
             (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72, puVar25 < local_2b8)
             ) {
            fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
            fVar103 = fVar71 * fVar100 + fVar104;
            fVar113 = fVar96 * fVar100 + fVar76;
            auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
            auVar115 = ZEXT464((uint)DAT_1804fb6e0);
          }
          if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
            fVar100 = auVar112._0_4_ * fVar105;
            auVar112 = ZEXT464((uint)fVar100);
            uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
            uVar38 = uVar15 + 9;
            lVar45 = (ulonglong)uVar38 * 3;
            *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
            *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
            *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
            puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
            if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar38 & 0x3f;
            _Dst[uVar38 >> 6] =
                 _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar25 = (undefined8 *)((longlong)local_2f0 + 4);
          if (puVar25 < puVar34) {
            auVar112 = ZEXT1664(auVar93);
            uVar38 = (uint)puVar25;
            fVar113 = fVar76;
            fVar103 = fVar104;
            if ((puVar55 < puVar25 && bVar69) &&
               (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
               puVar25 < local_2b8)) {
              fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
              fVar103 = fVar71 * fVar100 + fVar104;
              fVar113 = fVar96 * fVar100 + fVar76;
              auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
              auVar115 = ZEXT464((uint)DAT_1804fb6e0);
            }
            if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
              fVar100 = auVar112._0_4_ * fVar105;
              auVar112 = ZEXT464((uint)fVar100);
              uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
              uVar38 = uVar15 + 9;
              lVar45 = (ulonglong)uVar38 * 3;
              *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
              *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
              *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
              puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
              if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar38 & 0x3f;
              _Dst[uVar38 >> 6] =
                   _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar25 = (undefined8 *)((longlong)local_2f0 + 5);
            if (puVar25 < puVar34) {
              auVar112 = ZEXT1664(auVar93);
              uVar38 = (uint)puVar25;
              fVar113 = fVar76;
              fVar103 = fVar104;
              if ((puVar55 < puVar25 && bVar69) &&
                 (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                 puVar25 < local_2b8)) {
                fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
                fVar103 = fVar71 * fVar100 + fVar104;
                fVar113 = fVar96 * fVar100 + fVar76;
                auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                auVar115 = ZEXT464((uint)DAT_1804fb6e0);
              }
              if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
                fVar100 = auVar112._0_4_ * fVar105;
                auVar112 = ZEXT464((uint)fVar100);
                uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
                uVar38 = uVar15 + 9;
                lVar45 = (ulonglong)uVar38 * 3;
                *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
                *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
                *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
                puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
                if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar38 & 0x3f;
                _Dst[uVar38 >> 6] =
                     _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar25 = (undefined8 *)((longlong)local_2f0 + 6);
              if (puVar25 < puVar34) {
                auVar112 = ZEXT1664(auVar93);
                uVar38 = (uint)puVar25;
                fVar113 = fVar76;
                fVar103 = fVar104;
                if ((puVar55 < puVar25 && bVar69) &&
                   (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                   puVar25 < local_2b8)) {
                  fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
                  fVar103 = fVar71 * fVar100 + fVar104;
                  fVar113 = fVar96 * fVar100 + fVar76;
                  auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                  auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                }
                if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
                  fVar100 = auVar112._0_4_ * fVar105;
                  auVar112 = ZEXT464((uint)fVar100);
                  uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
                  uVar38 = uVar15 + 9;
                  lVar45 = (ulonglong)uVar38 * 3;
                  *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
                  *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
                  *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
                  puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
                  if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar38 & 0x3f;
                  _Dst[uVar38 >> 6] =
                       _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
              }
            }
          }
        }
      }
    }
  }
  if (bVar68 && 10 < iVar9) {
    if ((-1 < (int)(uVar66 | uVar32)) && ((int)uVar32 < (int)uVar39)) {
      uVar15 = (uVar58 * uVar32 + uVar66) * iVar9;
      uVar38 = uVar15 + 10;
      lVar45 = (ulonglong)uVar38 * 3;
      *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar104 * fVar105);
      *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar76 * fVar105);
      *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar111 * fVar105);
      puVar46 = (undefined8 *)(ulonglong)uVar15;
      if (0x1fff5 < uVar15) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar38 & 0x3f;
      _Dst[uVar38 >> 6] = _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    puVar25 = (undefined8 *)((longlong)local_2f0 + 1);
    if (puVar25 < puVar34) {
      if ((-1 < (int)(uVar66 | (uint)puVar25)) && ((longlong)puVar25 < lVar48)) {
        uVar15 = (uVar58 * (uint)puVar25 + uVar66) * iVar9;
        uVar38 = uVar15 + 10;
        lVar45 = (ulonglong)uVar38 * 3;
        *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar104 * fVar105);
        *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar76 * fVar105);
        *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)(fVar111 * fVar105);
        puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar104 * fVar105);
        if (0x1fff5 < uVar15) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar38 & 0x3f;
        _Dst[uVar38 >> 6] =
             _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      puVar25 = (undefined8 *)((longlong)local_2f0 + 2);
      if (puVar25 < puVar34) {
        auVar112 = ZEXT1664(auVar93);
        uVar38 = (uint)puVar25;
        fVar113 = fVar76;
        fVar103 = fVar104;
        if ((puVar55 < puVar25 && bVar69) &&
           (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72, puVar25 < local_2b8))
        {
          fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
          fVar103 = fVar71 * fVar100 + fVar104;
          fVar113 = fVar96 * fVar100 + fVar76;
          auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
          auVar115 = ZEXT464((uint)DAT_1804fb6e0);
        }
        if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
          fVar100 = auVar112._0_4_ * fVar105;
          auVar112 = ZEXT464((uint)fVar100);
          uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
          uVar38 = uVar15 + 10;
          lVar45 = (ulonglong)uVar38 * 3;
          *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
          puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
          if (0x1fff5 < uVar15) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar38 & 0x3f;
          _Dst[uVar38 >> 6] =
               _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar25 = (undefined8 *)((longlong)local_2f0 + 3);
        if (puVar25 < puVar34) {
          auVar112 = ZEXT1664(auVar93);
          uVar38 = (uint)puVar25;
          fVar113 = fVar76;
          fVar103 = fVar104;
          if ((puVar55 < puVar25 && bVar69) &&
             (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72, puVar25 < local_2b8)
             ) {
            fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
            fVar103 = fVar71 * fVar100 + fVar104;
            fVar113 = fVar96 * fVar100 + fVar76;
            auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
            auVar115 = ZEXT464((uint)DAT_1804fb6e0);
          }
          if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
            fVar100 = auVar112._0_4_ * fVar105;
            auVar112 = ZEXT464((uint)fVar100);
            uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
            uVar38 = uVar15 + 10;
            lVar45 = (ulonglong)uVar38 * 3;
            *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
            *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
            *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
            puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
            if (0x1fff5 < uVar15) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar38 & 0x3f;
            _Dst[uVar38 >> 6] =
                 _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar25 = (undefined8 *)((longlong)local_2f0 + 4);
          if (puVar25 < puVar34) {
            auVar112 = ZEXT1664(auVar93);
            uVar38 = (uint)puVar25;
            fVar113 = fVar76;
            fVar103 = fVar104;
            if ((puVar55 < puVar25 && bVar69) &&
               (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
               puVar25 < local_2b8)) {
              fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
              fVar103 = fVar71 * fVar100 + fVar104;
              fVar113 = fVar96 * fVar100 + fVar76;
              auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
              auVar115 = ZEXT464((uint)DAT_1804fb6e0);
            }
            if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
              fVar100 = auVar112._0_4_ * fVar105;
              auVar112 = ZEXT464((uint)fVar100);
              uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
              uVar38 = uVar15 + 10;
              lVar45 = (ulonglong)uVar38 * 3;
              *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
              *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
              *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
              puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
              if (0x1fff5 < uVar15) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar38 & 0x3f;
              _Dst[uVar38 >> 6] =
                   _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar25 = (undefined8 *)((longlong)local_2f0 + 5);
            if (puVar25 < puVar34) {
              auVar112 = ZEXT1664(auVar93);
              uVar38 = (uint)puVar25;
              fVar113 = fVar76;
              fVar103 = fVar104;
              if ((puVar55 < puVar25 && bVar69) &&
                 (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                 puVar25 < local_2b8)) {
                fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
                fVar103 = fVar71 * fVar100 + fVar104;
                fVar113 = fVar96 * fVar100 + fVar76;
                auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                auVar115 = ZEXT464((uint)DAT_1804fb6e0);
              }
              if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
                fVar100 = auVar112._0_4_ * fVar105;
                auVar112 = ZEXT464((uint)fVar100);
                uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
                uVar38 = uVar15 + 10;
                lVar45 = (ulonglong)uVar38 * 3;
                *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
                *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
                *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
                puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
                if (0x1fff5 < uVar15) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar38 & 0x3f;
                _Dst[uVar38 >> 6] =
                     _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar25 = (undefined8 *)((longlong)local_2f0 + 6);
              if (puVar25 < puVar34) {
                auVar112 = ZEXT1664(auVar93);
                uVar38 = (uint)puVar25;
                fVar113 = fVar76;
                fVar103 = fVar104;
                if ((puVar55 < puVar25 && bVar69) &&
                   (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72,
                   puVar25 < local_2b8)) {
                  fVar100 = (float)(int)(uVar38 - uVar40) / fVar117;
                  fVar103 = fVar71 * fVar100 + fVar104;
                  fVar113 = fVar96 * fVar100 + fVar76;
                  auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
                  auVar115 = ZEXT464((uint)DAT_1804fb6e0);
                }
                if ((-1 < (int)(uVar66 | uVar38)) && ((longlong)puVar25 < lVar48)) {
                  fVar100 = auVar112._0_4_ * fVar105;
                  auVar112 = ZEXT464((uint)fVar100);
                  uVar15 = (uVar58 * uVar38 + uVar66) * iVar9;
                  uVar38 = uVar15 + 10;
                  lVar45 = (ulonglong)uVar38 * 3;
                  *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
                  *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
                  *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
                  puVar46 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
                  if (0x1fff5 < uVar15) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar38 & 0x3f;
                  _Dst[uVar38 >> 6] =
                       _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
              }
            }
          }
        }
      }
    }
  }
  uVar38 = uVar66 + 1;
  if (param_5 == 0) {
    puVar46 = (undefined8 *)(ulonglong)uVar38;
    if ((8 < iVar9) && ((int)uVar38 < (int)uVar58)) {
      uVar15 = (((uVar32 * uVar58 + (int)local_178 + (int)fVar14) - local_1e4) +
                (uint)(local_1e0 * 0xaaaaaaab >> 0x21) * -3 + 0x15) * iVar9;
      iVar33 = -1;
      puVar25 = local_2f0;
      do {
        auVar112 = ZEXT1664(auVar93);
        fVar113 = fVar76;
        fVar103 = fVar104;
        if ((puVar55 < puVar25 && bVar69) &&
           (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72, puVar25 < local_2b8))
        {
          fVar100 = (float)iVar33 / fVar117;
          fVar103 = fVar71 * fVar100 + fVar104;
          fVar113 = fVar96 * fVar100 + fVar76;
          auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
          auVar115 = ZEXT464((uint)DAT_1804fb6e0);
        }
        if ((-1 < (int)(uVar38 | (uint)puVar25)) && ((longlong)puVar25 < lVar48)) {
          fVar100 = auVar112._0_4_ * fVar105;
          auVar112 = ZEXT464((uint)fVar100);
          uVar52 = uVar15 + 8;
          lVar45 = (ulonglong)uVar52 * 3;
          *(char *)((longlong)_Dst_00 + lVar45) = (char)(int)(fVar103 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x11) = (char)(int)(fVar113 * fVar105);
          *(char *)((longlong)param_1 + lVar45 + 0x12) = (char)(int)fVar100;
          puVar64 = (undefined8 *)(ulonglong)(uint)(int)(fVar113 * fVar105);
          puVar67 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
          if (0x1fff7 < uVar15) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar52 & 0x3f;
          _Dst[uVar52 >> 6] =
               _Dst[uVar52 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar25 = (undefined8 *)((longlong)puVar25 + 1);
        iVar33 = iVar33 + 1;
        uVar15 = uVar15 + iVar9 * uVar58;
      } while ((undefined8 *)(ulonglong)(uVar51 + 4) != puVar25);
    }
    if ((9 < iVar9) && ((int)uVar38 < (int)uVar58)) {
      uVar15 = (((uVar32 * uVar58 + (int)local_178 + (int)fVar14) - local_1e4) +
                (uint)(local_1e0 * 0xaaaaaaab >> 0x21) * -3 + 0x15) * iVar9;
      iVar33 = -1;
      puVar25 = local_2f0;
      do {
        auVar112 = ZEXT1664(auVar93);
        fVar113 = fVar76;
        fVar103 = fVar104;
        if ((puVar55 < puVar25 && bVar69) &&
           (auVar112 = ZEXT1664(auVar94), fVar113 = fVar70, fVar103 = fVar72, puVar25 < local_2b8))
        {
          fVar100 = (float)iVar33 / fVar117;
          fVar103 = fVar71 * fVar100 + fVar104;
          fVar113 = fVar96 * fVar100 + fVar76;
          auVar112 = ZEXT464((uint)(fVar97 * fVar100 + fVar111));
          auVar115 = ZEXT464((uint)DAT_1804fb6e0);
        }
        if ((-1 < (int)(uVar38 | (uint)puVar25)) && ((longlong)puVar25 < lVar48)) {
          fVar100 = auVar112._0_4_ * fVar105;
          auVar112 = ZEXT464((uint)fVar100);
          uVar52 = uVar15 + 9;
          puVar67 = (undefined8 *)((ulonglong)uVar52 * 3);
          *(char *)((longlong)_Dst_00 + (longlong)puVar67) = (char)(int)(fVar103 * fVar105);
          *(char *)((longlong)param_1 + 0x11 + (longlong)puVar67) = (char)(int)(fVar113 * fVar105);
          *(char *)((longlong)param_1 + 0x12 + (longlong)puVar67) = (char)(int)fVar100;
          puVar64 = (undefined8 *)(ulonglong)(uint)(int)(fVar103 * fVar105);
          if (0x1fff6 < uVar15) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar52 & 0x3f;
          _Dst[uVar52 >> 6] =
               _Dst[uVar52 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar25 = (undefined8 *)((longlong)puVar25 + 1);
        iVar33 = iVar33 + 1;
        uVar15 = uVar15 + iVar9 * uVar58;
      } while ((undefined8 *)(ulonglong)(uVar51 + 4) != puVar25);
    }
  }
  uVar52 = 9 - ((uint)local_288 >> 1);
  uVar16 = (uint)local_288 + uVar52;
  uVar15 = uVar66 + 2;
  bVar68 = (longlong)((longlong)local_2f0 + 1U) < lVar48;
  uVar19 = (uint)((longlong)local_2f0 + 1U);
  uVar44 = uVar38 | uVar19;
  puVar46 = (undefined8 *)(ulonglong)CONCAT31((int3)(uVar44 >> 8),-1 < (int)uVar44 && bVar68);
  uVar56 = (uVar58 * uVar19 + uVar38) * iVar9;
  local_2b8 = (undefined8 *)(ulonglong)uVar56;
  uVar17 = (uVar58 * uVar32 + uVar66 + 2) * iVar9;
  local_2f0 = (undefined8 *)(ulonglong)uVar17;
  local_308 = (ulonglong)uVar15;
  uVar47 = (uint)(fVar111 * fVar105);
  puVar57 = (undefined8 *)(ulonglong)uVar47;
  uVar61 = (uint)(fVar104 * fVar105);
  puVar64 = (undefined8 *)(ulonglong)uVar61;
  do {
    if ((int)uVar52 < iVar9) {
      uVar50 = (undefined1)uVar61;
      uVar36 = (undefined1)(int)(fVar76 * fVar105);
      uVar29 = (undefined1)uVar47;
      puVar67 = _Dst_00;
      if ((int)uVar38 < (int)uVar58) {
        if (-1 < (int)(uVar32 | uVar38) && (int)uVar32 < (int)uVar39) {
          uVar18 = (uVar58 * uVar32 + uVar38) * iVar9 + uVar52;
          lVar48 = (ulonglong)uVar18 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar50;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
          if (0x1ffff < uVar18) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar18 & 0x3f;
          _Dst[uVar18 >> 6] =
               _Dst[uVar18 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (-1 < (int)uVar44 && bVar68) {
          uVar18 = uVar56 + uVar52;
          lVar48 = (ulonglong)uVar18 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar50;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
          if (0x1ffff < uVar18) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar18 & 0x3f;
          _Dst[uVar18 >> 6] =
               _Dst[uVar18 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
      }
      if ((int)uVar15 < (int)uVar58) {
        if (-1 < (int)(uVar32 | uVar15) && (int)uVar32 < (int)uVar39) {
          uVar18 = uVar17 + uVar52;
          lVar48 = (ulonglong)uVar18 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar50;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
          if (0x1ffff < uVar18) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar18 & 0x3f;
          _Dst[uVar18 >> 6] =
               _Dst[uVar18 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        if (-1 < (int)(uVar15 | uVar19) && bVar68) {
          uVar18 = (uVar58 * uVar19 + uVar66 + 2) * iVar9 + uVar52;
          lVar48 = (ulonglong)uVar18 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar50;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
          if (0x1ffff < uVar18) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar18 & 0x3f;
          _Dst[uVar18 >> 6] =
               _Dst[uVar18 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
      }
    }
    uVar52 = uVar52 + 1;
  } while (uVar52 < uVar16);
  if ((((-1 < (int)(uVar15 | uVar40)) &&
       (uVar38 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9, uVar38 = (uVar38 >> 4 ^ uVar38) * 0x27d4eb2d,
       uVar38 = (uVar38 >> 0xf ^ uVar38) & 1 | 8, (int)uVar38 < iVar9)) &&
      ((int)uVar15 < (int)uVar58)) && ((int)uVar40 < (int)uVar39)) {
    auVar83 = ZEXT464((uint)DAT_1804fb4e4);
    fVar72 = fVar76 * fVar105 + DAT_1804fb4e4;
    fVar70 = fVar111 * fVar105 + DAT_1804fb4e4;
    uVar38 = (uVar40 * uVar58 + uVar15) * iVar9 + uVar38;
    lVar48 = (ulonglong)uVar38 * 3;
    *(char *)((longlong)_Dst_00 + lVar48) =
         (char)(int)((fVar104 * fVar105 + DAT_1804fb4e4) * fVar105);
    *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)(int)(fVar72 * fVar105);
    *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)(int)(fVar70 * fVar105);
    puVar46 = _Dst_00;
    puVar57 = local_280;
    puVar64 = puVar35;
    puVar67 = (undefined8 *)(ulonglong)local_258;
    if (0x1ffff < uVar38) goto LAB_1803eb4ae;
    bVar65 = (byte)uVar38 & 0x3f;
    _Dst[uVar38 >> 6] = _Dst[uVar38 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
  }
  uVar38 = (uVar7 + 1 >> 0x10 ^ uVar7 + 1 ^ 0x3d) * 9;
  uVar38 = (uVar38 >> 4 ^ uVar38) * 0x27d4eb2d;
  uVar38 = (int)local_1a0 - ((uVar38 >> 0xf ^ uVar38) & 1);
  local_1a0 = (ulonglong)uVar38;
  if (param_6 == 2) {
    local_1a0 = (ulonglong)(uVar38 + 1);
  }
  else if (param_6 == 1) {
    local_1a0 = (ulonglong)(uVar38 - 1);
  }
  iVar33 = (int)local_1a8;
  iVar8 = (int)local_1a0;
  local_290 = local_258 - iVar8;
  uVar66 = local_290 + iVar33;
  puVar25 = (undefined8 *)(ulonglong)uVar66;
  uVar38 = uVar60 - 4;
  if (param_5 == 0) {
    uVar38 = uVar13;
  }
  local_2a0 = (undefined8 *)(ulonglong)uVar38;
  if (0 < iVar8) {
    uVar16 = local_258 + iVar33;
    puVar57 = (undefined8 *)(ulonglong)uVar16;
    auVar80._4_4_ = local_204;
    auVar80._0_4_ = fStack_208;
    auVar80._8_8_ = 0;
    auVar94 = vmovshdup_avx(auVar80);
    auVar83 = ZEXT1664(auVar94);
    auVar86._4_4_ = local_1f4;
    auVar86._0_4_ = fStack_1f8;
    auVar86._8_8_ = 0;
    auVar92 = ZEXT1664(auVar86);
    fVar72 = local_1fc - local_20c;
    auVar95 = ZEXT464((uint)fVar72);
    fVar71 = (float)(int)(local_200 - local_210);
    fVar70 = auVar94._0_4_;
    auVar112 = ZEXT464((uint)(fVar70 * fVar105));
    local_258 = (uint)(local_20c * fVar105);
    uVar60 = (uint)(fVar70 * fVar105);
    local_288 = (undefined8 *)(ulonglong)uVar60;
    auVar94 = vsubps_avx(auVar86,auVar80);
    fVar96 = auVar94._0_4_;
    uVar15 = uVar38 + 1;
    iVar24 = (iVar53 + iVar33) * 0x26254a26 + uVar38 * 0x27d4eb2f +
             ((int)local_168 + iVar8) * -0x26254a26;
    uVar32 = iVar24 + 0xac2bb84c;
    uVar40 = (uVar38 + uVar58 * uVar66) * iVar9 + 6;
    uVar52 = iVar9 * uVar58;
    puVar46 = (undefined8 *)(ulonglong)uVar52;
    fVar14 = (float)((uVar58 * uVar66 + uVar38 + 1) * iVar9 + 6);
    local_2f0 = (undefined8 *)(ulonglong)(iVar24 + 0xd400a37b);
    iVar24 = 6;
    do {
      local_2b8 = (undefined8 *)(ulonglong)uVar40;
      local_308 = (ulonglong)uVar32;
      fVar103 = auVar115._0_4_;
      puVar67 = puVar25;
      uVar17 = uVar32;
      uVar44 = uVar40;
      if (local_200 == local_210) {
        if (local_1f0 == 1) {
          if (iVar24 < iVar9) {
            if ((int)uVar38 < (int)uVar58) {
              do {
                uVar19 = (uint)puVar67;
                if ((int)uVar19 < (int)uVar39 && -1 < (int)(uVar19 | uVar38)) {
                  uVar47 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
                  fVar104 = fVar119 * fVar103 * (float)((uVar47 >> 0x10 ^ uVar47) % 999) +
                            DAT_180502304;
                  uVar47 = (uint)(fVar104 * local_20c * fVar105);
                  puVar67 = (undefined8 *)((ulonglong)uVar44 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)puVar67) = (char)uVar47;
                  *(char *)((longlong)param_1 + 0x11 + (longlong)puVar67) =
                       (char)(int)(fVar104 * fStack_208 * fVar105);
                  *(char *)((longlong)param_1 + 0x12 + (longlong)puVar67) =
                       (char)(int)(fVar104 * fVar70 * fVar105);
                  puVar64 = (undefined8 *)(ulonglong)uVar47;
                  if (0x1ffff < uVar44) goto LAB_1803eb4ae;
                  bVar65 = (byte)uVar44 & 0x3f;
                  _Dst[uVar44 >> 6] =
                       _Dst[uVar44 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar67 = (undefined8 *)(ulonglong)(uVar19 + 1);
                uVar17 = uVar17 + 0x26254a26;
                uVar44 = uVar44 + uVar52;
              } while ((int)(uVar19 + 1) < (int)uVar16);
            }
            puVar35 = local_2f0;
            puVar67 = puVar25;
            fVar104 = fVar14;
            if ((int)uVar15 < (int)uVar58) {
              do {
                uVar17 = (uint)puVar67;
                if ((int)uVar17 < (int)uVar39 && -1 < (int)(uVar17 | uVar15)) {
                  uVar44 = ((uint)((ulonglong)puVar35 >> 0xd) ^ (uint)puVar35) * 0x4bf19f61;
                  fVar76 = fVar119 * fVar103 * (float)((uVar44 >> 0x10 ^ uVar44) % 999) +
                           DAT_180502304;
                  uVar44 = (uint)(fVar76 * local_20c * fVar105);
                  puVar67 = (undefined8 *)((ulonglong)(uint)fVar104 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)puVar67) = (char)uVar44;
                  *(char *)((longlong)param_1 + 0x11 + (longlong)puVar67) =
                       (char)(int)(fVar76 * fStack_208 * fVar105);
                  *(char *)((longlong)param_1 + 0x12 + (longlong)puVar67) =
                       (char)(int)(fVar76 * fVar70 * fVar105);
                  puVar64 = (undefined8 *)(ulonglong)uVar44;
                  if (0x1ffff < (uint)fVar104) goto LAB_1803eb4ae;
                  bVar65 = SUB41(fVar104,0) & 0x3f;
                  _Dst[(uint)fVar104 >> 6] =
                       _Dst[(uint)fVar104 >> 6] &
                       (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
                }
                puVar35 = (undefined8 *)(ulonglong)((uint)puVar35 + 0x26254a26);
                puVar67 = (undefined8 *)(ulonglong)(uVar17 + 1);
                fVar104 = (float)((int)fVar104 + uVar52);
              } while ((int)(uVar17 + 1) < (int)uVar16);
            }
          }
        }
        else if (iVar24 < iVar9) {
          uVar36 = (undefined1)(int)(fStack_208 * fVar105);
          uVar29 = (undefined1)uVar60;
          puVar64 = puVar25;
          uVar17 = uVar40;
          puVar67 = puVar57;
          if ((int)uVar38 < (int)uVar58) {
            do {
              uVar44 = (uint)puVar64;
              if ((int)uVar44 < (int)uVar39 && -1 < (int)(uVar44 | uVar38)) {
                lVar48 = (ulonglong)uVar17 * 3;
                *(char *)((longlong)_Dst_00 + lVar48) = (char)local_258;
                *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
                *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
                puVar64 = local_2a0;
                if (0x1ffff < uVar17) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar17 & 0x3f;
                _Dst[uVar17 >> 6] =
                     _Dst[uVar17 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar64 = (undefined8 *)(ulonglong)(uVar44 + 1);
              uVar17 = uVar17 + uVar52;
            } while ((int)(uVar44 + 1) < (int)uVar16);
          }
          puVar64 = puVar25;
          fVar103 = fVar14;
          if ((int)uVar15 < (int)uVar58) {
            do {
              uVar17 = (uint)puVar64;
              if ((int)uVar17 < (int)uVar39 && -1 < (int)(uVar17 | uVar15)) {
                lVar48 = (ulonglong)(uint)fVar103 * 3;
                *(char *)((longlong)_Dst_00 + lVar48) = (char)local_258;
                *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar36;
                *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar29;
                puVar64 = local_2a0;
                if (0x1ffff < (uint)fVar103) goto LAB_1803eb4ae;
                bVar65 = SUB41(fVar103,0) & 0x3f;
                _Dst[(uint)fVar103 >> 6] =
                     _Dst[(uint)fVar103 >> 6] &
                     (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar64 = (undefined8 *)(ulonglong)(uVar17 + 1);
              fVar103 = (float)((int)fVar103 + uVar52);
            } while ((int)(uVar17 + 1) < (int)uVar16);
          }
        }
      }
      else {
        do {
          uVar19 = (uint)puVar67;
          if ((int)local_210 < (int)uVar19) {
            if ((int)uVar19 < (int)local_200) {
              fVar76 = (float)(int)(-local_210 + uVar19) / fVar71;
              fVar111 = auVar94._4_4_ * fVar76;
              fVar97 = auVar94._8_4_ * fVar76;
              fVar117 = auVar94._12_4_ * fVar76;
              auVar112 = ZEXT1664(CONCAT412(fVar117,CONCAT48(fVar97,CONCAT44(fVar111,fVar96 * fVar76
                                                                            ))));
              fVar104 = fVar76 * fVar72 + local_20c;
              fVar76 = fVar96 * fVar76 + fStack_208;
              fVar111 = fVar111 + local_204;
              fVar97 = fVar97 + 0.0;
              fVar117 = fVar117 + 0.0;
              in_ZMM13 = ZEXT1664(CONCAT412(fVar117,CONCAT48(fVar97,CONCAT44(fVar111,fVar76))));
              if (local_1f0 == 1) {
                uVar47 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
                fVar113 = (float)((uVar47 >> 0x10 ^ uVar47) % 999) * fVar103 * fVar119 +
                          DAT_180502304;
                in_ZMM13 = ZEXT1664(CONCAT412(fVar113 * fVar117,
                                              CONCAT48(fVar113 * fVar97,
                                                       CONCAT44(fVar113 * fVar111,fVar113 * fVar76))
                                             ));
                fVar104 = fVar113 * fVar104;
              }
            }
            else {
              in_ZMM13 = ZEXT1664(auVar86);
              fVar104 = local_1fc;
              if (local_1f0 == 1) {
                uVar47 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
                fVar76 = fVar119 * fVar103 * (float)((uVar47 >> 0x10 ^ uVar47) % 999) +
                         DAT_180502304;
                fVar104 = fVar76 * local_1fc;
                in_ZMM13 = ZEXT1664(CONCAT412(fVar76 * 0.0,
                                              CONCAT48(fVar76 * 0.0,
                                                       CONCAT44(fVar76 * local_1f4,
                                                                fVar76 * fStack_1f8))));
              }
            }
          }
          else {
            in_ZMM13 = ZEXT1664(auVar80);
            fVar104 = local_20c;
            if (local_1f0 == 1) {
              uVar47 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
              fVar76 = fVar119 * fVar103 * (float)((uVar47 >> 0x10 ^ uVar47) % 999) + DAT_180502304;
              fVar104 = fVar76 * local_20c;
              in_ZMM13 = ZEXT1664(CONCAT412(fVar76 * 0.0,
                                            CONCAT48(fVar76 * 0.0,
                                                     CONCAT44(fVar76 * local_204,fVar76 * fStack_208
                                                             ))));
            }
          }
          if (((int)uVar19 < (int)uVar39 && -1 < (int)(uVar19 | uVar38)) &&
              ((int)uVar38 < (int)uVar58 && iVar24 < iVar9)) {
            auVar89 = vmovshdup_avx(in_ZMM13._0_16_);
            puVar67 = (undefined8 *)((ulonglong)uVar44 * 3);
            *(char *)((longlong)_Dst_00 + (longlong)puVar67) = (char)(int)(fVar104 * fVar105);
            *(char *)((longlong)param_1 + 0x11 + (longlong)puVar67) =
                 (char)(int)(in_ZMM13._0_4_ * fVar105);
            *(char *)((longlong)param_1 + 0x12 + (longlong)puVar67) =
                 (char)(int)(auVar89._0_4_ * fVar105);
            puVar64 = (undefined8 *)(ulonglong)(uint)(int)(fVar104 * fVar105);
            if (0x1ffff < uVar44) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar44 & 0x3f;
            _Dst[uVar44 >> 6] =
                 _Dst[uVar44 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar67 = (undefined8 *)(ulonglong)(uVar19 + 1);
          uVar17 = uVar17 + 0x26254a26;
          uVar44 = uVar44 + uVar52;
          puVar64 = local_2f0;
          puVar35 = puVar25;
          fVar104 = fVar14;
        } while ((int)(uVar19 + 1) < (int)uVar16);
        do {
          uVar44 = (uint)puVar35;
          uVar17 = (uint)puVar64;
          if ((int)local_210 < (int)uVar44) {
            if ((int)uVar44 < (int)local_200) {
              fVar111 = (float)(int)(-local_210 + uVar44) / fVar71;
              fVar97 = auVar94._4_4_ * fVar111;
              fVar117 = auVar94._8_4_ * fVar111;
              fVar113 = auVar94._12_4_ * fVar111;
              auVar112 = ZEXT1664(CONCAT412(fVar113,CONCAT48(fVar117,CONCAT44(fVar97,fVar96 * 
                                                  fVar111))));
              fVar76 = fVar111 * fVar72 + local_20c;
              fVar111 = fVar96 * fVar111 + fStack_208;
              fVar97 = fVar97 + local_204;
              fVar117 = fVar117 + 0.0;
              fVar113 = fVar113 + 0.0;
              in_ZMM13 = ZEXT1664(CONCAT412(fVar113,CONCAT48(fVar117,CONCAT44(fVar97,fVar111))));
              if (local_1f0 == 1) {
                uVar19 = ((uint)((ulonglong)puVar64 >> 0xd) ^ uVar17) * 0x4bf19f61;
                fVar100 = (float)((uVar19 >> 0x10 ^ uVar19) % 999) * fVar103 * fVar119 +
                          DAT_180502304;
                in_ZMM13 = ZEXT1664(CONCAT412(fVar100 * fVar113,
                                              CONCAT48(fVar100 * fVar117,
                                                       CONCAT44(fVar100 * fVar97,fVar100 * fVar111))
                                             ));
                fVar76 = fVar100 * fVar76;
              }
            }
            else {
              in_ZMM13 = ZEXT1664(auVar86);
              fVar76 = local_1fc;
              if (local_1f0 == 1) {
                uVar19 = ((uint)((ulonglong)puVar64 >> 0xd) ^ uVar17) * 0x4bf19f61;
                fVar111 = fVar119 * fVar103 * (float)((uVar19 >> 0x10 ^ uVar19) % 999) +
                          DAT_180502304;
                fVar76 = fVar111 * local_1fc;
                in_ZMM13 = ZEXT1664(CONCAT412(fVar111 * 0.0,
                                              CONCAT48(fVar111 * 0.0,
                                                       CONCAT44(fVar111 * local_1f4,
                                                                fVar111 * fStack_1f8))));
              }
            }
          }
          else {
            in_ZMM13 = ZEXT1664(auVar80);
            fVar76 = local_20c;
            if (local_1f0 == 1) {
              uVar19 = ((uint)((ulonglong)puVar64 >> 0xd) ^ uVar17) * 0x4bf19f61;
              fVar111 = fVar119 * fVar103 * (float)((uVar19 >> 0x10 ^ uVar19) % 999) + DAT_180502304
              ;
              fVar76 = fVar111 * local_20c;
              in_ZMM13 = ZEXT1664(CONCAT412(fVar111 * 0.0,
                                            CONCAT48(fVar111 * 0.0,
                                                     CONCAT44(fVar111 * local_204,
                                                              fVar111 * fStack_208))));
            }
          }
          if (((int)uVar44 < (int)uVar39 && -1 < (int)(uVar44 | uVar15)) &&
              ((int)uVar15 < (int)uVar58 && iVar24 < iVar9)) {
            auVar89 = vmovshdup_avx(in_ZMM13._0_16_);
            puVar67 = (undefined8 *)((ulonglong)(uint)fVar104 * 3);
            *(char *)((longlong)_Dst_00 + (longlong)puVar67) = (char)(int)(fVar76 * fVar105);
            *(char *)((longlong)param_1 + 0x11 + (longlong)puVar67) =
                 (char)(int)(in_ZMM13._0_4_ * fVar105);
            *(char *)((longlong)param_1 + 0x12 + (longlong)puVar67) =
                 (char)(int)(auVar89._0_4_ * fVar105);
            puVar64 = (undefined8 *)(ulonglong)(uint)(int)(fVar76 * fVar105);
            if (0x1ffff < (uint)fVar104) goto LAB_1803eb4ae;
            bVar65 = SUB41(fVar104,0) & 0x3f;
            _Dst[(uint)fVar104 >> 6] =
                 _Dst[(uint)fVar104 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar64 = (undefined8 *)(ulonglong)(uVar17 + 0x26254a26);
          puVar35 = (undefined8 *)(ulonglong)(uVar44 + 1);
          fVar104 = (float)((int)fVar104 + uVar52);
        } while ((int)(uVar44 + 1) < (int)uVar16);
      }
      iVar24 = iVar24 + 1;
      uVar32 = uVar32 + 0x165667b1;
      uVar40 = uVar40 + 1;
      fVar14 = (float)((int)fVar14 + 1);
      local_2f0 = (undefined8 *)(ulonglong)((int)local_2f0 + 0x165667b1);
    } while (iVar24 != 0xc);
    iVar9 = *(int *)((longlong)param_1 + 4);
    uVar58 = *(uint *)(param_1 + 1);
    local_300 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
  }
  uVar39 = uVar7 + 2;
  local_258 = 1;
  if (param_5 == 0) {
    uVar32 = uVar38 + 2;
    uVar39 = (uVar39 >> 0x10 ^ uVar39 ^ 0x3d) * 9;
    uVar39 = (uVar39 >> 4 ^ uVar39) * 0x27d4eb2d;
    local_258 = ((uVar39 >> 0xf ^ uVar39) & 1) + 1;
    puVar57 = (undefined8 *)(ulonglong)local_200;
    local_2b8 = (undefined8 *)(ulonglong)(uint)(int)(local_20c * fVar105);
    fVar103 = (float)(int)(uVar66 - local_210) / (float)(int)(local_200 - local_210);
    auVar81._4_4_ = local_204;
    auVar81._0_4_ = fStack_208;
    auVar81._8_8_ = 0;
    auVar94 = vmovshdup_avx(auVar81);
    auVar83 = ZEXT1664(auVar94);
    auVar87._4_4_ = local_1f4;
    auVar87._0_4_ = fStack_1f8;
    auVar87._8_8_ = 0;
    auVar92 = ZEXT1664(auVar87);
    fVar70 = auVar94._0_4_ * fVar105;
    auVar112 = ZEXT464((uint)fVar70);
    local_308 = (ulonglong)(uint)(int)(fStack_208 * fVar105);
    auVar89 = vsubps_avx(auVar87,auVar81);
    fVar72 = local_20c + fVar103 * (local_1fc - local_20c);
    auVar95 = ZEXT464((uint)fVar72);
    fVar104 = auVar89._0_4_ * fVar103 + fStack_208;
    fVar76 = auVar89._4_4_ * fVar103 + local_204;
    fVar111 = auVar89._8_4_ * fVar103 + 0.0;
    fVar103 = auVar89._12_4_ * fVar103 + 0.0;
    uVar21 = (ulonglong)((uVar58 * uVar66 + uVar32) * iVar9);
    local_2f8 = (undefined8 *)(ulonglong)uVar58;
    uVar40 = uVar66 | uVar32;
    uVar39 = (iVar53 + iVar33) * 0x26254a26 + uVar38 * 0x27d4eb2f +
             ((int)local_168 + iVar8) * -0x26254a26 + 0xfbd58eaa;
    puVar62 = (undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x24);
    uVar60 = (uVar13 + uVar58 * uVar66 + 2) * iVar9;
    local_2f0 = (undefined8 *)(ulonglong)uVar60;
    puVar67 = (undefined8 *)0x6;
    do {
      bVar68 = (longlong)puVar67 < (longlong)iVar9;
      fVar97 = auVar115._0_4_;
      puVar46 = (undefined8 *)(ulonglong)local_210;
      if (local_200 == local_210) {
        if (local_1f0 == 1) {
          if ((bVar68 && (int)uVar32 < (int)uVar58) &&
             ((int)uVar66 < (int)local_300 && -1 < (int)uVar40)) {
            uVar15 = (uVar39 >> 0xd ^ uVar39) * 0x4bf19f61;
            fVar97 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar97 * fVar119 + DAT_180502304;
            fVar117 = fVar97 * fStack_208 * fVar105;
            auVar112 = ZEXT464((uint)fVar117);
            puVar62[-2] = (char)(int)(fVar97 * local_20c * fVar105);
            puVar62[-1] = (char)(int)fVar117;
            *puVar62 = (char)(int)(fVar97 * auVar94._0_4_ * fVar105);
joined_r0x0001803e9e47:
            puVar64 = local_2a0;
            if (0x1ffff < (longlong)puVar67 + uVar21) goto LAB_1803eb4ae;
            goto LAB_1803e9c64;
          }
        }
        else if ((bVar68 && (int)uVar32 < (int)uVar58) &&
                ((int)uVar66 < (int)local_300 && -1 < (int)uVar40)) {
          puVar62[-2] = (char)(int)(local_20c * fVar105);
          puVar62[-1] = (char)(int)(fStack_208 * fVar105);
          *puVar62 = (char)(int)fVar70;
          goto joined_r0x0001803e9e47;
        }
      }
      else {
        if ((int)local_210 < (int)uVar66) {
          if ((int)uVar66 < (int)local_200) {
            auVar112 = ZEXT1664(CONCAT412(fVar103,CONCAT48(fVar111,CONCAT44(fVar76,fVar104))));
            fVar117 = fVar72;
            if (local_1f0 == 1) {
              uVar15 = (uVar39 >> 0xd ^ uVar39) * 0x4bf19f61;
              fVar97 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar97 * fVar119 + DAT_180502304;
              auVar112 = ZEXT1664(CONCAT412(fVar97 * fVar103,
                                            CONCAT48(fVar97 * fVar111,
                                                     CONCAT44(fVar97 * fVar76,fVar97 * fVar104))));
              fVar117 = fVar97 * fVar72;
            }
          }
          else {
            auVar112 = ZEXT1664(auVar87);
            fVar117 = local_1fc;
            if (local_1f0 == 1) {
              uVar15 = (uVar39 >> 0xd ^ uVar39) * 0x4bf19f61;
              fVar97 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar97 * fVar119 + DAT_180502304;
              fVar117 = fVar97 * local_1fc;
              auVar112 = ZEXT1664(CONCAT412(fVar97 * 0.0,
                                            CONCAT48(fVar97 * 0.0,
                                                     CONCAT44(fVar97 * local_1f4,fVar97 * fStack_1f8
                                                             ))));
            }
          }
        }
        else {
          auVar112 = ZEXT1664(auVar81);
          fVar117 = local_20c;
          if (local_1f0 == 1) {
            uVar15 = (uVar39 >> 0xd ^ uVar39) * 0x4bf19f61;
            fVar97 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * fVar97 * fVar119 + DAT_180502304;
            fVar117 = fVar97 * local_20c;
            auVar112 = ZEXT1664(CONCAT412(fVar97 * 0.0,
                                          CONCAT48(fVar97 * 0.0,
                                                   CONCAT44(fVar97 * local_204,fVar97 * fStack_208))
                                         ));
          }
        }
        if (((int)uVar58 <= (int)uVar32 || (int)local_300 <= (int)uVar66) ||
            ((int)uVar40 < 0 || !bVar68)) goto LAB_1803e9c79;
        auVar89 = vmovshdup_avx(auVar112._0_16_);
        auVar115 = ZEXT464((uint)DAT_1804fb6e0);
        fVar97 = auVar112._0_4_ * fVar105;
        auVar112 = ZEXT464((uint)fVar97);
        puVar62[-2] = (char)(int)(fVar117 * fVar105);
        puVar62[-1] = (char)(int)fVar97;
        *puVar62 = (char)(int)(auVar89._0_4_ * fVar105);
        puVar64 = local_2a0;
        if (0x1ffff < uVar60 + (int)puVar67) goto LAB_1803eb4ae;
LAB_1803e9c64:
        bVar65 = (byte)(uVar21 + (longlong)puVar67) & 0x3f;
        _Dst[uVar21 + (longlong)puVar67 >> 6] =
             _Dst[uVar21 + (longlong)puVar67 >> 6] &
             (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
LAB_1803e9c79:
      puVar67 = (undefined8 *)((longlong)puVar67 + 1);
      uVar39 = uVar39 + 0x165667b1;
      puVar62 = puVar62 + 3;
    } while (puVar67 != (undefined8 *)0xc);
    iVar9 = *(int *)((longlong)param_1 + 4);
    uVar58 = *(uint *)(param_1 + 1);
    local_300 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
    uVar39 = uVar7 + 3;
  }
  local_280 = (undefined8 *)(ulonglong)uVar39;
  uVar7 = (iVar27 + 7U >> 0x10 ^ iVar27 + 7U ^ 0x3d) * 9;
  uVar39 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar7 = (iVar27 + 6U >> 0x10 ^ iVar27 + 6U ^ 0x3d) * 9;
  uVar32 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar7 = (iVar27 + 5U >> 0x10 ^ iVar27 + 5U ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar40 = (param_5 ^ 1) + 4 + (uint)(param_5 ^ 1);
  uVar60 = local_258 + uVar38 + 1;
  uVar52 = 9 - (uVar40 >> 1);
  puVar35 = (undefined8 *)(ulonglong)uVar52;
  uVar7 = (uint)((float)((uVar7 >> 0xf ^ uVar7) % 0x9c + 0x96) * fVar105);
  local_2f8 = (undefined8 *)(ulonglong)uVar7;
  uVar32 = (uint)((float)((uVar32 >> 0xf ^ uVar32) % 0x9c + 0x96) * fVar105);
  local_2e8 = (undefined8 *)(ulonglong)uVar32;
  bVar68 = (int)uVar60 < (int)uVar58;
  uVar4 = (undefined3)(uVar58 >> 8);
  uVar15 = uVar66 | uVar60;
  iVar27 = uVar58 * uVar66;
  uVar21 = (ulonglong)((iVar27 + uVar60) * iVar9);
  uVar50 = (undefined1)(int)((float)((uVar39 >> 0xf ^ uVar39) % 0x96 + 10) * fVar105);
  uVar36 = (undefined1)uVar7;
  uVar29 = (undefined1)uVar32;
  if (((((int)uVar52 < iVar9) && (bVar68)) && (-1 < (int)uVar15)) && ((int)uVar66 < (int)local_300))
  {
    uVar23 = (longlong)puVar35 + uVar21;
    puVar57 = (undefined8 *)(uVar23 * 3);
    *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar57) = uVar36;
    *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar57) = uVar29;
    *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar57) = uVar50;
    puVar46 = (undefined8 *)(ulonglong)CONCAT31(uVar4,bVar68);
    puVar64 = local_2a0;
    puVar67 = puVar35;
    if (0x1ffff < uVar23) goto LAB_1803eb4ae;
    bVar65 = (byte)uVar23 & 0x3f;
    _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
  }
  uVar52 = uVar52 + uVar40;
  puVar67 = (undefined8 *)(ulonglong)uVar52;
  puVar57 = (undefined8 *)(longlong)iVar9;
  lVar48 = (longlong)puVar35 + 1;
  if (uVar52 != (uint)lVar48) {
    puVar46 = (undefined8 *)((ulonglong)CONCAT31(uVar4,bVar68) ^ 1);
    cVar37 = (char)puVar46;
    if (((lVar48 < (longlong)puVar57) && (cVar37 == '\0')) &&
       ((-1 < (int)uVar15 && ((int)uVar66 < (int)local_300)))) {
      uVar23 = lVar48 + uVar21;
      lVar48 = uVar23 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
      *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
      puVar64 = local_2a0;
      if (0x1ffff < uVar23) goto LAB_1803eb4ae;
      bVar65 = (byte)uVar23 & 0x3f;
      _Dst[uVar23 >> 6] = _Dst[uVar23 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65)
      ;
    }
    lVar48 = (longlong)puVar35 + 2;
    if (uVar52 != (uint)lVar48) {
      if (((lVar48 < (longlong)puVar57) && (cVar37 == '\0')) &&
         ((-1 < (int)uVar15 && ((int)uVar66 < (int)local_300)))) {
        uVar23 = lVar48 + uVar21;
        lVar48 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
        *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
        puVar64 = local_2a0;
        if (0x1ffff < uVar23) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        _Dst[uVar23 >> 6] =
             _Dst[uVar23 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      lVar48 = (longlong)puVar35 + 3;
      if (uVar52 != (uint)lVar48) {
        if ((((lVar48 < (longlong)puVar57) && (cVar37 == '\0')) && (-1 < (int)uVar15)) &&
           ((int)uVar66 < (int)local_300)) {
          uVar23 = lVar48 + uVar21;
          lVar48 = uVar23 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
          *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
          puVar64 = local_2a0;
          if (0x1ffff < uVar23) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar23 & 0x3f;
          _Dst[uVar23 >> 6] =
               _Dst[uVar23 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        lVar48 = (longlong)puVar35 + 4;
        if (uVar52 != (uint)lVar48) {
          if (((lVar48 < (longlong)puVar57) && (cVar37 == '\0')) &&
             ((-1 < (int)uVar15 && ((int)uVar66 < (int)local_300)))) {
            uVar23 = lVar48 + uVar21;
            lVar48 = uVar23 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
            *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
            *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
            puVar64 = local_2a0;
            if (0x1ffff < uVar23) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar23 & 0x3f;
            _Dst[uVar23 >> 6] =
                 _Dst[uVar23 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          lVar48 = (longlong)puVar35 + 5;
          if (((uVar52 != (uint)lVar48) && (lVar48 < (longlong)puVar57)) &&
             ((cVar37 == '\0' && ((-1 < (int)uVar15 && ((int)uVar66 < (int)local_300)))))) {
            uVar21 = lVar48 + uVar21;
            lVar48 = uVar21 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar48) = uVar36;
            *(undefined1 *)((longlong)param_1 + lVar48 + 0x11) = uVar29;
            *(undefined1 *)((longlong)param_1 + lVar48 + 0x12) = uVar50;
            puVar46 = local_2e8;
            puVar64 = local_2a0;
            if (0x1ffff < uVar21) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
        }
      }
    }
  }
  if (iVar8 < 2) goto LAB_1803ea9f4;
  uVar7 = uVar51 + iVar33;
  puVar46 = (undefined8 *)(ulonglong)uVar7;
  if (iVar9 < 8) {
LAB_1803ea50f:
    bVar31 = false;
    bVar68 = false;
    bVar69 = false;
  }
  else {
    uVar40 = uVar38 + 1;
    uVar32 = (uVar38 + iVar27 + 1) * iVar9 + 7;
    iVar53 = iVar9 * uVar58;
    uVar39 = uVar40;
    do {
      puVar64 = puVar25;
      uVar15 = uVar32;
      if ((int)uVar39 < (int)uVar58) {
        do {
          uVar52 = (uint)puVar64;
          if ((-1 < (int)(uVar52 | uVar39)) && ((int)uVar52 < (int)local_300)) {
            puVar67 = (undefined8 *)((longlong)(ulonglong)uVar15 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar67) = 0;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar67) = 0;
            puVar64 = (undefined8 *)(ulonglong)uVar15;
            if (0x1fff8 < uVar15 - 7) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar15 & 0x3f;
            puVar67 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (ulonglong)puVar67;
          }
          puVar64 = (undefined8 *)(ulonglong)(uVar52 + 1);
          uVar15 = uVar15 + iVar53;
        } while ((int)(uVar52 + 1) < (int)uVar7);
      }
      uVar39 = uVar39 + 1;
      uVar32 = uVar32 + iVar9;
    } while ((int)uVar39 < (int)uVar60);
    if (iVar9 == 8) goto LAB_1803ea50f;
    uVar32 = (uVar38 + iVar27 + 1) * iVar9 + 8;
    uVar39 = uVar40;
    do {
      puVar64 = puVar25;
      uVar15 = uVar32;
      if ((int)uVar39 < (int)uVar58) {
        do {
          uVar52 = (uint)puVar64;
          if ((-1 < (int)(uVar52 | uVar39)) && ((int)uVar52 < (int)local_300)) {
            puVar67 = (undefined8 *)((longlong)(ulonglong)uVar15 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar67) = 0;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar67) = 0;
            puVar64 = (undefined8 *)(ulonglong)uVar15;
            if (0x1fff7 < uVar15 - 8) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar15 & 0x3f;
            puVar67 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (ulonglong)puVar67;
          }
          puVar64 = (undefined8 *)(ulonglong)(uVar52 + 1);
          uVar15 = uVar15 + iVar53;
        } while ((int)(uVar52 + 1) < (int)uVar7);
      }
      uVar39 = uVar39 + 1;
      uVar32 = uVar32 + iVar9;
    } while ((int)uVar39 < (int)uVar60);
    if (iVar9 < 10) {
      bVar68 = true;
      bVar31 = false;
      bVar69 = false;
    }
    else {
      uVar32 = (uVar38 + iVar27 + 1) * iVar9 + 9;
      uVar39 = uVar40;
      do {
        puVar64 = puVar25;
        uVar15 = uVar32;
        if ((int)uVar39 < (int)uVar58) {
          do {
            uVar52 = (uint)puVar64;
            if ((-1 < (int)(uVar52 | uVar39)) && ((int)uVar52 < (int)local_300)) {
              puVar67 = (undefined8 *)((longlong)(ulonglong)uVar15 * 3);
              *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar67) = 0;
              *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar67) = 0;
              puVar64 = (undefined8 *)(ulonglong)uVar15;
              if (0x1fff6 < uVar15 - 9) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar15 & 0x3f;
              puVar67 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (ulonglong)puVar67;
            }
            puVar64 = (undefined8 *)(ulonglong)(uVar52 + 1);
            uVar15 = uVar15 + iVar53;
          } while ((int)(uVar52 + 1) < (int)uVar7);
        }
        uVar39 = uVar39 + 1;
        uVar32 = uVar32 + iVar9;
      } while ((int)uVar39 < (int)uVar60);
      if (iVar9 == 10) {
        bVar31 = false;
      }
      else {
        uVar39 = (uVar38 + iVar27 + 1) * iVar9 + 10;
        do {
          puVar64 = puVar25;
          uVar32 = uVar39;
          if ((int)uVar40 < (int)uVar58) {
            do {
              uVar15 = (uint)puVar64;
              if ((-1 < (int)(uVar15 | uVar40)) && ((int)uVar15 < (int)local_300)) {
                puVar64 = (undefined8 *)((ulonglong)uVar32 * 3);
                *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar64) = 0;
                *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar64) = 0;
                if (0x1fff5 < uVar32 - 10) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar32 & 0x3f;
                _Dst[uVar32 >> 6] =
                     _Dst[uVar32 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar64 = (undefined8 *)(ulonglong)(uVar15 + 1);
              uVar32 = uVar32 + iVar53;
            } while ((int)(uVar15 + 1) < (int)uVar7);
          }
          uVar40 = uVar40 + 1;
          uVar39 = uVar39 + iVar9;
        } while ((int)uVar40 < (int)uVar60);
        bVar31 = true;
      }
      bVar68 = true;
      bVar69 = true;
    }
  }
  if ((7 < iVar9) && ((int)uVar38 < (int)uVar58)) {
    uVar39 = (uVar38 + iVar27) * iVar9 + 7;
    puVar64 = puVar25;
    do {
      uVar32 = (uint)puVar64;
      if ((-1 < (int)(uVar32 | uVar38)) && ((int)uVar32 < (int)local_300)) {
        puVar67 = (undefined8 *)((ulonglong)uVar39 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar67) = 0xf1e;
        *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar67) = 5;
        if (0x1fff8 < uVar39 - 7) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar39 & 0x3f;
        puVar67 = (undefined8 *)(-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        _Dst[uVar39 >> 6] = _Dst[uVar39 >> 6] & (ulonglong)puVar67;
      }
      puVar64 = (undefined8 *)(ulonglong)(uVar32 + 1);
      uVar39 = uVar39 + iVar9 * uVar58;
    } while ((int)(uVar32 + 1) < (int)uVar7);
  }
  if ((bVar68) && ((int)uVar38 < (int)uVar58)) {
    uVar39 = (uVar38 + iVar27) * iVar9 + 8;
    puVar64 = puVar25;
    do {
      uVar32 = (uint)puVar64;
      if ((-1 < (int)(uVar32 | uVar38)) && ((int)uVar32 < (int)local_300)) {
        puVar64 = (undefined8 *)((ulonglong)uVar39 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar64) = 0xf1e;
        *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar64) = 5;
        if (0x1fff7 < uVar39 - 8) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar39 & 0x3f;
        _Dst[uVar39 >> 6] =
             _Dst[uVar39 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      puVar64 = (undefined8 *)(ulonglong)(uVar32 + 1);
      uVar39 = uVar39 + iVar9 * uVar58;
    } while ((int)(uVar32 + 1) < (int)uVar7);
  }
  if ((bVar69) && ((int)uVar38 < (int)uVar58)) {
    uVar39 = (uVar38 + iVar27) * iVar9 + 9;
    puVar64 = puVar25;
    do {
      uVar32 = (uint)puVar64;
      if ((-1 < (int)(uVar32 | uVar38)) && ((int)uVar32 < (int)local_300)) {
        puVar64 = (undefined8 *)((ulonglong)uVar39 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar64) = 0xf1e;
        *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar64) = 5;
        if (0x1fff6 < uVar39 - 9) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar39 & 0x3f;
        _Dst[uVar39 >> 6] =
             _Dst[uVar39 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      puVar64 = (undefined8 *)(ulonglong)(uVar32 + 1);
      uVar39 = uVar39 + iVar9 * uVar58;
    } while ((int)(uVar32 + 1) < (int)uVar7);
  }
  if ((bVar31) && ((int)uVar38 < (int)uVar58)) {
    uVar39 = (iVar27 + uVar38) * iVar9 + 10;
    do {
      uVar32 = (uint)puVar25;
      if ((-1 < (int)(uVar32 | uVar38)) && ((int)uVar32 < (int)local_300)) {
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar39 * 3) = 0xf1e;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar39 * 3 + 0x12) = 5;
        puVar64 = local_2a0;
        if (0x1fff5 < uVar39 - 10) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar39 & 0x3f;
        _Dst[uVar39 >> 6] =
             _Dst[uVar39 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
      }
      puVar25 = (undefined8 *)(ulonglong)(uVar32 + 1);
      uVar39 = uVar39 + iVar9 * uVar58;
    } while ((int)(uVar32 + 1) < (int)uVar7);
  }
LAB_1803ea9f4:
  uVar7 = uVar66 + 1;
  puVar57 = (undefined8 *)((longlong)puVar57 - 6);
  uVar21 = (ulonglong)(iVar9 * (uVar58 * uVar7 + local_258 + uVar38 + 1) + 6);
  puVar62 = (undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x15);
  lVar48 = 1;
  bVar68 = false;
  do {
    uVar39 = (uint)local_280;
    uVar40 = uVar39 + 1;
    uVar23 = (ulonglong)uVar40;
    uVar32 = ((uint)((ulonglong)local_280 >> 0x10) ^ uVar39 ^ 0x3d) * 9;
    uVar32 = (uVar32 >> 4 ^ uVar32) * 0x27d4eb2d;
    bVar68 = (bool)(((uVar32 >> 0xf ^ uVar32) & 1) == 0 & (bVar68 ^ 1U));
    if (bVar68) {
      if (((((int)(uVar60 | uVar7) < 0) || ((longlong)puVar57 <= lVar48)) ||
          ((int)uVar58 <= (int)uVar60)) || ((int)local_300 <= (int)uVar7)) {
        uVar23 = (ulonglong)(uVar39 + 4);
      }
      else {
        uVar32 = (uVar39 + 3 >> 0x10 ^ uVar39 + 3 ^ 0x3d) * 9;
        uVar32 = (uVar32 >> 4 ^ uVar32) * 0x27d4eb2d;
        uVar15 = (uint)((float)((uVar32 >> 0xf ^ uVar32) % 0x38 + 200) * fVar105);
        uVar32 = (uVar39 + 2 >> 0x10 ^ uVar39 + 2 ^ 0x3d) * 9;
        uVar32 = (uVar32 >> 4 ^ uVar32) * 0x27d4eb2d;
        uVar52 = (uint)((float)((uVar32 >> 0xf ^ uVar32) % 0x38 + 200) * fVar105);
        uVar32 = (uVar40 >> 0x10 ^ uVar40 ^ 0x3d) * 9;
        uVar32 = (uVar32 >> 4 ^ uVar32) * 0x27d4eb2d;
        uVar23 = uVar21 + lVar48;
        puVar62[-2] = (char)(int)((float)((uVar32 >> 0xf ^ uVar32) % 0x38 + 200) * fVar105);
        puVar62[-1] = (char)uVar52;
        *puVar62 = (char)uVar15;
        puVar46 = (undefined8 *)(ulonglong)uVar7;
        puVar64 = (undefined8 *)(ulonglong)uVar15;
        puVar67 = (undefined8 *)(ulonglong)uVar52;
        if (0x1ffff < uVar23) goto LAB_1803eb4ae;
        bVar65 = (byte)uVar23 & 0x3f;
        _Dst[uVar23 >> 6] =
             _Dst[uVar23 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        uVar23 = (ulonglong)(uVar39 + 4);
      }
    }
    lVar48 = lVar48 + 1;
    puVar62 = puVar62 + 3;
    local_280 = (undefined8 *)uVar23;
  } while (lVar48 != 5);
  uVar7 = (uint)uVar23;
  uVar32 = uVar7 + 8;
  uVar39 = (uVar7 + 7 >> 0x10 ^ uVar7 + 7 ^ 0x3d) * 9;
  uVar39 = (uVar39 >> 4 ^ uVar39) * 0x27d4eb2d;
  if (((uVar39 >> 0xf ^ uVar39) & 1) != 0) {
    uVar39 = (uVar7 + 6 >> 0x10 ^ uVar7 + 6 ^ 0x3d) * 9;
    uVar39 = (uVar39 >> 4 ^ uVar39) * 0x27d4eb2d;
    fVar71 = (float)((uVar39 >> 0xf ^ uVar39) % 1000) / DAT_18050ae90;
    uVar39 = (uVar7 + 2 >> 0x10 ^ uVar7 + 2 ^ 0x3d) * 9;
    uVar58 = (uVar39 >> 4 ^ uVar39) * 0x27d4eb2d;
    uVar58 = uVar58 >> 0xf ^ uVar58;
    uVar39 = (uVar7 + 5 >> 0x10 ^ uVar7 + 5 ^ 0x3d) * 9;
    uVar39 = (uVar39 >> 4 ^ uVar39) * 0x27d4eb2d;
    uVar39 = uVar39 >> 0xf ^ uVar39;
    local_104 = fVar71 * (float)(int)(uVar58 % 0xf0 - uVar39 % 0xf0) + (float)(uVar39 % 0xf0 + 10);
    auVar94._4_4_ = uVar7;
    auVar94._0_4_ = uVar7;
    auVar94._8_4_ = uVar7;
    auVar94._12_4_ = uVar7;
    auVar94 = vpaddd_avx(auVar94,_DAT_180501f50);
    auVar82 = vpsrld_avx(auVar94,0x10);
    auVar88._4_4_ = DAT_1805019e0;
    auVar88._0_4_ = DAT_1805019e0;
    auVar88._8_4_ = DAT_1805019e0;
    auVar88._12_4_ = DAT_1805019e0;
    local_114 = (float)(uVar58 % 0xf0 + 10);
    auVar82 = auVar94 ^ auVar88 ^ auVar82;
    local_120 = 0;
    local_110 = 0xe;
    auVar94 = vpinsrd_avx(ZEXT416((uint)(uVar23 >> 0x10) ^ uVar7 ^ 0x3d),
                          uVar7 + 1 >> 0x10 ^ uVar7 + 1 ^ 0x3d,1);
    auVar89 = vpslld_avx(auVar94,3);
    auVar94 = vpaddd_avx(auVar94,auVar89);
    auVar89 = vpsrld_avx(auVar94,4);
    auVar90._4_4_ = DAT_1805019e4;
    auVar90._0_4_ = DAT_1805019e4;
    auVar90._8_4_ = DAT_1805019e4;
    auVar90._12_4_ = DAT_1805019e4;
    auVar94 = vpmulld_avx(auVar89 ^ auVar94,auVar90);
    auVar93 = vpsrld_avx(auVar94,0xf);
    auVar93 = auVar93 ^ auVar94;
    auVar94 = vpshufd_avx(auVar93,0xf5);
    auVar102._4_4_ = DAT_180501a70;
    auVar102._0_4_ = DAT_180501a70;
    auVar102._8_4_ = DAT_180501a70;
    auVar102._12_4_ = DAT_180501a70;
    auVar94 = vpmuludq_avx(auVar94,auVar102);
    auVar89 = vpmuludq_avx(auVar93,auVar102);
    auVar89 = vpshufd_avx(auVar89,0xf5);
    auVar94 = vpblendd_avx2(auVar89,auVar94,10);
    auVar94 = vpsrld_avx(auVar94,7);
    auVar109._4_4_ = DAT_180501ba0;
    auVar109._0_4_ = DAT_180501ba0;
    auVar109._8_4_ = DAT_180501ba0;
    auVar109._12_4_ = DAT_180501ba0;
    auVar94 = vpmulld_avx(auVar94,auVar109);
    auVar93 = vpsubd_avx(auVar93,auVar94);
    auVar94 = vpslld_avx(auVar82,3);
    auVar94 = vpaddd_avx(auVar82,auVar94);
    auVar89 = vpsrld_avx(auVar94,4);
    auVar94 = vpmulld_avx(auVar89 ^ auVar94,auVar90);
    auVar82 = vpsrld_avx(auVar94,0xf);
    auVar82 = auVar82 ^ auVar94;
    auVar94 = vpshufd_avx(auVar82,0xf5);
    auVar94 = vpmuludq_avx(auVar94,auVar102);
    auVar89 = vpmuludq_avx(auVar82,auVar102);
    auVar89 = vpshufd_avx(auVar89,0xf5);
    auVar94 = vpblendd_avx2(auVar89,auVar94,10);
    auVar94 = vpsrld_avx(auVar94,7);
    auVar94 = vpmulld_avx(auVar94,auVar109);
    auVar89 = vpsubd_avx(auVar82,auVar94);
    auVar94 = vpsubd_avx(auVar93,auVar89);
    auVar94 = vcvtdq2ps_avx(auVar94);
    auVar91._4_4_ = DAT_180501b14;
    auVar91._0_4_ = DAT_180501b14;
    auVar91._8_4_ = DAT_180501b14;
    auVar91._12_4_ = DAT_180501b14;
    auVar89 = vpaddd_avx(auVar89,auVar91);
    auVar89 = vcvtdq2ps_avx(auVar89);
    auVar75._0_4_ = fVar71 * auVar94._0_4_ + auVar89._0_4_;
    auVar75._4_4_ = fVar71 * auVar94._4_4_ + auVar89._4_4_;
    auVar75._8_4_ = fVar71 * auVar94._8_4_ + auVar89._8_4_;
    auVar75._12_4_ = fVar71 * auVar94._12_4_ + auVar89._12_4_;
    auVar94 = vpaddd_avx(auVar93,auVar91);
    auVar94 = vcvtdq2ps_avx(auVar94);
    uVar120 = vmovlps_avx(auVar94);
    uStack_11c = (undefined4)uVar120;
    local_118 = (float)((ulonglong)uVar120 >> 0x20);
    local_10c = vmovlps_avx(auVar75);
    local_100 = 0;
    FUN_1803d91a0(param_1,&local_120,4,local_150,uVar51,10,local_128 & 0xffffffff,
                  local_198 & 0xffffffff,uVar32);
    iVar9 = *(int *)((longlong)param_1 + 4);
    uVar58 = *(uint *)(param_1 + 1);
    local_300 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
    iVar33 = (int)local_1a8;
    iVar8 = (int)local_1a0;
    uVar32 = uVar7 + 9;
  }
  local_288 = (undefined8 *)(ulonglong)uVar32;
  uVar51 = uVar66 - 1;
  puVar57 = (undefined8 *)(ulonglong)local_210;
  puVar67 = (undefined8 *)(ulonglong)local_1f0;
  auVar112 = ZEXT464((uint)fStack_208);
  auVar115 = ZEXT464((uint)local_204);
  auVar83 = ZEXT464((uint)local_1fc);
  auVar92 = ZEXT464((uint)fStack_1f8);
  auVar95 = ZEXT464((uint)local_1f4);
  fVar14 = local_1fc - local_20c;
  fVar71 = fStack_1f8 - fStack_208;
  local_250 = (undefined8 *)(ulonglong)local_200;
  in_ZMM13 = ZEXT1664(CONCAT124(auVar106._4_12_,(float)(int)(local_200 - local_210)));
  fVar96 = local_1f4 - local_204;
  fVar103 = auVar106._0_4_;
  local_2f0 = (undefined8 *)(ulonglong)(uint)(int)(local_20c * fVar103);
  local_2b8 = (undefined8 *)(ulonglong)(uint)(int)(fStack_208 * fVar103);
  local_308 = (ulonglong)(uint)(int)(local_204 * fVar103);
  uVar39 = (uVar58 * uVar51 + uVar38) * iVar9 + 7;
  fVar70 = (float)(int)(uVar51 - local_210) / (float)(int)(local_200 - local_210);
  fVar119 = local_20c + fVar14 * fVar70;
  fVar72 = fStack_208 + fVar71 * fVar70;
  fVar70 = local_204 + fVar96 * fVar70;
  uVar7 = ((int)local_180 + iVar33) * 0x26254a26 + uVar38 * 0x27d4eb2f +
          (iVar8 + (int)local_168) * -0x26254a26 + 0x9c5cd5d7;
  iVar27 = 7;
  local_2f8 = (undefined8 *)(ulonglong)uVar58;
  do {
    bVar68 = iVar27 < iVar9;
    puVar64 = local_2a0;
    uVar32 = uVar39;
    uVar40 = uVar7;
    uVar121 = uStack_1b4;
    if (local_200 == local_210) {
      if (local_1f0 == 1) {
        uVar40 = uVar39;
        uVar32 = uVar7;
        if (bVar68) {
          do {
            uVar15 = (uint)puVar64;
            if ((((int)uVar15 < (int)uVar58) && (-1 < (int)(uVar51 | uVar15))) &&
               ((int)uVar66 <= (int)local_300)) {
              uVar52 = (uVar32 >> 0xd ^ uVar32) * 0x4bf19f61;
              fVar104 = (float)((uVar52 >> 0x10 ^ uVar52) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              uVar52 = (uint)(fStack_208 * fVar104 * fVar103);
              puVar64 = (undefined8 *)(ulonglong)uVar52;
              lVar48 = (ulonglong)uVar40 * 3;
              *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)(fVar104 * local_20c * fVar103);
              *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)uVar52;
              *(char *)((longlong)param_1 + lVar48 + 0x12) =
                   (char)(int)(local_204 * fVar104 * fVar103);
              puVar46 = _Dst_00;
              if (0x1ffff < uVar40) goto LAB_1803eb4ae;
              bVar65 = (byte)uVar40 & 0x3f;
              _Dst[uVar40 >> 6] =
                   _Dst[uVar40 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
            }
            puVar64 = (undefined8 *)(ulonglong)(uVar15 + 1);
            uVar40 = uVar40 + iVar9;
            uVar32 = uVar32 + 0x27d4eb2f;
          } while ((int)(uVar15 + 1) < (int)uVar60);
        }
      }
      else if (bVar68) {
        do {
          uVar40 = (uint)puVar64;
          if ((((int)uVar40 < (int)uVar58) && (-1 < (int)(uVar51 | uVar40))) &&
             ((int)uVar66 <= (int)local_300)) {
            lVar48 = (ulonglong)uVar32 * 3;
            *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)(local_20c * fVar103);
            *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)(int)(fStack_208 * fVar103);
            *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)(int)(local_204 * fVar103);
            puVar46 = _Dst_00;
            puVar64 = local_2a0;
            if (0x1ffff < uVar32) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar32 & 0x3f;
            _Dst[uVar32 >> 6] =
                 _Dst[uVar32 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar64 = (undefined8 *)(ulonglong)(uVar40 + 1);
          uVar32 = uVar32 + iVar9;
        } while ((int)(uVar40 + 1) < (int)uVar60);
      }
    }
    else {
      do {
        if ((int)local_210 < (int)uVar51) {
          if ((int)local_200 < (int)uVar66) {
            fVar76 = local_1fc;
            fVar111 = fStack_1f8;
            fVar104 = local_1f4;
            if (local_1f0 == 1) {
              uVar15 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
              fVar104 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              fVar76 = fVar104 * local_1fc;
              fVar111 = fVar104 * fStack_1f8;
              fVar104 = fVar104 * local_1f4;
            }
          }
          else {
            fVar76 = fVar119;
            fVar111 = fVar72;
            fVar104 = fVar70;
            if (local_1f0 == 1) {
              uVar15 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
              fVar104 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              fVar76 = fVar119 * fVar104;
              fVar111 = fVar72 * fVar104;
              fVar104 = fVar104 * fVar70;
            }
          }
        }
        else {
          fVar76 = local_20c;
          fVar111 = fStack_208;
          fVar104 = local_204;
          if (local_1f0 == 1) {
            uVar15 = (uVar40 >> 0xd ^ uVar40) * 0x4bf19f61;
            fVar104 = (float)((uVar15 >> 0x10 ^ uVar15) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                      DAT_180502304;
            fVar76 = fVar104 * local_20c;
            fVar111 = fStack_208 * fVar104;
            fVar104 = local_204 * fVar104;
          }
        }
        uVar15 = (uint)puVar64;
        if (((bVar68 && -1 < (int)(uVar51 | uVar15)) && ((int)uVar15 < (int)uVar58)) &&
           ((int)uVar66 <= (int)local_300)) {
          puVar46 = (undefined8 *)((ulonglong)uVar32 * 3);
          *(char *)((longlong)_Dst_00 + (longlong)puVar46) = (char)(int)(fVar76 * fVar103);
          *(char *)((longlong)param_1 + 0x11 + (longlong)puVar46) = (char)(int)(fVar111 * fVar103);
          *(char *)((longlong)param_1 + 0x12 + (longlong)puVar46) = (char)(int)(fVar104 * fVar103);
          if (0x1ffff < uVar32) goto LAB_1803eb4ae;
          bVar65 = (byte)uVar32 & 0x3f;
          _Dst[uVar32 >> 6] =
               _Dst[uVar32 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
        }
        puVar64 = (undefined8 *)(ulonglong)(uVar15 + 1);
        uVar32 = uVar32 + iVar9;
        uVar40 = uVar40 + 0x27d4eb2f;
      } while ((int)(uVar15 + 1) < (int)uVar60);
    }
    puVar46 = (undefined8 *)(ulonglong)uVar58;
    iVar27 = iVar27 + 1;
    uVar39 = uVar39 + 1;
    uVar7 = uVar7 + 0x165667b1;
    fVar104 = local_20c;
  } while (iVar27 != 0xb);
LAB_1803eb4b3:
  local_2d8._0_4_ = uVar13;
  pfVar6 = local_1c0;
  fVar72 = DAT_1804fe518;
  fVar119 = DAT_1804fb6e8;
  fVar70 = auVar106._0_4_;
  uVar7 = (uint)local_288;
  if ((param_5 == 0) &&
     (uVar7 = (uint)local_288 + 1,
     uVar13 = ((uint)((ulonglong)local_288 >> 0x10) ^ (uint)local_288 ^ 0x3d) * 9,
     uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d, ((uVar13 >> 0xf ^ uVar13) & 1) != 0)) {
    uVar7 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
    uVar66 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
    uVar7 = (uint)local_288 + 2;
    local_288 = (undefined8 *)(ulonglong)uVar7;
    uVar13 = 2;
    if (2 < (int)local_290) {
      uVar13 = local_290;
    }
    uVar39 = uVar13 - 2;
    iVar53 = local_258 + ((uVar66 >> 0xf ^ uVar66) & 1) + (uint)local_2d8 + 2;
    iVar27 = (int)puVar46;
    uVar66 = ((uint)local_2d8 + iVar27 * uVar39) * iVar9 + 8;
    iVar33 = (int)puVar57;
    puVar25 = (undefined8 *)(longlong)(int)(uint)local_2d8;
    local_258 = (uint)local_2d8;
    fVar76 = (float)(int)(uVar39 - iVar33) / in_ZMM13._0_4_;
    fVar103 = fVar104 + fVar76 * fVar14;
    fVar111 = auVar112._0_4_;
    fVar71 = fVar111 + fVar71 * fVar76;
    fVar105 = auVar115._0_4_;
    fVar96 = fVar105 + fVar96 * fVar76;
    uVar38 = (iVar27 * uVar39 + uVar38) * iVar9 + 8;
    local_2d8 = 8;
    uVar13 = ((local_1b8 + uVar13 * 0x26254a26) - local_1e8) +
             (uint)(local_1e0 * 0xaaaaaaab >> 0x21) * -0x777ec18d + 0xb8c475b;
    do {
      local_1b8 = uVar13;
      bVar68 = (longlong)local_2d8 < (longlong)iVar9;
      iVar8 = (int)puVar67;
      puVar64 = puVar25;
      uVar51 = local_1b8;
      uVar13 = uVar66;
      uVar121 = uStack_1b4;
      if ((int)local_250 == iVar33) {
        if (iVar8 == 1) {
          puVar35 = puVar25;
          uVar13 = local_1b8;
          uVar51 = uVar66;
          if (bVar68) {
            do {
              if ((((longlong)puVar35 < (longlong)iVar27) && (-1 < (int)(uVar39 | (uint)puVar35)))
                 && ((int)uVar39 < (int)local_300)) {
                uVar58 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
                fVar76 = fVar72 * (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 +
                         DAT_180502304;
                lVar48 = (longlong)(ulonglong)uVar51 * 3;
                *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)(fVar76 * fVar104 * fVar70);
                *(char *)((longlong)param_1 + lVar48 + 0x11) =
                     (char)(int)(fVar111 * fVar76 * fVar70);
                *(char *)((longlong)param_1 + lVar48 + 0x12) =
                     (char)(int)(fVar105 * fVar76 * fVar70);
                puVar64 = (undefined8 *)(ulonglong)uVar51;
                if (0x1ffff < uVar51) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar51 & 0x3f;
                _Dst[uVar51 >> 6] =
                     _Dst[uVar51 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar35 = (undefined8 *)((longlong)puVar35 + 1);
              uVar13 = uVar13 + 0x27d4eb2f;
              uVar51 = uVar51 + iVar9;
            } while ((longlong)puVar35 < (longlong)iVar53);
          }
        }
        else {
          puVar64 = local_2a0;
          uVar51 = uVar38;
          if (bVar68) {
            do {
              uVar58 = (uint)puVar64;
              if ((((int)uVar58 < (int)puVar46) && (-1 < (int)(uVar39 | uVar58))) &&
                 ((int)uVar39 < (int)local_300)) {
                lVar48 = (ulonglong)uVar51 * 3;
                *(char *)((longlong)_Dst_00 + lVar48) = (char)local_2f0;
                *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)local_2b8;
                *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)local_308;
                if (0x1ffff < uVar13) goto LAB_1803eb4ae;
                bVar65 = (byte)uVar51 & 0x3f;
                _Dst[uVar51 >> 6] =
                     _Dst[uVar51 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
              }
              puVar64 = (undefined8 *)(ulonglong)(uVar58 + 1);
              uVar13 = uVar13 + iVar9;
              uVar51 = uVar51 + iVar9;
            } while ((int)(uVar58 + 1) < iVar53);
          }
        }
      }
      else {
        do {
          if (iVar33 < (int)uVar39) {
            if ((int)uVar39 < (int)local_250) {
              in_ZMM13 = ZEXT464((uint)fVar71);
              fVar76 = fVar96;
              fVar97 = fVar103;
              if (iVar8 == 1) {
                uVar58 = (uVar51 >> 0xd ^ uVar51) * 0x4bf19f61;
                fVar97 = fVar72 * (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 +
                         DAT_180502304;
                in_ZMM13 = ZEXT464((uint)(fVar71 * fVar97));
                fVar76 = fVar96 * fVar97;
                fVar97 = fVar97 * fVar103;
              }
            }
            else {
              in_ZMM13 = ZEXT1664(auVar92._0_16_);
              fVar76 = auVar95._0_4_;
              fVar97 = auVar83._0_4_;
              if (iVar8 == 1) {
                uVar58 = (uVar51 >> 0xd ^ uVar51) * 0x4bf19f61;
                fVar97 = fVar72 * (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 +
                         DAT_180502304;
                in_ZMM13 = ZEXT464((uint)(fVar97 * auVar92._0_4_));
                fVar76 = fVar97 * auVar95._0_4_;
                fVar97 = fVar97 * auVar83._0_4_;
              }
            }
          }
          else {
            in_ZMM13 = ZEXT1664(auVar112._0_16_);
            fVar76 = fVar105;
            fVar97 = fVar104;
            if (iVar8 == 1) {
              uVar58 = (uVar51 >> 0xd ^ uVar51) * 0x4bf19f61;
              fVar76 = fVar72 * (float)((uVar58 >> 0x10 ^ uVar58) % 999) * DAT_1804fb6e0 +
                       DAT_180502304;
              fVar97 = fVar76 * fVar104;
              in_ZMM13 = ZEXT464((uint)(fVar111 * fVar76));
              fVar76 = fVar105 * fVar76;
            }
          }
          if (((bVar68 && -1 < (int)(uVar39 | (uint)puVar64)) &&
              ((longlong)puVar64 < (longlong)iVar27)) && ((int)uVar39 < (int)local_300)) {
            lVar48 = (ulonglong)uVar13 * 3;
            *(char *)((longlong)_Dst_00 + lVar48) = (char)(int)(fVar97 * fVar70);
            *(char *)((longlong)param_1 + lVar48 + 0x11) = (char)(int)(in_ZMM13._0_4_ * fVar70);
            *(char *)((longlong)param_1 + lVar48 + 0x12) = (char)(int)(fVar76 * fVar70);
            puVar46 = (undefined8 *)((ulonglong)local_2f8 & 0xffffffff);
            if (0x1ffff < uVar13) goto LAB_1803eb4ae;
            bVar65 = (byte)uVar13 & 0x3f;
            _Dst[uVar13 >> 6] =
                 _Dst[uVar13 >> 6] & (-2L << bVar65 | 0xfffffffffffffffeU >> 0x40 - bVar65);
          }
          puVar64 = (undefined8 *)((longlong)puVar64 + 1);
          uVar13 = uVar13 + iVar9;
          uVar51 = uVar51 + 0x27d4eb2f;
        } while ((longlong)puVar64 < (longlong)iVar53);
      }
      local_2d8 = local_2d8 + 1;
      uVar66 = uVar66 + 1;
      uVar38 = uVar38 + 1;
      uVar13 = local_1b8 + 0x165667b1;
    } while (local_2d8 != 10);
  }
  uVar13 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
  uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  iVar27 = (uVar13 >> 0xf ^ uVar13) % 3 + 3;
  uVar7 = (uVar7 + 1 >> 0x10 ^ uVar7 + 1 ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  iVar33 = (uVar7 >> 0xf ^ uVar7) % 3 + 3;
  local_118 = fVar70 * local_1c0[2] + DAT_1804fe55c;
  auVar110._8_8_ = DAT_18052ee18;
  auVar110._0_8_ = DAT_18052ee18;
  auVar77._0_4_ = (float)DAT_18052ee18 + fVar119 * (float)*(undefined8 *)local_1c0;
  fVar71 = (float)((ulonglong)DAT_18052ee18 >> 0x20);
  auVar77._4_4_ = fVar71 + fVar119 * (float)((ulonglong)*(undefined8 *)local_1c0 >> 0x20);
  auVar77._8_4_ = (float)DAT_18052ee18 + fVar119 * 0.0;
  auVar77._12_4_ = fVar71 + fVar119 * 0.0;
  uVar120 = vmovlps_avx(auVar77);
  local_120 = (undefined4)uVar120;
  uStack_11c = (undefined4)((ulonglong)uVar120 >> 0x20);
  fVar71 = DAT_1804fe55c;
  fVar14 = fVar119;
  fVar96 = fVar119;
  fVar72 = fVar119;
  FUN_1803ebd10(param_1,3,10,puVar10,iVar27,iVar33,local_1c0,&local_120,0);
  local_118 = fVar70 * pfVar6[2] + fVar71;
  auVar78._0_4_ = auVar110._0_4_ + fVar119 * (float)*(undefined8 *)pfVar6;
  auVar78._4_4_ = auVar110._4_4_ + fVar14 * (float)((ulonglong)*(undefined8 *)pfVar6 >> 0x20);
  auVar78._8_4_ = auVar110._8_4_ + fVar96 * 0.0;
  auVar78._12_4_ = auVar110._12_4_ + fVar72 * 0.0;
  uVar120 = vmovlps_avx(auVar78);
  local_120 = (undefined4)uVar120;
  uStack_11c = (undefined4)((ulonglong)uVar120 >> 0x20);
  FUN_1803ebd10(param_1,0xe,10,puVar10,iVar27,iVar33,pfVar6,&local_120,1);
  FUN_1803a62b0(param_1,1);
  return;
LAB_1803eb4ae:
  uStack_1b4 = uVar121;
  uVar38 = (uint)puVar64;
  iVar9 = FUN_18013ae60();
  uVar13 = (uint)local_2d8;
  fVar104 = extraout_XMM0_Da;
  goto LAB_1803eb4b3;
}
