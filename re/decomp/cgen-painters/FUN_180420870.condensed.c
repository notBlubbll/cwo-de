// FUN_180420870 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180420870(float *param_1,uint param_2,uint param_3,float *param_4,byte param_5,byte param_6
                  )

{
  float *pfVar1;
  float *_Dst;
  float fVar2;
  byte bVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  uint7 uVar14;
  longlong lVar13;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  float *_Dst_00;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  float *pfVar32;
  longlong lVar33;
  uint uVar34;
  float *pfVar35;
  bool bVar36;
  undefined1 uVar37;
  undefined4 uVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  float *pfVar42;
  float *pfVar43;
  float *pfVar44;
  ulonglong uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  float *pfVar49;
  float *pfVar50;
  float *pfVar51;
  ulonglong uVar52;
  undefined1 uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  float *pfVar57;
  float *pfVar58;
  ulonglong uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  float *pfVar65;
  uint uVar66;
  uint uVar67;
  float *pfVar68;
  float *pfVar69;
  char cVar70;
  int iVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  float *pfVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  int iVar80;
  float *pfVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  float *pfVar85;
  ulonglong uVar86;
  undefined1 uVar87;
  float *unaff_R13;
  ulonglong uVar88;
  bool bVar89;
  uint uVar90;
  uint uVar91;
  float *pfVar92;
  undefined1 uVar93;
  uint uVar94;
  float *unaff_R15;
  float *pfVar95;
  bool bVar96;
  bool bVar97;
  bool bVar98;
  bool bVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  float fVar115;
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 in_ZMM4 [64];
  float fVar121;
  undefined1 auVar122 [16];
  float fVar123;
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  float fVar126;
  float fVar127;
  undefined8 local_2f0;
  float *local_2e8;
  ulonglong local_2e0;
  float *local_2d8;
  uint local_2cc;
  undefined8 local_2c8;
  float *local_2b0;
  float *local_2a8;
  float *local_2a0;
  float *local_298;
  float *local_290;
  float *local_288;
  undefined8 local_278;
  longlong local_268;
  ulonglong local_260;
  float *local_258;
  float *local_248;
  float *local_240;
  float *local_238;
  ulonglong local_230;
  float *local_220;
  longlong local_218;
  uint local_210;
  float *local_208;
  uint local_1f8;
  ulonglong local_1e8;
  float *local_1e0;
  float *local_1d8;
  char local_19c;
  ulonglong local_198;
  uint local_18c;
  float local_188;
  float fStack_184;
  float local_180;
  uint local_17c;
  float local_178;
  float fStack_174;
  float local_170;
  uint local_16c;
  ulonglong local_168;
  float *local_160;
  ulonglong local_158;
  float local_150;
  float local_14c;
  undefined4 local_148;
  uint local_144;
  float local_140;
  int local_13c;
  float *local_138;
  ulonglong local_130;
  uint local_124;
  int local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  ulonglong local_110;
  float *local_108;
  float *local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  
  lVar13 = local_218;
  uVar7 = _UNK_18052eeb8;
  local_258 = (float *)(ulonglong)param_3;
  pfVar95 = (float *)(ulonglong)param_2;
  *(undefined8 *)param_1 = _DAT_18052eeb0;
  *(undefined8 *)(param_1 + 2) = uVar7;
  _Dst = param_1 + 0x18004;
  _Dst_00 = param_1 + 4;
  memset(_Dst_00,0,0x32a0);
  memset(_Dst,0,0x4000);
  local_14c = *param_4;
  fVar126 = param_4[1];
  local_150 = param_4[2];
  uVar9 = (param_3 >> 0x10 ^ param_3 ^ 0x3d) * 9;
  uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
  if ((uVar9 >> 0xf ^ uVar9) * -0x55555555 < 0x55555556) {
    local_14c = local_14c + DAT_1804fe558;
    fVar126 = fVar126 + DAT_1804fe558;
    local_150 = local_150 + DAT_1804fe550;
  }
  uVar9 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
  uVar54 = (uVar9 >> 0xf ^ uVar9) & 1;
  uVar9 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
  uVar82 = (uVar9 >> 0xf ^ uVar9) & 1;
  uVar9 = uVar82 | 8;
  if (param_5 == 0) {
    uVar9 = uVar82 + 9;
  }
  pfVar85 = (float *)(ulonglong)uVar9;
  uVar82 = uVar54 | 10;
  if (param_5 == 0) {
    uVar82 = uVar54 + 0xb;
  }
  pfVar57 = (float *)(ulonglong)uVar82;
  uVar54 = uVar82 >> 1;
  uVar34 = 10 - uVar54;
  pfVar35 = (float *)(ulonglong)uVar34;
  local_130 = (ulonglong)(uVar9 >> 1);
  uVar90 = 10 - (uVar9 >> 1);
  pfVar92 = (float *)(ulonglong)uVar90;
  local_18c = 0;
  local_188 = (float)*(undefined8 *)param_4;
  fStack_184 = (float)((ulonglong)*(undefined8 *)param_4 >> 0x20);
  local_180 = param_4[2];
  local_17c = 0;
  local_178 = (float)*(undefined8 *)param_4;
  fStack_174 = (float)((ulonglong)*(undefined8 *)param_4 >> 0x20);
  local_170 = param_4[2];
  local_16c = 0;
  FUN_1804828e0(param_1,&local_18c,0,uVar34,uVar90,0xc,uVar82 + 1,uVar9);
  uVar34 = uVar34 + uVar82;
  local_2a8 = (float *)(ulonglong)uVar34;
  fVar2 = param_1[1];
  fVar115 = param_1[2];
  local_2f0 = (float *)(ulonglong)(uint)fVar115;
  fVar110 = param_1[3];
  pfVar49 = (float *)(longlong)(int)fVar110;
  local_2e0 = (ulonglong)(uint)fVar2;
  pfVar81 = _Dst_00;
  pfVar8 = local_2c8;
  pfVar12 = local_2a0;
  local_208 = param_4;
  uVar38 = local_148;
  uVar73 = local_144;
  local_138 = pfVar35;
  if (0 < (int)fVar2) {
    uVar26 = (((int)fVar115 * uVar90 - uVar54) + 10) * (int)fVar2;
    pfVar65 = pfVar35;
    do {
      pfVar58 = pfVar92;
      pfVar76 = (float *)(ulonglong)uVar26;
      uVar21 = uVar9;
      pfVar44 = pfVar95;
      if ((int)pfVar65 < (int)fVar115) {
        do {
          uVar18 = (uint)pfVar76;
          if ((longlong)pfVar58 < (longlong)pfVar49) {
            unaff_R15 = (float *)((longlong)pfVar76 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)unaff_R15) = 0;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)unaff_R15) = 0;
            pfVar32 = (float *)(ulonglong)uVar26;
            pfVar69 = (float *)(ulonglong)uVar21;
            if (0x1ffff < uVar18) goto LAB_18042c02e;
            bVar15 = (byte)pfVar76 & 0x3f;
            unaff_R13 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            unaff_R15 = (float *)(ulonglong)(uVar18 >> 6);
            *(ulonglong *)(_Dst + (longlong)unaff_R15 * 2) =
                 *(ulonglong *)(_Dst + (longlong)unaff_R15 * 2) & (ulonglong)unaff_R13;
          }
          pfVar57 = (float *)((longlong)pfVar58 + 1);
          uVar21 = uVar21 - 1;
          pfVar58 = pfVar57;
          pfVar76 = (float *)(ulonglong)(uVar18 + (int)fVar115 * (int)fVar2);
        } while (uVar21 != 0);
      }
      uVar21 = (int)pfVar65 + 1;
      pfVar65 = (float *)(ulonglong)uVar21;
      uVar26 = uVar26 + (int)fVar2;
    } while (uVar21 != uVar34);
    if (0xb < (int)fVar2) {
      uVar26 = (((int)fVar115 * uVar90 - uVar54) + 10) * (int)fVar2;
      pfVar65 = pfVar35;
      do {
        pfVar58 = pfVar92;
        pfVar76 = (float *)(ulonglong)uVar26;
        uVar21 = uVar9;
        if ((int)pfVar65 < (int)fVar115) {
          do {
            uVar18 = (uint)pfVar76;
            if ((longlong)pfVar58 < (longlong)pfVar49) {
              uVar10 = uVar18 + 0xb;
              unaff_R15 = (float *)((ulonglong)uVar10 * 3);
              *(undefined2 *)((longlong)_Dst_00 + (longlong)unaff_R15) = 0;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)unaff_R15) = 0;
              pfVar32 = (float *)(ulonglong)uVar26;
              pfVar69 = (float *)(ulonglong)uVar21;
              if (0x1fff4 < uVar18) goto LAB_18042c02e;
              bVar15 = (byte)uVar10 & 0x3f;
              unaff_R13 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              unaff_R15 = (float *)(ulonglong)(uVar10 >> 6);
              *(ulonglong *)(_Dst + (longlong)unaff_R15 * 2) =
                   *(ulonglong *)(_Dst + (longlong)unaff_R15 * 2) & (ulonglong)unaff_R13;
            }
            pfVar57 = (float *)((longlong)pfVar58 + 1);
            uVar21 = uVar21 - 1;
            pfVar58 = pfVar57;
            pfVar76 = (float *)(ulonglong)(uVar18 + (int)fVar115 * (int)fVar2);
          } while (uVar21 != 0);
        }
        uVar21 = (int)pfVar65 + 1;
        pfVar65 = (float *)(ulonglong)uVar21;
        uVar26 = uVar26 + (int)fVar2;
      } while (uVar21 != uVar34);
    }
  }
  uVar21 = param_3 + 1;
  pfVar44 = (float *)(ulonglong)uVar21;
  local_2cc = param_2 + 2;
  uVar26 = uVar90 + uVar9;
  pfVar35 = (float *)(ulonglong)uVar26;
  uVar90 = ((((int)fVar115 * uVar90 + uVar82) - uVar54) + 10) * (int)fVar2;
  pfVar65 = (float *)0x1;
  do {
    uVar90 = uVar90 + 1;
    local_248 = pfVar95;
    if (((int)pfVar65 < (int)fVar2) &&
       (pfVar58 = pfVar92, uVar18 = uVar9, uVar10 = uVar90, (int)uVar34 < (int)fVar115)) {
      do {
        if ((longlong)pfVar58 < (longlong)pfVar49) {
          unaff_R15 = (float *)((longlong)(ulonglong)uVar10 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)unaff_R15) = 0;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)unaff_R15) = 0;
          pfVar32 = (float *)(ulonglong)(uint)((int)fVar115 * (int)fVar2);
          pfVar69 = (float *)(ulonglong)uVar18;
          pfVar76 = (float *)(ulonglong)uVar10;
          if (0x1ffff < uVar10) goto LAB_18042c02e;
          bVar15 = (byte)uVar10 & 0x3f;
          unaff_R13 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          unaff_R15 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)unaff_R15 * 2) =
               *(ulonglong *)(_Dst + (longlong)unaff_R15 * 2) & (ulonglong)unaff_R13;
        }
        pfVar57 = (float *)((longlong)pfVar58 + 1);
        uVar18 = uVar18 - 1;
        pfVar58 = pfVar57;
        uVar10 = uVar10 + (int)fVar115 * (int)fVar2;
      } while (uVar18 != 0);
    }
    uVar18 = (int)pfVar65 + 1;
    pfVar65 = (float *)(ulonglong)uVar18;
  } while (uVar18 != 0xb);
  local_238 = (float *)(ulonglong)uVar21;
  if ((int)fVar2 < 2) {
LAB_180420f7b:
    bVar99 = false;
  }
  else {
    pfVar76 = (float *)(ulonglong)(uint)fVar2;
    uVar29 = ((int)fVar115 * 9 + 9) * (int)fVar2;
    pfVar69 = (float *)(ulonglong)uVar29;
    uVar10 = ((int)fVar115 * 10 + 9) * (int)fVar2;
    pfVar65 = (float *)(ulonglong)uVar10;
    uVar18 = ((int)fVar115 * 9 + 10) * (int)fVar2;
    pfVar32 = (float *)(ulonglong)uVar18;
    uVar90 = ((int)fVar115 * 10 + 10) * (int)fVar2;
    if (9 < (int)fVar115) {
      if ((int)fVar110 < 10) {
LAB_180420e5e:
        pfVar76 = (float *)CONCAT71((int7)((ulonglong)pfVar76 >> 8),9 < (int)fVar110);
        if (fVar115 == 1.4013e-44 || 9 >= (int)fVar110) goto LAB_180420f04;
      }
      else {
        uVar23 = (longlong)pfVar69 + 1;
        *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
        pfVar58 = pfVar57;
        pfVar76 = (float *)(ulonglong)(uVar29 - 0x1ffff);
        if (uVar29 - 0x1ffff < 0xfffe0000) goto LAB_18042c02e;
        pfVar76 = (float *)(uVar23 >> 6);
        bVar15 = (byte)uVar23 & 0x3f;
        pfVar57 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
             *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar57;
        if (fVar110 != 1.4013e-44) {
          uVar23 = (longlong)pfVar65 + 1;
          *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
          pfVar58 = pfVar57;
          pfVar76 = (float *)(ulonglong)(uVar10 - 0x1ffff);
          if (uVar10 - 0x1ffff < 0xfffe0000) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          pfVar57 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar76 = (float *)(uVar23 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar57;
          goto LAB_180420e5e;
        }
        if (fVar115 == 1.4013e-44) goto LAB_180420f04;
      }
      uVar23 = (longlong)pfVar32 + 1;
      *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
      *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
      pfVar58 = pfVar57;
      pfVar76 = (float *)(ulonglong)(uVar18 - 0x1ffff);
      if (uVar18 - 0x1ffff < 0xfffe0000) goto LAB_18042c02e;
      pfVar76 = (float *)(uVar23 >> 6);
      bVar15 = (byte)uVar23 & 0x3f;
      pfVar57 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
           *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar57;
      if (10 < (uint)fVar110) {
        pfVar76 = (float *)((ulonglong)(uVar90 | 1) * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar76) = 0;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = 0;
        pfVar58 = pfVar57;
        if (0x1ffff < uVar90) goto LAB_18042c02e;
        bVar15 = (byte)(uVar90 | 1) & 0x3f;
        pfVar57 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        pfVar76 = (float *)(ulonglong)(uVar90 >> 6);
        *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
             *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar57;
      }
    }
LAB_180420f04:
    if ((uint)fVar2 < 0xb) goto LAB_180420f7b;
    if ((int)fVar115 < 10) {
LAB_18042108f:
      bVar99 = true;
    }
    else {
      pfVar58 = pfVar57;
      if ((int)fVar110 < 10) {
LAB_180420fd6:
        if (fVar115 == 1.4013e-44 || (int)fVar110 < 10) goto LAB_18042108f;
      }
      else {
        uVar23 = (longlong)pfVar69 + 10;
        pfVar76 = (float *)(uVar23 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar76) = 0;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = 0;
        pfVar69 = (float *)(ulonglong)(uVar29 - 0x1fff6);
        if (uVar29 - 0x1fff6 < 0xfffe0000) goto LAB_18042c02e;
        bVar15 = (byte)uVar23 & 0x3f;
        pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
             *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
        if (fVar110 != 1.4013e-44) {
          uVar23 = (longlong)pfVar65 + 10;
          pfVar69 = (float *)(uVar23 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar69) = 0;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar69) = 0;
          pfVar65 = (float *)(ulonglong)(uVar10 - 0x1fff6);
          pfVar76 = _Dst_00;
          if (uVar10 - 0x1fff6 < 0xfffe0000) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
               *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          goto LAB_180420fd6;
        }
        if (fVar115 == 1.4013e-44) goto LAB_18042108f;
      }
      uVar23 = (longlong)pfVar32 + 10;
      pfVar65 = (float *)(uVar23 * 3);
      *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar65) = 0;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = 0;
      pfVar32 = (float *)(ulonglong)(uVar18 - 0x1fff6);
      pfVar69 = _Dst_00;
      if (uVar18 - 0x1fff6 < 0xfffe0000) goto LAB_18042c02e;
      bVar15 = (byte)uVar23 & 0x3f;
      *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
           *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      if ((uint)fVar110 < 0xb) goto LAB_18042108f;
      uVar23 = (ulonglong)uVar90 + 10;
      pfVar32 = (float *)(uVar23 * 3);
      *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar32) = 0;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar32) = 0;
      pfVar65 = _Dst_00;
      if (uVar90 - 0x1fff6 < 0xfffe0000) goto LAB_18042c02e;
      bVar99 = true;
      bVar15 = (byte)uVar23 & 0x3e;
      *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
           *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
  }
  fVar100 = DAT_1804fb6e8;
  uVar30 = uVar26 - 6;
  unaff_R13 = (float *)(ulonglong)local_18c;
  in_ZMM4 = ZEXT464((uint)local_188);
  local_240 = (float *)CONCAT44(local_240._4_4_,local_17c);
  fVar127 = (float)(int)(local_17c - local_18c);
  fVar105 = local_188 * DAT_1804fb6e8;
  local_268 = CONCAT44(local_268._4_4_,uVar30);
  iVar27 = uVar30 - local_18c;
  local_1d8 = (float *)CONCAT44(local_1d8._4_4_,iVar27);
  uVar41 = (((uVar82 + (int)fVar115 * uVar30) - uVar54) + 9) * (int)fVar2;
  local_230 = CONCAT44(local_230._4_4_,uVar41);
  fVar108 = (float)iVar27 / fVar127;
  auVar119._4_4_ = local_180;
  auVar119._0_4_ = fStack_184;
  auVar119._8_8_ = 0;
  auVar117 = vmovshdup_avx(auVar119);
  auVar124._4_4_ = local_170;
  auVar124._0_4_ = fStack_174;
  auVar124._8_8_ = 0;
  auVar116 = vsubps_avx(auVar124,auVar119);
  uVar64 = (uint)(fStack_184 * DAT_1804fb6e8);
  uVar56 = (uint)(auVar117._0_4_ * DAT_1804fb6e8);
  local_2c8 = (float *)CONCAT44(local_2c8._4_4_,uVar56);
  fVar101 = local_188 + fVar108 * (local_178 - local_188);
  auVar125._0_4_ = fStack_184 + fVar108 * auVar116._0_4_;
  auVar125._4_4_ = local_180 + fVar108 * auVar116._4_4_;
  auVar125._8_4_ = fVar108 * auVar116._8_4_ + 0.0;
  auVar125._12_4_ = fVar108 * auVar116._12_4_ + 0.0;
  pfVar92 = (float *)(ulonglong)(((int)fVar115 * uVar30 + uVar34 + -1) * (int)fVar2);
  uVar9 = uVar9 * 0x26254a26;
  local_13c = uVar82 * 0x27d4eb2f + uVar9;
  local_120 = (int)local_130 * 0x26254a26;
  uVar29 = local_13c + (int)local_130 * -0x26254a26 + uVar54 * -0x27d4eb2f;
  local_168 = (ulonglong)uVar29;
  pfVar65 = (float *)((longlong)param_1 + (longlong)pfVar92 * 3 + 0x18);
  local_1e0 = (float *)(longlong)(int)fVar115;
  uVar90 = uVar34 - 1;
  local_2e8 = (float *)(ulonglong)uVar90;
  uVar18 = uVar26 - 5;
  pfVar12 = (float *)(ulonglong)uVar18;
  local_2d8 = (float *)(ulonglong)local_16c;
  local_260 = (ulonglong)(int)fVar2;
  uVar10 = uVar29 + 0x2bbe3ca1;
  pfVar76 = (float *)0x2;
  pfVar58 = local_2f0;
  unaff_R15 = (float *)(ulonglong)uVar64;
  do {
    uVar23 = (longlong)pfVar92 + (longlong)pfVar76;
    if (local_17c == local_18c) {
      bVar36 = (longlong)local_260 <= (longlong)pfVar76;
      pfVar58 = (float *)CONCAT71((int7)((ulonglong)pfVar58 >> 8),bVar36);
      uVar14 = (uint7)((ulonglong)unaff_R15 >> 8);
      if (local_16c == 1) {
        unaff_R15 = (float *)((ulonglong)uVar14 << 8);
        if (((int)uVar34 <= (int)fVar115 && !bVar36) && ((int)uVar30 < (int)fVar110)) {
          uVar74 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
          fVar108 = (float)((uVar74 >> 0x10 ^ uVar74) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                    DAT_180502304;
          pfVar58 = (float *)(ulonglong)(uint)(int)(fVar108 * auVar117._0_4_ * fVar100);
          fVar109 = fVar108 * fStack_184;
          fVar108 = fVar108 * local_188;
          goto LAB_180421521;
        }
      }
      else {
        unaff_R15 = (float *)CONCAT71(uVar14,(int)fVar115 < (int)uVar34 || bVar36);
        if (((int)fVar115 >= (int)uVar34 && !bVar36) && ((int)uVar30 < (int)fVar110)) {
          *(char *)((longlong)pfVar65 - 2) = (char)(int)fVar105;
          *(char *)((longlong)pfVar65 - 1) = (char)uVar64;
          pfVar32 = (float *)(ulonglong)uVar56;
          *(char *)pfVar65 = (char)uVar56;
          goto LAB_180421534;
        }
      }
    }
    else {
      if ((int)local_18c < (int)uVar30) {
        if ((int)uVar30 < (int)local_17c) {
          fVar108 = fVar101;
          auVar116 = auVar125;
          if (local_16c == 1) {
            uVar74 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
            uVar74 = uVar74 >> 0x10 ^ uVar74;
            uVar75 = uVar74 / 999;
            pfVar85 = (float *)(ulonglong)uVar75;
            pfVar58 = (float *)(ulonglong)(uVar75 * 999);
            uVar74 = uVar74 % 999;
            unaff_R15 = (float *)(ulonglong)uVar74;
            fVar108 = (float)uVar74 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
            auVar116._0_4_ = auVar125._0_4_ * fVar108;
            auVar116._4_4_ = auVar125._4_4_ * fVar108;
            auVar116._8_4_ = auVar125._8_4_ * fVar108;
            auVar116._12_4_ = auVar125._12_4_ * fVar108;
            fVar108 = fVar101 * fVar108;
          }
        }
        else {
          fVar108 = local_178;
          auVar116 = auVar124;
          if (local_16c == 1) {
            uVar74 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
            uVar74 = uVar74 >> 0x10 ^ uVar74;
            uVar75 = uVar74 / 999;
            pfVar85 = (float *)(ulonglong)uVar75;
            pfVar58 = (float *)(ulonglong)(uVar75 * 999);
            uVar74 = uVar74 % 999;
            unaff_R15 = (float *)(ulonglong)uVar74;
            fVar109 = (float)uVar74 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
            fVar108 = fVar109 * local_178;
            auVar116._0_4_ = fStack_174 * fVar109;
            auVar116._4_4_ = local_170 * fVar109;
            auVar116._8_4_ = fVar109 * 0.0;
            auVar116._12_4_ = fVar109 * 0.0;
          }
        }
      }
      else {
        fVar108 = local_188;
        auVar116 = auVar119;
        if (local_16c == 1) {
          uVar74 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
          uVar74 = uVar74 >> 0x10 ^ uVar74;
          uVar75 = uVar74 / 999;
          pfVar85 = (float *)(ulonglong)uVar75;
          pfVar58 = (float *)(ulonglong)(uVar75 * 999);
          uVar74 = uVar74 % 999;
          unaff_R15 = (float *)(ulonglong)uVar74;
          fVar109 = (float)uVar74 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
          fVar108 = fVar109 * local_188;
          auVar116._0_4_ = fVar109 * fStack_184;
          auVar116._4_4_ = fVar109 * local_180;
          auVar116._8_4_ = fVar109 * 0.0;
          auVar116._12_4_ = fVar109 * 0.0;
        }
      }
      if ((((longlong)pfVar76 < (longlong)local_260) && ((int)uVar34 <= (int)fVar115)) &&
         ((int)uVar30 < (int)fVar110)) {
        auVar111 = vmovshdup_avx(auVar116);
        pfVar58 = (float *)CONCAT44((int)((ulonglong)pfVar58 >> 0x20),
                                    (int)(auVar111._0_4_ * fVar100));
        fVar109 = auVar116._0_4_;
LAB_180421521:
        unaff_R15 = (float *)(ulonglong)(uint)(int)(fVar109 * fVar100);
        pfVar85 = (float *)(ulonglong)(uint)(int)(fVar108 * fVar100);
        *(char *)((longlong)pfVar65 - 2) = (char)(int)(fVar108 * fVar100);
        *(char *)((longlong)pfVar65 - 1) = (char)(int)(fVar109 * fVar100);
        *(char *)pfVar65 = (char)pfVar58;
        pfVar32 = local_2f0;
LAB_180421534:
        pfVar44 = (float *)(ulonglong)(uint)(int)fVar105;
        pfVar69 = (float *)(ulonglong)uVar64;
        pfVar81 = (float *)(ulonglong)uVar9;
        pfVar8 = local_2c8;
        if (0x1ffff < (uint)uVar23) goto LAB_18042c02e;
        bVar15 = (byte)uVar23 & 0x3f;
        unaff_R15 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        pfVar58 = (float *)(uVar23 >> 6);
        *(ulonglong *)(_Dst + (longlong)pfVar58 * 2) =
             *(ulonglong *)(_Dst + (longlong)pfVar58 * 2) & (ulonglong)unaff_R15;
      }
    }
    fVar108 = DAT_1804fbfd4;
    pfVar76 = (float *)((longlong)pfVar76 + 1);
    uVar10 = uVar10 + 0x165667b1;
    pfVar65 = (float *)((longlong)pfVar65 + 3);
  } while (pfVar76 != (float *)0xa);
  bVar96 = -1 < (int)(uVar90 | uVar18);
  pfVar81 = (float *)(ulonglong)((int)uVar18 < (int)fVar110 && bVar96);
  iVar19 = (int)fVar115 * uVar18;
  uVar74 = (iVar19 + uVar90) * (int)fVar2;
  pfVar32 = (float *)(ulonglong)uVar74;
  pfVar95 = (float *)((longlong)pfVar12 + 1);
  uVar91 = (uint)pfVar95;
  bVar36 = (longlong)pfVar95 < (longlong)pfVar49 && -1 < (int)(uVar90 | uVar91);
  local_2d8 = (float *)(ulonglong)bVar36;
  uVar10 = ((int)fVar115 * uVar91 + uVar90) * (int)fVar2;
  local_290 = (float *)(ulonglong)uVar10;
  pfVar57 = (float *)((longlong)pfVar12 + 2);
  uVar31 = (uint)pfVar57;
  uVar56 = ((int)fVar115 * uVar31 + uVar90) * (int)fVar2;
  local_278 = (float *)(ulonglong)uVar56;
  local_298 = (float *)((longlong)pfVar12 + 3);
  uVar66 = (uint)local_298;
  bVar89 = (longlong)local_298 < (longlong)pfVar49 && -1 < (int)(uVar90 | uVar66);
  local_218 = CONCAT71(local_218._1_7_,bVar89);
  uVar64 = ((int)fVar115 * uVar66 + uVar90) * (int)fVar2;
  local_1e8 = (ulonglong)uVar64;
  local_2b0 = pfVar12 + 1;
  uVar67 = (uint)local_2b0;
  local_288 = (float *)((longlong)pfVar12 + 5);
  uVar11 = (uint)local_288;
  local_210 = ((int)fVar115 * uVar11 + uVar90) * (int)fVar2;
  pfVar68 = (float *)((longlong)pfVar12 + 6);
  uVar79 = (uint)pfVar68;
  pfVar76 = (float *)(CONCAT71((int7)((ulonglong)local_288 >> 8),
                               (longlong)pfVar68 < (longlong)pfVar49 && -1 < (int)(uVar90 | uVar79))
                     ^ 1);
  cVar70 = (char)pfVar76;
  local_158 = CONCAT71(local_158._1_7_,cVar70);
  uVar48 = (uint)(DAT_1804fbfd4 * *param_4 * fVar100);
  unaff_R15 = (float *)(ulonglong)uVar48;
  uVar75 = (uint)(DAT_1804fbfd4 * param_4[1] * fVar100);
  pfVar58 = (float *)(ulonglong)uVar75;
  pfVar92 = (float *)(ulonglong)(uVar26 - 2);
  uVar78 = (uint)(DAT_1804fbfd4 * param_4[2] * fVar100);
  pfVar65 = (float *)(ulonglong)uVar78;
  iVar20 = 2;
  pfVar69 = pfVar68;
  do {
    pfVar44 = pfVar95;
    pfVar8 = pfVar57;
    local_124 = uVar9;
    if ((iVar20 < (int)fVar2) && ((int)uVar34 <= (int)fVar115)) {
      uVar93 = (undefined1)uVar48;
      uVar53 = (undefined1)uVar75;
      uVar60 = (undefined1)uVar78;
      if ((int)uVar18 < (int)fVar110 && bVar96) {
        uVar84 = uVar74 + iVar20;
        pfVar85 = (float *)((ulonglong)uVar84 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar85) = uVar93;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar85) = uVar53;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar85) = uVar60;
        pfVar69 = _Dst_00;
        if (0x1ffff < uVar84) goto LAB_18042c02e;
        bVar15 = (byte)uVar84 & 0x3f;
        pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        pfVar85 = (float *)(ulonglong)(uVar84 >> 6);
        *(ulonglong *)(_Dst + (longlong)pfVar85 * 2) =
             *(ulonglong *)(_Dst + (longlong)pfVar85 * 2) & (ulonglong)pfVar76;
      }
      if (pfVar95 < pfVar92) {
        if (bVar36) {
          uVar84 = uVar10 + iVar20;
          pfVar76 = (float *)((ulonglong)uVar84 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar53;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar60;
          pfVar69 = _Dst_00;
          if (0x1ffff < uVar84) goto LAB_18042c02e;
          bVar15 = (byte)uVar84 & 0x3f;
          pfVar85 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar76 = (float *)(ulonglong)(uVar84 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar85;
        }
        if (pfVar57 < pfVar92) {
          if ((longlong)pfVar57 < (longlong)pfVar49 && -1 < (int)(uVar90 | uVar31)) {
            uVar84 = uVar56 + iVar20;
            pfVar76 = (float *)((ulonglong)uVar84 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar53;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar60;
            pfVar69 = _Dst_00;
            if (0x1ffff < uVar84) goto LAB_18042c02e;
            bVar15 = (byte)uVar84 & 0x3f;
            pfVar85 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            pfVar76 = (float *)(ulonglong)(uVar84 >> 6);
            *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
                 *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar85;
          }
          if (local_298 < pfVar92) {
            if (bVar89) {
              uVar84 = uVar64 + iVar20;
              pfVar76 = (float *)((ulonglong)uVar84 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar53;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar60;
              pfVar69 = _Dst_00;
              if (0x1ffff < uVar84) goto LAB_18042c02e;
              bVar15 = (byte)uVar84 & 0x3f;
              pfVar85 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              pfVar76 = (float *)(ulonglong)(uVar84 >> 6);
              *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
                   *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar85;
            }
            if (local_2b0 < pfVar92) {
              if ((longlong)local_2b0 < (longlong)pfVar49 && -1 < (int)(uVar90 | uVar67)) {
                uVar84 = ((int)fVar115 * uVar67 + uVar90) * (int)fVar2 + iVar20;
                pfVar76 = (float *)((ulonglong)uVar84 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar53;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar60;
                pfVar69 = _Dst_00;
                if (0x1ffff < uVar84) goto LAB_18042c02e;
                bVar15 = (byte)uVar84 & 0x3f;
                pfVar85 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                pfVar76 = (float *)(ulonglong)(uVar84 >> 6);
                *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
                     *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar85;
              }
              if (local_288 < pfVar92) {
                if ((longlong)local_288 < (longlong)pfVar49 && -1 < (int)(uVar90 | uVar11)) {
                  uVar84 = local_210 + iVar20;
                  pfVar76 = (float *)((ulonglong)uVar84 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar53;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar60;
                  pfVar69 = _Dst_00;
                  if (0x1ffff < uVar84) goto LAB_18042c02e;
                  bVar15 = (byte)uVar84 & 0x3f;
                  pfVar85 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                  pfVar76 = (float *)(ulonglong)(uVar84 >> 6);
                  *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
                       *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar85;
                }
                if ((pfVar68 < pfVar92) && (cVar70 == '\0')) {
                  uVar84 = ((int)fVar115 * uVar79 + uVar90) * (int)fVar2 + iVar20;
                  pfVar76 = (float *)((ulonglong)uVar84 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar53;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar60;
                  pfVar69 = _Dst_00;
                  if (0x1ffff < uVar84) goto LAB_18042c02e;
                  bVar15 = (byte)uVar84 & 0x3f;
                  pfVar85 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                  pfVar76 = (float *)(ulonglong)(uVar84 >> 6);
                  *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
                       *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar85;
                }
              }
            }
          }
        }
      }
    }
    iVar20 = iVar20 + 1;
  } while (iVar20 != 10);
  uVar10 = (uint)param_6;
  unaff_R15 = pfVar95;
  local_2d8 = pfVar49;
  if (((4 < param_6) || ((0x1aU >> (uVar10 & 0x1f) & 1) == 0)) && (2 < (int)fVar2)) {
    uVar75 = (uint)(DAT_1804fbe50 * *param_4 * fVar100);
    pfVar85 = (float *)(ulonglong)uVar75;
    uVar56 = (uint)(DAT_1804fbe50 * param_4[1] * fVar100);
    pfVar65 = (float *)(ulonglong)uVar56;
    iVar40 = (int)(DAT_1804fbe50 * param_4[2] * fVar100);
    pfVar76 = (float *)CONCAT44((int)((ulonglong)pfVar76 >> 0x20),iVar40);
    iVar20 = uVar26 - 4;
    uVar74 = (int)fVar115 * iVar20;
    pfVar81 = (float *)(ulonglong)uVar74;
    uVar78 = (((uVar82 + uVar74) - uVar54) + 9) * (int)fVar2;
    pfVar92 = (float *)(ulonglong)uVar78;
    uVar93 = (undefined1)uVar75;
    uVar53 = (undefined1)uVar56;
    uVar60 = (undefined1)iVar40;
    if (((int)uVar34 <= (int)fVar115) && (iVar20 < (int)fVar110)) {
      uVar23 = (ulonglong)((uVar90 + uVar74) * (int)fVar2) + 2;
      lVar5 = uVar23 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar93;
      *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar53;
      *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar60;
      pfVar32 = local_2f0;
      pfVar58 = (float *)(ulonglong)(uVar78 - 0x1fffe);
      pfVar69 = _Dst_00;
      if (uVar78 - 0x1fffe < 0xfffe0000) goto LAB_18042c02e;
      bVar15 = (byte)uVar23 & 0x3f;
      *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
           *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    if (fVar2 != 4.2039e-45) {
      if (((int)uVar34 <= (int)fVar115) && (iVar20 < (int)fVar110)) {
        uVar23 = (ulonglong)((uVar90 + uVar74) * (int)fVar2) + 3;
        lVar5 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar93;
        *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar53;
        *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar60;
        pfVar32 = local_2f0;
        pfVar58 = (float *)(ulonglong)(uVar78 - 0x1fffd);
        pfVar69 = _Dst_00;
        if (uVar78 - 0x1fffd < 0xfffe0000) goto LAB_18042c02e;
        bVar15 = (byte)uVar23 & 0x3f;
        *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
             *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (4 < (uint)fVar2) {
        if (((int)uVar34 <= (int)fVar115) && (iVar20 < (int)fVar110)) {
          uVar23 = (ulonglong)((uVar90 + uVar74) * (int)fVar2) + 4;
          lVar5 = uVar23 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar93;
          *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar53;
          *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar60;
          pfVar32 = local_2f0;
          pfVar58 = (float *)(ulonglong)(uVar78 - 0x1fffc);
          pfVar69 = _Dst_00;
          if (uVar78 - 0x1fffc < 0xfffe0000) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
               *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        if (fVar2 != 7.00649e-45) {
          if (((int)uVar34 <= (int)fVar115) && (iVar20 < (int)fVar110)) {
            uVar23 = (ulonglong)((uVar90 + uVar74) * (int)fVar2) + 5;
            lVar5 = uVar23 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar93;
            *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar53;
            *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar60;
            pfVar32 = local_2f0;
            pfVar58 = (float *)(ulonglong)(uVar78 - 0x1fffb);
            pfVar69 = _Dst_00;
            if (uVar78 - 0x1fffb < 0xfffe0000) goto LAB_18042c02e;
            bVar15 = (byte)uVar23 & 0x3f;
            *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          if (6 < (uint)fVar2) {
            if (((int)uVar34 <= (int)fVar115) && (iVar20 < (int)fVar110)) {
              uVar23 = (ulonglong)((uVar90 + uVar74) * (int)fVar2) + 6;
              lVar5 = uVar23 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar93;
              *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar53;
              *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar60;
              pfVar32 = local_2f0;
              pfVar58 = (float *)(ulonglong)(uVar78 - 0x1fffa);
              pfVar69 = _Dst_00;
              if (uVar78 - 0x1fffa < 0xfffe0000) goto LAB_18042c02e;
              bVar15 = (byte)uVar23 & 0x3f;
              *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
            if (fVar2 != 9.80909e-45) {
              if (((int)uVar34 <= (int)fVar115) && (iVar20 < (int)fVar110)) {
                uVar23 = (ulonglong)((uVar90 + uVar74) * (int)fVar2) + 7;
                lVar5 = uVar23 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar93;
                *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar53;
                *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar60;
                pfVar32 = local_2f0;
                pfVar58 = (float *)(ulonglong)(uVar78 - 0x1fff9);
                pfVar69 = _Dst_00;
                if (uVar78 - 0x1fff9 < 0xfffe0000) goto LAB_18042c02e;
                bVar15 = (byte)uVar23 & 0x3f;
                *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              if (8 < (uint)fVar2) {
                if (((int)uVar34 <= (int)fVar115) && (iVar20 < (int)fVar110)) {
                  uVar23 = (ulonglong)((uVar90 + uVar74) * (int)fVar2) + 8;
                  lVar5 = uVar23 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar93;
                  *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar53;
                  *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar60;
                  pfVar32 = local_2f0;
                  pfVar58 = (float *)(ulonglong)(uVar78 - 0x1fff8);
                  pfVar69 = _Dst_00;
                  if (uVar78 - 0x1fff8 < 0xfffe0000) goto LAB_18042c02e;
                  bVar15 = (byte)uVar23 & 0x3f;
                  *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
                if (((fVar2 != 1.26117e-44) && ((int)uVar34 <= (int)fVar115)) &&
                   (iVar20 < (int)fVar110)) {
                  pfVar81 = (float *)((ulonglong)((uVar74 + uVar90) * (int)fVar2) + 9);
                  lVar5 = (longlong)pfVar81 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar93;
                  *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar53;
                  *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar60;
                  pfVar92 = (float *)(ulonglong)(uVar78 - 0x1fff7);
                  pfVar32 = local_2f0;
                  pfVar58 = pfVar57;
                  if (uVar78 - 0x1fff7 < 0xfffe0000) goto LAB_18042c02e;
                  bVar15 = (byte)pfVar81 & 0x3f;
                  *(ulonglong *)(_Dst + ((ulonglong)pfVar81 >> 6) * 2) =
                       *(ulonglong *)(_Dst + ((ulonglong)pfVar81 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
              }
            }
          }
        }
      }
    }
  }
  uVar56 = (param_2 + 4 >> 0x10 ^ param_2 + 4 ^ 0x3d) * 9;
  uVar56 = (uVar56 >> 4 ^ uVar56) * 0x27d4eb2d;
  in_ZMM4 = ZEXT464((uint)(float)((uVar56 >> 0xf ^ uVar56) % 0x96 + 100));
  uVar56 = (param_2 + 3 >> 0x10 ^ param_2 + 3 ^ 0x3d) * 9;
  uVar56 = (uVar56 >> 4 ^ uVar56) * 0x27d4eb2d;
  fVar101 = (float)((uVar56 >> 0xf ^ uVar56) % 0x96 + 100);
  auVar111._4_4_ = param_2;
  auVar111._0_4_ = param_2;
  auVar111._8_4_ = param_2;
  auVar111._12_4_ = param_2;
  auVar117 = vpaddd_avx(auVar111,_DAT_18052eec0);
  auVar116 = vpinsrd_avx(ZEXT416(local_2cc),param_2 + 5,1);
  auVar117 = vpunpcklqdq_avx(auVar116,auVar117);
  auVar116 = vpsrld_avx(auVar117,0x10);
  auVar122._4_4_ = DAT_1805019e0;
  auVar122._0_4_ = DAT_1805019e0;
  auVar122._8_4_ = DAT_1805019e0;
  auVar122._12_4_ = DAT_1805019e0;
  auVar116 = auVar117 ^ auVar122 ^ auVar116;
  auVar117 = vpslld_avx(auVar116,3);
  auVar117 = vpaddd_avx(auVar116,auVar117);
  auVar116 = vpsrld_avx(auVar117,4);
  auVar118._4_4_ = DAT_1805019e4;
  auVar118._0_4_ = DAT_1805019e4;
  auVar118._8_4_ = DAT_1805019e4;
  auVar118._12_4_ = DAT_1805019e4;
  auVar117 = vpmulld_avx(auVar116 ^ auVar117,auVar118);
  auVar119 = vpsrld_avx(auVar117,0xf);
  auVar119 = auVar119 ^ auVar117;
  auVar120._4_4_ = DAT_1805019e8;
  auVar120._0_4_ = DAT_1805019e8;
  auVar120._8_4_ = DAT_1805019e8;
  auVar120._12_4_ = DAT_1805019e8;
  auVar117 = vpshufd_avx(auVar119,0xf5);
  auVar117 = vpmuludq_avx(auVar117,auVar120);
  auVar116 = vpmuludq_avx(auVar119,_DAT_18052eed0);
  auVar116 = vpshufd_avx(auVar116,0xf5);
  auVar117 = vpblendd_avx2(auVar116,auVar117,10);
  auVar117 = vpsrlvd_avx2(auVar117,_DAT_18052eee0);
  auVar117 = vpmulld_avx(auVar117,_DAT_18052eef0);
  auVar117 = vpsubd_avx(auVar119,auVar117);
  auVar117 = vpaddd_avx(auVar117,_DAT_18052ef00);
  auVar117 = vcvtdq2ps_avx(auVar117);
  local_2c8._4_4_ = (uint)((ulonglong)pfVar57 >> 0x20);
  if (param_6 == 2) {
    pfVar42 = (float *)0x1;
    uVar56 = uVar26 - 4;
joined_r0x0001804237e7:
    pfVar85 = (float *)(ulonglong)uVar56;
    if (2 < (int)fVar2) goto LAB_18042200c;
LAB_1804237ed:
    pfVar92 = (float *)0x0;
LAB_1804237f0:
    auVar116 = vmovshdup_avx(auVar117);
    auVar119 = vshufpd_avx(auVar117,auVar117,1);
    auVar117 = vshufps_avx(auVar117,auVar117,0xff);
    local_290 = (float *)(ulonglong)(uint)(int)(auVar116._0_4_ * fVar100);
    uVar53 = (undefined1)(int)(auVar119._0_4_ * fVar100);
    local_278 = (float *)(ulonglong)(uint)(int)(auVar117._0_4_ * fVar100);
    pfVar76 = (float *)0x0;
    local_2c8 = (float *)((ulonglong)local_2c8._4_4_ << 0x20);
    if ((char)pfVar92 != '\0') goto LAB_180423852;
  }
  else {
    if (uVar10 == 5) {
      auVar117._4_4_ = DAT_1804fbfc8;
      auVar117._0_4_ = DAT_1804fbfc8;
      auVar117._8_4_ = DAT_1804fbfc8;
      auVar117._12_4_ = DAT_1804fbfc8;
      pfVar42 = (float *)0x1;
      in_ZMM4 = ZEXT464((uint)DAT_1804fbfc8);
      fVar101 = DAT_1804fbfc8;
    }
    else {
      pfVar42 = (float *)0x2;
      if (uVar10 == 4) {
        pfVar42 = (float *)0x3;
        uVar56 = uVar26 - 2;
        goto joined_r0x0001804237e7;
      }
    }
    pfVar85 = (float *)(ulonglong)(uVar18 + (int)pfVar42);
    if ((int)fVar2 < 3) goto LAB_1804237ed;
LAB_18042200c:
    uVar74 = (uint)(auVar117._0_4_ * fVar100);
    pfVar76 = (float *)CONCAT44((int)((ulonglong)pfVar76 >> 0x20),uVar74);
    pfVar81 = (float *)(ulonglong)(uint)(int)(fVar101 * fVar100);
    uVar56 = (uint)(in_ZMM4._0_4_ * fVar100);
    pfVar32 = (float *)(ulonglong)uVar56;
    uVar60 = (undefined1)uVar74;
    uVar93 = (undefined1)(int)(fVar101 * fVar100);
    uVar53 = (undefined1)uVar56;
    pfVar44 = pfVar42;
    if ((int)uVar34 <= (int)fVar115) {
      if ((-1 < (int)(uVar90 | uVar18)) && ((int)uVar18 < (int)fVar110)) {
        uVar78 = (uVar90 + iVar19) * (int)fVar2;
        uVar75 = uVar78 + 2;
        pfVar65 = (float *)((ulonglong)uVar75 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
        pfVar58 = pfVar57;
        pfVar69 = _Dst_00;
        if (0x1fffd < uVar78) goto LAB_18042c02e;
        bVar15 = (byte)uVar75 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (pfVar95 < pfVar85) {
        if ((-1 < (int)(uVar90 | uVar91)) && ((longlong)pfVar95 < (longlong)pfVar49)) {
          uVar78 = ((int)fVar115 * uVar91 + uVar90) * (int)fVar2;
          uVar75 = uVar78 + 2;
          pfVar65 = (float *)((ulonglong)uVar75 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
          pfVar58 = pfVar57;
          pfVar69 = _Dst_00;
          if (0x1fffd < uVar78) goto LAB_18042c02e;
          bVar15 = (byte)uVar75 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        if (pfVar57 < pfVar85) {
          if ((-1 < (int)(uVar90 | uVar31)) && ((longlong)pfVar57 < (longlong)pfVar49)) {
            uVar78 = ((int)fVar115 * uVar31 + uVar90) * (int)fVar2;
            uVar75 = uVar78 + 2;
            pfVar65 = (float *)((ulonglong)uVar75 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
            pfVar58 = pfVar57;
            pfVar69 = _Dst_00;
            if (0x1fffd < uVar78) goto LAB_18042c02e;
            bVar15 = (byte)uVar75 & 0x3f;
            *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          if (local_298 < pfVar85) {
            if ((-1 < (int)(uVar90 | uVar66)) && ((longlong)local_298 < (longlong)pfVar49)) {
              uVar78 = ((int)fVar115 * uVar66 + uVar90) * (int)fVar2;
              uVar75 = uVar78 + 2;
              pfVar65 = (float *)((ulonglong)uVar75 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
              pfVar58 = pfVar57;
              pfVar69 = _Dst_00;
              if (0x1fffd < uVar78) goto LAB_18042c02e;
              bVar15 = (byte)uVar75 & 0x3f;
              *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
            if (local_2b0 < pfVar85) {
              if ((-1 < (int)(uVar90 | uVar67)) && ((longlong)local_2b0 < (longlong)pfVar49)) {
                uVar78 = ((int)fVar115 * uVar67 + uVar90) * (int)fVar2;
                uVar75 = uVar78 + 2;
                pfVar65 = (float *)((ulonglong)uVar75 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                pfVar58 = pfVar57;
                pfVar69 = _Dst_00;
                if (0x1fffd < uVar78) goto LAB_18042c02e;
                bVar15 = (byte)uVar75 & 0x3f;
                *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              if (local_288 < pfVar85) {
                if ((-1 < (int)(uVar90 | uVar11)) && ((longlong)local_288 < (longlong)pfVar49)) {
                  uVar78 = ((int)fVar115 * uVar11 + uVar90) * (int)fVar2;
                  uVar75 = uVar78 + 2;
                  pfVar65 = (float *)((ulonglong)uVar75 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  if (0x1fffd < uVar78) goto LAB_18042c02e;
                  bVar15 = (byte)uVar75 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
                if (((pfVar68 < pfVar85) && (-1 < (int)(uVar90 | uVar79))) &&
                   ((longlong)pfVar68 < (longlong)pfVar49)) {
                  uVar78 = ((int)fVar115 * uVar79 + uVar90) * (int)fVar2;
                  uVar75 = uVar78 + 2;
                  pfVar65 = (float *)((ulonglong)uVar75 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  if (0x1fffd < uVar78) goto LAB_18042c02e;
                  bVar15 = (byte)uVar75 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
              }
            }
          }
        }
      }
    }
    if (fVar2 == 4.2039e-45) goto LAB_1804237ed;
    if ((int)uVar34 <= (int)fVar115) {
      if ((-1 < (int)(uVar90 | uVar18)) && ((int)uVar18 < (int)fVar110)) {
        uVar78 = (uVar90 + iVar19) * (int)fVar2;
        uVar75 = uVar78 + 3;
        pfVar65 = (float *)((ulonglong)uVar75 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
        pfVar58 = pfVar57;
        pfVar69 = _Dst_00;
        if (0x1fffc < uVar78) goto LAB_18042c02e;
        bVar15 = (byte)uVar75 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (pfVar95 < pfVar85) {
        if ((-1 < (int)(uVar90 | uVar91)) && ((longlong)pfVar95 < (longlong)pfVar49)) {
          uVar78 = ((int)fVar115 * uVar91 + uVar90) * (int)fVar2;
          uVar75 = uVar78 + 3;
          pfVar65 = (float *)((ulonglong)uVar75 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
          pfVar58 = pfVar57;
          pfVar69 = _Dst_00;
          if (0x1fffc < uVar78) goto LAB_18042c02e;
          bVar15 = (byte)uVar75 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        if (pfVar57 < pfVar85) {
          if ((-1 < (int)(uVar90 | uVar31)) && ((longlong)pfVar57 < (longlong)pfVar49)) {
            uVar78 = ((int)fVar115 * uVar31 + uVar90) * (int)fVar2;
            uVar75 = uVar78 + 3;
            pfVar65 = (float *)((ulonglong)uVar75 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
            pfVar58 = pfVar57;
            pfVar69 = _Dst_00;
            if (0x1fffc < uVar78) goto LAB_18042c02e;
            bVar15 = (byte)uVar75 & 0x3f;
            *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          if (local_298 < pfVar85) {
            if ((-1 < (int)(uVar90 | uVar66)) && ((longlong)local_298 < (longlong)pfVar49)) {
              uVar78 = ((int)fVar115 * uVar66 + uVar90) * (int)fVar2;
              uVar75 = uVar78 + 3;
              pfVar65 = (float *)((ulonglong)uVar75 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
              pfVar58 = pfVar57;
              pfVar69 = _Dst_00;
              if (0x1fffc < uVar78) goto LAB_18042c02e;
              bVar15 = (byte)uVar75 & 0x3f;
              *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
            if (local_2b0 < pfVar85) {
              if ((-1 < (int)(uVar90 | uVar67)) && ((longlong)local_2b0 < (longlong)pfVar49)) {
                uVar78 = ((int)fVar115 * uVar67 + uVar90) * (int)fVar2;
                uVar75 = uVar78 + 3;
                pfVar65 = (float *)((ulonglong)uVar75 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                pfVar58 = pfVar57;
                pfVar69 = _Dst_00;
                if (0x1fffc < uVar78) goto LAB_18042c02e;
                bVar15 = (byte)uVar75 & 0x3f;
                *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              if (local_288 < pfVar85) {
                if ((-1 < (int)(uVar90 | uVar11)) && ((longlong)local_288 < (longlong)pfVar49)) {
                  uVar78 = ((int)fVar115 * uVar11 + uVar90) * (int)fVar2;
                  uVar75 = uVar78 + 3;
                  pfVar65 = (float *)((ulonglong)uVar75 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  if (0x1fffc < uVar78) goto LAB_18042c02e;
                  bVar15 = (byte)uVar75 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
                if (((pfVar68 < pfVar85) && (-1 < (int)(uVar90 | uVar79))) &&
                   ((longlong)pfVar68 < (longlong)pfVar49)) {
                  uVar78 = ((int)fVar115 * uVar79 + uVar90) * (int)fVar2;
                  uVar75 = uVar78 + 3;
                  pfVar65 = (float *)((ulonglong)uVar75 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  if (0x1fffc < uVar78) goto LAB_18042c02e;
                  bVar15 = (byte)uVar75 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
              }
            }
          }
        }
      }
    }
    pfVar92 = (float *)CONCAT71((int7)((ulonglong)pfVar92 >> 8),1);
    if ((int)fVar2 < 5) goto LAB_1804237f0;
    if ((int)uVar34 <= (int)fVar115) {
      if ((-1 < (int)(uVar90 | uVar18)) && ((int)uVar18 < (int)fVar110)) {
        uVar78 = (uVar90 + iVar19) * (int)fVar2;
        uVar75 = uVar78 + 4;
        pfVar65 = (float *)((ulonglong)uVar75 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
        pfVar58 = pfVar57;
        pfVar69 = _Dst_00;
        if (0x1fffb < uVar78) goto LAB_18042c02e;
        bVar15 = (byte)uVar75 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (pfVar95 < pfVar85) {
        if ((-1 < (int)(uVar90 | uVar91)) && ((longlong)pfVar95 < (longlong)pfVar49)) {
          uVar78 = ((int)fVar115 * uVar91 + uVar90) * (int)fVar2;
          uVar75 = uVar78 + 4;
          pfVar65 = (float *)((ulonglong)uVar75 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
          pfVar58 = pfVar57;
          pfVar69 = _Dst_00;
          if (0x1fffb < uVar78) goto LAB_18042c02e;
          bVar15 = (byte)uVar75 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        if (pfVar57 < pfVar85) {
          if ((-1 < (int)(uVar90 | uVar31)) && ((longlong)pfVar57 < (longlong)pfVar49)) {
            uVar78 = ((int)fVar115 * uVar31 + uVar90) * (int)fVar2;
            uVar75 = uVar78 + 4;
            pfVar65 = (float *)((ulonglong)uVar75 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
            pfVar58 = pfVar57;
            pfVar69 = _Dst_00;
            if (0x1fffb < uVar78) goto LAB_18042c02e;
            bVar15 = (byte)uVar75 & 0x3f;
            *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          if (local_298 < pfVar85) {
            if ((-1 < (int)(uVar90 | uVar66)) && ((longlong)local_298 < (longlong)pfVar49)) {
              uVar78 = ((int)fVar115 * uVar66 + uVar90) * (int)fVar2;
              uVar75 = uVar78 + 4;
              pfVar65 = (float *)((ulonglong)uVar75 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
              pfVar58 = pfVar57;
              pfVar69 = _Dst_00;
              if (0x1fffb < uVar78) goto LAB_18042c02e;
              bVar15 = (byte)uVar75 & 0x3f;
              *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
            if (local_2b0 < pfVar85) {
              if ((-1 < (int)(uVar90 | uVar67)) && ((longlong)local_2b0 < (longlong)pfVar49)) {
                uVar78 = ((int)fVar115 * uVar67 + uVar90) * (int)fVar2;
                uVar75 = uVar78 + 4;
                pfVar65 = (float *)((ulonglong)uVar75 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                pfVar58 = pfVar57;
                pfVar69 = _Dst_00;
                if (0x1fffb < uVar78) goto LAB_18042c02e;
                bVar15 = (byte)uVar75 & 0x3f;
                *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              if (local_288 < pfVar85) {
                if ((-1 < (int)(uVar90 | uVar11)) && ((longlong)local_288 < (longlong)pfVar49)) {
                  uVar78 = ((int)fVar115 * uVar11 + uVar90) * (int)fVar2;
                  uVar75 = uVar78 + 4;
                  pfVar65 = (float *)((ulonglong)uVar75 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  if (0x1fffb < uVar78) goto LAB_18042c02e;
                  bVar15 = (byte)uVar75 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
                if (((pfVar68 < pfVar85) && (-1 < (int)(uVar90 | uVar79))) &&
                   ((longlong)pfVar68 < (longlong)pfVar49)) {
                  uVar78 = ((int)fVar115 * uVar79 + uVar90) * (int)fVar2;
                  uVar75 = uVar78 + 4;
                  pfVar65 = (float *)((ulonglong)uVar75 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  if (0x1fffb < uVar78) goto LAB_18042c02e;
                  bVar15 = (byte)uVar75 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
              }
            }
          }
        }
      }
    }
    if ((int)fVar2 < 8) goto LAB_1804237f0;
    local_290 = (float *)(ulonglong)uVar56;
    pfVar32 = local_290;
    if ((int)uVar34 <= (int)fVar115) {
      if ((-1 < (int)(uVar90 | uVar18)) && ((int)uVar18 < (int)fVar110)) {
        uVar78 = (uVar90 + iVar19) * (int)fVar2;
        uVar75 = uVar78 + 7;
        pfVar65 = (float *)((ulonglong)uVar75 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
        pfVar58 = pfVar57;
        pfVar69 = _Dst_00;
        if (0x1fff8 < uVar78) goto LAB_18042c02e;
        bVar15 = (byte)uVar75 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (pfVar95 < pfVar85) {
        local_278 = (float *)(ulonglong)uVar74;
        if ((-1 < (int)(uVar90 | uVar91)) && ((longlong)pfVar95 < (longlong)pfVar49)) {
          uVar75 = ((int)fVar115 * uVar91 + uVar90) * (int)fVar2;
          uVar74 = uVar75 + 7;
          pfVar65 = (float *)((ulonglong)uVar74 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
          pfVar58 = pfVar57;
          pfVar69 = _Dst_00;
          if (0x1fff8 < uVar75) goto LAB_18042c02e;
          bVar15 = (byte)uVar74 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar76 = local_278;
        }
        if (pfVar57 < pfVar85) {
          if ((-1 < (int)(uVar90 | uVar31)) && ((longlong)pfVar57 < (longlong)pfVar49)) {
            uVar75 = ((int)fVar115 * uVar31 + uVar90) * (int)fVar2;
            uVar74 = uVar75 + 7;
            pfVar65 = (float *)((ulonglong)uVar74 * 3);
            *(char *)((longlong)_Dst_00 + (longlong)pfVar65) = (char)pfVar76;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
            pfVar32 = (float *)(ulonglong)uVar56;
            pfVar58 = pfVar57;
            pfVar69 = _Dst_00;
            if (0x1fff8 < uVar75) goto LAB_18042c02e;
            bVar15 = (byte)uVar74 & 0x3f;
            *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            pfVar76 = local_278;
          }
          if (local_298 < pfVar85) {
            if ((-1 < (int)(uVar90 | uVar66)) && ((longlong)local_298 < (longlong)pfVar49)) {
              uVar75 = ((int)fVar115 * uVar66 + uVar90) * (int)fVar2;
              uVar74 = uVar75 + 7;
              pfVar65 = (float *)((ulonglong)uVar74 * 3);
              *(char *)((longlong)_Dst_00 + (longlong)pfVar65) = (char)pfVar76;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
              pfVar32 = (float *)(ulonglong)uVar56;
              pfVar58 = pfVar57;
              pfVar69 = _Dst_00;
              if (0x1fff8 < uVar75) goto LAB_18042c02e;
              bVar15 = (byte)uVar74 & 0x3f;
              *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              pfVar76 = local_278;
            }
            if (local_2b0 < pfVar85) {
              if ((-1 < (int)(uVar90 | uVar67)) && ((longlong)local_2b0 < (longlong)pfVar49)) {
                uVar75 = ((int)fVar115 * uVar67 + uVar90) * (int)fVar2;
                uVar74 = uVar75 + 7;
                pfVar65 = (float *)((ulonglong)uVar74 * 3);
                *(char *)((longlong)_Dst_00 + (longlong)pfVar65) = (char)pfVar76;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                pfVar32 = (float *)(ulonglong)uVar56;
                pfVar58 = pfVar57;
                pfVar69 = _Dst_00;
                if (0x1fff8 < uVar75) goto LAB_18042c02e;
                bVar15 = (byte)uVar74 & 0x3f;
                *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                pfVar76 = local_278;
              }
              if (local_288 < pfVar85) {
                if ((-1 < (int)(uVar90 | uVar11)) && ((longlong)local_288 < (longlong)pfVar49)) {
                  uVar75 = ((int)fVar115 * uVar11 + uVar90) * (int)fVar2;
                  uVar74 = uVar75 + 7;
                  pfVar65 = (float *)((ulonglong)uVar74 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)pfVar65) = (char)pfVar76;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar32 = (float *)(ulonglong)uVar56;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  if (0x1fff8 < uVar75) goto LAB_18042c02e;
                  bVar15 = (byte)uVar74 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                  pfVar76 = local_278;
                }
                if (((pfVar68 < pfVar85) && (-1 < (int)(uVar90 | uVar79))) &&
                   ((longlong)pfVar68 < (longlong)pfVar49)) {
                  uVar74 = ((int)fVar115 * uVar79 + uVar90) * (int)fVar2;
                  uVar56 = uVar74 + 7;
                  pfVar65 = (float *)((ulonglong)uVar56 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)pfVar65) = (char)pfVar76;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar32 = local_290;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  if (0x1fff8 < uVar74) goto LAB_18042c02e;
                  bVar15 = (byte)uVar56 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                  pfVar76 = local_278;
                }
              }
            }
          }
        }
      }
    }
    if (fVar2 == 1.12104e-44) goto LAB_1804237f0;
    uVar60 = SUB81(pfVar76,0);
    pfVar81 = local_2f0;
    if ((int)uVar34 <= (int)fVar115) {
      pfVar81 = (float *)(ulonglong)(uVar90 | uVar18);
      if ((-1 < (int)(uVar90 | uVar18)) && ((int)uVar18 < (int)fVar110)) {
        uVar74 = (uVar90 + iVar19) * (int)fVar2;
        uVar56 = uVar74 + 8;
        pfVar65 = (float *)((ulonglong)uVar56 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
        pfVar32 = local_290;
        pfVar58 = pfVar57;
        pfVar69 = _Dst_00;
        pfVar81 = local_258;
        if (0x1fff7 < uVar74) goto LAB_18042c02e;
        bVar15 = (byte)uVar56 & 0x3f;
        pfVar81 = (float *)(ulonglong)(uVar56 >> 6);
        *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) =
             *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (pfVar95 < pfVar85) {
        pfVar81 = (float *)(ulonglong)(uVar90 | uVar91);
        if ((-1 < (int)(uVar90 | uVar91)) && ((longlong)pfVar95 < (longlong)pfVar49)) {
          uVar74 = ((int)fVar115 * uVar91 + uVar90) * (int)fVar2;
          uVar56 = uVar74 + 8;
          pfVar65 = (float *)((ulonglong)uVar56 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
          pfVar32 = local_290;
          pfVar58 = pfVar57;
          pfVar69 = _Dst_00;
          pfVar81 = local_258;
          if (0x1fff7 < uVar74) goto LAB_18042c02e;
          bVar15 = (byte)uVar56 & 0x3f;
          pfVar81 = (float *)(ulonglong)(uVar56 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        if (pfVar57 < pfVar85) {
          pfVar81 = (float *)(ulonglong)(uVar90 | uVar31);
          if ((-1 < (int)(uVar90 | uVar31)) && ((longlong)pfVar57 < (longlong)pfVar49)) {
            uVar74 = ((int)fVar115 * uVar31 + uVar90) * (int)fVar2;
            uVar56 = uVar74 + 8;
            pfVar65 = (float *)((ulonglong)uVar56 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
            pfVar32 = local_290;
            pfVar58 = pfVar57;
            pfVar69 = _Dst_00;
            pfVar81 = local_258;
            if (0x1fff7 < uVar74) goto LAB_18042c02e;
            bVar15 = (byte)uVar56 & 0x3f;
            pfVar81 = (float *)(ulonglong)(uVar56 >> 6);
            *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) =
                 *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          if (local_298 < pfVar85) {
            pfVar81 = (float *)(ulonglong)(uVar90 | uVar66);
            if ((-1 < (int)(uVar90 | uVar66)) &&
               (pfVar81 = local_298, (longlong)local_298 < (longlong)pfVar49)) {
              uVar74 = ((int)fVar115 * uVar66 + uVar90) * (int)fVar2;
              uVar56 = uVar74 + 8;
              pfVar65 = (float *)((ulonglong)uVar56 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
              pfVar32 = local_290;
              pfVar58 = pfVar57;
              pfVar69 = _Dst_00;
              pfVar81 = local_258;
              if (0x1fff7 < uVar74) goto LAB_18042c02e;
              bVar15 = (byte)uVar56 & 0x3f;
              pfVar81 = (float *)(ulonglong)(uVar56 >> 6);
              *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) =
                   *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
            if (local_2b0 < pfVar85) {
              pfVar81 = (float *)(ulonglong)(uVar90 | uVar67);
              if ((-1 < (int)(uVar90 | uVar67)) &&
                 (pfVar81 = local_2b0, (longlong)local_2b0 < (longlong)pfVar49)) {
                uVar74 = ((int)fVar115 * uVar67 + uVar90) * (int)fVar2;
                uVar56 = uVar74 + 8;
                pfVar65 = (float *)((ulonglong)uVar56 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                pfVar32 = local_290;
                pfVar58 = pfVar57;
                pfVar69 = _Dst_00;
                pfVar81 = local_258;
                if (0x1fff7 < uVar74) goto LAB_18042c02e;
                bVar15 = (byte)uVar56 & 0x3f;
                pfVar81 = (float *)(ulonglong)(uVar56 >> 6);
                *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) =
                     *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              if (local_288 < pfVar85) {
                pfVar81 = (float *)(ulonglong)(uVar90 | uVar11);
                if ((-1 < (int)(uVar90 | uVar11)) &&
                   (pfVar81 = local_288, (longlong)local_288 < (longlong)pfVar49)) {
                  uVar74 = ((int)fVar115 * uVar11 + uVar90) * (int)fVar2;
                  uVar56 = uVar74 + 8;
                  pfVar65 = (float *)((ulonglong)uVar56 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar32 = local_290;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  pfVar81 = local_258;
                  if (0x1fff7 < uVar74) goto LAB_18042c02e;
                  bVar15 = (byte)uVar56 & 0x3f;
                  pfVar81 = (float *)(ulonglong)(uVar56 >> 6);
                  *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) =
                       *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
                if (((pfVar68 < pfVar85) &&
                    (pfVar81 = (float *)(ulonglong)(uVar90 | uVar79), -1 < (int)(uVar90 | uVar79)))
                   && (pfVar81 = pfVar68, (longlong)pfVar68 < (longlong)pfVar49)) {
                  uVar74 = ((int)fVar115 * uVar79 + uVar90) * (int)fVar2;
                  uVar56 = uVar74 + 8;
                  pfVar65 = (float *)((ulonglong)uVar56 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar32 = local_290;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  pfVar81 = local_258;
                  if (0x1fff7 < uVar74) goto LAB_18042c02e;
                  bVar15 = (byte)uVar56 & 0x3f;
                  pfVar81 = (float *)(ulonglong)(uVar56 >> 6);
                  *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) =
                       *(ulonglong *)(_Dst + (longlong)pfVar81 * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
              }
            }
          }
        }
      }
    }
    local_2c8 = (float *)CONCAT44(local_2c8._4_4_,
                                  (int)CONCAT71((int7)((ulonglong)pfVar81 >> 8),9 < (int)fVar2));
    if ((int)uVar34 <= (int)fVar115 && 9 < (int)fVar2) {
      pfVar8 = local_2c8;
      if ((-1 < (int)(uVar90 | uVar18)) && ((int)uVar18 < (int)fVar110)) {
        uVar74 = (uVar90 + iVar19) * (int)fVar2;
        uVar56 = uVar74 + 9;
        pfVar65 = (float *)((ulonglong)uVar56 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
        pfVar32 = local_290;
        pfVar58 = pfVar57;
        pfVar69 = _Dst_00;
        pfVar81 = local_258;
        if (0x1fff6 < uVar74) goto LAB_18042c02e;
        bVar15 = (byte)uVar56 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (pfVar95 < pfVar85) {
        if ((-1 < (int)(uVar90 | uVar91)) && ((longlong)pfVar95 < (longlong)pfVar49)) {
          uVar74 = ((int)fVar115 * uVar91 + uVar90) * (int)fVar2;
          uVar56 = uVar74 + 9;
          pfVar65 = (float *)((ulonglong)uVar56 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
          pfVar32 = local_290;
          pfVar58 = pfVar57;
          pfVar69 = _Dst_00;
          pfVar81 = local_258;
          if (0x1fff6 < uVar74) goto LAB_18042c02e;
          bVar15 = (byte)uVar56 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        if (pfVar57 < pfVar85) {
          if ((-1 < (int)(uVar90 | uVar31)) && ((longlong)pfVar57 < (longlong)pfVar49)) {
            uVar74 = ((int)fVar115 * uVar31 + uVar90) * (int)fVar2;
            uVar56 = uVar74 + 9;
            pfVar65 = (float *)((ulonglong)uVar56 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
            pfVar32 = local_290;
            pfVar58 = pfVar57;
            pfVar69 = _Dst_00;
            pfVar81 = local_258;
            if (0x1fff6 < uVar74) goto LAB_18042c02e;
            bVar15 = (byte)uVar56 & 0x3f;
            *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          if (local_298 < pfVar85) {
            if ((-1 < (int)(uVar90 | uVar66)) && ((longlong)local_298 < (longlong)pfVar49)) {
              uVar74 = ((int)fVar115 * uVar66 + uVar90) * (int)fVar2;
              uVar56 = uVar74 + 9;
              pfVar65 = (float *)((ulonglong)uVar56 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
              pfVar32 = local_290;
              pfVar58 = pfVar57;
              pfVar69 = _Dst_00;
              pfVar81 = local_258;
              if (0x1fff6 < uVar74) goto LAB_18042c02e;
              bVar15 = (byte)uVar56 & 0x3f;
              *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
            if (local_2b0 < pfVar85) {
              if ((-1 < (int)(uVar90 | uVar67)) && ((longlong)local_2b0 < (longlong)pfVar49)) {
                uVar74 = ((int)fVar115 * uVar67 + uVar90) * (int)fVar2;
                uVar56 = uVar74 + 9;
                pfVar65 = (float *)((ulonglong)uVar56 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                pfVar32 = local_290;
                pfVar58 = pfVar57;
                pfVar69 = _Dst_00;
                pfVar81 = local_258;
                if (0x1fff6 < uVar74) goto LAB_18042c02e;
                bVar15 = (byte)uVar56 & 0x3f;
                *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              if (local_288 < pfVar85) {
                if ((-1 < (int)(uVar90 | uVar11)) && ((longlong)local_288 < (longlong)pfVar49)) {
                  uVar74 = ((int)fVar115 * uVar11 + uVar90) * (int)fVar2;
                  uVar56 = uVar74 + 9;
                  pfVar65 = (float *)((ulonglong)uVar56 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar32 = local_290;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  pfVar81 = local_258;
                  if (0x1fff6 < uVar74) goto LAB_18042c02e;
                  bVar15 = (byte)uVar56 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
                if (((pfVar68 < pfVar85) && (-1 < (int)(uVar90 | uVar79))) &&
                   ((longlong)pfVar68 < (longlong)pfVar49)) {
                  uVar74 = ((int)fVar115 * uVar79 + uVar90) * (int)fVar2;
                  uVar56 = uVar74 + 9;
                  pfVar65 = (float *)((ulonglong)uVar56 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar60;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar53;
                  pfVar32 = local_290;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  pfVar81 = local_258;
                  if (0x1fff6 < uVar74) goto LAB_18042c02e;
                  bVar15 = (byte)uVar56 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
              }
            }
          }
        }
      }
    }
    auVar116 = vmovshdup_avx(auVar117);
    auVar119 = vshufpd_avx(auVar117,auVar117,1);
    auVar117 = vshufps_avx(auVar117,auVar117,0xff);
    local_290 = (float *)(ulonglong)(uint)(int)(auVar116._0_4_ * fVar100);
    uVar53 = (undefined1)(int)(auVar119._0_4_ * fVar100);
    local_278 = (float *)(ulonglong)(uint)(int)(auVar117._0_4_ * fVar100);
    pfVar76 = (float *)CONCAT71((int7)((ulonglong)pfVar76 >> 8),1);
LAB_180423852:
    pfVar32 = (float *)(ulonglong)param_5;
    if ((int)uVar34 <= (int)fVar115) {
      uVar93 = SUB81(local_290,0);
      uVar60 = SUB81(local_278,0);
      pfVar44 = pfVar42;
      pfVar8 = local_2c8;
      if ((-1 < (int)(uVar90 | uVar18)) && ((int)uVar18 < (int)fVar110)) {
        uVar74 = (uVar90 + iVar19) * (int)fVar2;
        uVar56 = uVar74 + 3;
        pfVar65 = (float *)((ulonglong)uVar56 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
        pfVar58 = pfVar57;
        pfVar69 = _Dst_00;
        pfVar81 = local_258;
        pfVar92 = local_278;
        if (0x1fffc < uVar74) goto LAB_18042c02e;
        bVar15 = (byte)uVar56 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (pfVar95 < pfVar85) {
        if ((-1 < (int)(uVar90 | uVar91)) && ((longlong)pfVar95 < (longlong)pfVar49)) {
          uVar74 = ((int)fVar115 * uVar91 + uVar90) * (int)fVar2;
          uVar56 = uVar74 + 3;
          pfVar65 = (float *)((ulonglong)uVar56 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
          pfVar58 = pfVar57;
          pfVar69 = _Dst_00;
          pfVar81 = local_258;
          pfVar92 = local_278;
          if (0x1fffc < uVar74) goto LAB_18042c02e;
          bVar15 = (byte)uVar56 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        if (pfVar57 < pfVar85) {
          if ((-1 < (int)(uVar90 | uVar31)) && ((longlong)pfVar57 < (longlong)pfVar49)) {
            uVar74 = ((int)fVar115 * uVar31 + uVar90) * (int)fVar2;
            uVar56 = uVar74 + 3;
            pfVar65 = (float *)((ulonglong)uVar56 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
            pfVar58 = pfVar57;
            pfVar69 = _Dst_00;
            pfVar81 = local_258;
            pfVar92 = local_278;
            if (0x1fffc < uVar74) goto LAB_18042c02e;
            bVar15 = (byte)uVar56 & 0x3f;
            *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          if (local_298 < pfVar85) {
            if ((-1 < (int)(uVar90 | uVar66)) && ((longlong)local_298 < (longlong)pfVar49)) {
              uVar74 = ((int)fVar115 * uVar66 + uVar90) * (int)fVar2;
              uVar56 = uVar74 + 3;
              pfVar65 = (float *)((ulonglong)uVar56 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
              pfVar58 = pfVar57;
              pfVar69 = _Dst_00;
              pfVar81 = local_258;
              pfVar92 = local_278;
              if (0x1fffc < uVar74) goto LAB_18042c02e;
              bVar15 = (byte)uVar56 & 0x3f;
              *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
            if (local_2b0 < pfVar85) {
              if ((-1 < (int)(uVar90 | uVar67)) && ((longlong)local_2b0 < (longlong)pfVar49)) {
                uVar74 = ((int)fVar115 * uVar67 + uVar90) * (int)fVar2;
                uVar56 = uVar74 + 3;
                pfVar65 = (float *)((ulonglong)uVar56 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
                pfVar58 = pfVar57;
                pfVar69 = _Dst_00;
                pfVar81 = local_258;
                pfVar92 = local_278;
                if (0x1fffc < uVar74) goto LAB_18042c02e;
                bVar15 = (byte)uVar56 & 0x3f;
                *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              if (local_288 < pfVar85) {
                if ((-1 < (int)(uVar90 | uVar11)) && ((longlong)local_288 < (longlong)pfVar49)) {
                  uVar74 = ((int)fVar115 * uVar11 + uVar90) * (int)fVar2;
                  uVar56 = uVar74 + 3;
                  pfVar65 = (float *)((ulonglong)uVar56 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  pfVar81 = local_258;
                  pfVar92 = local_278;
                  if (0x1fffc < uVar74) goto LAB_18042c02e;
                  bVar15 = (byte)uVar56 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
                if (((pfVar68 < pfVar85) && (-1 < (int)(uVar90 | uVar79))) &&
                   ((longlong)pfVar68 < (longlong)pfVar49)) {
                  uVar74 = ((int)fVar115 * uVar79 + uVar90) * (int)fVar2;
                  uVar56 = uVar74 + 3;
                  pfVar65 = (float *)((ulonglong)uVar56 * 3);
                  *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
                  *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
                  *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
                  pfVar58 = pfVar57;
                  pfVar69 = _Dst_00;
                  pfVar81 = local_258;
                  pfVar92 = local_278;
                  if (0x1fffc < uVar74) goto LAB_18042c02e;
                  bVar15 = (byte)uVar56 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar56 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
              }
            }
          }
        }
      }
    }
  }
  pfVar32 = (float *)(ulonglong)param_5;
  pfVar44 = pfVar42;
  pfVar8 = local_2c8;
  if (((int)uVar34 <= (int)fVar115 & (byte)pfVar76) != 0) {
    uVar93 = SUB81(local_290,0);
    uVar60 = SUB81(local_278,0);
    if ((-1 < (int)(uVar90 | uVar18)) && ((int)uVar18 < (int)fVar110)) {
      uVar56 = (iVar19 + uVar90) * (int)fVar2;
      pfVar69 = (float *)(ulonglong)uVar56;
      uVar18 = uVar56 + 8;
      lVar5 = (ulonglong)uVar18 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar93;
      *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar53;
      *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar60;
      pfVar58 = pfVar57;
      pfVar65 = _Dst_00;
      pfVar76 = local_278;
      pfVar81 = local_258;
      if (0x1fff7 < uVar56) goto LAB_18042c02e;
      bVar15 = (byte)uVar18 & 0x3f;
      *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
           *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    if (pfVar95 < pfVar85) {
      if ((-1 < (int)(uVar90 | uVar91)) && ((longlong)pfVar95 < (longlong)pfVar49)) {
        uVar56 = ((int)fVar115 * uVar91 + uVar90) * (int)fVar2;
        uVar18 = uVar56 + 8;
        pfVar65 = (float *)((ulonglong)uVar18 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
        pfVar58 = pfVar57;
        pfVar69 = _Dst_00;
        pfVar76 = local_278;
        pfVar81 = local_258;
        if (0x1fff7 < uVar56) goto LAB_18042c02e;
        bVar15 = (byte)uVar18 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (pfVar57 < pfVar85) {
        if ((-1 < (int)(uVar90 | uVar31)) && ((longlong)pfVar57 < (longlong)pfVar49)) {
          uVar56 = ((int)fVar115 * uVar31 + uVar90) * (int)fVar2;
          uVar18 = uVar56 + 8;
          pfVar65 = (float *)((ulonglong)uVar18 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
          pfVar58 = pfVar57;
          pfVar69 = _Dst_00;
          pfVar76 = local_278;
          pfVar81 = local_258;
          if (0x1fff7 < uVar56) goto LAB_18042c02e;
          bVar15 = (byte)uVar18 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        if (local_298 < pfVar85) {
          pfVar76 = pfVar42;
          if ((-1 < (int)(uVar90 | uVar66)) && ((longlong)local_298 < (longlong)pfVar49)) {
            uVar56 = ((int)fVar115 * uVar66 + uVar90) * (int)fVar2;
            uVar18 = uVar56 + 8;
            pfVar65 = (float *)((ulonglong)uVar18 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
            pfVar44 = local_298;
            pfVar58 = local_278;
            pfVar69 = _Dst_00;
            pfVar81 = local_258;
            if (0x1fff7 < uVar56) goto LAB_18042c02e;
            bVar15 = (byte)uVar18 & 0x3f;
            *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            pfVar57 = local_278;
          }
          if (local_2b0 < pfVar85) {
            pfVar58 = pfVar57;
            if ((-1 < (int)(uVar90 | uVar67)) && ((longlong)local_2b0 < (longlong)pfVar49)) {
              uVar56 = ((int)fVar115 * uVar67 + uVar90) * (int)fVar2;
              uVar18 = uVar56 + 8;
              pfVar65 = (float *)((ulonglong)uVar18 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
              pfVar44 = pfVar42;
              pfVar69 = _Dst_00;
              pfVar76 = local_278;
              pfVar81 = local_258;
              if (0x1fff7 < uVar56) goto LAB_18042c02e;
              bVar15 = (byte)uVar18 & 0x3f;
              *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
            if (local_288 < pfVar85) {
              if ((-1 < (int)(uVar90 | uVar11)) && ((longlong)local_288 < (longlong)pfVar49)) {
                uVar56 = ((int)fVar115 * uVar11 + uVar90) * (int)fVar2;
                uVar18 = uVar56 + 8;
                pfVar65 = (float *)((ulonglong)uVar18 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
                pfVar44 = pfVar42;
                pfVar69 = _Dst_00;
                pfVar76 = local_278;
                pfVar81 = local_258;
                if (0x1fff7 < uVar56) goto LAB_18042c02e;
                bVar15 = (byte)uVar18 & 0x3f;
                *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              if (((pfVar68 < pfVar85) && (-1 < (int)(uVar90 | uVar79))) &&
                 ((longlong)pfVar68 < (longlong)pfVar49)) {
                uVar56 = ((int)fVar115 * uVar79 + uVar90) * (int)fVar2;
                uVar18 = uVar56 + 8;
                pfVar65 = (float *)((ulonglong)uVar18 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar53;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
                pfVar44 = pfVar42;
                pfVar69 = _Dst_00;
                pfVar76 = local_278;
                pfVar81 = local_258;
                if (0x1fff7 < uVar56) goto LAB_18042c02e;
                bVar15 = (byte)uVar18 & 0x3f;
                *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
            }
          }
        }
      }
    }
  }
  fVar101 = DAT_1804fbe50;
  iVar19 = (int)pfVar85;
  if (param_6 == 3) {
    pfVar58 = pfVar57;
    if (((2 < (int)fVar2) && ((int)uVar34 <= (int)fVar115)) && (iVar19 < (int)fVar110)) {
      uVar56 = (iVar19 * (int)fVar115 + uVar90) * (int)fVar2;
      uVar18 = uVar56 + 2;
      pfVar65 = (float *)((ulonglong)uVar18 * 3);
      *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar65) = 0;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = 0;
      pfVar44 = pfVar42;
      pfVar69 = _Dst_00;
      pfVar81 = local_258;
      if (0x1fffd < uVar56) goto LAB_18042c02e;
      bVar15 = (byte)uVar18 & 0x3f;
      *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
           *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    if ((((char)local_2c8 != '\0') && ((int)uVar34 <= (int)fVar115)) && (iVar19 < (int)fVar110)) {
      uVar56 = (iVar19 * (int)fVar115 + uVar90) * (int)fVar2;
      uVar18 = uVar56 + 9;
      pfVar65 = (float *)((ulonglong)uVar18 * 3);
      *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar65) = 0;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = 0;
      pfVar44 = pfVar42;
      pfVar69 = _Dst_00;
      pfVar81 = local_258;
      if (0x1fff6 < uVar56) goto LAB_18042c02e;
      bVar15 = (byte)uVar18 & 0x3f;
      *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
           *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    fVar105 = DAT_1804fbe50;
    fVar101 = DAT_1804fb6e8;
    uVar18 = (int)pfVar42 + uVar30;
    pfVar42 = (float *)(ulonglong)uVar18;
    auVar112._0_4_ = (int)((float)*(undefined8 *)param_4 * DAT_1804fbe50 * DAT_1804fb6e8);
    auVar112._4_4_ =
         (int)((float)((ulonglong)*(undefined8 *)param_4 >> 0x20) * DAT_1804fbe50 * DAT_1804fb6e8);
    auVar112._8_4_ = (int)(DAT_1804fbe50 * 0.0 * DAT_1804fb6e8);
    auVar112._12_4_ = (int)(DAT_1804fbe50 * 0.0 * DAT_1804fb6e8);
    auVar117 = vpackusdw_avx(auVar112,auVar112);
    auVar117 = vpackuswb_avx(auVar117,auVar117);
    in_ZMM4 = ZEXT1664(auVar117);
    uVar56 = (uint)(param_4[2] * DAT_1804fbe50 * DAT_1804fb6e8);
    pfVar65 = (float *)(ulonglong)uVar56;
    if (((2 < (int)fVar2) && ((int)uVar34 <= (int)fVar115)) && ((int)uVar18 < (int)fVar110)) {
      uVar75 = (uVar18 * (int)fVar115 + uVar90) * (int)fVar2;
      uVar74 = uVar75 + 2;
      pfVar76 = (float *)((ulonglong)uVar74 * 3);
      *(char *)((longlong)_Dst_00 + (longlong)pfVar76) = auVar117[0];
      *(char *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = auVar117[1];
      *(char *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = (char)uVar56;
      pfVar44 = pfVar42;
      pfVar69 = _Dst_00;
      pfVar81 = local_258;
      if (0x1fffd < uVar75) goto LAB_18042c02e;
      bVar15 = (byte)uVar74 & 0x3f;
      *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) =
           *(ulonglong *)(_Dst + (ulonglong)(uVar74 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      auVar113._0_4_ = (int)((float)*(undefined8 *)param_4 * fVar105 * fVar101);
      auVar113._4_4_ = (int)((float)((ulonglong)*(undefined8 *)param_4 >> 0x20) * fVar105 * fVar101)
      ;
      auVar113._8_4_ = (int)(fVar105 * 0.0 * fVar101);
      auVar113._12_4_ = (int)(fVar105 * 0.0 * fVar101);
      auVar117 = vpackusdw_avx(auVar113,auVar113);
      auVar117 = vpackuswb_avx(auVar117,auVar117);
      in_ZMM4 = ZEXT1664(auVar117);
      pfVar65 = (float *)(ulonglong)(uint)(int)(param_4[2] * DAT_1804fbe50 * DAT_1804fb6e8);
    }
    if ((((char)local_2c8 != '\0') && ((int)uVar34 <= (int)fVar115)) && ((int)uVar18 < (int)fVar110)
       ) {
      uVar56 = (uVar18 * (int)fVar115 + uVar90) * (int)fVar2;
      pfVar42 = (float *)(ulonglong)uVar56;
      uVar18 = uVar56 + 9;
      lVar5 = (ulonglong)uVar18 * 3;
      *(char *)((longlong)_Dst_00 + lVar5) = in_ZMM4[0];
      *(char *)((longlong)param_1 + lVar5 + 0x11) = in_ZMM4[1];
      *(char *)((longlong)param_1 + lVar5 + 0x12) = (char)pfVar65;
      pfVar44 = pfVar42;
      pfVar69 = _Dst_00;
      pfVar81 = local_258;
      if (0x1fff6 < uVar56) goto LAB_18042c02e;
      bVar15 = (byte)uVar18 & 0x3f;
      *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
           *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      auVar114._0_4_ = (int)((float)*(undefined8 *)param_4 * fVar105 * fVar101);
      auVar114._4_4_ = (int)((float)((ulonglong)*(undefined8 *)param_4 >> 0x20) * fVar105 * fVar101)
      ;
      auVar114._8_4_ = (int)(fVar105 * 0.0 * fVar101);
      auVar114._12_4_ = (int)(fVar105 * 0.0 * fVar101);
      auVar117 = vpackusdw_avx(auVar114,auVar114);
      auVar117 = vpackuswb_avx(auVar117,auVar117);
      in_ZMM4 = ZEXT1664(auVar117);
      pfVar65 = (float *)(ulonglong)(uint)(int)(param_4[2] * DAT_1804fbe50 * DAT_1804fb6e8);
    }
    if (3 < (int)fVar2) {
      uVar56 = uVar26 - 3;
      pfVar76 = (float *)(ulonglong)uVar56;
      uVar18 = (int)fVar115 * uVar56;
      pfVar42 = (float *)(ulonglong)uVar18;
      iVar20 = (((uVar82 + uVar18) - uVar54) + 9) * (int)fVar2;
      uVar93 = SUB81(pfVar65,0);
      uVar53 = in_ZMM4[0];
      uVar60 = in_ZMM4[1];
      pfVar44 = pfVar42;
      if (((int)uVar34 <= (int)fVar115) && ((int)uVar56 < (int)fVar110)) {
        uVar23 = (ulonglong)((uVar90 + uVar18) * (int)fVar2) + 3;
        lVar5 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar53;
        *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar60;
        *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar93;
        pfVar58 = (float *)(ulonglong)(iVar20 - 0x1fffdU);
        pfVar69 = _Dst_00;
        pfVar81 = local_258;
        if (iVar20 - 0x1fffdU < 0xfffe0000) goto LAB_18042c02e;
        bVar15 = (byte)uVar23 & 0x3f;
        pfVar92 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        pfVar57 = (float *)(uVar23 >> 6);
        *(ulonglong *)(_Dst + (longlong)pfVar57 * 2) =
             *(ulonglong *)(_Dst + (longlong)pfVar57 * 2) & (ulonglong)pfVar92;
      }
      if (fVar2 != 5.60519e-45) {
        if (((int)uVar34 <= (int)fVar115) && ((int)uVar56 < (int)fVar110)) {
          uVar23 = (ulonglong)((uVar90 + uVar18) * (int)fVar2) + 4;
          lVar5 = uVar23 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar53;
          *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar60;
          *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar93;
          pfVar58 = (float *)(ulonglong)(iVar20 - 0x1fffcU);
          pfVar69 = _Dst_00;
          pfVar81 = local_258;
          if (iVar20 - 0x1fffcU < 0xfffe0000) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          pfVar92 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar57 = (float *)(uVar23 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar57 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar57 * 2) & (ulonglong)pfVar92;
        }
        if (5 < (uint)fVar2) {
          if (((int)uVar34 <= (int)fVar115) && ((int)uVar56 < (int)fVar110)) {
            uVar23 = (ulonglong)((uVar90 + uVar18) * (int)fVar2) + 5;
            lVar5 = uVar23 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar53;
            *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar60;
            *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar93;
            pfVar58 = (float *)(ulonglong)(iVar20 - 0x1fffbU);
            pfVar69 = _Dst_00;
            pfVar81 = local_258;
            if (iVar20 - 0x1fffbU < 0xfffe0000) goto LAB_18042c02e;
            bVar15 = (byte)uVar23 & 0x3f;
            pfVar92 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            pfVar57 = (float *)(uVar23 >> 6);
            *(ulonglong *)(_Dst + (longlong)pfVar57 * 2) =
                 *(ulonglong *)(_Dst + (longlong)pfVar57 * 2) & (ulonglong)pfVar92;
          }
          if (fVar2 != 8.40779e-45) {
            if (((int)uVar34 <= (int)fVar115) && ((int)uVar56 < (int)fVar110)) {
              uVar23 = (ulonglong)((uVar90 + uVar18) * (int)fVar2) + 6;
              lVar5 = uVar23 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar53;
              *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar60;
              *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar93;
              pfVar58 = (float *)(ulonglong)(iVar20 - 0x1fffaU);
              pfVar69 = _Dst_00;
              pfVar81 = local_258;
              if (iVar20 - 0x1fffaU < 0xfffe0000) goto LAB_18042c02e;
              bVar15 = (byte)uVar23 & 0x3f;
              pfVar92 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              pfVar57 = (float *)(uVar23 >> 6);
              *(ulonglong *)(_Dst + (longlong)pfVar57 * 2) =
                   *(ulonglong *)(_Dst + (longlong)pfVar57 * 2) & (ulonglong)pfVar92;
            }
            if (7 < (uint)fVar2) {
              if (((int)uVar34 <= (int)fVar115) && ((int)uVar56 < (int)fVar110)) {
                uVar23 = (ulonglong)((uVar90 + uVar18) * (int)fVar2) + 7;
                lVar5 = uVar23 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar53;
                *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar60;
                *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar93;
                pfVar58 = (float *)(ulonglong)(iVar20 - 0x1fff9U);
                pfVar69 = _Dst_00;
                pfVar81 = local_258;
                if (iVar20 - 0x1fff9U < 0xfffe0000) goto LAB_18042c02e;
                bVar15 = (byte)uVar23 & 0x3f;
                pfVar92 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                pfVar57 = (float *)(uVar23 >> 6);
                *(ulonglong *)(_Dst + (longlong)pfVar57 * 2) =
                     *(ulonglong *)(_Dst + (longlong)pfVar57 * 2) & (ulonglong)pfVar92;
              }
              if (((fVar2 != 1.12104e-44) && ((int)uVar34 <= (int)fVar115)) &&
                 ((int)uVar56 < (int)fVar110)) {
                pfVar42 = (float *)((ulonglong)((uVar18 + uVar90) * (int)fVar2) + 8);
                lVar5 = (longlong)pfVar42 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar53;
                *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar60;
                *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar93;
                uVar18 = iVar20 - 0x1fff8;
                goto joined_r0x00018042495b;
              }
            }
          }
        }
      }
    }
  }
  else if (uVar10 == 4) {
    in_ZMM4 = ZEXT464((uint)DAT_1804fbe50);
    uVar18 = (int)fVar115 * iVar19;
    pfVar42 = (float *)(ulonglong)uVar18;
    iVar20 = (((uVar82 + uVar18) - uVar54) + 9) * (int)fVar2;
    pfVar44 = pfVar42;
    if (2 < (int)fVar2) {
      uVar56 = (uint)(DAT_1804fbe50 * *param_4 * fVar100);
      iVar71 = (int)(DAT_1804fbe50 * param_4[1] * fVar100);
      pfVar76 = (float *)CONCAT44((int)((ulonglong)pfVar76 >> 0x20),iVar71);
      iVar40 = (int)(DAT_1804fbe50 * param_4[2] * fVar100);
      pfVar57 = (float *)CONCAT44((int)((ulonglong)pfVar57 >> 0x20),iVar40);
      uVar60 = (undefined1)uVar56;
      uVar93 = (undefined1)iVar71;
      uVar53 = (undefined1)iVar40;
      pfVar58 = pfVar57;
      pfVar65 = (float *)(ulonglong)uVar56;
      if (((int)uVar34 <= (int)fVar115) && (iVar19 < (int)fVar110)) {
        uVar23 = (ulonglong)((uVar90 + uVar18) * (int)fVar2) + 2;
        lVar5 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar60;
        *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar93;
        *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar53;
        pfVar92 = (float *)(ulonglong)(iVar20 - 0x1fffeU);
        pfVar69 = _Dst_00;
        pfVar81 = local_258;
        if (iVar20 - 0x1fffeU < 0xfffe0000) goto LAB_18042c02e;
        bVar15 = (byte)uVar23 & 0x3f;
        pfVar95 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        pfVar92 = (float *)(uVar23 >> 6);
        *(ulonglong *)(_Dst + (longlong)pfVar92 * 2) =
             *(ulonglong *)(_Dst + (longlong)pfVar92 * 2) & (ulonglong)pfVar95;
      }
      if (fVar2 != 4.2039e-45) {
        if (((int)uVar34 <= (int)fVar115) && (iVar19 < (int)fVar110)) {
          uVar23 = (ulonglong)((uVar90 + uVar18) * (int)fVar2) + 3;
          lVar5 = uVar23 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar60;
          *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar93;
          *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar53;
          pfVar92 = (float *)(ulonglong)(iVar20 - 0x1fffdU);
          pfVar69 = _Dst_00;
          pfVar81 = local_258;
          unaff_R15 = pfVar95;
          if (iVar20 - 0x1fffdU < 0xfffe0000) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          pfVar95 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar92 = (float *)(uVar23 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar92 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar92 * 2) & (ulonglong)pfVar95;
        }
        if (((4 < (uint)fVar2) && ((int)uVar34 <= (int)fVar115)) && (iVar19 < (int)fVar110)) {
          uVar23 = (ulonglong)((uVar90 + uVar18) * (int)fVar2) + 4;
          pfVar92 = (float *)(uVar23 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar92) = uVar60;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar92) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar92) = uVar53;
          pfVar65 = (float *)(ulonglong)(iVar20 - 0x1fffcU);
          pfVar69 = _Dst_00;
          pfVar81 = local_258;
          unaff_R15 = pfVar95;
          if (iVar20 - 0x1fffcU < 0xfffe0000) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
               *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
        }
      }
    }
    if (7 < (int)fVar2) {
      uVar56 = (uint)(fVar101 * *param_4 * fVar100);
      pfVar65 = (float *)(ulonglong)uVar56;
      iVar71 = (int)(fVar101 * param_4[1] * fVar100);
      pfVar76 = (float *)CONCAT44((int)((ulonglong)pfVar76 >> 0x20),iVar71);
      iVar40 = (int)(fVar101 * param_4[2] * fVar100);
      pfVar57 = (float *)CONCAT44((int)((ulonglong)pfVar57 >> 0x20),iVar40);
      uVar60 = (undefined1)uVar56;
      uVar93 = (undefined1)iVar71;
      uVar53 = (undefined1)iVar40;
      pfVar58 = pfVar57;
      if (((int)uVar34 <= (int)fVar115) && (iVar19 < (int)fVar110)) {
        uVar23 = (ulonglong)((uVar90 + uVar18) * (int)fVar2) + 7;
        lVar5 = uVar23 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar60;
        *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar93;
        *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar53;
        pfVar92 = (float *)(ulonglong)(iVar20 - 0x1fff9U);
        pfVar69 = _Dst_00;
        pfVar81 = local_258;
        unaff_R15 = pfVar95;
        if (iVar20 - 0x1fff9U < 0xfffe0000) goto LAB_18042c02e;
        bVar15 = (byte)uVar23 & 0x3f;
        pfVar95 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        pfVar92 = (float *)(uVar23 >> 6);
        *(ulonglong *)(_Dst + (longlong)pfVar92 * 2) =
             *(ulonglong *)(_Dst + (longlong)pfVar92 * 2) & (ulonglong)pfVar95;
      }
      if (fVar2 != 1.12104e-44) {
        if (((int)uVar34 <= (int)fVar115) && (iVar19 < (int)fVar110)) {
          uVar23 = (ulonglong)((uVar90 + uVar18) * (int)fVar2) + 8;
          lVar5 = uVar23 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar60;
          *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar93;
          *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar53;
          pfVar92 = (float *)(ulonglong)(iVar20 - 0x1fff8U);
          pfVar69 = _Dst_00;
          pfVar81 = local_258;
          unaff_R15 = pfVar95;
          if (iVar20 - 0x1fff8U < 0xfffe0000) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          pfVar95 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar92 = (float *)(uVar23 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar92 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar92 * 2) & (ulonglong)pfVar95;
        }
        if (((9 < (uint)fVar2) && ((int)uVar34 <= (int)fVar115)) && (iVar19 < (int)fVar110)) {
          pfVar42 = (float *)((ulonglong)((uVar18 + uVar90) * (int)fVar2) + 9);
          lVar5 = (longlong)pfVar42 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar5) = uVar60;
          *(undefined1 *)((longlong)param_1 + lVar5 + 0x11) = uVar93;
          *(undefined1 *)((longlong)param_1 + lVar5 + 0x12) = uVar53;
          uVar18 = iVar20 - 0x1fff7;
joined_r0x00018042495b:
          pfVar44 = pfVar42;
          pfVar58 = pfVar57;
          pfVar69 = _Dst_00;
          pfVar81 = local_258;
          unaff_R15 = pfVar95;
          if (uVar18 < 0xfffe0000) goto LAB_18042c02e;
          bVar15 = (byte)pfVar42 & 0x3f;
          *(ulonglong *)(_Dst + ((ulonglong)pfVar42 >> 6) * 2) =
               *(ulonglong *)(_Dst + ((ulonglong)pfVar42 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
      }
    }
  }
  if (param_5 != 0) {
    pfVar44 = pfVar42;
    pfVar58 = pfVar57;
    unaff_R15 = pfVar95;
    if (((1 < (int)fVar2) && ((int)uVar34 <= (int)fVar115)) && (iVar19 <= (int)fVar110)) {
      uVar56 = ((iVar19 + -1) * (int)fVar115 + uVar90) * (int)fVar2;
      uVar18 = uVar56 + 1;
      pfVar76 = (float *)((ulonglong)uVar18 * 3);
      *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar76) = 0x101;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = 1;
      pfVar65 = (float *)(ulonglong)uVar56;
      pfVar69 = _Dst_00;
      pfVar81 = local_258;
      if (0x1fffe < uVar56) goto LAB_18042c02e;
      bVar15 = (byte)uVar18 & 0x3f;
      pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
           *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) & (ulonglong)pfVar76;
    }
    if (((bVar99) && ((int)uVar34 <= (int)fVar115)) && (iVar19 <= (int)fVar110)) {
      uVar56 = ((iVar19 + -1) * (int)fVar115 + uVar90) * (int)fVar2;
      uVar18 = uVar56 + 10;
      pfVar65 = (float *)((ulonglong)uVar18 * 3);
      *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar65) = 0x101;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = 1;
      pfVar69 = _Dst_00;
      pfVar81 = local_258;
      if (0x1fff5 < uVar56) goto LAB_18042c02e;
      bVar15 = (byte)uVar18 & 0x3f;
      *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
           *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    if (param_6 < 2) {
      if (((2 < (int)fVar2) && ((int)uVar34 <= (int)fVar115)) && (iVar19 < (int)fVar110)) {
        uVar56 = (iVar19 * (int)fVar115 + uVar90) * (int)fVar2;
        uVar18 = uVar56 + 2;
        pfVar65 = (float *)((ulonglong)uVar18 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar65) = 0x101;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = 1;
        pfVar69 = _Dst_00;
        pfVar81 = local_258;
        if (0x1fffd < uVar56) goto LAB_18042c02e;
        bVar15 = (byte)uVar18 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if ((((char)local_2c8 != '\0') && ((int)uVar34 <= (int)fVar115)) && (iVar19 < (int)fVar110)) {
        uVar56 = (iVar19 * (int)fVar115 + uVar90) * (int)fVar2;
        uVar18 = uVar56 + 9;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 1;
        pfVar65 = _Dst_00;
        pfVar81 = local_258;
        pfVar85 = (float *)(ulonglong)uVar56;
        if (0x1fff6 < uVar56) goto LAB_18042c02e;
        bVar15 = (byte)uVar18 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
    }
  }
  uVar21 = (uVar21 >> 0x10 ^ uVar21 ^ 0x3d) * 9;
  uVar21 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
  uVar18 = ((uVar21 >> 0xf ^ uVar21) & 3) + 1;
  uVar21 = (param_3 + 2 >> 0x10 ^ param_3 + 2 ^ 0x3d) * 9;
  uVar21 = (uVar21 >> 4 ^ uVar21) * 0x27d4eb2d;
  uVar21 = ((uVar21 >> 0xf ^ uVar21) & 3) + 1;
  local_1f8 = 3;
  if (uVar18 < 3) {
    local_1f8 = uVar18;
  }
  local_210 = 2;
  if (uVar21 < 2) {
    local_210 = uVar21;
  }
  local_114 = param_3 + 3;
  if (param_5 == 0) {
    local_210 = uVar21;
    local_1f8 = uVar18;
  }
  fVar115 = *param_4;
  local_290 = (float *)(ulonglong)(uint)(fVar108 * fVar115);
  fVar101 = param_4[1];
  fVar105 = param_4[2];
  local_2b0 = (float *)(ulonglong)(uint)(fVar108 * fVar105);
  uVar21 = local_1f8 + uVar34;
  local_2f0 = (float *)(ulonglong)uVar21;
  pfVar92 = (float *)(ulonglong)local_16c;
  fVar107 = local_178 - local_188;
  fVar104 = fStack_174 - fStack_184;
  fVar106 = local_170 - local_180;
  local_218._4_4_ = SUB84(lVar13,4);
  local_218 = CONCAT44(local_218._4_4_,(int)(local_188 * fVar100));
  local_288 = (float *)(ulonglong)(uint)(int)(fStack_184 * fVar100);
  local_248 = (float *)(ulonglong)(uint)(int)(local_180 * fVar100);
  local_298 = (float *)(ulonglong)(uint)fVar127;
  fVar102 = (float)iVar27 / fVar127;
  fVar109 = local_188 + fVar107 * fVar102;
  in_ZMM4 = ZEXT464((uint)fVar109);
  fVar4 = fStack_184 + fVar104 * fVar102;
  fVar102 = local_180 + fVar106 * fVar102;
  uVar18 = uVar29 + 0x4214a452;
  pfVar76 = (float *)0x3;
  pfVar65 = (float *)(ulonglong)local_18c;
  do {
    unaff_R13 = (float *)(ulonglong)local_18c;
    iVar27 = (int)pfVar76;
    uVar53 = (undefined1)(int)(local_188 * fVar100);
    uVar93 = (undefined1)(int)(fStack_184 * fVar100);
    uVar60 = (undefined1)(int)(local_180 * fVar100);
    pfVar85 = local_2e8;
    uVar56 = uVar41;
    uVar74 = uVar18;
    pfVar32 = local_1e0;
    pfVar12 = pfVar35;
    local_140 = fVar126;
    local_118 = uVar10;
    if (local_17c == local_18c) {
      if (local_16c == 1) {
        if ((longlong)pfVar76 < (longlong)local_260) {
          do {
            if (((longlong)pfVar85 < (longlong)local_1e0) &&
               (-1 < (int)((uint)pfVar85 | uVar30) && (int)uVar30 < (int)fVar110)) {
              uVar75 = (uVar74 >> 0xd ^ uVar74) * 0x4bf19f61;
              fVar103 = (float)((uVar75 >> 0x10 ^ uVar75) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              uVar75 = (uint)(fVar103 * local_180 * fVar100);
              uVar79 = (uint)(fVar103 * fStack_184 * fVar100);
              uVar78 = (uint)(fVar103 * local_188 * fVar100);
              pfVar42 = (float *)(ulonglong)(iVar27 + uVar56);
              uVar23 = (longlong)(ulonglong)uVar56 + (longlong)pfVar76;
              lVar13 = uVar23 * 3;
              *(char *)((longlong)_Dst_00 + lVar13) = (char)uVar78;
              *(char *)((longlong)param_1 + lVar13 + 0x11) = (char)uVar79;
              *(char *)((longlong)param_1 + lVar13 + 0x12) = (char)uVar75;
              pfVar44 = pfVar42;
              pfVar58 = (float *)(ulonglong)uVar56;
              pfVar69 = (float *)(ulonglong)uVar75;
              pfVar81 = (float *)(ulonglong)uVar78;
              unaff_R13 = (float *)(ulonglong)uVar79;
              unaff_R15 = (float *)(ulonglong)uVar74;
              if (0x1ffff < iVar27 + uVar56) goto LAB_18042c02e;
              bVar15 = (byte)uVar23 & 0x3f;
              *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
            pfVar85 = (float *)((longlong)pfVar85 + 1);
            uVar56 = uVar56 + (int)fVar2;
            uVar74 = uVar74 + 0x27d4eb2f;
          } while (pfVar85 < local_2f0);
        }
      }
      else {
        unaff_R15 = local_2e8;
        if ((longlong)pfVar76 < (longlong)local_260) {
          do {
            if (((longlong)unaff_R15 < (longlong)local_1e0) &&
               (-1 < (int)((uint)unaff_R15 | uVar30) && (int)uVar30 < (int)fVar110)) {
              uVar23 = (longlong)(ulonglong)uVar56 + (longlong)pfVar76;
              pfVar81 = (float *)(uVar23 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar81) = uVar53;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar81) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = uVar60;
              pfVar44 = local_248;
              pfVar58 = (float *)(ulonglong)uVar56;
              pfVar69 = (float *)(ulonglong)(iVar27 + uVar56);
              if (0x1ffff < iVar27 + uVar56) goto LAB_18042c02e;
              bVar15 = (byte)uVar23 & 0x3f;
              *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              pfVar42 = local_248;
            }
            unaff_R15 = (float *)((longlong)unaff_R15 + 1);
            uVar56 = uVar56 + (int)fVar2;
          } while (unaff_R15 < local_2f0);
        }
      }
    }
    else {
      do {
        pfVar42 = (float *)(ulonglong)local_18c;
        unaff_R15 = (float *)(ulonglong)uVar74;
        if ((int)local_18c < (int)uVar30) {
          if ((int)uVar30 < (int)local_17c) {
            fVar121 = fVar4;
            fVar103 = fVar102;
            fVar123 = fVar109;
            if (local_16c == 1) {
              uVar75 = (uVar74 >> 0xd ^ uVar74) * 0x4bf19f61;
              fVar123 = (float)((uVar75 >> 0x10 ^ uVar75) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              fVar121 = fVar4 * fVar123;
              fVar103 = fVar102 * fVar123;
              fVar123 = fVar123 * fVar109;
            }
          }
          else {
            fVar121 = fStack_174;
            fVar103 = local_170;
            fVar123 = local_178;
            if (local_16c == 1) {
              uVar75 = (uVar74 >> 0xd ^ uVar74) * 0x4bf19f61;
              fVar103 = (float)((uVar75 >> 0x10 ^ uVar75) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              fVar123 = local_178 * fVar103;
              fVar121 = fStack_174 * fVar103;
              fVar103 = local_170 * fVar103;
            }
          }
        }
        else {
          fVar121 = fStack_184;
          fVar103 = local_180;
          fVar123 = local_188;
          if (local_16c == 1) {
            uVar75 = (uVar74 >> 0xd ^ uVar74) * 0x4bf19f61;
            fVar103 = (float)((uVar75 >> 0x10 ^ uVar75) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                      DAT_180502304;
            fVar123 = fVar103 * local_188;
            fVar121 = fVar103 * fStack_184;
            fVar103 = fVar103 * local_180;
          }
        }
        if ((-1 < (int)((uint)pfVar85 | uVar30) && (int)uVar30 < (int)fVar110) &&
            ((longlong)pfVar76 < (longlong)local_260 && (longlong)pfVar85 < (longlong)local_1e0)) {
          pfVar42 = (float *)(ulonglong)(iVar27 + uVar56);
          uVar23 = (longlong)(ulonglong)uVar56 + (longlong)pfVar76;
          unaff_R13 = (float *)(uVar23 * 3);
          *(char *)((longlong)_Dst_00 + (longlong)unaff_R13) = (char)(int)(fVar123 * fVar100);
          *(char *)((longlong)param_1 + 0x11U + (longlong)unaff_R13) =
               (char)(int)(fVar121 * fVar100);
          *(char *)((longlong)param_1 + 0x12U + (longlong)unaff_R13) =
               (char)(int)(fVar103 * fVar100);
          pfVar44 = pfVar42;
          pfVar58 = (float *)(ulonglong)uVar56;
          pfVar69 = (float *)(ulonglong)(uint)(int)(fVar103 * fVar100);
          pfVar81 = (float *)(ulonglong)(uint)(int)(fVar121 * fVar100);
          if (0x1ffff < iVar27 + uVar56) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
               *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        pfVar85 = (float *)((longlong)pfVar85 + 1);
        uVar74 = uVar74 + 0x27d4eb2f;
        uVar56 = uVar56 + (int)fVar2;
      } while (pfVar85 < local_2f0);
    }
    pfVar76 = (float *)((longlong)pfVar76 + 1);
    uVar18 = uVar18 + 0x165667b1;
  } while (pfVar76 != (float *)0x9);
  uVar18 = uVar26 - 7;
  pfVar95 = (float *)(ulonglong)uVar18;
  fVar2 = param_1[1];
  fVar110 = param_1[3];
  local_2c8 = (float *)(ulonglong)(uint)fVar110;
  fVar109 = param_1[2];
  pfVar49 = (float *)(longlong)(int)fVar109;
  local_2e0 = (ulonglong)(int)fVar110;
  local_268 = (longlong)(int)fVar2;
  fVar127 = (float)(int)(uVar18 - local_18c) / fVar127;
  fVar4 = local_188 + fVar107 * fVar127;
  in_ZMM4 = ZEXT464((uint)fVar4);
  fVar102 = fStack_184 + fVar104 * fVar127;
  fVar127 = local_180 + fVar106 * fVar127;
  uVar41 = uVar29 + 0x598f27b;
  uVar30 = ((((int)fVar109 * uVar18 + uVar82) - uVar54) + 9) * (int)fVar2;
  local_260 = (ulonglong)uVar30;
  unaff_R13 = (float *)0x2;
  local_298 = (float *)(ulonglong)(uint)fVar2;
  uVar23 = 0;
  do {
    unaff_R15 = (float *)(ulonglong)(uint)fVar2;
    pfVar81 = (float *)(ulonglong)uVar41;
    pfVar57 = pfVar81;
    pfVar58 = local_2e8;
    uVar25 = uVar23;
    uVar56 = uVar30;
    pfVar85 = pfVar49;
    local_2d8 = pfVar95;
    pfVar8 = local_2c8;
    if (local_17c == local_18c) {
      if (local_16c == 1) {
        if ((longlong)unaff_R13 < local_268) {
          do {
            if (((longlong)pfVar58 < (longlong)pfVar49) &&
               (-1 < (int)((uint)pfVar58 | uVar18) && (int)uVar18 < (int)fVar110)) {
              uVar74 = ((uint)((ulonglong)pfVar57 >> 0xd) ^ (uint)pfVar57) * 0x4bf19f61;
              fVar103 = (float)((uVar74 >> 0x10 ^ uVar74) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              uVar75 = (uint)(fVar103 * local_180 * fVar100);
              uVar74 = (uint)(fVar103 * fStack_184 * fVar100);
              pfVar42 = (float *)(ulonglong)uVar74;
              uVar25 = (ulonglong)uVar56 + (longlong)unaff_R13;
              pfVar76 = (float *)(uVar25 * 3);
              *(char *)((longlong)_Dst_00 + (longlong)pfVar76) =
                   (char)(int)(fVar103 * local_188 * fVar100);
              unaff_R15 = (float *)(ulonglong)(uint)fVar2;
              *(char *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = (char)uVar74;
              *(char *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = (char)uVar75;
              pfVar32 = _Dst_00;
              pfVar44 = pfVar42;
              pfVar69 = (float *)(ulonglong)uVar75;
              if (0x1ffff < uVar25) goto LAB_18042c02e;
              bVar15 = (byte)uVar25 & 0x3f;
              uVar23 = -2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15;
              *(ulonglong *)(_Dst + (uVar25 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (uVar25 >> 6) * 2) & uVar23;
            }
            pfVar58 = (float *)((longlong)pfVar58 + 1);
            pfVar57 = (float *)(ulonglong)((uint)pfVar57 + 0x27d4eb2f);
            uVar56 = uVar56 + (int)fVar2;
          } while (pfVar58 < local_2f0);
        }
      }
      else {
        pfVar57 = local_2e8;
        if ((longlong)unaff_R13 < local_268) {
          do {
            if (((longlong)pfVar57 < (longlong)pfVar49) &&
               (-1 < (int)((uint)pfVar57 | uVar18) && (int)uVar18 < (int)fVar110)) {
              uVar25 = (ulonglong)uVar56 + (longlong)unaff_R13;
              pfVar69 = (float *)(uVar25 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar69) = uVar53;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar69) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar69) = uVar60;
              pfVar32 = _Dst_00;
              pfVar44 = pfVar42;
              pfVar76 = local_248;
              if (0x1ffff < uVar25) goto LAB_18042c02e;
              bVar15 = (byte)uVar25 & 0x3f;
              uVar23 = -2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15;
              *(ulonglong *)(_Dst + (uVar25 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (uVar25 >> 6) * 2) & uVar23;
            }
            pfVar57 = (float *)((longlong)pfVar57 + 1);
            uVar56 = uVar56 + (int)fVar2;
          } while (pfVar57 < local_2f0);
        }
      }
    }
    else {
      do {
        uVar74 = (uint)pfVar57;
        if ((int)local_18c < (int)uVar18) {
          if ((int)uVar18 < (int)local_17c) {
            fVar121 = fVar102;
            fVar103 = fVar127;
            fVar123 = fVar4;
            if (local_16c == 1) {
              uVar75 = ((uint)((ulonglong)pfVar57 >> 0xd) ^ uVar74) * 0x4bf19f61;
              uVar25 = 0;
              fVar123 = (float)((uVar75 >> 0x10 ^ uVar75) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              fVar121 = fVar102 * fVar123;
              fVar103 = fVar127 * fVar123;
              fVar123 = fVar123 * fVar4;
            }
          }
          else {
            fVar121 = fStack_174;
            fVar103 = local_170;
            fVar123 = local_178;
            if (local_16c == 1) {
              uVar75 = ((uint)((ulonglong)pfVar57 >> 0xd) ^ uVar74) * 0x4bf19f61;
              uVar25 = 0;
              fVar103 = (float)((uVar75 >> 0x10 ^ uVar75) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              fVar123 = local_178 * fVar103;
              fVar121 = fStack_174 * fVar103;
              fVar103 = local_170 * fVar103;
            }
          }
        }
        else {
          fVar121 = fStack_184;
          fVar103 = local_180;
          fVar123 = local_188;
          if (local_16c == 1) {
            uVar75 = ((uint)((ulonglong)pfVar57 >> 0xd) ^ uVar74) * 0x4bf19f61;
            uVar25 = 0;
            fVar103 = (float)((uVar75 >> 0x10 ^ uVar75) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                      DAT_180502304;
            fVar123 = fVar103 * local_188;
            fVar121 = fVar103 * fStack_184;
            fVar103 = fVar103 * local_180;
          }
        }
        bVar99 = (int)uVar18 < (int)fVar110;
        uVar23 = CONCAT71((int7)(uVar25 >> 8),bVar99);
        uVar75 = (uint)pfVar58 | uVar18;
        pfVar42 = (float *)(ulonglong)
                           CONCAT31((int3)(uVar75 >> 8),
                                    (-1 < (int)uVar75 && bVar99) &&
                                    ((longlong)unaff_R13 < local_268 &&
                                    (longlong)pfVar58 < (longlong)pfVar49));
        if ((-1 < (int)uVar75 && bVar99) &&
            ((longlong)unaff_R13 < local_268 && (longlong)pfVar58 < (longlong)pfVar49)) {
          pfVar42 = (float *)(ulonglong)(uint)(int)(fVar123 * fVar100);
          uVar24 = (ulonglong)uVar56 + (longlong)unaff_R13;
          lVar13 = uVar24 * 3;
          *(char *)((longlong)_Dst_00 + lVar13) = (char)(int)(fVar123 * fVar100);
          *(char *)((longlong)param_1 + lVar13 + 0x11) = (char)(int)(fVar121 * fVar100);
          *(char *)((longlong)param_1 + lVar13 + 0x12) = (char)(int)(fVar103 * fVar100);
          unaff_R15 = (float *)(ulonglong)(uint)fVar2;
          pfVar32 = _Dst_00;
          pfVar44 = pfVar42;
          pfVar69 = (float *)(ulonglong)(uint)(int)(fVar103 * fVar100);
          pfVar76 = (float *)CONCAT44((int)(uVar25 >> 0x20),(int)(fVar121 * fVar100));
          if (0x1ffff < uVar24) goto LAB_18042c02e;
          bVar15 = (byte)uVar24 & 0x3f;
          uVar23 = -2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15;
          *(ulonglong *)(_Dst + (uVar24 >> 6) * 2) =
               *(ulonglong *)(_Dst + (uVar24 >> 6) * 2) & uVar23;
        }
        pfVar58 = (float *)((longlong)pfVar58 + 1);
        pfVar57 = (float *)(ulonglong)(uVar74 + 0x27d4eb2f);
        uVar56 = uVar56 + (int)fVar2;
        uVar25 = uVar23;
      } while (pfVar58 < local_2f0);
    }
    unaff_R15 = (float *)(ulonglong)(uint)fVar2;
    unaff_R13 = (float *)((longlong)unaff_R13 + 1);
    uVar41 = uVar41 + 0x165667b1;
  } while (unaff_R13 != (float *)0xa);
  uVar74 = uVar26 - 8;
  pfVar69 = (float *)(ulonglong)uVar74;
  fVar101 = fVar100 * fVar108 * fVar101;
  in_ZMM4 = ZEXT464((uint)fVar101);
  uVar56 = (uint)(fVar100 * fVar108 * fVar115);
  pfVar65 = (float *)(ulonglong)uVar56;
  uVar41 = (uint)fVar101;
  pfVar44 = (float *)CONCAT44((int)((ulonglong)pfVar42 >> 0x20),uVar41);
  local_2cc = (uint)(fVar100 * fVar108 * fVar105);
  uVar30 = uVar34 - 2;
  pfVar57 = (float *)(ulonglong)uVar30;
  uVar75 = (int)fVar109 * uVar74;
  pfVar76 = (float *)(ulonglong)uVar75;
  uVar61 = (undefined1)uVar56;
  uVar37 = (undefined1)uVar41;
  uVar87 = (undefined1)local_2cc;
  if (2 < (int)fVar2) {
    uVar78 = (((uVar82 + uVar75) - uVar54) + 8) * (int)fVar2 + 2;
    unaff_R13 = (float *)(ulonglong)local_2cc;
    pfVar81 = pfVar57;
    do {
      if (((longlong)pfVar81 < (longlong)pfVar49) &&
         (-1 < (int)((uint)pfVar81 | uVar74) && (int)uVar74 < (int)fVar110)) {
        pfVar58 = (float *)((ulonglong)uVar78 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar58) = uVar61;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar58) = uVar37;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar58) = uVar87;
        pfVar32 = _Dst_00;
        if (0x1fffd < uVar78 - 2) goto LAB_18042c02e;
        bVar15 = (byte)uVar78 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      pfVar81 = (float *)((longlong)pfVar81 + 1);
      uVar78 = uVar78 + (int)fVar2;
    } while (pfVar81 < local_2f0);
  }
  if (3 < (int)fVar2) {
    uVar78 = (((uVar82 + uVar75) - uVar54) + 8) * (int)fVar2 + 3;
    unaff_R13 = (float *)(ulonglong)local_2cc;
    pfVar81 = pfVar57;
    do {
      if (((longlong)pfVar81 < (longlong)pfVar49) &&
         (-1 < (int)((uint)pfVar81 | uVar74) && (int)uVar74 < (int)fVar110)) {
        pfVar58 = (float *)((ulonglong)uVar78 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar58) = uVar61;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar58) = uVar37;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar58) = uVar87;
        pfVar32 = _Dst_00;
        if (0x1fffc < uVar78 - 3) goto LAB_18042c02e;
        bVar15 = (byte)uVar78 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      pfVar81 = (float *)((longlong)pfVar81 + 1);
      uVar78 = uVar78 + (int)fVar2;
    } while (pfVar81 < local_2f0);
  }
  if (4 < (int)fVar2) {
    uVar78 = (((uVar82 + uVar75) - uVar54) + 8) * (int)fVar2 + 4;
    unaff_R13 = (float *)(ulonglong)local_2cc;
    pfVar81 = pfVar57;
    do {
      if (((longlong)pfVar81 < (longlong)pfVar49) &&
         (-1 < (int)((uint)pfVar81 | uVar74) && (int)uVar74 < (int)fVar110)) {
        pfVar58 = (float *)((ulonglong)uVar78 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar58) = uVar61;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar58) = uVar37;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar58) = uVar87;
        pfVar32 = _Dst_00;
        if (0x1fffb < uVar78 - 4) goto LAB_18042c02e;
        bVar15 = (byte)uVar78 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      pfVar81 = (float *)((longlong)pfVar81 + 1);
      uVar78 = uVar78 + (int)fVar2;
    } while (pfVar81 < local_2f0);
  }
  if (5 < (int)fVar2) {
    uVar78 = (((uVar82 + uVar75) - uVar54) + 8) * (int)fVar2 + 5;
    unaff_R13 = (float *)(ulonglong)local_2cc;
    pfVar81 = pfVar57;
    do {
      if (((longlong)pfVar81 < (longlong)pfVar49) &&
         (-1 < (int)((uint)pfVar81 | uVar74) && (int)uVar74 < (int)fVar110)) {
        pfVar58 = (float *)((ulonglong)uVar78 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar58) = uVar61;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar58) = uVar37;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar58) = uVar87;
        pfVar32 = _Dst_00;
        if (0x1fffa < uVar78 - 5) goto LAB_18042c02e;
        bVar15 = (byte)uVar78 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      pfVar81 = (float *)((longlong)pfVar81 + 1);
      uVar78 = uVar78 + (int)fVar2;
    } while (pfVar81 < local_2f0);
  }
  if (6 < (int)fVar2) {
    uVar78 = (((uVar82 + uVar75) - uVar54) + 8) * (int)fVar2 + 6;
    unaff_R13 = (float *)(ulonglong)local_2cc;
    pfVar81 = pfVar57;
    do {
      if (((longlong)pfVar81 < (longlong)pfVar49) &&
         (-1 < (int)((uint)pfVar81 | uVar74) && (int)uVar74 < (int)fVar110)) {
        pfVar58 = (float *)((ulonglong)uVar78 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar58) = uVar61;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar58) = uVar37;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar58) = uVar87;
        pfVar32 = _Dst_00;
        if (0x1fff9 < uVar78 - 6) goto LAB_18042c02e;
        bVar15 = (byte)uVar78 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      pfVar81 = (float *)((longlong)pfVar81 + 1);
      uVar78 = uVar78 + (int)fVar2;
    } while (pfVar81 < local_2f0);
  }
  if (7 < (int)fVar2) {
    uVar78 = (((uVar82 + uVar75) - uVar54) + 8) * (int)fVar2 + 7;
    unaff_R13 = (float *)(ulonglong)local_2cc;
    pfVar81 = pfVar57;
    do {
      if (((longlong)pfVar81 < (longlong)pfVar49) &&
         (-1 < (int)((uint)pfVar81 | uVar74) && (int)uVar74 < (int)fVar110)) {
        pfVar58 = (float *)((ulonglong)uVar78 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar58) = uVar61;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar58) = uVar37;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar58) = uVar87;
        pfVar32 = _Dst_00;
        if (0x1fff8 < uVar78 - 7) goto LAB_18042c02e;
        bVar15 = (byte)uVar78 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      pfVar81 = (float *)((longlong)pfVar81 + 1);
      uVar78 = uVar78 + (int)fVar2;
    } while (pfVar81 < local_2f0);
  }
  if (8 < (int)fVar2) {
    uVar78 = (((uVar82 + uVar75) - uVar54) + 8) * (int)fVar2 + 8;
    unaff_R13 = (float *)(ulonglong)local_2cc;
    pfVar81 = pfVar57;
    do {
      if (((longlong)pfVar81 < (longlong)pfVar49) &&
         (-1 < (int)((uint)pfVar81 | uVar74) && (int)uVar74 < (int)fVar110)) {
        pfVar58 = (float *)((ulonglong)uVar78 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar58) = uVar61;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar58) = uVar37;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar58) = uVar87;
        pfVar32 = _Dst_00;
        if (0x1fff7 < uVar78 - 8) goto LAB_18042c02e;
        bVar15 = (byte)uVar78 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar78 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      pfVar81 = (float *)((longlong)pfVar81 + 1);
      uVar78 = uVar78 + (int)fVar2;
    } while (pfVar81 < local_2f0);
  }
  if (9 < (int)fVar2) {
    pfVar76 = (float *)(ulonglong)((((uVar75 + uVar82) - uVar54) + 8) * (int)fVar2 + 9);
    pfVar68 = pfVar57;
    do {
      uVar75 = (uint)pfVar76;
      if (((longlong)pfVar68 < (longlong)pfVar49) &&
         (-1 < (int)((uint)pfVar68 | uVar74) && (int)uVar74 < (int)fVar110)) {
        lVar13 = (longlong)pfVar76 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
        *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
        *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
        pfVar32 = _Dst_00;
        pfVar58 = (float *)(ulonglong)local_2cc;
        pfVar81 = (float *)(ulonglong)(uVar75 - 9);
        if (0x1fff6 < uVar75 - 9) goto LAB_18042c02e;
        bVar15 = (byte)pfVar76 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar75 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      pfVar68 = (float *)((longlong)pfVar68 + 1);
      pfVar76 = (float *)(ulonglong)(uVar75 + (int)fVar2);
    } while (pfVar68 < local_2f0);
  }
  local_220 = (float *)(ulonglong)uVar41;
  uVar79 = uVar26 - 10;
  pfVar50 = (float *)(ulonglong)uVar79;
  uVar48 = uVar34 - 3;
  local_2b0 = (float *)(ulonglong)uVar48;
  bVar96 = -1 < (int)(uVar48 | uVar79);
  pfVar76 = (float *)CONCAT71((int7)((ulonglong)pfVar76 >> 8),(int)uVar79 < (int)fVar110 && bVar96);
  uVar84 = (uVar79 * (int)fVar109 + uVar34 + -3) * (int)fVar2;
  pfVar81 = (float *)(ulonglong)uVar84;
  local_278 = (float *)((longlong)pfVar50 + 1);
  uVar91 = (uint)local_278;
  bVar97 = -1 < (int)(uVar48 | uVar91);
  pfVar44 = (float *)CONCAT71((int7)((ulonglong)pfVar44 >> 8),
                              (longlong)local_278 < (longlong)local_2e0 && bVar97);
  uVar41 = ((int)fVar109 * uVar91 + uVar34 + -3) * (int)fVar2;
  local_240 = (float *)(ulonglong)uVar41;
  local_1d8 = (float *)((longlong)pfVar50 + 2);
  uVar31 = (uint)local_1d8;
  bVar98 = -1 < (int)(uVar48 | uVar31);
  unaff_R13 = (float *)CONCAT71((int7)((ulonglong)unaff_R13 >> 8),
                                (longlong)local_1d8 < (longlong)local_2e0 && bVar98);
  uVar74 = ((int)fVar109 * uVar31 + uVar34 + -3) * (int)fVar2;
  local_260 = (ulonglong)uVar74;
  pfVar68 = (float *)((longlong)pfVar50 + 3);
  uVar66 = (uint)pfVar68;
  bVar99 = (longlong)pfVar68 < (longlong)local_2e0 && -1 < (int)(uVar48 | uVar66);
  local_230 = CONCAT71(local_230._1_7_,bVar99);
  uVar75 = ((int)fVar109 * uVar66 + uVar34 + -3) * (int)fVar2;
  local_290 = (float *)(ulonglong)uVar75;
  pfVar42 = pfVar50 + 1;
  uVar67 = (uint)pfVar42;
  bVar36 = (longlong)pfVar42 < (longlong)local_2e0 && -1 < (int)(uVar48 | uVar67);
  local_238 = (float *)(ulonglong)bVar36;
  uVar78 = ((int)fVar109 * uVar67 + uVar34 + -3) * (int)fVar2;
  local_1e0 = (float *)(ulonglong)uVar78;
  pfVar1 = (float *)((longlong)pfVar50 + 5);
  uVar11 = (uint)pfVar1;
  bVar89 = (longlong)pfVar1 < (longlong)local_2e0 && -1 < (int)(uVar48 | uVar11);
  local_1e8 = (ulonglong)CONCAT31((int3)(uVar64 >> 8),bVar89);
  local_160 = (float *)((longlong)pfVar50 + 6);
  uVar64 = (uint)local_160;
  pfVar69 = (float *)(ulonglong)((int)fVar109 <= (int)uVar48);
  pfVar58 = (float *)(CONCAT71((int7)((ulonglong)pfVar1 >> 8),
                               (longlong)local_160 < (longlong)local_2e0 &&
                               -1 < (int)(uVar48 | uVar64)) ^ 1);
  unaff_R15 = (float *)0x2;
  pfVar65 = local_2b0;
  do {
    iVar27 = (int)unaff_R15;
    pfVar35 = pfVar95;
    if (iVar27 < (int)fVar2 && (int)fVar109 > (int)uVar48) {
      if ((int)uVar79 < (int)fVar110 && bVar96) {
        uVar22 = uVar84 + iVar27;
        lVar13 = (ulonglong)uVar22 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
        *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
        pfVar65 = (float *)(ulonglong)local_2cc;
        *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
        pfVar32 = _Dst_00;
        if (0x1ffff < uVar22) goto LAB_18042c02e;
        bVar15 = (byte)uVar22 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (local_278 < pfVar95) {
        if ((longlong)local_278 < (longlong)local_2e0 && bVar97) {
          uVar22 = uVar41 + iVar27;
          lVar13 = (ulonglong)uVar22 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
          *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
          pfVar65 = (float *)(ulonglong)local_2cc;
          *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
          pfVar32 = _Dst_00;
          if (0x1ffff < uVar22) goto LAB_18042c02e;
          bVar15 = (byte)uVar22 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        if (local_1d8 < pfVar95) {
          if ((longlong)local_1d8 < (longlong)local_2e0 && bVar98) {
            uVar22 = uVar74 + iVar27;
            lVar13 = (ulonglong)uVar22 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
            *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
            pfVar65 = (float *)(ulonglong)local_2cc;
            *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
            pfVar32 = _Dst_00;
            if (0x1ffff < uVar22) goto LAB_18042c02e;
            bVar15 = (byte)uVar22 & 0x3f;
            *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          if (pfVar68 < pfVar95) {
            if (bVar99) {
              uVar22 = uVar75 + iVar27;
              lVar13 = (ulonglong)uVar22 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
              *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
              pfVar65 = (float *)(ulonglong)local_2cc;
              *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
              pfVar32 = _Dst_00;
              if (0x1ffff < uVar22) goto LAB_18042c02e;
              bVar15 = (byte)uVar22 & 0x3f;
              *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
            if (pfVar42 < pfVar95) {
              if (bVar36) {
                uVar22 = uVar78 + iVar27;
                lVar13 = (ulonglong)uVar22 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
                *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
                pfVar65 = (float *)(ulonglong)local_2cc;
                *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
                pfVar32 = _Dst_00;
                if (0x1ffff < uVar22) goto LAB_18042c02e;
                bVar15 = (byte)uVar22 & 0x3f;
                *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              if (pfVar1 < pfVar95) {
                if (bVar89) {
                  uVar22 = ((int)fVar109 * uVar11 + uVar34 + -3) * (int)fVar2 + iVar27;
                  lVar13 = (ulonglong)uVar22 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
                  *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
                  pfVar65 = (float *)(ulonglong)local_2cc;
                  *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
                  pfVar32 = _Dst_00;
                  if (0x1ffff < uVar22) goto LAB_18042c02e;
                  bVar15 = (byte)uVar22 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
                if ((local_160 < pfVar95) && ((char)pfVar58 == '\0')) {
                  uVar22 = ((int)fVar109 * uVar64 + uVar34 + -3) * (int)fVar2 + iVar27;
                  lVar13 = (ulonglong)uVar22 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
                  *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
                  pfVar65 = (float *)(ulonglong)local_2cc;
                  *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
                  pfVar32 = _Dst_00;
                  if (0x1ffff < uVar22) goto LAB_18042c02e;
                  bVar15 = (byte)uVar22 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar22 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
              }
            }
          }
        }
      }
    }
    unaff_R15 = (float *)(ulonglong)(iVar27 + 1U);
  } while (iVar27 + 1U != 10);
  uVar78 = uVar26 - 9;
  pfVar58 = (float *)(ulonglong)uVar78;
  uVar75 = (int)fVar109 * uVar78;
  local_198 = (ulonglong)uVar75;
  iVar27 = (uVar82 + uVar75) - uVar54;
  uVar41 = 0;
  uVar84 = 0;
  bVar89 = false;
  unaff_R15 = (float *)0x0;
  local_144 = 0;
  bVar99 = false;
  bVar36 = false;
  pfVar43 = (float *)0x0;
  uVar74 = 0;
  unaff_R13 = (float *)(ulonglong)(uint)fVar2;
  if (2 < (int)fVar2) {
    uVar74 = (iVar27 + 8) * (int)fVar2;
    pfVar69 = (float *)(ulonglong)uVar74;
    pfVar44 = pfVar43;
    if (((int)uVar30 < (int)fVar109) && ((int)uVar78 < (int)fVar110)) {
      uVar23 = (ulonglong)((uVar91 * (int)fVar109 + uVar30) * (int)fVar2) + 2;
      *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
      *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
      pfVar32 = _Dst_00;
      pfVar81 = pfVar57;
      if (uVar74 - 0x1fffe < 0xfffe0000) goto LAB_18042c02e;
      bVar15 = (byte)uVar23 & 0x3f;
      pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
           *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
    }
    if (fVar2 == 4.2039e-45) {
      bVar99 = false;
    }
    else {
      if (((int)uVar30 < (int)fVar109) && ((int)uVar78 < (int)fVar110)) {
        uVar23 = (ulonglong)((uVar91 * (int)fVar109 + uVar30) * (int)fVar2) + 3;
        *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
        pfVar32 = _Dst_00;
        pfVar81 = pfVar57;
        if (uVar74 - 0x1fffd < 0xfffe0000) goto LAB_18042c02e;
        bVar15 = (byte)uVar23 & 0x3f;
        pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
             *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
      }
      if (4 < (uint)fVar2) {
        if (((int)uVar30 < (int)fVar109) && ((int)uVar78 < (int)fVar110)) {
          uVar23 = (ulonglong)((uVar91 * (int)fVar109 + uVar30) * (int)fVar2) + 4;
          *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
          pfVar32 = _Dst_00;
          pfVar81 = pfVar57;
          if (uVar74 - 0x1fffc < 0xfffe0000) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
               *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
        }
        bVar99 = fVar2 != 7.00649e-45;
        unaff_R15 = (float *)(ulonglong)bVar99;
        local_144 = (uint)bVar99;
        if (fVar2 == 7.00649e-45) {
LAB_18042651a:
          bVar36 = false;
LAB_180426527:
          pfVar43 = (float *)0x0;
          bVar89 = false;
        }
        else {
          if (((int)uVar30 < (int)fVar109) && ((int)uVar78 < (int)fVar110)) {
            uVar23 = (ulonglong)((uVar91 * (int)fVar109 + uVar30) * (int)fVar2) + 5;
            *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
            pfVar32 = _Dst_00;
            pfVar81 = pfVar57;
            if (uVar74 - 0x1fffb < 0xfffe0000) goto LAB_18042c02e;
            bVar15 = (byte)uVar23 & 0x3f;
            pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
          }
          if ((uint)fVar2 < 7) goto LAB_18042651a;
          if (((int)uVar30 < (int)fVar109) && ((int)uVar78 < (int)fVar110)) {
            uVar23 = (ulonglong)((uVar91 * (int)fVar109 + uVar30) * (int)fVar2) + 6;
            *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
            pfVar32 = _Dst_00;
            pfVar81 = pfVar57;
            if (uVar74 - 0x1fffa < 0xfffe0000) goto LAB_18042c02e;
            bVar15 = (byte)uVar23 & 0x3f;
            pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
          }
          if (fVar2 == 9.80909e-45) {
            bVar36 = true;
            goto LAB_180426527;
          }
          if (((int)uVar30 < (int)fVar109) && ((int)uVar78 < (int)fVar110)) {
            uVar23 = (ulonglong)((uVar91 * (int)fVar109 + uVar30) * (int)fVar2) + 7;
            *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
            pfVar32 = _Dst_00;
            pfVar81 = pfVar57;
            if (uVar74 - 0x1fff9 < 0xfffe0000) goto LAB_18042c02e;
            bVar15 = (byte)uVar23 & 0x3f;
            pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
          }
          if ((uint)fVar2 < 9) {
            pfVar43 = (float *)0x0;
          }
          else {
            if (((int)uVar30 < (int)fVar109) && ((int)uVar78 < (int)fVar110)) {
              uVar23 = (ulonglong)((uVar91 * (int)fVar109 + uVar30) * (int)fVar2) + 8;
              *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
              pfVar32 = _Dst_00;
              pfVar81 = pfVar57;
              if (uVar74 - 0x1fff8 < 0xfffe0000) goto LAB_18042c02e;
              bVar15 = (byte)uVar23 & 0x3f;
              pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
            }
            pfVar43 = (float *)0x1;
            if (((fVar2 != 1.26117e-44) && ((int)uVar30 < (int)fVar109)) &&
               ((int)uVar78 < (int)fVar110)) {
              uVar23 = (ulonglong)((uVar91 * (int)fVar109 + uVar30) * (int)fVar2) + 9;
              *(undefined2 *)((longlong)_Dst_00 + uVar23 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + uVar23 * 3 + 0x12) = 0;
              pfVar32 = _Dst_00;
              pfVar44 = pfVar43;
              pfVar69 = (float *)(ulonglong)(uVar74 - 0x1fff7);
              pfVar81 = pfVar57;
              if (uVar74 - 0x1fff7 < 0xfffe0000) goto LAB_18042c02e;
              bVar15 = (byte)uVar23 & 0x3f;
              pfVar69 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar69;
            }
          }
          bVar36 = true;
          bVar89 = true;
        }
        uVar74 = uVar21 - 1;
        uVar23 = (ulonglong)uVar74;
        pfVar44 = pfVar43;
        if (((int)uVar21 <= (int)fVar109) && ((int)uVar18 < (int)fVar110)) {
          uVar22 = (uVar18 * (int)fVar109 + uVar74) * (int)fVar2;
          uVar84 = uVar22 + 4;
          pfVar76 = (float *)((ulonglong)uVar84 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar76) = 0;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = 0;
          pfVar32 = _Dst_00;
          pfVar69 = (float *)(ulonglong)uVar22;
          pfVar81 = pfVar57;
          if (0x1fffb < uVar22) goto LAB_18042c02e;
          bVar15 = (byte)uVar84 & 0x3f;
          pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar69 = (float *)(ulonglong)(uVar84 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar69 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar69 * 2) & (ulonglong)pfVar76;
        }
        if ((uint)fVar2 < 8) {
          uVar14 = (uint7)(uint3)(uVar74 >> 8);
          uVar84 = 0;
        }
        else {
          pfVar69 = (float *)CONCAT71((int7)((ulonglong)pfVar69 >> 8),1);
          uVar84 = (uint)pfVar69;
          if (((int)uVar21 <= (int)fVar109) && ((int)uVar18 < (int)fVar110)) {
            uVar74 = (uVar18 * (int)fVar109 + uVar74) * (int)fVar2;
            uVar21 = uVar74 + 7;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar21 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar21 * 3 + 0x12) = 0;
            pfVar32 = _Dst_00;
            pfVar65 = (float *)(ulonglong)uVar74;
            pfVar81 = pfVar57;
            if (0x1fff8 < uVar74) goto LAB_18042c02e;
            bVar15 = (byte)uVar21 & 0x3f;
            uVar23 = (ulonglong)(uVar21 >> 6);
            *(ulonglong *)(_Dst + uVar23 * 2) =
                 *(ulonglong *)(_Dst + uVar23 * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          uVar14 = (uint7)(uVar23 >> 8);
        }
        bVar99 = true;
        uVar74 = (uint)CONCAT71(uVar14,1);
        goto LAB_180426614;
      }
      bVar99 = true;
    }
    bVar89 = false;
    uVar84 = 0;
    local_144 = 0;
    bVar36 = false;
    pfVar43 = (float *)0x0;
    uVar74 = 0;
  }
LAB_180426614:
  uVar38 = SUB84(pfVar43,0);
  local_238 = (float *)(ulonglong)(uVar34 - 6);
  local_2f0 = (float *)(longlong)(int)local_18c;
  local_260 = (ulonglong)(int)local_17c;
  fVar115 = (float)(int)(local_17c - local_18c);
  local_230 = (ulonglong)-local_18c;
  uVar39 = uVar29 + 0xcc007c1e;
  uVar46 = (((uVar79 * (int)fVar109 + uVar82) - uVar54) + 4) * (int)fVar2 + 2;
  uVar77 = (int)fVar2 * (int)fVar109;
  pfVar81 = (float *)(ulonglong)uVar77;
  uVar94 = ((((int)fVar109 * uVar64 + uVar82) - uVar54) + 4) * (int)fVar2 + 2;
  local_110 = (ulonglong)uVar94;
  uVar55 = ((((int)fVar109 * uVar11 + uVar82) - uVar54) + 4) * (int)fVar2 + 2;
  local_108 = (float *)(ulonglong)uVar55;
  uVar72 = ((((int)fVar109 * uVar67 + uVar82) - uVar54) + 4) * (int)fVar2 + 2;
  local_100 = (float *)(ulonglong)uVar72;
  uVar62 = ((((int)fVar109 * uVar66 + uVar82) - uVar54) + 4) * (int)fVar2 + 2;
  local_f8 = (ulonglong)uVar62;
  uVar28 = ((((int)fVar109 * uVar31 + uVar82) - uVar54) + 4) * (int)fVar2 + 2;
  local_f0 = (ulonglong)uVar28;
  uVar22 = (iVar27 + 4) * (int)fVar2 + 2;
  local_158 = (ulonglong)uVar22;
  unaff_R13 = (float *)0x2;
  pfVar58 = local_108;
  pfVar76 = local_100;
  uVar21 = uVar46;
  do {
    local_1e8 = (ulonglong)uVar21;
    local_1e0 = (float *)(ulonglong)uVar39;
    unaff_R15 = local_238;
    uVar47 = uVar39;
    uVar63 = uVar21;
    pfVar69 = local_2f0;
    local_290 = local_2b0;
    local_240 = pfVar49;
    uVar73 = local_144;
    local_11c = uVar84;
    if (local_18c == local_17c) {
      if (local_16c == 1) {
        pfVar51 = local_238;
        uVar63 = uVar39;
        uVar47 = uVar21;
        if ((longlong)unaff_R13 < local_268) {
          do {
            if ((longlong)pfVar51 < (longlong)pfVar49) {
              pfVar58 = (float *)(ulonglong)uVar63;
              pfVar44 = (float *)(ulonglong)uVar47;
              unaff_R15 = pfVar50;
              do {
                uVar17 = (uint)pfVar44;
                if ((longlong)unaff_R15 < (longlong)local_2e0 &&
                    -1 < (int)((uint)unaff_R15 | (uint)pfVar51)) {
                  uVar16 = ((uint)((ulonglong)pfVar58 >> 0xd) ^ (uint)pfVar58) * 0x4bf19f61;
                  fVar101 = (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + DAT_180502304;
                  fVar105 = fVar101 * fStack_184 * fVar100;
                  in_ZMM4 = ZEXT464((uint)fVar105);
                  uVar83 = (uint)fVar105;
                  uVar16 = (uint)(fVar101 * local_188 * fVar100);
                  pfVar32 = (float *)(ulonglong)uVar16;
                  pfVar76 = (float *)((longlong)pfVar44 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)pfVar76) = (char)uVar16;
                  *(char *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = (char)uVar83;
                  *(char *)((longlong)param_1 + 0x12U + (longlong)pfVar76) =
                       (char)(int)(fVar101 * local_180 * fVar100);
                  pfVar65 = (float *)(ulonglong)uVar47;
                  pfVar85 = (float *)(ulonglong)uVar83;
                  if (0x1ffff < uVar17) goto LAB_18042c02e;
                  bVar15 = (byte)pfVar44 & 0x3f;
                  pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                  *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) & (ulonglong)pfVar76;
                }
                unaff_R15 = (float *)((longlong)unaff_R15 + 1);
                pfVar44 = (float *)(ulonglong)(uVar17 + uVar77);
                pfVar58 = (float *)(ulonglong)((uint)pfVar58 + 0x26254a26);
              } while (unaff_R15 < pfVar95);
            }
            pfVar51 = (float *)((longlong)pfVar51 + 1);
            uVar63 = uVar63 + 0x27d4eb2f;
            uVar47 = uVar47 + (int)fVar2;
          } while (pfVar51 < local_2b0);
        }
      }
      else {
        pfVar85 = local_238;
        uVar47 = uVar41;
        if ((longlong)unaff_R13 < local_268) {
          do {
            pfVar44 = (float *)(ulonglong)uVar47;
            uVar63 = (uint)pfVar85;
            if ((int)uVar63 < (int)fVar109) {
              pfVar58 = pfVar85;
              pfVar65 = local_248;
              if ((-1 < (int)(uVar63 | uVar79)) && ((int)uVar79 < (int)fVar110)) {
                uVar17 = uVar46 + uVar47;
                lVar13 = (ulonglong)uVar17 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
                *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
                *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
                pfVar32 = _Dst_00;
                pfVar85 = pfVar49;
                if (0x1ffff < uVar17) goto LAB_18042c02e;
                bVar15 = (byte)uVar17 & 0x3f;
                *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              if (local_278 < pfVar95) {
                if ((-1 < (int)(uVar63 | uVar91)) && ((longlong)local_278 < (longlong)local_2e0)) {
                  uVar17 = uVar22 + uVar47;
                  lVar13 = (ulonglong)uVar17 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
                  *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
                  *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
                  pfVar32 = _Dst_00;
                  pfVar85 = pfVar49;
                  if (0x1ffff < uVar17) goto LAB_18042c02e;
                  bVar15 = (byte)uVar17 & 0x3f;
                  *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
                if (local_1d8 < pfVar95) {
                  if ((-1 < (int)(uVar63 | uVar31)) && ((longlong)local_1d8 < (longlong)local_2e0))
                  {
                    uVar17 = uVar28 + uVar47;
                    lVar13 = (ulonglong)uVar17 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
                    *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
                    *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
                    pfVar32 = _Dst_00;
                    pfVar85 = pfVar49;
                    if (0x1ffff < uVar17) goto LAB_18042c02e;
                    bVar15 = (byte)uVar17 & 0x3f;
                    *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) =
                         *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) &
                         (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                  }
                  if (pfVar68 < pfVar95) {
                    if ((-1 < (int)(uVar63 | uVar66)) && ((longlong)pfVar68 < (longlong)local_2e0))
                    {
                      uVar17 = uVar62 + uVar47;
                      lVar13 = (ulonglong)uVar17 * 3;
                      *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
                      *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
                      *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
                      pfVar32 = _Dst_00;
                      pfVar85 = pfVar49;
                      if (0x1ffff < uVar17) goto LAB_18042c02e;
                      bVar15 = (byte)uVar17 & 0x3f;
                      *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) =
                           *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) &
                           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                    }
                    if (pfVar42 < pfVar95) {
                      if ((-1 < (int)(uVar63 | uVar67)) && ((longlong)pfVar42 < (longlong)local_2e0)
                         ) {
                        uVar17 = uVar72 + uVar47;
                        lVar13 = (ulonglong)uVar17 * 3;
                        *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
                        *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
                        *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
                        pfVar32 = _Dst_00;
                        pfVar85 = pfVar49;
                        if (0x1ffff < uVar17) goto LAB_18042c02e;
                        bVar15 = (byte)uVar17 & 0x3f;
                        *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) =
                             *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) &
                             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                      }
                      if (pfVar1 < pfVar95) {
                        if ((-1 < (int)(uVar63 | uVar11)) &&
                           ((longlong)pfVar1 < (longlong)local_2e0)) {
                          uVar17 = uVar55 + uVar47;
                          lVar13 = (ulonglong)uVar17 * 3;
                          *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
                          *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
                          *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
                          pfVar32 = _Dst_00;
                          pfVar85 = pfVar49;
                          if (0x1ffff < uVar17) goto LAB_18042c02e;
                          bVar15 = (byte)uVar17 & 0x3f;
                          *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) =
                               *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) &
                               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                        }
                        if (((local_160 < pfVar95) && (-1 < (int)(uVar63 | uVar64))) &&
                           ((longlong)local_160 < (longlong)local_2e0)) {
                          uVar17 = uVar94 + uVar47;
                          lVar13 = (ulonglong)uVar17 * 3;
                          *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
                          *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
                          *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
                          pfVar32 = _Dst_00;
                          pfVar85 = pfVar49;
                          if (0x1ffff < uVar17) goto LAB_18042c02e;
                          bVar15 = (byte)uVar17 & 0x3f;
                          *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) =
                               *(ulonglong *)(_Dst + (ulonglong)(uVar17 >> 6) * 2) &
                               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                        }
                      }
                    }
                  }
                }
              }
            }
            pfVar58 = (float *)(ulonglong)(uVar63 + 1);
            pfVar85 = pfVar58;
            uVar47 = uVar47 + (int)fVar2;
          } while (uVar63 + 1 < uVar48);
        }
      }
    }
    else {
      do {
        pfVar51 = pfVar50;
        pfVar58 = (float *)(ulonglong)uVar63;
        uVar17 = uVar47;
        do {
          if ((longlong)local_2f0 < (longlong)pfVar51) {
            if ((longlong)pfVar51 < (longlong)local_260) {
              fVar105 = (float)(int)(-local_18c + (uint)pfVar51) / fVar115;
              fVar127 = local_188 + fVar107 * fVar105;
              in_ZMM4 = ZEXT464((uint)fVar127);
              fVar101 = fStack_184 + fVar104 * fVar105;
              fVar105 = local_180 + fVar106 * fVar105;
              if (local_16c == 1) {
                uVar16 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
                fVar108 = (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                in_ZMM4 = ZEXT464((uint)(fVar108 * fVar127));
                fVar101 = fVar101 * fVar108;
                fVar105 = fVar108 * fVar105;
              }
            }
            else {
              in_ZMM4 = ZEXT464((uint)local_178);
              fVar101 = fStack_174;
              fVar105 = local_170;
              if (local_16c == 1) {
                uVar16 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
                fVar105 = (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                in_ZMM4 = ZEXT464((uint)(local_178 * fVar105));
                fVar101 = fStack_174 * fVar105;
                fVar105 = local_170 * fVar105;
              }
            }
          }
          else {
            in_ZMM4 = ZEXT464((uint)local_188);
            fVar101 = fStack_184;
            fVar105 = local_180;
            if (local_16c == 1) {
              uVar16 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
              fVar105 = (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              in_ZMM4 = ZEXT464((uint)(fVar105 * local_188));
              fVar101 = fVar105 * fStack_184;
              fVar105 = fVar105 * local_180;
            }
          }
          uVar16 = (uint)pfVar51 | (uint)unaff_R15;
          pfVar76 = (float *)(ulonglong)CONCAT31((int3)(uVar16 >> 8),-1 < (int)uVar16);
          if (((longlong)pfVar51 < (longlong)local_2e0 && -1 < (int)uVar16) &&
              ((longlong)unaff_R13 < local_268 && (longlong)unaff_R15 < (longlong)pfVar49)) {
            pfVar85 = (float *)((longlong)pfVar58 * 3);
            *(char *)((longlong)_Dst_00 + (longlong)pfVar85) = (char)(int)(in_ZMM4._0_4_ * fVar100);
            *(char *)((longlong)param_1 + 0x11U + (longlong)pfVar85) =
                 (char)(int)(fVar101 * fVar100);
            *(char *)((longlong)param_1 + 0x12U + (longlong)pfVar85) =
                 (char)(int)(fVar105 * fVar100);
            pfVar32 = (float *)(ulonglong)(uint)(int)(fVar105 * fVar100);
            pfVar44 = (float *)(ulonglong)uVar17;
            pfVar65 = (float *)(ulonglong)uVar63;
            pfVar76 = (float *)(ulonglong)(uint)(int)(fVar101 * fVar100);
            if (0x1ffff < (uint)pfVar58) goto LAB_18042c02e;
            bVar15 = (byte)pfVar58 & 0x3f;
            pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            *(ulonglong *)(_Dst + ((ulonglong)pfVar58 >> 6) * 2) =
                 *(ulonglong *)(_Dst + ((ulonglong)pfVar58 >> 6) * 2) & (ulonglong)pfVar76;
          }
          pfVar51 = (float *)((longlong)pfVar51 + 1);
          uVar17 = uVar17 + 0x26254a26;
          pfVar58 = (float *)(ulonglong)((uint)pfVar58 + uVar77);
        } while (pfVar51 < pfVar95);
        unaff_R15 = (float *)((longlong)unaff_R15 + 1);
        uVar47 = uVar47 + 0x27d4eb2f;
        uVar63 = uVar63 + (int)fVar2;
      } while (unaff_R15 < local_2b0);
    }
    unaff_R13 = (float *)((longlong)unaff_R13 + 1);
    uVar39 = uVar39 + 0x165667b1;
    uVar21 = uVar21 + 1;
    uVar41 = uVar41 + 1;
  } while (unaff_R13 != (float *)0xa);
  uVar26 = uVar26 - 0xb;
  pfVar44 = (float *)(ulonglong)uVar26;
  pfVar92 = (float *)(ulonglong)local_16c;
  fVar108 = local_178 - local_188;
  fVar4 = fStack_174 - fStack_184;
  uVar21 = (uint)(local_188 * fVar100);
  local_230 = (ulonglong)uVar21;
  local_2a0 = (float *)(ulonglong)(uint)(int)(fStack_184 * fVar100);
  uVar41 = (uint)(local_180 * fVar100);
  local_278._4_4_ = (undefined4)((ulonglong)local_278 >> 0x20);
  local_278 = (float *)CONCAT44(local_278._4_4_,uVar41);
  fVar102 = local_170 - local_180;
  in_ZMM4 = ZEXT464((uint)fVar102);
  fVar127 = (float)(int)(uVar26 - local_18c) / fVar115;
  local_218 = CONCAT44(local_218._4_4_,fVar4);
  fVar101 = local_188 + fVar108 * fVar127;
  fVar105 = fStack_184 + fVar127 * fVar4;
  fVar127 = local_180 + fVar127 * fVar102;
  pfVar81 = (float *)(ulonglong)(uVar29 + 0xbc3199a9);
  uVar64 = (((uVar26 * (int)fVar109 + uVar82) - uVar54) + 4) * (int)fVar2;
  pfVar69 = (float *)(ulonglong)uVar64;
  unaff_R13 = (float *)0x3;
  do {
    unaff_R15 = (float *)(ulonglong)(uint)fVar2;
    uVar93 = (undefined1)uVar21;
    uVar60 = (undefined1)(int)(fStack_184 * fVar100);
    uVar53 = (undefined1)uVar41;
    pfVar68 = pfVar69;
    pfVar42 = local_238;
    pfVar65 = pfVar81;
    pfVar85 = pfVar76;
    pfVar12 = local_2a0;
    if (local_17c == local_18c) {
      if (local_16c == 1) {
        if ((longlong)unaff_R13 < local_268) {
          do {
            if (((longlong)pfVar42 < (longlong)pfVar49) &&
               (-1 < (int)((uint)pfVar42 | uVar26) && (int)uVar26 < (int)fVar110)) {
              uVar91 = ((uint)((ulonglong)pfVar65 >> 0xd) ^ (uint)pfVar65) * 0x4bf19f61;
              fVar107 = (float)((uVar91 >> 0x10 ^ uVar91) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              uVar91 = (uint)(local_180 * fVar107 * fVar100);
              pfVar32 = (float *)(ulonglong)uVar91;
              uVar66 = (uint)(fStack_184 * fVar107 * fVar100);
              pfVar76 = (float *)(ulonglong)uVar66;
              uVar31 = (uint)(local_188 * fVar107 * fVar100);
              pfVar58 = (float *)(ulonglong)uVar31;
              uVar23 = (longlong)pfVar68 + (longlong)unaff_R13;
              pfVar35 = (float *)(uVar23 * 3);
              *(char *)((longlong)_Dst_00 + (longlong)pfVar35) = (char)uVar31;
              *(char *)((longlong)param_1 + 0x11U + (longlong)pfVar35) = (char)uVar66;
              *(char *)((longlong)param_1 + 0x12U + (longlong)pfVar35) = (char)uVar91;
              unaff_R15 = (float *)(ulonglong)(uint)fVar2;
              pfVar85 = pfVar49;
              if (0x1ffff < uVar23) goto LAB_18042c02e;
              bVar15 = (byte)uVar23 & 0x3f;
              pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
            }
            pfVar42 = (float *)((longlong)pfVar42 + 1);
            pfVar65 = (float *)(ulonglong)((uint)pfVar65 + 0x27d4eb2f);
            pfVar68 = (float *)(ulonglong)(uint)((int)pfVar68 + (int)fVar2);
          } while (pfVar42 < local_2b0);
        }
      }
      else {
        pfVar68 = local_238;
        uVar91 = uVar64;
        if ((longlong)unaff_R13 < local_268) {
          do {
            if (((longlong)pfVar68 < (longlong)pfVar49) &&
               (-1 < (int)((uint)pfVar68 | uVar26) && (int)uVar26 < (int)fVar110)) {
              uVar23 = (ulonglong)uVar91 + (longlong)unaff_R13;
              pfVar32 = (float *)(uVar23 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar32) = uVar93;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar32) = uVar60;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar32) = uVar53;
              pfVar35 = pfVar95;
              pfVar65 = pfVar68;
              pfVar76 = _Dst_00;
              pfVar85 = pfVar49;
              if (0x1ffff < uVar23) goto LAB_18042c02e;
              bVar15 = (byte)uVar23 & 0x3f;
              pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
            }
            pfVar65 = (float *)((longlong)pfVar68 + 1);
            pfVar68 = pfVar65;
            uVar91 = uVar91 + (int)fVar2;
          } while (pfVar65 < local_2b0);
        }
      }
    }
    else {
      do {
        uVar91 = (uint)pfVar65;
        if ((int)local_18c < (int)uVar26) {
          if ((int)uVar26 < (int)local_17c) {
            fVar104 = fVar101;
            fVar106 = fVar105;
            fVar107 = fVar127;
            if (local_16c == 1) {
              uVar31 = ((uint)((ulonglong)pfVar65 >> 0xd) ^ uVar91) * 0x4bf19f61;
              uVar31 = uVar31 >> 0x10 ^ uVar31;
              pfVar85 = (float *)(ulonglong)(uVar31 / 999);
              fVar107 = (float)(uVar31 % 999) * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
              fVar104 = fVar107 * fVar101;
              fVar106 = fVar105 * fVar107;
              fVar107 = fVar107 * fVar127;
            }
          }
          else {
            fVar104 = local_178;
            fVar106 = fStack_174;
            fVar107 = local_170;
            if (local_16c == 1) {
              uVar31 = ((uint)((ulonglong)pfVar65 >> 0xd) ^ uVar91) * 0x4bf19f61;
              uVar31 = uVar31 >> 0x10 ^ uVar31;
              pfVar85 = (float *)(ulonglong)(uVar31 / 999);
              fVar107 = (float)(uVar31 % 999) * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
              fVar104 = local_178 * fVar107;
              fVar106 = fStack_174 * fVar107;
              fVar107 = fVar107 * local_170;
            }
          }
        }
        else {
          fVar104 = local_188;
          fVar106 = fStack_184;
          fVar107 = local_180;
          if (local_16c == 1) {
            uVar31 = ((uint)((ulonglong)pfVar65 >> 0xd) ^ uVar91) * 0x4bf19f61;
            uVar31 = uVar31 >> 0x10 ^ uVar31;
            pfVar85 = (float *)(ulonglong)(uVar31 / 999);
            fVar107 = (float)(uVar31 % 999) * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
            fVar104 = local_188 * fVar107;
            fVar106 = fStack_184 * fVar107;
            fVar107 = local_180 * fVar107;
          }
        }
        pfVar76 = (float *)CONCAT71((int7)((ulonglong)pfVar85 >> 8),(int)uVar26 < (int)fVar110);
        uVar31 = (uint)pfVar42 | uVar26;
        pfVar58 = (float *)(ulonglong)uVar31;
        if ((-1 < (int)uVar31 && (int)uVar26 < (int)fVar110) &&
            ((longlong)unaff_R13 < local_268 && (longlong)pfVar42 < (longlong)pfVar49)) {
          pfVar58 = (float *)(ulonglong)(uint)(int)(fVar104 * fVar100);
          uVar23 = (longlong)pfVar68 + (longlong)unaff_R13;
          pfVar35 = (float *)(uVar23 * 3);
          *(char *)((longlong)_Dst_00 + (longlong)pfVar35) = (char)(int)(fVar104 * fVar100);
          *(char *)((longlong)param_1 + 0x11U + (longlong)pfVar35) = (char)(int)(fVar106 * fVar100);
          *(char *)((longlong)param_1 + 0x12U + (longlong)pfVar35) = (char)(int)(fVar107 * fVar100);
          pfVar32 = (float *)(ulonglong)(uint)(int)(fVar107 * fVar100);
          pfVar76 = (float *)CONCAT44((int)((ulonglong)pfVar85 >> 0x20),(int)(fVar106 * fVar100));
          pfVar85 = pfVar49;
          unaff_R15 = (float *)(ulonglong)(uint)fVar2;
          if (0x1ffff < uVar23) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
               *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar76;
        }
        pfVar42 = (float *)((longlong)pfVar42 + 1);
        pfVar65 = (float *)(ulonglong)(uVar91 + 0x27d4eb2f);
        pfVar68 = (float *)(ulonglong)(uint)((int)pfVar68 + (int)fVar2);
        pfVar85 = pfVar76;
      } while (pfVar42 < local_2b0);
    }
    unaff_R15 = (float *)(ulonglong)(uint)fVar2;
    unaff_R13 = (float *)((longlong)unaff_R13 + 1);
    pfVar81 = (float *)(ulonglong)((int)pfVar81 + 0x165667b1);
  } while (unaff_R13 != (float *)0x9);
  uVar64 = (param_3 + 5 >> 0x10 ^ param_3 + 5 ^ 0x3d) * 9;
  uVar64 = (uVar64 >> 4 ^ uVar64) * 0x27d4eb2d;
  fVar127 = (float)((uVar64 >> 0xf ^ uVar64) % 0x38 + 200);
  uVar64 = (param_3 + 4 >> 0x10 ^ param_3 + 4 ^ 0x3d) * 9;
  uVar64 = (uVar64 >> 4 ^ uVar64) * 0x27d4eb2d;
  fVar101 = (float)((uVar64 >> 0xf ^ uVar64) % 0x38 + 200);
  local_1e0 = (float *)(ulonglong)(uint)fVar101;
  uVar64 = (local_114 >> 0x10 ^ local_114 ^ 0x3d) * 9;
  uVar64 = (uVar64 >> 4 ^ uVar64) * 0x27d4eb2d;
  fVar105 = (float)((uVar64 >> 0xf ^ uVar64) % 0x38 + 200);
  local_1e8 = (ulonglong)(uint)fVar105;
  local_258 = (float *)(ulonglong)(param_3 + 6);
  local_19c = (char)uVar74;
  local_148._0_1_ = (char)pfVar43;
  local_148 = uVar38;
  if ((4 < param_6) || ((0x16U >> (uVar10 & 0x1f) & 1) == 0)) {
    uVar21 = local_210 + uVar30 + 1;
    pfVar32 = (float *)(ulonglong)uVar21;
    uVar18 = uVar79 * (int)fVar109;
    pfVar69 = (float *)(ulonglong)uVar18;
    pfVar35 = pfVar95;
    pfVar58 = pfVar57;
    if (2 < (int)fVar2) {
      uVar10 = (((uVar82 + uVar18) - uVar54) + 8) * (int)fVar2 + 2;
      pfVar65 = pfVar57;
      do {
        if (((longlong)pfVar65 < (longlong)pfVar49) &&
           (uVar30 = (uint)pfVar65 | uVar79,
           pfVar76 = (float *)(ulonglong)
                              CONCAT31((int3)(uVar30 >> 8),
                                       -1 < (int)uVar30 && (int)uVar79 < (int)fVar110),
           pfVar81 = pfVar50, -1 < (int)uVar30 && (int)uVar79 < (int)fVar110)) {
          pfVar81 = (float *)((ulonglong)uVar10 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar81) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar81) = uVar37;
          pfVar35 = (float *)(ulonglong)local_2cc;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = uVar87;
          pfVar76 = (float *)(ulonglong)(uVar10 - 2);
          pfVar85 = pfVar49;
          if (0x1fffd < uVar10 - 2) goto LAB_18042c02e;
          bVar15 = (byte)uVar10 & 0x3f;
          pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar76 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar81;
        }
        pfVar65 = (float *)((longlong)pfVar65 + 1);
        uVar10 = uVar10 + (int)fVar2;
      } while (pfVar65 < pfVar32);
    }
    if (3 < (int)fVar2) {
      uVar10 = (((uVar82 + uVar18) - uVar54) + 8) * (int)fVar2 + 3;
      pfVar65 = pfVar57;
      do {
        if (((longlong)pfVar65 < (longlong)pfVar49) &&
           (uVar30 = (uint)pfVar65 | uVar79,
           pfVar76 = (float *)(ulonglong)
                              CONCAT31((int3)(uVar30 >> 8),
                                       -1 < (int)uVar30 && (int)uVar79 < (int)fVar110),
           pfVar81 = pfVar50, -1 < (int)uVar30 && (int)uVar79 < (int)fVar110)) {
          pfVar81 = (float *)((ulonglong)uVar10 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar81) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar81) = uVar37;
          pfVar35 = (float *)(ulonglong)local_2cc;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = uVar87;
          pfVar76 = (float *)(ulonglong)(uVar10 - 3);
          pfVar85 = pfVar49;
          if (0x1fffc < uVar10 - 3) goto LAB_18042c02e;
          bVar15 = (byte)uVar10 & 0x3f;
          pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar76 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar81;
        }
        pfVar65 = (float *)((longlong)pfVar65 + 1);
        uVar10 = uVar10 + (int)fVar2;
      } while (pfVar65 < pfVar32);
    }
    if (4 < (int)fVar2) {
      uVar10 = (((uVar82 + uVar18) - uVar54) + 8) * (int)fVar2 + 4;
      pfVar65 = pfVar57;
      do {
        if (((longlong)pfVar65 < (longlong)pfVar49) &&
           (uVar30 = (uint)pfVar65 | uVar79,
           pfVar76 = (float *)(ulonglong)
                              CONCAT31((int3)(uVar30 >> 8),
                                       -1 < (int)uVar30 && (int)uVar79 < (int)fVar110),
           pfVar81 = pfVar50, -1 < (int)uVar30 && (int)uVar79 < (int)fVar110)) {
          pfVar81 = (float *)((ulonglong)uVar10 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar81) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar81) = uVar37;
          pfVar35 = (float *)(ulonglong)local_2cc;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = uVar87;
          pfVar76 = (float *)(ulonglong)(uVar10 - 4);
          pfVar85 = pfVar49;
          if (0x1fffb < uVar10 - 4) goto LAB_18042c02e;
          bVar15 = (byte)uVar10 & 0x3f;
          pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar76 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar81;
        }
        pfVar65 = (float *)((longlong)pfVar65 + 1);
        uVar10 = uVar10 + (int)fVar2;
      } while (pfVar65 < pfVar32);
    }
    if (5 < (int)fVar2) {
      uVar10 = (((uVar82 + uVar18) - uVar54) + 8) * (int)fVar2 + 5;
      pfVar65 = pfVar57;
      do {
        if (((longlong)pfVar65 < (longlong)pfVar49) &&
           (uVar30 = (uint)pfVar65 | uVar79,
           pfVar76 = (float *)(ulonglong)
                              CONCAT31((int3)(uVar30 >> 8),
                                       -1 < (int)uVar30 && (int)uVar79 < (int)fVar110),
           pfVar81 = pfVar50, -1 < (int)uVar30 && (int)uVar79 < (int)fVar110)) {
          pfVar76 = (float *)(ulonglong)(uVar10 - 5);
          pfVar81 = (float *)((ulonglong)uVar10 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar81) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar81) = uVar37;
          pfVar35 = (float *)(ulonglong)local_2cc;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = uVar87;
          pfVar85 = pfVar49;
          if (0x1fffa < uVar10 - 5) goto LAB_18042c02e;
          bVar15 = (byte)uVar10 & 0x3f;
          pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar76 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar81;
        }
        pfVar65 = (float *)((longlong)pfVar65 + 1);
        uVar10 = uVar10 + (int)fVar2;
      } while (pfVar65 < pfVar32);
    }
    if (6 < (int)fVar2) {
      uVar10 = (((uVar82 + uVar18) - uVar54) + 8) * (int)fVar2 + 6;
      pfVar65 = pfVar57;
      do {
        if (((longlong)pfVar65 < (longlong)pfVar49) &&
           (uVar30 = (uint)pfVar65 | uVar79,
           pfVar76 = (float *)(ulonglong)
                              CONCAT31((int3)(uVar30 >> 8),
                                       -1 < (int)uVar30 && (int)uVar79 < (int)fVar110),
           pfVar81 = pfVar50, -1 < (int)uVar30 && (int)uVar79 < (int)fVar110)) {
          pfVar81 = (float *)((ulonglong)uVar10 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar81) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar81) = uVar37;
          pfVar35 = (float *)(ulonglong)local_2cc;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = uVar87;
          pfVar76 = (float *)(ulonglong)(uVar10 - 6);
          pfVar85 = pfVar49;
          if (0x1fff9 < uVar10 - 6) goto LAB_18042c02e;
          bVar15 = (byte)uVar10 & 0x3f;
          pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar76 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar81;
        }
        pfVar65 = (float *)((longlong)pfVar65 + 1);
        uVar10 = uVar10 + (int)fVar2;
      } while (pfVar65 < pfVar32);
    }
    if (7 < (int)fVar2) {
      uVar10 = (((uVar82 + uVar18) - uVar54) + 8) * (int)fVar2 + 7;
      pfVar65 = pfVar57;
      do {
        if (((longlong)pfVar65 < (longlong)pfVar49) &&
           (uVar30 = (uint)pfVar65 | uVar79,
           pfVar76 = (float *)(ulonglong)
                              CONCAT31((int3)(uVar30 >> 8),
                                       -1 < (int)uVar30 && (int)uVar79 < (int)fVar110),
           pfVar81 = pfVar50, -1 < (int)uVar30 && (int)uVar79 < (int)fVar110)) {
          pfVar81 = (float *)((ulonglong)uVar10 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar81) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar81) = uVar37;
          pfVar35 = (float *)(ulonglong)local_2cc;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = uVar87;
          pfVar76 = (float *)(ulonglong)(uVar10 - 7);
          pfVar85 = pfVar49;
          if (0x1fff8 < uVar10 - 7) goto LAB_18042c02e;
          bVar15 = (byte)uVar10 & 0x3f;
          pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar76 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar81;
        }
        pfVar65 = (float *)((longlong)pfVar65 + 1);
        uVar10 = uVar10 + (int)fVar2;
      } while (pfVar65 < pfVar32);
    }
    if (8 < (int)fVar2) {
      uVar10 = (((uVar82 + uVar18) - uVar54) + 8) * (int)fVar2 + 8;
      pfVar65 = pfVar57;
      do {
        if (((longlong)pfVar65 < (longlong)pfVar49) &&
           (uVar30 = (uint)pfVar65 | uVar79,
           pfVar76 = (float *)(ulonglong)
                              CONCAT31((int3)(uVar30 >> 8),
                                       -1 < (int)uVar30 && (int)uVar79 < (int)fVar110),
           pfVar81 = pfVar50, -1 < (int)uVar30 && (int)uVar79 < (int)fVar110)) {
          pfVar81 = (float *)((ulonglong)uVar10 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar81) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar81) = uVar37;
          pfVar35 = (float *)(ulonglong)local_2cc;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = uVar87;
          pfVar76 = (float *)(ulonglong)(uVar10 - 8);
          pfVar85 = pfVar49;
          if (0x1fff7 < uVar10 - 8) goto LAB_18042c02e;
          bVar15 = (byte)uVar10 & 0x3f;
          pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          pfVar76 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar81;
        }
        pfVar65 = (float *)((longlong)pfVar65 + 1);
        uVar10 = uVar10 + (int)fVar2;
      } while (pfVar65 < pfVar32);
    }
    if (9 < (int)fVar2) {
      uVar18 = (((uVar18 + uVar82) - uVar54) + 8) * (int)fVar2 + 9;
      do {
        if (((longlong)pfVar58 < (longlong)pfVar49) &&
           (-1 < (int)((uint)pfVar58 | uVar79) && (int)uVar79 < (int)fVar110)) {
          pfVar65 = (float *)((longlong)(ulonglong)uVar18 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar37;
          pfVar81 = (float *)(ulonglong)local_2cc;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar87;
          pfVar69 = (float *)(ulonglong)uVar18;
          pfVar76 = _Dst_00;
          pfVar85 = pfVar49;
          if (0x1fff6 < uVar18 - 9) goto LAB_18042c02e;
          bVar15 = (byte)uVar18 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        pfVar58 = (float *)((longlong)pfVar58 + 1);
        uVar18 = uVar18 + (int)fVar2;
        pfVar76 = _Dst_00;
      } while (pfVar58 < pfVar32);
    }
    if (((bVar99) && ((int)uVar21 < (int)fVar109)) && ((int)uVar79 < (int)fVar110)) {
      uVar18 = (uVar79 * (int)fVar109 + uVar21) * (int)fVar2;
      uVar23 = (ulonglong)uVar18 + 3;
      pfVar65 = (float *)(uVar23 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar61;
      *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar37;
      pfVar76 = (float *)(ulonglong)local_2cc;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar87;
      pfVar69 = _Dst_00;
      pfVar85 = pfVar49;
      if (0x1fffc < uVar18) goto LAB_18042c02e;
      bVar15 = (byte)uVar23 & 0x3f;
      *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
           *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    if (((local_19c != '\0') && ((int)uVar21 < (int)fVar109)) && ((int)uVar79 < (int)fVar110)) {
      uVar18 = (uVar79 * (int)fVar109 + uVar21) * (int)fVar2;
      uVar23 = (ulonglong)uVar18 + 4;
      pfVar65 = (float *)(uVar23 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar61;
      *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar37;
      pfVar76 = (float *)(ulonglong)local_2cc;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar87;
      pfVar69 = _Dst_00;
      pfVar85 = pfVar49;
      if (0x1fffb < uVar18) goto LAB_18042c02e;
      bVar15 = (byte)uVar23 & 0x3f;
      *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
           *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    if ((((char)local_144 != '\0') && ((int)uVar21 < (int)fVar109)) && ((int)uVar79 < (int)fVar110))
    {
      uVar18 = (uVar79 * (int)fVar109 + uVar21) * (int)fVar2;
      uVar23 = (ulonglong)uVar18 + 5;
      pfVar65 = (float *)(uVar23 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar61;
      *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar37;
      pfVar76 = (float *)(ulonglong)local_2cc;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar87;
      pfVar69 = _Dst_00;
      pfVar85 = pfVar49;
      if (0x1fffa < uVar18) goto LAB_18042c02e;
      bVar15 = (byte)uVar23 & 0x3f;
      *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
           *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    if (((bVar36) && ((int)uVar21 < (int)fVar109)) && ((int)uVar79 < (int)fVar110)) {
      uVar18 = (uVar79 * (int)fVar109 + uVar21) * (int)fVar2;
      uVar23 = (ulonglong)uVar18 + 6;
      pfVar65 = (float *)(uVar23 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar61;
      *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar37;
      pfVar76 = (float *)(ulonglong)local_2cc;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar87;
      pfVar69 = _Dst_00;
      pfVar85 = pfVar49;
      if (0x1fff9 < uVar18) goto LAB_18042c02e;
      bVar15 = (byte)uVar23 & 0x3f;
      *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
           *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    if (((bVar89) && ((int)uVar21 < (int)fVar109)) && ((int)uVar79 < (int)fVar110)) {
      uVar18 = (uVar79 * (int)fVar109 + uVar21) * (int)fVar2;
      uVar23 = (ulonglong)uVar18 + 7;
      pfVar65 = (float *)(uVar23 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar61;
      *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar37;
      pfVar76 = (float *)(ulonglong)local_2cc;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar87;
      pfVar69 = _Dst_00;
      pfVar85 = pfVar49;
      if (0x1fff8 < uVar18) goto LAB_18042c02e;
      bVar15 = (byte)uVar23 & 0x3f;
      *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
           *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    if ((((char)local_148 != '\0') && ((int)uVar21 < (int)fVar109)) && ((int)uVar79 < (int)fVar110))
    {
      uVar21 = (uVar79 * (int)fVar109 + uVar21) * (int)fVar2;
      pfVar95 = (float *)(ulonglong)uVar21 + 2;
      lVar13 = (longlong)pfVar95 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
      *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
      *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
      pfVar32 = _Dst_00;
      pfVar65 = (float *)(ulonglong)uVar21;
      pfVar69 = (float *)(ulonglong)local_2cc;
      pfVar85 = pfVar49;
      if (0x1fff7 < uVar21) goto LAB_18042c02e;
      bVar15 = (byte)pfVar95 & 0x3f;
      *(ulonglong *)(_Dst + ((ulonglong)pfVar95 >> 6) * 2) =
           *(ulonglong *)(_Dst + ((ulonglong)pfVar95 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    local_2e0 = (ulonglong)(uint)fVar127;
    uVar34 = uVar34 + local_210;
    local_2a8 = (float *)(ulonglong)uVar34;
    pfVar32 = (float *)(ulonglong)(local_210 + uVar48 + 2);
    fVar106 = (float)(int)(uVar26 - local_18c) / fVar115;
    fVar107 = local_188 + fVar108 * fVar106;
    fVar104 = fStack_184 + fVar106 * fVar4;
    fVar106 = local_180 + fVar106 * fVar102;
    uVar29 = uVar29 + 0x33b05b36;
    uVar21 = ((((int)fVar109 * uVar26 + uVar82) - uVar54) + 7) * (int)fVar2;
    pfVar69 = (float *)(ulonglong)uVar21;
    pfVar81 = (float *)0x3;
    do {
      unaff_R15 = (float *)(ulonglong)(uint)fVar2;
      unaff_R13 = (float *)(ulonglong)uVar29;
      pfVar95 = pfVar69;
      pfVar57 = local_2b0;
      pfVar65 = unaff_R13;
      pfVar85 = pfVar76;
      if (local_17c == local_18c) {
        if (local_16c == 1) {
          if ((longlong)pfVar81 < local_268) {
            do {
              if (((longlong)pfVar57 < (longlong)pfVar49) &&
                 (uVar18 = (uint)pfVar57 | uVar26,
                 pfVar76 = (float *)(ulonglong)
                                    CONCAT31((int3)(uVar18 >> 8),
                                             -1 < (int)uVar18 && (int)uVar26 < (int)fVar110),
                 -1 < (int)uVar18 && (int)uVar26 < (int)fVar110)) {
                uVar18 = ((uint)((ulonglong)pfVar65 >> 0xd) ^ (uint)pfVar65) * 0x4bf19f61;
                fVar103 = (float)((uVar18 >> 0x10 ^ uVar18) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                uVar30 = (uint)(local_180 * fVar103 * fVar100);
                pfVar76 = (float *)(ulonglong)uVar30;
                uVar10 = (uint)(fStack_184 * fVar103 * fVar100);
                pfVar58 = (float *)(ulonglong)uVar10;
                uVar18 = (uint)(local_188 * fVar103 * fVar100);
                pfVar35 = (float *)(ulonglong)uVar18;
                uVar23 = (longlong)pfVar95 + (longlong)pfVar81;
                lVar13 = uVar23 * 3;
                *(char *)((longlong)_Dst_00 + lVar13) = (char)uVar18;
                *(char *)((longlong)param_1 + lVar13 + 0x11) = (char)uVar10;
                *(char *)((longlong)param_1 + lVar13 + 0x12) = (char)uVar30;
                unaff_R15 = (float *)(ulonglong)(uint)fVar2;
                pfVar85 = pfVar49;
                if (0x1ffff < uVar23) goto LAB_18042c02e;
                bVar15 = (byte)uVar23 & 0x3f;
                pfVar58 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                pfVar76 = (float *)(uVar23 >> 6);
                *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
                     *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar58;
              }
              pfVar57 = (float *)((longlong)pfVar57 + 1);
              pfVar95 = (float *)(ulonglong)(uint)((int)pfVar95 + (int)fVar2);
              pfVar65 = (float *)(ulonglong)((uint)pfVar65 + 0x27d4eb2f);
            } while (pfVar57 < pfVar32);
          }
        }
        else {
          pfVar65 = local_2b0;
          uVar18 = uVar21;
          if ((longlong)pfVar81 < local_268) {
            do {
              if (((longlong)pfVar65 < (longlong)pfVar49) &&
                 (uVar10 = (uint)pfVar65 | uVar26,
                 pfVar76 = (float *)(ulonglong)
                                    CONCAT31((int3)(uVar10 >> 8),
                                             -1 < (int)uVar10 && (int)uVar26 < (int)fVar110),
                 -1 < (int)uVar10 && (int)uVar26 < (int)fVar110)) {
                uVar23 = (ulonglong)uVar18 + (longlong)pfVar81;
                pfVar76 = (float *)(uVar23 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar60;
                pfVar58 = (float *)(ulonglong)uVar41;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar53;
                pfVar85 = pfVar49;
                if (0x1ffff < uVar23) goto LAB_18042c02e;
                bVar15 = (byte)uVar23 & 0x3f;
                pfVar76 = (float *)(uVar23 >> 6);
                *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
                     *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              pfVar65 = (float *)((longlong)pfVar65 + 1);
              uVar18 = uVar18 + (int)fVar2;
            } while (pfVar65 < pfVar32);
          }
        }
      }
      else {
        do {
          uVar18 = (uint)pfVar65;
          if ((int)local_18c < (int)uVar26) {
            if ((int)uVar26 < (int)local_17c) {
              fVar123 = fVar107;
              fVar121 = fVar104;
              fVar103 = fVar106;
              if (local_16c == 1) {
                uVar10 = ((uint)((ulonglong)pfVar65 >> 0xd) ^ uVar18) * 0x4bf19f61;
                uVar10 = (uVar10 >> 0x10 ^ uVar10) % 999;
                pfVar85 = (float *)(ulonglong)uVar10;
                fVar103 = (float)uVar10 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
                fVar123 = fVar103 * fVar107;
                fVar121 = fVar104 * fVar103;
                fVar103 = fVar103 * fVar106;
              }
            }
            else {
              fVar123 = local_178;
              fVar121 = fStack_174;
              fVar103 = local_170;
              if (local_16c == 1) {
                uVar10 = ((uint)((ulonglong)pfVar65 >> 0xd) ^ uVar18) * 0x4bf19f61;
                uVar10 = (uVar10 >> 0x10 ^ uVar10) % 999;
                pfVar85 = (float *)(ulonglong)uVar10;
                fVar103 = (float)uVar10 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
                fVar123 = local_178 * fVar103;
                fVar121 = fStack_174 * fVar103;
                fVar103 = fVar103 * local_170;
              }
            }
          }
          else {
            fVar123 = local_188;
            fVar121 = fStack_184;
            fVar103 = local_180;
            if (local_16c == 1) {
              uVar10 = ((uint)((ulonglong)pfVar65 >> 0xd) ^ uVar18) * 0x4bf19f61;
              uVar10 = (uVar10 >> 0x10 ^ uVar10) % 999;
              pfVar85 = (float *)(ulonglong)uVar10;
              fVar103 = (float)uVar10 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
              fVar123 = local_188 * fVar103;
              fVar121 = fStack_184 * fVar103;
              fVar103 = local_180 * fVar103;
            }
          }
          bVar99 = (int)uVar26 < (int)fVar110;
          pfVar35 = (float *)CONCAT71((int7)((ulonglong)pfVar35 >> 8),bVar99);
          uVar10 = (uint)pfVar57 | uVar26;
          bVar36 = (longlong)pfVar81 < local_268 && (longlong)pfVar57 < (longlong)pfVar49;
          pfVar76 = (float *)CONCAT71((int7)((ulonglong)pfVar85 >> 8),bVar36);
          pfVar58 = (float *)(ulonglong)
                             CONCAT31((int3)(uVar10 >> 8),(-1 < (int)uVar10 && bVar99) && bVar36);
          if ((-1 < (int)uVar10 && bVar99) &&
              ((longlong)pfVar81 < local_268 && (longlong)pfVar57 < (longlong)pfVar49)) {
            pfVar76 = (float *)CONCAT44((int)((ulonglong)pfVar85 >> 0x20),(int)(fVar103 * fVar100));
            pfVar58 = (float *)(ulonglong)(uint)(int)(fVar121 * fVar100);
            pfVar35 = (float *)(ulonglong)(uint)(int)(fVar123 * fVar100);
            uVar23 = (longlong)pfVar95 + (longlong)pfVar81;
            lVar13 = uVar23 * 3;
            *(char *)((longlong)_Dst_00 + lVar13) = (char)(int)(fVar123 * fVar100);
            *(char *)((longlong)param_1 + lVar13 + 0x11) = (char)(int)(fVar121 * fVar100);
            *(char *)((longlong)param_1 + lVar13 + 0x12) = (char)(int)(fVar103 * fVar100);
            unaff_R15 = (float *)(ulonglong)(uint)fVar2;
            pfVar85 = pfVar49;
            if (0x1ffff < uVar23) goto LAB_18042c02e;
            bVar15 = (byte)uVar23 & 0x3f;
            pfVar58 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            pfVar76 = (float *)(uVar23 >> 6);
            *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) =
                 *(ulonglong *)(_Dst + (longlong)pfVar76 * 2) & (ulonglong)pfVar58;
          }
          pfVar57 = (float *)((longlong)pfVar57 + 1);
          pfVar65 = (float *)(ulonglong)(uVar18 + 0x27d4eb2f);
          pfVar95 = (float *)(ulonglong)(uint)((int)pfVar95 + (int)fVar2);
          pfVar85 = pfVar76;
        } while (pfVar57 < pfVar32);
      }
      unaff_R15 = (float *)(ulonglong)(uint)fVar2;
      pfVar81 = (float *)((longlong)pfVar81 + 1);
      uVar29 = uVar29 + 0x165667b1;
    } while (pfVar81 != (float *)0x9);
    fVar115 = (float)(int)(uVar26 - local_18c) / fVar115;
    fVar108 = local_188 + fVar108 * fVar115;
    in_ZMM4 = ZEXT464((uint)fVar108);
    fVar4 = fStack_184 + fVar115 * fVar4;
    fVar115 = local_180 + fVar115 * fVar102;
    uVar21 = uVar34 - 2;
    pfVar65 = (float *)(ulonglong)uVar21;
    pfVar32 = (float *)(ulonglong)((uVar26 * (int)fVar109 + uVar34 + -2) * (int)fVar2);
    bVar99 = (int)fVar109 <= (int)uVar21;
    uVar9 = (uVar82 + local_210) * 0x27d4eb2f + uVar9 + (int)local_130 * -0x26254a26 +
            uVar54 * -0x27d4eb2f + 0x71dbae16;
    pfVar85 = (float *)((longlong)param_1 + (longlong)pfVar32 * 3 + 0x1e);
    unaff_R13 = (float *)0x4;
    do {
      pfVar69 = (float *)(ulonglong)bVar99;
      pfVar81 = (float *)(ulonglong)uVar9;
      if (local_17c == local_18c) {
        if (local_16c == 1) {
          if (((longlong)unaff_R13 < local_268 && !bVar99) && ((int)uVar26 < (int)fVar110)) {
            uVar54 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
            fVar102 = (float)((uVar54 >> 0x10 ^ uVar54) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                      DAT_180502304;
            uVar54 = (uint)(fStack_184 * fVar102 * fVar100);
            iVar27 = (int)(local_188 * fVar102 * fVar100);
            pfVar76 = (float *)CONCAT44((int)((ulonglong)pfVar76 >> 0x20),iVar27);
            *(char *)((longlong)pfVar85 - 2) = (char)iVar27;
            *(char *)((longlong)pfVar85 - 1) = (char)uVar54;
            *(char *)pfVar85 = (char)(int)(local_180 * fVar102 * fVar100);
            pfVar65 = (float *)(ulonglong)uVar54;
            if ((ulonglong)((longlong)pfVar32 + (longlong)unaff_R13) < 0x20000) goto LAB_18042a404;
            goto LAB_18042c02e;
          }
        }
        else if (((longlong)unaff_R13 < local_268 && !bVar99) && ((int)uVar26 < (int)fVar110)) {
          *(undefined1 *)((longlong)pfVar85 - 2) = uVar93;
          *(undefined1 *)((longlong)pfVar85 - 1) = uVar60;
          *(undefined1 *)pfVar85 = uVar53;
          goto joined_r0x00018042a74a;
        }
      }
      else {
        if ((int)local_18c < (int)uVar26) {
          if ((int)uVar26 < (int)local_17c) {
            fVar107 = fVar108;
            fVar104 = fVar4;
            fVar102 = fVar115;
            if (local_16c == 1) {
              uVar54 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
              uVar54 = uVar54 >> 0x10 ^ uVar54;
              pfVar65 = (float *)(ulonglong)(uVar54 / 999);
              fVar102 = (float)(uVar54 % 999) * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
              fVar107 = fVar102 * fVar108;
              fVar104 = fVar102 * fVar4;
              fVar102 = fVar102 * fVar115;
            }
          }
          else {
            fVar107 = local_178;
            fVar104 = fStack_174;
            fVar102 = local_170;
            if (local_16c == 1) {
              uVar54 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
              uVar54 = uVar54 >> 0x10 ^ uVar54;
              pfVar65 = (float *)(ulonglong)(uVar54 / 999);
              fVar102 = (float)(uVar54 % 999) * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
              fVar107 = local_178 * fVar102;
              fVar104 = fStack_174 * fVar102;
              fVar102 = fVar102 * local_170;
            }
          }
        }
        else {
          fVar107 = local_188;
          fVar104 = fStack_184;
          fVar102 = local_180;
          if (local_16c == 1) {
            uVar54 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
            uVar54 = uVar54 >> 0x10 ^ uVar54;
            pfVar65 = (float *)(ulonglong)(uVar54 / 999);
            fVar102 = (float)(uVar54 % 999) * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
            fVar107 = local_188 * fVar102;
            fVar104 = fStack_184 * fVar102;
            fVar102 = local_180 * fVar102;
          }
        }
        if ((((longlong)unaff_R13 < local_268) && ((int)uVar21 < (int)fVar109)) &&
           ((int)uVar26 < (int)fVar110)) {
          pfVar65 = (float *)(ulonglong)(uint)(int)(fVar107 * fVar100);
          pfVar76 = (float *)((longlong)unaff_R13 + (longlong)pfVar32);
          *(char *)((longlong)pfVar85 - 2) = (char)(int)(fVar107 * fVar100);
          *(char *)((longlong)pfVar85 - 1) = (char)(int)(fVar104 * fVar100);
          *(char *)pfVar85 = (char)(int)(fVar102 * fVar100);
joined_r0x00018042a74a:
          if (0x1ffff < (ulonglong)((longlong)unaff_R13 + (longlong)pfVar32)) goto LAB_18042c02e;
LAB_18042a404:
          bVar15 = (byte)((longlong)pfVar32 + (longlong)unaff_R13) & 0x3f;
          pfVar65 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          *(ulonglong *)(_Dst + ((ulonglong)((longlong)pfVar32 + (longlong)unaff_R13) >> 6) * 2) =
               *(ulonglong *)
                (_Dst + ((ulonglong)((longlong)pfVar32 + (longlong)unaff_R13) >> 6) * 2) &
               (ulonglong)pfVar65;
        }
      }
      unaff_R13 = (float *)((longlong)unaff_R13 + 1);
      uVar9 = uVar9 + 0x165667b1;
      pfVar85 = (float *)((longlong)pfVar85 + 3);
      if (unaff_R13 == (float *)0x8) {
        uVar9 = local_210;
        if (local_210 < local_1f8) {
          uVar9 = local_1f8;
        }
        pfVar32 = (float *)(ulonglong)(uVar9 + 1);
        local_2e0 = (ulonglong)
                    ((longlong)local_2e8 < (longlong)pfVar49 && -1 < (int)(uVar78 | uVar90));
        uVar23 = (ulonglong)((uVar75 + uVar90) * (int)fVar2);
        uVar9 = (uint)((longlong)local_2e8 + 1);
        local_2d8 = (float *)(ulonglong)
                             ((longlong)local_2e8 + 1 < (longlong)pfVar49 &&
                             -1 < (int)(uVar78 | uVar9));
        uVar59 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
        uVar9 = (uint)((longlong)local_2e8 + 2);
        local_260 = (ulonglong)
                    ((longlong)local_2e8 + 2 < (longlong)pfVar49 && -1 < (int)(uVar78 | uVar9));
        uVar86 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
        uVar9 = (uint)((longlong)local_2e8 + 3);
        local_290 = (float *)(ulonglong)
                             ((longlong)local_2e8 + 3 < (longlong)pfVar49 &&
                             -1 < (int)(uVar78 | uVar9));
        uVar88 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
        uVar9 = (uint)(local_2e8 + 1);
        local_2b0 = (float *)(ulonglong)
                             ((longlong)(local_2e8 + 1) < (longlong)pfVar49 &&
                             -1 < (int)(uVar78 | uVar9));
        uVar45 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
        uVar9 = (uint)((longlong)local_2e8 + 5);
        local_288 = (float *)(ulonglong)
                             ((longlong)local_2e8 + 5 < (longlong)pfVar49 &&
                             -1 < (int)(uVar78 | uVar9));
        uVar24 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
        uVar9 = (uint)((longlong)local_2e8 + 6);
        local_2cc = (uint)((longlong)local_2e8 + 6 < (longlong)pfVar49 && -1 < (int)(uVar78 | uVar9)
                          );
        uVar25 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
        uVar9 = (uint)((longlong)local_2e8 + 7);
        local_238 = (float *)(ulonglong)
                             ((longlong)local_2e8 + 7 < (longlong)pfVar49 &&
                             -1 < (int)(uVar78 | uVar9));
        uVar52 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
        local_1e0 = (float *)(uVar52 * 3);
        local_198 = uVar52 + 2;
        local_1e8 = uVar25 * 3;
        local_1d8 = (float *)(uVar25 + 2);
        local_2e8 = (float *)(uVar24 * 3);
        local_248 = (float *)(uVar24 + 2);
        local_218 = uVar45 * 3;
        local_278 = (float *)(uVar45 + 2);
        local_2a8 = (float *)(uVar88 * 3);
        local_2a0 = (float *)(uVar88 + 2);
        pfVar35 = (float *)(uVar86 * 3);
        local_230 = uVar86 + 2;
        pfVar44 = (float *)(uVar59 * 3);
        local_2f0 = (float *)(uVar59 + 2);
        unaff_R13 = (float *)(uVar23 * 3);
        pfVar58 = (float *)(uVar23 + 2);
        pfVar65 = (float *)(ulonglong)((int)fVar110 <= (int)uVar78);
        pfVar85 = (float *)(ulonglong)(uint)(int)(fVar100 * fVar105);
        pfVar81 = (float *)(ulonglong)(uint)(int)(fVar100 * fVar101);
        pfVar69 = (float *)(ulonglong)(uint)(int)(fVar127 * fVar100);
        pfVar76 = (float *)0x0;
        in_ZMM4 = ZEXT464((uint)fVar126);
        pfVar92 = param_1;
        goto LAB_18042c091;
      }
    } while( true );
  }
  uVar9 = uVar78 - local_210;
  local_248 = (float *)(ulonglong)uVar9;
  pfVar58 = (float *)(ulonglong)uVar56;
  pfVar32 = local_258;
  pfVar44 = local_220;
  if (1 < local_210) {
    bVar96 = (int)uVar48 < (int)fVar109;
    if ((2 < (int)fVar2) && (bVar96)) {
      pfVar65 = (float *)(ulonglong)
                         (((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 2);
      unaff_R13 = (float *)(ulonglong)local_2cc;
      uVar26 = uVar9;
      do {
        bVar97 = -1 < (int)(uVar26 | uVar48);
        pfVar32 = (float *)CONCAT71((int7)((ulonglong)pfVar32 >> 8),
                                    (int)uVar26 < (int)fVar110 && bVar97);
        uVar10 = (uint)pfVar65;
        if ((int)uVar26 < (int)fVar110 && bVar97) {
          pfVar32 = (float *)(ulonglong)(uVar10 - 2);
          pfVar76 = (float *)((longlong)pfVar65 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar37;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar87;
          pfVar35 = pfVar95;
          pfVar69 = (float *)(ulonglong)uVar26;
          pfVar81 = (float *)(ulonglong)bVar96;
          pfVar85 = pfVar49;
          if (0x1fffd < uVar10 - 2) goto LAB_18042c02e;
          bVar15 = (byte)pfVar65 & 0x3f;
          pfVar32 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        uVar26 = uVar26 + 1;
        pfVar65 = (float *)(ulonglong)(uVar10 + (int)fVar2 * (int)fVar109);
      } while ((int)uVar26 < (int)uVar79);
    }
    bVar96 = !bVar96;
    pfVar81 = (float *)(ulonglong)bVar96;
    if (3 < (int)fVar2 && !bVar96) {
      pfVar65 = (float *)(ulonglong)
                         (((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 3);
      unaff_R13 = (float *)(ulonglong)local_2cc;
      uVar26 = uVar9;
      do {
        bVar97 = -1 < (int)(uVar26 | uVar48);
        pfVar32 = (float *)CONCAT71((int7)((ulonglong)pfVar32 >> 8),
                                    (int)uVar26 < (int)fVar110 && bVar97);
        uVar10 = (uint)pfVar65;
        if ((int)uVar26 < (int)fVar110 && bVar97) {
          pfVar32 = (float *)(ulonglong)(uVar10 - 3);
          pfVar76 = (float *)((longlong)pfVar65 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar37;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar87;
          pfVar35 = pfVar95;
          pfVar69 = (float *)(ulonglong)uVar26;
          pfVar85 = pfVar49;
          if (0x1fffc < uVar10 - 3) goto LAB_18042c02e;
          bVar15 = (byte)pfVar65 & 0x3f;
          pfVar32 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        uVar26 = uVar26 + 1;
        pfVar65 = (float *)(ulonglong)(uVar10 + (int)fVar2 * (int)fVar109);
      } while ((int)uVar26 < (int)uVar79);
    }
    if (4 < (int)fVar2 && !bVar96) {
      pfVar65 = (float *)(ulonglong)
                         (((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 4);
      unaff_R13 = (float *)(ulonglong)local_2cc;
      uVar26 = uVar9;
      do {
        bVar97 = -1 < (int)(uVar26 | uVar48);
        pfVar32 = (float *)CONCAT71((int7)((ulonglong)pfVar32 >> 8),
                                    (int)uVar26 < (int)fVar110 && bVar97);
        uVar10 = (uint)pfVar65;
        if ((int)uVar26 < (int)fVar110 && bVar97) {
          pfVar32 = (float *)(ulonglong)(uVar10 - 4);
          pfVar76 = (float *)((longlong)pfVar65 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar37;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar87;
          pfVar35 = pfVar95;
          pfVar69 = (float *)(ulonglong)uVar26;
          pfVar85 = pfVar49;
          if (0x1fffb < uVar10 - 4) goto LAB_18042c02e;
          bVar15 = (byte)pfVar65 & 0x3f;
          pfVar32 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        uVar26 = uVar26 + 1;
        pfVar65 = (float *)(ulonglong)(uVar10 + (int)fVar2 * (int)fVar109);
      } while ((int)uVar26 < (int)uVar79);
    }
    if (5 < (int)fVar2 && !bVar96) {
      pfVar65 = (float *)(ulonglong)
                         (((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 5);
      unaff_R13 = (float *)(ulonglong)local_2cc;
      uVar26 = uVar9;
      do {
        bVar97 = -1 < (int)(uVar26 | uVar48);
        pfVar32 = (float *)CONCAT71((int7)((ulonglong)pfVar32 >> 8),
                                    (int)uVar26 < (int)fVar110 && bVar97);
        uVar10 = (uint)pfVar65;
        if ((int)uVar26 < (int)fVar110 && bVar97) {
          pfVar32 = (float *)(ulonglong)(uVar10 - 5);
          pfVar76 = (float *)((longlong)pfVar65 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar37;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar87;
          pfVar35 = pfVar95;
          pfVar69 = (float *)(ulonglong)uVar26;
          pfVar85 = pfVar49;
          if (0x1fffa < uVar10 - 5) goto LAB_18042c02e;
          bVar15 = (byte)pfVar65 & 0x3f;
          pfVar32 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        uVar26 = uVar26 + 1;
        pfVar65 = (float *)(ulonglong)(uVar10 + (int)fVar2 * (int)fVar109);
      } while ((int)uVar26 < (int)uVar79);
    }
    if (6 < (int)fVar2 && !bVar96) {
      pfVar65 = (float *)(ulonglong)
                         (((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 6);
      unaff_R13 = (float *)(ulonglong)local_2cc;
      uVar26 = uVar9;
      do {
        bVar97 = -1 < (int)(uVar26 | uVar48);
        pfVar32 = (float *)CONCAT71((int7)((ulonglong)pfVar32 >> 8),
                                    (int)uVar26 < (int)fVar110 && bVar97);
        uVar10 = (uint)pfVar65;
        if ((int)uVar26 < (int)fVar110 && bVar97) {
          pfVar32 = (float *)(ulonglong)(uVar10 - 6);
          pfVar76 = (float *)((longlong)pfVar65 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar37;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar87;
          pfVar35 = pfVar95;
          pfVar69 = (float *)(ulonglong)uVar26;
          pfVar85 = pfVar49;
          if (0x1fff9 < uVar10 - 6) goto LAB_18042c02e;
          bVar15 = (byte)pfVar65 & 0x3f;
          pfVar32 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        uVar26 = uVar26 + 1;
        pfVar65 = (float *)(ulonglong)(uVar10 + (int)fVar2 * (int)fVar109);
      } while ((int)uVar26 < (int)uVar79);
    }
    if (7 < (int)fVar2 && !bVar96) {
      pfVar65 = (float *)(ulonglong)
                         (((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 7);
      unaff_R13 = (float *)(ulonglong)local_2cc;
      uVar26 = uVar9;
      do {
        bVar97 = -1 < (int)(uVar26 | uVar48);
        pfVar32 = (float *)CONCAT71((int7)((ulonglong)pfVar32 >> 8),
                                    (int)uVar26 < (int)fVar110 && bVar97);
        uVar10 = (uint)pfVar65;
        if ((int)uVar26 < (int)fVar110 && bVar97) {
          pfVar32 = (float *)(ulonglong)(uVar10 - 7);
          pfVar76 = (float *)((longlong)pfVar65 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar37;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar87;
          pfVar35 = pfVar95;
          pfVar69 = (float *)(ulonglong)uVar26;
          pfVar85 = pfVar49;
          if (0x1fff8 < uVar10 - 7) goto LAB_18042c02e;
          bVar15 = (byte)pfVar65 & 0x3f;
          pfVar32 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        uVar26 = uVar26 + 1;
        pfVar65 = (float *)(ulonglong)(uVar10 + (int)fVar2 * (int)fVar109);
      } while ((int)uVar26 < (int)uVar79);
    }
    if (8 < (int)fVar2 && !bVar96) {
      pfVar65 = (float *)(ulonglong)
                         (((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 8);
      unaff_R13 = (float *)(ulonglong)local_2cc;
      uVar26 = uVar9;
      do {
        bVar97 = -1 < (int)(uVar26 | uVar48);
        pfVar32 = (float *)CONCAT71((int7)((ulonglong)pfVar32 >> 8),
                                    (int)uVar26 < (int)fVar110 && bVar97);
        uVar10 = (uint)pfVar65;
        if ((int)uVar26 < (int)fVar110 && bVar97) {
          pfVar32 = (float *)(ulonglong)(uVar10 - 8);
          pfVar76 = (float *)((longlong)pfVar65 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar37;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar87;
          pfVar35 = pfVar95;
          pfVar69 = (float *)(ulonglong)uVar26;
          pfVar85 = pfVar49;
          if (0x1fff7 < uVar10 - 8) goto LAB_18042c02e;
          bVar15 = (byte)pfVar65 & 0x3f;
          pfVar32 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        uVar26 = uVar26 + 1;
        pfVar65 = (float *)(ulonglong)(uVar10 + (int)fVar2 * (int)fVar109);
      } while ((int)uVar26 < (int)uVar79);
    }
    if (9 < (int)fVar2 && !bVar96) {
      pfVar65 = (float *)(ulonglong)
                         (((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 9);
      uVar26 = uVar9;
      do {
        bVar96 = -1 < (int)(uVar26 | uVar48);
        pfVar32 = (float *)CONCAT71((int7)((ulonglong)pfVar32 >> 8),
                                    (int)uVar26 < (int)fVar110 && bVar96);
        uVar10 = (uint)pfVar65;
        if ((int)uVar26 < (int)fVar110 && bVar96) {
          pfVar32 = (float *)(ulonglong)(uVar10 - 9);
          pfVar76 = (float *)((longlong)pfVar65 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar76) = uVar61;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar76) = uVar37;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = uVar87;
          pfVar35 = pfVar95;
          pfVar69 = (float *)(ulonglong)uVar26;
          pfVar81 = _Dst_00;
          pfVar85 = pfVar49;
          if (0x1fff6 < uVar10 - 9) goto LAB_18042c02e;
          bVar15 = (byte)pfVar65 & 0x3f;
          pfVar32 = (float *)(ulonglong)(uVar10 >> 6);
          *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) =
               *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        uVar26 = uVar26 + 1;
        pfVar65 = (float *)(ulonglong)(uVar10 + (int)fVar2 * (int)fVar109);
        pfVar81 = _Dst_00;
      } while ((int)uVar26 < (int)uVar79);
    }
  }
  uVar26 = uVar79 - local_210;
  local_238 = (float *)(ulonglong)uVar26;
  uVar29 = (int)fVar109 * uVar26;
  pfVar76 = (float *)(ulonglong)uVar29;
  uVar10 = (((uVar82 + uVar29) - uVar54) + 7) * (int)fVar2;
  pfVar69 = (float *)(ulonglong)uVar10;
  if (((bVar99) && ((int)uVar48 < (int)fVar109)) &&
     ((int)uVar26 < (int)fVar110 && -1 < (int)(uVar26 | uVar48))) {
    uVar23 = (ulonglong)((uVar29 + uVar48) * (int)fVar2) + 3;
    lVar13 = uVar23 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
    pfVar65 = (float *)(ulonglong)local_2cc;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
    pfVar32 = _Dst_00;
    pfVar35 = pfVar95;
    pfVar85 = pfVar49;
    if (uVar10 - 0x1fffd < 0xfffe0000) goto LAB_18042c02e;
    bVar15 = (byte)uVar23 & 0x3f;
    pfVar32 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
         *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar32;
  }
  if (((local_19c != '\0') && ((int)uVar48 < (int)fVar109)) &&
     ((int)uVar26 < (int)fVar110 && -1 < (int)(uVar26 | uVar48))) {
    uVar23 = (ulonglong)((uVar29 + uVar48) * (int)fVar2) + 4;
    lVar13 = uVar23 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
    pfVar65 = (float *)(ulonglong)local_2cc;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
    pfVar32 = _Dst_00;
    pfVar35 = pfVar95;
    pfVar85 = pfVar49;
    if (uVar10 - 0x1fffc < 0xfffe0000) goto LAB_18042c02e;
    bVar15 = (byte)uVar23 & 0x3f;
    pfVar32 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
         *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar32;
  }
  if ((((char)local_144 != '\0') && ((int)uVar48 < (int)fVar109)) &&
     ((int)uVar26 < (int)fVar110 && -1 < (int)(uVar26 | uVar48))) {
    uVar23 = (ulonglong)((uVar29 + uVar48) * (int)fVar2) + 5;
    lVar13 = uVar23 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
    pfVar65 = (float *)(ulonglong)local_2cc;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
    pfVar32 = _Dst_00;
    pfVar35 = pfVar95;
    pfVar85 = pfVar49;
    if (uVar10 - 0x1fffb < 0xfffe0000) goto LAB_18042c02e;
    bVar15 = (byte)uVar23 & 0x3f;
    pfVar32 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
         *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar32;
  }
  if (((bVar36) && ((int)uVar48 < (int)fVar109)) &&
     ((int)uVar26 < (int)fVar110 && -1 < (int)(uVar26 | uVar48))) {
    uVar23 = (ulonglong)((uVar29 + uVar48) * (int)fVar2) + 6;
    lVar13 = uVar23 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
    pfVar65 = (float *)(ulonglong)local_2cc;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
    pfVar32 = _Dst_00;
    pfVar35 = pfVar95;
    pfVar85 = pfVar49;
    if (uVar10 - 0x1fffa < 0xfffe0000) goto LAB_18042c02e;
    bVar15 = (byte)uVar23 & 0x3f;
    pfVar32 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
         *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar32;
  }
  if (((bVar89) && ((int)uVar48 < (int)fVar109)) &&
     ((int)uVar26 < (int)fVar110 && -1 < (int)(uVar26 | uVar48))) {
    uVar23 = (ulonglong)((uVar29 + uVar48) * (int)fVar2) + 7;
    lVar13 = uVar23 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
    pfVar65 = (float *)(ulonglong)local_2cc;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
    pfVar32 = _Dst_00;
    pfVar35 = pfVar95;
    pfVar85 = pfVar49;
    if (uVar10 - 0x1fff9 < 0xfffe0000) goto LAB_18042c02e;
    bVar15 = (byte)uVar23 & 0x3f;
    pfVar32 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
         *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar32;
  }
  if ((((char)local_148 != '\0') && ((int)uVar48 < (int)fVar109)) &&
     ((int)uVar26 < (int)fVar110 && -1 < (int)(uVar26 | uVar48))) {
    uVar23 = (ulonglong)((uVar29 + uVar48) * (int)fVar2) + 8;
    lVar13 = uVar23 * 3;
    *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar61;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar37;
    pfVar65 = (float *)(ulonglong)local_2cc;
    *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar87;
    pfVar32 = _Dst_00;
    pfVar35 = pfVar95;
    pfVar69 = (float *)(ulonglong)(uVar10 - 0x1fff8);
    pfVar85 = pfVar49;
    if (uVar10 - 0x1fff8 < 0xfffe0000) goto LAB_18042c02e;
    bVar15 = (byte)uVar23 & 0x3f;
    pfVar32 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
         *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar32;
  }
  uVar34 = uVar34 - 4;
  local_2a8 = (float *)(ulonglong)uVar34;
  local_1d8 = pfVar76;
  if (1 < local_210) {
    uVar56 = local_13c + ((int)local_130 + local_210) * -0x26254a26 + uVar54 * -0x27d4eb2f +
             0x41cf9ca2;
    local_290 = (float *)(ulonglong)-local_18c;
    uVar10 = (int)fVar2 * (int)fVar109;
    pfVar44 = (float *)(ulonglong)uVar10;
    uVar41 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 6) * (int)fVar2 + 2;
    pfVar81 = (float *)0x2;
    pfVar32 = (float *)(CONCAT71((int7)((ulonglong)pfVar32 >> 8),(int)uVar34 < (int)fVar109) ^ 1);
    bVar15 = (byte)pfVar32;
    local_2cc = (uint)bVar15;
    do {
      unaff_R15 = (float *)(ulonglong)uVar56;
      pfVar69 = (float *)(ulonglong)uVar41;
      local_288 = (float *)(ulonglong)uVar56;
      iVar27 = (int)pfVar81;
      pfVar58 = pfVar69;
      unaff_R13 = local_248;
      if (local_17c == local_18c) {
        if (local_16c == 1) {
          pfVar68 = pfVar69;
          uVar64 = uVar56;
          uVar91 = uVar9;
          if (iVar27 < (int)fVar2 && bVar15 == 0) {
            do {
              bVar99 = -1 < (int)(uVar91 | uVar34);
              pfVar32 = (float *)CONCAT71((int7)((ulonglong)pfVar32 >> 8),
                                          (int)uVar91 < (int)fVar110 && bVar99);
              if ((int)uVar91 < (int)fVar110 && bVar99) {
                uVar31 = (uVar64 >> 0xd ^ uVar64) * 0x4bf19f61;
                fVar107 = (float)((uVar31 >> 0x10 ^ uVar31) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                uVar31 = (uint)(local_180 * fVar107 * fVar100);
                uVar67 = (uint)(fStack_184 * fVar107 * fVar100);
                uVar66 = (uint)(local_188 * fVar107 * fVar100);
                lVar13 = (longlong)pfVar68 * 3;
                *(char *)((longlong)_Dst_00 + lVar13) = (char)uVar66;
                *(char *)((longlong)param_1 + lVar13 + 0x11) = (char)uVar67;
                *(char *)((longlong)param_1 + lVar13 + 0x12) = (char)uVar31;
                pfVar32 = (float *)(ulonglong)uVar31;
                pfVar35 = pfVar95;
                pfVar58 = (float *)(ulonglong)uVar66;
                pfVar65 = pfVar68;
                pfVar76 = (float *)(ulonglong)uVar67;
                pfVar85 = pfVar49;
                unaff_R15 = _Dst_00;
                if (0x1ffff < (uint)pfVar68) goto LAB_18042c02e;
                bVar3 = (byte)pfVar68 & 0x3f;
                pfVar76 = (float *)(-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
                pfVar32 = (float *)((ulonglong)pfVar68 >> 6);
                *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) =
                     *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) & (ulonglong)pfVar76;
              }
              uVar91 = uVar91 + 1;
              pfVar65 = (float *)(ulonglong)((uint)pfVar68 + uVar10);
              pfVar68 = pfVar65;
              uVar64 = uVar64 + 0x26254a26;
            } while ((int)uVar91 < (int)uVar79);
          }
        }
        else {
          pfVar68 = pfVar69;
          pfVar85 = local_248;
          if (iVar27 < (int)fVar2 && bVar15 == 0) {
            do {
              uVar64 = (uint)pfVar85;
              bVar99 = -1 < (int)(uVar64 | uVar34);
              pfVar32 = (float *)CONCAT71((int7)((ulonglong)pfVar32 >> 8),
                                          (int)uVar64 < (int)fVar110 && bVar99);
              if ((int)uVar64 < (int)fVar110 && bVar99) {
                pfVar32 = (float *)((longlong)pfVar68 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar32) = uVar93;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar32) = uVar60;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar32) = uVar53;
                pfVar35 = pfVar95;
                pfVar65 = pfVar85;
                pfVar76 = _Dst_00;
                pfVar85 = pfVar49;
                if (0x1ffff < (uint)pfVar68) goto LAB_18042c02e;
                bVar3 = (byte)pfVar68 & 0x3f;
                pfVar76 = (float *)(-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
                pfVar32 = (float *)((ulonglong)pfVar68 >> 6);
                *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) =
                     *(ulonglong *)(_Dst + (longlong)pfVar32 * 2) & (ulonglong)pfVar76;
              }
              pfVar65 = (float *)(ulonglong)(uVar64 + 1);
              pfVar68 = (float *)(ulonglong)((uint)pfVar68 + uVar10);
              pfVar85 = pfVar65;
            } while ((int)(uVar64 + 1) < (int)uVar79);
          }
        }
      }
      else {
        do {
          uVar64 = (uint)unaff_R13;
          uVar91 = (uint)unaff_R15;
          if ((int)local_18c < (int)uVar64) {
            if ((int)uVar64 < (int)local_17c) {
              fVar106 = (float)(int)(-local_18c + uVar64) / fVar115;
              fVar107 = local_188 + fVar108 * fVar106;
              fVar104 = fStack_184 + fVar106 * fVar4;
              fVar106 = local_180 + fVar106 * fVar102;
              if (local_16c == 1) {
                uVar31 = ((uint)((ulonglong)unaff_R15 >> 0xd) ^ uVar91) * 0x4bf19f61;
                fVar103 = (float)((uVar31 >> 0x10 ^ uVar31) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                fVar107 = fVar103 * fVar107;
                fVar104 = fVar103 * fVar104;
                fVar106 = fVar103 * fVar106;
              }
            }
            else {
              fVar107 = local_178;
              fVar104 = fStack_174;
              fVar106 = local_170;
              if (local_16c == 1) {
                uVar31 = ((uint)((ulonglong)unaff_R15 >> 0xd) ^ uVar91) * 0x4bf19f61;
                fVar106 = (float)((uVar31 >> 0x10 ^ uVar31) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          DAT_180502304;
                fVar107 = local_178 * fVar106;
                fVar104 = fStack_174 * fVar106;
                fVar106 = fVar106 * local_170;
              }
            }
          }
          else {
            fVar107 = local_188;
            fVar104 = fStack_184;
            fVar106 = local_180;
            if (local_16c == 1) {
              uVar31 = ((uint)((ulonglong)unaff_R15 >> 0xd) ^ uVar91) * 0x4bf19f61;
              fVar106 = (float)((uVar31 >> 0x10 ^ uVar31) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                        DAT_180502304;
              fVar107 = local_188 * fVar106;
              fVar104 = fStack_184 * fVar106;
              fVar106 = local_180 * fVar106;
            }
          }
          uVar31 = uVar64 | uVar34;
          pfVar32 = (float *)(ulonglong)CONCAT31((int3)(uVar31 >> 8),-1 < (int)uVar31);
          pfVar65 = local_2a8;
          if (((int)uVar64 < (int)fVar110 && -1 < (int)uVar31) &&
              ((int)uVar34 < (int)fVar109 && iVar27 < (int)fVar2)) {
            pfVar65 = (float *)(ulonglong)(uint)(int)(fVar107 * fVar100);
            pfVar76 = (float *)((longlong)pfVar58 * 3);
            *(char *)((longlong)_Dst_00 + (longlong)pfVar76) = (char)(int)(fVar107 * fVar100);
            *(char *)((longlong)param_1 + 0x11U + (longlong)pfVar76) =
                 (char)(int)(fVar104 * fVar100);
            *(char *)((longlong)param_1 + 0x12U + (longlong)pfVar76) =
                 (char)(int)(fVar106 * fVar100);
            pfVar32 = (float *)(ulonglong)(uint)(int)(fVar104 * fVar100);
            pfVar35 = pfVar95;
            pfVar85 = pfVar49;
            if (0x1ffff < (uint)pfVar58) goto LAB_18042c02e;
            bVar3 = (byte)pfVar58 & 0x3f;
            pfVar32 = (float *)(-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
            *(ulonglong *)(_Dst + ((ulonglong)pfVar58 >> 6) * 2) =
                 *(ulonglong *)(_Dst + ((ulonglong)pfVar58 >> 6) * 2) & (ulonglong)pfVar32;
          }
          unaff_R13 = (float *)(ulonglong)(uVar64 + 1);
          unaff_R15 = (float *)(ulonglong)(uVar91 + 0x26254a26);
          pfVar58 = (float *)(ulonglong)((uint)pfVar58 + uVar10);
        } while ((int)(uVar64 + 1) < (int)uVar79);
      }
      pfVar81 = (float *)(ulonglong)(iVar27 + 1U);
      uVar56 = uVar56 + 0x165667b1;
      uVar41 = uVar41 + 1;
    } while (iVar27 + 1U != 10);
  }
  fVar115 = (float)(int)(uVar26 - local_18c) / fVar115;
  fVar108 = local_188 + fVar108 * fVar115;
  in_ZMM4 = ZEXT464((uint)fVar108);
  fVar4 = fStack_184 + fVar115 * fVar4;
  fVar115 = local_180 + fVar115 * fVar102;
  uVar41 = uVar26 | uVar34;
  unaff_R15 = (float *)(ulonglong)(uint)fVar2;
  pfVar81 = (float *)(ulonglong)((uVar29 + uVar34) * (int)fVar2);
  bVar99 = (int)fVar109 <= (int)uVar34;
  local_2d8 = (float *)(ulonglong)bVar99;
  uVar10 = local_13c + ((int)local_130 + local_210) * -0x26254a26 + uVar54 * -0x27d4eb2f +
           0x3200ba2d;
  unaff_R13 = (float *)((longlong)param_1 + (longlong)pfVar81 * 3 + 0x1b);
  pfVar44 = (float *)0x3;
  do {
    uVar23 = (longlong)pfVar81 + (longlong)pfVar44;
    pfVar69 = (float *)(ulonglong)uVar41;
    if (local_17c == local_18c) {
      if (local_16c == 1) {
        if ((((longlong)pfVar44 < local_268 && !bVar99) && (-1 < (int)uVar41)) &&
           ((int)uVar26 < (int)fVar110)) {
          uVar56 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
          fVar102 = (float)((uVar56 >> 0x10 ^ uVar56) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                    DAT_180502304;
          fVar107 = local_180 * fVar102;
          fVar104 = fStack_184 * fVar102;
          fVar102 = local_188 * fVar102;
          goto LAB_180428730;
        }
      }
      else if ((((longlong)pfVar44 < local_268 && !bVar99) && (-1 < (int)uVar41)) &&
              ((int)uVar26 < (int)fVar110)) {
        *(undefined1 *)((longlong)unaff_R13 - 2) = uVar93;
        *(undefined1 *)((longlong)unaff_R13 - 1) = uVar60;
        *(undefined1 *)unaff_R13 = uVar53;
        pfVar35 = pfVar95;
        pfVar58 = local_238;
        pfVar85 = pfVar49;
        if ((uint)uVar23 < 0x20000) goto LAB_180428750;
        goto LAB_18042c02e;
      }
    }
    else {
      if ((int)local_18c < (int)uVar26) {
        if ((int)uVar26 < (int)local_17c) {
          fVar102 = fVar108;
          fVar104 = fVar4;
          fVar107 = fVar115;
          if (local_16c == 1) {
            uVar56 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
            uVar56 = (uVar56 >> 0x10 ^ uVar56) % 999;
            pfVar32 = (float *)(ulonglong)uVar56;
            fVar107 = (float)uVar56 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
            fVar102 = fVar107 * fVar108;
            fVar104 = fVar107 * fVar4;
            fVar107 = fVar107 * fVar115;
          }
        }
        else {
          fVar102 = local_178;
          fVar104 = fStack_174;
          fVar107 = local_170;
          if (local_16c == 1) {
            uVar56 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
            uVar56 = (uVar56 >> 0x10 ^ uVar56) % 999;
            pfVar32 = (float *)(ulonglong)uVar56;
            fVar107 = (float)uVar56 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
            fVar102 = local_178 * fVar107;
            fVar104 = fStack_174 * fVar107;
            fVar107 = fVar107 * local_170;
          }
        }
      }
      else {
        fVar102 = local_188;
        fVar104 = fStack_184;
        fVar107 = local_180;
        if (local_16c == 1) {
          uVar56 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
          uVar56 = (uVar56 >> 0x10 ^ uVar56) % 999;
          pfVar32 = (float *)(ulonglong)uVar56;
          fVar107 = (float)uVar56 * DAT_1804fb6e0 * DAT_1804fe518 + DAT_180502304;
          fVar102 = local_188 * fVar107;
          fVar104 = fStack_184 * fVar107;
          fVar107 = local_180 * fVar107;
        }
      }
      bVar36 = (int)uVar26 < (int)fVar110;
      pfVar32 = (float *)CONCAT71((int7)((ulonglong)pfVar32 >> 8),bVar36);
      bVar89 = (int)uVar34 < (int)fVar109 && (longlong)pfVar44 < local_268;
      pfVar76 = (float *)CONCAT71((int7)((ulonglong)pfVar76 >> 8),bVar89);
      pfVar65 = (float *)(ulonglong)((-1 < (int)uVar41 && bVar36) && bVar89);
      if ((-1 < (int)uVar41 && bVar36) &&
          ((int)uVar34 < (int)fVar109 && (longlong)pfVar44 < local_268)) {
LAB_180428730:
        pfVar65 = (float *)(ulonglong)(uint)(int)(fVar102 * fVar100);
        *(char *)((longlong)unaff_R13 - 2) = (char)(int)(fVar102 * fVar100);
        *(char *)((longlong)unaff_R13 - 1) = (char)(int)(fVar104 * fVar100);
        *(char *)unaff_R13 = (char)(int)(fVar107 * fVar100);
        pfVar32 = (float *)(ulonglong)(uint)(int)(fVar104 * fVar100);
        pfVar35 = pfVar95;
        pfVar58 = local_238;
        pfVar85 = pfVar49;
        if (0x1ffff < (uint)uVar23) goto LAB_18042c02e;
LAB_180428750:
        bVar15 = (byte)uVar23 & 0x3f;
        pfVar32 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
             *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) & (ulonglong)pfVar32;
      }
    }
    pfVar44 = (float *)((longlong)pfVar44 + 1);
    uVar10 = uVar10 + 0x165667b1;
    unaff_R13 = (float *)((longlong)unaff_R13 + 3);
  } while (pfVar44 != (float *)0x9);
  in_ZMM4 = ZEXT464((uint)fVar126);
  pfVar58 = (float *)(ulonglong)uVar74;
  pfVar44 = (float *)(ulonglong)uVar84;
  pfVar92 = local_248;
  if ((3 < (int)fVar2) && ((int)uVar34 < (int)fVar109)) {
    uVar41 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 6) * (int)fVar2 + 3;
    uVar10 = uVar9;
    do {
      if ((int)uVar10 < (int)fVar110 && -1 < (int)(uVar10 | uVar34)) {
        pfVar32 = (float *)(ulonglong)(uVar41 - 3);
        pfVar76 = (float *)((longlong)(ulonglong)uVar41 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar76) = 0xa28;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = 10;
        pfVar35 = pfVar95;
        pfVar65 = (float *)(ulonglong)uVar41;
        pfVar69 = (float *)(ulonglong)uVar10;
        pfVar81 = _Dst_00;
        pfVar85 = pfVar49;
        if (0x1fffc < uVar41 - 3) goto LAB_18042c02e;
        bVar15 = (byte)uVar41 & 0x3f;
        pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (ulonglong)(uVar41 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar41 >> 6) * 2) & (ulonglong)pfVar76;
      }
      uVar10 = uVar10 + 1;
      uVar41 = uVar41 + (int)fVar2 * (int)fVar109;
      pfVar81 = _Dst_00;
    } while ((int)uVar10 < (int)uVar18);
  }
  if ((local_19c != '\0') && ((int)uVar34 < (int)fVar109)) {
    uVar10 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 6) * (int)fVar2 + 4;
    pfVar69 = local_248;
    do {
      uVar41 = (uint)pfVar69;
      if ((int)uVar41 < (int)fVar110 && -1 < (int)(uVar41 | uVar34)) {
        pfVar32 = (float *)(ulonglong)(uVar10 - 4);
        pfVar76 = (float *)((longlong)(ulonglong)uVar10 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar76) = 0xa28;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = 10;
        pfVar35 = pfVar95;
        pfVar65 = (float *)(ulonglong)uVar10;
        pfVar81 = _Dst_00;
        pfVar85 = pfVar49;
        if (0x1fffb < uVar10 - 4) goto LAB_18042c02e;
        bVar15 = (byte)uVar10 & 0x3f;
        pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (ulonglong)(uVar10 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar10 >> 6) * 2) & (ulonglong)pfVar76;
      }
      pfVar69 = (float *)(ulonglong)(uVar41 + 1);
      uVar10 = uVar10 + (int)fVar2 * (int)fVar109;
      pfVar81 = _Dst_00;
    } while ((int)(uVar41 + 1) < (int)uVar18);
  }
  if ((int)fVar2 < 6) {
LAB_180428cd1:
    pfVar65 = (float *)0x0;
  }
  else {
    if ((int)uVar34 < (int)fVar109) {
      uVar10 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 6) * (int)fVar2 + 5;
      pfVar69 = local_248;
      do {
        uVar41 = (uint)pfVar69;
        if ((int)uVar41 < (int)fVar110 && -1 < (int)(uVar41 | uVar34)) {
          pfVar32 = (float *)(ulonglong)(uVar10 - 5);
          pfVar76 = (float *)((longlong)(ulonglong)uVar10 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar76) = 0xa28;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = 10;
          pfVar35 = pfVar95;
          pfVar65 = (float *)(ulonglong)uVar10;
          pfVar81 = _Dst_00;
          pfVar85 = pfVar49;
          if (0x1fffa < uVar10 - 5) goto LAB_18042c02e;
          bVar15 = (byte)uVar10 & 0x3f;
          pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          *(ulonglong *)(_Dst + (ulonglong)(uVar10 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar10 >> 6) * 2) & (ulonglong)pfVar76;
        }
        pfVar69 = (float *)(ulonglong)(uVar41 + 1);
        uVar10 = uVar10 + (int)fVar2 * (int)fVar109;
        pfVar81 = _Dst_00;
      } while ((int)(uVar41 + 1) < (int)uVar18);
    }
    if (fVar2 == 8.40779e-45) goto LAB_180428cd1;
    pfVar65 = (float *)0x1;
    if ((int)uVar34 < (int)fVar109) {
      uVar10 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 6) * (int)fVar2 + 6;
      pfVar76 = local_248;
      do {
        uVar41 = (uint)pfVar76;
        if ((int)uVar41 < (int)fVar110 && -1 < (int)(uVar41 | uVar34)) {
          pfVar32 = (float *)(ulonglong)(uVar10 - 6);
          pfVar81 = (float *)((longlong)(ulonglong)uVar10 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar81) = 0xa28;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = 10;
          pfVar35 = pfVar95;
          pfVar69 = (float *)(ulonglong)uVar10;
          pfVar85 = pfVar49;
          if (0x1fff9 < uVar10 - 6) goto LAB_18042c02e;
          bVar15 = (byte)uVar10 & 0x3f;
          pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          *(ulonglong *)(_Dst + (ulonglong)(uVar10 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar10 >> 6) * 2) & (ulonglong)pfVar81;
        }
        pfVar76 = (float *)(ulonglong)(uVar41 + 1);
        uVar10 = uVar10 + (int)fVar2 * (int)fVar109;
      } while ((int)(uVar41 + 1) < (int)uVar18);
    }
  }
  if (((char)uVar84 != '\0') && ((int)uVar34 < (int)fVar109)) {
    uVar10 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 6) * (int)fVar2 + 7;
    pfVar76 = local_248;
    do {
      uVar41 = (uint)pfVar76;
      if ((int)uVar41 < (int)fVar110 && -1 < (int)(uVar41 | uVar34)) {
        pfVar81 = (float *)((longlong)(ulonglong)uVar10 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar81) = 0xa28;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = 10;
        pfVar32 = (float *)(ulonglong)(uVar10 - 7);
        pfVar35 = pfVar95;
        pfVar69 = (float *)(ulonglong)uVar10;
        pfVar85 = pfVar49;
        if (0x1fff8 < uVar10 - 7) goto LAB_18042c02e;
        bVar15 = (byte)uVar10 & 0x3f;
        pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (ulonglong)(uVar10 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar10 >> 6) * 2) & (ulonglong)pfVar81;
      }
      pfVar76 = (float *)(ulonglong)(uVar41 + 1);
      uVar10 = uVar10 + (int)fVar2 * (int)fVar109;
    } while ((int)(uVar41 + 1) < (int)uVar18);
  }
  if ((int)fVar2 < 9) {
LAB_180428e47:
    if (3 < (int)fVar2) goto LAB_180428e51;
  }
  else {
    if ((int)uVar34 < (int)fVar109) {
      uVar10 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 6) * (int)fVar2 + 8;
      pfVar76 = local_248;
      do {
        uVar41 = (uint)pfVar76;
        if ((int)uVar41 < (int)fVar110 && -1 < (int)(uVar41 | uVar34)) {
          pfVar32 = (float *)(ulonglong)(uVar10 - 8);
          pfVar81 = (float *)((longlong)(ulonglong)uVar10 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar81) = 0xa28;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = 10;
          pfVar35 = pfVar95;
          pfVar69 = (float *)(ulonglong)uVar10;
          pfVar85 = pfVar49;
          if (0x1fff7 < uVar10 - 8) goto LAB_18042c02e;
          bVar15 = (byte)uVar10 & 0x3f;
          pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          *(ulonglong *)(_Dst + (ulonglong)(uVar10 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar10 >> 6) * 2) & (ulonglong)pfVar81;
        }
        pfVar76 = (float *)(ulonglong)(uVar41 + 1);
        uVar10 = uVar10 + (int)fVar2 * (int)fVar109;
      } while ((int)(uVar41 + 1) < (int)uVar18);
      goto LAB_180428e47;
    }
LAB_180428e51:
    if ((int)uVar48 < (int)fVar109) {
      uVar34 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 3;
      pfVar76 = local_248;
      do {
        uVar10 = (uint)pfVar76;
        if ((int)uVar10 < (int)fVar110 && -1 < (int)(uVar10 | uVar48)) {
          pfVar81 = (float *)((longlong)(ulonglong)uVar34 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar81) = 0;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = 0;
          pfVar32 = (float *)(ulonglong)(uVar34 - 3);
          pfVar35 = pfVar95;
          pfVar69 = (float *)(ulonglong)uVar34;
          pfVar85 = pfVar49;
          if (0x1fffc < uVar34 - 3) goto LAB_18042c02e;
          bVar15 = (byte)uVar34 & 0x3f;
          pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          *(ulonglong *)(_Dst + (ulonglong)(uVar34 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar34 >> 6) * 2) & (ulonglong)pfVar81;
        }
        pfVar76 = (float *)(ulonglong)(uVar10 + 1);
        uVar34 = uVar34 + (int)fVar2 * (int)fVar109;
      } while ((int)(uVar10 + 1) < (int)uVar18);
    }
  }
  if ((local_19c != '\0') && ((int)uVar48 < (int)fVar109)) {
    uVar34 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 4;
    pfVar76 = local_248;
    do {
      uVar10 = (uint)pfVar76;
      if ((int)uVar10 < (int)fVar110 && -1 < (int)(uVar10 | uVar48)) {
        pfVar32 = (float *)(ulonglong)(uVar34 - 4);
        pfVar81 = (float *)((longlong)(ulonglong)uVar34 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar81) = 0;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = 0;
        pfVar35 = pfVar95;
        pfVar69 = (float *)(ulonglong)uVar34;
        pfVar85 = pfVar49;
        if (0x1fffb < uVar34 - 4) goto LAB_18042c02e;
        bVar15 = (byte)uVar34 & 0x3f;
        pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (ulonglong)(uVar34 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar34 >> 6) * 2) & (ulonglong)pfVar81;
      }
      pfVar76 = (float *)(ulonglong)(uVar10 + 1);
      uVar34 = uVar34 + (int)fVar2 * (int)fVar109;
    } while ((int)(uVar10 + 1) < (int)uVar18);
  }
  if ((5 < (int)fVar2) && ((int)uVar48 < (int)fVar109)) {
    uVar34 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 5;
    pfVar76 = local_248;
    do {
      uVar10 = (uint)pfVar76;
      if ((int)uVar10 < (int)fVar110 && -1 < (int)(uVar10 | uVar48)) {
        pfVar32 = (float *)(ulonglong)(uVar34 - 5);
        pfVar81 = (float *)((longlong)(ulonglong)uVar34 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar81) = 0;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar81) = 0;
        pfVar35 = pfVar95;
        pfVar69 = (float *)(ulonglong)uVar34;
        pfVar85 = pfVar49;
        if (0x1fffa < uVar34 - 5) goto LAB_18042c02e;
        bVar15 = (byte)uVar34 & 0x3f;
        pfVar81 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (ulonglong)(uVar34 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar34 >> 6) * 2) & (ulonglong)pfVar81;
      }
      pfVar76 = (float *)(ulonglong)(uVar10 + 1);
      uVar34 = uVar34 + (int)fVar2 * (int)fVar109;
    } while ((int)(uVar10 + 1) < (int)uVar18);
  }
  if (((char)pfVar65 != '\0') && ((int)uVar48 < (int)fVar109)) {
    uVar34 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 6;
    pfVar69 = local_248;
    do {
      uVar10 = (uint)pfVar69;
      if ((int)uVar10 < (int)fVar110 && -1 < (int)(uVar10 | uVar48)) {
        pfVar32 = (float *)(ulonglong)(uVar34 - 6);
        pfVar76 = (float *)((longlong)(ulonglong)uVar34 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar76) = 0;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = 0;
        pfVar35 = pfVar95;
        pfVar65 = (float *)(ulonglong)uVar34;
        pfVar81 = _Dst_00;
        pfVar85 = pfVar49;
        if (0x1fff9 < uVar34 - 6) goto LAB_18042c02e;
        bVar15 = (byte)uVar34 & 0x3f;
        pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (ulonglong)(uVar34 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar34 >> 6) * 2) & (ulonglong)pfVar76;
      }
      pfVar69 = (float *)(ulonglong)(uVar10 + 1);
      uVar34 = uVar34 + (int)fVar2 * (int)fVar109;
      pfVar81 = _Dst_00;
    } while ((int)(uVar10 + 1) < (int)uVar18);
  }
  if (((char)uVar84 != '\0') && ((int)uVar48 < (int)fVar109)) {
    uVar34 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 7;
    pfVar69 = local_248;
    do {
      uVar10 = (uint)pfVar69;
      if ((int)uVar10 < (int)fVar110 && -1 < (int)(uVar10 | uVar48)) {
        pfVar32 = (float *)(ulonglong)(uVar34 - 7);
        pfVar76 = (float *)((longlong)(ulonglong)uVar34 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar76) = 0;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar76) = 0;
        pfVar35 = pfVar95;
        pfVar65 = (float *)(ulonglong)uVar34;
        pfVar81 = _Dst_00;
        pfVar85 = pfVar49;
        if (0x1fff8 < uVar34 - 7) goto LAB_18042c02e;
        bVar15 = (byte)uVar34 & 0x3f;
        pfVar76 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (ulonglong)(uVar34 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar34 >> 6) * 2) & (ulonglong)pfVar76;
      }
      pfVar69 = (float *)(ulonglong)(uVar10 + 1);
      uVar34 = uVar34 + (int)fVar2 * (int)fVar109;
      pfVar81 = _Dst_00;
    } while ((int)(uVar10 + 1) < (int)uVar18);
  }
  if ((8 < (int)fVar2) && ((int)uVar48 < (int)fVar109)) {
    uVar9 = ((((int)fVar109 * uVar9 + uVar82) - uVar54) + 7) * (int)fVar2 + 8;
    do {
      uVar54 = (uint)pfVar92;
      if ((int)uVar54 < (int)fVar110 && -1 < (int)(uVar54 | uVar48)) {
        pfVar69 = (float *)((longlong)(ulonglong)uVar9 * 3);
        *(undefined2 *)((longlong)_Dst_00 + (longlong)pfVar69) = 0;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar69) = 0;
        pfVar32 = (float *)(ulonglong)(uVar9 - 8);
        pfVar35 = pfVar95;
        pfVar65 = (float *)(ulonglong)uVar9;
        pfVar76 = _Dst_00;
        pfVar85 = pfVar49;
        if (0x1fff7 < uVar9 - 8) goto LAB_18042c02e;
        bVar15 = (byte)uVar9 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      pfVar92 = (float *)(ulonglong)(uVar54 + 1);
      uVar9 = uVar9 + (int)fVar2 * (int)fVar109;
      pfVar76 = _Dst_00;
    } while ((int)(uVar54 + 1) < (int)uVar18);
  }
  bVar99 = (longlong)local_2e8 < (longlong)pfVar49 && -1 < (int)(uVar78 | uVar90);
  local_230 = (ulonglong)CONCAT31((int3)(uVar21 >> 8),bVar99);
  uVar45 = (ulonglong)((uVar75 + uVar90) * (int)fVar2);
  uVar9 = (uint)((longlong)local_2e8 + 1);
  bVar98 = (longlong)local_2e8 + 1 < (longlong)pfVar49 && -1 < (int)(uVar78 | uVar9);
  local_260 = (ulonglong)bVar98;
  uVar59 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
  uVar9 = (uint)((longlong)local_2e8 + 2);
  bVar36 = (longlong)local_2e8 + 2 < (longlong)pfVar49 && -1 < (int)(uVar78 | uVar9);
  local_290 = (float *)(ulonglong)bVar36;
  uVar24 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
  uVar9 = (uint)((longlong)local_2e8 + 3);
  bVar89 = (longlong)local_2e8 + 3 < (longlong)pfVar49 && -1 < (int)(uVar78 | uVar9);
  local_2b0 = (float *)(ulonglong)bVar89;
  uVar23 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
  uVar9 = (uint)(local_2e8 + 1);
  bVar96 = (longlong)(local_2e8 + 1) < (longlong)pfVar49 && -1 < (int)(uVar78 | uVar9);
  local_288 = (float *)(ulonglong)bVar96;
  uVar88 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
  uVar9 = (uint)((longlong)local_2e8 + 5);
  bVar97 = (longlong)local_2e8 + 5 < (longlong)pfVar49 && -1 < (int)(uVar78 | uVar9);
  local_2cc = (uint)bVar97;
  uVar25 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
  lVar13 = (longlong)local_2e8 + 6;
  uVar9 = (uint)lVar13;
  uVar86 = (ulonglong)((uVar75 + uVar9) * (int)fVar2);
  lVar33 = (longlong)local_2e8 + 7;
  uVar34 = (uint)lVar33;
  uVar52 = (ulonglong)((uVar75 + uVar34) * (int)fVar2);
  lVar5 = uVar52 * 3;
  local_198 = uVar52 + 2;
  lVar6 = uVar86 * 3;
  unaff_R13 = (float *)(uVar86 + 2);
  local_1e8 = uVar25 * 3;
  local_1e0 = (float *)(uVar25 + 2);
  local_2e8 = (float *)(uVar88 * 3);
  local_248 = (float *)(uVar88 + 2);
  local_218 = uVar23 * 3;
  local_278 = (float *)(uVar23 + 2);
  local_2a8 = (float *)(uVar24 * 3);
  local_2a0 = (float *)(uVar24 + 2);
  pfVar92 = (float *)(uVar59 * 3);
  pfVar81 = (float *)(uVar59 + 2);
  pfVar32 = (float *)(uVar45 * 3);
  pfVar58 = (float *)(uVar45 + 2);
  pfVar35 = (float *)CONCAT44((int)((ulonglong)local_278 >> 0x20),(int)(fVar100 * fVar105));
  local_2d8 = (float *)(ulonglong)(uint)(int)(fVar100 * fVar101);
  uVar54 = (uint)(fVar127 * fVar100);
  local_2f0 = (float *)CONCAT44((int)local_18c >> 0x1f,uVar54);
  pfVar76 = (float *)(CONCAT71((int7)((ulonglong)pfVar76 >> 8),(int)uVar78 < (int)fVar110) ^ 1);
  uVar90 = local_1f8 + 1;
  pfVar65 = (float *)(ulonglong)uVar90;
  pfVar69 = (float *)0x0;
  pfVar44 = param_1;
  do {
    uVar53 = (undefined1)(int)(fVar100 * fVar105);
    uVar93 = (undefined1)(int)(fVar100 * fVar101);
    uVar60 = (undefined1)uVar54;
    pfVar12 = local_2a0;
    if ((longlong)pfVar69 + 2 < local_268 && (char)pfVar76 == '\0') {
      iVar27 = (int)pfVar69;
      if ((((ulonglong)pfVar69 & 1) == 0) && (((iVar27 == 7 || (iVar27 == 0)) && (bVar99)))) {
        uVar23 = (longlong)pfVar58 + (longlong)pfVar69;
        *(undefined1 *)((longlong)pfVar44 + 0x16U + (longlong)pfVar32) = uVar53;
        *(undefined1 *)((longlong)pfVar44 + 0x17U + (longlong)pfVar32) = uVar93;
        *(undefined1 *)((longlong)(pfVar44 + 6) + (longlong)pfVar32) = uVar60;
        pfVar85 = pfVar49;
        if (0x1ffff < uVar23) goto LAB_18042c02e;
        bVar15 = (byte)uVar23 & 0x3f;
        *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
             *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if ((((ulonglong)pfVar69 & 1) != 0) &&
         ((((iVar27 == 0 || (iVar27 == 7)) || (local_1f8 == 1)) && (bVar98)))) {
        uVar23 = (longlong)pfVar81 + (longlong)pfVar69;
        *(undefined1 *)((longlong)pfVar44 + 0x16U + (longlong)pfVar92) = uVar53;
        *(undefined1 *)((longlong)pfVar44 + 0x17U + (longlong)pfVar92) = uVar93;
        *(undefined1 *)((longlong)(pfVar44 + 6) + (longlong)pfVar92) = uVar60;
        pfVar85 = pfVar49;
        if (0x1ffff < uVar23) goto LAB_18042c02e;
        bVar15 = (byte)uVar23 & 0x3f;
        *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
             *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (uVar90 != 2) {
        if ((((ulonglong)pfVar69 & 1) == 0) &&
           ((((iVar27 == 0 || (iVar27 == 7)) || (local_1f8 == 2)) && (bVar36)))) {
          uVar23 = (longlong)local_2a0 + (longlong)pfVar69;
          *(undefined1 *)((longlong)pfVar44 + 0x16U + (longlong)local_2a8) = uVar53;
          *(undefined1 *)((longlong)pfVar44 + 0x17U + (longlong)local_2a8) = uVar93;
          *(undefined1 *)((longlong)(pfVar44 + 6) + (longlong)local_2a8) = uVar60;
          pfVar85 = pfVar49;
          if (0x1ffff < uVar23) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
               *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        if (uVar90 != 3) {
          if ((((ulonglong)pfVar69 & 1) != 0) &&
             ((((iVar27 == 0 || (iVar27 == 7)) || (local_1f8 == 3)) && (bVar89)))) {
            uVar23 = (longlong)local_278 + (longlong)pfVar69;
            *(undefined1 *)((longlong)pfVar44 + local_218 + 0x16) = uVar53;
            *(undefined1 *)((longlong)pfVar44 + local_218 + 0x17) = uVar93;
            *(undefined1 *)((longlong)pfVar44 + local_218 + 0x18) = uVar60;
            pfVar85 = pfVar49;
            if (0x1ffff < uVar23) goto LAB_18042c02e;
            bVar15 = (byte)uVar23 & 0x3f;
            *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          if (uVar90 != 4) {
            if ((((ulonglong)pfVar69 & 1) == 0) &&
               ((((iVar27 == 0 || (iVar27 == 7)) || (local_1f8 == 4)) && (bVar96)))) {
              uVar23 = (longlong)local_248 + (longlong)pfVar69;
              *(undefined1 *)((longlong)pfVar44 + 0x16U + (longlong)local_2e8) = uVar53;
              *(undefined1 *)((longlong)pfVar44 + 0x17U + (longlong)local_2e8) = uVar93;
              *(undefined1 *)((longlong)(pfVar44 + 6) + (longlong)local_2e8) = uVar60;
              pfVar85 = pfVar49;
              if (0x1ffff < uVar23) goto LAB_18042c02e;
              bVar15 = (byte)uVar23 & 0x3f;
              *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
            if (uVar90 != 5) {
              if (((((ulonglong)pfVar69 & 1) != 0) &&
                  (((iVar27 == 0 || (iVar27 == 7)) || (local_1f8 == 5)))) && (bVar97)) {
                uVar23 = (longlong)local_1e0 + (longlong)pfVar69;
                *(undefined1 *)((longlong)pfVar44 + local_1e8 + 0x16) = uVar53;
                *(undefined1 *)((longlong)pfVar44 + local_1e8 + 0x17) = uVar93;
                *(undefined1 *)((longlong)pfVar44 + local_1e8 + 0x18) = uVar60;
                pfVar85 = pfVar49;
                if (0x1ffff < uVar23) goto LAB_18042c02e;
                bVar15 = (byte)uVar23 & 0x3f;
                *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
              if (uVar90 != 6) {
                if (((((ulonglong)pfVar69 & 1) == 0) &&
                    (((iVar27 == 0 || (iVar27 == 7)) || (local_1f8 == 6)))) &&
                   (lVar13 < (longlong)pfVar49 && -1 < (int)(uVar78 | uVar9))) {
                  uVar23 = (longlong)pfVar69 + (longlong)unaff_R13;
                  *(undefined1 *)((longlong)pfVar44 + lVar6 + 0x16) = uVar53;
                  *(undefined1 *)((longlong)pfVar44 + lVar6 + 0x17) = uVar93;
                  *(undefined1 *)((longlong)pfVar44 + lVar6 + 0x18) = uVar60;
                  pfVar85 = pfVar49;
                  if (0x1ffff < uVar23) goto LAB_18042c02e;
                  bVar15 = (byte)uVar23 & 0x3f;
                  *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
                if ((((ulonglong)pfVar69 & 1) != 0 && uVar90 != 7) &&
                   ((((iVar27 == 0 || (iVar27 == 7)) || (local_1f8 == 7)) &&
                    (lVar33 < (longlong)pfVar49 && -1 < (int)(uVar78 | uVar34))))) {
                  uVar23 = local_198 + (longlong)pfVar69;
                  *(undefined1 *)((longlong)pfVar44 + lVar5 + 0x16) = uVar53;
                  *(undefined1 *)((longlong)pfVar44 + lVar5 + 0x17) = uVar93;
                  *(undefined1 *)((longlong)pfVar44 + lVar5 + 0x18) = uVar60;
                  pfVar85 = pfVar49;
                  if (0x1ffff < uVar23) goto LAB_18042c02e;
                  bVar15 = (byte)uVar23 & 0x3f;
                  *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
              }
            }
          }
        }
      }
    }
    pfVar69 = (float *)((longlong)pfVar69 + 1);
    pfVar44 = (float *)((longlong)pfVar44 + 3);
  } while (pfVar69 != (float *)0x8);
  if (((-1 < (int)(uVar30 | uVar79)) && (2 < (int)fVar2)) &&
     (((int)uVar30 < (int)fVar109 && ((int)uVar79 < (int)fVar110)))) {
    uVar34 = (uVar79 * (int)fVar109 + uVar30) * (int)fVar2;
    uVar9 = uVar34 + 2;
    pfVar65 = (float *)((ulonglong)uVar9 * 3);
    *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar53;
    *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
    pfVar76 = (float *)(ulonglong)uVar54;
    *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
    pfVar32 = (float *)(ulonglong)uVar34;
    pfVar58 = local_238;
    pfVar69 = _Dst_00;
    pfVar81 = pfVar57;
    pfVar85 = pfVar49;
    if (0x1fffd < uVar34) goto LAB_18042c02e;
    bVar15 = (byte)uVar9 & 0x3f;
    *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) =
         *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) &
         (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
  }
  if ((((-1 < (int)(uVar30 | uVar79)) && (9 < (int)fVar2)) && ((int)uVar30 < (int)fVar109)) &&
     ((int)uVar79 < (int)fVar110)) {
    uVar34 = (uVar79 * (int)fVar109 + uVar30) * (int)fVar2;
    uVar9 = uVar34 + 9;
    pfVar32 = (float *)((ulonglong)uVar9 * 3);
    *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar32) = uVar53;
    *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar32) = uVar93;
    *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar32) = uVar60;
    pfVar58 = local_238;
    pfVar65 = _Dst_00;
    pfVar69 = (float *)(ulonglong)uVar54;
    pfVar81 = pfVar57;
    pfVar85 = pfVar49;
    if (0x1fff6 < uVar34) goto LAB_18042c02e;
    bVar15 = (byte)uVar9 & 0x3f;
    *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) =
         *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) &
         (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
  }
  if (2 < local_210) {
    lVar13 = (longlong)pfVar50 + -2;
    uVar9 = (uint)lVar13;
    uVar34 = uVar30 | uVar9;
    if (((-1 < (int)uVar34) && (2 < (int)fVar2)) &&
       (((int)uVar30 < (int)fVar109 && (lVar13 < (longlong)local_2e0)))) {
      uVar21 = ((int)fVar109 * uVar9 + uVar30) * (int)fVar2;
      uVar90 = uVar21 + 2;
      pfVar69 = (float *)((ulonglong)uVar90 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar69) = uVar53;
      *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar69) = uVar93;
      pfVar44 = (float *)(ulonglong)uVar54;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar69) = uVar60;
      pfVar32 = (float *)(ulonglong)uVar34;
      pfVar58 = local_238;
      pfVar65 = (float *)(ulonglong)uVar21;
      pfVar76 = _Dst_00;
      pfVar81 = pfVar57;
      pfVar85 = pfVar49;
      if (0x1fffd < uVar21) goto LAB_18042c02e;
      bVar15 = (byte)uVar90 & 0x3f;
      *(ulonglong *)(_Dst + (ulonglong)(uVar90 >> 6) * 2) =
           *(ulonglong *)(_Dst + (ulonglong)(uVar90 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    if (((-1 < (int)uVar34) && (9 < (int)fVar2)) &&
       (((int)uVar30 < (int)fVar109 && (lVar13 < (longlong)local_2e0)))) {
      uVar34 = ((int)fVar109 * uVar9 + uVar30) * (int)fVar2;
      uVar9 = uVar34 + 9;
      lVar13 = (ulonglong)uVar9 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
      *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
      *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
      pfVar32 = (float *)(ulonglong)uVar34;
      pfVar58 = local_238;
      pfVar65 = _Dst_00;
      pfVar69 = (float *)(ulonglong)uVar54;
      pfVar81 = pfVar57;
      pfVar85 = pfVar49;
      if (0x1fff6 < uVar34) goto LAB_18042c02e;
      bVar15 = (byte)uVar9 & 0x3f;
      *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) =
           *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    if (1 < local_210 - 3) {
      pfVar95 = pfVar50 + -1;
      uVar9 = (uint)pfVar95;
      uVar34 = uVar30 | uVar9;
      if ((((-1 < (int)uVar34) && (2 < (int)fVar2)) && ((int)uVar30 < (int)fVar109)) &&
         ((longlong)pfVar95 < (longlong)local_2e0)) {
        uVar21 = ((int)fVar109 * uVar9 + uVar30) * (int)fVar2;
        uVar90 = uVar21 + 2;
        pfVar69 = (float *)((ulonglong)uVar90 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar69) = uVar53;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar69) = uVar93;
        pfVar44 = (float *)(ulonglong)uVar54;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar69) = uVar60;
        pfVar32 = (float *)(ulonglong)uVar34;
        pfVar58 = local_238;
        pfVar65 = (float *)(ulonglong)uVar21;
        pfVar76 = _Dst_00;
        pfVar81 = pfVar57;
        pfVar85 = pfVar49;
        if (0x1fffd < uVar21) goto LAB_18042c02e;
        bVar15 = (byte)uVar90 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar90 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar90 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (((-1 < (int)uVar34) && (9 < (int)fVar2)) &&
         (((int)uVar30 < (int)fVar109 && ((longlong)pfVar95 < (longlong)local_2e0)))) {
        uVar34 = ((int)fVar109 * uVar9 + uVar30) * (int)fVar2;
        uVar9 = uVar34 + 9;
        lVar13 = (ulonglong)uVar9 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
        *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
        *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
        pfVar32 = (float *)(ulonglong)uVar34;
        pfVar58 = local_238;
        pfVar65 = _Dst_00;
        pfVar69 = (float *)(ulonglong)uVar54;
        pfVar81 = pfVar57;
        pfVar85 = pfVar49;
        if (0x1fff6 < uVar34) goto LAB_18042c02e;
        bVar15 = (byte)uVar9 & 0x3f;
        *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) &
             (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
      }
      if (1 < local_210 - 5) {
        lVar13 = (longlong)pfVar50 + -6;
        uVar9 = (uint)lVar13;
        uVar34 = uVar30 | uVar9;
        if (((-1 < (int)uVar34) && (2 < (int)fVar2)) &&
           (((int)uVar30 < (int)fVar109 && (lVar13 < (longlong)local_2e0)))) {
          uVar21 = ((int)fVar109 * uVar9 + uVar30) * (int)fVar2;
          uVar90 = uVar21 + 2;
          pfVar69 = (float *)((ulonglong)uVar90 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar69) = uVar53;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar69) = uVar93;
          pfVar44 = (float *)(ulonglong)uVar54;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar69) = uVar60;
          pfVar32 = (float *)(ulonglong)uVar34;
          pfVar58 = local_238;
          pfVar65 = (float *)(ulonglong)uVar21;
          pfVar76 = _Dst_00;
          pfVar81 = pfVar57;
          pfVar85 = pfVar49;
          if (0x1fffd < uVar21) goto LAB_18042c02e;
          bVar15 = (byte)uVar90 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar90 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar90 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        if ((((-1 < (int)uVar34) && (9 < (int)fVar2)) && ((int)uVar30 < (int)fVar109)) &&
           (lVar13 < (longlong)local_2e0)) {
          uVar34 = ((int)fVar109 * uVar9 + uVar30) * (int)fVar2;
          uVar9 = uVar34 + 9;
          lVar13 = (ulonglong)uVar9 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
          *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
          *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
          pfVar32 = (float *)(ulonglong)uVar34;
          pfVar58 = local_238;
          pfVar65 = _Dst_00;
          pfVar69 = (float *)(ulonglong)uVar54;
          pfVar81 = pfVar57;
          pfVar85 = pfVar49;
          if (0x1fff6 < uVar34) goto LAB_18042c02e;
          bVar15 = (byte)uVar9 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar9 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
      }
    }
  }
  uVar9 = uVar26 | uVar30;
  uVar34 = (uVar29 + uVar30) * (int)fVar2;
  uVar23 = (ulonglong)(uVar34 + 2);
  pfVar76 = (float *)((ulonglong)pfVar76 & 0xffffffffffffff00);
  pfVar32 = (float *)(ulonglong)uVar9;
  if (((int)uVar26 < (int)fVar110 && (int)uVar30 < (int)fVar109) &&
      (4 < (int)fVar2 && -1 < (int)uVar9)) {
    uVar25 = uVar23 + 2;
    pfVar65 = (float *)(uVar25 * 3);
    *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar53;
    *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
    pfVar76 = (float *)(ulonglong)uVar54;
    *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
    pfVar58 = local_238;
    pfVar69 = _Dst_00;
    pfVar81 = pfVar57;
    pfVar85 = pfVar49;
    if (0x1fffb < uVar34) goto LAB_18042c02e;
    bVar15 = (byte)uVar25 & 0x3f;
    *(ulonglong *)(_Dst + (uVar25 >> 6) * 2) =
         *(ulonglong *)(_Dst + (uVar25 >> 6) * 2) &
         (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
  }
  pfVar76 = (float *)CONCAT71((int7)((ulonglong)pfVar76 >> 8),
                              (((int)fVar2 < 7 || (int)fVar109 <= (int)uVar30) || (int)uVar9 < 0) ||
                              (int)fVar110 <= (int)uVar26);
  if ((((int)fVar2 >= 7 && (int)fVar109 > (int)uVar30) && (int)uVar9 >= 0) &&
      (int)fVar110 > (int)uVar26) {
    uVar25 = uVar23 + 4;
    pfVar65 = (float *)(uVar25 * 3);
    *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar65) = uVar53;
    *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar65) = uVar93;
    pfVar76 = (float *)(ulonglong)uVar54;
    *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar65) = uVar60;
    pfVar58 = local_238;
    pfVar69 = _Dst_00;
    pfVar81 = pfVar57;
    pfVar85 = pfVar49;
    if (0x1fff9 < uVar34) goto LAB_18042c02e;
    bVar15 = (byte)uVar25 & 0x3f;
    *(ulonglong *)(_Dst + (uVar25 >> 6) * 2) =
         *(ulonglong *)(_Dst + (uVar25 >> 6) * 2) &
         (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
  }
  if ((((int)fVar2 < 9 || (int)fVar109 <= (int)uVar30) || (int)uVar9 < 0) ||
      (int)fVar110 <= (int)uVar26) goto LAB_18042b3cd;
  uVar23 = uVar23 + 6;
  lVar13 = uVar23 * 3;
  *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
  *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
  *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
  pfVar32 = _Dst_00;
  pfVar58 = local_258;
  pfVar65 = (float *)(ulonglong)uVar54;
  pfVar69 = (float *)(ulonglong)
                     ((((int)fVar2 < 9 || (int)fVar109 <= (int)uVar30) || (int)uVar9 < 0) ||
                     (int)fVar110 <= (int)uVar26);
  pfVar81 = pfVar49;
  pfVar85 = pfVar49;
  if (uVar34 < 0x1fff8) {
    bVar15 = (byte)uVar23 & 0x3f;
    *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
         *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
         (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    goto LAB_18042be57;
  }
LAB_18042c02e:
  do {
    local_144 = uVar73;
    local_148 = uVar38;
    local_2a0 = pfVar12;
    local_2c8 = pfVar8;
    fVar100 = (float)FUN_18013ae60();
LAB_18042c033:
    uVar23 = local_198 + (longlong)pfVar76;
    *(char *)((longlong)pfVar92 + 0x16U + (longlong)local_1e0) = (char)pfVar85;
    *(char *)((longlong)pfVar92 + 0x17U + (longlong)local_1e0) = (char)pfVar81;
    *(char *)((longlong)(pfVar92 + 6) + (longlong)local_1e0) = (char)pfVar69;
    pfVar8 = local_2c8;
    pfVar12 = local_2a0;
    uVar38 = local_148;
    uVar73 = local_144;
  } while (0x1ffff < uVar23);
  bVar15 = (byte)uVar23 & 0x3f;
  *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
       *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
LAB_18042c080:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  pfVar76 = (float *)((longlong)pfVar76 + 1);
                  pfVar92 = (float *)((longlong)pfVar92 + 3);
                  if (pfVar76 == (float *)0x8) goto LAB_18042b3cd;
LAB_18042c091:
                } while (local_268 <= (longlong)pfVar76 + 2 || (char)pfVar65 != '\0');
                iVar27 = (int)pfVar76;
                uVar93 = SUB81(pfVar85,0);
                uVar60 = SUB81(pfVar81,0);
                uVar53 = SUB81(pfVar69,0);
                pfVar8 = local_2c8;
                pfVar12 = local_2a0;
                uVar38 = local_148;
                uVar73 = local_144;
                if ((((ulonglong)pfVar76 & 1) == 0) &&
                   (((iVar27 == 7 || (iVar27 == 0)) && ((char)local_2e0 != '\0')))) {
                  uVar23 = (longlong)pfVar58 + (longlong)pfVar76;
                  *(undefined1 *)((longlong)pfVar92 + 0x16U + (longlong)unaff_R13) = uVar93;
                  *(undefined1 *)((longlong)pfVar92 + 0x17U + (longlong)unaff_R13) = uVar60;
                  *(undefined1 *)((longlong)(pfVar92 + 6) + (longlong)unaff_R13) = uVar53;
                  if (0x1ffff < uVar23) goto LAB_18042c02e;
                  bVar15 = (byte)uVar23 & 0x3f;
                  *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
                if (((ulonglong)pfVar76 & 1) != 0) {
                  if (local_210 == 1) {
                    if ((iVar27 != 0) && (iVar27 != 7)) {
LAB_18042c12c:
                      if ((char)local_2d8 != '\0') goto LAB_18042c148;
                    }
                  }
                  else {
                    if ((iVar27 == 0) || (iVar27 == 7)) goto LAB_18042c12c;
                    if ((local_1f8 != 1) || ((char)local_2d8 != '\x01')) goto LAB_18042c190;
LAB_18042c148:
                    uVar23 = (longlong)local_2f0 + (longlong)pfVar76;
                    *(undefined1 *)((longlong)pfVar92 + 0x16U + (longlong)pfVar44) = uVar93;
                    *(undefined1 *)((longlong)pfVar92 + 0x17U + (longlong)pfVar44) = uVar60;
                    *(undefined1 *)((longlong)(pfVar92 + 6) + (longlong)pfVar44) = uVar53;
                    if (0x1ffff < uVar23) goto LAB_18042c02e;
                    bVar15 = (byte)uVar23 & 0x3f;
                    *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                         *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                         (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                  }
                }
LAB_18042c190:
                iVar19 = (int)pfVar32;
              } while (iVar19 == 2);
              if (((ulonglong)pfVar76 & 1) == 0) {
                if (local_210 == 2) {
                  if ((iVar27 != 0) && (iVar27 != 7)) {
LAB_18042c1c5:
                    if ((char)local_260 != '\0') goto LAB_18042c1e7;
                  }
                }
                else {
                  if ((iVar27 == 0) || (iVar27 == 7)) goto LAB_18042c1c5;
                  if ((local_1f8 != 2) || ((char)local_260 != '\x01')) goto LAB_18042c230;
LAB_18042c1e7:
                  uVar23 = local_230 + (longlong)pfVar76;
                  *(undefined1 *)((longlong)pfVar92 + 0x16U + (longlong)pfVar35) = uVar93;
                  *(undefined1 *)((longlong)pfVar92 + 0x17U + (longlong)pfVar35) = uVar60;
                  *(undefined1 *)((longlong)(pfVar92 + 6) + (longlong)pfVar35) = uVar53;
                  if (0x1ffff < uVar23) goto LAB_18042c02e;
                  bVar15 = (byte)uVar23 & 0x3f;
                  *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                       *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                       (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
                }
              }
LAB_18042c230:
            } while (iVar19 == 3);
            if (((ulonglong)pfVar76 & 1) != 0) {
              if (local_210 == 3) {
                if ((iVar27 != 0) && (iVar27 != 7)) {
LAB_18042c265:
                  if ((char)local_290 != '\0') goto LAB_18042c287;
                }
              }
              else {
                if ((iVar27 == 0) || (iVar27 == 7)) goto LAB_18042c265;
                if ((local_1f8 != 3) || ((char)local_290 != '\x01')) goto LAB_18042c2d1;
LAB_18042c287:
                uVar23 = (longlong)local_2a0 + (longlong)pfVar76;
                *(undefined1 *)((longlong)pfVar92 + 0x16U + (longlong)local_2a8) = uVar93;
                *(undefined1 *)((longlong)pfVar92 + 0x17U + (longlong)local_2a8) = uVar60;
                *(undefined1 *)((longlong)(pfVar92 + 6) + (longlong)local_2a8) = uVar53;
                if (0x1ffff < uVar23) goto LAB_18042c02e;
                bVar15 = (byte)uVar23 & 0x3f;
                *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
            }
LAB_18042c2d1:
          } while (iVar19 == 4);
          if (((ulonglong)pfVar76 & 1) == 0) {
            if (local_210 == 4) {
              if ((iVar27 != 0) && (iVar27 != 7)) {
LAB_18042c306:
                if ((char)local_2b0 != '\0') goto LAB_18042c328;
              }
            }
            else {
              if ((iVar27 == 0) || (iVar27 == 7)) goto LAB_18042c306;
              if ((local_1f8 != 4) || ((char)local_2b0 != '\x01')) goto LAB_18042c372;
LAB_18042c328:
              uVar23 = (longlong)local_278 + (longlong)pfVar76;
              *(undefined1 *)((longlong)pfVar92 + local_218 + 0x16) = uVar93;
              *(undefined1 *)((longlong)pfVar92 + local_218 + 0x17) = uVar60;
              *(undefined1 *)((longlong)pfVar92 + local_218 + 0x18) = uVar53;
              if (0x1ffff < uVar23) goto LAB_18042c02e;
              bVar15 = (byte)uVar23 & 0x3f;
              *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                   *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                   (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
            }
          }
LAB_18042c372:
        } while (iVar19 == 5);
        if (((ulonglong)pfVar76 & 1) != 0) {
          if (local_210 == 5) {
            if ((iVar27 != 0) && (iVar27 != 7)) {
LAB_18042c3a7:
              if ((char)local_288 != '\0') goto LAB_18042c3c9;
            }
          }
          else {
            if ((iVar27 == 0) || (iVar27 == 7)) goto LAB_18042c3a7;
            if ((local_1f8 != 5) || ((char)local_288 != '\x01')) goto LAB_18042c410;
LAB_18042c3c9:
            uVar23 = (longlong)local_248 + (longlong)pfVar76;
            *(undefined1 *)((longlong)pfVar92 + 0x16U + (longlong)local_2e8) = uVar93;
            *(undefined1 *)((longlong)pfVar92 + 0x17U + (longlong)local_2e8) = uVar60;
            *(undefined1 *)((longlong)(pfVar92 + 6) + (longlong)local_2e8) = uVar53;
            if (0x1ffff < uVar23) goto LAB_18042c02e;
            bVar15 = (byte)uVar23 & 0x3f;
            *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
        }
LAB_18042c410:
      } while (iVar19 == 6);
      if (((ulonglong)pfVar76 & 1) == 0) {
        if (local_210 == 6) {
          if ((iVar27 != 0) && (iVar27 != 7)) {
LAB_18042c445:
            if ((char)local_2cc != '\0') goto LAB_18042c461;
          }
        }
        else {
          if ((iVar27 == 0) || (iVar27 == 7)) goto LAB_18042c445;
          if ((local_1f8 != 6) || ((char)local_2cc != '\x01')) goto LAB_18042c4ab;
LAB_18042c461:
          uVar23 = (longlong)local_1d8 + (longlong)pfVar76;
          *(undefined1 *)((longlong)pfVar92 + local_1e8 + 0x16) = uVar93;
          *(undefined1 *)((longlong)pfVar92 + local_1e8 + 0x17) = uVar60;
          *(undefined1 *)((longlong)pfVar92 + local_1e8 + 0x18) = uVar53;
          if (0x1ffff < uVar23) goto LAB_18042c02e;
          bVar15 = (byte)uVar23 & 0x3f;
          *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) =
               *(ulonglong *)(_Dst + (uVar23 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
      }
LAB_18042c4ab:
    } while (((ulonglong)pfVar76 & 1) == 0 || iVar19 == 7);
    if (local_210 == 7) {
      if ((iVar27 == 0) || (iVar27 == 7)) goto LAB_18042c080;
    }
    else if ((iVar27 != 0) && (iVar27 != 7)) {
      if ((local_1f8 == 7) && ((char)local_238 == '\x01')) break;
      goto LAB_18042c080;
    }
  } while ((char)local_238 == '\0');
  goto LAB_18042c033;
LAB_18042b3cd:
  uVar9 = (uint)unaff_R15;
  fVar109 = SUB84(local_240,0);
  pfVar95 = local_258;
  if (0 < (int)uVar9) {
LAB_18042be57:
    fVar126 = DAT_1804fe5dc;
    uVar34 = (uint)(in_ZMM4._0_4_ * fVar100);
    iVar19 = (int)local_2c8;
    uVar54 = iVar19 * 0xe;
    iVar27 = (int)unaff_R15;
    uVar90 = 0;
    local_2f0 = (float *)CONCAT71(local_2f0._1_7_,iVar19 < 1 || (int)fVar109 < 1);
    pfVar95 = local_258;
    do {
      if (iVar19 >= 1 && (int)fVar109 >= 1) {
        uVar21 = uVar54 * (int)fVar109 + (int)pfVar95;
        local_268 = CONCAT44(local_268._4_4_,uVar21);
        uVar9 = (int)pfVar95 + 0xd;
        pfVar92 = (float *)0x0;
        local_2e0 = (ulonglong)uVar90;
        uVar26 = uVar90;
        do {
          pfVar85 = (float *)(ulonglong)uVar9;
          unaff_R13 = local_2c8;
          unaff_R15 = (float *)(ulonglong)uVar26;
          do {
            uVar73 = ((uint)((ulonglong)pfVar85 >> 0x10) ^ (uint)pfVar85 ^ 0x3d) * 9;
            uVar73 = (uVar73 >> 4 ^ uVar73) * 0x27d4eb2d;
            uVar18 = (uint)unaff_R15;
            if (((uVar73 >> 0xf ^ uVar73) & 0xf) == 0) {
              lVar13 = (longlong)unaff_R15 * 3;
              fVar110 = (float)*(byte *)((longlong)param_1 + lVar13 + 0x12);
              fVar115 = (float)*(byte *)((longlong)param_1 + lVar13 + 0x11);
              fVar2 = ((float)*(byte *)((longlong)_Dst_00 + lVar13) +
                      (float)*(byte *)((longlong)_Dst_00 + lVar13)) - *local_208;
              fVar115 = (fVar115 + fVar115) - local_208[1];
              fVar110 = (fVar110 + fVar110) - local_208[2];
              fVar2 = fVar2 * fVar2;
              in_ZMM4 = ZEXT464((uint)fVar2);
              if (fVar110 * fVar110 + fVar2 + fVar115 * fVar115 < fVar126) {
                pfVar69 = (float *)(lVar13 + (longlong)_Dst_00);
                *(char *)pfVar69 = (char)(int)(fVar100 * local_14c);
                *(char *)((longlong)pfVar69 + 1) = (char)uVar34;
                *(char *)((longlong)pfVar69 + 2) = (char)(int)(fVar100 * local_150);
                pfVar32 = (float *)(ulonglong)uVar34;
                pfVar35 = local_208;
                pfVar44 = _Dst_00;
                pfVar58 = (float *)(ulonglong)uVar26;
                pfVar65 = (float *)(ulonglong)(uint)(int)(fVar100 * local_14c);
                pfVar76 = (float *)(ulonglong)uVar54;
                pfVar81 = (float *)(ulonglong)uVar9;
                local_2d8 = (float *)(ulonglong)(uVar54 * (int)fVar109);
                pfVar8 = local_2c8;
                pfVar12 = local_2a0;
                uVar38 = local_148;
                uVar73 = local_144;
                if (0x1ffff < uVar18) goto LAB_18042c02e;
                bVar15 = (byte)unaff_R15 & 0x3f;
                *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) =
                     *(ulonglong *)(_Dst + (ulonglong)(uVar18 >> 6) * 2) &
                     (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
              }
            }
            unaff_R15 = (float *)(ulonglong)(uVar18 + iVar27 * (int)fVar109);
            pfVar85 = (float *)(ulonglong)((uint)pfVar85 + 0xe);
            unaff_R13 = (float *)((longlong)unaff_R13 - 1);
          } while (unaff_R13 != (float *)0x0);
          uVar73 = (int)pfVar92 + 1;
          pfVar92 = (float *)(ulonglong)uVar73;
          unaff_R15 = (float *)((ulonglong)local_298 & 0xffffffff);
          uVar26 = uVar26 + (int)local_298;
          uVar9 = uVar9 + uVar54;
        } while (uVar73 != (uint)local_240);
        pfVar95 = (float *)(ulonglong)uVar21;
      }
      uVar90 = uVar90 + 1;
      uVar9 = (uint)unaff_R15;
    } while (uVar90 != uVar9);
  }
  uVar73 = (uint)pfVar95;
  uVar54 = ((uint)((ulonglong)pfVar95 >> 0x10) ^ uVar73 ^ 0x3d) * 9;
  uVar54 = (uVar54 >> 4 ^ uVar54) * 0x27d4eb2d;
  if (((uVar54 >> 0xf ^ uVar54) & 1) == 0) {
LAB_18042b40c:
    FUN_1803a62b0(param_1,1);
    return;
  }
  uVar54 = (uVar73 + 1 >> 0x10 ^ uVar73 + 1 ^ 0x3d) * 9;
  uVar18 = (uVar54 >> 4 ^ uVar54) * 0x27d4eb2d;
  uVar18 = uVar18 >> 0xf ^ uVar18;
  uVar54 = (uVar73 + 4 >> 0x10 ^ uVar73 + 4 ^ 0x3d) * 9;
  uVar54 = (uVar54 >> 4 ^ uVar54) * 0x27d4eb2d;
  uVar54 = uVar54 >> 0xf ^ uVar54;
  uVar64 = ((uVar54 / 3) * 3 - uVar54) + (int)local_138 + (uVar82 * 3 >> 2);
  local_248 = (float *)CONCAT44(local_248._4_4_,uVar64);
  uVar54 = (uVar73 + 3 >> 0x10 ^ uVar73 + 3 ^ 0x3d) * 9;
  uVar29 = (uVar54 >> 4 ^ uVar54) * 0x27d4eb2d;
  uVar29 = uVar29 >> 0xf ^ uVar29;
  uVar26 = uVar29 % 3 + 3;
  uVar54 = (uVar73 + 2 >> 0x10 ^ uVar73 + 2 ^ 0x3d) * 9;
  uVar73 = (uVar54 >> 4 ^ uVar54) * 0x27d4eb2d;
  uVar73 = uVar73 >> 0xf ^ uVar73;
  uVar30 = uVar73 & 1;
  iVar71 = (int)local_2c8;
  uVar78 = (int)(((uint)((ulonglong)local_2c8 >> 0x1f) & 1) + iVar71) >> 1;
  local_2e0 = (ulonglong)uVar78;
  uVar74 = uVar30 * 2 + 2 >> 1;
  uVar56 = 6 - uVar74;
  local_1d8 = (float *)(ulonglong)uVar56;
  local_288 = (float *)(ulonglong)((int)uVar9 < 7 || iVar71 < 2);
  uVar79 = 8 - uVar74;
  local_238 = (float *)(ulonglong)uVar79;
  uVar75 = uVar74 ^ 7;
  iVar80 = uVar18 + iVar71 + (uVar18 / 3) * -3;
  local_1e0 = (float *)CONCAT44(local_1e0._4_4_,iVar80);
  iVar19 = iVar71 + -3;
  iVar27 = (int)local_240;
  local_1e8 = CONCAT44(local_1e8._4_4_,iVar19);
  iVar40 = iVar27 * iVar19 + uVar29 + (uVar29 / 3) * -3;
  iVar20 = (iVar40 + 2) * uVar9;
  uVar90 = uVar75 + iVar20;
  iVar20 = iVar20 - uVar30;
  iVar40 = (iVar40 + 3) * uVar9;
  local_2a0 = (float *)CONCAT44(local_2a0._4_4_,uVar75 + iVar40);
  iVar40 = iVar40 - uVar30;
  uVar34 = ((iVar71 + -1) * iVar27 + uVar29 + (uVar29 / 3) * -3 + 3) * uVar9 + 6;
  uVar91 = uVar9 * iVar27;
  pfVar92 = (float *)(ulonglong)uVar91;
  local_2a8 = (float *)CONCAT44(local_2a8._4_4_,iVar20 + 5);
  uVar54 = iVar20 + 7;
  uVar21 = iVar20 + 8;
  local_278 = (float *)CONCAT44(local_278._4_4_,iVar40 + 5);
  local_218 = CONCAT44(local_218._4_4_,iVar40 + 7);
  uVar41 = iVar40 + 8;
  uVar18 = (uint)((float)(uVar18 % 200 + 0x32) * fVar100);
  local_230 = CONCAT44(local_230._4_4_,uVar18);
  uVar10 = (uint)((float)(uVar73 % 200 + 0x32) * fVar100);
  local_208 = (float *)CONCAT44(local_208._4_4_,uVar10);
  uVar29 = (uint)((float)(uVar29 % 200 + 0x32) * fVar100);
  local_2e8 = (float *)CONCAT44(local_2e8._4_4_,uVar29);
LAB_18042b7bf:
  local_2f0 = (float *)(ulonglong)uVar21;
  local_290 = (float *)(ulonglong)uVar34;
  local_2b0 = (float *)(ulonglong)uVar54;
  local_2d8 = (float *)(ulonglong)uVar26;
  pfVar44 = (float *)(ulonglong)uVar41;
  if (((int)uVar9 >= 7 && iVar71 >= 2) && ((int)uVar26 < iVar27)) {
    uVar22 = 0;
    pfVar95 = local_2c8;
    pfVar76 = pfVar44;
    pfVar81 = local_2f0;
    uVar11 = uVar54;
    uVar48 = (uint)local_278;
    uVar84 = uVar34;
    uVar31 = (uint)local_2a8;
    uVar73 = uVar90;
    uVar66 = (uint)local_218;
    uVar67 = (uint)local_2a0;
    do {
      unaff_R15 = (float *)(ulonglong)uVar67;
      pfVar65 = (float *)(ulonglong)uVar66;
      pfVar58 = (float *)(ulonglong)uVar73;
      iVar20 = (int)pfVar95;
      if ((iVar20 <= iVar71 && 0 < iVar20) &&
         (((lVar13 = (ulonglong)uVar84 * 3, *(char *)((longlong)_Dst_00 + lVar13) != '\0' ||
           (*(char *)((longlong)param_1 + lVar13 + 0x11) != '\0')) ||
          (*(char *)((longlong)param_1 + lVar13 + 0x12) != '\0')))) {
        local_2cc = iVar19 - uVar22;
        uVar66 = uVar26 - 1;
        local_260 = (ulonglong)uVar66;
        iVar20 = iVar80 - uVar22;
        local_268 = CONCAT44(local_268._4_4_,iVar20);
        uVar53 = (undefined1)uVar18;
        uVar93 = (undefined1)uVar10;
        uVar60 = (undefined1)uVar29;
        pfVar35 = _Dst_00;
        pfVar8 = local_2c8;
        pfVar12 = local_2a0;
        uVar38 = local_148;
        uVar73 = local_144;
        if ((int)local_298 <= (int)uVar56) goto LAB_18042ba2d;
        uVar67 = local_2cc;
        if (iVar27 < (int)uVar26) goto LAB_18042b99e;
        goto LAB_18042b940;
      }
      uVar22 = uVar22 + 1;
      uVar84 = uVar84 - uVar91;
      pfVar95 = (float *)(ulonglong)(iVar20 - 1);
      uVar31 = uVar31 - uVar91;
      uVar48 = uVar48 - uVar91;
      uVar73 = uVar73 - uVar91;
      uVar67 = uVar67 - uVar91;
      uVar11 = uVar11 - uVar91;
      uVar66 = uVar66 - uVar91;
      pfVar81 = (float *)(ulonglong)((int)pfVar81 - uVar91);
      pfVar76 = (float *)(ulonglong)((int)pfVar76 - uVar91);
    } while (uVar78 != uVar22);
  }
  goto LAB_18042b760;
LAB_18042b940:
  do {
    pfVar32 = (float *)(ulonglong)uVar31;
    bVar99 = -1 < (int)(uVar67 | uVar66);
    pfVar35 = (float *)CONCAT71((int7)((ulonglong)pfVar35 >> 8),(int)uVar67 < iVar71 && bVar99);
    if ((int)uVar67 < iVar71 && bVar99) {
      pfVar35 = (float *)((longlong)pfVar32 * 3);
      *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar35) = uVar53;
      *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar35) = uVar93;
      unaff_R13 = (float *)(ulonglong)uVar29;
      *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar35) = uVar60;
      pfVar69 = (float *)(ulonglong)uVar67;
      pfVar85 = _Dst_00;
      if (0x1ffff < uVar31) goto LAB_18042c02e;
      bVar15 = (byte)uVar31 & 0x3f;
      pfVar35 = (float *)(ulonglong)(uVar31 >> 6);
      *(ulonglong *)(_Dst + (longlong)pfVar35 * 2) =
           *(ulonglong *)(_Dst + (longlong)pfVar35 * 2) &
           (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
    }
    uVar67 = uVar67 + 1;
    uVar31 = uVar31 + uVar91;
  } while ((int)uVar67 < iVar20);
LAB_18042b99e:
  uVar31 = local_2cc;
  if ((int)uVar26 < iVar27) {
    do {
      if ((int)uVar31 < iVar71 && -1 < (int)uVar31) {
        pfVar69 = (float *)((ulonglong)uVar48 * 3);
        *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar69) = uVar53;
        *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar69) = uVar93;
        *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar69) = uVar60;
        pfVar32 = (float *)(ulonglong)uVar31;
        pfVar35 = _Dst_00;
        pfVar85 = local_240;
        unaff_R13 = (float *)(ulonglong)uVar29;
        if (0x1ffff < uVar48) goto LAB_18042c02e;
        bVar15 = (byte)uVar48 & 0x3f;
        pfVar35 = (float *)(-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        *(ulonglong *)(_Dst + (ulonglong)(uVar48 >> 6) * 2) =
             *(ulonglong *)(_Dst + (ulonglong)(uVar48 >> 6) * 2) & (ulonglong)pfVar35;
      }
      uVar31 = uVar31 + 1;
      uVar48 = uVar48 + uVar91;
    } while ((int)uVar31 < iVar20);
  }
LAB_18042ba2d:
  unaff_R13 = (float *)(ulonglong)uVar29;
  if ((int)uVar75 < (int)local_298) {
    uVar31 = local_2cc;
    if ((int)uVar26 <= iVar27) {
      do {
        if ((int)uVar31 < iVar71 && -1 < (int)(uVar31 | uVar66)) {
          pfVar69 = (float *)((longlong)pfVar58 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar69) = uVar53;
          pfVar35 = (float *)(ulonglong)uVar10;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar69) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar69) = uVar60;
          pfVar32 = (float *)(ulonglong)uVar31;
          pfVar85 = local_240;
          if (0x1ffff < (uint)pfVar58) goto LAB_18042c02e;
          bVar15 = (byte)pfVar58 & 0x3f;
          *(ulonglong *)(_Dst + ((ulonglong)pfVar58 >> 6) * 2) =
               *(ulonglong *)(_Dst + ((ulonglong)pfVar58 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        uVar31 = uVar31 + 1;
        pfVar58 = (float *)(ulonglong)((uint)pfVar58 + uVar91);
      } while ((int)uVar31 < iVar20);
    }
    uVar31 = local_2cc;
    if ((int)uVar26 < iVar27) {
      do {
        pfVar32 = (float *)(ulonglong)uVar31;
        uVar67 = (uint)unaff_R15;
        if ((int)uVar31 < iVar71 && -1 < (int)uVar31) {
          pfVar69 = (float *)((longlong)unaff_R15 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar69) = uVar53;
          pfVar58 = (float *)(ulonglong)uVar10;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar69) = uVar93;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar69) = uVar60;
          pfVar85 = local_240;
          if (0x1ffff < uVar67) goto LAB_18042c02e;
          bVar15 = (byte)unaff_R15 & 0x3f;
          *(ulonglong *)(_Dst + (ulonglong)(uVar67 >> 6) * 2) =
               *(ulonglong *)(_Dst + (ulonglong)(uVar67 >> 6) * 2) &
               (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
        }
        uVar31 = uVar31 + 1;
        unaff_R15 = (float *)(ulonglong)(uVar67 + uVar91);
      } while ((int)uVar31 < iVar20);
    }
  }
  if (uVar79 != uVar56 + uVar30 * 2 + 2) {
    pfVar35 = (float *)(ulonglong)uVar18;
    pfVar85 = (float *)(ulonglong)uVar29;
    pfVar58 = local_240;
    if ((int)uVar79 < (int)local_298) {
      uVar31 = local_2cc;
      if ((int)uVar26 <= iVar27) {
        do {
          pfVar32 = (float *)(ulonglong)uVar31;
          if ((int)uVar31 < iVar71 && -1 < (int)(uVar31 | uVar66)) {
            pfVar69 = (float *)((ulonglong)uVar11 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar69) = uVar53;
            unaff_R15 = (float *)(ulonglong)uVar10;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar69) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar69) = uVar60;
            if (0x1ffff < uVar11) goto LAB_18042c02e;
            bVar15 = (byte)uVar11 & 0x3f;
            *(ulonglong *)(_Dst + (ulonglong)(uVar11 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (ulonglong)(uVar11 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          uVar31 = uVar31 + 1;
          uVar11 = uVar11 + uVar91;
        } while ((int)uVar31 < iVar20);
      }
      uVar31 = local_2cc;
      if ((int)uVar26 < iVar27) {
        do {
          uVar67 = (uint)pfVar65;
          if ((int)uVar31 < iVar71 && -1 < (int)uVar31) {
            pfVar32 = (float *)((longlong)pfVar65 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar32) = uVar53;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar32) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar32) = uVar60;
            pfVar69 = _Dst_00;
            if (0x1ffff < uVar67) goto LAB_18042c02e;
            bVar15 = (byte)pfVar65 & 0x3f;
            *(ulonglong *)(_Dst + (ulonglong)(uVar67 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (ulonglong)(uVar67 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          uVar31 = uVar31 + 1;
          pfVar65 = (float *)(ulonglong)(uVar67 + uVar91);
        } while ((int)uVar31 < iVar20);
      }
    }
    if ((int)(9 - uVar74) < (int)local_298) {
      pfVar35 = (float *)(ulonglong)uVar29;
      uVar31 = local_2cc;
      if ((int)uVar26 <= iVar27) {
        do {
          uVar67 = (uint)pfVar81;
          if ((int)uVar31 < iVar71 && -1 < (int)(uVar31 | uVar66)) {
            pfVar32 = (float *)((longlong)pfVar81 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)pfVar32) = uVar53;
            pfVar58 = (float *)(ulonglong)uVar10;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)pfVar32) = uVar93;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)pfVar32) = uVar60;
            pfVar65 = _Dst_00;
            pfVar69 = local_240;
            if (0x1ffff < uVar67) goto LAB_18042c02e;
            bVar15 = (byte)pfVar81 & 0x3f;
            *(ulonglong *)(_Dst + (ulonglong)(uVar67 >> 6) * 2) =
                 *(ulonglong *)(_Dst + (ulonglong)(uVar67 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          uVar31 = uVar31 + 1;
          pfVar81 = (float *)(ulonglong)(uVar67 + uVar91);
        } while ((int)uVar31 < iVar20);
      }
      uVar31 = local_2cc;
      if ((int)uVar26 < iVar27) {
        do {
          if ((-1 < (int)uVar31) && ((int)uVar31 < iVar71)) {
            lVar13 = (longlong)pfVar76 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar13) = uVar53;
            *(undefined1 *)((longlong)param_1 + lVar13 + 0x11) = uVar93;
            *(undefined1 *)((longlong)param_1 + lVar13 + 0x12) = uVar60;
            pfVar32 = _Dst_00;
            pfVar65 = (float *)(ulonglong)uVar29;
            pfVar69 = (float *)(ulonglong)uVar31;
            if (0x1ffff < (uint)pfVar76) goto LAB_18042c02e;
            bVar15 = (byte)pfVar76 & 0x3f;
            *(ulonglong *)(_Dst + ((ulonglong)pfVar76 >> 6) * 2) =
                 *(ulonglong *)(_Dst + ((ulonglong)pfVar76 >> 6) * 2) &
                 (-2L << bVar15 | 0xfffffffffffffffeU >> 0x40 - bVar15);
          }
          uVar31 = uVar31 + 1;
          pfVar76 = (float *)(ulonglong)((uint)pfVar76 + uVar91);
        } while ((int)uVar31 < iVar20);
      }
    }
  }
LAB_18042b760:
  uVar26 = uVar26 + 1;
  uVar34 = uVar34 + (int)local_298;
  local_2a8 = (float *)CONCAT44(local_2a8._4_4_,(uint)local_2a8 + (int)local_298);
  local_278 = (float *)CONCAT44(local_278._4_4_,(uint)local_278 + (int)local_298);
  uVar90 = uVar90 + (int)local_298;
  local_2a0 = (float *)CONCAT44(local_2a0._4_4_,(uint)local_2a0 + (int)local_298);
  uVar54 = uVar54 + (int)local_298;
  local_218 = CONCAT44(local_218._4_4_,(uint)local_218 + (int)local_298);
  uVar21 = uVar21 + (int)local_298;
  uVar41 = uVar41 + (int)local_298;
  if (uVar64 <= uVar26) goto LAB_18042b40c;
  goto LAB_18042b7bf;
}
