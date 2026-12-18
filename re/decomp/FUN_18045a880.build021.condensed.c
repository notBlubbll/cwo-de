// BUILD 0.2.1 (sha256 bc312b19...), NOT the 0.2.5 target. Reference twin only.
// FUN_18045a880 @ 18045a880 size 8254  (0.2.1 build; decompiled 2026-12-03 from Ghidra project re\cwo-v1143.rep)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18045a880(undefined8 *param_1,uint param_2)

{
  undefined8 *_Dst;
  byte bVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 *_Dst_00;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 uVar16;
  undefined8 *puVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  int iVar21;
  undefined1 uVar22;
  int iVar23;
  ulonglong uVar24;
  undefined1 *puVar25;
  ulonglong uVar26;
  undefined8 *puVar27;
  int iVar28;
  int iVar29;
  ulonglong uVar30;
  uint uVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  longlong local_108;
  undefined4 local_bc;
  undefined8 local_b8;
  float local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  float local_a0;
  undefined4 local_9c;

  uVar3 = _UNK_180513f68;
  *param_1 = _DAT_180513f60;
  param_1[1] = uVar3;
  _Dst = param_1 + 0xc002;
  _Dst_00 = param_1 + 2;
  memset(_Dst_00,0,0x7e9);
  uVar5 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar19 = (uVar5 >> 0xf ^ uVar5) & 1;
  uVar30 = (ulonglong)uVar19;
  uVar5 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar18 = (uVar5 >> 0xf ^ uVar5) & 3;
  uVar5 = (param_2 + 4 >> 0x10 ^ param_2 + 4 ^ 0x3d) * 9;
  uVar10 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  iVar28 = (uVar18 - uVar19) + 0xd;
  uVar5 = (param_2 + 3 >> 0x10 ^ param_2 + 3 ^ 0x3d) * 9;
  uVar11 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar31 = uVar19 + 7;
  uVar26 = (ulonglong)uVar31;
  uVar5 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar6 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (param_2 + 5 >> 0x10 ^ param_2 + 5 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  fVar43 = ((float)((uVar5 >> 0xf ^ uVar5) % 1000) / DAT_180513f50) * DAT_1804e4740 + DAT_1804e44f4;
  fVar41 = fVar43 * (float)((uVar6 >> 0xf ^ uVar6) % 6 + 0xa0);
  fVar42 = fVar43 * (float)((uVar11 >> 0xf ^ uVar11) % 6 + 0xa0);
  fVar43 = fVar43 * (float)((uVar10 >> 0xf ^ uVar10) % 6 + 0xa0);
  uVar5 = (param_2 + 6 >> 0x10 ^ param_2 + 6 ^ 0x3d) * 9;
  uVar6 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  memset(_Dst,0,0x4000);
  fVar33 = DAT_1804e16e8;
  uVar5 = (param_2 + 7 >> 0x10 ^ param_2 + 7 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = uVar5 >> 0xf ^ uVar5;
  if ((uVar6 >> 0xf ^ uVar6) * -0x55555555 + 0x55555555 < 0x55555555) {
    fVar34 = fVar41 * DAT_1804e16e8;
    fVar38 = fVar42 * DAT_1804e16e8;
    fVar44 = fVar43 * DAT_1804e16e8;
    uVar14 = uVar30 * 0x1b + 199;
    lVar20 = 0;
    do {
      uVar4 = (undefined1)(int)fVar34;
      *(undefined1 *)((longlong)param_1 + lVar20 + uVar30 * 0x51 + 0x265) = uVar4;
      uVar16 = (undefined1)(int)fVar38;
      *(undefined1 *)((longlong)param_1 + lVar20 + uVar30 * 0x51 + 0x266) = uVar16;
      uVar22 = (undefined1)(int)fVar44;
      *(undefined1 *)((longlong)param_1 + lVar20 + uVar30 * 0x51 + 0x267) = uVar22;
      bVar1 = (byte)uVar14 & 0x3f;
      _Dst[uVar14 >> 6] = _Dst[uVar14 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      lVar20 = lVar20 + 0x51;
      uVar14 = uVar14 + 0x1b;
    } while ((uVar18 - uVar30) * 0x51 + 0x41d != lVar20);
    uVar6 = param_2 + 8;
    iVar28 = iVar28 - (uVar5 & 1);
    puVar25 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x270);
    uVar15 = uVar30 * 0x1b + 0xca;
    uVar14 = uVar26;
    do {
      puVar25[-2] = uVar4;
      puVar25[-1] = uVar16;
      *puVar25 = uVar22;
      bVar1 = (byte)uVar15 & 0x3f;
      _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      uVar14 = uVar14 + 1;
      puVar25 = puVar25 + 0x51;
      uVar15 = uVar15 + 0x1b;
    } while (uVar14 < uVar31 + iVar28);
    fVar43 = fVar43 * DAT_1804e4f5c;
    fVar42 = fVar42 * DAT_1804e4f5c;
    fVar41 = fVar41 * DAT_1804e4f5c;
    puVar25 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x279);
    uVar14 = uVar30 * 0x1b + 0xcd;
    do {
      puVar25[-2] = (char)(int)(fVar41 * fVar33);
      puVar25[-1] = (char)(int)(fVar42 * fVar33);
      *puVar25 = (char)(int)(fVar43 * fVar33);
      bVar1 = (byte)uVar14 & 0x3f;
      _Dst[uVar14 >> 6] = _Dst[uVar14 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      uVar26 = uVar26 + 1;
      puVar25 = puVar25 + 0x51;
      uVar14 = uVar14 + 0x1b;
    } while (uVar26 < uVar19 + iVar28 + 6);
  }
  else {
    uVar24 = (ulonglong)(iVar28 + uVar31 + ~(uVar5 % 3));
    fVar34 = fVar41 * DAT_1804e16e8;
    fVar38 = fVar42 * DAT_1804e16e8;
    fVar44 = fVar43 * DAT_1804e16e8;
    puVar25 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x267);
    uVar14 = uVar30 * 0x1b + 199;
    uVar15 = uVar26;
    do {
      uVar4 = (undefined1)(int)fVar34;
      uVar16 = (undefined1)(int)fVar38;
      uVar22 = (undefined1)(int)fVar44;
      if (uVar15 < 0x19) {
        puVar25[-2] = uVar4;
        puVar25[-1] = uVar16;
        *puVar25 = uVar22;
        bVar1 = (byte)uVar14 & 0x3f;
        _Dst[uVar14 >> 6] = _Dst[uVar14 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      uVar15 = uVar15 + 1;
      puVar25 = puVar25 + 0x51;
      uVar14 = uVar14 + 0x1b;
    } while (uVar15 < uVar24);
    puVar25 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x279);
    uVar14 = uVar30 * 0x1b + 0xcd;
    do {
      if (uVar26 < 0x19) {
        puVar25[-2] = uVar4;
        puVar25[-1] = uVar16;
        *puVar25 = uVar22;
        bVar1 = (byte)uVar14 & 0x3f;
        _Dst[uVar14 >> 6] = _Dst[uVar14 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      uVar26 = uVar26 + 1;
      puVar25 = puVar25 + 0x51;
      uVar14 = uVar14 + 0x1b;
    } while (uVar26 < uVar24);
    uVar6 = param_2 + 9;
    uVar5 = (param_2 + 8 >> 0x10 ^ param_2 + 8 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    fVar34 = ((float)((uVar5 >> 0xf ^ uVar5) % 1000) / DAT_180513f50) * DAT_1804e4740 +
             DAT_1804e44f4;
    uVar26 = uVar30 * 0x1b + 0xca;
    lVar20 = 0;
    do {
      *(char *)((longlong)param_1 + lVar20 + uVar30 * 0x51 + 0x26e) =
           (char)(int)(fVar34 * fVar41 * fVar33);
      *(char *)((longlong)param_1 + lVar20 + uVar30 * 0x51 + 0x26f) =
           (char)(int)(fVar34 * fVar42 * fVar33);
      *(char *)((longlong)param_1 + lVar20 + uVar30 * 0x51 + 0x270) =
           (char)(int)(fVar43 * fVar34 * fVar33);
      bVar1 = (byte)uVar26 & 0x3f;
      _Dst[uVar26 >> 6] = _Dst[uVar26 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      lVar20 = lVar20 + 0x51;
      uVar26 = uVar26 + 0x1b;
    } while ((uVar18 - uVar30) * 0x51 + 0x41d != lVar20);
  }
  uVar5 = (uVar6 >> 0x10 ^ uVar6 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (uVar5 >> 0xf ^ uVar5) % 3;
  if (uVar5 != 0) {
    uVar24 = (ulonglong)(uVar5 + uVar31);
    uVar26 = uVar30 + 7;
    puVar25 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x267);
    uVar15 = uVar30 * 0x1b + 199;
    uVar14 = uVar26;
    do {
      if (uVar14 < 0x19) {
        *(undefined2 *)(puVar25 + -2) = 0;
        *puVar25 = 0;
        bVar1 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      uVar14 = uVar14 + 1;
      puVar25 = puVar25 + 0x51;
      uVar15 = uVar15 + 0x1b;
    } while (uVar14 < uVar24);
    puVar25 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x279);
    uVar14 = uVar30 * 0x1b + 0xcd;
    do {
      if (uVar26 < 0x19) {
        *(undefined2 *)(puVar25 + -2) = 0;
        *puVar25 = 0;
        bVar1 = (byte)uVar14 & 0x3f;
        _Dst[uVar14 >> 6] = _Dst[uVar14 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      uVar26 = uVar26 + 1;
      puVar25 = puVar25 + 0x51;
      uVar14 = uVar14 + 0x1b;
    } while (uVar26 < uVar24);
  }
  uVar5 = (uVar6 + 3 >> 0x10 ^ uVar6 + 3 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  fVar43 = (float)((uVar5 >> 0xf ^ uVar5) % 0x50 + 0x50);
  auVar36 = vpinsrd_avx(ZEXT416(uVar6 + 1),uVar6 + 2,1);
  auVar35 = vpsrld_avx(auVar36,0x10);
  auVar37._4_4_ = DAT_1804e78a0;
  auVar37._0_4_ = DAT_1804e78a0;
  auVar37._8_4_ = DAT_1804e78a0;
  auVar37._12_4_ = DAT_1804e78a0;
  auVar37 = auVar36 ^ auVar35 ^ auVar37;
  auVar36 = vpslld_avx(auVar37,3);
  auVar36 = vpaddd_avx(auVar37,auVar36);
  auVar37 = vpsrld_avx(auVar36,4);
  auVar35._4_4_ = DAT_1804e78a4;
  auVar35._0_4_ = DAT_1804e78a4;
  auVar35._8_4_ = DAT_1804e78a4;
  auVar35._12_4_ = DAT_1804e78a4;
  auVar36 = vpmulld_avx(auVar37 ^ auVar36,auVar35);
  auVar35 = vpsrld_avx(auVar36,0xf);
  auVar35 = auVar35 ^ auVar36;
  auVar36 = vpshufd_avx(auVar35,0xf5);
  auVar39._4_4_ = DAT_1804e79d0;
  auVar39._0_4_ = DAT_1804e79d0;
  auVar39._8_4_ = DAT_1804e79d0;
  auVar39._12_4_ = DAT_1804e79d0;
  auVar36 = vpmuludq_avx(auVar36,auVar39);
  auVar37 = vpmuludq_avx(auVar35,auVar39);
  auVar37 = vpshufd_avx(auVar37,0xf5);
  auVar36 = vpblendd_avx2(auVar37,auVar36,10);
  auVar36 = vpsrld_avx(auVar36,6);
  auVar40._4_4_ = DAT_180513dd0;
  auVar40._0_4_ = DAT_180513dd0;
  auVar40._8_4_ = DAT_180513dd0;
  auVar40._12_4_ = DAT_180513dd0;
  auVar36 = vpmulld_avx(auVar36,auVar40);
  auVar36 = vpsubd_avx(auVar35,auVar36);
  auVar36 = vpaddd_avx(auVar36,auVar40);
  auVar36 = vcvtdq2ps_avx(auVar36);
  uVar30 = uVar30 | 6;
  uVar5 = uVar6 + 4;
  fVar42 = DAT_1804e16e8;
  fVar41 = DAT_1804e44f4;
  fVar33 = DAT_1804e44f4;
  fVar34 = DAT_1804e44f4;
  fVar38 = DAT_1804e44f4;
  fVar44 = DAT_1804e44f4;
  uVar6 = 0;
  do {
    uVar10 = uVar5;
    uVar5 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
    uVar18 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar18 = uVar18 >> 0xf ^ uVar18;
    uVar31 = uVar18 % 3;
    uVar5 = (uVar10 + 1 >> 0x10 ^ uVar10 + 1 ^ 0x3d) * 9;
    uVar11 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = uVar31 * 2 + 6;
    auVar37 = auVar36;
    if (((uVar11 >> 0xf ^ uVar11) & 1) == 0) {
      local_bc = 0;
      local_b8 = vmovlps_avx(auVar36);
      local_ac = 0;
      local_a8 = vmovlps_avx(auVar36);
      local_9c = 0;
      local_b0 = fVar43;
      local_a0 = fVar43;
      FUN_18046c690(param_1,&local_bc,0,1 - uVar31,(uVar19 + 6) - uVar6,3,uVar5 | 1,1);
    }
    else {
      iVar28 = *(int *)((longlong)param_1 + 4);
      if (0 < iVar28) {
        iVar21 = 1 - uVar31;
        iVar7 = (uVar5 - uVar31) + 2;
        auVar35 = vmovshdup_avx(auVar36);
        iVar8 = *(int *)(param_1 + 1);
        iVar12 = *(int *)((longlong)param_1 + 0xc);
        iVar29 = (int)uVar30;
        uVar11 = (((uVar18 / 3) * 3 + iVar8 * iVar29) - uVar18) + 1;
        uVar5 = iVar28 * uVar11;
        puVar17 = param_1;
        iVar23 = iVar21;
        do {
          uVar4 = (undefined1)(int)(auVar36._0_4_ * fVar42);
          uVar16 = (undefined1)(int)(auVar35._0_4_ * fVar42);
          uVar22 = (undefined1)(int)(fVar43 * fVar42);
          if (((-1 < iVar23) && (iVar23 < iVar8)) && (iVar29 < iVar12)) {
            puVar17 = (undefined8 *)((ulonglong)uVar5 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar17) = uVar4;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar17) = uVar16;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar17) = uVar22;
            if (0x1ffff < uVar5) goto LAB_18045b3ca;
            bVar1 = (byte)uVar5 & 0x3f;
            puVar17 = (undefined8 *)(ulonglong)(uVar5 >> 6);
            _Dst[(longlong)puVar17] =
                 _Dst[(longlong)puVar17] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          iVar23 = iVar23 + 1;
          uVar5 = uVar5 + iVar28;
        } while (iVar23 < iVar7);
        if (iVar28 != 1) {
          uVar5 = iVar28 * uVar11;
          iVar23 = iVar21;
          do {
            if (((-1 < iVar23) && (iVar23 < iVar8)) && (iVar29 < iVar12)) {
              uVar18 = uVar5 + 1;
              puVar17 = (undefined8 *)((ulonglong)uVar18 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar17) = uVar4;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar17) = uVar16;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar17) = uVar22;
              if (0x1fffe < uVar5) goto LAB_18045b3ca;
              bVar1 = (byte)uVar18 & 0x3f;
              puVar17 = (undefined8 *)(ulonglong)(uVar18 >> 6);
              _Dst[(longlong)puVar17] =
                   _Dst[(longlong)puVar17] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            iVar23 = iVar23 + 1;
            uVar5 = uVar5 + iVar28;
          } while (iVar23 < iVar7);
          if (2 < iVar28) {
            uVar11 = uVar11 * iVar28;
            do {
              if (((-1 < iVar21) && (iVar21 < iVar8)) && (iVar29 < iVar12)) {
                uVar5 = uVar11 + 2;
                lVar20 = (ulonglong)uVar5 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                if (0x1fffd < uVar11) goto LAB_18045b3ca;
                bVar1 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              iVar21 = iVar21 + 1;
              uVar11 = uVar11 + iVar28;
            } while (iVar21 < iVar7);
          }
        }
      }
    }
    uVar5 = uVar10 + 2;
    auVar36._0_4_ = auVar37._0_4_ * fVar33;
    auVar36._4_4_ = auVar37._4_4_ * fVar34;
    auVar36._8_4_ = auVar37._8_4_ * fVar38;
    auVar36._12_4_ = auVar37._12_4_ * fVar44;
    fVar43 = fVar43 * fVar41;
    uVar30 = uVar30 - 1;
    bVar32 = uVar6 != uVar19;
    puVar17 = param_1;
    uVar11 = uVar10;
    uVar6 = uVar6 + 1;
  } while (bVar32);
  do {
    fVar43 = DAT_1804e44f8;
    uVar6 = (uVar11 + 4 >> 0x10 ^ uVar11 + 4 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    fVar33 = (float)((uVar6 >> 0xf ^ uVar6) % 0x50 + 0x50);
    uVar6 = (uVar11 + 3 >> 0x10 ^ uVar11 + 3 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    fVar34 = (float)((uVar6 >> 0xf ^ uVar6) % 0x50 + 0x50);
    uVar5 = (uVar5 >> 0x10 ^ uVar5 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    fVar38 = (float)((uVar5 >> 0xf ^ uVar5) % 0x50 + 0x50);
    uVar5 = (uVar11 + 5 >> 0x10 ^ uVar11 + 5 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar18 = (uVar5 >> 0xf ^ uVar5) & 1;
    uVar5 = uVar18 + 3;
    uVar6 = (uVar11 + 6 >> 0x10 ^ uVar11 + 6 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uVar18 = uVar18 ^ 3;
    if (((uVar6 >> 0xf ^ uVar6) & 1) == 0) {
      uVar6 = *(uint *)((longlong)puVar17 + 4);
      uVar19 = *(uint *)(puVar17 + 1);
      iVar28 = *(int *)((longlong)puVar17 + 0xc);
      local_108 = (longlong)iVar28;
      iVar12 = uVar19 * uVar18;
      iVar23 = (iVar12 + 3) * uVar6;
      iVar8 = (iVar12 + 5) * uVar6;
      iVar12 = (iVar12 + 4) * uVar6;
      iVar7 = 0;
      uVar31 = 0;
LAB_18045b58f:
      fVar44 = (float)(uVar31 & 1) * fVar43 + fVar41;
      if ((int)uVar6 < 1) goto LAB_18045b580;
      uVar9 = iVar23 + iVar7;
      uVar30 = (ulonglong)uVar9;
      iVar21 = uVar18 + uVar31;
      uVar11 = (uint)(fVar44 * fVar38 * fVar42);
      uVar16 = (undefined1)uVar11;
      uVar22 = (undefined1)(int)(fVar44 * fVar34 * fVar42);
      uVar4 = (undefined1)(int)(fVar44 * fVar33 * fVar42);
      if ((int)uVar19 < 4) {
LAB_18045b6e0:
        if (uVar6 < 2) goto LAB_18045b580;
        if (3 < (int)uVar19) goto LAB_18045b70a;
LAB_18045b833:
        if (3 < (int)uVar19 && 2 < uVar6) goto LAB_18045b856;
      }
      else {
        if (iVar21 < iVar28) {
          lVar20 = uVar30 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
          *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar22;
          *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar4;
          if (0x1ffff < uVar9) goto LAB_18045b3ca;
          bVar1 = (byte)uVar9 & 0x3f;
          puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          _Dst[uVar9 >> 6] = _Dst[uVar9 >> 6] & (ulonglong)puVar17;
        }
        if (4 < uVar19) {
          if (iVar21 < iVar28) {
            uVar9 = iVar12 + iVar7;
            lVar20 = (ulonglong)uVar9 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar22;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar4;
            puVar17 = _Dst_00;
            if (0x1ffff < uVar9) goto LAB_18045b3ca;
            bVar1 = (byte)uVar9 & 0x3f;
            puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            _Dst[uVar9 >> 6] = _Dst[uVar9 >> 6] & (ulonglong)puVar17;
          }
          if (5 < uVar19) {
            if (iVar28 <= iVar21) goto LAB_18045b6e0;
            uVar9 = iVar8 + iVar7;
            lVar20 = (ulonglong)uVar9 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar22;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar4;
            puVar17 = _Dst_00;
            if (0x1ffff < uVar9) goto LAB_18045b3ca;
            bVar1 = (byte)uVar9 & 0x3f;
            puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            _Dst[uVar9 >> 6] = _Dst[uVar9 >> 6] & (ulonglong)puVar17;
            goto LAB_18045b6e0;
          }
        }
        if (uVar6 < 2) goto LAB_18045b580;
LAB_18045b70a:
        if (iVar21 < iVar28) {
          uVar26 = uVar30 + 1;
          puVar17 = (undefined8 *)(uVar26 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar17) = uVar16;
          *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar17) = uVar22;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar17) = uVar4;
          if (0x1ffff < iVar23 + iVar7 + 1U) goto LAB_18045b3ca;
          bVar1 = (byte)uVar26 & 0x3f;
          puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          _Dst[uVar26 >> 6] = _Dst[uVar26 >> 6] & (ulonglong)puVar17;
        }
        if (4 < uVar19) {
          if (iVar21 < iVar28) {
            uVar26 = (ulonglong)(uint)(iVar12 + iVar7) + 1;
            puVar17 = (undefined8 *)(uVar26 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar17) = uVar16;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar17) = uVar22;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar17) = uVar4;
            if (0x1ffff < iVar12 + iVar7 + 1U) goto LAB_18045b3ca;
            bVar1 = (byte)uVar26 & 0x3f;
            puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            _Dst[uVar26 >> 6] = _Dst[uVar26 >> 6] & (ulonglong)puVar17;
          }
          if (5 < uVar19) {
            if (iVar28 <= iVar21) goto LAB_18045b833;
            uVar26 = (ulonglong)(uint)(iVar8 + iVar7) + 1;
            puVar17 = (undefined8 *)(uVar26 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar17) = uVar16;
            *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar17) = uVar22;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar17) = uVar4;
            if (0x1ffff < iVar8 + iVar7 + 1U) goto LAB_18045b3ca;
            bVar1 = (byte)uVar26 & 0x3f;
            puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            _Dst[uVar26 >> 6] = _Dst[uVar26 >> 6] & (ulonglong)puVar17;
            goto LAB_18045b833;
          }
        }
        if (2 < uVar6) {
LAB_18045b856:
          if (iVar21 < iVar28) {
            uVar30 = uVar30 + 2;
            lVar20 = uVar30 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar22;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar4;
            puVar17 = _Dst_00;
            if (0x1ffff < iVar23 + iVar7 + 2U) goto LAB_18045b3ca;
            bVar1 = (byte)uVar30 & 0x3f;
            puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            _Dst[uVar30 >> 6] = _Dst[uVar30 >> 6] & (ulonglong)puVar17;
          }
          if (4 < uVar19) {
            if (iVar21 < iVar28) {
              uVar30 = (ulonglong)(uint)(iVar12 + iVar7) + 2;
              lVar20 = uVar30 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar22;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar4;
              puVar17 = _Dst_00;
              if (0x1ffff < iVar12 + iVar7 + 2U) goto LAB_18045b3ca;
              bVar1 = (byte)uVar30 & 0x3f;
              _Dst[uVar30 >> 6] =
                   _Dst[uVar30 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            if ((5 < uVar19) && (iVar21 < iVar28)) {
              uVar30 = (ulonglong)(uint)(iVar8 + iVar7) + 2;
              lVar20 = uVar30 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar22;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar4;
              if (0x1ffff < iVar8 + iVar7 + 2U) goto LAB_18045b3ca;
              bVar1 = (byte)uVar30 & 0x3f;
              _Dst[uVar30 >> 6] =
                   _Dst[uVar30 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
          }
        }
      }
LAB_18045b580:
      uVar31 = uVar31 + 1;
      iVar7 = iVar7 + uVar19 * uVar6;
      uVar11 = uVar10;
      if (uVar5 == uVar31) goto LAB_18045c55b;
      goto LAB_18045b58f;
    }
    uVar5 = uVar5 + uVar18;
    uVar31 = (uint)(fVar38 * fVar42);
    puVar27 = (undefined8 *)(ulonglong)uVar31;
    uVar6 = *(uint *)((longlong)puVar17 + 4);
    uVar19 = *(uint *)(puVar17 + 1);
    iVar28 = *(int *)((longlong)puVar17 + 0xc);
    local_108 = (longlong)iVar28;
    uVar30 = (ulonglong)uVar18;
    uVar4 = (undefined1)(int)(fVar34 * fVar42);
    uVar22 = (undefined1)(int)(fVar33 * fVar42);
    uVar16 = (undefined1)uVar31;
    if ((int)uVar6 < 2) {
LAB_18045bf87:
      if ((int)uVar6 < 1) goto LAB_18045c55b;
      if (4 < (int)uVar19) {
        if ((int)uVar18 < iVar28) {
          uVar31 = (uVar19 * uVar18 + 4) * uVar6;
          lVar20 = (ulonglong)uVar31 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
          *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
          *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
          if (0x1ffff < uVar31) goto LAB_18045b3ca;
          bVar1 = (byte)uVar31 & 0x3f;
          _Dst[uVar31 >> 6] =
               _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        uVar14 = (ulonglong)uVar5;
        uVar26 = uVar30 + 1;
        if (uVar26 != uVar14) {
          if ((longlong)uVar26 < local_108) {
            uVar31 = ((int)uVar26 * uVar19 + 4) * uVar6;
            lVar20 = (ulonglong)uVar31 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
            if (0x1ffff < uVar31) goto LAB_18045b3ca;
            bVar1 = (byte)uVar31 & 0x3f;
            _Dst[uVar31 >> 6] =
                 _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar26 = uVar30 + 2;
          if (uVar26 != uVar14) {
            if ((longlong)uVar26 < local_108) {
              uVar31 = ((int)uVar26 * uVar19 + 4) * uVar6;
              lVar20 = (ulonglong)uVar31 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
              if (0x1ffff < uVar31) goto LAB_18045b3ca;
              bVar1 = (byte)uVar31 & 0x3f;
              _Dst[uVar31 >> 6] =
                   _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar26 = uVar30 + 3;
            if (uVar26 != uVar14) {
              if ((longlong)uVar26 < local_108) {
                uVar31 = ((int)uVar26 * uVar19 + 4) * uVar6;
                lVar20 = (ulonglong)uVar31 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                if (0x1ffff < uVar31) goto LAB_18045b3ca;
                bVar1 = (byte)uVar31 & 0x3f;
                _Dst[uVar31 >> 6] =
                     _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar26 = uVar30 | 4;
              if ((longlong)uVar26 < local_108 && uVar26 != uVar14) {
                uVar31 = ((int)uVar26 * uVar19 + 4) * uVar6;
                lVar20 = (ulonglong)uVar31 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                if (0x1ffff < uVar31) goto LAB_18045b3ca;
                bVar1 = (byte)uVar31 & 0x3f;
                _Dst[uVar31 >> 6] =
                     _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
            }
          }
        }
      }
      if ((int)uVar6 < 2) goto LAB_18045c55b;
      if (4 < (int)uVar19) {
        if ((int)uVar18 < iVar28) {
          uVar9 = (uVar19 * uVar18 + 4) * uVar6;
          uVar31 = uVar9 + 1;
          lVar20 = (ulonglong)uVar31 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
          *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
          *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
          if (0x1fffe < uVar9) goto LAB_18045b3ca;
          bVar1 = (byte)uVar31 & 0x3f;
          _Dst[uVar31 >> 6] =
               _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        uVar14 = (ulonglong)uVar5;
        uVar26 = uVar30 + 1;
        if (uVar26 != uVar14) {
          if ((longlong)uVar26 < local_108) {
            uVar9 = ((int)uVar26 * uVar19 + 4) * uVar6;
            uVar31 = uVar9 + 1;
            lVar20 = (ulonglong)uVar31 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
            puVar17 = puVar27;
            if (0x1fffe < uVar9) goto LAB_18045b3ca;
            bVar1 = (byte)uVar31 & 0x3f;
            _Dst[uVar31 >> 6] =
                 _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar26 = uVar30 + 2;
          if (uVar26 != uVar14) {
            if ((longlong)uVar26 < local_108) {
              uVar9 = ((int)uVar26 * uVar19 + 4) * uVar6;
              uVar31 = uVar9 + 1;
              lVar20 = (ulonglong)uVar31 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
              puVar17 = puVar27;
              if (0x1fffe < uVar9) goto LAB_18045b3ca;
              bVar1 = (byte)uVar31 & 0x3f;
              _Dst[uVar31 >> 6] =
                   _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar26 = uVar30 + 3;
            if (uVar26 != uVar14) {
              if ((longlong)uVar26 < local_108) {
                uVar9 = ((int)uVar26 * uVar19 + 4) * uVar6;
                uVar31 = uVar9 + 1;
                lVar20 = (ulonglong)uVar31 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                puVar17 = puVar27;
                if (0x1fffe < uVar9) goto LAB_18045b3ca;
                bVar1 = (byte)uVar31 & 0x3f;
                _Dst[uVar31 >> 6] =
                     _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar26 = uVar30 | 4;
              if ((longlong)uVar26 < local_108 && uVar26 != uVar14) {
                uVar9 = ((int)uVar26 * uVar19 + 4) * uVar6;
                uVar31 = uVar9 + 1;
                lVar20 = (ulonglong)uVar31 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                if (0x1fffe < uVar9) goto LAB_18045b3ca;
                bVar1 = (byte)uVar31 & 0x3f;
                _Dst[uVar31 >> 6] =
                     _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
            }
          }
        }
      }
LAB_18045c358:
      if ((int)uVar19 < 5 || (int)uVar6 < 3) goto LAB_18045c55b;
      if ((int)uVar18 < iVar28) {
        uVar9 = (uVar19 * uVar18 + 4) * uVar6;
        uVar31 = uVar9 + 2;
        lVar20 = (ulonglong)uVar31 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
        if (0x1fffd < uVar9) goto LAB_18045b3ca;
        bVar1 = (byte)uVar31 & 0x3f;
        _Dst[uVar31 >> 6] = _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      uVar14 = (ulonglong)uVar5;
      uVar26 = uVar30 + 1;
      if (uVar26 == uVar14) goto LAB_18045c55b;
      if ((longlong)uVar26 < local_108) {
        uVar31 = ((int)uVar26 * uVar19 + 4) * uVar6;
        uVar5 = uVar31 + 2;
        lVar20 = (ulonglong)uVar5 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
        if (0x1fffd < uVar31) goto LAB_18045b3ca;
        bVar1 = (byte)uVar5 & 0x3f;
        _Dst[uVar5 >> 6] = _Dst[uVar5 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      uVar26 = uVar30 + 2;
      if (uVar26 == uVar14) goto LAB_18045c55b;
      if ((longlong)uVar26 < local_108) {
        uVar31 = ((int)uVar26 * uVar19 + 4) * uVar6;
        uVar5 = uVar31 + 2;
        lVar20 = (ulonglong)uVar5 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
        if (0x1fffd < uVar31) goto LAB_18045b3ca;
        bVar1 = (byte)uVar5 & 0x3f;
        _Dst[uVar5 >> 6] = _Dst[uVar5 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      uVar26 = uVar30 + 3;
      if (uVar26 == uVar14) goto LAB_18045c55b;
      if ((longlong)uVar26 < local_108) {
        uVar31 = ((int)uVar26 * uVar19 + 4) * uVar6;
        uVar5 = uVar31 + 2;
        lVar20 = (ulonglong)uVar5 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
        puVar17 = puVar27;
        if (0x1fffd < uVar31) goto LAB_18045b3ca;
        bVar1 = (byte)uVar5 & 0x3f;
        _Dst[uVar5 >> 6] = _Dst[uVar5 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      uVar30 = uVar30 | 4;
      if (local_108 <= (longlong)uVar30 || uVar30 == uVar14) {
LAB_18045c55b:
        uVar5 = (uVar11 + 9 >> 0x10 ^ uVar11 + 9 ^ 0x3d) * 9;
        uVar31 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
        uVar5 = (uVar11 + 8 >> 0x10 ^ uVar11 + 8 ^ 0x3d) * 9;
        uVar9 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
        uVar5 = (uVar11 + 7 >> 0x10 ^ uVar11 + 7 ^ 0x3d) * 9;
        uVar10 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
        uVar5 = (uVar11 + 10 >> 0x10 ^ uVar11 + 10 ^ 0x3d) * 9;
        uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
        uVar5 = (~(uVar5 >> 0xf ^ uVar5) | 0xfffffffe) + uVar18;
        uVar30 = (ulonglong)uVar5;
        iVar28 = (int)((float)((uVar10 >> 0xf ^ uVar10) % 0x50 + 0x50) * fVar42);
        iVar12 = uVar5 * uVar19;
        lVar20 = uVar30 + 1;
        uVar5 = (uint)lVar20;
        iVar23 = uVar19 * uVar5;
        uVar10 = (iVar12 + 4) * uVar6;
        uVar11 = (iVar12 + 5) * uVar6;
        iVar8 = 0;
        do {
          if (iVar8 < (int)uVar6 && 3 < (int)uVar19) {
            uVar4 = (undefined1)iVar28;
            uVar16 = (undefined1)(int)((float)((uVar9 >> 0xf ^ uVar9) % 0x50 + 0x50) * fVar42);
            uVar22 = (undefined1)(int)((float)((uVar31 >> 0xf ^ uVar31) % 0x50 + 0x50) * fVar42);
            if ((longlong)uVar30 < local_108) {
              uVar13 = (iVar12 + 3) * uVar6 + iVar8;
              lVar2 = (ulonglong)uVar13 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar22;
              puVar17 = _Dst_00;
              if (0x1ffff < uVar13) goto LAB_18045b3ca;
              bVar1 = (byte)uVar13 & 0x3f;
              _Dst[uVar13 >> 6] =
                   _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            if ((uVar18 != uVar5) && (lVar20 < local_108)) {
              uVar13 = (iVar23 + 3) * uVar6 + iVar8;
              lVar2 = (ulonglong)uVar13 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar22;
              puVar17 = _Dst_00;
              if (0x1ffff < uVar13) goto LAB_18045b3ca;
              bVar1 = (byte)uVar13 & 0x3f;
              _Dst[uVar13 >> 6] =
                   _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            if (4 < (int)uVar19) {
              if ((longlong)uVar30 < local_108) {
                uVar13 = uVar10 + iVar8;
                lVar2 = (ulonglong)uVar13 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar22;
                puVar17 = _Dst_00;
                if (0x1ffff < uVar13) goto LAB_18045b3ca;
                bVar1 = (byte)uVar13 & 0x3f;
                _Dst[uVar13 >> 6] =
                     _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              if ((uVar18 != uVar5) && (lVar20 < local_108)) {
                uVar13 = (iVar23 + 4) * uVar6 + iVar8;
                lVar2 = (ulonglong)uVar13 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar22;
                puVar17 = _Dst_00;
                if (0x1ffff < uVar13) goto LAB_18045b3ca;
                bVar1 = (byte)uVar13 & 0x3f;
                _Dst[uVar13 >> 6] =
                     _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              if (5 < (int)uVar19) {
                if ((longlong)uVar30 < local_108) {
                  uVar13 = uVar11 + iVar8;
                  lVar2 = (ulonglong)uVar13 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
                  *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
                  *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar22;
                  puVar17 = _Dst_00;
                  if (0x1ffff < uVar13) goto LAB_18045b3ca;
                  bVar1 = (byte)uVar13 & 0x3f;
                  _Dst[uVar13 >> 6] =
                       _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                if ((uVar18 != uVar5) && (lVar20 < local_108)) {
                  uVar13 = (iVar23 + 5) * uVar6 + iVar8;
                  lVar2 = (ulonglong)uVar13 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
                  *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
                  *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar22;
                  puVar17 = _Dst_00;
                  if (0x1ffff < uVar13) goto LAB_18045b3ca;
                  bVar1 = (byte)uVar13 & 0x3f;
                  _Dst[uVar13 >> 6] =
                       _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
              }
            }
          }
          iVar8 = iVar8 + 1;
          if (iVar8 == 3) {
            FUN_1803908d0(param_1,CONCAT71((uint7)(uint3)((uint)iVar28 >> 8),1));
            return;
          }
        } while( true );
      }
      uVar31 = (uVar19 * (int)uVar30 + 4) * uVar6;
      uVar5 = uVar31 + 2;
      lVar20 = (ulonglong)uVar5 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
      if (uVar31 < 0x1fffe) {
        bVar1 = (byte)uVar5 & 0x3f;
        _Dst[uVar5 >> 6] = _Dst[uVar5 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        goto LAB_18045c55b;
      }
    }
    else {
      if ((int)uVar19 < 4) goto LAB_18045c358;
      if (iVar28 <= (int)uVar18) {
LAB_18045ba15:
        uVar14 = (ulonglong)uVar5;
        uVar26 = uVar30 + 1;
        iVar8 = (int)uVar26;
        if (uVar26 != uVar14) {
          if ((longlong)uVar26 < local_108) {
            uVar9 = (uVar19 * iVar8 + 3) * uVar6;
            uVar31 = uVar9 + 1;
            lVar20 = (ulonglong)uVar31 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
            puVar17 = puVar27;
            if (0x1fffe < uVar9) goto LAB_18045b3ca;
            bVar1 = (byte)uVar31 & 0x3f;
            _Dst[uVar31 >> 6] =
                 _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar15 = uVar30 + 2;
          if (uVar15 != uVar14) {
            if ((longlong)uVar15 < local_108) {
              uVar9 = ((int)uVar15 * uVar19 + 3) * uVar6;
              uVar31 = uVar9 + 1;
              lVar20 = (ulonglong)uVar31 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
              puVar17 = puVar27;
              if (0x1fffe < uVar9) goto LAB_18045b3ca;
              bVar1 = (byte)uVar31 & 0x3f;
              _Dst[uVar31 >> 6] =
                   _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar15 = uVar30 + 3;
            if (uVar15 != uVar14) {
              if ((longlong)uVar15 < local_108) {
                uVar9 = ((int)uVar15 * uVar19 + 3) * uVar6;
                uVar31 = uVar9 + 1;
                lVar20 = (ulonglong)uVar31 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                puVar17 = puVar27;
                if (0x1fffe < uVar9) goto LAB_18045b3ca;
                bVar1 = (byte)uVar31 & 0x3f;
                _Dst[uVar31 >> 6] =
                     _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar15 = uVar30 | 4;
              if ((longlong)uVar15 < local_108 && uVar15 != uVar14) {
                uVar9 = ((int)uVar15 * uVar19 + 3) * uVar6;
                uVar31 = uVar9 + 1;
                lVar20 = (ulonglong)uVar31 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                puVar17 = puVar27;
                if (0x1fffe < uVar9) goto LAB_18045b3ca;
                bVar1 = (byte)uVar31 & 0x3f;
                _Dst[uVar31 >> 6] =
                     _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
            }
          }
        }
        if (uVar19 != 4) {
          if ((int)uVar18 < iVar28) {
            uVar9 = (uVar19 * uVar18 + 4) * uVar6;
            uVar31 = uVar9 + 1;
            lVar20 = (ulonglong)uVar31 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
            puVar17 = puVar27;
            if (0x1fffe < uVar9) goto LAB_18045b3ca;
            bVar1 = (byte)uVar31 & 0x3f;
            _Dst[uVar31 >> 6] =
                 _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          if (uVar26 != uVar14) {
            if ((longlong)uVar26 < local_108) {
              uVar9 = (uVar19 * iVar8 + 4) * uVar6;
              uVar31 = uVar9 + 1;
              lVar20 = (ulonglong)uVar31 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
              puVar17 = puVar27;
              if (0x1fffe < uVar9) goto LAB_18045b3ca;
              bVar1 = (byte)uVar31 & 0x3f;
              _Dst[uVar31 >> 6] =
                   _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar15 = uVar30 + 2;
            if (uVar15 != uVar14) {
              if ((longlong)uVar15 < local_108) {
                uVar9 = ((int)uVar15 * uVar19 + 4) * uVar6;
                uVar31 = uVar9 + 1;
                lVar20 = (ulonglong)uVar31 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                puVar17 = puVar27;
                if (0x1fffe < uVar9) goto LAB_18045b3ca;
                bVar1 = (byte)uVar31 & 0x3f;
                _Dst[uVar31 >> 6] =
                     _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar15 = uVar30 + 3;
              if (uVar15 != uVar14) {
                if ((longlong)uVar15 < local_108) {
                  uVar9 = ((int)uVar15 * uVar19 + 4) * uVar6;
                  uVar31 = uVar9 + 1;
                  lVar20 = (ulonglong)uVar31 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                  puVar17 = puVar27;
                  if (0x1fffe < uVar9) goto LAB_18045b3ca;
                  bVar1 = (byte)uVar31 & 0x3f;
                  _Dst[uVar31 >> 6] =
                       _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                uVar15 = uVar30 | 4;
                if ((longlong)uVar15 < local_108 && uVar15 != uVar14) {
                  uVar9 = ((int)uVar15 * uVar19 + 4) * uVar6;
                  uVar31 = uVar9 + 1;
                  lVar20 = (ulonglong)uVar31 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                  puVar17 = puVar27;
                  if (0x1fffe < uVar9) goto LAB_18045b3ca;
                  bVar1 = (byte)uVar31 & 0x3f;
                  _Dst[uVar31 >> 6] =
                       _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
              }
            }
          }
          if (5 < (int)uVar19) {
            if ((int)uVar18 < iVar28) {
              uVar9 = (uVar19 * uVar18 + 5) * uVar6;
              uVar31 = uVar9 + 1;
              lVar20 = (ulonglong)uVar31 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
              puVar17 = puVar27;
              if (0x1fffe < uVar9) goto LAB_18045b3ca;
              bVar1 = (byte)uVar31 & 0x3f;
              _Dst[uVar31 >> 6] =
                   _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            if (uVar26 != uVar14) {
              if ((longlong)uVar26 < local_108) {
                uVar9 = (iVar8 * uVar19 + 5) * uVar6;
                uVar31 = uVar9 + 1;
                lVar20 = (ulonglong)uVar31 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                if (0x1fffe < uVar9) goto LAB_18045b3ca;
                bVar1 = (byte)uVar31 & 0x3f;
                _Dst[uVar31 >> 6] =
                     _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar26 = uVar30 + 2;
              if (uVar26 != uVar14) {
                if ((longlong)uVar26 < local_108) {
                  uVar9 = ((int)uVar26 * uVar19 + 5) * uVar6;
                  uVar31 = uVar9 + 1;
                  lVar20 = (ulonglong)uVar31 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                  if (0x1fffe < uVar9) goto LAB_18045b3ca;
                  bVar1 = (byte)uVar31 & 0x3f;
                  _Dst[uVar31 >> 6] =
                       _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                uVar26 = uVar30 + 3;
                if (uVar26 != uVar14) {
                  if ((longlong)uVar26 < local_108) {
                    uVar9 = ((int)uVar26 * uVar19 + 5) * uVar6;
                    uVar31 = uVar9 + 1;
                    lVar20 = (ulonglong)uVar31 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                    if (0x1fffe < uVar9) goto LAB_18045b3ca;
                    bVar1 = (byte)uVar31 & 0x3f;
                    _Dst[uVar31 >> 6] =
                         _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                  }
                  uVar26 = uVar30 | 4;
                  if ((longlong)uVar26 < local_108 && uVar26 != uVar14) {
                    uVar9 = ((int)uVar26 * uVar19 + 5) * uVar6;
                    uVar31 = uVar9 + 1;
                    lVar20 = (ulonglong)uVar31 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
                    if (0x1fffe < uVar9) goto LAB_18045b3ca;
                    bVar1 = (byte)uVar31 & 0x3f;
                    _Dst[uVar31 >> 6] =
                         _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                  }
                }
              }
            }
          }
        }
        goto LAB_18045bf87;
      }
      uVar9 = (uVar19 * uVar18 + 3) * uVar6;
      uVar31 = uVar9 + 1;
      lVar20 = (ulonglong)uVar31 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar16;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar4;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar22;
      if (uVar9 < 0x1ffff) {
        bVar1 = (byte)uVar31 & 0x3f;
        _Dst[uVar31 >> 6] = _Dst[uVar31 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
        goto LAB_18045ba15;
      }
    }
LAB_18045b3ca:
    uVar5 = FUN_1801345c0();
  } while( true );
}
