// FUN_180475b40 @ 180475b40 size 8201
// decompiled 2026-12-03 from Ghidra project re\ghidra-proj\cwo025 (program execHash 574fe21b... = the c5c08b24 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180475b40(undefined8 *param_1,uint param_2)

{
  undefined8 *_Dst;
  byte bVar1;
  float fVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined1 uVar22;
  uint uVar23;
  uint uVar24;
  undefined8 *puVar25;
  ulonglong uVar26;
  uint uVar27;
  undefined8 *puVar28;
  undefined1 *puVar29;
  undefined8 *puVar30;
  uint uVar31;
  longlong lVar32;
  uint uVar33;
  undefined1 uVar35;
  uint uVar36;
  undefined8 *puVar37;
  undefined1 uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined8 *puVar43;
  ulonglong uVar44;
  int iVar45;
  uint uVar46;
  undefined8 *puVar47;
  undefined1 *puVar48;
  uint uVar49;
  undefined8 *puVar50;
  ulonglong uVar51;
  longlong lVar52;
  undefined1 *puVar53;
  bool bVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  undefined1 auVar62 [16];
  float fVar63;
  undefined8 *local_160;
  undefined8 *local_158;
  undefined8 *local_148;
  undefined8 *local_138;
  uint local_130;
  uint local_c4;
  ulonglong local_c0;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  float local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  float local_90;
  undefined4 local_8c;
  undefined8 *puVar34;

  uVar4 = _UNK_18052f3f8;
  *param_1 = _DAT_18052f3f0;
  param_1[1] = uVar4;
  _Dst = param_1 + 0xc002;
  puVar9 = param_1 + 2;
  memset(puVar9,0,0x8778);
  uVar14 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar5 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar5 = uVar5 >> 0xf ^ uVar5;
  auVar55._4_4_ = param_2;
  auVar55._0_4_ = param_2;
  auVar55._8_4_ = param_2;
  auVar55._12_4_ = param_2;
  auVar55 = vpaddd_avx(auVar55,_DAT_180513450);
  uVar14 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar11 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar11 = uVar11 >> 0xf ^ uVar11;
  iVar12 = uVar11 % 3 + 0x15;
  uVar14 = (param_2 + 4 >> 0x10 ^ param_2 + 4 ^ 0x3d) * 9;
  uVar13 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  iVar6 = uVar5 % 3 + 9;
  auVar62 = vpsrld_avx(auVar55,0x10);
  uVar14 = (param_2 + 5 >> 0x10 ^ param_2 + 5 ^ 0x3d) * 9;
  uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  fVar63 = ((float)((uVar14 >> 0xf ^ uVar14) % 1000) / DAT_18052f3b0) * DAT_1804fe760 +
           DAT_1804fe514;
  fVar61 = fVar63 * (float)((uVar13 >> 0xf ^ uVar13) % 6 + 0xa0);
  uVar14 = (param_2 + 6 >> 0x10 ^ param_2 + 6 ^ 0x3d) * 9;
  uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar23 = (uVar14 >> 0xf ^ uVar14) & 1;
  iVar7 = uVar23 + 3;
  uVar14 = (param_2 + 7 >> 0x10 ^ param_2 + 7 ^ 0x3d) * 9;
  uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar14 = uVar14 >> 0xf ^ uVar14;
  uVar24 = uVar14 % 3;
  iVar45 = uVar14 % 3 + 6;
  memset(_Dst,0,0x4000);
  uVar14 = (param_2 + 8 >> 0x10 ^ param_2 + 8 ^ 0x3d) * 9;
  uVar13 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar13 = uVar13 >> 0xf ^ uVar13;
  uVar39 = uVar13 % 3;
  uVar41 = uVar13 % 3 + 5;
  uVar18 = (ulonglong)uVar41;
  local_ac = 0;
  auVar57._4_4_ = DAT_1805019e0;
  auVar57._0_4_ = DAT_1805019e0;
  auVar57._8_4_ = DAT_1805019e0;
  auVar57._12_4_ = DAT_1805019e0;
  auVar62 = auVar62 ^ auVar55 ^ auVar57;
  auVar55 = vpslld_avx(auVar62,3);
  auVar55 = vpaddd_avx(auVar62,auVar55);
  auVar62 = vpsrld_avx(auVar55,4);
  auVar56._4_4_ = DAT_1805019e4;
  auVar56._0_4_ = DAT_1805019e4;
  auVar56._8_4_ = DAT_1805019e4;
  auVar56._12_4_ = DAT_1805019e4;
  auVar55 = vpmulld_avx(auVar62 ^ auVar55,auVar56);
  auVar57 = vpsrld_avx(auVar55,0xf);
  auVar57 = auVar57 ^ auVar55;
  auVar55 = vpshufd_avx(auVar57,0xf5);
  auVar58._4_4_ = DAT_180513200;
  auVar58._0_4_ = DAT_180513200;
  auVar58._8_4_ = DAT_180513200;
  auVar58._12_4_ = DAT_180513200;
  auVar55 = vpmuludq_avx(auVar55,auVar58);
  auVar62 = vpmuludq_avx(auVar57,auVar58);
  auVar62 = vpshufd_avx(auVar62,0xf5);
  auVar55 = vpblendd_avx2(auVar62,auVar55,10);
  auVar59._4_4_ = DAT_180516b90;
  auVar59._0_4_ = DAT_180516b90;
  auVar59._8_4_ = DAT_180516b90;
  auVar59._12_4_ = DAT_180516b90;
  auVar55 = vpsrld_avx(auVar55,2);
  auVar55 = vpmulld_avx(auVar55,auVar59);
  auVar60._4_4_ = DAT_18052f390;
  auVar60._0_4_ = DAT_18052f390;
  auVar60._8_4_ = DAT_18052f390;
  auVar60._12_4_ = DAT_18052f390;
  auVar55 = vpsubd_avx(auVar57,auVar55);
  auVar55 = vpor_avx(auVar55,auVar60);
  auVar55 = vcvtdq2ps_avx(auVar55);
  auVar62._0_4_ = fVar63 * auVar55._0_4_;
  auVar62._4_4_ = fVar63 * auVar55._4_4_;
  auVar62._8_4_ = fVar63 * auVar55._8_4_;
  auVar62._12_4_ = fVar63 * auVar55._12_4_;
  local_a8 = vmovlps_avx(auVar62);
  local_9c = 0;
  local_98 = vmovlps_avx(auVar62);
  local_8c = 0;
  uVar8 = param_2 + 10;
  uVar14 = (param_2 + 9 >> 0x10 ^ param_2 + 9 ^ 0x3d) * 9;
  uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar14 = uVar14 >> 0xf ^ uVar14;
  local_c4 = uVar8;
  local_a0 = fVar61;
  local_90 = fVar61;
  switch(~((uVar14 / 5) * 5) + uVar14) {
  case 0:
    local_130 = iVar12 + iVar6;
    uVar18 = (ulonglong)(local_130 - uVar41);
    uVar10 = (ulonglong)(uVar23 ^ 5);
    iVar7 = iVar7 * 2 - uVar23;
    uVar13 = uVar24 ^ 3;
    local_160 = (undefined8 *)(ulonglong)uVar13;
    fVar63 = auVar62._0_4_ * DAT_1804fb6e8;
    auVar55 = vmovshdup_avx(auVar62);
    fVar61 = fVar61 * DAT_1804fb6e8;
    puVar25 = (undefined8 *)(ulonglong)(uint)(int)fVar63;
    uVar8 = (uint)(auVar55._0_4_ * DAT_1804fb6e8);
    puVar37 = (undefined8 *)(ulonglong)uVar8;
    uVar19 = (ulonglong)(uint)(int)fVar61;
    lVar52 = uVar18 * 0x121 + uVar10;
    lVar32 = (longlong)param_1 + uVar10 * 3 + uVar18 * 0x363 + 0x10;
    uVar14 = 2 - uVar24;
    do {
      do {
        uVar22 = (undefined1)(int)fVar63;
        uVar35 = (undefined1)uVar8;
        uVar38 = (undefined1)(int)fVar61;
        if (uVar14 < 0x11) {
          uVar17 = lVar52 + (ulonglong)uVar14 * 0x11;
          puVar53 = (undefined1 *)((ulonglong)uVar14 * 0x33 + lVar32);
          uVar44 = uVar18;
          do {
            if (uVar44 < 0x28) {
              *puVar53 = uVar22;
              puVar53[1] = uVar35;
              puVar53[2] = uVar38;
              bVar1 = (byte)uVar17 & 0x3f;
              _Dst[uVar17 >> 6] =
                   _Dst[uVar17 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar44 = uVar44 + 1;
            uVar17 = uVar17 + 0x121;
            puVar53 = puVar53 + 0x363;
          } while (uVar44 < uVar39 + 3 + (local_130 - uVar41));
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar13 + iVar45 * 2);
      uVar10 = uVar10 + 1;
      lVar52 = lVar52 + 1;
      lVar32 = lVar32 + 3;
      uVar14 = 2 - uVar24;
    } while (iVar7 + 6 != (int)uVar10);
    puVar43 = (undefined8 *)(ulonglong)((local_130 - uVar39) - 6);
    local_158 = (undefined8 *)(ulonglong)(6 - uVar23);
    local_148 = (undefined8 *)(ulonglong)(iVar7 + 5);
    puVar34 = (undefined8 *)(ulonglong)((iVar45 * 2 + uVar13) - 1);
    puVar30 = (undefined8 *)((longlong)puVar43 * 0x121);
    puVar9 = (undefined8 *)((longlong)local_160 * 0x11);
    lVar32 = (longlong)puVar9 + (longlong)local_158;
    uVar18 = (longlong)puVar30 + lVar32;
    puVar53 = (undefined1 *)((longlong)param_1 + uVar18 * 3 + 0x12);
    puVar47 = local_160;
    do {
      if (puVar47 < (undefined8 *)0x11) {
        puVar53[-2] = uVar22;
        puVar53[-1] = uVar35;
        *puVar53 = uVar38;
        puVar50 = puVar9;
        if (0x1ffff < uVar18) goto LAB_1804766a5;
        bVar1 = (byte)uVar18 & 0x3f;
        _Dst[uVar18 >> 6] = _Dst[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      puVar47 = (undefined8 *)((longlong)puVar47 + 1);
      uVar18 = uVar18 + 0x11;
      puVar53 = puVar53 + 0x33;
    } while (puVar47 < puVar34);
LAB_1804766aa:
    iVar7 = (int)local_158;
    uVar22 = SUB81(puVar25,0);
    uVar35 = SUB81(puVar37,0);
    uVar38 = (undefined1)uVar19;
    if ((int)local_148 != iVar7 + 1) {
      puVar28 = (undefined8 *)((longlong)puVar30 + (longlong)puVar9);
      uVar18 = (longlong)puVar28 + (longlong)local_158 + 1;
      puVar43 = (undefined8 *)
                ((longlong)local_158 * 3 + (longlong)local_160 * 0x33 + (longlong)puVar43 * 0x363);
      puVar53 = (undefined1 *)((longlong)param_1 + (longlong)puVar43 + 0x15);
      puVar47 = local_160;
      do {
        puVar30 = puVar28;
        puVar50 = puVar9;
        if (puVar47 < (undefined8 *)0x11) {
          puVar53[-2] = uVar22;
          puVar53[-1] = uVar35;
          *puVar53 = uVar38;
          if (0x1ffff < uVar18) goto LAB_1804766a5;
          bVar1 = (byte)uVar18 & 0x3f;
          _Dst[uVar18 >> 6] =
               _Dst[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        puVar47 = (undefined8 *)((longlong)puVar47 + 1);
        uVar18 = uVar18 + 0x11;
        puVar53 = puVar53 + 0x33;
      } while (puVar47 < puVar34);
      if ((int)local_148 != iVar7 + 2) {
        uVar18 = (longlong)puVar28 + (longlong)local_158 + 2;
        puVar53 = (undefined1 *)((longlong)param_1 + (longlong)puVar43 + 0x18);
        puVar47 = local_160;
        do {
          if (puVar47 < (undefined8 *)0x11) {
            puVar53[-2] = uVar22;
            puVar53[-1] = uVar35;
            *puVar53 = uVar38;
            puVar30 = local_158;
            if (0x1ffff < uVar18) goto LAB_1804766a5;
            bVar1 = (byte)uVar18 & 0x3f;
            _Dst[uVar18 >> 6] =
                 _Dst[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          puVar47 = (undefined8 *)((longlong)puVar47 + 1);
          uVar18 = uVar18 + 0x11;
          puVar53 = puVar53 + 0x33;
        } while (puVar47 < puVar34);
        puVar30 = local_158;
        if ((int)local_148 != iVar7 + 3) {
          uVar18 = (longlong)puVar28 + (longlong)local_158 + 3;
          puVar53 = (undefined1 *)((longlong)param_1 + (longlong)puVar43 + 0x1b);
          puVar47 = local_160;
          do {
            if (puVar47 < (undefined8 *)0x11) {
              puVar53[-2] = uVar22;
              puVar53[-1] = uVar35;
              *puVar53 = uVar38;
              if (0x1ffff < uVar18) goto LAB_1804766a5;
              bVar1 = (byte)uVar18 & 0x3f;
              _Dst[uVar18 >> 6] =
                   _Dst[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            puVar47 = (undefined8 *)((longlong)puVar47 + 1);
            uVar18 = uVar18 + 0x11;
            puVar53 = puVar53 + 0x33;
          } while (puVar47 < puVar34);
          if ((int)local_148 != iVar7 + 4) {
            uVar18 = (longlong)puVar28 + (longlong)local_158 + 4;
            puVar53 = (undefined1 *)((longlong)param_1 + (longlong)puVar43 + 0x1e);
            puVar47 = local_160;
            do {
              if (puVar47 < (undefined8 *)0x11) {
                puVar53[-2] = uVar22;
                puVar53[-1] = uVar35;
                *puVar53 = uVar38;
                if (0x1ffff < uVar18) goto LAB_1804766a5;
                bVar1 = (byte)uVar18 & 0x3f;
                _Dst[uVar18 >> 6] =
                     _Dst[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              puVar47 = (undefined8 *)((longlong)puVar47 + 1);
              uVar18 = uVar18 + 0x11;
              puVar53 = puVar53 + 0x33;
            } while (puVar47 < puVar34);
            if ((int)local_148 != iVar7 + 5) {
              uVar18 = (longlong)puVar28 + (longlong)local_158 + 5;
              puVar53 = (undefined1 *)((longlong)param_1 + (longlong)puVar43 + 0x21);
              puVar47 = local_160;
              do {
                if (puVar47 < (undefined8 *)0x11) {
                  puVar53[-2] = uVar22;
                  puVar53[-1] = uVar35;
                  *puVar53 = uVar38;
                  if (0x1ffff < uVar18) goto LAB_1804766a5;
                  bVar1 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                puVar47 = (undefined8 *)((longlong)puVar47 + 1);
                uVar18 = uVar18 + 0x11;
                puVar53 = puVar53 + 0x33;
              } while (puVar47 < puVar34);
              if ((int)local_148 != iVar7 + 6) {
                uVar18 = (longlong)puVar28 + (longlong)local_158 + 6;
                puVar53 = (undefined1 *)((longlong)param_1 + (longlong)puVar43 + 0x24);
                puVar47 = local_160;
                do {
                  if (puVar47 < (undefined8 *)0x11) {
                    puVar53[-2] = uVar22;
                    puVar53[-1] = uVar35;
                    *puVar53 = uVar38;
                    if (0x1ffff < uVar18) goto LAB_1804766a5;
                    bVar1 = (byte)uVar18 & 0x3f;
                    puVar43 = (undefined8 *)(uVar18 >> 6);
                    _Dst[(longlong)puVar43] =
                         _Dst[(longlong)puVar43] &
                         (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                  }
                  puVar47 = (undefined8 *)((longlong)puVar47 + 1);
                  uVar18 = uVar18 + 0x11;
                  puVar53 = puVar53 + 0x33;
                } while (puVar47 < puVar34);
              }
            }
          }
        }
      }
    }
    puVar50 = (undefined8 *)((ulonglong)(local_130 - 2) * 0x121);
    uVar18 = lVar32 + (longlong)puVar50;
    puVar53 = (undefined1 *)((longlong)param_1 + uVar18 * 3 + 0x12);
    puVar43 = local_160;
    do {
      if (puVar43 < (undefined8 *)0x11) {
        puVar53[-2] = uVar22;
        puVar53[-1] = uVar35;
        *puVar53 = uVar38;
        if (0x1ffff < uVar18) goto LAB_1804766a5;
        bVar1 = (byte)uVar18 & 0x3f;
        _Dst[uVar18 >> 6] = _Dst[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      puVar43 = (undefined8 *)((longlong)puVar43 + 1);
      uVar18 = uVar18 + 0x11;
      puVar53 = puVar53 + 0x33;
    } while (puVar43 < puVar34);
    if ((int)local_148 != iVar7 + 1) {
      lVar52 = (longlong)puVar50 + (longlong)puVar9;
      uVar18 = (longlong)local_158 + lVar52 + 1;
      lVar32 = (longlong)local_158 * 3 +
               (longlong)local_160 * 0x33 + (ulonglong)(local_130 - 2) * 0x363;
      puVar53 = (undefined1 *)((longlong)param_1 + lVar32 + 0x15);
      puVar50 = local_160;
      do {
        if (puVar50 < (undefined8 *)0x11) {
          puVar53[-2] = uVar22;
          puVar53[-1] = uVar35;
          *puVar53 = uVar38;
          puVar30 = local_158;
          if (0x1ffff < uVar18) goto LAB_1804766a5;
          bVar1 = (byte)uVar18 & 0x3f;
          puVar43 = (undefined8 *)(uVar18 >> 6);
          _Dst[(longlong)puVar43] =
               _Dst[(longlong)puVar43] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        puVar50 = (undefined8 *)((longlong)puVar50 + 1);
        uVar18 = uVar18 + 0x11;
        puVar53 = puVar53 + 0x33;
      } while (puVar50 < puVar34);
      if ((int)local_148 != iVar7 + 2) {
        uVar18 = (longlong)local_158 + lVar52 + 2;
        puVar53 = (undefined1 *)((longlong)param_1 + lVar32 + 0x18);
        puVar50 = local_160;
        do {
          if (puVar50 < (undefined8 *)0x11) {
            puVar53[-2] = uVar22;
            puVar53[-1] = uVar35;
            *puVar53 = uVar38;
            puVar30 = local_158;
            if (0x1ffff < uVar18) goto LAB_1804766a5;
            bVar1 = (byte)uVar18 & 0x3f;
            puVar43 = (undefined8 *)(uVar18 >> 6);
            _Dst[(longlong)puVar43] =
                 _Dst[(longlong)puVar43] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          puVar50 = (undefined8 *)((longlong)puVar50 + 1);
          uVar18 = uVar18 + 0x11;
          puVar53 = puVar53 + 0x33;
        } while (puVar50 < puVar34);
        if ((int)local_148 != iVar7 + 3) {
          uVar18 = (longlong)local_158 + lVar52 + 3;
          puVar53 = (undefined1 *)((longlong)param_1 + lVar32 + 0x1b);
          puVar50 = local_160;
          do {
            if (puVar50 < (undefined8 *)0x11) {
              puVar53[-2] = uVar22;
              puVar53[-1] = uVar35;
              *puVar53 = uVar38;
              puVar30 = local_158;
              if (0x1ffff < uVar18) goto LAB_1804766a5;
              bVar1 = (byte)uVar18 & 0x3f;
              puVar43 = (undefined8 *)(uVar18 >> 6);
              _Dst[(longlong)puVar43] =
                   _Dst[(longlong)puVar43] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            puVar50 = (undefined8 *)((longlong)puVar50 + 1);
            uVar18 = uVar18 + 0x11;
            puVar53 = puVar53 + 0x33;
          } while (puVar50 < puVar34);
          if ((int)local_148 != iVar7 + 4) {
            uVar18 = (longlong)local_158 + lVar52 + 4;
            puVar53 = (undefined1 *)((longlong)param_1 + lVar32 + 0x1e);
            puVar50 = local_160;
            do {
              if (puVar50 < (undefined8 *)0x11) {
                puVar53[-2] = uVar22;
                puVar53[-1] = uVar35;
                *puVar53 = uVar38;
                puVar30 = local_158;
                if (0x1ffff < uVar18) goto LAB_1804766a5;
                bVar1 = (byte)uVar18 & 0x3f;
                puVar43 = (undefined8 *)(uVar18 >> 6);
                _Dst[(longlong)puVar43] =
                     _Dst[(longlong)puVar43] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              puVar50 = (undefined8 *)((longlong)puVar50 + 1);
              uVar18 = uVar18 + 0x11;
              puVar53 = puVar53 + 0x33;
            } while (puVar50 < puVar34);
            if ((int)local_148 != iVar7 + 5) {
              uVar18 = (longlong)local_158 + lVar52 + 5;
              puVar53 = (undefined1 *)((longlong)param_1 + lVar32 + 0x21);
              puVar50 = local_160;
              do {
                if (puVar50 < (undefined8 *)0x11) {
                  puVar53[-2] = uVar22;
                  puVar53[-1] = uVar35;
                  *puVar53 = uVar38;
                  puVar30 = local_158;
                  if (0x1ffff < uVar18) goto LAB_1804766a5;
                  bVar1 = (byte)uVar18 & 0x3f;
                  puVar43 = (undefined8 *)(uVar18 >> 6);
                  _Dst[(longlong)puVar43] =
                       _Dst[(longlong)puVar43] &
                       (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                puVar50 = (undefined8 *)((longlong)puVar50 + 1);
                uVar18 = uVar18 + 0x11;
                puVar53 = puVar53 + 0x33;
              } while (puVar50 < puVar34);
              if ((int)local_148 != iVar7 + 6) {
                uVar18 = (longlong)local_158 + lVar52 + 6;
                puVar53 = (undefined1 *)((longlong)param_1 + lVar32 + 0x24);
                puVar30 = param_1;
                do {
                  if (local_160 < (undefined8 *)0x11) {
                    puVar53[-2] = uVar22;
                    puVar53[-1] = uVar35;
                    *puVar53 = uVar38;
                    if (0x1ffff < uVar18) goto LAB_1804766a5;
                    bVar1 = (byte)uVar18 & 0x3f;
                    puVar30 = (undefined8 *)(uVar18 >> 6);
                    _Dst[(longlong)puVar30] =
                         _Dst[(longlong)puVar30] &
                         (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                  }
                  local_160 = (undefined8 *)((longlong)local_160 + 1);
                  uVar18 = uVar18 + 0x11;
                  puVar53 = puVar53 + 0x33;
                  if (puVar34 <= local_160) break;
                } while( true );
              }
            }
          }
        }
      }
    }
    break;
  case 1:
    iVar16 = (iVar6 + iVar12) - uVar39;
    local_130 = 2 - uVar24;
    uVar8 = uVar24 ^ 3;
    uVar31 = (iVar16 + uVar41) - 6;
    puVar43 = (undefined8 *)(ulonglong)uVar31;
    fVar63 = auVar62._0_4_ * DAT_1804fb6e8;
    auVar55 = vmovshdup_avx(auVar62);
    puVar34 = (undefined8 *)(ulonglong)(uint)(int)fVar63;
    fVar61 = fVar61 * DAT_1804fb6e8;
    uVar27 = (uint)(auVar55._0_4_ * DAT_1804fb6e8);
    puVar37 = (undefined8 *)(ulonglong)uVar27;
    uVar19 = (ulonglong)(uint)(int)fVar61;
    uVar15 = (iVar7 * 2 - uVar23) + 5;
    local_148 = (undefined8 *)(ulonglong)uVar15;
    uVar13 = ((uVar8 * 0x11 + (uVar11 + uVar5) * 0x121 + (uVar13 / 3) * 0x363) - uVar23) +
             uVar13 * -0x121 + (uVar5 / 3 + uVar11 / 3) * -0x363 + 0x1b1d;
    puVar30 = local_148;
    uVar14 = uVar23 ^ 5;
    do {
      local_158 = (undefined8 *)(ulonglong)uVar14;
      local_160 = (undefined8 *)CONCAT44(local_160._4_4_,uVar13);
      uVar11 = uVar13;
      uVar33 = uVar8;
      do {
        uVar22 = (undefined1)(int)fVar63;
        uVar35 = (undefined1)uVar27;
        uVar38 = (undefined1)(int)fVar61;
        uVar36 = iVar16 - 6;
        uVar40 = uVar11;
        if (uVar33 < 0x11) {
          do {
            puVar25 = (undefined8 *)(ulonglong)uVar36;
            if (uVar36 < 0x28) {
              lVar32 = (ulonglong)uVar40 * 3;
              *(undefined1 *)((longlong)puVar9 + lVar32) = uVar22;
              *(undefined1 *)((longlong)param_1 + lVar32 + 0x11) = uVar35;
              *(undefined1 *)((longlong)param_1 + lVar32 + 0x12) = uVar38;
              puVar50 = (undefined8 *)(ulonglong)uVar33;
              local_c0 = uVar18;
              if (0x1ffff < uVar40) goto LAB_1804766a5;
              bVar1 = (byte)uVar40 & 0x3f;
              puVar30 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              _Dst[uVar40 >> 6] = _Dst[uVar40 >> 6] & (ulonglong)puVar30;
            }
            uVar36 = uVar36 + 1;
            uVar40 = uVar40 + 0x121;
          } while ((int)uVar36 < (int)uVar31);
        }
        uVar33 = uVar33 + 1;
        uVar11 = uVar11 + 0x11;
      } while (uVar33 < (iVar45 * 2 - uVar24) + 2);
      uVar13 = uVar13 + 1;
      bVar54 = uVar14 != uVar15;
      uVar14 = uVar14 + 1;
    } while (bVar54);
    uVar41 = (iVar6 + iVar12) - uVar41;
    uVar19 = (ulonglong)uVar41;
    iVar7 = -uVar23;
    uVar17 = (ulonglong)(iVar7 + 6);
    uVar8 = uVar8 + iVar45 * 2;
    uVar10 = (ulonglong)(uVar39 + uVar41 + 3);
    iVar45 = uVar23 + 0xb;
    lVar32 = uVar19 * 0x121;
    uVar14 = local_130;
    do {
      if (uVar14 < 0x11) {
        uVar20 = (ulonglong)uVar14 * 0x11 + uVar17 + lVar32;
        puVar53 = (undefined1 *)((longlong)param_1 + uVar20 * 3 + 0x12);
        uVar44 = uVar19;
        do {
          if (uVar44 < 0x28) {
            puVar53[-2] = uVar22;
            puVar53[-1] = uVar35;
            *puVar53 = uVar38;
            bVar1 = (byte)uVar20 & 0x3f;
            _Dst[uVar20 >> 6] =
                 _Dst[uVar20 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar44 = uVar44 + 1;
          puVar53 = puVar53 + 0x363;
          uVar20 = uVar20 + 0x121;
        } while (uVar44 < uVar10);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar8);
    local_c0 = uVar18;
    if (iVar45 != iVar7 + 7) {
      lVar52 = uVar17 * 3 + uVar19 * 0x363;
      uVar14 = local_130;
      do {
        if (uVar14 < 0x11) {
          uVar44 = lVar32 + uVar17 + 1 + (ulonglong)uVar14 * 0x11;
          puVar53 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar14 * 0x33 + lVar52 + 0x15);
          uVar20 = uVar19;
          do {
            if (uVar20 < 0x28) {
              puVar53[-2] = uVar22;
              puVar53[-1] = uVar35;
              *puVar53 = uVar38;
              bVar1 = (byte)uVar44 & 0x3f;
              _Dst[uVar44 >> 6] =
                   _Dst[uVar44 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar20 = uVar20 + 1;
            uVar44 = uVar44 + 0x121;
            puVar53 = puVar53 + 0x363;
          } while (uVar20 < uVar10);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar8);
      if (iVar45 != iVar7 + 8) {
        uVar14 = local_130;
        do {
          if (uVar14 < 0x11) {
            uVar44 = lVar32 + uVar17 + 2 + (ulonglong)uVar14 * 0x11;
            puVar53 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar14 * 0x33 + lVar52 + 0x18);
            uVar20 = uVar19;
            do {
              if (uVar20 < 0x28) {
                puVar53[-2] = uVar22;
                puVar53[-1] = uVar35;
                *puVar53 = uVar38;
                bVar1 = (byte)uVar44 & 0x3f;
                _Dst[uVar44 >> 6] =
                     _Dst[uVar44 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar20 = uVar20 + 1;
              uVar44 = uVar44 + 0x121;
              puVar53 = puVar53 + 0x363;
            } while (uVar20 < uVar10);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar8);
        if (iVar45 != iVar7 + 9) {
          uVar14 = local_130;
          do {
            if (uVar14 < 0x11) {
              uVar44 = lVar32 + uVar17 + 3 + (ulonglong)uVar14 * 0x11;
              puVar53 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar14 * 0x33 + lVar52 + 0x1b)
              ;
              uVar20 = uVar19;
              do {
                if (uVar20 < 0x28) {
                  puVar53[-2] = uVar22;
                  puVar53[-1] = uVar35;
                  *puVar53 = uVar38;
                  bVar1 = (byte)uVar44 & 0x3f;
                  _Dst[uVar44 >> 6] =
                       _Dst[uVar44 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                uVar20 = uVar20 + 1;
                uVar44 = uVar44 + 0x121;
                puVar53 = puVar53 + 0x363;
              } while (uVar20 < uVar10);
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar8);
          if (iVar45 != iVar7 + 10) {
            uVar14 = local_130;
            do {
              if (uVar14 < 0x11) {
                uVar44 = lVar32 + uVar17 + 4 + (ulonglong)uVar14 * 0x11;
                puVar53 = (undefined1 *)
                          ((longlong)param_1 + (ulonglong)uVar14 * 0x33 + lVar52 + 0x1e);
                uVar20 = uVar19;
                do {
                  if (uVar20 < 0x28) {
                    puVar53[-2] = uVar22;
                    puVar53[-1] = uVar35;
                    *puVar53 = uVar38;
                    bVar1 = (byte)uVar44 & 0x3f;
                    _Dst[uVar44 >> 6] =
                         _Dst[uVar44 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                  }
                  uVar20 = uVar20 + 1;
                  uVar44 = uVar44 + 0x121;
                  puVar53 = puVar53 + 0x363;
                } while (uVar20 < uVar10);
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < uVar8);
            if (iVar45 != iVar7 + 0xb) {
              uVar14 = local_130;
              do {
                if (uVar14 < 0x11) {
                  uVar44 = lVar32 + uVar17 + 5 + (ulonglong)uVar14 * 0x11;
                  puVar53 = (undefined1 *)
                            ((longlong)param_1 + (ulonglong)uVar14 * 0x33 + lVar52 + 0x21);
                  uVar20 = uVar19;
                  do {
                    if (uVar20 < 0x28) {
                      puVar53[-2] = uVar22;
                      puVar53[-1] = uVar35;
                      *puVar53 = uVar38;
                      bVar1 = (byte)uVar44 & 0x3f;
                      _Dst[uVar44 >> 6] =
                           _Dst[uVar44 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                    }
                    uVar20 = uVar20 + 1;
                    uVar44 = uVar44 + 0x121;
                    puVar53 = puVar53 + 0x363;
                  } while (uVar20 < uVar10);
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < uVar8);
              if (iVar45 != iVar7 + 0xc) {
                do {
                  if (local_130 < 0x11) {
                    uVar44 = lVar32 + uVar17 + 6 + (ulonglong)local_130 * 0x11;
                    puVar53 = (undefined1 *)
                              ((longlong)param_1 + (ulonglong)local_130 * 0x33 + lVar52 + 0x24);
                    uVar20 = uVar19;
                    do {
                      if (uVar20 < 0x28) {
                        puVar53[-2] = uVar22;
                        puVar53[-1] = uVar35;
                        *puVar53 = uVar38;
                        bVar1 = (byte)uVar44 & 0x3f;
                        _Dst[uVar44 >> 6] =
                             _Dst[uVar44 >> 6] &
                             (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                      }
                      uVar20 = uVar20 + 1;
                      uVar44 = uVar44 + 0x121;
                      puVar53 = puVar53 + 0x363;
                    } while (uVar20 < uVar10);
                  }
                  local_130 = local_130 + 1;
                } while (local_130 < uVar8);
              }
            }
          }
        }
      }
    }
    break;
  case 2:
    local_148 = (undefined8 *)(ulonglong)(uint)(iVar7 * 2);
    uVar36 = iVar12 + iVar6;
    local_160 = (undefined8 *)(ulonglong)uVar36;
    local_b4 = 2 - uVar24;
    uVar49 = uVar24 ^ 3;
    local_b0 = uVar23 ^ 5;
    uVar46 = iVar45 * 2 - uVar24;
    local_158 = (undefined8 *)(ulonglong)uVar46;
    uVar31 = uVar46 + 2;
    local_130 = (uVar11 + uVar5) * 0x121;
    iVar16 = uVar49 * 0x11;
    uVar33 = ((uVar36 - uVar39) + uVar41) - 6;
    puVar34 = (undefined8 *)(ulonglong)uVar33;
    uVar15 = (uVar36 - uVar39) - 6;
    fVar63 = auVar62._0_4_ * DAT_1804fb6e8;
    auVar55 = vmovshdup_avx(auVar62);
    fVar61 = fVar61 * DAT_1804fb6e8;
    uVar27 = (((uVar13 / 3) * 0x363 + local_130 + iVar16) - uVar23) + uVar13 * -0x121 +
             (uVar5 / 3 + uVar11 / 3) * -0x363 + 0x1b1e;
    puVar37 = (undefined8 *)(ulonglong)(uint)(int)fVar63;
    uVar40 = (uint)(auVar55._0_4_ * DAT_1804fb6e8);
    uVar19 = (ulonglong)uVar40;
    uVar8 = uVar23 + 10;
    puVar25 = (undefined8 *)(ulonglong)uVar15;
    uVar14 = uVar24 ^ 3;
    do {
      uVar22 = (undefined1)(int)fVar63;
      uVar35 = (undefined1)uVar40;
      uVar38 = (undefined1)(int)fVar61;
      puVar43 = puVar25;
      puVar47 = (undefined8 *)(ulonglong)uVar27;
      if (uVar49 < 0x11) {
        do {
          if ((uint)puVar43 < 0x28) {
            lVar32 = (longlong)puVar47 * 3;
            *(undefined1 *)((longlong)puVar9 + lVar32) = uVar22;
            *(undefined1 *)((longlong)param_1 + lVar32 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar32 + 0x12) = uVar38;
            puVar30 = (undefined8 *)(ulonglong)uVar27;
            puVar50 = (undefined8 *)(ulonglong)uVar49;
            local_c0 = uVar18;
            if (0x1ffff < (uint)puVar47) goto LAB_1804766a5;
            bVar1 = (byte)puVar47 & 0x3f;
            _Dst[(ulonglong)puVar47 >> 6] =
                 _Dst[(ulonglong)puVar47 >> 6] &
                 (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar42 = (uint)puVar43 + 1;
          puVar43 = (undefined8 *)(ulonglong)uVar42;
          puVar47 = (undefined8 *)(ulonglong)((uint)puVar47 + 0x121);
        } while ((int)uVar42 < (int)uVar33);
      }
      uVar49 = uVar49 + 1;
      uVar27 = uVar27 + 0x11;
    } while (uVar49 < uVar31);
    uVar40 = uVar23 ^ 7;
    uVar10 = (ulonglong)uVar40;
    puVar25 = (undefined8 *)(ulonglong)uVar15;
    puVar30 = (undefined8 *)
              (ulonglong)
              (local_130 + uVar40 + iVar16 + (uVar13 / 3) * 0x363 + uVar13 * -0x121 +
               (uVar5 / 3 + uVar11 / 3) * -0x363 + 0x1b18);
    uVar27 = uVar14;
    do {
      puVar47 = puVar30;
      uVar49 = uVar15;
      if (uVar27 < 0x11) {
        do {
          puVar43 = (undefined8 *)(ulonglong)uVar49;
          if (uVar49 < 0x28) {
            lVar32 = (longlong)puVar47 * 3;
            *(undefined1 *)((longlong)puVar9 + lVar32) = uVar22;
            *(undefined1 *)((longlong)param_1 + lVar32 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar32 + 0x12) = uVar38;
            puVar50 = (undefined8 *)(ulonglong)uVar27;
            local_c0 = uVar18;
            if (0x1ffff < (uint)puVar47) goto LAB_1804766a5;
            bVar1 = (byte)puVar47 & 0x3f;
            _Dst[(ulonglong)puVar47 >> 6] =
                 _Dst[(ulonglong)puVar47 >> 6] &
                 (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar49 = uVar49 + 1;
          puVar47 = (undefined8 *)(ulonglong)((uint)puVar47 + 0x121);
        } while ((int)uVar49 < (int)uVar33);
      }
      uVar27 = uVar27 + 1;
      puVar30 = (undefined8 *)(ulonglong)((int)puVar30 + 0x11);
    } while (uVar27 < uVar31);
    local_b8 = 8 - uVar23;
    local_130 = local_130 + iVar16;
    puVar25 = (undefined8 *)(ulonglong)uVar15;
    uVar49 = (((uVar13 / 3) * 0x363 + local_130) - uVar23) + uVar13 * -0x121 +
             (uVar5 / 3 + uVar11 / 3) * -0x363 + 0x1b20;
    uVar27 = uVar14;
    do {
      puVar43 = puVar25;
      puVar47 = (undefined8 *)(ulonglong)uVar49;
      if (uVar27 < 0x11) {
        do {
          if ((uint)puVar43 < 0x28) {
            lVar32 = (longlong)puVar47 * 3;
            *(undefined1 *)((longlong)puVar9 + lVar32) = uVar22;
            *(undefined1 *)((longlong)param_1 + lVar32 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar32 + 0x12) = uVar38;
            puVar50 = (undefined8 *)(ulonglong)uVar49;
            local_c0 = uVar18;
            if (0x1ffff < (uint)puVar47) goto LAB_1804766a5;
            bVar1 = (byte)puVar47 & 0x3f;
            puVar30 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            _Dst[(ulonglong)puVar47 >> 6] = _Dst[(ulonglong)puVar47 >> 6] & (ulonglong)puVar30;
          }
          uVar42 = (uint)puVar43 + 1;
          puVar43 = (undefined8 *)(ulonglong)uVar42;
          puVar47 = (undefined8 *)(ulonglong)((uint)puVar47 + 0x121);
        } while ((int)uVar42 < (int)uVar33);
      }
      uVar27 = uVar27 + 1;
      uVar49 = uVar49 + 0x11;
    } while (uVar27 < uVar31);
    if (local_b8 != uVar8) {
      puVar30 = (undefined8 *)
                (ulonglong)
                ((((uVar13 / 3) * 0x363 + local_130) - uVar23) + uVar13 * -0x121 +
                 (uVar5 / 3 + uVar11 / 3) * -0x363 + 0x1b21);
      uVar27 = uVar14;
      do {
        puVar43 = puVar25;
        puVar50 = puVar30;
        if (uVar27 < 0x11) {
          do {
            if ((uint)puVar43 < 0x28) {
              lVar32 = (longlong)puVar50 * 3;
              *(undefined1 *)((longlong)puVar9 + lVar32) = uVar22;
              *(undefined1 *)((longlong)param_1 + lVar32 + 0x11) = uVar35;
              *(undefined1 *)((longlong)param_1 + lVar32 + 0x12) = uVar38;
              local_c0 = uVar18;
              if (0x1ffff < (uint)puVar50) goto LAB_1804766a5;
              bVar1 = (byte)puVar50 & 0x3f;
              _Dst[(ulonglong)puVar50 >> 6] =
                   _Dst[(ulonglong)puVar50 >> 6] &
                   (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar49 = (uint)puVar43 + 1;
            puVar43 = (undefined8 *)(ulonglong)uVar49;
            puVar50 = (undefined8 *)(ulonglong)((uint)puVar50 + 0x121);
          } while ((int)uVar49 < (int)uVar33);
        }
        uVar27 = uVar27 + 1;
        puVar30 = (undefined8 *)(ulonglong)((int)puVar30 + 0x11);
      } while (uVar27 < uVar31);
      puVar25 = (undefined8 *)(ulonglong)uVar15;
      uVar49 = (((uVar13 / 3) * 0x363 + local_130) - uVar23) + uVar13 * -0x121 +
               (uVar5 / 3 + uVar11 / 3) * -0x363 + 0x1b22;
      uVar27 = uVar14;
      do {
        uVar42 = uVar15;
        uVar3 = uVar49;
        if (uVar27 < 0x11) {
          do {
            puVar43 = (undefined8 *)(ulonglong)uVar42;
            if (uVar42 < 0x28) {
              lVar32 = (ulonglong)uVar3 * 3;
              *(undefined1 *)((longlong)puVar9 + lVar32) = uVar22;
              *(undefined1 *)((longlong)param_1 + lVar32 + 0x11) = uVar35;
              *(undefined1 *)((longlong)param_1 + lVar32 + 0x12) = uVar38;
              puVar50 = (undefined8 *)(ulonglong)uVar27;
              local_c0 = uVar18;
              if (0x1ffff < uVar3) goto LAB_1804766a5;
              bVar1 = (byte)uVar3 & 0x3f;
              puVar30 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              _Dst[uVar3 >> 6] = _Dst[uVar3 >> 6] & (ulonglong)puVar30;
            }
            uVar42 = uVar42 + 1;
            uVar3 = uVar3 + 0x121;
          } while ((int)uVar42 < (int)uVar33);
        }
        uVar27 = uVar27 + 1;
        uVar49 = uVar49 + 0x11;
      } while (uVar27 < uVar31);
      if (10 - uVar23 != uVar8) {
        puVar25 = (undefined8 *)(ulonglong)uVar15;
        uVar27 = (((uVar13 / 3) * 0x363 + local_130) - uVar23) + uVar13 * -0x121 +
                 (uVar5 / 3 + uVar11 / 3) * -0x363 + 0x1b23;
        uVar15 = uVar14;
        do {
          puVar43 = puVar25;
          uVar49 = uVar27;
          if (uVar15 < 0x11) {
            do {
              if ((uint)puVar43 < 0x28) {
                lVar32 = (ulonglong)uVar49 * 3;
                *(undefined1 *)((longlong)puVar9 + lVar32) = uVar22;
                *(undefined1 *)((longlong)param_1 + lVar32 + 0x11) = uVar35;
                *(undefined1 *)((longlong)param_1 + lVar32 + 0x12) = uVar38;
                puVar50 = (undefined8 *)(ulonglong)uVar15;
                local_c0 = uVar18;
                if (0x1ffff < uVar49) goto LAB_1804766a5;
                bVar1 = (byte)uVar49 & 0x3f;
                puVar30 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                _Dst[uVar49 >> 6] = _Dst[uVar49 >> 6] & (ulonglong)puVar30;
              }
              uVar42 = (uint)puVar43 + 1;
              puVar43 = (undefined8 *)(ulonglong)uVar42;
              uVar49 = uVar49 + 0x121;
            } while ((int)uVar42 < (int)uVar33);
          }
          uVar15 = uVar15 + 1;
          uVar27 = uVar27 + 0x11;
        } while (uVar15 < uVar31);
        if ((uVar23 ^ 0xb) != uVar8) {
          uVar11 = (((uVar13 / 3) * 0x363 + local_130) - uVar23) + uVar13 * -0x121 +
                   (uVar5 / 3 + uVar11 / 3) * -0x363 + 0x1b24;
          uVar13 = uVar14;
          do {
            puVar43 = puVar25;
            puVar50 = (undefined8 *)(ulonglong)uVar11;
            if (uVar13 < 0x11) {
              do {
                if ((uint)puVar43 < 0x28) {
                  lVar32 = (longlong)puVar50 * 3;
                  *(undefined1 *)((longlong)puVar9 + lVar32) = uVar22;
                  *(undefined1 *)((longlong)param_1 + lVar32 + 0x11) = uVar35;
                  *(undefined1 *)((longlong)param_1 + lVar32 + 0x12) = uVar38;
                  puVar30 = (undefined8 *)(ulonglong)uVar11;
                  local_c0 = uVar18;
                  if (0x1ffff < (uint)puVar50) goto LAB_1804766a5;
                  bVar1 = (byte)puVar50 & 0x3f;
                  _Dst[(ulonglong)puVar50 >> 6] =
                       _Dst[(ulonglong)puVar50 >> 6] &
                       (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                uVar15 = (uint)puVar43 + 1;
                puVar43 = (undefined8 *)(ulonglong)uVar15;
                puVar50 = (undefined8 *)(ulonglong)((uint)puVar50 + 0x121);
              } while ((int)uVar15 < (int)uVar33);
            }
            uVar13 = uVar13 + 1;
            uVar11 = uVar11 + 0x11;
          } while (uVar13 < uVar31);
        }
      }
    }
    uVar19 = (ulonglong)(uVar36 - uVar41);
    uVar14 = uVar14 + iVar45 * 2;
    uVar17 = (ulonglong)(uVar39 + (uVar36 - uVar41) + 3);
    lVar32 = uVar19 * 0x121;
    uVar13 = local_b4;
    do {
      if (uVar13 < 0x11) {
        uVar20 = (ulonglong)uVar13 * 0x11 + lVar32 + uVar10;
        puVar53 = (undefined1 *)((longlong)param_1 + uVar20 * 3 + 0x12);
        uVar44 = uVar19;
        do {
          if (uVar44 < 0x28) {
            puVar53[-2] = uVar22;
            puVar53[-1] = uVar35;
            *puVar53 = uVar38;
            bVar1 = (byte)uVar20 & 0x3f;
            _Dst[uVar20 >> 6] =
                 _Dst[uVar20 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar44 = uVar44 + 1;
          puVar53 = puVar53 + 0x363;
          uVar20 = uVar20 + 0x121;
        } while (uVar44 < uVar17);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar14);
    if (uVar40 + 1 != uVar8) {
      lVar52 = uVar10 * 3 + uVar19 * 0x363;
      uVar13 = local_b4;
      do {
        if (uVar13 < 0x11) {
          uVar44 = uVar10 + lVar32 + 1 + (ulonglong)uVar13 * 0x11;
          puVar53 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 0x33 + lVar52 + 0x15);
          uVar20 = uVar19;
          do {
            if (uVar20 < 0x28) {
              puVar53[-2] = uVar22;
              puVar53[-1] = uVar35;
              *puVar53 = uVar38;
              bVar1 = (byte)uVar44 & 0x3f;
              _Dst[uVar44 >> 6] =
                   _Dst[uVar44 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar20 = uVar20 + 1;
            uVar44 = uVar44 + 0x121;
            puVar53 = puVar53 + 0x363;
          } while (uVar20 < uVar17);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar14);
      uVar13 = local_b4;
      do {
        if (uVar13 < 0x11) {
          uVar44 = lVar32 + uVar10 + 2 + (ulonglong)uVar13 * 0x11;
          puVar53 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 0x33 + lVar52 + 0x18);
          uVar20 = uVar19;
          do {
            if (uVar20 < 0x28) {
              puVar53[-2] = uVar22;
              puVar53[-1] = uVar35;
              *puVar53 = uVar38;
              bVar1 = (byte)uVar44 & 0x3f;
              _Dst[uVar44 >> 6] =
                   _Dst[uVar44 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar20 = uVar20 + 1;
            uVar44 = uVar44 + 0x121;
            puVar53 = puVar53 + 0x363;
          } while (uVar20 < uVar17);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar14);
      if (uVar40 + 3 != uVar8) {
        uVar13 = local_b4;
        do {
          if (uVar13 < 0x11) {
            uVar44 = uVar10 + lVar32 + 3 + (ulonglong)uVar13 * 0x11;
            puVar53 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 0x33 + lVar52 + 0x1b);
            uVar20 = uVar19;
            do {
              if (uVar20 < 0x28) {
                puVar53[-2] = uVar22;
                puVar53[-1] = uVar35;
                *puVar53 = uVar38;
                bVar1 = (byte)uVar44 & 0x3f;
                _Dst[uVar44 >> 6] =
                     _Dst[uVar44 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar20 = uVar20 + 1;
              uVar44 = uVar44 + 0x121;
              puVar53 = puVar53 + 0x363;
            } while (uVar20 < uVar17);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar14);
        if (uVar40 + 4 != uVar8) {
          uVar13 = local_b4;
          do {
            if (uVar13 < 0x11) {
              uVar44 = uVar10 + lVar32 + 4 + (ulonglong)uVar13 * 0x11;
              puVar53 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 0x33 + lVar52 + 0x1e)
              ;
              uVar20 = uVar19;
              do {
                if (uVar20 < 0x28) {
                  puVar53[-2] = uVar22;
                  puVar53[-1] = uVar35;
                  *puVar53 = uVar38;
                  bVar1 = (byte)uVar44 & 0x3f;
                  _Dst[uVar44 >> 6] =
                       _Dst[uVar44 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                uVar20 = uVar20 + 1;
                uVar44 = uVar44 + 0x121;
                puVar53 = puVar53 + 0x363;
              } while (uVar20 < uVar17);
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar14);
        }
      }
    }
    uVar20 = (ulonglong)(4 - uVar24);
    uVar51 = (ulonglong)local_b0;
    uVar26 = lVar32 + uVar51 + uVar20 * 0x11;
    puVar29 = (undefined1 *)((longlong)param_1 + uVar26 * 3 + 0x12);
    uVar10 = uVar20;
    puVar53 = puVar29;
    uVar44 = uVar26;
    do {
      do {
        uVar14 = (uint)uVar10;
        uVar10 = uVar19;
        uVar21 = uVar26;
        puVar48 = puVar29;
        if (uVar14 < 0x11) {
          do {
            if (uVar10 < 0x28) {
              puVar48[-2] = uVar22;
              puVar48[-1] = uVar35;
              *puVar48 = uVar38;
              bVar1 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar10 = uVar10 + 1;
            uVar21 = uVar21 + 0x121;
            puVar48 = puVar48 + 0x363;
          } while (uVar10 < uVar17);
        }
        puVar29 = puVar29 + 0x33;
        uVar26 = uVar26 + 0x11;
        uVar10 = (ulonglong)(uVar14 + 1);
      } while (uVar14 < uVar46);
      uVar51 = uVar51 + 1;
      puVar29 = puVar53 + 3;
      uVar26 = uVar44 + 1;
      uVar10 = uVar20;
      local_c0 = uVar18;
      puVar53 = puVar29;
      uVar44 = uVar26;
    } while ((iVar7 * 2 - uVar23) + 6 != (int)uVar51);
    break;
  case 3:
    local_c4 = param_2 + 0xb;
    uVar14 = (uVar8 >> 0x10 ^ uVar8 ^ 0x3d) * 9;
    uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    iVar7 = iVar7 + ((uVar14 >> 0xf ^ uVar14) & 1);
    uVar14 = iVar7 * 2 + 4;
    iVar45 = iVar7 * 2 + 5;
    FUN_1804828e0(param_1,&local_ac,6 - iVar7,6 - iVar7,~uVar14 + iVar12 + iVar6,iVar45,iVar45,
                  uVar14);
    break;
  default:
    iVar16 = uVar5 % 3 - uVar39;
    puVar9 = (undefined8 *)(ulonglong)(iVar16 + iVar12 + 3);
    uVar8 = 2 - uVar24;
    local_158 = (undefined8 *)CONCAT44(local_158._4_4_,uVar8);
    puVar25 = (undefined8 *)(ulonglong)(uVar23 ^ 5);
    uVar11 = (iVar7 * 2 - uVar23) + 6;
    local_148 = (undefined8 *)(ulonglong)uVar11;
    uVar14 = (uVar24 ^ 3) + iVar45 * 2;
    puVar34 = (undefined8 *)(ulonglong)uVar14;
    puVar37 = (undefined8 *)(ulonglong)(uVar41 + iVar16 + iVar12 + 3);
    fVar63 = auVar62._0_4_ * DAT_1804fb6e8;
    auVar55 = vmovshdup_avx(auVar62);
    fVar2 = auVar55._0_4_ * DAT_1804fb6e8;
    fVar61 = fVar61 * DAT_1804fb6e8;
    uVar19 = (ulonglong)(uint)(int)fVar63;
    lVar32 = (longlong)puVar9 * 0x121 + (longlong)puVar25;
    puVar50 = (undefined8 *)
              ((longlong)param_1 + (longlong)puVar25 * 3 + (longlong)puVar9 * 0x363 + 0x10);
    uVar13 = uVar8;
    local_138 = puVar25;
    do {
      do {
        if (uVar13 < 0x11) {
          uVar18 = lVar32 + (ulonglong)uVar13 * 0x11;
          puVar53 = (undefined1 *)((ulonglong)uVar13 * 0x33 + (longlong)puVar50);
          puVar43 = puVar9;
          do {
            if (puVar43 < (undefined8 *)0x28) {
              *puVar53 = (char)(int)fVar63;
              puVar53[1] = (char)(int)fVar2;
              puVar53[2] = (char)(int)fVar61;
              puVar30 = (undefined8 *)(ulonglong)(uint)(int)fVar61;
              if (0x1ffff < uVar18) goto LAB_1804766a5;
              bVar1 = (byte)uVar18 & 0x3f;
              puVar25 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              _Dst[uVar18 >> 6] = _Dst[uVar18 >> 6] & (ulonglong)puVar25;
            }
            puVar43 = (undefined8 *)((longlong)puVar43 + 1);
            uVar18 = uVar18 + 0x121;
            puVar53 = puVar53 + 0x363;
          } while (puVar43 < puVar37);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar14);
      local_138 = (undefined8 *)((longlong)local_138 + 1);
      lVar32 = lVar32 + 1;
      puVar50 = (undefined8 *)((longlong)puVar50 + 3);
      uVar13 = uVar8;
    } while (uVar11 != (uint)local_138);
  }
  FUN_18046afb0(param_1,&local_c4,iVar12,uVar5 % 3 + 1,iVar6);
  FUN_1803a62b0(param_1,1);
  return;
LAB_1804766a5:
  lVar32 = FUN_18013ae60();
  puVar9 = puVar50;
  goto LAB_1804766aa;
}
