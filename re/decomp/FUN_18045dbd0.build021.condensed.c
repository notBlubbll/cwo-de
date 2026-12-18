// BUILD 0.2.1 (sha256 bc312b19...), NOT the 0.2.5 target. Reference twin only.
// FUN_18045dbd0 @ 18045dbd0 size 8141  (0.2.1 build; decompiled 2026-12-03 from Ghidra project re\cwo-v1143.rep)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18045dbd0(undefined8 *param_1,uint param_2)

{
  undefined8 *_Dst;
  int iVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  float fVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  bool bVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined8 *_Dst_00;
  ulonglong uVar18;
  bool bVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  undefined1 uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  byte bVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  undefined1 uVar33;
  bool bVar34;
  int iVar35;
  ulonglong uVar36;
  int iVar37;
  ulonglong uVar38;
  uint uVar39;
  longlong lVar40;
  uint uVar41;
  int iVar42;
  undefined1 uVar43;
  undefined1 *puVar44;
  bool bVar45;
  float fVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  ulonglong local_188;
  ulonglong local_178;
  ulonglong local_160;
  uint local_150;
  ulonglong local_138;
  undefined4 local_fc;
  undefined8 local_f8;
  float local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  float local_e0;
  undefined4 local_dc;

  uVar10 = _UNK_180513f88;
  *param_1 = _DAT_180513f80;
  param_1[1] = uVar10;
  _Dst = param_1 + 0xc002;
  _Dst_00 = param_1 + 2;
  memset(_Dst_00,0,0x1248);
  uVar20 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar15 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar15 = uVar15 >> 0xf ^ uVar15;
  local_160 = (ulonglong)uVar15;
  iVar17 = (uVar15 / 3) * 3;
  uVar20 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar11 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar20 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar30 = ((uVar20 >> 0xf ^ uVar20) & 3) + 9;
  uVar20 = (param_2 + 5 >> 0x10 ^ param_2 + 5 ^ 0x3d) * 9;
  uVar24 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar20 = (param_2 + 4 >> 0x10 ^ param_2 + 4 ^ 0x3d) * 9;
  uVar25 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar22 = uVar15 % 3 + 9;
  local_178 = (ulonglong)uVar22;
  uVar20 = (param_2 + 3 >> 0x10 ^ param_2 + 3 ^ 0x3d) * 9;
  uVar16 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar20 = (param_2 + 6 >> 0x10 ^ param_2 + 6 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  fVar56 = ((float)((uVar20 >> 0xf ^ uVar20) % 1000) / DAT_180513f50) * DAT_1804e4740 +
           DAT_1804e44f4;
  fVar46 = fVar56 * (float)((uVar16 >> 0xf ^ uVar16) % 6 + 0xa0);
  fVar50 = fVar56 * (float)((uVar25 >> 0xf ^ uVar25) % 6 + 0xa0);
  uVar20 = (param_2 + 7 >> 0x10 ^ param_2 + 7 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  fVar56 = fVar56 * (float)((uVar24 >> 0xf ^ uVar24) % 6 + 0xa0);
  fVar55 = (float)((uVar20 >> 0xf ^ uVar20) & 1) * DAT_1804e16e8 + DAT_1804e16e8;
  uVar20 = (param_2 + 8 >> 0x10 ^ param_2 + 8 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar16 = uVar30 >> 1;
  local_188 = (ulonglong)uVar16;
  fVar60 = (float)((uVar11 >> 0xf ^ uVar11) % 3 + 0x1a);
  fVar57 = (float)uVar30 * DAT_1804e16e8;
  fVar59 = (float)((uint)fVar55 ^ DAT_1804e1400);
  fVar54 = DAT_1804e16e8;
  memset(_Dst,0,0x4000);
  fVar9 = DAT_1804e4580;
  fVar58 = DAT_1804e4510;
  local_138 = local_160;
  local_150 = param_2;
  if (((uVar20 >> 0xf ^ uVar20) & 1) == 0) {
    puVar13 = (undefined1 *)((longlong)param_1 + local_178 * 0x75 + 0x4b);
    uVar21 = local_178 * 0x27 + 0x13;
    uVar11 = (uVar15 * 0xd + (uVar15 / 3) * -0x27) * 3 + 0x171;
    uVar15 = uVar15 * 0x27 + (uVar15 / 3) * -0x75 + 0x172;
    uVar20 = 0;
    do {
      iVar35 = (int)(fVar60 + fVar59 * (float)(int)uVar20);
      if (0 < iVar35) {
        fVar55 = ((float)(int)uVar20 * fVar58) / fVar57 + fVar9;
        iVar35 = iVar35 + uVar22;
        uVar18 = uVar21;
        puVar44 = puVar13;
        uVar38 = local_178;
        do {
          uVar33 = (undefined1)(int)(fVar46 * fVar55 * fVar54);
          uVar23 = (undefined1)(int)(fVar50 * fVar55 * fVar54);
          uVar43 = (undefined1)(int)(fVar56 * fVar55 * fVar54);
          if (uVar38 < 0x28) {
            puVar44[-2] = uVar33;
            puVar44[-1] = uVar23;
            *puVar44 = uVar43;
            bVar29 = (byte)uVar18 & 0x3f;
            _Dst[uVar18 >> 6] =
                 _Dst[uVar18 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          uVar38 = uVar38 + 1;
          puVar44 = puVar44 + 0x75;
          uVar18 = uVar18 + 0x27;
          uVar36 = local_178;
          uVar25 = uVar11;
          uVar24 = uVar15;
        } while ((int)uVar38 < iVar35);
        do {
          if (uVar36 < 0x28) {
            lVar40 = (ulonglong)uVar24 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar33;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar23;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar43;
            if (0x1fffe < uVar25) goto LAB_18045e293;
            bVar29 = (byte)uVar24 & 0x3f;
            _Dst[uVar24 >> 6] =
                 _Dst[uVar24 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          uVar36 = uVar36 + 1;
          uVar25 = uVar25 + 0x27;
          uVar24 = uVar24 + 0x27;
        } while ((int)uVar36 < iVar35);
      }
      puVar13 = puVar13 + 9;
      uVar21 = uVar21 + 3;
      uVar11 = uVar11 - 3;
      uVar15 = uVar15 - 3;
      bVar45 = uVar20 != uVar16;
      uVar20 = uVar20 + 1;
    } while (bVar45);
  }
  else {
    puVar13 = (undefined1 *)((longlong)param_1 + local_178 * 0x75 + 0x4b);
    uVar21 = local_178 * 0x27 + 0x13;
    uVar11 = (uVar15 * 0xd + (uVar15 / 3) * -0x27) * 3 + 0x171;
    uVar15 = uVar15 * 0x27 + (uVar15 / 3) * -0x75 + 0x172;
    uVar20 = 0;
    do {
      fVar53 = (float)(int)uVar20;
      fVar5 = (fVar53 * fVar58) / fVar57 + fVar9;
      iVar35 = (int)(fVar59 * fVar53 + (fVar60 - fVar57));
      fVar6 = fVar46 * fVar5 * fVar54;
      fVar7 = fVar50 * fVar5 * fVar54;
      fVar5 = fVar56 * fVar5 * fVar54;
      if (0 < iVar35) {
        uVar18 = uVar21;
        uVar38 = local_178;
        puVar44 = puVar13;
        do {
          if (uVar38 < 0x28) {
            puVar44[-2] = (char)(int)fVar6;
            puVar44[-1] = (char)(int)fVar7;
            *puVar44 = (char)(int)fVar5;
            bVar29 = (byte)uVar18 & 0x3f;
            _Dst[uVar18 >> 6] =
                 _Dst[uVar18 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          uVar38 = uVar38 + 1;
          puVar44 = puVar44 + 0x75;
          uVar18 = uVar18 + 0x27;
        } while ((int)uVar38 < (int)(iVar35 + uVar22));
      }
      iVar35 = (int)(fVar55 * fVar53 + (fVar60 - fVar57));
      if (0 < iVar35) {
        uVar18 = local_178;
        uVar25 = uVar11;
        uVar24 = uVar15;
        do {
          if (uVar18 < 0x28) {
            lVar40 = (ulonglong)uVar24 * 3;
            *(char *)((longlong)_Dst_00 + lVar40) = (char)(int)fVar6;
            *(char *)((longlong)param_1 + lVar40 + 0x11) = (char)(int)fVar7;
            *(char *)((longlong)param_1 + lVar40 + 0x12) = (char)(int)fVar5;
            if (0x1fffe < uVar25) goto LAB_18045e293;
            bVar29 = (byte)uVar24 & 0x3f;
            _Dst[uVar24 >> 6] =
                 _Dst[uVar24 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          uVar18 = uVar18 + 1;
          uVar25 = uVar25 + 0x27;
          uVar24 = uVar24 + 0x27;
        } while ((int)uVar18 < (int)(iVar35 + uVar22));
      }
      puVar13 = puVar13 + 9;
      uVar21 = uVar21 + 3;
      uVar11 = uVar11 - 3;
      uVar15 = uVar15 - 3;
      bVar45 = uVar20 != uVar16;
      uVar20 = uVar20 + 1;
    } while (bVar45);
  }
LAB_18045e298:
  uVar11 = local_150 + 10;
  uVar20 = (local_150 + 9 >> 0x10 ^ local_150 + 9 ^ 0x3d) * 9;
  uVar15 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  iVar35 = (int)local_160;
  uVar20 = (uint)local_188;
  if (((uVar15 >> 0xf ^ uVar15) & 1) != 0) {
    uVar11 = (uVar11 >> 0x10 ^ uVar11 ^ 0x3d) * 9;
    uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
    uVar15 = (uVar11 >> 0xf ^ uVar11) % 10;
    uVar11 = local_150 + 0xb;
    if (uVar15 != 0) {
      uVar18 = (ulonglong)(uVar15 + (int)local_178);
      uVar38 = (ulonglong)(6 - uVar20);
      iVar37 = (int)(local_138 / 3);
      uVar15 = (iVar35 * 0xd - uVar20) + iVar37 * -0x27 + 0x7b;
      iVar12 = iVar35 * 0x27;
      uVar16 = iVar12 + uVar20 * -3 + iVar37 * -0x75 + 0x172;
      uVar21 = local_178;
      do {
        if (uVar21 < 0x28) {
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar16 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar16 * 3 + 0x12) = 0;
          if (0xaaaa < uVar15) goto LAB_18045e293;
          bVar29 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar21 = uVar21 + 1;
        uVar15 = uVar15 + 0xd;
        uVar16 = uVar16 + 0x27;
      } while (uVar21 < uVar18);
      if (uVar38 + 1 < (ulonglong)(uVar20 ^ 7)) {
        uVar36 = uVar38 + local_178 * 0xd + 1;
        uVar15 = iVar12 + uVar20 * -3 + (int)(local_138 / 3) * -0x75 + 0x175;
        uVar21 = local_178;
        do {
          if (uVar21 < 0x28) {
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar15 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar15 * 3 + 0x12) = 0;
            if (0xaaaa < uVar36) goto LAB_18045e293;
            bVar29 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          uVar21 = uVar21 + 1;
          uVar36 = uVar36 + 0xd;
          uVar15 = uVar15 + 0x27;
        } while (uVar21 < uVar18);
        if (uVar38 + 2 < (ulonglong)(uVar20 ^ 7)) {
          uVar38 = uVar38 + local_178 * 0xd + 2;
          uVar15 = iVar12 + uVar20 * -3 + (int)(local_138 / 3) * -0x75 + 0x178;
          uVar21 = local_178;
          do {
            if (uVar21 < 0x28) {
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar15 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar15 * 3 + 0x12) = 0;
              if (0xaaaa < uVar38) goto LAB_18045e293;
              bVar29 = (byte)uVar15 & 0x3f;
              _Dst[uVar15 >> 6] =
                   _Dst[uVar15 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
            }
            uVar21 = uVar21 + 1;
            uVar38 = uVar38 + 0xd;
            uVar15 = uVar15 + 0x27;
          } while (uVar21 < uVar18);
        }
      }
      puVar13 = (undefined1 *)((longlong)param_1 + local_188 * 9 + local_178 * 0x75 + 0x4b);
      uVar21 = local_178 * 0x27 + local_188 * 3 + 0x13;
      do {
        if (local_178 < 0x28) {
          *(undefined2 *)(puVar13 + -2) = 0;
          *puVar13 = 0;
          bVar29 = (byte)uVar21 & 0x3f;
          _Dst[uVar21 >> 6] =
               _Dst[uVar21 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        local_178 = local_178 + 1;
        puVar13 = puVar13 + 0x75;
        uVar21 = uVar21 + 0x27;
      } while (local_178 < uVar18);
    }
  }
  uVar15 = (uVar11 + 2 >> 0x10 ^ uVar11 + 2 ^ 0x3d) * 9;
  uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
  fVar56 = (float)((uVar15 >> 0xf ^ uVar15) % 0x50 + 0x50);
  uVar22 = iVar35 - iVar17;
  auVar49 = vpinsrd_avx(ZEXT416(uVar11 >> 0x10 ^ uVar11),uVar11 + 1 >> 0x10 ^ uVar11 + 1,1);
  auVar48._4_4_ = DAT_1804e78a0;
  auVar48._0_4_ = DAT_1804e78a0;
  auVar48._8_4_ = DAT_1804e78a0;
  auVar48._12_4_ = DAT_1804e78a0;
  auVar47 = vpslld_avx(auVar49 ^ auVar48,3);
  auVar49 = vpaddd_avx(auVar49 ^ auVar48,auVar47);
  auVar48 = vpsrld_avx(auVar49,4);
  auVar47._4_4_ = DAT_1804e78a4;
  auVar47._0_4_ = DAT_1804e78a4;
  auVar47._8_4_ = DAT_1804e78a4;
  auVar47._12_4_ = DAT_1804e78a4;
  auVar49 = vpmulld_avx(auVar48 ^ auVar49,auVar47);
  auVar47 = vpsrld_avx(auVar49,0xf);
  auVar47 = auVar47 ^ auVar49;
  auVar49 = vpshufd_avx(auVar47,0xf5);
  auVar51._4_4_ = DAT_1804e79d0;
  auVar51._0_4_ = DAT_1804e79d0;
  auVar51._8_4_ = DAT_1804e79d0;
  auVar51._12_4_ = DAT_1804e79d0;
  auVar49 = vpmuludq_avx(auVar49,auVar51);
  auVar48 = vpmuludq_avx(auVar47,auVar51);
  auVar48 = vpshufd_avx(auVar48,0xf5);
  auVar49 = vpblendd_avx2(auVar48,auVar49,10);
  auVar49 = vpsrld_avx(auVar49,6);
  auVar52._4_4_ = DAT_180513dd0;
  auVar52._0_4_ = DAT_180513dd0;
  auVar52._8_4_ = DAT_180513dd0;
  auVar52._12_4_ = DAT_180513dd0;
  auVar49 = vpmulld_avx(auVar49,auVar52);
  auVar49 = vpsubd_avx(auVar47,auVar49);
  auVar49 = vpaddd_avx(auVar49,auVar52);
  auVar49 = vcvtdq2ps_avx(auVar49);
  iVar17 = uVar20 + 1;
  iVar37 = (int)(local_138 / 3);
  uVar24 = iVar35 + iVar37 * -3 + 8;
  uVar20 = ~uVar20;
  uVar16 = 0;
  uVar11 = uVar11 + 3;
  fVar55 = DAT_1804e44f4;
  fVar46 = DAT_1804e44f4;
  fVar50 = DAT_1804e44f4;
  fVar57 = DAT_1804e44f4;
  fVar58 = DAT_1804e44f4;
  uVar15 = 0;
  do {
    uVar25 = uVar11;
    local_188 = (ulonglong)uVar20;
    local_160 = (ulonglong)uVar25;
    uVar11 = (uVar25 >> 0x10 ^ uVar25 ^ 0x3d) * 9;
    uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
    uVar30 = (uVar11 >> 0xf ^ uVar11) & 1;
    iVar31 = iVar17 + uVar16 + uVar30;
    uVar11 = (uVar25 + 1 >> 0x10 ^ uVar25 + 1 ^ 0x3d) * 9;
    uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
    iVar12 = iVar31 * 2 + 1;
    auVar48 = auVar49;
    if (((uVar11 >> 0xf ^ uVar11) & 1) == 0) {
      local_fc = 0;
      local_f8 = vmovlps_avx(auVar49);
      local_ec = 0;
      local_e8 = vmovlps_avx(auVar49);
      local_dc = 0;
      local_f0 = fVar56;
      local_e0 = fVar56;
      FUN_18046c690(param_1,&local_fc,0,*(int *)(param_1 + 1) / 2 - iVar31,uVar16 + (uVar22 | 8),3,
                    iVar12,1);
    }
    else if ((-1 < iVar31) && (iVar42 = *(int *)((longlong)param_1 + 4), 0 < iVar42)) {
      iVar1 = *(int *)(param_1 + 1);
      uVar16 = iVar1 / 2 - iVar31;
      iVar12 = iVar12 + uVar16;
      auVar47 = vmovshdup_avx(auVar49);
      uVar32 = (uint)(auVar49._0_4_ * fVar54);
      local_178 = (ulonglong)uVar32;
      local_150 = *(uint *)((longlong)param_1 + 0xc);
      iVar31 = (iVar1 * uVar24 + iVar1 / 2 + uVar20) - uVar30;
      uVar30 = iVar42 * iVar31;
      uVar11 = uVar16;
      do {
        uVar23 = (undefined1)(int)(auVar47._0_4_ * fVar54);
        uVar43 = (undefined1)(int)(fVar56 * fVar54);
        uVar33 = (undefined1)uVar32;
        if (((int)uVar11 < iVar1) && (-1 < (int)(uVar24 | uVar11) && (int)uVar24 < (int)local_150))
        {
          lVar40 = (ulonglong)uVar30 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar33;
          *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar23;
          *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar43;
          if (0x1ffff < uVar30) goto LAB_18045e293;
          bVar29 = (byte)uVar30 & 0x3f;
          _Dst[uVar30 >> 6] =
               _Dst[uVar30 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar11 = uVar11 + 1;
        uVar30 = uVar30 + iVar42;
      } while ((int)uVar11 < iVar12);
      if (iVar42 != 1) {
        iVar31 = iVar31 * iVar42;
        uVar11 = iVar31 + 1;
        uVar30 = uVar16;
        do {
          if (((int)uVar30 < iVar1) && (-1 < (int)(uVar24 | uVar30) && (int)uVar24 < (int)local_150)
             ) {
            local_138 = (ulonglong)(uVar11 - 1);
            lVar40 = (ulonglong)uVar11 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar33;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar23;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar43;
            if (0x1fffe < uVar11 - 1) goto LAB_18045e293;
            bVar29 = (byte)uVar11 & 0x3f;
            _Dst[uVar11 >> 6] =
                 _Dst[uVar11 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          uVar30 = uVar30 + 1;
          uVar11 = uVar11 + iVar42;
        } while ((int)uVar30 < iVar12);
        if (2 < iVar42) {
          uVar11 = iVar31 + 2;
          do {
            if (((int)uVar16 < iVar1) &&
               (-1 < (int)(uVar24 | uVar16) && (int)uVar24 < (int)local_150)) {
              lVar40 = (ulonglong)uVar11 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar33;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar23;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar43;
              if (0x1fffd < uVar11 - 2) goto LAB_18045e293;
              bVar29 = (byte)uVar11 & 0x3f;
              _Dst[uVar11 >> 6] =
                   _Dst[uVar11 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
            }
            uVar16 = uVar16 + 1;
            uVar11 = uVar11 + iVar42;
          } while ((int)uVar16 < iVar12);
        }
      }
    }
    fVar9 = DAT_1804e44f8;
    uVar11 = uVar25 + 2;
    auVar49._0_4_ = auVar48._0_4_ * fVar46;
    auVar49._4_4_ = auVar48._4_4_ * fVar50;
    auVar49._8_4_ = auVar48._8_4_ * fVar57;
    auVar49._12_4_ = auVar48._12_4_ * fVar58;
    fVar56 = fVar56 * fVar55;
    uVar30 = uVar15 + 1;
    uVar16 = ~uVar15;
    uVar24 = uVar24 - 1;
    uVar20 = uVar20 + 1;
    uVar15 = uVar30;
  } while (uVar30 != iVar35 + iVar37 * -3 + 1U);
  uVar20 = (uVar25 + 4 >> 0x10 ^ uVar25 + 4 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  fVar56 = (float)((uVar20 >> 0xf ^ uVar20) % 0x50 + 0x50);
  uVar20 = (uVar25 + 3 >> 0x10 ^ uVar25 + 3 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  fVar46 = (float)((uVar20 >> 0xf ^ uVar20) % 0x50 + 0x50);
  uVar20 = (uVar11 >> 0x10 ^ uVar11 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  fVar50 = (float)((uVar20 >> 0xf ^ uVar20) % 0x50 + 0x50);
  uVar20 = (uVar25 + 5 >> 0x10 ^ uVar25 + 5 ^ 0x3d) * 9;
  uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar22 = (uVar20 >> 0xf ^ uVar20) & 1;
  uVar20 = (uVar25 + 6 >> 0x10 ^ uVar25 + 6 ^ 0x3d) * 9;
  uVar11 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
  uVar20 = *(uint *)(param_1 + 1);
  uVar15 = (int)uVar20 / 2;
  uVar16 = uVar15 - 1;
  local_178 = (ulonglong)uVar16;
  if (((uVar11 >> 0xf ^ uVar11) & 1) == 0) {
    uVar11 = *(uint *)((longlong)param_1 + 4);
    uVar24 = *(uint *)((longlong)param_1 + 0xc);
    local_188 = (ulonglong)uVar24;
    uVar28 = 2 - uVar22;
    uVar32 = uVar15 + 1;
    iVar35 = uVar20 * uVar28;
    uVar41 = (uVar15 + iVar35 + 1) * uVar11;
    iVar37 = uVar20 * uVar11;
    uVar30 = (uVar15 + iVar35) * uVar11;
    uVar39 = (uVar15 + iVar35 + -1) * uVar11;
    bVar29 = 0;
    do {
      fVar57 = (float)bVar29 * fVar9 + fVar55;
      if (0 < (int)uVar11) {
        uVar43 = (undefined1)(int)(fVar57 * fVar50 * fVar54);
        uVar33 = (undefined1)(int)(fVar57 * fVar46 * fVar54);
        uVar23 = (undefined1)(int)(fVar57 * fVar56 * fVar54);
        if (-1 < (int)uVar20) {
          if ((-1 < (int)(uVar16 | uVar28)) && ((int)uVar28 < (int)uVar24)) {
            lVar40 = (ulonglong)uVar39 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar43;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar33;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar23;
            if (0x1ffff < uVar39) goto LAB_18045e293;
            bVar4 = (byte)uVar39 & 0x3f;
            _Dst[uVar39 >> 6] =
                 _Dst[uVar39 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          }
          if (((uVar20 != 0) && (-1 < (int)(uVar15 | uVar28))) && ((int)uVar28 < (int)uVar24)) {
            lVar40 = (ulonglong)uVar30 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar43;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar33;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar23;
            if (0x1ffff < uVar30) goto LAB_18045e293;
            bVar4 = (byte)uVar30 & 0x3f;
            _Dst[uVar30 >> 6] =
                 _Dst[uVar30 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          }
        }
        if ((((int)uVar32 < (int)uVar20) && (-1 < (int)(uVar32 | uVar28))) &&
           ((int)uVar28 < (int)uVar24)) {
          lVar40 = (ulonglong)uVar41 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar33;
          *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar23;
          if (0x1ffff < uVar41) goto LAB_18045e293;
          bVar4 = (byte)uVar41 & 0x3f;
          _Dst[uVar41 >> 6] =
               _Dst[uVar41 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
        }
        if (1 < uVar11) {
          if (-1 < (int)uVar20) {
            if ((-1 < (int)(uVar16 | uVar28)) && ((int)uVar28 < (int)uVar24)) {
              uVar21 = (ulonglong)uVar39 + 1;
              lVar40 = uVar21 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar33;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar23;
              if (0x1fffe < uVar39) goto LAB_18045e293;
              bVar4 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
            }
            if (((uVar20 != 0) && (-1 < (int)(uVar15 | uVar28))) && ((int)uVar28 < (int)uVar24)) {
              uVar21 = (ulonglong)uVar30 + 1;
              lVar40 = uVar21 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar33;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar23;
              if (0x1fffe < uVar30) goto LAB_18045e293;
              bVar4 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
            }
          }
          if ((((int)uVar32 < (int)uVar20) && (-1 < (int)(uVar32 | uVar28))) &&
             ((int)uVar28 < (int)uVar24)) {
            uVar21 = (ulonglong)uVar41 + 1;
            lVar40 = uVar21 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar43;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar33;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar23;
            if (0x1fffe < uVar41) goto LAB_18045e293;
            bVar4 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          }
          if (2 < uVar11) {
            if (-1 < (int)uVar20) {
              if ((-1 < (int)(uVar16 | uVar28)) && ((int)uVar28 < (int)uVar24)) {
                uVar21 = (ulonglong)uVar39 + 2;
                lVar40 = uVar21 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar43;
                *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar33;
                *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar23;
                if (0x1fffd < uVar39) goto LAB_18045e293;
                bVar4 = (byte)uVar21 & 0x3f;
                _Dst[uVar21 >> 6] =
                     _Dst[uVar21 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
              }
              if (((uVar20 != 0) && (-1 < (int)(uVar15 | uVar28))) && ((int)uVar28 < (int)uVar24)) {
                uVar21 = (ulonglong)uVar30 + 2;
                lVar40 = uVar21 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar43;
                *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar33;
                *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar23;
                if (0x1fffd < uVar30) goto LAB_18045e293;
                bVar4 = (byte)uVar21 & 0x3f;
                _Dst[uVar21 >> 6] =
                     _Dst[uVar21 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
              }
            }
            if ((((int)uVar32 < (int)uVar20) && (-1 < (int)(uVar32 | uVar28))) &&
               ((int)uVar28 < (int)uVar24)) {
              uVar21 = (ulonglong)uVar41 + 2;
              lVar40 = uVar21 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar33;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar23;
              if (0x1fffd < uVar41) goto LAB_18045e293;
              bVar4 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
            }
          }
        }
      }
      bVar29 = bVar29 ^ 1;
      uVar41 = uVar41 + iVar37;
      uVar28 = uVar28 + 1;
      uVar30 = uVar30 + iVar37;
      uVar39 = uVar39 + iVar37;
    } while (uVar28 != 8);
    goto LAB_18045f3ef;
  }
  uVar11 = *(uint *)((longlong)param_1 + 4);
  uVar24 = *(uint *)((longlong)param_1 + 0xc);
  uVar30 = 2 - uVar22;
  uVar21 = (ulonglong)uVar30;
  local_188 = (ulonglong)uVar24;
  lVar40 = (longlong)(int)uVar24;
  uVar33 = (undefined1)(int)(fVar50 * fVar54);
  uVar23 = (undefined1)(int)(fVar46 * fVar54);
  uVar43 = (undefined1)(int)(fVar56 * fVar54);
  if ((int)uVar20 < 2) {
LAB_18045f0d5:
    bVar14 = 0 < (int)uVar20;
    bVar45 = -2 < (int)uVar20;
    if (-2 < (int)uVar20) {
      if ((int)uVar20 < 1 || (int)uVar11 < 2) {
        bVar14 = (int)uVar11 < 2 && 0 < (int)uVar20;
        bVar45 = true;
        goto LAB_18045f189;
      }
      uVar32 = (uVar20 * uVar30 + uVar15) * uVar11;
      uVar18 = uVar21;
      do {
        if ((longlong)uVar18 < lVar40) {
          uVar28 = uVar32 + 1;
          lVar8 = (ulonglong)uVar28 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar8) = uVar33;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x11) = uVar23;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x12) = uVar43;
          if (0x1fffe < uVar32) goto LAB_18045e293;
          bVar29 = (byte)uVar28 & 0x3f;
          _Dst[uVar28 >> 6] =
               _Dst[uVar28 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar18 = uVar18 + 1;
        uVar32 = uVar32 + uVar20 * uVar11;
      } while ((int)uVar18 != 8);
    }
    if (-4 < (int)uVar20) goto LAB_18045f189;
LAB_18045f18e:
    if ((int)uVar11 < 1) goto LAB_18045f3ef;
    if (bVar45) goto LAB_18045f23d;
    bVar45 = false;
  }
  else {
    bVar45 = true;
    bVar14 = true;
    if (1 < (int)uVar11) {
      uVar32 = (uVar15 + uVar20 * uVar30 + -1) * uVar11;
      uVar18 = uVar21;
      do {
        if ((longlong)uVar18 < lVar40) {
          uVar28 = uVar32 + 1;
          lVar8 = (ulonglong)uVar28 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar8) = uVar33;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x11) = uVar23;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x12) = uVar43;
          if (0x1fffe < uVar32) goto LAB_18045e293;
          bVar29 = (byte)uVar28 & 0x3f;
          _Dst[uVar28 >> 6] =
               _Dst[uVar28 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar18 = uVar18 + 1;
        uVar32 = uVar32 + uVar20 * uVar11;
      } while ((int)uVar18 != 8);
      goto LAB_18045f0d5;
    }
LAB_18045f189:
    if ((int)uVar11 < 2) goto LAB_18045f18e;
    if ((int)(uVar15 + 1) < (int)uVar20) {
      uVar32 = (uVar15 + uVar20 * uVar30 + 1) * uVar11;
      uVar18 = uVar21;
      do {
        if ((longlong)uVar18 < lVar40) {
          uVar28 = uVar32 + 1;
          lVar8 = (ulonglong)uVar28 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar8) = uVar33;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x11) = uVar23;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x12) = uVar43;
          if (0x1fffe < uVar32) goto LAB_18045e293;
          bVar29 = (byte)uVar28 & 0x3f;
          _Dst[uVar28 >> 6] =
               _Dst[uVar28 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar18 = uVar18 + 1;
        uVar32 = uVar32 + uVar20 * uVar11;
      } while ((int)uVar18 != 8);
      goto LAB_18045f18e;
    }
    if (!bVar45) goto LAB_18045f3ef;
LAB_18045f23d:
    if (bVar14) {
      uVar32 = (uVar20 * uVar30 + uVar15) * uVar11;
      uVar18 = uVar21;
      do {
        if ((longlong)uVar18 < lVar40) {
          lVar8 = (ulonglong)uVar32 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar8) = uVar33;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x11) = uVar23;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x12) = uVar43;
          if (0x1ffff < uVar32) goto LAB_18045e293;
          bVar29 = (byte)uVar32 & 0x3f;
          _Dst[uVar32 >> 6] =
               _Dst[uVar32 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar18 = uVar18 + 1;
        uVar32 = uVar32 + uVar20 * uVar11;
      } while ((int)uVar18 != 8);
      bVar45 = true;
      bVar14 = true;
    }
    else {
      bVar45 = true;
      bVar14 = false;
    }
  }
  if (1 < (int)uVar11) {
    if ((bool)(bVar45 & bVar14)) {
      uVar32 = (uVar20 * uVar30 + uVar15) * uVar11;
      uVar18 = uVar21;
      do {
        if ((longlong)uVar18 < lVar40) {
          uVar28 = uVar32 + 1;
          lVar8 = (ulonglong)uVar28 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar8) = uVar33;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x11) = uVar23;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x12) = uVar43;
          if (0x1fffe < uVar32) goto LAB_18045e293;
          bVar29 = (byte)uVar28 & 0x3f;
          _Dst[uVar28 >> 6] =
               _Dst[uVar28 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar18 = uVar18 + 1;
        uVar32 = uVar32 + uVar20 * uVar11;
      } while ((int)uVar18 != 8);
    }
    else {
      bVar14 = (bool)(bVar14 & (bVar45 ^ 1U));
    }
    if (((bVar45) && (2 < (int)uVar11)) && (bVar14)) {
      uVar30 = (uVar20 * uVar30 + uVar15) * uVar11;
      do {
        if ((longlong)uVar21 < lVar40) {
          uVar32 = uVar30 + 2;
          lVar8 = (ulonglong)uVar32 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar8) = uVar33;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x11) = uVar23;
          *(undefined1 *)((longlong)param_1 + lVar8 + 0x12) = uVar43;
          if (0x1fffd < uVar30) goto LAB_18045e293;
          bVar29 = (byte)uVar32 & 0x3f;
          _Dst[uVar32 >> 6] =
               _Dst[uVar32 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar21 = uVar21 + 1;
        uVar30 = uVar30 + uVar11 * uVar20;
      } while ((int)uVar21 != 8);
    }
  }
LAB_18045f3ef:
  local_188._0_4_ = uVar24;
  uVar24 = (uVar25 + 9 >> 0x10 ^ uVar25 + 9 ^ 0x3d) * 9;
  uVar32 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
  uVar24 = (uVar25 + 8 >> 0x10 ^ uVar25 + 8 ^ 0x3d) * 9;
  uVar26 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
  uVar24 = (uVar25 + 7 >> 0x10 ^ uVar25 + 7 ^ 0x3d) * 9;
  uVar39 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
  uVar24 = (uVar25 + 10 >> 0x10 ^ uVar25 + 10 ^ 0x3d) * 9;
  uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
  uVar24 = (uVar24 >> 0xf ^ uVar24) & 1;
  uVar28 = uVar24 ^ 7;
  uVar27 = uVar28 - (uVar22 + 6);
  uVar41 = uVar27 + uVar24 + 1;
  bVar45 = (int)uVar27 < (int)(uint)local_188;
  bVar19 = -1 < (int)(uVar27 | uVar16) && bVar45;
  local_138 = CONCAT71(local_138._1_7_,bVar19);
  uVar24 = uVar27 + 1;
  bVar14 = (int)uVar24 < (int)(uint)local_188;
  uVar25 = uVar27 + 2;
  bVar2 = (int)uVar25 < (int)(uint)local_188;
  uVar30 = uVar27 + 3;
  bVar3 = (int)uVar30 < (int)(uint)local_188;
  bVar34 = -1 < (int)(uVar27 | uVar15) && bVar45;
  iVar17 = CONCAT31((int3)((uint)iVar17 >> 8),bVar34);
  local_150 = uVar15 + 1;
  local_188 = (ulonglong)uVar24;
  local_160 = (ulonglong)uVar25;
  iVar35 = uVar28 - uVar22;
  iVar12 = (iVar35 + -3) * uVar20;
  iVar31 = (iVar35 + -4) * uVar20;
  iVar37 = (iVar35 + -5) * uVar20;
  local_178 = (ulonglong)uVar20;
  iVar35 = ((uVar28 - uVar22) + -6) * uVar20;
  uVar22 = (uVar15 + iVar37 + 1) * uVar11;
  uVar21 = (ulonglong)uVar22;
  iVar42 = 0;
  do {
    if (iVar42 < (int)uVar11) {
      uVar23 = (undefined1)(int)((float)((uVar39 >> 0xf ^ uVar39) % 0x50 + 0x50) * fVar54);
      uVar43 = (undefined1)(int)((float)((uVar26 >> 0xf ^ uVar26) % 0x50 + 0x50) * fVar54);
      uVar33 = (undefined1)(int)((float)((uVar32 >> 0xf ^ uVar32) % 0x50 + 0x50) * fVar54);
      if (-1 < (int)uVar20) {
        if (bVar19) {
          uVar28 = (iVar35 + uVar15 + -1) * uVar11 + iVar42;
          lVar40 = (ulonglong)uVar28 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
          *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
          if (0x1ffff < uVar28) break;
          bVar29 = (byte)uVar28 & 0x3f;
          uVar21 = (ulonglong)(uVar28 >> 6);
          _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        if (uVar24 < uVar41) {
          if (-1 < (int)(uVar24 | uVar16) && bVar14) {
            uVar28 = (iVar37 + uVar15 + -1) * uVar11 + iVar42;
            lVar40 = (ulonglong)uVar28 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
            if (0x1ffff < uVar28) break;
            bVar29 = (byte)uVar28 & 0x3f;
            uVar21 = (ulonglong)(uVar28 >> 6);
            _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (uVar25 < uVar41) {
            if (-1 < (int)(uVar25 | uVar16) && bVar2) {
              uVar28 = ((uVar15 - 1) + iVar31) * uVar11 + iVar42;
              lVar40 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
              if (0x1ffff < uVar28) break;
              bVar29 = (byte)uVar28 & 0x3f;
              uVar21 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
            }
            if ((uVar30 < uVar41) && (-1 < (int)(uVar16 | uVar30) && bVar3)) {
              uVar28 = ((uVar15 - 1) + iVar12) * uVar11 + iVar42;
              lVar40 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
              if (0x1ffff < uVar28) break;
              bVar29 = (byte)uVar28 & 0x3f;
              uVar21 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
            }
          }
        }
      }
      if (0 < (int)uVar20) {
        if (bVar34) {
          uVar28 = iVar42 + (uVar15 + iVar35) * uVar11;
          lVar40 = (ulonglong)uVar28 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
          *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
          if (0x1ffff < uVar28) break;
          bVar29 = (byte)uVar28 & 0x3f;
          uVar21 = (ulonglong)(uVar28 >> 6);
          _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        if (uVar24 < uVar41) {
          if (-1 < (int)(uVar24 | uVar15) && bVar14) {
            uVar28 = (uVar15 + iVar37) * uVar11 + iVar42;
            lVar40 = (ulonglong)uVar28 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
            if (0x1ffff < uVar28) break;
            bVar29 = (byte)uVar28 & 0x3f;
            uVar21 = (ulonglong)(uVar28 >> 6);
            _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (uVar25 < uVar41) {
            if (-1 < (int)(uVar25 | uVar15) && bVar2) {
              uVar28 = (uVar15 + iVar31) * uVar11 + iVar42;
              lVar40 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
              if (0x1ffff < uVar28) break;
              bVar29 = (byte)uVar28 & 0x3f;
              uVar21 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
            }
            if ((uVar30 < uVar41) && (-1 < (int)(uVar30 | uVar15) && bVar3)) {
              uVar28 = (uVar15 + iVar12) * uVar11 + iVar42;
              lVar40 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
              if (0x1ffff < uVar28) break;
              bVar29 = (byte)uVar28 & 0x3f;
              uVar21 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
            }
          }
        }
      }
      if ((int)local_150 < (int)uVar20) {
        if (-1 < (int)(uVar27 | local_150) && bVar45) {
          uVar28 = (uVar15 + iVar35 + 1) * uVar11 + iVar42;
          lVar40 = (ulonglong)uVar28 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
          *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
          *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
          if (0x1ffff < uVar28) break;
          bVar29 = (byte)uVar28 & 0x3f;
          uVar21 = (ulonglong)(uVar28 >> 6);
          _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        if (uVar24 < uVar41) {
          if (-1 < (int)(uVar24 | local_150) && bVar14) {
            uVar28 = uVar22 + iVar42;
            lVar40 = (ulonglong)uVar28 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
            *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
            if (0x1ffff < uVar28) break;
            bVar29 = (byte)uVar28 & 0x3f;
            uVar21 = (ulonglong)(uVar28 >> 6);
            _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (uVar25 < uVar41) {
            if (-1 < (int)(uVar25 | local_150) && bVar2) {
              uVar28 = (uVar15 + 1 + iVar31) * uVar11 + iVar42;
              lVar40 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
              if (0x1ffff < uVar28) break;
              bVar29 = (byte)uVar28 & 0x3f;
              uVar21 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
            }
            if ((uVar30 < uVar41) && (-1 < (int)(uVar30 | local_150) && bVar3)) {
              uVar28 = (uVar15 + iVar12 + 1) * uVar11 + iVar42;
              lVar40 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar40) = uVar23;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x11) = uVar43;
              *(undefined1 *)((longlong)param_1 + lVar40 + 0x12) = uVar33;
              if (0x1ffff < uVar28) break;
              bVar29 = (byte)uVar28 & 0x3f;
              uVar21 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar21] = _Dst[uVar21] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
            }
          }
        }
      }
    }
    iVar42 = iVar42 + 1;
    if (iVar42 == 3) {
      FUN_1803908d0(param_1,CONCAT71((int7)(uVar21 >> 8),1));
      return;
    }
  } while( true );
LAB_18045e293:
  FUN_1801345c0();
  goto LAB_18045e298;
}

 (GhidraScript)
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)
