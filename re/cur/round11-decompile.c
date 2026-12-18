// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 06:12:10 CET 2026

// ===== FUN_180441320 @ 180441320 =====

/* WARNING: Type propagation algorithm not settling */

void FUN_180441320(undefined8 *param_1,uint param_2)

{
  undefined8 *_Dst;
  undefined8 *_Dst_00;
  byte bVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  char *pcVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint uVar31;
  int iVar32;
  longlong lVar33;
  longlong lVar34;
  char *pcVar35;
  undefined1 uVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  longlong lVar42;
  char *pcVar43;
  undefined1 uVar44;
  char cVar45;
  uint uVar48;
  undefined1 *puVar49;
  ulonglong uVar50;
  undefined1 uVar51;
  ulonglong uVar52;
  ulonglong uVar53;
  longlong lVar54;
  char *pcVar55;
  longlong lVar56;
  uint uVar57;
  int iVar58;
  uint uVar59;
  longlong lVar60;
  float fVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float fVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float fVar74;
  float fVar75;
  undefined1 auVar76 [16];
  char cVar46;
  char cVar47;
  
  *param_1 = 0xb00000000;
  param_1[1] = 0xe0000000f;
  _Dst_00 = param_1 + 0xc002;
  _Dst = param_1 + 2;
  memset(_Dst,0,0x1b12);
  uVar3 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar14 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar14 = uVar14 >> 0xf ^ uVar14;
  uVar37 = uVar14 * 2 & 2;
  uVar3 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar3 = uVar3 >> 0xf ^ uVar3;
  uVar22 = uVar3 % 3;
  uVar31 = uVar37 + 5 >> 1;
  uVar57 = 5 - uVar31;
  uVar26 = uVar3 % 3 + 6 >> 1;
  uVar27 = uVar26 ^ 7;
  uVar21 = (ulonglong)uVar27;
  iVar4 = uVar57 + uVar37;
  uVar5 = iVar4 + 5;
  uVar6 = uVar27 + 6 + uVar22;
  memset(_Dst_00,0,0x4000);
  uVar7 = (uVar27 * 0xb - uVar31) + 500;
  uVar3 = uVar57;
  do {
    uVar40 = uVar21;
    uVar23 = uVar7;
    if (uVar3 < 0xb) {
      do {
        if (uVar40 < 0xf) {
          uVar15 = uVar23 - 0x14a;
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar15 * 3) = 0x5d78;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar15 * 3 + 0x12) = 0x59;
          if (0x1ffff < uVar15) goto LAB_180442307;
          bVar1 = (byte)uVar15 & 0x3f;
          _Dst_00[uVar15 >> 6] =
               _Dst_00[uVar15 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          uVar15 = uVar23 - 0xa5;
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar15 * 3) = 0x5d78;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar15 * 3 + 0x12) = 0x59;
          if (0x1ffff < uVar15) goto LAB_180442307;
          bVar1 = (byte)uVar15 & 0x3f;
          _Dst_00[uVar15 >> 6] =
               _Dst_00[uVar15 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar23 * 3) = 0x5d78;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar23 * 3 + 0x12) = 0x59;
          if (0x1ffff < uVar23) goto LAB_180442307;
          bVar1 = (byte)uVar23 & 0x3f;
          _Dst_00[uVar23 >> 6] =
               _Dst_00[uVar23 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          uVar15 = uVar23 + 0xa5;
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar15 * 3) = 0x5d78;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar15 * 3 + 0x12) = 0x59;
          if (0x1ffff < uVar15) goto LAB_180442307;
          bVar1 = (byte)uVar15 & 0x3f;
          _Dst_00[uVar15 >> 6] =
               _Dst_00[uVar15 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          uVar15 = uVar23 + 0x14a;
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar15 * 3) = 0x5d78;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar15 * 3 + 0x12) = 0x59;
          if (0x1ffff < uVar15) goto LAB_180442307;
          bVar1 = (byte)uVar15 & 0x3f;
          _Dst_00[uVar15 >> 6] =
               _Dst_00[uVar15 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        uVar40 = uVar40 + 1;
        uVar23 = uVar23 + 0xb;
      } while (uVar40 < uVar6);
    }
    uVar3 = uVar3 + 1;
    uVar7 = uVar7 + 1;
  } while (uVar3 < uVar5);
  uVar41 = (ulonglong)(8 - uVar26);
  uVar20 = (ulonglong)((8 - uVar26) + uVar22 + 4);
  uVar3 = uVar37 >> 1;
  iVar32 = uVar3 + 2;
  iVar10 = -iVar32;
  uVar7 = iVar10 + 6;
  uVar13 = (ulonglong)uVar7;
  iVar28 = (uVar37 | 9) - iVar32;
  lVar29 = uVar41 * 0x21;
  puVar49 = (undefined1 *)((longlong)param_1 + (ulonglong)(4 - uVar3) * 3 + lVar29 + 0x12);
  lVar56 = uVar41 * 0xb;
  uVar19 = (ulonglong)(4 - uVar3) + lVar56;
  uVar40 = uVar41;
  do {
    if (uVar40 < 0xf) {
      *(undefined2 *)(puVar49 + -2) = 0x5d78;
      *puVar49 = 0x59;
      bVar1 = (byte)uVar19 & 0x3f;
      _Dst_00[uVar19 >> 6] =
           _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    }
    uVar40 = uVar40 + 1;
    puVar49 = puVar49 + 0x21;
    uVar19 = uVar19 + 0xb;
  } while (uVar40 < uVar20);
  if (iVar28 != iVar10 + 7) {
    uVar19 = (ulonglong)(4 - uVar3) + lVar56 + 1;
    puVar49 = (undefined1 *)((longlong)param_1 + (ulonglong)(4 - uVar3) * 3 + lVar29 + 0x15);
    uVar40 = uVar41;
    do {
      if (uVar40 < 0xf) {
        *(undefined2 *)(puVar49 + -2) = 0x5d78;
        *puVar49 = 0x59;
        bVar1 = (byte)uVar19 & 0x3f;
        _Dst_00[uVar19 >> 6] =
             _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      uVar40 = uVar40 + 1;
      uVar19 = uVar19 + 0xb;
      puVar49 = puVar49 + 0x21;
    } while (uVar40 < uVar20);
    if (iVar28 != iVar10 + 8) {
      uVar19 = (ulonglong)(4 - uVar3) + lVar56 + 2;
      puVar49 = (undefined1 *)((longlong)param_1 + (ulonglong)(4 - uVar3) * 3 + lVar29 + 0x18);
      uVar40 = uVar41;
      do {
        if (uVar40 < 0xf) {
          *(undefined2 *)(puVar49 + -2) = 0x5d78;
          *puVar49 = 0x59;
          bVar1 = (byte)uVar19 & 0x3f;
          _Dst_00[uVar19 >> 6] =
               _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        uVar40 = uVar40 + 1;
        uVar19 = uVar19 + 0xb;
        puVar49 = puVar49 + 0x21;
      } while (uVar40 < uVar20);
      if (iVar28 != iVar10 + 9) {
        uVar19 = (ulonglong)(4 - uVar3) + lVar56 + 3;
        puVar49 = (undefined1 *)((longlong)param_1 + (ulonglong)(4 - uVar3) * 3 + lVar29 + 0x1b);
        uVar40 = uVar41;
        do {
          if (uVar40 < 0xf) {
            *(undefined2 *)(puVar49 + -2) = 0x5d78;
            *puVar49 = 0x59;
            bVar1 = (byte)uVar19 & 0x3f;
            _Dst_00[uVar19 >> 6] =
                 _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar40 = uVar40 + 1;
          uVar19 = uVar19 + 0xb;
          puVar49 = puVar49 + 0x21;
        } while (uVar40 < uVar20);
        if (iVar28 != iVar10 + 10) {
          uVar40 = (ulonglong)(4 - uVar3) + lVar56 + 4;
          puVar49 = (undefined1 *)((longlong)param_1 + lVar29 + (ulonglong)(4 - uVar3) * 3 + 0x1e);
          do {
            if (uVar41 < 0xf) {
              *(undefined2 *)(puVar49 + -2) = 0x5d78;
              *puVar49 = 0x59;
              bVar1 = (byte)uVar40 & 0x3f;
              _Dst_00[uVar40 >> 6] =
                   _Dst_00[uVar40 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar41 = uVar41 + 1;
            uVar40 = uVar40 + 0xb;
            puVar49 = puVar49 + 0x21;
          } while (uVar41 < uVar20);
        }
      }
    }
  }
  uVar23 = uVar6 - 1;
  iVar11 = uVar6 * 0xb;
  iVar8 = iVar11 - iVar32;
  uVar41 = (ulonglong)(uVar6 * 0xb + 0x1e4);
  uVar40 = (ulonglong)(uVar6 * 0xb + 0x289);
  if (uVar23 < 0xf) {
    uVar19 = uVar13 + uVar41;
    *(undefined2 *)((longlong)_Dst + uVar19 * 3) = 0x101;
    *(undefined1 *)((longlong)param_1 + uVar19 * 3 + 0x12) = 1;
    if (0x1ffff < iVar8 + 0x1eaU) goto LAB_180442307;
    bVar1 = (byte)uVar19 & 0x3f;
    _Dst_00[uVar19 >> 6] =
         _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    uVar19 = uVar13 + uVar40;
    *(undefined2 *)((longlong)_Dst + uVar19 * 3) = 0x101;
    *(undefined1 *)((longlong)param_1 + uVar19 * 3 + 0x12) = 1;
    if (0x1ffff < iVar8 + 0x28fU) goto LAB_180442307;
    bVar1 = (byte)uVar19 & 0x3f;
    _Dst_00[uVar19 >> 6] =
         _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
  }
  uVar19 = uVar13 + 1;
  if ((uVar19 < (uVar31 ^ 7)) && (uVar23 < 0xf)) {
    uVar41 = uVar41 + uVar19;
    *(undefined2 *)((longlong)_Dst + uVar41 * 3) = 0x101;
    *(undefined1 *)((longlong)param_1 + uVar41 * 3 + 0x12) = 1;
    if (iVar8 - 0x1fe15U < 0xfffe0000) goto LAB_180442307;
    bVar1 = (byte)uVar41 & 0x3f;
    _Dst_00[uVar41 >> 6] =
         _Dst_00[uVar41 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    uVar40 = uVar40 + uVar19;
    *(undefined2 *)((longlong)_Dst + uVar40 * 3) = 0x101;
    *(undefined1 *)((longlong)param_1 + uVar40 * 3 + 0x12) = 1;
    bVar1 = (byte)uVar40 & 0x3f;
    _Dst_00[uVar40 >> 6] =
         _Dst_00[uVar40 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
  }
  uVar15 = iVar4 + 3;
  if ((((int)uVar15 < 0xb) && ((int)uVar23 < 0xf)) && (-1 < (int)(uVar23 | uVar15))) {
    uVar40 = (ulonglong)(uVar6 * 0xb + 0x1e4) + (ulonglong)uVar15;
    *(undefined2 *)((longlong)_Dst + uVar40 * 3) = 0x101;
    *(undefined1 *)((longlong)param_1 + uVar40 * 3 + 0x12) = 1;
    if ((uVar5 + iVar11) - 0x1fe1e < 0xfffe0000) goto LAB_180442307;
    bVar1 = (byte)uVar40 & 0x3f;
    _Dst_00[uVar40 >> 6] =
         _Dst_00[uVar40 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    uVar40 = (ulonglong)(uVar6 * 0xb + 0x289) + (ulonglong)uVar15;
    *(undefined2 *)((longlong)_Dst + uVar40 * 3) = 0x101;
    *(undefined1 *)((longlong)param_1 + uVar40 * 3 + 0x12) = 1;
    if ((uVar5 + iVar11) - 0x1fd79 < 0xfffe0000) goto LAB_180442307;
    bVar1 = (byte)uVar40 & 0x3f;
    _Dst_00[uVar40 >> 6] =
         _Dst_00[uVar40 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
  }
  uVar40 = (ulonglong)(5 - iVar32);
  uVar9 = uVar7;
  if (uVar7 < uVar5) {
    uVar9 = uVar5;
  }
  uVar17 = iVar11 + 0x9f;
  uVar41 = (ulonglong)(uVar6 * 0xb + 0x9a);
  uVar20 = (ulonglong)(uVar6 * 0xb + 0x13f);
  uVar52 = (ulonglong)(uVar3 ^ 3);
  lVar56 = uVar52 * 3 + 0x12;
  uVar48 = 4 - uVar3;
  if (4 - uVar3 < uVar5) {
    uVar48 = uVar5;
  }
  iVar16 = iVar11 - uVar3;
  lVar29 = 0;
  do {
    if ((uVar52 + lVar29 < 0xb) && (uVar23 < 0xf)) {
      *(undefined2 *)((longlong)param_1 + lVar56 + uVar41 * 3 + -2) = 0x4d72;
      *(undefined1 *)((longlong)param_1 + lVar56 + uVar41 * 3) = 0x47;
      if (0x1ffff < iVar16 + (int)lVar29 + 0x9dU) goto LAB_180442307;
      uVar53 = uVar41 + uVar52 + lVar29;
      bVar1 = (byte)uVar53 & 0x3f;
      _Dst_00[uVar53 >> 6] =
           _Dst_00[uVar53 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      *(undefined2 *)((longlong)param_1 + lVar56 + uVar20 * 3 + -2) = 0x4d72;
      *(undefined1 *)((longlong)param_1 + lVar56 + uVar20 * 3) = 0x47;
      if (0x1ffff < iVar16 + (int)lVar29 + 0x142U) goto LAB_180442307;
      uVar53 = uVar20 + uVar52 + lVar29;
      bVar1 = (byte)uVar53 & 0x3f;
      _Dst_00[uVar53 >> 6] =
           _Dst_00[uVar53 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    }
    lVar29 = lVar29 + 1;
    lVar56 = lVar56 + 3;
  } while (uVar48 + uVar3 + -3 != (int)lVar29);
  iVar38 = uVar23 * 0xb + 0xa5;
  if (uVar23 < 0xf) {
    uVar7 = iVar38 + uVar7;
    *(undefined2 *)((longlong)_Dst + (ulonglong)uVar7 * 3) = 0;
    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0;
    if (0x1ffff < iVar8 + 0xa0U) goto LAB_180442307;
    bVar1 = (byte)uVar7 & 0x3f;
    _Dst_00[uVar7 >> 6] = _Dst_00[uVar7 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
    ;
  }
  iVar58 = (int)uVar19;
  if (iVar28 != iVar58) {
    if (uVar23 < 0xf) {
      uVar7 = iVar38 + iVar58;
      *(undefined2 *)((longlong)_Dst + (ulonglong)uVar7 * 3) = 0;
      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0;
      if (iVar8 - 0x1ff5fU < 0xfffe0000) goto LAB_180442307;
      bVar1 = (byte)uVar7 & 0x3f;
      _Dst_00[uVar7 >> 6] =
           _Dst_00[uVar7 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    }
    if (iVar28 != iVar10 + 8) {
      if (uVar23 < 0xf) {
        uVar7 = iVar10 + 8 + iVar38;
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar7 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0;
        if (iVar8 - 0x1ff5eU < 0xfffe0000) goto LAB_180442307;
        bVar1 = (byte)uVar7 & 0x3f;
        _Dst_00[uVar7 >> 6] =
             _Dst_00[uVar7 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      if (iVar28 != iVar10 + 9) {
        if (uVar23 < 0xf) {
          uVar7 = iVar10 + 9 + iVar38;
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar7 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0;
          if (iVar8 - 0x1ff5dU < 0xfffe0000) goto LAB_180442307;
          bVar1 = (byte)uVar7 & 0x3f;
          _Dst_00[uVar7 >> 6] =
               _Dst_00[uVar7 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        if ((iVar28 != iVar10 + 10) && (uVar23 < 0xf)) {
          uVar7 = iVar38 + iVar10 + 10;
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar7 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar7 * 3 + 0x12) = 0;
          if (iVar8 - 0x1ff5cU < 0xfffe0000) goto LAB_180442307;
          bVar1 = (byte)uVar7 & 0x3f;
          _Dst_00[uVar7 >> 6] =
               _Dst_00[uVar7 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
      }
    }
  }
  uVar7 = uVar6 - 2;
  uVar41 = (ulonglong)(uVar6 * 0xb + 0x8f);
  if (uVar7 < 0xf) {
    uVar20 = uVar13 + uVar41;
    *(undefined2 *)((longlong)_Dst + uVar20 * 3) = 0x101;
    *(undefined1 *)((longlong)param_1 + uVar20 * 3 + 0x12) = 1;
    bVar1 = (byte)uVar20 & 0x3f;
    _Dst_00[uVar20 >> 6] =
         _Dst_00[uVar20 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
  }
  if (iVar28 != iVar58) {
    if (uVar7 < 0xf) {
      uVar20 = uVar19 + uVar41;
      *(undefined2 *)((longlong)_Dst + uVar20 * 3) = 0x101;
      *(undefined1 *)((longlong)param_1 + uVar20 * 3 + 0x12) = 1;
      bVar1 = (byte)uVar20 & 0x3f;
      _Dst_00[uVar20 >> 6] =
           _Dst_00[uVar20 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    }
    if (iVar28 != (int)(uVar13 + 2)) {
      if (uVar7 < 0xf) {
        uVar20 = uVar13 + 2 + uVar41;
        *(undefined2 *)((longlong)_Dst + uVar20 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + uVar20 * 3 + 0x12) = 1;
        bVar1 = (byte)uVar20 & 0x3f;
        _Dst_00[uVar20 >> 6] =
             _Dst_00[uVar20 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      if (iVar28 != (int)(uVar13 + 3)) {
        if (uVar7 < 0xf) {
          uVar20 = uVar13 + 3 + uVar41;
          *(undefined2 *)((longlong)_Dst + uVar20 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar20 * 3 + 0x12) = 1;
          bVar1 = (byte)uVar20 & 0x3f;
          _Dst_00[uVar20 >> 6] =
               _Dst_00[uVar20 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        if ((iVar28 != (int)(uVar13 + 4)) && (uVar7 < 0xf)) {
          uVar41 = uVar13 + 4 + uVar41;
          *(undefined2 *)((longlong)_Dst + uVar41 * 3) = 0x101;
          *(undefined1 *)((longlong)param_1 + uVar41 * 3 + 0x12) = 1;
          bVar1 = (byte)uVar41 & 0x3f;
          _Dst_00[uVar41 >> 6] =
               _Dst_00[uVar41 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
      }
    }
  }
  if (uVar23 < 0xf) {
    *(undefined2 *)((longlong)_Dst + (ulonglong)uVar17 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 0x7f;
    bVar1 = (byte)uVar17 & 0x3f;
    _Dst_00[uVar17 >> 6] =
         _Dst_00[uVar17 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
  }
  uVar23 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar23 = (uVar23 >> 4 ^ uVar23) * 0x27d4eb2d;
  uVar17 = (uVar23 >> 0xf ^ uVar23) & 3;
  uVar23 = uVar6 + uVar17;
  if (uVar17 != 0) {
    uVar48 = iVar11 + 0x14f;
    uVar17 = uVar6;
    do {
      if (uVar17 < 0xf) {
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar48 * 3) = 0x4d72;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar48 * 3 + 0x12) = 0x47;
        if (0x1ffff < uVar48) goto LAB_180442307;
        bVar1 = (byte)uVar48 & 0x3f;
        _Dst_00[uVar48 >> 6] =
             _Dst_00[uVar48 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      uVar17 = uVar17 + 1;
      uVar48 = uVar48 + 0xb;
    } while ((int)uVar17 < (int)uVar23);
  }
  if (uVar23 < 0xf) {
    uVar23 = uVar23 * 0xb + 0x14f;
    *(undefined2 *)((longlong)_Dst + (ulonglong)uVar23 * 3) = 0x101;
    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar23 * 3 + 0x12) = 1;
    bVar1 = (byte)uVar23 & 0x3f;
    _Dst_00[uVar23 >> 6] =
         _Dst_00[uVar23 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
  }
  auVar62._0_4_ = param_2 + 4;
  auVar62._4_4_ = param_2 + 5;
  auVar62._8_4_ = param_2;
  auVar62._12_4_ = param_2;
  auVar63 = vpsrld_avx(auVar62,0x10);
  auVar65._8_4_ = 0x3d;
  auVar65._0_8_ = 0x3d0000003d;
  auVar65._12_4_ = 0x3d;
  auVar63 = auVar62 ^ auVar65 ^ auVar63;
  uVar23 = (param_2 + 3 >> 0x10 ^ param_2 + 3 ^ 0x3d) * 9;
  uVar23 = (uVar23 >> 4 ^ uVar23) * 0x27d4eb2d;
  uVar23 = uVar23 >> 0xf ^ uVar23;
  iVar10 = (uVar23 / 0x1e) * -0x1f + uVar23 / 0x1e + uVar23 + 0x28;
  fVar61 = (float)iVar10;
  auVar69._0_4_ = param_2 + 7;
  auVar69._4_4_ = param_2 + 8;
  auVar69._8_4_ = param_2;
  auVar69._12_4_ = param_2;
  auVar67 = vpsrld_avx(auVar69,0x10);
  auVar67 = auVar69 ^ auVar65 ^ auVar67;
  auVar62 = vpslld_avx(auVar63,3);
  auVar68._0_4_ = auVar63._0_4_ + auVar62._0_4_;
  auVar68._4_4_ = auVar63._4_4_ + auVar62._4_4_;
  auVar68._8_4_ = auVar63._8_4_ + auVar62._8_4_;
  auVar68._12_4_ = auVar63._12_4_ + auVar62._12_4_;
  auVar62 = vpsrld_avx(auVar68,4);
  auVar64._8_4_ = 0x27d4eb2d;
  auVar64._0_8_ = 0x27d4eb2d27d4eb2d;
  auVar64._12_4_ = 0x27d4eb2d;
  auVar62 = vpmulld_avx(auVar62 ^ auVar68,auVar64);
  auVar68 = vpsrld_avx(auVar62,0xf);
  auVar68 = auVar68 ^ auVar62;
  auVar62 = vpshufd_avx(auVar68,0xf5);
  auVar72._8_4_ = 0x88888889;
  auVar72._0_8_ = 0x8888888988888889;
  auVar72._12_4_ = 0x88888889;
  auVar62 = vpmuludq_avx(auVar62,auVar72);
  auVar69 = vpmuludq_avx(auVar68,auVar72);
  auVar69 = vpshufd_avx(auVar69,0xf5);
  auVar62 = vpblendd_avx2(auVar69,auVar62,10);
  auVar73._8_4_ = 0x1e;
  auVar73._0_8_ = 0x1e0000001e;
  auVar73._12_4_ = 0x1e;
  auVar62 = vpsrld_avx(auVar62,4);
  auVar62 = vpmulld_avx(auVar62,auVar73);
  auVar62 = vpsubd_avx(auVar68,auVar62);
  auVar63._0_4_ = auVar62._0_4_ + 0x28;
  auVar63._4_4_ = auVar62._4_4_ + 0x28;
  auVar63._8_4_ = auVar62._8_4_ + 0x28;
  auVar63._12_4_ = auVar62._12_4_ + 0x28;
  auVar62 = vcvtdq2ps_avx(auVar63);
  auVar68 = vmovshdup_avx(auVar62);
  auVar69 = vpslld_avx(auVar67,3);
  auVar2._0_4_ = auVar67._0_4_ + auVar69._0_4_;
  auVar2._4_4_ = auVar67._4_4_ + auVar69._4_4_;
  auVar2._8_4_ = auVar67._8_4_ + auVar69._8_4_;
  auVar2._12_4_ = auVar67._12_4_ + auVar69._12_4_;
  auVar69 = vpsrld_avx(auVar2,4);
  auVar69 = vpmulld_avx(auVar69 ^ auVar2,auVar64);
  auVar67 = vpsrld_avx(auVar69,0xf);
  auVar67 = auVar67 ^ auVar69;
  auVar69 = vpshufd_avx(auVar67,0xf5);
  auVar70._8_4_ = 0x51eb851f;
  auVar70._0_8_ = 0x51eb851f51eb851f;
  auVar70._12_4_ = 0x51eb851f;
  auVar69 = vpmuludq_avx(auVar69,auVar70);
  auVar2 = vpmuludq_avx(auVar67,auVar70);
  auVar2 = vpshufd_avx(auVar2,0xf5);
  auVar69 = vpblendd_avx2(auVar2,auVar69,10);
  auVar71._8_4_ = 0x32;
  auVar71._0_8_ = 0x3200000032;
  auVar71._12_4_ = 0x32;
  auVar69 = vpsrld_avx(auVar69,4);
  auVar69 = vpmulld_avx(auVar69,auVar71);
  auVar69 = vpsubd_avx(auVar67,auVar69);
  auVar67._0_4_ = auVar69._0_4_ + 0x50;
  auVar67._4_4_ = auVar69._4_4_ + 0x50;
  auVar67._8_4_ = auVar69._8_4_ + 0x50;
  auVar67._12_4_ = auVar69._12_4_ + 0x50;
  auVar69 = vcvtdq2ps_avx(auVar67);
  uVar23 = (param_2 + 6 >> 0x10 ^ param_2 + 6 ^ 0x3d) * 9;
  uVar23 = (uVar23 >> 4 ^ uVar23) * 0x27d4eb2d;
  iVar11 = (uVar23 >> 0xf ^ uVar23) % 0x32 + 0x50;
  fVar66 = (float)iVar11;
  uVar41 = (ulonglong)(param_2 + 9);
  iVar38 = uVar27 * 0xb + 0x3e3;
  uVar59 = iVar38 - iVar32;
  uVar17 = uVar37 + 5 >> 1;
  uVar48 = iVar38 - uVar17;
  uVar23 = uVar57;
  do {
    uVar44 = (undefined1)(int)(fVar61 * 0.5);
    uVar51 = (undefined1)(int)(auVar62._0_4_ * 0.5);
    uVar36 = (undefined1)(int)(auVar68._0_4_ * 0.5);
    uVar20 = uVar21;
    uVar18 = uVar48;
    uVar24 = uVar59;
    if (uVar23 < 0xb) {
      do {
        if (uVar20 < 0xf) {
          lVar56 = (ulonglong)uVar18 * 3;
          *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
          if (0x1ffff < uVar24) goto LAB_180442307;
          bVar1 = (byte)uVar18 & 0x3f;
          _Dst_00[uVar18 >> 6] =
               _Dst_00[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        uVar20 = uVar20 + 1;
        uVar18 = uVar18 + 0xb;
        uVar24 = uVar24 + 0xb;
      } while ((longlong)uVar20 < (longlong)(int)uVar6);
    }
    uVar23 = uVar23 + 1;
    uVar59 = uVar59 + 1;
    uVar48 = uVar48 + 1;
  } while (uVar23 != uVar9);
  uVar20 = (ulonglong)((uVar22 | 4) + uVar27);
  iVar38 = uVar27 * 0xb + 0x488;
  uVar48 = iVar38 - iVar32;
  uVar23 = iVar38 - uVar17;
  uVar22 = uVar57;
  do {
    uVar53 = uVar21;
    uVar59 = uVar23;
    uVar18 = uVar48;
    if (uVar22 < 0xb) {
      do {
        if (uVar53 < 0xf) {
          lVar56 = (ulonglong)uVar59 * 3;
          *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
          if (0x1ffff < uVar18) goto LAB_180442307;
          bVar1 = (byte)uVar59 & 0x3f;
          _Dst_00[uVar59 >> 6] =
               _Dst_00[uVar59 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        uVar53 = uVar53 + 1;
        uVar59 = uVar59 + 0xb;
        uVar18 = uVar18 + 0xb;
      } while (uVar53 < uVar20);
    }
    uVar22 = uVar22 + 1;
    uVar48 = uVar48 + 1;
    uVar23 = uVar23 + 1;
  } while (uVar22 != uVar9);
  uVar53 = (ulonglong)(uVar6 * 0xb + 0x46d);
  if (uVar7 < 0xf) {
    uVar50 = uVar13 + uVar53;
    lVar56 = uVar50 * 3;
    *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
    *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
    *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
    if (0x1ffff < iVar8 + 0x473U) goto LAB_180442307;
    bVar1 = (byte)uVar50 & 0x3f;
    _Dst_00[uVar50 >> 6] =
         _Dst_00[uVar50 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
  }
  if (iVar28 != iVar58) {
    if (uVar7 < 0xf) {
      uVar19 = uVar19 + uVar53;
      lVar56 = uVar19 * 3;
      *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
      *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
      *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
      bVar1 = (byte)uVar19 & 0x3f;
      _Dst_00[uVar19 >> 6] =
           _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    }
    if (iVar28 != (int)(uVar13 + 2)) {
      if (uVar7 < 0xf) {
        uVar19 = uVar13 + 2 + uVar53;
        lVar56 = uVar19 * 3;
        *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
        *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
        *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
        bVar1 = (byte)uVar19 & 0x3f;
        _Dst_00[uVar19 >> 6] =
             _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      if (iVar28 != (int)(uVar13 + 3)) {
        if (uVar7 < 0xf) {
          uVar19 = uVar13 + 3 + uVar53;
          lVar56 = uVar19 * 3;
          *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
          bVar1 = (byte)uVar19 & 0x3f;
          _Dst_00[uVar19 >> 6] =
               _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        if ((iVar28 != (int)(uVar13 + 4)) && (uVar7 < 0xf)) {
          uVar53 = uVar13 + 4 + uVar53;
          lVar56 = uVar53 * 3;
          *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
          bVar1 = (byte)uVar53 & 0x3f;
          _Dst_00[uVar53 >> 6] =
               _Dst_00[uVar53 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
      }
    }
  }
  uVar59 = 4 - uVar31;
  uVar48 = (uVar27 * 0xb - uVar17) + 499;
  uVar19 = uVar21;
  uVar22 = uVar59;
  uVar23 = uVar48;
  do {
    do {
      if (uVar19 < 0xf) {
        lVar56 = (ulonglong)uVar48 * 3;
        *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
        *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
        *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
        if (0x1ffff < uVar48) goto LAB_180442307;
        bVar1 = (byte)uVar48 & 0x3f;
        _Dst_00[uVar48 >> 6] =
             _Dst_00[uVar48 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        uVar18 = uVar48 + 0xa5;
        lVar56 = (ulonglong)uVar18 * 3;
        *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
        *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
        *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
        if (0x1ffff < uVar18) goto LAB_180442307;
        bVar1 = (byte)uVar18 & 0x3f;
        _Dst_00[uVar18 >> 6] =
             _Dst_00[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        uVar18 = uVar48 + 0x14a;
        lVar56 = (ulonglong)uVar18 * 3;
        *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
        *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
        *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
        if (0x1ffff < uVar18) goto LAB_180442307;
        bVar1 = (byte)uVar18 & 0x3f;
        _Dst_00[uVar18 >> 6] =
             _Dst_00[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        uVar18 = uVar48 + 0x1ef;
        lVar56 = (ulonglong)uVar18 * 3;
        *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
        *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
        *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
        if (0x1ffff < uVar18) goto LAB_180442307;
        bVar1 = (byte)uVar18 & 0x3f;
        _Dst_00[uVar18 >> 6] =
             _Dst_00[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      uVar19 = uVar19 + 1;
      uVar48 = uVar48 + 0xb;
    } while (uVar19 < uVar20);
    uVar22 = uVar22 + 1;
    uVar48 = uVar23 + 1;
    uVar19 = uVar21;
    uVar23 = uVar48;
  } while (uVar22 != (uVar37 - iVar32) + 0xb);
  uVar22 = (uVar26 * -0xb - uVar17) + 0x425;
  do {
    uVar48 = 6 - uVar26;
    uVar23 = uVar22;
    if (uVar57 < 0xb) {
      do {
        if (uVar48 < 0xf) {
          uVar18 = uVar23 - 0x294;
          lVar56 = (ulonglong)uVar18 * 3;
          *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
          if (0x1ffff < uVar18) goto LAB_180442307;
          bVar1 = (byte)uVar18 & 0x3f;
          _Dst_00[uVar18 >> 6] =
               _Dst_00[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          uVar18 = uVar23 - 0x1ef;
          lVar56 = (ulonglong)uVar18 * 3;
          *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
          if (0x1ffff < uVar18) goto LAB_180442307;
          bVar1 = (byte)uVar18 & 0x3f;
          _Dst_00[uVar18 >> 6] =
               _Dst_00[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          uVar18 = uVar23 - 0x14a;
          lVar56 = (ulonglong)uVar18 * 3;
          *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
          if (0x1ffff < uVar18) goto LAB_180442307;
          bVar1 = (byte)uVar18 & 0x3f;
          _Dst_00[uVar18 >> 6] =
               _Dst_00[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          uVar18 = uVar23 - 0xa5;
          lVar56 = (ulonglong)uVar18 * 3;
          *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
          if (0x1ffff < uVar18) goto LAB_180442307;
          bVar1 = (byte)uVar18 & 0x3f;
          _Dst_00[uVar18 >> 6] =
               _Dst_00[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          lVar56 = (ulonglong)uVar23 * 3;
          *(undefined1 *)((longlong)_Dst + lVar56) = uVar44;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x11) = uVar51;
          *(undefined1 *)((longlong)param_1 + lVar56 + 0x12) = uVar36;
          if (0x1ffff < uVar23) goto LAB_180442307;
          bVar1 = (byte)uVar23 & 0x3f;
          _Dst_00[uVar23 >> 6] =
               _Dst_00[uVar23 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        uVar48 = uVar48 + 1;
        uVar23 = uVar23 + 0xb;
      } while (uVar48 < uVar27);
    }
    uVar57 = uVar57 + 1;
    uVar22 = uVar22 + 1;
  } while (uVar57 != uVar9);
  uVar27 = 5 - uVar26;
  lVar56 = (0x50 - uVar26) * 0xb + uVar52;
  lVar60 = lVar56 * 3 + 0x12;
  lVar29 = (0x41 - uVar26) * 0xb + uVar52;
  lVar54 = lVar29 * 3 + 0x12;
  lVar33 = (0x32 - uVar26) * 0xb + uVar52;
  lVar42 = (0x23 - uVar26) * 0xb + uVar52;
  uVar22 = 4 - uVar3;
  if (4 - uVar3 < uVar5) {
    uVar22 = uVar5;
  }
  lVar30 = lVar33 * 3 + 0x12;
  lVar12 = lVar42 * 3 + 0x12;
  lVar34 = 0;
  do {
    if (uVar52 + lVar34 < 0xb) {
      uVar21 = lVar42 + lVar34;
      *(undefined1 *)((longlong)param_1 + lVar12 + -2) = uVar44;
      *(undefined1 *)((longlong)param_1 + lVar12 + -1) = uVar51;
      *(undefined1 *)((longlong)param_1 + lVar12) = uVar36;
      bVar1 = (byte)uVar21 & 0x3f;
      param_1[(uVar21 >> 6) + 0xc002] =
           param_1[(uVar21 >> 6) + 0xc002] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      uVar21 = lVar33 + lVar34;
      *(undefined1 *)((longlong)param_1 + lVar30 + -2) = uVar44;
      *(undefined1 *)((longlong)param_1 + lVar30 + -1) = uVar51;
      *(undefined1 *)((longlong)param_1 + lVar30) = uVar36;
      bVar1 = (byte)uVar21 & 0x3f;
      param_1[(uVar21 >> 6) + 0xc002] =
           param_1[(uVar21 >> 6) + 0xc002] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      uVar21 = lVar29 + lVar34;
      *(undefined1 *)((longlong)param_1 + lVar54 + -2) = uVar44;
      *(undefined1 *)((longlong)param_1 + lVar54 + -1) = uVar51;
      *(undefined1 *)((longlong)param_1 + lVar54) = uVar36;
      bVar1 = (byte)uVar21 & 0x3f;
      param_1[(uVar21 >> 6) + 0xc002] =
           param_1[(uVar21 >> 6) + 0xc002] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      uVar21 = lVar56 + lVar34;
      *(undefined1 *)((longlong)param_1 + lVar60 + -2) = uVar44;
      *(undefined1 *)((longlong)param_1 + lVar60 + -1) = uVar51;
      *(undefined1 *)((longlong)param_1 + lVar60) = uVar36;
      bVar1 = (byte)uVar21 & 0x3f;
      param_1[(uVar21 >> 6) + 0xc002] =
           param_1[(uVar21 >> 6) + 0xc002] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    }
    lVar60 = lVar60 + 3;
    lVar34 = lVar34 + 1;
    lVar54 = lVar54 + 3;
    lVar30 = lVar30 + 3;
    lVar12 = lVar12 + 3;
  } while (uVar22 + uVar3 + -3 != (int)lVar34);
  if ((uVar59 <= uVar5) && ((int)uVar27 < (int)uVar6)) {
    auVar68 = vpsubd_avx(auVar67,auVar63);
    auVar68 = vcvtdq2ps_avx(auVar68);
    iVar28 = (uVar26 * -0xb - uVar17) + 0x3b;
    uVar22 = uVar59;
    do {
      uVar21 = (longlong)(int)uVar27;
      iVar32 = iVar28;
      do {
        uVar57 = (uint)uVar21;
        if ((uVar22 + uVar57 & 1) == 0) {
          if ((uVar21 < 0xf) && (uVar22 < 0xb)) {
            lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x861) * 3;
            if ((((*(char *)((longlong)_Dst + lVar56) != '\0') ||
                 (*(char *)((longlong)param_1 + lVar56 + 0x11) != '\0')) ||
                (*(char *)((longlong)param_1 + lVar56 + 0x12) != '\0')) ||
               ((0xe < uVar21 || (10 < uVar22)))) goto LAB_180442b14;
LAB_180442acc:
            lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x7bc) * 3;
            uVar23 = 0xc;
            uVar20 = 0xc;
            iVar8 = 0xd;
            uVar19 = 0xd;
            if ((*(char *)((longlong)_Dst + lVar56) == '\0') &&
               ((*(char *)((longlong)param_1 + lVar56 + 0x11) == '\0' &&
                (*(char *)((longlong)param_1 + lVar56 + 0x12) == '\0')))) goto LAB_180442b14;
LAB_180443070:
            uVar48 = (uint)uVar41 + 1;
            uVar17 = ((uint)(uVar41 >> 0x10) ^ (uint)uVar41 ^ 0x3d) * 9;
            uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
            uVar17 = (uVar17 >> 0xf ^ uVar17) & 3;
            if (uVar17 == 0) {
              uVar41 = (ulonglong)uVar48;
            }
            else {
              uVar18 = (uVar17 + iVar8) - 1;
              uVar24 = (int)uVar19 * 0xa5 + iVar32;
              do {
                fVar75 = fVar61;
                auVar76 = auVar62;
                if ((uVar20 < uVar19 && uVar18 != uVar23) &&
                   (fVar75 = fVar66, auVar76 = auVar69, uVar19 < uVar18)) {
                  fVar74 = (float)(int)((uint)uVar19 - (int)uVar20) / (float)(int)(uVar18 - uVar23);
                  fVar75 = fVar74 * (float)(iVar11 - iVar10) + fVar61;
                  auVar76._0_4_ = fVar74 * auVar68._0_4_ + auVar62._0_4_;
                  auVar76._4_4_ = fVar74 * auVar68._4_4_ + auVar62._4_4_;
                  auVar76._8_4_ = fVar74 * auVar68._8_4_ + auVar62._8_4_;
                  auVar76._12_4_ = fVar74 * auVar68._12_4_ + auVar62._12_4_;
                }
                if (uVar19 < 0xe && -1 < (int)((uint)uVar19 | uVar57)) {
                  auVar63 = vmovshdup_avx(auVar76);
                  lVar56 = (ulonglong)uVar24 * 3;
                  *(char *)((longlong)_Dst + lVar56) = (char)(int)(fVar75 * 0.5);
                  *(char *)((longlong)param_1 + lVar56 + 0x11) = (char)(int)(auVar76._0_4_ * 0.5);
                  *(char *)((longlong)param_1 + lVar56 + 0x12) = (char)(int)(auVar63._0_4_ * 0.5);
                  if (0x1ffff < uVar24) goto LAB_180442307;
                  bVar1 = (byte)uVar24 & 0x3f;
                  _Dst_00[uVar24 >> 6] =
                       _Dst_00[uVar24 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                uVar19 = uVar19 + 1;
                uVar24 = uVar24 + 0xa5;
              } while (uVar19 < uVar17 + iVar8);
              uVar41 = (ulonglong)uVar48;
            }
          }
          else {
            if ((uVar21 < 0xf) && (uVar22 < 0xb)) goto LAB_180442acc;
LAB_180442b14:
            if ((((0xe < uVar21) || (10 < uVar22)) ||
                (((lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x7bc) * 3,
                  *(char *)((longlong)_Dst + lVar56) == '\0' &&
                  (*(char *)((longlong)param_1 + lVar56 + 0x11) == '\0')) &&
                 (*(char *)((longlong)param_1 + lVar56 + 0x12) == '\0')))) &&
               ((uVar21 < 0xf && (uVar22 < 0xb)))) {
              lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x717) * 3;
              uVar23 = 0xb;
              uVar20 = 0xb;
              iVar8 = 0xc;
              uVar19 = 0xc;
              if ((*(char *)((longlong)_Dst + lVar56) != '\0') ||
                 ((*(char *)((longlong)param_1 + lVar56 + 0x11) != '\0' ||
                  (*(char *)((longlong)param_1 + lVar56 + 0x12) != '\0')))) goto LAB_180443070;
            }
            if ((((0xe < uVar21) || (10 < uVar22)) ||
                (((lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x717) * 3,
                  *(char *)((longlong)_Dst + lVar56) == '\0' &&
                  (*(char *)((longlong)param_1 + lVar56 + 0x11) == '\0')) &&
                 (*(char *)((longlong)param_1 + lVar56 + 0x12) == '\0')))) &&
               ((uVar21 < 0xf && (uVar22 < 0xb)))) {
              lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x672) * 3;
              uVar23 = 10;
              uVar20 = 10;
              iVar8 = 0xb;
              uVar19 = 0xb;
              if ((*(char *)((longlong)_Dst + lVar56) != '\0') ||
                 ((*(char *)((longlong)param_1 + lVar56 + 0x11) != '\0' ||
                  (*(char *)((longlong)param_1 + lVar56 + 0x12) != '\0')))) goto LAB_180443070;
            }
            if ((((0xe < uVar21) || (10 < uVar22)) ||
                (((lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x672) * 3,
                  *(char *)((longlong)_Dst + lVar56) == '\0' &&
                  (*(char *)((longlong)param_1 + lVar56 + 0x11) == '\0')) &&
                 (*(char *)((longlong)param_1 + lVar56 + 0x12) == '\0')))) &&
               ((uVar21 < 0xf && (uVar22 < 0xb)))) {
              lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x5cd) * 3;
              uVar23 = 9;
              uVar20 = 9;
              iVar8 = 10;
              uVar19 = 10;
              if ((*(char *)((longlong)_Dst + lVar56) != '\0') ||
                 ((*(char *)((longlong)param_1 + lVar56 + 0x11) != '\0' ||
                  (*(char *)((longlong)param_1 + lVar56 + 0x12) != '\0')))) goto LAB_180443070;
            }
            if ((((0xe < uVar21) || (10 < uVar22)) ||
                (((lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x5cd) * 3,
                  *(char *)((longlong)_Dst + lVar56) == '\0' &&
                  (*(char *)((longlong)param_1 + lVar56 + 0x11) == '\0')) &&
                 (*(char *)((longlong)param_1 + lVar56 + 0x12) == '\0')))) &&
               ((uVar21 < 0xf && (uVar22 < 0xb)))) {
              lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x528) * 3;
              uVar23 = 8;
              uVar20 = 8;
              iVar8 = 9;
              uVar19 = 9;
              if ((*(char *)((longlong)_Dst + lVar56) != '\0') ||
                 ((*(char *)((longlong)param_1 + lVar56 + 0x11) != '\0' ||
                  (*(char *)((longlong)param_1 + lVar56 + 0x12) != '\0')))) goto LAB_180443070;
            }
            if ((((0xe < uVar21) || (10 < uVar22)) ||
                (((lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x528) * 3,
                  *(char *)((longlong)_Dst + lVar56) == '\0' &&
                  (*(char *)((longlong)param_1 + lVar56 + 0x11) == '\0')) &&
                 (*(char *)((longlong)param_1 + lVar56 + 0x12) == '\0')))) &&
               ((uVar21 < 0xf && (uVar22 < 0xb)))) {
              lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x483) * 3;
              uVar23 = 7;
              uVar20 = 7;
              iVar8 = 8;
              uVar19 = 8;
              if ((*(char *)((longlong)_Dst + lVar56) != '\0') ||
                 ((*(char *)((longlong)param_1 + lVar56 + 0x11) != '\0' ||
                  (*(char *)((longlong)param_1 + lVar56 + 0x12) != '\0')))) goto LAB_180443070;
            }
            if ((((0xe < uVar21) || (10 < uVar22)) ||
                (((lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x483) * 3,
                  *(char *)((longlong)_Dst + lVar56) == '\0' &&
                  (*(char *)((longlong)param_1 + lVar56 + 0x11) == '\0')) &&
                 (*(char *)((longlong)param_1 + lVar56 + 0x12) == '\0')))) &&
               ((uVar21 < 0xf && (uVar22 < 0xb)))) {
              lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x3de) * 3;
              uVar23 = 6;
              uVar20 = 6;
              iVar8 = 7;
              uVar19 = 7;
              if ((*(char *)((longlong)_Dst + lVar56) != '\0') ||
                 ((*(char *)((longlong)param_1 + lVar56 + 0x11) != '\0' ||
                  (*(char *)((longlong)param_1 + lVar56 + 0x12) != '\0')))) goto LAB_180443070;
            }
            if ((((0xe < uVar21) || (10 < uVar22)) ||
                (((lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x3de) * 3,
                  *(char *)((longlong)_Dst + lVar56) == '\0' &&
                  (*(char *)((longlong)param_1 + lVar56 + 0x11) == '\0')) &&
                 (*(char *)((longlong)param_1 + lVar56 + 0x12) == '\0')))) &&
               ((uVar21 < 0xf && (uVar22 < 0xb)))) {
              lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x339) * 3;
              uVar23 = 5;
              uVar20 = 5;
              iVar8 = 6;
              uVar19 = 6;
              if ((*(char *)((longlong)_Dst + lVar56) != '\0') ||
                 ((*(char *)((longlong)param_1 + lVar56 + 0x11) != '\0' ||
                  (*(char *)((longlong)param_1 + lVar56 + 0x12) != '\0')))) goto LAB_180443070;
            }
            if ((((0xe < uVar21) || (10 < uVar22)) ||
                (((lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x339) * 3,
                  *(char *)((longlong)_Dst + lVar56) == '\0' &&
                  (*(char *)((longlong)param_1 + lVar56 + 0x11) == '\0')) &&
                 (*(char *)((longlong)param_1 + lVar56 + 0x12) == '\0')))) &&
               ((uVar21 < 0xf && (uVar22 < 0xb)))) {
              lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x294) * 3;
              uVar23 = 4;
              uVar20 = 4;
              iVar8 = 5;
              uVar19 = 5;
              if ((*(char *)((longlong)_Dst + lVar56) != '\0') ||
                 ((*(char *)((longlong)param_1 + lVar56 + 0x11) != '\0' ||
                  (*(char *)((longlong)param_1 + lVar56 + 0x12) != '\0')))) goto LAB_180443070;
            }
            if ((((0xe < uVar21) || (10 < uVar22)) ||
                (((lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x294) * 3,
                  *(char *)((longlong)_Dst + lVar56) == '\0' &&
                  (*(char *)((longlong)param_1 + lVar56 + 0x11) == '\0')) &&
                 (*(char *)((longlong)param_1 + lVar56 + 0x12) == '\0')))) &&
               ((uVar21 < 0xf && (uVar22 < 0xb)))) {
              lVar56 = (ulonglong)(uVar57 * 0xb + uVar22 + 0x1ef) * 3;
              uVar23 = 3;
              uVar20 = 3;
              iVar8 = 4;
              uVar19 = 4;
              if ((*(char *)((longlong)_Dst + lVar56) != '\0') ||
                 ((*(char *)((longlong)param_1 + lVar56 + 0x11) != '\0' ||
                  (*(char *)((longlong)param_1 + lVar56 + 0x12) != '\0')))) goto LAB_180443070;
            }
          }
        }
        uVar21 = uVar21 + 1;
        iVar32 = iVar32 + 0xb;
      } while (uVar6 != (uint)uVar21);
      uVar22 = uVar22 + 1;
      iVar28 = iVar28 + 1;
    } while (uVar22 <= uVar5);
  }
  auVar62 = vmovshdup_avx(auVar69);
  cVar45 = (char)(int)(fVar66 * 0.5);
  cVar46 = (char)(int)(auVar69._0_4_ * 0.5);
  cVar47 = (char)(int)(auVar62._0_4_ * 0.5);
  if ((int)uVar27 < (int)uVar7) {
    uVar57 = uVar26 * -0xb + 0x230;
    uVar22 = uVar26 * -0xb + 0x226;
    lVar56 = 3;
    do {
      iVar10 = (int)lVar56 * 0xf;
      uVar48 = uVar57;
      uVar23 = uVar22;
      uVar17 = uVar27;
      do {
        if ((uVar17 + (int)lVar56 & 1) == 0) {
          iVar28 = (int)uVar41;
          uVar18 = iVar28 + 0x179;
          uVar41 = (ulonglong)uVar18;
          if ((int)uVar15 < 0xb) {
            uVar24 = (uVar17 + iVar10) * 0xb;
            iVar32 = 10;
            iVar11 = 0xb;
            uVar39 = uVar48;
            do {
              if (iVar32 < 0 || 0xe < uVar17) {
                if (1 < iVar11 && uVar17 < 0xf) goto LAB_180443343;
              }
              else if ((((1 < iVar11) &&
                        (lVar29 = (ulonglong)uVar39 * 3, *(char *)((longlong)_Dst + lVar29) == '\0')
                        ) && (*(char *)((longlong)param_1 + lVar29 + 0x11) == '\0')) &&
                      ((*(char *)((longlong)param_1 + lVar29 + 0x12) == '\0' && (uVar17 < 0xf)))) {
LAB_180443343:
                lVar29 = (ulonglong)(uVar39 - 1) * 3;
                if ((*(char *)((longlong)_Dst + lVar29) != '\0') ||
                   ((*(char *)((longlong)param_1 + lVar29 + 0x11) != '\0' ||
                    (*(char *)((longlong)param_1 + lVar29 + 0x12) != '\0')))) {
                  uVar18 = (uVar18 >> 0x10 ^ uVar18 ^ 0x3d) * 9;
                  uVar18 = (uVar18 >> 4 ^ uVar18) * 0x27d4eb2d;
                  if ((((byte)(uVar18 >> 0xf) ^ (byte)uVar18) & -1 < iVar32) != 0) {
                    lVar29 = (ulonglong)uVar39 * 3;
                    *(char *)((longlong)_Dst + lVar29) = cVar45;
                    *(char *)((longlong)param_1 + lVar29 + 0x11) = cVar46;
                    *(char *)((longlong)param_1 + lVar29 + 0x12) = cVar47;
                    if (0x1ffff < uVar39) goto LAB_180442307;
                    bVar1 = (byte)uVar39 & 0x3f;
                    _Dst_00[uVar39 >> 6] =
                         _Dst_00[uVar39 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
                    ;
                  }
                  uVar41 = (ulonglong)(iVar28 + 0x17a);
                  break;
                }
              }
              iVar32 = iVar32 + -1;
              uVar39 = uVar39 - 1;
              iVar11 = iVar11 + -1;
            } while ((int)uVar15 < iVar11);
            uVar19 = (ulonglong)(uVar24 + 1);
            uVar21 = (ulonglong)uVar24;
            if (0xe < uVar17) goto LAB_180443470;
LAB_180443424:
            lVar29 = uVar21 * 3;
            if (((*(char *)((longlong)_Dst + lVar29) != '\0') ||
                (*(char *)((longlong)param_1 + lVar29 + 0x11) != '\0')) ||
               (*(char *)((longlong)param_1 + lVar29 + 0x12) != '\0')) goto LAB_180443470;
            lVar29 = uVar19 * 3;
            uVar20 = uVar41;
            uVar18 = uVar23;
            if ((*(char *)((longlong)_Dst + lVar29) == '\0') &&
               (*(char *)((longlong)param_1 + lVar29 + 0x11) == '\0')) {
              lVar33 = 0;
              if (*(char *)((longlong)param_1 + lVar29 + 0x12) == '\0') goto LAB_180443470;
            }
            else {
              lVar33 = 0;
            }
LAB_180443610:
            uVar41 = (ulonglong)((uint)uVar20 + 1);
            uVar24 = ((uint)(uVar20 >> 0x10) ^ (uint)uVar20 ^ 0x3d) * 9;
            uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
            if (((uVar24 >> 0xf ^ uVar24) & 1) != 0) {
              uVar21 = lVar33 + (ulonglong)((iVar10 + uVar17) * 0xb);
              lVar29 = uVar21 * 3;
              *(char *)((longlong)_Dst + lVar29) = cVar45;
              *(char *)((longlong)param_1 + lVar29 + 0x11) = cVar46;
              *(char *)((longlong)param_1 + lVar29 + 0x12) = cVar47;
              if (0x1ffff < uVar18) goto LAB_180442307;
              bVar1 = (byte)uVar21 & 0x3f;
              _Dst_00[uVar21 >> 6] =
                   _Dst_00[uVar21 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
          }
          else {
            uVar18 = (uVar17 + iVar10) * 0xb;
            uVar19 = (ulonglong)(uVar18 + 1);
            uVar21 = (ulonglong)uVar18;
            if (uVar17 < 0xf) goto LAB_180443424;
LAB_180443470:
            uVar20 = uVar41;
            if (((uVar17 < 0xf) &&
                (lVar29 = uVar21 * 3, *(char *)((longlong)param_1 + lVar29 + 0x13) == '\0')) &&
               ((*(char *)((longlong)param_1 + lVar29 + 0x14) == '\0' &&
                (*(char *)((longlong)param_1 + lVar29 + 0x15) == '\0')))) {
              uVar18 = uVar23 + 1;
              lVar29 = uVar19 * 3;
              lVar33 = 1;
              if (((*(char *)((longlong)param_1 + lVar29 + 0x13) != '\0') ||
                  (*(char *)((longlong)param_1 + lVar29 + 0x14) != '\0')) ||
                 (*(char *)((longlong)param_1 + lVar29 + 0x15) != '\0')) goto LAB_180443610;
            }
            if (((uVar17 < 0xf) &&
                (lVar29 = uVar21 * 3, *(char *)((longlong)param_1 + lVar29 + 0x16) == '\0')) &&
               ((*(char *)((longlong)param_1 + lVar29 + 0x17) == '\0' &&
                (*(char *)((longlong)param_1 + lVar29 + 0x18) == '\0')))) {
              uVar18 = uVar23 + 2;
              lVar29 = uVar19 * 3;
              lVar33 = 2;
              if (((*(char *)((longlong)param_1 + lVar29 + 0x16) != '\0') ||
                  (*(char *)((longlong)param_1 + lVar29 + 0x17) != '\0')) ||
                 (*(char *)((longlong)param_1 + lVar29 + 0x18) != '\0')) goto LAB_180443610;
            }
            if ((((uVar17 < 0xf) &&
                 (lVar29 = uVar21 * 3, *(char *)((longlong)param_1 + lVar29 + 0x19) == '\0')) &&
                (*(char *)((longlong)param_1 + lVar29 + 0x1a) == '\0')) &&
               (*(char *)((longlong)param_1 + lVar29 + 0x1b) == '\0')) {
              uVar18 = uVar23 + 3;
              lVar29 = uVar19 * 3;
              lVar33 = 3;
              if (((*(char *)((longlong)param_1 + lVar29 + 0x19) != '\0') ||
                  (*(char *)((longlong)param_1 + lVar29 + 0x1a) != '\0')) ||
                 (*(char *)((longlong)param_1 + lVar29 + 0x1b) != '\0')) goto LAB_180443610;
            }
            if (((uVar31 != 3) && (uVar17 < 0xf)) &&
               ((lVar29 = uVar21 * 3, *(char *)((longlong)param_1 + lVar29 + 0x1c) == '\0' &&
                ((*(char *)((longlong)param_1 + lVar29 + 0x1d) == '\0' &&
                 (*(char *)((longlong)param_1 + lVar29 + 0x1e) == '\0')))))) {
              uVar18 = uVar23 + 4;
              lVar29 = uVar19 * 3;
              lVar33 = 4;
              if ((*(char *)((longlong)param_1 + lVar29 + 0x1c) != '\0') ||
                 ((*(char *)((longlong)param_1 + lVar29 + 0x1d) != '\0' ||
                  (*(char *)((longlong)param_1 + lVar29 + 0x1e) != '\0')))) goto LAB_180443610;
            }
          }
        }
        uVar17 = uVar17 + 1;
        uVar48 = uVar48 + 0xb;
        uVar23 = uVar23 + 0xb;
      } while (uVar17 != uVar7);
      lVar56 = lVar56 + 1;
      uVar57 = uVar57 + 0xa5;
      uVar22 = uVar22 + 0xa5;
    } while (lVar56 != 7);
  }
  uVar13 = (ulonglong)((9 - uVar26) + (uint)(9 - uVar26 == 0));
  lVar56 = uVar52 * 3;
  pcVar25 = (char *)((longlong)param_1 + lVar56 + 0x5dd);
  uVar21 = uVar52 + 0x1ef;
  uVar19 = uVar52 + 0x294;
  pcVar35 = (char *)((longlong)param_1 + lVar56 + 0x7cc);
  uVar20 = uVar52 + 0x339;
  pcVar55 = (char *)((longlong)param_1 + lVar56 + 0x9bb);
  do {
    uVar22 = (uint)uVar41;
    if ((uVar40 & 1) == 0) {
joined_r0x000180443916:
      if ((uVar40 & 1) != 0) goto LAB_180443920;
LAB_18044373a:
      uVar26 = uVar22 + 0x179;
      if (uVar40 < 0xb) {
        uVar50 = 0;
        uVar53 = uVar19;
        pcVar43 = pcVar35;
        do {
          if (((*pcVar43 == '\0') && (pcVar43[1] == '\0')) &&
             ((pcVar43[2] == '\0' &&
              (((pcVar43[0x21] != '\0' || (pcVar43[0x22] != '\0')) || (pcVar43[0x23] != '\0')))))) {
            uVar22 = uVar22 + 0x17a;
            uVar41 = (ulonglong)uVar22;
            uVar26 = (uVar26 >> 0x10 ^ uVar26 ^ 0x3d) * 9;
            uVar27 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
            uVar26 = uVar22;
            if ((uVar50 < 0xf & ((byte)(uVar27 >> 0xf) ^ (byte)uVar27)) == 1) {
              *pcVar43 = cVar45;
              pcVar43[1] = cVar46;
              pcVar43[2] = cVar47;
              bVar1 = (byte)uVar53 & 0x3f;
              _Dst_00[uVar53 >> 6] =
                   _Dst_00[uVar53 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            goto joined_r0x000180443a38;
          }
          uVar50 = uVar50 + 1;
          uVar53 = uVar53 + 0xb;
          pcVar43 = pcVar43 + 0x21;
        } while (uVar13 != uVar50);
        uVar41 = (ulonglong)uVar26;
      }
      else {
        uVar41 = (ulonglong)uVar26;
      }
    }
    else {
      uVar26 = uVar22 + 0x179;
      if (10 < uVar40) {
        uVar41 = (ulonglong)uVar26;
        uVar22 = uVar26;
        goto joined_r0x000180443916;
      }
      uVar53 = 0;
      uVar41 = uVar21;
      pcVar43 = pcVar25;
      do {
        if ((((*pcVar43 == '\0') && (pcVar43[1] == '\0')) && (pcVar43[2] == '\0')) &&
           (((pcVar43[0x21] != '\0' || (pcVar43[0x22] != '\0')) || (pcVar43[0x23] != '\0')))) {
          uVar26 = (uVar26 >> 0x10 ^ uVar26 ^ 0x3d) * 9;
          uVar27 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
          uVar26 = uVar22 + 0x17a;
          if ((uVar53 < 0xf & ((byte)(uVar27 >> 0xf) ^ (byte)uVar27)) == 1) {
            *pcVar43 = cVar45;
            pcVar43[1] = cVar46;
            pcVar43[2] = cVar47;
            bVar1 = (byte)uVar41 & 0x3f;
            _Dst_00[uVar41 >> 6] =
                 _Dst_00[uVar41 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          break;
        }
        uVar53 = uVar53 + 1;
        pcVar43 = pcVar43 + 0x21;
        uVar41 = uVar41 + 0xb;
      } while (uVar13 != uVar53);
      uVar22 = uVar26;
      uVar41 = (ulonglong)uVar22;
      if ((uVar40 & 1) == 0) goto LAB_18044373a;
LAB_180443920:
      uVar26 = (uint)uVar41;
    }
joined_r0x000180443a38:
    if ((uVar40 & 1) != 0) {
      uVar22 = uVar26 + 0x179;
      uVar41 = (ulonglong)uVar22;
      if (uVar40 < 0xb) {
        uVar50 = 0;
        uVar53 = uVar20;
        pcVar43 = pcVar55;
        do {
          if (((*pcVar43 == '\0') && (pcVar43[1] == '\0')) &&
             ((pcVar43[2] == '\0' &&
              (((pcVar43[0x21] != '\0' || (pcVar43[0x22] != '\0')) || (pcVar43[0x23] != '\0')))))) {
            uVar41 = (ulonglong)(uVar26 + 0x17a);
            uVar22 = (uVar22 >> 0x10 ^ uVar22 ^ 0x3d) * 9;
            uVar22 = (uVar22 >> 4 ^ uVar22) * 0x27d4eb2d;
            if ((uVar50 < 0xf & ((byte)(uVar22 >> 0xf) ^ (byte)uVar22)) == 1) {
              *pcVar43 = cVar45;
              pcVar43[1] = cVar46;
              pcVar43[2] = cVar47;
              bVar1 = (byte)uVar53 & 0x3f;
              _Dst_00[uVar53 >> 6] =
                   _Dst_00[uVar53 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            goto LAB_180443703;
          }
          uVar50 = uVar50 + 1;
          uVar53 = uVar53 + 0xb;
          pcVar43 = pcVar43 + 0x21;
        } while (uVar13 != uVar50);
        uVar41 = (ulonglong)uVar22;
      }
    }
LAB_180443703:
    uVar40 = uVar40 + 1;
    pcVar25 = pcVar25 + 3;
    uVar21 = uVar21 + 1;
    uVar19 = uVar19 + 1;
    pcVar35 = pcVar35 + 3;
    uVar20 = uVar20 + 1;
    pcVar55 = pcVar55 + 3;
  } while (uVar9 != (uint)uVar40);
  uVar21 = (ulonglong)(uVar6 * 0xb + 0x1d9);
  uVar40 = (ulonglong)(uVar6 * 0xb + 0x27e);
  uVar22 = 4 - uVar3;
  if (4 - uVar3 < uVar5) {
    uVar22 = uVar5;
  }
  lVar56 = uVar52 * 3 + 0x12;
  lVar29 = 0;
  do {
    if ((uVar52 + lVar29 < 0xb) && (uVar7 < 0xf)) {
      *(undefined2 *)((longlong)param_1 + lVar56 + uVar21 * 3 + -2) = 0x4d72;
      *(undefined1 *)((longlong)param_1 + lVar56 + uVar21 * 3) = 0x47;
      if (0x1ffff < (int)lVar29 + iVar16 + 0x1dcU) goto LAB_180442307;
      uVar41 = uVar21 + uVar52 + lVar29;
      bVar1 = (byte)uVar41 & 0x3f;
      _Dst_00[uVar41 >> 6] =
           _Dst_00[uVar41 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      *(undefined2 *)((longlong)param_1 + lVar56 + uVar40 * 3 + -2) = 0x4d72;
      *(undefined1 *)((longlong)param_1 + lVar56 + uVar40 * 3) = 0x47;
      if (0x1ffff < (int)lVar29 + iVar16 + 0x281U) goto LAB_180442307;
      uVar41 = uVar40 + uVar52 + lVar29;
      bVar1 = (byte)uVar41 & 0x3f;
      _Dst_00[uVar41 >> 6] =
           _Dst_00[uVar41 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    }
    lVar29 = lVar29 + 1;
    lVar56 = lVar56 + 3;
  } while (uVar3 + uVar22 + -3 != (int)lVar29);
  uVar40 = (ulonglong)(uVar6 * 0xb + 0x1ce);
  uVar41 = (ulonglong)(uVar6 * 0xb + 0x273);
  uVar21 = (ulonglong)(2 - uVar3);
  lVar56 = uVar21 * 3 + 0x12;
  lVar29 = 0;
  do {
    if (uVar6 - 3 < 0xf) {
      *(undefined2 *)((longlong)param_1 + lVar56 + uVar40 * 3 + -2) = 0x4d72;
      *(undefined1 *)((longlong)param_1 + lVar56 + uVar40 * 3) = 0x47;
      if (0x1ffff < (int)lVar29 + iVar16 + 0x1d0U) goto LAB_180442307;
      uVar19 = uVar40 + uVar21 + lVar29;
      bVar1 = (byte)uVar19 & 0x3f;
      _Dst_00[uVar19 >> 6] =
           _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      *(undefined2 *)((longlong)param_1 + lVar56 + uVar41 * 3 + -2) = 0x4d72;
      *(undefined1 *)((longlong)param_1 + lVar56 + uVar41 * 3) = 0x47;
      if (0x1ffff < (int)lVar29 + iVar16 + 0x275U) goto LAB_180442307;
      uVar19 = uVar41 + uVar21 + lVar29;
      bVar1 = (byte)uVar19 & 0x3f;
      _Dst_00[uVar19 >> 6] =
           _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    }
    lVar56 = lVar56 + 3;
    lVar29 = lVar29 + 1;
  } while ((uVar14 & 1) * 2 + 7 != (int)lVar29);
  uVar31 = uVar31 ^ 3;
  uVar21 = (ulonglong)uVar31;
  uVar3 = *(uint *)((longlong)param_1 + 4);
  uVar41 = (ulonglong)uVar3;
  uVar19 = (ulonglong)((uVar6 + 0x49) * uVar3);
  puVar49 = (undefined1 *)((longlong)param_1 + (uVar21 + uVar19) * 3 + 0x12);
  uVar40 = uVar21;
  do {
    if (((longlong)uVar40 < (longlong)(int)uVar3) && (uVar7 < 0xf)) {
      uVar20 = uVar19 + uVar40;
      *(undefined2 *)(puVar49 + -2) = 0x4d72;
      *puVar49 = 0x47;
      if (0x1ffff < (uint)uVar20) goto LAB_180442307;
      bVar1 = (byte)uVar20 & 0x3f;
      _Dst_00[uVar20 >> 6] =
           _Dst_00[uVar20 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
    }
    uVar40 = uVar40 + 1;
    puVar49 = puVar49 + 3;
  } while (uVar31 + uVar37 + 9 != uVar40);
  iVar10 = *(int *)(param_1 + 1);
  iVar28 = *(int *)((longlong)param_1 + 0xc);
  iVar32 = (uVar6 + iVar10 * 4 + -2) * uVar3;
  uVar6 = uVar31 + iVar32;
  uVar40 = (ulonglong)((uVar7 + iVar10 * 4) * uVar3);
  if ((((int)uVar31 < (int)uVar3 && -1 < (int)uVar7) && (int)uVar7 < iVar10) && 4 < iVar28) {
    uVar19 = uVar40 + uVar21;
    *(undefined2 *)((longlong)_Dst + uVar19 * 3) = 0x4d72;
    *(undefined1 *)((longlong)param_1 + uVar19 * 3 + 0x12) = 0x47;
    if (0x1ffff < uVar6) goto LAB_180442307;
    bVar1 = (byte)uVar19 & 0x3f;
    _Dst_00[uVar19 >> 6] =
         _Dst_00[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
  }
  uVar21 = uVar21 + 1;
  if ((uVar21 < uVar59) &&
     ((((longlong)uVar21 < (longlong)(int)uVar3 && -1 < (int)uVar7) && (int)uVar7 < iVar10) &&
      4 < iVar28)) {
    uVar21 = uVar21 + uVar40;
    *(undefined2 *)((longlong)_Dst + uVar21 * 3) = 0x4d72;
    *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0x47;
    if (uVar6 - 0x1ffff < 0xfffe0000) goto LAB_180442307;
    bVar1 = (byte)uVar21 & 0x3f;
    _Dst_00[uVar21 >> 6] =
         _Dst_00[uVar21 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
  }
  if (4 < iVar28 && ((-1 < (int)uVar7 && (int)(iVar4 + 6U) < (int)uVar3) && (int)uVar7 < iVar10)) {
    uVar21 = (ulonglong)((uVar7 + iVar10 * 4) * uVar3) + (ulonglong)(iVar4 + 6U);
    *(undefined2 *)((longlong)_Dst + uVar21 * 3) = 0x4d72;
    *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 0x47;
    if ((uVar5 + iVar32) - 0x1ffff < 0xfffe0000) {
LAB_180442307:
                    /* WARNING: Subroutine does not return */
      FUN_1801345c0();
    }
    bVar1 = (byte)uVar21 & 0x3f;
    uVar41 = -2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1;
    _Dst_00[uVar21 >> 6] = _Dst_00[uVar21 >> 6] & uVar41;
  }
  FUN_1803908d0(param_1,CONCAT71((int7)(uVar41 >> 8),1));
  return;
}



// ===== FUN_18035bb20 @ 18035bb20 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18035bb20(int param_1,int param_2,char *param_3)

{
  short *psVar1;
  longlong lVar2;
  byte bVar3;
  short sVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  byte *pbVar14;
  sbyte sVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  char *pcVar22;
  undefined2 uVar23;
  char *pcVar24;
  uint uVar25;
  ulonglong uVar26;
  uint uVar27;
  longlong lVar28;
  int iVar29;
  longlong lVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  uint uVar34;
  uint uVar35;
  bool bVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  uint local_278;
  uint local_270;
  uint local_268;
  uint local_260;
  uint local_230;
  uint local_228;
  uint local_208;
  uint local_1fc;
  uint local_1f8;
  byte local_1f4;
  char local_1f3;
  char local_1f2;
  ulonglong local_1f0;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  undefined1 local_1c8 [24];
  undefined1 local_1b0 [368];
  
  FUN_1801ef5b0(local_1b0,param_1,param_2);
  FUN_180353b60(local_1b0,param_1,param_2,param_3,(byte)(param_3[4] - 0x14U) < 0xfb);
  FUN_180374650(&local_1fc,param_1,param_2,param_3);
  if (local_1f2 == '\x01') {
    uVar26 = (ulonglong)local_1fc;
    uVar33 = (ulonglong)local_1f8;
    if (local_1f3 == '\x05') {
      if ((local_1fc < 0xfffffff1) && (local_1f8 < 0xfffffff1)) {
        uVar12 = local_1f8 * 0x40;
        local_268 = uVar12 + 0xc0 & 0xfc0;
        local_228 = uVar12 + 0x140 & 0xfc0;
        iVar29 = 0;
        do {
          uVar20 = local_1fc + iVar29 & 0x3f;
          uVar31 = (ulonglong)(uVar20 | uVar12 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x40 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x80 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | local_268);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x100 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | local_228);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x180 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x1c0 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x200 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x240 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x280 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x2c0 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x300 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x340 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x380 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          iVar29 = iVar29 + 1;
        } while (iVar29 != 0xf);
      }
      uVar12 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0xbd86f7d8;
      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
      uVar20 = local_1fc * 0x165667b1 + local_1f8 * 0x27d4eb2f + 0xb62ae3fa;
      uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
      uVar12 = (uVar20 >> 0x10 ^ uVar20) + (uVar12 >> 0x10 ^ uVar12);
      iVar29 = local_1fc + 1;
      local_260 = 1;
      local_268 = 0xd;
      cVar8 = '\0';
      do {
        uVar9 = 0xd;
        uVar20 = 1;
        do {
          uVar10 = uVar12 + 1;
          uVar11 = (uVar12 >> 0x10 ^ uVar12 ^ 0x3d) * 9;
          uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
          if (((uVar11 >> 0xf ^ uVar11) & 3) != 0) {
            uVar10 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
            uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
            uVar11 = ((uVar10 >> 0xf ^ uVar10) & 1) + 1;
            uVar10 = uVar12 + 3;
            uVar12 = (uVar12 + 2 >> 0x10 ^ uVar12 + 2 ^ 0x3d) * 9;
            uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
            uVar12 = ((uVar12 >> 0xf ^ uVar12) & 1) + 1;
            cVar8 = cVar8 + '\x01';
            if (uVar9 < uVar12) {
              uVar12 = uVar9;
            }
            uVar34 = (uVar20 + local_1f8) * 0x40;
            if (local_268 < uVar11) {
              uVar11 = local_268;
            }
            uVar27 = 0;
            do {
              uVar35 = iVar29 + uVar27 & 0x3f;
              if ((uVar27 == 0) ||
                 (uVar25 = uVar10 >> 0x10 ^ uVar10, uVar10 = uVar10 + 1,
                 uVar25 = (uVar25 ^ 0x3d) * 9, uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d,
                 uVar17 = (uVar25 >> 0xf ^ uVar25) * -0x55555555, uVar25 = uVar10,
                 0x2aaaaaaa < (uVar17 >> 1 | (uint)((uVar17 & 1) != 0) << 0x1f))) {
                psVar1 = (short *)(param_3 + (ulonglong)(uVar34 & 0xfc0 | uVar35) * 0x18 + 6);
                uVar17 = uVar10 + 1;
                uVar25 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
                uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
                uVar25 = (uVar25 >> 0xf ^ uVar25) & 7;
                if (uVar25 < 2) {
                  psVar1[7] = 0x1200;
LAB_18035cf70:
                  psVar1[4] = 0x800;
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  psVar1[2] = 0;
                  uVar25 = uVar17;
                }
                else {
                  if (uVar25 < 4) {
                    psVar1[7] = 0x1100;
                    goto LAB_18035cf70;
                  }
                  if (uVar25 < 6) {
                    psVar1[7] = 0x1300;
                    goto LAB_18035cf70;
                  }
                  uVar25 = uVar10 + 2;
                  uVar10 = (uVar17 >> 0x10 ^ uVar17 ^ 0x3d) * 9;
                  uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
                  uVar10 = uVar10 >> 0xf ^ uVar10;
                  sVar15 = ((uVar10 & 3) == 0) + 1;
                  psVar1[7] = 0x1400;
                  *(char *)(psVar1 + 4) = '\0';
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  *(sbyte *)((longlong)psVar1 + 9) = sVar15 * '\b';
                  psVar1[2] = 0;
                  *(byte *)(psVar1 + 8) = ~(byte)(-1 << sVar15);
                  if ((uVar10 & 3) == 0) {
                    *(char *)((longlong)psVar1 + 0x11) = '\x01';
                  }
                }
                *(char *)((longlong)psVar1 + 0xb) = cVar8;
              }
              uVar10 = uVar25;
              if ((uVar12 != 1) &&
                 (uVar10 = uVar25 + 1, uVar17 = (uVar25 >> 0x10 ^ uVar25 ^ 0x3d) * 9,
                 uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d,
                 uVar17 = (uVar17 >> 0xf ^ uVar17) * -0x55555555,
                 0x2aaaaaaa < (uVar17 >> 1 | (uint)((uVar17 & 1) != 0) << 0x1f))) {
                psVar1 = (short *)(param_3 + (ulonglong)(uVar35 | uVar34 + 0x40 & 0xfc0) * 0x18 + 6)
                ;
                uVar35 = uVar25 + 2;
                uVar10 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
                uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
                uVar10 = (uVar10 >> 0xf ^ uVar10) & 7;
                if (uVar10 < 2) {
                  psVar1[7] = 0x1200;
LAB_18035ce8a:
                  psVar1[4] = 0x800;
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  psVar1[2] = 0;
                  uVar10 = uVar35;
                }
                else {
                  if (uVar10 < 4) {
                    psVar1[7] = 0x1100;
                    goto LAB_18035ce8a;
                  }
                  if (uVar10 < 6) {
                    psVar1[7] = 0x1300;
                    goto LAB_18035ce8a;
                  }
                  uVar10 = uVar25 + 3;
                  uVar35 = (uVar35 >> 0x10 ^ uVar35 ^ 0x3d) * 9;
                  uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                  uVar35 = uVar35 >> 0xf ^ uVar35;
                  sVar15 = ((uVar35 & 3) == 0) + 1;
                  psVar1[7] = 0x1400;
                  *(char *)(psVar1 + 4) = '\0';
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  *(sbyte *)((longlong)psVar1 + 9) = sVar15 * '\b';
                  psVar1[2] = 0;
                  *(byte *)(psVar1 + 8) = ~(byte)(-1 << sVar15);
                  if ((uVar35 & 3) == 0) {
                    *(char *)((longlong)psVar1 + 0x11) = '\x01';
                  }
                }
                *(char *)((longlong)psVar1 + 0xb) = cVar8;
              }
              uVar27 = uVar27 + 1;
            } while (uVar11 != uVar27);
          }
          uVar12 = uVar10;
          uVar9 = uVar9 - 3;
          bVar36 = uVar20 < 0xb;
          uVar20 = uVar20 + 3;
        } while (bVar36);
        local_268 = local_268 - 3;
        iVar29 = iVar29 + 3;
        bVar36 = local_260 < 0xb;
        local_260 = local_260 + 3;
      } while (bVar36);
      if (local_1f8 < 0xfffffff1 && local_1fc < 0xfffffff1) {
        lVar18 = uVar33 * 0x600 + uVar26 * 0x18 + 0x630;
        iVar19 = local_1f8 * 0x40;
        uVar12 = local_1fc - 1;
        iVar29 = local_1fc + iVar19 + -0x41;
        iVar16 = (local_1fc - 0x3f) + iVar19;
        iVar19 = iVar19 + local_1fc + -0x40;
        do {
          lVar28 = uVar33 * 0x600 + (ulonglong)uVar12 * 0x18;
          uVar31 = uVar26 + 1;
          lVar30 = 0;
          pcVar24 = param_3;
          uVar32 = uVar33;
          do {
            iVar7 = (int)lVar30;
            uVar13 = (ulonglong)((int)(uVar33 * 0x40) + iVar7 & 0xfc0U | (uint)uVar26 & 0x3f);
            pcVar22 = param_3 + uVar13 * 0x18 + 6;
            if ((((param_3[uVar13 * 0x18 + 0x14] == '\n') ||
                 (bVar3 = pcVar22[0xf], bVar3 - 3 < 0x16)) || (bVar3 == 1)) ||
               ((bVar3 == 0x1c ||
                (param_3[uVar13 * 0x18 + 0x14] == '\x02' || (byte)(bVar3 - 0xb) < 3)))) {
              lVar2 = uVar33 * 0x40 + lVar30;
              if ((uint)uVar26 - 1 < 0x40) {
                if ((int)uVar32 - 1U < 0x40) {
                  uVar13 = (ulonglong)(uint)(iVar29 + iVar7);
                  *(undefined2 *)(param_3 + uVar13 * 0x18 + 6) = *(undefined2 *)pcVar22;
                  param_3[uVar13 * 0x18 + 0x12] = pcVar22[0xc];
                  param_3[uVar13 * 0x18 + 0x18] = '\0';
                  param_3[uVar13 * 0x18 + 0x10] = '\0';
                }
                if (uVar32 < 0x40) {
                  uVar23 = *(undefined2 *)pcVar22;
                  *(undefined2 *)(pcVar24 + lVar28 + 6) = uVar23;
                  cVar8 = pcVar22[0xc];
                  pcVar24[lVar28 + 0x12] = cVar8;
                  pcVar24[lVar28 + 0x18] = '\0';
                  pcVar24[lVar28 + 0x10] = '\0';
                  if (lVar2 != 0xfc0) {
                    *(undefined2 *)(pcVar24 + lVar28 + 0x606) = uVar23;
                    pcVar24[lVar28 + 0x612] = cVar8;
                    pcVar24[lVar28 + 0x618] = '\0';
                    pcVar24[lVar28 + 0x610] = '\0';
                  }
                }
              }
              if (uVar26 < 0x40) {
                uVar20 = (int)uVar32 - 1;
                if (uVar20 < 0x40) {
                  uVar13 = (ulonglong)(uint)(iVar19 + iVar7);
                  *(undefined2 *)(param_3 + uVar13 * 0x18 + 6) = *(undefined2 *)pcVar22;
                  param_3[uVar13 * 0x18 + 0x12] = pcVar22[0xc];
                  param_3[uVar13 * 0x18 + 0x18] = '\0';
                  param_3[uVar13 * 0x18 + 0x10] = '\0';
                }
                if (uVar32 < 0x40) {
                  uVar23 = *(undefined2 *)pcVar22;
                  *(undefined2 *)(pcVar24 + lVar18 + -0x62a) = uVar23;
                  cVar8 = pcVar22[0xc];
                  pcVar24[lVar18 + -0x61e] = cVar8;
                  pcVar24[lVar18 + -0x618] = '\0';
                  pcVar24[lVar18 + -0x620] = '\0';
                  if (lVar2 != 0xfc0) {
                    *(undefined2 *)(pcVar24 + lVar18 + -0x2a) = uVar23;
                    pcVar24[lVar18 + -0x1e] = cVar8;
                    pcVar24[lVar18 + -0x18] = '\0';
                    pcVar24[lVar18 + -0x20] = '\0';
                  }
                }
                if (uVar26 < 0x3f) {
                  if (uVar20 < 0x40) {
                    uVar13 = (ulonglong)(uint)(iVar16 + iVar7);
                    *(undefined2 *)(param_3 + uVar13 * 0x18 + 6) = *(undefined2 *)pcVar22;
                    param_3[uVar13 * 0x18 + 0x12] = pcVar22[0xc];
                    param_3[uVar13 * 0x18 + 0x18] = '\0';
                    param_3[uVar13 * 0x18 + 0x10] = '\0';
                  }
                  if (uVar32 < 0x40) {
                    uVar23 = *(undefined2 *)pcVar22;
                    *(undefined2 *)(pcVar24 + lVar18 + -0x612) = uVar23;
                    cVar8 = pcVar22[0xc];
                    pcVar24[lVar18 + -0x606] = cVar8;
                    pcVar24[lVar18 + -0x600] = '\0';
                    pcVar24[lVar18 + -0x608] = '\0';
                    if (lVar2 != 0xfc0) {
                      *(undefined2 *)(pcVar24 + lVar18 + -0x12) = uVar23;
                      pcVar24[lVar18 + -6] = cVar8;
                      pcVar24[lVar18] = '\0';
                      pcVar24[lVar18 + -8] = '\0';
                    }
                  }
                }
              }
            }
            uVar32 = uVar32 + 1;
            lVar30 = lVar30 + 0x40;
            pcVar24 = pcVar24 + 0x600;
          } while (uVar33 + 0xf != uVar32);
          lVar18 = lVar18 + 0x18;
          uVar12 = uVar12 + 1;
          iVar29 = iVar29 + 1;
          iVar16 = iVar16 + 1;
          iVar19 = iVar19 + 1;
          uVar26 = uVar31;
        } while (uVar31 != local_1fc + 0xf);
      }
    }
    else if (local_1f3 == '\x02') {
      if ((((byte)(param_3[4] - 0xfU) < 5) ||
          (uVar12 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x7d39f51d,
          uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61, ((uVar12 >> 0x10 ^ uVar12) & 1) == 0)) ||
         (cVar8 = FUN_180375440(param_1,param_2,param_3), cVar8 == '\0')) {
        uVar12 = local_1f8 * 0x40 - 0x40 & 0xfc0;
        uVar34 = local_1f8 * 0x40;
        uVar20 = uVar34 & 0xfc0;
        local_270 = uVar34 + 0x40 & 0xfc0;
        uVar9 = (local_1f8 + 2 & 0x3f) << 6;
        local_278 = uVar34 + 0xc0 & 0xfc0;
        local_268 = uVar34 + 0x100 & 0xfc0;
        local_260 = uVar34 + 0x140 & 0xfc0;
        uVar10 = uVar34 + 0x180 & 0xfc0;
        local_228 = uVar34 + 0x1c0 & 0xfc0;
        local_230 = uVar34 + 0x200 & 0xfc0;
        local_208 = uVar34 + 0x240 & 0xfc0;
        uVar11 = uVar34 + 0x280 & 0xfc0;
        local_1d4 = uVar34 + 0x2c0 & 0xfc0;
        local_1d8 = uVar34 + 0x300 & 0xfc0;
        local_1dc = (local_1f8 + 0xd & 0x3f) << 6;
        uVar35 = uVar34 + 0x380 & 0xfc0;
        uVar27 = local_1f8 * 0x40 + 0x3c0 & 0xfc0;
        local_1e4 = (uint)local_1f4;
        uVar34 = 0;
        iVar29 = -1;
        do {
          uVar25 = local_1fc + iVar29 & 0x3f;
          uVar34 = (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar27) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar35) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_1dc) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_1d8) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_1d4) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar11) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_208) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_230) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_228) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar10) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_260) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_268) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_278) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar9) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_270) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar20) * 0x18 + 6) +
                   *(ushort *)(param_3 + (ulonglong)(uVar25 | uVar12) * 0x18 + 6) + uVar34;
          iVar29 = iVar29 + 1;
        } while (iVar29 != 0x10);
        iVar29 = -1;
        do {
          uVar25 = local_1fc + iVar29 & 0x3f;
          uVar31 = (ulonglong)(uVar25 | uVar12);
          uVar23 = (undefined2)((ulonglong)uVar34 * 0xe2c4a689 >> 0x28);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar20);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_270);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar9);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_278);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_268);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_260);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar10);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_228);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_230);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_208);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar11);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_1d4);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_1d8);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_1dc);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar35);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar27);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          iVar29 = iVar29 + 1;
        } while (iVar29 != 0x10);
        if ((local_1fc < 0xfffffff1) && (local_1f8 < 0xfffffff1)) {
          local_1cc = local_1fc + 0xd;
          local_1d0 = local_1fc + 0xe;
          local_1e0 = local_1f8 << 6;
          uVar31 = uVar26;
          do {
            uVar12 = (uint)uVar31;
            uVar34 = uVar12 & 0x3f;
            if (uVar12 < local_1fc + 2 || local_1cc <= uVar12) {
              iVar29 = 0;
              uVar27 = local_1e0;
              do {
                uVar31 = (ulonglong)(uVar27 & 0xfc0 | uVar34);
                bVar3 = param_3[uVar31 * 0x18 + 0x12];
                sVar4 = *(short *)(param_3 + uVar31 * 0x18 + 6);
                cVar8 = (local_1f8 + 0xd <= local_1f8 + iVar29) * '\x02' + '\x0e';
                if (local_1f8 + iVar29 < local_1f8 + 2) {
                  cVar8 = '\x10';
                }
                param_3[uVar31 * 0x18 + 0x14] = '\0';
                (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
                (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
                param_3[uVar31 * 0x18 + 0x15] = cVar8;
                *(ushort *)(param_3 + uVar31 * 0x18 + 8) = (ushort)bVar3 + sVar4;
                (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
                (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
                param_3[uVar31 * 0x18 + 0x11] = '\x01';
                (param_3 + uVar31 * 0x18 + 0x16)[0] = '\0';
                (param_3 + uVar31 * 0x18 + 0x16)[1] = '\0';
                iVar29 = iVar29 + 1;
                uVar27 = uVar27 + 0x40;
              } while (iVar29 != 0xf);
            }
            else {
              uVar31 = (ulonglong)(uVar34 | uVar20);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_270);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | uVar9);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_278);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_268);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_260);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | uVar10);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_228);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_230);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_208);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | uVar11);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_1d4);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_1d8);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_1dc);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | uVar35);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
            }
            uVar31 = (ulonglong)(uVar12 + 1);
          } while (uVar12 != local_1d0);
        }
        uVar12 = (local_1e4 * 0x1eef + param_2 + local_1f8 * 0x4273) * 0x27d4eb2f +
                 (local_1fc * 0x32cf + param_1) * 0x165667b1;
        uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
        auVar5._14_2_ = 0;
        auVar5._0_14_ = local_1c8._2_14_;
        local_1c8._0_16_ = auVar5 << 0x10;
        FUN_18037ecb0(param_3,uVar26,uVar33,uVar12 >> 0x10 ^ uVar12,local_1c8);
        param_3[(ulonglong)(uVar20 | local_1fc + 7 & 0x3f) * 0x18 + 0x15] = '\x0f';
      }
    }
    else if (local_1f3 == '\x01') {
      FUN_18034da40(param_1,param_2,uVar26,uVar33,local_1f4,param_3);
      local_1c8._0_12_ = ZEXT812(0);
      local_1c8._12_4_ = 0;
      uVar33 = 0;
      auVar41 = ZEXT1664(ZEXT816(0x427c0000427c0000));
      uVar26 = 0;
      pcVar24 = param_3;
      do {
        pcVar24 = pcVar24 + 0x18;
        uVar31 = 0;
        pcVar22 = pcVar24;
        do {
          FUN_180374c80(&local_1f0,param_1,param_2,uVar33 & 0xffffffff,uVar31 & 0xffffffff);
          auVar40._8_8_ = 0;
          auVar40._0_8_ = local_1f0;
          auVar39._8_8_ = local_1f0;
          auVar39._0_8_ = local_1f0;
          auVar5 = vcmpps_avx(auVar41._0_16_,auVar39,1);
          auVar39 = vcmpps_avx(auVar39,auVar41._0_16_,1);
          auVar5 = vblendps_avx(auVar39,auVar5,3);
          if ((((SUB161(auVar5 >> 0x1f,0) & 1) == 0 && (SUB161(auVar5 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar5 >> 0x5f,0) & 1) == 0) && -1 < auVar5[0xf]) {
            iVar16 = (int)(float)local_1f0;
            auVar5 = vmovshdup_avx(auVar40);
            iVar19 = (int)auVar5._0_4_;
            iVar29 = iVar16 + 0xf;
            if (-1 < iVar16) {
              iVar29 = iVar16;
            }
            iVar16 = iVar19 + 0xf;
            if (-1 < iVar19) {
              iVar16 = iVar19;
            }
            if (((((*(ushort *)(pcVar22 + -0x12) < 0x1fa) || (pcVar22[-6] != '\0')) ||
                 (*pcVar22 != '\0')) || (pcVar22[-3] != '\0')) &&
               (uVar12 = (iVar29 >> 4) + (iVar16 >> 4) * 4, uVar12 < 0x10)) {
              uVar26 = uVar26 | 1L << ((ulonglong)uVar12 & 0x3f);
            }
            if (pcVar22[-4] != '\0') {
              local_1c8[(iVar29 >> 4) + (iVar16 >> 4) * 4] =
                   local_1c8[(iVar29 >> 4) + (iVar16 >> 4) * 4] + '\x01';
            }
          }
          uVar31 = uVar31 + 1;
          pcVar22 = pcVar22 + 0x600;
        } while (uVar31 != 0x40);
        uVar33 = uVar33 + 1;
      } while (uVar33 != 0x40);
      auVar5 = vpmaxub_avx(local_1c8._0_16_,_DAT_1805100f0);
      auVar5 = vpcmpeqb_avx(local_1c8._0_16_,auVar5);
      pcVar24 = param_3 + 0x14;
      auVar42 = ZEXT1664(CONCAT412(1,CONCAT48(1,0x100000001)));
      auVar43 = ZEXT1664(CONCAT412(0xfffffffd,CONCAT48(0xfffffffd,0xfffffffdfffffffd)));
      auVar44 = ZEXT1664((undefined1  [16])0x0);
      uVar31 = 0;
      uVar33 = 0;
      do {
        uVar32 = 0;
        pcVar22 = pcVar24;
        do {
          FUN_180374c80(&local_1f0,param_1,param_2,uVar31 & 0xffffffff,uVar32 & 0xffffffff);
          auVar38._8_8_ = local_1f0;
          auVar38._0_8_ = local_1f0;
          auVar39 = vcmpps_avx(auVar41._0_16_,auVar38,1);
          auVar40 = vcmpps_avx(auVar38,auVar41._0_16_,1);
          auVar39 = vblendps_avx(auVar40,auVar39,3);
          if ((((SUB161(auVar39 >> 0x1f,0) & 1) == 0 && (SUB161(auVar39 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar39 >> 0x5f,0) & 1) == 0) && -1 < auVar39[0xf]) {
            auVar37._0_4_ = (int)(float)local_1f0;
            auVar37._4_4_ = (int)(float)(local_1f0 >> 0x20);
            auVar37._8_8_ = 0;
            auVar39 = vpsrad_avx(auVar37,0x1f);
            auVar39 = vpsrld_avx(auVar39,0x1c);
            auVar6._0_4_ = auVar37._0_4_ + auVar39._0_4_;
            auVar6._4_4_ = auVar37._4_4_ + auVar39._4_4_;
            auVar6._8_4_ = auVar39._8_4_;
            auVar6._12_4_ = auVar39._12_4_;
            auVar39 = vpsrad_avx(auVar6,4);
            uVar12 = auVar39._0_4_ + auVar39._4_4_ * 4;
            uVar13 = 1L << ((byte)uVar12 & 0x3f);
            if ((0xf < uVar12) ||
               ((uVar13 & ((ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) | uVar26)) == 0)) {
              auVar40 = vpslld_avx(auVar39,4);
              auVar38 = vpsubd_avx(auVar37,auVar40);
              auVar40 = vpcmpeqd_avx(auVar38,auVar42._0_16_);
              auVar40 = vpmovsxdq_avx(auVar40);
              iVar29 = vmovmskpd_avx(auVar40);
              if (iVar29 == 0) {
                auVar40 = vpand_avx(auVar43._0_16_,auVar38);
                auVar40 = vpcmpeqd_avx(auVar44._0_16_,auVar40);
                auVar40 = vpmovsxdq_avx(auVar40);
                if ((SUB161(auVar40 >> 0x3f,0) & 1) == 0 && -1 < auVar40[0xf]) {
                  uVar12 = (auVar39._0_4_ + param_1 * 4) * 0x165667b1 +
                           (auVar39._4_4_ + param_2 * 4) * 0x27d4eb2f + 0x90b53b88;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  uVar12 = uVar12 >> 0x10 ^ uVar12;
                  pcVar22[-1] = (char)uVar12 + (char)(uVar12 / 5) * -5 + '\x05';
                }
              }
              else {
                pcVar22[-1] = '\x02';
                if ((((byte)((byte)iVar29 >> 1 & (byte)iVar29) == 1) &&
                    ((0xf < uVar12 || ((uVar13 & uVar33) == 0)))) &&
                   (uVar20 = (auVar37._4_4_ + param_2 * 0x40) * 0x27d4eb2f +
                             (auVar37._0_4_ + param_1 * 0x40) * 0x165667b1,
                   uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61,
                   ((uVar20 >> 0x10 ^ uVar20) & 1) == 0)) {
                  pcVar22[-6] = '\0';
                  pcVar22[-5] = '$';
                  *(ushort *)(pcVar22 + -0xc) =
                       (ushort)(byte)pcVar22[-2] + *(short *)(pcVar22 + -0xe);
                  pcVar22[-10] = '\0';
                  pcVar22[-9] = '\0';
                  pcVar22[0] = '\0';
                  pcVar22[1] = '\n';
                  pcVar22[2] = '\x03';
                  pcVar22[3] = '\x01';
                  if (0xf < uVar12) {
                    uVar13 = 0;
                  }
                  uVar33 = uVar33 | uVar13;
                }
              }
            }
          }
          uVar32 = uVar32 + 1;
          pcVar22 = pcVar22 + 0x600;
        } while (uVar32 != 0x40);
        uVar31 = uVar31 + 1;
        pcVar24 = pcVar24 + 0x18;
      } while (uVar31 != 0x40);
    }
  }
  FUN_180376490(local_1c8,param_1,param_2,&local_1fc);
  FUN_180376ab0(param_1,param_2,local_1c8,param_3);
  FUN_18035a9c0(param_1,param_2,param_3,1);
  pbVar14 = (byte *)(param_3 + 0x1d);
  lVar18 = 0;
  do {
    lVar28 = 0;
    pbVar21 = pbVar14;
    do {
      if ((*pbVar21 & 0x20) != 0) {
        if (pbVar21[-2] == 0x24) {
          if (pbVar21[-8] == 0x1e) {
LAB_18035d87f:
            uVar23 = *(undefined2 *)(pbVar21 + -0x17);
            lVar18 = 0;
            do {
              if ((param_3[lVar18 + 0x1d] & 0x20U) != 0) {
                *(undefined2 *)(param_3 + lVar18 + 6) = uVar23;
                param_3[lVar18 + 0x12] = '\0';
                if (param_3[lVar18 + 0x15] != '\0') {
                  *(undefined2 *)(param_3 + lVar18 + 8) = uVar23;
                }
              }
              if ((param_3[lVar18 + 0x35] & 0x20U) != 0) {
                *(undefined2 *)(param_3 + lVar18 + 0x1e) = uVar23;
                param_3[lVar18 + 0x2a] = '\0';
                if (param_3[lVar18 + 0x2d] != '\0') {
                  *(undefined2 *)(param_3 + lVar18 + 0x20) = uVar23;
                }
              }
              lVar18 = lVar18 + 0x30;
            } while (lVar18 != 0x18000);
            goto LAB_18035d8d9;
          }
        }
        else if ((((uint)lVar28 ^ (uint)(pbVar21[-1] >> 3) | (uint)pbVar21[-1] ^ (uint)lVar18) & 7)
                 == 0) goto LAB_18035d87f;
      }
      lVar28 = lVar28 + 1;
      pbVar21 = pbVar21 + 0x600;
    } while (lVar28 != 0x40);
    lVar18 = lVar18 + 1;
    pbVar14 = pbVar14 + 0x18;
  } while (lVar18 != 0x40);
LAB_18035d8d9:
  if ((local_1f2 == '\x01') && (local_1f3 == '\x01')) {
    FUN_1803791a0(param_1,param_2,local_1f4,param_3);
  }
  return;
}



// ===== FUN_1801bb2e0 @ 1801bb2e0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801bb2e0(undefined8 *param_1,int param_2,int param_3,int param_4,int param_5,char param_6,
                  int param_7,longlong param_8)

{
  byte bVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  undefined *puVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  byte bVar19;
  undefined4 *puVar20;
  ulonglong uVar21;
  int iVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 local_80;
  
  *param_1 = 0;
  param_1[1] = 1;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x14) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0;
  param_1[5] = 0;
  param_1[6] = 1;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x44) = 1;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  param_1[10] = 0;
  param_1[0xb] = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 1;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 1;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 1;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xbc) = 1;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 1;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined8 *)((longlong)param_1 + 0xdc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe4) = 1;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)((longlong)param_1 + 0x104) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 1;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined8 *)((longlong)param_1 + 300) = 0;
  *(undefined8 *)((longlong)param_1 + 0x134) = 1;
  *(undefined4 *)((longlong)param_1 + 0x13c) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 1;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x154) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x164) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 1;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x184) = 1;
  *(undefined4 *)((longlong)param_1 + 0x18c) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 1;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1ac) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1b4) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 1;
  *(undefined4 *)(param_1 + 0x39) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1cc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1dc) = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 1;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)((longlong)param_1 + 500) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1fc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x204) = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 1;
  *(undefined4 *)(param_1 + 0x43) = 0;
  *(undefined8 *)((longlong)param_1 + 0x21c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x224) = 1;
  *(undefined4 *)((longlong)param_1 + 0x22c) = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)((longlong)param_1 + 0x244) = 0;
  *(undefined8 *)((longlong)param_1 + 0x24c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x254) = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 1;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x26c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x274) = 1;
  *(undefined4 *)((longlong)param_1 + 0x27c) = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 1;
  *(undefined4 *)(param_1 + 0x52) = 0;
  *(undefined8 *)((longlong)param_1 + 0x294) = 0;
  *(undefined8 *)((longlong)param_1 + 0x29c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2a4) = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 1;
  *(undefined4 *)(param_1 + 0x57) = 0;
  *(undefined8 *)((longlong)param_1 + 700) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2c4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2cc) = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2ec) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2f4) = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 1;
  *(undefined4 *)(param_1 + 0x61) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x314) = 1;
  *(undefined4 *)((longlong)param_1 + 0x31c) = 0;
  param_1[100] = 0;
  param_1[0x65] = 1;
  *(undefined4 *)(param_1 + 0x66) = 0;
  *(undefined8 *)((longlong)param_1 + 0x334) = 0;
  *(undefined8 *)((longlong)param_1 + 0x33c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x344) = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 1;
  *(undefined4 *)(param_1 + 0x6b) = 0;
  *(undefined8 *)((longlong)param_1 + 0x35c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x364) = 1;
  *(undefined4 *)((longlong)param_1 + 0x36c) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 1;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined8 *)((longlong)param_1 + 900) = 0;
  *(undefined8 *)((longlong)param_1 + 0x38c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x394) = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 1;
  *(undefined4 *)(param_1 + 0x75) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3ac) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3b4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x3bc) = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 1;
  *(undefined4 *)(param_1 + 0x7a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3d4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3dc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x3e4) = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 1;
  *(undefined4 *)(param_1 + 0x7f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3fc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x404) = 1;
  *(undefined4 *)((longlong)param_1 + 0x40c) = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 1;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined8 *)((longlong)param_1 + 0x424) = 0;
  *(undefined8 *)((longlong)param_1 + 0x42c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x434) = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 1;
  *(undefined4 *)(param_1 + 0x89) = 0;
  *(undefined8 *)((longlong)param_1 + 0x44c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x454) = 1;
  *(undefined4 *)((longlong)param_1 + 0x45c) = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 1;
  *(undefined4 *)(param_1 + 0x8e) = 0;
  *(undefined8 *)((longlong)param_1 + 0x474) = 0;
  *(undefined8 *)((longlong)param_1 + 0x47c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x484) = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 1;
  *(undefined4 *)(param_1 + 0x93) = 0;
  *(undefined8 *)((longlong)param_1 + 0x49c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4a4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x4ac) = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 1;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4c4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4cc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x4d4) = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 1;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4f4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x4fc) = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 1;
  *(undefined4 *)(param_1 + 0xa3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x51c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x524) = 1;
  *(undefined4 *)((longlong)param_1 + 0x52c) = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 1;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x544) = 0;
  *(undefined8 *)((longlong)param_1 + 0x54c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x554) = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 1;
  *(undefined4 *)(param_1 + 0xad) = 0;
  *(undefined8 *)((longlong)param_1 + 0x56c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x574) = 1;
  *(undefined4 *)((longlong)param_1 + 0x57c) = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 1;
  *(undefined4 *)(param_1 + 0xb2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x594) = 0;
  *(undefined8 *)((longlong)param_1 + 0x59c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x5a4) = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 1;
  *(undefined4 *)(param_1 + 0xb7) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5bc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5c4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x5cc) = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 1;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5e4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5ec) = 1;
  *(undefined4 *)((longlong)param_1 + 0x5f4) = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 1;
  *(undefined4 *)(param_1 + 0xc1) = 0;
  *(undefined8 *)((longlong)param_1 + 0x60c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x614) = 1;
  *(undefined4 *)((longlong)param_1 + 0x61c) = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 1;
  *(undefined4 *)(param_1 + 0xc6) = 0;
  *(undefined8 *)((longlong)param_1 + 0x634) = 0;
  *(undefined8 *)((longlong)param_1 + 0x63c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x644) = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 1;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  *(undefined8 *)((longlong)param_1 + 0x65c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x664) = 1;
  *(undefined4 *)((longlong)param_1 + 0x66c) = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 1;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)((longlong)param_1 + 0x684) = 0;
  *(undefined8 *)((longlong)param_1 + 0x68c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x694) = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 1;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6ac) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6b4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x6bc) = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 1;
  *(undefined4 *)(param_1 + 0xda) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6d4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6dc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x6e4) = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 1;
  *(undefined4 *)(param_1 + 0xdf) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6fc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x704) = 1;
  *(undefined4 *)((longlong)param_1 + 0x70c) = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 1;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x724) = 0;
  *(undefined8 *)((longlong)param_1 + 0x72c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x734) = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = 1;
  *(undefined4 *)(param_1 + 0xe9) = 0;
  *(undefined8 *)((longlong)param_1 + 0x74c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x754) = 1;
  *(undefined4 *)((longlong)param_1 + 0x75c) = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 1;
  *(undefined4 *)(param_1 + 0xee) = 0;
  *(undefined8 *)((longlong)param_1 + 0x774) = 0;
  *(undefined8 *)((longlong)param_1 + 0x77c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x784) = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 1;
  *(undefined4 *)(param_1 + 0xf3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x79c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7a4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x7ac) = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 1;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7c4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7cc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x7d4) = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 1;
  *(undefined4 *)(param_1 + 0xfd) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7f4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x7fc) = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 1;
  *(undefined4 *)(param_1 + 0x102) = 0;
  *(undefined8 *)((longlong)param_1 + 0x814) = 0;
  *(undefined8 *)((longlong)param_1 + 0x81c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x824) = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 1;
  *(undefined4 *)(param_1 + 0x107) = 0;
  *(undefined8 *)((longlong)param_1 + 0x83c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x844) = 1;
  *(undefined4 *)((longlong)param_1 + 0x84c) = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 1;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x864) = 0;
  *(undefined8 *)((longlong)param_1 + 0x86c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x874) = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 1;
  *(undefined4 *)(param_1 + 0x111) = 0;
  *(undefined8 *)((longlong)param_1 + 0x88c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x894) = 1;
  *(undefined4 *)((longlong)param_1 + 0x89c) = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 1;
  *(undefined4 *)(param_1 + 0x116) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8b4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8bc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x8c4) = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 1;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8dc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8e4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x8ec) = 0;
  param_1[0x11e] = 0;
  param_1[0x11f] = 1;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined8 *)((longlong)param_1 + 0x904) = 0;
  *(undefined8 *)((longlong)param_1 + 0x90c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x914) = 0;
  param_1[0x123] = 0;
  param_1[0x124] = 1;
  *(undefined4 *)(param_1 + 0x125) = 0;
  *(undefined8 *)((longlong)param_1 + 0x92c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x934) = 1;
  *(undefined4 *)((longlong)param_1 + 0x93c) = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 1;
  *(undefined4 *)(param_1 + 0x12a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x954) = 0;
  *(undefined8 *)((longlong)param_1 + 0x95c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x964) = 0;
  param_1[0x12d] = 0;
  param_1[0x12e] = 1;
  *(undefined4 *)(param_1 + 0x12f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x97c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x984) = 1;
  *(undefined4 *)((longlong)param_1 + 0x98c) = 0;
  param_1[0x132] = 0;
  param_1[0x133] = 1;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9ac) = 1;
  *(undefined4 *)((longlong)param_1 + 0x9b4) = 0;
  param_1[0x137] = 0;
  param_1[0x138] = 1;
  *(undefined4 *)(param_1 + 0x139) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9cc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9d4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x9dc) = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 1;
  *(undefined4 *)(param_1 + 0x13e) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9f4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9fc) = 1;
  *(undefined4 *)((longlong)param_1 + 0xa04) = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 1;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa24) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa2c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xa34) = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 1;
  *(undefined4 *)(param_1 + 0x149) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa54) = 1;
  *(undefined4 *)((longlong)param_1 + 0xa5c) = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 1;
  *(undefined4 *)(param_1 + 0x14e) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa74) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa7c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xa84) = 0;
  param_1[0x151] = 0;
  param_1[0x152] = 1;
  *(undefined4 *)(param_1 + 0x153) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa9c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xaa4) = 1;
  *(undefined4 *)((longlong)param_1 + 0xaac) = 0;
  param_1[0x156] = 0;
  param_1[0x157] = 1;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined8 *)((longlong)param_1 + 0xac4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xacc) = 1;
  *(undefined4 *)((longlong)param_1 + 0xad4) = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 1;
  *(undefined4 *)(param_1 + 0x15d) = 0;
  *(undefined8 *)((longlong)param_1 + 0xaec) = 0;
  *(undefined8 *)((longlong)param_1 + 0xaf4) = 1;
  *(undefined4 *)((longlong)param_1 + 0xafc) = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 1;
  *(undefined4 *)(param_1 + 0x162) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb14) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb1c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xb24) = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 1;
  *(undefined4 *)(param_1 + 0x167) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb44) = 1;
  *(undefined4 *)((longlong)param_1 + 0xb4c) = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 1;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb64) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb6c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xb74) = 0;
  param_1[0x16f] = 0;
  param_1[0x170] = 1;
  *(undefined4 *)(param_1 + 0x171) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb94) = 1;
  *(undefined4 *)((longlong)param_1 + 0xb9c) = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 1;
  *(undefined4 *)(param_1 + 0x176) = 0;
  *(undefined8 *)((longlong)param_1 + 0xbb4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xbbc) = 1;
  *(undefined4 *)((longlong)param_1 + 0xbc4) = 0;
  param_1[0x179] = 0;
  param_1[0x17a] = 1;
  *(undefined4 *)(param_1 + 0x17b) = 0;
  *(undefined8 *)((longlong)param_1 + 0xbdc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xbe4) = 1;
  *(undefined4 *)((longlong)param_1 + 0xbec) = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 1;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc04) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc0c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xc14) = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 1;
  *(undefined4 *)(param_1 + 0x185) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc2c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc34) = 1;
  *(undefined4 *)((longlong)param_1 + 0xc3c) = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 1;
  *(undefined4 *)(param_1 + 0x18a) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc54) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc5c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xc64) = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 1;
  *(undefined4 *)(param_1 + 399) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc84) = 1;
  *(undefined4 *)((longlong)param_1 + 0xc8c) = 0;
  param_1[0x192] = 0;
  param_1[0x193] = 1;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined8 *)((longlong)param_1 + 0xca4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcac) = 1;
  *(undefined4 *)((longlong)param_1 + 0xcb4) = 0;
  param_1[0x197] = 0;
  param_1[0x198] = 1;
  *(undefined4 *)(param_1 + 0x199) = 0;
  *(undefined8 *)((longlong)param_1 + 0xccc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcd4) = 1;
  *(undefined4 *)((longlong)param_1 + 0xcdc) = 0;
  param_1[0x19c] = 0;
  param_1[0x19d] = 1;
  *(undefined4 *)(param_1 + 0x19e) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcf4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcfc) = 1;
  *(undefined4 *)((longlong)param_1 + 0xd04) = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 1;
  *(undefined4 *)(param_1 + 0x1a3) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd1c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd24) = 1;
  *(undefined4 *)((longlong)param_1 + 0xd2c) = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 1;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd44) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd4c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xd54) = 0;
  param_1[0x1ab] = 0;
  param_1[0x1ac] = 1;
  *(undefined4 *)(param_1 + 0x1ad) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd6c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd74) = 1;
  *(undefined4 *)((longlong)param_1 + 0xd7c) = 0;
  param_1[0x1b0] = 0;
  param_1[0x1b1] = 1;
  *(undefined4 *)(param_1 + 0x1b2) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd94) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd9c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xda4) = 0;
  param_1[0x1b5] = 0;
  param_1[0x1b6] = 1;
  *(undefined4 *)(param_1 + 0x1b7) = 0;
  *(undefined8 *)((longlong)param_1 + 0xdbc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xdc4) = 1;
  *(undefined4 *)((longlong)param_1 + 0xdcc) = 0;
  param_1[0x1ba] = 0;
  param_1[0x1bb] = 1;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xde4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xdec) = 1;
  *(undefined4 *)((longlong)param_1 + 0xdf4) = 0;
  param_1[0x1bf] = 0;
  param_1[0x1c0] = 1;
  *(undefined4 *)(param_1 + 0x1c1) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe0c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe14) = 1;
  *(undefined4 *)((longlong)param_1 + 0xe1c) = 0;
  param_1[0x1c4] = 0;
  param_1[0x1c5] = 1;
  *(undefined4 *)(param_1 + 0x1c6) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe34) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe3c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xe44) = 0;
  param_1[0x1c9] = 0;
  param_1[0x1ca] = 1;
  *(undefined4 *)(param_1 + 0x1cb) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe5c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe64) = 1;
  *(undefined4 *)((longlong)param_1 + 0xe6c) = 0;
  param_1[0x1ce] = 0;
  param_1[0x1cf] = 1;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe84) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe8c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xe94) = 0;
  param_1[0x1d3] = 0;
  param_1[0x1d4] = 1;
  *(undefined4 *)(param_1 + 0x1d5) = 0;
  *(undefined8 *)((longlong)param_1 + 0xeac) = 0;
  *(undefined8 *)((longlong)param_1 + 0xeb4) = 1;
  *(undefined4 *)((longlong)param_1 + 0xebc) = 0;
  param_1[0x1d8] = 0;
  param_1[0x1d9] = 1;
  *(undefined4 *)(param_1 + 0x1da) = 0;
  *(undefined8 *)((longlong)param_1 + 0xed4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xedc) = 1;
  *(undefined4 *)((longlong)param_1 + 0xee4) = 0;
  param_1[0x1dd] = 0;
  param_1[0x1de] = 1;
  *(undefined4 *)(param_1 + 0x1df) = 0;
  *(undefined8 *)((longlong)param_1 + 0xefc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf04) = 1;
  *(undefined4 *)((longlong)param_1 + 0xf0c) = 0;
  param_1[0x1e2] = 0;
  param_1[0x1e3] = 0;
  param_1[0x1e4] = 1;
  *(undefined4 *)(param_1 + 0x1e5) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf2c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf34) = 1;
  *(undefined4 *)((longlong)param_1 + 0xf3c) = 0;
  param_1[0x1e8] = 0;
  param_1[0x1e9] = 1;
  *(undefined4 *)(param_1 + 0x1ea) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf54) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf5c) = 1;
  *(undefined4 *)((longlong)param_1 + 0xf64) = 0;
  param_1[0x1ed] = 0;
  param_1[0x1ee] = 1;
  *(undefined4 *)(param_1 + 0x1ef) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf84) = 1;
  *(undefined4 *)((longlong)param_1 + 0xf8c) = 0;
  param_1[0x1f2] = 0;
  param_1[499] = 1;
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined8 *)((longlong)param_1 + 0xfa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xfac) = 1;
  *(undefined4 *)((longlong)param_1 + 0xfb4) = 0;
  param_1[0x1f7] = 0;
  param_1[0x1f8] = 1;
  *(undefined4 *)(param_1 + 0x1f9) = 0;
  *(undefined8 *)((longlong)param_1 + 0xfcc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xfd4) = 1;
  *(undefined4 *)((longlong)param_1 + 0xfdc) = 0;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 1;
  *(undefined4 *)(param_1 + 0x1fe) = 0;
  *(undefined8 *)((longlong)param_1 + 0xff4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xffc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1004) = 0;
  param_1[0x201] = 0;
  param_1[0x202] = 1;
  *(undefined4 *)(param_1 + 0x203) = 0;
  *(undefined8 *)((longlong)param_1 + 0x101c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1024) = 1;
  *(undefined4 *)((longlong)param_1 + 0x102c) = 0;
  param_1[0x206] = 0;
  param_1[0x207] = 1;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1044) = 0;
  *(undefined8 *)((longlong)param_1 + 0x104c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1054) = 0;
  param_1[0x20b] = 0;
  param_1[0x20c] = 1;
  *(undefined4 *)(param_1 + 0x20d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x106c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1074) = 1;
  *(undefined4 *)((longlong)param_1 + 0x107c) = 0;
  param_1[0x210] = 0;
  param_1[0x211] = 1;
  *(undefined4 *)(param_1 + 0x212) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1094) = 0;
  *(undefined8 *)((longlong)param_1 + 0x109c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x10a4) = 0;
  param_1[0x215] = 0;
  param_1[0x216] = 1;
  *(undefined4 *)(param_1 + 0x217) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10bc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10c4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x10cc) = 0;
  param_1[0x21a] = 0;
  param_1[0x21b] = 1;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10e4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10ec) = 1;
  *(undefined4 *)((longlong)param_1 + 0x10f4) = 0;
  param_1[0x21f] = 0;
  param_1[0x220] = 1;
  *(undefined4 *)(param_1 + 0x221) = 0;
  *(undefined8 *)((longlong)param_1 + 0x110c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1114) = 1;
  *(undefined4 *)((longlong)param_1 + 0x111c) = 0;
  param_1[0x224] = 0;
  param_1[0x225] = 1;
  *(undefined4 *)(param_1 + 0x226) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1134) = 0;
  *(undefined8 *)((longlong)param_1 + 0x113c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1144) = 0;
  param_1[0x229] = 0;
  param_1[0x22a] = 1;
  *(undefined4 *)(param_1 + 0x22b) = 0;
  *(undefined8 *)((longlong)param_1 + 0x115c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1164) = 1;
  *(undefined4 *)((longlong)param_1 + 0x116c) = 0;
  param_1[0x22e] = 0;
  param_1[0x22f] = 1;
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1184) = 0;
  *(undefined8 *)((longlong)param_1 + 0x118c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1194) = 0;
  param_1[0x233] = 0;
  param_1[0x234] = 1;
  *(undefined4 *)(param_1 + 0x235) = 0;
  *(undefined8 *)((longlong)param_1 + 0x11ac) = 0;
  *(undefined8 *)((longlong)param_1 + 0x11b4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x11bc) = 0;
  param_1[0x238] = 0;
  param_1[0x239] = 1;
  *(undefined4 *)(param_1 + 0x23a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x11d4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x11dc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x11e4) = 0;
  param_1[0x23d] = 0;
  param_1[0x23e] = 1;
  *(undefined4 *)(param_1 + 0x23f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x11fc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1204) = 1;
  *(undefined4 *)((longlong)param_1 + 0x120c) = 0;
  param_1[0x242] = 0;
  param_1[0x243] = 1;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1224) = 0;
  *(undefined8 *)((longlong)param_1 + 0x122c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1234) = 0;
  param_1[0x247] = 0;
  param_1[0x248] = 1;
  *(undefined4 *)(param_1 + 0x249) = 0;
  *(undefined8 *)((longlong)param_1 + 0x124c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1254) = 1;
  *(undefined4 *)((longlong)param_1 + 0x125c) = 0;
  param_1[0x24c] = 0;
  param_1[0x24d] = 1;
  *(undefined4 *)(param_1 + 0x24e) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1274) = 0;
  *(undefined8 *)((longlong)param_1 + 0x127c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1284) = 0;
  param_1[0x251] = 0;
  param_1[0x252] = 1;
  *(undefined4 *)(param_1 + 0x253) = 0;
  *(undefined8 *)((longlong)param_1 + 0x129c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x12a4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x12ac) = 0;
  param_1[0x256] = 0;
  param_1[599] = 1;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined8 *)((longlong)param_1 + 0x12c4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x12cc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x12d4) = 0;
  param_1[0x25b] = 0;
  param_1[0x25c] = 1;
  *(undefined4 *)(param_1 + 0x25d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x12ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x12f4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x12fc) = 0;
  param_1[0x260] = 0;
  param_1[0x261] = 1;
  *(undefined4 *)(param_1 + 0x262) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1314) = 0;
  *(undefined8 *)((longlong)param_1 + 0x131c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1324) = 0;
  param_1[0x265] = 0;
  param_1[0x266] = 1;
  *(undefined4 *)(param_1 + 0x267) = 0;
  *(undefined8 *)((longlong)param_1 + 0x133c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1344) = 1;
  *(undefined4 *)((longlong)param_1 + 0x134c) = 0;
  param_1[0x26a] = 0;
  param_1[0x26b] = 1;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1364) = 0;
  *(undefined8 *)((longlong)param_1 + 0x136c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1374) = 0;
  param_1[0x26f] = 0;
  param_1[0x270] = 1;
  *(undefined4 *)(param_1 + 0x271) = 0;
  *(undefined8 *)((longlong)param_1 + 0x138c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1394) = 1;
  *(undefined4 *)((longlong)param_1 + 0x139c) = 0;
  param_1[0x274] = 0;
  param_1[0x275] = 1;
  *(undefined4 *)(param_1 + 0x276) = 0;
  *(undefined8 *)((longlong)param_1 + 0x13b4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x13bc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x13c4) = 0;
  param_1[0x279] = 0;
  param_1[0x27a] = 1;
  *(undefined4 *)(param_1 + 0x27b) = 0;
  *(undefined8 *)((longlong)param_1 + 0x13dc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x13e4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x13ec) = 0;
  param_1[0x27e] = 0;
  param_1[0x27f] = 1;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1404) = 0;
  *(undefined8 *)((longlong)param_1 + 0x140c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1414) = 0;
  param_1[0x283] = 0;
  param_1[0x284] = 0;
  param_1[0x285] = 1;
  *(undefined4 *)(param_1 + 0x286) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1434) = 0;
  *(undefined8 *)((longlong)param_1 + 0x143c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1444) = 0;
  param_1[0x289] = 0;
  param_1[0x28a] = 1;
  *(undefined4 *)(param_1 + 0x28b) = 0;
  *(undefined8 *)((longlong)param_1 + 0x145c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1464) = 1;
  *(undefined4 *)((longlong)param_1 + 0x146c) = 0;
  param_1[0x28e] = 0;
  param_1[0x28f] = 1;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1484) = 0;
  *(undefined8 *)((longlong)param_1 + 0x148c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1494) = 0;
  param_1[0x293] = 0;
  param_1[0x294] = 1;
  *(undefined4 *)(param_1 + 0x295) = 0;
  *(undefined8 *)((longlong)param_1 + 0x14ac) = 0;
  *(undefined8 *)((longlong)param_1 + 0x14b4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x14bc) = 0;
  param_1[0x298] = 0;
  param_1[0x299] = 1;
  *(undefined4 *)(param_1 + 0x29a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x14d4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x14dc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x14e4) = 0;
  param_1[0x29d] = 0;
  param_1[0x29e] = 1;
  *(undefined4 *)(param_1 + 0x29f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x14fc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1504) = 1;
  *(undefined4 *)((longlong)param_1 + 0x150c) = 0;
  param_1[0x2a2] = 0;
  param_1[0x2a3] = 1;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1524) = 0;
  *(undefined8 *)((longlong)param_1 + 0x152c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1534) = 0;
  param_1[0x2a7] = 0;
  param_1[0x2a8] = 1;
  *(undefined4 *)(param_1 + 0x2a9) = 0;
  *(undefined8 *)((longlong)param_1 + 0x154c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1554) = 1;
  *(undefined4 *)((longlong)param_1 + 0x155c) = 0;
  param_1[0x2ac] = 0;
  param_1[0x2ad] = 1;
  *(undefined4 *)(param_1 + 0x2ae) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1574) = 0;
  *(undefined8 *)((longlong)param_1 + 0x157c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1584) = 0;
  param_1[0x2b1] = 0;
  param_1[0x2b2] = 1;
  *(undefined4 *)(param_1 + 0x2b3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x159c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15a4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x15ac) = 0;
  param_1[0x2b6] = 0;
  param_1[0x2b7] = 1;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15c4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15cc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x15d4) = 0;
  param_1[699] = 0;
  param_1[700] = 1;
  *(undefined4 *)(param_1 + 0x2bd) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15f4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x15fc) = 0;
  param_1[0x2c0] = 0;
  param_1[0x2c1] = 1;
  *(undefined4 *)(param_1 + 0x2c2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1614) = 0;
  *(undefined8 *)((longlong)param_1 + 0x161c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1624) = 0;
  param_1[0x2c5] = 0;
  param_1[0x2c6] = 1;
  *(undefined4 *)(param_1 + 0x2c7) = 0;
  *(undefined8 *)((longlong)param_1 + 0x163c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1644) = 1;
  *(undefined4 *)((longlong)param_1 + 0x164c) = 0;
  param_1[0x2ca] = 0;
  param_1[0x2cb] = 1;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1664) = 0;
  *(undefined8 *)((longlong)param_1 + 0x166c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1674) = 0;
  param_1[0x2cf] = 0;
  param_1[0x2d0] = 1;
  *(undefined4 *)(param_1 + 0x2d1) = 0;
  *(undefined8 *)((longlong)param_1 + 0x168c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1694) = 1;
  *(undefined4 *)((longlong)param_1 + 0x169c) = 0;
  param_1[0x2d4] = 0;
  param_1[0x2d5] = 1;
  *(undefined4 *)(param_1 + 0x2d6) = 0;
  *(undefined8 *)((longlong)param_1 + 0x16b4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x16bc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x16c4) = 0;
  param_1[0x2d9] = 0;
  param_1[0x2da] = 1;
  *(undefined4 *)(param_1 + 0x2db) = 0;
  *(undefined8 *)((longlong)param_1 + 0x16dc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x16e4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x16ec) = 0;
  param_1[0x2de] = 0;
  param_1[0x2df] = 1;
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1704) = 0;
  *(undefined8 *)((longlong)param_1 + 0x170c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1714) = 0;
  param_1[0x2e3] = 0;
  param_1[0x2e4] = 1;
  *(undefined4 *)(param_1 + 0x2e5) = 0;
  *(undefined8 *)((longlong)param_1 + 0x172c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1734) = 1;
  *(undefined4 *)((longlong)param_1 + 0x173c) = 0;
  param_1[0x2e8] = 0;
  param_1[0x2e9] = 1;
  *(undefined4 *)(param_1 + 0x2ea) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1754) = 0;
  *(undefined8 *)((longlong)param_1 + 0x175c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1764) = 0;
  param_1[0x2ed] = 0;
  param_1[0x2ee] = 1;
  *(undefined4 *)(param_1 + 0x2ef) = 0;
  *(undefined8 *)((longlong)param_1 + 0x177c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1784) = 1;
  *(undefined4 *)((longlong)param_1 + 0x178c) = 0;
  param_1[0x2f2] = 0;
  param_1[0x2f3] = 1;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17ac) = 1;
  *(undefined4 *)((longlong)param_1 + 0x17b4) = 0;
  param_1[0x2f7] = 0;
  param_1[0x2f8] = 1;
  *(undefined4 *)(param_1 + 0x2f9) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17cc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17d4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x17dc) = 0;
  param_1[0x2fc] = 0;
  param_1[0x2fd] = 1;
  *(undefined4 *)(param_1 + 0x2fe) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17f4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17fc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1804) = 0;
  param_1[0x301] = 0;
  param_1[0x302] = 1;
  *(undefined4 *)(param_1 + 0x303) = 0;
  *(undefined8 *)((longlong)param_1 + 0x181c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1824) = 1;
  *(undefined4 *)((longlong)param_1 + 0x182c) = 0;
  param_1[0x306] = 0;
  param_1[0x307] = 1;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1844) = 0;
  *(undefined8 *)((longlong)param_1 + 0x184c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1854) = 0;
  param_1[0x30b] = 0;
  param_1[0x30c] = 1;
  *(undefined4 *)(param_1 + 0x30d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x186c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1874) = 1;
  *(undefined4 *)((longlong)param_1 + 0x187c) = 0;
  param_1[0x310] = 0;
  param_1[0x311] = 1;
  *(undefined4 *)(param_1 + 0x312) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1894) = 0;
  *(undefined8 *)((longlong)param_1 + 0x189c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x18a4) = 0;
  param_1[0x315] = 0;
  param_1[0x316] = 1;
  *(undefined4 *)(param_1 + 0x317) = 0;
  *(undefined8 *)((longlong)param_1 + 0x18bc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x18c4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x18cc) = 0;
  param_1[0x31a] = 0;
  param_1[0x31b] = 1;
  *(undefined4 *)(param_1 + 0x31c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x18e4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x18ec) = 1;
  *(undefined4 *)((longlong)param_1 + 0x18f4) = 0;
  param_1[799] = 0;
  param_1[800] = 1;
  *(undefined4 *)(param_1 + 0x321) = 0;
  *(undefined8 *)((longlong)param_1 + 0x190c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1914) = 1;
  *(undefined4 *)((longlong)param_1 + 0x191c) = 0;
  param_1[0x325] = 0;
  param_1[0x326] = 1;
  *(undefined4 *)(param_1 + 0x327) = 0;
  *(undefined8 *)((longlong)param_1 + 0x193c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1944) = 1;
  *(undefined4 *)((longlong)param_1 + 0x194c) = 0;
  param_1[0x32a] = 0;
  param_1[0x32b] = 1;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1964) = 0;
  *(undefined8 *)((longlong)param_1 + 0x196c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1974) = 0;
  param_1[0x32f] = 0;
  param_1[0x330] = 1;
  *(undefined4 *)(param_1 + 0x331) = 0;
  *(undefined8 *)((longlong)param_1 + 0x198c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1994) = 1;
  *(undefined4 *)((longlong)param_1 + 0x199c) = 0;
  param_1[0x334] = 0;
  param_1[0x335] = 1;
  *(undefined4 *)(param_1 + 0x336) = 0;
  *(undefined8 *)((longlong)param_1 + 0x19b4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x19bc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x19c4) = 0;
  param_1[0x339] = 0;
  param_1[0x33a] = 1;
  *(undefined4 *)(param_1 + 0x33b) = 0;
  *(undefined8 *)((longlong)param_1 + 0x19dc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x19e4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x19ec) = 0;
  param_1[0x33e] = 0;
  param_1[0x33f] = 1;
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1a04) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1a0c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1a14) = 0;
  param_1[0x343] = 0;
  param_1[0x344] = 1;
  *(undefined4 *)(param_1 + 0x345) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1a2c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1a34) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1a3c) = 0;
  param_1[0x348] = 0;
  param_1[0x349] = 1;
  *(undefined4 *)(param_1 + 0x34a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1a54) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1a5c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1a64) = 0;
  param_1[0x34d] = 0;
  param_1[0x34e] = 1;
  *(undefined4 *)(param_1 + 0x34f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1a7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1a84) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1a8c) = 0;
  param_1[0x352] = 0;
  param_1[0x353] = 1;
  *(undefined4 *)(param_1 + 0x354) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1aa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1aac) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1ab4) = 0;
  param_1[0x357] = 0;
  param_1[0x358] = 1;
  *(undefined4 *)(param_1 + 0x359) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1acc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1ad4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1adc) = 0;
  param_1[0x35c] = 0;
  param_1[0x35d] = 1;
  *(undefined4 *)(param_1 + 0x35e) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1af4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1afc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1b04) = 0;
  param_1[0x361] = 0;
  param_1[0x362] = 1;
  *(undefined4 *)(param_1 + 0x363) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1b1c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1b24) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1b2c) = 0;
  param_1[0x366] = 0;
  param_1[0x367] = 1;
  *(undefined4 *)(param_1 + 0x368) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1b44) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1b4c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1b54) = 0;
  param_1[0x36b] = 0;
  param_1[0x36c] = 1;
  *(undefined4 *)(param_1 + 0x36d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1b6c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1b74) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1b7c) = 0;
  param_1[0x370] = 0;
  param_1[0x371] = 1;
  *(undefined4 *)(param_1 + 0x372) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1b94) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1b9c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1ba4) = 0;
  param_1[0x375] = 0;
  param_1[0x376] = 1;
  *(undefined4 *)(param_1 + 0x377) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1bbc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1bc4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1bcc) = 0;
  param_1[0x37a] = 0;
  param_1[0x37b] = 1;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1be4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1bec) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1bf4) = 0;
  param_1[0x37f] = 0;
  param_1[0x380] = 1;
  *(undefined4 *)(param_1 + 0x381) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c0c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c14) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1c1c) = 0;
  param_1[900] = 0;
  param_1[0x385] = 1;
  *(undefined4 *)(param_1 + 0x386) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c34) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c3c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1c44) = 0;
  param_1[0x389] = 0;
  param_1[0x38a] = 1;
  *(undefined4 *)(param_1 + 0x38b) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c5c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c64) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1c6c) = 0;
  param_1[0x38e] = 0;
  param_1[0x38f] = 1;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c84) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c8c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1c94) = 0;
  param_1[0x393] = 0;
  param_1[0x394] = 1;
  *(undefined4 *)(param_1 + 0x395) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1cac) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1cb4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1cbc) = 0;
  param_1[0x398] = 0;
  param_1[0x399] = 1;
  *(undefined4 *)(param_1 + 0x39a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1cd4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1cdc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1ce4) = 0;
  param_1[0x39d] = 0;
  param_1[0x39e] = 1;
  *(undefined4 *)(param_1 + 0x39f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1cfc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d04) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1d0c) = 0;
  param_1[0x3a2] = 0;
  param_1[0x3a3] = 1;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d24) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d2c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1d34) = 0;
  param_1[0x3a7] = 0;
  param_1[0x3a8] = 1;
  *(undefined4 *)(param_1 + 0x3a9) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d54) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1d5c) = 0;
  param_1[0x3ac] = 0;
  param_1[0x3ad] = 1;
  *(undefined4 *)(param_1 + 0x3ae) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d74) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d7c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1d84) = 0;
  param_1[0x3b1] = 0;
  param_1[0x3b2] = 1;
  *(undefined4 *)(param_1 + 0x3b3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1d9c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1da4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1dac) = 0;
  param_1[0x3b6] = 0;
  param_1[0x3b7] = 1;
  *(undefined4 *)(param_1 + 0x3b8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dc4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dcc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1dd4) = 0;
  param_1[0x3bb] = 0;
  param_1[0x3bc] = 1;
  *(undefined4 *)(param_1 + 0x3bd) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1dec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1df4) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1dfc) = 0;
  param_1[0x3c0] = 0;
  param_1[0x3c1] = 1;
  *(undefined4 *)(param_1 + 0x3c2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1e14) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1e1c) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1e24) = 0;
  param_1[0x3c5] = 0;
  param_1[0x324] = 1;
  param_1[0x284] = 0x1e;
  param_1[0x285] = 1;
  *(undefined4 *)(param_1 + 0x286) = 0;
  uVar8 = *(uint *)(param_8 + 0x48);
  iVar22 = (uint)(10 < uVar8) +
           (((((uint)(1 < uVar8) - (uint)(uVar8 == 0)) - (uint)(uVar8 < 4)) + 3) - (uint)(uVar8 < 7)
           );
  if (iVar22 == 0) {
    lVar11 = 1;
  }
  else {
    param_1[0x324] = 2;
    *(undefined8 *)((longlong)param_1 + 0x1434) = 0x44;
    *(undefined4 *)((longlong)param_1 + 0x143c) = 1;
    *(int *)(param_1 + 0x288) = iVar22 + -1;
    *(undefined4 *)((longlong)param_1 + 0x1444) = 0;
    lVar11 = 2;
  }
  auVar26._4_4_ = uVar8;
  auVar26._0_4_ = uVar8;
  auVar26._8_4_ = uVar8;
  auVar26._12_4_ = uVar8;
  auVar5 = vpmaxud_avx(auVar26,_DAT_1804f7640);
  auVar5 = vpcmpeqd_avx(auVar26,auVar5);
  uVar14 = vmovmskps_avx(auVar5);
  iVar22 = POPCOUNT(uVar14) + (uint)(0xe < uVar8);
  lVar12 = lVar11;
  if (iVar22 != 0) {
    lVar12 = lVar11 + 1;
    param_1[0x324] = lVar12;
    *(undefined8 *)((longlong)param_1 + lVar11 * 0x14 + 0x1420) = 0x50;
    *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x1428) = 1;
    *(int *)((longlong)param_1 + lVar11 * 0x14 + 0x142c) = iVar22 + -1;
    *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x1430) = 0;
  }
  auVar5 = vpmaxud_avx(auVar26,_DAT_1804f7650);
  auVar5 = vpcmpeqd_avx(auVar26,auVar5);
  uVar14 = vmovmskps_avx(auVar5);
  iVar22 = POPCOUNT(uVar14) + (uint)(0x11 < uVar8);
  if (iVar22 != 0) {
    param_1[0x324] = lVar12 + 1;
    *(undefined8 *)((longlong)param_1 + lVar12 * 0x14 + 0x1420) = 0x51;
    *(undefined4 *)((longlong)param_1 + lVar12 * 0x14 + 0x1428) = 1;
    *(int *)((longlong)param_1 + lVar12 * 0x14 + 0x142c) = iVar22 + -1;
    *(undefined4 *)((longlong)param_1 + lVar12 * 0x14 + 0x1430) = 0;
  }
  auVar5 = vpmaxud_avx(auVar26,_DAT_1804f7660);
  auVar5 = vpcmpeqd_avx(auVar26,auVar5);
  uVar14 = vmovmskps_avx(auVar5);
  iVar22 = POPCOUNT(uVar14) + (uint)(0x13 < uVar8);
  if (iVar22 != 0) {
    lVar11 = param_1[0x324];
    param_1[0x324] = lVar11 + 1;
    *(undefined8 *)((longlong)param_1 + lVar11 * 0x14 + 0x1420) = 0x52;
    *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x1428) = 1;
    *(int *)((longlong)param_1 + lVar11 * 0x14 + 0x142c) = iVar22 + -1;
    *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x1430) = 0;
  }
  uVar8 = *(uint *)(param_8 + 0x88);
  iVar22 = (uint)(7 < uVar8) +
           (((((uint)(1 < uVar8) - (uint)(uVar8 == 0)) - (uint)(uVar8 < 4)) + 3) - (uint)(uVar8 < 6)
           );
  if (iVar22 != 0) {
    param_1[0x283] = 1;
    param_1[0x1e3] = 0x4a;
    *(undefined4 *)(param_1 + 0x1e4) = 1;
    *(int *)((longlong)param_1 + 0xf24) = iVar22 + -1;
    *(undefined4 *)(param_1 + 0x1e5) = 0;
  }
  uVar15 = (ulonglong)(iVar22 != 0);
  auVar27._4_4_ = uVar8;
  auVar27._0_4_ = uVar8;
  auVar27._8_4_ = uVar8;
  auVar27._12_4_ = uVar8;
  auVar5 = vpmaxud_avx(auVar27,_DAT_1804f7670);
  auVar5 = vpcmpeqd_avx(auVar27,auVar5);
  uVar14 = vmovmskps_avx(auVar5);
  iVar22 = POPCOUNT(uVar14) + (uint)(9 < uVar8);
  if (iVar22 != 0) {
    param_1[0x283] = uVar15 + 1;
    *(undefined8 *)((longlong)param_1 + uVar15 * 0x14 + 0xf18) = 0x82;
    *(undefined4 *)((longlong)param_1 + uVar15 * 0x14 + 0xf20) = 1;
    *(int *)((longlong)param_1 + uVar15 * 0x14 + 0xf24) = iVar22 + -1;
    *(undefined4 *)((longlong)param_1 + uVar15 * 0x14 + 0xf28) = 0;
  }
  lVar11 = param_1[0x3c5];
  param_1[0x3c5] = lVar11 + 1;
  puVar2 = (undefined8 *)((longlong)param_1 + lVar11 * 0x14 + 0x1928);
  *puVar2 = 0x27;
  puVar2[1] = 1;
  *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x1938) = 0;
  lVar11 = param_1[0x3c5];
  param_1[0x3c5] = lVar11 + 1;
  puVar2 = (undefined8 *)((longlong)param_1 + lVar11 * 0x14 + 0x1928);
  *puVar2 = 0x28;
  puVar2[1] = 1;
  *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x1938) = 0;
  lVar11 = param_1[0x3c5];
  param_1[0x3c5] = lVar11 + 1;
  puVar2 = (undefined8 *)((longlong)param_1 + lVar11 * 0x14 + 0x1928);
  *puVar2 = 0x29;
  puVar2[1] = 1;
  *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x1938) = 0;
  lVar11 = param_1[0x3c5];
  param_1[0x3c5] = lVar11 + 1;
  puVar2 = (undefined8 *)((longlong)param_1 + lVar11 * 0x14 + 0x1928);
  *puVar2 = 0x2a;
  puVar2[1] = 1;
  *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x1938) = 0;
  lVar11 = param_1[0x3c5];
  param_1[0x3c5] = lVar11 + 1;
  puVar2 = (undefined8 *)((longlong)param_1 + lVar11 * 0x14 + 0x1928);
  *puVar2 = 0x17;
  puVar2[1] = 1;
  *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x1938) = 0;
  lVar11 = param_1[0x3c5];
  param_1[0x3c5] = lVar11 + 1;
  puVar2 = (undefined8 *)((longlong)param_1 + lVar11 * 0x14 + 0x1928);
  *puVar2 = 0x18;
  puVar2[1] = 1;
  *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x1938) = 0;
  lVar11 = param_1[0x3c5];
  param_1[0x3c5] = lVar11 + 1;
  puVar2 = (undefined8 *)((longlong)param_1 + lVar11 * 0x14 + 0x1928);
  *puVar2 = 0x19;
  puVar2[1] = 1;
  *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x1938) = 0;
  uVar8 = param_5 * 0x27d4eb2f + param_7 * 0x165667b1;
  uVar8 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
  uVar8 = (uVar8 >> 0x10 ^ uVar8) * 0x27d4eb2f + param_4 * 0x165667b1;
  uVar8 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
  uVar8 = (uVar8 >> 0x10 ^ uVar8) * 0x27d4eb2f + param_3 * 0x165667b1;
  uVar8 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
  uVar8 = (uVar8 >> 0x10 ^ uVar8) * 0x27d4eb2f + param_2 * 0x165667b1;
  uVar16 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
  uVar16 = uVar16 >> 0x10 ^ uVar16;
  uVar8 = *(uint *)(param_8 + 0x30);
  uVar3 = *(uint *)(param_8 + 0x38);
  uVar4 = *(uint *)(param_8 + 0x40);
  iVar22 = uVar16 + 0xc16;
  bVar1 = param_6 - 2;
  uVar15 = (ulonglong)bVar1;
  iVar7 = uVar16 + 0x265f;
  iVar23 = 0;
  do {
    uVar6 = iVar23 * 5;
    uVar17 = uVar8 + iVar23 * -5;
    if (uVar6 <= uVar8 && uVar17 != 0) {
      if (4 < uVar17) {
        uVar17 = 5;
      }
      puVar25 = &DAT_1804f30a0;
      uVar18 = 0;
      iVar9 = iVar7;
      while( true ) {
        uVar21 = 7;
        if (bVar1 < 3) {
          uVar21 = *(ulonglong *)(&DAT_1804f6708 + uVar15 * 8);
        }
        if (uVar21 <= uVar18) break;
        bVar19 = (char)uVar18 + (char)(((uint)uVar18 & 0xff) / 3) * -3;
        if (param_6 == '\x04') {
          uVar21 = (ulonglong)bVar19;
          puVar13 = &DAT_1804f3084;
LAB_1801bd34e:
          puVar20 = (undefined4 *)(puVar13 + uVar21 * 4);
        }
        else {
          if (param_6 == '\x03') {
            uVar21 = (ulonglong)((uint)uVar18 & 3);
            puVar13 = &DAT_1804f3090;
            goto LAB_1801bd34e;
          }
          puVar20 = puVar25;
          if (param_6 == '\x02') {
            uVar21 = (ulonglong)bVar19;
            puVar13 = &DAT_1804f3078;
            goto LAB_1801bd34e;
          }
        }
        uVar14 = *puVar20;
        lVar11 = param_1[0xa0];
        param_1[0xa0] = lVar11 + 1;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14) = uVar14;
        *(int *)((longlong)param_1 + lVar11 * 0x14 + 4) = iVar9;
        *(int *)((longlong)param_1 + lVar11 * 0x14 + 8) = param_7;
        *(uint *)((longlong)param_1 + lVar11 * 0x14 + 0xc) = uVar6 + uVar17 + -1;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x10) = 0;
        uVar18 = uVar18 + 1;
        iVar9 = iVar9 + 0x151;
        puVar25 = puVar25 + 1;
      }
    }
    uVar17 = uVar3 + iVar23 * -5;
    if (uVar3 < uVar6 || uVar17 == 0) {
      uVar17 = uVar4 + iVar23 * -5;
      if (uVar6 <= uVar4 && uVar17 != 0) goto LAB_1801bd5f2;
    }
    else {
      if (4 < uVar17) {
        uVar17 = 5;
      }
      iVar10 = iVar23 * 0x7eb;
      lVar11 = param_1[0x141];
      iVar9 = (uVar6 - 1) + uVar17;
      param_1[0x141] = lVar11 + 1;
      puVar25 = (undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x508);
      if (bVar1 < 3) {
        uVar14 = *(undefined4 *)(&DAT_1804f6720 + uVar15 * 4);
        uVar24 = *(undefined4 *)(&DAT_1804f672c + uVar15 * 4);
        local_80 = *(undefined4 *)(&DAT_1804f6738 + uVar15 * 4);
        puVar13 = &DAT_1804f6744 + *(int *)(&DAT_1804f6744 + (ulonglong)bVar1 * 4);
      }
      else {
        local_80 = 10;
        uVar24 = 9;
        uVar14 = 8;
        puVar13 = &DAT_1804f30f0;
      }
      *puVar25 = uVar14;
      puVar25[1] = iVar22 + iVar10;
      puVar25[2] = param_7;
      puVar25[3] = iVar9;
      puVar25[4] = 0;
      lVar11 = param_1[0x141];
      param_1[0x141] = lVar11 + 1;
      *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x508) = uVar24;
      *(int *)((longlong)param_1 + lVar11 * 0x14 + 0x50c) = iVar22 + iVar10 + 0x139;
      *(int *)((longlong)param_1 + lVar11 * 0x14 + 0x510) = param_7;
      *(int *)((longlong)param_1 + lVar11 * 0x14 + 0x514) = iVar9;
      *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x518) = 0;
      lVar11 = param_1[0x141];
      param_1[0x141] = lVar11 + 1;
      *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x508) = local_80;
      *(int *)((longlong)param_1 + lVar11 * 0x14 + 0x50c) = iVar22 + iVar10 + 0x272;
      *(int *)((longlong)param_1 + lVar11 * 0x14 + 0x510) = param_7;
      *(int *)((longlong)param_1 + lVar11 * 0x14 + 0x514) = iVar9;
      *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x518) = 0;
      uVar14 = *(undefined4 *)(puVar13 + 0xc);
      lVar11 = param_1[0x141];
      param_1[0x141] = lVar11 + 1;
      *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x508) = uVar14;
      *(int *)((longlong)param_1 + lVar11 * 0x14 + 0x50c) = iVar22 + iVar10 + 0x3ab;
      *(int *)((longlong)param_1 + lVar11 * 0x14 + 0x510) = param_7;
      *(int *)((longlong)param_1 + lVar11 * 0x14 + 0x514) = iVar9;
      *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x518) = 0;
      uVar17 = uVar4 + iVar23 * -5;
      if (uVar6 <= uVar4 && uVar17 != 0) {
LAB_1801bd5f2:
        if (4 < uVar17) {
          uVar17 = 5;
        }
        iVar9 = uVar6 + uVar17 + -1;
        iVar10 = iVar23 * 0x7f7;
        lVar11 = param_1[0x1e2];
        param_1[0x1e2] = lVar11 + 1;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0xa10) = 0x14;
        *(uint *)((longlong)param_1 + lVar11 * 0x14 + 0xa14) = uVar16 + 0x3271 + iVar10;
        *(int *)((longlong)param_1 + lVar11 * 0x14 + 0xa18) = param_7;
        *(int *)((longlong)param_1 + lVar11 * 0x14 + 0xa1c) = iVar9;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0xa20) = 0;
        lVar11 = param_1[0x1e2];
        param_1[0x1e2] = lVar11 + 1;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0xa10) = 0x13;
        *(uint *)((longlong)param_1 + lVar11 * 0x14 + 0xa14) = uVar16 + 0x3380 + iVar10;
        *(int *)((longlong)param_1 + lVar11 * 0x14 + 0xa18) = param_7;
        *(int *)((longlong)param_1 + lVar11 * 0x14 + 0xa1c) = iVar9;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0xa20) = 0;
        lVar11 = param_1[0x1e2];
        param_1[0x1e2] = lVar11 + 1;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0xa10) = 0x16;
        *(uint *)((longlong)param_1 + lVar11 * 0x14 + 0xa14) = uVar16 + 0x348f + iVar10;
        *(int *)((longlong)param_1 + lVar11 * 0x14 + 0xa18) = param_7;
        *(int *)((longlong)param_1 + lVar11 * 0x14 + 0xa1c) = iVar9;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0xa20) = 0;
        lVar11 = param_1[0x1e2];
        param_1[0x1e2] = lVar11 + 1;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0xa10) = 0x15;
        *(uint *)((longlong)param_1 + lVar11 * 0x14 + 0xa14) = uVar16 + 0x359e + iVar10;
        *(int *)((longlong)param_1 + lVar11 * 0x14 + 0xa18) = param_7;
        *(int *)((longlong)param_1 + lVar11 * 0x14 + 0xa1c) = iVar9;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0xa20) = 0;
      }
    }
    iVar23 = iVar23 + 1;
    iVar7 = iVar7 + 0x7e1;
    if (iVar23 == 5) {
      return;
    }
  } while( true );
}



// ===== FUN_18035f680 @ 18035f680 =====

undefined2 *
FUN_18035f680(undefined2 *param_1,longlong param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint local_8c;
  char local_70 [4];
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  char local_58 [4];
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  
  if (((((int)param_4 < 0x40) && ((int)param_3 < 0x40)) && (-1 < (int)(param_4 | param_3))) &&
     ((uVar11 = (ulonglong)((param_4 & 0x3f) << 6 | param_3 & 0x3f),
      *(char *)(param_2 + 0x18 + uVar11 * 0x18) == '\x01' &&
      ((*(byte *)(param_2 + uVar11 * 0x18 + 0x13) & 0xfe) == 2)))) {
    uVar10 = param_3;
    if (param_5 != '\0') {
      uVar10 = param_4;
      param_4 = param_3;
    }
    FUN_180363a60(local_58,param_2,param_4,uVar10,param_5,0xffffffff);
    FUN_180363a60(local_70,param_2,param_4,uVar10,param_5,1);
    if (((local_58[0] == '\x01') && (local_70[0] == '\x01')) && ((int)(local_6c - local_54) < 0x13))
    {
      iVar12 = local_48 + local_60 + 1;
      iVar12 = (int)((((local_48 + local_60) - (iVar12 >> 0x1f)) + 1 >> 1) +
                    local_4c + uVar10 + local_64) / iVar12;
      uVar17 = uVar10 - 3;
      uVar15 = uVar10 + 3;
      if ((int)local_6c < (int)local_54) {
        iVar14 = iVar12 - uVar17;
        if (iVar12 < (int)uVar17) {
          iVar14 = uVar17 - iVar12;
        }
        iVar13 = local_50 - uVar17;
        if (local_50 < (int)uVar17) {
          iVar13 = uVar17 - local_50;
        }
        iVar8 = local_68 - uVar17;
        if (local_68 < (int)uVar17) {
          iVar8 = uVar17 - local_68;
        }
        uVar9 = iVar8 + iVar13 + iVar14;
        local_8c = 0;
        if (uVar9 != 0x7fffffff) {
          local_8c = uVar17;
        }
        if ((int)uVar17 < (int)uVar15) {
          uVar17 = uVar10 - 2;
          iVar14 = iVar12 - uVar17;
          if (iVar12 < (int)uVar17) {
            iVar14 = uVar17 - iVar12;
          }
          iVar13 = local_50 - uVar17;
          if (local_50 < (int)uVar17) {
            iVar13 = uVar17 - local_50;
          }
          iVar8 = local_68 - uVar17;
          if (local_68 < (int)uVar17) {
            iVar8 = uVar17 - local_68;
          }
          uVar16 = iVar8 + iVar13 + iVar14;
          if (uVar16 < uVar9) {
            local_8c = uVar17;
            uVar9 = uVar16;
          }
          uVar17 = uVar10 - 1;
          iVar14 = iVar12 - uVar17;
          if (iVar12 < (int)uVar17) {
            iVar14 = uVar17 - iVar12;
          }
          iVar13 = local_50 - uVar17;
          if (local_50 < (int)uVar17) {
            iVar13 = uVar17 - local_50;
          }
          iVar8 = local_68 - uVar17;
          if (local_68 < (int)uVar17) {
            iVar8 = uVar17 - local_68;
          }
          uVar16 = iVar8 + iVar13 + iVar14;
          if (uVar9 <= uVar16) {
            uVar16 = uVar9;
            uVar17 = local_8c;
          }
          auVar18 = ZEXT416(uVar15);
          auVar19._4_4_ = iVar12;
          auVar19._0_4_ = iVar12;
          auVar19._8_4_ = iVar12;
          auVar19._12_4_ = iVar12;
          auVar19 = vpsubd_avx(auVar18,auVar19);
          auVar19 = vpabsd_avx(auVar19);
          auVar20._4_4_ = local_50;
          auVar20._0_4_ = local_50;
          auVar20._8_4_ = local_50;
          auVar20._12_4_ = local_50;
          auVar20 = vpsubd_avx(auVar18,auVar20);
          auVar20 = vpabsd_avx(auVar20);
          auVar21._4_4_ = local_68;
          auVar21._0_4_ = local_68;
          auVar21._8_4_ = local_68;
          auVar21._12_4_ = local_68;
          auVar18 = vpsubd_avx(auVar18,auVar21);
          auVar18 = vpabsd_avx(auVar18);
          auVar5._0_4_ = auVar20._0_4_ + auVar18._0_4_ + auVar19._0_4_;
          auVar5._4_4_ = auVar20._4_4_ + auVar18._4_4_ + auVar19._4_4_;
          auVar5._8_4_ = auVar20._8_4_ + auVar18._8_4_ + auVar19._8_4_;
          auVar5._12_4_ = auVar20._12_4_ + auVar18._12_4_ + auVar19._12_4_;
          uVar9 = auVar5._12_4_;
          if (uVar16 <= auVar5._12_4_) {
            uVar9 = uVar16;
          }
          uVar16 = auVar5._8_4_;
          if (uVar9 <= auVar5._8_4_) {
            uVar16 = uVar9;
          }
          uVar9 = auVar5._4_4_;
          if (uVar16 <= auVar5._4_4_) {
            uVar9 = uVar16;
          }
          auVar19 = vpmaxud_avx(auVar5,ZEXT416(uVar9));
          auVar19 = vpcmpeqd_avx(auVar5,auVar19);
          uVar16 = vmovmskps_avx(auVar19);
          uVar16 = uVar16 ^ 0xf;
          if ((uVar16 & 8) != 0) {
            uVar17 = uVar10;
          }
          if ((uVar16 & 4) != 0) {
            uVar17 = uVar10 + 1;
          }
          if ((uVar16 & 2) != 0) {
            uVar17 = uVar10 + 2;
          }
          if (auVar5._0_4_ < uVar9) {
            uVar9 = auVar5._0_4_;
          }
          local_8c = uVar17;
          if ((uVar16 & 1) != 0) {
            local_8c = uVar15;
          }
        }
      }
      else if (param_5 == '\0') {
        uVar10 = 0x7fffffff;
        uVar9 = 0x7fffffff;
        local_8c = 0;
        do {
          if ((int)uVar17 < 0x40) {
            bVar4 = true;
            iVar14 = 0;
            uVar16 = local_54 << 6;
            do {
              uVar1 = local_54 + iVar14;
              if ((0x3f < (int)uVar1) || ((int)(uVar1 | uVar17) < 0)) goto LAB_18035fba5;
              bVar6 = ((local_54 - local_6c) + iVar14 != 0 && iVar14 != 0) !=
                      (*(char *)(param_2 + 0x18 + (ulonglong)(uVar16 & 0xfc0 | uVar17 & 0x3f) * 0x18
                                ) == '\x01');
              bVar4 = (bool)(bVar4 & !bVar6);
              if (bVar6) break;
              iVar14 = iVar14 + 1;
              uVar16 = uVar16 + 0x40;
            } while ((int)uVar1 < (int)local_6c);
            if (bVar4) {
              iVar14 = iVar12 - uVar17;
              if (iVar12 < (int)uVar17) {
                iVar14 = uVar17 - iVar12;
              }
              iVar13 = local_50 - uVar17;
              if (local_50 < (int)uVar17) {
                iVar13 = uVar17 - local_50;
              }
              iVar8 = local_68 - uVar17;
              if (local_68 < (int)uVar17) {
                iVar8 = uVar17 - local_68;
              }
              uVar16 = iVar8 + iVar13 + iVar14;
              bVar4 = (int)uVar16 < (int)uVar9;
              uVar9 = uVar10;
              if (bVar4) {
                uVar9 = uVar16;
                uVar10 = uVar16;
                local_8c = uVar17;
              }
            }
          }
LAB_18035fba5:
          uVar17 = uVar17 + 1;
        } while ((int)uVar17 <= (int)uVar15);
      }
      else {
        uVar10 = 0x7fffffff;
        uVar9 = 0x7fffffff;
        local_8c = 0;
        do {
          if ((int)uVar17 < 0x40) {
            bVar4 = true;
            iVar14 = 0;
            do {
              uVar16 = local_54 + iVar14;
              if ((0x3f < (int)uVar16) || ((int)(uVar16 | uVar17) < 0)) goto LAB_18035f9ed;
              bVar6 = ((local_54 - local_6c) + iVar14 != 0 && iVar14 != 0) ==
                      (*(char *)(param_2 + 0x18 +
                                (ulonglong)(uVar16 & 0x3f | (uVar17 & 0x3f) << 6) * 0x18) == '\x01')
              ;
              bVar4 = (bool)(bVar4 & bVar6);
            } while ((bVar6) && (iVar14 = iVar14 + 1, (int)uVar16 < (int)local_6c));
            if (bVar4) {
              iVar14 = iVar12 - uVar17;
              if (iVar12 < (int)uVar17) {
                iVar14 = uVar17 - iVar12;
              }
              iVar13 = local_50 - uVar17;
              if (local_50 < (int)uVar17) {
                iVar13 = uVar17 - local_50;
              }
              iVar8 = local_68 - uVar17;
              if (local_68 < (int)uVar17) {
                iVar8 = uVar17 - local_68;
              }
              uVar16 = iVar8 + iVar13 + iVar14;
              bVar4 = (int)uVar16 < (int)uVar9;
              uVar9 = uVar10;
              if (bVar4) {
                uVar9 = uVar16;
                uVar10 = uVar16;
                local_8c = uVar17;
              }
            }
          }
LAB_18035f9ed:
          uVar17 = uVar17 + 1;
        } while ((int)uVar17 <= (int)uVar15);
      }
      if (uVar9 == 0x7fffffff) {
        *param_1 = 0;
        *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
        *(undefined8 *)(param_1 + 10) = 0;
      }
      else {
        uVar10 = local_6c;
        uVar15 = local_8c;
        uVar17 = local_54;
        uVar16 = local_8c;
        if (param_5 != '\0') {
          uVar10 = local_8c;
          uVar15 = local_6c;
          uVar17 = local_8c;
          uVar16 = local_54;
        }
        uVar2 = *(ushort *)(param_2 + 6 + (ulonglong)((uVar17 & 0x3f) << 6 | uVar16 & 0x3f) * 0x18);
        uVar3 = *(ushort *)(param_2 + 6 + (ulonglong)((uVar10 & 0x3f) << 6 | uVar15 & 0x3f) * 0x18);
        uVar7 = uVar3 - uVar2;
        if (uVar3 < uVar2) {
          uVar7 = uVar2 - uVar3;
        }
        if (uVar7 < 0x10) {
          *(undefined1 *)param_1 = 1;
          *(char *)((longlong)param_1 + 1) = param_5;
          *(uint *)(param_1 + 2) = local_54;
          *(uint *)(param_1 + 4) = local_6c;
          *(uint *)(param_1 + 6) = local_8c;
          *(int *)(param_1 + 8) = local_50;
          *(int *)(param_1 + 10) = local_68;
          *(uint *)(param_1 + 0xc) = uVar9 + local_44 + local_5c;
        }
        else {
          *param_1 = 0;
          *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
          *(undefined8 *)(param_1 + 10) = 0;
        }
      }
    }
    else {
      *param_1 = 0;
      *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
      *(undefined8 *)(param_1 + 10) = 0;
    }
  }
  else {
    *param_1 = 0;
    *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
    *(undefined8 *)(param_1 + 10) = 0;
  }
  return param_1;
}



// ===== FUN_180344560 @ 180344560 =====

void FUN_180344560(undefined1 *param_1,undefined1 param_2,undefined8 *param_3,undefined8 *param_4,
                  float param_5,ushort param_6,undefined1 param_7,uint param_8,undefined8 *param_9,
                  uint param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 auVar10 [16];
  undefined7 uStack_107;
  undefined1 local_100;
  undefined7 uStack_ff;
  undefined1 uStack_f8;
  
  if (4 < param_6 - 0x27) {
    if (param_6 == 0x15) {
      param_5 = 1.0;
      goto LAB_1803445eb;
    }
    if (param_6 != 0x2d) goto LAB_1803445eb;
  }
  param_5 = 0.0;
LAB_1803445eb:
  auVar10._0_12_ = ZEXT812(0);
  auVar10._12_4_ = 0;
  puVar9 = param_1 + 0x60;
  if (0.0 <= *(float *)(param_1 + 0xb8)) {
    puVar9 = param_1 + 0xc0;
    if (0.0 <= *(float *)(param_1 + 0x118)) {
      puVar9 = param_1 + 0x120;
      if (0.0 <= *(float *)(param_1 + 0x178)) {
        puVar9 = param_1 + 0x180;
        if (0.0 <= *(float *)(param_1 + 0x1d8)) {
          puVar9 = param_1 + 0x1e0;
          if (0.0 <= *(float *)(param_1 + 0x238)) {
            puVar9 = param_1 + 0x240;
            if (0.0 <= *(float *)(param_1 + 0x298)) {
              puVar9 = param_1 + 0x2a0;
              if (0.0 <= *(float *)(param_1 + 0x2f8)) {
                puVar9 = param_1 + 0x300;
                if (0.0 <= *(float *)(param_1 + 0x358)) {
                  puVar9 = param_1 + 0x360;
                  if (0.0 <= *(float *)(param_1 + 0x3b8)) {
                    puVar9 = param_1 + 0x3c0;
                    if (0.0 <= *(float *)(param_1 + 0x418)) {
                      puVar9 = param_1 + 0x420;
                      if (0.0 <= *(float *)(param_1 + 0x478)) {
                        puVar9 = param_1 + 0x480;
                        if (0.0 <= *(float *)(param_1 + 0x4d8)) {
                          puVar9 = param_1 + 0x4e0;
                          if (0.0 <= *(float *)(param_1 + 0x538)) {
                            puVar9 = param_1 + 0x540;
                            if (0.0 <= *(float *)(param_1 + 0x598)) {
                              puVar9 = param_1 + 0x5a0;
                              if (0.0 <= *(float *)(param_1 + 0x5f8)) {
                                puVar9 = param_1 + 0x60;
                                if (*(float *)(param_1 + 0xb8) <= *(float *)(param_1 + 0x58)) {
                                  puVar9 = param_1;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x118)) {
                                  puVar9 = param_1 + 0xc0;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x178)) {
                                  puVar9 = param_1 + 0x120;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x1d8)) {
                                  puVar9 = param_1 + 0x180;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x238)) {
                                  puVar9 = param_1 + 0x1e0;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x298)) {
                                  puVar9 = param_1 + 0x240;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x2f8)) {
                                  puVar9 = param_1 + 0x2a0;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x358)) {
                                  puVar9 = param_1 + 0x300;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x3b8)) {
                                  puVar9 = param_1 + 0x360;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x418)) {
                                  puVar9 = param_1 + 0x3c0;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x478)) {
                                  puVar9 = param_1 + 0x420;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x4d8)) {
                                  puVar9 = param_1 + 0x480;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x538)) {
                                  puVar9 = param_1 + 0x4e0;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x598)) {
                                  puVar9 = param_1 + 0x540;
                                }
                                if (*(float *)(puVar9 + 0x58) < *(float *)(param_1 + 0x5f8)) {
                                  puVar9 = param_1 + 0x5a0;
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
        }
      }
    }
  }
  uVar2 = param_3[2];
  uVar5 = param_3[1];
  local_100 = (undefined1)*param_3;
  uStack_ff = (undefined7)((ulonglong)*param_3 >> 8);
  uStack_f8 = (undefined1)uVar5;
  uVar6 = *param_9;
  uVar7 = param_9[1];
  uVar3 = param_9[2];
  uVar4 = *param_4;
  uVar1 = *(undefined4 *)(param_4 + 1);
  auVar10 = vcmpss_avx(auVar10,ZEXT416(param_10),2);
  auVar10 = vblendvps_avx(ZEXT416((uint)(param_5 * 4.0 + 0.5)),ZEXT416(param_10),auVar10);
  uVar8 = 0xffff;
  if (param_8 < 0xffff) {
    uVar8 = param_8;
  }
  *puVar9 = param_2;
  *(undefined8 *)(puVar9 + 0x10) = uVar5;
  *(undefined8 *)(puVar9 + 0x18) = uVar2;
  *(ulonglong *)(puVar9 + 1) = CONCAT17(local_100,uStack_107);
  *(ulonglong *)(puVar9 + 9) = CONCAT17(uStack_f8,uStack_ff);
  *(undefined8 *)(puVar9 + 0x20) = uVar6;
  *(undefined8 *)(puVar9 + 0x28) = uVar7;
  *(undefined8 *)(puVar9 + 0x30) = uVar3;
  *(undefined8 *)(puVar9 + 0x38) = uVar4;
  *(undefined4 *)(puVar9 + 0x40) = uVar1;
  *(float *)(puVar9 + 0x44) = param_5;
  *(int *)(puVar9 + 0x48) = auVar10._0_4_;
  *(undefined4 *)(puVar9 + 0x4c) = param_11;
  *(ushort *)(puVar9 + 0x50) = param_6;
  puVar9[0x52] = param_7;
  *(short *)(puVar9 + 0x54) = (short)uVar8;
  *(undefined4 *)(puVar9 + 0x58) = 0;
  puVar9[0x5c] = 0;
  return;
}



// ===== FUN_180205480 @ 180205480 =====

void FUN_180205480(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  longlong *local_38;
  longlong lStack_30;
  longlong lStack_28;
  longlong lStack_20;
  
  lVar1 = *param_1;
  lVar8 = *param_2;
  if (lVar8 == lVar1) {
    lStack_30 = param_1[3];
    if ((ulonglong)param_1[4] < 8) {
      local_38 = param_1 + 1;
    }
    else {
      local_38 = (longlong *)param_1[1];
    }
    iVar7 = FUN_180203610(param_2 + 1,&local_38);
    if (-1 < iVar7) goto LAB_18020550c;
    lVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = lVar1;
  }
  else {
    if (lVar1 <= lVar8) goto LAB_18020550c;
    *param_2 = lVar1;
    *param_1 = lVar8;
  }
  if (param_2 != param_1) {
    lVar1 = param_2[1];
    lVar8 = param_2[2];
    lStack_28 = param_2[3];
    lStack_20 = param_2[4];
    lVar2 = param_1[2];
    lVar3 = param_1[3];
    lVar4 = param_1[4];
    param_2[1] = param_1[1];
    param_2[2] = lVar2;
    param_2[3] = lVar3;
    param_2[4] = lVar4;
    param_1[1] = lVar1;
    param_1[2] = lVar8;
    param_1[3] = lStack_28;
    param_1[4] = lStack_20;
  }
LAB_18020550c:
  lVar1 = *param_2;
  lVar8 = *param_3;
  if (lVar8 == lVar1) {
    lStack_30 = param_2[3];
    if ((ulonglong)param_2[4] < 8) {
      local_38 = param_2 + 1;
    }
    else {
      local_38 = (longlong *)param_2[1];
    }
    iVar7 = FUN_180203610(param_3 + 1,&local_38);
    if (-1 < iVar7) {
      return;
    }
    lVar8 = *param_3;
    *param_3 = *param_2;
    *param_2 = lVar8;
  }
  else {
    if (lVar1 <= lVar8) {
      return;
    }
    *param_3 = lVar1;
    *param_2 = lVar8;
  }
  if (param_3 != param_2) {
    lVar1 = param_3[1];
    lVar8 = param_3[2];
    lStack_28 = param_3[3];
    lStack_20 = param_3[4];
    lVar2 = param_2[2];
    lVar3 = param_2[3];
    lVar4 = param_2[4];
    param_3[1] = param_2[1];
    param_3[2] = lVar2;
    param_3[3] = lVar3;
    param_3[4] = lVar4;
    param_2[1] = lVar1;
    param_2[2] = lVar8;
    param_2[3] = lStack_28;
    param_2[4] = lStack_20;
    lVar8 = *param_2;
  }
  lVar1 = *param_1;
  if (lVar8 == lVar1) {
    lStack_30 = param_1[3];
    if ((ulonglong)param_1[4] < 8) {
      local_38 = param_1 + 1;
    }
    else {
      local_38 = (longlong *)param_1[1];
    }
    iVar7 = FUN_180203610(param_2 + 1,&local_38);
    if (-1 < iVar7) {
      return;
    }
    lVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = lVar1;
  }
  else {
    if (lVar1 <= lVar8) {
      return;
    }
    *param_2 = lVar1;
    *param_1 = lVar8;
  }
  if (param_2 != param_1) {
    lVar1 = param_2[1];
    lVar8 = param_2[2];
    lVar2 = param_2[3];
    lVar3 = param_2[4];
    lVar4 = param_1[2];
    lVar5 = param_1[3];
    lVar6 = param_1[4];
    param_2[1] = param_1[1];
    param_2[2] = lVar4;
    param_2[3] = lVar5;
    param_2[4] = lVar6;
    param_1[1] = lVar1;
    param_1[2] = lVar8;
    param_1[3] = lVar2;
    param_1[4] = lVar3;
  }
  return;
}



// ===== FUN_1802ecb70 @ 1802ecb70 =====

ulonglong FUN_1802ecb70(longlong param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  byte bVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  bool bVar8;
  undefined1 local_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined5 uStack_48;
  undefined4 uStack_43;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  iVar1 = _Mtx_lock(param_1 + 0xc8248);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0xc8294) != 0x7fffffff) {
    if ((*(int *)(param_1 + 0xc8390) != -1) && ((*(byte *)(DAT_180601200 + 0x9e4164) & 1) != 0)) {
      uVar3 = FUN_180393e90(DAT_180601200,param_1 + 0xc8388);
      if ((*(byte *)(param_1 + 0xc8242) & 1) == 0) {
        FUN_1802eacd0(param_1,&local_4c,uVar3);
      }
      else {
        local_4c = 0;
        uStack_48 = 0;
        uStack_43 = SUB124(ZEXT812(0),5);
        uStack_3f = 0;
        uStack_3d = 0;
        uStack_3c = 0;
        local_38 = 0;
      }
      *(ulonglong *)(param_1 + 0xc840c) =
           CONCAT44(uStack_3c,CONCAT13(uStack_3d,CONCAT21(uStack_3f,uStack_43._3_1_)));
      *(undefined8 *)(param_1 + 0xc8414) = local_38;
      *(undefined1 *)(param_1 + 0xc8400) = local_4c;
      *(ulonglong *)(param_1 + 0xc8401) =
           CONCAT53(uStack_48,CONCAT12(uStack_49,CONCAT11(uStack_4a,uStack_4b)));
      *(undefined4 *)(param_1 + 0xc8409) = uStack_43;
      *(undefined2 *)(param_1 + 0xc840d) = uStack_3f;
      *(undefined1 *)(param_1 + 0xc840f) = uStack_3d;
    }
    uVar6 = 0;
    if ((*(char *)(param_1 + 0xc8400) == '\x01') && (*(int *)(param_1 + 0xc8390) != -1)) {
      uVar2 = *(uint *)(param_1 + 0xc8440);
      uVar6 = 0;
      bVar8 = uVar2 < *(uint *)(param_1 + 0xc8354);
      uVar4 = param_1 + 0xc82d4 + (ulonglong)uVar2 * 0x10;
      if (!bVar8) {
        uVar4 = uVar6;
      }
      if ((bVar8 | param_2) == 1) {
        if ((param_2 == 0) && (*(char *)(uVar4 + 0xc) == '\0')) {
          bVar5 = *(char *)(param_1 + 0xc83bb) - 0x16;
          if (bVar5 < 6) {
            bVar5 = bVar5 * '\b';
            local_4c = (undefined1)(0x7518187f287f >> (bVar5 & 0x3f));
            uStack_4b = (undefined1)(0x7d7540407f77 >> (bVar5 & 0x3f));
            uStack_4a = (undefined1)(0x7f6e7f10304b >> (bVar5 & 0x3f));
          }
          else {
            uStack_4a = *(undefined1 *)(param_1 + 0xc83be);
            local_4c = (undefined1)*(undefined2 *)(param_1 + 0xc83bc);
            uStack_4b = (undefined1)((ushort)*(undefined2 *)(param_1 + 0xc83bc) >> 8);
          }
          uVar7 = *(undefined1 *)(uVar4 + 4);
        }
        else {
          local_4c = 0;
          uStack_4b = 0;
          uStack_4a = 0;
          uVar7 = 0;
        }
        uVar2 = FUN_1802e8b60(param_1,param_1 + 0xc8404,uVar7,&local_4c);
        uVar6 = (ulonglong)uVar2;
      }
    }
    _Mtx_unlock(param_1 + 0xc8248);
    return uVar6;
  }
  *(undefined4 *)(param_1 + 0xc8294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== FUN_1802ed980 @ 1802ed980 =====

void FUN_1802ed980(longlong param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  
  if ((param_2 == 0) || ((*(byte *)(param_1 + 0xc8240) & 1) == 0)) {
    return;
  }
  iVar3 = _Mtx_lock(param_1 + 0xc8248);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0xc8294) != 0x7fffffff) {
    fVar6 = *(float *)(param_1 + 0xc843c);
    fVar4 = powf(1.12,(float)param_2);
    auVar2 = vmaxss_avx(SUB6416(ZEXT464(0x3ee66666),0),ZEXT416((uint)(fVar6 * fVar4)));
    auVar1 = vcmpss_avx(SUB6416(ZEXT464(0x40200000),0),ZEXT416((uint)(fVar6 * fVar4)),1);
    auVar5._8_4_ = 0x40200000;
    auVar5._0_8_ = 0x4020000040200000;
    auVar5._12_4_ = 0x40200000;
    auVar1 = vblendvps_avx(auVar2,auVar5,auVar1);
    *(int *)(param_1 + 0xc843c) = auVar1._0_4_;
    _Mtx_unlock(param_1 + 0xc8248);
    return;
  }
  *(undefined4 *)(param_1 + 0xc8294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== Unwind@1801293a0 @ 1801293a0 =====

void Unwind_1801293a0(void)

{
                    /* WARNING: Subroutine does not return */
  __std_terminate();
}



// ===== FUN_18016bd80 @ 18016bd80 =====

void FUN_18016bd80(longlong param_1)

{
  byte bVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  undefined4 uVar16;
  undefined8 unaff_R14;
  ulonglong uVar17;
  undefined7 uVar18;
  undefined2 local_158;
  undefined2 uStack_156;
  undefined4 local_154;
  longlong local_150;
  undefined4 local_144;
  undefined **local_140;
  longlong local_138;
  undefined1 local_130;
  char local_12f;
  char local_12e;
  undefined ***local_108;
  undefined **local_100;
  longlong local_f8;
  undefined1 local_f0;
  undefined ***local_c8;
  undefined **local_c0;
  longlong local_b8;
  char local_b0;
  undefined ***local_88;
  undefined **local_80;
  longlong local_78;
  undefined ***local_48;
  
  bVar1 = *(byte *)(param_1 + 0xe96e40);
  plVar2 = *(longlong **)(param_1 + 0x9e4320);
  if (plVar2 == (longlong *)0x0) {
    uVar6 = 0;
    uVar16 = 0;
    cVar4 = '\0';
  }
  else {
    local_158 = 0x155;
    cVar4 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_158);
    uVar17 = CONCAT71((int7)((ulonglong)unaff_R14 >> 8),1);
    if (cVar4 == '\0') {
      local_158 = 0x159;
      plVar2 = *(longlong **)(param_1 + 0x9e4320);
      if (plVar2 == (longlong *)0x0) goto LAB_18016c212;
      uVar10 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_158);
      uVar17 = (ulonglong)uVar10;
    }
    uVar16 = (undefined4)uVar17;
    plVar2 = *(longlong **)(param_1 + 0x9e4320);
    if (plVar2 == (longlong *)0x0) {
      cVar4 = '\0';
    }
    else {
      local_158 = 0x154;
      cVar5 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_158);
      cVar4 = '\x01';
      if (cVar5 == '\0') {
        local_158 = 0x158;
        plVar2 = *(longlong **)(param_1 + 0x9e4320);
        if (plVar2 == (longlong *)0x0) goto LAB_18016c212;
        cVar4 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_158);
      }
    }
    if (((byte)uVar17 & bVar1) == 1) {
      plVar2 = *(longlong **)(param_1 + 0x9e4320);
      uVar18 = (undefined7)(uVar17 >> 8);
      uVar16 = (undefined4)CONCAT71(uVar18,1);
      if (plVar2 != (longlong *)0x0) {
        _local_158 = CONCAT22(uStack_156,0x5a);
        cVar5 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_158);
        if (cVar5 != '\0') {
          *(undefined1 *)(param_1 + 0x10087ebe) = 1;
          if (*(char *)(param_1 + 0x10087ec1) == '\0') {
            FUN_18011b030(param_1 + 0x9e4008);
            local_c0 = std::
                       _Func_impl_no_alloc<`protected:_void___cdecl_plasma::game::update_voxel_widget_input(void)___ptr64'::`1'::<lambda_15>,void>
                       ::vftable;
            local_88 = &local_c0;
            local_b8 = param_1;
            local_b0 = cVar4;
            FUN_180151720(param_1);
          }
          uVar6 = 1;
          uVar16 = (undefined4)CONCAT71(uVar18,1);
          goto LAB_18016bee6;
        }
      }
    }
    uVar6 = 0;
  }
LAB_18016bee6:
  *(undefined1 *)(param_1 + 0x10087ec1) = uVar6;
  local_158 = 0;
  uStack_156 = 0;
  plVar2 = *(longlong **)(param_1 + 0x9e41a0);
  if (plVar2 == (longlong *)0x0) goto LAB_18016c212;
  bVar7 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_158);
  local_158 = 1;
  uStack_156 = 0;
  plVar2 = *(longlong **)(param_1 + 0x9e41a0);
  if (plVar2 == (longlong *)0x0) goto LAB_18016c212;
  cVar5 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_158);
  local_158 = 2;
  uStack_156 = 0;
  plVar2 = *(longlong **)(param_1 + 0x9e41a0);
  if (plVar2 == (longlong *)0x0) goto LAB_18016c212;
  local_150 = param_1 + 0xdcec00;
  cVar8 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_158);
  lVar3 = local_150;
  bVar9 = cVar8 << 2 | cVar5 * '\x02' | bVar7;
  bVar15 = ~*(byte *)(param_1 + 0x10087ebf) & bVar9;
  local_144 = uVar16;
  if ((bVar1 & 1) == 0) {
    *(byte *)(param_1 + 0x10087ebf) = bVar9;
    *(undefined1 *)(param_1 + 0x10087ec0) = 0;
LAB_18016bfe4:
    FUN_1802ed830(lVar3);
    local_154 = 0;
    uVar6 = 0;
  }
  else {
    if (bVar15 == 0) {
      bVar15 = 0;
      uVar13 = 0;
      uVar10 = 0;
      *(byte *)(param_1 + 0x10087ebf) = bVar9;
      bVar14 = *(byte *)(param_1 + 0x10087ec0);
      if ((bVar14 & bVar9) == 0) goto LAB_18016c013;
LAB_18016bfc2:
      if (bVar14 == 0) goto joined_r0x00018016c01c;
    }
    else {
      uVar10 = FUN_1802ed5c0(local_150);
      bVar15 = ~*(byte *)(param_1 + 0x10087ebf) & bVar9;
      *(byte *)(param_1 + 0x10087ebf) = bVar9;
      bVar14 = *(byte *)(param_1 + 0x10087ec0);
      uVar13 = uVar10;
      if ((bVar14 & bVar9) != 0) goto LAB_18016bfc2;
LAB_18016c013:
      *(undefined1 *)(param_1 + 0x10087ec0) = 0;
      uVar10 = uVar13;
joined_r0x00018016c01c:
      if (((uVar10 == 0) || (uVar6 = 4, bVar15 < 4)) &&
         ((((uVar10 & 0xfffffffe) != 2 || (uVar10 != 3 && cVar4 == '\0')) ||
          ((uVar6 = 1, (bVar15 & 1) == 0 && (uVar6 = 2, (bVar15 & 2) == 0)))))) goto LAB_18016bfe4;
      *(undefined1 *)(param_1 + 0x10087ec0) = uVar6;
    }
    uVar12 = FUN_1802ed810(lVar3);
    *(undefined1 *)(param_1 + 0x10087ebc) = 1;
    local_154 = (undefined4)CONCAT71((int7)((ulonglong)uVar12 >> 8),1);
    uVar6 = 1;
  }
  iVar11 = FUN_1802ed5c0(lVar3);
  local_100 = std::
              _Func_impl_no_alloc<`protected:_void___cdecl_plasma::game::update_voxel_widget_input(void)___ptr64'::`1'::<lambda_16>,void>
              ::vftable;
  local_c8 = &local_100;
  local_f8 = param_1;
  local_f0 = uVar6;
  FUN_180151720(param_1);
  if ((bVar7 & iVar11 == 1) == 0) {
    if ((iVar11 != 1) && ((bVar15 & 1) != 0 && ((bVar1 ^ 1) & 1) == 0)) {
      cVar5 = FUN_1802ed7b0(local_150);
      if (cVar5 == '\x01' && (char)local_154 == '\0') {
        cVar5 = (char)local_144;
        if ((cVar5 == '\0') &&
           (plVar2 = *(longlong **)(param_1 + 0x9e4320), plVar2 != (longlong *)0x0)) {
          local_158 = 0x156;
          cVar8 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_158);
          local_130 = 1;
          if (cVar8 == '\0') {
            local_158 = 0x15a;
            plVar2 = *(longlong **)(param_1 + 0x9e4320);
            if (plVar2 == (longlong *)0x0) {
LAB_18016c212:
                    /* WARNING: Subroutine does not return */
              std::_Xbad_function_call();
            }
            local_130 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_158);
          }
        }
        else {
          local_130 = 0;
        }
        local_140 = std::
                    _Func_impl_no_alloc<`protected:_void___cdecl_plasma::game::update_voxel_widget_input(void)___ptr64'::`1'::<lambda_17>,void>
                    ::vftable;
        local_108 = &local_140;
        local_138 = param_1;
        local_12f = cVar4;
        local_12e = cVar5;
        FUN_180151720(param_1);
        *(undefined1 *)(param_1 + 0x10087ebc) = 1;
      }
    }
    if (iVar11 == 1) {
      return;
    }
    if ((bVar15 & 2) == 0 || ((bVar1 ^ 1) & 1) != 0) {
      return;
    }
    cVar5 = FUN_1802ed7b0(local_150);
    if (((char)local_154 != '\0' || cVar4 != '\0') || cVar5 != '\x01') {
      return;
    }
    local_80 = std::
               _Func_impl_no_alloc<`protected:_void___cdecl_plasma::game::update_voxel_widget_input(void)___ptr64'::`1'::<lambda_18>,void>
               ::vftable;
    local_48 = &local_80;
    local_78 = param_1;
    FUN_180151720(param_1);
  }
  *(undefined1 *)(param_1 + 0x10087ebc) = 1;
  return;
}



// ===== FUN_18012ee90 @ 18012ee90 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18012ee90(longlong param_1)

{
  PSRWLOCK pRVar1;
  byte bVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char cVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  byte *pbVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  double dVar19;
  undefined1 auVar20 [64];
  undefined2 local_a3d0 [16];
  undefined8 local_a3b0;
  double local_a388;
  double dStack_a380;
  double local_a378;
  uint local_a370;
  undefined1 local_a36c [37444];
  undefined **local_1128;
  longlong local_1120;
  undefined ***local_10f0;
  undefined **local_e8;
  longlong local_e0;
  int local_d8;
  undefined ***local_b0;
  longlong local_a8;
  longlong local_a0;
  int local_94;
  PSRWLOCK local_90;
  ulonglong local_88;
  longlong local_80;
  ulonglong local_78;
  undefined8 local_70;
  undefined8 uStack_48;
  
  uStack_48 = 0x18012eea6;
  local_70 = 0xfffffffffffffffe;
  LOCK();
  iVar10 = *(int *)(param_1 + 0x10087e98);
  *(int *)(param_1 + 0x10087e98) = 0;
  UNLOCK();
  if (iVar10 != 0) {
    local_e8 = std::
               _Func_impl_no_alloc<`protected:_void___cdecl_plasma::game::update_terrain_diagnostics(void)___ptr64'::`1'::<lambda_0>,void>
               ::vftable;
    local_b0 = &local_e8;
    local_e0 = param_1;
    local_d8 = iVar10;
    FUN_180151720(param_1);
  }
  plVar3 = *(longlong **)(param_1 + 0x9e4320);
  if (plVar3 == (longlong *)0x0) {
    *(undefined1 *)(param_1 + 0x10087eb8) = 0;
  }
  else {
    local_a3d0[0] = 299;
    cVar9 = (**(code **)(*plVar3 + 0x10))(plVar3,local_a3d0);
    bVar2 = *(byte *)(param_1 + 0x10087eb8);
    *(char *)(param_1 + 0x10087eb8) = cVar9;
    if (((cVar9 != '\0') && ((bVar2 & 1) == 0)) && (*(char *)(param_1 + 0x100d636c) == '\x01')) {
      auVar17._8_8_ = 0;
      auVar17._0_8_ = *(ulonglong *)(param_1 + 0x10027258);
      auVar17 = vunpcklps_avx(auVar17,_DAT_1804e7f40);
      auVar18 = vsubpd_avx(auVar17,_DAT_1804e7f50);
      auVar17 = vshufpd_avx(auVar18,auVar18,1);
      dVar19 = (auVar17._0_8_ + auVar18._0_8_) * 2.3283064365386963e-10;
      auVar20 = ZEXT1664(*(undefined1 (*) [16])(param_1 + 0x10027248));
      uVar12 = *(ulonglong *)(param_1 + 0x10027248);
      uVar4 = *(ulonglong *)(param_1 + 0x10027250);
      FUN_18030c530(local_a3d0,param_1 + 0x443838,0);
      auVar17 = vpblendd_avx2(auVar20._0_16_,ZEXT816(0),10);
      auVar17 = vpor_avx(auVar17,_DAT_1804e7a10);
      auVar18 = vpsrlq_avx(auVar20._0_16_,0x20);
      auVar18 = vpor_avx(auVar18,_DAT_1804e7eb0);
      auVar18 = vsubpd_avx(auVar18,_DAT_1804e7ec0);
      local_a388 = (auVar17._0_8_ + auVar18._0_8_) * 2.3283064365386963e-10;
      dStack_a380 = (auVar17._8_8_ + auVar18._8_8_) * 2.3283064365386963e-10;
      local_a0 = param_1 + 0x4439d0;
      local_a378 = dVar19;
      local_94 = _Mtx_trylock();
      if (local_94 == 0) {
        local_a8 = param_1 + 0x1007eb18;
        uVar16 = uVar4 >> 0x25;
        local_a3b0 = *(undefined8 *)(param_1 + 0x4439c0);
        local_88 = uVar16 - 1;
        local_78 = uVar16 + 1;
        uVar12 = (uVar12 >> 0x25) - 1;
        lVar13 = 3;
        local_94 = 0;
        local_80 = param_1 + 0x443838;
        do {
          uVar15 = (uint)(uVar4 >> 0x25);
          if ((((longlong)(ulonglong)*(uint *)(param_1 + 0x4439c0) <= (longlong)uVar12) &&
              (*(uint *)(param_1 + 0x4439c4) < uVar15)) &&
             ((uVar11 = (ulonglong)*(uint *)(param_1 + 0x44383c),
              uVar12 < *(uint *)(param_1 + 0x4439c0) + uVar11 &&
              (local_88 < *(uint *)(param_1 + 0x4439c4) + uVar11)))) {
            uVar7 = local_88;
            if (local_88 >> 0x20 == 0) {
              uVar7 = local_88 & 0xffffffff;
            }
            uVar8 = uVar12;
            if (uVar12 >> 0x20 == 0) {
              uVar8 = uVar12 & 0xffffffff;
            }
            lVar5 = *(longlong *)(param_1 + 0x4438f0);
            lVar6 = *(longlong *)(param_1 + 0x4438e8);
            pRVar1 = (PSRWLOCK)
                     ((uVar8 % uVar11) * 8 + *(longlong *)(param_1 + 0x443900) +
                     (uVar7 % uVar11) * *(longlong *)(param_1 + 0x443908) * 8);
            iVar10 = FUN_1804d5a14(pRVar1);
            if (iVar10 != 0) {
              pbVar14 = (byte *)((uVar8 % uVar11) * 0x90d20 + lVar6 +
                                lVar5 * (uVar7 % uVar11) * 0x90d20);
              if ((((pbVar14[3] & 1) == 0) && ((pbVar14[2] & 1) == 0)) && ((*pbVar14 & 1) != 0)) {
                local_90 = pRVar1;
                FUN_18030c640(&local_1128,local_80,uVar12 & 0xffffffff,local_88);
                uVar11 = (ulonglong)local_a370;
                local_a370 = local_a370 + 1;
                memcpy(local_a36c + uVar11 * 0x1040,&local_1128,0x1040);
              }
              ReleaseSRWLockExclusive(pRVar1);
            }
          }
          if (((((longlong)(ulonglong)*(uint *)(param_1 + 0x4439c0) <= (longlong)uVar12) &&
               (*(uint *)(param_1 + 0x4439c4) <= uVar15)) &&
              (uVar11 = (ulonglong)*(uint *)(param_1 + 0x44383c),
              uVar12 < *(uint *)(param_1 + 0x4439c0) + uVar11)) &&
             (uVar16 < *(uint *)(param_1 + 0x4439c4) + uVar11)) {
            uVar7 = uVar12;
            if (uVar12 >> 0x20 == 0) {
              uVar7 = uVar12 & 0xffffffff;
            }
            lVar5 = *(longlong *)(param_1 + 0x4438f0);
            lVar6 = *(longlong *)(param_1 + 0x4438e8);
            pRVar1 = (PSRWLOCK)
                     ((uVar7 % uVar11) * 8 + *(longlong *)(param_1 + 0x443900) +
                     (uVar16 % uVar11) * *(longlong *)(param_1 + 0x443908) * 8);
            iVar10 = FUN_1804d5a14(pRVar1);
            if (iVar10 != 0) {
              pbVar14 = (byte *)((uVar7 % uVar11) * 0x90d20 + lVar6 +
                                lVar5 * (uVar16 % uVar11) * 0x90d20);
              if ((((pbVar14[3] & 1) == 0) && ((pbVar14[2] & 1) == 0)) && ((*pbVar14 & 1) != 0)) {
                local_90 = pRVar1;
                FUN_18030c640(&local_1128,local_80,uVar12 & 0xffffffff,uVar16);
                uVar11 = (ulonglong)local_a370;
                local_a370 = local_a370 + 1;
                memcpy(local_a36c + uVar11 * 0x1040,&local_1128,0x1040);
              }
              ReleaseSRWLockExclusive(pRVar1);
            }
          }
          if ((longlong)(ulonglong)*(uint *)(param_1 + 0x4439c0) <= (longlong)uVar12) {
            if (((*(uint *)(param_1 + 0x4439c4) <= (uint)local_78) &&
                (uVar11 = (ulonglong)*(uint *)(param_1 + 0x44383c),
                uVar12 < *(uint *)(param_1 + 0x4439c0) + uVar11)) &&
               (local_78 < *(uint *)(param_1 + 0x4439c4) + uVar11)) {
              uVar7 = (local_78 & 0xffffffff) % uVar11;
              uVar8 = uVar12;
              if (uVar12 >> 0x20 == 0) {
                uVar8 = uVar12 & 0xffffffff;
              }
              lVar5 = *(longlong *)(param_1 + 0x4438f0);
              lVar6 = *(longlong *)(param_1 + 0x4438e8);
              pRVar1 = (PSRWLOCK)
                       ((uVar8 % uVar11) * 8 + *(longlong *)(param_1 + 0x443900) +
                       uVar7 * *(longlong *)(param_1 + 0x443908) * 8);
              iVar10 = FUN_1804d5a14(pRVar1);
              if (iVar10 != 0) {
                pbVar14 = (byte *)((uVar8 % uVar11) * 0x90d20 + lVar6 + lVar5 * uVar7 * 0x90d20);
                if ((((pbVar14[3] & 1) == 0) && ((pbVar14[2] & 1) == 0)) && ((*pbVar14 & 1) != 0)) {
                  local_90 = pRVar1;
                  FUN_18030c640(&local_1128,local_80,uVar12 & 0xffffffff,local_78);
                  uVar11 = (ulonglong)local_a370;
                  local_a370 = local_a370 + 1;
                  memcpy(local_a36c + uVar11 * 0x1040,&local_1128,0x1040);
                }
                ReleaseSRWLockExclusive(pRVar1);
              }
            }
          }
          uVar12 = uVar12 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
        if (local_a370 == 0) {
          local_1128 = std::
                       _Func_impl_no_alloc<`public:_<auto>___cdecl_`protected:_void___cdecl_plasma::game::update_terrain_diagnostics(void)___ptr64'::`1'::<lambda_1>::operator()(void)const___ptr64'::`1'::<lambda_1>,void>
                       ::vftable;
          local_10f0 = &local_1128;
          local_1120 = param_1;
          FUN_180151720(param_1);
        }
        else {
          FUN_18012bdd0(local_a8,local_a3d0);
        }
        _Mtx_unlock(local_a0);
      }
      else {
        local_1128 = std::
                     _Func_impl_no_alloc<`public:_<auto>___cdecl_`protected:_void___cdecl_plasma::game::update_terrain_diagnostics(void)___ptr64'::`1'::<lambda_1>::operator()(void)const___ptr64'::`1'::<lambda_1>,void>
                     ::vftable;
        local_10f0 = &local_1128;
        local_1120 = param_1;
        FUN_180151720(param_1);
      }
    }
  }
  return;
}



// ===== FUN_1801a9fd0 @ 1801a9fd0 =====

void FUN_1801a9fd0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x10) == '\x01') {
    FUN_1802ed0a0(*(longlong *)(param_1 + 8) + 0xdcec00);
    return;
  }
  if (*(char *)(param_1 + 0x11) == '\0') {
    lVar2 = *(longlong *)(param_1 + 8) + 0xdcec00;
    cVar1 = FUN_1802ecb70(lVar2,*(undefined1 *)(param_1 + 0x12));
    if (cVar1 == '\0') {
      FUN_1802ed370(lVar2);
      return;
    }
  }
  return;
}



// ===== FUN_1801a9eb0 @ 1801a9eb0 =====

undefined8 FUN_1801a9eb0(longlong param_1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  
  lVar3 = *(longlong *)(param_1 + 8);
  if (*(char *)(param_1 + 0x10) == '\x01') {
    uVar8 = FUN_1802ec570();
    return uVar8;
  }
  iVar6 = _Mtx_lock(lVar3 + 0xe96e48);
  lVar4 = DAT_180601200;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(lVar3 + 0xe96e94) == 0x7fffffff) {
    *(undefined4 *)(lVar3 + 0xe96e94) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  if ((*(byte *)(lVar3 + 0xe96e40) & 1) != 0) {
    cVar5 = FUN_180146fb0(DAT_180601200);
    pauVar10 = (undefined1 (*) [16])(lVar4 + 0x101ec0a0);
    if (cVar5 == '\0') {
      pauVar10 = (undefined1 (*) [16])(lVar4 + 0x100caf60);
    }
    if (*(int *)*pauVar10 == 0 && *(char *)(lVar3 + 0xe9707d) == '\0') {
      *(undefined8 *)(lVar3 + 0xe97054) = 0;
      *(undefined8 *)(lVar3 + 0xe9705c) = 0xffffffff00000000;
      *(undefined4 *)(lVar3 + 0xe97064) = 0;
      *(undefined2 *)(lVar3 + 0xe9707d) = 1;
      *(undefined1 *)(lVar3 + 0xe9701c) = 0;
      *(undefined1 (*) [16])(lVar3 + 0xe97020) = ZEXT816(0) << 0x20;
LAB_1802ec44a:
      FUN_1802e5800(lVar3 + 0xdcec00);
      iVar6 = *(int *)(lVar3 + 0xe96f5c);
    }
    else {
      auVar1 = *pauVar10;
      iVar9 = vextractps_avx(auVar1,3);
      iVar6 = *(int *)(lVar3 + 0xe96f5c);
      if ((*(int *)(lVar3 + 0xe96f5c) == iVar9 && *(int *)*pauVar10 == *(int *)(lVar3 + 0xe9704c))
         && (iVar7 = vextractps_avx(auVar1,1), iVar6 = iVar9, iVar7 != *(int *)(lVar3 + 0xe97050)))
      {
        uVar2 = *(undefined4 *)pauVar10[1];
        *(int *)(lVar3 + 0xe97050) = iVar7;
        *(undefined2 *)(lVar3 + 0xe9707d) = 0;
        *(undefined1 (*) [16])(lVar3 + 0xe97054) = auVar1;
        *(undefined4 *)(lVar3 + 0xe97064) = uVar2;
        goto LAB_1802ec44a;
      }
    }
    if ((((((-1 < iVar6) && (*(int *)(lVar3 + 0xe9704c) != 0)) &&
          (*(char *)(lVar3 + 0xe9707d) == '\0')) &&
         ((*(char *)(lVar3 + 0xe9707e) == '\0' && (*(char *)(lVar3 + 0xe9701c) == '\0')))) &&
        ((*(int *)(lVar3 + 0xe96f74) == *(int *)(lVar3 + 0xe96f60) &&
         ((*(int *)(lVar3 + 0xe96f78) == *(int *)(lVar3 + 0xe96f64) &&
          (*(int *)(lVar3 + 0xe96f84) == *(int *)(lVar3 + 0xe96f70))))))) &&
       (*(int *)(lVar3 + 0xe96f7c) == *(int *)(lVar3 + 0xe96f68))) {
      uVar8 = 0;
      if ((*(int *)(lVar3 + 0xe96f80) == *(int *)(lVar3 + 0xe96f6c)) &&
         (*(int *)(lVar3 + 0xe97054) == *(int *)(lVar3 + 0xe9704c))) {
        uVar8 = 0;
        if ((*(int *)(lVar3 + 0xe9705c) == *(int *)(lVar3 + 0xe96f84)) &&
           (uVar8 = 0, *(char *)(lVar3 + 0xe97064) != '\0')) {
          uVar8 = 1;
          FUN_1802ebba0(lVar3 + 0xdcec00,
                        CONCAT71((uint7)(uint3)((uint)*(int *)(lVar3 + 0xe96f80) >> 8),3));
        }
      }
      goto LAB_1802ec501;
    }
  }
  uVar8 = 0;
LAB_1802ec501:
  _Mtx_unlock(lVar3 + 0xe96e48);
  return uVar8;
}



// ===== FUN_1801a9f40 @ 1801a9f40 =====

void FUN_1801a9f40(longlong param_1)

{
  FUN_1802ebd50(*(longlong *)(param_1 + 8) + 0xdcec00,*(byte *)(param_1 + 0x10) ^ 1);
  return;
}



// ===== FUN_18012f670 @ 18012f670 =====

void FUN_18012f670(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar8;
  undefined1 auVar9 [64];
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  longlong local_60;
  undefined1 local_58 [4] [16];
  undefined1 auVar7 [64];
  
  lVar1 = *(longlong *)(param_1 + 8);
  iVar3 = _Mtx_lock(lVar1 + 0x5b43fd8);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(lVar1 + 0x5b44024) != 0x7fffffff) {
    *(int *)(lVar1 + 0x5adfecc) = *(int *)(lVar1 + 0x5adfecc) + 1;
    lVar4 = lVar1 + 0x5adf678;
    _Mtx_unlock(lVar1 + 0x5b43fd8);
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 == 1) {
      auVar6._8_4_ = 0x437f0000;
      auVar6._0_8_ = 0x437f0000437f0000;
      auVar6._12_4_ = 0x437f0000;
      auVar7 = ZEXT1664(auVar6);
      local_78 = vmovlps_avx(auVar6);
      local_70 = 0x437f0000;
      uVar8 = 0x43660000432a0000;
      local_88 = 0x43660000432a0000;
      local_80 = 0x43520000;
      local_58[0]._0_12_ = ZEXT812(0);
      local_58[0]._12_4_ = 0;
      auVar9 = ZEXT1664(local_58[0]);
      local_68 = "TERRAIN LOG SAVED - PLEASE SEND IT TO WOLLAY";
      local_60 = 0x2c;
      FUN_18012f890(lVar4,&local_68,local_58,&local_88,&local_78);
      local_78 = vmovlps_avx(auVar7._0_16_);
      local_58[0] = auVar9._0_16_;
      local_68 = "LOGS: %LOCALAPPDATA%\\WOLLAY\\CUBEWORLDOMEGA\\DIAGNOSTICS";
      local_60 = 0x36;
      local_88 = uVar8;
    }
    else {
      local_68 = "DIAGNOSTICS BUSY - PRESS F10 AGAIN";
      if (iVar3 == 2) {
        local_68 = "TERRAIN LOG FAILED";
      }
      local_60 = (ulonglong)(iVar3 != 2) * 0x10 + 0x12;
      auVar5._8_4_ = 0x437f0000;
      auVar5._0_8_ = 0x437f0000437f0000;
      auVar5._12_4_ = 0x437f0000;
      local_78 = vmovlps_avx(auVar5);
      local_88 = 0x43660000432a0000;
      auVar2._12_4_ = 0;
      auVar2._0_12_ = ZEXT812(0);
      local_58[0] = auVar2 << 0x20;
    }
    local_70 = 0x437f0000;
    local_80 = 0x43520000;
    FUN_18012f890(lVar4,&local_68,local_58,&local_88,&local_78);
    FUN_1801345e0(lVar4);
    return;
  }
  *(undefined4 *)(lVar1 + 0x5b44024) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== FUN_18012f580 @ 18012f580 =====

void FUN_18012f580(longlong param_1)

{
  undefined1 auVar1 [16];
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  char *local_28;
  undefined8 local_20;
  undefined1 local_18 [16];
  
  auVar1._8_4_ = 0x437f0000;
  auVar1._0_8_ = 0x437f0000437f0000;
  auVar1._12_4_ = 0x437f0000;
  local_38 = vmovlps_avx(auVar1);
  local_30 = 0x437f0000;
  local_48 = 0x43660000432a0000;
  local_40 = 0x43520000;
  local_18._12_4_ = 0;
  local_18._0_12_ = ZEXT812(0);
  local_18 = local_18 << 0x20;
  local_28 = "DIAGNOSTICS BUSY - PRESS F10 AGAIN";
  local_20 = 0x22;
  FUN_18012f890(*(longlong *)(param_1 + 8) + 0x5adf678,&local_28,local_18,&local_48,&local_38);
  return;
}



// ===== FUN_180307cf0 @ 180307cf0 =====

void FUN_180307cf0(longlong param_1)

{
  undefined8 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if (((((*(byte *)(param_1 + 0x64128) & 1) == 0) && ((*(byte *)(param_1 + 0xc81e8) & 1) == 0)) &&
      ((*(byte *)(param_1 + 8) & 1) == 0)) && ((*(byte *)(param_1 + 9) & 1) == 0)) {
    return;
  }
  uVar5 = _Query_perf_frequency();
  uVar6 = _Query_perf_counter();
  if (uVar5 == 10000000) {
    lVar7 = uVar6 * 100;
  }
  else if (uVar5 == 24000000) {
    lVar7 = (((longlong)uVar6 % 24000000) * 1000000000) / 24000000 +
            ((longlong)uVar6 / 24000000) * 1000000000;
  }
  else {
    if ((uVar6 | uVar5) >> 0x20 == 0) {
      uVar8 = (uVar6 & 0xffffffff) / (uVar5 & 0xffffffff);
      uVar6 = (uVar6 & 0xffffffff) % (uVar5 & 0xffffffff);
    }
    else {
      uVar8 = (longlong)uVar6 / (longlong)uVar5;
      uVar6 = (longlong)uVar6 % (longlong)uVar5;
    }
    uVar6 = uVar6 * 1000000000;
    if ((uVar5 | uVar6) >> 0x20 == 0) {
      uVar6 = (uVar6 & 0xffffffff) / (uVar5 & 0xffffffff);
    }
    else {
      uVar6 = (longlong)uVar6 / (longlong)uVar5;
    }
    lVar7 = uVar6 + uVar8 * 1000000000;
  }
  if ((ulonglong)(lVar7 / 1000000) < *(ulonglong *)(param_1 + 0x10)) {
    return;
  }
  *(ulonglong *)(param_1 + 0x10) = lVar7 / 1000000 + 100;
  if ((*(byte *)(param_1 + 0xc81e8) & 1) == 0) {
    if ((*(byte *)(param_1 + 9) & 1) != 0) {
      iVar4 = _Mtx_lock(param_1 + 0xc8198);
      if (iVar4 != 0) goto LAB_180307fa5;
      if (*(int *)(param_1 + 0xc81e4) == 0x7fffffff) goto LAB_180307faf;
      uVar1 = *(undefined8 *)(param_1 + 0xc8160);
      _Mtx_unlock(param_1 + 0xc8198);
      bVar3 = FUN_180307810(param_1,param_1 + 0xc8218,uVar1);
      goto LAB_180307e28;
    }
  }
  else {
    cVar2 = FUN_1803908d0(param_1 + 0x64130,0);
    if (cVar2 != '\0') {
      iVar4 = _Mtx_lock(param_1 + 0xc8198);
      if (iVar4 != 0) goto LAB_180307fa5;
      if (*(int *)(param_1 + 0xc81e4) == 0x7fffffff) {
LAB_180307faf:
        *(undefined4 *)(param_1 + 0xc81e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      uVar1 = *(undefined8 *)(param_1 + 0xc8160);
      _Mtx_unlock(param_1 + 0xc8198);
      bVar3 = FUN_180307810(param_1,param_1 + 0xc8218,uVar1);
LAB_180307e28:
      LOCK();
      *(byte *)(param_1 + 9) = bVar3 ^ 1;
      UNLOCK();
    }
  }
  if ((*(byte *)(param_1 + 0x64128) & 1) == 0) {
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      return;
    }
    iVar4 = _Mtx_lock(param_1 + 0x640d8);
    if (iVar4 != 0) goto LAB_180307fa5;
    if (*(int *)(param_1 + 0x64124) == 0x7fffffff) goto LAB_180307fc3;
    uVar1 = *(undefined8 *)(param_1 + 0x640a0);
    _Mtx_unlock(param_1 + 0x640d8);
    bVar3 = FUN_180307810(param_1,param_1 + 0xc81f0,uVar1);
  }
  else {
    cVar2 = FUN_1803908d0(param_1 + 0x70,0);
    if (cVar2 == '\0') {
      return;
    }
    iVar4 = _Mtx_lock(param_1 + 0x640d8);
    if (iVar4 != 0) {
LAB_180307fa5:
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(param_1 + 0x64124) == 0x7fffffff) {
LAB_180307fc3:
      *(undefined4 *)(param_1 + 0x64124) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    uVar1 = *(undefined8 *)(param_1 + 0x640a0);
    _Mtx_unlock(param_1 + 0x640d8);
    bVar3 = FUN_180307810(param_1,param_1 + 0xc81f0,uVar1);
  }
  LOCK();
  *(byte *)(param_1 + 8) = bVar3 ^ 1;
  UNLOCK();
  return;
}



// ===== FUN_1803084a0 @ 1803084a0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803084a0(longlong param_1,undefined1 (*param_2) [16],float *param_3,undefined8 param_4,
                  int param_5)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  uint *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 extraout_XMM0_Db;
  undefined1 auVar13 [16];
  undefined4 extraout_XMM0_Db_00;
  undefined4 extraout_XMM0_Db_01;
  undefined4 extraout_XMM0_Db_02;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  undefined1 in_ZMM3 [64];
  undefined1 auVar28 [16];
  undefined1 in_ZMM4 [64];
  float fVar29;
  float fVar31;
  float fVar32;
  undefined1 auVar30 [16];
  float fVar33;
  float fVar34;
  float fVar37;
  float fVar38;
  undefined1 auVar35 [16];
  float fVar39;
  undefined1 auVar36 [16];
  float fVar43;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  float fVar44;
  undefined1 auVar42 [64];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 in_ZMM8 [64];
  undefined1 auVar47 [64];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar57;
  undefined1 auVar53 [16];
  float fVar55;
  float fVar56;
  undefined1 auVar54 [64];
  float fVar58;
  undefined1 auVar59 [16];
  float fVar64;
  undefined1 auVar60 [16];
  float fVar62;
  float fVar63;
  undefined1 auVar61 [64];
  undefined4 local_264;
  undefined4 local_260;
  uint local_25c;
  undefined1 local_258 [16];
  undefined8 local_248;
  undefined8 local_240;
  undefined4 local_238;
  longlong local_228;
  longlong local_220;
  undefined1 local_218 [16];
  undefined1 local_208 [16];
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  undefined1 local_1c8 [16];
  undefined8 local_1b8;
  undefined8 local_1a8;
  undefined1 local_198 [16];
  undefined8 local_188;
  undefined8 local_178;
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  longlong local_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  longlong local_f8;
  undefined1 local_c8 [16];
  
  local_c8 = in_ZMM8._0_16_;
  auVar54 = ZEXT1664(in_ZMM3._0_16_);
  iVar6 = _Mtx_lock(param_1 + 0xc8198);
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0xc81e4) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0xc81e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    local_f8 = *(longlong *)(param_1 + 0xc8160);
    local_118 = *(undefined8 *)(param_1 + 0xc8140);
    uStack_110 = *(undefined8 *)(param_1 + 0xc8148);
    uStack_108 = *(undefined8 *)(param_1 + 0xc8150);
    uStack_100 = *(undefined8 *)(param_1 + 0xc8158);
    auVar42 = ZEXT1664(in_ZMM4._0_16_);
    auVar47 = ZEXT1664(in_ZMM8._0_16_);
    auVar54 = ZEXT1664(auVar54._0_16_);
    _Mtx_unlock(param_1 + 0xc8198);
    iVar6 = _Mtx_lock(param_1 + 0x640d8);
    if (iVar6 == 0) {
      if (*(int *)(param_1 + 0x64124) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x64124) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      local_128 = *(longlong *)(param_1 + 0x640a0);
      local_148 = *(undefined8 *)(param_1 + 0x64080);
      uStack_140 = *(undefined8 *)(param_1 + 0x64088);
      uStack_138 = *(undefined8 *)(param_1 + 0x64090);
      uStack_130 = *(undefined8 *)(param_1 + 0x64098);
      auVar42 = ZEXT1664(auVar42._0_16_);
      auVar47 = ZEXT1664(auVar47._0_16_);
      auVar54 = ZEXT1664(auVar54._0_16_);
      _Mtx_unlock(param_1 + 0x640d8);
      local_220 = *(longlong *)(param_1 + 0xc8238);
      if ((local_220 == local_f8) &&
         (local_228 = *(longlong *)(param_1 + 0xc8210), local_228 == local_128)) {
        bVar2 = *(byte *)(param_1 + 0x25);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = DAT_18070273c;
        auVar17._8_8_ = 0;
        auVar17._0_8_ = _DAT_180702378;
        auVar20._1_3_ = 0;
        auVar20[0] = bVar2;
        auVar20[4] = bVar2;
        auVar20._5_3_ = 0;
        auVar20[8] = bVar2;
        auVar20._9_3_ = 0;
        auVar20[0xc] = bVar2;
        auVar20._13_3_ = 0;
        auVar20 = vpslld_avx(auVar20,0x1f);
        auVar13 = vblendvps_avx(auVar17,auVar13,auVar20);
        auVar61 = ZEXT1664(auVar13);
        puVar8 = &DAT_180702380;
        if (bVar2 != 0) {
          puVar8 = &DAT_180702744;
        }
        uVar3 = *puVar8;
        if (param_5 == 0) {
          local_168._0_4_ = (undefined4)-*(int *)(param_1 + 0x78);
          local_168._4_12_ = auVar42._4_12_;
        }
        else {
          local_168 = SUB6416(ZEXT864(0),0) << 0x20;
          if (param_5 == 1) {
            local_168 = ZEXT416((uint)((float)-*(int *)(param_1 + 0x78) * 0.5));
          }
        }
        local_158 = ZEXT416((uint)((float)-*(int *)(param_1 + 0x74) * 0.5));
        fVar43 = 0.017453292;
        fVar9 = (*param_3 + 180.0) * 0.017453292;
        auVar42 = ZEXT464((uint)fVar9);
        fVar9 = cosf(fVar9);
        local_178 = CONCAT44(extraout_XMM0_Db,fVar9);
        fVar9 = sinf(auVar42._0_4_);
        local_188 = CONCAT44(extraout_XMM0_Db_00,fVar9);
        auVar42 = ZEXT464((uint)(fVar43 * param_3[1]));
        fVar9 = cosf(fVar43 * param_3[1]);
        local_1b8 = CONCAT44(extraout_XMM0_Db_01,fVar9);
        fVar9 = sinf(auVar42._0_4_);
        local_1a8 = CONCAT44(extraout_XMM0_Db_02,fVar9);
        auVar42 = ZEXT464((uint)(fVar43 * param_3[2]));
        fVar10 = cosf(fVar43 * param_3[2]);
        fVar11 = sinf(auVar42._0_4_);
        fVar44 = (float)(longlong)(*(longlong *)param_2[1] - ((ulonglong)uVar3 << 0x20)) *
                 2.3283064e-10;
        auVar59 = auVar61._0_16_;
        auVar13 = vunpcklps_avx(ZEXT416(0) << 0x20,auVar59);
        auVar13 = vpsubq_avx(*param_2,auVar13);
        fVar9 = auVar54._0_4_ * 0.0 + 0.0;
        auVar23._0_4_ = (float)auVar13._8_8_;
        auVar23._4_12_ = auVar47._4_12_;
        auVar18._0_4_ = (float)auVar13._0_8_;
        auVar18._4_12_ = auVar47._4_12_;
        auVar13 = vinsertps_avx(auVar18,auVar23,0x1c);
        fVar58 = auVar13._0_4_ * 2.3283064e-10;
        fVar62 = auVar13._4_4_ * 2.3283064e-10;
        fVar63 = auVar13._8_4_ * 2.3283064e-10;
        fVar64 = auVar13._12_4_ * 2.3283064e-10;
        local_208._4_4_ = fVar9;
        local_208._0_4_ = fVar9;
        local_208._8_4_ = fVar9;
        local_208._12_4_ = fVar9;
        auVar13 = vblendps_avx(auVar54._0_16_,local_208,2);
        auVar45._0_4_ = auVar13._0_4_ + 0.0;
        auVar45._4_4_ = auVar13._4_4_ + 0.0;
        auVar45._8_4_ = auVar13._8_4_ + 0.0;
        auVar45._12_4_ = auVar13._12_4_ + 0.0;
        fVar12 = fVar44 * 0.0;
        local_1e8 = ZEXT416((uint)(fVar12 + fVar9));
        auVar13 = vmovshdup_avx(auVar45);
        fVar26 = auVar13._0_4_;
        local_1f8 = ZEXT416((uint)(fVar26 + fVar12));
        fVar43 = auVar45._0_4_ + fVar12;
        local_1d8 = ZEXT416((uint)fVar43);
        auVar14._4_4_ = auVar45._0_4_;
        auVar14._0_4_ = auVar45._0_4_;
        auVar14._8_4_ = auVar45._0_4_;
        auVar14._12_4_ = auVar45._0_4_;
        auVar13 = vblendps_avx(auVar14,local_208,1);
        fVar52 = fVar58 * 0.0;
        fVar55 = fVar62 * 0.0;
        fVar56 = fVar63 * 0.0;
        fVar57 = fVar64 * 0.0;
        auVar21._0_4_ = fVar52 + auVar13._0_4_;
        auVar21._4_4_ = fVar55 + auVar13._4_4_;
        auVar21._8_4_ = fVar56 + auVar13._8_4_;
        auVar21._12_4_ = fVar57 + auVar13._12_4_;
        auVar35._0_4_ = fVar52 + auVar45._0_4_;
        auVar35._4_4_ = fVar55 + auVar45._4_4_;
        auVar35._8_4_ = fVar56 + auVar45._8_4_;
        auVar35._12_4_ = fVar57 + auVar45._12_4_;
        auVar53._0_4_ = fVar52 + fVar9;
        auVar53._4_4_ = fVar55 + fVar9;
        auVar53._8_4_ = fVar56 + fVar9;
        auVar53._12_4_ = fVar57 + fVar9;
        auVar60._0_4_ = fVar58 + 0.0;
        auVar60._4_4_ = fVar62 + 0.0;
        auVar60._8_4_ = fVar63 + 0.0;
        auVar60._12_4_ = fVar64 + 0.0;
        local_1c8 = ZEXT416((uint)(auVar60._0_4_ * 0.0 +
                                  auVar53._0_4_ * 0.0 +
                                  (fVar10 * auVar21._0_4_ - fVar11 * auVar35._0_4_)));
        fVar44 = fVar44 + 0.0;
        fVar52 = fVar26 * 0.0 + (fVar10 * fVar9 - fVar26 * fVar11) + 0.0;
        local_218 = ZEXT416((uint)fVar52);
        auVar28._0_4_ =
             auVar60._0_4_ * 0.0 +
             auVar53._0_4_ * 0.0 + fVar10 * auVar35._0_4_ + fVar11 * auVar21._0_4_;
        auVar28._4_4_ =
             auVar60._4_4_ * 0.0 +
             auVar53._4_4_ * 0.0 + fVar10 * auVar35._4_4_ + fVar11 * auVar21._4_4_;
        auVar28._8_4_ =
             auVar60._8_4_ * 0.0 +
             auVar53._8_4_ * 0.0 + fVar10 * auVar35._8_4_ + fVar11 * auVar21._8_4_;
        auVar28._12_4_ =
             auVar60._12_4_ * 0.0 +
             auVar53._12_4_ * 0.0 + fVar10 * auVar35._12_4_ + fVar11 * auVar21._12_4_;
        auVar13 = vinsertps_avx(auVar28,ZEXT416((uint)(fVar44 * 0.0 +
                                                      fVar10 * (fVar26 + fVar12) +
                                                      fVar11 * (fVar12 + fVar9) + fVar43 * 0.0)),
                                0x20);
        auVar20 = vinsertps_avx(auVar13,ZEXT416((uint)(fVar26 * 0.0 +
                                                       fVar10 * fVar26 + fVar9 * fVar11 + 0.0)),0x30
                               );
        auVar13 = vmovshdup_avx(auVar21);
        auVar13 = vinsertps_avx(auVar13,local_1e8,0x10);
        auVar15._0_4_ = fVar10 * auVar13._0_4_;
        auVar15._4_4_ = fVar10 * auVar13._4_4_;
        auVar15._8_4_ = fVar10 * auVar13._8_4_;
        auVar15._12_4_ = fVar10 * auVar13._12_4_;
        auVar13 = vmovshdup_avx(auVar35);
        auVar13 = vinsertps_avx(auVar13,local_1f8,0x10);
        auVar24._0_4_ = fVar11 * auVar13._0_4_;
        auVar24._4_4_ = fVar11 * auVar13._4_4_;
        auVar24._8_4_ = fVar11 * auVar13._8_4_;
        auVar24._12_4_ = fVar11 * auVar13._12_4_;
        auVar14 = vsubps_avx(auVar15,auVar24);
        auVar13 = vmovshdup_avx(auVar53);
        auVar13 = vinsertps_avx(auVar13,local_1d8,0x10);
        auVar17 = vmovshdup_avx(auVar60);
        auVar17 = vinsertps_avx(auVar17,ZEXT416((uint)fVar44),0x10);
        auVar25._0_4_ = auVar17._0_4_ * 0.0 + auVar13._0_4_ * 0.0 + auVar14._0_4_;
        auVar25._4_4_ = auVar17._4_4_ * 0.0 + auVar13._4_4_ * 0.0 + auVar14._4_4_;
        auVar25._8_4_ = auVar17._8_4_ * 0.0 + auVar13._8_4_ * 0.0 + auVar14._8_4_;
        auVar25._12_4_ = auVar17._12_4_ * 0.0 + auVar13._12_4_ * 0.0 + auVar14._12_4_;
        auVar13 = vinsertps_avx(auVar21,local_1e8,0x20);
        auVar13 = vblendps_avx(auVar13,local_208,8);
        auVar17 = vmovlhps_avx(auVar35,auVar45);
        auVar17 = vinsertps_avx(auVar17,local_1f8,0x20);
        auVar16._0_4_ = auVar17._0_4_ * 0.0 + auVar13._0_4_ * 0.0;
        auVar16._4_4_ = auVar17._4_4_ * 0.0 + auVar13._4_4_ * 0.0;
        auVar16._8_4_ = auVar17._8_4_ * 0.0 + auVar13._8_4_ * 0.0;
        auVar16._12_4_ = auVar17._12_4_ * 0.0 + auVar13._12_4_ * 0.0;
        auVar13 = vblendps_avx(auVar16,auVar53,2);
        auVar17 = vblendps_avx(auVar53,auVar16,2);
        auVar19._0_4_ = auVar60._0_4_ * 0.0 + auVar13._0_4_ + auVar17._0_4_;
        auVar19._4_4_ = auVar60._4_4_ * 0.0 + auVar13._4_4_ + auVar17._4_4_;
        auVar19._8_4_ = auVar60._8_4_ * 0.0 + auVar13._8_4_ + auVar17._8_4_;
        auVar19._12_4_ = auVar60._12_4_ * 0.0 + auVar13._12_4_ + auVar17._12_4_;
        auVar13 = vshufpd_avx(auVar16,auVar16,1);
        fVar9 = fVar44 * 0.0 + fVar43 + auVar13._0_4_;
        auVar14 = vshufps_avx(auVar16,auVar16,0xff);
        auVar13 = vmovlhps_avx(auVar53,auVar45);
        auVar13 = vinsertps_avx(auVar13,local_1d8,0x20);
        auVar17 = vinsertps_avx(auVar60,ZEXT416((uint)fVar44),0x20);
        auVar17 = vinsertps_avx(auVar17,ZEXT416(0x3f800000),0x30);
        fVar12 = auVar13._0_4_ * 0.0 + auVar16._0_4_ + auVar17._0_4_;
        fVar10 = auVar13._4_4_ * 0.0 + auVar16._4_4_ + auVar17._4_4_;
        fVar11 = auVar13._8_4_ * 0.0 + auVar16._8_4_ + auVar17._8_4_;
        fVar55 = auVar13._12_4_ * 0.0 + auVar16._12_4_ + auVar17._12_4_;
        auVar13 = vmovlhps_avx(local_1c8,auVar25);
        auVar13 = vshufps_avx(auVar13,auVar25,0xd8);
        auVar17 = vinsertps_avx(auVar13,ZEXT416((uint)fVar52),0x30);
        fVar34 = auVar17._0_4_ * 0.0;
        fVar37 = auVar17._4_4_ * 0.0;
        fVar38 = auVar17._8_4_ * 0.0;
        fVar39 = auVar17._12_4_ * 0.0;
        auVar22._4_4_ = 0;
        auVar22._0_4_ = fVar9;
        auVar22._8_4_ = fVar9;
        auVar22._12_4_ = 0;
        auVar13 = vinsertps_avx(auVar22,ZEXT416((uint)(fVar26 + auVar14._0_4_)),0x30);
        fVar48 = auVar20._0_4_;
        fVar49 = auVar20._4_4_;
        fVar50 = auVar20._8_4_;
        fVar51 = auVar20._12_4_;
        auVar30._0_4_ = fVar48 * (float)local_1b8 + fVar34;
        auVar30._4_4_ = fVar49 * (float)local_1b8 + fVar37;
        auVar30._8_4_ = fVar50 * (float)local_1b8 + fVar38;
        auVar30._12_4_ = fVar51 * (float)local_1b8 + fVar39;
        auVar13 = vblendps_avx(auVar13,auVar19,3);
        fVar9 = auVar13._0_4_;
        auVar46._0_4_ = (float)local_1a8 * fVar9;
        fVar43 = auVar13._4_4_;
        auVar46._4_4_ = (float)local_1a8 * fVar43;
        fVar44 = auVar13._8_4_;
        auVar46._8_4_ = (float)local_1a8 * fVar44;
        fVar52 = auVar13._12_4_;
        auVar46._12_4_ = (float)local_1a8 * fVar52;
        auVar13 = vsubps_avx(auVar30,auVar46);
        fVar56 = fVar12 * 0.0;
        fVar57 = fVar10 * 0.0;
        fVar58 = fVar11 * 0.0;
        fVar62 = fVar55 * 0.0;
        fVar29 = fVar56 + auVar13._0_4_;
        fVar31 = fVar57 + auVar13._4_4_;
        fVar32 = fVar58 + auVar13._8_4_;
        fVar33 = fVar62 + auVar13._12_4_;
        fVar63 = fVar56 + fVar9 * 0.0 + fVar48 * 0.0 + auVar17._0_4_;
        fVar64 = fVar57 + fVar43 * 0.0 + fVar49 * 0.0 + auVar17._4_4_;
        fVar26 = fVar58 + fVar44 * 0.0 + fVar50 * 0.0 + auVar17._8_4_;
        fVar27 = fVar62 + fVar52 * 0.0 + fVar51 * 0.0 + auVar17._12_4_;
        fVar56 = fVar56 + (float)local_1b8 * fVar9 + fVar48 * (float)local_1a8 + fVar34;
        fVar57 = fVar57 + (float)local_1b8 * fVar43 + fVar49 * (float)local_1a8 + fVar37;
        fVar58 = fVar58 + (float)local_1b8 * fVar44 + fVar50 * (float)local_1a8 + fVar38;
        fVar62 = fVar62 + (float)local_1b8 * fVar52 + fVar51 * (float)local_1a8 + fVar39;
        fVar12 = fVar12 + fVar9 * 0.0 + fVar48 * 0.0 + fVar34;
        fVar10 = fVar10 + fVar43 * 0.0 + fVar49 * 0.0 + fVar37;
        fVar11 = fVar11 + fVar44 * 0.0 + fVar50 * 0.0 + fVar38;
        fVar55 = fVar55 + fVar52 * 0.0 + fVar51 * 0.0 + fVar39;
        auVar36._0_4_ = fVar29 * 0.0;
        auVar36._4_4_ = fVar31 * 0.0;
        auVar36._8_4_ = fVar32 * 0.0;
        auVar36._12_4_ = fVar33 * 0.0;
        auVar41._0_4_ = fVar63 * (float)local_188;
        auVar41._4_4_ = fVar64 * (float)local_188;
        auVar41._8_4_ = fVar26 * (float)local_188;
        auVar41._12_4_ = fVar27 * (float)local_188;
        auVar13 = vsubps_avx(auVar36,auVar41);
        fVar9 = fVar12 * 0.0;
        fVar43 = fVar10 * 0.0;
        fVar44 = fVar11 * 0.0;
        fVar52 = fVar55 * 0.0;
        fVar34 = fVar9 + fVar56 * 0.0 + fVar29 + fVar63 * 0.0;
        fVar37 = fVar43 + fVar57 * 0.0 + fVar31 + fVar64 * 0.0;
        fVar38 = fVar44 + fVar58 * 0.0 + fVar32 + fVar26 * 0.0;
        fVar39 = fVar52 + fVar62 * 0.0 + fVar33 + fVar27 * 0.0;
        fVar29 = fVar9 + (float)local_188 * fVar56 + auVar36._0_4_ + (float)local_178 * fVar63;
        fVar31 = fVar43 + (float)local_188 * fVar57 + auVar36._4_4_ + (float)local_178 * fVar64;
        fVar32 = fVar44 + (float)local_188 * fVar58 + auVar36._8_4_ + (float)local_178 * fVar26;
        fVar33 = fVar52 + (float)local_188 * fVar62 + auVar36._12_4_ + (float)local_178 * fVar27;
        fVar9 = fVar9 + (float)local_178 * fVar56 + auVar13._0_4_;
        fVar43 = fVar43 + (float)local_178 * fVar57 + auVar13._4_4_;
        fVar44 = fVar44 + (float)local_178 * fVar58 + auVar13._8_4_;
        fVar52 = fVar52 + (float)local_178 * fVar62 + auVar13._12_4_;
        fVar12 = fVar12 + fVar56 * 0.0 + auVar36._0_4_ + fVar63 * 0.0;
        fVar10 = fVar10 + fVar57 * 0.0 + auVar36._4_4_ + fVar64 * 0.0;
        fVar11 = fVar11 + fVar58 * 0.0 + auVar36._8_4_ + fVar26 * 0.0;
        fVar55 = fVar55 + fVar62 * 0.0 + auVar36._12_4_ + fVar27 * 0.0;
        *(float *)(param_1 + 0x30) = fVar12 * 0.0 + fVar9 * 0.0 + fVar34 + fVar29 * 0.0;
        *(float *)(param_1 + 0x34) = fVar10 * 0.0 + fVar43 * 0.0 + fVar37 + fVar31 * 0.0;
        *(float *)(param_1 + 0x38) = fVar11 * 0.0 + fVar44 * 0.0 + fVar38 + fVar32 * 0.0;
        *(float *)(param_1 + 0x3c) = fVar55 * 0.0 + fVar52 * 0.0 + fVar39 + fVar33 * 0.0;
        *(float *)(param_1 + 0x40) = fVar12 * 0.0 + fVar9 * 0.0 + fVar34 * 0.0 + fVar29;
        *(float *)(param_1 + 0x44) = fVar10 * 0.0 + fVar43 * 0.0 + fVar37 * 0.0 + fVar31;
        *(float *)(param_1 + 0x48) = fVar11 * 0.0 + fVar44 * 0.0 + fVar38 * 0.0 + fVar32;
        *(float *)(param_1 + 0x4c) = fVar55 * 0.0 + fVar52 * 0.0 + fVar39 * 0.0 + fVar33;
        *(float *)(param_1 + 0x50) = fVar12 * 0.0 + fVar9 + fVar34 * 0.0 + fVar29 * 0.0;
        *(float *)(param_1 + 0x54) = fVar10 * 0.0 + fVar43 + fVar37 * 0.0 + fVar31 * 0.0;
        *(float *)(param_1 + 0x58) = fVar11 * 0.0 + fVar44 + fVar38 * 0.0 + fVar32 * 0.0;
        *(float *)(param_1 + 0x5c) = fVar55 * 0.0 + fVar52 + fVar39 * 0.0 + fVar33 * 0.0;
        *(float *)(param_1 + 0x60) =
             fVar12 + fVar9 * 0.0 +
                      (float)local_158._0_4_ * fVar34 + (float)local_168._0_4_ * fVar29;
        *(float *)(param_1 + 100) =
             fVar10 + fVar43 * 0.0 +
                      (float)local_158._0_4_ * fVar37 + (float)local_168._0_4_ * fVar31;
        *(float *)(param_1 + 0x68) =
             fVar11 + fVar44 * 0.0 +
                      (float)local_158._0_4_ * fVar38 + (float)local_168._0_4_ * fVar32;
        *(float *)(param_1 + 0x6c) =
             fVar55 + fVar52 * 0.0 +
                      (float)local_158._0_4_ * fVar39 + (float)local_168._0_4_ * fVar33;
        local_198._0_4_ = auVar61._0_4_;
        uVar4 = local_198._0_4_;
        local_198._4_4_ = auVar61._4_4_;
        uVar5 = local_198._4_4_;
        lVar1 = param_1 + 0x30;
        local_198 = auVar59;
        if (local_228 != 0) {
          lVar7 = 0;
          auVar54 = ZEXT1664(CONCAT412(0x3f800000,CONCAT48(0x3f800000,0x3f8000003f800000)));
          uVar40 = 0x3e99999a00000000;
          do {
            while (local_258 = auVar54._0_16_, local_248 = uVar40,
                  *(char *)(param_1 + 0x25) != '\x01') {
              local_240 = *(undefined8 *)(param_1 + 0x28);
              local_238 = 0x3f800000;
              local_264 = uVar4;
              local_260 = uVar5;
              auVar54 = ZEXT1664(local_258);
              local_25c = uVar3;
              FUN_1800df240(&DAT_180713b28,*(undefined4 *)(param_1 + 0xc81f0 + lVar7 * 4),lVar1,
                            &local_264,*(undefined4 *)((longlong)&local_148 + lVar7 * 4),9,local_258
                           );
              lVar7 = lVar7 + 1;
              if (local_228 == lVar7) goto LAB_180308c42;
            }
            local_240 = *(undefined8 *)(param_1 + 0x28);
            local_238 = 0x3f800000;
            local_264 = uVar4;
            local_260 = uVar5;
            auVar54 = ZEXT1664(local_258);
            local_25c = uVar3;
            FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc81f0 + lVar7 * 4),lVar1,
                          &local_264,*(undefined4 *)((longlong)&local_148 + lVar7 * 4),9,local_258);
            lVar7 = lVar7 + 1;
          } while (local_228 != lVar7);
        }
LAB_180308c42:
        if (local_220 != 0) {
          lVar7 = 0;
          auVar54 = ZEXT1664(CONCAT412(0x3f800000,CONCAT48(0x3f800000,0x3f8000003f800000)));
          uVar40 = 0x3e99999a00000000;
          do {
            while (local_258 = auVar54._0_16_, local_248 = uVar40,
                  *(char *)(param_1 + 0x25) == '\x01') {
              local_240 = *(undefined8 *)(param_1 + 0x28);
              local_238 = 0x3f800000;
              local_264 = uVar4;
              local_260 = uVar5;
              auVar54 = ZEXT1664(local_258);
              local_25c = uVar3;
              FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc8218 + lVar7 * 4),lVar1,
                            &local_264,*(undefined4 *)((longlong)&local_118 + lVar7 * 4),5,local_258
                           );
              lVar7 = lVar7 + 1;
              if (local_220 == lVar7) {
                return;
              }
            }
            local_240 = *(undefined8 *)(param_1 + 0x28);
            local_238 = 0x3f800000;
            local_264 = uVar4;
            local_260 = uVar5;
            auVar54 = ZEXT1664(local_258);
            local_25c = uVar3;
            FUN_1800df240(&DAT_180713b28,*(undefined4 *)(param_1 + 0xc8218 + lVar7 * 4),lVar1,
                          &local_264,*(undefined4 *)((longlong)&local_118 + lVar7 * 4),5,local_258);
            lVar7 = lVar7 + 1;
          } while (local_220 != lVar7);
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}



// ===== FUN_1802e9740 @ 1802e9740 =====

void FUN_1802e9740(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  ulonglong *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auVar7 [32];
  char cVar8;
  byte bVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  ulonglong uVar17;
  longlong lVar18;
  int *piVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 extraout_var [60];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar43;
  float fVar45;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar44;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar42 [16];
  float fVar52;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 in_ZMM3 [64];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  undefined1 auVar66 [64];
  undefined1 auVar67 [64];
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar78;
  float fVar79;
  float fVar80;
  undefined1 auVar77 [64];
  undefined1 auVar81 [64];
  float fVar82;
  float fVar84;
  float fVar85;
  float fVar86;
  undefined1 auVar83 [64];
  undefined1 in_ZMM14 [64];
  undefined1 in_ZMM15 [64];
  undefined1 local_498 [64];
  undefined1 local_458 [64];
  undefined1 local_418 [64];
  undefined8 local_3d8;
  undefined4 local_3d0;
  undefined4 local_398;
  undefined1 local_394 [16];
  undefined4 local_384;
  undefined1 local_380 [16];
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  float local_358;
  undefined1 local_354 [16];
  float local_344;
  undefined1 local_340 [16];
  float local_330;
  undefined1 local_32c [16];
  undefined4 local_31c;
  undefined1 local_318 [16];
  undefined8 local_308;
  float local_300;
  undefined8 local_2fc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined1 local_2a8 [24];
  float fStack_290;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined8 uStack_27c;
  undefined4 local_274;
  float local_270;
  undefined8 local_26c;
  uint local_264;
  undefined4 local_260;
  undefined1 local_25c [16];
  undefined4 local_24c;
  longlong local_248;
  longlong local_240;
  longlong local_238;
  longlong local_230;
  longlong local_228;
  longlong local_220;
  float local_218;
  undefined1 local_214 [16];
  float local_204;
  undefined1 local_200 [16];
  undefined4 local_1f0;
  undefined1 local_1ec [16];
  undefined4 local_1dc;
  float local_1d8;
  undefined1 local_1d4 [16];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  undefined4 uStack_1b4;
  float local_1b0;
  undefined1 auStack_1ac [12];
  float fStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined1 uStack_18c;
  undefined2 uStack_18b;
  undefined1 uStack_189;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  undefined1 auStack_174 [12];
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined4 local_154;
  longlong local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  float fStack_140;
  undefined8 uStack_13c;
  undefined4 local_134;
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined8 local_110;
  longlong local_100;
  uint local_f4;
  undefined8 local_f0;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  
  local_58 = in_ZMM15._0_16_;
  local_68 = in_ZMM14._0_16_;
  local_f0 = 0xfffffffffffffffe;
  if (((*(byte *)(param_1 + 0xc8240) & 1) != 0) && ((*(byte *)(param_1 + 0xc8241) & 1) != 0)) {
    auVar66 = ZEXT1664(in_ZMM3._0_16_);
    iVar10 = _Mtx_trylock(param_1 + 0xc8248);
    if (iVar10 == 0) {
      local_228 = param_1 + 0xc8248;
      FUN_180308e00(param_1,param_2,param_3,auVar66._0_8_,param_5);
      FUN_1802e51e0(param_1);
      if (((-1 < *(int *)(param_1 + 0xc835c)) && (*(longlong *)(param_1 + 0xc8210) != 0)) &&
         (*(int *)(param_1 + 0xc8390) != -1)) {
        local_100 = FUN_180393e90(DAT_180601200,param_1 + 0xc8388);
        cVar8 = FUN_1802eda60(local_100);
        if (cVar8 != '\0') {
          puVar13 = (undefined8 *)FUN_1802edb00(&DAT_1807021b0,*(undefined4 *)(param_1 + 0xc81f0));
          local_2d8 = *puVar13;
          uStack_2d0 = puVar13[1];
          uStack_2c8 = puVar13[2];
          uStack_2c0 = puVar13[3];
          local_2b8 = puVar13[4];
          uStack_2b0 = puVar13[5];
          stack0xfffffffffffffd68 = SUB3216(*(undefined1 (*) [32])(puVar13 + 6),0x10);
          local_2a8._0_16_ = *(undefined1 (*) [16])(puVar13 + 6);
          auVar33 = vmaxss_avx(ZEXT416(*(uint *)(local_100 + 0x64060)),ZEXT416(0x3a83126f));
          fVar24 = (41.6 / auVar33._0_4_) * *(float *)(param_1 + 0xc843c);
          local_148 = 0x3f800000;
          local_130._0_12_ = ZEXT812(0);
          local_130._12_4_ = 0;
          uStack_144 = 0;
          fStack_140 = 0.0;
          uStack_13c = 0;
          local_134 = 0x3f800000;
          local_120._0_8_ = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
          auVar33._8_8_ = 0;
          auVar33._0_8_ = *(ulonglong *)(local_100 + 4);
          auVar33 = vcvtdq2ps_avx(auVar33);
          auVar34._0_4_ = auVar33._0_4_ * -0.5;
          auVar34._4_4_ = auVar33._4_4_ * -0.5;
          auVar34._8_4_ = auVar33._8_4_ * -0.5;
          auVar34._12_4_ = auVar33._12_4_ * -0.5;
          local_120._8_8_ = vmovlps_avx(auVar34);
          local_110 = CONCAT44(0x3f800000,(float)*(int *)(local_100 + 0xc) * -0.5);
          fVar27 = 0.017453292;
          fVar25 = *(float *)(param_1 + 0xc8438) * 0.017453292;
          auVar81 = ZEXT1664(local_130);
          auVar83 = ZEXT1664(CONCAT412(0xbf000000,CONCAT48(0xbf000000,0xbf000000bf000000)));
          fVar23 = cosf(fVar25);
          local_214._0_4_ = sinf(fVar25);
          auVar77 = ZEXT1664(CONCAT412(0x80000000,CONCAT48(0x80000000,0x8000000080000000)));
          local_214._4_8_ = 0;
          local_214._12_4_ = -(float)local_214._0_4_;
          local_200 = auVar81._0_16_;
          local_1f0 = 0x3f800000;
          local_1dc = 0x3f800000;
          fVar25 = fVar27 * *(float *)(param_1 + 0xc8434);
          local_218 = fVar23;
          local_204 = fVar23;
          local_1ec = local_200;
          fVar23 = cosf(fVar25);
          fStack_1b8 = sinf(fVar25);
          local_1d4 = ZEXT416(auVar77._0_4_ ^ (uint)fStack_1b8) << 0x20;
          uStack_1c4 = 0x3f800000;
          uStack_1c0 = 0;
          fStack_1bc = 0.0;
          uStack_1b4 = 0;
          auStack_1ac = auVar81._0_12_;
          fStack_1a0 = auVar81._12_4_;
          uStack_19c = 0x3f800000;
          fVar27 = fVar27 * *(float *)(param_1 + 0xc8430);
          auVar67 = ZEXT464((uint)fVar27);
          local_1d8 = fVar23;
          local_1b0 = fVar23;
          auVar66._0_4_ = cosf(fVar27);
          auVar66._4_60_ = extraout_var;
          auVar66 = ZEXT1664(auVar66._0_16_);
          local_270 = sinf(auVar67._0_4_);
          local_264 = auVar77._0_4_ ^ (uint)local_270;
          local_288 = 0x3f800000;
          local_394 = auVar81._0_16_;
          uStack_284 = auVar81._0_4_;
          uStack_280 = auVar81._4_4_;
          uStack_27c = auVar81._8_8_;
          local_274 = auVar66._0_4_;
          local_26c = 0;
          local_24c = 0x3f800000;
          local_31c = 0x3f800000;
          local_398 = 0x3f800000;
          local_384 = 0x3f800000;
          local_370 = 0x3f800000;
          uStack_368 = 0x4276666642820000;
          local_360 = 0x3f80000041000000;
          local_380 = local_394;
          local_358 = fVar24;
          local_354 = local_394;
          local_344 = fVar24;
          local_340 = local_394;
          local_330 = fVar24;
          local_32c = local_394;
          local_260 = local_274;
          local_25c = local_394;
          FUN_1801bab60(local_458,&local_2d8,&local_398);
          FUN_1801bab60(local_498,local_458,&local_358);
          FUN_1801bab60(local_318,local_498,&local_288);
          FUN_1801bab60(local_418,local_318,&local_1d8);
          FUN_1801bab60(&local_3d8,local_418,&local_218);
          FUN_1801bab60(&local_198,&local_3d8,&local_148);
          auVar33 = auVar83._0_16_;
          auVar7._4_12_ = auStack_174;
          auVar7._0_4_ = fStack_178;
          auVar7._16_4_ = fStack_168;
          auVar7._20_4_ = fStack_164;
          auVar7._24_4_ = fStack_160;
          auVar7._28_4_ = fStack_15c;
          *(undefined1 (*) [32])(param_1 + 0xc83e0) = auVar7;
          *(ulonglong *)(param_1 + 0xc83c0) = CONCAT44(fStack_194,local_198);
          *(ulonglong *)(param_1 + 0xc83c8) =
               CONCAT17(uStack_189,CONCAT25(uStack_18b,CONCAT14(uStack_18c,fStack_190)));
          *(ulonglong *)(param_1 + 0xc83d0) = CONCAT44(fStack_184,fStack_188);
          *(ulonglong *)(param_1 + 0xc83d8) = CONCAT44(fStack_17c,fStack_180);
          if ((*(byte *)(DAT_180601200 + 0x9e4164) & 1) != 0) {
            if ((*(byte *)(param_1 + 0xc8242) & 1) == 0) {
              auVar66 = ZEXT1664(auVar33);
              FUN_1802eacd0(param_1,&local_198,local_100);
              auVar33 = auVar66._0_16_;
            }
            else {
              local_198 = (float)((uint)local_198 & 0xffffff00);
              fStack_194 = 0.0;
              fStack_190 = 0.0;
              uStack_18c = 0;
              uStack_18b = 0;
              uStack_189 = 0;
              fStack_188 = 0.0;
              fStack_184 = 0.0;
              fStack_180 = 0.0;
            }
            *(ulonglong *)(param_1 + 0xc840c) =
                 CONCAT44(fStack_188,CONCAT13(uStack_189,CONCAT21(uStack_18b,uStack_18c)));
            *(ulonglong *)(param_1 + 0xc8414) = CONCAT44(fStack_180,fStack_184);
            *(undefined1 *)(param_1 + 0xc8400) = local_198._0_1_;
            *(ulonglong *)(param_1 + 0xc8401) =
                 CONCAT17(fStack_190._0_1_,CONCAT43(fStack_194,local_198._1_3_));
            *(uint *)(param_1 + 0xc8409) = CONCAT13(uStack_18c,fStack_190._1_3_);
            *(undefined2 *)(param_1 + 0xc840d) = uStack_18b;
            *(undefined1 *)(param_1 + 0xc840f) = uStack_189;
          }
          auVar66 = ZEXT1664(auVar33);
          local_f4 = FUN_1802eabb0(param_1);
          local_150 = param_1 + 0xc83c0;
          uVar17 = (ulonglong)*(uint *)(DAT_180601200 + 0xc0);
          lVar15 = *(longlong *)(DAT_180601200 + 0x443820);
          lVar18 = uVar17 * 0x640c0;
          local_238 = lVar15 + lVar18;
          if (*(uint *)(DAT_180601200 + 0x440) != 0xffffffff) {
            uVar17 = (ulonglong)*(uint *)(DAT_180601200 + 0x440);
          }
          local_220 = uVar17 * 0x640c0 + lVar15;
          lVar14 = FUN_1802edbc0();
          auVar81 = ZEXT464((uint)(((float)(lVar14 % 8000000000) / 8e+09) * 360.0));
          *(undefined4 *)(param_1 + 0xc8444) = 0xffffffff;
          local_248 = param_1 + 0xc82d4;
          local_240 = param_1 + 0xc8360;
          local_230 = lVar15 + lVar18 + 0x64068;
          uVar12 = 0;
          auVar83 = ZEXT1264(ZEXT812(0));
          auVar67 = ZEXT1664(CONCAT412(0x3f51b3f3,CONCAT48(0x3f51b3f3,0x3f51b3f33f51b3f3)));
LAB_1802ea01d:
          do {
            lVar15 = local_248;
            if (uVar12 < *(uint *)(param_1 + 0xc8354)) {
              if (local_f4 == uVar12) {
                *(uint *)(param_1 + 0xc8444) = local_f4;
              }
              lVar18 = (ulonglong)uVar12 * 0x10;
              iVar10 = *(int *)(local_248 + lVar18);
              cVar8 = FUN_1800e0140();
              iVar16 = 0;
              bVar9 = cVar8 - 1;
              if (cVar8 == '\0') {
                bVar9 = 0;
              }
              if (bVar9 < 0x1b) {
                iVar16 = (&DAT_180506f48)[bVar9];
              }
              piVar19 = (int *)(lVar18 + lVar15);
              if (iVar10 == iVar16) {
                auVar33 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_1 + 0xc83bc)));
                auVar36 = vcvtdq2ps_avx(auVar33);
                fStack_140 = (float)*(byte *)(param_1 + 0xc83be);
                iVar10 = *piVar19;
              }
              else {
                iVar10 = *piVar19;
                if (iVar10 < 0x83) {
                  if (iVar10 == 0x17) {
                    fStack_140 = 76.0;
                    auVar36 = ZEXT816(0x42c8000042e00000);
                  }
                  else if (iVar10 == 0x18) {
                    fStack_140 = 116.0;
                    auVar36._8_4_ = 0x42f00000;
                    auVar36._0_8_ = 0x42f0000042f00000;
                    auVar36._12_4_ = 0x42f00000;
                  }
                  else {
                    if (iVar10 != 0x19) goto switchD_1802ea53f_default;
                    fStack_140 = 120.0;
                    auVar36 = ZEXT816(0x42a0000042e00000);
                  }
                }
                else {
                  switch(iVar10) {
                  case 0x83:
                    fStack_140 = 75.0;
                    auVar36 = ZEXT816(0x42ee000042fe0000);
                    break;
                  case 0x84:
                    fStack_140 = 48.0;
                    auVar36 = ZEXT816(0x42fe000042200000);
                    break;
                  case 0x85:
                    fStack_140 = 16.0;
                    auVar36 = ZEXT816(0x4280000042fe0000);
                    break;
                  case 0x86:
                    fStack_140 = 127.0;
                    auVar36 = ZEXT816(0x4280000041c00000);
                    break;
                  case 0x87:
                    fStack_140 = 110.0;
                    auVar36 = ZEXT816(0x42ea000041c00000);
                    break;
                  case 0x88:
                    fStack_140 = 127.0;
                    auVar36 = ZEXT816(0x42fa000042ea0000);
                    break;
                  case 0x89:
                    fStack_140 = 64.0;
                    auVar36 = ZEXT816(0x4180000042300000);
                    break;
                  default:
switchD_1802ea53f_default:
                    auVar36._0_12_ = ZEXT812(0);
                    auVar36._12_4_ = 0;
                    fStack_140 = 0.0;
                  }
                }
              }
              auVar41._8_4_ = 0x42c20000;
              auVar41._0_8_ = 0x42c2000042c20000;
              auVar41._12_4_ = 0x42c20000;
              auVar33 = vdivps_avx(auVar36,auVar41);
              fStack_140 = fStack_140 / 97.0;
              uVar3 = vmovlps_avx(auVar33);
              local_148 = (undefined4)uVar3;
              uStack_144 = (undefined4)((ulonglong)uVar3 >> 0x20);
              uStack_13c = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
              local_134 = 0x3f800000;
              if (5 < iVar10 - 0x83U) {
                local_134 = 0;
              }
              auVar29._8_4_ = 0x3f800000;
              auVar29._0_8_ = 0x3f8000003f800000;
              auVar29._12_4_ = 0x3f800000;
              uVar3 = vmovlps_avx(auVar29);
              local_130._4_8_ = uVar3;
              local_130._0_4_ = *(float *)(param_1 + 0x28) + 0.08;
              iVar10 = _Mtx_lock(local_230);
              if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(5);
              }
              if (*(int *)(local_238 + 0x640b4) == 0x7fffffff) {
                *(undefined4 *)(local_238 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(6);
              }
              bVar22 = local_f4 == uVar12;
              lVar15 = *(longlong *)(local_238 + 0x64030);
              uVar4 = *(uint *)(local_238 + 0x64010);
              _Mtx_unlock(local_230);
              local_154 = fStack_290;
              fVar27 = (auVar81._0_4_ + (float)(int)uVar12 * 31.0) * 0.017453292;
              fVar25 = (float)(int)(uVar12 * 0xf + 3) + 7.5;
              fVar24 = *(float *)(&DAT_180507408 + (ulonglong)bVar22 * 4);
              uVar3 = local_2a8._16_8_;
              fVar23 = fVar25;
              fVar43 = fVar25;
              fVar44 = fVar25;
              fVar52 = fVar24;
              fVar49 = fVar24;
              fVar56 = fVar24;
              fVar26 = cosf(fVar27);
              fVar27 = sinf(fVar27);
              fVar82 = auVar83._0_4_;
              fVar84 = auVar83._4_4_;
              fVar85 = auVar83._8_4_;
              fVar86 = auVar83._12_4_;
              fVar76 = local_2a8._0_4_ * fVar82;
              fVar78 = local_2a8._4_4_ * fVar84;
              fVar79 = local_2a8._8_4_ * fVar85;
              fVar80 = local_2a8._12_4_ * fVar86;
              fVar53 = fVar76 + fVar82 * (float)local_2b8 +
                                (float)local_2d8 + fVar82 * (float)uStack_2c8;
              fVar57 = fVar78 + fVar84 * local_2b8._4_4_ +
                                local_2d8._4_4_ + fVar84 * uStack_2c8._4_4_;
              fVar60 = fVar79 + fVar85 * (float)uStack_2b0 +
                                (float)uStack_2d0 + fVar85 * (float)uStack_2c0;
              fVar63 = fVar80 + fVar86 * uStack_2b0._4_4_ +
                                uStack_2d0._4_4_ + fVar86 * uStack_2c0._4_4_;
              fVar68 = fVar76 + fVar82 * (float)local_2d8 + (float)uStack_2c8 +
                                fVar82 * (float)local_2b8;
              fVar69 = fVar78 + fVar84 * local_2d8._4_4_ + uStack_2c8._4_4_ +
                                fVar84 * local_2b8._4_4_;
              fVar70 = fVar79 + fVar85 * (float)uStack_2d0 + (float)uStack_2c0 +
                                fVar85 * (float)uStack_2b0;
              fVar71 = fVar80 + fVar86 * uStack_2d0._4_4_ + uStack_2c0._4_4_ +
                                fVar86 * uStack_2b0._4_4_;
              fVar76 = fVar76 + (float)local_2b8 +
                                fVar82 * (float)local_2d8 + fVar82 * (float)uStack_2c8;
              fVar78 = fVar78 + local_2b8._4_4_ +
                                fVar84 * local_2d8._4_4_ + fVar84 * uStack_2c8._4_4_;
              fVar79 = fVar79 + (float)uStack_2b0 +
                                fVar85 * (float)uStack_2d0 + fVar85 * (float)uStack_2c0;
              fVar80 = fVar80 + uStack_2b0._4_4_ +
                                fVar86 * uStack_2d0._4_4_ + fVar86 * uStack_2c0._4_4_;
              fStack_168 = local_2a8._0_4_ +
                           (float)local_2b8 * 6.0 +
                           fVar25 * (float)local_2d8 + (float)uStack_2c8 * 111.5;
              fStack_164 = local_2a8._4_4_ +
                           local_2b8._4_4_ * 6.0 +
                           fVar23 * local_2d8._4_4_ + uStack_2c8._4_4_ * 111.5;
              fStack_160 = local_2a8._8_4_ +
                           (float)uStack_2b0 * 6.0 +
                           fVar43 * (float)uStack_2d0 + (float)uStack_2c0 * 111.5;
              fStack_15c = local_2a8._12_4_ +
                           uStack_2b0._4_4_ * 6.0 +
                           fVar44 * uStack_2d0._4_4_ + uStack_2c0._4_4_ * 111.5;
              fVar25 = fVar82 * fVar68;
              fVar43 = fVar84 * fVar69;
              fVar45 = fVar85 * fVar70;
              fVar47 = fVar86 * fVar71;
              fVar72 = fVar82 * fVar76;
              fVar73 = fVar84 * fVar78;
              fVar74 = fVar85 * fVar79;
              fVar75 = fVar86 * fVar80;
              fVar54 = fVar82 * fVar53;
              fVar58 = fVar84 * fVar57;
              fVar61 = fVar85 * fVar60;
              fVar64 = fVar86 * fVar63;
              fVar23 = fVar54 + fVar25;
              fVar44 = fVar58 + fVar43;
              fVar46 = fVar61 + fVar45;
              fVar48 = fVar64 + fVar47;
              fVar55 = fVar82 * fStack_168;
              fVar59 = fVar84 * fStack_164;
              fVar62 = fVar85 * fStack_160;
              fVar65 = fVar86 * fStack_15c;
              fVar25 = fVar55 + fVar72 + fVar24 * fVar53 + fVar25;
              fVar43 = fVar59 + fVar73 + fVar52 * fVar57 + fVar43;
              fVar45 = fVar62 + fVar74 + fVar49 * fVar60 + fVar45;
              fVar47 = fVar65 + fVar75 + fVar56 * fVar63 + fVar47;
              fVar53 = fVar55 + fVar72 + fVar54 + fVar24 * fVar68;
              fVar54 = fVar59 + fVar73 + fVar58 + fVar52 * fVar69;
              fVar57 = fVar62 + fVar74 + fVar61 + fVar49 * fVar70;
              fVar58 = fVar65 + fVar75 + fVar64 + fVar56 * fVar71;
              fVar55 = fVar55 + fVar24 * fVar76 + fVar23;
              fVar59 = fVar59 + fVar52 * fVar78 + fVar44;
              fVar62 = fVar62 + fVar49 * fVar79 + fVar46;
              fVar65 = fVar65 + fVar56 * fVar80 + fVar48;
              fStack_168 = fStack_168 + fVar72 + fVar23;
              fStack_164 = fStack_164 + fVar73 + fVar44;
              fStack_160 = fStack_160 + fVar74 + fVar46;
              fStack_15c = fStack_15c + fVar75 + fVar48;
              fVar24 = fVar82 * fVar25;
              fVar23 = fVar84 * fVar43;
              fVar44 = fVar85 * fVar45;
              fVar52 = fVar86 * fVar47;
              fVar48 = fVar82 * fStack_168;
              fVar76 = fVar84 * fStack_164;
              fVar78 = fVar85 * fStack_160;
              fVar79 = fVar86 * fStack_15c;
              fVar56 = fVar48 + fVar82 * fVar55 + fVar25 + fVar82 * fVar53;
              fVar46 = fVar76 + fVar84 * fVar59 + fVar43 + fVar84 * fVar54;
              fVar45 = fVar78 + fVar85 * fVar62 + fVar45 + fVar85 * fVar57;
              fVar80 = fVar79 + fVar86 * fVar65 + fVar47 + fVar86 * fVar58;
              fVar60 = fVar55 * -0.57357645 + auVar67._0_4_ * fVar53 + fVar24 + fVar48;
              fVar61 = fVar59 * -0.57357645 + auVar67._4_4_ * fVar54 + fVar23 + fVar76;
              fVar63 = fVar62 * -0.57357645 + auVar67._8_4_ * fVar57 + fVar44 + fVar78;
              fVar64 = fVar65 * -0.57357645 + auVar67._12_4_ * fVar58 + fVar52 + fVar79;
              fVar48 = fVar48 + auVar67._0_4_ * fVar55 + fVar24 + fVar53 * 0.57357645;
              fVar76 = fVar76 + auVar67._4_4_ * fVar59 + fVar23 + fVar54 * 0.57357645;
              fVar78 = fVar78 + auVar67._8_4_ * fVar62 + fVar44 + fVar57 * 0.57357645;
              fVar79 = fVar79 + auVar67._12_4_ * fVar65 + fVar52 + fVar58 * 0.57357645;
              fStack_168 = fStack_168 + fVar82 * fVar55 + fVar24 + fVar82 * fVar53;
              fStack_164 = fStack_164 + fVar84 * fVar59 + fVar23 + fVar84 * fVar54;
              fStack_160 = fStack_160 + fVar85 * fVar62 + fVar44 + fVar85 * fVar57;
              fStack_15c = fStack_15c + fVar86 * fVar65 + fVar52 + fVar86 * fVar58;
              fVar65 = fVar82 * fVar48;
              fVar53 = fVar84 * fVar76;
              fVar54 = fVar85 * fVar78;
              fVar57 = fVar86 * fVar79;
              auVar50._0_4_ = fVar60 * fVar26;
              auVar50._4_4_ = fVar61 * fVar26;
              auVar50._8_4_ = fVar63 * fVar26;
              auVar50._12_4_ = fVar64 * fVar26;
              auVar30._0_4_ = fVar27 * fVar56;
              auVar30._4_4_ = fVar27 * fVar46;
              auVar30._8_4_ = fVar27 * fVar45;
              auVar30._12_4_ = fVar27 * fVar80;
              auVar33 = vsubps_avx(auVar50,auVar30);
              fVar47 = fVar82 * fStack_168;
              fVar55 = fVar84 * fStack_164;
              fVar59 = fVar85 * fStack_160;
              fVar62 = fVar86 * fStack_15c;
              fVar24 = fVar47 + fVar65 + fVar26 * fVar56 + fVar60 * fVar27;
              fVar25 = fVar55 + fVar53 + fVar26 * fVar46 + fVar61 * fVar27;
              fVar23 = fVar59 + fVar54 + fVar26 * fVar45 + fVar63 * fVar27;
              fVar27 = fVar62 + fVar57 + fVar26 * fVar80 + fVar64 * fVar27;
              fVar43 = fVar47 + fVar65 + auVar33._0_4_;
              fVar44 = fVar55 + fVar53 + auVar33._4_4_;
              fVar52 = fVar59 + fVar54 + auVar33._8_4_;
              fVar49 = fVar62 + fVar57 + auVar33._12_4_;
              fVar56 = fVar82 * fVar56 + fVar60 * fVar82;
              fVar26 = fVar84 * fVar46 + fVar61 * fVar84;
              fVar45 = fVar85 * fVar45 + fVar63 * fVar85;
              fVar46 = fVar86 * fVar80 + fVar64 * fVar86;
              fVar47 = fVar47 + fVar56 + fVar48;
              fVar55 = fVar55 + fVar26 + fVar76;
              fVar59 = fVar59 + fVar45 + fVar78;
              fVar62 = fVar62 + fVar46 + fVar79;
              fStack_168 = fStack_168 + fVar65 + fVar56;
              fStack_164 = fStack_164 + fVar53 + fVar26;
              fStack_160 = fStack_160 + fVar54 + fVar45;
              fStack_15c = fStack_15c + fVar57 + fVar46;
              local_198 = fStack_168 * 0.0 + fVar47 * 0.0 + fVar24 + fVar82 * fVar43;
              fStack_194 = fStack_164 * 0.0 + fVar55 * 0.0 + fVar25 + fVar84 * fVar44;
              fStack_190 = fStack_160 * 0.0 + fVar59 * 0.0 + fVar23 + fVar85 * fVar52;
              fVar56 = fStack_15c * 0.0 + fVar62 * 0.0 + fVar27 + fVar86 * fVar49;
              fStack_188 = fStack_168 * 0.0 + fVar47 * 0.0 + fVar82 * fVar24 + fVar43;
              fStack_184 = fStack_164 * 0.0 + fVar55 * 0.0 + fVar84 * fVar25 + fVar44;
              fStack_180 = fStack_160 * 0.0 + fVar59 * 0.0 + fVar85 * fVar23 + fVar52;
              fStack_17c = fStack_15c * 0.0 + fVar62 * 0.0 + fVar86 * fVar27 + fVar49;
              uStack_18c = SUB41(fVar56,0);
              uStack_18b = (undefined2)((uint)fVar56 >> 8);
              uStack_189 = (undefined1)((uint)fVar56 >> 0x18);
              auVar51._0_4_ = fVar82 * fStack_168 + fVar47 + fVar82 * fVar24 + fVar82 * fVar43;
              auVar51._4_4_ = fVar84 * fStack_164 + fVar55 + fVar84 * fVar25 + fVar84 * fVar44;
              auVar51._8_4_ = fVar85 * fStack_160 + fVar59 + fVar85 * fVar23 + fVar85 * fVar52;
              auVar51._12_4_ = fVar86 * fStack_15c + fVar62 + fVar86 * fVar27 + fVar86 * fVar49;
              auStack_174 = auVar51._4_12_;
              fVar56 = auVar66._0_4_;
              fVar26 = auVar66._4_4_;
              fVar45 = auVar66._8_4_;
              fVar46 = auVar66._12_4_;
              fStack_168 = fStack_168 + fVar56 * fVar47 + fVar56 * fVar24 + fVar56 * fVar43;
              fStack_164 = fStack_164 + fVar26 * fVar55 + fVar26 * fVar25 + fVar26 * fVar44;
              fStack_160 = fStack_160 + fVar45 * fVar59 + fVar45 * fVar23 + fVar45 * fVar52;
              fStack_15c = fStack_15c + fVar46 * fVar62 + fVar46 * fVar27 + fVar46 * fVar49;
              local_3d8 = uVar3;
              local_3d0 = local_154;
              auVar66 = ZEXT1664(auVar66._0_16_);
              auVar67 = ZEXT1664(auVar67._0_16_);
              auVar81 = ZEXT1664(auVar81._0_16_);
              auVar83 = ZEXT1664(auVar83._0_16_);
              fStack_178 = auVar51._0_4_;
              FUN_180207bf0(&DAT_1807176e8,
                            *(undefined4 *)(param_1 + 0xc82b4 + (ulonglong)uVar12 * 4),&local_198,
                            &local_3d8,-(uint)(lVar15 == 0) | uVar4,0,&local_148);
            }
            else {
              uVar4 = *(uint *)(param_1 + 0xc82b4 + (ulonglong)uVar12 * 4);
              uVar17 = (ulonglong)uVar4;
              if ((uVar4 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar17 * 4) != -1)) {
                uVar21 = 1L << ((byte)uVar4 & 0x3f);
                uVar20 = (ulonglong)(uVar4 >> 6);
                uVar5 = *(ulonglong *)(DAT_18071c628 + uVar20 * 8);
                uVar6 = uVar5 >> (uVar17 & 0x3f) & 1;
                while (uVar6 != 0) {
                  local_198 = (float)uVar5;
                  fStack_194 = (float)(uVar5 >> 0x20);
                  if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar20 * 8)) {
                    plVar2 = (longlong *)(DAT_18071c628 + uVar20 * 8);
                    do {
                      __std_atomic_wait_direct(plVar2,&local_198,8,0xffffffff);
                    } while (CONCAT44(fStack_194,local_198) == *plVar2);
                  }
                  uVar5 = *(ulonglong *)(DAT_18071c628 + uVar20 * 8);
                  uVar6 = uVar5 & uVar21;
                }
                *(undefined4 *)(DAT_18071c2c8 + uVar17 * 4) = 0xffffffff;
                LOCK();
                puVar1 = (ulonglong *)(DAT_18071c628 + uVar20 * 8);
                *puVar1 = *puVar1 | uVar21;
                UNLOCK();
                uVar12 = uVar12 + 1;
                if (7 < uVar12) break;
                goto LAB_1802ea01d;
              }
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < 8);
          uVar12 = *(uint *)(param_1 + 0xc8440);
          if (uVar12 < *(uint *)(param_1 + 0xc8354)) {
            lVar15 = FUN_1802edbc0();
            fVar24 = (float)(lVar15 % 1200000000) / 1.2e+09;
            fVar25 = sinf((fVar24 + fVar24) * 3.1415927);
            local_318._8_4_ = 0x3f800000;
            local_318._0_8_ = 0x3f8000003f800000;
            local_318._12_4_ = 0x3f800000;
            local_308 = 0x3e99999a00000000;
            local_300 = *(float *)(param_1 + 0x28) + 0.09;
            local_2fc = vmovlps_avx(local_318);
            uVar11 = FUN_1802af3f0(local_220);
            auVar7 = _local_2a8;
            fVar24 = fStack_290;
            auVar39._8_8_ = 0;
            auVar39._0_8_ = *(ulonglong *)(local_220 + 4);
            auVar33 = vcvtdq2ps_avx(auVar39);
            auVar40._0_4_ = auVar66._0_4_ * auVar33._0_4_;
            auVar40._4_4_ = auVar66._4_4_ * auVar33._4_4_;
            auVar40._8_4_ = auVar66._8_4_ * auVar33._8_4_;
            auVar40._12_4_ = auVar66._12_4_ * auVar33._12_4_;
            local_148 = 0x3f800000;
            local_214._0_12_ = ZEXT812(0);
            local_214._12_4_ = 0;
            uStack_1c0 = 0;
            fStack_1bc = 0.0;
            uStack_13c = 0;
            local_134 = 0x3f800000;
            local_120 = vmovlhps_avx(SUB6416(ZEXT464(0x3f800000),0),auVar40);
            local_110 = CONCAT44(0x3f800000,(float)*(int *)(local_220 + 0xc) * -0.5);
            local_218 = 1.05;
            local_204 = 1.05;
            local_1f0 = 0x3f866666;
            local_1dc = 0x3f800000;
            auVar35._0_4_ = (float)(int)(uVar12 * 0xf + 3);
            auVar35._4_12_ = auVar66._4_12_;
            auVar33 = vinsertps_avx(auVar35,ZEXT416((uint)(fVar25 * 1.5)),0x10);
            local_1d8 = 1.0;
            uStack_1c4 = 0x3f800000;
            fStack_1b8 = 0.0;
            uStack_1b4 = 0;
            auVar28._0_4_ = auVar33._0_4_ + 7.5;
            auVar28._4_4_ = auVar33._4_4_ + 113.5;
            auVar28._8_4_ = auVar33._8_4_ + 0.0;
            auVar28._12_4_ = auVar33._12_4_ + 0.0;
            auVar33 = vmovlhps_avx(SUB6416(ZEXT464(0x3f800000),0),auVar28);
            local_1b0 = auVar33._0_4_;
            auStack_1ac = auVar33._4_12_;
            fStack_1a0 = 6.1;
            uStack_19c = 0x3f800000;
            local_200 = local_214;
            local_1ec = local_214;
            local_1d4 = local_214;
            uStack_144 = uStack_1c0;
            fStack_140 = fStack_1bc;
            local_130 = local_214;
            FUN_1801bab60(local_418,&local_2d8,&local_1d8);
            FUN_1801bab60(&local_3d8,local_418,&local_218);
            FUN_1801bab60(&local_198,&local_3d8,&local_148);
            local_288 = auVar7._16_4_;
            uStack_284 = auVar7._20_4_;
            uStack_280 = fVar24;
            FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc8358),&local_198,&local_288,
                          uVar11,0,local_318);
          }
          else {
            FUN_1802af310(&DAT_1807021b0,*(undefined4 *)(param_1 + 0xc8358));
          }
          iVar10 = FUN_1802af3f0(local_100);
          if (iVar10 == -1) {
            FUN_1802af310(&DAT_1807021b0,*(undefined4 *)(param_1 + 0xc8298));
          }
          else {
            auVar37._8_4_ = 0x3f800000;
            auVar37._0_8_ = 0x3f8000003f800000;
            auVar37._12_4_ = 0x3f800000;
            local_198 = 1.0;
            fStack_194 = 1.0;
            fStack_190 = 1.0;
            uStack_18c = 0;
            uStack_18b = 0x8000;
            uStack_189 = 0x3f;
            fStack_188 = 0.0;
            fStack_184 = 0.0;
            fStack_180 = *(float *)(param_1 + 0x28) + 0.25;
            uVar3 = vmovlps_avx(auVar37);
            fStack_17c = (float)uVar3;
            fStack_178 = (float)((ulonglong)uVar3 >> 0x20);
            local_148 = local_2a8._16_4_;
            uStack_144 = local_2a8._20_4_;
            fStack_140 = fStack_290;
            FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc8298),local_150,&local_148,
                          iVar10,0,&local_198);
          }
          iVar10 = FUN_1802edca0(local_100);
          if (iVar10 == -1) {
            FUN_1802af310(&DAT_1807021b0,*(undefined4 *)(param_1 + 0xc829c));
          }
          else {
            auVar38._8_4_ = 0x3f800000;
            auVar38._0_8_ = 0x3f8000003f800000;
            auVar38._12_4_ = 0x3f800000;
            local_198 = 1.0;
            fStack_194 = 1.0;
            fStack_190 = 1.0;
            uStack_18c = 0;
            uStack_18b = 0x8000;
            uStack_189 = 0x3f;
            fStack_188 = 0.0;
            fStack_184 = 1.0;
            fStack_180 = *(float *)(param_1 + 0x28) + 0.25;
            uVar3 = vmovlps_avx(auVar38);
            fStack_17c = (float)uVar3;
            fStack_178 = (float)((ulonglong)uVar3 >> 0x20);
            local_148 = local_2a8._16_4_;
            uStack_144 = local_2a8._20_4_;
            fStack_140 = fStack_290;
            FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc829c),local_150,&local_148,
                          iVar10,0,&local_198);
          }
          if ((*(char *)(param_1 + 0xc8400) == '\x01') && ((*(byte *)(param_1 + 0xc8242) & 1) == 0))
          {
            iVar10 = *(int *)(param_1 + 0xc840c);
            iVar16 = *(int *)(param_1 + 0xc8418);
            auVar66 = ZEXT864(*(ulonglong *)(param_1 + 0xc8410));
            auVar67 = ZEXT864(*(ulonglong *)(param_1 + 0xc8404));
            local_318._8_8_ = 0x3f8000003e800000;
            local_318._0_8_ = 0x3f8ccccd3fb33333;
            local_308 = 0x3eb3333300000000;
            local_300 = *(float *)(param_1 + 0x28) + 0.27;
            auVar31._8_4_ = 0x3f800000;
            auVar31._0_8_ = 0x3f8000003f800000;
            auVar31._12_4_ = 0x3f800000;
            local_2fc = vmovlps_avx(auVar31);
            uVar11 = FUN_1802af3f0((ulonglong)*(uint *)(DAT_180601200 + 0xc0) * 0x640c0 +
                                   *(longlong *)(DAT_180601200 + 0x443820));
            auVar7 = _local_2a8;
            local_218 = 0.86;
            local_1f0 = 0x3f5c28f6;
            if (iVar16 != 0) {
              local_1f0 = 0x3d0f5c29;
            }
            auVar42._0_12_ = ZEXT812(0);
            auVar42._12_4_ = 0;
            auVar33 = vpcmpeqd_avx(auVar66._0_16_,auVar42);
            auVar33 = vpmovsxdq_avx(auVar33);
            uVar12 = vmovmskpd_avx(auVar33);
            local_204 = 0.86;
            if ((uVar12 & 2) == 0) {
              local_204 = 0.035;
            }
            if ((uVar12 & 1) == 0) {
              local_218 = 0.035;
            }
            fStack_1a0 = (float)iVar16 * 0.505 + (float)iVar10 + 0.5;
            auVar33 = vcvtdq2ps_avx(auVar67._0_16_);
            auVar34 = vcvtdq2ps_avx(auVar66._0_16_);
            fVar24 = fStack_290;
            local_148 = 0x3f800000;
            local_214._0_12_ = ZEXT812(0);
            local_214._12_4_ = 0;
            uStack_1c0 = 0;
            fStack_1bc = 0.0;
            uStack_13c = 0;
            local_134 = 0x3f800000;
            local_120._8_8_ = 0xbf000000bf000000;
            local_120._0_8_ = 0x3f800000;
            local_110 = 0x3f800000bf000000;
            local_1dc = 0x3f800000;
            local_1d8 = 1.0;
            uStack_1c4 = 0x3f800000;
            fStack_1b8 = 0.0;
            uStack_1b4 = 0;
            auVar32._0_4_ = auVar34._0_4_ * 0.505 + auVar33._0_4_ + 0.5;
            auVar32._4_4_ = auVar34._4_4_ * 0.505 + auVar33._4_4_ + 0.5;
            auVar32._8_4_ = auVar34._8_4_ * 0.505 + auVar33._8_4_ + 0.5;
            auVar32._12_4_ = auVar34._12_4_ * 0.505 + auVar33._12_4_ + 0.5;
            auVar33 = vmovlhps_avx(SUB6416(ZEXT464(0x3f800000),0),auVar32);
            local_1b0 = auVar33._0_4_;
            auStack_1ac = auVar33._4_12_;
            uStack_19c = 0x3f800000;
            local_200 = local_214;
            local_1ec = local_214;
            local_1d4 = local_214;
            uStack_144 = uStack_1c0;
            fStack_140 = fStack_1bc;
            local_130 = local_214;
            FUN_1801bab60(local_418,local_150,&local_1d8);
            FUN_1801bab60(&local_3d8,local_418,&local_218);
            FUN_1801bab60(&local_198,&local_3d8,&local_148);
            local_288 = auVar7._16_4_;
            uStack_284 = auVar7._20_4_;
            uStack_280 = fVar24;
            FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc82a0),&local_198,&local_288,
                          uVar11,0,local_318);
          }
          else {
            FUN_1802af310(&DAT_1807021b0,*(undefined4 *)(param_1 + 0xc82a0));
          }
        }
      }
      _Mtx_unlock(local_228);
    }
  }
  return;
}



// ===== FUN_1802e8700 @ 1802e8700 =====

void FUN_1802e8700(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0xc8248);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0xc8294) != 0x7fffffff) {
    FUN_1802e7170(param_1);
    _Mtx_unlock(param_1 + 0xc8248);
    return;
  }
  *(undefined4 *)(param_1 + 0xc8294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== Unwind@1801ae710 @ 1801ae710 =====

void Unwind_1801ae710(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x100);
  *(undefined ***)(lVar1 + 0x3ea580) = plasma::voxel_widget::vftable;
  FUN_180393b60(lVar1 + 0x4b2920);
  FUN_180393b60(lVar1 + 0x4b2908);
  return;
}



// ===== FUN_1801b2440 @ 1801b2440 =====

void FUN_1801b2440(undefined8 *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  FUN_18029fe50(param_1 + 0x1ec7e0f);
  param_1[0x1e95d91] = plasma::interaction_button_widget::vftable;
  if (0xf < (ulonglong)param_1[0x1ec7e0e]) {
    pvVar1 = (void *)param_1[0x1ec7e0b];
    _Memory = pvVar1;
    if ((0xfff < param_1[0x1ec7e0e] + 1) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  param_1[0x1ec7e0d] = 0;
  param_1[0x1ec7e0e] = 0xf;
  *(undefined1 *)(param_1 + 0x1ec7e0b) = 0;
  FUN_1801d47a0(param_1 + 0x1e574ed);
  FUN_1801e32b0(param_1 + 0x1d8f1c2);
  FUN_180393b60(param_1 + 0x1d508a9);
  FUN_180393b60(param_1 + 0x1d44056);
  FUN_180393b60(param_1 + 0x1d37803);
  param_1[0x1d11f97] = plasma::quick_item_widget::vftable;
  FUN_180393b60(param_1 + 0x1d2afe3);
  FUN_1801d4910(param_1 + 0x1c0b4bf);
  FUN_18048b490(param_1 + 0xa9cab7);
  param_1[0xa83a0d] = plasma::info_widget::vftable;
  FUN_180393b60(param_1 + 0xa9caa9);
  FUN_180393b60(param_1 + 0xa9caa6);
  FUN_180393b60(param_1 + 0xa9caa3);
  FUN_180393b60(param_1 + 0xa9caa0);
  FUN_1801d4c90(param_1 + 0x8de068);
  FUN_180393b60(param_1 + 0x29c624);
  FUN_180393b60(param_1 + 0x276d7a);
  FUN_1801d4e30(param_1 + 0x14a903);
  FUN_1801d4f70(param_1 + 0xc870f);
  param_1[0xaf5af] = plasma::skill_widget::vftable;
  FUN_180393b60(param_1 + 0xc86ca);
  FUN_180393b60(param_1 + 0xc86c7);
  FUN_180393b60(param_1 + 0xc86c4);
  FUN_180393b60(param_1 + 0xc86c1);
  FUN_180393b60(param_1 + 0xc86be);
  FUN_180393b60(param_1 + 0xc86bb);
  FUN_180393b60(param_1 + 0xc86b8);
  FUN_180393b60(param_1 + 0xc86b5);
  FUN_180393b60(param_1 + 0xc86b2);
  FUN_180393b60(param_1 + 0xc86af);
  param_1[0x96541] = plasma::vendor_widget::vftable;
  FUN_180393b60(param_1 + 0xaf5ab);
  FUN_180393b60(param_1 + 0xaf5a8);
  FUN_180393b60(param_1 + 0xaf5a5);
  FUN_180393b60(param_1 + 0xaf5a2);
  FUN_180393b60(param_1 + 0xaf59f);
  param_1[0x7d4b0] = plasma::voxel_widget::vftable;
  FUN_180393b60(param_1 + 0x96524);
  FUN_180393b60(param_1 + 0x96521);
  param_1[0x4b3fb] = plasma::crafting_widget::vftable;
  FUN_180393b60(param_1 + 0x64472);
  FUN_180393b60(param_1 + 0x6446f);
  FUN_180393b60(param_1 + 0x6446c);
  FUN_180393b60(param_1 + 0x64469);
  FUN_180393b60(param_1 + 0x64466);
  *param_1 = plasma::inventory_widget::vftable;
  FUN_180393b60(param_1 + 0x1908a);
  FUN_180393b60(param_1 + 0x19087);
  FUN_180393b60(param_1 + 0x19084);
  FUN_180393b60(param_1 + 0x19081);
  FUN_180393b60(param_1 + 0x1907e);
  FUN_180393b60(param_1 + 0x1906c);
  FUN_180393b60(param_1 + 0x19069);
  FUN_180393b60(param_1 + 0x19066);
  FUN_180393b60(param_1 + 0x19063);
  FUN_180393b60(param_1 + 0x19060);
  return;
}



// ===== FUN_1802e45e0 @ 1802e45e0 =====

void FUN_1802e45e0(undefined8 *param_1)

{
  char cVar1;
  uint uVar2;
  basic_ostream<char,std::char_traits<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined8 *puVar7;
  
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0x3f80000000000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f80000000000000;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc81c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xc820) = ZEXT832(0) << 0x20;
  memset(param_1 + 0xe,0,0x64010);
  param_1[0xc824] = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc81b) = 2;
  *(undefined1 *)(param_1 + 0xc825) = 0;
  param_1[0x1902c] = 0;
  param_1[0x19031] = 0;
  *(undefined4 *)(param_1 + 0x19032) = 0;
  *(undefined1 (*) [32])(param_1 + 0x19034) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x19038) = ZEXT1232(ZEXT812(0));
  memset(param_1 + 0xc826,0,0x64010);
  param_1[0x1903c] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19033) = 2;
  *(undefined1 *)(param_1 + 0x1903d) = 0;
  param_1[0x19042] = 0;
  param_1[0x19047] = 0;
  *param_1 = plasma::voxel_widget::vftable;
  *(undefined2 *)(param_1 + 0x19048) = 0;
  *(undefined1 *)((longlong)param_1 + 0xc8242) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1904a) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x1904e) = ZEXT1232(ZEXT812(0));
  *(undefined4 *)(param_1 + 0x19049) = 2;
  param_1[0x19052] = 0xffffffff;
  param_1[0x19053] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x19054) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xc82dc) = 0;
  *(undefined1 *)(param_1 + 0x1905c) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc82e4) = 0;
  *(undefined1 *)(param_1 + 0x1905d) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc82ec) = 0;
  *(undefined1 *)(param_1 + 0x1905e) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc82f4) = 0;
  *(undefined1 *)(param_1 + 0x1905f) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc82fc) = 0;
  *(undefined1 *)(param_1 + 0x19060) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc8304) = 0;
  *(undefined1 *)(param_1 + 0x19061) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc830c) = 0;
  *(undefined1 *)(param_1 + 0x19062) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc8314) = 0;
  *(undefined1 *)(param_1 + 0x19063) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc831c) = 0;
  *(undefined1 *)(param_1 + 0x19064) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc8324) = 0;
  *(undefined1 *)(param_1 + 0x19065) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc832c) = 0;
  *(undefined1 *)(param_1 + 0x19066) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc8334) = 0;
  *(undefined1 *)(param_1 + 0x19067) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc833c) = 0;
  *(undefined1 *)(param_1 + 0x19068) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc8344) = 0;
  *(undefined1 *)(param_1 + 0x19069) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc834c) = 0;
  *(undefined1 *)(param_1 + 0x1906a) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0xc82b9) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])((longlong)param_1 + 0xc82a4) = ZEXT1232(ZEXT812(0));
  *(undefined8 *)((longlong)param_1 + 0xc8354) = 0xffffffff00000000;
  *(undefined8 *)((longlong)param_1 + 0xc835c) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0xc8364) = 0x100000000;
  auVar6 = ZEXT816(0) << 0x20;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc836c) = auVar6;
  *(undefined4 *)((longlong)param_1 + 0xc837c) = 1;
  *(undefined1 (*) [16])(param_1 + 0x19070) = auVar6;
  *(undefined4 *)(param_1 + 0x19072) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc8394) = 0;
  param_1[0x19073] = 0xffffffff;
  puVar7 = param_1 + 0x19074;
  param_1[0x19074] = 0;
  *(undefined4 *)(param_1 + 0x19075) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc83ac) = 0;
  param_1[0x19076] = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xc83b7) = 0;
  *(undefined1 *)((longlong)param_1 + 0xc83bb) = 1;
  *(undefined1 *)((longlong)param_1 + 0xc83be) = 0x6c;
  *(undefined2 *)((longlong)param_1 + 0xc83bc) = 0x6460;
  param_1[0x1907c] = 0;
  param_1[0x1907d] = 0x3f800000;
  param_1[0x1907e] = 0;
  param_1[0x1907f] = 0x3f80000000000000;
  param_1[0x19078] = 0x3f800000;
  param_1[0x19079] = 0;
  param_1[0x1907a] = 0x3f80000000000000;
  param_1[0x1907b] = 0;
  *(undefined1 *)(param_1 + 0x19080) = 0;
  *(undefined1 (*) [16])(param_1 + 0x19084) = auVar6;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc8404) = auVar6;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc840d) = auVar6;
  param_1[0x19086] = 0xc25c0000;
  param_1[0x19087] = 0x3f80000042340000;
  param_1[0x19088] = 0xffffffff00000000;
  *(undefined2 *)(param_1 + 0x19089) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc844c) = auVar6;
  *(undefined4 *)((longlong)param_1 + 0xc845c) = 0;
  param_1[0x1908c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1908d) = 0;
  param_1[0x1908e] = 0;
  *(undefined4 *)(param_1 + 0x1908f) = 0;
  *(undefined2 *)((longlong)param_1 + 0xc847c) = 0x100;
  *(undefined1 *)((longlong)param_1 + 0xc847e) = 0;
  param_1[0x19090] = 0;
  param_1[5] = 0x3f8000003f0ccccd;
  param_1[0xe] = 0x8700000000;
  param_1[0xf] = 0x50000008c;
  memset(param_1 + 0xc010,0,0x4000);
  param_1[0xc826] = 0x8200000000;
  param_1[0xc827] = 0x20000008c;
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1802e4e70(param_1);
  uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                        ,puVar7);
  if (DAT_18071c7c0 <= uVar2) {
    pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
  }
  *(uint *)(param_1 + 0x19053) = uVar2;
  uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar2) {
    pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
  }
  *(uint *)((longlong)param_1 + 0xc829c) = uVar2;
  uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar2) {
    pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
  }
  *(uint *)(param_1 + 0x19054) = uVar2;
  for (lVar5 = 0xc82a4; lVar5 != 0xc82b4; lVar5 = lVar5 + 4) {
    uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar2) {
      pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
    }
    *(uint *)((longlong)param_1 + lVar5) = uVar2;
  }
  for (lVar5 = 0xc82b4; lVar5 != 0xc82d4; lVar5 = lVar5 + 4) {
    uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar2) {
      pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
      cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
    }
    *(uint *)((longlong)param_1 + lVar5) = uVar2;
  }
  uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar2) {
    pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
  }
  *(uint *)(param_1 + 0x1906b) = uVar2;
  return;
}



// ===== FUN_1802e8f90 @ 1802e8f90 =====

void FUN_1802e8f90(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_54;
  undefined3 local_53;
  undefined5 uStack_50;
  undefined4 uStack_4b;
  undefined2 uStack_47;
  undefined1 uStack_45;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  if ((*(byte *)(param_1 + 0xc8240) & 1) == 0) {
    return;
  }
  iVar5 = _Mtx_lock(param_1 + 0xc8248);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0xc8294) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xc8294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  if (-1 < *(int *)(param_1 + 0xc835c)) {
    cVar4 = FUN_1802e87b0(param_1);
    if (cVar4 == '\0') {
      FUN_1802e7170(param_1);
    }
    else {
      cVar4 = FUN_1802e8120(param_1);
      if (cVar4 != '\0') {
        FUN_1802e5800(param_1);
      }
      if (*(int *)(param_1 + 0xc8390) != -1) {
        puVar6 = (undefined4 *)FUN_180393e90(DAT_180601200,param_1 + 0xc8388);
        iVar5 = _Mtx_lock(puVar6 + 0x1901a);
        if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(5);
        }
        if (puVar6[0x1902d] == 0x7fffffff) {
          puVar6[0x1902d] = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(6);
        }
        lVar2 = *(longlong *)(puVar6 + 0x19016);
        lVar3 = *(longlong *)(puVar6 + 0x1900c);
        _Mtx_unlock(puVar6 + 0x1901a);
        if (lVar3 != 0 || lVar2 != 0) {
          if (*(char *)(param_1 + 0xc83b8) == '\0') {
            if (((0xff < (int)puVar6[1]) || (iVar5 = puVar6[2], 0xff < iVar5)) ||
               (iVar1 = puVar6[3], 0xff < iVar1)) goto LAB_1802e90d3;
            cVar4 = (char)*puVar6;
            *(char *)(param_1 + 0xc83b8) = (char)puVar6[1] + cVar4 * -2;
            *(char *)(param_1 + 0xc83b9) = (char)iVar5 + cVar4 * -2;
            *(char *)(param_1 + 0xc83ba) = (char)iVar1 + cVar4 * -2;
            cVar4 = *(char *)(param_1 + 0xc8449);
          }
          else {
            cVar4 = *(char *)(param_1 + 0xc8449);
          }
          if (cVar4 == '\0') {
            FUN_1802e9230(param_1,puVar6);
          }
          if ((*(byte *)(param_1 + 0xc8242) & 1) == 0) {
            FUN_1802eacd0(param_1,&local_54,puVar6);
          }
          else {
            local_54 = 0;
            uStack_50 = 0;
            uStack_4b = SUB124(ZEXT812(0),5);
            uStack_47 = 0;
            uStack_45 = 0;
            uStack_44 = 0;
            local_40 = 0;
          }
          *(ulonglong *)(param_1 + 0xc840c) =
               CONCAT44(uStack_44,CONCAT13(uStack_45,CONCAT21(uStack_47,uStack_4b._3_1_)));
          *(undefined8 *)(param_1 + 0xc8414) = local_40;
          *(undefined1 *)(param_1 + 0xc8400) = local_54;
          *(ulonglong *)(param_1 + 0xc8401) = CONCAT53(uStack_50,local_53);
          *(undefined4 *)(param_1 + 0xc8409) = uStack_4b;
          *(undefined2 *)(param_1 + 0xc840d) = uStack_47;
          *(undefined1 *)(param_1 + 0xc840f) = uStack_45;
        }
      }
    }
  }
LAB_1802e90d3:
  _Mtx_unlock(param_1 + 0xc8248);
  return;
}



// ===== FUN_1802eacd0 @ 1802eacd0 =====

undefined1 * FUN_1802eacd0(longlong param_1,undefined1 *param_2,longlong param_3)

{
  ulonglong uVar1;
  int iVar2;
  longlong *plVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  int iVar27;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [64];
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar38 [16];
  float fVar42;
  undefined1 auVar43 [16];
  float fVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [64];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [64];
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  float fVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [64];
  float fVar60;
  uint uVar61;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  undefined1 auVar62 [64];
  float fVar66;
  float fVar69;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar70 [16];
  float fVar71;
  float fVar72;
  undefined1 in_ZMM15 [64];
  undefined1 auVar73 [64];
  int local_234;
  int local_230;
  float local_22c;
  float local_228;
  int local_224;
  int iStack_220;
  int local_21c;
  undefined1 local_218 [16];
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float fStack_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float fStack_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  ulonglong local_198;
  undefined8 local_18c;
  undefined4 local_184;
  float local_180;
  float fStack_17c;
  float local_178;
  undefined8 local_170;
  float local_168;
  undefined8 local_160;
  float local_158;
  undefined8 local_150;
  float local_148;
  float *local_140;
  int *local_138;
  float *local_130;
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_58 [16];
  
  local_58 = in_ZMM15._0_16_;
  FUN_180307fe0(param_1,&local_204);
  if ((((((*(uint *)(param_1 + 0xc8354) != 0) && (3.0 <= local_204)) &&
        (local_204 < (float)*(uint *)(param_1 + 0xc8354) * 15.0 + 3.0)) &&
       ((local_200 < 122.0 && (107.0 <= local_200)))) && (-1 < (int)((local_204 + -3.0) / 15.0))) ||
     (plVar3 = *(longlong **)(DAT_180601200 + 0x9e4220), plVar3 == (longlong *)0x0))
  goto LAB_1802eb426;
  (**(code **)(*plVar3 + 0x10))(plVar3,&local_198);
  auVar25._8_8_ = 0;
  auVar25._0_8_ = DAT_180702988;
  auVar25 = vpmovzxdq_avx(auVar25);
  auVar16._8_8_ = 0;
  auVar16._0_8_ = local_198;
  if ((*(byte *)(DAT_180601200 + 0x9e4164) & 1) == 0) {
    auVar30._8_8_ = 0x4330000000000000;
    auVar30._0_8_ = 0x4330000000000000;
    auVar25 = vpor_avx(auVar25,auVar30);
    auVar25 = vsubpd_avx(auVar25,auVar30);
    auVar25 = vcvtpd2ps_avx(auVar25);
    auVar25 = vdivps_avx(auVar16,auVar25);
    auVar46._0_4_ = auVar25._0_4_ + auVar25._0_4_ + -1.0;
    auVar46._4_4_ = auVar25._4_4_ + auVar25._4_4_ + -1.0;
    auVar46._8_4_ = auVar25._8_4_ + auVar25._8_4_ + -1.0;
    auVar46._12_4_ = auVar25._12_4_ + auVar25._12_4_ + -1.0;
  }
  else {
    if ((*(byte *)(param_1 + 0x18) & 1) == 0) goto LAB_1802eb426;
    FUN_180307fe0(param_1,&local_180);
    uVar53 = 0;
    uVar54 = 0;
    uVar55 = 0;
    fVar41 = local_180;
    fVar69 = fStack_17c;
    FUN_1801bab60(&local_204,&DAT_1807025fc,&DAT_18070257c);
    local_1bc = *(float *)(param_1 + 0x30);
    fVar71 = *(float *)(param_1 + 0x34);
    local_1c0 = *(float *)(param_1 + 0x38);
    local_1c4 = *(float *)(param_1 + 0x3c);
    local_1b4 = *(float *)(param_1 + 0x40);
    fVar20 = *(float *)(param_1 + 0x44);
    local_1b8 = *(float *)(param_1 + 0x48);
    local_1b0 = *(float *)(param_1 + 0x4c);
    fVar56 = *(float *)(param_1 + 0x50);
    local_218._0_4_ = fVar20;
    fVar72 = *(float *)(param_1 + 0x54);
    fVar42 = *(float *)(param_1 + 0x58);
    fVar31 = *(float *)(param_1 + 0x5c);
    in_ZMM15 = ZEXT464((uint)fVar31);
    fVar60 = *(float *)(param_1 + 100);
    fVar39 = *(float *)(param_1 + 0x60);
    auVar67._8_8_ = 0;
    auVar67._0_8_ = *(ulonglong *)(param_1 + 0x68);
    fVar66 = (float)*(ulonglong *)(param_1 + 0x68);
    fVar40 = local_1c8 * *(float *)(param_1 + 0x6c) +
             fVar66 * local_1d8 + local_1f8 * fVar39 + fVar60 * local_1e8 +
             (fVar31 * local_1c8 + fVar42 * local_1d8 + fVar56 * local_1f8 + fVar72 * local_1e8) *
             6.0 + fVar41 * (local_1c4 * local_1c8 +
                            local_1c0 * local_1d8 + local_1f8 * local_1bc + fVar71 * local_1e8) +
                   fVar69 * (local_1c8 * local_1b0 +
                            local_1b8 * local_1d8 + local_1f8 * local_1b4 + fVar20 * local_1e8);
    if (ABS(fVar40) < 1e-05) goto LAB_1802eb426;
    local_f8 = ZEXT416((uint)fVar40);
    fVar44 = fVar39 * local_200 + fVar60 * local_1f0;
    local_108 = ZEXT416((uint)fVar44);
    fVar4 = fVar31 * fStack_1d0 + fVar42 * fStack_1e0 + local_200 * fVar56 + fVar72 * local_1f0;
    local_118 = ZEXT416((uint)fVar4);
    fVar5 = local_1c4 * fStack_1d0 +
            local_1c0 * fStack_1e0 + local_1bc * local_200 + local_1f0 * fVar71;
    local_128 = ZEXT416((uint)fVar5);
    auVar21 = vinsertps_avx(ZEXT416((uint)(fVar39 * local_204 + local_1f4 * fVar60)),
                            ZEXT416((uint)(fVar69 * (local_1b0 * fStack_1d0 +
                                                    local_1b8 * fStack_1e0 +
                                                    local_1b4 * local_200 + local_1f0 * fVar20))),
                            0x10);
    auVar50._4_4_ = fStack_1e0;
    auVar50._0_4_ = local_1e4;
    auVar50._8_8_ = 0;
    auVar45._4_4_ = fStack_1d0;
    auVar45._0_4_ = local_1d4;
    auVar45._8_8_ = 0;
    auVar18 = vinsertps_avx(ZEXT416((uint)(fVar69 * (local_1b0 * local_1d4 +
                                                    local_1b8 * local_1e4 +
                                                    local_1b4 * local_204 + local_1f4 * fVar20))),
                            ZEXT416((uint)fVar44),0x10);
    auVar22 = vinsertps_avx(auVar67,ZEXT416((uint)fVar5),0x10);
    auVar9._4_4_ = uVar53;
    auVar9._0_4_ = fVar41;
    auVar9._8_4_ = uVar54;
    auVar9._12_4_ = uVar55;
    auVar23 = vinsertps_avx(auVar50,auVar9,0x10);
    auVar25 = vmovshdup_avx(auVar67);
    auVar33 = vinsertps_avx(auVar25,ZEXT416((uint)fVar4),0x10);
    auVar57 = vinsertps_avx(auVar45,SUB6416(ZEXT464(0x40c00000),0),0x10);
    auVar32._4_4_ = fVar66;
    auVar32._0_4_ = fVar66;
    auVar32._8_4_ = fVar66;
    auVar32._12_4_ = fVar66;
    auVar25 = vblendps_avx(auVar32,ZEXT416((uint)(local_1d4 * local_1c4 +
                                                 local_1e4 * local_1c0 +
                                                 local_1bc * local_204 + local_1f4 * fVar71)),1);
    auVar16 = vblendps_avx(auVar50,auVar9,1);
    auVar46 = vblendps_avx(auVar67,ZEXT416((uint)(fVar31 * local_1d4 +
                                                 fVar42 * local_1e4 +
                                                 local_204 * fVar56 + fVar72 * local_1f4)),1);
    auVar30 = vblendps_avx(auVar45,SUB6416(ZEXT464(0x40c00000),0),1);
    auVar17._0_4_ =
         auVar46._0_4_ * auVar30._0_4_ + auVar25._0_4_ * auVar16._0_4_ + auVar18._0_4_ +
         auVar57._0_4_ * auVar33._0_4_ + auVar22._0_4_ * auVar23._0_4_ + auVar21._0_4_;
    auVar17._4_4_ =
         auVar46._4_4_ * auVar30._4_4_ + auVar25._4_4_ * auVar16._4_4_ + auVar18._4_4_ +
         auVar57._4_4_ * auVar33._4_4_ + auVar22._4_4_ * auVar23._4_4_ + auVar21._4_4_;
    auVar17._8_4_ =
         auVar46._8_4_ * auVar30._8_4_ + auVar25._8_4_ * auVar16._8_4_ + auVar18._8_4_ +
         auVar57._8_4_ * auVar33._8_4_ + auVar22._8_4_ * auVar23._8_4_ + auVar21._8_4_;
    auVar17._12_4_ =
         auVar46._12_4_ * auVar30._12_4_ + auVar25._12_4_ * auVar16._12_4_ + auVar18._12_4_ +
         auVar57._12_4_ * auVar33._12_4_ + auVar22._12_4_ * auVar23._12_4_ + auVar21._12_4_;
    auVar21._4_4_ = fVar40;
    auVar21._0_4_ = fVar40;
    auVar21._8_4_ = fVar40;
    auVar21._12_4_ = fVar40;
    auVar46 = vdivps_avx(auVar17,auVar21);
    uStack_1a4 = uVar53;
    uStack_1a0 = uVar54;
    uStack_19c = uVar55;
  }
  auVar49 = ZEXT1664(auVar46);
  FUN_1801bab60(&local_180,&DAT_1807025fc,&DAT_18070257c);
  FUN_1800dd730(&local_204,&local_180);
  auVar25 = vmovshdup_avx(auVar49._0_16_);
  fVar72 = auVar25._0_4_;
  fVar42 = auVar49._0_4_;
  fVar71 = fVar42 * local_204 + fVar72 * local_1f4;
  fVar20 = fVar42 * local_200 + fVar72 * local_1f0;
  fVar56 = fVar42 * local_1fc + fVar72 * local_1ec;
  fVar72 = fVar42 * local_1f8 + fVar72 * local_1e8;
  auVar25 = vinsertps_avx(ZEXT416((uint)(local_1e4 + fVar71)),
                          ZEXT416((uint)(local_1e4 * 0.0 + fVar71)),0x10);
  auVar16 = vinsertps_avx(ZEXT416((uint)(fStack_1e0 + fVar20)),
                          ZEXT416((uint)(fStack_1e0 * 0.0 + fVar20)),0x10);
  auVar46 = vinsertps_avx(ZEXT416((uint)(local_1dc + fVar56)),
                          ZEXT416((uint)(local_1dc * 0.0 + fVar56)),0x10);
  auVar30 = vinsertps_avx(ZEXT416((uint)(local_1d8 + fVar72)),
                          ZEXT416((uint)(local_1d8 * 0.0 + fVar72)),0x10);
  auVar33._0_4_ = local_1cc + auVar46._0_4_;
  auVar33._4_4_ = local_1cc + auVar46._4_4_;
  auVar33._8_4_ = local_1cc + auVar46._8_4_;
  auVar33._12_4_ = local_1cc + auVar46._12_4_;
  auVar18._0_4_ = local_1c8 + auVar30._0_4_;
  auVar18._4_4_ = local_1c8 + auVar30._4_4_;
  auVar18._8_4_ = local_1c8 + auVar30._8_4_;
  auVar18._12_4_ = local_1c8 + auVar30._12_4_;
  auVar22._0_4_ = local_1d4 + auVar25._0_4_;
  auVar22._4_4_ = local_1d4 + auVar25._4_4_;
  auVar22._8_4_ = local_1d4 + auVar25._8_4_;
  auVar22._12_4_ = local_1d4 + auVar25._12_4_;
  auVar25 = vdivps_avx(auVar22,auVar18);
  auVar49 = ZEXT1664(auVar25);
  auVar23._0_4_ = fStack_1d0 + auVar16._0_4_;
  auVar23._4_4_ = fStack_1d0 + auVar16._4_4_;
  auVar23._8_4_ = fStack_1d0 + auVar16._8_4_;
  auVar23._12_4_ = fStack_1d0 + auVar16._12_4_;
  auVar25 = vdivps_avx(auVar23,auVar18);
  auVar59 = ZEXT1664(auVar25);
  auVar25 = vdivps_avx(auVar33,auVar18);
  auVar62 = ZEXT1664(auVar25);
  FUN_1800dd730(&local_180,param_1 + 0xc83c0);
  auVar25 = vmovshdup_avx(auVar59._0_16_);
  auVar16 = vmovshdup_avx(auVar49._0_16_);
  auVar46 = vmovshdup_avx(auVar62._0_16_);
  fVar42 = auVar16._0_4_;
  fVar71 = auVar49._0_4_ - fVar42;
  fVar72 = auVar25._0_4_;
  fVar20 = auVar59._0_4_ - fVar72;
  fVar31 = auVar46._0_4_;
  fVar56 = auVar62._0_4_ - fVar31;
  auVar49 = ZEXT464(0x3f800000);
  fVar60 = 1.0 / SQRT(fVar56 * fVar56 + fVar71 * fVar71 + fVar20 * fVar20);
  fVar71 = fVar60 * fVar71;
  fVar20 = fVar60 * fVar20;
  fVar56 = fVar56 * fVar60;
  fVar66 = (float)((ulonglong)local_170 >> 0x20);
  fVar69 = (float)((ulonglong)local_160 >> 0x20);
  fVar60 = (float)local_160 * fVar56 + local_180 * fVar71 + (float)local_170 * fVar20;
  fVar39 = fVar69 * fVar56 + fStack_17c * fVar71 + fVar66 * fVar20;
  fVar40 = fVar56 * 0.0 + fVar71 * 0.0 + fVar20 * 0.0;
  fVar41 = fVar56 * 0.0 + fVar71 * 0.0 + fVar20 * 0.0;
  fVar71 = fVar56 * local_158 + fVar20 * local_168 + local_178 * fVar71;
  auVar57._0_4_ = fVar60 * fVar60;
  auVar57._4_4_ = fVar39 * fVar39;
  auVar57._8_4_ = fVar40 * fVar40;
  auVar57._12_4_ = fVar41 * fVar41;
  auVar30 = vmovshdup_avx(auVar57);
  fVar20 = fVar71 * fVar71 + fVar60 * fVar60 + auVar30._0_4_;
  fVar56 = 1e-06;
  if (1e-06 <= fVar20) {
    fVar44 = local_158 * fVar31 + local_178 * fVar42 + fVar72 * local_168 + local_148;
    auVar68._0_4_ =
         (float)local_150 +
         (float)local_160 * fVar31 + local_180 * fVar42 + (float)local_170 * fVar72;
    auVar68._4_4_ =
         (float)((ulonglong)local_150 >> 0x20) +
         fVar69 * auVar46._4_4_ + fStack_17c * auVar16._4_4_ + fVar66 * auVar25._4_4_;
    auVar68._8_4_ = auVar46._8_4_ * 0.0 + auVar16._8_4_ * 0.0 + auVar25._8_4_ * 0.0 + 0.0;
    auVar68._12_4_ = auVar46._12_4_ * 0.0 + auVar16._12_4_ * 0.0 + auVar25._12_4_ * 0.0 + 0.0;
    auVar59 = ZEXT1664(auVar68);
    local_228 = 0.0;
    local_22c = 3.4028235e+38;
    local_224 = 0;
    local_140 = &local_228;
    local_138 = &local_224;
    local_130 = &local_22c;
    auVar34._0_4_ = (float)*(int *)(param_3 + 4);
    auVar34._4_12_ = in_ZMM15._4_12_;
    fVar20 = 1.0 / SQRT(fVar20);
    uVar64 = 0x7fffffff;
    uVar61 = 0x7fffffff;
    uVar63 = 0x7fffffff;
    uVar65 = 0x7fffffff;
    auVar70._0_4_ = fVar60 * fVar20;
    auVar70._4_4_ = fVar39 * fVar20;
    auVar70._8_4_ = fVar40 * fVar20;
    auVar70._12_4_ = fVar41 * fVar20;
    auVar62 = ZEXT1664(auVar70);
    fVar72 = ABS(auVar70._0_4_);
    if (1e-06 <= fVar72) {
      auVar25 = vinsertps_avx(ZEXT416((uint)fVar71),auVar34,0x1d);
      auVar35._4_4_ = auVar68._0_4_;
      auVar35._0_4_ = auVar68._0_4_;
      auVar35._8_4_ = auVar68._0_4_;
      auVar35._12_4_ = auVar68._0_4_;
      auVar25 = vsubps_avx(auVar25,auVar35);
      auVar36._4_4_ = auVar70._0_4_;
      auVar36._0_4_ = auVar70._0_4_;
      auVar36._8_4_ = auVar70._0_4_;
      auVar36._12_4_ = auVar70._0_4_;
      auVar25 = vdivps_avx(auVar25,auVar36);
      auVar30 = vmovshdup_avx(auVar25);
      auVar46 = vminss_avx(auVar30,auVar25);
      auVar16 = vmaxss_avx(auVar25,auVar30);
      if (0.0 < auVar46._0_4_) {
        bVar7 = auVar30._0_4_ < auVar25._0_4_;
        local_224 = (bVar7 - 1) + (uint)bVar7;
        local_228 = auVar46._0_4_;
      }
      auVar25 = vminss_avx(auVar16,ZEXT416(0x7f7fffff));
      local_22c = auVar25._0_4_;
      if (local_22c < local_228) goto LAB_1802eb426;
    }
    else {
      if ((auVar68._0_4_ < 0.0) || (auVar34._0_4_ < auVar68._0_4_)) goto LAB_1802eb426;
      auVar25 = SUB6416(ZEXT464(0x7f7fffff),0);
    }
    iStack_220 = 0;
    auVar38._0_4_ = (float)*(int *)(param_3 + 8);
    auVar38._4_12_ = in_ZMM15._4_12_;
    auVar16 = vmovshdup_avx(auVar70);
    auVar73 = ZEXT1664(auVar16);
    local_218._0_8_ = auVar16._0_8_ & 0x7fffffff7fffffff;
    local_218._8_4_ = auVar16._8_4_ & 0x7fffffff;
    local_218._12_4_ = auVar16._12_4_ & 0x7fffffff;
    if (1e-06 <= (float)local_218._0_8_) {
      auVar46 = vinsertps_avx(ZEXT416((uint)fVar71),auVar38,0x1d);
      auVar30 = vmovshdup_avx(auVar68);
      auVar46 = vsubps_avx(auVar46,auVar30);
      auVar16 = vdivps_avx(auVar46,auVar16);
      auVar67 = vmovshdup_avx(auVar16);
      auVar30 = vminss_avx(auVar67,auVar16);
      auVar46 = vmaxss_avx(auVar16,auVar67);
      if (local_228 < auVar30._0_4_) {
        bVar7 = auVar67._0_4_ < auVar16._0_4_;
        iStack_220 = (bVar7 - 1) + (uint)bVar7;
        local_224 = 0;
        local_228 = auVar30._0_4_;
      }
      auVar25 = vminss_avx(auVar46,auVar25);
      local_22c = auVar25._0_4_;
      if (local_22c < local_228) goto LAB_1802eb426;
    }
    else {
      auVar25 = vmovshdup_avx(auVar68);
      if ((auVar25._0_4_ < 0.0) || (auVar38._0_4_ < auVar25._0_4_)) goto LAB_1802eb426;
    }
    local_21c = 0;
    auVar52 = ZEXT464((uint)(fVar71 * fVar20));
    local_18c = 0;
    local_184 = 1;
    auVar37 = ZEXT464((uint)(float)*(int *)(param_3 + 0xc));
    cVar10 = FUN_1802eba30(&local_140,fVar44,fVar71 * fVar20,(float)*(int *)(param_3 + 0xc),
                           &local_18c);
    if ((cVar10 != '\0') && (auVar24._0_12_ = ZEXT812(0), auVar24._12_4_ = 0, 0.0 <= local_22c)) {
      auVar25 = vmaxss_avx(ZEXT416((uint)local_228),auVar24);
      fVar71 = auVar25._0_4_ + 0.0001;
      fVar20 = auVar52._0_4_;
      iVar2 = *(int *)(param_3 + 0xc);
      auVar25 = ZEXT416((uint)(fVar44 + fVar71 * fVar20));
      auVar25 = vroundss_avx(auVar25,auVar25,9);
      iVar12 = (int)auVar25._0_4_;
      local_234 = 0;
      iVar11 = 0;
      if (0 < iVar12) {
        iVar11 = iVar12;
      }
      if (iVar2 <= iVar12) {
        iVar11 = iVar2 + -1;
      }
      fVar41 = auVar62._0_4_;
      auVar28._0_4_ = auVar59._0_4_ + fVar41 * fVar71;
      auVar28._4_4_ = auVar59._4_4_ + auVar62._4_4_ * fVar71;
      auVar28._8_4_ = auVar59._8_4_ + auVar62._8_4_ * fVar71;
      auVar28._12_4_ = auVar59._12_4_ + auVar62._12_4_ * fVar71;
      uVar1 = *(ulonglong *)(param_3 + 4);
      auVar25 = vpcmpeqd_avx(auVar37._0_16_,auVar37._0_16_);
      iVar12 = (int)uVar1;
      auVar6._0_4_ = iVar12 + auVar25._0_4_;
      iVar27 = (int)(uVar1 >> 0x20);
      auVar6._4_4_ = iVar27 + auVar25._4_4_;
      auVar6._8_4_ = auVar25._8_4_;
      auVar6._12_4_ = auVar25._12_4_;
      auVar25 = vroundps_avx(auVar28,9);
      auVar29._0_4_ = (int)auVar25._0_4_;
      auVar29._4_4_ = (int)auVar25._4_4_;
      auVar29._8_4_ = (int)auVar25._8_4_;
      auVar29._12_4_ = (int)auVar25._12_4_;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uVar1;
      auVar25 = vpcmpgtd_avx(auVar26,auVar29);
      auVar43._0_12_ = ZEXT812(0);
      auVar43._12_4_ = 0;
      auVar16 = vpmaxsd_avx(auVar29,auVar43);
      auVar25 = vblendvps_avx(auVar6,auVar16,auVar25);
      auVar37 = ZEXT1664(auVar25);
      fVar39 = INFINITY;
      fVar60 = INFINITY;
      local_230 = 0;
      fVar40 = auVar49._0_4_;
      fVar42 = fVar60;
      fVar31 = fVar60;
      if (fVar56 <= fVar72) {
        local_230 = (uint)(0.0 <= fVar41) * 2 + -1;
        fVar31 = (float)(uVar61 & (uint)(fVar40 / fVar41));
        auVar46 = vcvtdq2ps_avx(auVar25);
        auVar16 = vcmpss_avx(auVar62._0_16_,ZEXT416(0) << 0x40,5);
        auVar16 = vblendvps_avx(auVar46,ZEXT416((uint)(fVar40 + auVar46._0_4_)),auVar16);
        fVar42 = (auVar16._0_4_ - auVar59._0_4_) / fVar41;
      }
      fVar72 = fVar60;
      fVar41 = fVar60;
      if (fVar56 <= (float)local_218._0_4_) {
        auVar47._0_12_ = ZEXT812(0);
        auVar47._12_4_ = 0;
        fVar72 = auVar73._0_4_;
        local_234 = (uint)(0.0 <= fVar72) * 2 + -1;
        auVar25 = vshufps_avx(auVar25,auVar25,0x55);
        auVar16 = vcvtdq2ps_avx(auVar25);
        auVar25 = vcmpss_avx(auVar73._0_16_,auVar47,5);
        auVar25 = vblendvps_avx(auVar16,ZEXT416((uint)(auVar16._0_4_ + fVar40)),auVar25);
        fVar41 = (float)(uVar61 & (uint)(fVar40 / fVar72));
        auVar16 = vmovshdup_avx(auVar59._0_16_);
        fVar72 = (auVar25._0_4_ - auVar16._0_4_) / fVar72;
      }
      auVar48._0_4_ = (float)(uVar61 & (uint)fVar20);
      auVar48._4_4_ = uVar63 & auVar52._4_4_;
      auVar48._8_4_ = uVar64 & auVar52._8_4_;
      auVar48._12_4_ = uVar65 & auVar52._12_4_;
      local_218._0_4_ = 0;
      if (fVar56 <= auVar48._0_4_) {
        auVar51._0_4_ = (float)iVar11;
        auVar51._4_12_ = auVar49._4_12_;
        fVar39 = (float)(uVar61 & (uint)(fVar40 / fVar20));
        local_218._0_4_ = (uint)(0.0 <= fVar20) * 2 + -1;
        auVar25 = vcmpss_avx(auVar52._0_16_,ZEXT416(0) << 0x20,5);
        auVar25 = vblendvps_avx(auVar51,ZEXT416((uint)(fVar40 + auVar51._0_4_)),auVar25);
        fVar44 = auVar25._0_4_ - fVar44;
        auVar48 = ZEXT416((uint)fVar44);
        fVar60 = fVar44 / fVar20;
      }
      iVar14 = iVar12 + iVar2 + iVar27 + 3;
      if (0 < iVar14) {
        auVar25 = vpcmpeqd_avx(auVar48,auVar48);
        do {
          auVar30 = auVar37._0_16_;
          auVar16 = vinsertps_avx(auVar30,auVar26,0x34);
          iVar15 = auVar37._0_4_;
          auVar58._4_4_ = iVar15;
          auVar58._0_4_ = iVar15;
          auVar58._8_4_ = iVar15;
          auVar58._12_4_ = iVar15;
          auVar46 = vpblendd_avx2(auVar25,auVar58,8);
          auVar16 = vpcmpgtd_avx(auVar16,auVar46);
          auVar16 = auVar25 & ~auVar16;
          if (((((((SUB161(auVar16 >> 0x1f,0) & 1) != 0 || (SUB161(auVar16 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar16 >> 0x5f,0) & 1) != 0) || auVar16[0xf] < '\0') ||
               (iVar13 = vextractps_avx(auVar30,1), iVar27 <= iVar13)) || (iVar2 <= iVar11)) ||
             (local_22c < fVar71)) break;
          lVar8 = (ulonglong)(uint)((iVar11 * iVar27 + iVar13) * iVar12 + iVar15) * 3;
          if (((*(char *)(param_3 + 0x10 + lVar8) != '\0') ||
              (*(char *)(param_3 + 0x11 + lVar8) != '\0')) ||
             (*(char *)(param_3 + 0x12 + lVar8) != '\0')) {
            *param_2 = 1;
            *(longlong *)(param_2 + 4) = auVar37._0_8_;
            *(int *)(param_2 + 0xc) = iVar11;
            *(int *)(param_2 + 0x10) = local_224;
            *(int *)(param_2 + 0x14) = iStack_220;
            *(int *)(param_2 + 0x18) = local_21c;
            return param_2;
          }
          if ((fVar72 < fVar42) || (fVar60 < fVar42)) {
            if (fVar72 <= fVar60) {
              auVar37 = ZEXT1664(auVar30);
              local_21c = 0;
              local_224 = 0;
              iStack_220 = -local_234;
              fVar71 = fVar72;
              fVar72 = fVar41 + fVar72;
            }
            else {
              iVar11 = iVar11 + local_218._0_4_;
              local_224 = 0;
              iStack_220 = 0;
              local_21c = -local_218._0_4_;
              fVar71 = fVar60;
              fVar60 = fVar39 + fVar60;
            }
          }
          else {
            iVar15 = iVar15 + local_230;
            auVar37 = ZEXT1664(CONCAT412(iVar15,CONCAT48(iVar15,CONCAT44(iVar15,iVar15))));
            iStack_220 = 0;
            local_21c = 0;
            local_224 = -local_230;
            fVar71 = fVar42;
            fVar42 = fVar31 + fVar42;
          }
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
    }
  }
LAB_1802eb426:
  *param_2 = 0;
  auVar19._0_12_ = ZEXT812(0);
  auVar19._12_4_ = 0;
  *(undefined1 (*) [16])(param_2 + 4) = auVar19;
  *(undefined8 *)(param_2 + 0x14) = 0;
  return param_2;
}



// ===== FUN_180360c50 @ 180360c50 =====

void FUN_180360c50(uint param_1,ulonglong param_2,longlong param_3)

{
  uint3 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  char *pcVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  ulonglong uVar26;
  
  if (*(char *)(param_3 + 4) != '\r') {
    uVar19 = (ulonglong)param_1;
    iVar4 = param_1 * 0x165667b1;
    uVar8 = (int)param_2 * 0x27d4eb2f;
    uVar11 = (ulonglong)uVar8;
    uVar12 = uVar8 + iVar4 + 0xbec20426;
    uVar13 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
    uVar13 = uVar13 >> 0x10 ^ uVar13;
    uVar15 = (ulonglong)uVar13;
    iVar14 = uVar8 + iVar4;
    uVar12 = uVar8 + iVar4 + 0xa12979c4;
    uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
    uVar17 = (uVar12 >> 0x10 ^ uVar12) % 100;
    uVar16 = 2 - (uVar17 < 0x50);
    uVar22 = 0;
    uVar21 = 0;
    uVar26 = uVar19;
    uVar12 = 0;
    if (0x13 < uVar17) {
      uVar17 = (iVar14 + 0x4e961960U >> 0xd ^ iVar14 + 0x4e961960U) * 0x4bf19f61;
      uVar24 = uVar13 * 0x165667b1;
      uVar23 = (iVar14 + 0xaa223a86U >> 0xd ^ iVar14 + 0xaa223a86U) * 0x4bf19f61;
      uVar18 = uVar8 + iVar4 + 0x7be09570;
      uVar22 = 0;
      uVar8 = 0;
      do {
        uVar24 = uVar24 + 0x27d4eb2f;
        uVar12 = (uVar18 >> 0xd ^ uVar18) * 0x4bf19f61;
        uVar12 = uVar12 >> 0x10 ^ uVar12;
        uVar13 = uVar12 % 100;
        uVar1 = (uint3)((uVar12 / 100) * 100 >> 8);
        uVar11 = CONCAT71((uint7)uVar1,7);
        if ((((0xd < uVar13) && (uVar11 = (ulonglong)CONCAT31(uVar1,8), 0x19 < uVar13)) &&
            (uVar11 = CONCAT71((uint7)uVar1,9), 0x27 < uVar13)) &&
           (((uVar11 = (ulonglong)CONCAT31(uVar1,10), 0x2e < uVar13 &&
             (uVar11 = CONCAT71((uint7)uVar1,0xb), 0x35 < uVar13)) &&
            (uVar11 = (ulonglong)CONCAT31(uVar1,0xc), 0x3c < uVar13)))) {
          uVar11 = CONCAT71((uint7)uVar1,0xd);
          if ((0x44 < uVar13) && (uVar11 = (ulonglong)CONCAT31(uVar1,0xe), uVar13 != 0x45)) {
            uVar11 = (ulonglong)CONCAT31(uVar1,uVar13 < 0x56) ^ 0x13;
          }
        }
        uVar13 = 1 << (sbyte)uVar11;
        uVar12 = (uint)uVar11 & 0xff;
        if ((uVar22 >> uVar12 & 1) == 0) {
          if ((sbyte)uVar11 == 0xe) {
            if ((uVar17 >> 0x10 ^ uVar17) % 100 < 0x23) {
              bVar3 = FUN_180369370(uVar19 & 0xffffffff,param_2,param_3);
              uVar19 = uVar26;
              goto LAB_1803610f5;
            }
            uVar22 = uVar22 | 0x4000;
          }
          else if ((uVar12 == 9) && (0x40 < (uVar23 >> 0x10 ^ uVar23) % 100)) {
            uVar22 = uVar22 | 0x200;
          }
          else {
            uVar12 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
            bVar3 = FUN_180364340(uVar11,uVar19 & 0xffffffff,param_2,param_3,uVar12 >> 0x10 ^ uVar12
                                 );
            uVar19 = uVar26;
LAB_1803610f5:
            uVar11 = 0;
            if (bVar3 == 0) {
              uVar13 = 0;
            }
            uVar22 = uVar22 | uVar13;
            uVar21 = uVar21 + bVar3;
            uVar26 = uVar19;
          }
        }
        uVar13 = (uint)uVar15;
        uVar12 = uVar16;
        if (uVar16 <= uVar21) break;
        uVar18 = uVar18 + 0x7730fa8e;
        bVar25 = uVar8 < 0xff;
        uVar8 = uVar8 + 1;
      } while (bVar25);
    }
    if (uVar21 < uVar12) {
      if (((uVar22 & 0x40000) == 0) &&
         (uVar15 = uVar19 & 0xffffffff, uVar19 = uVar26,
         cVar2 = FUN_180364340(CONCAT71((int7)(uVar11 >> 8),0x12),uVar15,param_2 & 0xffffffff,
                               param_3,uVar13 + 0x1b59), uVar26 = uVar19, cVar2 != '\0')) {
        uVar21 = uVar21 + 1;
      }
      if ((uVar21 < uVar12) && ((uVar22 & 0x80000) == 0)) {
        uVar11 = uVar19 & 0xffffffff;
        uVar19 = uVar26;
        FUN_180364340(0x13,uVar11,param_2 & 0xffffffff,param_3,uVar13 + 0x1b5a);
        uVar26 = uVar19;
      }
    }
    iVar4 = FUN_180370f50(uVar19 & 0xffffffff,param_2 & 0xffffffff,0x434f4e53);
    if ((iVar4 == 0) ||
       ((iVar4 == 1 &&
        (uVar12 = ((uint)(param_2 >> 1) & 0x7fffffff) * 0x27d4eb2f +
                  ((uint)(uVar26 >> 1) & 0x7fffffff) * 0x165667b1 + 0x63c0840b,
        uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61, (uVar12 >> 0x10 ^ uVar12) % 100 < 0x28)))) {
      lVar5 = 0xc3;
      do {
        uVar12 = (uint)*(byte *)(param_3 + -0xa8 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x90 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x78 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x60 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x48 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x30 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        uVar12 = (uint)*(byte *)(param_3 + -0x18 + lVar5);
        if ((uVar12 < 6) && ((0x26U >> (uVar12 & 0x1f) & 1) != 0)) {
          return;
        }
        if ((*(byte *)(param_3 + lVar5) < 6) &&
           ((0x26U >> (*(byte *)(param_3 + lVar5) & 0x1f) & 1) != 0)) {
          return;
        }
        lVar5 = lVar5 + 0xc0;
      } while (lVar5 != 0x180c3);
      uVar12 = (iVar14 + 0xe18a3737U >> 0xd ^ iVar14 + 0xe18a3737U) * 0x4bf19f61;
      uVar12 = (uVar12 >> 0x10 ^ uVar12) * -0x33333333;
      if ((uVar12 >> 1 | (uint)((uVar12 & 1) != 0) << 0x1f) < 0x1999999a) {
        cVar2 = '$';
      }
      else {
        uVar12 = (iVar14 + 0x39cc9013U >> 0xd ^ iVar14 + 0x39cc9013U) * 0x4bf19f61;
        uVar12 = (uVar12 >> 0x10 ^ uVar12) % 100;
        cVar2 = '\x06';
        if ((0xd < uVar12) && (cVar2 = '\x11', 0x1f < uVar12)) {
          if (uVar12 < 0x3c) {
            uVar12 = (iVar14 + 0x27deef65U >> 0xd ^ iVar14 + 0x27deef65U) * 0x4bf19f61;
            cVar2 = (&DAT_18050fc74)[(uVar12 >> 0x10 ^ uVar12) % 3];
          }
          else {
            cVar2 = '\x14';
            if (((0x49 < uVar12) && (cVar2 = '\x15', 0x52 < uVar12)) &&
               (cVar2 = '\x16', 0x58 < uVar12)) {
              cVar2 = '\x18' - (uVar12 < 0x5e);
            }
          }
        }
      }
      cVar7 = cVar2;
      if ((byte)(cVar2 - 0xfU) < 2) {
        cVar7 = '\x0f';
      }
      if (cVar2 == '#') {
        cVar7 = '\x0f';
      }
      uVar16 = 1;
      uVar8 = 2;
      uVar21 = 3;
      uVar22 = 4;
      uVar24 = 5;
      uVar23 = 6;
      uVar17 = 7;
      uVar12 = 0xffffffff;
      uVar19 = 0;
      do {
        uVar18 = (int)uVar19 + 1;
        uVar16 = uVar16 + 1;
        uVar8 = uVar8 + 1;
        uVar21 = uVar21 + 1;
        uVar22 = uVar22 + 1;
        uVar24 = uVar24 + 1;
        uVar23 = uVar23 + 1;
        uVar17 = uVar17 + 1;
        uVar12 = uVar12 + 1;
        pcVar6 = &DAT_18050fc38 + uVar19;
        uVar19 = (ulonglong)uVar18;
      } while (*pcVar6 != cVar7);
      uVar9 = (iVar14 + 0x27deef65U >> 0xd ^ iVar14 + 0x27deef65U) * 0x4bf19f61;
      pcVar20 = &DAT_18050fc74 + (uVar9 >> 0x10 ^ uVar9) % 3;
      iVar4 = ((int)param_2 + (int)uVar26) * 0x27d4eb2f;
      uVar12 = ~((uVar12 / 9) * 9) + uVar18;
      pcVar6 = &DAT_18050fc38 + uVar12;
      if (uVar12 == 2) {
        pcVar6 = pcVar20;
      }
      iVar14 = uVar13 * 0x165667b1;
      uVar12 = iVar14 + iVar4 + 0xaa31923d;
      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
      if (*pcVar6 == '\x06') {
        cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
      }
      else {
        cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                              uVar12 >> 0x10 ^ uVar12,uVar26,iVar14);
      }
      if (cVar2 == '\0') {
        iVar4 = iVar4 + -0x55ce6dc3;
        pcVar6 = &DAT_18050fc38 + uVar18 % 9;
        if (uVar18 % 9 == 2) {
          pcVar6 = pcVar20;
        }
        uVar12 = iVar14 + iVar4 + 0x807a97e9;
        uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
        if (*pcVar6 == '\x06') {
          cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
        }
        else {
          cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                uVar12 >> 0x10 ^ uVar12);
        }
        if (cVar2 == '\0') {
          pcVar6 = &DAT_18050fc38 + (uVar18 + (uVar16 / 9) * -9 + 1);
          if ((uVar16 / 9) * 9 + 1 == uVar18) {
            pcVar6 = pcVar20;
          }
          uVar12 = iVar4 + iVar14 + 0xf52fd2;
          uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
          if (*pcVar6 == '\x06') {
            cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
          }
          else {
            cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                  uVar12 >> 0x10 ^ uVar12);
          }
          if (cVar2 == '\0') {
            iVar10 = uVar18 + (uVar8 / 9) * -9;
            pcVar6 = &DAT_18050fc38 + (iVar10 + 2);
            if (iVar10 == 0) {
              pcVar6 = pcVar20;
            }
            uVar12 = iVar4 + iVar14 + 0x816fc7bb;
            uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
            if (*pcVar6 == '\x06') {
              cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
            }
            else {
              cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                    uVar12 >> 0x10 ^ uVar12);
            }
            if (cVar2 == '\0') {
              pcVar6 = &DAT_18050fc38 + (uVar18 + (uVar21 / 9) * -9 + 3);
              if ((uVar21 / 9) * 9 - 1 == uVar18) {
                pcVar6 = pcVar20;
              }
              uVar12 = iVar4 + iVar14 + 0x1ea5fa4;
              uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
              if (*pcVar6 == '\x06') {
                cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
              }
              else {
                cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                      uVar12 >> 0x10 ^ uVar12);
              }
              if (cVar2 == '\0') {
                uVar12 = uVar18 + (uVar22 / 9) * -9 + 4;
                pcVar6 = &DAT_18050fc38 + uVar12;
                if (uVar12 == 2) {
                  pcVar6 = pcVar20;
                }
                uVar12 = iVar4 + iVar14 + 0x8264f78d;
                uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                if (*pcVar6 == '\x06') {
                  cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
                }
                else {
                  cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                        uVar12 >> 0x10 ^ uVar12);
                }
                if (cVar2 == '\0') {
                  uVar12 = uVar18 + (uVar24 / 9) * -9 + 5;
                  pcVar6 = &DAT_18050fc38 + uVar12;
                  if (uVar12 == 2) {
                    pcVar6 = pcVar20;
                  }
                  uVar12 = iVar4 + iVar14 + 0x2df8f76;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  if (*pcVar6 == '\x06') {
                    cVar2 = FUN_1803644d0(uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3);
                  }
                  else {
                    cVar2 = FUN_180364340(*pcVar6,uVar26 & 0xffffffff,param_2 & 0xffffffff,param_3,
                                          uVar12 >> 0x10 ^ uVar12);
                  }
                  if (cVar2 == '\0') {
                    uVar12 = uVar18 + (uVar23 / 9) * -9 + 6;
                    pcVar6 = &DAT_18050fc38 + uVar12;
                    if (uVar12 == 2) {
                      pcVar6 = pcVar20;
                    }
                    uVar12 = iVar4 + iVar14 + 0x835a275f;
                    uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                    if (*pcVar6 == '\x06') {
                      cVar2 = FUN_1803644d0(uVar26,param_2,param_3);
                    }
                    else {
                      cVar2 = FUN_180364340(*pcVar6,uVar26,param_2,param_3,uVar12 >> 0x10 ^ uVar12);
                    }
                    if (cVar2 == '\0') {
                      pcVar6 = &DAT_18050fc38 + (uVar18 + (uVar17 / 9) * -9 + 7);
                      if ((uVar17 / 9) * 9 - 5 == uVar18) {
                        pcVar6 = pcVar20;
                      }
                      uVar12 = iVar4 + iVar14 + 0x3d4bf48;
                      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                      if (*pcVar6 == '\x06') {
                        FUN_1803644d0(uVar26,param_2,param_3);
                        return;
                      }
                      FUN_180364340(*pcVar6,uVar26,param_2,param_3,uVar12 >> 0x10 ^ uVar12);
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
  return;
}



// ===== FUN_180347d70 @ 180347d70 =====

void FUN_180347d70(undefined8 param_1,longlong *param_2,float *param_3,uint *param_4)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  float fVar12;
  undefined1 local_74 [3];
  byte local_71;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  float *local_58;
  longlong *local_50;
  ulonglong local_48;
  
  uVar1 = *param_4 & 0xffbff061;
  *param_4 = uVar1;
  lVar2 = (longlong)(*param_3 * 0.5 * 4.2949673e+09);
  lVar8 = (longlong)(param_3[1] * 0.5 * 4.2949673e+09);
  uVar7 = param_2[1] - lVar8;
  uVar6 = (ulonglong)(*param_2 - lVar2) >> 0x20;
  local_70 = uVar7 >> 0x20;
  uVar10 = param_2[1] + lVar8;
  local_68 = (ulonglong)(*param_2 + lVar2) >> 0x20;
  uVar11 = uVar10 >> 0x20;
  local_60 = uVar6;
  local_58 = param_3;
  local_50 = param_2;
  if (uVar6 <= local_68) {
    lVar2 = (longlong)(param_3[2] * 0.5 * 4.2949673e+09);
    uVar3 = param_2[2] - lVar2;
    uVar4 = uVar3 >> 0x20;
    uVar9 = (uint)((ulonglong)(param_2[2] + lVar2) >> 0x20);
    uVar5 = (uint)(uVar3 >> 0x20);
    local_48 = uVar11;
    if (((uint)(uVar7 >> 0x20) <= (uint)(uVar10 >> 0x20)) && (uVar5 <= uVar9)) {
      do {
        uVar7 = local_70 & 0xffffffff;
        uVar11 = uVar4;
        do {
          FUN_1801ba8d0(param_1,local_74,uVar6,uVar7,(int)uVar11);
          if (local_71 == 10) {
            *(byte *)param_4 = (byte)*param_4 | 4;
          }
          uVar1 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar1;
        } while ((uVar1 <= uVar9) ||
                (uVar1 = (int)uVar7 + 1, uVar7 = (ulonglong)uVar1, uVar11 = uVar4,
                uVar1 <= (uint)local_48));
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
      } while (uVar1 <= (uint)local_68);
      uVar1 = *param_4;
    }
    uVar11 = local_48;
    if ((((uVar1 & 4) != 0) && ((uint)local_70 <= (uint)local_48)) && (uVar5 <= uVar9)) {
      uVar6 = local_60 & 0xffffffff;
      do {
        uVar7 = local_70 & 0xffffffff;
        uVar11 = uVar4;
        while( true ) {
          FUN_1801ba8d0(param_1,local_74,uVar6,uVar7,(int)uVar11);
          if (local_71 != 10) break;
          uVar1 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar1;
          if ((uVar9 < uVar1) &&
             ((uVar1 = *param_4, (uVar1 & 8) != 0 ||
              (uVar5 = (int)uVar7 + 1, uVar7 = (ulonglong)uVar5, uVar11 = uVar4,
              (uint)local_48 < uVar5)))) goto LAB_18034803b;
        }
        uVar1 = *param_4 | 8;
        *param_4 = uVar1;
LAB_18034803b:
        uVar11 = local_48;
        if ((uVar1 & 8) != 0) break;
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 <= (uint)local_68);
    }
  }
  fVar12 = local_58[2];
  lVar2 = local_50[2];
  uVar5 = (uint)uVar11;
  if ((uVar1 & 4) == 0) {
    if ((uint)local_68 < (uint)local_60) {
      return;
    }
    lVar2 = lVar2 - (longlong)(fVar12 * 0.5 * 4.2949673e+09);
    if (uVar5 < (uint)local_70) goto LAB_180348097;
    uVar11 = local_60 & 0xffffffff;
    do {
      uVar6 = local_70 & 0xffffffff;
      do {
        FUN_1801ba8d0(param_1,local_74,uVar11,uVar6,(int)((ulonglong)(lVar2 + -0x33333340) >> 0x20))
        ;
        if ((0x14 < local_71) || ((0x100401U >> (local_71 & 0x1f) & 1) == 0)) {
          *(byte *)param_4 = (byte)*param_4 | 2;
          goto LAB_18034805c;
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
      } while (uVar1 <= uVar5);
      if ((*param_4 & 2) != 0) break;
      uVar1 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar1;
    } while (uVar1 <= (uint)local_68);
LAB_18034805c:
    fVar12 = local_58[2];
    lVar2 = local_50[2];
  }
  if ((uint)local_68 < (uint)local_60) {
    return;
  }
  lVar2 = lVar2 - (longlong)(fVar12 * 0.5 * 4.2949673e+09);
LAB_180348097:
  if ((uint)local_70 <= uVar5) {
    uVar11 = local_60;
    do {
      uVar6 = local_70 & 0xffffffff;
      do {
        FUN_1801ba8d0(param_1,local_74,uVar11 & 0xffffffff,uVar6,
                      (int)((ulonglong)(lVar2 + -0x100000000) >> 0x20));
        if ((byte)(local_71 - 0xd) < 3) {
          uVar1 = *(uint *)(&DAT_18050de94 + (ulonglong)(byte)(local_71 - 0xd) * 4);
LAB_1803480f6:
          *param_4 = *param_4 | uVar1;
        }
        else {
          uVar1 = 0x400;
          if (((byte)(local_71 - 0xb) < 2) || (uVar1 = 0x800, (local_71 & 0xfb) == 0x11))
          goto LAB_1803480f6;
          if ((local_71 != 0) && (local_71 != 0x14)) {
            *param_4 = *param_4 & 0xffbff27f;
            return;
          }
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
      } while (uVar1 <= uVar5);
      uVar1 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar1;
    } while (uVar1 <= (uint)local_68);
  }
  return;
}



// ===== FUN_180372050 @ 180372050 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void FUN_180372050(longlong param_1,int param_2,int param_3,int *param_4,int *param_5,uint param_6,
                  int param_7)

{
  ushort *puVar1;
  ushort *puVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  byte local_9048 [4096];
  uint local_8048 [4096];
  uint local_4048 [4096];
  undefined8 uStack_48;
  
  uStack_48 = 0x180372066;
  uVar9 = (param_7 + 0x2fU >> 0x10 ^ param_7 + 0x2fU ^ 0x3d) * 9;
  uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
  if (0x2c < (uVar9 >> 0xf ^ uVar9) % 100) {
    return;
  }
  uVar12 = 0;
  memset(local_9048,0,0x1000);
  memset(local_8048,(int)CONCAT71((int7)((ulonglong)uVar12 >> 8),0xff),0x4000);
  bVar22 = (param_6 & 1) != 0;
  if (bVar22) {
    local_4048[0] = *param_5 * 0x40 + *param_4;
    local_8048[local_4048[0]] = local_4048[0];
  }
  uVar9 = (uint)bVar22;
  if ((param_6 & 2) != 0) {
    uVar10 = param_5[1] * 0x40 + param_4[1];
    local_8048[uVar10] = uVar10;
    uVar11 = (ulonglong)uVar9;
    uVar9 = uVar9 + 1;
    local_4048[uVar11] = uVar10;
  }
  if ((param_6 & 4) != 0) {
    uVar10 = param_5[2] * 0x40 + param_4[2];
    local_8048[uVar10] = uVar10;
    uVar11 = (ulonglong)uVar9;
    uVar9 = uVar9 + 1;
    local_4048[uVar11] = uVar10;
  }
  if ((param_6 & 8) == 0) {
    if (uVar9 == 0) {
      return;
    }
  }
  else {
    uVar10 = param_5[3] * 0x40 + param_4[3];
    local_8048[uVar10] = uVar10;
    uVar11 = (ulonglong)uVar9;
    uVar9 = uVar9 + 1;
    local_4048[uVar11] = uVar10;
  }
  lVar15 = param_1 + 6;
  uVar11 = 0;
  do {
    uVar10 = local_4048[uVar11];
    bVar4 = local_9048[uVar10];
    if (bVar4 < 0x18) {
      uVar18 = uVar10 & 0x3f;
      uVar19 = uVar10 >> 6;
      uVar17 = (uVar10 + param_7 >> 0x10 ^ uVar10 + param_7 ^ 0x3d) * 9;
      uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
      uVar17 = uVar17 >> 0xf ^ uVar17;
      puVar1 = (ushort *)(lVar15 + (ulonglong)(uVar10 & 0xfff) * 0x18);
      uVar13 = (ulonglong)((uVar17 & 3) * 4);
      iVar8 = *(int *)((longlong)&DAT_18050fc80 + uVar13);
      if ((0xffffffc1 < (iVar8 + uVar18) - 0x3f) &&
         (iVar14 = *(int *)((longlong)&DAT_18050fc90 + uVar13),
         0xffffffc1 < (iVar14 + uVar19) - 0x3f)) {
        uVar21 = iVar8 + uVar18;
        iVar14 = iVar14 + uVar19;
        uVar20 = iVar14 * 0x40 | uVar21;
        uVar13 = (ulonglong)uVar20;
        if (((((int)local_8048[uVar13] < 0) &&
             (((*(char *)(param_1 + 0x1b + uVar13 * 0x18) == '\0' &&
               (puVar2 = (ushort *)(lVar15 + uVar13 * 0x18),
               *(char *)((longlong)puVar2 + 0xf) == '\0')) && ((char)puVar2[9] == '\0')))) &&
            ((((char)puVar2[10] == '\0' && (*(char *)((longlong)puVar2 + 0x17) == '\0')) &&
             (bVar5 = *(byte *)((longlong)puVar2 + 0xd), 4 < (byte)(bVar5 - 5))))) &&
           ((byte)puVar2[6] < 5)) {
          uVar6 = *puVar2;
          uVar7 = *puVar1;
          uVar16 = uVar7 - uVar6;
          if (uVar7 < uVar6) {
            uVar16 = uVar6 - uVar7;
          }
          if (uVar16 < 5) {
            local_8048[uVar13] = uVar10;
            local_9048[uVar13] = bVar4 + 1;
            if ((bVar5 & 0xfe) == 2) {
              uVar20 = param_2 - uVar21;
              if (param_2 < (int)uVar21) {
                uVar20 = uVar21 - param_2;
              }
              if (3 < uVar20) {
                uVar20 = param_3 - iVar14;
                if (param_3 < iVar14) {
                  uVar20 = iVar14 - param_3;
                }
                if (3 < uVar20) {
LAB_180372767:
                  do {
                    uVar9 = local_8048[uVar13];
                    if (uVar9 == (uint)uVar13) {
                      return;
                    }
                    lVar3 = lVar15 + uVar13 * 0x18;
                    if ((*(byte *)(param_1 + 0x13 + uVar13 * 0x18) & 0xfe) != 2) {
                      *(undefined1 *)(lVar3 + 0xd) = 2;
                    }
                    *(undefined1 *)(lVar3 + 0xe) = 0;
                    *(undefined1 *)(lVar3 + 8) = 0;
                    uVar13 = (ulonglong)uVar9;
                  } while (-1 < (int)uVar9);
                  return;
                }
              }
            }
            else {
              uVar13 = (ulonglong)uVar9;
              uVar9 = uVar9 + 1;
              local_4048[uVar13] = uVar20;
            }
          }
        }
      }
      uVar13 = (ulonglong)((uVar17 + 1 & 3) << 2);
      iVar8 = *(int *)((longlong)&DAT_18050fc80 + uVar13);
      if ((0xffffffc1 < (iVar8 + uVar18) - 0x3f) &&
         (iVar14 = *(int *)((longlong)&DAT_18050fc90 + uVar13),
         0xffffffc1 < (iVar14 + uVar19) - 0x3f)) {
        uVar20 = iVar8 + uVar18;
        iVar14 = iVar14 + uVar19;
        uVar21 = iVar14 * 0x40 | uVar20;
        uVar13 = (ulonglong)uVar21;
        if ((((int)local_8048[uVar13] < 0) &&
            (((((*(char *)(param_1 + 0x1b + uVar13 * 0x18) == '\0' &&
                (puVar2 = (ushort *)(lVar15 + uVar13 * 0x18),
                *(char *)((longlong)puVar2 + 0xf) == '\0')) && ((char)puVar2[9] == '\0')) &&
              (((char)puVar2[10] == '\0' && (*(char *)((longlong)puVar2 + 0x17) == '\0')))) &&
             (bVar4 = *(byte *)((longlong)puVar2 + 0xd), 4 < (byte)(bVar4 - 5))))) &&
           ((byte)puVar2[6] < 5)) {
          uVar6 = *puVar2;
          uVar7 = *puVar1;
          uVar16 = uVar7 - uVar6;
          if (uVar7 < uVar6) {
            uVar16 = uVar6 - uVar7;
          }
          if (uVar16 < 5) {
            local_8048[uVar13] = uVar10;
            local_9048[uVar13] = local_9048[uVar10] + 1;
            if ((bVar4 & 0xfe) == 2) {
              uVar21 = param_2 - uVar20;
              if (param_2 < (int)uVar20) {
                uVar21 = uVar20 - param_2;
              }
              if (3 < uVar21) {
                uVar20 = param_3 - iVar14;
                if (param_3 < iVar14) {
                  uVar20 = iVar14 - param_3;
                }
                if (3 < uVar20) goto LAB_180372767;
              }
            }
            else {
              uVar13 = (ulonglong)uVar9;
              uVar9 = uVar9 + 1;
              local_4048[uVar13] = uVar21;
            }
          }
        }
      }
      uVar13 = (ulonglong)((uVar17 & 3 ^ 2) << 2);
      iVar8 = *(int *)((longlong)&DAT_18050fc80 + uVar13);
      if ((0xffffffc1 < (iVar8 + uVar18) - 0x3f) &&
         (iVar14 = *(int *)((longlong)&DAT_18050fc90 + uVar13),
         0xffffffc1 < (iVar14 + uVar19) - 0x3f)) {
        uVar20 = iVar8 + uVar18;
        iVar14 = iVar14 + uVar19;
        uVar21 = iVar14 * 0x40 | uVar20;
        uVar13 = (ulonglong)uVar21;
        if (((((int)local_8048[uVar13] < 0) &&
             (((*(char *)(param_1 + 0x1b + uVar13 * 0x18) == '\0' &&
               (puVar2 = (ushort *)(lVar15 + uVar13 * 0x18),
               *(char *)((longlong)puVar2 + 0xf) == '\0')) && ((char)puVar2[9] == '\0')))) &&
            ((((char)puVar2[10] == '\0' && (*(char *)((longlong)puVar2 + 0x17) == '\0')) &&
             (bVar4 = *(byte *)((longlong)puVar2 + 0xd), 4 < (byte)(bVar4 - 5))))) &&
           ((byte)puVar2[6] < 5)) {
          uVar6 = *puVar2;
          uVar7 = *puVar1;
          uVar16 = uVar7 - uVar6;
          if (uVar7 < uVar6) {
            uVar16 = uVar6 - uVar7;
          }
          if (uVar16 < 5) {
            local_8048[uVar13] = uVar10;
            local_9048[uVar13] = local_9048[uVar10] + 1;
            if ((bVar4 & 0xfe) == 2) {
              uVar21 = param_2 - uVar20;
              if (param_2 < (int)uVar20) {
                uVar21 = uVar20 - param_2;
              }
              if (3 < uVar21) {
                uVar20 = param_3 - iVar14;
                if (param_3 < iVar14) {
                  uVar20 = iVar14 - param_3;
                }
                if (3 < uVar20) goto LAB_180372767;
              }
            }
            else {
              uVar13 = (ulonglong)uVar9;
              uVar9 = uVar9 + 1;
              local_4048[uVar13] = uVar21;
            }
          }
        }
      }
      uVar13 = (ulonglong)((uVar17 - 1 & 3) << 2);
      iVar8 = *(int *)((longlong)&DAT_18050fc80 + uVar13);
      if ((0xffffffc1 < (iVar8 + uVar18) - 0x3f) &&
         (iVar14 = *(int *)((longlong)&DAT_18050fc90 + uVar13),
         0xffffffc1 < (iVar14 + uVar19) - 0x3f)) {
        uVar18 = iVar8 + uVar18;
        iVar14 = iVar14 + uVar19;
        uVar17 = iVar14 * 0x40 | uVar18;
        uVar13 = (ulonglong)uVar17;
        if ((((int)local_8048[uVar13] < 0) &&
            (((*(char *)(param_1 + 0x1b + uVar13 * 0x18) == '\0' &&
              (puVar2 = (ushort *)(lVar15 + uVar13 * 0x18),
              *(char *)((longlong)puVar2 + 0xf) == '\0')) && ((char)puVar2[9] == '\0')))) &&
           ((((char)puVar2[10] == '\0' && (*(char *)((longlong)puVar2 + 0x17) == '\0')) &&
            ((bVar4 = *(byte *)((longlong)puVar2 + 0xd), 4 < (byte)(bVar4 - 5) &&
             ((byte)puVar2[6] < 5)))))) {
          uVar6 = *puVar2;
          uVar7 = *puVar1;
          uVar16 = uVar7 - uVar6;
          if (uVar7 < uVar6) {
            uVar16 = uVar6 - uVar7;
          }
          if (uVar16 < 5) {
            local_8048[uVar13] = uVar10;
            local_9048[uVar13] = local_9048[uVar10] + 1;
            if ((bVar4 & 0xfe) == 2) {
              uVar10 = param_2 - uVar18;
              if (param_2 < (int)uVar18) {
                uVar10 = uVar18 - param_2;
              }
              if (3 < uVar10) {
                uVar10 = param_3 - iVar14;
                if (param_3 < iVar14) {
                  uVar10 = iVar14 - param_3;
                }
                if (3 < uVar10) goto LAB_180372767;
              }
            }
            else {
              uVar13 = (ulonglong)uVar9;
              uVar9 = uVar9 + 1;
              local_4048[uVar13] = uVar17;
            }
          }
        }
      }
    }
    uVar11 = uVar11 + 1;
    if (uVar9 <= uVar11) {
      return;
    }
  } while( true );
}



// ===== FUN_18038f890 @ 18038f890 =====

undefined8 FUN_18038f890(longlong *param_1,byte *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  if (param_2[2] == 0) {
    if (0x3f < param_2[1]) {
      return 0;
    }
    bVar4 = *param_2;
    uVar5 = (uint)bVar4;
    plVar2 = (longlong *)*param_1;
    uVar9 = (uint)param_2[1] * 0x40;
    uVar11 = (uint)bVar4;
    while (uVar11 = uVar11 - 1, uVar11 < 0x40) {
      if (((*(char *)(*plVar2 + 0x1b + (ulonglong)(uVar9 + uVar11) * 0x18) != '\x01') ||
          (lVar6 = *plVar2 + (ulonglong)(uVar9 + uVar11) * 0x18,
          *(char *)(lVar6 + 0x1c) != *(char *)plVar2[1])) || ((*(byte *)(lVar6 + 0x13) & 0xfe) != 2)
         ) break;
    }
    uVar7 = 0x3f;
    if (0x3f < bVar4) {
      uVar7 = (uint)bVar4;
    }
    uVar8 = (uint)bVar4;
    while( true ) {
      uVar8 = uVar8 + 1;
      uVar12 = uVar7 + 1;
      if (uVar8 - uVar7 == 1) break;
      uVar5 = uVar5 + 1;
      uVar10 = (ulonglong)(uVar8 & 0x3f | uVar9);
      uVar12 = uVar5;
      if (((*(char *)(*plVar2 + 0x1b + uVar10 * 0x18) != '\x01') ||
          (lVar6 = *plVar2 + uVar10 * 0x18, *(char *)(lVar6 + 0x1c) != *(char *)plVar2[1])) ||
         (uVar12 = uVar8, (*(byte *)(lVar6 + 0x13) & 0xfe) != 2)) break;
    }
    if (0x3f < uVar11) {
      return 0;
    }
    lVar6 = *(longlong *)param_1[1];
    if (*(char *)(lVar6 + 0x1b + (ulonglong)(uVar11 + uVar9) * 0x18) != '\x01') {
      return 0;
    }
    lVar1 = lVar6 + (ulonglong)(uVar11 + uVar9) * 0x18;
    if (*(char *)(lVar1 + 0x1c) != *(char *)((longlong *)param_1[1])[1]) {
      return 0;
    }
    if ((*(byte *)(lVar1 + 0x13) & 0xfe) == 2) {
      return 0;
    }
    bVar4 = *(char *)(lVar1 + 0x15) - 1;
    if ((bVar4 < 0x1c) && ((0x8fffffdU >> (bVar4 & 0x1f) & 1) != 0)) {
      return 0;
    }
    if (*(char *)(lVar1 + 0x14) != '\0') {
      return 0;
    }
    if (uVar8 - uVar7 == 1) {
      return 0;
    }
    if (*(char *)(lVar1 + 0x18) != '\0') {
      return 0;
    }
    uVar10 = (ulonglong)(uVar12 & 0x3f | uVar9);
    if (*(char *)(lVar6 + 0x1b + uVar10 * 0x18) != '\x01') {
      return 0;
    }
    lVar6 = lVar6 + 6 + uVar10 * 0x18;
    if (*(char *)(lVar6 + 0x16) != *(char *)(lVar1 + 0x1c)) {
      return 0;
    }
  }
  else {
    if (0x3f < *param_2) {
      return 0;
    }
    bVar4 = param_2[1];
    uVar5 = (uint)bVar4;
    plVar2 = (longlong *)*param_1;
    uVar7 = (uint)*param_2;
    uVar9 = (uint)bVar4;
    uVar8 = uVar9 * 0x40;
    uVar11 = uVar8 + uVar7;
    do {
      uVar11 = uVar11 - 0x40;
      uVar9 = uVar9 - 1;
      uVar10 = (ulonglong)uVar11;
      if (((0x3f < uVar9) || (*(char *)(*plVar2 + 0x1b + uVar10 * 0x18) != '\x01')) ||
         (lVar6 = *plVar2 + uVar10 * 0x18, *(char *)(lVar6 + 0x1c) != *(char *)plVar2[1])) break;
    } while ((*(byte *)(lVar6 + 0x13) & 0xfe) == 2);
    uVar11 = 0x3f;
    if (0x3f < bVar4) {
      uVar11 = (uint)bVar4;
    }
    uVar12 = (uint)bVar4;
    while( true ) {
      uVar8 = uVar8 + 0x40;
      uVar12 = uVar12 + 1;
      uVar3 = uVar11 + 1;
      if (uVar12 - uVar11 == 1) break;
      uVar5 = uVar5 + 1;
      uVar13 = (ulonglong)(uVar8 & 0xfc0 | uVar7);
      uVar3 = uVar5;
      if (((*(char *)(*plVar2 + 0x1b + uVar13 * 0x18) != '\x01') ||
          (lVar6 = *plVar2 + uVar13 * 0x18, *(char *)(lVar6 + 0x1c) != *(char *)plVar2[1])) ||
         (uVar3 = uVar12, (*(byte *)(lVar6 + 0x13) & 0xfe) != 2)) break;
    }
    if (0x3f < uVar9) {
      return 0;
    }
    lVar6 = *(longlong *)param_1[1];
    if (*(char *)(lVar6 + 0x1b + uVar10 * 0x18) != '\x01') {
      return 0;
    }
    lVar1 = lVar6 + uVar10 * 0x18;
    if (*(char *)(lVar1 + 0x1c) != *(char *)((longlong *)param_1[1])[1]) {
      return 0;
    }
    if ((*(byte *)(lVar1 + 0x13) & 0xfe) == 2) {
      return 0;
    }
    bVar4 = *(char *)(lVar1 + 0x15) - 1;
    if ((bVar4 < 0x1c) && ((0x8fffffdU >> (bVar4 & 0x1f) & 1) != 0)) {
      return 0;
    }
    if (*(char *)(lVar1 + 0x14) != '\0') {
      return 0;
    }
    if (uVar12 - uVar11 == 1) {
      return 0;
    }
    if (*(char *)(lVar1 + 0x18) != '\0') {
      return 0;
    }
    uVar10 = (ulonglong)((uVar3 & 0x3f) << 6 | uVar7);
    if (*(char *)(lVar6 + 0x1b + uVar10 * 0x18) != '\x01') {
      return 0;
    }
    lVar6 = lVar6 + 6 + uVar10 * 0x18;
    if (*(char *)(lVar6 + 0x16) != *(char *)(lVar1 + 0x1c)) {
      return 0;
    }
  }
  if (((*(byte *)(lVar6 + 0xd) & 0xfe) != 2) &&
     (((bVar4 = *(char *)(lVar6 + 0xf) - 1, 0x1b < bVar4 ||
       ((0x8fffffdU >> (bVar4 & 0x1f) & 1) == 0)) && (*(char *)(lVar6 + 0xe) == '\0')))) {
    return CONCAT71((int7)((ulonglong)lVar6 >> 8),*(char *)(lVar6 + 0x12) == '\0');
  }
  return 0;
}



// ===== FUN_18035fcc0 @ 18035fcc0 =====

undefined8 FUN_18035fcc0(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar5 = *(uint *)(param_2 + 4);
  uVar1 = *(uint *)(param_2 + 8);
  if ((int)uVar5 <= (int)uVar1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    if (*(char *)(param_2 + 1) == '\0') {
      uVar3 = uVar2 & 0x3f;
      uVar4 = uVar5 << 6;
      do {
        if ((((((int)uVar5 < 0x40) && ((int)uVar2 < 0x40)) && (-1 < (int)(uVar5 | uVar2))) &&
            (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 & 0xfc0 | uVar3) * 0x18) == '\n')) ||
           ((((((int)uVar5 < 0x40 && ((int)uVar2 < 0x41)) &&
              ((-1 < (int)(uVar5 | uVar2 - 1) &&
               (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 & 0xfc0 | uVar2 - 1 & 0x3f) * 0x18) ==
                '\n')))) ||
             ((((int)uVar5 < 0x40 && ((int)uVar2 < 0x3f)) &&
              ((-1 < (int)(uVar5 | uVar2 + 1) &&
               (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 & 0xfc0 | uVar2 + 1 & 0x3f) * 0x18) ==
                '\n')))))) ||
            (((((int)uVar5 < 0x41 && (int)uVar2 < 0x40) && -1 < (int)(uVar5 - 1 | uVar2) &&
              (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 - 0x40 & 0xfc0 | uVar3) * 0x18) == '\n')
              ) || ((uVar6 = uVar5 + 1,
                    ((int)uVar6 < 0x40 && (int)uVar2 < 0x40) && -1 < (int)(uVar6 | uVar2) &&
                    (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 + 0x40 & 0xfc0 | uVar3) * 0x18) ==
                     '\n')))))))) goto LAB_18035ff55;
        uVar4 = uVar4 + 0x40;
        bVar7 = uVar5 != uVar1;
        uVar5 = uVar6;
      } while (bVar7);
    }
    else {
      uVar3 = (uVar2 & 0x3f) << 6;
      do {
        if ((((((((int)uVar2 < 0x40) && ((int)uVar5 < 0x40)) && (-1 < (int)(uVar2 | uVar5))) &&
              (*(char *)(param_1 + 0x14 + (ulonglong)(uVar5 & 0x3f | uVar3) * 0x18) == '\n')) ||
             ((((int)uVar2 < 0x40 && ((int)uVar5 < 0x41)) &&
              ((-1 < (int)(uVar2 | uVar5 - 1) &&
               (*(char *)(param_1 + 0x14 + (ulonglong)(uVar5 - 1 & 0x3f | uVar3) * 0x18) == '\n'))))
             )) || ((((uVar4 = uVar5 + 1, (int)uVar2 < 0x40 && ((int)uVar4 < 0x40)) &&
                     (-1 < (int)(uVar2 | uVar4))) &&
                    (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 & 0x3f | uVar3) * 0x18) == '\n')))
            ) || (((((-1 < (int)(uVar2 - 1 | uVar5) && ((int)uVar2 < 0x41)) && ((int)uVar5 < 0x40))
                   && (*(char *)(param_1 + 0x14 +
                                (ulonglong)(uVar5 & 0x3f | (uVar2 - 1 & 0x3f) << 6) * 0x18) == '\n')
                   ) || (((-1 < (int)(uVar2 + 1 | uVar5) && ((int)uVar2 < 0x3f)) &&
                         (((int)uVar5 < 0x40 &&
                          (*(char *)(param_1 + 0x14 +
                                    (ulonglong)(uVar5 & 0x3f | (uVar2 + 1 & 0x3f) << 6) * 0x18) ==
                           '\n')))))))) {
LAB_18035ff55:
          return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
        }
        bVar7 = uVar5 != uVar1;
        uVar5 = uVar5 + 1;
      } while (bVar7);
    }
  }
  return 0;
}



// ===== FUN_18035ff60 @ 18035ff60 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_18035ff60(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char local_5028 [4096];
  uint local_4028 [4096];
  undefined8 uStack_28;
  
  uStack_28 = 0x18035ff6f;
  uVar9 = 0;
  memset(local_5028,0,0x1000);
  local_4028[0] = param_3 * 0x40 + param_2;
  local_5028[local_4028[0]] = '\x01';
  lVar5 = param_1 + 6;
  uVar2 = 1;
  do {
    uVar1 = local_4028[uVar9];
    uVar3 = uVar1 & 0x3f;
    if (uVar3 != 0 && uVar1 < 0x1000) {
      uVar8 = (ulonglong)(uVar1 & 0xfc0 | uVar3 - 1);
      if (((*(char *)(param_1 + 0x18 + uVar8 * 0x18) == '\x01') &&
          ((*(byte *)(lVar5 + uVar8 * 0x18 + 0xd) & 0xfe) == 2)) &&
         (lVar7 = (ulonglong)(uVar3 - 1) + (ulonglong)(uVar1 & 0xfc0), local_5028[lVar7] == '\0')) {
        local_5028[lVar7] = '\x01';
        uVar8 = (ulonglong)uVar2;
        uVar2 = uVar2 + 1;
        local_4028[uVar8] = (uint)lVar7;
      }
    }
    if (uVar3 != 0x3f && uVar1 < 0x1000) {
      lVar7 = (ulonglong)uVar3 + 1;
      uVar8 = (ulonglong)(uVar1 & 0xfc0 | (uint)lVar7);
      if (((*(char *)(param_1 + 0x18 + uVar8 * 0x18) == '\x01') &&
          ((*(byte *)(lVar5 + uVar8 * 0x18 + 0xd) & 0xfe) == 2)) &&
         (lVar7 = (ulonglong)(uVar1 & 0xfc0) + lVar7, local_5028[lVar7] == '\0')) {
        local_5028[lVar7] = '\x01';
        uVar8 = (ulonglong)uVar2;
        uVar2 = uVar2 + 1;
        local_4028[uVar8] = (uint)lVar7;
      }
    }
    if (uVar1 - 0x40 < 0x1000) {
      uVar6 = (uVar1 & 0x1fc0) - 0x40;
      uVar8 = (ulonglong)(uVar6 & 0xfc0 | uVar3);
      if ((*(char *)(param_1 + 0x18 + uVar8 * 0x18) == '\x01') &&
         ((*(byte *)(lVar5 + uVar8 * 0x18 + 0xd) & 0xfe) == 2)) {
        uVar6 = uVar6 | uVar3;
        if (local_5028[uVar6] == '\0') {
          local_5028[uVar6] = '\x01';
          uVar8 = (ulonglong)uVar2;
          uVar2 = uVar2 + 1;
          local_4028[uVar8] = uVar6;
        }
      }
    }
    if (uVar1 < 0xfc0) {
      uVar8 = (ulonglong)(uVar1 & 0xffffffc0) + 0x40;
      uVar4 = (ulonglong)((uint)uVar8 & 0xfc0 | uVar3);
      if (((*(char *)(param_1 + 0x18 + uVar4 * 0x18) == '\x01') &&
          ((*(byte *)(lVar5 + uVar4 * 0x18 + 0xd) & 0xfe) == 2)) &&
         (uVar8 = uVar8 | uVar3, local_5028[uVar8] == '\0')) {
        local_5028[uVar8] = '\x01';
        uVar4 = (ulonglong)uVar2;
        uVar2 = uVar2 + 1;
        local_4028[uVar4] = (uint)uVar8;
      }
    }
    if (*(char *)(param_1 + 0x14 + (ulonglong)(uVar1 & 0xfff) * 0x18) != '\n') {
      *(undefined1 *)(lVar5 + (ulonglong)(uVar1 & 0xfff) * 0x18 + 0xd) = 4;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < uVar2);
  return;
}



// ===== FUN_1801345c0 @ 1801345c0 =====

void FUN_1801345c0(void)

{
                    /* WARNING: Subroutine does not return */
  std::_Xout_of_range("invalid bitset position");
}



// ===== FUN_1803908d0 @ 1803908d0 =====

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1803908d0(longlong param_1,byte param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  uint uVar7;
  undefined1 auVar8 [32];
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  uint uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint uVar28;
  ulonglong uVar29;
  uint uVar30;
  int iVar31;
  ulonglong uVar32;
  uint *puVar33;
  int *piVar34;
  longlong lVar35;
  longlong lVar36;
  int *piVar37;
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [64];
  float fVar41;
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  undefined1 local_2d8 [32];
  undefined8 local_2b8;
  int local_2b0 [8];
  longlong local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  longlong local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  longlong local_240;
  uint local_238 [4];
  undefined1 local_228 [16];
  longlong local_218;
  int *local_210 [2];
  undefined8 local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined1 local_1f0 [16];
  undefined8 local_1e0;
  undefined1 *local_1d8;
  undefined8 *local_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  int *local_1a0;
  undefined1 local_198 [16];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  int local_140;
  int local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  ulonglong local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  uint local_f8;
  uint local_f4;
  longlong local_f0;
  ulonglong local_e8;
  uint local_dc;
  ulonglong local_d8;
  uint local_cc;
  longlong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  byte local_91;
  undefined8 local_90;
  
  local_90 = 0xfffffffffffffffe;
  local_91 = param_2;
  *(undefined1 *)(param_1 + 0x640b8) = 1;
  local_198._0_12_ = ZEXT812(0);
  local_198._12_4_ = 0;
  uVar24 = *(uint *)(param_1 + 4);
  local_f0 = param_1;
  if (0 < (int)uVar24) {
    iVar14 = *(int *)(param_1 + 8);
    uVar25 = (ulonglong)iVar14;
    uVar28 = *(uint *)(param_1 + 0xc);
    uVar29 = 0;
    if (0 < (int)uVar28 && 0 < (longlong)uVar25) {
      local_100 = (ulonglong)uVar28;
      lVar35 = param_1 + 0x10;
      iVar31 = iVar14 * uVar24;
      local_c8 = 1 - local_100;
      local_f8 = iVar31 * 2;
      uVar10 = (iVar14 + 1) * uVar24;
      local_110 = (ulonglong)uVar10;
      uVar11 = (iVar14 + -1) * uVar24;
      local_118 = (ulonglong)uVar11;
      local_e8 = (ulonglong)(iVar31 - 1U);
      local_b0 = CONCAT44(local_b0._4_4_,uVar24);
      local_cc = uVar28;
      local_b8 = uVar25;
      lVar23 = param_1;
      uVar30 = uVar28;
      do {
        uVar7 = (uint)uVar29;
        local_108 = (ulonglong)(uVar7 - 1);
        uVar12 = uVar7 + 1;
        local_a0 = CONCAT44(local_a0._4_4_,uVar12);
        local_dc = uVar7;
        local_a8 = uVar29;
        uVar21 = 0;
        do {
          local_c0 = uVar21 + 1;
          local_d8 = uVar21;
          iVar18 = (int)uVar21;
          iVar13 = uVar24 * iVar18;
          iVar20 = (int)uVar29;
          uVar19 = iVar13 + iVar20;
          lVar36 = (ulonglong)uVar19 * 3;
          if (((*(char *)(lVar35 + lVar36) != '\0') || (*(char *)(param_1 + 0x11 + lVar36) != '\0'))
             || (*(char *)(param_1 + 0x12 + lVar36) != '\0')) {
            if (0x1ffff < uVar19) {
LAB_180392bdd:
                    /* WARNING: Subroutine does not return */
              FUN_1801345c0();
            }
            if (iVar20 == 0) {
              cVar9 = '\0';
LAB_180390ac3:
              uVar22 = (ulonglong)(cVar9 == '\0');
            }
            else {
              lVar36 = (ulonglong)((uVar7 - 1) + iVar13) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390ac3;
              }
              uVar22 = 0;
            }
            if ((int)uVar12 < (int)uVar24) {
              lVar36 = (ulonglong)(iVar13 + uVar12) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390b13;
              }
              uVar15 = 0;
              if (uVar21 == 0) goto LAB_180390b5e;
LAB_180390b20:
              lVar36 = (ulonglong)((iVar18 + -1) * uVar24 + iVar20) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390b60;
              }
              uVar17 = 0;
              if (uVar25 <= local_c0) goto LAB_180390b53;
LAB_180390b7c:
              lVar36 = (ulonglong)(uVar24 * (int)local_c0 + iVar20) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390b97;
              }
              uVar26 = 0;
              if (uVar28 != 1) goto LAB_180390bb2;
LAB_180390ba5:
              cVar9 = '\0';
LAB_180390bdc:
              uVar27 = (ulonglong)(cVar9 == '\0');
            }
            else {
              cVar9 = '\0';
LAB_180390b13:
              uVar15 = (ulonglong)(cVar9 == '\0');
              if (uVar21 != 0) goto LAB_180390b20;
LAB_180390b5e:
              cVar9 = '\0';
LAB_180390b60:
              uVar17 = (ulonglong)(cVar9 == '\0');
              if (local_c0 < uVar25) goto LAB_180390b7c;
LAB_180390b53:
              cVar9 = '\0';
LAB_180390b97:
              uVar26 = (ulonglong)(cVar9 == '\0');
              if (uVar28 == 1) goto LAB_180390ba5;
LAB_180390bb2:
              lVar36 = (ulonglong)((iVar14 + iVar18) * uVar24 + iVar20) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                uVar29 = local_a8;
                goto LAB_180390bdc;
              }
              uVar27 = 0;
              uVar29 = local_a8;
            }
            *(ulonglong *)
             (local_198 +
             (ulonglong)
             ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar19 >> 6) * 8) >>
               ((ulonglong)uVar19 & 0x3f) & 1) != 0) * 8) =
                 *(longlong *)
                  (local_198 +
                  (ulonglong)
                  ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar19 >> 6) * 8) >>
                    ((ulonglong)uVar19 & 0x3f) & 1) != 0) * 8) +
                 uVar15 + uVar22 + uVar17 + uVar26 + 1 + uVar27;
            uVar30 = local_cc;
          }
          if (uVar30 != 1) {
            lVar36 = 2;
            uVar22 = (ulonglong)local_dc;
            do {
              iVar20 = (int)uVar22;
              uVar30 = iVar31 + iVar20;
              uVar15 = (ulonglong)uVar30;
              lVar16 = uVar15 * 3;
              if (((*(char *)(lVar35 + lVar16) != '\0') ||
                  (*(char *)(param_1 + 0x11 + lVar16) != '\0')) ||
                 (*(char *)(param_1 + 0x12 + lVar16) != '\0')) {
                if (0x1ffff < uVar30) goto LAB_180392bdd;
                if ((int)uVar29 == 0) {
                  cVar9 = '\0';
LAB_180390cca:
                  uVar29 = (ulonglong)(cVar9 == '\0');
                  if ((int)uVar12 < (int)uVar24) goto LAB_180390cd9;
LAB_180390d01:
                  cVar9 = '\0';
LAB_180390d04:
                  uVar17 = (ulonglong)(cVar9 == '\0');
                  if (uVar21 != 0) goto LAB_180390d16;
LAB_180390d54:
                  cVar9 = '\0';
LAB_180390d56:
                  uVar26 = (ulonglong)(cVar9 == '\0');
                  if (local_c0 < uVar25) goto LAB_180390d69;
LAB_180390d44:
                  cVar9 = '\0';
LAB_180390d89:
                  uVar27 = (ulonglong)(cVar9 == '\0');
                }
                else {
                  lVar16 = (ulonglong)((iVar31 - 1U) + iVar20) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390cca;
                  }
                  uVar29 = 0;
                  if ((int)uVar24 <= (int)uVar12) goto LAB_180390d01;
LAB_180390cd9:
                  lVar16 = (ulonglong)(iVar31 + iVar20 + 1) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390d04;
                  }
                  uVar17 = 0;
                  if (uVar21 == 0) goto LAB_180390d54;
LAB_180390d16:
                  lVar16 = (ulonglong)(uVar11 + iVar20) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390d56;
                  }
                  uVar26 = 0;
                  if (uVar25 <= local_c0) goto LAB_180390d44;
LAB_180390d69:
                  lVar16 = (ulonglong)(uVar10 + iVar20) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390d89;
                  }
                  uVar27 = 0;
                }
                lVar16 = uVar22 * 3;
                if (*(char *)(param_1 + 0x11 + lVar16) == '\0' && *(char *)(lVar35 + lVar16) == '\0'
                   ) {
                  uVar22 = (ulonglong)(*(char *)(lVar16 + lVar35 + 2) == '\0');
                  if (lVar36 < (longlong)local_100) goto LAB_180390ddb;
LAB_180390dbe:
                  cVar9 = '\0';
LAB_180390df8:
                  uVar32 = (ulonglong)(cVar9 == '\0');
                }
                else {
                  uVar22 = 0;
                  if ((longlong)local_100 <= lVar36) goto LAB_180390dbe;
LAB_180390ddb:
                  lVar16 = (ulonglong)(uint)(iVar20 + iVar31 * 2) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390df8;
                  }
                  uVar32 = 0;
                }
                *(ulonglong *)
                 (local_198 +
                 (ulonglong)
                 ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar30 >> 6) * 8) >>
                   (uVar15 & 0x3f) & 1) != 0) * 8) =
                     *(longlong *)
                      (local_198 +
                      (ulonglong)
                      ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar30 >> 6) * 8) >>
                        (uVar15 & 0x3f) & 1) != 0) * 8) +
                     uVar17 + uVar29 + uVar26 + uVar27 + uVar22 + uVar32;
                uVar29 = local_a8;
                lVar23 = local_f0;
              }
              lVar16 = (1 - local_100) + lVar36;
              lVar36 = lVar36 + 1;
              uVar22 = uVar15;
            } while (lVar16 != 1);
          }
          local_dc = local_dc + uVar24;
          uVar21 = local_c0;
          uVar30 = local_cc;
        } while (local_c0 != uVar25);
        uVar29 = (ulonglong)uVar12;
      } while (uVar12 != uVar24);
      uVar29 = (local_198._0_8_ + 0x2fff) / 0x3000;
      param_1 = lVar23;
      goto LAB_180390e62;
    }
  }
  uVar29 = 0;
LAB_180390e62:
  local_290 = 0;
  local_2b8 = 0;
  piVar1 = (int *)(param_1 + 0x64010);
  piVar34 = local_2b0;
  cVar9 = FUN_180393720(&DAT_1807021b0,piVar1,uVar29,piVar34);
  if (cVar9 != '\0') {
    piVar37 = (int *)(param_1 + 0x64038);
    cVar9 = FUN_180393720(&DAT_1807021b0,piVar37,(local_198._8_8_ + 0x2fff) / 0x3000,local_2d8);
    lVar35 = local_f0;
    if (cVar9 != '\0') {
      local_268 = 0;
      local_240 = 0;
      local_238[0] = 0;
      local_238[1] = 0;
      local_238[2] = 0;
      local_228._0_12_ = ZEXT812(0);
      local_228._12_4_ = 0;
      local_218 = 0;
      local_210[0] = local_2b0;
      local_210[1] = (int *)&local_288;
      local_200 = 0;
      local_1f8 = 0;
      local_1f0 = local_228;
      local_1e0 = 0;
      local_1d8 = local_2d8;
      local_1d0 = &local_260;
      iVar14 = *(int *)(param_1 + 4);
      auVar39._0_12_ = ZEXT812(0);
      auVar40 = ZEXT1264(auVar39._0_12_);
      auVar39._12_4_ = 0;
      lVar35 = param_1;
      if ((0 < iVar14) && (iVar31 = *(int *)(param_1 + 8), 0 < iVar31)) {
        uVar29 = param_1 + 0x10;
        uVar25 = 0;
        auVar42 = ZEXT464(0x3f000000);
        local_a8 = uVar29;
        local_1a0 = piVar37;
        do {
          while( true ) {
            auVar39 = auVar40._0_16_;
            uVar24 = (uint)uVar25;
            if (0 < iVar31) break;
LAB_1803928e9:
            uVar25 = (ulonglong)(uVar24 + 1);
            if (iVar14 <= (int)(uVar24 + 1)) goto LAB_180392903;
          }
          auVar43 = ZEXT464((uint)((float)(int)uVar24 + auVar42._0_4_));
          uVar28 = uVar24 + 1;
          iVar20 = *(int *)(lVar35 + 0xc);
          if (iVar20 < 1) goto LAB_1803928e9;
          local_140 = uVar24 - 1;
          uVar24 = uVar24 & 0xff;
          local_138 = uVar24 + 0x1000000;
          uVar30 = uVar28 & 0xff;
          local_134 = uVar24 + 0x3000000;
          local_130 = uVar30 + 0x3000000;
          local_12c = uVar24 + 0x2000000;
          local_128 = uVar30 + 0x2000000;
          local_124 = uVar24 + 0x5000000;
          local_120 = uVar30 + 0x5000000;
          local_1b0 = (ulonglong)(uVar24 | 0x4000000);
          local_1a8 = (ulonglong)uVar30;
          local_11c = uVar30 + 0x4000000;
          uVar21 = 0;
          local_e8 = CONCAT44(local_e8._4_4_,uVar28);
          local_b0 = uVar25;
          do {
            iVar14 = (int)uVar21;
            if (iVar20 < 1) {
              uVar24 = iVar14 + 1;
            }
            else {
              auVar44 = ZEXT464((uint)((float)iVar14 + auVar42._0_4_));
              uVar24 = iVar14 + 1;
              if ((int)uVar25 < *(int *)(lVar35 + 4)) {
                uVar10 = iVar14 * 0x100 & 0xffff;
                local_148 = uVar10 | local_138;
                uVar30 = iVar14 * 0x100 + 0x100U & 0xffff;
                local_144 = uVar30 | local_138;
                local_1c8 = (ulonglong)(uVar30 | (uint)local_1a8);
                local_f8 = uVar10 | local_134;
                local_110 = CONCAT44(local_110._4_4_,uVar10 | local_130);
                local_f4 = uVar24;
                uVar24 = (uVar24 & 0xff) << 8;
                local_15c = uVar24 | local_12c;
                local_158 = uVar24 | local_128;
                local_dc = uVar10 | local_124;
                local_cc = uVar24 | local_124;
                local_108 = CONCAT44(local_108._4_4_,uVar24 | local_120);
                local_160 = uVar10 | local_120;
                local_150 = uVar10 | (uint)local_1b0;
                local_1c0 = (ulonglong)((uint)local_1a8 + uVar10);
                local_1b8 = (ulonglong)(uVar10 | local_11c);
                local_14c = uVar24 | local_11c;
                local_154 = uVar24 | (uint)local_1b0;
                local_13c = iVar14 + -1;
                uVar24 = 0;
                local_a0 = uVar21;
                do {
                  iVar14 = *(int *)(lVar35 + 4);
                  iVar31 = (int)uVar25;
                  if (iVar31 < iVar14) {
                    iVar13 = *(int *)(lVar35 + 8);
                    if ((int)uVar21 < iVar13) {
                      local_100 = CONCAT44(local_100._4_4_,iVar20);
                      local_118 = CONCAT44(local_118._4_4_,iVar13);
                      iVar13 = (iVar13 * uVar24 + (int)uVar21) * iVar14;
                      uVar30 = iVar13 + iVar31;
                      lVar23 = (ulonglong)uVar30 * 3;
                      bVar4 = *(byte *)(uVar29 + 1 + lVar23);
                      uVar10 = (uint)bVar4;
                      bVar5 = *(byte *)(uVar29 + 2 + lVar23);
                      if (bVar4 == 0 && *(byte *)(uVar29 + lVar23) == 0) {
                        if (bVar5 == 0) goto LAB_1803912a0;
                        uVar10 = 0;
                      }
                      if (0x1ffff < uVar30) goto LAB_180392bdd;
                      local_c0 = (ulonglong)*(byte *)(uVar29 + lVar23);
                      local_d8 = 1L << ((byte)uVar30 & 0x3f) &
                                 *(ulonglong *)(lVar35 + 0x60010 + (ulonglong)(uVar30 >> 6) * 8);
                      local_b8 = CONCAT44(local_b8._4_4_,(uint)bVar5);
                      uVar21 = (ulonglong)(local_d8 != 0);
                      lVar23 = uVar21 * 0x38;
                      puVar33 = local_238 + uVar21 * 0xe;
                      local_c8 = CONCAT44(local_c8._4_4_,uVar10);
                      if ((iVar14 < iVar31 || iVar31 == 0) ||
                         (((lVar36 = (ulonglong)(uint)(iVar13 + local_140) * 3, iVar31 = iVar14,
                           *(char *)(uVar29 + lVar36) == '\0' &&
                           (*(char *)(uVar29 + 1 + lVar36) == '\0')) &&
                          (*(char *)(uVar29 + 2 + lVar36) == '\0')))) {
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar30 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_148;
                        iVar31 = (int)local_c0 + ((int)local_c8 << 8 | (int)local_b8 << 0x10) +
                                 -0x1000000;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             iVar31;
                        uVar28 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar28 | local_148;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 1) * 4) = iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar28 | local_144;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 2) * 4) = iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar30 | local_144;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 3) * 4) = iVar31;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        iVar31 = *(int *)(lVar35 + 4);
                        uVar25 = local_b0;
                        uVar28 = (uint)local_e8;
                      }
                      if ((int)uVar28 < iVar31) {
                        if ((*(int *)(lVar35 + 8) <= (int)local_a0) ||
                           (*(int *)(lVar35 + 0xc) <= (int)uVar24)) goto LAB_180391763;
                        lVar36 = (ulonglong)
                                 ((*(int *)(lVar35 + 8) * uVar24 + (int)local_a0) * iVar31 +
                                 (uint)local_e8) * 3;
                        if ((*(char *)(local_a8 + lVar36) == '\0') &&
                           ((*(char *)(local_a8 + 1 + lVar36) == '\0' &&
                            (*(char *)(local_a8 + 2 + lVar36) == '\0')))) goto LAB_180391763;
                      }
                      else {
LAB_180391763:
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar10 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             (uint)local_1c0 + uVar10;
                        uVar30 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                                 0xff000000;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             uVar30;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar10 | (uint)local_1c8;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 1) * 4) = uVar30;
                        uVar28 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = (uint)local_1c8 + uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 2) * 4) = uVar30;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar28 | (uint)local_1c0;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 3) * 4) = uVar30;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        uVar25 = local_b0;
                      }
                      if ((int)local_a0 == 0) {
LAB_180391b04:
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar30 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_f8;
                        iVar31 = (int)local_c0 + ((int)local_c8 << 8 | (int)local_b8 << 0x10) +
                                 -0x1000000;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar30 | (uint)local_110;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 1) * 4) = iVar31;
                        uVar28 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar28 | (uint)local_110;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 2) * 4) = iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar28 | local_f8;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 3) * 4) = iVar31;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        iVar31 = *(int *)(lVar35 + 4);
                        uVar25 = local_b0;
                      }
                      else {
                        iVar31 = *(int *)(lVar35 + 4);
                        if ((((iVar31 <= (int)uVar25) || (*(int *)(lVar35 + 8) < (int)local_a0)) ||
                            (*(int *)(lVar35 + 0xc) <= (int)uVar24)) ||
                           (((lVar36 = (ulonglong)
                                       ((*(int *)(lVar35 + 8) * uVar24 + local_13c) * iVar31 +
                                       (int)uVar25) * 3, *(char *)(local_a8 + lVar36) == '\0' &&
                             (*(char *)(local_a8 + 1 + lVar36) == '\0')) &&
                            (*(char *)(local_a8 + 2 + lVar36) == '\0')))) goto LAB_180391b04;
                      }
                      if (((iVar31 <= (int)uVar25) || (*(int *)(lVar35 + 8) <= (int)local_f4)) ||
                         ((*(int *)(lVar35 + 0xc) <= (int)uVar24 ||
                          (((lVar36 = (ulonglong)
                                      ((*(int *)(lVar35 + 8) * uVar24 + local_f4) * iVar31 +
                                      (int)uVar25) * 3, *(char *)(local_a8 + lVar36) == '\0' &&
                            (*(char *)(local_a8 + 1 + lVar36) == '\0')) &&
                           (*(char *)(local_a8 + 2 + lVar36) == '\0')))))) {
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar30 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_15c;
                        uVar28 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                                 0xff000000;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             uVar28;
                        uVar10 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar10 | local_15c;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 1) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar10 | local_158;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 2) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar30 | local_158;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 3) * 4) = uVar28;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        uVar25 = local_b0;
                      }
                      auVar39 = auVar40._0_16_;
                      if (uVar24 == 0) {
LAB_180392252:
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar39);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        auVar39 = auVar40._0_16_;
                        uVar30 = (uVar24 & 0xff) << 0x10;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_dc;
                        uVar28 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                                 0xff000000;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar30 | local_cc;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 1) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar30 | (uint)local_108;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 2) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar30 | local_160;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 3) * 4) = uVar28;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            auVar39 = auVar40._0_16_;
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        iVar31 = *(int *)(lVar35 + 4);
                        uVar25 = local_b0;
                      }
                      else {
                        iVar31 = *(int *)(lVar35 + 4);
                        if (iVar31 <= (int)uVar25) goto LAB_180392252;
                        if (((*(int *)(lVar35 + 8) <= (int)local_a0) ||
                            (*(int *)(lVar35 + 0xc) < (int)uVar24)) ||
                           ((lVar36 = (ulonglong)
                                      ((*(int *)(lVar35 + 8) * (uVar24 - 1) + (int)local_a0) *
                                       iVar31 + (int)uVar25) * 3,
                            *(char *)(local_a8 + lVar36) == '\0' &&
                            ((*(char *)(local_a8 + 1 + lVar36) == '\0' &&
                             (*(char *)(local_a8 + 2 + lVar36) == '\0')))))) goto LAB_180392252;
                      }
                      fVar41 = auVar42._0_4_;
                      fVar38 = ((float)(int)uVar24 + fVar41) - (float)(int)local_100 * fVar41;
                      fVar6 = auVar44._0_4_ - (float)(int)local_118 * fVar41;
                      fVar41 = auVar43._0_4_ - (float)iVar14 * fVar41;
                      auVar39 = vmaxss_avx(ZEXT416((uint)(fVar38 * fVar38 +
                                                         fVar41 * fVar41 + fVar6 * fVar6)),auVar39);
                      auVar40 = ZEXT1664(auVar39);
                      uVar28 = uVar24 + 1;
                      if ((int)uVar25 < iVar31) {
                        iVar20 = *(int *)(lVar35 + 0xc);
                        if (((int)uVar28 < iVar20 && (int)local_a0 < *(int *)(lVar35 + 8)) &&
                           (((lVar36 = (ulonglong)
                                       ((*(int *)(lVar35 + 8) * uVar28 + (int)local_a0) * iVar31 +
                                       (int)uVar25) * 3, *(char *)(local_a8 + lVar36) != '\0' ||
                             (*(char *)(local_a8 + 1 + lVar36) != '\0')) ||
                            (*(char *)(local_a8 + 2 + lVar36) != '\0')))) {
                          uVar29 = local_a8;
                          uVar21 = local_a0;
                          uVar28 = (uint)local_e8;
                          goto LAB_1803912a0;
                        }
                      }
                      piVar34 = local_210[uVar21 * 7 + 1];
                      uVar30 = *puVar33;
                      uVar29 = *(ulonglong *)(piVar34 + 8);
                      if (uVar29 == 0 || uVar30 - 0xbffd < 0xffff3fff) {
                        piVar37 = local_210[uVar21 * 7];
                        if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                          return 0;
                        }
                        if (uVar29 == 0) {
                          lVar36 = 0;
                        }
                        else {
                          uVar30 = piVar34[uVar29 - 1];
                          auVar40 = ZEXT1664(auVar39);
                          auVar42 = ZEXT1664(auVar42._0_16_);
                          auVar43 = ZEXT1664(auVar43._0_16_);
                          auVar44 = ZEXT1664(auVar44._0_16_);
                          FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar30,
                                        local_238[uVar21 * 0xe + 1]);
                          auVar8._8_8_ = uStack_178;
                          auVar8._0_8_ = local_180;
                          auVar8._16_8_ = uStack_170;
                          auVar8._24_8_ = uStack_168;
                          *(undefined1 (*) [32])(DAT_18071d570 + (ulonglong)uVar30 * 0x20) = auVar8;
                          LOCK();
                          puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar30 >> 6) * 8);
                          *puVar3 = *puVar3 | 1L << ((byte)uVar30 & 0x3f);
                          UNLOCK();
                          lVar36 = *(longlong *)(piVar34 + 8);
                          lVar35 = local_f0;
                        }
                        uVar30 = piVar37[lVar36];
                        *puVar33 = 0;
                        uVar29 = (ulonglong)uVar30 % (ulonglong)DAT_18071e02c;
                        local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                        local_238[uVar21 * 0xe + 1] = 0;
                        lVar36 = ((ulonglong)uVar30 / (ulonglong)DAT_18071e02c) * 0x150;
                        *(ulonglong *)(local_228 + lVar23) =
                             *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                        *(ulonglong *)(local_228 + lVar23 + 8) =
                             uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                        (&local_218)[uVar21 * 7] =
                             uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                        lVar36 = *(longlong *)(piVar34 + 8);
                        *(longlong *)(piVar34 + 8) = lVar36 + 1;
                        piVar34[lVar36] = uVar30;
                        uVar30 = *puVar33;
                      }
                      uVar28 = (uVar28 & 0xff) << 0x10;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar30 * 4) =
                           uVar28 | local_150;
                      uVar30 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                               0xff000000;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                           uVar30;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4) =
                           uVar28 | (uint)local_1b8;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                               (ulonglong)(*puVar33 + 1) * 4) = uVar30;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4) =
                           uVar28 | local_14c;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                               (ulonglong)(*puVar33 + 2) * 4) = uVar30;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4) =
                           uVar28 | local_154;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                               (ulonglong)(*puVar33 + 3) * 4) = uVar30;
                      uVar28 = *puVar33;
                      if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                        uVar29 = (ulonglong)uVar28;
                        lVar36 = uVar29 * 4;
                        do {
                          auVar40 = ZEXT1664(auVar40._0_16_);
                          auVar42 = ZEXT1664(auVar42._0_16_);
                          auVar43 = ZEXT1664(auVar43._0_16_);
                          auVar44 = ZEXT1664(auVar44._0_16_);
                          FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                        *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                          uVar29 = uVar29 + 1;
                          uVar28 = *puVar33;
                          lVar36 = lVar36 + 4;
                        } while (uVar29 < uVar28 + 4);
                      }
                      lVar23 = (&local_218)[uVar21 * 7];
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           uVar28 + local_238[uVar21 * 0xe + 2];
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           uVar28 + local_238[uVar21 * 0xe + 2];
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                      *puVar33 = *puVar33 + 4;
                      iVar20 = *(int *)(lVar35 + 0xc);
                      uVar25 = local_b0;
                      uVar29 = local_a8;
                      uVar21 = local_a0;
                      uVar28 = (uint)local_e8;
                    }
                  }
LAB_1803912a0:
                  uVar24 = uVar24 + 1;
                } while ((int)uVar24 < iVar20);
                iVar31 = *(int *)(lVar35 + 8);
                piVar37 = local_1a0;
                uVar24 = local_f4;
              }
            }
            auVar39 = auVar40._0_16_;
            uVar21 = (ulonglong)uVar24;
          } while ((int)uVar24 < iVar31);
          iVar14 = *(int *)(lVar35 + 4);
          uVar25 = (ulonglong)uVar28;
        } while ((int)uVar28 < iVar14);
LAB_180392903:
        if (*(longlong *)((longlong)local_210[1] + 0x20) != 0) {
          uVar24 = *(uint *)((longlong)local_210[1] +
                            *(longlong *)((longlong)local_210[1] + 0x20) * 4 + -4);
          auVar40 = ZEXT1664(auVar39);
          FUN_18022f370(&DAT_1807021b0,&local_180,uVar24,local_238[1]);
          auVar39 = auVar40._0_16_;
          puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar24 * 0x20);
          *puVar2 = local_180;
          puVar2[1] = uStack_178;
          puVar2[2] = uStack_170;
          puVar2[3] = uStack_168;
          LOCK();
          puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 | 1L << ((byte)uVar24 & 0x3f);
          UNLOCK();
        }
      }
      if (local_1d0[4] != 0) {
        uVar24 = *(uint *)((longlong)local_1d0 + local_1d0[4] * 4 + -4);
        auVar40 = ZEXT1664(auVar39);
        FUN_18022f370(&DAT_1807021b0,&local_180,uVar24,uStack_1fc);
        auVar39 = auVar40._0_16_;
        puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar24 * 0x20);
        *puVar2 = local_180;
        puVar2[1] = uStack_178;
        puVar2[2] = uStack_170;
        puVar2[3] = uStack_168;
        LOCK();
        puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar24 >> 6) * 8);
        *puVar3 = *puVar3 | 1L << ((byte)uVar24 & 0x3f);
        UNLOCK();
      }
      auVar40 = ZEXT1664(auVar39);
      iVar14 = _Mtx_lock();
      if (iVar14 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar35 + 0x640b4) == 0x7fffffff) {
        *(undefined4 *)(lVar35 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      local_c8 = lVar35 + 0x64068;
      lVar23 = *(longlong *)(lVar35 + 0x64030);
      if (lVar23 != 0) {
        piVar34 = piVar1;
        do {
          if (local_268 != 0) {
            lVar36 = 0;
            do {
              if (*(int *)((longlong)&local_288 + lVar36) == *piVar34) goto LAB_180392a28;
              lVar36 = lVar36 + 4;
            } while (local_268 << 2 != lVar36);
          }
          FUN_1800df010();
LAB_180392a28:
          piVar34 = piVar34 + 1;
        } while (piVar34 != piVar1 + lVar23);
      }
      auVar39 = auVar40._0_16_;
      lVar23 = *(longlong *)(lVar35 + 0x64058);
      if (lVar23 != 0) {
        piVar34 = piVar37;
        do {
          if (local_240 != 0) {
            lVar36 = 0;
            do {
              if (*(int *)((longlong)&local_260 + lVar36) == *piVar34) goto LAB_180392b38;
              lVar36 = lVar36 + 4;
            } while (local_240 << 2 != lVar36);
          }
          FUN_1800df010();
LAB_180392b38:
          auVar39 = auVar40._0_16_;
          piVar34 = piVar34 + 1;
        } while (piVar34 != piVar37 + lVar23);
      }
      *(longlong *)(param_1 + 0x64030) = local_268;
      *(undefined8 *)piVar1 = local_288;
      *(undefined8 *)(param_1 + 0x64018) = uStack_280;
      *(undefined8 *)(param_1 + 0x64020) = uStack_278;
      *(undefined8 *)(param_1 + 0x64028) = uStack_270;
      *(longlong *)(piVar37 + 8) = local_240;
      *(undefined8 *)piVar37 = local_260;
      *(undefined8 *)(piVar37 + 2) = uStack_258;
      *(undefined8 *)(piVar37 + 4) = uStack_250;
      *(undefined8 *)(piVar37 + 6) = uStack_248;
      auVar40 = ZEXT1664(auVar39);
      _Mtx_unlock(local_c8);
      fVar38 = auVar40._0_4_;
      if (fVar38 < 0.0) {
        fVar38 = sqrtf(fVar38);
      }
      else {
        fVar38 = SQRT(fVar38);
      }
      *(float *)(lVar35 + 0x64060) = fVar38 + 1.0;
      *(undefined1 *)(lVar35 + 0x640b8) = 0;
      return 1;
    }
    if (local_290 != 0) {
      piVar37 = local_2b0 + local_290;
      do {
        if (*(longlong *)(lVar35 + 0x64030) != 0) {
          lVar23 = 0;
          do {
            if (*(int *)((longlong)piVar1 + lVar23) == *piVar34) goto LAB_180392a98;
            lVar23 = lVar23 + 4;
          } while (*(longlong *)(lVar35 + 0x64030) << 2 != lVar23);
        }
        FUN_1800df010();
LAB_180392a98:
        piVar34 = piVar34 + 1;
      } while (piVar34 != piVar37);
    }
  }
  return 0;
}



// ===== memset @ 1804d9c50 =====

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}



// ===== FUN_180376490 @ 180376490 =====

void FUN_180376490(byte *param_1,int param_2,int param_3,longlong param_4)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint uVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  byte local_a4;
  uint local_a0;
  byte local_9c;
  uint local_98;
  byte local_94;
  byte local_90;
  byte local_8c;
  undefined1 local_88 [8];
  byte local_80;
  char local_7f;
  byte local_7e;
  undefined1 local_7c [16];
  undefined4 local_6c;
  uint local_64;
  undefined4 local_60;
  undefined1 local_5c [12];
  longlong local_50;
  byte *local_48;
  
  iVar19 = param_2 + 1;
  iVar18 = param_2 + -1;
  iVar20 = param_2 * 0x165667b1;
  iVar21 = param_3 * 0x27d4eb2f;
  local_50 = param_4;
  local_48 = param_1;
  uVar10 = FUN_18038e2b0(local_88,iVar18);
  local_8c = 1;
  local_64 = 0xffffffff;
  bVar22 = true;
  local_90 = 1;
  bVar3 = local_7f == '\x01' & local_7e;
  local_60 = (undefined4)CONCAT71((int7)((ulonglong)uVar10 >> 8),bVar3);
  if (bVar3 != 0) {
    uVar7 = iVar20 + iVar21 + 0x14cfc2cf;
    iVar8 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    local_90 = (byte)((uint)iVar8 >> 0x10) ^ (byte)iVar8;
    FUN_18038e5a0(local_5c,iVar18,param_3);
    uVar11 = FUN_18038e8a0(iVar18,param_3,local_5c);
    uVar7 = iVar18 * 0x165667b1 + iVar21 + 0x3ab9fbb2;
    local_64 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    local_64 = local_64 >> 0x10 ^ local_64;
    bVar22 = (uVar11 & 2) == 0;
  }
  iVar18 = param_3 + 1;
  FUN_18038e2b0(local_88,iVar19,param_3);
  bVar3 = local_7f == '\x01' & local_7e;
  if (bVar3 == 1) {
    uVar7 = iVar20 + iVar21 + 0x2b262a80;
    iVar8 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    local_8c = (byte)((uint)iVar8 >> 0x10) ^ (byte)iVar8;
    FUN_18038e5a0(local_5c,iVar19,param_3);
    local_a4 = FUN_18038e8a0(iVar19,param_3,local_5c);
    uVar7 = iVar19 * 0x165667b1 + iVar21 + 0x2fda27a9;
    local_a0 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    local_a0 = local_a0 >> 0x10 ^ local_a0;
  }
  else {
    local_a0 = 0xffffffff;
    local_a4 = 0;
  }
  iVar19 = param_3 + -1;
  FUN_18038e2b0(local_88,param_2,iVar18);
  bVar17 = local_7f == '\x01' & local_7e;
  local_98 = 0xffffffff;
  local_94 = 1;
  if (bVar17 == 1) {
    uVar7 = iVar20 + iVar21 + 0x34395c85;
    iVar8 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    local_9c = (byte)((uint)iVar8 >> 0x10) ^ (byte)iVar8;
    FUN_18038e5a0(local_5c,param_2,iVar18);
    bVar4 = FUN_18038e8a0(param_2,iVar18,local_5c);
    uVar7 = iVar20 + iVar21 + 0x4ccf3ecf;
    uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    uVar7 = uVar7 >> 0x10 ^ uVar7;
    bVar4 = (bVar4 & 8) >> 3;
  }
  else {
    bVar4 = 0;
    local_9c = 1;
    uVar7 = 0xffffffff;
  }
  FUN_18038e2b0(local_88,param_2,iVar19);
  bVar5 = local_7f == '\x01' & local_7e;
  if (bVar5 == 1) {
    uVar9 = iVar20 + iVar21 + 0xc647156;
    iVar18 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
    local_94 = (byte)((uint)iVar18 >> 0x10) ^ (byte)iVar18;
    FUN_18038e5a0(local_5c,param_2,iVar19);
    bVar6 = FUN_18038e8a0(param_2,iVar19,local_5c);
    uVar9 = iVar20 + iVar21 + 0xf2459468;
    local_98 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
    local_98 = local_98 >> 0x10 ^ local_98;
    bVar6 = (bVar6 & 4) >> 2;
  }
  else {
    bVar6 = 0;
  }
  local_7c._0_12_ = ZEXT812(0);
  local_7c._12_4_ = 0;
  local_6c = 0;
  FUN_1801122c0(param_2,param_3,local_88);
  uVar9 = iVar21 + iVar20 + 0xc647156;
  uVar9 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
  uVar12 = iVar21 + iVar20 + 0x34395c85;
  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
  uVar12 = uVar12 >> 0x10 ^ uVar12;
  uVar15 = iVar21 + iVar20 + 0x2b262a80;
  uVar15 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
  uVar15 = uVar15 >> 0x10 ^ uVar15;
  uVar16 = iVar21 + iVar20 + 0x14cfc2cf;
  uVar16 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
  uVar16 = (uVar16 >> 0x10 ^ uVar16) & 1;
  if (((uVar9 >> 0x10 ^ uVar9) & 1) == 0) {
    bVar13 = (byte)uVar16 ^ 1;
    bVar14 = bVar13 + 2;
    if ((uVar15 & 1) != 0) {
      bVar14 = bVar13;
    }
    if ((uVar12 & 1) == 0) {
      bVar14 = bVar14 | 0xc;
    }
    else {
      bVar14 = bVar14 | 8;
    }
  }
  else if ((uVar12 & 1) == 0) {
    if ((uVar15 & 1) == 0) {
      bVar14 = uVar16 == 0 | 6;
    }
    else {
      bVar14 = uVar16 == 0 | 4;
    }
  }
  else if ((uVar15 & 1) == 0) {
    bVar14 = uVar16 == 0 | 2;
  }
  else {
    bVar14 = (byte)uVar16 ^ 1;
  }
  cVar1 = *(char *)(local_50 + 9);
  cVar2 = *(char *)(local_50 + 10);
  uVar9 = iVar21 + iVar20 + 0x6e53a3cb;
  uVar9 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
  uVar9 = uVar9 >> 0x10 ^ uVar9;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 4;
  local_48[4] = 0;
  *(uint *)(local_48 + 8) = uVar9;
  local_48[5] = (byte)uVar9;
  local_48[3] = bVar14;
  if (local_80 == 0xd) {
    return;
  }
  if ((cVar2 != '\0') && (cVar1 == '\x01')) {
    *local_48 = 3;
    return;
  }
  local_90 = (byte)local_60 ^ 1 | local_90;
  uVar12 = 0xffffffff;
  bVar14 = 4;
  if (bVar22 || (local_90 & 1) != 0) {
    bVar13 = ~local_90 & 1;
  }
  else if (local_64 == 0xffffffff) {
    bVar13 = 1;
  }
  else {
    bVar13 = 2;
    bVar14 = 0;
    uVar12 = local_64;
  }
  if (((~bVar3 | local_8c) & 1) == 0) {
    bVar3 = 1;
    if (1 < bVar13) {
      bVar3 = bVar13;
    }
    bVar13 = bVar3;
    if ((local_a4 & local_a0 < uVar12) == 1) {
      bVar13 = 2;
      bVar14 = 1;
      uVar12 = local_a0;
    }
  }
  if (((~bVar17 | local_9c) & 1) == 0) {
    bVar3 = 1;
    if (1 < bVar13) {
      bVar3 = bVar13;
    }
    bVar13 = bVar3;
    if ((bVar4 & uVar7 < uVar12) == 1) {
      bVar14 = 2;
      bVar13 = 2;
      uVar12 = uVar7;
    }
  }
  if (((~bVar5 | local_94) & 1) == 0) {
    bVar3 = 1;
    if (1 < bVar13) {
      bVar3 = bVar13;
    }
    bVar13 = bVar3;
    if ((bVar6 & local_98 < uVar12) == 1) {
      *local_48 = 2;
      local_48[2] = 3;
      goto LAB_1803769db;
    }
  }
  *local_48 = bVar13;
  local_48[2] = bVar14;
  if (bVar13 != 2) {
    return;
  }
LAB_1803769db:
  uVar7 = uVar9 * 0x165667b1 + 0xc9021a60;
  uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
  uVar7 = (uVar7 >> 0x10 ^ uVar7) % 100;
  if ((local_80 & 0xf7) == 6) {
    bVar3 = 5;
    if ((0x2c < uVar7) && (bVar3 = 1, 0x4f < uVar7)) {
      bVar3 = (uVar7 < 0x5c) * '\x02' + 2;
    }
  }
  else if (((byte)(0x48224 >> (local_80 & 0x1f)) & local_80 < 0x13) == 1) {
    bVar3 = 4;
    if ((0x27 < uVar7) && (bVar3 = 1, 0x47 < uVar7)) {
      bVar3 = (uVar7 < 0x57) * '\x03' + 2;
    }
  }
  else {
    bVar3 = 2;
    if (((0x1d < uVar7) && (bVar3 = 8, 0x2c < uVar7)) && (bVar3 = 1, 0x4b < uVar7)) {
      bVar3 = uVar7 < 0x5d | 4;
    }
  }
  local_48[1] = bVar3;
  return;
}



// ===== FUN_1801ef5b0 @ 1801ef5b0 =====

int * FUN_1801ef5b0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  
  *param_1 = param_2;
  param_1[1] = param_3;
  auVar4._0_12_ = ZEXT812(0);
  auVar4._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 5) = auVar4;
  param_1[9] = 0;
  *(undefined1 (*) [16])(param_1 + 0xd) = auVar4;
  param_1[0x11] = 0;
  *(undefined1 (*) [16])(param_1 + 0x15) = auVar4;
  param_1[0x19] = 0;
  *(undefined1 (*) [16])(param_1 + 0x1d) = auVar4;
  param_1[0x21] = 0;
  *(undefined1 (*) [16])(param_1 + 0x25) = auVar4;
  param_1[0x29] = 0;
  *(undefined1 (*) [16])(param_1 + 0x2d) = auVar4;
  param_1[0x31] = 0;
  *(undefined1 (*) [16])(param_1 + 0x35) = auVar4;
  param_1[0x39] = 0;
  *(undefined1 (*) [16])(param_1 + 0x3d) = auVar4;
  param_1[0x41] = 0;
  *(undefined1 (*) [16])(param_1 + 0x45) = auVar4;
  param_1[0x49] = 0;
  iVar3 = param_2 + -1;
  iVar1 = param_3 + -1;
  FUN_1801122c0(iVar3,iVar1,param_1 + 2);
  FUN_1801122c0(iVar3,param_3,param_1 + 10);
  iVar2 = param_3 + 1;
  FUN_1801122c0(iVar3,iVar2,param_1 + 0x12);
  FUN_1801122c0(param_2,iVar1,param_1 + 0x1a);
  FUN_1801122c0(param_2,param_3,param_1 + 0x22);
  FUN_1801122c0(param_2,iVar2,param_1 + 0x2a);
  param_2 = param_2 + 1;
  FUN_1801122c0(param_2,iVar1,param_1 + 0x32);
  FUN_1801122c0(param_2,param_3,param_1 + 0x3a);
  FUN_1801122c0(param_2,iVar2,param_1 + 0x42);
  return param_1;
}



// ===== FUN_180353b60 @ 180353b60 =====

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180353b60(undefined8 param_1,int param_2,int param_3,longlong param_4,char param_5)

{
  longlong lVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  double dVar20;
  undefined1 auVar21 [32];
  ulonglong uVar22;
  char cVar23;
  char cVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  undefined4 uVar33;
  longlong lVar34;
  ulonglong uVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  ushort uVar42;
  int iVar43;
  longlong lVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  int iVar49;
  uint uVar50;
  int iVar51;
  uint uVar52;
  longlong lVar53;
  ulonglong uVar54;
  ulonglong uVar55;
  ulonglong uVar56;
  int iVar57;
  int iVar58;
  ushort *puVar59;
  ulonglong uVar60;
  int iVar61;
  uint uVar62;
  uint uVar63;
  ulonglong uVar64;
  uint uVar65;
  ulonglong uVar66;
  int iVar67;
  uint uVar68;
  uint uVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  uint uVar73;
  bool bVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar81;
  float extraout_XMM0_Da_01;
  float fVar82;
  double dVar83;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar88 [16];
  undefined1 auVar90 [32];
  undefined1 auVar91 [32];
  undefined1 in_ZMM0 [64];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  double dVar92;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [32];
  undefined1 auVar108 [32];
  undefined1 auVar109 [32];
  undefined1 auVar110 [32];
  float fVar111;
  float fVar112;
  double dVar113;
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  float fVar129;
  float fVar130;
  float fVar131;
  double dVar132;
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [64];
  float fVar147;
  float fVar148;
  float fVar149;
  double dVar150;
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  double dVar151;
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [32];
  float fVar167;
  float fVar168;
  double dVar169;
  float fVar170;
  undefined8 uVar172;
  undefined1 auVar171 [64];
  float fVar173;
  undefined1 auVar174 [64];
  undefined1 auVar175 [64];
  float fVar176;
  double dVar177;
  float fVar178;
  undefined1 auVar179 [64];
  float fVar180;
  double dVar181;
  undefined1 auVar182 [64];
  double dVar183;
  undefined1 auVar184 [16];
  double dVar185;
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined8 uVar196;
  float fVar197;
  double dVar198;
  undefined1 auVar199 [64];
  uint local_314;
  ulonglong local_300;
  uint local_2f8;
  int local_2f0;
  uint local_1f8;
  undefined1 local_108 [12];
  undefined1 local_fc [12];
  float fStack_f0;
  float local_ec;
  undefined1 auVar89 [32];
  
  iVar51 = param_2 * 0x165667b1;
  iVar57 = param_3 * 0x27d4eb2f;
  uVar25 = iVar51 + iVar57 + 0xf935f0a2;
  uVar25 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
  uVar25 = uVar25 >> 0x10 ^ uVar25;
  uVar26 = iVar51 + iVar57 + 0x52e81374;
  uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
  uVar26 = uVar26 >> 0x10 ^ uVar26;
  uVar27 = iVar51 + iVar57 + 0xe2df88f1;
  uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
  uVar45 = (uVar27 >> 0x10 ^ uVar27) % 0x3c;
  uVar27 = iVar51 + iVar57 + 0x3c91abc3;
  uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
  uVar28 = iVar51 + iVar57 + 0xf8c5853;
  uVar28 = (uVar28 >> 0xd ^ uVar28) * 0x4bf19f61;
  uVar46 = (uVar28 >> 0x10 ^ uVar28) % 0x3c;
  uVar28 = iVar51 + iVar57 + 0x693e7b25;
  uVar28 = (uVar28 >> 0xd ^ uVar28) * 0x4bf19f61;
  uVar29 = iVar51 + iVar57 + 0xd1610573;
  uVar29 = (uVar29 >> 0xd ^ uVar29) * 0x4bf19f61;
  uVar30 = iVar51 + iVar57 + 0x2b132845;
  uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
  uVar47 = (uVar30 >> 0x10 ^ uVar30) % 0x3c;
  uVar30 = iVar51 + iVar57 + 0x210adbd1;
  uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
  uVar31 = iVar51 + iVar57 + 0x7abcfea3;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar31 = (uVar31 >> 0x10 ^ uVar31) % 0x3c;
  uVar48 = uVar26 % 0x3c;
  iVar49 = uVar26 % 0x3c + 2;
  uVar33 = 0;
  uVar26 = uVar25 % 0x3c;
  iVar61 = uVar25 % 0x3c + 2;
  iVar32 = (uVar27 >> 0x10 ^ uVar27) % 0x3c - 0x3e;
  iVar58 = (uVar28 >> 0x10 ^ uVar28) % 0x3c + 0x42;
  iVar70 = (uVar29 >> 0x10 ^ uVar29) % 0x3c - 0x3e;
  iVar43 = (uVar30 >> 0x10 ^ uVar30) % 0x3c + 0x42;
  uVar25 = param_3 << 6;
  iVar71 = iVar51 + -0x165667b1 + iVar57;
  iVar67 = iVar51 + 0x165667b1 + iVar57;
  iVar72 = iVar57 + 0x27d4eb2f;
  if (param_5 == '\0') {
    auVar84 = (undefined1  [16])0x0;
  }
  else {
    auVar171 = ZEXT1664(CONCAT124(in_ZMM0._4_12_,(float)iVar70));
    auVar174 = ZEXT1664(CONCAT124(in_ZMM0._4_12_,(float)iVar32));
    FUN_18034d710(param_4);
    FUN_18034d710(param_4,CONCAT44(uVar33,(int)auVar174._0_4_),uVar45 + 2);
    FUN_18034d710(param_4,iVar58,uVar46 + 2);
    FUN_18034d710(param_4,uVar47 + 2,(int)auVar171._0_4_);
    FUN_18034d710(param_4,uVar31 + 2,iVar43);
    auVar93 = vpshufd_avx(ZEXT416((uint)(iVar57 + iVar51)),0xc4);
    auVar84._0_4_ = auVar93._0_4_ + 0x14cfc2cf;
    auVar84._4_4_ = auVar93._4_4_ + 0x14cfc2cf;
    auVar84._8_4_ = auVar93._8_4_ + 0xc647156;
    auVar84._12_4_ = auVar93._12_4_;
    auVar93 = vpsrld_avx(auVar84,0xd);
    auVar116._8_4_ = 0x4bf19f61;
    auVar116._0_8_ = 0x4bf19f614bf19f61;
    auVar116._12_4_ = 0x4bf19f61;
    auVar84 = vpmulld_avx(auVar93 ^ auVar84,auVar116);
    auVar93 = vpsrld_avx(auVar84,0x10);
    auVar114._8_4_ = 1;
    auVar114._0_8_ = 0x100000001;
    auVar114._12_4_ = 1;
    auVar84 = vpand_avx(auVar93 ^ auVar84,auVar114);
    auVar84 = vpcmpeqd_avx(auVar84,(undefined1  [16])0x0);
  }
  uVar27 = iVar51 + iVar57 + 0x599e952f;
  uVar28 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
  uVar28 = uVar28 >> 0x10 ^ uVar28;
  uVar27 = iVar51 + iVar57 + 0x43af8784;
  uVar29 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
  uVar29 = uVar29 >> 0x10 ^ uVar29;
  uVar27 = iVar71 + 0x599e952f;
  uVar30 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
  uVar27 = iVar71 + 0x43af8784;
  uVar65 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
  uVar27 = iVar67 + 0x599e952f;
  uVar68 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
  uVar27 = iVar67 + 0x43af8784;
  uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
  uVar73 = uVar29 % 0x38;
  iVar71 = uVar29 % 0x38 + 4;
  iVar67 = iVar51 + 0x2e13c79b;
  auVar115._4_4_ = iVar67;
  auVar115._0_4_ = iVar67;
  auVar115._8_4_ = iVar67;
  auVar115._12_4_ = iVar67;
  fVar167 = (float)(iVar32 - iVar49);
  fVar170 = (float)(int)(uVar45 - uVar26);
  fVar173 = (float)(iVar58 - iVar49);
  fVar176 = (float)(int)(uVar46 - uVar26);
  fVar178 = (float)(int)(uVar47 - uVar48);
  iVar70 = iVar70 - iVar61;
  uVar26 = uVar28 % 0x38;
  auVar116 = vpshufd_avx(auVar115,0xe0);
  auVar93._0_4_ = iVar72 + auVar116._0_4_;
  auVar93._4_4_ = auVar116._4_4_;
  auVar93._8_4_ = auVar116._8_4_;
  auVar93._12_4_ = auVar116._12_4_;
  auVar116 = vpsrld_avx(auVar93,0xd);
  auVar152._8_4_ = 0x4bf19f61;
  auVar152._0_8_ = 0x4bf19f614bf19f61;
  auVar152._12_4_ = 0x4bf19f61;
  auVar93 = vpmulld_avx(auVar116 ^ auVar93,auVar152);
  auVar116 = vpsrld_avx(auVar93,0x10);
  auVar117._8_4_ = 0xaaaaaaab;
  auVar117._0_8_ = 0xaaaaaaabaaaaaaab;
  auVar117._12_4_ = 0xaaaaaaab;
  auVar153._8_4_ = 0x55555555;
  auVar153._0_8_ = 0x5555555555555555;
  auVar153._12_4_ = 0x55555555;
  auVar116 = vpmulld_avx(auVar116 ^ auVar93,auVar117);
  fVar180 = (float)(int)(uVar31 - uVar48);
  auVar93 = vpminud_avx(auVar116,auVar153);
  auVar93 = vpcmpeqd_avx(auVar116,auVar93);
  uVar29 = vmovmskps_avx(auVar93);
  fVar197 = fVar167 * fVar167 + fVar170 * fVar170;
  fVar81 = fVar173 * fVar173 + fVar176 * fVar176;
  fVar82 = fVar178 * fVar178 + (float)(iVar70 * iVar70);
  iVar43 = iVar43 - iVar61;
  fVar129 = (float)(int)(((uVar65 >> 0x10 ^ uVar65) % 0x38 - iVar71) + -0x3c);
  fVar147 = (float)(int)((uVar30 >> 0x10 ^ uVar30) % 0x38 - uVar26);
  fVar6 = fVar180 * fVar180 + (float)(iVar43 * iVar43);
  fVar168 = (float)(int)(((uVar27 >> 0x10 ^ uVar27) % 0x38 - iVar71) + 0x44);
  fVar148 = (float)(int)((uVar68 >> 0x10 ^ uVar68) % 0x38 - uVar26);
  fVar7 = fVar129 * fVar129 + fVar147 * fVar147;
  fVar8 = fVar168 * fVar168 + fVar148 * fVar148;
  uVar26 = iVar57 + -0x27d4eb2f + iVar51 + 0x599e952f;
  uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
  uVar27 = iVar57 + -0x27d4eb2f + iVar51 + 0x43af8784;
  uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
  iVar32 = uVar28 % 0x38 + 4;
  fVar111 = (float)(int)((uVar27 >> 0x10 ^ uVar27) % 0x38 - uVar73);
  iVar58 = ((uVar26 >> 0x10 ^ uVar26) % 0x38 - iVar32) + -0x3c;
  fVar9 = fVar111 * fVar111 + (float)(iVar58 * iVar58);
  uVar26 = iVar51 + iVar72 + 0x599e952f;
  uVar26 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
  uVar27 = iVar51 + iVar72 + 0x43af8784;
  uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
  iVar67 = ((uVar26 >> 0x10 ^ uVar26) % 0x38 - iVar32) + 0x44;
  fVar112 = (float)(int)((uVar27 >> 0x10 ^ uVar27) % 0x38 - uVar73);
  fVar10 = fVar112 * fVar112 + (float)(iVar67 * iVar67);
  auVar84 = vpslld_avx(auVar84,0x1f);
  uVar27 = vmovmskps_avx(auVar84);
  uVar26 = param_2 << 6;
  bVar36 = (byte)uVar29;
  bVar37 = (bVar36 & 2) >> 1;
  bVar38 = (bVar36 & 4) >> 2;
  lVar1 = param_4 + 6;
  uVar22 = (ulonglong)uVar25;
  bVar39 = (byte)uVar27;
  bVar40 = (bVar39 & 2) >> 1;
  bVar41 = (bVar39 & 4) >> 2;
  lVar44 = 0;
  fVar75 = (float)iVar49;
  fVar76 = (float)iVar61;
  fVar77 = (float)iVar71;
  fVar78 = (float)iVar32;
  auVar174 = ZEXT1664(ZEXT816(0x3fb999999999999a));
  auVar199 = ZEXT1664(ZEXT816(0x3fa999999999999a));
  fVar130 = 0.5;
  auVar171 = ZEXT1664(ZEXT816(0x3ff0000000000000));
  do {
    uVar30 = (uint)lVar44;
    uVar31 = uVar26 | uVar30;
    dVar150 = (double)uVar31;
    dVar177 = dVar150 * 0.4 + 10772.0;
    dVar83 = auVar174._0_8_ * dVar150;
    dVar198 = auVar199._0_8_ * dVar150;
    dVar181 = dVar198 + 938423.0;
    dVar198 = dVar198 + 9044.0;
    dVar5 = dVar150 * 0.15 + 89843.0;
    uVar28 = 0x3e;
    if (uVar30 < 0x3e) {
      uVar28 = uVar30;
    }
    uVar45 = 0x3c;
    if (uVar30 < 0x3c) {
      uVar45 = uVar30;
    }
    auVar175 = ZEXT1664(ZEXT816(0));
    local_2f0 = 3;
    local_314 = 0xffffffc0;
    iVar32 = 7;
    local_2f8 = 0xffffff40;
    lVar53 = 0;
    do {
      uVar47 = (uint)lVar53;
      uVar46 = 0x3c;
      if (uVar47 < 0x3c) {
        uVar46 = uVar47;
      }
      uVar48 = 0x3e;
      if (uVar47 < 0x3e) {
        uVar48 = uVar47;
      }
      lVar34 = lVar53 * 0x40 + lVar44;
      puVar59 = (ushort *)(lVar34 * 0x18 + lVar1);
      local_fc = ZEXT812(0);
      fStack_f0 = 0.0;
      local_ec = 0.0;
      uVar65 = uVar25 | uVar47;
      FUN_18035d940(param_1,uVar31,uVar65,local_108);
      auVar116 = auVar175._0_16_;
      auVar93 = vmaxss_avx(auVar116,ZEXT416((uint)local_fc._0_4_));
      auVar84 = vcmpss_avx(SUB6416(ZEXT464(0x477fff00),0),ZEXT416((uint)local_fc._0_4_),1);
      auVar118._8_4_ = 0x477fff80;
      auVar118._0_8_ = 0x477fff80477fff80;
      auVar118._12_4_ = 0x477fff80;
      auVar84 = vblendvps_avx(ZEXT416((uint)(fVar130 + auVar93._0_4_)),auVar118,auVar84);
      *(short *)(lVar1 + lVar34 * 0x18) = (short)(int)auVar84._0_4_;
      auVar93 = vmaxss_avx(auVar116,ZEXT416((uint)local_fc._4_4_));
      auVar84 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416((uint)local_fc._4_4_),1);
      auVar84 = vblendvps_avx(ZEXT416((uint)(fVar130 + auVar93._0_4_ * 255.0)),
                              SUB6416(ZEXT464(0x437f8000),0),auVar84);
      *(char *)(param_4 + 0xc + lVar34 * 0x18) = (char)(int)auVar84._0_4_;
      auVar93 = vmaxss_avx(auVar116,ZEXT416((uint)local_fc._8_4_));
      auVar84 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416((uint)local_fc._8_4_),1);
      auVar84 = vblendvps_avx(ZEXT416((uint)(fVar130 + auVar93._0_4_ * 255.0)),
                              SUB6416(ZEXT464(0x437f8000),0),auVar84);
      *(char *)(param_4 + 0xd + lVar34 * 0x18) = (char)(int)auVar84._0_4_;
      if (0.1 < local_ec) {
        *(byte *)(puVar59 + 10) = (byte)puVar59[10] | 0x40;
      }
      if (0.1 < fStack_f0) {
        *(byte *)(puVar59 + 10) = (byte)puVar59[10] | 0x80;
      }
      auVar182 = ZEXT1664(CONCAT88(auVar171._8_8_,(double)uVar65));
      dVar132 = (double)uVar65 * 0.4 + 25553.0;
      fVar130 = (float)local_fc._8_4_;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
        memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
        _DAT_18057fc58 = 0xd830f5a5b89a097;
        uRam000000018057fc60 = 0xe107e9c235605fc9;
        uRam000000018057fc68 = 0x63088e451e67248c;
        uRam000000018057fc70 = 0x9406be170a15f025;
        _DAT_18057fc78 = 0x3ec51a004bea78f7;
        uRam000000018057fc80 = 0x200b2375cbdbfc5e;
        uRam000000018057fc88 = 0x573895ed5821b139;
        uRam000000018057fc90 = 0xaf44a8ab887d14ae;
        _DAT_18057fc98 = 0xa61b308b8647a54a;
        uRam000000018057fca0 = 0x7ae56f53e79e924d;
        uRam000000018057fca8 = 0x295c69dce685d33c;
        uRam000000018057fcb0 = 0x368f66f428f52e37;
        _DAT_18057fcb8 = 0x4950d801a13f1941;
        uRam000000018057fcc0 = 0xa91259d0bb844cd1;
        uRam000000018057fcc8 = 0x569fbc748287c4c8;
        uRam000000018057fcd0 = 0x4003baadc66d64a4;
        _DAT_18057fcd8 = 0xca057b7cfae2d934;
        uRam000000018057fce0 = 0xd45552ff7e769326;
        uRam000000018057fce8 = 0x113a102fe33bcecf;
        uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
        _DAT_18057fcf8 = 0x46a39a2c0298f877;
        uRam000000018057fd00 = 0x9ac2ba79b6599dd;
        uRam000000018057fd08 = 0x6e6c6213fd271681;
        uRam000000018057fd10 = 0x6870b9b2e8e0714f;
        _DAT_18057fd18 = 0xc1f222fbe461f6da;
        uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
        uRam000000018057fd28 = 0x6bef0ef9eb913351;
        uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
        _DAT_18057fd38 = 0x2d327973b0cc54b8;
        uRam000000018057fd40 = 0x5dcdec8afe96047f;
        uRam000000018057fd48 = 0x8df348181d4372de;
        uRam000000018057fd50 = 0xb49c3dd7424ec380;
        DAT_180580158 = 0.3660254037844386;
        DAT_180580160 = 0.21132486540518713;
        uRam0000000180580168 = 0x3fd3c6ef372fe950;
        uRam0000000180580170 = 0x3fc1b06d1d200913;
        lVar34 = 0;
        do {
          bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
          (&DAT_18057fd58)[lVar34] = bVar3;
          (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
          (&DAT_18057fd59)[lVar34] = bVar3;
          (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          lVar34 = lVar34 + 2;
        } while (lVar34 != 0x200);
        auVar171 = ZEXT1664(auVar171._0_16_);
        auVar182 = ZEXT1664(auVar182._0_16_);
        auVar174 = ZEXT1664(auVar174._0_16_);
        auVar199 = ZEXT1664(auVar199._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      auVar94._0_8_ = (dVar177 * 0.7 + dVar132 * -0.7) * 0.32;
      auVar94._8_8_ = (dVar177 * 0.41 + dVar132 * 0.41) * 0.32;
      auVar84 = vshufpd_avx(auVar94,auVar94,1);
      dVar132 = (auVar94._0_8_ + auVar84._0_8_) * DAT_180580158;
      auVar85._0_8_ = auVar94._0_8_ + dVar132;
      auVar85._8_8_ = auVar94._8_8_ + dVar132;
      auVar119._0_4_ = (int)auVar85._0_8_;
      auVar119._4_4_ = (int)auVar85._8_8_;
      auVar119._8_8_ = 0;
      auVar84 = vcvtdq2pd_avx(auVar119);
      auVar84 = vcmppd_avx(auVar85,auVar84,1);
      auVar84 = vshufps_avx(auVar84,auVar84,0xe8);
      auVar11._0_4_ = auVar84._0_4_ + auVar119._0_4_;
      auVar11._4_4_ = auVar84._4_4_ + auVar119._4_4_;
      auVar11._8_4_ = auVar84._8_4_;
      auVar11._12_4_ = auVar84._12_4_;
      dVar132 = DAT_180580160 * (double)(int)(auVar11._0_4_ + auVar11._4_4_);
      auVar84 = vcvtdq2pd_avx(auVar11);
      auVar134._8_8_ = dVar132;
      auVar134._0_8_ = dVar132;
      auVar84 = vsubpd_avx(auVar84,auVar134);
      auVar93 = vsubpd_avx(auVar94,auVar84);
      auVar84 = vshufpd_avx(auVar93,auVar93,1);
      dVar113 = auVar93._0_8_;
      dVar92 = auVar84._0_8_;
      dVar132 = 0.0;
      dVar185 = auVar171._0_8_;
      if (dVar113 <= dVar92) {
        dVar169 = dVar185;
        dVar185 = 0.0;
      }
      else {
        dVar169 = 0.0;
      }
      uVar68 = auVar11._0_4_ & 0xff;
      uVar66 = (ulonglong)(auVar11._4_4_ & 0xff);
      dVar183 = (0.5 - dVar113 * dVar113) - dVar92 * dVar92;
      if (0.0 <= dVar183) {
        dVar132 = dVar183 * dVar183 * dVar183 * dVar183 *
                  (dVar113 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]]
                              * 0x18) +
                  dVar92 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]] *
                            0x18));
      }
      dVar185 = DAT_180580160 + (dVar113 - dVar185);
      dVar169 = DAT_180580160 + (dVar92 - dVar169);
      dVar20 = (0.5 - dVar185 * dVar185) - dVar169 * dVar169;
      dVar151 = 0.0;
      dVar183 = 0.0;
      if (0.0 <= dVar20) {
        dVar183 = dVar20 * dVar20 * dVar20 * dVar20 *
                  (dVar185 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)(dVar92 < dVar113) +
                                     (ulonglong)
                                     ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68)
                                    ] * 0x18) +
                  dVar169 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar92 < dVar113) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68)]
                             * 0x18));
      }
      dVar185 = DAT_180580160 + DAT_180580160 + dVar113 + -1.0;
      dVar92 = DAT_180580160 + DAT_180580160 + dVar92 + -1.0;
      dVar113 = (0.5 - dVar185 * dVar185) - dVar92 * dVar92;
      if (0.0 <= dVar113) {
        dVar151 = dVar113 * dVar113 * dVar113 * dVar113 *
                  (dVar185 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68]
                              * 0x18) +
                  dVar92 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff59)
                                  [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68] *
                            0x18));
      }
      *(char *)((longlong)puVar59 + 0xd) =
           ((float)((dVar132 + dVar183 + dVar151) * 70.0) * 0.05 + fVar130 <= 0.25) * '\x03' +
           '\x01';
      dVar132 = auVar182._0_8_ * auVar174._0_8_ + 554004.0;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
        memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
        _DAT_18057fc58 = 0xd830f5a5b89a097;
        uRam000000018057fc60 = 0xe107e9c235605fc9;
        uRam000000018057fc68 = 0x63088e451e67248c;
        uRam000000018057fc70 = 0x9406be170a15f025;
        _DAT_18057fc78 = 0x3ec51a004bea78f7;
        uRam000000018057fc80 = 0x200b2375cbdbfc5e;
        uRam000000018057fc88 = 0x573895ed5821b139;
        uRam000000018057fc90 = 0xaf44a8ab887d14ae;
        _DAT_18057fc98 = 0xa61b308b8647a54a;
        uRam000000018057fca0 = 0x7ae56f53e79e924d;
        uRam000000018057fca8 = 0x295c69dce685d33c;
        uRam000000018057fcb0 = 0x368f66f428f52e37;
        _DAT_18057fcb8 = 0x4950d801a13f1941;
        uRam000000018057fcc0 = 0xa91259d0bb844cd1;
        uRam000000018057fcc8 = 0x569fbc748287c4c8;
        uRam000000018057fcd0 = 0x4003baadc66d64a4;
        _DAT_18057fcd8 = 0xca057b7cfae2d934;
        uRam000000018057fce0 = 0xd45552ff7e769326;
        uRam000000018057fce8 = 0x113a102fe33bcecf;
        uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
        _DAT_18057fcf8 = 0x46a39a2c0298f877;
        uRam000000018057fd00 = 0x9ac2ba79b6599dd;
        uRam000000018057fd08 = 0x6e6c6213fd271681;
        uRam000000018057fd10 = 0x6870b9b2e8e0714f;
        _DAT_18057fd18 = 0xc1f222fbe461f6da;
        uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
        uRam000000018057fd28 = 0x6bef0ef9eb913351;
        uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
        _DAT_18057fd38 = 0x2d327973b0cc54b8;
        uRam000000018057fd40 = 0x5dcdec8afe96047f;
        uRam000000018057fd48 = 0x8df348181d4372de;
        uRam000000018057fd50 = 0xb49c3dd7424ec380;
        DAT_180580158 = 0.3660254037844386;
        DAT_180580160 = 0.21132486540518713;
        uRam0000000180580168 = 0x3fd3c6ef372fe950;
        uRam0000000180580170 = 0x3fc1b06d1d200913;
        lVar34 = 0;
        do {
          bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
          (&DAT_18057fd58)[lVar34] = bVar3;
          (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
          (&DAT_18057fd59)[lVar34] = bVar3;
          (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          lVar34 = lVar34 + 2;
        } while (lVar34 != 0x200);
        auVar171 = ZEXT1664(auVar171._0_16_);
        auVar182 = ZEXT1664(auVar182._0_16_);
        auVar174 = ZEXT1664(auVar174._0_16_);
        auVar199 = ZEXT1664(auVar199._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      auVar95._0_8_ = ((dVar83 + 798732974.0) * 0.7 + dVar132 * -0.7) * 0.32;
      auVar95._8_8_ = ((dVar83 + 798732974.0) * 0.41 + dVar132 * 0.41) * 0.32;
      auVar84 = vshufpd_avx(auVar95,auVar95,1);
      dVar132 = (auVar95._0_8_ + auVar84._0_8_) * DAT_180580158;
      auVar86._0_8_ = auVar95._0_8_ + dVar132;
      auVar86._8_8_ = auVar95._8_8_ + dVar132;
      auVar120._0_4_ = (int)auVar86._0_8_;
      auVar120._4_4_ = (int)auVar86._8_8_;
      auVar120._8_8_ = 0;
      auVar84 = vcvtdq2pd_avx(auVar120);
      auVar84 = vcmppd_avx(auVar86,auVar84,1);
      auVar84 = vshufps_avx(auVar84,auVar84,0xe8);
      auVar12._0_4_ = auVar84._0_4_ + auVar120._0_4_;
      auVar12._4_4_ = auVar84._4_4_ + auVar120._4_4_;
      auVar12._8_4_ = auVar84._8_4_;
      auVar12._12_4_ = auVar84._12_4_;
      dVar132 = DAT_180580160 * (double)(int)(auVar12._0_4_ + auVar12._4_4_);
      auVar84 = vcvtdq2pd_avx(auVar12);
      auVar135._8_8_ = dVar132;
      auVar135._0_8_ = dVar132;
      auVar84 = vsubpd_avx(auVar84,auVar135);
      auVar93 = vsubpd_avx(auVar95,auVar84);
      auVar84 = vshufpd_avx(auVar93,auVar93,1);
      dVar113 = auVar93._0_8_;
      dVar92 = auVar84._0_8_;
      dVar132 = 0.0;
      dVar185 = auVar171._0_8_;
      if (dVar113 <= dVar92) {
        dVar169 = dVar185;
        dVar185 = 0.0;
      }
      else {
        dVar169 = 0.0;
      }
      uVar68 = auVar12._0_4_ & 0xff;
      uVar66 = (ulonglong)(auVar12._4_4_ & 0xff);
      dVar183 = (0.5 - dVar113 * dVar113) - dVar92 * dVar92;
      if (0.0 <= dVar183) {
        dVar132 = dVar183 * dVar183 * dVar183 * dVar183 *
                  (dVar113 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]]
                              * 0x18) +
                  dVar92 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]] *
                            0x18));
      }
      dVar185 = DAT_180580160 + (dVar113 - dVar185);
      dVar169 = DAT_180580160 + (dVar92 - dVar169);
      dVar20 = (0.5 - dVar185 * dVar185) - dVar169 * dVar169;
      dVar151 = 0.0;
      dVar183 = 0.0;
      if (0.0 <= dVar20) {
        dVar183 = dVar20 * dVar20 * dVar20 * dVar20 *
                  (dVar185 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)(dVar92 < dVar113) +
                                     (ulonglong)
                                     ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68)
                                    ] * 0x18) +
                  dVar169 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar92 < dVar113) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68)]
                             * 0x18));
      }
      dVar185 = DAT_180580160 + DAT_180580160 + dVar113 + -1.0;
      dVar92 = DAT_180580160 + DAT_180580160 + dVar92 + -1.0;
      dVar113 = (0.5 - dVar185 * dVar185) - dVar92 * dVar92;
      if (0.0 <= dVar113) {
        dVar151 = dVar113 * dVar113 * dVar113 * dVar113 *
                  (dVar185 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68]
                              * 0x18) +
                  dVar92 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff59)
                                  [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68] *
                            0x18));
      }
      fVar130 = (float)((dVar132 + dVar183 + dVar151) * 70.0) * 4.0;
      dVar132 = auVar182._0_8_ * auVar174._0_8_ + 240994.0;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
        memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
        _DAT_18057fc58 = 0xd830f5a5b89a097;
        uRam000000018057fc60 = 0xe107e9c235605fc9;
        uRam000000018057fc68 = 0x63088e451e67248c;
        uRam000000018057fc70 = 0x9406be170a15f025;
        _DAT_18057fc78 = 0x3ec51a004bea78f7;
        uRam000000018057fc80 = 0x200b2375cbdbfc5e;
        uRam000000018057fc88 = 0x573895ed5821b139;
        uRam000000018057fc90 = 0xaf44a8ab887d14ae;
        _DAT_18057fc98 = 0xa61b308b8647a54a;
        uRam000000018057fca0 = 0x7ae56f53e79e924d;
        uRam000000018057fca8 = 0x295c69dce685d33c;
        uRam000000018057fcb0 = 0x368f66f428f52e37;
        _DAT_18057fcb8 = 0x4950d801a13f1941;
        uRam000000018057fcc0 = 0xa91259d0bb844cd1;
        uRam000000018057fcc8 = 0x569fbc748287c4c8;
        uRam000000018057fcd0 = 0x4003baadc66d64a4;
        _DAT_18057fcd8 = 0xca057b7cfae2d934;
        uRam000000018057fce0 = 0xd45552ff7e769326;
        uRam000000018057fce8 = 0x113a102fe33bcecf;
        uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
        _DAT_18057fcf8 = 0x46a39a2c0298f877;
        uRam000000018057fd00 = 0x9ac2ba79b6599dd;
        uRam000000018057fd08 = 0x6e6c6213fd271681;
        uRam000000018057fd10 = 0x6870b9b2e8e0714f;
        _DAT_18057fd18 = 0xc1f222fbe461f6da;
        uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
        uRam000000018057fd28 = 0x6bef0ef9eb913351;
        uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
        _DAT_18057fd38 = 0x2d327973b0cc54b8;
        uRam000000018057fd40 = 0x5dcdec8afe96047f;
        uRam000000018057fd48 = 0x8df348181d4372de;
        uRam000000018057fd50 = 0xb49c3dd7424ec380;
        DAT_180580158 = 0.3660254037844386;
        DAT_180580160 = 0.21132486540518713;
        uRam0000000180580168 = 0x3fd3c6ef372fe950;
        uRam0000000180580170 = 0x3fc1b06d1d200913;
        lVar34 = 0;
        do {
          bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
          (&DAT_18057fd58)[lVar34] = bVar3;
          (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
          (&DAT_18057fd59)[lVar34] = bVar3;
          (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          lVar34 = lVar34 + 2;
        } while (lVar34 != 0x200);
        auVar171 = ZEXT1664(auVar171._0_16_);
        auVar182 = ZEXT1664(auVar182._0_16_);
        auVar174 = ZEXT1664(auVar174._0_16_);
        auVar199 = ZEXT1664(auVar199._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      auVar96._0_8_ = ((dVar83 + 884984.0) * 0.7 + dVar132 * -0.7) * 0.32;
      auVar96._8_8_ = ((dVar83 + 884984.0) * 0.41 + dVar132 * 0.41) * 0.32;
      auVar84 = vshufpd_avx(auVar96,auVar96,1);
      dVar132 = (auVar96._0_8_ + auVar84._0_8_) * DAT_180580158;
      auVar87._0_8_ = auVar96._0_8_ + dVar132;
      auVar87._8_8_ = auVar96._8_8_ + dVar132;
      auVar121._0_4_ = (int)auVar87._0_8_;
      auVar121._4_4_ = (int)auVar87._8_8_;
      auVar121._8_8_ = 0;
      auVar84 = vcvtdq2pd_avx(auVar121);
      auVar84 = vcmppd_avx(auVar87,auVar84,1);
      auVar84 = vshufps_avx(auVar84,auVar84,0xe8);
      auVar13._0_4_ = auVar84._0_4_ + auVar121._0_4_;
      auVar13._4_4_ = auVar84._4_4_ + auVar121._4_4_;
      auVar13._8_4_ = auVar84._8_4_;
      auVar13._12_4_ = auVar84._12_4_;
      dVar132 = DAT_180580160 * (double)(int)(auVar13._0_4_ + auVar13._4_4_);
      auVar84 = vcvtdq2pd_avx(auVar13);
      auVar136._8_8_ = dVar132;
      auVar136._0_8_ = dVar132;
      auVar84 = vsubpd_avx(auVar84,auVar136);
      auVar93 = vsubpd_avx(auVar96,auVar84);
      auVar84 = vshufpd_avx(auVar93,auVar93,1);
      dVar113 = auVar93._0_8_;
      dVar92 = auVar84._0_8_;
      dVar132 = 0.0;
      dVar185 = auVar171._0_8_;
      if (dVar113 <= dVar92) {
        dVar169 = dVar185;
        dVar185 = 0.0;
      }
      else {
        dVar169 = 0.0;
      }
      uVar68 = auVar13._0_4_ & 0xff;
      uVar66 = (ulonglong)(auVar13._4_4_ & 0xff);
      dVar183 = (0.5 - dVar113 * dVar113) - dVar92 * dVar92;
      if (0.0 <= dVar183) {
        dVar132 = dVar183 * dVar183 * dVar183 * dVar183 *
                  (dVar113 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]]
                              * 0x18) +
                  dVar92 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]] *
                            0x18));
      }
      dVar185 = DAT_180580160 + (dVar113 - dVar185);
      dVar169 = DAT_180580160 + (dVar92 - dVar169);
      dVar20 = (0.5 - dVar185 * dVar185) - dVar169 * dVar169;
      dVar151 = 0.0;
      dVar183 = 0.0;
      if (0.0 <= dVar20) {
        dVar183 = dVar20 * dVar20 * dVar20 * dVar20 *
                  (dVar185 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)(dVar92 < dVar113) +
                                     (ulonglong)
                                     ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68)
                                    ] * 0x18) +
                  dVar169 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar92 < dVar113) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68)]
                             * 0x18));
      }
      dVar185 = DAT_180580160 + DAT_180580160 + dVar113 + -1.0;
      dVar92 = DAT_180580160 + DAT_180580160 + dVar92 + -1.0;
      dVar113 = (0.5 - dVar185 * dVar185) - dVar92 * dVar92;
      if (0.0 <= dVar113) {
        dVar151 = dVar113 * dVar113 * dVar113 * dVar113 *
                  (dVar185 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68]
                              * 0x18) +
                  dVar92 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff59)
                                  [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68] *
                            0x18));
      }
      fVar79 = (float)((dVar132 + dVar183 + dVar151) * 70.0) * 4.0;
      uVar68 = uVar31 * 0x165667b1 + 0x62e63861 + uVar65 * 0x27d4eb2f;
      uVar68 = (uVar68 >> 0xd ^ uVar68) * 0x4bf19f61;
      uVar68 = (((uVar68 >> 0x10 ^ uVar68) % 3 + uVar31) / 3) * 3;
      uVar73 = uVar65 * 0x27d4eb2f + uVar31 * 0x165667b1 + -0x20ad2fc2;
      uVar73 = (uVar73 >> 0xd ^ uVar73) * 0x4bf19f61;
      uVar73 = (((uVar73 >> 0x10 ^ uVar73) % 3 + uVar65) / 3) * 3;
      auVar175._0_8_ = FUN_18035dd30(param_1,uVar68,uVar73);
      auVar175._8_56_ = extraout_var;
      auVar84 = auVar175._0_16_;
      fVar80 = (float)auVar175._0_8_;
      if (0.0 < fVar80) {
        fVar149 = (fVar80 + -1.75) * 4.0;
        auVar174 = ZEXT464((uint)fVar149);
        auVar93 = ZEXT416((uint)fVar149);
        fVar149 = fVar80 * 70.0;
        dVar132 = (double)uVar73 * 0.3 + 90084.0;
        dVar185 = (double)uVar68 * 0.3 + 823.0;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          FUN_1804d5384(&DAT_180580178);
          auVar93 = auVar174._0_16_;
          auVar84 = ZEXT416((uint)fVar80);
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = 0xd830f5a5b89a097;
            uRam000000018057fc60 = 0xe107e9c235605fc9;
            uRam000000018057fc68 = 0x63088e451e67248c;
            uRam000000018057fc70 = 0x9406be170a15f025;
            _DAT_18057fc78 = 0x3ec51a004bea78f7;
            uRam000000018057fc80 = 0x200b2375cbdbfc5e;
            uRam000000018057fc88 = 0x573895ed5821b139;
            uRam000000018057fc90 = 0xaf44a8ab887d14ae;
            _DAT_18057fc98 = 0xa61b308b8647a54a;
            uRam000000018057fca0 = 0x7ae56f53e79e924d;
            uRam000000018057fca8 = 0x295c69dce685d33c;
            uRam000000018057fcb0 = 0x368f66f428f52e37;
            _DAT_18057fcb8 = 0x4950d801a13f1941;
            uRam000000018057fcc0 = 0xa91259d0bb844cd1;
            uRam000000018057fcc8 = 0x569fbc748287c4c8;
            uRam000000018057fcd0 = 0x4003baadc66d64a4;
            _DAT_18057fcd8 = 0xca057b7cfae2d934;
            uRam000000018057fce0 = 0xd45552ff7e769326;
            uRam000000018057fce8 = 0x113a102fe33bcecf;
            uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
            _DAT_18057fcf8 = 0x46a39a2c0298f877;
            uRam000000018057fd00 = 0x9ac2ba79b6599dd;
            uRam000000018057fd08 = 0x6e6c6213fd271681;
            uRam000000018057fd10 = 0x6870b9b2e8e0714f;
            _DAT_18057fd18 = 0xc1f222fbe461f6da;
            uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
            uRam000000018057fd28 = 0x6bef0ef9eb913351;
            uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
            _DAT_18057fd38 = 0x2d327973b0cc54b8;
            uRam000000018057fd40 = 0x5dcdec8afe96047f;
            uRam000000018057fd48 = 0x8df348181d4372de;
            uRam000000018057fd50 = 0xb49c3dd7424ec380;
            DAT_180580158 = 0.3660254037844386;
            DAT_180580160 = 0.21132486540518713;
            uRam0000000180580168 = 0x3fd3c6ef372fe950;
            uRam0000000180580170 = 0x3fc1b06d1d200913;
            lVar34 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
              (&DAT_18057fd58)[lVar34] = bVar3;
              (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
              (&DAT_18057fd59)[lVar34] = bVar3;
              (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar34 = lVar34 + 2;
            } while (lVar34 != 0x200);
            auVar171 = ZEXT1664(auVar171._0_16_);
            auVar182 = ZEXT1664(auVar182._0_16_);
            auVar174 = ZEXT1664(auVar174._0_16_);
            _Init_thread_footer(&DAT_180580178);
            auVar93 = auVar174._0_16_;
            auVar84 = ZEXT416((uint)fVar80);
          }
        }
        auVar122._0_8_ = (dVar185 * 0.7 + dVar132 * -0.7) * 0.32;
        auVar122._8_8_ = (dVar185 * 0.41 + dVar132 * 0.41) * 0.32;
        auVar116 = vshufpd_avx(auVar122,auVar122,1);
        dVar132 = (auVar122._0_8_ + auVar116._0_8_) * DAT_180580158;
        auVar97._0_8_ = auVar122._0_8_ + dVar132;
        auVar97._8_8_ = auVar122._8_8_ + dVar132;
        auVar137._0_4_ = (int)auVar97._0_8_;
        auVar137._4_4_ = (int)auVar97._8_8_;
        auVar137._8_8_ = 0;
        auVar116 = vcvtdq2pd_avx(auVar137);
        auVar116 = vcmppd_avx(auVar97,auVar116,1);
        auVar116 = vshufps_avx(auVar116,auVar116,0xe8);
        auVar14._0_4_ = auVar116._0_4_ + auVar137._0_4_;
        auVar14._4_4_ = auVar116._4_4_ + auVar137._4_4_;
        auVar14._8_4_ = auVar116._8_4_;
        auVar14._12_4_ = auVar116._12_4_;
        dVar132 = DAT_180580160 * (double)(int)(auVar14._0_4_ + auVar14._4_4_);
        auVar116 = vcvtdq2pd_avx(auVar14);
        auVar154._8_8_ = dVar132;
        auVar154._0_8_ = dVar132;
        auVar116 = vsubpd_avx(auVar116,auVar154);
        auVar114 = vsubpd_avx(auVar122,auVar116);
        auVar116 = vshufpd_avx(auVar114,auVar114,1);
        dVar113 = auVar114._0_8_;
        dVar92 = auVar116._0_8_;
        dVar132 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar113 <= dVar92) {
          dVar169 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar169 = 0.0;
        }
        uVar68 = auVar14._0_4_ & 0xff;
        uVar66 = (ulonglong)(auVar14._4_4_ & 0xff);
        dVar183 = (0.5 - dVar113 * dVar113) - dVar92 * dVar92;
        if (0.0 <= dVar183) {
          dVar132 = dVar183 * dVar183 * dVar183 * dVar183 *
                    (dVar113 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]]
                              * 0x18));
        }
        dVar185 = DAT_180580160 + (dVar113 - dVar185);
        dVar169 = DAT_180580160 + (dVar92 - dVar169);
        dVar20 = (0.5 - dVar185 * dVar185) - dVar169 * dVar169;
        dVar151 = 0.0;
        dVar183 = 0.0;
        if (0.0 <= dVar20) {
          dVar183 = (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar92 < dVar113) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] +
                                       uVar68)] * 0x18) +
                    dVar169 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar92 < dVar113) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68
                                      )] * 0x18)) * dVar20 * dVar20 * dVar20 * dVar20;
        }
        dVar185 = DAT_180580160 + DAT_180580160 + dVar113 + -1.0;
        dVar92 = DAT_180580160 + DAT_180580160 + dVar92 + -1.0;
        dVar113 = (0.5 - dVar185 * dVar185) - dVar92 * dVar92;
        if (0.0 <= dVar113) {
          dVar151 = dVar113 * dVar113 * dVar113 * dVar113 *
                    (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68]
                              * 0x18));
        }
        auVar93 = vmaxss_avx(auVar93,ZEXT816(0));
        *puVar59 = (ushort)(int)(fVar149 * ((1.0 - auVar93._0_4_) *
                                            ((float)((dVar183 + dVar132 + dVar151) * 70.0) * 0.5 +
                                            0.5) + auVar93._0_4_) + (float)*puVar59);
        auVar174 = ZEXT1664(ZEXT816(0x3fb999999999999a));
        auVar199 = ZEXT1664(ZEXT816(0x3fa999999999999a));
      }
      auVar93 = ZEXT816(0);
      auVar175 = ZEXT1664(CONCAT124(auVar171._4_12_,(float)(int)uVar47));
      fVar80 = auVar84._0_4_;
      if (fVar80 < 1.0) {
        fVar130 = fVar130 + (float)(int)uVar30;
        fVar79 = (float)(int)uVar47 + fVar79;
        auVar146 = ZEXT464(0x47c35000);
        auVar116 = auVar146._0_16_;
        if ((uVar27 & 1) == 0) {
          if (bVar40 == 0) goto LAB_180355438;
LAB_1803564f7:
          fVar131 = fVar76;
          fVar149 = fVar75;
          if (0.0 < fVar81) {
            auVar186._0_12_ = ZEXT812(0);
            auVar186._12_4_ = 0;
            auVar160._0_4_ = ((fVar130 - fVar75) * fVar173 + (fVar79 - fVar76) * fVar176) / fVar81;
            auVar160._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar114 = vmaxss_avx(auVar186,auVar160);
            auVar93 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar160,1);
            auVar187._8_4_ = 0x3f800000;
            auVar187._0_8_ = 0x3f8000003f800000;
            auVar187._12_4_ = 0x3f800000;
            auVar114 = vblendvps_avx(auVar114,auVar187,auVar93);
            fVar149 = fVar75 + auVar114._0_4_ * fVar173;
            auVar93 = SUB6416(ZEXT864(0),0);
            fVar131 = fVar76 + auVar114._0_4_ * fVar176;
          }
          auVar116 = vminss_avx(ZEXT416((uint)((fVar130 - fVar149) * (fVar130 - fVar149) +
                                              (fVar79 - fVar131) * (fVar79 - fVar131))),auVar116);
          auVar146 = ZEXT1664(auVar116);
          if (bVar41 != 0) goto LAB_1803565ae;
LAB_180355446:
          auVar116 = auVar146._0_16_;
          if (bVar39 >> 3 == 0) goto LAB_180355451;
LAB_180356662:
          fVar131 = fVar76;
          fVar149 = fVar75;
          if (0.0 < fVar6) {
            auVar190._0_12_ = ZEXT812(0);
            auVar190._12_4_ = 0;
            auVar162._0_4_ =
                 ((fVar130 - fVar75) * fVar180 + (fVar79 - fVar76) * (float)iVar43) / fVar6;
            auVar162._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar114 = vmaxss_avx(auVar190,auVar162);
            auVar93 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar162,1);
            auVar191._8_4_ = 0x3f800000;
            auVar191._0_8_ = 0x3f8000003f800000;
            auVar191._12_4_ = 0x3f800000;
            auVar114 = vblendvps_avx(auVar114,auVar191,auVar93);
            fVar149 = fVar75 + auVar114._0_4_ * fVar180;
            auVar93 = ZEXT816(0);
            fVar131 = fVar76 + auVar114._0_4_ * (float)iVar43;
          }
          auVar116 = vminss_avx(ZEXT416((uint)((fVar130 - fVar149) * (fVar130 - fVar149) +
                                              (fVar79 - fVar131) * (fVar79 - fVar131))),auVar116);
          fVar130 = auVar116._0_4_;
        }
        else {
          fVar131 = fVar76;
          fVar149 = fVar75;
          if (0.0 < fVar197) {
            auVar144._0_4_ = ((fVar130 - fVar75) * fVar167 + (fVar79 - fVar76) * fVar170) / fVar197;
            auVar144._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar116 = vmaxss_avx(ZEXT816(0),auVar144);
            auVar93 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar144,1);
            auVar184._8_4_ = 0x3f800000;
            auVar184._0_8_ = 0x3f8000003f800000;
            auVar184._12_4_ = 0x3f800000;
            auVar116 = vblendvps_avx(auVar116,auVar184,auVar93);
            fVar149 = auVar116._0_4_ * fVar167 + fVar75;
            auVar93 = SUB6416(ZEXT864(0),0);
            fVar131 = fVar76 + auVar116._0_4_ * fVar170;
          }
          auVar116 = vminss_avx(ZEXT416((uint)((fVar130 - fVar149) * (fVar130 - fVar149) +
                                              (fVar79 - fVar131) * (fVar79 - fVar131))),
                                ZEXT416(0x47c35000));
          auVar146 = ZEXT1664(auVar116);
          if (bVar40 != 0) goto LAB_1803564f7;
LAB_180355438:
          auVar116 = auVar146._0_16_;
          if (bVar41 == 0) goto LAB_180355446;
LAB_1803565ae:
          fVar131 = fVar76;
          fVar149 = fVar75;
          if (0.0 < fVar82) {
            auVar188._0_12_ = ZEXT812(0);
            auVar188._12_4_ = 0;
            auVar161._0_4_ =
                 ((fVar130 - fVar75) * fVar178 + (fVar79 - fVar76) * (float)iVar70) / fVar82;
            auVar161._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar114 = vmaxss_avx(auVar188,auVar161);
            auVar93 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar161,1);
            auVar189._8_4_ = 0x3f800000;
            auVar189._0_8_ = 0x3f8000003f800000;
            auVar189._12_4_ = 0x3f800000;
            auVar114 = vblendvps_avx(auVar114,auVar189,auVar93);
            fVar149 = fVar75 + auVar114._0_4_ * fVar178;
            auVar93 = SUB6416(ZEXT864(0),0);
            fVar131 = fVar76 + auVar114._0_4_ * (float)iVar70;
          }
          auVar116 = vminss_avx(ZEXT416((uint)((fVar130 - fVar149) * (fVar130 - fVar149) +
                                              (fVar79 - fVar131) * (fVar79 - fVar131))),auVar116);
          auVar146 = ZEXT1664(auVar116);
          if (bVar39 >> 3 != 0) goto LAB_180356662;
LAB_180355451:
          fVar130 = auVar146._0_4_;
        }
        if (fVar130 <= 0.7225) {
          *(undefined1 *)((longlong)puVar59 + 0xd) = 2;
          auVar116 = vminss_avx(SUB6416(ZEXT464(0x41200000),0),ZEXT416((uint)(fVar80 * 100.0)));
          auVar93 = vcmpss_avx(ZEXT416((uint)(fVar80 * 100.0)),auVar93,1);
          *(char *)(puVar59 + 6) = (char)(int)(float)(~auVar93._0_4_ & auVar116._0_4_);
        }
      }
      auVar146 = ZEXT464(0x3f800000);
      if (0.5 <= fVar80) {
LAB_1803559d0:
        fVar130 = auVar146._0_4_ * 15.0;
        dVar132 = auVar182._0_8_ * auVar199._0_8_ + 125153.0;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar175 = ZEXT1664(auVar84);
          FUN_1804d5384(&DAT_180580178);
          auVar84 = auVar175._0_16_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = 0xd830f5a5b89a097;
            uRam000000018057fc60 = 0xe107e9c235605fc9;
            uRam000000018057fc68 = 0x63088e451e67248c;
            uRam000000018057fc70 = 0x9406be170a15f025;
            _DAT_18057fc78 = 0x3ec51a004bea78f7;
            uRam000000018057fc80 = 0x200b2375cbdbfc5e;
            uRam000000018057fc88 = 0x573895ed5821b139;
            uRam000000018057fc90 = 0xaf44a8ab887d14ae;
            _DAT_18057fc98 = 0xa61b308b8647a54a;
            uRam000000018057fca0 = 0x7ae56f53e79e924d;
            uRam000000018057fca8 = 0x295c69dce685d33c;
            uRam000000018057fcb0 = 0x368f66f428f52e37;
            _DAT_18057fcb8 = 0x4950d801a13f1941;
            uRam000000018057fcc0 = 0xa91259d0bb844cd1;
            uRam000000018057fcc8 = 0x569fbc748287c4c8;
            uRam000000018057fcd0 = 0x4003baadc66d64a4;
            _DAT_18057fcd8 = 0xca057b7cfae2d934;
            uRam000000018057fce0 = 0xd45552ff7e769326;
            uRam000000018057fce8 = 0x113a102fe33bcecf;
            uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
            _DAT_18057fcf8 = 0x46a39a2c0298f877;
            uRam000000018057fd00 = 0x9ac2ba79b6599dd;
            uRam000000018057fd08 = 0x6e6c6213fd271681;
            uRam000000018057fd10 = 0x6870b9b2e8e0714f;
            _DAT_18057fd18 = 0xc1f222fbe461f6da;
            uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
            uRam000000018057fd28 = 0x6bef0ef9eb913351;
            uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
            _DAT_18057fd38 = 0x2d327973b0cc54b8;
            uRam000000018057fd40 = 0x5dcdec8afe96047f;
            uRam000000018057fd48 = 0x8df348181d4372de;
            uRam000000018057fd50 = 0xb49c3dd7424ec380;
            DAT_180580158 = 0.3660254037844386;
            DAT_180580160 = 0.21132486540518713;
            uRam0000000180580168 = 0x3fd3c6ef372fe950;
            uRam0000000180580170 = 0x3fc1b06d1d200913;
            lVar34 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
              (&DAT_18057fd58)[lVar34] = bVar3;
              (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
              (&DAT_18057fd59)[lVar34] = bVar3;
              (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar34 = lVar34 + 2;
            } while (lVar34 != 0x200);
            auVar171 = ZEXT1664(auVar171._0_16_);
            auVar182 = ZEXT1664(auVar182._0_16_);
            auVar146 = ZEXT1664(auVar146._0_16_);
            auVar175 = ZEXT1664(auVar175._0_16_);
            auVar174 = ZEXT1664(auVar174._0_16_);
            auVar199 = ZEXT1664(auVar199._0_16_);
            _Init_thread_footer(&DAT_180580178);
            auVar84 = auVar175._0_16_;
          }
        }
        fVar79 = auVar146._0_4_;
        auVar125._0_8_ = (dVar181 * 0.7 + dVar132 * -0.7) * 0.32;
        auVar125._8_8_ = (dVar181 * 0.41 + dVar132 * 0.41) * 0.32;
        auVar93 = vshufpd_avx(auVar125,auVar125,1);
        dVar132 = (auVar125._0_8_ + auVar93._0_8_) * DAT_180580158;
        auVar101._0_8_ = auVar125._0_8_ + dVar132;
        auVar101._8_8_ = auVar125._8_8_ + dVar132;
        auVar140._0_4_ = (int)auVar101._0_8_;
        auVar140._4_4_ = (int)auVar101._8_8_;
        auVar140._8_8_ = 0;
        auVar93 = vcvtdq2pd_avx(auVar140);
        auVar93 = vcmppd_avx(auVar101,auVar93,1);
        auVar93 = vshufps_avx(auVar93,auVar93,0xe8);
        auVar17._0_4_ = auVar93._0_4_ + auVar140._0_4_;
        auVar17._4_4_ = auVar93._4_4_ + auVar140._4_4_;
        auVar17._8_4_ = auVar93._8_4_;
        auVar17._12_4_ = auVar93._12_4_;
        dVar132 = DAT_180580160 * (double)(int)(auVar17._0_4_ + auVar17._4_4_);
        auVar93 = vcvtdq2pd_avx(auVar17);
        auVar157._8_8_ = dVar132;
        auVar157._0_8_ = dVar132;
        auVar93 = vsubpd_avx(auVar93,auVar157);
        auVar116 = vsubpd_avx(auVar125,auVar93);
        auVar93 = vshufpd_avx(auVar116,auVar116,1);
        dVar113 = auVar116._0_8_;
        dVar92 = auVar93._0_8_;
        dVar132 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar113 <= dVar92) {
          dVar169 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar169 = 0.0;
        }
        uVar68 = auVar17._0_4_ & 0xff;
        uVar66 = (ulonglong)(auVar17._4_4_ & 0xff);
        dVar183 = (0.5 - dVar113 * dVar113) - dVar92 * dVar92;
        if (0.0 <= dVar183) {
          dVar132 = dVar183 * dVar183 * dVar183 * dVar183 *
                    (dVar113 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]]
                              * 0x18));
        }
        dVar185 = DAT_180580160 + (dVar113 - dVar185);
        dVar169 = DAT_180580160 + (dVar92 - dVar169);
        dVar20 = (0.5 - dVar185 * dVar185) - dVar169 * dVar169;
        dVar151 = 0.0;
        dVar183 = 0.0;
        if (0.0 <= dVar20) {
          dVar183 = (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar92 < dVar113) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] +
                                       uVar68)] * 0x18) +
                    dVar169 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar92 < dVar113) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68
                                      )] * 0x18)) * dVar20 * dVar20 * dVar20 * dVar20;
        }
        dVar185 = DAT_180580160 + DAT_180580160 + dVar113 + -1.0;
        dVar92 = DAT_180580160 + DAT_180580160 + dVar92 + -1.0;
        dVar113 = (0.5 - dVar185 * dVar185) - dVar92 * dVar92;
        if (0.0 <= dVar113) {
          dVar151 = dVar113 * dVar113 * dVar113 * dVar113 *
                    (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68]
                              * 0x18));
        }
        auVar93 = ZEXT416((uint)(fVar130 * ((float)((dVar183 + dVar132 + dVar151) * 70.0) + 1.0) +
                                (float)*puVar59));
        auVar116 = vmaxss_avx(ZEXT416(0) << 0x20,auVar93);
        fVar130 = 0.5;
        auVar93 = vcmpss_avx(SUB6416(ZEXT464(0x477fff00),0),auVar93,1);
        auVar141._8_4_ = 0x477fff80;
        auVar141._0_8_ = 0x477fff80477fff80;
        auVar141._12_4_ = 0x477fff80;
        auVar93 = vblendvps_avx(ZEXT416((uint)(auVar116._0_4_ + 0.5)),auVar141,auVar93);
        *puVar59 = (ushort)(int)auVar93._0_4_;
        dVar132 = auVar182._0_8_ * auVar199._0_8_ + 6654.0;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar175 = ZEXT1664(auVar84);
          FUN_1804d5384(&DAT_180580178);
          fVar79 = auVar146._0_4_;
          auVar84 = auVar175._0_16_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = 0xd830f5a5b89a097;
            uRam000000018057fc60 = 0xe107e9c235605fc9;
            uRam000000018057fc68 = 0x63088e451e67248c;
            uRam000000018057fc70 = 0x9406be170a15f025;
            _DAT_18057fc78 = 0x3ec51a004bea78f7;
            uRam000000018057fc80 = 0x200b2375cbdbfc5e;
            uRam000000018057fc88 = 0x573895ed5821b139;
            uRam000000018057fc90 = 0xaf44a8ab887d14ae;
            _DAT_18057fc98 = 0xa61b308b8647a54a;
            uRam000000018057fca0 = 0x7ae56f53e79e924d;
            uRam000000018057fca8 = 0x295c69dce685d33c;
            uRam000000018057fcb0 = 0x368f66f428f52e37;
            _DAT_18057fcb8 = 0x4950d801a13f1941;
            uRam000000018057fcc0 = 0xa91259d0bb844cd1;
            uRam000000018057fcc8 = 0x569fbc748287c4c8;
            uRam000000018057fcd0 = 0x4003baadc66d64a4;
            _DAT_18057fcd8 = 0xca057b7cfae2d934;
            uRam000000018057fce0 = 0xd45552ff7e769326;
            uRam000000018057fce8 = 0x113a102fe33bcecf;
            uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
            _DAT_18057fcf8 = 0x46a39a2c0298f877;
            uRam000000018057fd00 = 0x9ac2ba79b6599dd;
            uRam000000018057fd08 = 0x6e6c6213fd271681;
            uRam000000018057fd10 = 0x6870b9b2e8e0714f;
            _DAT_18057fd18 = 0xc1f222fbe461f6da;
            uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
            uRam000000018057fd28 = 0x6bef0ef9eb913351;
            uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
            _DAT_18057fd38 = 0x2d327973b0cc54b8;
            uRam000000018057fd40 = 0x5dcdec8afe96047f;
            uRam000000018057fd48 = 0x8df348181d4372de;
            uRam000000018057fd50 = 0xb49c3dd7424ec380;
            DAT_180580158 = 0.3660254037844386;
            DAT_180580160 = 0.21132486540518713;
            uRam0000000180580168 = 0x3fd3c6ef372fe950;
            uRam0000000180580170 = 0x3fc1b06d1d200913;
            lVar34 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
              (&DAT_18057fd58)[lVar34] = bVar3;
              (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
              (&DAT_18057fd59)[lVar34] = bVar3;
              (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar34 = lVar34 + 2;
            } while (lVar34 != 0x200);
            auVar171 = ZEXT1664(auVar171._0_16_);
            auVar182 = ZEXT1664(auVar182._0_16_);
            auVar175 = ZEXT1664(auVar175._0_16_);
            auVar146 = ZEXT1664(auVar146._0_16_);
            auVar174 = ZEXT1664(auVar174._0_16_);
            auVar199 = ZEXT1664(auVar199._0_16_);
            _Init_thread_footer(&DAT_180580178);
            fVar79 = auVar146._0_4_;
            auVar84 = auVar175._0_16_;
          }
        }
        auVar126._0_8_ = (dVar198 * 0.7 + dVar132 * -0.7) * 0.32;
        auVar126._8_8_ = (dVar198 * 0.41 + dVar132 * 0.41) * 0.32;
        auVar93 = vshufpd_avx(auVar126,auVar126,1);
        dVar132 = (auVar126._0_8_ + auVar93._0_8_) * DAT_180580158;
        auVar102._0_8_ = auVar126._0_8_ + dVar132;
        auVar102._8_8_ = auVar126._8_8_ + dVar132;
        auVar142._0_4_ = (int)auVar102._0_8_;
        auVar142._4_4_ = (int)auVar102._8_8_;
        auVar142._8_8_ = 0;
        auVar93 = vcvtdq2pd_avx(auVar142);
        auVar93 = vcmppd_avx(auVar102,auVar93,1);
        auVar93 = vshufps_avx(auVar93,auVar93,0xe8);
        auVar18._0_4_ = auVar93._0_4_ + auVar142._0_4_;
        auVar18._4_4_ = auVar93._4_4_ + auVar142._4_4_;
        auVar18._8_4_ = auVar93._8_4_;
        auVar18._12_4_ = auVar93._12_4_;
        dVar132 = DAT_180580160 * (double)(int)(auVar18._0_4_ + auVar18._4_4_);
        auVar93 = vcvtdq2pd_avx(auVar18);
        auVar158._8_8_ = dVar132;
        auVar158._0_8_ = dVar132;
        auVar93 = vsubpd_avx(auVar93,auVar158);
        auVar116 = vsubpd_avx(auVar126,auVar93);
        auVar93 = vshufpd_avx(auVar116,auVar116,1);
        dVar113 = auVar116._0_8_;
        dVar92 = auVar93._0_8_;
        dVar132 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar113 <= dVar92) {
          dVar169 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar169 = 0.0;
        }
        uVar68 = auVar18._0_4_ & 0xff;
        uVar66 = (ulonglong)(auVar18._4_4_ & 0xff);
        dVar183 = (0.5 - dVar113 * dVar113) - dVar92 * dVar92;
        if (0.0 <= dVar183) {
          dVar132 = dVar183 * dVar183 * dVar183 * dVar183 *
                    (dVar113 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]]
                              * 0x18));
        }
        dVar185 = DAT_180580160 + (dVar113 - dVar185);
        dVar169 = DAT_180580160 + (dVar92 - dVar169);
        dVar20 = (0.5 - dVar185 * dVar185) - dVar169 * dVar169;
        dVar151 = 0.0;
        dVar183 = 0.0;
        if (0.0 <= dVar20) {
          dVar183 = dVar20 * dVar20 * dVar20 * dVar20 *
                    (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar92 < dVar113) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] +
                                       uVar68)] * 0x18) +
                    dVar169 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar92 < dVar113) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68
                                      )] * 0x18));
        }
        dVar185 = DAT_180580160 + DAT_180580160 + dVar113 + -1.0;
        dVar92 = DAT_180580160 + DAT_180580160 + dVar92 + -1.0;
        dVar113 = (0.5 - dVar185 * dVar185) - dVar92 * dVar92;
        if (0.0 <= dVar113) {
          dVar151 = dVar113 * dVar113 * dVar113 * dVar113 *
                    (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68]
                              * 0x18));
        }
        auVar93 = vminss_avx(ZEXT416((uint)(auVar84._0_4_ * 10.0)),SUB6416(ZEXT464(0x3f800000),0));
        fVar80 = auVar93._0_4_ + fVar130 * ((float)((dVar132 + dVar183 + dVar151) * 70.0) + 1.0);
        if ((*(byte *)((longlong)puVar59 + 0xd) & 0xfe) == 2) {
          fVar80 = fVar130 * fVar80;
        }
        fVar79 = fVar79 * fVar80 * 20.0;
        dVar132 = auVar182._0_8_ * 0.15 + 64554.0;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar175 = ZEXT1664(auVar84);
          FUN_1804d5384(&DAT_180580178);
          auVar84 = auVar175._0_16_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = 0xd830f5a5b89a097;
            uRam000000018057fc60 = 0xe107e9c235605fc9;
            uRam000000018057fc68 = 0x63088e451e67248c;
            uRam000000018057fc70 = 0x9406be170a15f025;
            _DAT_18057fc78 = 0x3ec51a004bea78f7;
            uRam000000018057fc80 = 0x200b2375cbdbfc5e;
            uRam000000018057fc88 = 0x573895ed5821b139;
            uRam000000018057fc90 = 0xaf44a8ab887d14ae;
            _DAT_18057fc98 = 0xa61b308b8647a54a;
            uRam000000018057fca0 = 0x7ae56f53e79e924d;
            uRam000000018057fca8 = 0x295c69dce685d33c;
            uRam000000018057fcb0 = 0x368f66f428f52e37;
            _DAT_18057fcb8 = 0x4950d801a13f1941;
            uRam000000018057fcc0 = 0xa91259d0bb844cd1;
            uRam000000018057fcc8 = 0x569fbc748287c4c8;
            uRam000000018057fcd0 = 0x4003baadc66d64a4;
            _DAT_18057fcd8 = 0xca057b7cfae2d934;
            uRam000000018057fce0 = 0xd45552ff7e769326;
            uRam000000018057fce8 = 0x113a102fe33bcecf;
            uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
            _DAT_18057fcf8 = 0x46a39a2c0298f877;
            uRam000000018057fd00 = 0x9ac2ba79b6599dd;
            uRam000000018057fd08 = 0x6e6c6213fd271681;
            uRam000000018057fd10 = 0x6870b9b2e8e0714f;
            _DAT_18057fd18 = 0xc1f222fbe461f6da;
            uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
            uRam000000018057fd28 = 0x6bef0ef9eb913351;
            uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
            _DAT_18057fd38 = 0x2d327973b0cc54b8;
            uRam000000018057fd40 = 0x5dcdec8afe96047f;
            uRam000000018057fd48 = 0x8df348181d4372de;
            uRam000000018057fd50 = 0xb49c3dd7424ec380;
            DAT_180580158 = 0.3660254037844386;
            DAT_180580160 = 0.21132486540518713;
            uRam0000000180580168 = 0x3fd3c6ef372fe950;
            uRam0000000180580170 = 0x3fc1b06d1d200913;
            lVar34 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
              (&DAT_18057fd58)[lVar34] = bVar3;
              (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
              (&DAT_18057fd59)[lVar34] = bVar3;
              (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar34 = lVar34 + 2;
            } while (lVar34 != 0x200);
            auVar171 = ZEXT1664(auVar171._0_16_);
            auVar182 = ZEXT1664(auVar182._0_16_);
            auVar175 = ZEXT1664(auVar175._0_16_);
            auVar174 = ZEXT1664(auVar174._0_16_);
            auVar199 = ZEXT1664(auVar199._0_16_);
            _Init_thread_footer(&DAT_180580178);
            auVar84 = auVar175._0_16_;
          }
        }
        auVar127._0_8_ = (dVar5 * 0.7 + dVar132 * -0.7) * 0.32;
        auVar127._8_8_ = (dVar5 * 0.41 + dVar132 * 0.41) * 0.32;
        auVar93 = vshufpd_avx(auVar127,auVar127,1);
        dVar132 = (auVar127._0_8_ + auVar93._0_8_) * DAT_180580158;
        auVar103._0_8_ = auVar127._0_8_ + dVar132;
        auVar103._8_8_ = auVar127._8_8_ + dVar132;
        auVar143._0_4_ = (int)auVar103._0_8_;
        auVar143._4_4_ = (int)auVar103._8_8_;
        auVar143._8_8_ = 0;
        auVar93 = vcvtdq2pd_avx(auVar143);
        auVar93 = vcmppd_avx(auVar103,auVar93,1);
        auVar93 = vshufps_avx(auVar93,auVar93,0xe8);
        auVar19._0_4_ = auVar93._0_4_ + auVar143._0_4_;
        auVar19._4_4_ = auVar93._4_4_ + auVar143._4_4_;
        auVar19._8_4_ = auVar93._8_4_;
        auVar19._12_4_ = auVar93._12_4_;
        dVar132 = DAT_180580160 * (double)(int)(auVar19._0_4_ + auVar19._4_4_);
        auVar93 = vcvtdq2pd_avx(auVar19);
        auVar159._8_8_ = dVar132;
        auVar159._0_8_ = dVar132;
        auVar93 = vsubpd_avx(auVar93,auVar159);
        auVar116 = vsubpd_avx(auVar127,auVar93);
        auVar93 = vshufpd_avx(auVar116,auVar116,1);
        dVar113 = auVar116._0_8_;
        dVar92 = auVar93._0_8_;
        dVar132 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar113 <= dVar92) {
          dVar169 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar169 = 0.0;
        }
        uVar68 = auVar19._0_4_ & 0xff;
        uVar66 = (ulonglong)(auVar19._4_4_ & 0xff);
        dVar183 = (0.5 - dVar113 * dVar113) - dVar92 * dVar92;
        if (0.0 <= dVar183) {
          dVar132 = dVar183 * dVar183 * dVar183 * dVar183 *
                    (dVar113 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]]
                              * 0x18));
        }
        dVar185 = DAT_180580160 + (dVar113 - dVar185);
        dVar169 = DAT_180580160 + (dVar92 - dVar169);
        dVar20 = (0.5 - dVar185 * dVar185) - dVar169 * dVar169;
        dVar151 = 0.0;
        dVar183 = 0.0;
        if (0.0 <= dVar20) {
          dVar183 = (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar92 < dVar113) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] +
                                       uVar68)] * 0x18) +
                    dVar169 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar92 < dVar113) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68
                                      )] * 0x18)) * dVar20 * dVar20 * dVar20 * dVar20;
        }
        dVar185 = DAT_180580160 + DAT_180580160 + dVar113 + -1.0;
        dVar92 = DAT_180580160 + DAT_180580160 + dVar92 + -1.0;
        dVar113 = (0.5 - dVar185 * dVar185) - dVar92 * dVar92;
        if (0.0 <= dVar113) {
          dVar151 = dVar113 * dVar113 * dVar113 * dVar113 *
                    (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68]
                              * 0x18));
        }
        auVar175 = ZEXT1664(ZEXT816(0));
        auVar93 = ZEXT416((uint)(fVar79 * (float)((dVar183 + dVar132 + dVar151) * 70.0) +
                                (float)*puVar59));
        auVar116 = vmaxss_avx(ZEXT816(0),auVar93);
        auVar93 = vcmpss_avx(SUB6416(ZEXT464(0x477fff00),0),auVar93,1);
        auVar133._8_4_ = 0x477fff80;
        auVar133._0_8_ = 0x477fff80477fff80;
        auVar133._12_4_ = 0x477fff80;
        auVar93 = vblendvps_avx(ZEXT416((uint)(fVar130 + auVar116._0_4_)),auVar133,auVar93);
        *puVar59 = (ushort)(int)auVar93._0_4_;
        if (((char)puVar59[9] == '\0') && (4 < (byte)(*(char *)((longlong)puVar59 + 0xd) - 5U))) {
          uVar68 = 0x3e;
          if (uVar47 < 0x3e) {
            uVar68 = uVar47;
          }
          if ((uVar30 - 1 <= uVar28 + 1) && (uVar73 = uVar30 - 1, uVar47 - 1 <= uVar68 + 1)) {
            do {
              uVar68 = local_314;
              iVar49 = uVar48 + local_2f0;
              do {
                if ((*(byte *)(param_4 + 0x13 + (ulonglong)(uVar68 & 0xfc0 | uVar73 & 0x3f) * 0x18)
                    & 0xfe) == 2) goto LAB_18035481c;
                uVar68 = uVar68 + 0x40;
                iVar49 = iVar49 + -1;
              } while (iVar49 != 0);
              bVar74 = uVar73 != uVar28 + 1;
              uVar73 = uVar73 + 1;
            } while (bVar74);
          }
          uVar48 = 0x3c;
          if (uVar47 < 0x3c) {
            uVar48 = uVar47;
          }
          if ((uVar30 - 3 <= uVar45 + 3) && (uVar68 = uVar30 - 3, uVar47 - 3 <= uVar48 + 3)) {
            do {
              uVar47 = local_2f8;
              iVar49 = uVar46 + iVar32;
              do {
                if ((byte)(*(char *)(param_4 + 0x13 +
                                    (ulonglong)(uVar47 & 0xfc0 | uVar68 & 0x3f) * 0x18) - 5U) < 5)
                goto LAB_18035481c;
                uVar47 = uVar47 + 0x40;
                iVar49 = iVar49 + -1;
              } while (iVar49 != 0);
              bVar74 = uVar68 != uVar45 + 3;
              uVar68 = uVar68 + 1;
            } while (bVar74);
          }
          auVar146 = ZEXT1664(auVar84);
          dVar185 = 9823.0;
          dVar132 = auVar182._0_8_ * 0.075 + 9823.0;
          if (*(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c) <
              DAT_180580178) {
            auVar175 = ZEXT864((ulonglong)dVar132);
            FUN_1804d5384(&DAT_180580178);
            dVar132 = auVar175._0_8_;
            if (DAT_180580178 == -1) {
              memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
              memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
              _DAT_18057fc58 = 0xd830f5a5b89a097;
              uRam000000018057fc60 = 0xe107e9c235605fc9;
              uRam000000018057fc68 = 0x63088e451e67248c;
              uRam000000018057fc70 = 0x9406be170a15f025;
              _DAT_18057fc78 = 0x3ec51a004bea78f7;
              uRam000000018057fc80 = 0x200b2375cbdbfc5e;
              uRam000000018057fc88 = 0x573895ed5821b139;
              uRam000000018057fc90 = 0xaf44a8ab887d14ae;
              _DAT_18057fc98 = 0xa61b308b8647a54a;
              uRam000000018057fca0 = 0x7ae56f53e79e924d;
              uRam000000018057fca8 = 0x295c69dce685d33c;
              uRam000000018057fcb0 = 0x368f66f428f52e37;
              _DAT_18057fcb8 = 0x4950d801a13f1941;
              uRam000000018057fcc0 = 0xa91259d0bb844cd1;
              uRam000000018057fcc8 = 0x569fbc748287c4c8;
              uRam000000018057fcd0 = 0x4003baadc66d64a4;
              _DAT_18057fcd8 = 0xca057b7cfae2d934;
              uRam000000018057fce0 = 0xd45552ff7e769326;
              uRam000000018057fce8 = 0x113a102fe33bcecf;
              uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
              _DAT_18057fcf8 = 0x46a39a2c0298f877;
              uRam000000018057fd00 = 0x9ac2ba79b6599dd;
              uRam000000018057fd08 = 0x6e6c6213fd271681;
              uRam000000018057fd10 = 0x6870b9b2e8e0714f;
              _DAT_18057fd18 = 0xc1f222fbe461f6da;
              uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
              uRam000000018057fd28 = 0x6bef0ef9eb913351;
              uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
              _DAT_18057fd38 = 0x2d327973b0cc54b8;
              uRam000000018057fd40 = 0x5dcdec8afe96047f;
              uRam000000018057fd48 = 0x8df348181d4372de;
              uRam000000018057fd50 = 0xb49c3dd7424ec380;
              DAT_180580158 = 0.3660254037844386;
              DAT_180580160 = 0.21132486540518713;
              uRam0000000180580168 = 0x3fd3c6ef372fe950;
              uRam0000000180580170 = 0x3fc1b06d1d200913;
              lVar34 = 0;
              do {
                bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
                (&DAT_18057fd58)[lVar34] = bVar3;
                (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
                (&DAT_18057fd59)[lVar34] = bVar3;
                (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                lVar34 = lVar34 + 2;
              } while (lVar34 != 0x200);
              auVar146 = ZEXT1664(auVar146._0_16_);
              auVar171 = ZEXT1664(auVar171._0_16_);
              auVar182 = ZEXT1664(auVar182._0_16_);
              auVar174 = ZEXT1664(auVar175._0_16_);
              _Init_thread_footer(&DAT_180580178);
              dVar132 = auVar174._0_8_;
              auVar174 = ZEXT1664(ZEXT816(0x3fb999999999999a));
              auVar199 = ZEXT1664(ZEXT816(0x3fa999999999999a));
              fVar130 = 0.5;
              dVar185 = 9823.0;
            }
          }
          auVar179._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar150 * 0.075 + 8432.0,dVar132);
          auVar179._8_56_ = extraout_var_00;
          auVar179 = ZEXT1664(auVar179._0_16_);
          dVar185 = auVar182._0_8_ * 0.75 + dVar185;
          if (*(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c) <
              DAT_180580178) {
            auVar175 = ZEXT864((ulonglong)dVar185);
            FUN_1804d5384(&DAT_180580178);
            dVar185 = auVar175._0_8_;
            if (DAT_180580178 == -1) {
              memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
              memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
              _DAT_18057fc58 = 0xd830f5a5b89a097;
              uRam000000018057fc60 = 0xe107e9c235605fc9;
              uRam000000018057fc68 = 0x63088e451e67248c;
              uRam000000018057fc70 = 0x9406be170a15f025;
              _DAT_18057fc78 = 0x3ec51a004bea78f7;
              uRam000000018057fc80 = 0x200b2375cbdbfc5e;
              uRam000000018057fc88 = 0x573895ed5821b139;
              uRam000000018057fc90 = 0xaf44a8ab887d14ae;
              _DAT_18057fc98 = 0xa61b308b8647a54a;
              uRam000000018057fca0 = 0x7ae56f53e79e924d;
              uRam000000018057fca8 = 0x295c69dce685d33c;
              uRam000000018057fcb0 = 0x368f66f428f52e37;
              _DAT_18057fcb8 = 0x4950d801a13f1941;
              uRam000000018057fcc0 = 0xa91259d0bb844cd1;
              uRam000000018057fcc8 = 0x569fbc748287c4c8;
              uRam000000018057fcd0 = 0x4003baadc66d64a4;
              _DAT_18057fcd8 = 0xca057b7cfae2d934;
              uRam000000018057fce0 = 0xd45552ff7e769326;
              uRam000000018057fce8 = 0x113a102fe33bcecf;
              uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
              _DAT_18057fcf8 = 0x46a39a2c0298f877;
              uRam000000018057fd00 = 0x9ac2ba79b6599dd;
              uRam000000018057fd08 = 0x6e6c6213fd271681;
              uRam000000018057fd10 = 0x6870b9b2e8e0714f;
              _DAT_18057fd18 = 0xc1f222fbe461f6da;
              uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
              uRam000000018057fd28 = 0x6bef0ef9eb913351;
              uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
              _DAT_18057fd38 = 0x2d327973b0cc54b8;
              uRam000000018057fd40 = 0x5dcdec8afe96047f;
              uRam000000018057fd48 = 0x8df348181d4372de;
              uRam000000018057fd50 = 0xb49c3dd7424ec380;
              DAT_180580158 = 0.3660254037844386;
              DAT_180580160 = 0.21132486540518713;
              uRam0000000180580168 = 0x3fd3c6ef372fe950;
              uRam0000000180580170 = 0x3fc1b06d1d200913;
              lVar34 = 0;
              do {
                bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
                (&DAT_18057fd58)[lVar34] = bVar3;
                (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
                (&DAT_18057fd59)[lVar34] = bVar3;
                (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                lVar34 = lVar34 + 2;
              } while (lVar34 != 0x200);
              auVar146 = ZEXT1664(auVar146._0_16_);
              auVar171 = ZEXT1664(auVar171._0_16_);
              auVar179 = ZEXT1664(auVar179._0_16_);
              auVar182 = ZEXT1664(auVar182._0_16_);
              auVar174 = ZEXT1664(auVar175._0_16_);
              _Init_thread_footer(&DAT_180580178);
              dVar185 = auVar174._0_8_;
              auVar174 = ZEXT1664(ZEXT816(0x3fb999999999999a));
              auVar199 = ZEXT1664(ZEXT816(0x3fa999999999999a));
              fVar130 = 0.5;
            }
          }
          fVar79 = (float)FUN_1800e2760(&DAT_18057f738,dVar150 * 0.75 + 8432.0,dVar185);
          auVar175 = ZEXT1664(ZEXT816(0));
          fVar79 = auVar179._0_4_ * 0.9 + fVar79 * 0.1 + -0.5;
          auVar84 = ZEXT416((uint)(fVar79 + fVar79));
          auVar93 = vminss_avx(SUB6416(ZEXT464(0x40000000),0),auVar84);
          auVar84 = vcmpss_avx(auVar84,ZEXT816(0),1);
          fVar79 = (float)(~auVar84._0_4_ & auVar93._0_4_);
          if (0.0 < auVar146._0_4_) {
            dVar132 = auVar182._0_8_ * 0.086 + 90056.0;
            if (*(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c)
                < DAT_180580178) {
              auVar182 = ZEXT864((ulonglong)dVar132);
              FUN_1804d5384(&DAT_180580178);
              dVar132 = auVar182._0_8_;
              if (DAT_180580178 == -1) {
                memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                _DAT_18057fc58 = 0xd830f5a5b89a097;
                uRam000000018057fc60 = 0xe107e9c235605fc9;
                uRam000000018057fc68 = 0x63088e451e67248c;
                uRam000000018057fc70 = 0x9406be170a15f025;
                _DAT_18057fc78 = 0x3ec51a004bea78f7;
                uRam000000018057fc80 = 0x200b2375cbdbfc5e;
                uRam000000018057fc88 = 0x573895ed5821b139;
                uRam000000018057fc90 = 0xaf44a8ab887d14ae;
                _DAT_18057fc98 = 0xa61b308b8647a54a;
                uRam000000018057fca0 = 0x7ae56f53e79e924d;
                uRam000000018057fca8 = 0x295c69dce685d33c;
                uRam000000018057fcb0 = 0x368f66f428f52e37;
                _DAT_18057fcb8 = 0x4950d801a13f1941;
                uRam000000018057fcc0 = 0xa91259d0bb844cd1;
                uRam000000018057fcc8 = 0x569fbc748287c4c8;
                uRam000000018057fcd0 = 0x4003baadc66d64a4;
                _DAT_18057fcd8 = 0xca057b7cfae2d934;
                uRam000000018057fce0 = 0xd45552ff7e769326;
                uRam000000018057fce8 = 0x113a102fe33bcecf;
                uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
                _DAT_18057fcf8 = 0x46a39a2c0298f877;
                uRam000000018057fd00 = 0x9ac2ba79b6599dd;
                uRam000000018057fd08 = 0x6e6c6213fd271681;
                uRam000000018057fd10 = 0x6870b9b2e8e0714f;
                _DAT_18057fd18 = 0xc1f222fbe461f6da;
                uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
                uRam000000018057fd28 = 0x6bef0ef9eb913351;
                uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
                _DAT_18057fd38 = 0x2d327973b0cc54b8;
                uRam000000018057fd40 = 0x5dcdec8afe96047f;
                uRam000000018057fd48 = 0x8df348181d4372de;
                uRam000000018057fd50 = 0xb49c3dd7424ec380;
                DAT_180580158 = 0.3660254037844386;
                DAT_180580160 = 0.21132486540518713;
                uRam0000000180580168 = 0x3fd3c6ef372fe950;
                uRam0000000180580170 = 0x3fc1b06d1d200913;
                lVar34 = 0;
                do {
                  bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
                  (&DAT_18057fd58)[lVar34] = bVar3;
                  (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                  bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
                  (&DAT_18057fd59)[lVar34] = bVar3;
                  (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                  lVar34 = lVar34 + 2;
                } while (lVar34 != 0x200);
                auVar146 = ZEXT1664(auVar146._0_16_);
                auVar171 = ZEXT1664(auVar171._0_16_);
                auVar174 = ZEXT1664(auVar182._0_16_);
                _Init_thread_footer(&DAT_180580178);
                dVar132 = auVar174._0_8_;
                auVar174 = ZEXT1664(ZEXT816(0x3fb999999999999a));
                auVar199 = ZEXT1664(ZEXT816(0x3fa999999999999a));
                fVar130 = 0.5;
                auVar175 = ZEXT1264(ZEXT812(0));
              }
            }
            fVar80 = (float)FUN_1800e2760(&DAT_18057f738,dVar132,dVar150 * 0.086 + 112003.0);
            auVar84 = ZEXT416((uint)((fVar130 + fVar80) * 0.75));
            auVar93 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar84);
            auVar84 = vcmpss_avx(auVar84,auVar175._0_16_,1);
            fVar80 = (float)(~auVar84._0_4_ & auVar93._0_4_);
            fVar79 = fVar79 + auVar146._0_4_ * fVar80 * fVar80 * fVar80;
          }
          if (auVar175._0_4_ < fVar79) {
            auVar84 = ZEXT416((uint)(fVar79 * 50.0 + 10.0 + (float)(byte)puVar59[6]));
            auVar93 = vmaxss_avx(auVar175._0_16_,auVar84);
            auVar84 = vcmpss_avx(SUB6416(ZEXT464(0x437f0000),0),auVar84,1);
            auVar128._8_4_ = 0x437f0000;
            auVar128._0_8_ = 0x437f0000437f0000;
            auVar128._12_4_ = 0x437f0000;
            auVar84 = vblendvps_avx(auVar93,auVar128,auVar84);
            *(char *)(puVar59 + 6) = (char)(int)auVar84._0_4_;
            *(undefined1 *)(puVar59 + 5) = 0;
            if (0.02 < fVar79) {
              if ((*(int *)(*(longlong *)
                             ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                           0x3c) < DAT_180580178) &&
                 (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                _DAT_18057fc58 = 0xd830f5a5b89a097;
                uRam000000018057fc60 = 0xe107e9c235605fc9;
                uRam000000018057fc68 = 0x63088e451e67248c;
                uRam000000018057fc70 = 0x9406be170a15f025;
                _DAT_18057fc78 = 0x3ec51a004bea78f7;
                uRam000000018057fc80 = 0x200b2375cbdbfc5e;
                uRam000000018057fc88 = 0x573895ed5821b139;
                uRam000000018057fc90 = 0xaf44a8ab887d14ae;
                _DAT_18057fc98 = 0xa61b308b8647a54a;
                uRam000000018057fca0 = 0x7ae56f53e79e924d;
                uRam000000018057fca8 = 0x295c69dce685d33c;
                uRam000000018057fcb0 = 0x368f66f428f52e37;
                _DAT_18057fcb8 = 0x4950d801a13f1941;
                uRam000000018057fcc0 = 0xa91259d0bb844cd1;
                uRam000000018057fcc8 = 0x569fbc748287c4c8;
                uRam000000018057fcd0 = 0x4003baadc66d64a4;
                _DAT_18057fcd8 = 0xca057b7cfae2d934;
                uRam000000018057fce0 = 0xd45552ff7e769326;
                uRam000000018057fce8 = 0x113a102fe33bcecf;
                uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
                _DAT_18057fcf8 = 0x46a39a2c0298f877;
                uRam000000018057fd00 = 0x9ac2ba79b6599dd;
                uRam000000018057fd08 = 0x6e6c6213fd271681;
                uRam000000018057fd10 = 0x6870b9b2e8e0714f;
                _DAT_18057fd18 = 0xc1f222fbe461f6da;
                uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
                uRam000000018057fd28 = 0x6bef0ef9eb913351;
                uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
                _DAT_18057fd38 = 0x2d327973b0cc54b8;
                uRam000000018057fd40 = 0x5dcdec8afe96047f;
                uRam000000018057fd48 = 0x8df348181d4372de;
                uRam000000018057fd50 = 0xb49c3dd7424ec380;
                DAT_180580158 = 0.3660254037844386;
                DAT_180580160 = 0.21132486540518713;
                uRam0000000180580168 = 0x3fd3c6ef372fe950;
                uRam0000000180580170 = 0x3fc1b06d1d200913;
                lVar34 = 0;
                do {
                  bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
                  (&DAT_18057fd58)[lVar34] = bVar3;
                  (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                  bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
                  (&DAT_18057fd59)[lVar34] = bVar3;
                  (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                  lVar34 = lVar34 + 2;
                } while (lVar34 != 0x200);
                auVar171 = ZEXT1664(auVar171._0_16_);
                _Init_thread_footer(&DAT_180580178);
                auVar174 = ZEXT1664(ZEXT816(0x3fb999999999999a));
                auVar199 = ZEXT1664(ZEXT816(0x3fa999999999999a));
                fVar130 = 0.5;
                auVar175 = ZEXT1264(ZEXT812(0));
              }
              fVar79 = (float)FUN_1800e2760(&DAT_18057f738,(double)(uVar31 * 7 + 0x18080),
                                            (double)(uVar65 * 7 + 0x2727));
              if (auVar175._0_4_ < fVar79) {
                *(undefined1 *)((longlong)puVar59 + 0xd) = 4;
              }
            }
          }
        }
      }
      else {
        dVar132 = auVar182._0_8_ * auVar174._0_8_ + 66636.0;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar146 = ZEXT1664(auVar84);
          FUN_1804d5384(&DAT_180580178);
          auVar84 = auVar146._0_16_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = 0xd830f5a5b89a097;
            uRam000000018057fc60 = 0xe107e9c235605fc9;
            uRam000000018057fc68 = 0x63088e451e67248c;
            uRam000000018057fc70 = 0x9406be170a15f025;
            _DAT_18057fc78 = 0x3ec51a004bea78f7;
            uRam000000018057fc80 = 0x200b2375cbdbfc5e;
            uRam000000018057fc88 = 0x573895ed5821b139;
            uRam000000018057fc90 = 0xaf44a8ab887d14ae;
            _DAT_18057fc98 = 0xa61b308b8647a54a;
            uRam000000018057fca0 = 0x7ae56f53e79e924d;
            uRam000000018057fca8 = 0x295c69dce685d33c;
            uRam000000018057fcb0 = 0x368f66f428f52e37;
            _DAT_18057fcb8 = 0x4950d801a13f1941;
            uRam000000018057fcc0 = 0xa91259d0bb844cd1;
            uRam000000018057fcc8 = 0x569fbc748287c4c8;
            uRam000000018057fcd0 = 0x4003baadc66d64a4;
            _DAT_18057fcd8 = 0xca057b7cfae2d934;
            uRam000000018057fce0 = 0xd45552ff7e769326;
            uRam000000018057fce8 = 0x113a102fe33bcecf;
            uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
            _DAT_18057fcf8 = 0x46a39a2c0298f877;
            uRam000000018057fd00 = 0x9ac2ba79b6599dd;
            uRam000000018057fd08 = 0x6e6c6213fd271681;
            uRam000000018057fd10 = 0x6870b9b2e8e0714f;
            _DAT_18057fd18 = 0xc1f222fbe461f6da;
            uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
            uRam000000018057fd28 = 0x6bef0ef9eb913351;
            uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
            _DAT_18057fd38 = 0x2d327973b0cc54b8;
            uRam000000018057fd40 = 0x5dcdec8afe96047f;
            uRam000000018057fd48 = 0x8df348181d4372de;
            uRam000000018057fd50 = 0xb49c3dd7424ec380;
            DAT_180580158 = 0.3660254037844386;
            DAT_180580160 = 0.21132486540518713;
            uRam0000000180580168 = 0x3fd3c6ef372fe950;
            uRam0000000180580170 = 0x3fc1b06d1d200913;
            lVar34 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
              (&DAT_18057fd58)[lVar34] = bVar3;
              (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
              (&DAT_18057fd59)[lVar34] = bVar3;
              (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar34 = lVar34 + 2;
            } while (lVar34 != 0x200);
            auVar171 = ZEXT1664(auVar171._0_16_);
            auVar182 = ZEXT1664(auVar182._0_16_);
            auVar146 = ZEXT1664(auVar146._0_16_);
            auVar175 = ZEXT1664(auVar175._0_16_);
            auVar174 = ZEXT1664(auVar174._0_16_);
            auVar199 = ZEXT1664(auVar199._0_16_);
            _Init_thread_footer(&DAT_180580178);
            auVar84 = auVar146._0_16_;
          }
        }
        fVar130 = auVar175._0_4_;
        auVar123._0_8_ = ((dVar83 + 9823.0) * 0.7 + dVar132 * -0.7) * 0.32;
        auVar123._8_8_ = ((dVar83 + 9823.0) * 0.41 + dVar132 * 0.41) * 0.32;
        auVar93 = vshufpd_avx(auVar123,auVar123,1);
        dVar132 = (auVar123._0_8_ + auVar93._0_8_) * DAT_180580158;
        auVar98._0_8_ = auVar123._0_8_ + dVar132;
        auVar98._8_8_ = auVar123._8_8_ + dVar132;
        auVar138._0_4_ = (int)auVar98._0_8_;
        auVar138._4_4_ = (int)auVar98._8_8_;
        auVar138._8_8_ = 0;
        auVar93 = vcvtdq2pd_avx(auVar138);
        auVar93 = vcmppd_avx(auVar98,auVar93,1);
        auVar93 = vshufps_avx(auVar93,auVar93,0xe8);
        auVar15._0_4_ = auVar93._0_4_ + auVar138._0_4_;
        auVar15._4_4_ = auVar93._4_4_ + auVar138._4_4_;
        auVar15._8_4_ = auVar93._8_4_;
        auVar15._12_4_ = auVar93._12_4_;
        dVar132 = DAT_180580160 * (double)(int)(auVar15._0_4_ + auVar15._4_4_);
        auVar93 = vcvtdq2pd_avx(auVar15);
        auVar155._8_8_ = dVar132;
        auVar155._0_8_ = dVar132;
        auVar93 = vsubpd_avx(auVar93,auVar155);
        auVar116 = vsubpd_avx(auVar123,auVar93);
        auVar93 = vshufpd_avx(auVar116,auVar116,1);
        dVar113 = auVar116._0_8_;
        dVar92 = auVar93._0_8_;
        dVar132 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar113 <= dVar92) {
          dVar169 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar169 = 0.0;
        }
        uVar68 = auVar15._0_4_ & 0xff;
        uVar66 = (ulonglong)(auVar15._4_4_ & 0xff);
        dVar183 = (0.5 - dVar113 * dVar113) - dVar92 * dVar92;
        if (0.0 <= dVar183) {
          dVar132 = dVar183 * dVar183 * dVar183 * dVar183 *
                    (dVar113 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]]
                              * 0x18));
        }
        dVar185 = DAT_180580160 + (dVar113 - dVar185);
        dVar169 = DAT_180580160 + (dVar92 - dVar169);
        dVar20 = (0.5 - dVar185 * dVar185) - dVar169 * dVar169;
        dVar151 = 0.0;
        dVar183 = 0.0;
        if (0.0 <= dVar20) {
          dVar183 = dVar20 * dVar20 * dVar20 * dVar20 *
                    (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar92 < dVar113) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] +
                                       uVar68)] * 0x18) +
                    dVar169 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar92 < dVar113) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68
                                      )] * 0x18));
        }
        dVar185 = DAT_180580160 + DAT_180580160 + dVar113 + -1.0;
        dVar92 = DAT_180580160 + DAT_180580160 + dVar92 + -1.0;
        dVar113 = (0.5 - dVar185 * dVar185) - dVar92 * dVar92;
        if (0.0 <= dVar113) {
          dVar151 = dVar113 * dVar113 * dVar113 * dVar113 *
                    (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68]
                              * 0x18));
        }
        fVar79 = (float)((dVar132 + dVar183 + dVar151) * 70.0) * 10.0;
        dVar132 = auVar182._0_8_ * auVar174._0_8_ + 450033.0;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar146 = ZEXT1664(auVar84);
          FUN_1804d5384(&DAT_180580178);
          fVar130 = auVar175._0_4_;
          auVar84 = auVar146._0_16_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = 0xd830f5a5b89a097;
            uRam000000018057fc60 = 0xe107e9c235605fc9;
            uRam000000018057fc68 = 0x63088e451e67248c;
            uRam000000018057fc70 = 0x9406be170a15f025;
            _DAT_18057fc78 = 0x3ec51a004bea78f7;
            uRam000000018057fc80 = 0x200b2375cbdbfc5e;
            uRam000000018057fc88 = 0x573895ed5821b139;
            uRam000000018057fc90 = 0xaf44a8ab887d14ae;
            _DAT_18057fc98 = 0xa61b308b8647a54a;
            uRam000000018057fca0 = 0x7ae56f53e79e924d;
            uRam000000018057fca8 = 0x295c69dce685d33c;
            uRam000000018057fcb0 = 0x368f66f428f52e37;
            _DAT_18057fcb8 = 0x4950d801a13f1941;
            uRam000000018057fcc0 = 0xa91259d0bb844cd1;
            uRam000000018057fcc8 = 0x569fbc748287c4c8;
            uRam000000018057fcd0 = 0x4003baadc66d64a4;
            _DAT_18057fcd8 = 0xca057b7cfae2d934;
            uRam000000018057fce0 = 0xd45552ff7e769326;
            uRam000000018057fce8 = 0x113a102fe33bcecf;
            uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
            _DAT_18057fcf8 = 0x46a39a2c0298f877;
            uRam000000018057fd00 = 0x9ac2ba79b6599dd;
            uRam000000018057fd08 = 0x6e6c6213fd271681;
            uRam000000018057fd10 = 0x6870b9b2e8e0714f;
            _DAT_18057fd18 = 0xc1f222fbe461f6da;
            uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
            uRam000000018057fd28 = 0x6bef0ef9eb913351;
            uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
            _DAT_18057fd38 = 0x2d327973b0cc54b8;
            uRam000000018057fd40 = 0x5dcdec8afe96047f;
            uRam000000018057fd48 = 0x8df348181d4372de;
            uRam000000018057fd50 = 0xb49c3dd7424ec380;
            DAT_180580158 = 0.3660254037844386;
            DAT_180580160 = 0.21132486540518713;
            uRam0000000180580168 = 0x3fd3c6ef372fe950;
            uRam0000000180580170 = 0x3fc1b06d1d200913;
            lVar34 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 & 0xfe];
              (&DAT_18057fd58)[lVar34] = bVar3;
              (&DAT_18057ff58)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar34 + 1 & 0xff];
              (&DAT_18057fd59)[lVar34] = bVar3;
              (&DAT_18057ff59)[lVar34] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar34 = lVar34 + 2;
            } while (lVar34 != 0x200);
            auVar171 = ZEXT1664(auVar171._0_16_);
            auVar182 = ZEXT1664(auVar182._0_16_);
            auVar146 = ZEXT1664(auVar146._0_16_);
            auVar175 = ZEXT1664(auVar175._0_16_);
            auVar174 = ZEXT1664(auVar174._0_16_);
            auVar199 = ZEXT1664(auVar199._0_16_);
            _Init_thread_footer(&DAT_180580178);
            fVar130 = auVar175._0_4_;
            auVar84 = auVar146._0_16_;
          }
        }
        auVar124._0_8_ = ((dVar83 + 40039.0) * 0.7 + dVar132 * -0.7) * 0.32;
        auVar124._8_8_ = ((dVar83 + 40039.0) * 0.41 + dVar132 * 0.41) * 0.32;
        auVar93 = vshufpd_avx(auVar124,auVar124,1);
        dVar132 = (auVar124._0_8_ + auVar93._0_8_) * DAT_180580158;
        auVar99._0_8_ = auVar124._0_8_ + dVar132;
        auVar99._8_8_ = auVar124._8_8_ + dVar132;
        auVar139._0_4_ = (int)auVar99._0_8_;
        auVar139._4_4_ = (int)auVar99._8_8_;
        auVar139._8_8_ = 0;
        auVar93 = vcvtdq2pd_avx(auVar139);
        auVar93 = vcmppd_avx(auVar99,auVar93,1);
        auVar93 = vshufps_avx(auVar93,auVar93,0xe8);
        auVar16._0_4_ = auVar93._0_4_ + auVar139._0_4_;
        auVar16._4_4_ = auVar93._4_4_ + auVar139._4_4_;
        auVar16._8_4_ = auVar93._8_4_;
        auVar16._12_4_ = auVar93._12_4_;
        dVar132 = DAT_180580160 * (double)(int)(auVar16._0_4_ + auVar16._4_4_);
        auVar93 = vcvtdq2pd_avx(auVar16);
        auVar156._8_8_ = dVar132;
        auVar156._0_8_ = dVar132;
        auVar93 = vsubpd_avx(auVar93,auVar156);
        auVar116 = vsubpd_avx(auVar124,auVar93);
        auVar93 = vshufpd_avx(auVar116,auVar116,1);
        dVar113 = auVar116._0_8_;
        dVar92 = auVar93._0_8_;
        dVar132 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar113 <= dVar92) {
          dVar169 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar169 = 0.0;
        }
        uVar68 = auVar16._0_4_ & 0xff;
        uVar66 = (ulonglong)(auVar16._4_4_ & 0xff);
        dVar183 = (0.5 - dVar113 * dVar113) - dVar92 * dVar92;
        if (0.0 <= dVar183) {
          dVar132 = dVar183 * dVar183 * dVar183 * dVar183 *
                    (dVar113 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar68 + (ulonglong)(byte)(&DAT_18057fd58)[uVar66]]
                              * 0x18));
        }
        dVar185 = DAT_180580160 + (dVar113 - dVar185);
        dVar169 = DAT_180580160 + (dVar92 - dVar169);
        dVar20 = (0.5 - dVar185 * dVar185) - dVar169 * dVar169;
        dVar151 = 0.0;
        dVar183 = 0.0;
        if (0.0 <= dVar20) {
          dVar183 = (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar92 < dVar113) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] +
                                       uVar68)] * 0x18) +
                    dVar169 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar92 < dVar113) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar113 <= dVar92) + uVar66] + uVar68
                                      )] * 0x18)) * dVar20 * dVar20 * dVar20 * dVar20;
        }
        dVar185 = DAT_180580160 + DAT_180580160 + dVar113 + -1.0;
        dVar92 = DAT_180580160 + DAT_180580160 + dVar92 + -1.0;
        dVar113 = (0.5 - dVar185 * dVar185) - dVar92 * dVar92;
        if (0.0 <= dVar113) {
          dVar151 = dVar113 * dVar113 * dVar113 * dVar113 *
                    (dVar185 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68
                                      ] * 0x18) +
                    dVar92 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar66] + (ulonglong)uVar68]
                              * 0x18));
        }
        fVar79 = fVar79 + (float)(int)uVar30;
        fVar130 = fVar130 + (float)((dVar183 + dVar132 + dVar151) * 70.0) * 10.0;
        auVar146 = ZEXT464(0x47c35000);
        auVar93 = auVar146._0_16_;
        auVar175 = ZEXT1664(ZEXT816(0));
        if (bVar36 >> 3 == 0) {
          if (bVar38 == 0) goto LAB_18035596f;
LAB_1803567d2:
          fVar80 = fVar77;
          fVar149 = fVar78;
          if (0.0 < fVar8) {
            auVar163._0_4_ = ((fVar79 - fVar77) * fVar168 + (fVar130 - fVar78) * fVar148) / fVar8;
            auVar163._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar114 = vmaxss_avx(ZEXT816(0),auVar163);
            auVar116 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar163,1);
            auVar193._8_4_ = 0x3f800000;
            auVar193._0_8_ = 0x3f8000003f800000;
            auVar193._12_4_ = 0x3f800000;
            auVar116 = vblendvps_avx(auVar114,auVar193,auVar116);
            fVar80 = fVar77 + auVar116._0_4_ * fVar168;
            auVar175 = ZEXT864(0);
            fVar149 = fVar78 + auVar116._0_4_ * fVar148;
          }
          auVar93 = vminss_avx(ZEXT416((uint)((fVar79 - fVar80) * (fVar79 - fVar80) +
                                             (fVar130 - fVar149) * (fVar130 - fVar149))),auVar93);
          auVar146 = ZEXT1664(auVar93);
          if (bVar37 != 0) goto LAB_180356879;
LAB_18035597d:
          auVar93 = auVar146._0_16_;
          if ((uVar29 & 1) == 0) goto LAB_18035598b;
LAB_180356920:
          fVar149 = fVar78;
          fVar80 = fVar77;
          if (0.0 < fVar10) {
            auVar165._0_4_ =
                 ((fVar79 - fVar77) * fVar112 + (fVar130 - fVar78) * (float)iVar67) / fVar10;
            auVar165._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar114 = vmaxss_avx(ZEXT816(0),auVar165);
            auVar116 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar165,1);
            auVar195._8_4_ = 0x3f800000;
            auVar195._0_8_ = 0x3f8000003f800000;
            auVar195._12_4_ = 0x3f800000;
            auVar116 = vblendvps_avx(auVar114,auVar195,auVar116);
            auVar175 = ZEXT864(0);
            fVar80 = fVar77 + auVar116._0_4_ * fVar112;
            fVar149 = fVar78 + auVar116._0_4_ * (float)iVar67;
          }
          auVar93 = vminss_avx(ZEXT416((uint)((fVar79 - fVar80) * (fVar79 - fVar80) +
                                             (fVar130 - fVar149) * (fVar130 - fVar149))),auVar93);
          fVar130 = auVar93._0_4_;
        }
        else {
          fVar80 = fVar77;
          fVar149 = fVar78;
          if (0.0 < fVar7) {
            auVar145._0_4_ = ((fVar79 - fVar77) * fVar129 + (fVar130 - fVar78) * fVar147) / fVar7;
            auVar145._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar116 = vmaxss_avx(ZEXT816(0),auVar145);
            auVar93 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar145,1);
            auVar192._8_4_ = 0x3f800000;
            auVar192._0_8_ = 0x3f8000003f800000;
            auVar192._12_4_ = 0x3f800000;
            auVar93 = vblendvps_avx(auVar116,auVar192,auVar93);
            fVar80 = fVar77 + auVar93._0_4_ * fVar129;
            fVar149 = fVar78 + auVar93._0_4_ * fVar147;
          }
          auVar93 = vminss_avx(ZEXT416((uint)((fVar79 - fVar80) * (fVar79 - fVar80) +
                                             (fVar130 - fVar149) * (fVar130 - fVar149))),
                               ZEXT416(0x47c35000));
          auVar146 = ZEXT1664(auVar93);
          if (bVar38 != 0) goto LAB_1803567d2;
LAB_18035596f:
          auVar93 = auVar146._0_16_;
          if (bVar37 == 0) goto LAB_18035597d;
LAB_180356879:
          fVar80 = fVar77;
          fVar149 = fVar78;
          if (0.0 < fVar9) {
            auVar164._0_4_ =
                 ((fVar79 - fVar77) * fVar111 + (fVar130 - fVar78) * (float)iVar58) / fVar9;
            auVar164._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar114 = vmaxss_avx(ZEXT816(0),auVar164);
            auVar116 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar164,1);
            auVar194._8_4_ = 0x3f800000;
            auVar194._0_8_ = 0x3f8000003f800000;
            auVar194._12_4_ = 0x3f800000;
            auVar116 = vblendvps_avx(auVar114,auVar194,auVar116);
            fVar80 = fVar77 + auVar116._0_4_ * fVar111;
            auVar175 = ZEXT864(0);
            fVar149 = fVar78 + auVar116._0_4_ * (float)iVar58;
          }
          auVar93 = vminss_avx(ZEXT416((uint)((fVar79 - fVar80) * (fVar79 - fVar80) +
                                             (fVar130 - fVar149) * (fVar130 - fVar149))),auVar93);
          auVar146 = ZEXT1664(auVar93);
          if ((uVar29 & 1) != 0) goto LAB_180356920;
LAB_18035598b:
          fVar130 = auVar146._0_4_;
        }
        if (4.0 < fVar130) {
          auVar146 = ZEXT464(0x3f800000);
          if (fVar130 <= 225.0) {
            auVar100._0_4_ = (fVar130 + -4.0) / 169.0;
            auVar100._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar93 = vminss_avx(auVar100,ZEXT416(0x3f800000));
            auVar146 = ZEXT1664(auVar93);
          }
          goto LAB_1803559d0;
        }
        *(undefined1 *)(puVar59 + 9) = 1;
        *(undefined1 *)(puVar59 + 5) = 0xf6;
        auVar84 = ZEXT416((uint)(auVar84._0_4_ * 100.0));
        auVar93 = vminss_avx(SUB6416(ZEXT464(0x41200000),0),auVar84);
        auVar84 = vcmpss_avx(auVar84,auVar175._0_16_,1);
        *(char *)(puVar59 + 6) = (char)(int)(float)(~auVar84._0_4_ & auVar93._0_4_);
        fVar130 = 0.5;
        if ((ushort)(*puVar59 - 10) < 0x1ea) {
          iVar49 = 0x1ea - (uint)*puVar59;
          *(byte *)(puVar59 + 5) = (byte)(iVar49 >> 0x1f) & (byte)iVar49;
        }
      }
LAB_18035481c:
      lVar53 = lVar53 + 1;
      local_2f0 = local_2f0 + -1;
      local_314 = local_314 + 0x40;
      iVar32 = iVar32 + -1;
      local_2f8 = local_2f8 + 0x40;
    } while (lVar53 != 0x40);
    lVar44 = lVar44 + 1;
  } while (lVar44 != 0x40);
  lVar44 = 1;
  lVar53 = param_4;
  do {
    lVar34 = lVar44 + 1;
    iVar32 = ((uint)lVar44 | uVar26) * 0x165667b1;
    uVar27 = 1;
    lVar44 = 0xc30;
    do {
      if (((*(char *)(lVar53 + -0x600 + lVar44) == '\x01') &&
          (*(char *)(lVar53 + -0x604 + lVar44) == '\0')) &&
         ((*(byte *)(lVar53 + -0x605 + lVar44) & 0xfe) != 2)) {
        iVar43 = (int)*(char *)(lVar53 + -0x608 + lVar44) +
                 (uint)*(ushort *)(lVar53 + -0x612 + lVar44);
        uVar28 = 0;
        if (*(char *)(lVar53 + -0x618 + lVar44) == '\x01') {
          iVar49 = (int)*(char *)(lVar53 + -0x620 + lVar44) +
                   (uint)*(ushort *)(lVar53 + -0x62a + lVar44);
          uVar28 = iVar49 - iVar43;
          if (iVar49 < iVar43) {
            uVar28 = iVar43 - iVar49;
          }
          if (*(char *)(lVar53 + -0x5e8 + lVar44) == '\x01') goto LAB_180357dc9;
LAB_180357d73:
          if (*(char *)(lVar53 + -0xc00 + lVar44) != '\x01') goto LAB_180357d7e;
LAB_180357dfd:
          iVar49 = (int)*(char *)(lVar53 + -0xc08 + lVar44) +
                   (uint)*(ushort *)(lVar53 + -0xc12 + lVar44);
          uVar29 = iVar49 - iVar43;
          if (iVar49 < iVar43) {
            uVar29 = iVar43 - iVar49;
          }
          if (uVar28 <= uVar29) {
            uVar28 = uVar29;
          }
          cVar23 = *(char *)(lVar53 + lVar44);
        }
        else {
          if (*(char *)(lVar53 + -0x5e8 + lVar44) != '\x01') goto LAB_180357d73;
LAB_180357dc9:
          iVar49 = (int)*(char *)(lVar53 + -0x5f0 + lVar44) +
                   (uint)*(ushort *)(lVar53 + -0x5fa + lVar44);
          uVar29 = iVar49 - iVar43;
          if (iVar49 < iVar43) {
            uVar29 = iVar43 - iVar49;
          }
          if (uVar28 <= uVar29) {
            uVar28 = uVar29;
          }
          if (*(char *)(lVar53 + -0xc00 + lVar44) == '\x01') goto LAB_180357dfd;
LAB_180357d7e:
          cVar23 = *(char *)(lVar53 + lVar44);
        }
        if (cVar23 == '\x01') {
          iVar49 = (int)*(char *)(lVar53 + -8 + lVar44) + (uint)*(ushort *)(lVar53 + -0x12 + lVar44)
          ;
          uVar29 = iVar49 - iVar43;
          if (iVar49 < iVar43) {
            uVar29 = iVar43 - iVar49;
          }
          if (uVar28 <= uVar29) {
            uVar28 = uVar29;
          }
        }
        if (uVar28 != 0) {
          uVar29 = (uint)(uVar28 == 1) * 4 + 5;
          if (3 < uVar28) {
            uVar29 = 3;
          }
          iVar43 = (uVar25 | uVar27) * 0x27d4eb2f;
          uVar28 = iVar32 + -0x2344ab44 + iVar43;
          uVar28 = (uVar28 >> 0xd ^ uVar28) * 0x4bf19f61;
          if ((uVar28 >> 0x10 ^ uVar28) % uVar29 == 0) {
            *(undefined1 *)(lVar53 + -0x604 + lVar44) = 0xb;
            uVar28 = iVar43 + iVar32 + 0x1acd3def;
            uVar28 = (uVar28 >> 0xd ^ uVar28) * 0x4bf19f61;
            uVar28 = uVar28 >> 0x10 ^ uVar28;
            *(char *)(lVar53 + -0x60a + lVar44) = (char)uVar28 + (char)(uVar28 / 5) * -5 + '\x06';
          }
        }
      }
      uVar27 = uVar27 + 1;
      lVar44 = lVar44 + 0x600;
    } while (lVar44 != 0x18030);
    lVar53 = lVar53 + 0x18;
    lVar44 = lVar34;
  } while (lVar34 != 0x3f);
  uVar27 = iVar51 + iVar57 + 0xc4dffe0a;
  uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
  local_300 = (ulonglong)(uVar27 >> 0x10 ^ uVar27);
  dVar181 = 23123.0;
  dVar198 = 3.0;
  dVar177 = 0.01;
  auVar171 = ZEXT464(0x3e4ccccd);
  fVar197 = 8.0;
  uVar66 = 0;
  do {
    uVar29 = (uint)uVar66;
    uVar28 = uVar26 | uVar29;
    uVar27 = 0x3e;
    if (uVar29 < 0x3e) {
      uVar27 = uVar29;
    }
    dVar83 = (double)uVar28;
    dVar150 = dVar83 * 0.15;
    uVar172 = 0;
    iVar32 = uVar28 * 0x165667b1 + 0x1acd3def;
    dVar5 = dVar181 + dVar83 * 0.1;
    dVar83 = dVar198 * dVar83 + 70832.0;
    dVar132 = dVar177 * (double)(int)uVar29;
    uVar64 = 2;
    iVar43 = 1;
    iVar49 = 0;
    uVar60 = 0;
    do {
      uVar31 = (uint)uVar60;
      uVar35 = uVar60 + 2;
      uVar45 = (uint)(uVar31 != 0);
      uVar30 = (uVar31 - uVar45) + 1;
      if (uVar30 < uVar35) {
        uVar30 = (uint)uVar35;
      }
      lVar44 = uVar60 * 0x40 + uVar66;
      if (*(char *)(param_4 + 0x18 + lVar44 * 0x18) == '\x01') goto LAB_180358070;
      puVar59 = (ushort *)(lVar44 * 0x18 + lVar1);
      uVar46 = (uint)*(byte *)((longlong)puVar59 + 0xd);
      if ((*(byte *)((longlong)puVar59 + 0xd) & 0xfe) == 2) goto LAB_180358070;
      local_1f8 = uVar31 | uVar25;
      if (((uVar60 != 0x3f) && (uVar60 != 0 && (uVar66 != 0x3f && uVar66 != 0))) &&
         ((bVar36 = (byte)puVar59[6], 0xc < bVar36 &&
          (((uVar31 * 3 + uVar29) * -0x33333333 < 0x33333334 &&
           (uVar47 = local_1f8 * 0x27d4eb2f + uVar28 * 0x165667b1 + 0x7ee1e9c0,
           uVar47 = (uVar47 >> 0xd ^ uVar47) * 0x4bf19f61, ((uVar47 >> 0x10 ^ uVar47) & 7) == 0)))))
         ) {
        uVar47 = uVar31 - 1;
        if (uVar31 == 0) {
          uVar47 = 0;
        }
        if (uVar66 <= uVar27 + 2) {
          uVar30 = uVar30 + (uVar45 - uVar31);
          uVar65 = uVar30 & 0xffffffe0;
          uVar48 = uVar47 * 0x40;
          uVar68 = iVar43 - uVar45;
          if (uVar68 < uVar64) {
            uVar68 = (uint)uVar64;
          }
          uVar42 = *puVar59;
          auVar88._4_2_ = uVar42;
          auVar88._0_4_ = CONCAT22(0,uVar42);
          auVar88._6_2_ = 0;
          auVar88._8_2_ = uVar42;
          auVar88._10_2_ = 0;
          auVar88._12_2_ = uVar42;
          auVar88._14_2_ = 0;
          auVar89._16_2_ = uVar42;
          auVar89._0_16_ = auVar88;
          auVar89._18_2_ = 0;
          auVar89._20_2_ = uVar42;
          auVar89._22_2_ = 0;
          auVar89._24_2_ = uVar42;
          auVar89._26_2_ = 0;
          auVar89._28_2_ = uVar42;
          auVar89._30_2_ = 0;
          uVar73 = 0;
          uVar69 = uVar29 - 1;
          do {
            uVar62 = uVar69 & 0x3f;
            uVar50 = uVar47;
            if (uVar30 < 2) {
LAB_180358bfd:
              uVar54 = (ulonglong)uVar50;
              uVar50 = uVar50 << 6;
              do {
                uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar50 & 0xfc0 | uVar62) * 0x18);
                uVar52 = (uint)uVar4 - (uint)uVar42;
                if ((uint)uVar4 < (uint)uVar42) {
                  uVar52 = CONCAT22(0,uVar42) - (uint)uVar4;
                }
                if (uVar73 <= uVar52) {
                  uVar73 = uVar52;
                }
                uVar54 = uVar54 + 1;
                uVar50 = uVar50 + 0x40;
              } while (uVar54 < uVar35);
            }
            else {
              uVar52 = 0;
              if (uVar30 < 0x20) {
LAB_180358b6e:
                auVar104._4_4_ = uVar73;
                auVar104._0_4_ = uVar73;
                auVar104._8_4_ = uVar73;
                auVar104._12_4_ = uVar73;
                iVar51 = uVar52 - (uVar68 + iVar49 + uVar45 & 0xfffffffe);
                uVar73 = (uVar52 + (uVar31 - (uVar31 != 0))) * 0x40;
                do {
                  auVar84 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                 (lVar1 + (ulonglong)(uVar73 & 0xfc0 | uVar62) *
                                                          0x18)),
                                        (uint)*(ushort *)
                                               (lVar1 + (ulonglong)(uVar73 + 0x40 & 0xfc0 | uVar62)
                                                        * 0x18),1);
                  auVar84 = vpmovzxwd_avx(auVar84);
                  auVar84 = vpsubd_avx(auVar84,auVar88);
                  auVar84 = vpabsd_avx(auVar84);
                  auVar104 = vpmaxud_avx(auVar104,auVar84);
                  uVar73 = uVar73 + 0x80;
                  iVar51 = iVar51 + 2;
                } while (iVar51 != 0);
                auVar84 = vpshufd_avx(auVar104,0x55);
                auVar84 = vpmaxud_avx(auVar104,auVar84);
                uVar73 = auVar84._0_4_;
                uVar50 = uVar47 + (uVar30 & 0xfffffffe);
                if (uVar30 != (uVar30 & 0xfffffffe)) goto LAB_180358bfd;
              }
              else {
                auVar84 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar48 + 0x600 & 0xfc0 | uVar62)
                                                        * 0x18)),
                                      (uint)*(ushort *)
                                             (lVar1 + (ulonglong)(uVar48 + 0x640 & 0xfc0 | uVar62) *
                                                      0x18),1);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x680 & 0xfc0 | uVar62) *
                                                              0x18),2);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x6c0 & 0xfc0 | uVar62) *
                                                              0x18),3);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x700 & 0xfc0 | uVar62) *
                                                              0x18),4);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x740 & 0xfc0 | uVar62) *
                                                              0x18),5);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x780 & 0xfc0 | uVar62) *
                                                              0x18),6);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x7c0 & 0xfc0 | uVar62) *
                                                              0x18),7);
                auVar93 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar48 + 0x400 & 0xfc0 | uVar62)
                                                        * 0x18)),
                                      (uint)*(ushort *)
                                             (lVar1 + (ulonglong)(uVar48 + 0x440 & 0xfc0 | uVar62) *
                                                      0x18),1);
                auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x480 & 0xfc0 | uVar62) *
                                                              0x18),2);
                auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x4c0 & 0xfc0 | uVar62) *
                                                              0x18),3);
                auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x500 & 0xfc0 | uVar62) *
                                                              0x18),4);
                auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x540 & 0xfc0 | uVar62) *
                                                              0x18),5);
                auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x580 & 0xfc0 | uVar62) *
                                                              0x18),6);
                auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x5c0 & 0xfc0 | uVar62) *
                                                              0x18),7);
                auVar116 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                (lVar1 + (ulonglong)
                                                         (uVar48 + 0x200 & 0xfc0 | uVar62) * 0x18)),
                                       (uint)*(ushort *)
                                              (lVar1 + (ulonglong)(uVar48 + 0x240 & 0xfc0 | uVar62)
                                                       * 0x18),1);
                auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar48 + 0x280 & 0xfc0 | uVar62) *
                                                                0x18),2);
                auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar48 + 0x2c0 & 0xfc0 | uVar62) *
                                                                0x18),3);
                auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar48 + 0x300 & 0xfc0 | uVar62) *
                                                                0x18),4);
                auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar48 + 0x340 & 0xfc0 | uVar62) *
                                                                0x18),5);
                auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar48 + 0x380 & 0xfc0 | uVar62) *
                                                                0x18),6);
                auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar48 + 0x3c0 & 0xfc0 | uVar62) *
                                                                0x18),7);
                auVar166._4_4_ = uVar73;
                auVar166._0_4_ = uVar73;
                auVar166._8_4_ = uVar73;
                auVar166._12_4_ = uVar73;
                auVar166._16_4_ = uVar73;
                auVar166._20_4_ = uVar73;
                auVar166._24_4_ = uVar73;
                auVar166._28_4_ = uVar73;
                auVar90 = vpmovzxwd_avx2(auVar84);
                auVar90 = vpsubd_avx2(auVar90,auVar89);
                auVar90 = vpabsd_avx2(auVar90);
                auVar107 = vpmaxud_avx2(auVar166,auVar90);
                auVar90 = vpmovzxwd_avx2(auVar93);
                auVar90 = vpsubd_avx2(auVar90,auVar89);
                auVar90 = vpabsd_avx2(auVar90);
                auVar90 = vpmaxud_avx2(auVar166,auVar90);
                auVar84 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar48 & 0xfc0 | uVar62) * 0x18)
                                             ),(uint)*(ushort *)
                                                      (lVar1 + (ulonglong)
                                                               (uVar48 + 0x40 & 0xfc0 | uVar62) *
                                                               0x18),1);
                auVar107 = vpmaxud_avx2(auVar90,auVar107);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x80 & 0xfc0 | uVar62) *
                                                              0x18),2);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0xc0 & 0xfc0 | uVar62) *
                                                              0x18),3);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x100 & 0xfc0 | uVar62) *
                                                              0x18),4);
                auVar90 = vpmovzxwd_avx2(auVar116);
                auVar90 = vpsubd_avx2(auVar90,auVar89);
                auVar90 = vpabsd_avx2(auVar90);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x140 & 0xfc0 | uVar62) *
                                                              0x18),5);
                auVar166 = vpmaxud_avx2(auVar166,auVar90);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x180 & 0xfc0 | uVar62) *
                                                              0x18),6);
                auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar48 + 0x1c0 & 0xfc0 | uVar62) *
                                                              0x18),7);
                auVar90 = vpmovzxwd_avx2(auVar84);
                auVar90 = vpsubd_avx2(auVar90,auVar89);
                auVar90 = vpabsd_avx2(auVar90);
                auVar90 = vpmaxud_avx2(auVar166,auVar90);
                auVar90 = vpmaxud_avx2(auVar90,auVar107);
                auVar84 = vpmaxud_avx(auVar90._0_16_,auVar90._16_16_);
                auVar93 = vpshufd_avx(auVar84,0xee);
                auVar84 = vpmaxud_avx(auVar84,auVar93);
                auVar93 = vpshufd_avx(auVar84,0x55);
                auVar84 = vpmaxud_avx(auVar84,auVar93);
                uVar73 = auVar84._0_4_;
                if (uVar30 != uVar65) {
                  uVar52 = uVar65;
                  uVar50 = uVar47 + uVar65;
                  if ((uVar30 & 0x1e) == 0) goto LAB_180358bfd;
                  goto LAB_180358b6e;
                }
              }
            }
            uVar69 = uVar69 + 1;
          } while (uVar69 < uVar27 + 2);
          if (0xf < (int)uVar73) goto LAB_180358190;
        }
        *(byte *)(puVar59 + 10) = (byte)puVar59[10] | 0x20;
        uVar35 = uVar60 & 0xffffffff;
        uVar54 = uVar66;
        uVar30 = 0;
        while( true ) {
          uVar47 = (uint)uVar54;
          uVar45 = (uint)uVar35;
          uVar55 = 0;
          bVar37 = bVar36;
          if (uVar47 != 0) {
            bVar37 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar45 & 0x3f) << 6 | uVar47 - 1 & 0x3f) * 0x18);
            uVar55 = (ulonglong)(uVar47 - 1);
            if (bVar36 < bVar37) {
              uVar55 = uVar54 & 0xffffffff;
              bVar37 = bVar36;
            }
          }
          if (uVar45 == 0) {
            uVar56 = 0;
          }
          else {
            bVar38 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar45 - 1 & 0x3f) << 6 | uVar47 & 0x3f) * 0x18);
            uVar56 = uVar35;
            if (bVar38 <= bVar37) {
              uVar56 = (ulonglong)(uVar45 - 1);
              uVar55 = uVar54 & 0xffffffff;
              bVar37 = bVar38;
            }
          }
          if (uVar47 + 1 < 0x40) {
            bVar38 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar45 & 0x3f) << 6 | uVar47 + 1) * 0x18);
            if (bVar38 <= bVar37) {
              uVar55 = (ulonglong)(uVar47 + 1);
              uVar56 = uVar35;
              bVar37 = bVar38;
            }
          }
          uVar48 = uVar45 + 1;
          if ((uVar48 < 0x40) &&
             (*(byte *)(param_4 + 0x12 + (ulonglong)(uVar48 * 0x40 | uVar47 & 0x3f) * 0x18) <=
              bVar37)) {
            uVar55 = uVar54 & 0xffffffff;
            uVar56 = (ulonglong)uVar48;
          }
          uVar48 = (uint)uVar55;
          uVar65 = (uint)uVar56;
          if ((uVar47 == uVar48) && (uVar45 == uVar65)) break;
          uVar45 = 1;
          if (1 < (int)uVar48) {
            uVar45 = uVar48;
          }
          uVar47 = 1;
          if (1 < (int)uVar65) {
            uVar47 = uVar65;
          }
          uVar68 = uVar48 + 2;
          if (0x3f < uVar48 + 2) {
            uVar68 = 0x40;
          }
          uVar73 = uVar65 + 2;
          if (0x3f < uVar65 + 2) {
            uVar73 = 0x40;
          }
          uVar65 = (uVar65 & 0x3f) << 6;
          if ((uVar68 < uVar45) || (uVar73 < uVar47)) {
            uVar35 = (ulonglong)(uVar65 | uVar48 & 0x3f);
          }
          else {
            iVar51 = uVar47 - 1;
            uVar45 = uVar45 - 1;
            uVar35 = (ulonglong)(uVar65 | uVar48 & 0x3f);
            uVar42 = *(ushort *)(lVar1 + uVar35 * 0x18);
            uVar50 = (uVar73 - uVar47) + 1;
            uVar65 = uVar50 & 0xe0;
            auVar90._4_2_ = uVar42;
            auVar90._0_4_ = CONCAT22(0,uVar42);
            auVar90._6_2_ = 0;
            auVar90._8_2_ = uVar42;
            auVar90._10_2_ = 0;
            auVar90._12_2_ = uVar42;
            auVar90._14_2_ = 0;
            auVar90._16_2_ = uVar42;
            auVar90._18_2_ = 0;
            auVar90._20_2_ = uVar42;
            auVar90._22_2_ = 0;
            auVar90._24_2_ = uVar42;
            auVar90._26_2_ = 0;
            auVar90._28_2_ = uVar42;
            auVar90._30_2_ = 0;
            uVar69 = uVar50 & 0xf8;
            uVar47 = uVar47 * 0x40;
            uVar48 = 0;
            do {
              uVar62 = uVar45 & 0x3f;
              iVar57 = iVar51;
              if (uVar50 < 8) {
LAB_180359530:
                iVar58 = uVar73 - iVar57;
                uVar52 = iVar57 << 6;
                do {
                  uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar52 & 0xfc0 | uVar62) * 0x18);
                  uVar63 = (uint)uVar4 - (uint)uVar42;
                  if ((uint)uVar4 < (uint)uVar42) {
                    uVar63 = CONCAT22(0,uVar42) - (uint)uVar4;
                  }
                  if (uVar48 <= uVar63) {
                    uVar48 = uVar63;
                  }
                  uVar52 = uVar52 + 0x40;
                  iVar58 = iVar58 + -1;
                } while (iVar58 != 0);
              }
              else {
                uVar52 = 0;
                if (uVar50 < 0x20) {
LAB_1803593ab:
                  auVar108._4_4_ = uVar48;
                  auVar108._0_4_ = uVar48;
                  auVar108._8_4_ = uVar48;
                  auVar108._12_4_ = uVar48;
                  auVar108._16_4_ = uVar48;
                  auVar108._20_4_ = uVar48;
                  auVar108._24_4_ = uVar48;
                  auVar108._28_4_ = uVar48;
                  iVar57 = uVar52 - uVar69;
                  iVar58 = uVar52 << 6;
                  do {
                    auVar84 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            ((uVar47 + iVar58) - 0x40 & 0xfc0 |
                                                            uVar62) * 0x18)),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar47 + iVar58 & 0xfc0 | uVar62) * 0x18)
                                          ,1);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x40 + iVar58 & 0xfc0 |
                                                                  uVar62) * 0x18),2);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x80 + iVar58 & 0xfc0 |
                                                                  uVar62) * 0x18),3);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0xc0 + iVar58 & 0xfc0 |
                                                                  uVar62) * 0x18),4);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + iVar58 + 0x100 & 0xfc0 |
                                                                  uVar62) * 0x18),5);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + iVar58 + 0x140 & 0xfc0 |
                                                                  uVar62) * 0x18),6);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + iVar58 + 0x180 & 0xfc0 |
                                                                  uVar62) * 0x18),7);
                    auVar89 = vpmovzxwd_avx2(auVar84);
                    auVar89 = vpsubd_avx2(auVar89,auVar90);
                    auVar89 = vpabsd_avx2(auVar89);
                    auVar108 = vpmaxud_avx2(auVar108,auVar89);
                    iVar58 = iVar58 + 0x200;
                    iVar57 = iVar57 + 8;
                  } while (iVar57 != 0);
                  auVar84 = vpmaxud_avx(auVar108._0_16_,auVar108._16_16_);
                  auVar93 = vpshufd_avx(auVar84,0xee);
                  auVar84 = vpmaxud_avx(auVar84,auVar93);
                  auVar93 = vpshufd_avx(auVar84,0x55);
                  auVar84 = vpmaxud_avx(auVar84,auVar93);
                  uVar48 = auVar84._0_4_;
                  iVar57 = iVar51 + uVar69;
                  if (uVar50 != uVar69) goto LAB_180359530;
                }
                else {
                  auVar107._4_4_ = uVar48;
                  auVar107._0_4_ = uVar48;
                  auVar107._8_4_ = uVar48;
                  auVar107._12_4_ = uVar48;
                  auVar107._16_4_ = uVar48;
                  auVar107._20_4_ = uVar48;
                  auVar107._24_4_ = uVar48;
                  auVar107._28_4_ = uVar48;
                  uVar48 = uVar47;
                  auVar89 = auVar107;
                  auVar166 = auVar107;
                  auVar108 = auVar107;
                  uVar52 = uVar65;
                  do {
                    auVar84 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar48 - 0x40 & 0xfc0 | uVar62) * 0x18)
                                                 ),(uint)*(ushort *)
                                                          (lVar1 + (ulonglong)
                                                                   (uVar48 & 0xfc0 | uVar62) * 0x18)
                                          ,1);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0x40 & 0xfc0 | uVar62) *
                                                                  0x18),2);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0x80 & 0xfc0 | uVar62) *
                                                                  0x18),3);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0xc0 & 0xfc0 | uVar62) *
                                                                  0x18),4);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0x100 & 0xfc0 | uVar62)
                                                                  * 0x18),5);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0x140 & 0xfc0 | uVar62)
                                                                  * 0x18),6);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0x180 & 0xfc0 | uVar62)
                                                                  * 0x18),7);
                    auVar93 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar48 + 0x1c0 & 0xfc0 | uVar62) * 0x18
                                                   )),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar48 + 0x200 & 0xfc0 | uVar62) * 0x18),
                                          1);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0x240 & 0xfc0 | uVar62)
                                                                  * 0x18),2);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0x280 & 0xfc0 | uVar62)
                                                                  * 0x18),3);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0x2c0 & 0xfc0 | uVar62)
                                                                  * 0x18),4);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0x300 & 0xfc0 | uVar62)
                                                                  * 0x18),5);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0x340 & 0xfc0 | uVar62)
                                                                  * 0x18),6);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar48 + 0x380 & 0xfc0 | uVar62)
                                                                  * 0x18),7);
                    auVar116 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar48 + 0x3c0 & 0xfc0 | uVar62) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar48 + 0x400 & 0xfc0 | uVar62) * 0x18)
                                           ,1);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x440 & 0xfc0 | uVar62
                                                                    ) * 0x18),2);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x480 & 0xfc0 | uVar62
                                                                    ) * 0x18),3);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x4c0 & 0xfc0 | uVar62
                                                                    ) * 0x18),4);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x500 & 0xfc0 | uVar62
                                                                    ) * 0x18),5);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x540 & 0xfc0 | uVar62
                                                                    ) * 0x18),6);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x580 & 0xfc0 | uVar62
                                                                    ) * 0x18),7);
                    auVar114 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar48 + 0x5c0 & 0xfc0 | uVar62) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar48 + 0x600 & 0xfc0 | uVar62) * 0x18)
                                           ,1);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x640 & 0xfc0 | uVar62
                                                                    ) * 0x18),2);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x680 & 0xfc0 | uVar62
                                                                    ) * 0x18),3);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x6c0 & 0xfc0 | uVar62
                                                                    ) * 0x18),4);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x700 & 0xfc0 | uVar62
                                                                    ) * 0x18),5);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x740 & 0xfc0 | uVar62
                                                                    ) * 0x18),6);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar48 + 0x780 & 0xfc0 | uVar62
                                                                    ) * 0x18),7);
                    auVar91 = vpmovzxwd_avx2(auVar84);
                    auVar109 = vpmovzxwd_avx2(auVar93);
                    auVar110 = vpmovzxwd_avx2(auVar116);
                    auVar21 = vpmovzxwd_avx2(auVar114);
                    auVar91 = vpsubd_avx2(auVar91,auVar90);
                    auVar109 = vpsubd_avx2(auVar109,auVar90);
                    auVar110 = vpsubd_avx2(auVar110,auVar90);
                    auVar21 = vpsubd_avx2(auVar21,auVar90);
                    auVar91 = vpabsd_avx2(auVar91);
                    auVar107 = vpmaxud_avx2(auVar107,auVar91);
                    auVar91 = vpabsd_avx2(auVar109);
                    auVar89 = vpmaxud_avx2(auVar89,auVar91);
                    auVar91 = vpabsd_avx2(auVar110);
                    auVar166 = vpmaxud_avx2(auVar166,auVar91);
                    auVar91 = vpabsd_avx2(auVar21);
                    auVar108 = vpmaxud_avx2(auVar108,auVar91);
                    uVar48 = uVar48 + 0x800;
                    uVar52 = uVar52 - 0x20;
                  } while (uVar52 != 0);
                  auVar89 = vpmaxud_avx2(auVar107,auVar89);
                  auVar107 = vpmaxud_avx2(auVar166,auVar108);
                  auVar89 = vpmaxud_avx2(auVar89,auVar107);
                  auVar84 = vpmaxud_avx(auVar89._0_16_,auVar89._16_16_);
                  auVar93 = vpshufd_avx(auVar84,0xee);
                  auVar84 = vpmaxud_avx(auVar84,auVar93);
                  auVar93 = vpshufd_avx(auVar84,0x55);
                  auVar84 = vpmaxud_avx(auVar84,auVar93);
                  uVar48 = auVar84._0_4_;
                  if (uVar50 != uVar65) {
                    iVar57 = uVar65 + iVar51;
                    uVar52 = uVar65;
                    if ((uVar50 & 0x18) == 0) goto LAB_180359530;
                    goto LAB_1803593ab;
                  }
                }
              }
              uVar45 = uVar45 + 1;
            } while (uVar45 != uVar68);
            if (0x10 < (int)uVar48) break;
          }
          pbVar2 = (byte *)(param_4 + 0x1a + uVar35 * 0x18);
          *pbVar2 = *pbVar2 | 0x20;
          if ((*(char *)(param_4 + 0x12 + uVar35 * 0x18) == '\0') ||
             (bVar74 = 8 < uVar30, uVar35 = uVar56, uVar54 = uVar55, uVar30 = uVar30 + 1, bVar74))
          break;
        }
        iVar51 = 0;
        uVar54 = uVar60 & 0xffffffff;
        uVar35 = uVar66;
        do {
          uVar30 = (uint)uVar35;
          uVar45 = (uint)uVar54;
          uVar55 = 0;
          bVar37 = bVar36;
          if (uVar30 != 0) {
            bVar37 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar45 & 0x3f) << 6 | uVar30 - 1 & 0x3f) * 0x18);
            uVar55 = (ulonglong)(uVar30 - 1);
            if (bVar37 < bVar36) {
              uVar55 = uVar35 & 0xffffffff;
              bVar37 = bVar36;
            }
          }
          if (uVar45 == 0) {
            uVar56 = 0;
          }
          else {
            bVar38 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar45 - 1 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18);
            uVar56 = uVar54;
            if (bVar37 <= bVar38) {
              uVar56 = (ulonglong)(uVar45 - 1);
              uVar55 = uVar35 & 0xffffffff;
              bVar37 = bVar38;
            }
          }
          if (uVar30 + 1 < 0x40) {
            bVar38 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar45 & 0x3f) << 6 | uVar30 + 1) * 0x18);
            if (bVar37 <= bVar38) {
              uVar55 = (ulonglong)(uVar30 + 1);
              uVar56 = uVar54;
              bVar37 = bVar38;
            }
          }
          uVar47 = uVar45 + 1;
          if ((uVar47 < 0x40) &&
             (bVar37 <= *(byte *)(param_4 + 0x12 + (ulonglong)(uVar47 * 0x40 | uVar30 & 0x3f) * 0x18
                                 ))) {
            uVar55 = uVar35 & 0xffffffff;
            uVar56 = (ulonglong)uVar47;
          }
          uVar48 = (uint)uVar55;
          uVar47 = (uint)uVar56;
          if ((uVar30 == uVar48) && (uVar45 == uVar47)) break;
          uVar30 = 1;
          if (1 < (int)uVar48) {
            uVar30 = uVar48;
          }
          uVar45 = 1;
          if (1 < (int)uVar47) {
            uVar45 = uVar47;
          }
          uVar65 = uVar48 + 2;
          if (0x3f < uVar48 + 2) {
            uVar65 = 0x40;
          }
          uVar68 = uVar47 + 2;
          if (0x3f < uVar47 + 2) {
            uVar68 = 0x40;
          }
          uVar47 = (uVar47 & 0x3f) << 6;
          if ((uVar65 < uVar30) || (uVar68 < uVar45)) {
            uVar35 = (ulonglong)(uVar47 | uVar48 & 0x3f);
          }
          else {
            iVar57 = uVar45 - 1;
            uVar30 = uVar30 - 1;
            uVar35 = (ulonglong)(uVar47 | uVar48 & 0x3f);
            uVar42 = *(ushort *)(lVar1 + uVar35 * 0x18);
            uVar69 = (uVar68 - uVar45) + 1;
            uVar48 = uVar69 & 0xe0;
            auVar91._4_2_ = uVar42;
            auVar91._0_4_ = CONCAT22(0,uVar42);
            auVar91._6_2_ = 0;
            auVar91._8_2_ = uVar42;
            auVar91._10_2_ = 0;
            auVar91._12_2_ = uVar42;
            auVar91._14_2_ = 0;
            auVar91._16_2_ = uVar42;
            auVar91._18_2_ = 0;
            auVar91._20_2_ = uVar42;
            auVar91._22_2_ = 0;
            auVar91._24_2_ = uVar42;
            auVar91._26_2_ = 0;
            auVar91._28_2_ = uVar42;
            auVar91._30_2_ = 0;
            uVar73 = uVar69 & 0xf8;
            uVar45 = uVar45 * 0x40;
            uVar47 = 0;
            do {
              uVar50 = uVar30 & 0x3f;
              iVar58 = iVar57;
              if (uVar69 < 8) {
LAB_180359e61:
                iVar61 = uVar68 - iVar58;
                uVar62 = iVar58 << 6;
                do {
                  uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar62 & 0xfc0 | uVar50) * 0x18);
                  uVar52 = (uint)uVar4 - (uint)uVar42;
                  if ((uint)uVar4 < (uint)uVar42) {
                    uVar52 = CONCAT22(0,uVar42) - (uint)uVar4;
                  }
                  if (uVar47 <= uVar52) {
                    uVar47 = uVar52;
                  }
                  uVar62 = uVar62 + 0x40;
                  iVar61 = iVar61 + -1;
                } while (iVar61 != 0);
              }
              else {
                uVar62 = 0;
                if (uVar69 < 0x20) {
LAB_180359cdd:
                  auVar110._4_4_ = uVar47;
                  auVar110._0_4_ = uVar47;
                  auVar110._8_4_ = uVar47;
                  auVar110._12_4_ = uVar47;
                  auVar110._16_4_ = uVar47;
                  auVar110._20_4_ = uVar47;
                  auVar110._24_4_ = uVar47;
                  auVar110._28_4_ = uVar47;
                  iVar61 = uVar62 - uVar73;
                  iVar58 = uVar62 << 6;
                  do {
                    auVar84 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            ((uVar45 + iVar58) - 0x40 & 0xfc0 |
                                                            uVar50) * 0x18)),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar45 + iVar58 & 0xfc0 | uVar50) * 0x18)
                                          ,1);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar45 + 0x40 + iVar58 & 0xfc0 |
                                                                  uVar50) * 0x18),2);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar45 + 0x80 + iVar58 & 0xfc0 |
                                                                  uVar50) * 0x18),3);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar45 + 0xc0 + iVar58 & 0xfc0 |
                                                                  uVar50) * 0x18),4);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar45 + iVar58 + 0x100 & 0xfc0 |
                                                                  uVar50) * 0x18),5);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar45 + iVar58 + 0x140 & 0xfc0 |
                                                                  uVar50) * 0x18),6);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar45 + iVar58 + 0x180 & 0xfc0 |
                                                                  uVar50) * 0x18),7);
                    auVar89 = vpmovzxwd_avx2(auVar84);
                    auVar89 = vpsubd_avx2(auVar89,auVar91);
                    auVar89 = vpabsd_avx2(auVar89);
                    auVar110 = vpmaxud_avx2(auVar110,auVar89);
                    iVar58 = iVar58 + 0x200;
                    iVar61 = iVar61 + 8;
                  } while (iVar61 != 0);
                  auVar84 = vpmaxud_avx(auVar110._0_16_,auVar110._16_16_);
                  auVar93 = vpshufd_avx(auVar84,0xee);
                  auVar84 = vpmaxud_avx(auVar84,auVar93);
                  auVar93 = vpshufd_avx(auVar84,0x55);
                  auVar84 = vpmaxud_avx(auVar84,auVar93);
                  uVar47 = auVar84._0_4_;
                  iVar58 = iVar57 + uVar73;
                  if (uVar69 != uVar73) goto LAB_180359e61;
                }
                else {
                  auVar109._4_4_ = uVar47;
                  auVar109._0_4_ = uVar47;
                  auVar109._8_4_ = uVar47;
                  auVar109._12_4_ = uVar47;
                  auVar109._16_4_ = uVar47;
                  auVar109._20_4_ = uVar47;
                  auVar109._24_4_ = uVar47;
                  auVar109._28_4_ = uVar47;
                  uVar47 = uVar45;
                  auVar89 = auVar109;
                  auVar90 = auVar109;
                  auVar107 = auVar109;
                  uVar62 = uVar48;
                  do {
                    auVar84 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar47 - 0x40 & 0xfc0 | uVar50) * 0x18)
                                                 ),(uint)*(ushort *)
                                                          (lVar1 + (ulonglong)
                                                                   (uVar47 & 0xfc0 | uVar50) * 0x18)
                                          ,1);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x40 & 0xfc0 | uVar50) *
                                                                  0x18),2);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x80 & 0xfc0 | uVar50) *
                                                                  0x18),3);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0xc0 & 0xfc0 | uVar50) *
                                                                  0x18),4);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x100 & 0xfc0 | uVar50)
                                                                  * 0x18),5);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x140 & 0xfc0 | uVar50)
                                                                  * 0x18),6);
                    auVar84 = vpinsrw_avx(auVar84,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x180 & 0xfc0 | uVar50)
                                                                  * 0x18),7);
                    auVar93 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar47 + 0x1c0 & 0xfc0 | uVar50) * 0x18
                                                   )),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar47 + 0x200 & 0xfc0 | uVar50) * 0x18),
                                          1);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x240 & 0xfc0 | uVar50)
                                                                  * 0x18),2);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x280 & 0xfc0 | uVar50)
                                                                  * 0x18),3);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x2c0 & 0xfc0 | uVar50)
                                                                  * 0x18),4);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x300 & 0xfc0 | uVar50)
                                                                  * 0x18),5);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x340 & 0xfc0 | uVar50)
                                                                  * 0x18),6);
                    auVar93 = vpinsrw_avx(auVar93,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar47 + 0x380 & 0xfc0 | uVar50)
                                                                  * 0x18),7);
                    auVar116 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar47 + 0x3c0 & 0xfc0 | uVar50) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar47 + 0x400 & 0xfc0 | uVar50) * 0x18)
                                           ,1);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x440 & 0xfc0 | uVar50
                                                                    ) * 0x18),2);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x480 & 0xfc0 | uVar50
                                                                    ) * 0x18),3);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x4c0 & 0xfc0 | uVar50
                                                                    ) * 0x18),4);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x500 & 0xfc0 | uVar50
                                                                    ) * 0x18),5);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x540 & 0xfc0 | uVar50
                                                                    ) * 0x18),6);
                    auVar116 = vpinsrw_avx(auVar116,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x580 & 0xfc0 | uVar50
                                                                    ) * 0x18),7);
                    auVar114 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar47 + 0x5c0 & 0xfc0 | uVar50) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar47 + 0x600 & 0xfc0 | uVar50) * 0x18)
                                           ,1);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x640 & 0xfc0 | uVar50
                                                                    ) * 0x18),2);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x680 & 0xfc0 | uVar50
                                                                    ) * 0x18),3);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x6c0 & 0xfc0 | uVar50
                                                                    ) * 0x18),4);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x700 & 0xfc0 | uVar50
                                                                    ) * 0x18),5);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x740 & 0xfc0 | uVar50
                                                                    ) * 0x18),6);
                    auVar114 = vpinsrw_avx(auVar114,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar47 + 0x780 & 0xfc0 | uVar50
                                                                    ) * 0x18),7);
                    auVar166 = vpmovzxwd_avx2(auVar84);
                    auVar108 = vpmovzxwd_avx2(auVar93);
                    auVar110 = vpmovzxwd_avx2(auVar116);
                    auVar21 = vpmovzxwd_avx2(auVar114);
                    auVar166 = vpsubd_avx2(auVar166,auVar91);
                    auVar108 = vpsubd_avx2(auVar108,auVar91);
                    auVar110 = vpsubd_avx2(auVar110,auVar91);
                    auVar21 = vpsubd_avx2(auVar21,auVar91);
                    auVar166 = vpabsd_avx2(auVar166);
                    auVar109 = vpmaxud_avx2(auVar109,auVar166);
                    auVar166 = vpabsd_avx2(auVar108);
                    auVar89 = vpmaxud_avx2(auVar89,auVar166);
                    auVar166 = vpabsd_avx2(auVar110);
                    auVar90 = vpmaxud_avx2(auVar90,auVar166);
                    auVar166 = vpabsd_avx2(auVar21);
                    auVar107 = vpmaxud_avx2(auVar107,auVar166);
                    uVar47 = uVar47 + 0x800;
                    uVar62 = uVar62 - 0x20;
                  } while (uVar62 != 0);
                  auVar89 = vpmaxud_avx2(auVar109,auVar89);
                  auVar90 = vpmaxud_avx2(auVar90,auVar107);
                  auVar89 = vpmaxud_avx2(auVar89,auVar90);
                  auVar84 = vpmaxud_avx(auVar89._0_16_,auVar89._16_16_);
                  auVar93 = vpshufd_avx(auVar84,0xee);
                  auVar84 = vpmaxud_avx(auVar84,auVar93);
                  auVar93 = vpshufd_avx(auVar84,0x55);
                  auVar84 = vpmaxud_avx(auVar84,auVar93);
                  uVar47 = auVar84._0_4_;
                  if (uVar69 != uVar48) {
                    uVar62 = uVar48;
                    iVar58 = uVar48 + iVar57;
                    if ((uVar69 & 0x18) == 0) goto LAB_180359e61;
                    goto LAB_180359cdd;
                  }
                }
              }
              uVar30 = uVar30 + 1;
            } while (uVar30 != uVar65);
            if (0x10 < (int)uVar47) break;
          }
          pbVar2 = (byte *)(param_4 + 0x1a + uVar35 * 0x18);
          *pbVar2 = *pbVar2 | 0x20;
          iVar51 = iVar51 + 1;
          uVar54 = uVar56;
          uVar35 = uVar55;
        } while (iVar51 != 10);
      }
LAB_180358190:
      uVar35 = (ulonglong)*puVar59;
      uVar42 = 500;
      if (*(char *)(param_4 + 4) == '\x0f') {
        uVar42 = 0x200;
      }
      if ((*puVar59 <= uVar42) ||
         (((uVar35 = (ulonglong)uVar46, uVar46 != 4 && (uVar46 != 1)) || ((char)puVar59[7] != '\0'))
         )) goto LAB_180358070;
      auVar171 = ZEXT1664(auVar171._0_16_);
      auVar174._0_8_ = FUN_18035e800(param_1,uVar28,uVar60 & 0xffffffff | uVar22);
      auVar174._8_56_ = extraout_var_01;
      auVar174 = ZEXT1664(auVar174._0_16_);
      uVar30 = 100;
      if (-1 < (char)puVar59[10]) {
        uVar30 = 400;
      }
      FUN_18035dd30(param_1,uVar28,uVar60 & 0xffffffff | uVar22);
      if (0.25 < extraout_XMM0_Da) {
        dVar185 = (double)(uVar60 & 0xffffffff | uVar22) * 0.15;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar199 = ZEXT864((ulonglong)dVar185);
          FUN_1804d5384(&DAT_180580178);
          dVar185 = auVar199._0_8_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = 0xd830f5a5b89a097;
            uRam000000018057fc60 = 0xe107e9c235605fc9;
            uRam000000018057fc68 = 0x63088e451e67248c;
            uRam000000018057fc70 = 0x9406be170a15f025;
            _DAT_18057fc78 = 0x3ec51a004bea78f7;
            uRam000000018057fc80 = 0x200b2375cbdbfc5e;
            uRam000000018057fc88 = 0x573895ed5821b139;
            uRam000000018057fc90 = 0xaf44a8ab887d14ae;
            _DAT_18057fc98 = 0xa61b308b8647a54a;
            uRam000000018057fca0 = 0x7ae56f53e79e924d;
            uRam000000018057fca8 = 0x295c69dce685d33c;
            uRam000000018057fcb0 = 0x368f66f428f52e37;
            _DAT_18057fcb8 = 0x4950d801a13f1941;
            uRam000000018057fcc0 = 0xa91259d0bb844cd1;
            uRam000000018057fcc8 = 0x569fbc748287c4c8;
            uRam000000018057fcd0 = 0x4003baadc66d64a4;
            _DAT_18057fcd8 = 0xca057b7cfae2d934;
            uRam000000018057fce0 = 0xd45552ff7e769326;
            uRam000000018057fce8 = 0x113a102fe33bcecf;
            uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
            _DAT_18057fcf8 = 0x46a39a2c0298f877;
            uRam000000018057fd00 = 0x9ac2ba79b6599dd;
            uRam000000018057fd08 = 0x6e6c6213fd271681;
            uRam000000018057fd10 = 0x6870b9b2e8e0714f;
            _DAT_18057fd18 = 0xc1f222fbe461f6da;
            uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
            uRam000000018057fd28 = 0x6bef0ef9eb913351;
            uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
            _DAT_18057fd38 = 0x2d327973b0cc54b8;
            uRam000000018057fd40 = 0x5dcdec8afe96047f;
            uRam000000018057fd48 = 0x8df348181d4372de;
            uRam000000018057fd50 = 0xb49c3dd7424ec380;
            DAT_180580158 = 0.3660254037844386;
            DAT_180580160 = 0.21132486540518713;
            uRam0000000180580168 = 0x3fd3c6ef372fe950;
            uRam0000000180580170 = 0x3fc1b06d1d200913;
            lVar44 = 0;
            do {
              bVar36 = (&DAT_18057fc58)[(uint)lVar44 & 0xfe];
              (&DAT_18057fd58)[lVar44] = bVar36;
              (&DAT_18057ff58)[lVar44] = bVar36 + (bVar36 / 3 & 0xfc) * -3;
              bVar36 = (&DAT_18057fc58)[(uint)lVar44 + 1 & 0xff];
              (&DAT_18057fd59)[lVar44] = bVar36;
              (&DAT_18057ff59)[lVar44] = bVar36 + (bVar36 / 3 & 0xfc) * -3;
              lVar44 = lVar44 + 2;
            } while (lVar44 != 0x200);
            auVar199 = ZEXT1664(auVar199._0_16_);
            auVar174 = ZEXT1664(auVar174._0_16_);
            auVar171 = ZEXT1664(auVar171._0_16_);
            _Init_thread_footer(&DAT_180580178);
            dVar185 = auVar199._0_8_;
            dVar181 = 23123.0;
          }
        }
        FUN_1800e2760(&DAT_18057f738,dVar150,dVar185);
        uVar30 = 0x14;
        if (ABS(extraout_XMM0_Da_00) < auVar171._0_4_) {
          *(undefined1 *)(puVar59 + 7) = 9;
          uVar45 = local_1f8 * 0x27d4eb2f + iVar32;
          uVar45 = (uVar45 >> 0xd ^ uVar45) * 0x4bf19f61;
          uVar45 = uVar45 >> 0x10 ^ uVar45;
          *(char *)(puVar59 + 4) = (char)uVar45 + (char)(uVar45 / 0x12) * -0x12 + '\x02';
        }
      }
      uVar35 = (ulonglong)(uVar60 == 0x3f);
      if ((uVar60 == 0 || (uVar66 == 0x3f || uVar66 == 0)) || uVar60 == 0x3f) {
        cVar23 = (char)puVar59[10];
joined_r0x000180358369:
        if (-1 < cVar23) {
          uVar30 = (uint)local_300;
          uVar46 = uVar30 + 1;
          uVar45 = ((uint)(local_300 >> 0x10) ^ uVar30 ^ 0x3d) * 9;
          uVar45 = (uVar45 >> 4 ^ uVar45) * 0x27d4eb2d;
          uVar45 = (uVar45 >> 0xf ^ uVar45) * -0x3d70a3d7;
          dVar185 = dVar181;
          local_300 = (ulonglong)uVar46;
          if ((uVar45 >> 1 | (uint)((uVar45 & 1) != 0) << 0x1f) < 0x51eb852) {
LAB_180358c50:
            dVar181 = dVar185;
            fVar81 = auVar174._0_4_;
            auVar84 = vpmovzxbd_avx(ZEXT416(*(uint *)(puVar59 + 3)));
            auVar84 = vcvtdq2ps_avx(auVar84);
            auVar105._8_4_ = 0x437f0000;
            auVar105._0_8_ = 0x437f0000437f0000;
            auVar105._12_4_ = 0x437f0000;
            auVar93 = vdivps_avx(auVar84,auVar105);
            auVar106._8_4_ = 0x3f4ccccd;
            auVar106._0_8_ = 0x3f4ccccd3f4ccccd;
            auVar106._12_4_ = 0x3f4ccccd;
            auVar84 = vcmpps_avx(auVar106,auVar93,1);
            auVar84 = vshufps_avx(auVar84,auVar84,0x50);
            uVar33 = vmovmskpd_avx(auVar84);
            bVar36 = (byte)uVar33;
            uVar45 = (uint)local_300;
            uVar30 = (uint)(local_300 >> 0x10);
            if ((bVar36 >> 1 & bVar36) == 1) {
              uVar30 = (uVar30 ^ uVar45 ^ 0x3d) * 9;
              uVar30 = (uVar30 >> 4 ^ uVar30) * 0x27d4eb2d;
              cVar23 = '\x06' - (((byte)(uVar30 >> 0xf) ^ (byte)uVar30) & 1);
LAB_180358cbc:
              *(char *)(puVar59 + 7) = cVar23;
              local_300 = (ulonglong)(uVar45 + 1);
            }
            else {
              auVar84 = vmovshdup_avx(auVar93);
              if ((~bVar36 & 1) != 0 || auVar171._0_4_ <= auVar84._0_4_) {
                if (0.75 < auVar93._0_4_) {
                  uVar30 = (uVar30 ^ uVar45 ^ 0x3d) * 9;
                  uVar30 = (uVar30 >> 4 ^ uVar30) * 0x27d4eb2d;
                  cVar23 = ((uVar30 >> 0xf ^ uVar30) * -0x55555555 < 0x55555556) * '\x04' + '\x01';
                  goto LAB_180358cbc;
                }
                dVar185 = (double)(int)uVar31;
                dVar181 = dVar185 * dVar177 + 10010020.0;
                if ((*(int *)(*(longlong *)
                               ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                             0x3c) < DAT_180580178) &&
                   (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                  memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                  memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                  _DAT_18057fc58 = 0xd830f5a5b89a097;
                  uRam000000018057fc60 = 0xe107e9c235605fc9;
                  uRam000000018057fc68 = 0x63088e451e67248c;
                  uRam000000018057fc70 = 0x9406be170a15f025;
                  _DAT_18057fc78 = 0x3ec51a004bea78f7;
                  uRam000000018057fc80 = 0x200b2375cbdbfc5e;
                  uRam000000018057fc88 = 0x573895ed5821b139;
                  uRam000000018057fc90 = 0xaf44a8ab887d14ae;
                  _DAT_18057fc98 = 0xa61b308b8647a54a;
                  uRam000000018057fca0 = 0x7ae56f53e79e924d;
                  uRam000000018057fca8 = 0x295c69dce685d33c;
                  uRam000000018057fcb0 = 0x368f66f428f52e37;
                  _DAT_18057fcb8 = 0x4950d801a13f1941;
                  uRam000000018057fcc0 = 0xa91259d0bb844cd1;
                  uRam000000018057fcc8 = 0x569fbc748287c4c8;
                  uRam000000018057fcd0 = 0x4003baadc66d64a4;
                  _DAT_18057fcd8 = 0xca057b7cfae2d934;
                  uRam000000018057fce0 = 0xd45552ff7e769326;
                  uRam000000018057fce8 = 0x113a102fe33bcecf;
                  uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
                  _DAT_18057fcf8 = 0x46a39a2c0298f877;
                  uRam000000018057fd00 = 0x9ac2ba79b6599dd;
                  uRam000000018057fd08 = 0x6e6c6213fd271681;
                  uRam000000018057fd10 = 0x6870b9b2e8e0714f;
                  _DAT_18057fd18 = 0xc1f222fbe461f6da;
                  uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
                  uRam000000018057fd28 = 0x6bef0ef9eb913351;
                  uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
                  _DAT_18057fd38 = 0x2d327973b0cc54b8;
                  uRam000000018057fd40 = 0x5dcdec8afe96047f;
                  uRam000000018057fd48 = 0x8df348181d4372de;
                  uRam000000018057fd50 = 0xb49c3dd7424ec380;
                  DAT_180580158 = 0.3660254037844386;
                  DAT_180580160 = 0.21132486540518713;
                  uRam0000000180580168 = 0x3fd3c6ef372fe950;
                  uRam0000000180580170 = 0x3fc1b06d1d200913;
                  lVar44 = 0;
                  do {
                    bVar36 = (&DAT_18057fc58)[(uint)lVar44 & 0xfe];
                    (&DAT_18057fd58)[lVar44] = bVar36;
                    (&DAT_18057ff58)[lVar44] = bVar36 + (bVar36 / 3 & 0xfc) * -3;
                    bVar36 = (&DAT_18057fc58)[(uint)lVar44 + 1 & 0xff];
                    (&DAT_18057fd59)[lVar44] = bVar36;
                    (&DAT_18057ff59)[lVar44] = bVar36 + (bVar36 / 3 & 0xfc) * -3;
                    lVar44 = lVar44 + 2;
                  } while (lVar44 != 0x200);
                  auVar174 = ZEXT1664(auVar174._0_16_);
                  auVar171 = ZEXT1664(auVar171._0_16_);
                  _Init_thread_footer(&DAT_180580178);
                }
                auVar199._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar132 + 2009393.0,dVar181);
                auVar199._8_56_ = extraout_var_02;
                auVar199 = ZEXT1664(auVar199._0_16_);
                dVar181 = dVar185 * 0.05 + 677637.0;
                if (*(int *)(*(longlong *)
                              ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                            0x3c) < DAT_180580178) {
                  auVar175 = ZEXT864((ulonglong)dVar181);
                  FUN_1804d5384(&DAT_180580178);
                  dVar181 = auVar175._0_8_;
                  if (DAT_180580178 == -1) {
                    memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                    memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                    _DAT_18057fc58 = 0xd830f5a5b89a097;
                    uRam000000018057fc60 = 0xe107e9c235605fc9;
                    uRam000000018057fc68 = 0x63088e451e67248c;
                    uRam000000018057fc70 = 0x9406be170a15f025;
                    _DAT_18057fc78 = 0x3ec51a004bea78f7;
                    uRam000000018057fc80 = 0x200b2375cbdbfc5e;
                    uRam000000018057fc88 = 0x573895ed5821b139;
                    uRam000000018057fc90 = 0xaf44a8ab887d14ae;
                    _DAT_18057fc98 = 0xa61b308b8647a54a;
                    uRam000000018057fca0 = 0x7ae56f53e79e924d;
                    uRam000000018057fca8 = 0x295c69dce685d33c;
                    uRam000000018057fcb0 = 0x368f66f428f52e37;
                    _DAT_18057fcb8 = 0x4950d801a13f1941;
                    uRam000000018057fcc0 = 0xa91259d0bb844cd1;
                    uRam000000018057fcc8 = 0x569fbc748287c4c8;
                    uRam000000018057fcd0 = 0x4003baadc66d64a4;
                    _DAT_18057fcd8 = 0xca057b7cfae2d934;
                    uRam000000018057fce0 = 0xd45552ff7e769326;
                    uRam000000018057fce8 = 0x113a102fe33bcecf;
                    uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
                    _DAT_18057fcf8 = 0x46a39a2c0298f877;
                    uRam000000018057fd00 = 0x9ac2ba79b6599dd;
                    uRam000000018057fd08 = 0x6e6c6213fd271681;
                    uRam000000018057fd10 = 0x6870b9b2e8e0714f;
                    _DAT_18057fd18 = 0xc1f222fbe461f6da;
                    uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
                    uRam000000018057fd28 = 0x6bef0ef9eb913351;
                    uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
                    _DAT_18057fd38 = 0x2d327973b0cc54b8;
                    uRam000000018057fd40 = 0x5dcdec8afe96047f;
                    uRam000000018057fd48 = 0x8df348181d4372de;
                    uRam000000018057fd50 = 0xb49c3dd7424ec380;
                    DAT_180580158 = 0.3660254037844386;
                    DAT_180580160 = 0.21132486540518713;
                    uRam0000000180580168 = 0x3fd3c6ef372fe950;
                    uRam0000000180580170 = 0x3fc1b06d1d200913;
                    lVar44 = 0;
                    do {
                      bVar36 = (&DAT_18057fc58)[(uint)lVar44 & 0xfe];
                      (&DAT_18057fd58)[lVar44] = bVar36;
                      (&DAT_18057ff58)[lVar44] = bVar36 + (bVar36 / 3 & 0xfc) * -3;
                      bVar36 = (&DAT_18057fc58)[(uint)lVar44 + 1 & 0xff];
                      (&DAT_18057fd59)[lVar44] = bVar36;
                      (&DAT_18057ff59)[lVar44] = bVar36 + (bVar36 / 3 & 0xfc) * -3;
                      lVar44 = lVar44 + 2;
                    } while (lVar44 != 0x200);
                    auVar199 = ZEXT1664(auVar199._0_16_);
                    auVar174 = ZEXT1664(auVar174._0_16_);
                    auVar175 = ZEXT1664(auVar175._0_16_);
                    auVar171 = ZEXT1664(auVar171._0_16_);
                    _Init_thread_footer(&DAT_180580178);
                    dVar181 = auVar175._0_8_;
                  }
                }
                fVar82 = (float)FUN_1800e2760(&DAT_18057f738,(double)(int)uVar29 * 0.05 + 78743.0,
                                              dVar181);
                fVar81 = auVar174._0_4_;
                if (fVar82 <= 0.5) {
                  uVar30 = (uVar30 ^ uVar45 ^ 0x3d) * 9;
                  uVar30 = (uVar30 >> 4 ^ uVar30) * 0x27d4eb2d;
                  uVar30 = uVar30 >> 0xf ^ uVar30;
                  if (auVar199._0_4_ <= auVar171._0_4_) {
                    uVar30 = uVar30 & 7;
                    cVar23 = (uVar30 == 2) * '\x03' + '\x01';
                    cVar24 = '\x03';
                  }
                  else {
                    uVar30 = uVar30 % 10;
                    cVar24 = (char)uVar30;
                    cVar23 = (uVar30 == 2) + '\x03';
                  }
                  if (uVar30 == 1) {
                    cVar23 = cVar24;
                  }
                }
                else {
                  uVar30 = (uVar30 ^ uVar45 ^ 0x3d) * 9;
                  uVar30 = (uVar30 >> 4 ^ uVar30) * 0x27d4eb2d;
                  uVar30 = (uVar30 >> 0xf ^ uVar30) % 10;
                  cVar23 = '\x04' - (uVar30 == 2);
                  if (uVar30 == 1) {
                    cVar23 = '\x01';
                  }
                }
                dVar181 = 23123.0;
                *(char *)(puVar59 + 7) = cVar23;
                local_300 = (ulonglong)(uVar45 + 1);
              }
              else {
                *(undefined1 *)(puVar59 + 7) = 5;
              }
            }
            uVar30 = local_1f8 * 0x27d4eb2f + iVar32;
            uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
            uVar30 = (uint)(fVar81 * fVar197 + (float)((uVar30 >> 0x10 ^ uVar30) & 7 | 8));
            uVar35 = (ulonglong)uVar30;
            *(char *)(puVar59 + 4) = (char)uVar30;
          }
          else {
            local_300 = (ulonglong)(uVar30 + 2);
            uVar30 = (uVar46 >> 0x10 ^ uVar46 ^ 0x3d) * 9;
            uVar30 = (uVar30 >> 4 ^ uVar30) * 0x27d4eb2d;
            uVar35 = (ulonglong)uVar30;
            if (((uVar30 >> 0xf ^ uVar30) & 1) == 0) {
              dVar181 = (double)(uVar60 & 0xffffffff | uVar22);
              auVar199 = ZEXT1664(CONCAT88(uVar172,dVar181));
              dVar181 = dVar181 * 0.1 + 8213.0;
              if ((*(int *)(*(longlong *)
                             ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                           0x3c) < DAT_180580178) &&
                 (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                _DAT_18057fc58 = 0xd830f5a5b89a097;
                uRam000000018057fc60 = 0xe107e9c235605fc9;
                uRam000000018057fc68 = 0x63088e451e67248c;
                uRam000000018057fc70 = 0x9406be170a15f025;
                _DAT_18057fc78 = 0x3ec51a004bea78f7;
                uRam000000018057fc80 = 0x200b2375cbdbfc5e;
                uRam000000018057fc88 = 0x573895ed5821b139;
                uRam000000018057fc90 = 0xaf44a8ab887d14ae;
                _DAT_18057fc98 = 0xa61b308b8647a54a;
                uRam000000018057fca0 = 0x7ae56f53e79e924d;
                uRam000000018057fca8 = 0x295c69dce685d33c;
                uRam000000018057fcb0 = 0x368f66f428f52e37;
                _DAT_18057fcb8 = 0x4950d801a13f1941;
                uRam000000018057fcc0 = 0xa91259d0bb844cd1;
                uRam000000018057fcc8 = 0x569fbc748287c4c8;
                uRam000000018057fcd0 = 0x4003baadc66d64a4;
                _DAT_18057fcd8 = 0xca057b7cfae2d934;
                uRam000000018057fce0 = 0xd45552ff7e769326;
                uRam000000018057fce8 = 0x113a102fe33bcecf;
                uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
                _DAT_18057fcf8 = 0x46a39a2c0298f877;
                uRam000000018057fd00 = 0x9ac2ba79b6599dd;
                uRam000000018057fd08 = 0x6e6c6213fd271681;
                uRam000000018057fd10 = 0x6870b9b2e8e0714f;
                _DAT_18057fd18 = 0xc1f222fbe461f6da;
                uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
                uRam000000018057fd28 = 0x6bef0ef9eb913351;
                uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
                _DAT_18057fd38 = 0x2d327973b0cc54b8;
                uRam000000018057fd40 = 0x5dcdec8afe96047f;
                uRam000000018057fd48 = 0x8df348181d4372de;
                uRam000000018057fd50 = 0xb49c3dd7424ec380;
                DAT_180580158 = 0.3660254037844386;
                DAT_180580160 = 0.21132486540518713;
                uRam0000000180580168 = 0x3fd3c6ef372fe950;
                uRam0000000180580170 = 0x3fc1b06d1d200913;
                lVar44 = 0;
                do {
                  bVar36 = (&DAT_18057fc58)[(uint)lVar44 & 0xfe];
                  (&DAT_18057fd58)[lVar44] = bVar36;
                  (&DAT_18057ff58)[lVar44] = bVar36 + (bVar36 / 3 & 0xfc) * -3;
                  bVar36 = (&DAT_18057fc58)[(uint)lVar44 + 1 & 0xff];
                  (&DAT_18057fd59)[lVar44] = bVar36;
                  (&DAT_18057ff59)[lVar44] = bVar36 + (bVar36 / 3 & 0xfc) * -3;
                  lVar44 = lVar44 + 2;
                } while (lVar44 != 0x200);
                auVar199 = ZEXT1664(auVar199._0_16_);
                auVar174 = ZEXT1664(auVar174._0_16_);
                auVar171 = ZEXT1664(auVar171._0_16_);
                _Init_thread_footer(&DAT_180580178);
              }
              fVar81 = (float)FUN_1800e2760(&DAT_18057f738,dVar5,dVar181);
              dVar181 = auVar199._0_8_ * dVar198 + 487202.0;
              uVar196 = extraout_XMM0_Qb;
              if (*(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
                          ) < DAT_180580178) {
                auVar199 = ZEXT864((ulonglong)dVar181);
                FUN_1804d5384(&DAT_180580178);
                dVar181 = auVar199._0_8_;
                if (DAT_180580178 == -1) {
                  memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                  memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                  _DAT_18057fc58 = 0xd830f5a5b89a097;
                  uRam000000018057fc60 = 0xe107e9c235605fc9;
                  uRam000000018057fc68 = 0x63088e451e67248c;
                  uRam000000018057fc70 = 0x9406be170a15f025;
                  _DAT_18057fc78 = 0x3ec51a004bea78f7;
                  uRam000000018057fc80 = 0x200b2375cbdbfc5e;
                  uRam000000018057fc88 = 0x573895ed5821b139;
                  uRam000000018057fc90 = 0xaf44a8ab887d14ae;
                  _DAT_18057fc98 = 0xa61b308b8647a54a;
                  uRam000000018057fca0 = 0x7ae56f53e79e924d;
                  uRam000000018057fca8 = 0x295c69dce685d33c;
                  uRam000000018057fcb0 = 0x368f66f428f52e37;
                  _DAT_18057fcb8 = 0x4950d801a13f1941;
                  uRam000000018057fcc0 = 0xa91259d0bb844cd1;
                  uRam000000018057fcc8 = 0x569fbc748287c4c8;
                  uRam000000018057fcd0 = 0x4003baadc66d64a4;
                  _DAT_18057fcd8 = 0xca057b7cfae2d934;
                  uRam000000018057fce0 = 0xd45552ff7e769326;
                  uRam000000018057fce8 = 0x113a102fe33bcecf;
                  uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
                  _DAT_18057fcf8 = 0x46a39a2c0298f877;
                  uRam000000018057fd00 = 0x9ac2ba79b6599dd;
                  uRam000000018057fd08 = 0x6e6c6213fd271681;
                  uRam000000018057fd10 = 0x6870b9b2e8e0714f;
                  _DAT_18057fd18 = 0xc1f222fbe461f6da;
                  uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
                  uRam000000018057fd28 = 0x6bef0ef9eb913351;
                  uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
                  _DAT_18057fd38 = 0x2d327973b0cc54b8;
                  uRam000000018057fd40 = 0x5dcdec8afe96047f;
                  uRam000000018057fd48 = 0x8df348181d4372de;
                  uRam000000018057fd50 = 0xb49c3dd7424ec380;
                  DAT_180580158 = 0.3660254037844386;
                  DAT_180580160 = 0.21132486540518713;
                  uRam0000000180580168 = 0x3fd3c6ef372fe950;
                  uRam0000000180580170 = 0x3fc1b06d1d200913;
                  lVar44 = 0;
                  do {
                    bVar36 = (&DAT_18057fc58)[(uint)lVar44 & 0xfe];
                    (&DAT_18057fd58)[lVar44] = bVar36;
                    (&DAT_18057ff58)[lVar44] = bVar36 + (bVar36 / 3 & 0xfc) * -3;
                    bVar36 = (&DAT_18057fc58)[(uint)lVar44 + 1 & 0xff];
                    (&DAT_18057fd59)[lVar44] = bVar36;
                    (&DAT_18057ff59)[lVar44] = bVar36 + (bVar36 / 3 & 0xfc) * -3;
                    lVar44 = lVar44 + 2;
                  } while (lVar44 != 0x200);
                  auVar199 = ZEXT1664(auVar199._0_16_);
                  auVar174 = ZEXT1664(auVar174._0_16_);
                  auVar171 = ZEXT1664(auVar171._0_16_);
                  _Init_thread_footer(&DAT_180580178);
                  dVar181 = auVar199._0_8_;
                }
              }
              auVar199 = ZEXT1664(CONCAT88(uVar196,(double)fVar81));
              uVar35 = FUN_1800e2760(&DAT_18057f738,dVar83,dVar181);
              dVar181 = 23123.0;
              dVar185 = 23123.0;
              if ((double)(auVar174._0_4_ * -1.4 + 0.75) <
                  auVar199._0_8_ + (double)extraout_XMM0_Da_01 * 0.5) goto LAB_180358c50;
            }
          }
        }
        goto LAB_180358070;
      }
      uVar46 = (uint)local_300 + 1;
      uVar45 = ((uint)(local_300 >> 0x10) ^ (uint)local_300 ^ 0x3d) * 9;
      uVar45 = (uVar45 >> 4 ^ uVar45) * 0x27d4eb2d;
      uVar45 = uVar45 >> 0xf ^ uVar45;
      uVar35 = (ulonglong)uVar45 / (ulonglong)uVar30;
      if (uVar45 % uVar30 != 0) {
        local_300 = (ulonglong)uVar46;
        cVar23 = (char)puVar59[10];
        goto joined_r0x000180358369;
      }
      uVar30 = local_1f8 * 0x27d4eb2f + iVar32;
      uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
      uVar30 = uVar30 >> 0x10 ^ uVar30;
      cVar23 = (char)uVar30;
      switch(uVar46 & 3) {
      case 0:
        *(undefined1 *)(puVar59 + 7) = 7;
        cVar23 = cVar23 + (char)(uVar30 / 0x14) * -0x14 + '\n';
        break;
      case 1:
        *(undefined1 *)(puVar59 + 7) = 8;
        goto LAB_180359f85;
      case 2:
        *(undefined1 *)(puVar59 + 7) = 9;
LAB_180359f85:
        cVar23 = (cVar23 - ((char)(uVar30 / 0xd) + (char)(uVar30 / 0xd) * '\f')) + '\b';
        break;
      case 3:
        *(undefined1 *)(puVar59 + 7) = 0xb;
        cVar23 = cVar23 + (char)(uVar30 / 6) * -6 + '\x04';
      }
      *(char *)(puVar59 + 4) = cVar23;
      uVar35 = (ulonglong)uVar46;
      local_300 = uVar35;
LAB_180358070:
      uVar60 = uVar60 + 1;
      iVar49 = iVar49 + -1;
      uVar64 = uVar64 + 1;
      iVar43 = iVar43 + 1;
    } while (uVar60 != 0x40);
    uVar66 = uVar66 + 1;
    if (uVar66 == 0x40) {
      return uVar35;
    }
  } while( true );
}



// ===== FUN_1803791a0 @ 1803791a0 =====

void FUN_1803791a0(int param_1,ulonglong param_2,byte param_3,longlong param_4)

{
  longlong lVar1;
  undefined2 *puVar2;
  byte bVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  byte bVar15;
  int iVar13;
  longlong lVar14;
  byte *pbVar16;
  ulonglong uVar17;
  undefined1 uVar18;
  undefined1 *puVar19;
  longlong lVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined1 uVar26;
  undefined2 uVar27;
  uint uVar28;
  uint uVar29;
  ulonglong uVar30;
  uint uVar31;
  undefined1 auVar32 [16];
  byte local_25d;
  uint local_25c;
  uint local_258;
  uint local_254;
  ulonglong local_250;
  byte local_246;
  undefined1 local_245;
  uint local_244;
  undefined8 local_240;
  ulonglong local_238;
  undefined8 local_230;
  longlong local_228;
  uint local_21c;
  uint local_218;
  uint local_214;
  int local_210;
  uint local_20c;
  undefined1 local_208 [16];
  longlong local_1f8;
  byte *local_1f0;
  ulonglong local_1e8;
  longlong local_1e0;
  longlong *local_1d8;
  longlong *local_1d0;
  longlong local_1c8;
  byte *local_1c0;
  longlong **local_1b8;
  int *local_1b0;
  uint *local_1a8;
  longlong **local_1a0;
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  longlong *local_98;
  longlong local_90;
  longlong *local_88;
  longlong *local_80;
  longlong local_78;
  byte *local_70;
  undefined1 *local_68;
  undefined1 local_60 [8];
  undefined1 local_58;
  undefined1 local_54 [16];
  undefined4 local_44;
  
  uVar11 = (uint)param_2;
  uVar28 = (uint)param_3;
  uVar8 = (uVar28 * 0x3f1 + uVar11) * 0x27d4eb2f + param_1 * 0x165667b1 + 0x988f0ba4;
  uVar8 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
  uVar8 = uVar8 >> 0x10 ^ uVar8;
  local_54._0_12_ = ZEXT812(0);
  local_54._12_4_ = 0;
  local_44 = 0;
  local_25d = param_3;
  local_228 = param_4;
  local_210 = param_1;
  local_20c = uVar11;
  FUN_1801122c0(param_1,param_2,local_60);
  uVar9 = FUN_1801141b0(param_1,param_2 & 0xffffffff,local_58,uVar28);
  lVar5 = local_228;
  local_246 = 1;
  local_245 = (uVar9 & 0xfffffffb) != 1;
  if ((bool)local_245) {
    uVar9 = (uVar28 * 0x3f5 + uVar11) * 0x27d4eb2f + param_1 * 0x165667b1 + 0x1cde2437;
    iVar10 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
    local_246 = ((byte)((uint)iVar10 >> 0x10) ^ (byte)iVar10) & 1;
  }
  lVar1 = local_228 + 6;
  pbVar12 = (byte *)(local_228 + 0x13);
  lVar14 = 0;
  uVar9 = 0x40;
  uVar28 = 0x40;
  uVar21 = 0;
  uVar31 = 0;
  do {
    lVar20 = 0;
    pbVar16 = pbVar12;
    do {
      if ((pbVar16[8] == 1) && (pbVar16[9] == param_3)) {
        uVar25 = (uint)lVar14;
        if (uVar25 < uVar9) {
          uVar9 = uVar25;
        }
        uVar22 = (uint)lVar20;
        if (uVar22 < uVar28) {
          uVar28 = uVar22;
        }
        if (uVar21 <= uVar25) {
          uVar21 = uVar25;
        }
        if (uVar31 <= uVar22) {
          uVar31 = uVar22;
        }
        if ((*pbVar16 & 0xfe) == 2) {
          *pbVar16 = (byte)uVar8 & 1 | 2;
        }
      }
      lVar20 = lVar20 + 1;
      pbVar16 = pbVar16 + 0x600;
    } while (lVar20 != 0x40);
    lVar14 = lVar14 + 1;
    pbVar12 = pbVar12 + 0x18;
  } while (lVar14 != 0x40);
  if (uVar9 != 0x40) {
    local_240._0_4_ = uVar11;
    uVar6 = local_240._4_4_;
    if (uVar21 < uVar9) {
      auVar32 = ZEXT816(0);
      local_b8 = ZEXT1632(auVar32);
      local_d8 = ZEXT1632(auVar32);
      local_f8 = ZEXT1632(auVar32);
      local_118 = local_f8;
      local_138 = local_f8;
      local_158 = local_f8;
      local_178 = ZEXT1632(auVar32);
      local_198 = ZEXT1632(auVar32);
      uVar8 = 0;
    }
    else {
      local_250 = CONCAT44(local_250._4_4_,param_1);
      local_25c = 0;
      local_238 = 0x40;
      uVar17 = 0;
      uVar22 = 0;
      uVar25 = 0x40;
      local_230 = CONCAT44(local_230._4_4_,uVar8) & 0xffffffffffffff01 | 2;
      if (uVar28 <= uVar31) {
        local_254 = uVar28 << 6;
        uVar17 = 0;
        local_238 = 0x40;
        uVar22 = 0;
        uVar25 = 0x40;
        uVar8 = uVar9;
        do {
          uVar23 = local_254;
          uVar29 = uVar28;
          do {
            uVar30 = (ulonglong)(uVar23 & 0xfc0 | uVar8 & 0x3f);
            if ((*(byte *)(local_228 + 0x1d + uVar30 * 0x18) & 4) != 0) {
              if (uVar8 < (uint)local_238) {
                local_238 = (ulonglong)uVar8;
              }
              if (uVar29 < uVar25) {
                uVar25 = uVar29;
              }
              if (uVar22 <= uVar8) {
                uVar22 = uVar8;
              }
              if ((uint)uVar17 <= uVar29) {
                uVar17 = (ulonglong)uVar29;
              }
              *(char *)(lVar1 + uVar30 * 0x18 + 0xd) = (char)local_230;
            }
            uVar29 = uVar29 + 1;
            uVar23 = uVar23 + 0x40;
          } while (uVar29 <= uVar31);
          uVar8 = uVar8 + 1;
        } while (uVar8 <= uVar21);
      }
      auVar32 = ZEXT816(0);
      local_b8 = ZEXT1632(auVar32);
      local_d8 = ZEXT1632(auVar32);
      local_f8 = ZEXT1632(auVar32);
      local_118 = local_f8;
      local_138 = local_f8;
      local_158 = local_f8;
      local_178 = ZEXT1632(auVar32);
      local_198 = ZEXT1632(auVar32);
      if (uVar28 <= uVar31) {
        local_21c = uVar28 << 6;
        local_25c = 0;
        uVar8 = (uVar28 * 0x27d4eb2f - (param_1 * 0x6a6613c0 + uVar11 * 0xac53440)) +
                uVar9 * 0x165667b1 + 0x2b5ab13c;
        do {
          local_218 = uVar8;
          uVar23 = uVar9 & 0x3f;
          local_240._0_4_ = uVar9 - 1;
          local_244 = (uint)local_240 & 0x3f;
          local_254 = uVar9 + 1;
          local_214 = local_254 & 0x3f;
          uVar29 = local_21c;
          uVar8 = uVar28;
          uVar11 = local_218;
          do {
            uVar24 = uVar29 & 0xfc0;
            if (((*(char *)(local_228 + 0x1b + (ulonglong)(uVar24 + uVar23) * 0x18) == '\x01') &&
                (lVar14 = lVar1 + (ulonglong)(uVar24 + uVar23) * 0x18,
                *(byte *)(lVar14 + 0x16) == param_3)) && ((*(byte *)(lVar14 + 0xd) & 0xfe) == 2)) {
              uVar18 = (undefined1)uVar8;
              uVar26 = (undefined1)uVar9;
              if (((((int)uVar8 < 0x40) && ((int)uVar9 < 0x41)) &&
                  ((-1 < (int)(uVar8 | (uint)local_240) &&
                   ((*(char *)(local_228 + 0x1b + (ulonglong)(uVar24 | local_244) * 0x18) != '\x01'
                    && ((*(byte *)(lVar1 + (ulonglong)(uVar24 | local_244) * 0x18 + 0xd) & 0xfe) ==
                        2)))))) && (local_25c != 0x20)) {
                local_1e8 = (ulonglong)local_25c;
                local_258 = (uVar11 + 0x4409f398 >> 0xd ^ uVar11 + 0x4409f398) * 0x4bf19f61;
                local_25c = local_25c + 1;
                local_198[local_1e8 * 8] = uVar26;
                local_198[local_1e8 * 8 + 1] = uVar18;
                *(undefined2 *)(local_198 + local_1e8 * 8 + 2) = 0xff;
                *(uint *)(local_198 + local_1e8 * 8 + 4) = local_258 >> 0x10 ^ local_258;
              }
              if ((((((int)uVar8 < 0x40) && ((int)uVar9 < 0x3f)) && (-1 < (int)(uVar8 | local_254)))
                  && ((*(char *)(local_228 + 0x1b + (ulonglong)(uVar24 | local_214) * 0x18) !=
                       '\x01' &&
                      ((*(byte *)(lVar1 + (ulonglong)(uVar24 | local_214) * 0x18 + 0xd) & 0xfe) == 2
                      )))) && (local_25c != 0x20)) {
                uVar30 = (ulonglong)local_25c;
                local_258 = (uVar11 + 0x71aed02a >> 0xd ^ uVar11 + 0x71aed02a) * 0x4bf19f61;
                local_25c = local_25c + 1;
                local_198[uVar30 * 8] = uVar26;
                local_198[uVar30 * 8 + 1] = uVar18;
                *(undefined2 *)(local_198 + uVar30 * 8 + 2) = 1;
                *(uint *)(local_198 + uVar30 * 8 + 4) = local_258 >> 0x10 ^ local_258;
              }
              if (((-1 < (int)(uVar8 - 1 | uVar9)) && ((int)uVar8 < 0x41)) &&
                 (((int)uVar9 < 0x40 &&
                  (((uVar30 = (ulonglong)(uVar29 - 0x40 & 0xfc0 | uVar23),
                    *(char *)(local_228 + 0x1b + uVar30 * 0x18) != '\x01' &&
                    ((*(byte *)(lVar1 + uVar30 * 0x18 + 0xd) & 0xfe) == 2)) && (local_25c != 0x20)))
                  ))) {
                uVar30 = (ulonglong)local_25c;
                local_258 = (uVar11 + 0xb5b8c3c2 >> 0xd ^ uVar11 + 0xb5b8c3c2) * 0x4bf19f61;
                local_25c = local_25c + 1;
                local_198[uVar30 * 8] = uVar26;
                local_198[uVar30 * 8 + 1] = uVar18;
                *(undefined2 *)(local_198 + uVar30 * 8 + 2) = 0xff00;
                *(uint *)(local_198 + uVar30 * 8 + 4) = local_258 >> 0x10 ^ local_258;
              }
              if ((((-1 < (int)(uVar8 + 1 | uVar9)) && ((int)uVar8 < 0x3f)) &&
                  (((int)uVar9 < 0x40 &&
                   ((uVar30 = (ulonglong)(uVar29 + 0x40 & 0xfc0 | uVar23),
                    *(char *)(local_228 + 0x1b + uVar30 * 0x18) != '\x01' &&
                    ((*(byte *)(lVar1 + uVar30 * 0x18 + 0xd) & 0xfe) == 2)))))) &&
                 (local_25c != 0x20)) {
                uVar30 = (ulonglong)local_25c;
                local_258 = (uVar11 >> 0xd ^ uVar11) * 0x4bf19f61;
                local_25c = local_25c + 1;
                local_198[uVar30 * 8] = uVar26;
                local_198[uVar30 * 8 + 1] = uVar18;
                *(undefined2 *)(local_198 + uVar30 * 8 + 2) = 0x100;
                *(uint *)(local_198 + uVar30 * 8 + 4) = local_258 >> 0x10 ^ local_258;
              }
            }
            uVar8 = uVar8 + 1;
            uVar11 = uVar11 + 0x27d4eb2f;
            uVar29 = uVar29 + 0x40;
          } while (uVar8 <= uVar31);
          uVar9 = local_254;
          uVar8 = local_218 + 0x165667b1;
          local_250 = uVar17;
        } while (local_254 <= uVar21);
      }
      uVar9 = (uint)local_238;
      uVar8 = local_25c;
      if (uVar9 != 0x40) {
        local_240._0_4_ = uVar9 & 0x3f;
        local_240._4_4_ = 0;
        uVar11 = (uVar25 & 0x3f) * 0x40;
        local_250 = (ulonglong)uVar11;
        uVar28 = uVar9 - 1;
        iVar10 = (int)uVar17;
        if (((int)uVar28 <= (int)(uVar22 + 1)) &&
           (local_254 = uVar25 - 1, (int)local_254 <= iVar10 + 1)) {
          uVar27 = *(undefined2 *)(lVar1 + (ulonglong)((uint)local_240 + uVar11) * 0x18);
          do {
            if ((int)uVar28 < 0x40) {
              uVar21 = local_254;
              uVar31 = uVar25 * 0x40 - 0x40;
              do {
                if (((((int)uVar21 < 0x40) && (-1 < (int)(uVar21 | uVar28))) &&
                    (uVar17 = (ulonglong)(uVar31 & 0xfc0 | uVar28 & 0x3f),
                    *(char *)(local_228 + 0x1b + uVar17 * 0x18) == '\x01')) &&
                   (puVar2 = (undefined2 *)(lVar1 + uVar17 * 0x18),
                   *(byte *)(puVar2 + 0xb) == param_3)) {
                  *(undefined4 *)(puVar2 + 1) = 0;
                  *(undefined4 *)(puVar2 + 7) = 0;
                  *(undefined1 *)(puVar2 + 9) = 0;
                  *(undefined4 *)(puVar2 + 4) = 0;
                  *(byte *)(puVar2 + 10) = *(byte *)(puVar2 + 10) & 0xc0;
                  *puVar2 = uVar27;
                  *(undefined1 *)(puVar2 + 6) = 0;
                  *(char *)((longlong)puVar2 + 0xd) = (char)local_230;
                }
                iVar13 = uVar21 - iVar10;
                uVar21 = uVar21 + 1;
                uVar31 = uVar31 + 0x40;
              } while (iVar13 != 1);
            }
            uVar28 = uVar28 + 1;
          } while ((int)uVar28 <= (int)(uVar22 + 1));
        }
        if (((((int)uVar25 < 0x40) && ((int)uVar9 < 0x42)) &&
            ((-1 < (int)(uVar9 - 2 | uVar25) &&
             ((uVar17 = (ulonglong)(uVar9 - 2 & 0x3f | uVar11),
              *(char *)(local_228 + 0x1b + uVar17 * 0x18) == '\x01' &&
              (lVar14 = lVar1 + uVar17 * 0x18, *(byte *)(lVar14 + 0x16) == param_3)))))) &&
           (((*(byte *)(lVar14 + 0xd) & 0xfe) != 2 &&
            ((((bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3 && (bVar15 != 1)) &&
              (bVar15 != 0x1c)) &&
             ((*(char *)(lVar14 + 0xe) == '\0' && (*(char *)(lVar14 + 0x12) == '\0')))))))) {
          *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
        }
        if (((((int)uVar25 < 0x40) && ((int)uVar22 < 0x3e)) &&
            (((-1 < (int)(uVar22 + 2 | uVar25) &&
              (((uVar17 = (ulonglong)(uVar22 + 2 & 0x3f | uVar11),
                *(char *)(local_228 + 0x1b + uVar17 * 0x18) == '\x01' &&
                (lVar14 = lVar1 + uVar17 * 0x18, *(byte *)(lVar14 + 0x16) == param_3)) &&
               ((*(byte *)(lVar14 + 0xd) & 0xfe) != 2)))) &&
             (((bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3 && (bVar15 != 1)) &&
              (bVar15 != 0x1c)))))) &&
           ((*(char *)(lVar14 + 0xe) == '\0' && (*(char *)(lVar14 + 0x12) == '\0')))) {
          *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
        }
        if ((((((int)uVar9 < 0x40) && (-1 < (int)(uVar9 | uVar25 - 2))) &&
             (uVar17 = (ulonglong)((uVar25 - 2 & 0x3f) * 0x40 + (uint)local_240),
             *(char *)(local_228 + 0x1b + uVar17 * 0x18) == '\x01')) &&
            (((lVar14 = lVar1 + uVar17 * 0x18, *(byte *)(lVar14 + 0x16) == param_3 &&
              ((*(byte *)(lVar14 + 0xd) & 0xfe) != 2)) &&
             ((bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3 &&
              ((bVar15 != 1 && (bVar15 != 0x1c)))))))) &&
           ((*(char *)(lVar14 + 0xe) == '\0' && (*(char *)(lVar14 + 0x12) == '\0')))) {
          *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
        }
        uVar6 = 0;
        if ((((((((int)uVar9 < 0x40) && (uVar6 = local_240._4_4_, iVar10 < 0x3e)) &&
               (-1 < (int)(uVar9 | iVar10 + 2U))) &&
              ((uVar17 = (ulonglong)((iVar10 + 2U & 0x3f) * 0x40 + (uint)local_240),
               *(char *)(local_228 + 0x1b + uVar17 * 0x18) == '\x01' &&
               (lVar14 = lVar1 + uVar17 * 0x18, *(byte *)(lVar14 + 0x16) == param_3)))) &&
             (uVar6 = 0, (*(byte *)(lVar14 + 0xd) & 0xfe) != 2)) &&
            ((bVar15 = *(byte *)(lVar14 + 0xf), uVar6 = local_240._4_4_, 0x15 < bVar15 - 3 &&
             (bVar15 != 1)))) &&
           ((bVar15 != 0x1c &&
            ((*(char *)(lVar14 + 0xe) == '\0' && (*(char *)(lVar14 + 0x12) == '\0')))))) {
          *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
        }
      }
    }
    local_240._4_4_ = uVar6;
    local_1f8 = local_228;
    local_1f0 = &local_25d;
    local_1c8 = local_228;
    local_1c0 = &local_25d;
    local_1d8 = &local_1f8;
    local_1d0 = &local_1c8;
    local_208._0_12_ = ZEXT812(0);
    local_208._12_4_ = 0;
    if (uVar8 != 0) {
      uVar17 = 0xffffffff;
      puVar19 = local_198;
      uVar30 = 0;
      do {
        if (((*(int *)(local_198 + uVar30 * 8 + 4) != -1) &&
            (cVar7 = FUN_18038f890(&local_1d8,puVar19), cVar7 != '\0')) &&
           (((int)uVar17 == -1 ||
            (*(uint *)(local_198 + uVar30 * 8 + 4) < *(uint *)(local_198 + uVar17 * 8 + 4))))) {
          uVar17 = uVar30 & 0xffffffff;
        }
        uVar30 = uVar30 + 1;
        puVar19 = puVar19 + 8;
      } while (uVar8 != uVar30);
      if ((int)uVar17 != -1) {
        uVar4 = *(undefined8 *)(local_198 + uVar17 * 8);
        local_208._0_8_ = uVar4;
        *(undefined4 *)(local_198 + uVar17 * 8 + 4) = 0xffffffff;
        uVar9 = (uint)uVar4 & 0xff;
        bVar15 = (byte)((ulonglong)uVar4 >> 8);
        uVar30 = 0xffffffff;
        puVar19 = local_198;
        uVar17 = 0;
        do {
          if ((*(int *)(local_198 + uVar17 * 8 + 4) != -1) &&
             (cVar7 = FUN_18038f890(&local_1d8,puVar19), cVar7 != '\0')) {
            bVar3 = local_198[uVar17 * 8];
            iVar10 = bVar3 - uVar9;
            if (bVar3 < uVar9) {
              iVar10 = uVar9 - bVar3;
            }
            bVar3 = local_198[uVar17 * 8 + 1];
            iVar13 = (uint)bVar3 - (uint)bVar15;
            if ((uint)bVar3 < (uint)bVar15) {
              iVar13 = (uint)bVar15 - (uint)bVar3;
            }
            if ((5 < (uint)(iVar13 + iVar10)) &&
               (((int)uVar30 == -1 ||
                (*(uint *)(local_198 + uVar17 * 8 + 4) < *(uint *)(local_198 + uVar30 * 8 + 4))))) {
              uVar30 = uVar17 & 0xffffffff;
            }
          }
          uVar17 = uVar17 + 1;
          puVar19 = puVar19 + 8;
        } while (uVar8 != uVar17);
        if ((int)uVar30 == -1) {
          local_240 = 1;
        }
        else {
          local_208._8_8_ = *(undefined8 *)(local_198 + uVar30 * 8);
          *(undefined4 *)(local_198 + uVar30 * 8 + 4) = 0xffffffff;
          local_240 = 2;
        }
        local_230 = 0;
        do {
          bVar15 = local_208[local_230 * 8];
          bVar3 = local_208[local_230 * 8 + 1];
          local_98 = &local_1c8;
          local_78 = local_228;
          local_70 = &local_246;
          local_68 = &local_245;
          local_1e0 = local_228;
          local_90 = local_228;
          local_88 = &local_1e0;
          local_1b8 = &local_80;
          local_1b0 = &local_210;
          local_1a8 = &local_20c;
          local_1a0 = &local_98;
          lVar14 = local_1f8 + 6;
          uVar8 = (uint)bVar15;
          local_80 = local_98;
          if ((char)local_208[local_230 * 8 + 2] == 0) {
            local_250 = CONCAT44(local_250._4_4_,(int)(char)local_208[local_230 * 8 + 3]);
            uVar9 = (uint)bVar3;
            uVar11 = uVar9 * 0x40;
            if (bVar3 < 0x40) {
              uVar28 = uVar8;
              do {
                uVar31 = uVar28;
                uVar21 = uVar31 - 1;
                if (((0x3f < uVar21) ||
                    (uVar17 = (ulonglong)((uVar11 - 1) + uVar31),
                    *(char *)(local_1f8 + 0x1b + uVar17 * 0x18) != '\x01')) ||
                   (lVar20 = lVar14 + uVar17 * 0x18, *(byte *)(lVar20 + 0x16) != *local_1f0)) {
                  local_244 = CONCAT31(local_244._1_3_,uVar31 < 0x41);
                  goto LAB_180379fb0;
                }
                uVar28 = uVar31 - 1;
              } while ((*(byte *)(lVar20 + 0xd) & 0xfe) == 2);
              local_244 = CONCAT31(local_244._1_3_,1);
LAB_180379fb0:
              uVar28 = 0x3f;
              if (0x3f < uVar8) {
                uVar28 = uVar8;
              }
              uVar25 = uVar8;
              while (uVar22 = uVar25, uVar25 = uVar28 + 1, uVar8 = uVar28, uVar28 != uVar22) {
                uVar25 = uVar22 + 1;
                uVar17 = (ulonglong)(uVar25 & 0x3f | uVar11);
                uVar8 = uVar22;
                if (((*(char *)(local_1f8 + 0x1b + uVar17 * 0x18) != '\x01') ||
                    (lVar20 = lVar14 + uVar17 * 0x18, *(byte *)(lVar20 + 0x16) != *local_1f0)) ||
                   ((*(byte *)(lVar20 + 0xd) & 0xfe) != 2)) break;
              }
              uVar28 = 0;
              if ((int)uVar21 <= (int)uVar25) goto LAB_18037a1da;
            }
            else {
              local_244 = CONCAT31(local_244._1_3_,bVar15 < 0x41);
              uVar21 = uVar8 - 1;
              uVar25 = uVar8 + 1;
              uVar28 = 0;
              uVar31 = uVar8;
              if ((int)uVar21 <= (int)uVar25) {
LAB_18037a1da:
                uVar22 = uVar9 - 1;
                local_238 = CONCAT44(local_238._4_4_,uVar22);
                local_25c = (uVar22 & 0x3f) << 6;
                local_254 = uVar11 + 0x40 & 0xfc0;
                uVar28 = 0;
                uVar29 = uVar21;
                do {
                  if ((int)uVar29 < 0x40) {
                    uVar23 = uVar29 & 0x3f;
                    if (((bVar3 < 0x41) && (-1 < (int)(uVar22 | uVar29))) &&
                       (uVar24 = (uint)*(byte *)(lVar5 + 0x12 +
                                                (ulonglong)(local_25c | uVar23) * 0x18) +
                                 (uint)*(ushort *)(lVar1 + (ulonglong)(local_25c | uVar23) * 0x18),
                       uVar28 <= uVar24)) {
                      uVar28 = uVar24;
                    }
                    if (((bVar3 < 0x40) && (-1 < (int)uVar29)) &&
                       (uVar24 = (uint)*(byte *)(lVar5 + 0x12 + (ulonglong)(uVar11 | uVar23) * 0x18)
                                 + (uint)*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar23) * 0x18),
                       uVar28 <= uVar24)) {
                      uVar28 = uVar24;
                    }
                    if (((bVar3 < 0x3f) && (-1 < (int)uVar29)) &&
                       (uVar23 = (uint)*(byte *)(lVar5 + 0x12 +
                                                (ulonglong)(uVar23 | local_254) * 0x18) +
                                 (uint)*(ushort *)(lVar1 + (ulonglong)(uVar23 | local_254) * 0x18),
                       uVar28 <= uVar23)) {
                      uVar28 = uVar23;
                    }
                  }
                  uVar29 = uVar29 + 1;
                } while (uVar25 + 1 != uVar29);
              }
            }
            if (0xfffe < uVar28) {
              uVar28 = 0xffff;
            }
            uVar27 = (undefined2)uVar28;
            if ((int)uVar31 <= (int)uVar8) {
              uVar11 = uVar11 & 0xfc0;
              uVar28 = uVar31;
              if ((uVar8 + uVar31 & 1) == 0) {
                uVar17 = (ulonglong)(uVar31 & 0x3f | uVar11);
                pbVar12 = (byte *)(lVar5 + 0x1d + uVar17 * 0x18);
                *pbVar12 = *pbVar12 | 2;
                pbVar12 = (byte *)(lVar5 + 0x1a + uVar17 * 0x18);
                *pbVar12 = *pbVar12 & 0xe4;
                *(undefined2 *)(lVar5 + 8 + uVar17 * 0x18) = uVar27;
                uVar28 = uVar31 + 1;
              }
              if (uVar8 != uVar31) {
                do {
                  uVar17 = (ulonglong)(uVar28 & 0x3f | uVar11);
                  pbVar12 = (byte *)(lVar5 + 0x1d + uVar17 * 0x18);
                  *pbVar12 = *pbVar12 | 2;
                  pbVar12 = (byte *)(lVar5 + 0x1a + uVar17 * 0x18);
                  *pbVar12 = *pbVar12 & 0xe4;
                  *(undefined2 *)(lVar5 + 8 + uVar17 * 0x18) = uVar27;
                  uVar17 = (ulonglong)(uVar28 + 1 & 0x3f | uVar11);
                  pbVar12 = (byte *)(lVar5 + 0x1d + uVar17 * 0x18);
                  *pbVar12 = *pbVar12 | 2;
                  pbVar12 = (byte *)(lVar5 + 0x1a + uVar17 * 0x18);
                  *pbVar12 = *pbVar12 & 0xe4;
                  *(undefined2 *)(lVar5 + 8 + uVar17 * 0x18) = uVar27;
                  uVar28 = uVar28 + 2;
                } while (uVar8 + 1 != uVar28);
              }
            }
            FUN_18038fc60(&local_1b8,uVar21,bVar3,0xffffffff,0,0x10,2,uVar27);
            FUN_18038fc60(&local_1b8,uVar25,uVar9,1,0,0x10,2,uVar27);
            uVar9 = uVar9 - (int)local_250;
            if ((int)uVar9 < 0x40) {
              bVar15 = (byte)local_244 & -1 < (int)(uVar21 | uVar9);
              local_244 = CONCAT31(local_244._1_3_,bVar15);
              if ((((bVar15 != 0) &&
                   (uVar17 = (ulonglong)((uVar9 & 0x3f) << 6 | uVar21 & 0x3f),
                   *(char *)(lVar5 + 0x1b + uVar17 * 0x18) == '\x01')) &&
                  ((lVar14 = lVar1 + uVar17 * 0x18, *(byte *)(lVar14 + 0x16) == local_25d &&
                   (((((*(byte *)(lVar14 + 0xd) & 0xfe) != 2 &&
                      (bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3)) && (bVar15 != 1)) &&
                    ((bVar15 != 0x1c && (*(char *)(lVar14 + 0xe) == '\0')))))))) &&
                 (*(char *)(lVar14 + 0x12) == '\0')) {
                *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
              }
            }
            if (((int)uVar9 < 0x40) && ((int)uVar8 < 0x3f)) {
              uVar8 = uVar25 | uVar9;
              goto joined_r0x00018037a1a7;
            }
          }
          else {
            uVar11 = (uint)bVar3;
            local_238 = CONCAT44(local_238._4_4_,(int)(char)local_208[local_230 * 8 + 2]);
            if (bVar15 < 0x40) {
              uVar21 = uVar11 * 0x40;
              uVar9 = uVar21 + uVar8;
              uVar28 = uVar11;
              do {
                uVar25 = uVar28;
                uVar9 = uVar9 - 0x40;
                uVar31 = uVar25 - 1;
                if (((0x3f < uVar31) ||
                    (*(char *)(local_1f8 + 0x1b + (ulonglong)uVar9 * 0x18) != '\x01')) ||
                   (lVar20 = lVar14 + (ulonglong)uVar9 * 0x18,
                   *(byte *)(lVar20 + 0x16) != *local_1f0)) {
                  local_25c = CONCAT31(local_25c._1_3_,(int)uVar25 < 0x41);
                  goto LAB_180379e68;
                }
                uVar28 = uVar25 - 1;
              } while ((*(byte *)(lVar20 + 0xd) & 0xfe) == 2);
              local_25c = CONCAT31(local_25c._1_3_,1);
LAB_180379e68:
              uVar28 = 0x3f;
              if (0x3f < uVar11) {
                uVar28 = uVar11;
              }
              uVar9 = uVar11;
              while (uVar22 = uVar9, uVar21 = uVar21 + 0x40, uVar9 = uVar28 + 1, uVar11 = uVar28,
                    uVar28 != uVar22) {
                uVar9 = uVar22 + 1;
                uVar17 = (ulonglong)(uVar21 & 0xfc0 | uVar8);
                uVar11 = uVar22;
                if (((*(char *)(local_1f8 + 0x1b + uVar17 * 0x18) != '\x01') ||
                    (lVar20 = lVar14 + uVar17 * 0x18, *(byte *)(lVar20 + 0x16) != *local_1f0)) ||
                   ((*(byte *)(lVar20 + 0xd) & 0xfe) != 2)) break;
              }
              uVar28 = 0;
              if ((int)uVar31 <= (int)uVar9) goto LAB_180379edb;
            }
            else {
              local_25c = CONCAT31(local_25c._1_3_,bVar3 < 0x41);
              uVar31 = uVar11 - 1;
              uVar9 = uVar11 + 1;
              uVar28 = 0;
              uVar25 = uVar11;
              if ((int)uVar31 <= (int)uVar9) {
LAB_180379edb:
                uVar28 = 0;
                if (bVar15 < 0x41) {
                  uVar22 = uVar31 << 6;
                  uVar28 = 0;
                  uVar21 = uVar31;
                  do {
                    if ((((int)uVar21 < 0x40) && (-1 < (int)(uVar21 | uVar8 - 1))) &&
                       (uVar17 = (ulonglong)(uVar22 & 0xfc0 | uVar8 - 1 & 0x3f),
                       uVar29 = (uint)*(byte *)(lVar5 + 0x12 + uVar17 * 0x18) +
                                (uint)*(ushort *)(lVar1 + uVar17 * 0x18), uVar28 <= uVar29)) {
                      uVar28 = uVar29;
                    }
                    uVar21 = uVar21 + 1;
                    uVar22 = uVar22 + 0x40;
                  } while (uVar9 + 1 != uVar21);
                  if (bVar15 != 0x40) {
                    uVar22 = (uVar9 - uVar31) + 1;
                    uVar21 = uVar31;
                    if ((uVar22 & 1) != 0) {
                      if ((uVar31 < 0x40) &&
                         (uVar17 = (ulonglong)(uVar31 << 6 | uVar8),
                         uVar21 = (uint)*(byte *)(lVar5 + 0x12 + uVar17 * 0x18) +
                                  (uint)*(ushort *)(lVar1 + uVar17 * 0x18), uVar28 <= uVar21)) {
                        uVar28 = uVar21;
                      }
                      uVar21 = uVar31 + 1;
                    }
                    if (uVar9 != uVar31) {
                      uVar29 = uVar21 * 0x40 + uVar8;
                      do {
                        if ((uVar21 < 0x40) &&
                           (uVar23 = (uint)*(byte *)(lVar5 + 0x12 + (ulonglong)uVar29 * 0x18) +
                                     (uint)*(ushort *)(lVar1 + (ulonglong)uVar29 * 0x18),
                           uVar28 <= uVar23)) {
                          uVar28 = uVar23;
                        }
                        uVar23 = uVar21 + 1;
                        if ((uVar23 < 0x40) &&
                           (uVar24 = (uint)*(byte *)(lVar5 + 0x12 +
                                                    (ulonglong)(uVar29 + 0x40) * 0x18) +
                                     (uint)*(ushort *)(lVar1 + (ulonglong)(uVar29 + 0x40) * 0x18),
                           uVar28 <= uVar24)) {
                          uVar28 = uVar24;
                        }
                        uVar29 = uVar29 + 0x80;
                        uVar21 = uVar21 + 2;
                      } while (uVar23 != uVar9);
                    }
                    if (bVar15 < 0x3f) {
                      uVar29 = uVar8 + 1 & 0x3f;
                      uVar21 = uVar31;
                      if ((uVar22 & 1) != 0) {
                        if ((uVar31 < 0x40) &&
                           (uVar17 = (ulonglong)(uVar31 << 6 | uVar29),
                           uVar21 = (uint)*(byte *)(lVar5 + 0x12 + uVar17 * 0x18) +
                                    (uint)*(ushort *)(lVar1 + uVar17 * 0x18), uVar28 <= uVar21)) {
                          uVar28 = uVar21;
                        }
                        uVar21 = uVar31 + 1;
                      }
                      if (uVar9 != uVar31) {
                        uVar29 = uVar21 << 6 | uVar29;
                        do {
                          if ((uVar21 < 0x40) &&
                             (uVar22 = (uint)*(byte *)(lVar5 + 0x12 + (ulonglong)uVar29 * 0x18) +
                                       (uint)*(ushort *)(lVar1 + (ulonglong)uVar29 * 0x18),
                             uVar28 <= uVar22)) {
                            uVar28 = uVar22;
                          }
                          uVar22 = uVar21 + 1;
                          if ((uVar22 < 0x40) &&
                             (uVar23 = (uint)*(byte *)(lVar5 + 0x12 +
                                                      (ulonglong)(uVar29 + 0x40) * 0x18) +
                                       (uint)*(ushort *)(lVar1 + (ulonglong)(uVar29 + 0x40) * 0x18),
                             uVar28 <= uVar23)) {
                            uVar28 = uVar23;
                          }
                          uVar29 = uVar29 + 0x80;
                          uVar21 = uVar21 + 2;
                        } while (uVar22 != uVar9);
                      }
                    }
                  }
                }
              }
            }
            if (0xfffe < uVar28) {
              uVar28 = 0xffff;
            }
            uVar27 = (undefined2)uVar28;
            if ((int)uVar25 <= (int)uVar11) {
              uVar21 = uVar8 & 0x3f;
              uVar28 = uVar25;
              if ((uVar11 + uVar25 & 1) == 0) {
                uVar17 = (ulonglong)((uVar25 & 0x3f) << 6 | uVar21);
                pbVar12 = (byte *)(lVar5 + 0x1d + uVar17 * 0x18);
                *pbVar12 = *pbVar12 | 1;
                pbVar12 = (byte *)(lVar5 + 0x1a + uVar17 * 0x18);
                *pbVar12 = *pbVar12 & 0xe4;
                *(undefined2 *)(lVar5 + 8 + uVar17 * 0x18) = uVar27;
                uVar28 = uVar25 + 1;
              }
              if (uVar11 != uVar25) {
                iVar10 = (uVar11 - uVar28) + 1;
                uVar28 = uVar28 << 6;
                do {
                  uVar17 = (ulonglong)(uVar28 & 0xfc0 | uVar21);
                  pbVar12 = (byte *)(lVar5 + 0x1d + uVar17 * 0x18);
                  *pbVar12 = *pbVar12 | 1;
                  pbVar12 = (byte *)(lVar5 + 0x1a + uVar17 * 0x18);
                  *pbVar12 = *pbVar12 & 0xe4;
                  *(undefined2 *)(lVar5 + 8 + uVar17 * 0x18) = uVar27;
                  uVar17 = (ulonglong)(uVar28 + 0x40 & 0xfc0 | uVar21);
                  pbVar12 = (byte *)(lVar5 + 0x1d + uVar17 * 0x18);
                  *pbVar12 = *pbVar12 | 1;
                  pbVar12 = (byte *)(lVar5 + 0x1a + uVar17 * 0x18);
                  *pbVar12 = *pbVar12 & 0xe4;
                  *(undefined2 *)(lVar5 + 8 + uVar17 * 0x18) = uVar27;
                  uVar28 = uVar28 + 0x80;
                  iVar10 = iVar10 + -2;
                } while (iVar10 != 0);
              }
            }
            FUN_18038fc60(&local_1b8,uVar8,uVar31,0,0xffffffff,8,1,uVar27);
            FUN_18038fc60(&local_1b8,uVar8,uVar9,0,1,8,1,uVar27);
            uVar25 = uVar8 - (int)local_238;
            if ((int)uVar25 < 0x40) {
              bVar15 = (byte)local_25c & -1 < (int)(uVar31 | uVar25);
              local_25c = CONCAT31(local_25c._1_3_,bVar15);
              if (((((bVar15 != 0) &&
                    (uVar17 = (ulonglong)((uVar31 & 0x3f) << 6 | uVar25 & 0x3f),
                    *(char *)(lVar5 + 0x1b + uVar17 * 0x18) == '\x01')) &&
                   (lVar14 = lVar1 + uVar17 * 0x18, *(byte *)(lVar14 + 0x16) == local_25d)) &&
                  ((((*(byte *)(lVar14 + 0xd) & 0xfe) != 2 &&
                    (bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3)) &&
                   ((bVar15 != 1 && ((bVar15 != 0x1c && (*(char *)(lVar14 + 0xe) == '\0')))))))) &&
                 (*(char *)(lVar14 + 0x12) == '\0')) {
                *(byte *)(lVar14 + 0x14) = *(byte *)(lVar14 + 0x14) & 0xf8 | 4;
              }
            }
            if (((int)uVar25 < 0x40) && ((int)uVar11 < 0x3f)) {
              uVar8 = uVar9 | uVar25;
joined_r0x00018037a1a7:
              if ((((((-1 < (int)uVar8) &&
                     (uVar17 = (ulonglong)((uVar9 & 0x3f) << 6 | uVar25 & 0x3f),
                     *(char *)(lVar5 + 0x1b + uVar17 * 0x18) == '\x01')) &&
                    (lVar14 = lVar1 + uVar17 * 0x18, *(byte *)(lVar14 + 0x16) == local_25d)) &&
                   (((*(byte *)(lVar14 + 0xd) & 0xfe) != 2 &&
                    (bVar15 = *(byte *)(lVar14 + 0xf), 0x15 < bVar15 - 3)))) &&
                  ((bVar15 != 1 && ((bVar15 != 0x1c && (*(char *)(lVar14 + 0xe) == '\0')))))) &&
                 (*(char *)(lVar14 + 0x12) == '\0')) {
                *(byte *)(lVar5 + 0x1a + uVar17 * 0x18) =
                     *(byte *)(lVar5 + 0x1a + uVar17 * 0x18) & 0xf8 | 4;
              }
            }
          }
          local_230 = local_230 + 1;
        } while (local_230 != local_240);
      }
    }
  }
  return;
}



// ===== FUN_180374c80 @ 180374c80 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180374c80(undefined8 *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined8 uVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 auVar7 [64];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auVar12 [64];
  double dVar13;
  undefined1 auVar14 [64];
  undefined1 auVar15 [64];
  undefined1 auVar16 [64];
  double dVar17;
  undefined1 extraout_var_02 [56];
  
  dVar13 = (double)(uint)(param_3 * 0x40 + param_5);
  dVar11 = dVar13 * 0.1;
  dVar10 = dVar11 + 90763.0;
  dVar17 = (double)(param_2 * 0x40 + param_4);
  dVar9 = dVar17 * 0.1;
  dVar8 = dVar9 + 33984.0;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
      memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
      _DAT_18057fc58 = 0xd830f5a5b89a097;
      uRam000000018057fc60 = 0xe107e9c235605fc9;
      uRam000000018057fc68 = 0x63088e451e67248c;
      uRam000000018057fc70 = 0x9406be170a15f025;
      _DAT_18057fc78 = 0x3ec51a004bea78f7;
      uRam000000018057fc80 = 0x200b2375cbdbfc5e;
      uRam000000018057fc88 = 0x573895ed5821b139;
      uRam000000018057fc90 = 0xaf44a8ab887d14ae;
      _DAT_18057fc98 = 0xa61b308b8647a54a;
      uRam000000018057fca0 = 0x7ae56f53e79e924d;
      uRam000000018057fca8 = 0x295c69dce685d33c;
      uRam000000018057fcb0 = 0x368f66f428f52e37;
      _DAT_18057fcb8 = 0x4950d801a13f1941;
      uRam000000018057fcc0 = 0xa91259d0bb844cd1;
      uRam000000018057fcc8 = 0x569fbc748287c4c8;
      uRam000000018057fcd0 = 0x4003baadc66d64a4;
      _DAT_18057fcd8 = 0xca057b7cfae2d934;
      uRam000000018057fce0 = 0xd45552ff7e769326;
      uRam000000018057fce8 = 0x113a102fe33bcecf;
      uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
      _DAT_18057fcf8 = 0x46a39a2c0298f877;
      uRam000000018057fd00 = 0x9ac2ba79b6599dd;
      uRam000000018057fd08 = 0x6e6c6213fd271681;
      uRam000000018057fd10 = 0x6870b9b2e8e0714f;
      _DAT_18057fd18 = 0xc1f222fbe461f6da;
      uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
      uRam000000018057fd28 = 0x6bef0ef9eb913351;
      uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
      _DAT_18057fd38 = 0x2d327973b0cc54b8;
      uRam000000018057fd40 = 0x5dcdec8afe96047f;
      uRam000000018057fd48 = 0x8df348181d4372de;
      uRam000000018057fd50 = 0xb49c3dd7424ec380;
      DAT_180580158 = 0x3fd76cf5d0b09954;
      DAT_180580160 = 0x3fcb0cb174df99c8;
      uRam0000000180580168 = 0x3fd3c6ef372fe950;
      uRam0000000180580170 = 0x3fc1b06d1d200913;
      lVar5 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
        (&DAT_18057fd58)[lVar5] = bVar2;
        (&DAT_18057ff58)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
        (&DAT_18057fd59)[lVar5] = bVar2;
        (&DAT_18057ff59)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x200);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  auVar12._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar8,dVar10);
  auVar12._8_56_ = extraout_var;
  auVar12 = ZEXT1664(auVar12._0_16_);
  dVar13 = dVar13 * 0.2;
  dVar10 = dVar13 + 33049.0;
  dVar17 = dVar17 * 0.2;
  dVar8 = dVar17 + 880983.0;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
      memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
      _DAT_18057fc58 = 0xd830f5a5b89a097;
      uRam000000018057fc60 = 0xe107e9c235605fc9;
      uRam000000018057fc68 = 0x63088e451e67248c;
      uRam000000018057fc70 = 0x9406be170a15f025;
      _DAT_18057fc78 = 0x3ec51a004bea78f7;
      uRam000000018057fc80 = 0x200b2375cbdbfc5e;
      uRam000000018057fc88 = 0x573895ed5821b139;
      uRam000000018057fc90 = 0xaf44a8ab887d14ae;
      _DAT_18057fc98 = 0xa61b308b8647a54a;
      uRam000000018057fca0 = 0x7ae56f53e79e924d;
      uRam000000018057fca8 = 0x295c69dce685d33c;
      uRam000000018057fcb0 = 0x368f66f428f52e37;
      _DAT_18057fcb8 = 0x4950d801a13f1941;
      uRam000000018057fcc0 = 0xa91259d0bb844cd1;
      uRam000000018057fcc8 = 0x569fbc748287c4c8;
      uRam000000018057fcd0 = 0x4003baadc66d64a4;
      _DAT_18057fcd8 = 0xca057b7cfae2d934;
      uRam000000018057fce0 = 0xd45552ff7e769326;
      uRam000000018057fce8 = 0x113a102fe33bcecf;
      uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
      _DAT_18057fcf8 = 0x46a39a2c0298f877;
      uRam000000018057fd00 = 0x9ac2ba79b6599dd;
      uRam000000018057fd08 = 0x6e6c6213fd271681;
      uRam000000018057fd10 = 0x6870b9b2e8e0714f;
      _DAT_18057fd18 = 0xc1f222fbe461f6da;
      uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
      uRam000000018057fd28 = 0x6bef0ef9eb913351;
      uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
      _DAT_18057fd38 = 0x2d327973b0cc54b8;
      uRam000000018057fd40 = 0x5dcdec8afe96047f;
      uRam000000018057fd48 = 0x8df348181d4372de;
      uRam000000018057fd50 = 0xb49c3dd7424ec380;
      DAT_180580158 = 0x3fd76cf5d0b09954;
      DAT_180580160 = 0x3fcb0cb174df99c8;
      uRam0000000180580168 = 0x3fd3c6ef372fe950;
      uRam0000000180580170 = 0x3fc1b06d1d200913;
      lVar5 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
        (&DAT_18057fd58)[lVar5] = bVar2;
        (&DAT_18057ff58)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
        (&DAT_18057fd59)[lVar5] = bVar2;
        (&DAT_18057ff59)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x200);
      auVar12 = ZEXT1664(auVar12._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  auVar14._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar8,dVar10);
  auVar14._8_56_ = extraout_var_00;
  auVar14 = ZEXT1664(auVar14._0_16_);
  dVar11 = dVar11 + 5673.0;
  dVar9 = dVar9 + 99083.0;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
      memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
      _DAT_18057fc58 = 0xd830f5a5b89a097;
      uRam000000018057fc60 = 0xe107e9c235605fc9;
      uRam000000018057fc68 = 0x63088e451e67248c;
      uRam000000018057fc70 = 0x9406be170a15f025;
      _DAT_18057fc78 = 0x3ec51a004bea78f7;
      uRam000000018057fc80 = 0x200b2375cbdbfc5e;
      uRam000000018057fc88 = 0x573895ed5821b139;
      uRam000000018057fc90 = 0xaf44a8ab887d14ae;
      _DAT_18057fc98 = 0xa61b308b8647a54a;
      uRam000000018057fca0 = 0x7ae56f53e79e924d;
      uRam000000018057fca8 = 0x295c69dce685d33c;
      uRam000000018057fcb0 = 0x368f66f428f52e37;
      _DAT_18057fcb8 = 0x4950d801a13f1941;
      uRam000000018057fcc0 = 0xa91259d0bb844cd1;
      uRam000000018057fcc8 = 0x569fbc748287c4c8;
      uRam000000018057fcd0 = 0x4003baadc66d64a4;
      _DAT_18057fcd8 = 0xca057b7cfae2d934;
      uRam000000018057fce0 = 0xd45552ff7e769326;
      uRam000000018057fce8 = 0x113a102fe33bcecf;
      uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
      _DAT_18057fcf8 = 0x46a39a2c0298f877;
      uRam000000018057fd00 = 0x9ac2ba79b6599dd;
      uRam000000018057fd08 = 0x6e6c6213fd271681;
      uRam000000018057fd10 = 0x6870b9b2e8e0714f;
      _DAT_18057fd18 = 0xc1f222fbe461f6da;
      uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
      uRam000000018057fd28 = 0x6bef0ef9eb913351;
      uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
      _DAT_18057fd38 = 0x2d327973b0cc54b8;
      uRam000000018057fd40 = 0x5dcdec8afe96047f;
      uRam000000018057fd48 = 0x8df348181d4372de;
      uRam000000018057fd50 = 0xb49c3dd7424ec380;
      DAT_180580158 = 0x3fd76cf5d0b09954;
      DAT_180580160 = 0x3fcb0cb174df99c8;
      uRam0000000180580168 = 0x3fd3c6ef372fe950;
      uRam0000000180580170 = 0x3fc1b06d1d200913;
      lVar5 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
        (&DAT_18057fd58)[lVar5] = bVar2;
        (&DAT_18057ff58)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
        (&DAT_18057fd59)[lVar5] = bVar2;
        (&DAT_18057ff59)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x200);
      auVar12 = ZEXT1664(auVar12._0_16_);
      auVar14 = ZEXT1664(auVar14._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  auVar15._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar9,dVar11);
  auVar15._8_56_ = extraout_var_01;
  auVar15 = ZEXT1664(auVar15._0_16_);
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
              ) < DAT_180580178) {
    FUN_1804d5384(&DAT_180580178);
    if (DAT_180580178 == -1) {
      memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
      memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
      _DAT_18057fc58 = 0xd830f5a5b89a097;
      uRam000000018057fc60 = 0xe107e9c235605fc9;
      uRam000000018057fc68 = 0x63088e451e67248c;
      uRam000000018057fc70 = 0x9406be170a15f025;
      _DAT_18057fc78 = 0x3ec51a004bea78f7;
      uRam000000018057fc80 = 0x200b2375cbdbfc5e;
      uRam000000018057fc88 = 0x573895ed5821b139;
      uRam000000018057fc90 = 0xaf44a8ab887d14ae;
      _DAT_18057fc98 = 0xa61b308b8647a54a;
      uRam000000018057fca0 = 0x7ae56f53e79e924d;
      uRam000000018057fca8 = 0x295c69dce685d33c;
      uRam000000018057fcb0 = 0x368f66f428f52e37;
      _DAT_18057fcb8 = 0x4950d801a13f1941;
      uRam000000018057fcc0 = 0xa91259d0bb844cd1;
      uRam000000018057fcc8 = 0x569fbc748287c4c8;
      uRam000000018057fcd0 = 0x4003baadc66d64a4;
      _DAT_18057fcd8 = 0xca057b7cfae2d934;
      uRam000000018057fce0 = 0xd45552ff7e769326;
      uRam000000018057fce8 = 0x113a102fe33bcecf;
      uRam000000018057fcf0 = 0xd5aab7df2a1cbdb6;
      _DAT_18057fcf8 = 0x46a39a2c0298f877;
      uRam000000018057fd00 = 0x9ac2ba79b6599dd;
      uRam000000018057fd08 = 0x6e6c6213fd271681;
      uRam000000018057fd10 = 0x6870b9b2e8e0714f;
      _DAT_18057fd18 = 0xc1f222fbe461f6da;
      uRam000000018057fd20 = 0xf1a2b3bf0c90d2ee;
      uRam000000018057fd28 = 0x6bef0ef9eb913351;
      uRam000000018057fd30 = 0x9d6ac7b51fd6c031;
      _DAT_18057fd38 = 0x2d327973b0cc54b8;
      uRam000000018057fd40 = 0x5dcdec8afe96047f;
      uRam000000018057fd48 = 0x8df348181d4372de;
      uRam000000018057fd50 = 0xb49c3dd7424ec380;
      DAT_180580158 = 0x3fd76cf5d0b09954;
      DAT_180580160 = 0x3fcb0cb174df99c8;
      uRam0000000180580168 = 0x3fd3c6ef372fe950;
      uRam0000000180580170 = 0x3fc1b06d1d200913;
      lVar5 = 0;
      do {
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 & 0xfe];
        (&DAT_18057fd58)[lVar5] = bVar2;
        (&DAT_18057ff58)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        bVar2 = (&DAT_18057fc58)[(uint)lVar5 + 1 & 0xff];
        (&DAT_18057fd59)[lVar5] = bVar2;
        (&DAT_18057ff59)[lVar5] = bVar2 + (bVar2 / 3 & 0xfc) * -3;
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x200);
      auVar12 = ZEXT1664(auVar12._0_16_);
      auVar14 = ZEXT1664(auVar14._0_16_);
      auVar15 = ZEXT1664(auVar15._0_16_);
      _Init_thread_footer(&DAT_180580178);
    }
  }
  auVar3 = vcvtdq2ps_avx(ZEXT416(param_4));
  auVar16 = ZEXT1664(auVar3);
  auVar7._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar17 + 831.0,dVar13 + 10034.0);
  auVar7._8_56_ = extraout_var_02;
  auVar3 = vinsertps_avx(auVar15._0_16_,auVar12._0_16_,0x10);
  auVar4 = vinsertps_avx(auVar7._0_16_,auVar14._0_16_,0x10);
  auVar6._0_4_ = auVar4._0_4_ * 1.5 + auVar16._0_4_ + auVar3._0_4_ * 4.0;
  auVar6._4_4_ = auVar4._4_4_ * 1.5 + auVar16._4_4_ + auVar3._4_4_ * 4.0;
  auVar6._8_4_ = auVar4._8_4_ * 1.5 + auVar16._8_4_ + auVar3._8_4_ * 4.0;
  auVar6._12_4_ = auVar4._12_4_ * 1.5 + auVar16._12_4_ + auVar3._12_4_ * 4.0;
  uVar1 = vmovlps_avx(auVar6);
  *param_1 = uVar1;
  return param_1;
}



// ===== FUN_180375440 @ 180375440 =====

uint FUN_180375440(undefined4 param_1,undefined4 param_2,longlong param_3)

{
  longlong lVar1;
  ushort *puVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined1 auVar6 [16];
  longlong lVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  short sVar23;
  uint uVar24;
  int iVar25;
  ulonglong uVar26;
  short sVar27;
  ulonglong uVar28;
  uint uVar29;
  uint uVar30;
  ulonglong uVar31;
  uint uVar32;
  ulonglong uVar33;
  uint uVar34;
  ulonglong uVar35;
  int iVar36;
  ulonglong uVar37;
  int iVar38;
  undefined1 auVar39 [16];
  uint local_f8;
  short local_d2;
  undefined8 local_d0;
  int local_c4 [3];
  undefined8 local_b8;
  longlong local_b0;
  char local_a4 [4];
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined1 local_94;
  undefined1 local_93;
  byte local_92;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  uint local_74;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_50;
  longlong local_48;
  int iVar12;
  
  FUN_18037dec0(local_a4,param_1,param_2,param_3);
  uVar18 = local_9c;
  if (local_a4[0] == '\x01') {
    local_d2 = local_92 + 0x100;
    local_b8 = (ulonglong)local_a0;
    local_68 = (ulonglong)local_9c;
    if (local_92 == 3) {
      local_68 = (ulonglong)(local_9c + 7);
      iVar9 = -2;
      iVar15 = 0;
      local_60 = local_b8;
    }
    else if (local_92 == 2) {
      local_68 = (ulonglong)(local_9c + 0xe);
      iVar9 = 0;
      iVar15 = 2;
      local_60 = (ulonglong)(local_a0 + 7);
    }
    else if (local_92 == 1) {
      local_68 = (ulonglong)(local_9c + 7);
      iVar9 = 2;
      iVar15 = 0;
      local_60 = (ulonglong)(local_a0 + 0xe);
    }
    else {
      iVar9 = 0;
      iVar15 = (uint)(local_92 == 0) * -2;
      local_60 = (ulonglong)(local_a0 + 7);
    }
    local_50 = (ulonglong)(((uint)local_68 & 0x3f) << 6 | (uint)local_60 & 0x3f);
    local_58 = local_50 * 3;
    uVar4 = *(ushort *)(param_3 + 6 + local_50 * 0x18);
    uVar29 = (uint)*(byte *)(param_3 + 0x12 + local_50 * 0x18) + (uint)uVar4;
    local_70 = (ulonglong)uVar29;
    uVar4 = CONCAT11((char)(uVar4 >> 8),0x25 < uVar29);
    local_74 = (uint)uVar4;
    if (0x25 < uVar29) {
      local_74 = (uint)uVar4;
      local_b0 = param_3 + 6;
      uVar8 = local_9c + 0xe;
      uVar21 = 0xffffffff;
      if ((int)local_9c < 0x7ffffff2 && (int)local_a0 < 0x7ffffff2) {
        uVar30 = local_9c * 0x40;
        local_d0 = CONCAT44(local_d0._4_4_,uVar30 + 0x100) & 0xffffffff00000fc0;
        iVar10 = 0;
        uVar21 = 0xffffffff;
        do {
          uVar32 = local_a0 + iVar10 & 0x3f;
          uVar19 = (ulonglong)(uVar30 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x40 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar19 = (ulonglong)(uVar30 + 0x80 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0xc0 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + (ulonglong)((uint)local_d0 | uVar32) * 0x18) +
                   (uint)*(ushort *)(local_b0 + (ulonglong)((uint)local_d0 | uVar32) * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x140 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar19 = (ulonglong)(uVar30 + 0x180 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x1c0 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar19 = (ulonglong)(uVar30 + 0x200 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x240 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar19 = (ulonglong)(uVar30 + 0x280 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x2c0 & 0xfc0 | uVar32);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar21) {
            uVar21 = uVar24;
          }
          uVar19 = (ulonglong)(uVar30 + 0x300 & 0xfc0 | uVar32);
          uVar24 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar21 <= uVar24) {
            uVar24 = uVar21;
          }
          uVar19 = (ulonglong)(uVar30 + 0x340 & 0xfc0 | uVar32);
          uVar34 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar24 <= uVar34) {
            uVar34 = uVar24;
          }
          uVar19 = (ulonglong)(uVar32 | (uVar8 & 0x3f) << 6);
          uVar21 = (uint)*(byte *)(param_3 + 0x12 + uVar19 * 0x18) +
                   (uint)*(ushort *)(local_b0 + uVar19 * 0x18);
          if (uVar34 <= uVar21) {
            uVar21 = uVar34;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 0xf);
      }
      local_88 = (ulonglong)(iVar9 + (uint)local_60);
      local_90 = (ulonglong)(iVar15 + (uint)local_68);
      iVar15 = uVar29 - uVar21;
      if (uVar29 < uVar21) {
        iVar15 = 0;
      }
      uVar29 = local_a0 - 3;
      iVar9 = local_a0 + 0x11;
      local_48 = param_3;
      if (((int)uVar29 <= iVar9) && ((int)(local_9c - 3) <= (int)(local_9c + 0x11))) {
        iVar10 = local_a0 + 0xe;
        local_80 = CONCAT44(local_80._4_4_,local_9c * 0x40 + -0xc0);
        do {
          local_d0 = (ulonglong)uVar29;
          iVar12 = (int)local_b8;
          iVar11 = iVar12 - uVar29;
          iVar16 = uVar29 - iVar10;
          iVar36 = -3;
          iVar38 = 3;
          uVar21 = (uint)local_80;
          do {
            iVar25 = uVar18 + iVar36;
            local_c4[1] = 0;
            local_c4[0] = iVar11;
            local_c4[2] = iVar16;
            iVar13 = thunk_FUN_1804d6c10(local_c4,&local_b8);
            local_c4[1] = 0;
            local_c4[2] = iVar36 + -0xe;
            local_c4[0] = iVar38;
            iVar14 = thunk_FUN_1804d6c10(local_c4,&local_b8);
            if (iVar14 < iVar13) {
              iVar14 = iVar13;
            }
            puVar2 = (ushort *)(local_b0 + (ulonglong)((uVar21 & 0xfc0) + (uVar29 & 0x3f)) * 0x18);
            if ((((iVar16 == 0 || (int)uVar29 < iVar10) && (iVar11 == 0 || iVar12 < (int)uVar29)) &&
                 (iVar25 <= (int)uVar8 && (int)uVar18 <= iVar25)) ||
               ((((*(char *)((longlong)puVar2 + 0x15) == '\0' &&
                  ((*(byte *)((longlong)puVar2 + 0xd) & 0xfe) != 2)) && ((char)puVar2[9] == '\0'))
                && ((*(char *)((longlong)puVar2 + 0xf) == '\0' &&
                    (*(char *)((longlong)puVar2 + 0x17) == '\0')))))) {
              uVar30 = (uint)*puVar2 + ((uint)((4 - iVar14) * iVar15) >> 2);
              if (0xfffe < uVar30) {
                uVar30 = 0xffff;
              }
              *puVar2 = (ushort)uVar30;
            }
            iVar36 = iVar36 + 1;
            iVar38 = iVar38 + -1;
            uVar21 = uVar21 + 0x40;
          } while (iVar36 != 0x12);
          uVar29 = (int)local_d0 + 1;
        } while ((int)local_d0 != iVar9);
      }
      lVar7 = local_48;
      uVar19 = local_b8;
      uVar24 = (uint)local_88;
      uVar8 = uVar24 & 0x3f;
      uVar18 = (int)local_90 * 0x40;
      uVar30 = uVar18 & 0xfc0;
      uVar17 = (ulonglong)(uVar30 + uVar8);
      uVar5 = *(undefined2 *)(local_b0 + uVar17 * 0x18);
      uVar3 = *(undefined1 *)(local_b0 + 0xc + uVar17 * 0x18);
      uVar21 = uVar18 + 0xfc0 & 0xfc0;
      uVar29 = uVar24 - 1 & 0x3f;
      uVar28 = (ulonglong)(uVar21 + uVar29);
      *(undefined4 *)(local_b0 + 2 + uVar28 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar28 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar28 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar28 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar28 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar28 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar28 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar28 * 0x18) = local_94;
      uVar33 = (ulonglong)(uVar29 + uVar30);
      *(undefined4 *)(local_b0 + 2 + uVar33 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar33 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar33 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar33 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar33 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar33 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar33 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar33 * 0x18) = local_94;
      uVar18 = uVar18 + 0x40 & 0xfc0;
      uVar20 = (ulonglong)(uVar29 | uVar18);
      *(undefined4 *)(local_b0 + 2 + uVar20 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar20 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar20 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar20 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar20 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar20 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar20 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar20 * 0x18) = local_94;
      uVar37 = (ulonglong)(uVar21 + uVar8);
      *(undefined4 *)(local_b0 + 2 + uVar37 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar37 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar37 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar37 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar37 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar37 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar37 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar37 * 0x18) = local_94;
      *(undefined4 *)(local_b0 + 2 + uVar17 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar17 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar17 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar17 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
      uVar26 = (ulonglong)(uVar8 | uVar18);
      *(undefined4 *)(local_b0 + 2 + uVar26 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar26 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar26 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar26 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar26 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar26 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar26 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar26 * 0x18) = local_94;
      uVar29 = uVar24 + 1 & 0x3f;
      uVar22 = (ulonglong)(uVar21 | uVar29);
      *(undefined4 *)(local_b0 + 2 + uVar22 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar22 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar22 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar22 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar22 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar22 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar22 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar22 * 0x18) = local_94;
      uVar31 = (ulonglong)(uVar30 | uVar29);
      *(undefined4 *)(local_b0 + 2 + uVar31 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar31 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar31 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x15 + uVar31 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar31 * 0x18) = local_94;
      uVar35 = (ulonglong)(uVar29 | uVar18);
      *(undefined4 *)(local_b0 + 2 + uVar35 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 8 + uVar35 * 0x18) = 0;
      *(undefined4 *)(local_b0 + 0xe + uVar35 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0x12 + uVar35 * 0x18) = 0;
      *(undefined2 *)(local_b0 + uVar35 * 0x18) = uVar5;
      *(undefined1 *)(local_b0 + 0xc + uVar35 * 0x18) = uVar3;
      *(undefined1 *)(local_b0 + 0x15 + uVar35 * 0x18) = 0x1f;
      *(undefined1 *)(local_b0 + 0x16 + uVar35 * 0x18) = local_94;
      sVar23 = (short)local_70 + -0x14;
      *(short *)(local_b0 + uVar28 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar28 * 0x18) = 0;
      *(short *)(local_b0 + uVar33 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar33 * 0x18) = 0;
      *(short *)(local_b0 + uVar20 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar20 * 0x18) = 0;
      *(short *)(local_b0 + uVar37 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar37 * 0x18) = 0;
      *(short *)(local_b0 + uVar17 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar17 * 0x18) = 0;
      *(short *)(local_b0 + uVar26 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar26 * 0x18) = 0;
      *(short *)(local_b0 + uVar22 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar22 * 0x18) = 0;
      *(short *)(local_b0 + uVar31 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar31 * 0x18) = 0;
      *(short *)(local_b0 + uVar35 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar35 * 0x18) = 0;
      local_80 = (ulonglong)local_a0;
      if (((uint)local_b8 < local_a0 + 0xf) && (local_9c < 0xfffffff1)) {
        sVar27 = (short)local_70 + -0x25;
        uVar18 = local_9c * 0x40;
        local_f8 = uVar18 + 0xc0 & 0xfc0;
        local_b8 = CONCAT44(local_b8._4_4_,uVar18 + 0x180) & 0xffffffff00000fc0;
        local_d0 = CONCAT44(local_d0._4_4_,uVar18 + 0x1c0) & 0xffffffff00000fc0;
        auVar39._8_4_ = 0x1700;
        auVar39._0_8_ = 0x170000001700;
        auVar39._12_4_ = 0x1700;
        do {
          uVar29 = (uint)uVar19 & 0x3f;
          uVar17 = (ulonglong)(uVar18 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x40 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x80 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(local_f8 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x100 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x140 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)((uint)local_b8 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)((uint)local_d0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x200 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x240 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x280 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x2c0 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x300 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar18 + 0x340 & 0xfc0 | uVar29);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar17 = (ulonglong)(uVar29 | uVar18 + 0x380 & 0xfc0);
          *(undefined1 *)(local_b0 + 0x15 + uVar17 * 0x18) = 0x1e;
          *(undefined1 *)(local_b0 + 0x16 + uVar17 * 0x18) = local_94;
          *(undefined1 *)(local_b0 + 9 + uVar17 * 0x18) = 0x1e;
          *(undefined2 *)(local_b0 + 4 + uVar17 * 0x18) = 0;
          *(short *)(local_b0 + 2 + uVar17 * 0x18) = sVar27;
          *(undefined1 *)(local_b0 + 0xb + uVar17 * 0x18) = local_93;
          auVar6 = vpinsrb_avx(auVar39,(uint)*(byte *)(local_b0 + 0xe + uVar17 * 0x18),0);
          *(int *)(local_b0 + 0xe + uVar17 * 0x18) = auVar6._0_4_;
          uVar29 = (uint)uVar19 + 1;
          uVar19 = (ulonglong)uVar29;
        } while (local_a0 + 0xf != uVar29);
      }
      lVar1 = local_48 + local_58 * 8;
      FUN_18037ecb0(local_48,local_80,local_9c,local_98,&local_d2);
      iVar15 = 0;
      iVar9 = 0;
      if (local_92 < 4) {
        iVar15 = *(int *)(&DAT_18050ff04 + (ulonglong)local_92 * 4);
        iVar9 = *(int *)(&DAT_18050ff14 + (ulonglong)local_92 * 4);
      }
      iVar11 = (int)local_68;
      iVar10 = (int)local_60;
      uVar19 = (ulonglong)((iVar11 - iVar15 & 0x3fU) << 6 | iVar9 + iVar10 & 0x3fU);
      *(short *)(local_b0 + uVar19 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0xe + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 8 + uVar19 * 0x18) = 0;
      *(short *)(lVar1 + 6) = sVar23;
      *(undefined1 *)(lVar1 + 0x12) = 0;
      *(undefined1 *)(lVar1 + 0x14) = 0;
      *(undefined1 *)(lVar1 + 0xe) = 0;
      uVar19 = (ulonglong)((iVar15 + iVar11 & 0x3fU) << 6 | iVar10 - iVar9 & 0x3fU);
      *(short *)(local_b0 + uVar19 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0xe + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 8 + uVar19 * 0x18) = 0;
      *(undefined1 *)(lVar1 + 0x15) = 0x18;
      uVar18 = iVar11 - iVar9;
      uVar29 = iVar10 - iVar15;
      uVar19 = (ulonglong)((uVar18 - iVar15 & 0x3f) << 6 | uVar29 + iVar9 & 0x3f);
      *(short *)(local_b0 + uVar19 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0xe + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 8 + uVar19 * 0x18) = 0;
      uVar19 = (ulonglong)((uVar18 & 0x3f) << 6 | uVar29 & 0x3f);
      *(short *)(local_b0 + uVar19 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0xe + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 8 + uVar19 * 0x18) = 0;
      uVar19 = (ulonglong)((uVar18 + iVar15 & 0x3f) << 6 | uVar29 - iVar9 & 0x3f);
      *(short *)(local_b0 + uVar19 * 0x18) = sVar23;
      *(undefined1 *)(local_b0 + 0xc + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 0xe + uVar19 * 0x18) = 0;
      *(undefined1 *)(local_b0 + 8 + uVar19 * 0x18) = 0;
      *(undefined1 *)(lVar7 + 0x13 + (local_50 & 0xffffffff) * 0x18) = 2;
      *(undefined1 *)
       (lVar7 + 0x13 + (ulonglong)((iVar9 + iVar11 & 0x3fU) << 6 | iVar15 + iVar10 & 0x3fU) * 0x18)
           = 2;
      *(undefined1 *)
       (lVar7 + 0x13 +
       (ulonglong)(iVar11 * 0x40 + iVar9 * 0x80 & 0xfc0U | iVar10 + iVar15 * 2 & 0x3fU) * 0x18) = 2;
      *(undefined1 *)
       (lVar7 + 0x13 +
       (ulonglong)((iVar9 * 3 + iVar11 & 0x3fU) << 6 | iVar15 * 3 + iVar10 & 0x3fU) * 0x18) = 2;
    }
  }
  else {
    local_74 = 0;
  }
  return local_74;
}



// ===== FUN_180376ab0 @ 180376ab0 =====

undefined8 FUN_180376ab0(undefined4 param_1,undefined4 param_2,char *param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  short *psVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  char cVar28;
  ushort uVar29;
  ushort uVar30;
  ushort uVar31;
  ushort uVar32;
  ushort uVar33;
  ushort uVar34;
  ushort uVar35;
  ushort uVar36;
  ushort uVar37;
  ushort uVar38;
  ushort uVar39;
  ushort uVar40;
  ushort uVar41;
  ushort uVar42;
  ushort uVar43;
  ushort uVar44;
  ushort uVar45;
  ushort uVar46;
  ushort uVar47;
  ushort uVar48;
  ushort uVar49;
  ushort uVar50;
  ushort uVar51;
  ushort uVar52;
  ushort uVar53;
  short sVar54;
  bool bVar55;
  bool bVar56;
  undefined1 uVar57;
  byte bVar58;
  int iVar59;
  undefined *puVar60;
  ulonglong uVar61;
  undefined8 uVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  uint uVar66;
  int iVar67;
  uint uVar68;
  int iVar69;
  undefined1 uVar70;
  int iVar71;
  undefined2 uVar72;
  int iVar73;
  undefined1 uVar74;
  int iVar75;
  uint uVar76;
  uint uVar77;
  char cVar78;
  uint uVar79;
  uint uVar80;
  int iVar81;
  uint uVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  ulonglong uVar86;
  char cVar87;
  int iVar88;
  byte local_130;
  char local_68 [4];
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  byte local_4c;
  
  if (((*param_3 != '\x02') || (param_3[1] == '\0')) ||
     (FUN_18038ebc0(local_68,param_1,param_2,param_4,*(undefined4 *)(param_3 + 8)),
     local_68[0] != '\x01')) {
    return 0;
  }
  if ((byte)(param_3[1] - 1U) < 8) {
    bVar63 = (param_3[1] - 1U) * '\b';
    cVar87 = (char)(0x1d00001c1b001a19 >> (bVar63 & 0x3f));
    bVar63 = (byte)(0x6020206060206060 >> (bVar63 & 0x3f));
  }
  else {
    bVar63 = 0x20;
    cVar87 = '\0';
  }
  uVar79 = (local_5c & 7) + (local_58 & 7) * 8 | (byte)param_3[5] & 0xffffffc0;
  uVar66 = local_58 * 0x40;
  uVar77 = uVar66 + 0xf80 & 0xfc0;
  uVar76 = local_5c + 0x3e & 0x3f;
  uVar29 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar77 + uVar76) * 0x18);
  bVar65 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar77 + uVar76) * 0x18);
  uVar80 = uVar66 + 0xfc0 & 0xfc0;
  uVar30 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar80 + uVar76) * 0x18);
  bVar58 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar80 + uVar76) * 0x18);
  uVar68 = uVar66 & 0xfc0;
  uVar31 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar68 + uVar76) * 0x18);
  bVar64 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar68 + uVar76) * 0x18);
  uVar82 = uVar66 + 0x40 & 0xfc0;
  uVar32 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 + uVar82) * 0x18);
  bVar6 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 + uVar82) * 0x18);
  uVar66 = uVar66 + 0x80 & 0xfc0;
  uVar33 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 | uVar66) * 0x18);
  bVar7 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 | uVar66) * 0x18);
  uVar76 = local_5c - 1 & 0x3f;
  uVar34 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar77 + uVar76) * 0x18);
  bVar8 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar77 + uVar76) * 0x18);
  uVar35 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar80 + uVar76) * 0x18);
  bVar9 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar80 + uVar76) * 0x18);
  uVar36 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar68 + uVar76) * 0x18);
  bVar10 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar68 + uVar76) * 0x18);
  uVar37 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 + uVar82) * 0x18);
  bVar11 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 + uVar82) * 0x18);
  uVar38 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 | uVar66) * 0x18);
  bVar12 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 | uVar66) * 0x18);
  uVar76 = local_5c & 0x3f;
  uVar39 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar77 + uVar76) * 0x18);
  bVar13 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar77 + uVar76) * 0x18);
  uVar40 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar80 + uVar76) * 0x18);
  bVar14 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar80 + uVar76) * 0x18);
  uVar61 = (ulonglong)(uVar68 + uVar76);
  uVar41 = *(ushort *)(param_4 + 6 + uVar61 * 0x18);
  bVar15 = *(byte *)(param_4 + 0x12 + uVar61 * 0x18);
  uVar42 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 + uVar82) * 0x18);
  bVar16 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 + uVar82) * 0x18);
  uVar43 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 | uVar66) * 0x18);
  bVar17 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 | uVar66) * 0x18);
  uVar76 = local_5c + 1 & 0x3f;
  uVar44 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar77 + uVar76) * 0x18);
  bVar18 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar77 + uVar76) * 0x18);
  uVar45 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar80 + uVar76) * 0x18);
  bVar19 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar80 + uVar76) * 0x18);
  uVar46 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar68 + uVar76) * 0x18);
  bVar20 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar68 + uVar76) * 0x18);
  uVar47 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 + uVar82) * 0x18);
  bVar21 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 + uVar82) * 0x18);
  uVar48 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 | uVar66) * 0x18);
  bVar22 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 | uVar66) * 0x18);
  uVar76 = local_5c + 2 & 0x3f;
  uVar49 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar77 + uVar76) * 0x18);
  bVar23 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar77 + uVar76) * 0x18);
  uVar50 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar80 + uVar76) * 0x18);
  bVar24 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar80 + uVar76) * 0x18);
  uVar51 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar68 + uVar76) * 0x18);
  bVar25 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar68 + uVar76) * 0x18);
  uVar52 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 + uVar82) * 0x18);
  bVar26 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 + uVar82) * 0x18);
  uVar53 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 | uVar66) * 0x18);
  lVar1 = param_4 + 6;
  lVar2 = param_4 + uVar61 * 0x18;
  bVar27 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 | uVar66) * 0x18);
  iVar71 = -2;
  do {
    uVar76 = local_5c + iVar71 & 0x3f;
    uVar61 = (ulonglong)(uVar77 | uVar76);
    *(undefined4 *)(param_4 + 8 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
    *(undefined1 *)(param_4 + 0x18 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xc0;
    uVar72 = (undefined2)
             ((ulonglong)
              ((uint)bVar27 +
               (uint)uVar53 + (uint)bVar26 +
               (uint)uVar52 +
               (uint)bVar25 +
               (uint)uVar51 +
               (uint)bVar24 +
               (uint)uVar50 + (uint)bVar23 + (uint)uVar49 + (uint)bVar22 + (uint)uVar48 +
               (uint)bVar21 +
               (uint)uVar47 +
               (uint)bVar20 +
               (uint)uVar46 + (uint)bVar19 + (uint)uVar45 + (uint)bVar18 + (uint)uVar44 +
               (uint)bVar17 +
               (uint)uVar43 +
               (uint)bVar16 + (uint)uVar42 + (uint)bVar15 + (uint)uVar41 + (uint)bVar14 +
               (uint)uVar40 +
               (uint)bVar13 + (uint)uVar39 + (uint)bVar12 + (uint)uVar38 + (uint)bVar11 +
               (uint)uVar37 + (uint)bVar10 + (uint)uVar36 + (uint)bVar9 + (uint)uVar35 +
               (uint)bVar8 + (uint)uVar34 + (uint)bVar7 + (uint)uVar33 +
               (uint)bVar6 + (uint)uVar32 + (uint)bVar64 + (uint)uVar31 +
               (uint)bVar58 + (uint)uVar30 + (uint)bVar65 + (uint)uVar29 + 0xc) / 0x19);
    *(undefined2 *)(lVar1 + uVar61 * 0x18) = uVar72;
    *(undefined1 *)(param_4 + 0x12 + uVar61 * 0x18) = 0;
    *(char *)(param_4 + 0x1b + uVar61 * 0x18) = cVar87;
    cVar78 = (char)uVar79;
    *(char *)(param_4 + 0x1c + uVar61 * 0x18) = cVar78;
    pbVar5 = (byte *)(param_4 + 0x1d + uVar61 * 0x18);
    *pbVar5 = *pbVar5 | bVar63;
    uVar61 = (ulonglong)(uVar80 | uVar76);
    *(undefined4 *)(param_4 + 8 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
    *(undefined1 *)(param_4 + 0x18 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xc0;
    *(undefined2 *)(lVar1 + uVar61 * 0x18) = uVar72;
    *(undefined1 *)(param_4 + 0x12 + uVar61 * 0x18) = 0;
    *(char *)(param_4 + 0x1b + uVar61 * 0x18) = cVar87;
    *(char *)(param_4 + 0x1c + uVar61 * 0x18) = cVar78;
    pbVar5 = (byte *)(param_4 + 0x1d + uVar61 * 0x18);
    *pbVar5 = *pbVar5 | bVar63;
    uVar61 = (ulonglong)(uVar68 | uVar76);
    *(undefined4 *)(param_4 + 8 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
    *(undefined1 *)(param_4 + 0x18 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xc0;
    *(undefined2 *)(lVar1 + uVar61 * 0x18) = uVar72;
    *(undefined1 *)(param_4 + 0x12 + uVar61 * 0x18) = 0;
    *(char *)(param_4 + 0x1b + uVar61 * 0x18) = cVar87;
    *(char *)(param_4 + 0x1c + uVar61 * 0x18) = cVar78;
    pbVar5 = (byte *)(param_4 + 0x1d + uVar61 * 0x18);
    *pbVar5 = *pbVar5 | bVar63;
    uVar61 = (ulonglong)(uVar82 | uVar76);
    *(undefined4 *)(param_4 + 8 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
    *(undefined1 *)(param_4 + 0x18 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xc0;
    *(undefined2 *)(lVar1 + uVar61 * 0x18) = uVar72;
    *(undefined1 *)(param_4 + 0x12 + uVar61 * 0x18) = 0;
    *(char *)(param_4 + 0x1b + uVar61 * 0x18) = cVar87;
    *(char *)(param_4 + 0x1c + uVar61 * 0x18) = cVar78;
    pbVar5 = (byte *)(param_4 + 0x1d + uVar61 * 0x18);
    *pbVar5 = *pbVar5 | bVar63;
    uVar61 = (ulonglong)(uVar76 | uVar66);
    *(undefined4 *)(param_4 + 8 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
    *(undefined1 *)(param_4 + 0x18 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xc0;
    *(undefined2 *)(lVar1 + uVar61 * 0x18) = uVar72;
    *(undefined1 *)(param_4 + 0x12 + uVar61 * 0x18) = 0;
    *(char *)(param_4 + 0x1b + uVar61 * 0x18) = cVar87;
    *(char *)(param_4 + 0x1c + uVar61 * 0x18) = cVar78;
    pbVar5 = (byte *)(param_4 + 0x1d + uVar61 * 0x18);
    *pbVar5 = *pbVar5 | bVar63;
    iVar71 = iVar71 + 1;
  } while (iVar71 != 3);
  cVar28 = param_3[1];
  bVar63 = cVar28 - 1;
  uVar57 = 2;
  if (bVar63 < 8) {
    uVar57 = (undefined1)(0x302020302020303 >> (bVar63 * '\b' & 0x3f));
  }
  if (1 < local_4c) {
    uVar68 = (local_60 + local_50) * 0x40;
    uVar66 = 3;
    do {
      local_64 = local_64 + local_54;
      uVar61 = (ulonglong)(uVar68 & 0xfc0 | local_64 & 0x3f);
      *(undefined1 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
      *(undefined1 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
      pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
      *pbVar5 = *pbVar5 & 0xdf;
      *(byte *)(param_4 + 0x13 + uVar61 * 0x18) =
           local_4c <= uVar66 & bVar63 < 8 & 0x93U >> (bVar63 & 0x1f) | 2;
      iVar71 = uVar66 - local_4c;
      uVar66 = uVar66 + 1;
      uVar68 = uVar68 + local_50 * 0x40;
    } while (iVar71 != 1);
    cVar28 = param_3[1];
  }
  iVar83 = -local_50;
  iVar71 = *(int *)(param_3 + 8);
  uVar66 = (iVar71 + 0x53494445U >> 0x10 ^ iVar71 + 0x53494445U ^ 0x3d) * 9;
  uVar66 = (uVar66 >> 4 ^ uVar66) * 0x27d4eb2d;
  uVar68 = (uVar66 >> 0xf ^ uVar66) & 1;
  iVar59 = iVar71 * 0x165667b1;
  iVar67 = uVar79 * 0x27d4eb2f;
  uVar66 = (uint)(byte)(cVar78 + 3);
  if (uVar79 < 0xfd) {
    uVar66 = uVar79;
  }
  cVar78 = (char)uVar66 + '\x01';
  if (cVar28 == '\b') {
    *(undefined2 *)(lVar2 + 0x15) = 0x30a;
    *(ushort *)(lVar2 + 8) = (ushort)*(byte *)(lVar2 + 0x12) + *(short *)(lVar2 + 6);
    *(undefined1 *)(lVar2 + 0xf) = 0x24;
    *(undefined2 *)(lVar2 + 10) = 0;
    *(undefined1 *)(lVar2 + 0x17) = 1;
    *(char *)(lVar2 + 0x11) = cVar78;
    bVar63 = 5;
    local_130 = 0;
  }
  else {
    uVar76 = -(uint)(uVar68 == 0) | 1;
    uVar77 = (iVar59 + 0xac3d7d3cU >> 0xd ^ iVar59 + 0xac3d7d3cU) * 0x4bf19f61;
    switch((uVar77 >> 0x10 ^ uVar77) % 5) {
    case 0:
      bVar63 = 5;
      if (cVar28 != '\x02') break;
      iVar69 = (iVar59 + 0xb593b67bU >> 0xd ^ iVar59 + 0xb593b67bU) * 0x4bf19f61;
      local_130 = ((byte)((uint)iVar69 >> 0x10) ^ (byte)iVar69) & 1;
      bVar55 = true;
      bVar58 = 1;
      uVar74 = 3;
      goto LAB_180377358;
    case 1:
      bVar63 = 6;
      break;
    case 2:
      bVar63 = 7;
      break;
    case 3:
      bVar63 = 8;
      break;
    default:
      bVar63 = 9;
    }
    uVar62 = 0;
    bVar55 = false;
    switch(cVar28) {
    case '\x01':
      bVar58 = 2;
      uVar74 = 6;
      break;
    case '\x02':
    case '\x04':
      bVar55 = true;
      bVar58 = 1;
      uVar74 = 3;
      break;
    default:
      goto switchD_180377330_caseD_3;
    case '\x05':
      bVar65 = 0xf;
      uVar74 = 1;
      bVar58 = 2;
      bVar56 = false;
      local_130 = 0;
      bVar55 = false;
      bVar64 = 2;
      goto LAB_1803774db;
    }
    local_130 = 0;
LAB_180377358:
    uVar77 = (iVar59 + 0x9a88d113U >> 0xd ^ iVar59 + 0x9a88d113U) * 0x4bf19f61;
    uVar77 = (uVar77 >> 0x10 ^ uVar77) % 3;
    if (uVar77 == 0) {
      uVar77 = (iVar71 + 0x3254494cU >> 0x10 ^ iVar71 + 0x3254494cU ^ 0x3d) * 9;
      uVar77 = (uVar77 >> 4 ^ uVar77) * 0x27d4eb2d;
      uVar77 = (uVar77 >> 0xf ^ uVar77) & 1;
      puVar60 = &DAT_180510290;
LAB_180377420:
      bVar65 = puVar60[uVar77];
      bVar56 = true;
      if ((bVar65 & 1) != 0) goto LAB_180377454;
    }
    else {
      if (uVar77 == 1) {
        uVar77 = (iVar71 + 0x3354494cU >> 0x10 ^ iVar71 + 0x3354494cU ^ 0x3d) * 9;
        uVar77 = (uVar77 >> 4 ^ uVar77) * 0x27d4eb2d;
        uVar77 = (uVar77 >> 0xf ^ uVar77) % 3;
        puVar60 = &DAT_180510292;
        goto LAB_180377420;
      }
      bVar65 = 0xf;
LAB_180377454:
      bVar56 = true;
      bVar64 = bVar58;
      if (cVar28 != '\x01') {
        uVar77 = iVar59 + iVar67 + 0x38d5b2;
        uVar77 = (uVar77 >> 0xd ^ uVar77) * 0x4bf19f61;
        bVar64 = ((uVar77 >> 0x10 ^ uVar77) * -0x55555555 < 0x55555556) + 1;
      }
LAB_1803774db:
      *(undefined1 *)(lVar2 + 0x14) = 0;
      *(undefined1 *)(lVar2 + 0xe) = 0;
      *(undefined1 *)(lVar2 + 0x15) = uVar74;
      *(ushort *)(lVar2 + 8) = (ushort)*(byte *)(lVar2 + 0x12) + *(short *)(lVar2 + 6);
      *(byte *)(lVar2 + 0xf) = bVar64 * '\b';
      *(undefined2 *)(lVar2 + 10) = 0;
      *(byte *)(lVar2 + 0x16) = ~(byte)(-1 << bVar64);
      *(char *)(lVar2 + 0x11) = cVar78;
      if ((bVar56) && (1 < bVar64)) {
        *(byte *)(lVar2 + 0x17) = ~(byte)(-1 << (bVar64 - 1 & 0x1f));
      }
    }
    iVar69 = uVar76 * local_54;
    iVar71 = uVar76 * iVar83;
    if ((bVar65 & 4) != 0) {
      psVar3 = (short *)(lVar1 + (ulonglong)
                                 ((local_58 + iVar69 & 0x3f) << 6 | local_5c + iVar71 & 0x3f) * 0x18
                        );
      uVar70 = 3;
      if (param_3[1] != '\x01') {
        uVar70 = uVar74;
      }
      bVar64 = bVar58;
      if (bVar56) {
        uVar76 = *(int *)(param_3 + 8) * 0x165667b1 + iVar67 + 0x12e0584;
        uVar76 = (uVar76 >> 0xd ^ uVar76) * 0x4bf19f61;
        bVar64 = ((uVar76 >> 0x10 ^ uVar76) * -0x55555555 < 0x55555556) + 1;
      }
      *(undefined1 *)(psVar3 + 7) = 0;
      *(undefined1 *)(psVar3 + 4) = 0;
      *(undefined1 *)((longlong)psVar3 + 0xf) = uVar70;
      psVar3[1] = (ushort)*(byte *)(psVar3 + 6) + *psVar3;
      *(byte *)((longlong)psVar3 + 9) = bVar64 * '\b';
      psVar3[2] = 0;
      *(byte *)(psVar3 + 8) = ~(byte)(-1 << bVar64);
      *(char *)((longlong)psVar3 + 0xb) = cVar78;
      if (bVar56 && 1 < bVar64) {
        *(byte *)((longlong)psVar3 + 0x11) = ~(byte)(-1 << (bVar64 - 1 & 0x1f));
      }
    }
    uVar76 = local_58 + local_50;
    uVar77 = local_54 + local_5c;
    if ((bVar65 & 2) != 0) {
      psVar3 = (short *)(lVar1 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar77 & 0x3f) * 0x18);
      uVar70 = 3;
      if (param_3[1] != '\x01') {
        uVar70 = uVar74;
      }
      bVar64 = bVar58;
      if (bVar56) {
        uVar79 = *(int *)(param_3 + 8) * 0x165667b1 + iVar67 + 0x80b36d9b;
        uVar79 = (uVar79 >> 0xd ^ uVar79) * 0x4bf19f61;
        bVar64 = ((uVar79 >> 0x10 ^ uVar79) * -0x55555555 < 0x55555556) + 1;
      }
      *(undefined1 *)(psVar3 + 7) = 0;
      *(undefined1 *)(psVar3 + 4) = 0;
      *(undefined1 *)((longlong)psVar3 + 0xf) = uVar70;
      psVar3[1] = (ushort)*(byte *)(psVar3 + 6) + *psVar3;
      *(byte *)((longlong)psVar3 + 9) = bVar64 * '\b';
      psVar3[2] = 0;
      *(byte *)(psVar3 + 8) = ~(byte)(-1 << bVar64);
      *(char *)((longlong)psVar3 + 0xb) = cVar78;
      if (bVar56 && 1 < bVar64) {
        *(byte *)((longlong)psVar3 + 0x11) = ~(byte)(-1 << (bVar64 - 1 & 0x1f));
      }
    }
    if ((bVar65 & 8) != 0) {
      psVar3 = (short *)(lVar1 + (ulonglong)((uVar76 + iVar69 & 0x3f) << 6 | uVar77 + iVar71 & 0x3f)
                                 * 0x18);
      uVar70 = 3;
      if (param_3[1] != '\x01') {
        uVar70 = uVar74;
      }
      bVar65 = bVar58;
      if (bVar56) {
        uVar79 = *(int *)(param_3 + 8) * 0x165667b1 + iVar67 + 0x81a89d6d;
        uVar79 = (uVar79 >> 0xd ^ uVar79) * 0x4bf19f61;
        bVar65 = ((uVar79 >> 0x10 ^ uVar79) * -0x55555555 < 0x55555556) + 1;
      }
      *(undefined1 *)(psVar3 + 7) = 0;
      *(undefined1 *)(psVar3 + 4) = 0;
      *(undefined1 *)((longlong)psVar3 + 0xf) = uVar70;
      psVar3[1] = (ushort)*(byte *)(psVar3 + 6) + *psVar3;
      *(byte *)((longlong)psVar3 + 9) = bVar65 * '\b';
      psVar3[2] = 0;
      *(byte *)(psVar3 + 8) = ~(byte)(-1 << bVar65);
      *(char *)((longlong)psVar3 + 0xb) = cVar78;
      if (bVar56 && 1 < bVar65) {
        *(byte *)((longlong)psVar3 + 0x11) = ~(byte)(-1 << (bVar65 - 1 & 0x1f));
      }
    }
    if (!bVar56 && !bVar55) {
      *(bool *)(param_4 + 0x17 +
               (ulonglong)((iVar69 + uVar76 & 0x3f) << 6 | iVar71 + uVar77 & 0x3f) * 0x18) =
           bVar58 != 1;
    }
  }
  uVar80 = local_54 + local_5c;
  uVar76 = local_50 + local_58;
  uVar77 = -uVar68 | 1;
  uVar68 = iVar59 + iVar67 + 0xc5ae4004;
  uVar68 = (uVar68 >> 0xd ^ uVar68) * 0x4bf19f61;
  *(undefined1 *)(lVar2 + 0x14) = 0;
  *(undefined1 *)(lVar2 + 0xe) = 0;
  *(byte *)(lVar2 + 0x1a) = *(byte *)(lVar2 + 0x1a) & 0xe0;
  *(undefined1 *)(lVar2 + 0x13) = uVar57;
  uVar79 = local_58 - local_50;
  uVar82 = local_5c - local_54;
  pbVar5 = (byte *)(param_4 + 0x1d + (ulonglong)((uVar79 & 0x3f) << 6 | uVar82 & 0x3f) * 0x18);
  *pbVar5 = *pbVar5 | 0x80;
  iVar71 = uVar77 * 2 * local_54;
  iVar59 = uVar77 * 2 * iVar83;
  uVar61 = (ulonglong)((uVar76 + iVar71 & 0x3f) << 6 | iVar59 + uVar80 & 0x3f);
  bVar65 = *(byte *)(param_4 + 0x12 + uVar61 * 0x18);
  sVar54 = *(short *)(lVar1 + uVar61 * 0x18);
  lVar2 = lVar1 + uVar61 * 0x18;
  if (local_130 == 0) {
    uVar57 = 1;
    uVar70 = 8;
    uVar74 = 5;
  }
  else {
    *(undefined1 *)(lVar2 + 0x11) = 1;
    uVar57 = 3;
    uVar70 = 0x24;
    uVar74 = 10;
  }
  *(undefined1 *)(lVar2 + 0xf) = uVar74;
  *(ushort *)(lVar2 + 2) = (ushort)bVar65 + sVar54;
  *(undefined1 *)(lVar2 + 9) = uVar70;
  *(undefined2 *)(lVar2 + 4) = 0;
  *(undefined1 *)(lVar2 + 0x10) = uVar57;
  *(char *)(lVar2 + 0xb) = (char)uVar66 + '\x02';
  if (((uVar68 >> 0x10 ^ uVar68) & 1) == 0) {
    uVar61 = (ulonglong)((uVar77 * local_54 + uVar79 & 0x3f) << 6 | uVar77 * iVar83 + uVar82 & 0x3f)
    ;
    *(undefined1 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xe0;
    *(undefined2 *)(param_4 + 0x13 + uVar61 * 0x18) = 2;
    uVar61 = (ulonglong)((uVar79 + iVar71 & 0x3f) << 6 | uVar82 + iVar59 & 0x3f);
    *(undefined1 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xe0;
    *(undefined2 *)(param_4 + 0x13 + uVar61 * 0x18) = 2;
    uVar76 = local_58 + iVar71;
    uVar80 = local_5c + iVar59;
  }
  else {
    uVar61 = (ulonglong)((uVar76 & 0x3f) << 6 | uVar80 & 0x3f);
    *(undefined1 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xe0;
    *(undefined2 *)(param_4 + 0x13 + uVar61 * 0x18) = 2;
    uVar76 = uVar77 * local_54 + uVar76;
    uVar80 = uVar77 * iVar83 + uVar80;
  }
  uVar61 = (ulonglong)((uVar76 & 0x3f) << 6 | uVar80 & 0x3f);
  *(undefined1 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
  pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
  *pbVar5 = *pbVar5 & 0xe0;
  *(undefined2 *)(param_4 + 0x13 + uVar61 * 0x18) = 2;
  *(undefined1 *)(lVar2 + 8) = 0;
  *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) & 0xe0;
  *(undefined2 *)(lVar2 + 0xd) = 2;
  if ((cVar28 == '\x02') || (cVar28 == '\b')) {
    iVar71 = local_54 * 2;
    uVar66 = local_58 * 0x40 + local_50 * 0x80;
    iVar59 = iVar71 - local_50;
    iVar84 = local_50 * 0x3d + local_54 * 2;
    iVar69 = iVar71 + local_50 * -2;
    iVar81 = local_50 * 2 + local_54 * 2;
    iVar75 = local_50 * 3 + local_54 * 2;
    iVar67 = local_50 + local_54 * 2;
    iVar85 = 2;
    do {
      uVar61 = (ulonglong)(local_54 * 0xf40 + uVar66 & 0xfc0 | local_5c + iVar75 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if ((((cVar78 == '\0') || (cVar78 == cVar87)) &&
          (puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18), *(char *)((longlong)puVar4 + 0xf) == '\0'
          )) && (((*(char *)(puVar4 + 9) == '\0' &&
                  ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2)) &&
                 (*(byte *)(puVar4 + 10) < 0x20)))) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(local_54 * -0x80 + uVar66 & 0xfc0 | local_5c + iVar81 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if (((cVar78 == '\0') || (cVar78 == cVar87)) &&
         ((puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18), *(char *)((longlong)puVar4 + 0xf) == '\0'
          && (((*(char *)(puVar4 + 9) == '\0' && ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2))
              && (*(byte *)(puVar4 + 10) < 0x20)))))) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(local_54 * -0x40 + uVar66 & 0xfc0 | local_5c + iVar67 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if (((cVar78 == '\0') || (cVar78 == cVar87)) &&
         (((puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18),
           *(char *)((longlong)puVar4 + 0xf) == '\0' &&
           ((*(char *)(puVar4 + 9) == '\0' && ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2))))
          && (*(byte *)(puVar4 + 10) < 0x20)))) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(uVar66 & 0xfc0 | local_5c + iVar71 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if (((((cVar78 == '\0') || (cVar78 == cVar87)) &&
           (puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18),
           *(char *)((longlong)puVar4 + 0xf) == '\0')) &&
          ((*(char *)(puVar4 + 9) == '\0' && ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2)))) &&
         (*(byte *)(puVar4 + 10) < 0x20)) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(local_54 * 0x40 + uVar66 & 0xfc0 | local_5c + iVar59 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if (((cVar78 == '\0') || (cVar78 == cVar87)) &&
         ((puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18), *(char *)((longlong)puVar4 + 0xf) == '\0'
          && (((*(char *)(puVar4 + 9) == '\0' && ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2))
              && (*(byte *)(puVar4 + 10) < 0x20)))))) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(local_54 * 0x80 + uVar66 & 0xfc0 | local_5c + iVar69 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if ((((cVar78 == '\0') || (cVar78 == cVar87)) &&
          ((puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18),
           *(char *)((longlong)puVar4 + 0xf) == '\0' &&
           ((*(char *)(puVar4 + 9) == '\0' && ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2))))))
         && (*(byte *)(puVar4 + 10) < 0x20)) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(local_54 * 0xc0 + uVar66 & 0xfc0 | local_5c + iVar84 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if ((((cVar78 == '\0') || (cVar78 == cVar87)) &&
          (puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18), *(char *)((longlong)puVar4 + 0xf) == '\0'
          )) && (((*(char *)(puVar4 + 9) == '\0' &&
                  ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2)) &&
                 (*(byte *)(puVar4 + 10) < 0x20)))) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar66 = uVar66 + local_50 * 0x40;
      iVar59 = iVar59 + local_54;
      iVar71 = iVar71 + local_54;
      iVar84 = iVar84 + local_54;
      iVar69 = iVar69 + local_54;
      iVar67 = iVar67 + local_54;
      iVar81 = iVar81 + local_54;
      iVar75 = iVar75 + local_54;
      iVar85 = iVar85 + -1;
    } while (iVar85 != 0);
  }
  iVar59 = local_54 * -2;
  uVar66 = (*(int *)(param_3 + 8) + 0x4c494748U >> 0x10 ^ *(int *)(param_3 + 8) + 0x4c494748U ^ 0x3d
           ) * 9;
  uVar66 = (uVar66 >> 4 ^ uVar66) * 0x27d4eb2d;
  uVar68 = (uVar66 >> 0xf ^ uVar66) & 1;
  uVar77 = -(uint)(uVar68 == 0) | 1;
  iVar71 = local_50 * 2;
  uVar76 = local_58 + local_50 * -2;
  uVar66 = local_5c + iVar59;
  uVar61 = (ulonglong)((uVar77 * local_54 + uVar76 & 0x3f) << 6 | uVar77 * iVar83 + uVar66 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) & 0xe0 | 4;
  }
  if (((((4 < local_4c) &&
        (uVar68 = -uVar68 | 1,
        uVar61 = (ulonglong)
                 ((uVar68 * local_54 + local_50 * 0x3d + local_58 & 0x3f) << 6 |
                 uVar68 * iVar83 + local_54 * 0x3d + local_5c & 0x3f),
        *(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0')) &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      (*(char *)(lVar2 + 0x12) == '\0')) &&
     ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) & 0xe0 | 4;
  }
  bVar65 = (local_54 == 0) + 1;
  uVar68 = local_58 + iVar71;
  uVar77 = local_5c + local_54 * 2;
  uVar61 = (ulonglong)((uVar76 + iVar59 & 0x3f) << 6 | uVar66 + local_50 * 2 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar68 + iVar59 & 0x3f) << 6 | uVar77 + iVar71 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     (((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar76 - local_54 & 0x3f) << 6 | local_50 + uVar66 & 0x3f);
  if ((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      (*(char *)(lVar2 + 0x12) == '\0')) &&
     (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar68 - local_54 & 0x3f) << 6 | uVar77 + local_50 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar76 & 0x3f) << 6 | uVar66 & 0x3f);
  if ((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      ((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0))))))
     && ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar68 & 0x3f) << 6 | uVar77 & 0x3f);
  if (((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
        (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
       (*(char *)(lVar2 + 0x12) == '\0')) &&
      ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
     ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((local_54 + uVar76 & 0x3f) << 6 | uVar66 - local_50 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar68 + local_54 & 0x3f) << 6 | uVar77 - local_50 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     (((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar76 + local_54 * 2 & 0x3f) << 6 | uVar66 + local_50 * -2 & 0x3f);
  if ((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      (*(char *)(lVar2 + 0x12) == '\0')) &&
     (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar68 + local_54 * 2 & 0x3f) << 6 | uVar77 + local_50 * -2 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  bVar58 = (local_50 == 0) + 1;
  uVar68 = iVar59 + local_58;
  uVar77 = local_5c + iVar71;
  uVar66 = local_5c + local_50 * -2;
  iVar59 = local_54 * 0x80;
  iVar71 = local_54 * 2;
  uVar61 = (ulonglong)((uVar68 + local_50 * -2 & 0x3f) << 6 | uVar77 + local_54 * -2 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     (((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)(uVar76 * 0x40 + iVar59 & 0xfc0 | local_54 * -2 + uVar66 & 0x3f);
  if (((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
        (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
       (*(char *)(lVar2 + 0x12) == '\0')) &&
      ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
     ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((uVar68 - local_50 & 0x3f) << 6 | uVar77 - local_54 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((local_58 - local_50) * 0x40 + iVar59 & 0xfc0 | uVar66 - local_54 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     (((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((uVar68 & 0x3f) << 6 | uVar77 & 0x3f);
  if ((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      (*(char *)(lVar2 + 0x12) == '\0')) &&
     (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)(local_58 * 0x40 + iVar59 & 0xfc0 | uVar66 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((local_50 + uVar68 & 0x3f) << 6 | local_54 + uVar77 & 0x3f);
  if ((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      ((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0))))))
     && ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((local_50 + local_58) * 0x40 + iVar59 & 0xfc0 | local_54 + uVar66 & 0x3f);
  if (((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
        (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
       (*(char *)(lVar2 + 0x12) == '\0')) &&
      ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
     ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((uVar68 + local_50 * 2 & 0x3f) << 6 | uVar77 + local_54 * 2 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((local_58 + local_50 * 2) * 0x40 + iVar59 & 0xfc0 | uVar66 + iVar71 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     (((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar62 = CONCAT71((uint7)(uint3)((uint)local_54 >> 8),1);
  if ((cVar28 == '\b') || (cVar28 == '\x02')) {
    iVar67 = local_54 * 3;
    iVar69 = local_50 * 3 + local_58;
    iVar81 = local_58 + local_50;
    iVar85 = local_58 + local_50 * 2;
    iVar59 = local_50 * 3;
    iVar83 = iVar59 + local_54 * 2;
    iVar75 = 2;
    iVar84 = 0;
    do {
      iVar75 = iVar75 + 1;
      iVar73 = 7;
      iVar88 = iVar84;
      uVar66 = local_5c;
      do {
        if (*(byte *)(param_4 + 0x13 +
                     (ulonglong)
                     (iVar88 + (iVar85 + local_54 * -3) * 0x40 & 0xfc0U | iVar83 + uVar66 & 0x3f) *
                     0x18) == bVar63) {
          uVar61 = (ulonglong)
                   ((iVar81 + local_54 * -3) * 0x40 + iVar88 & 0xfc0U |
                   local_54 + iVar59 + uVar66 & 0x3f);
          bVar64 = *(byte *)(param_4 + 0x13 + uVar61 * 0x18);
          if ((((bVar64 != bVar63) && (*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0')) &&
              (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
             (((*(char *)(lVar2 + 0x12) == '\0' &&
               ((9 < bVar64 || ((0x3ecU >> (bVar64 & 0x1f) & 1) == 0)))) &&
              ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
            *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
          }
          uVar86 = (ulonglong)
                   ((iVar69 + local_54 * -3) * 0x40 + iVar88 & 0xfc0U |
                   iVar67 + iVar59 + uVar66 & 0x3f);
          bVar64 = *(byte *)(param_4 + 0x13 + uVar86 * 0x18);
          if ((((bVar64 != bVar63) && (*(char *)(param_4 + 0x15 + uVar86 * 0x18) == '\0')) &&
              ((lVar2 = lVar1 + uVar86 * 0x18, *(char *)(lVar2 + 0xe) == '\0' &&
               (*(char *)(lVar2 + 0x12) == '\0')))) &&
             (((9 < bVar64 || ((0x3ecU >> (bVar64 & 0x1f) & 1) == 0)) &&
              ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
            *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
          }
          uVar68 = (iVar85 + local_54 * -4) * 0x40 + iVar88 & 0xfc0U |
                   iVar71 + local_50 * 4 + uVar66 & 0x3f;
          bVar64 = *(byte *)(param_4 + 0x13 + (ulonglong)uVar68 * 0x18);
          if ((((bVar64 != bVar63) && (*(char *)(param_4 + 0x15 + (ulonglong)uVar68 * 0x18) == '\0')
               ) && ((lVar2 = lVar1 + (ulonglong)uVar68 * 0x18, *(char *)(lVar2 + 0xe) == '\0' &&
                     (*(char *)(lVar2 + 0x12) == '\0')))) &&
             (((9 < bVar64 || ((0x3ecU >> (bVar64 & 0x1f) & 1) == 0)) &&
              ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
            *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
          }
          uVar68 = (iVar85 + local_54 * -2) * 0x40 + iVar88 & 0xfc0U |
                   iVar71 + local_50 * 2 + uVar66 & 0x3f;
          bVar6 = *(byte *)(param_4 + 0x13 + (ulonglong)uVar68 * 0x18);
          if ((((((bVar6 != bVar63) &&
                 (*(char *)(param_4 + 0x15 + (ulonglong)uVar68 * 0x18) == '\0')) &&
                (lVar2 = lVar1 + (ulonglong)uVar68 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
               (*(char *)(lVar2 + 0x12) == '\0')) &&
              ((9 < bVar6 || ((0x3ecU >> (bVar6 & 0x1f) & 1) == 0)))) &&
             ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
            *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
          }
          if (*(byte *)(param_4 + 0x13 + uVar61 * 0x18) != bVar63) {
            if (bVar64 != bVar63) {
              uVar61 = (ulonglong)
                       ((iVar81 + local_54 * -4) * 0x40 + iVar88 & 0xfc0U |
                       local_54 + local_50 * 4 + uVar66 & 0x3f);
              bVar7 = *(byte *)(param_4 + 0x13 + uVar61 * 0x18);
              if (((bVar7 != bVar63) &&
                  (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xf) == '\0')) &&
                 (((*(char *)(lVar2 + 0xe) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')) &&
                  (((9 < bVar7 || ((0x3ecU >> (bVar7 & 0x1f) & 1) == 0)) &&
                   ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
                *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | 3;
              }
            }
            if (bVar6 != bVar63) {
              uVar61 = (ulonglong)
                       ((iVar81 + local_54 * -2) * 0x40 + iVar88 & 0xfc0U |
                       local_54 + local_50 * 2 + uVar66 & 0x3f);
              bVar7 = *(byte *)(param_4 + 0x13 + uVar61 * 0x18);
              if ((((bVar7 != bVar63) &&
                   (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xf) == '\0')) &&
                  ((*(char *)(lVar2 + 0xe) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')))) &&
                 (((9 < bVar7 || ((0x3ecU >> (bVar7 & 0x1f) & 1) == 0)) &&
                  ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
                *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | 3;
              }
            }
          }
          if (*(byte *)(param_4 + 0x13 + uVar86 * 0x18) != bVar63) {
            if (bVar64 != bVar63) {
              uVar61 = (ulonglong)
                       ((iVar69 + local_54 * -4) * 0x40 + iVar88 & 0xfc0U |
                       iVar67 + local_50 * 4 + uVar66 & 0x3f);
              bVar64 = *(byte *)(param_4 + 0x13 + uVar61 * 0x18);
              if (((((bVar64 != bVar63) &&
                    (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xf) == '\0')) &&
                   (*(char *)(lVar2 + 0xe) == '\0')) &&
                  ((*(char *)(lVar2 + 0x12) == '\0' &&
                   ((9 < bVar64 || ((0x3ecU >> (bVar64 & 0x1f) & 1) == 0)))))) &&
                 ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
                *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | 3;
              }
            }
            if (bVar6 != bVar63) {
              uVar61 = (ulonglong)
                       ((iVar69 + local_54 * -2) * 0x40 + iVar88 & 0xfc0U |
                       iVar67 + local_50 * 2 + uVar66 & 0x3f);
              bVar64 = *(byte *)(param_4 + 0x13 + uVar61 * 0x18);
              if ((((bVar64 != bVar63) &&
                   (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xf) == '\0')) &&
                  ((*(char *)(lVar2 + 0xe) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')))) &&
                 (((9 < bVar64 || ((0x3ecU >> (bVar64 & 0x1f) & 1) == 0)) &&
                  ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
                *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | 3;
              }
            }
          }
        }
        uVar66 = uVar66 - local_50;
        iVar88 = iVar88 + local_54 * 0x40;
        iVar73 = iVar73 + -1;
      } while (iVar73 != 0);
      local_5c = local_5c + local_54;
      iVar84 = iVar84 + local_50 * 0x40;
    } while (iVar75 != 4);
    uVar62 = CONCAT71((uint7)(uint3)((uint)iVar83 >> 8),1);
  }
switchD_180377330_caseD_3:
  return uVar62;
}



// ===== FUN_18034da40 @ 18034da40 =====

void FUN_18034da40(int param_1,int param_2,uint param_3,uint param_4,byte param_5,longlong param_6)

{
  longlong lVar1;
  undefined2 *puVar2;
  longlong lVar3;
  short *psVar4;
  byte *pbVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  longlong lVar24;
  ulonglong uVar25;
  sbyte sVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  undefined8 *puVar38;
  ulonglong uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  int iVar45;
  int iVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  byte bVar59;
  undefined2 uVar60;
  uint uVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  int iVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  longlong lVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  uint uVar86;
  uint uVar87;
  uint uVar88;
  uint uVar89;
  uint uVar90;
  uint uVar91;
  uint uVar92;
  uint uVar93;
  uint uVar94;
  uint uVar95;
  int iVar96;
  ulonglong uVar97;
  uint uVar98;
  int iVar99;
  ushort uVar100;
  uint uVar101;
  uint uVar102;
  longlong lVar103;
  uint uVar104;
  int iVar105;
  char cVar106;
  ushort uVar107;
  uint uVar108;
  ulonglong uVar109;
  longlong lVar110;
  bool bVar111;
  bool bVar112;
  undefined1 auVar113 [16];
  undefined1 uVar114;
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 local_2c8;
  ulonglong local_240;
  undefined8 local_208;
  uint local_1e8;
  uint local_1b0;
  uint local_1ac;
  
  uVar61 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x2f72b049;
  uVar71 = (uVar61 >> 0xd ^ uVar61) * 0x4bf19f61;
  uVar71 = uVar71 >> 0x10 ^ uVar71;
  uVar61 = param_4 * 0x27d4eb2f + param_3 * 0x165667b1;
  uVar72 = (uVar61 >> 0xd ^ uVar61) * 0x4bf19f61;
  uVar72 = uVar72 >> 0x10 ^ uVar72;
  uVar61 = uVar72 + uVar71;
  local_240 = (ulonglong)uVar61;
  uVar91 = uVar72 + uVar71 + 1;
  uVar61 = (uVar61 >> 0x10 ^ uVar61 ^ 0x3d) * 9;
  uVar61 = (uVar61 >> 4 ^ uVar61) * 0x27d4eb2d;
  uVar73 = (uVar61 >> 0xf ^ uVar61) & 3;
  uVar72 = uVar71 + uVar72 + 2;
  uVar61 = (uVar91 >> 0x10 ^ uVar91 ^ 0x3d) * 9;
  uVar71 = (uVar61 >> 4 ^ uVar61) * 0x27d4eb2d;
  uVar71 = uVar71 >> 0xf ^ uVar71;
  uVar61 = (uVar72 >> 0x10 ^ uVar72 ^ 0x3d) * 9;
  uVar72 = (uVar61 >> 4 ^ uVar61) * 0x27d4eb2d;
  uVar72 = uVar72 >> 0xf ^ uVar72;
  uVar61 = ((uint)param_5 * 0x3f5 + param_1) * 0x165667b1 + param_2 * 0x27d4eb2f + 0x9edcbf47;
  uVar61 = (uVar61 >> 0xd ^ uVar61) * 0x4bf19f61;
  uVar61 = (uVar61 >> 0x10 ^ uVar61) % 9;
  puVar38 = &DAT_18050fca0;
  uVar25 = (&DAT_18050fca0)[uVar61];
  local_208 = *(undefined8 *)
               ((longlong)&DAT_18050fc60 + (ulonglong)(((uint)(uVar61 < 8) * 9 + uVar61) * 8));
  local_1e8 = (uint)((ulonglong)local_208 >> 0x20);
  uVar91 = ~(local_1e8 * 5);
  uVar61 = (int)local_208 * 5;
  uVar92 = ~uVar61;
  switch(uVar73) {
  case 0:
    uVar91 = local_1e8 * 5 + param_4 + 1;
    uVar61 = uVar61 + param_3 + 1;
    break;
  case 1:
    uVar61 = local_1e8 * 5 + 1 + param_3;
    uVar91 = param_4 + uVar92 + 0x13;
    break;
  case 2:
    uVar61 = param_3 + uVar92 + 0x13;
    uVar91 = param_4 + uVar91 + 0x13;
    break;
  case 3:
    uVar61 = param_3 + uVar91 + 0x13;
    uVar91 = (int)local_208 * 5 + 1 + param_4;
  }
  uVar109 = uVar25 >> 0x20;
  iVar46 = param_3 * 2 + 0x13;
  uVar92 = iVar46 - uVar61;
  if ((uVar71 & 1) == 0) {
    uVar92 = uVar61;
  }
  iVar62 = param_4 * 2 + 0x13;
  uVar61 = iVar62 - uVar91;
  if ((uVar72 & 1) == 0) {
    uVar61 = uVar91;
  }
  lVar1 = param_6 + 6;
  local_2c8 = (undefined1)uVar72;
  uVar91 = (uint)uVar25;
  uVar23 = (uint)(uVar25 >> 0x20);
  if (0x1f9 < *(ushort *)(param_6 + 6 + (ulonglong)((uVar61 & 0x3f) << 6 | uVar92 & 0x3f) * 0x18))
  goto LAB_18034e266;
  if (uVar91 == 0 && uVar109 == 0) {
LAB_18034dda1:
    if (uVar91 == 0 && uVar23 == 1) {
LAB_18034ddb4:
      switch(uVar73) {
      case 0:
        uVar61 = param_4 + 0xb;
        uVar92 = param_3 + 1;
        break;
      case 1:
        uVar92 = param_3 + 0xb;
        uVar61 = param_4 + 0x12;
        break;
      case 2:
        uVar92 = param_3 + 0x12;
        uVar61 = param_4 + 8;
        break;
      case 3:
        uVar92 = param_3 + 8;
        uVar61 = param_4 + 1;
      }
      uVar56 = iVar46 - uVar92;
      if ((uVar71 & 1) == 0) {
        uVar56 = uVar92;
      }
      uVar92 = iVar62 - uVar61;
      if ((uVar72 & 1) == 0) {
        uVar92 = uVar61;
      }
      if (*(ushort *)(lVar1 + (ulonglong)((uVar92 & 0x3f) << 6 | uVar56 & 0x3f) * 0x18) < 0x1fa) {
        bVar112 = uVar23 == 3;
        if (uVar91 != 0 || !bVar112) goto LAB_18034deeb;
        bVar111 = false;
LAB_18034df86:
        switch(uVar73) {
        case 0:
          uVar61 = param_4 + 1;
          uVar92 = param_3 + 6;
          break;
        case 1:
          uVar92 = param_3 + 1;
          uVar61 = param_4 + 0xd;
          break;
        case 2:
          uVar92 = param_3 + 0xd;
          uVar61 = param_4 + 0x12;
          break;
        case 3:
          uVar92 = param_3 + 0x12;
          uVar61 = param_4 + 6;
        }
        uVar56 = iVar46 - uVar92;
        if ((uVar71 & 1) == 0) {
          uVar56 = uVar92;
        }
        uVar92 = iVar62 - uVar61;
        if ((uVar72 & 1) == 0) {
          uVar92 = uVar61;
        }
        if (*(ushort *)(lVar1 + (ulonglong)((uVar92 & 0x3f) << 6 | uVar56 & 0x3f) * 0x18) < 0x1fa) {
LAB_18034e00e:
          if (!(bool)(bVar111 & bVar112)) {
            switch(uVar73) {
            case 0:
              uVar61 = param_4 + 0x10;
              uVar92 = param_3 + 6;
              break;
            case 1:
              uVar92 = param_3 + 0x10;
              uVar61 = param_4 + 0xd;
              break;
            case 2:
              uVar92 = param_3 + 0xd;
              uVar61 = param_4 + 3;
              break;
            case 3:
              uVar92 = param_3 + 3;
              uVar61 = param_4 + 6;
            }
            uVar56 = iVar46 - uVar92;
            if ((uVar71 & 1) == 0) {
              uVar56 = uVar92;
            }
            uVar92 = iVar62 - uVar61;
            if ((uVar72 & 1) == 0) {
              uVar92 = uVar61;
            }
            if (0x1f9 < *(ushort *)
                         (lVar1 + (ulonglong)((uVar92 & 0x3f) << 6 | uVar56 & 0x3f) * 0x18)) {
              puVar38 = &DAT_18050fcc8;
              goto LAB_18034e24f;
            }
          }
          if (uVar91 == 2 && uVar109 == 0) {
            bVar112 = false;
LAB_18034e0a6:
            switch(uVar73) {
            case 0:
              uVar61 = param_4 + 1;
              uVar92 = param_3 + 0x10;
              break;
            case 1:
              uVar92 = param_3 + 1;
              uVar61 = param_4 + 3;
              break;
            case 2:
              uVar92 = param_3 + 3;
              uVar61 = param_4 + 0x12;
              break;
            case 3:
              uVar92 = param_3 + 0x12;
              uVar61 = param_4 + 0x10;
            }
            uVar56 = iVar46 - uVar92;
            if ((uVar71 & 1) == 0) {
              uVar56 = uVar92;
            }
            uVar92 = iVar62 - uVar61;
            if ((uVar72 & 1) == 0) {
              uVar92 = uVar61;
            }
            if (*(ushort *)(lVar1 + (ulonglong)((uVar92 & 0x3f) << 6 | uVar56 & 0x3f) * 0x18) <
                0x1fa) {
LAB_18034e1c5:
              if ((bool)(bVar112 & uVar23 == 1)) goto LAB_18034e266;
              switch(uVar73) {
              case 0:
                uVar61 = param_4 + 6;
                uVar92 = param_3 + 0x10;
                break;
              case 1:
                uVar92 = param_3 + 6;
                uVar61 = param_4 + 3;
                break;
              case 2:
                uVar92 = param_3 + 3;
                uVar61 = param_4 + 0xd;
                break;
              case 3:
                uVar92 = param_3 + 0xd;
                uVar61 = param_4 + 0x10;
              }
              uVar56 = iVar46 - uVar92;
              if ((uVar71 & 1) == 0) {
                uVar56 = uVar92;
              }
              uVar92 = iVar62 - uVar61;
              if ((uVar72 & 1) == 0) {
                uVar92 = uVar61;
              }
              if (*(ushort *)(lVar1 + (ulonglong)((uVar92 & 0x3f) << 6 | uVar56 & 0x3f) * 0x18) <
                  0x1fa) goto LAB_18034e266;
              puVar38 = &DAT_18050fce0;
            }
            else {
              puVar38 = &DAT_18050fcd8;
            }
          }
          else {
            switch(uVar73) {
            case 0:
              uVar61 = param_4 + 1;
              uVar92 = param_3 + 0xb;
              break;
            case 1:
              uVar92 = param_3 + 1;
              uVar61 = param_4 + 8;
              break;
            case 2:
              uVar92 = param_3 + 8;
              uVar61 = param_4 + 0x12;
              break;
            case 3:
              uVar92 = param_3 + 0x12;
              uVar61 = param_4 + 0xb;
            }
            uVar56 = iVar46 - uVar92;
            if ((uVar71 & 1) == 0) {
              uVar56 = uVar92;
            }
            uVar92 = iVar62 - uVar61;
            if ((uVar72 & 1) == 0) {
              uVar92 = uVar61;
            }
            if (*(ushort *)(lVar1 + (ulonglong)((uVar92 & 0x3f) << 6 | uVar56 & 0x3f) * 0x18) <
                0x1fa) {
              bVar112 = uVar91 == 3;
              if (!bVar112 || uVar109 != 0) goto LAB_18034e0a6;
              goto LAB_18034e1c5;
            }
            puVar38 = &DAT_18050fcd0;
          }
        }
        else {
          puVar38 = &DAT_18050fcc0;
        }
      }
      else {
        puVar38 = &DAT_18050fcb0;
      }
    }
    else {
      switch(uVar73) {
      case 0:
        uVar61 = param_4 + 6;
        uVar92 = param_3 + 1;
        break;
      case 1:
        uVar92 = param_3 + 6;
        uVar61 = param_4 + 0x12;
        break;
      case 2:
        uVar92 = param_3 + 0x12;
        uVar61 = param_4 + 0xd;
        break;
      case 3:
        uVar92 = param_3 + 0xd;
        uVar61 = param_4 + 1;
      }
      uVar56 = iVar46 - uVar92;
      if ((uVar71 & 1) == 0) {
        uVar56 = uVar92;
      }
      uVar92 = iVar62 - uVar61;
      if ((uVar72 & 1) == 0) {
        uVar92 = uVar61;
      }
      if (*(ushort *)(lVar1 + (ulonglong)((uVar92 & 0x3f) << 6 | uVar56 & 0x3f) * 0x18) < 0x1fa) {
        if (uVar91 != 0 || uVar23 != 2) goto LAB_18034ddb4;
        bVar112 = false;
LAB_18034deeb:
        switch(uVar73) {
        case 0:
          uVar61 = param_4 + 0x10;
          uVar92 = param_3 + 1;
          break;
        case 1:
          uVar92 = param_3 + 0x10;
          uVar61 = param_4 + 0x12;
          break;
        case 2:
          uVar92 = param_3 + 0x12;
          uVar61 = param_4 + 3;
          break;
        case 3:
          uVar92 = param_3 + 3;
          uVar61 = param_4 + 1;
        }
        uVar56 = iVar46 - uVar92;
        if ((uVar71 & 1) == 0) {
          uVar56 = uVar92;
        }
        uVar92 = iVar62 - uVar61;
        if ((uVar72 & 1) == 0) {
          uVar92 = uVar61;
        }
        if (*(ushort *)(lVar1 + (ulonglong)((uVar92 & 0x3f) << 6 | uVar56 & 0x3f) * 0x18) < 0x1fa) {
          bVar111 = uVar91 == 1;
          if (!bVar111 || uVar109 != 0) goto LAB_18034df86;
          goto LAB_18034e00e;
        }
        puVar38 = &DAT_18050fcb8;
      }
      else {
        puVar38 = &DAT_18050fca8;
      }
    }
  }
  else {
    uVar61 = param_4 + 1;
    uVar92 = param_3 + 1;
    switch(uVar73) {
    case 1:
      uVar61 = param_4 + 0x12;
      break;
    case 2:
      uVar92 = param_3 + 0x12;
      uVar61 = param_4 + 0x12;
      break;
    case 3:
      uVar92 = param_3 + 0x12;
    }
    uVar56 = iVar46 - uVar92;
    if ((uVar71 & 1) == 0) {
      uVar56 = uVar92;
    }
    uVar92 = iVar62 - uVar61;
    if ((uVar72 & 1) == 0) {
      uVar92 = uVar61;
    }
    if (*(ushort *)(lVar1 + (ulonglong)((uVar92 & 0x3f) << 6 | uVar56 & 0x3f) * 0x18) < 0x1fa)
    goto LAB_18034dda1;
  }
LAB_18034e24f:
  local_208 = *puVar38;
  local_1e8 = (uint)((ulonglong)local_208 >> 0x20);
LAB_18034e266:
  uVar61 = 2;
  if (2 < (int)param_3) {
    uVar61 = param_3;
  }
  uVar61 = uVar61 - 2;
  uVar92 = param_3 + 0x16;
  if (0x3f < (int)uVar92) {
    uVar92 = 0x40;
  }
  if ((int)uVar61 < (int)uVar92) {
    uVar56 = 2;
    if (2 < (int)param_4) {
      uVar56 = param_4;
    }
    uVar47 = uVar56 - 2;
    iVar74 = 0x40;
    if ((int)(param_4 + 0x16) < 0x40) {
      iVar74 = param_4 + 0x16;
    }
    if ((int)uVar47 < iVar74) {
      do {
        uVar98 = uVar61 & 0x3f;
        uVar107 = 0x1fa;
        uVar104 = uVar47;
        if ((iVar74 - uVar56 & 1) != 0) {
          uVar25 = (ulonglong)((uVar47 & 0x3f) << 6 | uVar98);
          uVar100 = *(ushort *)(lVar1 + uVar25 * 0x18);
          if (uVar100 < 0x1fb) {
            uVar100 = uVar107;
          }
          *(ushort *)(lVar1 + uVar25 * 0x18) = uVar100;
          uVar104 = uVar56 - 1;
        }
        if (iVar74 + 1U != uVar56) {
          iVar63 = iVar74 - uVar104;
          uVar104 = uVar104 << 6;
          do {
            uVar25 = (ulonglong)(uVar104 & 0xfc0 | uVar98);
            uVar100 = *(ushort *)(lVar1 + uVar25 * 0x18);
            if (uVar100 < 0x1fb) {
              uVar100 = uVar107;
            }
            *(ushort *)(lVar1 + uVar25 * 0x18) = uVar100;
            uVar25 = (ulonglong)(uVar104 + 0x40 & 0xfc0 | uVar98);
            uVar100 = *(ushort *)(lVar1 + uVar25 * 0x18);
            if (uVar100 < 0x1fb) {
              uVar100 = uVar107;
            }
            *(ushort *)(lVar1 + uVar25 * 0x18) = uVar100;
            uVar104 = uVar104 + 0x80;
            iVar63 = iVar63 + -2;
          } while (iVar63 != 0);
        }
        uVar61 = uVar61 + 1;
      } while (uVar61 != uVar92);
    }
  }
  uVar61 = param_3 - 1;
  uVar92 = param_3 + 0x15;
  if (uVar61 < uVar92) {
    uVar56 = param_4 - 1;
    iVar63 = param_3 + 0x13;
    iVar74 = param_4 + 0x13;
    if (uVar56 < param_4 + 0x15) {
      uVar47 = uVar61;
      if ((uVar71 & 1) == 0) {
        do {
          iVar64 = uVar47 - param_3;
          iVar99 = 0x14;
          uVar104 = uVar56;
          do {
            switch(uVar73) {
            case 0:
              uVar98 = uVar104;
              uVar75 = uVar47;
              break;
            case 1:
              uVar98 = iVar74 - iVar64;
              uVar75 = (uVar104 - param_4) + param_3;
              break;
            case 2:
              uVar98 = iVar74 - (uVar104 - param_4);
              uVar75 = iVar63 - iVar64;
              break;
            case 3:
              uVar98 = param_4 + iVar64;
              uVar75 = param_3 + iVar99;
            }
            uVar82 = iVar62 - uVar98;
            if ((uVar72 & 1) == 0) {
              uVar82 = uVar98;
            }
            uVar25 = (ulonglong)((uVar82 & 0x3f) << 6 | uVar75 & 0x3f);
            lVar24 = lVar1 + uVar25 * 0x18;
            *(undefined1 *)(param_6 + 0x1b + uVar25 * 0x18) = 1;
            *(byte *)(param_6 + 0x1c + uVar25 * 0x18) = param_5;
            if ((byte)(*(char *)(param_6 + 0x14 + uVar25 * 0x18) - 7U) < 3) {
              *(undefined1 *)(lVar24 + 0xe) = 0;
            }
            *(undefined1 *)(lVar24 + 0xc) = 0;
            uVar104 = uVar104 + 1;
            iVar99 = iVar99 + -1;
          } while (iVar99 != -2);
          uVar47 = uVar47 + 1;
        } while (uVar47 != uVar92);
      }
      else if ((uVar72 & 1) == 0) {
        do {
          iVar64 = uVar47 - param_3;
          iVar99 = 0x14;
          uVar104 = uVar56;
          do {
            switch(uVar73) {
            case 0:
              uVar98 = uVar47;
              uVar75 = uVar104;
              break;
            case 1:
              uVar98 = (uVar104 - param_4) + param_3;
              uVar75 = iVar74 - iVar64;
              break;
            case 2:
              uVar98 = iVar63 - iVar64;
              uVar75 = iVar74 - (uVar104 - param_4);
              break;
            case 3:
              uVar98 = param_3 + iVar99;
              uVar75 = param_4 + iVar64;
            }
            uVar25 = (ulonglong)((uVar75 & 0x3f) << 6 | iVar46 - uVar98 & 0x3f);
            lVar24 = lVar1 + uVar25 * 0x18;
            *(undefined1 *)(param_6 + 0x1b + uVar25 * 0x18) = 1;
            *(byte *)(param_6 + 0x1c + uVar25 * 0x18) = param_5;
            if ((byte)(*(char *)(param_6 + 0x14 + uVar25 * 0x18) - 7U) < 3) {
              *(undefined1 *)(lVar24 + 0xe) = 0;
            }
            *(undefined1 *)(lVar24 + 0xc) = 0;
            uVar104 = uVar104 + 1;
            iVar99 = iVar99 + -1;
          } while (iVar99 != -2);
          uVar47 = uVar47 + 1;
        } while (uVar47 != uVar92);
      }
      else {
        do {
          iVar64 = uVar47 - param_3;
          iVar99 = 0x14;
          uVar104 = uVar56;
          do {
            switch(uVar73) {
            case 0:
              uVar98 = uVar47;
              uVar75 = uVar104;
              break;
            case 1:
              uVar98 = (uVar104 - param_4) + param_3;
              uVar75 = iVar74 - iVar64;
              break;
            case 2:
              uVar98 = iVar63 - iVar64;
              uVar75 = iVar74 - (uVar104 - param_4);
              break;
            case 3:
              uVar98 = param_3 + iVar99;
              uVar75 = param_4 + iVar64;
            }
            uVar25 = (ulonglong)((iVar62 - uVar75 & 0x3f) << 6 | iVar46 - uVar98 & 0x3f);
            lVar24 = lVar1 + uVar25 * 0x18;
            *(undefined1 *)(param_6 + 0x1b + uVar25 * 0x18) = 1;
            *(byte *)(param_6 + 0x1c + uVar25 * 0x18) = param_5;
            if ((byte)(*(char *)(param_6 + 0x14 + uVar25 * 0x18) - 7U) < 3) {
              *(undefined1 *)(lVar24 + 0xe) = 0;
            }
            *(undefined1 *)(lVar24 + 0xc) = 0;
            uVar104 = uVar104 + 1;
            iVar99 = iVar99 + -1;
          } while (iVar99 != -2);
          uVar47 = uVar47 + 1;
        } while (uVar47 != uVar92);
      }
    }
  }
  uVar92 = param_3 + 0x13;
  uVar47 = param_4 + 0x13;
  lVar24 = param_6 + 0x13;
  iVar74 = (uint)param_5 * 0xdf + 0x2ab5;
  iVar63 = (uint)param_5 * 4 + (uint)param_5 * 9 + 0x337;
  auVar120[1] = local_2c8;
  auVar120[0] = local_2c8;
  auVar120[2] = local_2c8;
  auVar120[3] = local_2c8;
  auVar120[4] = local_2c8;
  auVar120[5] = local_2c8;
  auVar120[6] = local_2c8;
  auVar120[7] = local_2c8;
  auVar120[8] = local_2c8;
  auVar120[9] = local_2c8;
  auVar120[10] = local_2c8;
  auVar120[0xb] = local_2c8;
  auVar120[0xc] = local_2c8;
  auVar120[0xd] = local_2c8;
  auVar120[0xe] = local_2c8;
  auVar120[0xf] = local_2c8;
  auVar113._4_4_ = iVar62;
  auVar113._0_4_ = iVar62;
  auVar113._8_4_ = iVar62;
  auVar113._12_4_ = iVar62;
  uVar114 = (undefined1)uVar71;
  auVar119[1] = uVar114;
  auVar119[0] = uVar114;
  auVar119[2] = uVar114;
  auVar119[3] = uVar114;
  auVar119[4] = uVar114;
  auVar119[5] = uVar114;
  auVar119[6] = uVar114;
  auVar119[7] = uVar114;
  auVar119[8] = uVar114;
  auVar119[9] = uVar114;
  auVar119[10] = uVar114;
  auVar119[0xb] = uVar114;
  auVar119[0xc] = uVar114;
  auVar119[0xd] = uVar114;
  auVar119[0xe] = uVar114;
  auVar119[0xf] = uVar114;
  auVar115._4_4_ = iVar46;
  auVar115._0_4_ = iVar46;
  auVar115._8_4_ = iVar46;
  auVar115._12_4_ = iVar46;
  auVar116._4_4_ = param_4;
  auVar116._0_4_ = param_4;
  auVar116._8_4_ = param_4;
  auVar116._12_4_ = param_4;
  auVar117._4_4_ = uVar47;
  auVar117._0_4_ = uVar47;
  auVar117._8_4_ = uVar47;
  auVar117._12_4_ = uVar47;
  auVar118._4_4_ = uVar92;
  auVar118._0_4_ = uVar92;
  auVar118._8_4_ = uVar92;
  auVar118._12_4_ = uVar92;
  cVar106 = '\0';
  auVar10 = vpmovsxbd_avx(ZEXT416(0x302));
  auVar119 = vpslld_avx(auVar119,0x1f);
  auVar120 = vpslld_avx(auVar120,0x1f);
  auVar121._8_4_ = 0xfc0;
  auVar121._0_8_ = 0xfc000000fc0;
  auVar121._12_4_ = 0xfc0;
  auVar122._8_4_ = 0x18;
  auVar122._0_8_ = 0x1800000018;
  auVar122._12_4_ = 0x18;
  uVar56 = 0;
  local_1b0 = uVar47;
  local_1ac = uVar92;
  do {
    iVar64 = uVar56 * 5;
    uVar108 = param_3 + iVar64 + 3;
    uVar98 = param_3 + iVar64 + 2;
    uVar82 = (param_3 - uVar98) + uVar47;
    uVar75 = (param_3 - uVar108) + uVar47;
    uVar104 = iVar62 - uVar75;
    if ((uVar72 & 1) == 0) {
      uVar104 = uVar75;
    }
    iVar99 = uVar56 * 5 + 1;
    uVar75 = iVar62 - uVar82;
    if ((uVar72 & 1) == 0) {
      uVar75 = uVar82;
    }
    uVar83 = uVar47 - iVar99;
    uVar16 = iVar62 - uVar83;
    uVar82 = uVar83;
    if ((uVar72 & 1) != 0) {
      uVar82 = uVar16;
    }
    uVar84 = uVar47 + uVar56 * -5;
    uVar93 = param_4 + 3 + iVar64;
    uVar20 = iVar62 - uVar84;
    if ((uVar72 & 1) == 0) {
      uVar20 = uVar84;
    }
    uVar76 = param_4 + 2 + iVar64;
    uVar84 = iVar62 - uVar93;
    if ((uVar72 & 1) == 0) {
      uVar84 = uVar93;
    }
    uVar17 = iVar62 - uVar76;
    uVar93 = uVar76;
    if ((uVar72 & 1) != 0) {
      uVar93 = uVar17;
    }
    uVar77 = param_4 + iVar64 + 1;
    uVar18 = iVar62 - uVar77;
    uVar19 = uVar77;
    if ((uVar72 & 1) != 0) {
      uVar19 = uVar18;
    }
    uVar21 = iVar62 - (iVar64 + param_4);
    if ((uVar72 & 1) == 0) {
      uVar21 = iVar64 + param_4;
    }
    uVar27 = (param_3 - uVar98) + uVar92;
    uVar65 = (param_3 - uVar108) + uVar92;
    uVar40 = iVar46 - uVar65;
    if ((uVar71 & 1) == 0) {
      uVar40 = uVar65;
    }
    uVar65 = iVar46 - uVar27;
    if ((uVar71 & 1) == 0) {
      uVar65 = uVar27;
    }
    uVar66 = uVar92 - iVar99;
    uVar28 = iVar46 - uVar66;
    uVar27 = uVar66;
    if ((uVar71 & 1) != 0) {
      uVar27 = uVar28;
    }
    uVar29 = uVar92 + uVar56 * -5;
    uVar11 = iVar46 - uVar29;
    if ((uVar71 & 1) == 0) {
      uVar11 = uVar29;
    }
    uVar29 = iVar46 - uVar108;
    if ((uVar71 & 1) == 0) {
      uVar29 = uVar108;
    }
    uVar12 = iVar46 - uVar98;
    if ((uVar71 & 1) == 0) {
      uVar12 = uVar98;
    }
    uVar41 = param_3 + iVar64 + 1;
    uVar13 = uVar41;
    if ((uVar71 & 1) != 0) {
      uVar13 = iVar46 - uVar41;
    }
    uVar30 = iVar64 + param_3;
    uVar14 = iVar46 - uVar30;
    if ((uVar71 & 1) == 0) {
      uVar14 = uVar30;
    }
    bVar112 = uVar56 == 3;
    iVar99 = uVar56 * 5 + 2;
    uVar67 = uVar92 - iVar99;
    uVar78 = uVar47 - iVar99;
    uVar31 = param_3 + iVar64 + 4;
    uVar48 = iVar64 + param_4 + 4;
    uVar101 = (uVar21 & 0x3f) << 6;
    uVar19 = (uVar19 & 0x3f) << 6;
    uVar93 = (uVar93 & 0x3f) << 6;
    uVar57 = (uVar84 & 0x3f) << 6;
    uVar32 = (uVar20 & 0x3f) << 6;
    uVar33 = (uVar82 & 0x3f) << 6;
    uVar34 = (uVar75 & 0x3f) << 6;
    uVar35 = (uVar104 & 0x3f) << 6;
    uVar36 = uVar92 + (param_3 - uVar31);
    uVar104 = (param_3 - uVar31) + uVar47;
    uVar75 = uVar41 & 0x3f;
    uVar82 = (uVar77 & 0x3f) << 6;
    uVar20 = uVar66 & 0x3f;
    uVar84 = (uVar83 & 0x3f) << 6;
    uVar21 = (uVar18 & 0x3f) << 6;
    uVar22 = (uVar16 & 0x3f) << 6;
    uVar102 = 0;
    do {
      uVar80 = uVar102 * 5;
      uVar37 = param_4 + uVar80;
      if ((uVar56 == (uint)local_208) && (uVar102 == local_1e8)) {
        iVar64 = (uVar37 + 1) - param_4;
        uVar80 = uVar37 + 1;
        uVar37 = uVar41;
        switch(uVar73) {
        case 1:
          uVar37 = iVar64 + param_3;
          uVar80 = uVar83;
          break;
        case 2:
          uVar80 = uVar47 - iVar64;
          uVar37 = uVar66;
          break;
        case 3:
          uVar80 = uVar77;
          uVar37 = uVar92 - iVar64;
        }
        uVar54 = iVar46 - uVar37;
        if ((uVar71 & 1) == 0) {
          uVar54 = uVar37;
        }
        uVar37 = iVar62 - uVar80;
        if ((uVar72 & 1) == 0) {
          uVar37 = uVar80;
        }
        uVar25 = (ulonglong)((uVar37 & 0x3f) << 6 | uVar54 & 0x3f);
        uVar107 = *(ushort *)(lVar1 + uVar25 * 0x18);
        if (uVar107 < 0x1fb) {
          uVar107 = 0x1fa;
        }
        *(ushort *)(lVar1 + uVar25 * 0x18) = uVar107;
        *(undefined1 *)(param_6 + 0x16 + uVar25 * 0x18) = 0;
        *(undefined2 *)(param_6 + 0x14 + uVar25 * 0x18) = 0x1b00;
        *(undefined2 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x18 + uVar25 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x10 + uVar25 * 0x18) = 0;
        pbVar5 = (byte *)(param_6 + 0x1a + uVar25 * 0x18);
        *pbVar5 = *pbVar5 & 0xdf;
        goto LAB_18034edaf;
      }
      if (uVar102 == uVar23 && uVar56 == uVar91) {
        if ((uVar30 < 0xfffffffc) && (uVar37 < 0xfffffffc)) {
          uVar54 = uVar37 + 4;
          uVar68 = uVar92 + uVar102 * -5;
          uVar85 = uVar47 + uVar102 * -5;
          uVar95 = uVar37 + 1;
          iVar64 = uVar95 - param_4;
          uVar49 = uVar92 - iVar64;
          uVar50 = uVar47 - iVar64;
          uVar86 = iVar64 + param_3;
          uVar79 = uVar37 + 2;
          iVar64 = uVar79 - param_4;
          uVar51 = uVar92 - iVar64;
          uVar52 = uVar47 - iVar64;
          uVar87 = iVar64 + param_3;
          uVar90 = uVar37 + 3;
          iVar64 = uVar90 - param_4;
          uVar53 = uVar92 - iVar64;
          uVar69 = uVar47 - iVar64;
          uVar88 = iVar64 + param_3;
          uVar70 = uVar80 + param_3;
          iVar64 = 0;
          uVar55 = local_1ac;
          uVar43 = local_1b0;
          uVar44 = uVar30;
          do {
            uVar42 = uVar92 - (uVar44 - param_3);
            uVar89 = (uVar44 - param_3) + param_4;
            if ((uVar71 & 1) == 0) {
              if ((uVar72 & 1) == 0) {
                uVar94 = uVar37;
                uVar58 = uVar44;
                switch(uVar73) {
                case 1:
                  uVar94 = uVar43;
                  uVar58 = uVar70;
                  break;
                case 2:
                  uVar94 = uVar85;
                  uVar58 = uVar55;
                  break;
                case 3:
                  uVar94 = uVar89;
                  uVar58 = uVar68;
                }
                iVar64 = iVar64 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)((uVar94 & 0x3f) << 6 | uVar58 & 0x3f)
                                                  * 0x18);
                if (uVar95 < uVar54) {
                  switch(uVar73) {
                  case 0:
                    uVar94 = uVar44;
                    uVar58 = uVar95;
                    break;
                  case 1:
                    uVar94 = uVar86;
                    uVar58 = uVar43;
                    break;
                  case 2:
                    uVar94 = uVar42;
                    uVar58 = uVar50;
                    break;
                  case 3:
                    uVar94 = uVar49;
                    uVar58 = uVar89;
                  }
                  iVar64 = iVar64 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((uVar58 & 0x3f) << 6 | uVar94 & 0x3f) * 0x18);
                  if (uVar79 < uVar54) {
                    switch(uVar73) {
                    case 0:
                      uVar94 = uVar44;
                      uVar58 = uVar79;
                      break;
                    case 1:
                      uVar94 = uVar87;
                      uVar58 = uVar43;
                      break;
                    case 2:
                      uVar94 = uVar42;
                      uVar58 = uVar52;
                      break;
                    case 3:
                      uVar94 = uVar51;
                      uVar58 = uVar89;
                    }
                    iVar64 = iVar64 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((uVar58 & 0x3f) << 6 | uVar94 & 0x3f) * 0x18)
                    ;
                    if (uVar90 < uVar54) {
                      switch(uVar73) {
                      case 0:
                        uVar42 = uVar44;
                        uVar89 = uVar90;
                        break;
                      case 1:
                        uVar42 = uVar88;
                        uVar89 = uVar43;
                        break;
                      case 2:
                        uVar89 = uVar69;
                        break;
                      case 3:
                        uVar42 = uVar53;
                      }
                      iVar64 = iVar64 + (uint)*(ushort *)
                                               (lVar1 + (ulonglong)
                                                        ((uVar89 & 0x3f) << 6 | uVar42 & 0x3f) *
                                                        0x18);
                    }
                  }
                }
              }
              else {
                switch(uVar73) {
                case 0:
                  uVar94 = uVar37;
                  uVar58 = uVar44;
                  break;
                case 1:
                  uVar94 = uVar43;
                  uVar58 = uVar70;
                  break;
                case 2:
                  uVar94 = uVar85;
                  uVar58 = uVar42;
                  break;
                case 3:
                  uVar94 = uVar89;
                  uVar58 = uVar68;
                }
                iVar64 = iVar64 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)
                                                  ((iVar62 - uVar94 & 0x3f) << 6 | uVar58 & 0x3f) *
                                                  0x18);
                if (uVar95 < uVar54) {
                  switch(uVar73) {
                  case 0:
                    uVar94 = uVar95;
                    uVar58 = uVar44;
                    break;
                  case 1:
                    uVar94 = uVar43;
                    uVar58 = uVar86;
                    break;
                  case 2:
                    uVar94 = uVar50;
                    uVar58 = uVar42;
                    break;
                  case 3:
                    uVar94 = uVar89;
                    uVar58 = uVar49;
                  }
                  iVar64 = iVar64 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((iVar62 - uVar94 & 0x3f) << 6 | uVar58 & 0x3f)
                                                    * 0x18);
                  if (uVar79 < uVar54) {
                    switch(uVar73) {
                    case 0:
                      uVar94 = uVar79;
                      uVar58 = uVar44;
                      break;
                    case 1:
                      uVar94 = uVar43;
                      uVar58 = uVar87;
                      break;
                    case 2:
                      uVar94 = uVar52;
                      uVar58 = uVar42;
                      break;
                    case 3:
                      uVar94 = uVar89;
                      uVar58 = uVar51;
                    }
                    iVar64 = iVar64 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((iVar62 - uVar94 & 0x3f) << 6 | uVar58 & 0x3f
                                                      ) * 0x18);
                    if (uVar90 < uVar54) {
                      switch(uVar73) {
                      case 0:
                        uVar42 = uVar44;
                        uVar89 = uVar90;
                        break;
                      case 1:
                        uVar42 = uVar88;
                        uVar89 = uVar43;
                        break;
                      case 2:
                        uVar89 = uVar69;
                        break;
                      case 3:
                        uVar42 = uVar53;
                      }
                      iVar64 = iVar64 + (uint)*(ushort *)
                                               (lVar1 + (ulonglong)
                                                        ((iVar62 - uVar89 & 0x3f) << 6 |
                                                        uVar42 & 0x3f) * 0x18);
                    }
                  }
                }
              }
            }
            else {
              switch(uVar73) {
              case 0:
                uVar94 = uVar37;
                uVar58 = uVar44;
                break;
              case 1:
                uVar94 = uVar43;
                uVar58 = uVar70;
                break;
              case 2:
                uVar94 = uVar85;
                uVar58 = uVar42;
                break;
              case 3:
                uVar94 = uVar89;
                uVar58 = uVar68;
              }
              uVar15 = iVar62 - uVar94;
              if ((uVar72 & 1) == 0) {
                uVar15 = uVar94;
              }
              iVar64 = iVar64 + (uint)*(ushort *)
                                       (lVar1 + (ulonglong)
                                                ((uVar15 & 0x3f) << 6 | iVar46 - uVar58 & 0x3f) *
                                                0x18);
              if (uVar95 < uVar54) {
                switch(uVar73) {
                case 0:
                  uVar94 = uVar44;
                  uVar58 = uVar95;
                  break;
                case 1:
                  uVar94 = uVar86;
                  uVar58 = uVar43;
                  break;
                case 2:
                  uVar94 = uVar42;
                  uVar58 = uVar50;
                  break;
                case 3:
                  uVar94 = uVar49;
                  uVar58 = uVar89;
                }
                uVar15 = iVar62 - uVar58;
                if ((uVar72 & 1) == 0) {
                  uVar15 = uVar58;
                }
                iVar64 = iVar64 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)
                                                  ((uVar15 & 0x3f) << 6 | iVar46 - uVar94 & 0x3f) *
                                                  0x18);
                if (uVar79 < uVar54) {
                  switch(uVar73) {
                  case 0:
                    uVar94 = uVar44;
                    uVar58 = uVar79;
                    break;
                  case 1:
                    uVar94 = uVar87;
                    uVar58 = uVar43;
                    break;
                  case 2:
                    uVar94 = uVar42;
                    uVar58 = uVar52;
                    break;
                  case 3:
                    uVar94 = uVar51;
                    uVar58 = uVar89;
                  }
                  uVar15 = iVar62 - uVar58;
                  if ((uVar72 & 1) == 0) {
                    uVar15 = uVar58;
                  }
                  iVar64 = iVar64 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((uVar15 & 0x3f) << 6 | iVar46 - uVar94 & 0x3f)
                                                    * 0x18);
                  if (uVar90 < uVar54) {
                    switch(uVar73) {
                    case 0:
                      uVar42 = uVar44;
                      uVar89 = uVar90;
                      break;
                    case 1:
                      uVar42 = uVar88;
                      uVar89 = uVar43;
                      break;
                    case 2:
                      uVar89 = uVar69;
                      break;
                    case 3:
                      uVar42 = uVar53;
                    }
                    uVar94 = iVar62 - uVar89;
                    if ((uVar72 & 1) == 0) {
                      uVar94 = uVar89;
                    }
                    iVar64 = iVar64 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((uVar94 & 0x3f) << 6 | iVar46 - uVar42 & 0x3f
                                                      ) * 0x18);
                  }
                }
              }
            }
            uVar44 = uVar44 + 1;
            uVar43 = uVar43 - 1;
            uVar55 = uVar55 - 1;
          } while (uVar44 < uVar31);
          uVar49 = uVar92 + uVar102 * -5;
          uVar50 = uVar47 + uVar102 * -5;
          uVar95 = uVar37 + 1;
          iVar99 = uVar95 - param_4;
          uVar79 = uVar37 + 2;
          iVar105 = uVar79 - param_4;
          uVar90 = uVar37 + 3;
          iVar96 = uVar90 - param_4;
          uVar55 = local_1ac;
          uVar43 = local_1b0;
          uVar44 = uVar30;
          do {
            uVar52 = uVar92 - (uVar44 - param_3);
            uVar51 = (uVar44 - param_3) + param_4;
            uVar60 = (undefined2)(iVar64 + 8U >> 4);
            if ((uVar71 & 1) == 0) {
              uVar53 = uVar37;
              uVar68 = uVar44;
              switch(uVar73) {
              case 1:
                uVar53 = uVar43;
                uVar68 = uVar80 + param_3;
                break;
              case 2:
                uVar53 = uVar50;
                uVar68 = uVar55;
                break;
              case 3:
                uVar53 = uVar51;
                uVar68 = uVar49;
              }
              uVar69 = iVar62 - uVar53;
              if ((uVar72 & 1) == 0) {
                uVar69 = uVar53;
              }
              uVar25 = (ulonglong)((uVar69 & 0x3f) << 6 | uVar68 & 0x3f);
              pbVar5 = (byte *)(param_6 + 0x1a + uVar25 * 0x18);
              *pbVar5 = *pbVar5 & 0xe0;
              *(undefined2 *)(lVar1 + uVar25 * 0x18) = uVar60;
              *(undefined1 *)(param_6 + 0x12 + uVar25 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x18 + uVar25 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar25 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
              *(undefined2 *)(param_6 + 0x13 + uVar25 * 0x18) = 2;
              if (uVar95 < uVar54) {
                switch(uVar73) {
                case 0:
                  uVar53 = uVar95;
                  uVar68 = uVar44;
                  break;
                case 1:
                  uVar53 = uVar43;
                  uVar68 = iVar99 + param_3;
                  break;
                case 2:
                  uVar53 = uVar47 - iVar99;
                  uVar68 = uVar52;
                  break;
                case 3:
                  uVar53 = uVar51;
                  uVar68 = uVar92 - iVar99;
                }
                uVar69 = iVar62 - uVar53;
                if ((uVar72 & 1) == 0) {
                  uVar69 = uVar53;
                }
                uVar25 = (ulonglong)((uVar69 & 0x3f) << 6 | uVar68 & 0x3f);
                pbVar5 = (byte *)(param_6 + 0x1a + uVar25 * 0x18);
                *pbVar5 = *pbVar5 & 0xe0;
                *(undefined2 *)(lVar1 + uVar25 * 0x18) = uVar60;
                *(undefined1 *)(param_6 + 0x12 + uVar25 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x18 + uVar25 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar25 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
                *(undefined2 *)(param_6 + 0x13 + uVar25 * 0x18) = 2;
                if (uVar79 < uVar54) {
                  switch(uVar73) {
                  case 0:
                    uVar53 = uVar79;
                    uVar68 = uVar44;
                    break;
                  case 1:
                    uVar53 = uVar43;
                    uVar68 = iVar105 + param_3;
                    break;
                  case 2:
                    uVar53 = uVar47 - iVar105;
                    uVar68 = uVar52;
                    break;
                  case 3:
                    uVar53 = uVar51;
                    uVar68 = uVar92 - iVar105;
                  }
                  uVar69 = iVar62 - uVar53;
                  if ((uVar72 & 1) == 0) {
                    uVar69 = uVar53;
                  }
                  uVar25 = (ulonglong)((uVar69 & 0x3f) << 6 | uVar68 & 0x3f);
                  pbVar5 = (byte *)(param_6 + 0x1a + uVar25 * 0x18);
                  *pbVar5 = *pbVar5 & 0xe0;
                  *(undefined2 *)(lVar1 + uVar25 * 0x18) = uVar60;
                  *(undefined1 *)(param_6 + 0x12 + uVar25 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x18 + uVar25 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x10 + uVar25 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
                  *(undefined2 *)(param_6 + 0x13 + uVar25 * 0x18) = 2;
                  if (uVar90 < uVar54) {
                    switch(uVar73) {
                    case 0:
                      uVar51 = uVar90;
                      uVar52 = uVar44;
                      break;
                    case 1:
                      uVar51 = uVar43;
                      uVar52 = iVar96 + param_3;
                      break;
                    case 2:
                      uVar51 = uVar47 - iVar96;
                      break;
                    case 3:
                      uVar52 = uVar92 - iVar96;
                    }
                    uVar53 = iVar62 - uVar51;
                    if ((uVar72 & 1) == 0) {
                      uVar53 = uVar51;
                    }
                    uVar51 = (uVar53 & 0x3f) << 6 | uVar52 & 0x3f;
                    goto LAB_18034fa2b;
                  }
                }
              }
            }
            else {
              switch(uVar73) {
              case 0:
                uVar53 = uVar37;
                uVar68 = uVar44;
                break;
              case 1:
                uVar53 = uVar43;
                uVar68 = uVar80 + param_3;
                break;
              case 2:
                uVar53 = uVar50;
                uVar68 = uVar52;
                break;
              case 3:
                uVar53 = uVar51;
                uVar68 = uVar49;
              }
              uVar69 = iVar62 - uVar53;
              if ((uVar72 & 1) == 0) {
                uVar69 = uVar53;
              }
              uVar25 = (ulonglong)((uVar69 & 0x3f) << 6 | iVar46 - uVar68 & 0x3f);
              pbVar5 = (byte *)(param_6 + 0x1a + uVar25 * 0x18);
              *pbVar5 = *pbVar5 & 0xe0;
              *(undefined2 *)(lVar1 + uVar25 * 0x18) = uVar60;
              *(undefined1 *)(param_6 + 0x12 + uVar25 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x18 + uVar25 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar25 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
              *(undefined2 *)(param_6 + 0x13 + uVar25 * 0x18) = 2;
              if (uVar95 < uVar54) {
                switch(uVar73) {
                case 0:
                  uVar53 = uVar44;
                  uVar68 = uVar95;
                  break;
                case 1:
                  uVar53 = iVar99 + param_3;
                  uVar68 = uVar43;
                  break;
                case 2:
                  uVar53 = uVar52;
                  uVar68 = uVar47 - iVar99;
                  break;
                case 3:
                  uVar53 = uVar92 - iVar99;
                  uVar68 = uVar51;
                }
                uVar69 = iVar62 - uVar68;
                if ((uVar72 & 1) == 0) {
                  uVar69 = uVar68;
                }
                uVar25 = (ulonglong)((uVar69 & 0x3f) << 6 | iVar46 - uVar53 & 0x3f);
                pbVar5 = (byte *)(param_6 + 0x1a + uVar25 * 0x18);
                *pbVar5 = *pbVar5 & 0xe0;
                *(undefined2 *)(lVar1 + uVar25 * 0x18) = uVar60;
                *(undefined1 *)(param_6 + 0x12 + uVar25 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x18 + uVar25 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar25 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
                *(undefined2 *)(param_6 + 0x13 + uVar25 * 0x18) = 2;
                if (uVar79 < uVar54) {
                  switch(uVar73) {
                  case 0:
                    uVar53 = uVar44;
                    uVar68 = uVar79;
                    break;
                  case 1:
                    uVar53 = iVar105 + param_3;
                    uVar68 = uVar43;
                    break;
                  case 2:
                    uVar53 = uVar52;
                    uVar68 = uVar47 - iVar105;
                    break;
                  case 3:
                    uVar53 = uVar92 - iVar105;
                    uVar68 = uVar51;
                  }
                  uVar69 = iVar62 - uVar68;
                  if ((uVar72 & 1) == 0) {
                    uVar69 = uVar68;
                  }
                  uVar25 = (ulonglong)((uVar69 & 0x3f) << 6 | iVar46 - uVar53 & 0x3f);
                  pbVar5 = (byte *)(param_6 + 0x1a + uVar25 * 0x18);
                  *pbVar5 = *pbVar5 & 0xe0;
                  *(undefined2 *)(lVar1 + uVar25 * 0x18) = uVar60;
                  *(undefined1 *)(param_6 + 0x12 + uVar25 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x18 + uVar25 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x10 + uVar25 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
                  *(undefined2 *)(param_6 + 0x13 + uVar25 * 0x18) = 2;
                  if (uVar90 < uVar54) {
                    switch(uVar73) {
                    case 0:
                      uVar51 = uVar90;
                      uVar52 = uVar44;
                      break;
                    case 1:
                      uVar51 = uVar43;
                      uVar52 = iVar96 + param_3;
                      break;
                    case 2:
                      uVar51 = uVar47 - iVar96;
                      break;
                    case 3:
                      uVar52 = uVar92 - iVar96;
                    }
                    uVar53 = iVar62 - uVar51;
                    if ((uVar72 & 1) == 0) {
                      uVar53 = uVar51;
                    }
                    uVar51 = (uVar53 & 0x3f) << 6 | iVar46 - uVar52 & 0x3f;
LAB_18034fa2b:
                    uVar25 = (ulonglong)uVar51;
                    *(undefined2 *)(lVar1 + uVar25 * 0x18) = uVar60;
                    *(undefined1 *)(param_6 + 0x12 + uVar25 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0x18 + uVar25 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0x10 + uVar25 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
                    *(undefined2 *)(param_6 + 0x13 + uVar25 * 0x18) = 2;
                    pbVar5 = (byte *)(param_6 + 0x1a + uVar25 * 0x18);
                    *pbVar5 = *pbVar5 & 0xe0;
                  }
                }
              }
            }
            uVar44 = uVar44 + 1;
            uVar43 = uVar43 - 1;
            uVar55 = uVar55 - 1;
          } while (uVar44 < uVar31);
        }
        if ((uVar108 <= uVar41) || (uVar80 = uVar37 + 1, uVar37 + 3 <= uVar80)) goto LAB_18034edaf;
        iVar64 = uVar80 - param_4;
        if ((uVar71 & 1) == 0) {
          if ((uVar72 & 1) == 0) {
            switch(uVar73) {
            case 0:
              pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)((uVar80 & 0x3f) << 6 | uVar75) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar37 + 2 & 0x3f) << 6 | uVar75) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              switch(uVar73) {
              case 0:
                goto switchD_180351209_caseD_0;
              case 1:
switchD_180351209_caseD_1:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)(iVar64 + param_3 & 0x3f | (uVar78 & 0x3f) << 6) * 0x18)
                ;
                *pbVar5 = *pbVar5 | 4;
                uVar80 = uVar78;
                uVar37 = (uVar37 - param_4) + param_3 + 2;
                break;
              case 2:
switchD_180351209_caseD_2:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)((uVar47 - iVar64 & 0x3f) * 0x40 + (uVar67 & 0x3f)) *
                                 0x18);
                *pbVar5 = *pbVar5 | 4;
                uVar80 = ((param_4 - uVar37) + uVar47) - 2;
                uVar37 = uVar67;
                break;
              case 3:
switchD_180351209_caseD_3:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)(uVar92 - iVar64 & 0x3f | (uVar76 & 0x3f) << 6) * 0x18);
                *pbVar5 = *pbVar5 | 4;
                uVar80 = uVar76;
                uVar37 = ((param_4 - uVar37) + uVar92) - 2;
              }
              goto LAB_180351470;
            case 1:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(iVar64 + param_3 & 0x3f | uVar84) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar37 - param_4) + param_3 + 2 & 0x3f | uVar84) * 0x18)
              ;
              *pbVar5 = *pbVar5 | 4;
              switch(uVar73) {
              case 1:
                goto switchD_180351209_caseD_1;
              case 2:
                goto switchD_180351209_caseD_2;
              case 3:
                goto switchD_180351209_caseD_3;
              }
              break;
            case 2:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar47 - iVar64 & 0x3f) << 6 | uVar20) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((((param_4 - uVar37) + uVar47) - 2 & 0x3f) << 6 | uVar20)
                               * 0x18);
              *pbVar5 = *pbVar5 | 4;
              switch(uVar73) {
              case 1:
                goto switchD_180351209_caseD_1;
              case 2:
                goto switchD_180351209_caseD_2;
              case 3:
                goto switchD_180351209_caseD_3;
              }
              break;
            case 3:
              pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)(uVar92 - iVar64 & 0x3f | uVar82) * 0x18
                               );
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(((param_4 - uVar37) + uVar92) - 2 & 0x3f | uVar82) * 0x18
                               );
              *pbVar5 = *pbVar5 | 4;
              switch(uVar73) {
              case 1:
                goto switchD_180351209_caseD_1;
              case 2:
                goto switchD_180351209_caseD_2;
              case 3:
                goto switchD_180351209_caseD_3;
              }
            }
switchD_180351209_caseD_0:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar80 & 0x3f) * 0x40 + (uVar98 & 0x3f)) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            uVar80 = uVar37 + 2;
            uVar37 = uVar98;
LAB_180351470:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar80 & 0x3f) << 6 | uVar37 & 0x3f) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            goto LAB_18034edaf;
          }
          switch(uVar73) {
          case 0:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((iVar62 - uVar80 & 0x3f) << 6 | uVar75) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((iVar62 - (uVar37 + 2) & 0x3f) << 6 | uVar75) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar73) {
            case 0:
              goto switchD_1803511ae_caseD_0;
            case 1:
switchD_1803511ae_caseD_1:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(iVar64 + param_3 & 0x3f | (iVar62 - uVar78 & 0x3f) << 6)
                               * 0x18);
              *pbVar5 = *pbVar5 | 4;
              uVar37 = (uVar37 - param_4) + param_3 + 2;
              uVar80 = uVar78;
              break;
            case 2:
switchD_1803511ae_caseD_2:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)
                               (((iVar64 - uVar47) + iVar62 & 0x3f) * 0x40 + (uVar67 & 0x3f)) * 0x18
                               );
              *pbVar5 = *pbVar5 | 4;
              uVar80 = ((param_4 - uVar37) + uVar47) - 2;
              uVar37 = uVar67;
              break;
            case 3:
switchD_1803511ae_caseD_3:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(uVar92 - iVar64 & 0x3f | (uVar17 & 0x3f) << 6) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              uVar37 = ((param_4 - uVar37) + uVar92) - 2;
              uVar80 = uVar76;
            }
            goto LAB_18035141c;
          case 1:
            pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)(iVar64 + param_3 & 0x3f | uVar22) * 0x18)
            ;
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar37 - param_4) + param_3 + 2 & 0x3f | uVar22) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar73) {
            case 1:
              goto switchD_1803511ae_caseD_1;
            case 2:
              goto switchD_1803511ae_caseD_2;
            case 3:
              goto switchD_1803511ae_caseD_3;
            }
            break;
          case 2:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)(((iVar64 - uVar47) + iVar62 & 0x3f) << 6 | uVar20) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)
                             ((iVar62 - ((param_4 - uVar37) + uVar47 + -2) & 0x3f) << 6 | uVar20) *
                             0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar73) {
            case 1:
              goto switchD_1803511ae_caseD_1;
            case 2:
              goto switchD_1803511ae_caseD_2;
            case 3:
              goto switchD_1803511ae_caseD_3;
            }
            break;
          case 3:
            pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)(uVar92 - iVar64 & 0x3f | uVar21) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)(((param_4 - uVar37) + uVar92) - 2 & 0x3f | uVar21) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar73) {
            case 1:
              goto switchD_1803511ae_caseD_1;
            case 2:
              goto switchD_1803511ae_caseD_2;
            case 3:
              goto switchD_1803511ae_caseD_3;
            }
          }
switchD_1803511ae_caseD_0:
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((iVar62 - uVar80 & 0x3f) * 0x40 + (uVar98 & 0x3f)) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          uVar80 = uVar37 + 2;
          uVar37 = uVar98;
LAB_18035141c:
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((iVar62 - uVar80 & 0x3f) << 6 | uVar37 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          goto LAB_18034edaf;
        }
        uVar54 = uVar41;
        uVar95 = uVar80;
        uVar90 = uVar98;
        uVar79 = uVar98;
        switch(uVar73) {
        case 1:
          uVar54 = iVar64 + param_3;
          uVar95 = uVar83;
        case 0:
          uVar55 = iVar62 - uVar95;
          if ((uVar72 & 1) == 0) {
            uVar55 = uVar95;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar55 & 0x3f) << 6 | iVar46 - uVar54 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar64 = (uVar37 + 2) - param_4;
          switch(uVar73) {
          case 0:
            goto switchD_180350b2a_caseD_0;
          case 1:
switchD_180350b2a_caseD_1:
            uVar54 = uVar83;
            if ((uVar72 & 1) != 0) {
              uVar54 = uVar16;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar54 & 0x3f) << 6 | iVar46 - (iVar64 + param_3) & 0x3f)
                             * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar64 = uVar80 - param_4;
            switch(uVar73) {
            case 0:
              goto switchD_180350c3a_caseD_0;
            case 2:
              goto switchD_180350c3a_caseD_2;
            case 3:
              goto switchD_180350c3a_caseD_3;
            }
            goto switchD_180350c3a_caseD_1;
          case 2:
switchD_180350b2a_caseD_2:
            uVar54 = iVar62 - (uVar47 - iVar64);
            if ((uVar72 & 1) == 0) {
              uVar54 = uVar47 - iVar64;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar54 & 0x3f) << 6 | uVar28 & 0x3f) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar64 = uVar80 - param_4;
            switch(uVar73) {
            case 1:
              goto switchD_180350c3a_caseD_1;
            case 2:
              goto switchD_180350c3a_caseD_2;
            case 3:
              goto switchD_180350c3a_caseD_3;
            }
            break;
          case 3:
switchD_180350b2a_caseD_3:
            uVar54 = uVar77;
            if ((uVar72 & 1) != 0) {
              uVar54 = uVar18;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar54 & 0x3f) << 6 | iVar46 - (uVar92 - iVar64) & 0x3f) *
                             0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar64 = uVar80 - param_4;
            switch(uVar73) {
            case 1:
              goto switchD_180350c3a_caseD_1;
            case 2:
              goto switchD_180350c3a_caseD_2;
            case 3:
              goto switchD_180350c3a_caseD_3;
            }
          }
          goto switchD_180350c3a_caseD_0;
        case 2:
          uVar54 = iVar62 - (uVar47 - iVar64);
          if ((uVar72 & 1) == 0) {
            uVar54 = uVar47 - iVar64;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar54 & 0x3f) << 6 | uVar28 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar64 = (uVar37 + 2) - param_4;
          switch(uVar73) {
          case 1:
            goto switchD_180350b2a_caseD_1;
          case 2:
            goto switchD_180350b2a_caseD_2;
          case 3:
            goto switchD_180350b2a_caseD_3;
          }
          break;
        case 3:
          uVar54 = uVar77;
          if ((uVar72 & 1) != 0) {
            uVar54 = uVar18;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar54 & 0x3f) << 6 | iVar46 - (uVar92 - iVar64) & 0x3f) *
                           0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar64 = (uVar37 + 2) - param_4;
          switch(uVar73) {
          case 1:
            goto switchD_180350b2a_caseD_1;
          case 2:
            goto switchD_180350b2a_caseD_2;
          case 3:
            goto switchD_180350b2a_caseD_3;
          }
        }
switchD_180350b2a_caseD_0:
        uVar54 = iVar62 - (uVar37 + 2);
        if ((uVar72 & 1) == 0) {
          uVar54 = uVar37 + 2;
        }
        pbVar5 = (byte *)(param_6 + 0x1d +
                         (ulonglong)((uVar54 & 0x3f) << 6 | iVar46 - uVar41 & 0x3f) * 0x18);
        *pbVar5 = *pbVar5 | 4;
        iVar64 = uVar80 - param_4;
        switch(uVar73) {
        case 1:
switchD_180350c3a_caseD_1:
          uVar90 = iVar64 + param_3;
          uVar80 = uVar78;
        case 0:
switchD_180350c3a_caseD_0:
          uVar54 = iVar62 - uVar80;
          if ((uVar72 & 1) == 0) {
            uVar54 = uVar80;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar54 & 0x3f) << 6 | iVar46 - uVar90 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar64 = (uVar37 + 2) - param_4;
          uVar80 = uVar37 + 2;
          switch(uVar73) {
          case 1:
switchD_180350da1_caseD_1:
            uVar79 = iVar64 + param_3;
            uVar80 = uVar78;
            break;
          case 2:
switchD_180350da1_caseD_2:
            uVar80 = uVar47 - iVar64;
            uVar79 = uVar67;
            break;
          case 3:
switchD_180350da1_caseD_3:
            uVar80 = uVar76;
            uVar79 = uVar92 - iVar64;
          }
          break;
        case 2:
switchD_180350c3a_caseD_2:
          uVar80 = iVar62 - (uVar47 - iVar64);
          if ((uVar72 & 1) == 0) {
            uVar80 = uVar47 - iVar64;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar80 & 0x3f) << 6 | iVar46 - uVar67 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar64 = (uVar37 + 2) - param_4;
          uVar80 = uVar37 + 2;
          switch(uVar73) {
          case 0:
            goto switchD_180350da1_caseD_0;
          case 2:
            goto switchD_180350da1_caseD_2;
          case 3:
            goto switchD_180350da1_caseD_3;
          }
          goto switchD_180350da1_caseD_1;
        case 3:
switchD_180350c3a_caseD_3:
          uVar80 = uVar76;
          if ((uVar72 & 1) != 0) {
            uVar80 = uVar17;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar80 & 0x3f) << 6 | iVar46 - (uVar92 - iVar64) & 0x3f) *
                           0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar64 = (uVar37 + 2) - param_4;
          uVar80 = uVar37 + 2;
          switch(uVar73) {
          case 1:
            goto switchD_180350da1_caseD_1;
          case 2:
            goto switchD_180350da1_caseD_2;
          case 3:
            goto switchD_180350da1_caseD_3;
          }
        }
switchD_180350da1_caseD_0:
        uVar37 = iVar62 - uVar80;
        if ((uVar72 & 1) == 0) {
          uVar37 = uVar80;
        }
        pbVar5 = (byte *)(param_6 + 0x1d +
                         (ulonglong)((uVar37 & 0x3f) << 6 | iVar46 - uVar79 & 0x3f) * 0x18);
        *pbVar5 = *pbVar5 | 4;
        goto LAB_18034edaf;
      }
      uVar95 = uVar56 ^ 2;
      uVar54 = uVar102 ^ 2;
      if (uVar95 != 0 || uVar54 != 0) {
        if (((uVar102 - 1 & 0xfffffffd) != 0 || uVar95 != 0) && ((uVar56 ^ 1) != 0 || uVar54 != 0))
        {
          if ((uVar56 != 3 || uVar102 < 2) &&
             (((uVar56 ^ 1) != 0 || uVar102 != 1 &&
              (uVar25 = (ulonglong)((uint)local_240 + 1),
              uVar79 = ((uint)(local_240 >> 0x10) ^ (uint)local_240 ^ 0x3d) * 9,
              uVar79 = (uVar79 >> 4 ^ uVar79) * 0x27d4eb2d, local_240 = uVar25,
              (uVar79 >> 0xf ^ uVar79) * -0x55555555 < 0x55555556)))) {
            iVar64 = (uVar37 + 1) - param_4;
            uVar80 = uVar37 + 1;
            uVar37 = uVar41;
            switch(uVar73) {
            case 1:
              uVar37 = iVar64 + param_3;
              uVar80 = uVar83;
              break;
            case 2:
              uVar80 = uVar47 - iVar64;
              uVar37 = uVar66;
              break;
            case 3:
              uVar80 = uVar77;
              uVar37 = uVar92 - iVar64;
            }
            uVar54 = iVar46 - uVar37;
            if ((uVar71 & 1) == 0) {
              uVar54 = uVar37;
            }
            uVar37 = iVar62 - uVar80;
            if ((uVar72 & 1) == 0) {
              uVar37 = uVar80;
            }
            uVar25 = (ulonglong)((uVar37 & 0x3f) << 6 | uVar54 & 0x3f);
            *(undefined1 *)(param_6 + 0x14 + uVar25 * 0x18) = 1;
            *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0x19;
            goto LAB_18034edaf;
          }
        }
      }
      uVar79 = (uint)local_240;
      uVar90 = ((uint)(local_240 >> 0x10) ^ uVar79 ^ 0x3d) * 9;
      uVar90 = (uVar90 >> 4 ^ uVar90) * 0x27d4eb2d;
      uVar55 = (uVar90 >> 0xf ^ uVar90) % 3 + uVar30;
      uVar90 = (uVar79 + 1 >> 0x10 ^ uVar79 + 1 ^ 0x3d) * 9;
      uVar90 = (uVar90 >> 4 ^ uVar90) * 0x27d4eb2d;
      uVar43 = (uVar90 >> 0xf ^ uVar90) % 3 + uVar37;
      uVar90 = (uVar79 + 2 >> 0x10 ^ uVar79 + 2 ^ 0x3d) * 9;
      uVar90 = (uVar90 >> 4 ^ uVar90) * 0x27d4eb2d;
      uVar51 = (uVar90 >> 0xf ^ uVar90) & 1;
      uVar49 = uVar55 + uVar51;
      uVar90 = (uVar79 + 3 >> 0x10 ^ uVar79 + 3 ^ 0x3d) * 9;
      uVar90 = (uVar90 >> 4 ^ uVar90) * 0x27d4eb2d;
      uVar50 = (uVar90 >> 0xf ^ uVar90) & 1;
      uVar44 = uVar43 + uVar50;
      uVar90 = (uVar79 + 4 >> 0x10 ^ uVar79 + 4 ^ 0x3d) * 9;
      uVar90 = (uVar90 >> 4 ^ uVar90) * 0x27d4eb2d;
      if (((uVar90 >> 0xf ^ uVar90) & 1) != 0) {
        uVar90 = uVar31;
        if (uVar50 == 0) {
          uVar52 = uVar44 - 2;
          iVar64 = uVar52 - param_4;
          switch(uVar73) {
          case 0:
            uVar80 = iVar62 - uVar52;
            if ((uVar72 & 1) == 0) {
              uVar80 = uVar52;
            }
            iVar64 = (uVar80 & 0x3f) * 0x40;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar14 & 0x3f) + iVar64) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar13 & 0x3f) + iVar64) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar12 & 0x3f) + iVar64) * 0x18) = 2;
            uVar80 = iVar64 + (uVar29 & 0x3f);
            uVar53 = uVar44 - 1;
            break;
          case 1:
            uVar90 = iVar64 + param_3;
            uVar80 = iVar46 - uVar90;
            if ((uVar71 & 1) == 0) {
              uVar80 = uVar90;
            }
            uVar80 = uVar80 & 0x3f;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar32 | uVar80) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar33 | uVar80) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar34 | uVar80) * 0x18) = 2;
            uVar80 = uVar80 | uVar35;
            uVar53 = uVar44 - 1;
            uVar52 = uVar104;
            break;
          case 2:
            uVar52 = uVar47 - iVar64;
            uVar80 = iVar62 - uVar52;
            if ((uVar72 & 1) == 0) {
              uVar80 = uVar52;
            }
            iVar64 = (uVar80 & 0x3f) * 0x40;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar11 & 0x3f) + iVar64) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar27 & 0x3f) + iVar64) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar65 & 0x3f) + iVar64) * 0x18) = 2;
            uVar80 = iVar64 + (uVar40 & 0x3f);
            uVar53 = uVar44 - 1;
            uVar90 = uVar36;
            break;
          case 3:
            uVar90 = uVar92 - iVar64;
            uVar80 = iVar46 - uVar90;
            if ((uVar71 & 1) == 0) {
              uVar80 = uVar90;
            }
            uVar80 = uVar80 & 0x3f;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar101 | uVar80) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar19 | uVar80) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar93 | uVar80) * 0x18) = 2;
            uVar80 = uVar80 | uVar57;
            uVar53 = uVar44 - 1;
            uVar52 = uVar48;
          }
        }
        else {
          uVar52 = uVar44 + 2;
          iVar64 = uVar52 - param_4;
          switch(uVar73) {
          case 0:
            uVar80 = iVar62 - uVar52;
            if ((uVar72 & 1) == 0) {
              uVar80 = uVar52;
            }
            iVar64 = (uVar80 & 0x3f) * 0x40;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar14 & 0x3f) + iVar64) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar13 & 0x3f) + iVar64) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar12 & 0x3f) + iVar64) * 0x18) = 2;
            uVar80 = iVar64 + (uVar29 & 0x3f);
            break;
          case 1:
            uVar90 = iVar64 + param_3;
            uVar80 = iVar46 - uVar90;
            if ((uVar71 & 1) == 0) {
              uVar80 = uVar90;
            }
            uVar80 = uVar80 & 0x3f;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar32 | uVar80) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar33 | uVar80) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar34 | uVar80) * 0x18) = 2;
            uVar80 = uVar80 | uVar35;
            uVar52 = uVar104;
            break;
          case 2:
            uVar52 = uVar47 - iVar64;
            uVar80 = iVar62 - uVar52;
            if ((uVar72 & 1) == 0) {
              uVar80 = uVar52;
            }
            iVar64 = (uVar80 & 0x3f) * 0x40;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar11 & 0x3f) + iVar64) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar27 & 0x3f) + iVar64) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)((uVar65 & 0x3f) + iVar64) * 0x18) = 2;
            uVar80 = iVar64 + (uVar40 & 0x3f);
            uVar90 = uVar36;
            break;
          case 3:
            uVar90 = uVar92 - iVar64;
            uVar80 = iVar46 - uVar90;
            if ((uVar71 & 1) == 0) {
              uVar80 = uVar90;
            }
            uVar80 = uVar80 & 0x3f;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar101 | uVar80) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar19 | uVar80) * 0x18) = 2;
            *(undefined1 *)(lVar24 + (ulonglong)(uVar93 | uVar80) * 0x18) = 2;
            uVar80 = uVar80 | uVar57;
            uVar52 = uVar48;
          }
          uVar53 = uVar44 + 1;
        }
        *(undefined1 *)(lVar24 + (ulonglong)uVar80 * 0x18) = 2;
        uVar68 = uVar49;
        goto LAB_180350596;
      }
      uVar53 = uVar44;
      if (uVar51 == 0) {
        uVar68 = uVar49 - 1;
        uVar90 = uVar49 - 2;
        iVar64 = uVar90 - param_3;
        switch(uVar73) {
        case 0:
          goto switchD_18034f67d_caseD_0;
        case 1:
switchD_18034f67d_caseD_1:
          uVar52 = uVar47 - iVar64;
          auVar128._4_4_ = uVar37;
          auVar128._0_4_ = uVar37;
          auVar128._8_4_ = uVar37;
          auVar128._12_4_ = uVar37;
          auVar134 = vpsubd_avx(auVar128,auVar116);
          auVar8._0_4_ = auVar134._0_4_ + auVar10._0_4_;
          auVar8._4_4_ = auVar134._4_4_ + auVar10._4_4_;
          auVar8._8_4_ = auVar134._8_4_ + auVar10._8_4_;
          auVar8._12_4_ = auVar134._12_4_ + auVar10._12_4_;
          auVar134 = vpunpcklqdq_avx(ZEXT416(uVar80),auVar8);
          auVar9._0_4_ = auVar134._0_4_ + param_3;
          auVar9._4_4_ = auVar134._4_4_ + param_3;
          auVar9._8_4_ = auVar134._8_4_ + param_3;
          auVar9._12_4_ = auVar134._12_4_ + param_3;
          auVar134 = vpsubd_avx(auVar115,auVar9);
          auVar134 = vblendvps_avx(auVar9,auVar134,auVar119);
          auVar135._4_4_ = uVar52;
          auVar135._0_4_ = uVar52;
          auVar135._8_4_ = uVar52;
          auVar135._12_4_ = uVar52;
          auVar126 = vpsubd_avx(auVar113,auVar135);
          auVar126 = vblendvps_avx(auVar135,auVar126,auVar120);
          auVar129._0_8_ = auVar134._0_8_ & 0x3f0000003f;
          auVar129._8_4_ = auVar134._8_4_ & 0x3f;
          auVar129._12_4_ = auVar134._12_4_ & 0x3f;
          auVar134 = vpslld_avx(auVar126,6);
          auVar134 = vpand_avx(auVar134,auVar121);
          auVar134 = vpor_avx(auVar134,auVar129);
          auVar134 = vpmaddwd_avx(auVar134,auVar122);
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._0_4_) = 2;
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._4_4_) = 2;
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._8_4_) = 2;
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._12_4_) = 2;
          uVar90 = param_3 + (uVar37 - param_4) + 4;
          break;
        case 2:
switchD_18034f67d_caseD_2:
          uVar90 = uVar92 - iVar64;
          auVar125._4_4_ = uVar37;
          auVar125._0_4_ = uVar37;
          auVar125._8_4_ = uVar37;
          auVar125._12_4_ = uVar37;
          auVar134 = vpsubd_avx(auVar116,auVar125);
          auVar134 = vpsubd_avx(auVar134,auVar10);
          auVar126 = vpunpcklqdq_avx(ZEXT416(uVar80),auVar134);
          auVar134 = vpsubd_avx(auVar117,ZEXT416(uVar80));
          auVar7._0_4_ = auVar126._0_4_ + uVar47;
          auVar7._4_4_ = auVar126._4_4_ + uVar47;
          auVar7._8_4_ = auVar126._8_4_ + uVar47;
          auVar7._12_4_ = auVar126._12_4_ + uVar47;
          auVar127 = vpblendd_avx2(auVar7,auVar134,1);
          auVar131._4_4_ = uVar90;
          auVar131._0_4_ = uVar90;
          auVar131._8_4_ = uVar90;
          auVar131._12_4_ = uVar90;
          auVar134 = vpsubd_avx(auVar115,auVar131);
          auVar134 = vblendvps_avx(auVar131,auVar134,auVar119);
          auVar126 = vpsubd_avx(auVar113,auVar127);
          auVar126 = vblendvps_avx(auVar127,auVar126,auVar120);
          auVar132._0_8_ = auVar134._0_8_ & 0x3f0000003f;
          auVar132._8_4_ = auVar134._8_4_ & 0x3f;
          auVar132._12_4_ = auVar134._12_4_ & 0x3f;
          auVar134 = vpslld_avx(auVar126,6);
          auVar134 = vpand_avx(auVar134,auVar121);
          auVar134 = vpor_avx(auVar134,auVar132);
          auVar134 = vpmaddwd_avx(auVar134,auVar122);
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._0_4_) = 2;
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._4_4_) = 2;
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._8_4_) = 2;
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._12_4_) = 2;
          uVar52 = (uVar47 + (param_4 - uVar37)) - 4;
          break;
        case 3:
switchD_18034f67d_caseD_3:
          uVar52 = iVar64 + param_4;
          auVar126._4_4_ = uVar37;
          auVar126._0_4_ = uVar37;
          auVar126._8_4_ = uVar37;
          auVar126._12_4_ = uVar37;
          auVar134 = vpsubd_avx(auVar116,auVar126);
          auVar134 = vpsubd_avx(auVar134,auVar10);
          auVar127 = vpunpcklqdq_avx(ZEXT416(uVar80),auVar134);
          auVar126 = vpsubd_avx(auVar118,ZEXT416(uVar80));
          auVar134._0_4_ = auVar127._0_4_ + uVar92;
          auVar134._4_4_ = auVar127._4_4_ + uVar92;
          auVar134._8_4_ = auVar127._8_4_ + uVar92;
          auVar134._12_4_ = auVar127._12_4_ + uVar92;
          auVar126 = vpblendd_avx2(auVar134,auVar126,1);
          auVar134 = vpsubd_avx(auVar115,auVar126);
          auVar134 = vblendvps_avx(auVar126,auVar134,auVar119);
          auVar133._4_4_ = uVar52;
          auVar133._0_4_ = uVar52;
          auVar133._8_4_ = uVar52;
          auVar133._12_4_ = uVar52;
          auVar126 = vpsubd_avx(auVar113,auVar133);
          auVar126 = vblendvps_avx(auVar133,auVar126,auVar120);
          auVar127._0_8_ = auVar134._0_8_ & 0x3f0000003f;
          auVar127._8_4_ = auVar134._8_4_ & 0x3f;
          auVar127._12_4_ = auVar134._12_4_ & 0x3f;
          auVar134 = vpslld_avx(auVar126,6);
          auVar134 = vpand_avx(auVar134,auVar121);
          auVar134 = vpor_avx(auVar134,auVar127);
          auVar134 = vpmaddwd_avx(auVar134,auVar122);
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._0_4_) = 2;
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._4_4_) = 2;
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._8_4_) = 2;
          *(undefined1 *)(lVar24 + (ulonglong)auVar134._12_4_) = 2;
          uVar90 = ((param_4 - uVar37) + uVar92) - 4;
        }
      }
      else {
        uVar68 = uVar49 + 1;
        uVar90 = uVar49 + 2;
        iVar64 = uVar90 - param_3;
        switch(uVar73) {
        case 1:
          goto switchD_18034f67d_caseD_1;
        case 2:
          goto switchD_18034f67d_caseD_2;
        case 3:
          goto switchD_18034f67d_caseD_3;
        }
switchD_18034f67d_caseD_0:
        auVar123._4_4_ = uVar90;
        auVar123._0_4_ = uVar90;
        auVar123._8_4_ = uVar90;
        auVar123._12_4_ = uVar90;
        auVar134 = vpsubd_avx(auVar115,auVar123);
        auVar6._0_4_ = uVar37 + auVar10._0_4_;
        auVar6._4_4_ = uVar37 + auVar10._4_4_;
        auVar6._8_4_ = uVar37 + auVar10._8_4_;
        auVar6._12_4_ = uVar37 + auVar10._12_4_;
        auVar134 = vblendvps_avx(auVar123,auVar134,auVar119);
        auVar130._4_4_ = uVar37;
        auVar130._0_4_ = uVar37;
        auVar130._8_4_ = uVar37;
        auVar130._12_4_ = uVar37;
        auVar127 = vpunpcklqdq_avx(auVar130,auVar6);
        auVar126 = vpsubd_avx(auVar113,auVar127);
        auVar126 = vblendvps_avx(auVar127,auVar126,auVar120);
        auVar124._0_8_ = auVar134._0_8_ & 0x3f0000003f;
        auVar124._8_4_ = auVar134._8_4_ & 0x3f;
        auVar124._12_4_ = auVar134._12_4_ & 0x3f;
        auVar134 = vpslld_avx(auVar126,6);
        auVar134 = vpand_avx(auVar134,auVar121);
        auVar134 = vpor_avx(auVar134,auVar124);
        auVar134 = vpmaddwd_avx(auVar134,auVar122);
        *(undefined1 *)(lVar24 + (ulonglong)auVar134._0_4_) = 2;
        *(undefined1 *)(lVar24 + (ulonglong)auVar134._4_4_) = 2;
        *(undefined1 *)(lVar24 + (ulonglong)auVar134._8_4_) = 2;
        *(undefined1 *)(lVar24 + (ulonglong)auVar134._12_4_) = 2;
        uVar52 = uVar37 + 4;
      }
LAB_180350596:
      uVar80 = iVar46 - uVar90;
      if ((uVar71 & 1) == 0) {
        uVar80 = uVar90;
      }
      uVar37 = iVar62 - uVar52;
      if ((uVar72 & 1) == 0) {
        uVar37 = uVar52;
      }
      *(undefined1 *)(lVar24 + (ulonglong)((uVar37 & 0x3f) << 6 | uVar80 & 0x3f) * 0x18) = 2;
      iVar64 = uVar68 - param_3;
      iVar99 = uVar53 - param_4;
      switch(uVar73) {
      case 0:
        uVar80 = iVar46 - uVar68;
        if ((uVar71 & 1) == 0) {
          uVar80 = uVar68;
        }
        uVar37 = iVar62 - uVar53;
        if ((uVar72 & 1) == 0) {
          uVar37 = uVar53;
        }
        *(undefined1 *)(lVar24 + (ulonglong)((uVar37 & 0x3f) << 6 | uVar80 & 0x3f) * 0x18) = 2;
        iVar64 = uVar49 - param_3;
        iVar99 = uVar44 - param_4;
        uVar80 = uVar49;
        uVar37 = uVar44;
        break;
      case 1:
        uVar80 = iVar46 - (iVar99 + param_3);
        if ((uVar71 & 1) == 0) {
          uVar80 = iVar99 + param_3;
        }
        uVar37 = iVar62 - (uVar47 - iVar64);
        if ((uVar72 & 1) == 0) {
          uVar37 = uVar47 - iVar64;
        }
        *(undefined1 *)(lVar24 + (ulonglong)((uVar37 & 0x3f) << 6 | uVar80 & 0x3f) * 0x18) = 2;
        iVar105 = uVar49 - param_3;
        iVar99 = uVar44 - param_4;
        uVar80 = iVar99 + param_3;
        iVar64 = iVar105;
        goto LAB_1803507c1;
      case 2:
        uVar80 = (param_3 - iVar64) + 0x13;
        if ((uVar71 & 1) != 0) {
          uVar80 = param_3 * 2 - (param_3 - iVar64);
        }
        uVar37 = iVar62 - (uVar47 - iVar99);
        if ((uVar72 & 1) == 0) {
          uVar37 = uVar47 - iVar99;
        }
        *(undefined1 *)(lVar24 + (ulonglong)((uVar37 & 0x3f) << 6 | uVar80 & 0x3f) * 0x18) = 2;
        iVar105 = uVar44 - param_4;
        uVar80 = uVar92 - (uVar49 - param_3);
        iVar64 = uVar49 - param_3;
        iVar99 = iVar105;
LAB_1803507c1:
        uVar37 = uVar47 - iVar105;
        break;
      case 3:
        uVar80 = (param_3 - iVar99) + 0x13;
        if ((uVar71 & 1) != 0) {
          uVar80 = param_3 * 2 - (param_3 - iVar99);
        }
        uVar37 = iVar62 - (iVar64 + param_4);
        if ((uVar72 & 1) == 0) {
          uVar37 = iVar64 + param_4;
        }
        *(undefined1 *)(lVar24 + (ulonglong)((uVar37 & 0x3f) << 6 | uVar80 & 0x3f) * 0x18) = 2;
        iVar64 = uVar49 - param_3;
        iVar99 = uVar44 - param_4;
        uVar80 = uVar92 - iVar99;
        uVar37 = iVar64 + param_4;
      }
      uVar90 = iVar46 - uVar80;
      if ((uVar71 & 1) == 0) {
        uVar90 = uVar80;
      }
      uVar80 = iVar62 - uVar37;
      if ((uVar72 & 1) == 0) {
        uVar80 = uVar37;
      }
      uVar37 = uVar79 + 5;
      local_240 = (ulonglong)uVar37;
      *(undefined1 *)(lVar24 + (ulonglong)((uVar80 & 0x3f) << 6 | uVar90 & 0x3f) * 0x18) = 2;
      cVar106 = cVar106 + '\x01';
      if (uVar95 == 0 && (uVar102 ^ 1) == 0) {
        uVar114 = 9;
        switch(uVar73) {
        case 0:
switchD_180350831_caseD_0:
          uVar80 = uVar49;
          uVar37 = uVar44;
          break;
        case 1:
switchD_180350831_caseD_1:
          uVar80 = iVar99 + param_3;
          uVar37 = uVar47 - iVar64;
          break;
        case 2:
switchD_180350831_caseD_2:
          uVar80 = uVar92 - iVar64;
          uVar37 = uVar47 - iVar99;
          break;
        case 3:
switchD_180350831_caseD_3:
          uVar80 = uVar92 - iVar99;
          uVar37 = iVar64 + param_4;
        }
        uVar79 = iVar46 - uVar80;
        if ((uVar71 & 1) == 0) {
          uVar79 = uVar80;
        }
        uVar80 = iVar62 - uVar37;
        if ((uVar72 & 1) == 0) {
          uVar80 = uVar37;
        }
        uVar25 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar79 & 0x3f);
        *(undefined1 *)(param_6 + 0x14 + uVar25 * 0x18) = 0;
        *(undefined2 *)(param_6 + 0xe + uVar25 * 0x18) = 0x800;
        *(undefined1 *)(param_6 + 0x15 + uVar25 * 0x18) = uVar114;
        *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) + *(short *)(lVar1 + uVar25 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x16 + uVar25 * 0x18) = 1;
      }
      else {
        if ((uVar56 ^ 1) == 0 && uVar54 == 0) {
          uVar114 = 8;
          switch(uVar73) {
          case 1:
            goto switchD_180350831_caseD_1;
          case 2:
            goto switchD_180350831_caseD_2;
          case 3:
            goto switchD_180350831_caseD_3;
          }
          goto switchD_180350831_caseD_0;
        }
        bVar111 = bVar112;
        if (uVar95 == 0 && (uVar102 ^ 3) == 0) {
          uVar80 = uVar49;
          uVar37 = uVar44;
          switch(uVar73) {
          case 1:
            uVar80 = iVar99 + param_3;
            uVar37 = uVar47 - iVar64;
            break;
          case 2:
            uVar80 = uVar92 - iVar64;
            uVar37 = uVar47 - iVar99;
            break;
          case 3:
            uVar80 = uVar92 - iVar99;
            uVar37 = iVar64 + param_4;
          }
          uVar79 = iVar46 - uVar80;
          if ((uVar71 & 1) == 0) {
            uVar79 = uVar80;
          }
          uVar80 = iVar62 - uVar37;
          if ((uVar72 & 1) == 0) {
            uVar80 = uVar37;
          }
          uVar25 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar79 & 0x3f);
          *(undefined2 *)(param_6 + 0x14 + uVar25 * 0x18) = 0x700;
          *(undefined2 *)(param_6 + 0xe + uVar25 * 0x18) = 0x800;
          *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
               (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) + *(short *)(lVar1 + uVar25 * 0x18)
          ;
          *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x16 + uVar25 * 0x18) = 1;
          goto LAB_180350ea6;
        }
        if (uVar54 == 0 && (uVar56 ^ 3) == 0) {
          uVar114 = 0xc;
          switch(uVar73) {
          case 0:
switchD_1803509d9_caseD_0:
            uVar80 = uVar49;
            uVar37 = uVar44;
            break;
          case 1:
switchD_1803509d9_caseD_1:
            uVar80 = iVar99 + param_3;
            uVar37 = uVar47 - iVar64;
            break;
          case 2:
switchD_1803509d9_caseD_2:
            uVar80 = uVar92 - iVar64;
            uVar37 = uVar47 - iVar99;
            break;
          case 3:
switchD_1803509d9_caseD_3:
            uVar80 = uVar92 - iVar99;
            uVar37 = iVar64 + param_4;
          }
          uVar79 = iVar46 - uVar80;
          if ((uVar71 & 1) == 0) {
            uVar79 = uVar80;
          }
          uVar80 = iVar62 - uVar37;
          if ((uVar72 & 1) == 0) {
            uVar80 = uVar37;
          }
          uVar25 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar79 & 0x3f);
          *(undefined1 *)(param_6 + 0x14 + uVar25 * 0x18) = 0;
          *(undefined2 *)(param_6 + 0xe + uVar25 * 0x18) = 0x800;
          *(undefined1 *)(param_6 + 0x15 + uVar25 * 0x18) = uVar114;
          *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
               (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) + *(short *)(lVar1 + uVar25 * 0x18)
          ;
          *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
        }
        else {
          if ((uVar56 ^ 1) == 0 && (uVar102 ^ 1) == 0) {
            uVar114 = 0xd;
            switch(uVar73) {
            case 1:
              goto switchD_1803509d9_caseD_1;
            case 2:
              goto switchD_1803509d9_caseD_2;
            case 3:
              goto switchD_1803509d9_caseD_3;
            }
            goto switchD_1803509d9_caseD_0;
          }
          if ((uVar56 ^ 3) == 0 && (uVar102 ^ 3) == 0) {
            uVar80 = uVar49;
            uVar37 = uVar44;
            switch(uVar73) {
            case 1:
              uVar80 = param_3 + iVar99;
              uVar37 = uVar47 - iVar64;
              break;
            case 2:
              uVar80 = uVar92 - iVar64;
              uVar37 = uVar47 - iVar99;
              break;
            case 3:
              uVar80 = uVar92 - iVar99;
              uVar37 = iVar64 + param_4;
            }
            uVar79 = iVar46 - uVar80;
            if ((uVar71 & 1) == 0) {
              uVar79 = uVar80;
            }
            uVar80 = iVar62 - uVar37;
            if ((uVar72 & 1) == 0) {
              uVar80 = uVar37;
            }
            uVar25 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar79 & 0x3f);
            *(undefined2 *)(param_6 + 0x14 + uVar25 * 0x18) = 0xb00;
            *(undefined2 *)(param_6 + 0xe + uVar25 * 0x18) = 0x800;
            *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
                 (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) +
                 *(short *)(lVar1 + uVar25 * 0x18);
            *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
            bVar111 = true;
          }
          else if ((uVar55 < 0xfffffffe) && (uVar43 < 0xfffffffe)) {
            iVar105 = uVar55 - param_3;
            if ((uVar51 == 0) || (uVar50 == 0)) {
LAB_18035153b:
              iVar96 = uVar43 - param_4;
              uVar80 = uVar55;
              uVar37 = uVar43;
              switch(uVar73) {
              case 1:
                uVar80 = iVar96 + param_3;
                uVar37 = uVar47 - iVar105;
                break;
              case 2:
                uVar80 = uVar92 - iVar105;
                uVar37 = uVar47 - iVar96;
                break;
              case 3:
                uVar80 = uVar92 - iVar96;
                uVar37 = iVar105 + param_4;
              }
              uVar79 = iVar46 - uVar80;
              if ((uVar71 & 1) == 0) {
                uVar79 = uVar80;
              }
              uVar80 = iVar62 - uVar37;
              if ((uVar72 & 1) == 0) {
                uVar80 = uVar37;
              }
              uVar25 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar79 & 0x3f);
              uVar79 = (uint)local_240 + 1;
              uVar80 = ((uint)(local_240 >> 0x10) ^ (uint)local_240 ^ 0x3d) * 9;
              uVar37 = (uVar80 >> 4 ^ uVar80) * 0x27d4eb2d;
              uVar37 = uVar37 >> 0xf ^ uVar37;
              uVar80 = (uVar37 / 3) * 3;
              sVar26 = (uVar37 == uVar80) + 1;
              *(undefined2 *)(param_6 + 0x14 + uVar25 * 0x18) = 0x300;
              *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
              *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
                   (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) +
                   *(short *)(lVar1 + uVar25 * 0x18);
              *(sbyte *)(param_6 + 0xf + uVar25 * 0x18) = sVar26 * '\b';
              *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
              *(byte *)(param_6 + 0x16 + uVar25 * 0x18) = ~(byte)(-1 << sVar26);
              *(char *)(param_6 + 0x11 + uVar25 * 0x18) = cVar106;
              if (uVar37 == uVar80) {
                *(undefined1 *)(lVar1 + uVar25 * 0x18 + 0x11) = 1;
              }
            }
            else {
              uVar79 = uVar79 + 6;
              uVar80 = (uVar37 >> 0x10 ^ uVar37 ^ 0x3d) * 9;
              uVar80 = (uVar80 >> 4 ^ uVar80) * 0x27d4eb2d;
              local_240 = (ulonglong)uVar79;
              if (((uVar80 >> 0xf ^ uVar80) & 1) == 0) goto LAB_18035153b;
            }
            uVar80 = uVar43 + 1;
            if ((uVar80 < uVar43 + 2) &&
               (((uVar37 = uVar79, uVar51 == 0 || (uVar50 != 0)) ||
                (uVar37 = uVar79 + 1, uVar79 = (uVar79 >> 0x10 ^ uVar79 ^ 0x3d) * 9,
                uVar90 = (uVar79 >> 4 ^ uVar79) * 0x27d4eb2d, uVar79 = uVar37,
                ((uVar90 >> 0xf ^ uVar90) & 1) == 0)))) {
              iVar96 = uVar80 - param_4;
              uVar79 = uVar55;
              switch(uVar73) {
              case 1:
                uVar79 = iVar96 + param_3;
                uVar80 = uVar47 - iVar105;
                break;
              case 2:
                uVar80 = uVar47 - iVar96;
                uVar79 = uVar92 - iVar105;
                break;
              case 3:
                uVar80 = iVar105 + param_4;
                uVar79 = uVar92 - iVar96;
              }
              uVar90 = iVar46 - uVar79;
              if ((uVar71 & 1) == 0) {
                uVar90 = uVar79;
              }
              uVar79 = iVar62 - uVar80;
              if ((uVar72 & 1) == 0) {
                uVar79 = uVar80;
              }
              uVar25 = (ulonglong)((uVar79 & 0x3f) << 6 | uVar90 & 0x3f);
              uVar79 = uVar37 + 1;
              uVar80 = (uVar37 >> 0x10 ^ uVar37 ^ 0x3d) * 9;
              uVar37 = (uVar80 >> 4 ^ uVar80) * 0x27d4eb2d;
              uVar37 = uVar37 >> 0xf ^ uVar37;
              uVar80 = (uVar37 / 3) * 3;
              sVar26 = (uVar37 == uVar80) + 1;
              *(undefined2 *)(param_6 + 0x14 + uVar25 * 0x18) = 0x300;
              *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
              *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
                   (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) +
                   *(short *)(lVar1 + uVar25 * 0x18);
              *(sbyte *)(param_6 + 0xf + uVar25 * 0x18) = sVar26 * '\b';
              *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
              *(byte *)(param_6 + 0x16 + uVar25 * 0x18) = ~(byte)(-1 << sVar26);
              *(char *)(param_6 + 0x11 + uVar25 * 0x18) = cVar106;
              if (uVar37 == uVar80) {
                *(undefined1 *)(lVar1 + uVar25 * 0x18 + 0x11) = 1;
              }
            }
            local_240 = (ulonglong)uVar79;
            if (uVar55 + 1 < uVar55 + 2) {
              uVar80 = uVar55 + 1;
              iVar105 = uVar80 - param_3;
              if (((uVar51 != 0) || (uVar50 == 0)) ||
                 (uVar90 = uVar79 + 1, uVar37 = (uVar79 >> 0x10 ^ uVar79 ^ 0x3d) * 9,
                 uVar37 = (uVar37 >> 4 ^ uVar37) * 0x27d4eb2d, uVar79 = uVar90,
                 ((uVar37 >> 0xf ^ uVar37) & 1) == 0)) {
                iVar96 = uVar43 - param_4;
                uVar37 = uVar80;
                uVar90 = uVar43;
                switch(uVar73) {
                case 1:
                  uVar37 = iVar96 + param_3;
                  uVar90 = uVar47 - iVar105;
                  break;
                case 2:
                  uVar37 = uVar92 - iVar105;
                  uVar90 = uVar47 - iVar96;
                  break;
                case 3:
                  uVar37 = uVar92 - iVar96;
                  uVar90 = param_4 + iVar105;
                }
                uVar52 = iVar46 - uVar37;
                if ((uVar71 & 1) == 0) {
                  uVar52 = uVar37;
                }
                uVar37 = iVar62 - uVar90;
                if ((uVar72 & 1) == 0) {
                  uVar37 = uVar90;
                }
                uVar25 = (ulonglong)((uVar37 & 0x3f) << 6 | uVar52 & 0x3f);
                uVar90 = uVar79 + 1;
                uVar37 = (uVar79 >> 0x10 ^ uVar79 ^ 0x3d) * 9;
                uVar79 = (uVar37 >> 4 ^ uVar37) * 0x27d4eb2d;
                uVar79 = uVar79 >> 0xf ^ uVar79;
                uVar37 = (uVar79 / 3) * 3;
                sVar26 = (uVar79 == uVar37) + 1;
                *(undefined2 *)(param_6 + 0x14 + uVar25 * 0x18) = 0x300;
                *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
                *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
                     (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) +
                     *(short *)(lVar1 + uVar25 * 0x18);
                *(sbyte *)(param_6 + 0xf + uVar25 * 0x18) = sVar26 * '\b';
                *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
                *(byte *)(param_6 + 0x16 + uVar25 * 0x18) = ~(byte)(-1 << sVar26);
                *(char *)(param_6 + 0x11 + uVar25 * 0x18) = cVar106;
                if (uVar79 == uVar37) {
                  *(undefined1 *)(lVar1 + uVar25 * 0x18 + 0x11) = 1;
                }
              }
              uVar37 = uVar43 + 1;
              if (uVar37 < uVar43 + 2) {
                uVar79 = uVar90;
                if (uVar51 == 0 && uVar50 == 0) {
                  uVar79 = uVar90 + 1;
                  local_240 = (ulonglong)uVar79;
                  uVar90 = (uVar90 >> 0x10 ^ uVar90 ^ 0x3d) * 9;
                  uVar90 = (uVar90 >> 4 ^ uVar90) * 0x27d4eb2d;
                  if (((uVar90 >> 0xf ^ uVar90) & 1) != 0) goto LAB_180350ea6;
                }
                iVar96 = uVar37 - param_4;
                switch(uVar73) {
                case 1:
                  uVar80 = iVar96 + param_3;
                  uVar37 = uVar47 - iVar105;
                  break;
                case 2:
                  uVar80 = uVar92 - iVar105;
                  uVar37 = uVar47 - iVar96;
                  break;
                case 3:
                  uVar80 = uVar92 - iVar96;
                  uVar37 = param_4 + iVar105;
                }
                uVar90 = iVar46 - uVar80;
                if ((uVar71 & 1) == 0) {
                  uVar90 = uVar80;
                }
                uVar80 = iVar62 - uVar37;
                if ((uVar72 & 1) == 0) {
                  uVar80 = uVar37;
                }
                uVar25 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar90 & 0x3f);
                local_240 = (ulonglong)(uVar79 + 1);
                uVar80 = (uVar79 >> 0x10 ^ uVar79 ^ 0x3d) * 9;
                uVar37 = (uVar80 >> 4 ^ uVar80) * 0x27d4eb2d;
                uVar37 = uVar37 >> 0xf ^ uVar37;
                uVar80 = (uVar37 / 3) * 3;
                sVar26 = (uVar37 == uVar80) + 1;
                *(undefined2 *)(param_6 + 0x14 + uVar25 * 0x18) = 0x300;
                *(undefined1 *)(param_6 + 0xe + uVar25 * 0x18) = 0;
                *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
                     (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) +
                     *(short *)(lVar1 + uVar25 * 0x18);
                *(sbyte *)(param_6 + 0xf + uVar25 * 0x18) = sVar26 * '\b';
                *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
                *(byte *)(param_6 + 0x16 + uVar25 * 0x18) = ~(byte)(-1 << sVar26);
                *(char *)(param_6 + 0x11 + uVar25 * 0x18) = cVar106;
                if (uVar37 == uVar80) {
                  *(undefined1 *)(lVar1 + uVar25 * 0x18 + 0x11) = 1;
                }
              }
              else {
                local_240 = (ulonglong)uVar90;
              }
            }
          }
LAB_180350ea6:
          if (!(bool)(uVar102 == 3 & bVar111)) goto LAB_18035094a;
        }
        if (uVar55 < 0xfffffffe) {
          if (uVar43 < 0xfffffffe) {
            iVar105 = uVar55 - param_3;
            iVar96 = (iVar63 + uVar55) * 0x165667b1;
            bVar59 = (byte)uVar55 ^ (byte)uVar49;
            if (uVar51 != 0 || uVar50 != 0) {
              iVar45 = uVar43 - param_4;
              uVar80 = uVar55;
              uVar37 = uVar43;
              switch(uVar73) {
              case 1:
                uVar80 = iVar45 + param_3;
                uVar37 = uVar47 - iVar105;
                break;
              case 2:
                uVar80 = uVar92 - iVar105;
                uVar37 = uVar47 - iVar45;
                break;
              case 3:
                uVar80 = uVar92 - iVar45;
                uVar37 = param_4 + iVar105;
              }
              uVar79 = iVar46 - uVar80;
              if ((uVar71 & 1) == 0) {
                uVar79 = uVar80;
              }
              uVar80 = iVar62 - uVar37;
              if ((uVar72 & 1) == 0) {
                uVar80 = uVar37;
              }
              uVar25 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar79 & 0x3f);
              lVar103 = lVar1 + uVar25 * 0x18;
              *(undefined2 *)(param_6 + 0x14 + uVar25 * 0x18) = 0x400;
              *(undefined2 *)(param_6 + 0xe + uVar25 * 0x18) = 0x800;
              *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
                   (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) +
                   *(short *)(lVar1 + uVar25 * 0x18);
              *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
              uVar80 = (iVar74 + uVar43) * 0x27d4eb2f + iVar96;
              uVar80 = (uVar80 >> 0xd ^ uVar80) * 0x4bf19f61;
              if ((((uVar80 >> 0x10 ^ uVar80) & 3) == 0) || ((uVar50 == 0 & bVar59) != 0)) {
                *(undefined2 *)(lVar103 + 8) = 0x800;
                *(undefined1 *)(lVar103 + 0xf) = 5;
              }
              *(char *)(lVar103 + 0xb) = cVar106;
            }
            uVar80 = uVar43 + 1;
            if ((uVar80 < uVar43 + 2) && ((uVar51 != 0 || (uVar50 == 0)))) {
              iVar45 = uVar80 - param_4;
              uVar37 = uVar80;
              uVar79 = uVar55;
              switch(uVar73) {
              case 1:
                uVar79 = iVar45 + param_3;
                uVar37 = uVar47 - iVar105;
                break;
              case 2:
                uVar37 = uVar47 - iVar45;
                uVar79 = uVar92 - iVar105;
                break;
              case 3:
                uVar37 = param_4 + iVar105;
                uVar79 = uVar92 - iVar45;
              }
              uVar90 = iVar46 - uVar79;
              if ((uVar71 & 1) == 0) {
                uVar90 = uVar79;
              }
              uVar79 = iVar62 - uVar37;
              if ((uVar72 & 1) == 0) {
                uVar79 = uVar37;
              }
              uVar25 = (ulonglong)((uVar79 & 0x3f) << 6 | uVar90 & 0x3f);
              lVar103 = lVar1 + uVar25 * 0x18;
              *(undefined2 *)(param_6 + 0x14 + uVar25 * 0x18) = 0x400;
              *(undefined2 *)(param_6 + 0xe + uVar25 * 0x18) = 0x800;
              *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
                   (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) +
                   *(short *)(lVar1 + uVar25 * 0x18);
              *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
              uVar80 = (uVar80 + iVar74) * 0x27d4eb2f + iVar96;
              uVar80 = (uVar80 >> 0xd ^ uVar80) * 0x4bf19f61;
              if ((((uVar80 >> 0x10 ^ uVar80) & 3) == 0) || ((bVar59 & uVar50 != 0) != 0)) {
                *(undefined2 *)(lVar103 + 8) = 0x800;
                *(undefined1 *)(lVar103 + 0xf) = 5;
              }
              *(char *)(lVar103 + 0xb) = cVar106;
            }
            if (uVar55 + 1 < uVar55 + 2) {
              uVar55 = uVar55 + 1;
              iVar105 = uVar55 - param_3;
              iVar96 = (iVar63 + uVar55) * 0x165667b1;
              bVar59 = (byte)uVar55 ^ (byte)uVar49;
              if ((uVar51 == 0) || (uVar50 != 0)) {
                iVar45 = uVar43 - param_4;
                uVar80 = uVar55;
                uVar37 = uVar43;
                switch(uVar73) {
                case 1:
                  uVar80 = iVar45 + param_3;
                  uVar37 = uVar47 - iVar105;
                  break;
                case 2:
                  uVar80 = uVar92 - iVar105;
                  uVar37 = uVar47 - iVar45;
                  break;
                case 3:
                  uVar80 = uVar92 - iVar45;
                  uVar37 = param_4 + iVar105;
                }
                uVar79 = iVar46 - uVar80;
                if ((uVar71 & 1) == 0) {
                  uVar79 = uVar80;
                }
                uVar80 = iVar62 - uVar37;
                if ((uVar72 & 1) == 0) {
                  uVar80 = uVar37;
                }
                uVar25 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar79 & 0x3f);
                lVar103 = lVar1 + uVar25 * 0x18;
                *(undefined2 *)(param_6 + 0x14 + uVar25 * 0x18) = 0x400;
                *(undefined2 *)(param_6 + 0xe + uVar25 * 0x18) = 0x800;
                *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
                     (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) +
                     *(short *)(lVar1 + uVar25 * 0x18);
                *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
                uVar80 = (iVar74 + uVar43) * 0x27d4eb2f + iVar96;
                uVar80 = (uVar80 >> 0xd ^ uVar80) * 0x4bf19f61;
                if ((((uVar80 >> 0x10 ^ uVar80) & 3) == 0) || ((uVar50 == 0 & bVar59) != 0)) {
                  *(undefined2 *)(lVar103 + 8) = 0x800;
                  *(undefined1 *)(lVar103 + 0xf) = 5;
                }
                *(char *)(lVar103 + 0xb) = cVar106;
              }
              uVar80 = uVar43 + 1;
              if ((uVar80 < uVar43 + 2) && ((uVar51 == 0 || (uVar50 == 0)))) {
                iVar45 = uVar80 - param_4;
                uVar37 = uVar80;
                switch(uVar73) {
                case 1:
                  uVar55 = iVar45 + param_3;
                  uVar37 = uVar47 - iVar105;
                  break;
                case 2:
                  uVar55 = uVar92 - iVar105;
                  uVar37 = uVar47 - iVar45;
                  break;
                case 3:
                  uVar55 = uVar92 - iVar45;
                  uVar37 = param_4 + iVar105;
                }
                uVar79 = iVar46 - uVar55;
                if ((uVar71 & 1) == 0) {
                  uVar79 = uVar55;
                }
                uVar90 = iVar62 - uVar37;
                if ((uVar72 & 1) == 0) {
                  uVar90 = uVar37;
                }
                uVar25 = (ulonglong)((uVar90 & 0x3f) << 6 | uVar79 & 0x3f);
                lVar103 = lVar1 + uVar25 * 0x18;
                *(undefined2 *)(param_6 + 0x14 + uVar25 * 0x18) = 0x400;
                *(undefined2 *)(param_6 + 0xe + uVar25 * 0x18) = 0x800;
                *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
                     (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) +
                     *(short *)(lVar1 + uVar25 * 0x18);
                *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
                uVar80 = (uVar80 + iVar74) * 0x27d4eb2f + iVar96;
                uVar80 = (uVar80 >> 0xd ^ uVar80) * 0x4bf19f61;
                if ((((uVar80 >> 0x10 ^ uVar80) & 3) == 0) || ((bVar59 & uVar50 != 0) != 0)) {
                  *(undefined2 *)(lVar103 + 8) = 0x800;
                  *(undefined1 *)(lVar103 + 0xf) = 5;
                }
                *(char *)(lVar103 + 0xb) = cVar106;
              }
            }
          }
        }
      }
LAB_18035094a:
      if (uVar95 == 0 && uVar54 == 0) {
        switch(uVar73) {
        case 1:
          uVar49 = iVar99 + param_3;
          uVar44 = uVar47 - iVar64;
          break;
        case 2:
          uVar49 = uVar92 - iVar64;
          uVar44 = uVar47 - iVar99;
          break;
        case 3:
          uVar49 = uVar92 - iVar99;
          uVar44 = iVar64 + param_4;
        }
        uVar80 = iVar46 - uVar49;
        if ((uVar71 & 1) == 0) {
          uVar80 = uVar49;
        }
        uVar37 = iVar62 - uVar44;
        if ((uVar72 & 1) == 0) {
          uVar37 = uVar44;
        }
        uVar25 = (ulonglong)((uVar37 & 0x3f) << 6 | uVar80 & 0x3f);
        *(undefined2 *)(param_6 + 0xe + uVar25 * 0x18) = 0x1800;
        *(ushort *)(param_6 + 8 + uVar25 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar25 * 0x18) + *(short *)(lVar1 + uVar25 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar25 * 0x18) = 0;
        *(undefined4 *)(param_6 + 0x14 + uVar25 * 0x18) = 0x3070600;
      }
LAB_18034edaf:
      uVar102 = uVar102 + 1;
    } while (uVar102 != 4);
    uVar56 = uVar56 + 1;
    local_1b0 = local_1b0 - 5;
    local_1ac = local_1ac - 5;
  } while (uVar56 != 4);
  uVar23 = param_3 + 0x14;
  uVar91 = param_3 + 1;
  if ((uVar91 < uVar23) && (uVar56 = uVar91, uVar104 = param_3, param_4 + 1 < param_4 + 0x14)) {
    do {
      uVar75 = uVar56;
      iVar74 = uVar75 - param_3;
      uVar108 = iVar74 + param_4;
      uVar16 = uVar92 - iVar74;
      uVar83 = uVar47 - iVar74;
      uVar82 = uVar104 + 2;
      iVar74 = uVar82 - param_3;
      iVar63 = (uVar104 + 3) - param_3;
      iVar64 = 0x13;
      uVar56 = param_4 + 1;
      uVar98 = param_4;
      do {
        uVar20 = uVar56;
        iVar99 = uVar20 - param_4;
        switch(uVar73) {
        case 0:
          uVar56 = uVar75;
          uVar84 = uVar20;
          break;
        case 1:
          uVar56 = iVar99 + param_3;
          uVar84 = uVar83;
          break;
        case 2:
          uVar56 = uVar16;
          uVar84 = uVar47 - iVar99;
          break;
        case 3:
          uVar56 = (param_3 + iVar64) - 1;
          uVar84 = uVar108;
        }
        uVar93 = iVar46 - uVar56;
        if ((uVar71 & 1) == 0) {
          uVar93 = uVar56;
        }
        uVar56 = iVar62 - uVar84;
        if ((uVar72 & 1) == 0) {
          uVar56 = uVar84;
        }
        if ((*(byte *)(lVar24 + (ulonglong)((uVar56 & 0x3f) << 6 | uVar93 & 0x3f) * 0x18) & 0xfe) ==
            2) {
          switch(uVar73) {
          case 0:
            uVar56 = uVar82;
            uVar84 = uVar20;
            break;
          case 1:
            uVar56 = iVar99 + param_3;
            uVar84 = uVar47 - iVar74;
            break;
          case 2:
            uVar56 = uVar92 - iVar74;
            uVar84 = uVar47 - iVar99;
            break;
          case 3:
            uVar56 = (param_3 + iVar64) - 1;
            uVar84 = iVar74 + param_4;
          }
          uVar93 = iVar46 - uVar56;
          if ((uVar71 & 1) == 0) {
            uVar93 = uVar56;
          }
          uVar56 = iVar62 - uVar84;
          if ((uVar72 & 1) == 0) {
            uVar56 = uVar84;
          }
          if ((*(byte *)(lVar24 + (ulonglong)((uVar56 & 0x3f) << 6 | uVar93 & 0x3f) * 0x18) & 0xfe)
              == 2) goto LAB_180352490;
          switch(uVar73) {
          case 0:
            uVar56 = uVar104 + 3;
            uVar84 = uVar20;
            break;
          case 1:
            uVar56 = iVar99 + param_3;
            uVar84 = uVar47 - iVar63;
            break;
          case 2:
            uVar56 = uVar92 - iVar63;
            uVar84 = uVar47 - iVar99;
            break;
          case 3:
            uVar56 = (param_3 + iVar64) - 1;
            uVar84 = iVar63 + param_4;
          }
          uVar93 = iVar46 - uVar56;
          if ((uVar71 & 1) == 0) {
            uVar93 = uVar56;
          }
          uVar56 = iVar62 - uVar84;
          if ((uVar72 & 1) == 0) {
            uVar56 = uVar84;
          }
          if ((*(byte *)(lVar24 + (ulonglong)((uVar56 & 0x3f) << 6 | uVar93 & 0x3f) * 0x18) & 0xfe)
              != 2) goto LAB_180352490;
          switch(uVar73) {
          case 0:
            uVar56 = uVar82;
            uVar84 = uVar20;
            break;
          case 1:
            uVar56 = iVar99 + param_3;
            uVar84 = uVar47 - iVar74;
            break;
          case 2:
            uVar56 = uVar92 - iVar74;
            uVar84 = uVar47 - iVar99;
            break;
          case 3:
            uVar56 = (param_3 + iVar64) - 1;
            uVar84 = iVar74 + param_4;
          }
          uVar93 = iVar46 - uVar56;
          if ((uVar71 & 1) == 0) {
            uVar93 = uVar56;
          }
          uVar56 = iVar62 - uVar84;
          if ((uVar72 & 1) == 0) {
            uVar56 = uVar84;
          }
          *(undefined1 *)(lVar24 + (ulonglong)((uVar56 & 0x3f) << 6 | uVar93 & 0x3f) * 0x18) = 2;
          switch(uVar73) {
          case 1:
            goto switchD_18035249c_caseD_1;
          case 2:
            goto switchD_18035249c_caseD_2;
          case 3:
            goto switchD_18035249c_caseD_3;
          }
switchD_18035249c_caseD_0:
          uVar56 = uVar75;
          uVar84 = uVar20;
        }
        else {
LAB_180352490:
          switch(uVar73) {
          case 0:
            goto switchD_18035249c_caseD_0;
          case 1:
switchD_18035249c_caseD_1:
            uVar56 = iVar99 + param_3;
            uVar84 = uVar83;
            break;
          case 2:
switchD_18035249c_caseD_2:
            uVar56 = uVar16;
            uVar84 = uVar47 - iVar99;
            break;
          case 3:
switchD_18035249c_caseD_3:
            uVar56 = (param_3 + iVar64) - 1;
            uVar84 = uVar108;
          }
        }
        uVar93 = iVar46 - uVar56;
        if ((uVar71 & 1) == 0) {
          uVar93 = uVar56;
        }
        uVar56 = iVar62 - uVar84;
        if ((uVar72 & 1) == 0) {
          uVar56 = uVar84;
        }
        if ((*(byte *)(lVar24 + (ulonglong)((uVar56 & 0x3f) << 6 | uVar93 & 0x3f) * 0x18) & 0xfe) ==
            2) {
          uVar56 = uVar20 + 1;
          iVar99 = (uVar98 - param_4) + 2;
          switch(uVar73) {
          case 0:
            uVar84 = uVar56;
            uVar93 = uVar75;
            break;
          case 1:
            uVar84 = uVar83;
            uVar93 = param_3 + iVar99;
            break;
          case 2:
            uVar84 = uVar47 - iVar99;
            uVar93 = uVar16;
            break;
          case 3:
            uVar84 = uVar108;
            uVar93 = (param_3 + iVar64) - 2;
          }
          uVar76 = iVar46 - uVar93;
          if ((uVar71 & 1) == 0) {
            uVar76 = uVar93;
          }
          uVar93 = iVar62 - uVar84;
          if ((uVar72 & 1) == 0) {
            uVar93 = uVar84;
          }
          if ((*(byte *)(lVar24 + (ulonglong)((uVar93 & 0x3f) << 6 | uVar76 & 0x3f) * 0x18) & 0xfe)
              != 2) {
            iVar105 = (uVar98 - param_4) + 3;
            switch(uVar73) {
            case 0:
              uVar98 = uVar20 + 2;
              uVar84 = uVar75;
              break;
            case 1:
              uVar98 = uVar83;
              uVar84 = iVar105 + param_3;
              break;
            case 2:
              uVar98 = uVar47 - iVar105;
              uVar84 = uVar16;
              break;
            case 3:
              uVar98 = uVar108;
              uVar84 = (param_3 + iVar64) - 3;
            }
            uVar93 = iVar46 - uVar84;
            if ((uVar71 & 1) == 0) {
              uVar93 = uVar84;
            }
            uVar84 = iVar62 - uVar98;
            if ((uVar72 & 1) == 0) {
              uVar84 = uVar98;
            }
            if ((*(byte *)(lVar24 + (ulonglong)((uVar84 & 0x3f) << 6 | uVar93 & 0x3f) * 0x18) & 0xfe
                ) == 2) {
              switch(uVar73) {
              case 0:
                uVar98 = uVar75;
                break;
              case 1:
                uVar56 = uVar83;
                uVar98 = iVar99 + param_3;
                break;
              case 2:
                uVar56 = uVar47 - iVar99;
                uVar98 = uVar16;
                break;
              case 3:
                uVar56 = uVar108;
                uVar98 = (param_3 + iVar64) - 2;
              }
              uVar84 = iVar46 - uVar98;
              if ((uVar71 & 1) == 0) {
                uVar84 = uVar98;
              }
              uVar98 = iVar62 - uVar56;
              if ((uVar72 & 1) == 0) {
                uVar98 = uVar56;
              }
              *(undefined1 *)(lVar24 + (ulonglong)((uVar98 & 0x3f) << 6 | uVar84 & 0x3f) * 0x18) = 2
              ;
            }
          }
        }
        iVar64 = iVar64 + -1;
        uVar56 = uVar20 + 1;
        uVar98 = uVar20;
      } while (iVar64 != 0);
      uVar56 = uVar75 + 1;
      uVar104 = uVar75;
    } while (uVar75 + 1 != uVar23);
  }
  if ((uVar91 < uVar92) && (param_4 + 1 < uVar47)) {
    iVar74 = ((int)local_240 * 0x165667b1 - (param_4 * 0x48322358 + param_3 * 0x39ce4e73)) +
             0x5a87a773;
    uVar56 = param_3;
    do {
      uVar20 = uVar91;
      iVar63 = uVar20 - param_3;
      uVar16 = iVar63 + param_4;
      uVar83 = uVar92 - iVar63;
      uVar84 = uVar47 - iVar63;
      iVar64 = uVar56 - param_3;
      uVar108 = uVar56 + 2;
      iVar99 = uVar108 - param_3;
      iVar105 = 0;
      uVar91 = param_3 + 0x11;
      uVar104 = param_3 + 0x12;
      uVar98 = param_4 + 1;
      iVar63 = iVar74;
      uVar75 = param_4;
      uVar82 = uVar92;
      do {
        uVar93 = uVar98;
        uVar98 = param_4 + iVar105 + 1;
        iVar96 = uVar93 - param_4;
        switch(uVar73) {
        case 0:
          uVar76 = uVar98;
          uVar17 = uVar20;
          break;
        case 1:
          uVar76 = uVar84;
          uVar17 = iVar96 + param_3;
          break;
        case 2:
          uVar76 = uVar47 - iVar96;
          uVar17 = uVar83;
          break;
        case 3:
          uVar76 = uVar16;
          uVar17 = uVar104;
        }
        uVar19 = iVar46 - uVar17;
        if ((uVar71 & 1) == 0) {
          uVar19 = uVar17;
        }
        uVar17 = iVar62 - uVar76;
        if ((uVar72 & 1) == 0) {
          uVar17 = uVar76;
        }
        uVar25 = (ulonglong)((uVar17 & 0x3f) << 6 | uVar19 & 0x3f);
        bVar59 = *(byte *)(param_6 + 0x15 + uVar25 * 0x18);
        if (((bVar59 - 3 < 0x16) || (bVar59 == 0x1c)) || (bVar59 == 1)) {
          switch(uVar73) {
          case 0:
            uVar76 = uVar98;
            uVar17 = uVar56;
            break;
          case 1:
            uVar76 = uVar47 - iVar64;
            uVar17 = iVar96 + param_3;
            break;
          case 2:
            uVar76 = uVar47 - iVar96;
            uVar17 = uVar92 - iVar64;
            break;
          case 3:
            uVar76 = iVar64 + param_4;
            uVar17 = uVar104;
          }
          uVar19 = iVar46 - uVar17;
          if ((uVar71 & 1) == 0) {
            uVar19 = uVar17;
          }
          uVar17 = iVar62 - uVar76;
          if ((uVar72 & 1) == 0) {
            uVar17 = uVar76;
          }
          bVar59 = *(byte *)(param_6 + 0x15 +
                            (ulonglong)((uVar17 & 0x3f) << 6 | uVar19 & 0x3f) * 0x18);
          uVar76 = (uint)*(byte *)(lVar1 + uVar25 * 0x18 + 0xb);
          if (((0x15 < bVar59 - 3) && (bVar59 != 1)) && (bVar59 != 0x1c)) {
            switch(uVar73) {
            case 0:
              uVar17 = uVar98;
              uVar19 = uVar56;
              break;
            case 1:
              uVar17 = uVar47 - iVar64;
              uVar19 = iVar96 + param_3;
              break;
            case 2:
              uVar17 = uVar47 - iVar96;
              uVar19 = uVar92 - iVar64;
              break;
            case 3:
              uVar17 = iVar64 + param_4;
              uVar19 = uVar104;
            }
            uVar18 = iVar46 - uVar19;
            if ((uVar71 & 1) == 0) {
              uVar18 = uVar19;
            }
            uVar19 = iVar62 - uVar17;
            if ((uVar72 & 1) == 0) {
              uVar19 = uVar17;
            }
            uVar25 = (ulonglong)((uVar19 & 0x3f) << 6 | uVar18 & 0x3f);
            if ((*(byte *)(param_6 + 0x13 + uVar25 * 0x18) & 0xfe) != 2) {
              lVar24 = lVar1 + uVar25 * 0x18;
              bVar59 = *(byte *)(lVar24 + 0xf);
              if (((0x15 < bVar59 - 3) &&
                  ((0x1c < bVar59 || ((0x18000002U >> (bVar59 & 0x1f) & 1) == 0)))) &&
                 (uVar17 = uVar76 * -0x3dbe7927 + iVar63 + 0x5d463535,
                 uVar17 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61,
                 ((uVar17 >> 0x10 ^ uVar17) & 3) == 0)) {
                pbVar5 = (byte *)(lVar24 + 0x14);
                *pbVar5 = *pbVar5 | 2;
              }
            }
          }
          switch(uVar73) {
          case 0:
            uVar17 = uVar98;
            uVar19 = uVar108;
            break;
          case 1:
            uVar17 = uVar47 - iVar99;
            uVar19 = iVar96 + param_3;
            break;
          case 2:
            uVar17 = uVar47 - iVar96;
            uVar19 = uVar92 - iVar99;
            break;
          case 3:
            uVar17 = iVar99 + param_4;
            uVar19 = uVar104;
          }
          uVar18 = iVar46 - uVar19;
          if ((uVar71 & 1) == 0) {
            uVar18 = uVar19;
          }
          uVar19 = iVar62 - uVar17;
          if ((uVar72 & 1) == 0) {
            uVar19 = uVar17;
          }
          bVar59 = *(byte *)(param_6 + 0x15 +
                            (ulonglong)((uVar19 & 0x3f) << 6 | uVar18 & 0x3f) * 0x18);
          if (((0x15 < bVar59 - 3) && (bVar59 != 1)) && (bVar59 != 0x1c)) {
            switch(uVar73) {
            case 0:
              uVar17 = uVar108;
              break;
            case 1:
              uVar98 = uVar47 - iVar99;
              uVar17 = iVar96 + param_3;
              break;
            case 2:
              uVar98 = uVar47 - iVar96;
              uVar17 = uVar92 - iVar99;
              break;
            case 3:
              uVar98 = iVar99 + param_4;
              uVar17 = uVar104;
            }
            uVar19 = iVar46 - uVar17;
            if ((uVar71 & 1) == 0) {
              uVar19 = uVar17;
            }
            uVar17 = iVar62 - uVar98;
            if ((uVar72 & 1) == 0) {
              uVar17 = uVar98;
            }
            uVar25 = (ulonglong)((uVar17 & 0x3f) << 6 | uVar19 & 0x3f);
            if ((*(byte *)(param_6 + 0x13 + uVar25 * 0x18) & 0xfe) != 2) {
              lVar24 = lVar1 + uVar25 * 0x18;
              bVar59 = *(byte *)(lVar24 + 0xf);
              if (((0x15 < bVar59 - 3) &&
                  ((0x1c < bVar59 || ((0x18000002U >> (bVar59 & 0x1f) & 1) == 0)))) &&
                 (uVar98 = uVar76 * -0x3dbe7927 + iVar63,
                 uVar98 = (uVar98 >> 0xd ^ uVar98) * 0x4bf19f61,
                 ((uVar98 >> 0x10 ^ uVar98) & 3) == 0)) {
                pbVar5 = (byte *)(lVar24 + 0x14);
                *pbVar5 = *pbVar5 | 2;
              }
            }
          }
          uVar98 = param_4 + iVar105;
          iVar96 = uVar75 - param_4;
          switch(uVar73) {
          case 0:
            uVar75 = uVar98;
            uVar17 = uVar20;
            break;
          case 1:
            uVar75 = uVar84;
            uVar17 = iVar96 + param_3;
            break;
          case 2:
            uVar75 = uVar47 - iVar96;
            uVar17 = uVar83;
            break;
          case 3:
            uVar75 = uVar16;
            uVar17 = uVar82;
          }
          uVar19 = iVar46 - uVar17;
          if ((uVar71 & 1) == 0) {
            uVar19 = uVar17;
          }
          uVar17 = iVar62 - uVar75;
          if ((uVar72 & 1) == 0) {
            uVar17 = uVar75;
          }
          bVar59 = *(byte *)(param_6 + 0x15 +
                            (ulonglong)((uVar17 & 0x3f) << 6 | uVar19 & 0x3f) * 0x18);
          if (((0x15 < bVar59 - 3) && (bVar59 != 1)) && (bVar59 != 0x1c)) {
            switch(uVar73) {
            case 0:
              uVar75 = uVar20;
              break;
            case 1:
              uVar98 = uVar84;
              uVar75 = iVar96 + param_3;
              break;
            case 2:
              uVar98 = uVar47 - iVar96;
              uVar75 = uVar83;
              break;
            case 3:
              uVar98 = uVar16;
              uVar75 = uVar82;
            }
            uVar17 = iVar46 - uVar75;
            if ((uVar71 & 1) == 0) {
              uVar17 = uVar75;
            }
            uVar75 = iVar62 - uVar98;
            if ((uVar72 & 1) == 0) {
              uVar75 = uVar98;
            }
            uVar25 = (ulonglong)((uVar75 & 0x3f) << 6 | uVar17 & 0x3f);
            if ((*(byte *)(param_6 + 0x13 + uVar25 * 0x18) & 0xfe) != 2) {
              lVar24 = lVar1 + uVar25 * 0x18;
              bVar59 = *(byte *)(lVar24 + 0xf);
              if ((0x15 < bVar59 - 3) &&
                 (((0x1c < bVar59 || ((0x18000002U >> (bVar59 & 0x1f) & 1) == 0)) &&
                  (uVar98 = uVar76 * -0x3dbe7927 + iVar63 + 0x9856d97c,
                  uVar98 = (uVar98 >> 0xd ^ uVar98) * 0x4bf19f61,
                  ((uVar98 >> 0x10 ^ uVar98) & 3) == 0)))) {
                pbVar5 = (byte *)(lVar24 + 0x14);
                *pbVar5 = *pbVar5 | 1;
              }
            }
          }
          uVar98 = param_4 + iVar105 + 2;
          iVar96 = iVar96 + 2;
          switch(uVar73) {
          case 0:
            uVar75 = uVar98;
            uVar17 = uVar20;
            break;
          case 1:
            uVar75 = uVar84;
            uVar17 = iVar96 + param_3;
            break;
          case 2:
            uVar75 = uVar47 - iVar96;
            uVar17 = uVar83;
            break;
          case 3:
            uVar75 = uVar16;
            uVar17 = uVar91;
          }
          uVar19 = iVar46 - uVar17;
          if ((uVar71 & 1) == 0) {
            uVar19 = uVar17;
          }
          uVar17 = iVar62 - uVar75;
          if ((uVar72 & 1) == 0) {
            uVar17 = uVar75;
          }
          bVar59 = *(byte *)(param_6 + 0x15 +
                            (ulonglong)((uVar17 & 0x3f) << 6 | uVar19 & 0x3f) * 0x18);
          if (((0x15 < bVar59 - 3) && (bVar59 != 1)) && (bVar59 != 0x1c)) {
            switch(uVar73) {
            case 0:
              uVar75 = uVar20;
              break;
            case 1:
              uVar98 = uVar84;
              uVar75 = iVar96 + param_3;
              break;
            case 2:
              uVar98 = uVar47 - iVar96;
              uVar75 = uVar83;
              break;
            case 3:
              uVar98 = uVar16;
              uVar75 = uVar91;
            }
            uVar17 = iVar46 - uVar75;
            if ((uVar71 & 1) == 0) {
              uVar17 = uVar75;
            }
            uVar75 = iVar62 - uVar98;
            if ((uVar72 & 1) == 0) {
              uVar75 = uVar98;
            }
            uVar25 = (ulonglong)((uVar75 & 0x3f) << 6 | uVar17 & 0x3f);
            if ((*(byte *)(param_6 + 0x13 + uVar25 * 0x18) & 0xfe) != 2) {
              lVar24 = lVar1 + uVar25 * 0x18;
              bVar59 = *(byte *)(lVar24 + 0xf);
              if (((0x15 < bVar59 - 3) &&
                  ((0x1c < bVar59 || ((0x18000002U >> (bVar59 & 0x1f) & 1) == 0)))) &&
                 (uVar98 = uVar76 * -0x3dbe7927 + iVar63 + 0x1e48fa7d,
                 uVar98 = (uVar98 >> 0xd ^ uVar98) * 0x4bf19f61,
                 ((uVar98 >> 0x10 ^ uVar98) & 3) == 0)) {
                pbVar5 = (byte *)(lVar24 + 0x14);
                *pbVar5 = *pbVar5 | 1;
              }
            }
          }
        }
        iVar105 = iVar105 + 1;
        iVar63 = iVar63 + -0x48322358;
        uVar104 = uVar104 - 1;
        uVar91 = uVar91 - 1;
        uVar82 = uVar82 - 1;
        uVar98 = uVar93 + 1;
        uVar75 = uVar93;
      } while (iVar105 != 0x12);
      iVar74 = iVar74 + -0x39ce4e73;
      uVar91 = uVar20 + 1;
      uVar56 = uVar20;
    } while (uVar20 + 1 != uVar92);
  }
  if (param_4 < 0xffffffec && param_3 < 0xffffffec) {
    uVar25 = (ulonglong)param_4;
    uVar109 = (ulonglong)param_3;
    lVar24 = uVar25 * 0x600 + uVar109 * 0x18 + 0x630;
    iVar63 = param_4 * 0x40;
    iVar46 = param_3 + iVar63 + -0x3f;
    iVar62 = (param_3 - 0x40) + iVar63;
    iVar74 = param_3 + iVar63 + -0x41;
    do {
      lVar110 = uVar25 * 0x600 + (ulonglong)uVar61 * 0x18 + 0x618;
      lVar81 = 0;
      uVar39 = uVar25;
      lVar103 = param_6;
      do {
        iVar64 = (int)lVar81;
        uVar97 = (ulonglong)((int)(uVar25 * 0x40) + iVar64 & 0xfc0U | (uint)uVar109 & 0x3f);
        puVar2 = (undefined2 *)(lVar1 + uVar97 * 0x18);
        cVar106 = *(char *)(param_6 + 0x14 + uVar97 * 0x18);
        if ((((cVar106 == '\n') || (bVar59 = *(byte *)((longlong)puVar2 + 0xf), bVar59 - 3 < 0x16))
            || (bVar59 == 1)) ||
           ((bVar59 == 0x1c || (cVar106 == '\x02' || (byte)(bVar59 - 0xb) < 3)))) {
          lVar3 = uVar25 * 0x40 + lVar81;
          iVar99 = (int)uVar39;
          if ((uint)uVar109 - 1 < 0x40) {
            if (iVar99 - 1U < 0x40) {
              uVar97 = (ulonglong)(uint)(iVar74 + iVar64);
              *(undefined2 *)(lVar1 + uVar97 * 0x18) = *puVar2;
              *(undefined1 *)(param_6 + 0x12 + uVar97 * 0x18) = *(undefined1 *)(puVar2 + 6);
              *(undefined1 *)(param_6 + 0x18 + uVar97 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar97 * 0x18) = 0;
            }
            if (uVar39 < 0x40) {
              *(undefined2 *)(lVar103 + -0x612 + lVar110) = *puVar2;
              *(undefined1 *)(lVar103 + -0x606 + lVar110) = *(undefined1 *)(puVar2 + 6);
              *(undefined1 *)(lVar103 + -0x600 + lVar110) = 0;
              *(undefined1 *)(lVar103 + -0x608 + lVar110) = 0;
              if (lVar3 != 0xfc0) {
                *(undefined2 *)(lVar103 + -0x12 + lVar110) = *puVar2;
                *(undefined1 *)(lVar103 + -6 + lVar110) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(lVar103 + lVar110) = 0;
                *(undefined1 *)(lVar103 + -8 + lVar110) = 0;
              }
            }
          }
          if (uVar109 < 0x40) {
            if (iVar99 - 1U < 0x40) {
              uVar97 = (ulonglong)(uint)(iVar62 + iVar64);
              *(undefined2 *)(lVar1 + uVar97 * 0x18) = *puVar2;
              *(undefined1 *)(param_6 + 0x12 + uVar97 * 0x18) = *(undefined1 *)(puVar2 + 6);
              *(undefined1 *)(param_6 + 0x18 + uVar97 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar97 * 0x18) = 0;
            }
            if (uVar39 < 0x40) {
              *(undefined2 *)(lVar103 + -0x62a + lVar24) = *puVar2;
              *(undefined1 *)(lVar103 + -0x61e + lVar24) = *(undefined1 *)(puVar2 + 6);
              *(undefined1 *)(lVar103 + -0x618 + lVar24) = 0;
              *(undefined1 *)(lVar103 + -0x620 + lVar24) = 0;
              if (lVar3 != 0xfc0) {
                *(undefined2 *)(lVar103 + -0x2a + lVar24) = *puVar2;
                *(undefined1 *)(lVar103 + -0x1e + lVar24) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(lVar103 + -0x18 + lVar24) = 0;
                *(undefined1 *)(lVar103 + -0x20 + lVar24) = 0;
              }
            }
            if (uVar109 < 0x3f) {
              if (iVar99 - 1U < 0x40) {
                uVar97 = (ulonglong)(uint)(iVar46 + iVar64);
                *(undefined2 *)(lVar1 + uVar97 * 0x18) = *puVar2;
                *(undefined1 *)(param_6 + 0x12 + uVar97 * 0x18) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(param_6 + 0x18 + uVar97 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar97 * 0x18) = 0;
              }
              if (uVar39 < 0x40) {
                *(undefined2 *)(lVar103 + -0x612 + lVar24) = *puVar2;
                *(undefined1 *)(lVar103 + -0x606 + lVar24) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(lVar103 + -0x600 + lVar24) = 0;
                *(undefined1 *)(lVar103 + -0x608 + lVar24) = 0;
                if (lVar3 != 0xfc0) {
                  *(undefined2 *)(lVar103 + -0x12 + lVar24) = *puVar2;
                  *(undefined1 *)(lVar103 + -6 + lVar24) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(lVar103 + lVar24) = 0;
                  *(undefined1 *)(lVar103 + -8 + lVar24) = 0;
                }
              }
            }
          }
        }
        uVar39 = uVar39 + 1;
        lVar81 = lVar81 + 0x40;
        lVar103 = lVar103 + 0x600;
      } while (param_4 + 0x14 != uVar39);
      uVar109 = uVar109 + 1;
      lVar24 = lVar24 + 0x18;
      uVar61 = uVar61 + 1;
      iVar46 = iVar46 + 1;
      iVar62 = iVar62 + 1;
      iVar74 = iVar74 + 1;
    } while (uVar109 != uVar23);
    do {
      iVar46 = 0;
      do {
        uVar25 = (ulonglong)(iVar63 + iVar46 & 0xfc0U | param_3 & 0x3f);
        bVar59 = *(byte *)(param_6 + 0x15 + uVar25 * 0x18);
        if (((bVar59 - 3 < 0x16) || (bVar59 == 1)) ||
           ((bVar59 == 0x1c || ((byte)(bVar59 - 0xb) < 3)))) {
          psVar4 = (short *)(lVar1 + uVar25 * 0x18);
          psVar4[1] = (ushort)*(byte *)(psVar4 + 6) + *psVar4;
        }
        iVar46 = iVar46 + 0x40;
      } while (iVar46 != 0x500);
      param_3 = param_3 + 1;
    } while (param_3 != uVar23);
  }
  return;
}



// ===== FUN_18037ecb0 @ 18037ecb0 =====

undefined4
FUN_18037ecb0(longlong param_1,uint param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  byte *pbVar1;
  ushort *puVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  ushort uVar17;
  uint local_74;
  uint local_70;
  byte local_6c;
  byte local_6b;
  byte local_6a;
  ulonglong local_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  uVar15 = (param_4 + 0x9e3779b9 >> 0x10 ^ param_4 + 0x9e3779b9 ^ 0x3d) * 9;
  uVar10 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
  uVar10 = uVar10 >> 0xf ^ uVar10;
  local_60 = (ulonglong)(uVar10 % 6);
  uVar15 = (param_4 + 0x85ebca6b >> 0x10 ^ param_4 + 0x85ebca6b ^ 0x3d) * 9;
  uVar11 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
  uVar11 = uVar11 >> 0xf ^ uVar11;
  cVar3 = param_5[1];
  uVar15 = uVar10 + 6 + (uVar10 / 6) * -6;
  if ((uVar11 & 1) == 0) {
    uVar15 = uVar10 % 6;
  }
  uVar10 = uVar15 - 6 & 0xff;
  if (uVar15 < 6) {
    uVar10 = uVar15;
  }
  local_58 = param_1;
  cVar6 = FUN_18037f480(param_1,(ulonglong)param_2,param_3,cVar3 == '\x01',0,*param_5,(char)uVar10,
                        param_4);
  local_68 = (ulonglong)param_2;
  local_50 = (ulonglong)param_3;
  local_48 = (ulonglong)param_4;
  FUN_18038d370(&local_74,param_2,param_3,param_4,0,param_5);
  uVar5 = local_48;
  uVar4 = local_50;
  uVar16 = local_68;
  if (local_74 < local_6c + local_74) {
    if (local_70 < local_70 + local_6b) {
      uVar17 = ~(ushort)(0xf << ((local_6a & 7) << 2));
      uVar15 = local_74;
      do {
        uVar8 = uVar15 & 0x3f;
        bVar7 = (byte)(1 << (local_6a & 0x1f));
        uVar10 = local_70;
        if ((local_6b & 1) != 0) {
          uVar13 = (ulonglong)((local_70 & 0x3f) << 6 | uVar8);
          pbVar1 = (byte *)(param_1 + 0x16 + uVar13 * 0x18);
          *pbVar1 = *pbVar1 | bVar7;
          puVar2 = (ushort *)(param_1 + 10 + uVar13 * 0x18);
          *puVar2 = *puVar2 & uVar17;
          uVar10 = local_70 + 1;
        }
        if (local_6b != 1) {
          iVar14 = (local_70 + local_6b) - uVar10;
          uVar10 = uVar10 << 6;
          do {
            uVar13 = (ulonglong)(uVar10 & 0xfc0 | uVar8);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar13 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar13 * 0x18);
            *puVar2 = *puVar2 & uVar17;
            uVar13 = (ulonglong)(uVar10 + 0x40 & 0xfc0 | uVar8);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar13 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar13 * 0x18);
            *puVar2 = *puVar2 & uVar17;
            uVar10 = uVar10 + 0x80;
            iVar14 = iVar14 + -2;
          } while (iVar14 != 0);
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != local_6c + local_74);
    }
  }
  uVar15 = (uint)local_50;
  uVar10 = (uint)local_68;
  uVar8 = uVar10;
  uVar12 = uVar15 + 7;
  if (cVar6 != '\x03') {
    uVar8 = uVar10 + 7;
    if (cVar6 == '\x02') {
      uVar12 = uVar15 + 0xe;
    }
    else {
      uVar12 = uVar15;
      if (cVar6 == '\x01') {
        uVar8 = uVar10 + 0xe;
        uVar12 = uVar15 + 7;
      }
    }
  }
  uVar13 = (ulonglong)((uVar12 & 0x3f) << 6 | uVar8 & 0x3f);
  bVar7 = '\x01' << (param_5[1] != '\x01' && cVar3 == '\x01');
  pbVar1 = (byte *)(param_1 + 0x16 + uVar13 * 0x18);
  *pbVar1 = *pbVar1 | bVar7;
  pbVar1 = (byte *)(param_1 + 0x17 + uVar13 * 0x18);
  *pbVar1 = *pbVar1 | bVar7;
  iVar14 = (int)local_60 + (uVar11 & 1) * 4;
  uVar10 = iVar14 + 1;
  uVar15 = iVar14 - 5U & 0xff;
  if (uVar10 < 6) {
    uVar15 = uVar10;
  }
  uVar9 = FUN_18037f480(local_58,local_68 & 0xffffffff,local_50 & 0xffffffff,param_5[1] != '\x01',1,
                        cVar6,(char)uVar15,(int)local_48);
  FUN_18038d370(&local_74,uVar16 & 0xffffffff,uVar4 & 0xffffffff,uVar5 & 0xffffffff,1,param_5);
  uVar15 = local_6c + local_74;
  if (local_74 < uVar15) {
    if (local_70 < local_70 + local_6b) {
      uVar17 = ~(ushort)(0xf << ((local_6a & 7) << 2));
      do {
        uVar11 = local_74 & 0x3f;
        bVar7 = (byte)(1 << (local_6a & 0x1f));
        uVar10 = local_70;
        if ((local_6b & 1) != 0) {
          uVar16 = (ulonglong)((local_70 & 0x3f) << 6 | uVar11);
          pbVar1 = (byte *)(param_1 + 0x16 + uVar16 * 0x18);
          *pbVar1 = *pbVar1 | bVar7;
          puVar2 = (ushort *)(param_1 + 10 + uVar16 * 0x18);
          *puVar2 = *puVar2 & uVar17;
          uVar10 = local_70 + 1;
        }
        if (local_6b != 1) {
          iVar14 = (local_70 + local_6b) - uVar10;
          uVar10 = uVar10 << 6;
          do {
            uVar16 = (ulonglong)(uVar10 & 0xfc0 | uVar11);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar16 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar16 * 0x18);
            *puVar2 = *puVar2 & uVar17;
            uVar16 = (ulonglong)(uVar10 + 0x40 & 0xfc0 | uVar11);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar16 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar16 * 0x18);
            *puVar2 = *puVar2 & uVar17;
            uVar10 = uVar10 + 0x80;
            iVar14 = iVar14 + -2;
          } while (iVar14 != 0);
        }
        local_74 = local_74 + 1;
      } while (local_74 != uVar15);
    }
  }
  return uVar9;
}



// ===== FUN_180374650 @ 180374650 =====

undefined8 * FUN_180374650(undefined8 *param_1,int param_2,int param_3,longlong param_4)

{
  longlong lVar1;
  char cVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  bool bVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 local_60 [8];
  char local_58;
  undefined1 local_54 [16];
  undefined4 local_44;
  
  local_54._0_12_ = ZEXT812(0);
  local_54._12_4_ = 0;
  local_44 = 0;
  FUN_1801122c0(param_2,param_3,local_60);
  if ((byte)(local_58 - 0xfU) < 5) {
    auVar14._8_4_ = 0x20;
    auVar14._0_8_ = 0x2000000020;
    auVar14._12_4_ = 0x20;
  }
  else {
    iVar7 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1;
    auVar16._0_4_ = iVar7 + 0x52e81374;
    auVar16._4_4_ = iVar7 + -0x6ca0f5e;
    auVar16._8_4_ = iVar7;
    auVar16._12_4_ = iVar7;
    auVar14 = vpsrld_avx(auVar16,0xd);
    auVar15._8_4_ = 0x4bf19f61;
    auVar15._0_8_ = 0x4bf19f614bf19f61;
    auVar15._12_4_ = 0x4bf19f61;
    auVar16 = vpmulld_avx(auVar14 ^ auVar16,auVar15);
    auVar15 = vpsrld_avx(auVar16,0x10);
    auVar15 = auVar15 ^ auVar16;
    auVar16 = vpshufd_avx(auVar15,0xf5);
    auVar19._8_4_ = 0x88888889;
    auVar19._0_8_ = 0x8888888988888889;
    auVar19._12_4_ = 0x88888889;
    auVar16 = vpmuludq_avx(auVar16,auVar19);
    auVar14 = vpmuludq_avx(auVar15,auVar19);
    auVar14 = vpshufd_avx(auVar14,0xf5);
    auVar16 = vpblendd_avx2(auVar14,auVar16,10);
    auVar16 = vpsrld_avx(auVar16,5);
    auVar20._8_4_ = 0x3c;
    auVar20._0_8_ = 0x3c0000003c;
    auVar20._12_4_ = 0x3c;
    auVar16 = vpmulld_avx(auVar16,auVar20);
    auVar16 = vpsubd_avx(auVar15,auVar16);
    auVar14._0_4_ = auVar16._0_4_ + 2;
    auVar14._4_4_ = auVar16._4_4_ + 2;
    auVar14._8_4_ = auVar16._8_4_ + 2;
    auVar14._12_4_ = auVar16._12_4_ + 2;
  }
  uVar6 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1 + 0xbadbd598;
  iVar7 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
  auVar17._8_4_ = 0xb;
  auVar17._0_8_ = 0xb0000000b;
  auVar17._12_4_ = 0xb;
  auVar16 = vpmaxud_avx(auVar14,auVar17);
  auVar3._0_4_ = auVar16._0_4_ + -10;
  auVar3._4_4_ = auVar16._4_4_ + -10;
  auVar3._8_4_ = auVar16._8_4_ + -10;
  auVar3._12_4_ = auVar16._12_4_ + -10;
  auVar18._8_4_ = 0x2a;
  auVar18._0_8_ = 0x2a0000002a;
  auVar18._12_4_ = 0x2a;
  auVar16 = vpminud_avx(auVar3,auVar18);
  cVar2 = *(char *)(param_4 + 4);
  bVar4 = 1;
  iVar13 = auVar16._0_4_;
  iVar9 = auVar16._4_4_;
  if ((byte)(cVar2 - 0xfU) < 5) {
    if (iVar13 - 1U <= iVar13 + 0x14U) {
      if (iVar9 - 1U <= iVar9 + 0x14U) {
        uVar6 = iVar9 * 0x40;
        lVar1 = param_4 + 6;
        uVar10 = (ulonglong)(iVar13 - 1U);
        do {
          uVar11 = (uint)uVar10 & 0x3f;
          if (((((((*(ushort *)(lVar1 + (ulonglong)(uVar11 | (iVar9 - 1U & 0x3f) << 6) * 0x18) <
                    0x1fd) || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6) * 0x18) < 0x1fd)) ||
                 (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x40 & 0xfc0) * 0x18) < 0x1fd))
                || (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x80 & 0xfc0) * 0x18) < 0x1fd
                     || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0xc0 & 0xfc0) * 0x18) <
                         0x1fd)) ||
                    ((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x100 & 0xfc0) * 0x18) <
                      0x1fd || ((*(ushort *)
                                  (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x140 & 0xfc0) * 0x18) <
                                 0x1fd || (*(ushort *)
                                            (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x180 & 0xfc0) *
                                                     0x18) < 0x1fd)))))))) ||
               ((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x1c0 & 0xfc0) * 0x18) < 0x1fd ||
                (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x200 & 0xfc0) * 0x18) < 0x1fd
                  || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x240 & 0xfc0) * 0x18) <
                      0x1fd)) ||
                 (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x280 & 0xfc0) * 0x18) < 0x1fd)))
                ))) || (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x2c0 & 0xfc0) * 0x18) <
                          0x1fd || (*(ushort *)
                                     (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x300 & 0xfc0) * 0x18) <
                                    0x1fd)) ||
                        (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x340 & 0xfc0) * 0x18) <
                           0x1fd || ((*(ushort *)
                                       (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x380 & 0xfc0) * 0x18)
                                      < 0x1fd ||
                                     (*(ushort *)
                                       (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x3c0 & 0xfc0) * 0x18)
                                      < 0x1fd)))) ||
                         (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x400 & 0xfc0) * 0x18) <
                          0x1fd)))))) ||
             ((((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x440 & 0xfc0) * 0x18) < 0x1fd ||
                (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x480 & 0xfc0) * 0x18) < 0x1fd))
               || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x4c0 & 0xfc0) * 0x18) < 0x1fd))
              || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | (iVar9 + 0x14U & 0x3f) << 6) * 0x18) <
                  0x1fd)))) {
            bVar4 = 0;
            break;
          }
          bVar12 = uVar10 < iVar13 + 0x14U;
          uVar10 = uVar10 + 1;
        } while (bVar12);
      }
    }
  }
  *param_1 = auVar16._0_8_;
  *(byte *)(param_1 + 1) = (byte)((uint)iVar7 >> 0x10) ^ (byte)iVar7;
  uVar6 = param_2 * 0x165667b1 + param_3 * 0x27d4eb2f + 0x54f5c5f1;
  uVar6 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
  uVar6 = (uVar6 >> 0x10 ^ uVar6) % 100;
  if ((param_3 + param_2 & 1U) == 0) {
    cVar8 = '\x05';
    if (0x18 < uVar6) {
      cVar8 = (uVar6 < 0x32) * '\x02';
    }
  }
  else {
    cVar8 = '\x02' - (uVar6 < 0x55);
  }
  *(char *)((longlong)param_1 + 9) = cVar8;
  if ((bool)(bVar4 ^ 1 | cVar2 == '\r')) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_18037a850(iVar13,iVar9,param_4);
  }
  *(undefined1 *)((longlong)param_1 + 10) = uVar5;
  return param_1;
}



// ===== FUN_18035a9c0 @ 18035a9c0 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_18035a9c0(int param_1,int param_2,longlong param_3,char param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  longlong lVar21;
  ulonglong uVar22;
  char cVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  uint uVar27;
  longlong lVar28;
  ulonglong uVar29;
  uint uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  char *pcVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 in_ZMM6 [64];
  undefined1 in_ZMM7 [64];
  char local_50a0;
  char acStack_509f [23];
  int local_5088;
  char local_5084 [24];
  int local_506c;
  char local_5068 [4096];
  uint local_4068 [2];
  char local_4060;
  undefined8 local_405c;
  undefined8 uStack_4054;
  undefined4 local_404c;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 uStack_48;
  
  uStack_48 = 0x18035a9d6;
  local_58 = in_ZMM7._0_16_;
  local_68 = in_ZMM6._0_16_;
  lVar13 = param_3 + 6;
  lVar12 = param_3 + 0x1a;
  lVar26 = 0;
  do {
    lVar21 = 0;
    do {
      if (((*(byte *)(lVar12 + -7 + lVar21) & 0xfe) == 2) ||
         (*(char *)(lVar12 + -2 + lVar21) == '\x01')) {
        if ((byte)(*(char *)(lVar12 + -6 + lVar21) - 1U) < 6) {
          *(undefined1 *)(lVar12 + -6 + lVar21) = 0;
        }
        *(byte *)(lVar12 + lVar21) = *(byte *)(lVar12 + lVar21) & 0xdf;
      }
      if ((*(char *)(lVar12 + -8 + lVar21) == '\0') &&
         (*(ushort *)(lVar12 + -0x14 + lVar21) < 0x1fe)) {
        *(undefined1 *)(lVar12 + -7 + lVar21) = 4;
      }
      lVar21 = lVar21 + 0x600;
    } while (lVar21 != 0x18000);
    lVar26 = lVar26 + 1;
    lVar12 = lVar12 + 0x18;
  } while (lVar26 != 0x40);
  lVar12 = param_3 + 0xc44;
  lVar26 = 1;
  do {
    lVar26 = lVar26 + 1;
    lVar21 = 0;
    do {
      if (*(char *)(lVar12 + -0x618 + lVar21) == '\a') {
        if ((byte)(*(char *)(lVar12 + -0xc30 + lVar21) - 1U) < 6) {
          *(undefined1 *)(lVar12 + -0xc30 + lVar21) = 0;
          if ((byte)(*(char *)(lVar12 + -0xc18 + lVar21) - 1U) < 6) goto LAB_18035abef;
LAB_18035ab0b:
          if (5 < (byte)(*(char *)(lVar12 + -0xc00 + lVar21) - 1U)) goto LAB_18035ab21;
LAB_18035ac0e:
          *(undefined1 *)(lVar12 + -0xc00 + lVar21) = 0;
          if ((byte)(*(char *)(lVar12 + -0x630 + lVar21) - 1U) < 6) goto LAB_18035ac2d;
LAB_18035ab37:
          if (5 < (byte)(*(char *)(lVar12 + -0x600 + lVar21) - 1U)) goto LAB_18035ab4d;
LAB_18035ac4c:
          *(undefined1 *)(lVar12 + -0x600 + lVar21) = 0;
          if ((byte)(*(char *)(lVar12 + -0x30 + lVar21) - 1U) < 6) goto LAB_18035ac68;
LAB_18035ab60:
          if (5 < (byte)(*(char *)(lVar12 + -0x18 + lVar21) - 1U)) goto LAB_18035ab73;
LAB_18035ac81:
          *(undefined1 *)(lVar12 + -0x18 + lVar21) = 0;
          cVar9 = *(char *)(lVar12 + lVar21);
        }
        else {
          if (5 < (byte)(*(char *)(lVar12 + -0xc18 + lVar21) - 1U)) goto LAB_18035ab0b;
LAB_18035abef:
          *(undefined1 *)(lVar12 + -0xc18 + lVar21) = 0;
          if ((byte)(*(char *)(lVar12 + -0xc00 + lVar21) - 1U) < 6) goto LAB_18035ac0e;
LAB_18035ab21:
          if (5 < (byte)(*(char *)(lVar12 + -0x630 + lVar21) - 1U)) goto LAB_18035ab37;
LAB_18035ac2d:
          *(undefined1 *)(lVar12 + -0x630 + lVar21) = 0;
          if ((byte)(*(char *)(lVar12 + -0x600 + lVar21) - 1U) < 6) goto LAB_18035ac4c;
LAB_18035ab4d:
          if (5 < (byte)(*(char *)(lVar12 + -0x30 + lVar21) - 1U)) goto LAB_18035ab60;
LAB_18035ac68:
          *(undefined1 *)(lVar12 + -0x30 + lVar21) = 0;
          if ((byte)(*(char *)(lVar12 + -0x18 + lVar21) - 1U) < 6) goto LAB_18035ac81;
LAB_18035ab73:
          cVar9 = *(char *)(lVar12 + lVar21);
        }
        if ((byte)(cVar9 - 1U) < 6) {
          *(undefined1 *)(lVar12 + lVar21) = 0;
        }
      }
      if ((((*(byte *)(lVar12 + -0x619 + lVar21) & 0xfe) == 2) &&
          (uVar14 = (uint)*(byte *)(lVar12 + -0x618 + lVar21), uVar14 < 0xc)) &&
         ((0xb80U >> (uVar14 & 0x1f) & 1) != 0)) {
        *(undefined1 *)(lVar12 + -0x618 + lVar21) = 0;
      }
      lVar21 = lVar21 + 0x600;
    } while (lVar21 != 0x17400);
    lVar12 = lVar12 + 0x18;
  } while (lVar26 != 0x3f);
  uVar31 = 0;
  memset(local_5068,0,0x1000);
  do {
    uVar29 = 0;
    do {
      uVar32 = uVar29 << 6 | uVar31;
      if (((local_5068[uVar32] == '\0') &&
          (lVar12 = lVar13 + uVar32 * 0x18, *(char *)(lVar12 + 0x12) == '\x01')) &&
         (((*(byte *)(lVar12 + 0xd) & 0xfe) == 2 && (*(char *)(lVar12 + 0xe) != '\n')))) {
        FUN_18035f680(local_5084,param_3,uVar31 & 0xffffffff,uVar29 & 0xffffffff,1);
        FUN_18035f680(&local_50a0,param_3,uVar31 & 0xffffffff,uVar29 & 0xffffffff,0);
        if ((local_5084[0] != '\0') || (local_50a0 == '\x01')) {
          local_4068[0] = (uint)uVar32;
          local_5068[uVar32] = '\x01';
          uVar14 = 1;
          uVar32 = 0;
          do {
            uVar17 = local_4068[uVar32];
            uVar19 = uVar17 & 0x3f;
            if (uVar19 != 0 && uVar17 < 0x1000) {
              uVar18 = (ulonglong)(uVar19 - 1 | uVar17 & 0xfc0);
              if (((*(char *)(param_3 + 0x18 + uVar18 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar13 + uVar18 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (lVar12 = (ulonglong)(uVar19 - 1) + (ulonglong)(uVar17 & 0xfc0),
                 local_5068[lVar12] == '\0')) {
                local_5068[lVar12] = '\x01';
                uVar18 = (ulonglong)uVar14;
                uVar14 = uVar14 + 1;
                local_4068[uVar18] = (uint)lVar12;
              }
            }
            if (uVar19 != 0x3f && uVar17 < 0x1000) {
              lVar12 = (ulonglong)uVar19 + 1;
              uVar18 = (ulonglong)((uint)lVar12 | uVar17 & 0xfc0);
              if (((*(char *)(param_3 + 0x18 + uVar18 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar13 + uVar18 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (lVar12 = lVar12 + (ulonglong)(uVar17 & 0xfc0), local_5068[lVar12] == '\0')) {
                local_5068[lVar12] = '\x01';
                uVar18 = (ulonglong)uVar14;
                uVar14 = uVar14 + 1;
                local_4068[uVar18] = (uint)lVar12;
              }
            }
            if (uVar17 - 0x40 < 0x1000) {
              uVar24 = (uVar17 & 0x1fc0) - 0x40;
              uVar18 = (ulonglong)(uVar24 & 0xfc0 | uVar19);
              if ((*(char *)(param_3 + 0x18 + uVar18 * 0x18) == '\x01') &&
                 ((*(byte *)(lVar13 + uVar18 * 0x18 + 0xd) & 0xfe) == 2)) {
                uVar24 = uVar24 | uVar19;
                if (local_5068[uVar24] == '\0') {
                  local_5068[uVar24] = '\x01';
                  uVar18 = (ulonglong)uVar14;
                  uVar14 = uVar14 + 1;
                  local_4068[uVar18] = uVar24;
                }
              }
            }
            if (uVar17 < 0xfc0) {
              uVar18 = (ulonglong)(uVar17 & 0xffffffc0) + 0x40;
              uVar22 = (ulonglong)((uint)uVar18 & 0xfc0 | uVar19);
              if (((*(char *)(param_3 + 0x18 + uVar22 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar13 + uVar22 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (uVar18 = uVar18 | uVar19, local_5068[uVar18] == '\0')) {
                local_5068[uVar18] = '\x01';
                uVar22 = (ulonglong)uVar14;
                uVar14 = uVar14 + 1;
                local_4068[uVar22] = (uint)uVar18;
              }
            }
            uVar32 = uVar32 + 1;
          } while (uVar32 < uVar14);
          pcVar33 = local_5084;
          if (local_5084[0] == '\0') {
            bVar7 = 1;
            if (local_50a0 == '\x01') goto LAB_18035afbd;
LAB_18035ace2:
            FUN_18035ff60(param_3,uVar31 & 0xffffffff,uVar29 & 0xffffffff);
          }
          else {
            bVar7 = FUN_18035fcc0(param_3,local_5084);
            if (local_50a0 == '\0') {
              if (bVar7 != 0) goto LAB_18035ace2;
            }
            else {
LAB_18035afbd:
              bVar8 = FUN_18035fcc0(param_3,&local_50a0);
              if ((bVar7 & bVar8) != 0) goto LAB_18035ace2;
              if ((bVar8 == 0) && ((bVar7 != 0 || (local_5088 < local_506c)))) {
                pcVar33 = &local_50a0;
              }
            }
            FUN_1803601b0(param_3,pcVar33);
            uVar14 = *(uint *)(pcVar33 + 4);
            iVar15 = *(int *)(pcVar33 + 8);
            if ((int)uVar14 <= iVar15) {
              iVar16 = *(int *)(pcVar33 + 0xc);
              if (pcVar33[1] == '\0') {
                iVar20 = uVar14 * 0x40 + -4;
                do {
                  iVar25 = iVar16;
                  if ((int)uVar14 < 0x40) {
                    do {
                      uVar17 = iVar25 - 4;
                      if ((int)uVar17 < 0x40 && -1 < (int)(uVar17 | uVar14)) {
                        local_5068[(uint)(iVar20 + iVar25)] = '\x01';
                      }
                      iVar25 = iVar25 + 1;
                    } while ((int)uVar17 < iVar16 + 4);
                  }
                  uVar14 = uVar14 + 1;
                  iVar20 = iVar20 + 0x40;
                } while ((int)uVar14 <= iVar15);
              }
              else {
                uVar17 = (iVar16 * 0x40 + uVar14) - 0x100;
                do {
                  uVar19 = iVar16 - 5;
                  uVar24 = uVar17;
                  if ((int)uVar14 < 0x40) {
                    do {
                      uVar19 = uVar19 + 1;
                      if (((int)uVar19 < 0x40) && (-1 < (int)(uVar19 | uVar14))) {
                        local_5068[uVar24] = '\x01';
                      }
                      uVar24 = uVar24 + 0x40;
                    } while ((int)uVar19 < iVar16 + 4);
                  }
                  uVar14 = uVar14 + 1;
                  uVar17 = uVar17 + 1;
                } while ((int)uVar14 <= iVar15);
              }
            }
          }
        }
      }
      uVar29 = uVar29 + 1;
    } while (uVar29 != 0x40);
    uVar31 = uVar31 + 1;
  } while (uVar31 != 0x40);
  lVar12 = param_3 + 0x19;
  lVar26 = 0;
  do {
    lVar21 = 0;
    do {
      if (((*(char *)(lVar12 + -1 + lVar21) == '\x01') &&
          ((*(byte *)(lVar12 + -6 + lVar21) & 0xfe) == 2)) &&
         (*(char *)(lVar12 + -5 + lVar21) != '\n')) {
        *(undefined2 *)(lVar12 + -1 + lVar21) = 0x400;
        *(undefined1 *)(lVar12 + -9 + lVar21) = 0;
      }
      lVar21 = lVar21 + 0x600;
    } while (lVar21 != 0x18000);
    lVar26 = lVar26 + 1;
    lVar12 = lVar12 + 0x18;
  } while (lVar26 != 0x40);
  FUN_180360440(param_1,param_2,param_3);
  lVar12 = param_3 + 0x5ee;
  uVar14 = 0xffffffff;
  lVar26 = 0;
  auVar34._0_12_ = ZEXT812(0);
  auVar34._12_4_ = 0;
  auVar36._8_4_ = 0x477fff80;
  auVar36._0_8_ = 0x477fff80477fff80;
  auVar36._12_4_ = 0x477fff80;
  do {
    uVar31 = 0;
    lVar21 = lVar12;
    uVar17 = uVar14;
    do {
      lVar28 = uVar31 * 0x40 + lVar26;
      puVar1 = (ushort *)(lVar13 + lVar28 * 0x18);
      if (((*(byte *)(param_3 + 0x13 + lVar28 * 0x18) & 0xfe) == 2) || ((char)puVar1[9] == '\x01'))
      {
        lVar28 = 0;
        uVar19 = uVar14;
        uVar24 = uVar17;
        do {
          if (uVar19 < 0x40) {
            auVar35 = SUB6416(ZEXT464(0x477fff00),0);
            if (uVar31 - 1 < 0x40) {
              puVar2 = (ushort *)(lVar13 + (ulonglong)(uVar24 - 0x40) * 0x18);
              if ((((*(byte *)(param_3 + 0x13 + (ulonglong)(uVar24 - 0x40) * 0x18) & 0xfe) != 2) &&
                  ((char)puVar2[9] != '\x01')) &&
                 ((bVar7 = *(byte *)((longlong)puVar2 + 0xf), 0x15 < bVar7 - 3 &&
                  ((bVar7 != 1 && (bVar7 != 0x1c)))))) {
                auVar38 = ZEXT416((uint)(((float)*puVar1 - (float)*puVar2) * 0.75 + (float)*puVar2))
                ;
                auVar37 = vmaxss_avx(auVar34,auVar38);
                auVar38 = vcmpss_avx(auVar35,auVar38,1);
                auVar38 = vblendvps_avx(ZEXT416((uint)(auVar37._0_4_ + 0.5)),auVar36,auVar38);
                *puVar2 = (ushort)(int)auVar38._0_4_;
              }
              auVar38 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * 0.25)),auVar34);
              *(char *)(puVar2 + 6) = (char)(int)auVar38._0_4_;
            }
            puVar2 = (ushort *)(lVar13 + (ulonglong)uVar24 * 0x18);
            if (((((*(byte *)(param_3 + 0x13 + (ulonglong)uVar24 * 0x18) & 0xfe) != 2) &&
                 ((char)puVar2[9] != '\x01')) &&
                (bVar7 = *(byte *)((longlong)puVar2 + 0xf), 0x15 < bVar7 - 3)) &&
               ((bVar7 != 1 && (bVar7 != 0x1c)))) {
              auVar38 = ZEXT416((uint)(((float)*puVar1 - (float)*puVar2) * 0.75 + (float)*puVar2));
              auVar37 = vmaxss_avx(auVar34,auVar38);
              auVar38 = vcmpss_avx(auVar35,auVar38,1);
              auVar38 = vblendvps_avx(ZEXT416((uint)(auVar37._0_4_ + 0.5)),auVar36,auVar38);
              *puVar2 = (ushort)(int)auVar38._0_4_;
            }
            auVar38 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * 0.25)),auVar34);
            *(char *)(puVar2 + 6) = (char)(int)auVar38._0_4_;
            if (uVar31 < 0x3f) {
              if ((((*(byte *)(lVar21 + 0xd + lVar28) & 0xfe) != 2) &&
                  (*(char *)(lVar21 + 0x12 + lVar28) != '\x01')) &&
                 ((bVar7 = *(byte *)(lVar21 + 0xf + lVar28), 0x15 < bVar7 - 3 &&
                  ((bVar7 != 1 && (bVar7 != 0x1c)))))) {
                auVar37 = ZEXT416((uint)(((float)*puVar1 - (float)*(ushort *)(lVar21 + lVar28)) *
                                         0.75 + (float)*(ushort *)(lVar21 + lVar28)));
                auVar38 = vmaxss_avx(auVar34,auVar37);
                auVar35 = vcmpss_avx(auVar35,auVar37,1);
                auVar35 = vblendvps_avx(ZEXT416((uint)(auVar38._0_4_ + 0.5)),auVar36,auVar35);
                *(short *)(lVar21 + lVar28) = (short)(int)auVar35._0_4_;
              }
              auVar35 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * 0.25)),auVar34);
              *(char *)(lVar21 + 0xc + lVar28) = (char)(int)auVar35._0_4_;
            }
          }
          lVar28 = lVar28 + 0x18;
          uVar24 = uVar24 + 1;
          uVar19 = uVar19 + 1;
        } while ((int)lVar28 != 0x48);
      }
      uVar31 = uVar31 + 1;
      lVar21 = lVar21 + 0x600;
      uVar17 = uVar17 + 0x40;
    } while (uVar31 != 0x40);
    lVar26 = lVar26 + 1;
    lVar12 = lVar12 + 0x18;
    uVar14 = uVar14 + 1;
  } while (lVar26 != 0x40);
  lVar12 = param_3 + 0x11;
  cVar9 = '\x01';
  lVar26 = 0;
  do {
    lVar26 = lVar26 + 1;
    lVar21 = 0;
    do {
      bVar7 = *(byte *)(lVar12 + 3 + lVar21);
      if (6 < bVar7) {
        cVar23 = *(char *)(lVar12 + lVar21);
        if (cVar23 == '\0') {
          *(char *)(lVar12 + lVar21) = cVar9;
          cVar10 = cVar9 + '\x01';
          cVar23 = cVar9;
          if (*(byte *)(lVar12 + 0x1b + lVar21) == bVar7) goto LAB_18035b4c3;
LAB_18035b49d:
          if (*(byte *)(lVar12 + 0x603 + lVar21) != bVar7) goto LAB_18035b4a7;
LAB_18035b4d2:
          *(char *)(lVar12 + 0x600 + lVar21) = cVar23;
          bVar8 = *(byte *)(lVar12 + 0x61b + lVar21);
          cVar9 = cVar10;
        }
        else {
          cVar10 = cVar9;
          if (*(byte *)(lVar12 + 0x1b + lVar21) != bVar7) goto LAB_18035b49d;
LAB_18035b4c3:
          *(char *)(lVar12 + 0x18 + lVar21) = cVar23;
          if (*(byte *)(lVar12 + 0x603 + lVar21) == bVar7) goto LAB_18035b4d2;
LAB_18035b4a7:
          bVar8 = *(byte *)(lVar12 + 0x61b + lVar21);
          cVar9 = cVar10;
        }
        if (bVar8 == bVar7) {
          *(char *)(lVar12 + 0x618 + lVar21) = cVar23;
        }
      }
      lVar21 = lVar21 + 0x600;
    } while (lVar21 != 0x17a00);
    lVar12 = lVar12 + 0x18;
  } while (lVar26 != 0x3f);
  lVar12 = param_3 + 0x11;
  lVar26 = 0;
  do {
    lVar26 = lVar26 + 1;
    lVar21 = 0;
    do {
      cVar23 = *(char *)(lVar12 + 4 + lVar21);
      if (cVar23 != '\0') {
        cVar10 = *(char *)(lVar12 + lVar21);
        if (cVar10 == '\0') {
          *(char *)(lVar12 + lVar21) = cVar9;
          cVar11 = cVar9 + '\x01';
          if (*(char *)(lVar12 + 0x1c + lVar21) == cVar23) goto LAB_18035b580;
LAB_18035b54c:
          if (*(char *)(lVar12 + 0x604 + lVar21) != cVar23) goto LAB_18035b556;
LAB_18035b58f:
          *(char *)(lVar12 + 0x600 + lVar21) = cVar9;
          cVar10 = *(char *)(lVar12 + 0x61c + lVar21);
          cVar6 = cVar9;
        }
        else {
          cVar11 = cVar9;
          cVar9 = cVar10;
          if (*(char *)(lVar12 + 0x1c + lVar21) != cVar23) goto LAB_18035b54c;
LAB_18035b580:
          *(char *)(lVar12 + 0x18 + lVar21) = cVar9;
          if (*(char *)(lVar12 + 0x604 + lVar21) == cVar23) goto LAB_18035b58f;
LAB_18035b556:
          cVar10 = *(char *)(lVar12 + 0x61c + lVar21);
          cVar6 = cVar9;
        }
        cVar9 = cVar11;
        if (cVar10 == cVar23) {
          *(char *)(lVar12 + 0x618 + lVar21) = cVar6;
        }
      }
      lVar21 = lVar21 + 0x600;
    } while (lVar21 != 0x17a00);
    lVar12 = lVar12 + 0x18;
    if (lVar26 == 0x3f) {
      local_405c = 0;
      uStack_4054 = 0;
      local_404c = 0;
      FUN_1801122c0(param_1,param_2,local_4068);
      if ((byte)(local_4060 - 0xfU) < 5) {
        uVar14 = 0x10;
        uVar17 = 0x800;
      }
      else {
        uVar19 = param_2 * 0x40;
        uVar14 = param_2 * 0x27d4eb2f + param_1 * 0x165667b1 + 0xf935f0a2;
        uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
        uVar17 = param_1 * 0x40;
        uVar24 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x52e81374;
        uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
        uVar27 = uVar19 + (uVar14 >> 0x10 ^ uVar14) % 0x3c + 2 ^ 0x20;
        uVar24 = (uVar24 >> 0x10 ^ uVar24) % 0x3c + uVar17 + 2 ^ 0x20;
        uVar14 = uVar17 + 0x3e;
        if (uVar24 < uVar17 + 0x3e) {
          uVar14 = uVar24;
        }
        if (uVar24 <= uVar17) {
          uVar14 = uVar17 + 1;
        }
        uVar17 = uVar19 + 0x3e;
        if (uVar27 < uVar19 + 0x3e) {
          uVar17 = uVar27;
        }
        if (uVar27 <= uVar19) {
          uVar17 = uVar19 + 1;
        }
        uVar17 = uVar17 << 6;
      }
      uVar27 = uVar14 & 0x3f;
      uVar19 = uVar17 & 0xfc0;
      uVar31 = (ulonglong)(uVar19 + uVar27);
      uVar5 = *(undefined2 *)(lVar13 + uVar31 * 0x18);
      uVar4 = *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18);
      uVar24 = uVar17 + 0xfc0 & 0xfc0;
      uVar30 = uVar14 - 1 & 0x3f;
      uVar29 = (ulonglong)(uVar24 + uVar30);
      *(undefined4 *)(param_3 + 8 + uVar29 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar29 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar29 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar29 * 0x18) = 0;
      *(undefined2 *)(lVar13 + uVar29 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar29 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar29 * 0x18) = 3;
      uVar29 = (ulonglong)(uVar30 + uVar19);
      *(undefined4 *)(param_3 + 8 + uVar29 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar29 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar29 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar29 * 0x18) = 0;
      *(undefined2 *)(lVar13 + uVar29 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar29 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar29 * 0x18) = 3;
      uVar17 = uVar17 + 0x40 & 0xfc0;
      uVar29 = (ulonglong)(uVar30 | uVar17);
      *(undefined4 *)(param_3 + 8 + uVar29 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar29 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar29 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar29 * 0x18) = 0;
      *(undefined2 *)(lVar13 + uVar29 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar29 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar29 * 0x18) = 3;
      uVar29 = (ulonglong)(uVar24 + uVar27);
      *(undefined4 *)(param_3 + 8 + uVar29 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar29 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar29 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar29 * 0x18) = 0;
      *(undefined2 *)(lVar13 + uVar29 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar29 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar29 * 0x18) = 3;
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar13 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      uVar31 = (ulonglong)(uVar27 | uVar17);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar13 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      uVar14 = uVar14 + 1 & 0x3f;
      uVar31 = (ulonglong)(uVar24 | uVar14);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar13 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      uVar31 = (ulonglong)(uVar19 | uVar14);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar13 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      uVar31 = (ulonglong)(uVar14 | uVar17);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar13 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      if (param_4 != '\0') {
        FUN_180360c50(param_1,param_2,param_3);
        iVar16 = param_1 * 0x165667b1;
        iVar15 = param_2 * 0x27d4eb2f;
        uVar14 = iVar16 + iVar15 + 0xa6029621;
        uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
        if ((uVar14 >> 0x10 ^ uVar14) % 100 < 0x20) {
          FUN_180361770(param_1,param_2,param_3);
        }
        uVar14 = iVar16 + iVar15 + 0x20267e08;
        uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
        uVar14 = uVar14 >> 0x10 ^ uVar14;
        if (uVar14 % 100 < 0x1a) {
          FUN_1803628c0(param_1,param_2,param_3,uVar14,0);
        }
        uVar14 = iVar16 + iVar15 + 0x445d4a5a;
        uVar14 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
        uVar14 = uVar14 >> 0x10 ^ uVar14;
        if (uVar14 % 100 < 0x1a) {
          FUN_1803628c0(param_1,param_2,param_3,uVar14,1);
        }
        FUN_180363600(param_1,param_2,param_3);
      }
      lVar13 = 1;
      do {
        lVar13 = lVar13 + 1;
        lVar12 = 0xc2b;
        do {
          if (((*(char *)(param_3 + -0x600 + lVar12) == '\x01') &&
              (*(char *)(param_3 + -0x5ff + lVar12) == '\0')) &&
             (*(char *)(param_3 + -0x5fe + lVar12) == '\0')) {
            bVar7 = *(byte *)(param_3 + -0x618 + lVar12);
            bVar8 = *(byte *)(param_3 + -0x5e8 + lVar12);
            if ((((byte)(bVar7 - 5) < 5) && ((bVar8 & 0xfe) == 2)) ||
               (((bVar7 & 0xfe) == 2 && ((byte)(bVar8 - 5) < 5)))) {
              pbVar3 = (byte *)(param_3 + -0x5f9 + lVar12);
              *pbVar3 = *pbVar3 | 1;
            }
            bVar7 = *(byte *)(param_3 + -0xc00 + lVar12);
            if ((((byte)(bVar7 - 5) < 5) && ((*(byte *)(param_3 + lVar12) & 0xfe) == 2)) ||
               (((bVar7 & 0xfe) == 2 && ((byte)(*(byte *)(param_3 + lVar12) - 5) < 5)))) {
              pbVar3 = (byte *)(param_3 + -0x5f9 + lVar12);
              *pbVar3 = *pbVar3 | 2;
            }
          }
          lVar12 = lVar12 + 0x600;
        } while (lVar12 != 0x1802b);
        param_3 = param_3 + 0x18;
      } while (lVar13 != 0x3f);
      return;
    }
  } while( true );
}


