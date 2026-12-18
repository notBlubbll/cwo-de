// FUN_180466260 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180466260(undefined8 *param_1,uint param_2)

{
  undefined8 *_Dst;
  undefined8 *_Dst_00;
  uint uVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined1 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  ulonglong uVar24;
  int iVar25;
  longlong lVar26;
  ulonglong uVar27;
  uint uVar28;
  uint uVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  undefined1 uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  ulonglong uVar36;
  undefined1 uVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  uint uVar44;
  int iVar45;
  uint uVar47;
  uint uVar48;
  ulonglong unaff_R13;
  longlong lVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  bool bVar52;
  undefined1 auVar53 [16];
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar65;
  float fVar66;
  float fVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float fVar78;
  float fVar79;
  undefined1 in_ZMM9 [64];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 in_ZMM10 [64];
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  undefined1 auVar88 [16];
  undefined1 auVar89 [64];
  int local_1ac;
  undefined8 local_1a8;
  float local_1a0;
  int local_19c;
  undefined8 local_198;
  float local_190;
  int local_18c;
  undefined1 local_188 [16];
  longlong local_170;
  ulonglong local_168;
  undefined4 local_15c;
  undefined8 local_158;
  float local_150;
  undefined4 local_14c;
  undefined8 local_148;
  float local_140;
  undefined4 local_13c;
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  ulonglong uVar46;
  
  uVar15 = _UNK_18052f368;
  local_a8 = in_ZMM10._0_16_;
  local_b8 = in_ZMM9._0_16_;
  *param_1 = _DAT_18052f360;
  param_1[1] = uVar15;
  _Dst_00 = param_1 + 0xc002;
  _Dst = param_1 + 2;
  memset(_Dst,0,0x960);
  uVar17 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  fVar65 = (float)((uVar17 >> 0xf ^ uVar17) % 0xf0 + 10);
  memset(_Dst_00,0,0x4000);
  local_108 = ZEXT416(param_2);
  auVar59 = vpinsrd_avx(local_108,param_2 + 1 >> 0x10,1);
  auVar57 = vpsrld_avx(ZEXT416(param_2),0x10);
  auVar57 = vpinsrd_avx(auVar57,param_2 + 1,1);
  local_1ac = 0;
  local_f8._4_4_ = DAT_1805019e0;
  local_f8._0_4_ = DAT_1805019e0;
  local_f8._8_4_ = DAT_1805019e0;
  local_f8._12_4_ = DAT_1805019e0;
  auVar59 = auVar59 ^ auVar57 ^ local_f8;
  auVar57 = vpslld_avx(auVar59,3);
  auVar59 = vpaddd_avx(auVar59,auVar57);
  auVar57 = vpsrld_avx(auVar59,4);
  local_188._4_4_ = DAT_1805019e4;
  local_188._0_4_ = DAT_1805019e4;
  local_188._8_4_ = DAT_1805019e4;
  local_188._12_4_ = DAT_1805019e4;
  auVar59 = vpmulld_avx(auVar57 ^ auVar59,local_188);
  auVar58 = vpsrld_avx(auVar59,0xf);
  auVar58 = auVar58 ^ auVar59;
  local_118._4_4_ = DAT_180501a70;
  local_118._0_4_ = DAT_180501a70;
  local_118._8_4_ = DAT_180501a70;
  local_118._12_4_ = DAT_180501a70;
  auVar59 = vpshufd_avx(auVar58,0xf5);
  auVar59 = vpmuludq_avx(auVar59,local_118);
  auVar57 = vpmuludq_avx(auVar58,local_118);
  auVar57 = vpshufd_avx(auVar57,0xf5);
  auVar59 = vpblendd_avx2(auVar57,auVar59,10);
  auVar59 = vpsrld_avx(auVar59,7);
  local_128._4_4_ = DAT_180501ba0;
  local_128._0_4_ = DAT_180501ba0;
  local_128._8_4_ = DAT_180501ba0;
  local_128._12_4_ = DAT_180501ba0;
  auVar59 = vpmulld_avx(auVar59,local_128);
  auVar59 = vpsubd_avx(auVar58,auVar59);
  local_138._4_4_ = DAT_180501b14;
  local_138._0_4_ = DAT_180501b14;
  local_138._8_4_ = DAT_180501b14;
  local_138._12_4_ = DAT_180501b14;
  auVar59 = vpaddd_avx(auVar59,local_138);
  auVar59 = vcvtdq2ps_avx(auVar59);
  local_1a8 = vmovlps_avx(auVar59);
  local_19c = 0;
  local_198 = vmovlps_avx(auVar59);
  local_18c = 0;
  local_1a0 = fVar65;
  local_190 = fVar65;
  FUN_1804825a0(param_1,&local_1ac,1,1,0xffffffff,8,6,0xb);
  FUN_1804825a0(param_1,&local_1ac,0,2,0xffffffff,10,4,10);
  fVar85 = DAT_180502304;
  fVar61 = DAT_1804fe518;
  fVar67 = DAT_1804fb6e8;
  fVar62 = DAT_1804fb6e0;
  uVar17 = *(uint *)((longlong)param_1 + 4);
  uVar1 = *(uint *)(param_1 + 1);
  uVar44 = uVar17 * uVar1;
  uVar46 = (ulonglong)uVar44;
  fVar65 = (float)local_198 - (float)local_1a8;
  fVar8 = local_198._4_4_ - local_1a8._4_4_;
  fVar9 = local_190 - local_1a0;
  uVar2 = *(uint *)((longlong)param_1 + 0xc);
  uVar41 = (ulonglong)(int)uVar2;
  lVar26 = (longlong)(int)uVar17;
  uVar24 = (ulonglong)uVar44;
  fVar78 = (float)(local_19c - local_1ac);
  auVar59 = ZEXT416((uint)fVar9);
  uVar42 = uVar41;
  if (local_19c - local_1ac == 0) {
    auVar89 = ZEXT1664(auVar59);
    if (local_18c == 1) {
      bVar52 = 0 < (int)uVar1;
      unaff_R13 = CONCAT71((int7)(unaff_R13 >> 8),0 < (int)uVar2 && bVar52);
      puVar31 = param_1 + 3;
      puVar30 = (undefined8 *)((ulonglong)(uVar44 * 2) * 3);
      lVar49 = uVar24 * 3;
      uVar27 = 2;
      uVar36 = 0x78f763ae;
      do {
        uVar18 = (uint)uVar36;
        if ((longlong)uVar27 < lVar26) {
          if (0 < (int)uVar2 && bVar52) {
            uVar21 = (uVar18 + 0xb3b56bb4 >> 0xd ^ uVar18 + 0xb3b56bb4) * 0x4bf19f61;
            fVar86 = fVar85 + fVar61 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) * fVar62;
            *(char *)((longlong)puVar31 + -2) = (char)(int)(fVar86 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar31 + -1) = (char)(int)(local_1a8._4_4_ * fVar86 * fVar67);
            *(char *)puVar31 = (char)(int)(local_1a0 * fVar86 * fVar67);
            bVar20 = (byte)uVar27 & 0x3f;
            _Dst_00[uVar27 >> 6] =
                 _Dst_00[uVar27 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
          if (1 < (int)uVar2 && bVar52) {
            uVar21 = (uVar18 + 0xd9dab5da >> 0xd ^ uVar18 + 0xd9dab5da) * 0x4bf19f61;
            fVar86 = fVar85 + fVar61 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) * fVar62;
            uVar50 = uVar24 + uVar27;
            *(char *)((longlong)puVar31 + lVar49 + -2) =
                 (char)(int)(fVar86 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar31 + lVar49 + -1) =
                 (char)(int)(local_1a8._4_4_ * fVar86 * fVar67);
            *(char *)((longlong)puVar31 + lVar49) = (char)(int)(local_1a0 * fVar86 * fVar67);
            if (0x1ffff < uVar50) goto LAB_1804683c0;
            bVar20 = (byte)uVar50 & 0x3f;
            _Dst_00[uVar50 >> 6] =
                 _Dst_00[uVar50 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
          if (2 < (int)uVar2 && bVar52) {
            uVar21 = ((uint)(uVar36 >> 0xd) ^ uVar18) * 0x4bf19f61;
            fVar86 = fVar85 + fVar61 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) * fVar62;
            uVar36 = uVar44 * 2 + uVar27;
            *(char *)((longlong)puVar31 + -2 + (longlong)puVar30) =
                 (char)(int)(fVar86 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar31 + -1 + (longlong)puVar30) =
                 (char)(int)(local_1a8._4_4_ * fVar86 * fVar67);
            *(char *)((longlong)puVar31 + (longlong)puVar30) =
                 (char)(int)(local_1a0 * fVar86 * fVar67);
            if (0x1ffff < uVar36) goto LAB_1804683c0;
            bVar20 = (byte)uVar36 & 0x3f;
            _Dst_00[uVar36 >> 6] =
                 _Dst_00[uVar36 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
        }
        uVar27 = uVar27 + 1;
        uVar36 = (ulonglong)(uVar18 + 0x165667b1);
        puVar31 = (undefined8 *)((longlong)puVar31 + 3);
      } while (uVar27 != 8);
    }
    else {
      uVar18 = uVar44 * 2;
      uVar27 = (ulonglong)uVar18;
      uVar36 = 0;
      uVar16 = (undefined1)(int)((float)local_1a8 * DAT_1804fb6e8);
      uVar32 = (undefined1)(int)(local_1a8._4_4_ * DAT_1804fb6e8);
      uVar37 = (undefined1)(int)(local_1a0 * DAT_1804fb6e8);
      if ((2 < (int)uVar17 && 0 < (int)uVar1) && 0 < (int)uVar2) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xfb;
        *(undefined1 *)((longlong)param_1 + 0x16) = uVar16;
        *(undefined1 *)((longlong)param_1 + 0x17) = uVar32;
        *(undefined1 *)(param_1 + 3) = uVar37;
        if (1 < uVar2) {
          uVar50 = uVar24 + 2;
          puVar30 = (undefined8 *)(uVar50 * 3);
          *(undefined1 *)((longlong)_Dst + (longlong)puVar30) = uVar16;
          *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar30) = uVar32;
          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = uVar37;
          if (0x1fffd < uVar44) goto LAB_1804683c0;
          uVar36 = uVar50 >> 6;
          bVar20 = (byte)uVar50 & 0x3f;
          _Dst_00[uVar36] = _Dst_00[uVar36] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20)
          ;
          if (2 < uVar2) {
            uVar36 = uVar27 + 2;
            puVar30 = (undefined8 *)(uVar36 * 3);
            *(undefined1 *)((longlong)_Dst + (longlong)puVar30) = uVar16;
            *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar30) = uVar32;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = uVar37;
            if (0x1fffd < uVar18) goto LAB_1804683c0;
            bVar20 = (byte)uVar36 & 0x3e;
            uVar36 = uVar36 >> 6;
            _Dst_00[uVar36] =
                 _Dst_00[uVar36] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
        }
      }
      uVar36 = uVar36 & 0xffffffffffffff00;
      if ((3 < (int)uVar17 && 0 < (int)uVar1) && 0 < (int)uVar2) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xf7;
        *(undefined1 *)((longlong)param_1 + 0x19) = uVar16;
        *(undefined1 *)((longlong)param_1 + 0x1a) = uVar32;
        *(undefined1 *)((longlong)param_1 + 0x1b) = uVar37;
        if (1 < uVar2) {
          uVar50 = uVar24 + 3;
          puVar30 = (undefined8 *)(uVar50 * 3);
          *(undefined1 *)((longlong)_Dst + (longlong)puVar30) = uVar16;
          *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar30) = uVar32;
          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = uVar37;
          if (0x1fffc < uVar44) goto LAB_1804683c0;
          uVar36 = uVar50 >> 6;
          bVar20 = (byte)uVar50 & 0x3f;
          _Dst_00[uVar36] = _Dst_00[uVar36] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20)
          ;
          if (2 < uVar2) {
            uVar36 = uVar27 + 3;
            puVar30 = (undefined8 *)(uVar36 * 3);
            *(undefined1 *)((longlong)_Dst + (longlong)puVar30) = uVar16;
            *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar30) = uVar32;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = uVar37;
            if (0x1fffc < uVar18) goto LAB_1804683c0;
            bVar20 = (byte)uVar36 & 0x3f;
            uVar36 = uVar36 >> 6;
            _Dst_00[uVar36] =
                 _Dst_00[uVar36] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
        }
      }
      uVar36 = uVar36 & 0xffffffffffffff00;
      if ((4 < (int)uVar17 && 0 < (int)uVar1) && 0 < (int)uVar2) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xef;
        *(undefined1 *)((longlong)param_1 + 0x1c) = uVar16;
        *(undefined1 *)((longlong)param_1 + 0x1d) = uVar32;
        *(undefined1 *)((longlong)param_1 + 0x1e) = uVar37;
        if (1 < uVar2) {
          uVar50 = uVar24 + 4;
          puVar30 = (undefined8 *)(uVar50 * 3);
          *(undefined1 *)((longlong)_Dst + (longlong)puVar30) = uVar16;
          *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar30) = uVar32;
          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = uVar37;
          if (0x1fffb < uVar44) goto LAB_1804683c0;
          uVar36 = uVar50 >> 6;
          bVar20 = (byte)uVar50 & 0x3f;
          _Dst_00[uVar36] = _Dst_00[uVar36] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20)
          ;
          if (2 < uVar2) {
            uVar36 = uVar27 + 4;
            puVar30 = (undefined8 *)(uVar36 * 3);
            *(undefined1 *)((longlong)_Dst + (longlong)puVar30) = uVar16;
            *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar30) = uVar32;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = uVar37;
            if (0x1fffb < uVar18) goto LAB_1804683c0;
            bVar20 = (byte)uVar36 & 0x3e;
            uVar36 = uVar36 >> 6;
            _Dst_00[uVar36] =
                 _Dst_00[uVar36] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
        }
      }
      uVar36 = uVar36 & 0xffffffffffffff00;
      if ((5 < (int)uVar17 && 0 < (int)uVar1) && 0 < (int)uVar2) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xdf;
        *(undefined1 *)((longlong)param_1 + 0x1f) = uVar16;
        *(undefined1 *)(param_1 + 4) = uVar32;
        *(undefined1 *)((longlong)param_1 + 0x21) = uVar37;
        if (1 < uVar2) {
          uVar50 = uVar24 + 5;
          puVar30 = (undefined8 *)(uVar50 * 3);
          *(undefined1 *)((longlong)_Dst + (longlong)puVar30) = uVar16;
          *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar30) = uVar32;
          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = uVar37;
          if (0x1fffa < uVar44) goto LAB_1804683c0;
          uVar36 = uVar50 >> 6;
          bVar20 = (byte)uVar50 & 0x3f;
          _Dst_00[uVar36] = _Dst_00[uVar36] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20)
          ;
          if (2 < uVar2) {
            uVar36 = uVar27 + 5;
            puVar30 = (undefined8 *)(uVar36 * 3);
            *(undefined1 *)((longlong)_Dst + (longlong)puVar30) = uVar16;
            *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar30) = uVar32;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = uVar37;
            if (0x1fffa < uVar18) goto LAB_1804683c0;
            bVar20 = (byte)uVar36 & 0x3f;
            uVar36 = uVar36 >> 6;
            _Dst_00[uVar36] =
                 _Dst_00[uVar36] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
        }
      }
      uVar36 = uVar36 & 0xffffffffffffff00;
      if ((6 < (int)uVar17 && 0 < (int)uVar1) && 0 < (int)uVar2) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xbf;
        *(undefined1 *)((longlong)param_1 + 0x22) = uVar16;
        *(undefined1 *)((longlong)param_1 + 0x23) = uVar32;
        *(undefined1 *)((longlong)param_1 + 0x24) = uVar37;
        if (1 < uVar2) {
          uVar50 = uVar24 + 6;
          puVar30 = (undefined8 *)(uVar50 * 3);
          *(undefined1 *)((longlong)_Dst + (longlong)puVar30) = uVar16;
          *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar30) = uVar32;
          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = uVar37;
          if (0x1fff9 < uVar44) goto LAB_1804683c0;
          uVar36 = uVar50 >> 6;
          bVar20 = (byte)uVar50 & 0x3f;
          _Dst_00[uVar36] = _Dst_00[uVar36] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20)
          ;
          if (2 < uVar2) {
            uVar36 = uVar27 + 6;
            puVar30 = (undefined8 *)(uVar36 * 3);
            *(undefined1 *)((longlong)_Dst + (longlong)puVar30) = uVar16;
            *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar30) = uVar32;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = uVar37;
            if (0x1fff9 < uVar18) goto LAB_1804683c0;
            bVar20 = (byte)uVar36 & 0x3e;
            uVar36 = uVar36 >> 6;
            _Dst_00[uVar36] =
                 _Dst_00[uVar36] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
        }
      }
      puVar30 = (undefined8 *)
                CONCAT71((int7)(uVar36 >> 8),(7 < (int)uVar17 && 0 < (int)uVar1) && 0 < (int)uVar2);
      if ((7 < (int)uVar17 && 0 < (int)uVar1) && 0 < (int)uVar2) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0x7f;
        *(undefined1 *)((longlong)param_1 + 0x25) = uVar16;
        *(undefined1 *)((longlong)param_1 + 0x26) = uVar32;
        *(undefined1 *)((longlong)param_1 + 0x27) = uVar37;
        if (1 < uVar2) {
          uVar24 = uVar24 + 7;
          lVar49 = uVar24 * 3;
          *(undefined1 *)((longlong)_Dst + lVar49) = uVar16;
          *(undefined1 *)((longlong)param_1 + lVar49 + 0x11) = uVar32;
          *(undefined1 *)((longlong)param_1 + lVar49 + 0x12) = uVar37;
          if (0x1fff8 < uVar44) goto LAB_1804683c0;
          bVar20 = (byte)uVar24 & 0x3f;
          _Dst_00[uVar24 >> 6] =
               _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          if (2 < uVar2) {
            uVar27 = uVar27 + 7;
            puVar30 = (undefined8 *)(uVar27 * 3);
            *(undefined1 *)((longlong)_Dst + (longlong)puVar30) = uVar16;
            *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar30) = uVar32;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = uVar37;
            if (0x1fff8 < uVar18) goto LAB_1804683c0;
            bVar20 = (byte)uVar27 & 0x3f;
            _Dst_00[uVar27 >> 6] =
                 _Dst_00[uVar27 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
        }
      }
    }
  }
  else {
    fVar79 = (float)-local_1ac / fVar78;
    fVar86 = (float)local_1a8 + fVar65 * fVar79;
    fVar87 = local_1a8._4_4_ + fVar79 * fVar8;
    fVar79 = local_1a0 + fVar9 * fVar79;
    fVar54 = (float)(1 - local_1ac) / fVar78;
    fVar66 = (float)local_1a8 + fVar65 * fVar54;
    fVar5 = local_1a8._4_4_ + fVar54 * fVar8;
    fVar54 = local_1a0 + fVar9 * fVar54;
    fVar55 = (float)(2 - local_1ac) / fVar78;
    auVar89 = ZEXT1664(auVar59);
    fVar6 = (float)local_1a8 + fVar65 * fVar55;
    fVar7 = local_1a8._4_4_ + fVar55 * fVar8;
    fVar55 = local_1a0 + fVar9 * fVar55;
    puVar30 = param_1 + 3;
    unaff_R13 = (ulonglong)(uVar44 * 2) * 3;
    lVar49 = uVar24 * 3;
    uVar27 = 2;
    uVar36 = 0x78f763ae;
    do {
      uVar18 = (uint)uVar36;
      if (local_1ac < 0) {
        if (local_19c < 1) {
          fVar60 = (float)local_198;
          fVar56 = local_198._4_4_;
          fVar84 = local_190;
          if (local_18c == 1) {
            uVar21 = (uVar18 + 0xb3b56bb4 >> 0xd ^ uVar18 + 0xb3b56bb4) * 0x4bf19f61;
            fVar84 = fVar61 * fVar62 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) + fVar85;
            fVar60 = fVar84 * (float)local_198;
            fVar56 = fVar84 * local_198._4_4_;
            fVar84 = fVar84 * local_190;
          }
        }
        else {
          fVar60 = fVar86;
          fVar56 = fVar87;
          fVar84 = fVar79;
          if (local_18c == 1) {
            uVar21 = (uVar18 + 0xb3b56bb4 >> 0xd ^ uVar18 + 0xb3b56bb4) * 0x4bf19f61;
            fVar84 = fVar61 * fVar62 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) + fVar85;
            fVar60 = fVar84 * fVar86;
            fVar56 = fVar84 * fVar87;
            fVar84 = fVar84 * fVar79;
          }
        }
      }
      else {
        fVar60 = (float)local_1a8;
        fVar56 = local_1a8._4_4_;
        fVar84 = local_1a0;
        if (local_18c == 1) {
          uVar21 = (uVar18 + 0xb3b56bb4 >> 0xd ^ uVar18 + 0xb3b56bb4) * 0x4bf19f61;
          fVar84 = fVar61 * fVar62 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) + fVar85;
          fVar60 = fVar84 * (float)local_1a8;
          fVar56 = fVar84 * local_1a8._4_4_;
          fVar84 = fVar84 * local_1a0;
        }
      }
      bVar52 = (longlong)uVar27 < lVar26;
      bVar3 = 0 < (int)uVar1;
      if (0 < (int)uVar2 && (bVar3 && bVar52)) {
        *(char *)((longlong)puVar30 + -2) = (char)(int)(fVar60 * fVar67);
        *(char *)((longlong)puVar30 + -1) = (char)(int)(fVar56 * fVar67);
        *(char *)puVar30 = (char)(int)(fVar84 * fVar67);
        bVar20 = (byte)uVar27 & 0x3f;
        _Dst_00[uVar27 >> 6] =
             _Dst_00[uVar27 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
      }
      if (local_1ac < 1) {
        if (local_19c < 2) {
          fVar60 = (float)local_198;
          fVar56 = local_198._4_4_;
          fVar84 = local_190;
          if (local_18c == 1) {
            uVar21 = (uVar18 + 0xd9dab5da >> 0xd ^ uVar18 + 0xd9dab5da) * 0x4bf19f61;
            fVar84 = fVar61 * fVar62 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) + fVar85;
            fVar60 = fVar84 * (float)local_198;
            fVar56 = fVar84 * local_198._4_4_;
            fVar84 = fVar84 * local_190;
          }
        }
        else {
          fVar60 = fVar66;
          fVar56 = fVar5;
          fVar84 = fVar54;
          if (local_18c == 1) {
            uVar21 = (uVar18 + 0xd9dab5da >> 0xd ^ uVar18 + 0xd9dab5da) * 0x4bf19f61;
            fVar84 = fVar61 * fVar62 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) + fVar85;
            fVar60 = fVar84 * fVar66;
            fVar56 = fVar84 * fVar5;
            fVar84 = fVar84 * fVar54;
          }
        }
      }
      else {
        fVar60 = (float)local_1a8;
        fVar56 = local_1a8._4_4_;
        fVar84 = local_1a0;
        if (local_18c == 1) {
          uVar21 = (uVar18 + 0xd9dab5da >> 0xd ^ uVar18 + 0xd9dab5da) * 0x4bf19f61;
          fVar84 = fVar61 * fVar62 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) + fVar85;
          fVar60 = fVar84 * (float)local_1a8;
          fVar56 = fVar84 * local_1a8._4_4_;
          fVar84 = fVar84 * local_1a0;
        }
      }
      if (1 < (int)uVar2 && (bVar3 && bVar52)) {
        uVar50 = uVar24 + uVar27;
        *(char *)((longlong)puVar30 + lVar49 + -2) = (char)(int)(fVar60 * fVar67);
        *(char *)((longlong)puVar30 + lVar49 + -1) = (char)(int)(fVar56 * fVar67);
        *(char *)((longlong)puVar30 + lVar49) = (char)(int)(fVar84 * fVar67);
        if (0x1ffff < uVar50) goto LAB_1804683c0;
        bVar20 = (byte)uVar50 & 0x3f;
        _Dst_00[uVar50 >> 6] =
             _Dst_00[uVar50 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
      }
      if (local_1ac < 2) {
        if (local_19c < 3) {
          fVar60 = (float)local_198;
          fVar56 = local_198._4_4_;
          fVar84 = local_190;
          if (local_18c == 1) {
            uVar21 = ((uint)(uVar36 >> 0xd) ^ uVar18) * 0x4bf19f61;
            fVar84 = fVar61 * fVar62 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) + fVar85;
            fVar60 = fVar84 * (float)local_198;
            fVar56 = fVar84 * local_198._4_4_;
            fVar84 = fVar84 * local_190;
          }
        }
        else {
          fVar60 = fVar6;
          fVar56 = fVar7;
          fVar84 = fVar55;
          if (local_18c == 1) {
            uVar21 = ((uint)(uVar36 >> 0xd) ^ uVar18) * 0x4bf19f61;
            fVar84 = fVar61 * fVar62 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) + fVar85;
            fVar60 = fVar84 * fVar6;
            fVar56 = fVar84 * fVar7;
            fVar84 = fVar84 * fVar55;
          }
        }
      }
      else {
        fVar60 = (float)local_1a8;
        fVar56 = local_1a8._4_4_;
        fVar84 = local_1a0;
        if (local_18c == 1) {
          uVar21 = ((uint)(uVar36 >> 0xd) ^ uVar18) * 0x4bf19f61;
          fVar84 = fVar61 * fVar62 * (float)((uVar21 >> 0x10 ^ uVar21) % 999) + fVar85;
          fVar60 = fVar84 * (float)local_1a8;
          fVar56 = fVar84 * local_1a8._4_4_;
          fVar84 = fVar84 * local_1a0;
        }
      }
      if ((bVar3 && bVar52) && 2 < (int)uVar2) {
        uVar36 = uVar44 * 2 + uVar27;
        *(char *)((longlong)puVar30 + (unaff_R13 - 2)) = (char)(int)(fVar60 * fVar67);
        *(char *)((longlong)puVar30 + (unaff_R13 - 1)) = (char)(int)(fVar56 * fVar67);
        *(char *)((longlong)puVar30 + unaff_R13) = (char)(int)(fVar84 * fVar67);
        if (0x1ffff < uVar36) goto LAB_1804683c0;
        bVar20 = (byte)uVar36 & 0x3f;
        _Dst_00[uVar36 >> 6] =
             _Dst_00[uVar36 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
      }
      uVar27 = uVar27 + 1;
      uVar36 = (ulonglong)(uVar18 + 0x165667b1);
      puVar30 = (undefined8 *)((longlong)puVar30 + 3);
    } while (uVar27 != 8);
  }
  fVar85 = DAT_180502304;
  fVar61 = DAT_1804fe518;
  fVar67 = DAT_1804fb6e8;
  fVar62 = DAT_1804fb6e0;
  auVar89 = ZEXT1664(auVar59);
  uVar18 = (param_2 + 6 >> 0x10 ^ param_2 + 6 ^ 0x3d) * 9;
  uVar18 = (uVar18 >> 4 ^ uVar18) * 0x27d4eb2d;
  uVar18 = uVar18 >> 0xf ^ uVar18;
  if (local_19c == local_1ac) {
    uVar18 = uVar18 & 1;
    uVar27 = (ulonglong)(uVar18 ^ 3);
    if (local_18c == 1) {
      bVar52 = 0 < (int)uVar1;
      local_168 = (ulonglong)(uVar44 * 8);
      uVar21 = (uVar18 ^ 3) * 0x165667b1 + 0xb05070a;
      local_170 = (uVar27 + local_168) * 3;
      lVar49 = (uVar27 + uVar44 * 7) * 3;
      lVar10 = (uVar27 + uVar44 * 6) * 3;
      puVar30 = (undefined8 *)((uVar27 + uVar44 * 5) * 3);
      unaff_R13 = (uVar27 + uVar44 * 4) * 3;
      lVar11 = (uVar27 + uVar44 * 3) * 3;
      puVar31 = param_1;
      do {
        if ((longlong)uVar27 < lVar26) {
          if (3 < (int)uVar2 && bVar52) {
            uVar19 = (uVar21 + 0x676ad768 >> 0xd ^ uVar21 + 0x676ad768) * 0x4bf19f61;
            fVar65 = (float)((uVar19 >> 0x10 ^ uVar19) % 999) * fVar62 * fVar61 + fVar85;
            uVar24 = uVar44 * 3 + uVar27;
            *(char *)((longlong)puVar31 + lVar11 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar31 + lVar11 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar31 + lVar11 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar24) goto LAB_1804683c0;
            bVar20 = (byte)uVar24 & 0x3f;
            _Dst_00[uVar24 >> 6] =
                 _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
          if (4 < (int)uVar2 && bVar52) {
            uVar19 = (uVar21 + 0x8d90218e >> 0xd ^ uVar21 + 0x8d90218e) * 0x4bf19f61;
            fVar65 = (float)((uVar19 >> 0x10 ^ uVar19) % 999) * fVar62 * fVar61 + fVar85;
            uVar24 = uVar44 * 4 + uVar27;
            *(char *)((longlong)puVar31 + unaff_R13 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar31 + unaff_R13 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar31 + unaff_R13 + 0x12) =
                 (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar24) goto LAB_1804683c0;
            bVar20 = (byte)uVar24 & 0x3f;
            _Dst_00[uVar24 >> 6] =
                 _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
          if (5 < (int)uVar2 && bVar52) {
            uVar19 = (uVar21 + 0xb3b56bb4 >> 0xd ^ uVar21 + 0xb3b56bb4) * 0x4bf19f61;
            fVar65 = (float)((uVar19 >> 0x10 ^ uVar19) % 999) * fVar62 * fVar61 + fVar85;
            uVar24 = uVar44 * 5 + uVar27;
            *(char *)((longlong)(puVar31 + 2) + (longlong)puVar30) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar31 + 0x11 + (longlong)puVar30) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar31 + 0x12 + (longlong)puVar30) =
                 (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar24) goto LAB_1804683c0;
            bVar20 = (byte)uVar24 & 0x3f;
            _Dst_00[uVar24 >> 6] =
                 _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
          if (6 < (int)uVar2 && bVar52) {
            uVar19 = (uVar21 + 0xd9dab5da >> 0xd ^ uVar21 + 0xd9dab5da) * 0x4bf19f61;
            fVar65 = (float)((uVar19 >> 0x10 ^ uVar19) % 999) * fVar62 * fVar61 + fVar85;
            uVar24 = uVar44 * 6 + uVar27;
            *(char *)((longlong)puVar31 + lVar10 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar31 + lVar10 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar31 + lVar10 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar24) goto LAB_1804683c0;
            bVar20 = (byte)uVar24 & 0x3f;
            _Dst_00[uVar24 >> 6] =
                 _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
          if (7 < (int)uVar2 && bVar52) {
            uVar19 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
            fVar65 = (float)((uVar19 >> 0x10 ^ uVar19) % 999) * fVar62 * fVar61 + fVar85;
            uVar24 = uVar44 * 7 + uVar27;
            *(char *)((longlong)puVar31 + lVar49 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar31 + lVar49 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar31 + lVar49 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar24) goto LAB_1804683c0;
            bVar20 = (byte)uVar24 & 0x3f;
            _Dst_00[uVar24 >> 6] =
                 _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
          if (8 < (int)uVar2 && bVar52) {
            uVar19 = (uVar21 + 0x26254a26 >> 0xd ^ uVar21 + 0x26254a26) * 0x4bf19f61;
            fVar65 = (float)((uVar19 >> 0x10 ^ uVar19) % 999) * fVar62 * fVar61 + fVar85;
            uVar24 = local_168 + uVar27;
            *(char *)((longlong)puVar31 + local_170 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar31 + local_170 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar31 + local_170 + 0x12) =
                 (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar24) goto LAB_1804683c0;
            bVar20 = (byte)uVar24 & 0x3f;
            _Dst_00[uVar24 >> 6] =
                 _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          }
        }
        uVar27 = uVar27 + 1;
        uVar21 = uVar21 + 0x165667b1;
        puVar31 = (undefined8 *)((longlong)puVar31 + 3);
      } while (uVar18 + 7 != (int)uVar27);
    }
    else {
      fVar65 = (float)local_1a8 * DAT_1804fb6e8;
      fVar8 = local_1a8._4_4_ * DAT_1804fb6e8;
      fVar9 = local_1a0 * DAT_1804fb6e8;
      puVar30 = (undefined8 *)(ulonglong)(uVar44 * 3);
      lVar49 = (uVar44 * 8 + uVar27) * 3;
      lVar10 = (uVar27 + uVar44 * 7) * 3;
      lVar11 = (uVar27 + uVar44 * 6) * 3;
      lVar12 = (uVar27 + uVar44 * 5) * 3;
      lVar13 = (uVar27 + uVar44 * 4) * 3;
      lVar14 = (uVar27 + (longlong)puVar30) * 3;
      unaff_R13 = (ulonglong)uVar18 + 7;
      puVar31 = param_1;
      do {
        if ((0 < (int)uVar1 && 3 < (int)uVar2) && (longlong)uVar27 < lVar26) {
          uVar24 = (longlong)puVar30 + uVar27;
          uVar16 = (undefined1)(int)fVar65;
          *(undefined1 *)((longlong)puVar31 + lVar14 + 0x10) = uVar16;
          uVar32 = (undefined1)(int)fVar8;
          *(undefined1 *)((longlong)puVar31 + lVar14 + 0x11) = uVar32;
          uVar37 = (undefined1)(int)fVar9;
          *(undefined1 *)((longlong)puVar31 + lVar14 + 0x12) = uVar37;
          if (0x1ffff < uVar24) goto LAB_1804683c0;
          bVar20 = (byte)uVar24 & 0x3f;
          _Dst_00[uVar24 >> 6] =
               _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          if (4 < uVar2) {
            uVar24 = uVar44 * 4 + uVar27;
            *(undefined1 *)((longlong)puVar31 + lVar13 + 0x10) = uVar16;
            *(undefined1 *)((longlong)puVar31 + lVar13 + 0x11) = uVar32;
            *(undefined1 *)((longlong)puVar31 + lVar13 + 0x12) = uVar37;
            if (0x1ffff < uVar24) goto LAB_1804683c0;
            bVar20 = (byte)uVar24 & 0x3f;
            _Dst_00[uVar24 >> 6] =
                 _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
            if (5 < uVar2) {
              uVar24 = uVar44 * 5 + uVar27;
              *(undefined1 *)((longlong)puVar31 + lVar12 + 0x10) = uVar16;
              *(undefined1 *)((longlong)puVar31 + lVar12 + 0x11) = uVar32;
              *(undefined1 *)((longlong)puVar31 + lVar12 + 0x12) = uVar37;
              if (0x1ffff < uVar24) goto LAB_1804683c0;
              bVar20 = (byte)uVar24 & 0x3f;
              _Dst_00[uVar24 >> 6] =
                   _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
              if (6 < uVar2) {
                uVar24 = uVar44 * 6 + uVar27;
                *(undefined1 *)((longlong)puVar31 + lVar11 + 0x10) = uVar16;
                *(undefined1 *)((longlong)puVar31 + lVar11 + 0x11) = uVar32;
                *(undefined1 *)((longlong)puVar31 + lVar11 + 0x12) = uVar37;
                if (0x1ffff < uVar24) goto LAB_1804683c0;
                bVar20 = (byte)uVar24 & 0x3f;
                _Dst_00[uVar24 >> 6] =
                     _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
                if (7 < uVar2) {
                  uVar24 = uVar44 * 7 + uVar27;
                  *(undefined1 *)((longlong)puVar31 + lVar10 + 0x10) = uVar16;
                  *(undefined1 *)((longlong)puVar31 + lVar10 + 0x11) = uVar32;
                  *(undefined1 *)((longlong)puVar31 + lVar10 + 0x12) = uVar37;
                  if (0x1ffff < uVar24) goto LAB_1804683c0;
                  bVar20 = (byte)uVar24 & 0x3f;
                  _Dst_00[uVar24 >> 6] =
                       _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20)
                  ;
                  if (8 < uVar2) {
                    uVar24 = uVar44 * 8 + uVar27;
                    *(undefined1 *)((longlong)puVar31 + lVar49 + 0x10) = uVar16;
                    *(undefined1 *)((longlong)puVar31 + lVar49 + 0x11) = uVar32;
                    *(undefined1 *)((longlong)puVar31 + lVar49 + 0x12) = uVar37;
                    if (0x1ffff < uVar24) goto LAB_1804683c0;
                    bVar20 = (byte)uVar24 & 0x3f;
                    _Dst_00[uVar24 >> 6] =
                         _Dst_00[uVar24 >> 6] &
                         (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
                  }
                }
              }
            }
          }
        }
        uVar27 = uVar27 + 1;
        puVar31 = (undefined8 *)((longlong)puVar31 + 3);
      } while ((int)unaff_R13 != (int)uVar27);
    }
  }
  else {
    uVar18 = uVar18 & 1;
    uVar21 = uVar18 ^ 3;
    uVar27 = (ulonglong)uVar21;
    uVar21 = uVar21 * 0x165667b1 + 0x726fde72;
    do {
      lVar49 = 3;
      uVar19 = uVar44 * 3;
      uVar33 = uVar21;
      do {
        puVar30 = (undefined8 *)(ulonglong)uVar19;
        if (local_1ac < lVar49) {
          if (lVar49 < local_19c) {
            fVar79 = (float)((int)lVar49 - local_1ac) / fVar78;
            fVar86 = (float)local_1a8 + fVar65 * fVar79;
            fVar87 = local_1a8._4_4_ + fVar79 * fVar8;
            fVar79 = local_1a0 + fVar9 * fVar79;
            if (local_18c == 1) {
              uVar38 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
              uVar38 = uVar38 >> 0x10 ^ uVar38;
              unaff_R13 = (ulonglong)(uVar38 / 999);
              fVar66 = fVar85 + (float)(uVar38 % 999) * fVar62 * fVar61;
              fVar86 = fVar86 * fVar66;
              fVar87 = fVar87 * fVar66;
              fVar79 = fVar66 * fVar79;
            }
          }
          else {
            fVar86 = (float)local_198;
            fVar87 = local_198._4_4_;
            fVar79 = local_190;
            if (local_18c == 1) {
              uVar38 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
              uVar38 = uVar38 >> 0x10 ^ uVar38;
              unaff_R13 = (ulonglong)(uVar38 / 999);
              fVar79 = fVar85 + (float)(uVar38 % 999) * fVar62 * fVar61;
              fVar86 = fVar79 * (float)local_198;
              fVar87 = fVar79 * local_198._4_4_;
              fVar79 = fVar79 * local_190;
            }
          }
        }
        else {
          fVar86 = (float)local_1a8;
          fVar87 = local_1a8._4_4_;
          fVar79 = local_1a0;
          if (local_18c == 1) {
            uVar38 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
            uVar38 = uVar38 >> 0x10 ^ uVar38;
            unaff_R13 = (ulonglong)(uVar38 / 999);
            fVar79 = fVar85 + (float)(uVar38 % 999) * fVar62 * fVar61;
            fVar86 = fVar79 * (float)local_1a8;
            fVar87 = local_1a8._4_4_ * fVar79;
            fVar79 = local_1a0 * fVar79;
          }
        }
        if (lVar49 < (longlong)uVar41 && ((longlong)uVar27 < lVar26 && 0 < (int)uVar1)) {
          unaff_R13 = (ulonglong)(uint)(int)(fVar87 * fVar67);
          uVar24 = (longlong)puVar30 + uVar27;
          lVar10 = uVar24 * 3;
          *(char *)((longlong)_Dst + lVar10) = (char)(int)(fVar86 * fVar67);
          *(char *)((longlong)param_1 + lVar10 + 0x11) = (char)(int)(fVar87 * fVar67);
          *(char *)((longlong)param_1 + lVar10 + 0x12) = (char)(int)(fVar67 * fVar79);
          if (0x1ffff < uVar24) goto LAB_1804683c0;
          bVar20 = (byte)uVar24 & 0x3f;
          _Dst_00[uVar24 >> 6] =
               _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
        }
        lVar49 = lVar49 + 1;
        uVar33 = uVar33 + 0x26254a26;
        uVar19 = uVar19 + uVar44;
      } while (lVar49 != 9);
      uVar27 = uVar27 + 1;
      uVar21 = uVar21 + 0x165667b1;
    } while (uVar18 + 7 != (int)uVar27);
  }
  uVar18 = (param_2 + 7 >> 0x10 ^ param_2 + 7 ^ 0x3d) * 9;
  uVar18 = (uVar18 >> 4 ^ uVar18) * 0x27d4eb2d;
  uVar33 = (uVar18 >> 0xf ^ uVar18) & 1;
  uVar18 = (param_2 + 8 >> 0x10 ^ param_2 + 8 ^ 0x3d) * 9;
  uVar18 = (uVar18 >> 4 ^ uVar18) * 0x27d4eb2d;
  uVar18 = (uVar18 >> 0xf ^ uVar18) % 3;
  uVar21 = 9 - uVar18;
  uVar27 = (ulonglong)uVar21;
  uVar38 = uVar33 * 2 + 2 >> 1;
  uVar19 = 5 - uVar38;
  puVar30 = (undefined8 *)(ulonglong)uVar19;
  auVar89 = ZEXT1664(local_f8);
  if ((int)uVar19 < (int)uVar17 && 6 < (int)uVar1) {
    uVar28 = ((uVar1 * uVar21 + 6) * uVar17 - uVar33) + 4;
    uVar24 = uVar27;
    do {
      if ((int)uVar24 < (int)uVar2) {
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar28 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar28 * 3 + 0x12) = 0;
        if (0x1ffff < uVar28) goto LAB_1804683c0;
        bVar20 = (byte)uVar28 & 0x3f;
        _Dst_00[uVar28 >> 6] =
             _Dst_00[uVar28 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
      }
      uVar28 = uVar28 + uVar44;
      bVar52 = uVar24 < 10;
      uVar24 = uVar24 + 1;
    } while (bVar52);
  }
  if ((int)(6 - uVar38) < (int)uVar17 && 6 < (int)uVar1) {
    uVar28 = ((uVar1 * uVar21 + 6) * uVar17 - uVar33) + 5;
    uVar24 = uVar27;
    do {
      if ((int)uVar24 < (int)uVar2) {
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar28 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar28 * 3 + 0x12) = 0;
        if (0x1ffff < uVar28) goto LAB_1804683c0;
        bVar20 = (byte)uVar28 & 0x3f;
        _Dst_00[uVar28 >> 6] =
             _Dst_00[uVar28 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
      }
      uVar28 = uVar28 + uVar44;
      bVar52 = uVar24 < 10;
      uVar24 = uVar24 + 1;
    } while (bVar52);
  }
  uVar28 = uVar38 ^ 7;
  if (uVar28 != uVar19 + uVar33 * 2 + 2) {
    if ((int)uVar28 < (int)uVar17 && 6 < (int)uVar1) {
      uVar28 = uVar28 + (uVar1 * uVar21 + 6) * uVar17;
      uVar24 = uVar27;
      do {
        puVar30 = (undefined8 *)(ulonglong)uVar28;
        if ((int)uVar24 < (int)uVar2) {
          *(undefined2 *)((longlong)_Dst + (longlong)puVar30 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (longlong)puVar30 * 3 + 0x12) = 0;
          if (0x1ffff < uVar28) goto LAB_1804683c0;
          bVar20 = (byte)uVar28 & 0x3f;
          _Dst_00[uVar28 >> 6] =
               _Dst_00[uVar28 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
        }
        uVar28 = uVar28 + uVar44;
        bVar52 = uVar24 < 10;
        uVar24 = uVar24 + 1;
      } while (bVar52);
    }
    puVar30 = (undefined8 *)(ulonglong)(8 - uVar38);
    if ((int)(8 - uVar38) < (int)uVar17 && 6 < (int)uVar1) {
      uVar21 = ((uVar1 * uVar21 + 6) * uVar17 - uVar33) + 7;
      do {
        if ((int)uVar27 < (int)uVar2) {
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar21 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar21 * 3 + 0x12) = 0;
          if (0x1ffff < uVar21) goto LAB_1804683c0;
          bVar20 = (byte)uVar21 & 0x3f;
          puVar30 = (undefined8 *)(-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
          _Dst_00[uVar21 >> 6] = _Dst_00[uVar21 >> 6] & (ulonglong)puVar30;
        }
        uVar21 = uVar21 + uVar44;
        bVar52 = uVar27 < 10;
        uVar27 = uVar27 + 1;
      } while (bVar52);
    }
  }
  puVar31 = (undefined8 *)0x0;
  puVar30 = (undefined8 *)0x0;
  bVar20 = 0;
  unaff_R13 = (ulonglong)uVar17;
  if (4 < (int)uVar17) {
    uVar18 = 8 - uVar18;
    uVar27 = (ulonglong)uVar18;
    uVar44 = (uVar1 * uVar18 + 6) * uVar17;
    if ((6 < (int)uVar1) && ((int)uVar18 < (int)uVar2)) {
      uVar24 = (ulonglong)uVar44 + 4;
      *(undefined2 *)((longlong)_Dst + uVar24 * 3) = 0;
      *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 0;
      if (uVar44 - 0x1fffc < 0xfffe0000) goto LAB_1804683c0;
      bVar20 = (byte)uVar24 & 0x3f;
      _Dst_00[uVar24 >> 6] =
           _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
    }
    unaff_R13 = (ulonglong)uVar17;
    puVar30 = puVar31;
    if (uVar17 != 5) goto LAB_1804683c5;
    bVar20 = 0;
  }
LAB_180468416:
  do {
    uVar44 = (param_2 + 9 >> 0x10 ^ param_2 + 9 ^ 0x3d) * 9;
    uVar44 = (uVar44 >> 4 ^ uVar44) * 0x27d4eb2d;
    uVar44 = uVar44 >> 0xf ^ uVar44;
    uVar47 = uVar44 % 3;
    uVar19 = uVar44 % 3 + 1;
    auVar53._4_4_ = local_108._0_4_;
    auVar53._0_4_ = local_108._0_4_;
    auVar53._8_4_ = local_108._0_4_;
    auVar53._12_4_ = local_108._0_4_;
    auVar59 = vpaddd_avx(auVar53,_DAT_18052f370);
    auVar57 = vpsrld_avx(auVar59,0x10);
    auVar88 = auVar89._0_16_;
    auVar57 = auVar88 ^ auVar59 ^ auVar57;
    auVar59 = vpslld_avx(auVar57,3);
    auVar59 = vpaddd_avx(auVar57,auVar59);
    auVar57 = vpsrld_avx(auVar59,4);
    auVar59 = vpmulld_avx(auVar57 ^ auVar59,local_188);
    auVar58 = vpsrld_avx(auVar59,0xf);
    auVar58 = auVar58 ^ auVar59;
    auVar59 = vpshufd_avx(auVar58,0xf5);
    auVar57._4_4_ = DAT_1805019e8;
    auVar57._0_4_ = DAT_1805019e8;
    auVar57._8_4_ = DAT_1805019e8;
    auVar57._12_4_ = DAT_1805019e8;
    auVar59 = vpmuludq_avx(auVar59,auVar57);
    auVar57 = vpmuludq_avx(auVar58,auVar57);
    auVar57 = vpshufd_avx(auVar57,0xf5);
    auVar59 = vpblendd_avx2(auVar57,auVar59,10);
    auVar59 = vpsrld_avx(auVar59,5);
    auVar63._4_4_ = DAT_180501ac0;
    auVar63._0_4_ = DAT_180501ac0;
    auVar63._8_4_ = DAT_180501ac0;
    auVar63._12_4_ = DAT_180501ac0;
    auVar59 = vpmulld_avx(auVar59,auVar63);
    auVar59 = vpsubd_avx(auVar58,auVar59);
    auVar59 = vpaddd_avx(auVar59,local_138);
    auVar59 = vcvtdq2ps_avx(auVar59);
    uVar44 = (param_2 + 10 >> 0x10 ^ param_2 + 10 ^ 0x3d) * 9;
    uVar44 = (uVar44 >> 4 ^ uVar44) * 0x27d4eb2d;
    fVar65 = (float)((uVar44 >> 0xf ^ uVar44) % 100 + 10);
    uVar38 = (uVar47 < 2) + 3;
    uVar24 = (ulonglong)uVar38;
    iVar45 = (int)uVar46;
    uVar34 = iVar45 * uVar38;
    iVar22 = uVar1 * uVar38;
    iVar40 = (int)unaff_R13;
    uVar33 = iVar40 * (iVar22 + 1);
    uVar44 = iVar40 * (iVar22 + 2);
    iVar25 = iVar22 + 3;
    uVar18 = iVar40 * iVar25;
    iVar35 = iVar22 + 4;
    uVar39 = iVar40 * iVar35;
    uVar28 = iVar40 * (iVar22 + 5);
    uVar21 = (iVar22 + 6) * iVar40;
    iVar23 = iVar22 + 7;
    uVar48 = iVar40 * iVar23;
    uVar36 = (ulonglong)(uVar38 + uVar47 + 1);
    puVar30 = puVar31;
    do {
      unaff_R13 = (ulonglong)uVar48;
      uVar27 = (ulonglong)uVar33;
      iVar40 = (int)puVar30;
      uVar50 = uVar24;
      uVar29 = uVar34;
      if (iVar40 < (int)uVar17 && 0 < (int)uVar1) {
        do {
          if ((longlong)uVar50 < (longlong)uVar42) {
            *(undefined2 *)((longlong)_Dst + (ulonglong)uVar29 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar29 * 3 + 0x12) = 0;
            if (0x1ffff < uVar29) goto LAB_1804683c0;
            bVar4 = (byte)uVar29 & 0x3f;
            puVar30 = (undefined8 *)(-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
            _Dst_00[uVar29 >> 6] = _Dst_00[uVar29 >> 6] & (ulonglong)puVar30;
          }
          uVar50 = uVar50 + 1;
          uVar29 = uVar29 + iVar45;
        } while (uVar50 < uVar36);
        uVar50 = uVar27;
        uVar51 = uVar24;
        if (1 < (int)uVar1) {
          do {
            uVar29 = (uint)uVar50;
            if ((longlong)uVar51 < (longlong)uVar42) {
              puVar30 = (undefined8 *)(uVar50 * 3);
              *(undefined2 *)((longlong)_Dst + (longlong)puVar30) = 0;
              *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = 0;
              if (0x1ffff < uVar29) goto LAB_1804683c0;
              bVar4 = (byte)uVar50 & 0x3f;
              _Dst_00[uVar29 >> 6] =
                   _Dst_00[uVar29 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
            }
            uVar51 = uVar51 + 1;
            uVar50 = (ulonglong)(uVar29 + iVar45);
          } while (uVar51 < uVar36);
          uVar50 = uVar24;
          uVar29 = uVar44;
          if (2 < (int)uVar1) {
            do {
              if ((longlong)uVar50 < (longlong)uVar42) {
                puVar30 = (undefined8 *)((ulonglong)uVar29 * 3);
                *(undefined2 *)((longlong)_Dst + (longlong)puVar30) = 0;
                *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = 0;
                if (0x1ffff < uVar29) goto LAB_1804683c0;
                bVar4 = (byte)uVar29 & 0x3f;
                _Dst_00[uVar29 >> 6] =
                     _Dst_00[uVar29 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
              }
              uVar50 = uVar50 + 1;
              uVar29 = uVar29 + iVar45;
            } while (uVar50 < uVar36);
            uVar50 = uVar24;
            uVar29 = uVar18;
            if (3 < (int)uVar1) {
              do {
                if ((longlong)uVar50 < (longlong)uVar42) {
                  puVar30 = (undefined8 *)((ulonglong)uVar29 * 3);
                  *(undefined2 *)((longlong)_Dst + (longlong)puVar30) = 0;
                  *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = 0;
                  if (0x1ffff < uVar29) goto LAB_1804683c0;
                  bVar4 = (byte)uVar29 & 0x3f;
                  _Dst_00[uVar29 >> 6] =
                       _Dst_00[uVar29 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
                }
                uVar50 = uVar50 + 1;
                uVar29 = uVar29 + iVar45;
              } while (uVar50 < uVar36);
              uVar50 = uVar24;
              uVar29 = uVar39;
              if (4 < (int)uVar1) {
                do {
                  if ((longlong)uVar50 < (longlong)uVar42) {
                    puVar30 = (undefined8 *)((ulonglong)uVar29 * 3);
                    *(undefined2 *)((longlong)_Dst + (longlong)puVar30) = 0;
                    *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = 0;
                    if (0x1ffff < uVar29) goto LAB_1804683c0;
                    bVar4 = (byte)uVar29 & 0x3f;
                    _Dst_00[uVar29 >> 6] =
                         _Dst_00[uVar29 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4)
                    ;
                  }
                  uVar50 = uVar50 + 1;
                  uVar29 = uVar29 + iVar45;
                } while (uVar50 < uVar36);
                uVar50 = uVar24;
                uVar29 = uVar28;
                if (5 < (int)uVar1) {
                  do {
                    if ((longlong)uVar50 < (longlong)uVar42) {
                      puVar30 = (undefined8 *)((ulonglong)uVar29 * 3);
                      *(undefined2 *)((longlong)_Dst + (longlong)puVar30) = 0;
                      *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = 0;
                      if (0x1ffff < uVar29) goto LAB_1804683c0;
                      bVar4 = (byte)uVar29 & 0x3f;
                      _Dst_00[uVar29 >> 6] =
                           _Dst_00[uVar29 >> 6] &
                           (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
                    }
                    uVar50 = uVar50 + 1;
                    uVar29 = uVar29 + iVar45;
                  } while (uVar50 < uVar36);
                  uVar50 = uVar24;
                  uVar29 = uVar21;
                  if (6 < (int)uVar1) {
                    do {
                      if ((longlong)uVar50 < (longlong)uVar42) {
                        puVar30 = (undefined8 *)((ulonglong)uVar29 * 3);
                        *(undefined2 *)((longlong)_Dst + (longlong)puVar30) = 0;
                        *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = 0;
                        if (0x1ffff < uVar29) goto LAB_1804683c0;
                        bVar4 = (byte)uVar29 & 0x3f;
                        _Dst_00[uVar29 >> 6] =
                             _Dst_00[uVar29 >> 6] &
                             (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
                      }
                      uVar50 = uVar50 + 1;
                      uVar29 = uVar29 + iVar45;
                    } while (uVar50 < uVar36);
                    uVar50 = unaff_R13;
                    uVar51 = uVar24;
                    if (7 < (int)uVar1) {
                      do {
                        if ((longlong)uVar51 < (longlong)uVar42) {
                          puVar30 = (undefined8 *)(uVar50 * 3);
                          *(undefined2 *)((longlong)_Dst + (longlong)puVar30) = 0;
                          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar30) = 0;
                          if (0x1ffff < (uint)uVar50) goto LAB_1804683c0;
                          bVar4 = (byte)uVar50 & 0x3f;
                          _Dst_00[uVar50 >> 6] =
                               _Dst_00[uVar50 >> 6] &
                               (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
                        }
                        uVar51 = uVar51 + 1;
                        uVar50 = (ulonglong)((uint)uVar50 + iVar45);
                      } while (uVar51 < uVar36);
                    }
                  }
                }
              }
            }
          }
        }
      }
      fVar9 = DAT_1804fe514;
      fVar8 = DAT_1804fb6e8;
      uVar29 = iVar40 + 1;
      puVar30 = (undefined8 *)(ulonglong)uVar29;
      uVar34 = uVar34 + 1;
      uVar33 = uVar33 + 1;
      uVar44 = uVar44 + 1;
      uVar18 = uVar18 + 1;
      uVar39 = uVar39 + 1;
      uVar28 = uVar28 + 1;
      uVar21 = uVar21 + 1;
      uVar48 = uVar48 + 1;
    } while (uVar29 != 10);
    uVar50 = (ulonglong)(uVar38 + uVar47);
    fVar62 = fVar65 * DAT_1804fe514;
    auVar58._0_4_ = auVar59._0_4_ * DAT_1804fe514;
    auVar58._4_4_ = auVar59._4_4_ * DAT_1804fe514;
    auVar58._8_4_ = auVar59._8_4_ * DAT_1804fe514;
    auVar58._12_4_ = auVar59._12_4_ * DAT_1804fe514;
    fVar61 = (float)uVar47;
    fVar67 = fVar65 - fVar62;
    auVar57 = vsubps_avx(auVar59,auVar58);
    uVar44 = uVar17 * iVar25;
    uVar18 = uVar17 * iVar35;
    iVar40 = 0;
    do {
      fVar85 = auVar57._0_4_;
      fVar78 = auVar57._4_4_;
      fVar86 = auVar57._8_4_;
      fVar87 = auVar57._12_4_;
      if (iVar40 < (int)uVar17 && 3 < (int)uVar1) {
        lVar26 = 0;
        uVar21 = uVar44;
        do {
          puVar30 = (undefined8 *)(ulonglong)uVar21;
          uVar27 = uVar24 + lVar26;
          auVar68 = auVar58;
          fVar79 = fVar62;
          if ((uVar24 < uVar27 && uVar47 != 0) &&
             (auVar68 = auVar59, fVar79 = fVar65, uVar27 < uVar50)) {
            fVar66 = (float)(int)lVar26 / fVar61;
            fVar79 = fVar62 + fVar67 * fVar66;
            auVar68._0_4_ = auVar58._0_4_ + fVar85 * fVar66;
            auVar68._4_4_ = auVar58._4_4_ + fVar78 * fVar66;
            auVar68._8_4_ = auVar58._8_4_ + fVar86 * fVar66;
            auVar68._12_4_ = auVar58._12_4_ + fVar87 * fVar66;
          }
          if ((longlong)uVar27 < (longlong)uVar42) {
            auVar63 = vmovshdup_avx(auVar68);
            uVar33 = (uint)(auVar68._0_4_ * fVar8);
            unaff_R13 = (ulonglong)uVar33;
            uVar27 = (longlong)puVar30 * 3;
            *(char *)((longlong)_Dst + uVar27) = (char)(int)(fVar79 * fVar8);
            *(char *)((longlong)param_1 + uVar27 + 0x11) = (char)uVar33;
            *(char *)((longlong)param_1 + uVar27 + 0x12) = (char)(int)(auVar63._0_4_ * fVar8);
            if (0x1ffff < uVar21) goto LAB_1804683c0;
            bVar4 = (byte)uVar21 & 0x3f;
            _Dst_00[uVar21 >> 6] =
                 _Dst_00[uVar21 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          }
          uVar21 = uVar21 + iVar45;
          lVar49 = uVar24 + lVar26;
          lVar26 = lVar26 + 1;
        } while (lVar49 + 1U < uVar36);
        if (4 < (int)uVar1) {
          lVar26 = 0;
          uVar21 = uVar18;
          do {
            puVar30 = (undefined8 *)(ulonglong)uVar21;
            uVar27 = uVar24 + lVar26;
            auVar69 = auVar58;
            fVar79 = fVar62;
            if ((uVar24 < uVar27 && uVar47 != 0) &&
               (auVar69 = auVar59, fVar79 = fVar65, uVar27 < uVar50)) {
              fVar66 = (float)(int)lVar26 / fVar61;
              fVar79 = fVar62 + fVar67 * fVar66;
              auVar69._0_4_ = auVar58._0_4_ + fVar85 * fVar66;
              auVar69._4_4_ = auVar58._4_4_ + fVar78 * fVar66;
              auVar69._8_4_ = auVar58._8_4_ + fVar86 * fVar66;
              auVar69._12_4_ = auVar58._12_4_ + fVar87 * fVar66;
            }
            if ((longlong)uVar27 < (longlong)uVar42) {
              auVar63 = vmovshdup_avx(auVar69);
              uVar33 = (uint)(auVar63._0_4_ * fVar8);
              uVar27 = (ulonglong)uVar33;
              unaff_R13 = (longlong)puVar30 * 3;
              *(char *)((longlong)_Dst + unaff_R13) = (char)(int)(fVar79 * fVar8);
              *(char *)((longlong)param_1 + unaff_R13 + 0x11) = (char)(int)(auVar69._0_4_ * fVar8);
              *(char *)((longlong)param_1 + unaff_R13 + 0x12) = (char)uVar33;
              if (0x1ffff < uVar21) goto LAB_1804683c0;
              bVar4 = (byte)uVar21 & 0x3f;
              _Dst_00[uVar21 >> 6] =
                   _Dst_00[uVar21 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
            }
            lVar49 = uVar24 + lVar26;
            lVar26 = lVar26 + 1;
            uVar21 = uVar21 + iVar45;
          } while (lVar49 + 1U < uVar36);
        }
      }
      iVar40 = iVar40 + 1;
      uVar44 = uVar44 + 1;
      uVar18 = uVar18 + 1;
    } while (iVar40 != 10);
    uVar44 = (iVar22 + 2) * uVar17;
    uVar18 = iVar25 * uVar17;
    uVar21 = iVar35 * uVar17;
    uVar33 = (iVar22 + 5) * uVar17;
    uVar27 = 1;
    do {
      uVar33 = uVar33 + 1;
      uVar21 = uVar21 + 1;
      uVar18 = uVar18 + 1;
      uVar44 = uVar44 + 1;
      if ((int)uVar27 < (int)uVar17 && 2 < (int)uVar1) {
        lVar26 = 0;
        uVar38 = uVar44;
        do {
          uVar51 = uVar24 + lVar26;
          auVar70 = auVar58;
          fVar79 = fVar62;
          if ((uVar24 < uVar51 && uVar47 != 0) &&
             (auVar70 = auVar59, fVar79 = fVar65, uVar51 < uVar50)) {
            fVar66 = (float)(int)lVar26 / fVar61;
            fVar79 = fVar62 + fVar67 * fVar66;
            auVar70._0_4_ = auVar58._0_4_ + fVar85 * fVar66;
            auVar70._4_4_ = auVar58._4_4_ + fVar78 * fVar66;
            auVar70._8_4_ = auVar58._8_4_ + fVar86 * fVar66;
            auVar70._12_4_ = auVar58._12_4_ + fVar87 * fVar66;
          }
          if ((longlong)uVar51 < (longlong)uVar42) {
            auVar57 = vmovshdup_avx(auVar70);
            uVar28 = (uint)(auVar57._0_4_ * fVar8);
            puVar30 = (undefined8 *)(ulonglong)uVar28;
            unaff_R13 = (ulonglong)uVar38 * 3;
            *(char *)((longlong)_Dst + unaff_R13) = (char)(int)(fVar79 * fVar8);
            *(char *)((longlong)param_1 + unaff_R13 + 0x11) = (char)(int)(auVar70._0_4_ * fVar8);
            *(char *)((longlong)param_1 + unaff_R13 + 0x12) = (char)uVar28;
            if (0x1ffff < uVar38) goto LAB_1804683c0;
            bVar4 = (byte)uVar38 & 0x3f;
            _Dst_00[uVar38 >> 6] =
                 _Dst_00[uVar38 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          }
          uVar38 = uVar38 + iVar45;
          lVar49 = uVar24 + lVar26;
          lVar26 = lVar26 + 1;
        } while (lVar49 + 1U < uVar36);
        if (3 < (int)uVar1) {
          lVar26 = 0;
          uVar38 = uVar18;
          do {
            uVar51 = uVar24 + lVar26;
            auVar71 = auVar58;
            fVar79 = fVar62;
            if ((uVar24 < uVar51 && uVar47 != 0) &&
               (auVar71 = auVar59, fVar79 = fVar65, uVar51 < uVar50)) {
              fVar66 = (float)(int)lVar26 / fVar61;
              fVar79 = fVar62 + fVar67 * fVar66;
              auVar71._0_4_ = auVar58._0_4_ + fVar85 * fVar66;
              auVar71._4_4_ = auVar58._4_4_ + fVar78 * fVar66;
              auVar71._8_4_ = auVar58._8_4_ + fVar86 * fVar66;
              auVar71._12_4_ = auVar58._12_4_ + fVar87 * fVar66;
            }
            if ((longlong)uVar51 < (longlong)uVar42) {
              auVar57 = vmovshdup_avx(auVar71);
              uVar28 = (uint)(auVar57._0_4_ * fVar8);
              puVar30 = (undefined8 *)(ulonglong)uVar28;
              unaff_R13 = (ulonglong)uVar38 * 3;
              *(char *)((longlong)_Dst + unaff_R13) = (char)(int)(fVar79 * fVar8);
              *(char *)((longlong)param_1 + unaff_R13 + 0x11) = (char)(int)(auVar71._0_4_ * fVar8);
              *(char *)((longlong)param_1 + unaff_R13 + 0x12) = (char)uVar28;
              if (0x1ffff < uVar38) goto LAB_1804683c0;
              bVar4 = (byte)uVar38 & 0x3f;
              _Dst_00[uVar38 >> 6] =
                   _Dst_00[uVar38 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
            }
            lVar49 = uVar24 + lVar26;
            lVar26 = lVar26 + 1;
            uVar38 = uVar38 + iVar45;
          } while (lVar49 + 1U < uVar36);
          if (4 < (int)uVar1) {
            lVar26 = 0;
            uVar38 = uVar21;
            do {
              uVar51 = uVar24 + lVar26;
              auVar72 = auVar58;
              fVar79 = fVar62;
              if ((uVar24 < uVar51 && uVar47 != 0) &&
                 (auVar72 = auVar59, fVar79 = fVar65, uVar51 < uVar50)) {
                fVar66 = (float)(int)lVar26 / fVar61;
                fVar79 = fVar62 + fVar67 * fVar66;
                auVar72._0_4_ = auVar58._0_4_ + fVar85 * fVar66;
                auVar72._4_4_ = auVar58._4_4_ + fVar78 * fVar66;
                auVar72._8_4_ = auVar58._8_4_ + fVar86 * fVar66;
                auVar72._12_4_ = auVar58._12_4_ + fVar87 * fVar66;
              }
              if ((longlong)uVar51 < (longlong)uVar42) {
                auVar57 = vmovshdup_avx(auVar72);
                uVar28 = (uint)(auVar57._0_4_ * fVar8);
                puVar30 = (undefined8 *)(ulonglong)uVar28;
                unaff_R13 = (ulonglong)uVar38 * 3;
                *(char *)((longlong)_Dst + unaff_R13) = (char)(int)(fVar79 * fVar8);
                *(char *)((longlong)param_1 + unaff_R13 + 0x11) = (char)(int)(auVar72._0_4_ * fVar8)
                ;
                *(char *)((longlong)param_1 + unaff_R13 + 0x12) = (char)uVar28;
                if (0x1ffff < uVar38) goto LAB_1804683c0;
                bVar4 = (byte)uVar38 & 0x3f;
                _Dst_00[uVar38 >> 6] =
                     _Dst_00[uVar38 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
              }
              lVar49 = uVar24 + lVar26;
              lVar26 = lVar26 + 1;
              uVar38 = uVar38 + iVar45;
            } while (lVar49 + 1U < uVar36);
            if (5 < (int)uVar1) {
              lVar26 = 0;
              uVar38 = uVar33;
              do {
                uVar51 = uVar24 + lVar26;
                auVar73 = auVar58;
                fVar79 = fVar62;
                if ((uVar24 < uVar51 && uVar47 != 0) &&
                   (auVar73 = auVar59, fVar79 = fVar65, uVar51 < uVar50)) {
                  fVar66 = (float)(int)lVar26 / fVar61;
                  fVar79 = fVar62 + fVar67 * fVar66;
                  auVar73._0_4_ = auVar58._0_4_ + fVar85 * fVar66;
                  auVar73._4_4_ = auVar58._4_4_ + fVar78 * fVar66;
                  auVar73._8_4_ = auVar58._8_4_ + fVar86 * fVar66;
                  auVar73._12_4_ = auVar58._12_4_ + fVar87 * fVar66;
                }
                if ((longlong)uVar51 < (longlong)uVar42) {
                  auVar57 = vmovshdup_avx(auVar73);
                  uVar28 = (uint)(auVar57._0_4_ * fVar8);
                  puVar30 = (undefined8 *)(ulonglong)uVar28;
                  unaff_R13 = (ulonglong)uVar38 * 3;
                  *(char *)((longlong)_Dst + unaff_R13) = (char)(int)(fVar79 * fVar8);
                  *(char *)((longlong)param_1 + unaff_R13 + 0x11) =
                       (char)(int)(auVar73._0_4_ * fVar8);
                  *(char *)((longlong)param_1 + unaff_R13 + 0x12) = (char)uVar28;
                  if (0x1ffff < uVar38) goto LAB_1804683c0;
                  bVar4 = (byte)uVar38 & 0x3f;
                  _Dst_00[uVar38 >> 6] =
                       _Dst_00[uVar38 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
                }
                lVar49 = uVar24 + lVar26;
                lVar26 = lVar26 + 1;
                uVar38 = uVar38 + iVar45;
              } while (lVar49 + 1U < uVar36);
            }
          }
        }
      }
      uVar38 = (int)uVar27 + 1;
      uVar27 = (ulonglong)uVar38;
    } while (uVar38 != 9);
    uVar44 = (iVar22 + 1) * uVar17 + 2;
    iVar25 = 2;
    do {
      if (iVar25 < (int)uVar17) {
        iVar35 = 1;
        uVar18 = uVar44;
        do {
          if (iVar35 < (int)uVar1) {
            lVar26 = 0;
            uVar21 = uVar18;
            do {
              puVar30 = (undefined8 *)(ulonglong)uVar21;
              uVar27 = uVar24 + lVar26;
              auVar74 = auVar58;
              fVar79 = fVar62;
              if ((uVar24 < uVar27 && uVar47 != 0) &&
                 (auVar74 = auVar59, fVar79 = fVar65, uVar27 < uVar50)) {
                fVar66 = (float)(int)lVar26 / fVar61;
                fVar79 = fVar62 + fVar67 * fVar66;
                auVar74._0_4_ = auVar58._0_4_ + fVar85 * fVar66;
                auVar74._4_4_ = auVar58._4_4_ + fVar78 * fVar66;
                auVar74._8_4_ = auVar58._8_4_ + fVar86 * fVar66;
                auVar74._12_4_ = auVar58._12_4_ + fVar87 * fVar66;
              }
              if ((longlong)uVar27 < (longlong)uVar42) {
                auVar57 = vmovshdup_avx(auVar74);
                uVar33 = (uint)(auVar74._0_4_ * fVar8);
                unaff_R13 = (ulonglong)uVar33;
                uVar27 = (ulonglong)(uint)(int)(fVar79 * fVar8);
                uVar42 = (longlong)puVar30 * 3;
                *(char *)((longlong)_Dst + uVar42) = (char)(int)(fVar79 * fVar8);
                *(char *)((longlong)param_1 + uVar42 + 0x11) = (char)uVar33;
                *(char *)((longlong)param_1 + uVar42 + 0x12) = (char)(int)(auVar57._0_4_ * fVar8);
                if (0x1ffff < uVar21) goto LAB_1804683c0;
                bVar4 = (byte)uVar21 & 0x3f;
                _Dst_00[uVar21 >> 6] =
                     _Dst_00[uVar21 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
                uVar42 = uVar41;
              }
              uVar21 = uVar21 + iVar45;
              lVar49 = uVar24 + lVar26;
              lVar26 = lVar26 + 1;
            } while (lVar49 + 1U < uVar36);
          }
          iVar35 = iVar35 + 1;
          uVar18 = uVar18 + uVar17;
        } while (iVar35 != 7);
      }
      iVar25 = iVar25 + 1;
      uVar44 = uVar44 + 1;
    } while (iVar25 != 8);
    auVar59 = vpaddd_avx(auVar53,_DAT_18052f380);
    auVar57 = vpsrld_avx(auVar59,0x10);
    auVar57 = auVar88 ^ auVar59 ^ auVar57;
    uVar44 = (param_2 + 0xe >> 0x10 ^ param_2 + 0xe ^ 0x3d) * 9;
    uVar44 = (uVar44 >> 4 ^ uVar44) * 0x27d4eb2d;
    fVar62 = (float)((uVar44 >> 0xf ^ uVar44) % 0x14 + 0xa0);
    uVar44 = (param_2 + 0x11 >> 0x10 ^ param_2 + 0x11 ^ 0x3d) * 9;
    uVar44 = (uVar44 >> 4 ^ uVar44) * 0x27d4eb2d;
    uVar21 = (uVar44 >> 0xf ^ uVar44) & 1;
    fVar65 = fVar62 * DAT_1804fe514;
    uVar44 = uVar21 * 2 + 2;
    auVar59 = vpslld_avx(auVar57,3);
    auVar59 = vpaddd_avx(auVar57,auVar59);
    auVar57 = vpsrld_avx(auVar59,4);
    auVar59 = vpmulld_avx(auVar57 ^ auVar59,local_188);
    auVar58 = vpsrld_avx(auVar59,0xf);
    auVar58 = auVar58 ^ auVar59;
    auVar59 = vpshufd_avx(auVar58,0xf5);
    auVar76._4_4_ = DAT_180501b10;
    auVar76._0_4_ = DAT_180501b10;
    auVar76._8_4_ = DAT_180501b10;
    auVar76._12_4_ = DAT_180501b10;
    auVar59 = vpmuludq_avx(auVar76,auVar59);
    auVar57 = vpmuludq_avx(auVar76,auVar58);
    auVar57 = vpshufd_avx(auVar57,0xf5);
    auVar59 = vpblendd_avx2(auVar57,auVar59,10);
    auVar59 = vpsrld_avx(auVar59,4);
    auVar77._4_4_ = DAT_180502388;
    auVar77._0_4_ = DAT_180502388;
    auVar77._8_4_ = DAT_180502388;
    auVar77._12_4_ = DAT_180502388;
    auVar59 = vpmulld_avx(auVar59,auVar77);
    auVar59 = vpsubd_avx(auVar58,auVar59);
    auVar75._4_4_ = DAT_18052f390;
    auVar75._0_4_ = DAT_18052f390;
    auVar75._8_4_ = DAT_18052f390;
    auVar75._12_4_ = DAT_18052f390;
    auVar59 = vpor_avx(auVar59,auVar75);
    auVar59 = vcvtdq2ps_avx(auVar59);
    auVar64._0_4_ = auVar59._0_4_ * fVar9;
    auVar64._4_4_ = auVar59._4_4_ * fVar9;
    auVar64._8_4_ = auVar59._8_4_ * fVar9;
    auVar64._12_4_ = auVar59._12_4_ * fVar9;
    uVar18 = uVar44 >> 1;
    puVar30 = (undefined8 *)(ulonglong)uVar18;
    iVar25 = 5 - uVar18;
    fVar9 = fVar62 - fVar65;
    auVar57 = vsubps_avx(auVar59,auVar64);
    fVar67 = auVar57._0_4_;
    fVar85 = auVar57._4_4_;
    fVar78 = auVar57._8_4_;
    fVar86 = auVar57._12_4_;
    if (iVar25 < (int)uVar17 && 7 < (int)uVar1) {
      uVar33 = (uVar17 * iVar23 - uVar21) + 4;
      unaff_R13 = 0;
      do {
        uVar27 = uVar24 + unaff_R13;
        uVar51 = uVar42 & 0xffffffffffffff00;
        fVar87 = fVar65;
        auVar80 = auVar64;
        if ((uVar24 < uVar27 && uVar47 != 0) &&
           (fVar87 = fVar62, auVar80 = auVar59, uVar27 < uVar50)) {
          fVar79 = (float)(int)unaff_R13 / fVar61;
          fVar87 = fVar79 * fVar9 + fVar65;
          auVar80._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
          auVar80._4_4_ = fVar85 * fVar79 + auVar64._4_4_;
          auVar80._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
          auVar80._12_4_ = fVar86 * fVar79 + auVar64._12_4_;
        }
        if ((longlong)uVar27 < (longlong)uVar41) {
          auVar57 = vmovshdup_avx(auVar80);
          uVar38 = (uint)(auVar57._0_4_ * fVar8);
          uVar27 = (ulonglong)uVar38;
          iVar35 = (int)(auVar80._0_4_ * fVar8);
          uVar51 = CONCAT44((int)(uVar42 >> 0x20),iVar35);
          lVar26 = (ulonglong)uVar33 * 3;
          *(char *)((longlong)_Dst + lVar26) = (char)(int)(fVar87 * fVar8);
          *(char *)((longlong)param_1 + lVar26 + 0x11) = (char)iVar35;
          *(char *)((longlong)param_1 + lVar26 + 0x12) = (char)uVar38;
          uVar42 = uVar51;
          if (0x1ffff < uVar33) goto LAB_1804683c0;
          bVar4 = (byte)uVar33 & 0x3f;
          _Dst_00[uVar33 >> 6] =
               _Dst_00[uVar33 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
        }
        uVar33 = uVar33 + iVar45;
        lVar26 = uVar24 + unaff_R13;
        unaff_R13 = unaff_R13 + 1;
        uVar42 = uVar51;
      } while (lVar26 + 1U < uVar36);
    }
    if ((int)(6 - uVar18) < (int)uVar17 && 7 < (int)uVar1) {
      uVar33 = (uVar17 * iVar23 - uVar21) + 5;
      unaff_R13 = 0;
      do {
        uVar42 = uVar24 + unaff_R13;
        fVar87 = fVar65;
        auVar81 = auVar64;
        if ((uVar24 < uVar42 && uVar47 != 0) &&
           (fVar87 = fVar62, auVar81 = auVar59, uVar42 < uVar50)) {
          fVar79 = (float)(int)unaff_R13 / fVar61;
          fVar87 = fVar79 * fVar9 + fVar65;
          auVar81._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
          auVar81._4_4_ = fVar85 * fVar79 + auVar64._4_4_;
          auVar81._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
          auVar81._12_4_ = fVar86 * fVar79 + auVar64._12_4_;
        }
        if ((longlong)uVar42 < (longlong)uVar41) {
          auVar57 = vmovshdup_avx(auVar81);
          uVar38 = (uint)(auVar57._0_4_ * fVar8);
          uVar27 = (ulonglong)uVar38;
          lVar26 = (ulonglong)uVar33 * 3;
          *(char *)((longlong)_Dst + lVar26) = (char)(int)(fVar87 * fVar8);
          *(char *)((longlong)param_1 + lVar26 + 0x11) = (char)(int)(auVar81._0_4_ * fVar8);
          *(char *)((longlong)param_1 + lVar26 + 0x12) = (char)uVar38;
          uVar42 = CONCAT44((int)uVar2 >> 0x1f,(int)(fVar87 * fVar8));
          if (0x1ffff < uVar33) goto LAB_1804683c0;
          bVar4 = (byte)uVar33 & 0x3f;
          _Dst_00[uVar33 >> 6] =
               _Dst_00[uVar33 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
        }
        lVar26 = uVar24 + unaff_R13;
        unaff_R13 = unaff_R13 + 1;
        uVar33 = uVar33 + iVar45;
      } while (lVar26 + 1U < uVar36);
    }
    uVar33 = iVar25 + uVar21 * 2 + 2;
    uVar38 = uVar18 ^ 7;
    unaff_R13 = (ulonglong)uVar38;
    if (uVar38 != uVar33) {
      if ((int)uVar38 < (int)uVar17 && 7 < (int)uVar1) {
        unaff_R13 = (ulonglong)(uVar38 + uVar17 * iVar23);
        uVar27 = 0;
        uVar42 = uVar41;
        do {
          uVar51 = uVar24 + uVar27;
          uVar43 = uVar42 & 0xffffffffffffff00;
          fVar87 = fVar65;
          auVar82 = auVar64;
          if ((uVar24 < uVar51 && uVar47 != 0) &&
             (fVar87 = fVar62, auVar82 = auVar59, uVar51 < uVar50)) {
            fVar79 = (float)(int)uVar27 / fVar61;
            fVar87 = fVar79 * fVar9 + fVar65;
            auVar82._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
            auVar82._4_4_ = fVar85 * fVar79 + auVar64._4_4_;
            auVar82._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
            auVar82._12_4_ = fVar86 * fVar79 + auVar64._12_4_;
          }
          if ((longlong)uVar51 < (longlong)uVar41) {
            auVar57 = vmovshdup_avx(auVar82);
            iVar35 = (int)(auVar82._0_4_ * fVar8);
            lVar26 = unaff_R13 * 3;
            *(char *)((longlong)_Dst + lVar26) = (char)(int)(fVar87 * fVar8);
            *(char *)((longlong)param_1 + lVar26 + 0x11) = (char)iVar35;
            *(char *)((longlong)param_1 + lVar26 + 0x12) = (char)(int)(auVar57._0_4_ * fVar8);
            uVar42 = CONCAT44((int)(uVar42 >> 0x20),iVar35);
            if (0x1ffff < (uint)unaff_R13) goto LAB_1804683c0;
            bVar4 = (byte)unaff_R13 & 0x3f;
            uVar43 = -2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4;
            _Dst_00[unaff_R13 >> 6] = _Dst_00[unaff_R13 >> 6] & uVar43;
          }
          lVar26 = uVar24 + uVar27;
          uVar27 = uVar27 + 1;
          unaff_R13 = (ulonglong)((uint)unaff_R13 + iVar45);
          uVar42 = uVar43;
        } while (lVar26 + 1U < uVar36);
      }
      if ((int)(8 - uVar18) < (int)uVar17 && 7 < (int)uVar1) {
        puVar30 = (undefined8 *)(ulonglong)((uVar17 * iVar23 - uVar21) + 7);
        uVar27 = 0;
        do {
          uVar42 = uVar24 + uVar27;
          fVar87 = fVar65;
          auVar83 = auVar64;
          if ((uVar24 < uVar42 && uVar47 != 0) &&
             (fVar87 = fVar62, auVar83 = auVar59, uVar42 < uVar50)) {
            fVar79 = (float)(int)uVar27 / fVar61;
            fVar87 = fVar79 * fVar9 + fVar65;
            auVar83._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
            auVar83._4_4_ = fVar85 * fVar79 + auVar64._4_4_;
            auVar83._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
            auVar83._12_4_ = fVar86 * fVar79 + auVar64._12_4_;
          }
          if ((longlong)uVar42 < (longlong)uVar41) {
            auVar57 = vmovshdup_avx(auVar83);
            iVar35 = (int)(auVar83._0_4_ * fVar8);
            lVar26 = (longlong)puVar30 * 3;
            *(char *)((longlong)_Dst + lVar26) = (char)(int)(fVar87 * fVar8);
            *(char *)((longlong)param_1 + lVar26 + 0x11) = (char)iVar35;
            *(char *)((longlong)param_1 + lVar26 + 0x12) = (char)(int)(auVar57._0_4_ * fVar8);
            uVar42 = CONCAT44((int)uVar2 >> 0x1f,iVar35);
            if (0x1ffff < (uint)puVar30) goto LAB_1804683c0;
            bVar4 = (byte)puVar30 & 0x3f;
            _Dst_00[(ulonglong)puVar30 >> 6] =
                 _Dst_00[(ulonglong)puVar30 >> 6] &
                 (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          }
          lVar26 = uVar24 + uVar27;
          uVar27 = uVar27 + 1;
          puVar30 = (undefined8 *)(ulonglong)((uint)puVar30 + iVar45);
        } while (lVar26 + 1U < uVar36);
      }
    }
    fVar9 = DAT_1804fef7c;
    fVar65 = DAT_1804fe514;
    bVar52 = 7 < (int)uVar1;
    unaff_R13 = (ulonglong)uVar19;
    puVar30 = (undefined8 *)
              CONCAT71((int7)((ulonglong)puVar30 >> 8),(int)uVar33 <= (int)uVar17 && bVar52);
    uVar18 = (iVar23 * uVar17 - uVar21) + 4;
    uVar21 = uVar21 + iVar23 * uVar17 + 5;
    uVar36 = unaff_R13;
    do {
      iVar35 = (int)uVar24;
      if (iVar35 < (int)uVar2 && (iVar25 < (int)uVar17 && bVar52)) {
        uVar27 = (ulonglong)uVar18 * 3;
        fVar62 = (float)*(byte *)((longlong)param_1 + uVar27 + 0x11);
        fVar67 = (float)*(byte *)((longlong)param_1 + uVar27 + 0x12);
        uVar38 = (uint)(((float)*(byte *)((longlong)_Dst + uVar27) +
                        (float)*(byte *)((longlong)_Dst + uVar27)) * fVar65 * fVar8);
        *(char *)((longlong)_Dst + uVar27) = (char)uVar38;
        *(char *)((longlong)param_1 + uVar27 + 0x11) =
             (char)(int)((fVar62 + fVar62) * fVar65 * fVar8);
        *(char *)((longlong)param_1 + uVar27 + 0x12) =
             (char)(int)((fVar67 + fVar67) * fVar65 * fVar8);
        uVar42 = (ulonglong)uVar38;
        if (0x1ffff < uVar18) goto LAB_1804683c0;
        bVar4 = (byte)uVar18 & 0x3f;
        _Dst_00[uVar18 >> 6] =
             _Dst_00[uVar18 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      }
      if (iVar35 < (int)uVar2 && ((int)uVar33 <= (int)uVar17 && bVar52)) {
        uVar27 = (ulonglong)uVar21 * 3;
        fVar62 = (float)*(byte *)((longlong)param_1 + uVar27 + 0x11);
        fVar67 = (float)*(byte *)((longlong)param_1 + uVar27 + 0x12);
        uVar38 = (uint)(((float)*(byte *)((longlong)_Dst + uVar27) +
                        (float)*(byte *)((longlong)_Dst + uVar27)) * fVar9 * fVar8);
        *(char *)((longlong)_Dst + uVar27) = (char)uVar38;
        *(char *)((longlong)param_1 + uVar27 + 0x11) =
             (char)(int)((fVar62 + fVar62) * fVar9 * fVar8);
        *(char *)((longlong)param_1 + uVar27 + 0x12) =
             (char)(int)((fVar67 + fVar67) * fVar9 * fVar8);
        uVar42 = (ulonglong)uVar38;
        if (0x1ffff < uVar21) goto LAB_1804683c0;
        bVar4 = (byte)uVar21 & 0x3f;
        _Dst_00[uVar21 >> 6] =
             _Dst_00[uVar21 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      }
      uVar24 = (ulonglong)(iVar35 + 1);
      uVar18 = uVar18 + iVar45;
      uVar21 = uVar21 + iVar45;
      uVar36 = uVar36 - 1;
    } while (uVar36 != 0);
    if (((uVar44 != 4) || (uVar19 != 3)) ||
       (uVar44 = (param_2 + 0x12 >> 0x10 ^ param_2 + 0x12 ^ 0x3d) * 9,
       uVar44 = (uVar44 >> 4 ^ uVar44) * 0x27d4eb2d, ((uVar44 >> 0xf ^ uVar44) & 1) == 0))
    goto LAB_1804695bb;
    iVar25 = (uVar1 * 4 + 7) * uVar17;
    uVar42 = (ulonglong)uVar1;
    if ((int)uVar17 < 5) {
LAB_180469549:
      if (!(bool)(4 < (int)uVar2 & bVar20 & 7 < (int)uVar1)) goto LAB_1804695bb;
      uVar24 = (ulonglong)((uVar1 * 4 + 7) * uVar17) + 5;
      uVar27 = uVar24 * 3;
      *(undefined2 *)((longlong)_Dst + uVar27) = 0;
      *(undefined1 *)((longlong)param_1 + uVar27 + 0x12) = 0;
      if (0xfffdffff < iVar25 - 0x1fffbU) {
        bVar20 = (byte)uVar24 & 0x3f;
        _Dst_00[uVar24 >> 6] =
             _Dst_00[uVar24 >> 6] & (-2L << bVar20 | 0xfffffffffffffffeU >> 0x40 - bVar20);
LAB_1804695bb:
        auVar59 = vpaddd_avx(auVar53,_DAT_180501f50);
        uVar17 = (param_2 + 5 >> 0x10 ^ param_2 + 5 ^ 0x3d) * 9;
        uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
        local_150 = (float)((uVar17 >> 0xf ^ uVar17) % 0xf0 + 10);
        auVar57 = vpsrld_avx(auVar59,0x10);
        local_15c = 0;
        auVar57 = auVar88 ^ auVar59 ^ auVar57;
        auVar59 = vpslld_avx(auVar57,3);
        auVar59 = vpaddd_avx(auVar57,auVar59);
        auVar57 = vpsrld_avx(auVar59,4);
        auVar59 = vpmulld_avx(auVar57 ^ auVar59,local_188);
        auVar58 = vpsrld_avx(auVar59,0xf);
        auVar58 = auVar58 ^ auVar59;
        auVar59 = vpshufd_avx(auVar58,0xf5);
        auVar59 = vpmuludq_avx(auVar59,local_118);
        auVar57 = vpmuludq_avx(auVar58,local_118);
        auVar57 = vpshufd_avx(auVar57,0xf5);
        auVar59 = vpblendd_avx2(auVar57,auVar59,10);
        auVar59 = vpsrld_avx(auVar59,7);
        auVar59 = vpmulld_avx(auVar59,local_128);
        auVar59 = vpsubd_avx(auVar58,auVar59);
        auVar59 = vpaddd_avx(auVar59,local_138);
        auVar59 = vcvtdq2ps_avx(auVar59);
        local_158 = vmovlps_avx(auVar59);
        local_14c = 0;
        local_148 = vmovlps_avx(auVar59);
        local_13c = 0;
        local_140 = local_150;
        FUN_180482ba0(param_1,&local_15c,2,2,5,6,4,6);
        return;
      }
    }
    else {
      if ((int)uVar1 < 8) goto LAB_1804695bb;
      if ((int)uVar2 < 5) goto LAB_180469549;
      uVar24 = (ulonglong)((uVar1 * 4 + 7) * uVar17) + 4;
      *(undefined2 *)((longlong)_Dst + uVar24 * 3) = 0;
      *(undefined1 *)((longlong)param_1 + uVar24 * 3 + 0x12) = 0;
      uVar44 = iVar25 - 0x1fffc;
      uVar27 = (ulonglong)uVar44;
      if (0xfffdffff < uVar44) {
        bVar4 = (byte)uVar24 & 0x3f;
        _Dst_00[uVar24 >> 6] =
             _Dst_00[uVar24 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
        goto LAB_180469549;
      }
    }
LAB_1804683c0:
    do {
      uVar18 = (uint)uVar27;
      uVar44 = FUN_18013ae60();
LAB_1804683c5:
      bVar20 = 1;
      puVar31 = puVar30;
      if (((int)uVar1 < 7) || ((int)uVar42 <= (int)uVar18)) goto LAB_180468416;
      uVar24 = (ulonglong)uVar44 + 5;
      uVar27 = uVar24 * 3;
      *(undefined2 *)((longlong)_Dst + uVar27) = 0;
      *(undefined1 *)((longlong)param_1 + uVar27 + 0x12) = 0;
    } while (uVar44 - 0x1fffb < 0xfffe0000);
    bVar4 = (byte)uVar24 & 0x3f;
    _Dst_00[uVar24 >> 6] =
         _Dst_00[uVar24 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    unaff_R13 = (ulonglong)uVar17;
  } while( true );
}
