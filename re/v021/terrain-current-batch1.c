=== FUN_1800e04f0 @ 1800e04f0  (size 535) === (GhidraScript)

undefined4 *
FUN_1800e04f0(longlong param_1,undefined4 *param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  longlong lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_1c;

  uVar2 = *(uint *)(param_1 + 4);
  uVar4 = (ulonglong)param_3 % (ulonglong)(uVar2 << 5);
  uVar5 = (ulonglong)param_4 % (ulonglong)(uVar2 << 5);
  puVar1 = (uint *)(((ulonglong)(param_4 >> 5) % (ulonglong)uVar2) * *(longlong *)(param_1 + 0xb8) *
                    0x90d20 + 0x18 +
                   ((ulonglong)(param_3 >> 5) % (ulonglong)uVar2) * 0x90d20 +
                   *(longlong *)(param_1 + 0xb0));
  if (param_5 < *puVar1) {
    lVar3 = *(longlong *)(param_1 + 0x178);
  }
  else {
    if (((uint)(*(int *)(param_1 + 8) << 5) <= param_5 - *puVar1) ||
       (*(uint *)(*(longlong *)(param_1 + 0xe0) + uVar4 * 4 +
                 *(longlong *)(param_1 + 0xe8) * uVar5 * 4) <= param_5)) {
      if (param_5 < 0x1f5) {
        *param_2 = 0xaffffff;
        return param_2;
      }
      *param_2 = 0xff;
      return param_2;
    }
    lVar3 = *(longlong *)(param_1 + 0x178);
  }
  lVar11 = uVar4 * 4;
  FUN_1800e0710(&local_28,param_3,(ulonglong)param_4,param_5,
                *(undefined4 *)
                 (lVar11 + *(longlong *)(param_1 + 0xf8) +
                 uVar5 * *(longlong *)(param_1 + 0x100) * 4),
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x110) + lVar11 +
                 *(longlong *)(param_1 + 0x118) * uVar5 * 4),
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x128) + lVar11 +
                 *(longlong *)(param_1 + 0x130) * uVar5 * 4),
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x140) + lVar11 +
                 *(longlong *)(param_1 + 0x148) * uVar5 * 4),
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x158) + lVar11 +
                 *(longlong *)(param_1 + 0x160) * uVar5 * 4),
                *(undefined4 *)(*(longlong *)(param_1 + 0x170) + lVar11 + lVar3 * uVar5 * 4));
  auVar12 = ZEXT416(DAT_1804e4f54);
  auVar8 = vminss_avx(auVar12,ZEXT416((uint)(DAT_1804e16e8 * local_28)));
  auVar13._0_12_ = ZEXT812(0);
  auVar13._12_4_ = 0;
  auVar6 = vcmpss_avx(ZEXT416((uint)(DAT_1804e16e8 * local_28)),auVar13,1);
  auVar9 = vminss_avx(auVar12,ZEXT416((uint)(DAT_1804e16e8 * local_24)));
  auVar7 = vcmpss_avx(ZEXT416((uint)(DAT_1804e16e8 * local_24)),auVar13,1);
  auVar10 = vminss_avx(auVar12,ZEXT416((uint)(DAT_1804e16e8 * local_20)));
  auVar12 = vcmpss_avx(ZEXT416((uint)(DAT_1804e16e8 * local_20)),auVar13,1);
  *(char *)param_2 = (char)(int)(float)(~auVar6._0_4_ & auVar8._0_4_);
  *(char *)((longlong)param_2 + 1) = (char)(int)(float)(~auVar7._0_4_ & auVar9._0_4_);
  *(char *)((longlong)param_2 + 2) = (char)(int)(float)(~auVar12._0_4_ & auVar10._0_4_);
  *(undefined1 *)((longlong)param_2 + 3) = local_1c;
  return param_2;
}

 (GhidraScript)
=== FUN_180450350 @ 180450350  (size 14213) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180450350(undefined8 *param_1,uint param_2)

{
  int iVar1;
  undefined8 *_Dst;
  undefined8 *_Dst_00;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined1 uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  byte bVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  longlong lVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  uint uVar37;
  int iVar38;
  undefined8 *puVar39;
  undefined1 uVar40;
  uint uVar41;
  ulonglong uVar42;
  undefined1 uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  longlong lVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  longlong lVar51;
  bool bVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar59;
  float fVar60;
  float fVar61;
  undefined1 auVar62 [16];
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
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  float fVar84;
  undefined1 auVar85 [16];
  float fVar86;
  float fVar87;
  float fVar88;
  uint local_238;
  uint local_230;
  uint local_228;
  uint local_220;
  uint local_218;
  uint local_200;
  uint local_1f0;
  uint local_1e8;
  uint local_1e0;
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

  uVar24 = _UNK_180513f08;
  *param_1 = _DAT_180513f00;
  param_1[1] = uVar24;
  _Dst_00 = param_1 + 0xc002;
  _Dst = param_1 + 2;
  memset(_Dst,0,0x960);
  uVar26 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
  fVar65 = (float)((uVar26 >> 0xf ^ uVar26) % 0xf0 + 10);
  memset(_Dst_00,0,0x4000);
  local_108 = ZEXT416(param_2);
  auVar56 = vpsrld_avx(local_108,0x10);
  local_1ac = 0;
  local_f8._4_4_ = DAT_1804e78a0;
  local_f8._0_4_ = DAT_1804e78a0;
  local_f8._8_4_ = DAT_1804e78a0;
  local_f8._12_4_ = DAT_1804e78a0;
  auVar58 = ZEXT416(param_2) ^ auVar56 ^ local_f8;
  auVar57 = vpslld_avx(auVar58,3);
  auVar56._0_4_ = auVar58._0_4_ + auVar57._0_4_;
  auVar56._4_4_ = auVar58._4_4_ + auVar57._4_4_;
  auVar56._8_4_ = auVar58._8_4_ + auVar57._8_4_;
  auVar56._12_4_ = auVar58._12_4_ + auVar57._12_4_;
  auVar58 = vpsrld_avx(auVar56,4);
  local_188._4_4_ = DAT_1804e78a4;
  local_188._0_4_ = DAT_1804e78a4;
  local_188._8_4_ = DAT_1804e78a4;
  local_188._12_4_ = DAT_1804e78a4;
  auVar56 = vpmulld_avx(auVar58 ^ auVar56,local_188);
  auVar57 = vpsrld_avx(auVar56,0xf);
  auVar57 = auVar57 ^ auVar56;
  local_118._4_4_ = DAT_1804e7930;
  local_118._0_4_ = DAT_1804e7930;
  local_118._8_4_ = DAT_1804e7930;
  local_118._12_4_ = DAT_1804e7930;
  auVar56 = vpshufd_avx(auVar57,0xf5);
  auVar56 = vpmuludq_avx(auVar56,local_118);
  auVar58 = vpmuludq_avx(auVar57,local_118);
  auVar58 = vpshufd_avx(auVar58,0xf5);
  auVar56 = vpblendd_avx2(auVar58,auVar56,10);
  auVar56 = vpsrld_avx(auVar56,7);
  local_128._4_4_ = DAT_1804e7a60;
  local_128._0_4_ = DAT_1804e7a60;
  local_128._8_4_ = DAT_1804e7a60;
  local_128._12_4_ = DAT_1804e7a60;
  auVar56 = vpmulld_avx(auVar56,local_128);
  auVar56 = vpsubd_avx(auVar57,auVar56);
  local_138._4_4_ = DAT_1804e79d4;
  local_138._0_4_ = DAT_1804e79d4;
  local_138._8_4_ = DAT_1804e79d4;
  local_138._12_4_ = DAT_1804e79d4;
  auVar58._0_4_ = auVar56._0_4_ + DAT_1804e79d4;
  auVar58._4_4_ = auVar56._4_4_ + DAT_1804e79d4;
  auVar58._8_4_ = auVar56._8_4_ + DAT_1804e79d4;
  auVar58._12_4_ = auVar56._12_4_ + DAT_1804e79d4;
  auVar56 = vcvtdq2ps_avx(auVar58);
  local_1a8 = vmovlps_avx(auVar56);
  local_19c = 0;
  local_198 = vmovlps_avx(auVar56);
  local_18c = 0;
  local_1a0 = fVar65;
  local_190 = fVar65;
  FUN_18046c690(param_1,&local_1ac,1,1,0xffffffff,8,6,0xb);
  FUN_18046c690(param_1,&local_1ac,0,2,0xffffffff,10,4,10);
  fVar86 = DAT_1804e81a4;
  fVar60 = DAT_1804e44f8;
  fVar67 = DAT_1804e16e8;
  fVar61 = DAT_1804e16e0;
  iVar3 = *(int *)((longlong)param_1 + 4);
  iVar4 = *(int *)(param_1 + 1);
  uVar48 = iVar3 * iVar4;
  fVar65 = (float)local_198 - (float)local_1a8;
  fVar17 = local_198._4_4_ - local_1a8._4_4_;
  fVar18 = local_190 - local_1a0;
  uVar26 = *(uint *)((longlong)param_1 + 0xc);
  lVar47 = (longlong)(int)uVar26;
  lVar34 = (longlong)iVar3;
  uVar36 = (ulonglong)uVar48;
  fVar78 = (float)(local_19c - local_1ac);
  if (local_19c - local_1ac == 0) {
    if (local_18c == 1) {
      bVar52 = 0 < iVar4;
      puVar39 = param_1 + 3;
      lVar51 = (ulonglong)(uVar48 * 2) * 3;
      lVar19 = uVar36 * 3;
      uVar35 = 2;
      uVar42 = 0x78f763ae;
      do {
        uVar27 = (uint)uVar42;
        if ((longlong)uVar35 < lVar34) {
          if (0 < (int)uVar26 && bVar52) {
            uVar30 = (uVar27 + 0xb3b56bb4 >> 0xd ^ uVar27 + 0xb3b56bb4) * 0x4bf19f61;
            fVar87 = fVar86 + fVar60 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) * fVar61;
            *(char *)((longlong)puVar39 + -2) = (char)(int)(fVar87 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + -1) = (char)(int)(local_1a8._4_4_ * fVar87 * fVar67);
            *(char *)puVar39 = (char)(int)(local_1a0 * fVar87 * fVar67);
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (1 < (int)uVar26 && bVar52) {
            uVar30 = (uVar27 + 0xd9dab5da >> 0xd ^ uVar27 + 0xd9dab5da) * 0x4bf19f61;
            fVar87 = fVar86 + fVar60 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) * fVar61;
            uVar2 = uVar36 + uVar35;
            *(char *)((longlong)puVar39 + lVar19 + -2) =
                 (char)(int)(fVar87 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar19 + -1) =
                 (char)(int)(local_1a8._4_4_ * fVar87 * fVar67);
            *(char *)((longlong)puVar39 + lVar19) = (char)(int)(local_1a0 * fVar87 * fVar67);
            if (0x1ffff < uVar2) goto LAB_1804524b0;
            bVar29 = (byte)uVar2 & 0x3f;
            _Dst_00[uVar2 >> 6] =
                 _Dst_00[uVar2 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (2 < (int)uVar26 && bVar52) {
            uVar30 = ((uint)(uVar42 >> 0xd) ^ uVar27) * 0x4bf19f61;
            fVar87 = fVar86 + fVar60 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) * fVar61;
            uVar42 = uVar48 * 2 + uVar35;
            *(char *)((longlong)puVar39 + lVar51 + -2) =
                 (char)(int)(fVar87 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar51 + -1) =
                 (char)(int)(local_1a8._4_4_ * fVar87 * fVar67);
            *(char *)((longlong)puVar39 + lVar51) = (char)(int)(local_1a0 * fVar87 * fVar67);
            if (0x1ffff < uVar42) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3f;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
        uVar35 = uVar35 + 1;
        uVar42 = (ulonglong)(uVar27 + 0x165667b1);
        puVar39 = (undefined8 *)((longlong)puVar39 + 3);
      } while (uVar35 != 8);
    }
    else {
      uVar27 = uVar48 * 2;
      uVar35 = (ulonglong)uVar27;
      uVar25 = (undefined1)(int)((float)local_1a8 * DAT_1804e16e8);
      uVar40 = (undefined1)(int)(local_1a8._4_4_ * DAT_1804e16e8);
      uVar43 = (undefined1)(int)(local_1a0 * DAT_1804e16e8);
      if ((2 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xfb;
        *(undefined1 *)((longlong)param_1 + 0x16) = uVar25;
        *(undefined1 *)((longlong)param_1 + 0x17) = uVar40;
        *(undefined1 *)(param_1 + 3) = uVar43;
        if (1 < uVar26) {
          uVar42 = uVar36 + 2;
          lVar51 = uVar42 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fffd < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar42 & 0x3f;
          _Dst_00[uVar42 >> 6] =
               _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar42 = uVar35 + 2;
            lVar51 = uVar42 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fffd < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3e;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
      if ((3 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xf7;
        *(undefined1 *)((longlong)param_1 + 0x19) = uVar25;
        *(undefined1 *)((longlong)param_1 + 0x1a) = uVar40;
        *(undefined1 *)((longlong)param_1 + 0x1b) = uVar43;
        if (1 < uVar26) {
          uVar42 = uVar36 + 3;
          lVar51 = uVar42 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fffc < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar42 & 0x3f;
          _Dst_00[uVar42 >> 6] =
               _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar42 = uVar35 + 3;
            lVar51 = uVar42 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fffc < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3f;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
      if ((4 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xef;
        *(undefined1 *)((longlong)param_1 + 0x1c) = uVar25;
        *(undefined1 *)((longlong)param_1 + 0x1d) = uVar40;
        *(undefined1 *)((longlong)param_1 + 0x1e) = uVar43;
        if (1 < uVar26) {
          uVar42 = uVar36 + 4;
          lVar51 = uVar42 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fffb < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar42 & 0x3f;
          _Dst_00[uVar42 >> 6] =
               _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar42 = uVar35 + 4;
            lVar51 = uVar42 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fffb < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3e;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
      if ((5 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xdf;
        *(undefined1 *)((longlong)param_1 + 0x1f) = uVar25;
        *(undefined1 *)(param_1 + 4) = uVar40;
        *(undefined1 *)((longlong)param_1 + 0x21) = uVar43;
        if (1 < uVar26) {
          uVar42 = uVar36 + 5;
          lVar51 = uVar42 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fffa < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar42 & 0x3f;
          _Dst_00[uVar42 >> 6] =
               _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar42 = uVar35 + 5;
            lVar51 = uVar42 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fffa < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3f;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
      if ((6 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xbf;
        *(undefined1 *)((longlong)param_1 + 0x22) = uVar25;
        *(undefined1 *)((longlong)param_1 + 0x23) = uVar40;
        *(undefined1 *)((longlong)param_1 + 0x24) = uVar43;
        if (1 < uVar26) {
          uVar42 = uVar36 + 6;
          lVar51 = uVar42 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fff9 < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar42 & 0x3f;
          _Dst_00[uVar42 >> 6] =
               _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar42 = uVar35 + 6;
            lVar51 = uVar42 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fff9 < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3e;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
      if ((7 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0x7f;
        *(undefined1 *)((longlong)param_1 + 0x25) = uVar25;
        *(undefined1 *)((longlong)param_1 + 0x26) = uVar40;
        *(undefined1 *)((longlong)param_1 + 0x27) = uVar43;
        if (1 < uVar26) {
          uVar36 = uVar36 + 7;
          lVar51 = uVar36 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fff8 < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar36 & 0x3f;
          _Dst_00[uVar36 >> 6] =
               _Dst_00[uVar36 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar35 = uVar35 + 7;
            lVar51 = uVar35 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fff8 < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
    }
  }
  else {
    fVar79 = (float)-local_1ac / fVar78;
    fVar87 = (float)local_1a8 + fVar65 * fVar79;
    fVar88 = local_1a8._4_4_ + fVar79 * fVar17;
    fVar79 = local_1a0 + fVar18 * fVar79;
    fVar53 = (float)(1 - local_1ac) / fVar78;
    fVar66 = (float)local_1a8 + fVar65 * fVar53;
    fVar7 = local_1a8._4_4_ + fVar53 * fVar17;
    fVar53 = local_1a0 + fVar18 * fVar53;
    fVar54 = (float)(2 - local_1ac) / fVar78;
    fVar8 = (float)local_1a8 + fVar65 * fVar54;
    fVar9 = local_1a8._4_4_ + fVar54 * fVar17;
    fVar54 = local_1a0 + fVar18 * fVar54;
    puVar39 = param_1 + 3;
    lVar51 = (ulonglong)(uVar48 * 2) * 3;
    lVar19 = uVar36 * 3;
    uVar35 = 2;
    uVar42 = 0x78f763ae;
    do {
      uVar27 = (uint)uVar42;
      if (local_1ac < 0) {
        if (local_19c < 1) {
          fVar59 = (float)local_198;
          fVar55 = local_198._4_4_;
          fVar84 = local_190;
          if (local_18c == 1) {
            uVar30 = (uVar27 + 0xb3b56bb4 >> 0xd ^ uVar27 + 0xb3b56bb4) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * (float)local_198;
            fVar55 = fVar84 * local_198._4_4_;
            fVar84 = fVar84 * local_190;
          }
        }
        else {
          fVar59 = fVar87;
          fVar55 = fVar88;
          fVar84 = fVar79;
          if (local_18c == 1) {
            uVar30 = (uVar27 + 0xb3b56bb4 >> 0xd ^ uVar27 + 0xb3b56bb4) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * fVar87;
            fVar55 = fVar84 * fVar88;
            fVar84 = fVar84 * fVar79;
          }
        }
      }
      else {
        fVar59 = (float)local_1a8;
        fVar55 = local_1a8._4_4_;
        fVar84 = local_1a0;
        if (local_18c == 1) {
          uVar30 = (uVar27 + 0xb3b56bb4 >> 0xd ^ uVar27 + 0xb3b56bb4) * 0x4bf19f61;
          fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
          fVar59 = fVar84 * (float)local_1a8;
          fVar55 = fVar84 * local_1a8._4_4_;
          fVar84 = fVar84 * local_1a0;
        }
      }
      bVar52 = (longlong)uVar35 < lVar34;
      bVar5 = 0 < iVar4;
      if (0 < (int)uVar26 && (bVar5 && bVar52)) {
        *(char *)((longlong)puVar39 + -2) = (char)(int)(fVar59 * fVar67);
        *(char *)((longlong)puVar39 + -1) = (char)(int)(fVar55 * fVar67);
        *(char *)puVar39 = (char)(int)(fVar84 * fVar67);
        bVar29 = (byte)uVar35 & 0x3f;
        _Dst_00[uVar35 >> 6] =
             _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
      }
      if (local_1ac < 1) {
        if (local_19c < 2) {
          fVar59 = (float)local_198;
          fVar55 = local_198._4_4_;
          fVar84 = local_190;
          if (local_18c == 1) {
            uVar30 = (uVar27 + 0xd9dab5da >> 0xd ^ uVar27 + 0xd9dab5da) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * (float)local_198;
            fVar55 = fVar84 * local_198._4_4_;
            fVar84 = fVar84 * local_190;
          }
        }
        else {
          fVar59 = fVar66;
          fVar55 = fVar7;
          fVar84 = fVar53;
          if (local_18c == 1) {
            uVar30 = (uVar27 + 0xd9dab5da >> 0xd ^ uVar27 + 0xd9dab5da) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * fVar66;
            fVar55 = fVar84 * fVar7;
            fVar84 = fVar84 * fVar53;
          }
        }
      }
      else {
        fVar59 = (float)local_1a8;
        fVar55 = local_1a8._4_4_;
        fVar84 = local_1a0;
        if (local_18c == 1) {
          uVar30 = (uVar27 + 0xd9dab5da >> 0xd ^ uVar27 + 0xd9dab5da) * 0x4bf19f61;
          fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
          fVar59 = fVar84 * (float)local_1a8;
          fVar55 = fVar84 * local_1a8._4_4_;
          fVar84 = fVar84 * local_1a0;
        }
      }
      if (1 < (int)uVar26 && (bVar5 && bVar52)) {
        uVar2 = uVar36 + uVar35;
        *(char *)((longlong)puVar39 + lVar19 + -2) = (char)(int)(fVar59 * fVar67);
        *(char *)((longlong)puVar39 + lVar19 + -1) = (char)(int)(fVar55 * fVar67);
        *(char *)((longlong)puVar39 + lVar19) = (char)(int)(fVar84 * fVar67);
        if (0x1ffff < uVar2) goto LAB_1804524b0;
        bVar29 = (byte)uVar2 & 0x3f;
        _Dst_00[uVar2 >> 6] =
             _Dst_00[uVar2 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
      }
      if (local_1ac < 2) {
        if (local_19c < 3) {
          fVar59 = (float)local_198;
          fVar55 = local_198._4_4_;
          fVar84 = local_190;
          if (local_18c == 1) {
            uVar30 = ((uint)(uVar42 >> 0xd) ^ uVar27) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * (float)local_198;
            fVar55 = fVar84 * local_198._4_4_;
            fVar84 = fVar84 * local_190;
          }
        }
        else {
          fVar59 = fVar8;
          fVar55 = fVar9;
          fVar84 = fVar54;
          if (local_18c == 1) {
            uVar30 = ((uint)(uVar42 >> 0xd) ^ uVar27) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * fVar8;
            fVar55 = fVar84 * fVar9;
            fVar84 = fVar84 * fVar54;
          }
        }
      }
      else {
        fVar59 = (float)local_1a8;
        fVar55 = local_1a8._4_4_;
        fVar84 = local_1a0;
        if (local_18c == 1) {
          uVar30 = ((uint)(uVar42 >> 0xd) ^ uVar27) * 0x4bf19f61;
          fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
          fVar59 = fVar84 * (float)local_1a8;
          fVar55 = fVar84 * local_1a8._4_4_;
          fVar84 = fVar84 * local_1a0;
        }
      }
      if ((bVar5 && bVar52) && 2 < (int)uVar26) {
        uVar42 = uVar48 * 2 + uVar35;
        *(char *)((longlong)puVar39 + lVar51 + -2) = (char)(int)(fVar59 * fVar67);
        *(char *)((longlong)puVar39 + lVar51 + -1) = (char)(int)(fVar55 * fVar67);
        *(char *)((longlong)puVar39 + lVar51) = (char)(int)(fVar84 * fVar67);
        if (0x1ffff < uVar42) goto LAB_1804524b0;
        bVar29 = (byte)uVar42 & 0x3f;
        _Dst_00[uVar42 >> 6] =
             _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
      }
      uVar35 = uVar35 + 1;
      uVar42 = (ulonglong)(uVar27 + 0x165667b1);
      puVar39 = (undefined8 *)((longlong)puVar39 + 3);
    } while (uVar35 != 8);
  }
  fVar86 = DAT_1804e81a4;
  fVar60 = DAT_1804e44f8;
  fVar67 = DAT_1804e16e8;
  fVar61 = DAT_1804e16e0;
  uVar27 = (param_2 + 6 >> 0x10 ^ param_2 + 6 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  uVar27 = uVar27 >> 0xf ^ uVar27;
  if (local_19c == local_1ac) {
    uVar27 = uVar27 & 1;
    uVar36 = (ulonglong)(uVar27 ^ 3);
    if (local_18c == 1) {
      bVar52 = 0 < iVar4;
      local_168 = (ulonglong)(uVar48 * 8);
      uVar30 = (uVar27 ^ 3) * 0x165667b1 + 0xb05070a;
      local_170 = (uVar36 + local_168) * 3;
      lVar51 = (uVar36 + uVar48 * 7) * 3;
      lVar19 = (uVar36 + uVar48 * 6) * 3;
      lVar20 = (uVar36 + uVar48 * 5) * 3;
      lVar21 = (uVar36 + uVar48 * 4) * 3;
      lVar22 = (uVar36 + uVar48 * 3) * 3;
      puVar39 = param_1;
      do {
        if ((longlong)uVar36 < lVar34) {
          if (3 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 + 0x676ad768 >> 0xd ^ uVar30 + 0x676ad768) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = uVar48 * 3 + uVar36;
            *(char *)((longlong)puVar39 + lVar22 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar22 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + lVar22 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (4 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 + 0x8d90218e >> 0xd ^ uVar30 + 0x8d90218e) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = uVar48 * 4 + uVar36;
            *(char *)((longlong)puVar39 + lVar21 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar21 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + lVar21 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (5 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 + 0xb3b56bb4 >> 0xd ^ uVar30 + 0xb3b56bb4) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = uVar48 * 5 + uVar36;
            *(char *)((longlong)puVar39 + lVar20 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar20 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + lVar20 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (6 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 + 0xd9dab5da >> 0xd ^ uVar30 + 0xd9dab5da) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = uVar48 * 6 + uVar36;
            *(char *)((longlong)puVar39 + lVar19 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar19 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + lVar19 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (7 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = uVar48 * 7 + uVar36;
            *(char *)((longlong)puVar39 + lVar51 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar51 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + lVar51 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (8 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 + 0x26254a26 >> 0xd ^ uVar30 + 0x26254a26) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = local_168 + uVar36;
            *(char *)((longlong)puVar39 + local_170 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + local_170 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + local_170 + 0x12) =
                 (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
        uVar36 = uVar36 + 1;
        uVar30 = uVar30 + 0x165667b1;
        puVar39 = (undefined8 *)((longlong)puVar39 + 3);
      } while (uVar27 + 7 != (int)uVar36);
    }
    else {
      fVar65 = (float)local_1a8 * DAT_1804e16e8;
      fVar17 = local_1a8._4_4_ * DAT_1804e16e8;
      fVar18 = local_1a0 * DAT_1804e16e8;
      lVar51 = (uVar48 * 8 + uVar36) * 3;
      lVar19 = (uVar36 + uVar48 * 7) * 3;
      lVar20 = (uVar36 + uVar48 * 6) * 3;
      lVar21 = (uVar36 + uVar48 * 5) * 3;
      lVar22 = (uVar36 + uVar48 * 4) * 3;
      lVar23 = (uVar36 + uVar48 * 3) * 3;
      puVar39 = param_1;
      do {
        if ((0 < iVar4 && 3 < (int)uVar26) && (longlong)uVar36 < lVar34) {
          uVar35 = uVar48 * 3 + uVar36;
          uVar25 = (undefined1)(int)fVar65;
          *(undefined1 *)((longlong)puVar39 + lVar23 + 0x10) = uVar25;
          uVar40 = (undefined1)(int)fVar17;
          *(undefined1 *)((longlong)puVar39 + lVar23 + 0x11) = uVar40;
          uVar43 = (undefined1)(int)fVar18;
          *(undefined1 *)((longlong)puVar39 + lVar23 + 0x12) = uVar43;
          if (0x1ffff < uVar35) goto LAB_1804524b0;
          bVar29 = (byte)uVar35 & 0x3f;
          _Dst_00[uVar35 >> 6] =
               _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (4 < uVar26) {
            uVar35 = uVar48 * 4 + uVar36;
            *(undefined1 *)((longlong)puVar39 + lVar22 + 0x10) = uVar25;
            *(undefined1 *)((longlong)puVar39 + lVar22 + 0x11) = uVar40;
            *(undefined1 *)((longlong)puVar39 + lVar22 + 0x12) = uVar43;
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
            if (5 < uVar26) {
              uVar35 = uVar48 * 5 + uVar36;
              *(undefined1 *)((longlong)puVar39 + lVar21 + 0x10) = uVar25;
              *(undefined1 *)((longlong)puVar39 + lVar21 + 0x11) = uVar40;
              *(undefined1 *)((longlong)puVar39 + lVar21 + 0x12) = uVar43;
              if (0x1ffff < uVar35) goto LAB_1804524b0;
              bVar29 = (byte)uVar35 & 0x3f;
              _Dst_00[uVar35 >> 6] =
                   _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
              if (6 < uVar26) {
                uVar35 = uVar48 * 6 + uVar36;
                *(undefined1 *)((longlong)puVar39 + lVar20 + 0x10) = uVar25;
                *(undefined1 *)((longlong)puVar39 + lVar20 + 0x11) = uVar40;
                *(undefined1 *)((longlong)puVar39 + lVar20 + 0x12) = uVar43;
                if (0x1ffff < uVar35) goto LAB_1804524b0;
                bVar29 = (byte)uVar35 & 0x3f;
                _Dst_00[uVar35 >> 6] =
                     _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
                if (7 < uVar26) {
                  uVar35 = uVar48 * 7 + uVar36;
                  *(undefined1 *)((longlong)puVar39 + lVar19 + 0x10) = uVar25;
                  *(undefined1 *)((longlong)puVar39 + lVar19 + 0x11) = uVar40;
                  *(undefined1 *)((longlong)puVar39 + lVar19 + 0x12) = uVar43;
                  if (0x1ffff < uVar35) goto LAB_1804524b0;
                  bVar29 = (byte)uVar35 & 0x3f;
                  _Dst_00[uVar35 >> 6] =
                       _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29)
                  ;
                  if (8 < uVar26) {
                    uVar35 = uVar48 * 8 + uVar36;
                    *(undefined1 *)((longlong)puVar39 + lVar51 + 0x10) = uVar25;
                    *(undefined1 *)((longlong)puVar39 + lVar51 + 0x11) = uVar40;
                    *(undefined1 *)((longlong)puVar39 + lVar51 + 0x12) = uVar43;
                    if (0x1ffff < uVar35) goto LAB_1804524b0;
                    bVar29 = (byte)uVar35 & 0x3f;
                    _Dst_00[uVar35 >> 6] =
                         _Dst_00[uVar35 >> 6] &
                         (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
                  }
                }
              }
            }
          }
        }
        uVar36 = uVar36 + 1;
        puVar39 = (undefined8 *)((longlong)puVar39 + 3);
      } while (uVar27 + 7 != (int)uVar36);
    }
  }
  else {
    uVar27 = uVar27 & 1;
    uVar30 = uVar27 ^ 3;
    uVar36 = (ulonglong)uVar30;
    uVar30 = uVar30 * 0x165667b1 + 0x726fde72;
    do {
      lVar51 = 3;
      uVar28 = uVar48 * 3;
      uVar44 = uVar30;
      do {
        if (local_1ac < lVar51) {
          if (lVar51 < local_19c) {
            fVar79 = (float)((int)lVar51 - local_1ac) / fVar78;
            fVar87 = (float)local_1a8 + fVar65 * fVar79;
            fVar88 = local_1a8._4_4_ + fVar79 * fVar17;
            fVar79 = local_1a0 + fVar18 * fVar79;
            if (local_18c == 1) {
              uVar37 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
              fVar66 = fVar86 + (float)((uVar37 >> 0x10 ^ uVar37) % 999) * fVar61 * fVar60;
              fVar87 = fVar87 * fVar66;
              fVar88 = fVar88 * fVar66;
              fVar79 = fVar66 * fVar79;
            }
          }
          else {
            fVar87 = (float)local_198;
            fVar88 = local_198._4_4_;
            fVar79 = local_190;
            if (local_18c == 1) {
              uVar37 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
              fVar79 = fVar86 + (float)((uVar37 >> 0x10 ^ uVar37) % 999) * fVar61 * fVar60;
              fVar87 = fVar79 * (float)local_198;
              fVar88 = fVar79 * local_198._4_4_;
              fVar79 = fVar79 * local_190;
            }
          }
        }
        else {
          fVar87 = (float)local_1a8;
          fVar88 = local_1a8._4_4_;
          fVar79 = local_1a0;
          if (local_18c == 1) {
            uVar37 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
            fVar79 = fVar86 + (float)((uVar37 >> 0x10 ^ uVar37) % 999) * fVar61 * fVar60;
            fVar87 = fVar79 * (float)local_1a8;
            fVar88 = local_1a8._4_4_ * fVar79;
            fVar79 = local_1a0 * fVar79;
          }
        }
        if (lVar51 < lVar47 && ((longlong)uVar36 < lVar34 && 0 < iVar4)) {
          uVar35 = uVar28 + uVar36;
          lVar19 = uVar35 * 3;
          *(char *)((longlong)_Dst + lVar19) = (char)(int)(fVar87 * fVar67);
          *(char *)((longlong)param_1 + lVar19 + 0x11) = (char)(int)(fVar88 * fVar67);
          *(char *)((longlong)param_1 + lVar19 + 0x12) = (char)(int)(fVar67 * fVar79);
          if (0x1ffff < uVar35) goto LAB_1804524b0;
          bVar29 = (byte)uVar35 & 0x3f;
          _Dst_00[uVar35 >> 6] =
               _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        lVar51 = lVar51 + 1;
        uVar44 = uVar44 + 0x26254a26;
        uVar28 = uVar28 + uVar48;
      } while (lVar51 != 9);
      uVar36 = uVar36 + 1;
      uVar30 = uVar30 + 0x165667b1;
    } while (uVar27 + 7 != (int)uVar36);
  }
  uVar27 = (param_2 + 7 >> 0x10 ^ param_2 + 7 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  uVar28 = (uVar27 >> 0xf ^ uVar27) & 1;
  uVar27 = (param_2 + 8 >> 0x10 ^ param_2 + 8 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  uVar27 = (uVar27 >> 0xf ^ uVar27) % 3;
  uVar30 = 9 - uVar27;
  uVar36 = (ulonglong)uVar30;
  uVar44 = uVar28 * 2 + 2 >> 1;
  if ((int)(5 - uVar44) < iVar3 && 6 < iVar4) {
    uVar37 = ((iVar4 * uVar30 + 6) * iVar3 - uVar28) + 4;
    uVar35 = uVar36;
    do {
      if ((int)uVar35 < (int)uVar26) {
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar37 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar37 * 3 + 0x12) = 0;
        if (0x1ffff < uVar37) goto LAB_1804524b0;
        bVar29 = (byte)uVar37 & 0x3f;
        _Dst_00[uVar37 >> 6] =
             _Dst_00[uVar37 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
      }
      uVar37 = uVar37 + uVar48;
      bVar52 = uVar35 < 10;
      uVar35 = uVar35 + 1;
    } while (bVar52);
  }
  if ((int)(6 - uVar44) < iVar3 && 6 < iVar4) {
    uVar37 = ((iVar4 * uVar30 + 6) * iVar3 - uVar28) + 5;
    uVar35 = uVar36;
    do {
      if ((int)uVar35 < (int)uVar26) {
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar37 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar37 * 3 + 0x12) = 0;
        if (0x1ffff < uVar37) goto LAB_1804524b0;
        bVar29 = (byte)uVar37 & 0x3f;
        _Dst_00[uVar37 >> 6] =
             _Dst_00[uVar37 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
      }
      uVar37 = uVar37 + uVar48;
      bVar52 = uVar35 < 10;
      uVar35 = uVar35 + 1;
    } while (bVar52);
  }
  uVar37 = uVar44 ^ 7;
  if (uVar37 != (5 - uVar44) + uVar28 * 2 + 2) {
    if ((int)uVar37 < iVar3 && 6 < iVar4) {
      uVar37 = uVar37 + (iVar4 * uVar30 + 6) * iVar3;
      uVar35 = uVar36;
      do {
        if ((int)uVar35 < (int)uVar26) {
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar37 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar37 * 3 + 0x12) = 0;
          if (0x1ffff < uVar37) goto LAB_1804524b0;
          bVar29 = (byte)uVar37 & 0x3f;
          _Dst_00[uVar37 >> 6] =
               _Dst_00[uVar37 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar37 = uVar37 + uVar48;
        bVar52 = uVar35 < 10;
        uVar35 = uVar35 + 1;
      } while (bVar52);
    }
    if ((int)(8 - uVar44) < iVar3 && 6 < iVar4) {
      uVar30 = ((iVar4 * uVar30 + 6) * iVar3 - uVar28) + 7;
      do {
        if ((int)uVar36 < (int)uVar26) {
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar30 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar30 * 3 + 0x12) = 0;
          if (0x1ffff < uVar30) goto LAB_1804524b0;
          bVar29 = (byte)uVar30 & 0x3f;
          _Dst_00[uVar30 >> 6] =
               _Dst_00[uVar30 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar30 = uVar30 + uVar48;
        bVar52 = uVar36 < 10;
        uVar36 = uVar36 + 1;
      } while (bVar52);
    }
  }
  iVar38 = 0;
  bVar29 = 0;
  if (4 < iVar3) {
    iVar33 = 8 - uVar27;
    uVar27 = (iVar4 * iVar33 + 6) * iVar3;
    if ((6 < iVar4) && (iVar33 < (int)uVar26)) {
      uVar36 = (ulonglong)uVar27 + 4;
      *(undefined2 *)((longlong)_Dst + uVar36 * 3) = 0;
      *(undefined1 *)((longlong)param_1 + uVar36 * 3 + 0x12) = 0;
      if (uVar27 - 0x1fffc < 0xfffe0000) goto LAB_1804524b0;
      bVar29 = (byte)uVar36 & 0x3f;
      _Dst_00[uVar36 >> 6] =
           _Dst_00[uVar36 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
    }
    if (iVar3 == 5) {
      bVar29 = 0;
    }
    else {
      bVar29 = 1;
      if ((6 < iVar4) && (iVar33 < (int)uVar26)) {
        uVar36 = (ulonglong)uVar27 + 5;
        *(undefined2 *)((longlong)_Dst + uVar36 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + uVar36 * 3 + 0x12) = 0;
        if (uVar27 - 0x1fffb < 0xfffe0000) goto LAB_1804524b0;
        bVar6 = (byte)uVar36 & 0x3f;
        _Dst_00[uVar36 >> 6] =
             _Dst_00[uVar36 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
      }
    }
  }
  uVar27 = (param_2 + 9 >> 0x10 ^ param_2 + 9 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  uVar27 = uVar27 >> 0xf ^ uVar27;
  uVar49 = uVar27 % 3;
  uVar30 = uVar27 % 3 + 1;
  auVar57._0_4_ = local_108._0_4_ + _DAT_180513f10;
  auVar57._4_4_ = local_108._0_4_ + _UNK_180513f14;
  auVar57._8_4_ = local_108._0_4_ + _UNK_180513f18;
  auVar57._12_4_ = local_108._0_4_ + _UNK_180513f1c;
  auVar56 = vpsrld_avx(auVar57,0x10);
  auVar56 = local_f8 ^ auVar57 ^ auVar56;
  auVar58 = vpslld_avx(auVar56,3);
  auVar10._0_4_ = auVar56._0_4_ + auVar58._0_4_;
  auVar10._4_4_ = auVar56._4_4_ + auVar58._4_4_;
  auVar10._8_4_ = auVar56._8_4_ + auVar58._8_4_;
  auVar10._12_4_ = auVar56._12_4_ + auVar58._12_4_;
  auVar56 = vpsrld_avx(auVar10,4);
  auVar56 = vpmulld_avx(auVar56 ^ auVar10,local_188);
  auVar57 = vpsrld_avx(auVar56,0xf);
  auVar57 = auVar57 ^ auVar56;
  auVar56 = vpshufd_avx(auVar57,0xf5);
  auVar62._4_4_ = DAT_1804e78a8;
  auVar62._0_4_ = DAT_1804e78a8;
  auVar62._8_4_ = DAT_1804e78a8;
  auVar62._12_4_ = DAT_1804e78a8;
  auVar56 = vpmuludq_avx(auVar56,auVar62);
  auVar58 = vpmuludq_avx(auVar57,auVar62);
  auVar58 = vpshufd_avx(auVar58,0xf5);
  auVar56 = vpblendd_avx2(auVar58,auVar56,10);
  auVar56 = vpsrld_avx(auVar56,5);
  auVar63._4_4_ = DAT_1804e7980;
  auVar63._0_4_ = DAT_1804e7980;
  auVar63._8_4_ = DAT_1804e7980;
  auVar63._12_4_ = DAT_1804e7980;
  auVar56 = vpmulld_avx(auVar56,auVar63);
  auVar56 = vpsubd_avx(auVar57,auVar56);
  auVar11._0_4_ = auVar56._0_4_ + local_138._0_4_;
  auVar11._4_4_ = auVar56._4_4_ + local_138._4_4_;
  auVar11._8_4_ = auVar56._8_4_ + local_138._8_4_;
  auVar11._12_4_ = auVar56._12_4_ + local_138._12_4_;
  auVar56 = vcvtdq2ps_avx(auVar11);
  uVar27 = (param_2 + 10 >> 0x10 ^ param_2 + 10 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  fVar65 = (float)((uVar27 >> 0xf ^ uVar27) % 100 + 10);
  uVar44 = (uVar49 < 2) + 3;
  uVar36 = (ulonglong)uVar44;
  uVar41 = uVar48 * uVar44;
  iVar31 = iVar4 * uVar44;
  uVar28 = iVar3 * (iVar31 + 1);
  local_218 = iVar3 * (iVar31 + 2);
  iVar33 = iVar31 + 3;
  local_1e0 = iVar3 * iVar33;
  iVar1 = iVar31 + 4;
  uVar45 = iVar3 * iVar1;
  uVar37 = iVar3 * (iVar31 + 5);
  uVar27 = (iVar31 + 6) * iVar3;
  iVar32 = iVar31 + 7;
  uVar50 = iVar3 * iVar32;
  uVar35 = (ulonglong)(uVar44 + uVar49 + 1);
  do {
    uVar42 = uVar36;
    uVar46 = uVar41;
    if (iVar38 < iVar3 && 0 < iVar4) {
      do {
        if ((longlong)uVar42 < lVar47) {
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
          if (0x1ffff < uVar46) goto LAB_1804524b0;
          bVar6 = (byte)uVar46 & 0x3f;
          _Dst_00[uVar46 >> 6] =
               _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
        }
        uVar42 = uVar42 + 1;
        uVar46 = uVar46 + uVar48;
      } while (uVar42 < uVar35);
      uVar42 = uVar36;
      uVar46 = uVar28;
      if (1 < iVar4) {
        do {
          if ((longlong)uVar42 < lVar47) {
            *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
            if (0x1ffff < uVar46) goto LAB_1804524b0;
            bVar6 = (byte)uVar46 & 0x3f;
            _Dst_00[uVar46 >> 6] =
                 _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
          }
          uVar42 = uVar42 + 1;
          uVar46 = uVar46 + uVar48;
        } while (uVar42 < uVar35);
        uVar42 = uVar36;
        uVar46 = local_218;
        if (2 < iVar4) {
          do {
            if ((longlong)uVar42 < lVar47) {
              *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
              if (0x1ffff < uVar46) goto LAB_1804524b0;
              bVar6 = (byte)uVar46 & 0x3f;
              _Dst_00[uVar46 >> 6] =
                   _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
            }
            uVar42 = uVar42 + 1;
            uVar46 = uVar46 + uVar48;
          } while (uVar42 < uVar35);
          uVar42 = uVar36;
          uVar46 = local_1e0;
          if (3 < iVar4) {
            do {
              if ((longlong)uVar42 < lVar47) {
                *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
                if (0x1ffff < uVar46) goto LAB_1804524b0;
                bVar6 = (byte)uVar46 & 0x3f;
                _Dst_00[uVar46 >> 6] =
                     _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
              }
              uVar42 = uVar42 + 1;
              uVar46 = uVar46 + uVar48;
            } while (uVar42 < uVar35);
            uVar42 = uVar36;
            uVar46 = uVar45;
            if (4 < iVar4) {
              do {
                if ((longlong)uVar42 < lVar47) {
                  *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
                  if (0x1ffff < uVar46) goto LAB_1804524b0;
                  bVar6 = (byte)uVar46 & 0x3f;
                  _Dst_00[uVar46 >> 6] =
                       _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
                }
                uVar42 = uVar42 + 1;
                uVar46 = uVar46 + uVar48;
              } while (uVar42 < uVar35);
              uVar42 = uVar36;
              uVar46 = uVar37;
              if (5 < iVar4) {
                do {
                  if ((longlong)uVar42 < lVar47) {
                    *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
                    if (0x1ffff < uVar46) goto LAB_1804524b0;
                    bVar6 = (byte)uVar46 & 0x3f;
                    _Dst_00[uVar46 >> 6] =
                         _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6)
                    ;
                  }
                  uVar42 = uVar42 + 1;
                  uVar46 = uVar46 + uVar48;
                } while (uVar42 < uVar35);
                uVar42 = uVar36;
                uVar46 = uVar27;
                if (6 < iVar4) {
                  do {
                    if ((longlong)uVar42 < lVar47) {
                      *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
                      if (0x1ffff < uVar46) goto LAB_1804524b0;
                      bVar6 = (byte)uVar46 & 0x3f;
                      _Dst_00[uVar46 >> 6] =
                           _Dst_00[uVar46 >> 6] &
                           (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
                    }
                    uVar42 = uVar42 + 1;
                    uVar46 = uVar46 + uVar48;
                  } while (uVar42 < uVar35);
                  uVar42 = uVar36;
                  uVar46 = uVar50;
                  if (7 < iVar4) {
                    do {
                      if ((longlong)uVar42 < lVar47) {
                        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
                        if (0x1ffff < uVar46) goto LAB_1804524b0;
                        bVar6 = (byte)uVar46 & 0x3f;
                        _Dst_00[uVar46 >> 6] =
                             _Dst_00[uVar46 >> 6] &
                             (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
                      }
                      uVar42 = uVar42 + 1;
                      uVar46 = uVar46 + uVar48;
                    } while (uVar42 < uVar35);
                  }
                }
              }
            }
          }
        }
      }
    }
    fVar18 = DAT_1804e44f4;
    fVar17 = DAT_1804e16e8;
    iVar38 = iVar38 + 1;
    uVar41 = uVar41 + 1;
    uVar28 = uVar28 + 1;
    local_218 = local_218 + 1;
    local_1e0 = local_1e0 + 1;
    uVar45 = uVar45 + 1;
    uVar37 = uVar37 + 1;
    uVar27 = uVar27 + 1;
    uVar50 = uVar50 + 1;
  } while (iVar38 != 10);
  uVar42 = (ulonglong)(uVar44 + uVar49);
  fVar61 = fVar65 * DAT_1804e44f4;
  auVar85._0_4_ = auVar56._0_4_ * DAT_1804e44f4;
  auVar85._4_4_ = auVar56._4_4_ * DAT_1804e44f4;
  auVar85._8_4_ = auVar56._8_4_ * DAT_1804e44f4;
  auVar85._12_4_ = auVar56._12_4_ * DAT_1804e44f4;
  fVar60 = (float)uVar49;
  fVar67 = fVar65 - fVar61;
  auVar58 = vsubps_avx(auVar56,auVar85);
  local_238 = iVar3 * iVar33;
  local_230 = iVar3 * iVar1;
  iVar38 = 0;
  do {
    fVar86 = auVar58._0_4_;
    fVar78 = auVar58._4_4_;
    fVar87 = auVar58._8_4_;
    fVar88 = auVar58._12_4_;
    if (iVar38 < iVar3 && 3 < iVar4) {
      lVar34 = 0;
      uVar27 = local_238;
      do {
        uVar2 = uVar36 + lVar34;
        fVar79 = fVar61;
        auVar68 = auVar85;
        if ((uVar36 < uVar2 && uVar49 != 0) && (fVar79 = fVar65, auVar68 = auVar56, uVar2 < uVar42))
        {
          fVar66 = (float)(int)lVar34 / fVar60;
          fVar79 = fVar61 + fVar67 * fVar66;
          auVar68._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
          auVar68._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
          auVar68._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
          auVar68._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
        }
        if ((longlong)uVar2 < lVar47) {
          auVar57 = vmovshdup_avx(auVar68);
          lVar51 = (ulonglong)uVar27 * 3;
          *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar68._0_4_ * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar57._0_4_ * fVar17);
          if (0x1ffff < uVar27) goto LAB_1804524b0;
          bVar6 = (byte)uVar27 & 0x3f;
          _Dst_00[uVar27 >> 6] =
               _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
        }
        uVar27 = uVar27 + uVar48;
        lVar51 = uVar36 + lVar34;
        lVar34 = lVar34 + 1;
      } while (lVar51 + 1U < uVar35);
      if (4 < iVar4) {
        lVar34 = 0;
        uVar27 = local_230;
        do {
          uVar2 = uVar36 + lVar34;
          fVar79 = fVar61;
          auVar69 = auVar85;
          if ((uVar36 < uVar2 && uVar49 != 0) &&
             (fVar79 = fVar65, auVar69 = auVar56, uVar2 < uVar42)) {
            fVar66 = (float)(int)lVar34 / fVar60;
            fVar79 = fVar61 + fVar67 * fVar66;
            auVar69._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
            auVar69._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
            auVar69._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
            auVar69._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
          }
          if ((longlong)uVar2 < lVar47) {
            auVar57 = vmovshdup_avx(auVar69);
            lVar51 = (ulonglong)uVar27 * 3;
            *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
            *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar69._0_4_ * fVar17);
            *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar57._0_4_ * fVar17);
            if (0x1ffff < uVar27) goto LAB_1804524b0;
            bVar6 = (byte)uVar27 & 0x3f;
            _Dst_00[uVar27 >> 6] =
                 _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
          }
          lVar51 = uVar36 + lVar34;
          lVar34 = lVar34 + 1;
          uVar27 = uVar27 + uVar48;
        } while (lVar51 + 1U < uVar35);
      }
    }
    iVar38 = iVar38 + 1;
    local_238 = local_238 + 1;
    local_230 = local_230 + 1;
  } while (iVar38 != 10);
  local_1e8 = (iVar31 + 2) * iVar3;
  local_220 = iVar33 * iVar3;
  local_228 = iVar1 * iVar3;
  local_200 = (iVar31 + 5) * iVar3;
  iVar38 = 1;
  do {
    local_200 = local_200 + 1;
    local_228 = local_228 + 1;
    local_220 = local_220 + 1;
    local_1e8 = local_1e8 + 1;
    if (iVar38 < iVar3 && 2 < iVar4) {
      lVar34 = 0;
      uVar27 = local_1e8;
      do {
        uVar2 = uVar36 + lVar34;
        fVar79 = fVar61;
        auVar70 = auVar85;
        if ((uVar36 < uVar2 && uVar49 != 0) && (fVar79 = fVar65, auVar70 = auVar56, uVar2 < uVar42))
        {
          fVar66 = (float)(int)lVar34 / fVar60;
          fVar79 = fVar61 + fVar67 * fVar66;
          auVar70._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
          auVar70._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
          auVar70._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
          auVar70._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
        }
        if ((longlong)uVar2 < lVar47) {
          auVar58 = vmovshdup_avx(auVar70);
          lVar51 = (ulonglong)uVar27 * 3;
          *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar70._0_4_ * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
          if (0x1ffff < uVar27) goto LAB_1804524b0;
          bVar6 = (byte)uVar27 & 0x3f;
          _Dst_00[uVar27 >> 6] =
               _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
        }
        uVar27 = uVar27 + uVar48;
        lVar51 = uVar36 + lVar34;
        lVar34 = lVar34 + 1;
      } while (lVar51 + 1U < uVar35);
      if (3 < iVar4) {
        lVar34 = 0;
        uVar27 = local_220;
        do {
          uVar2 = uVar36 + lVar34;
          fVar79 = fVar61;
          auVar71 = auVar85;
          if ((uVar36 < uVar2 && uVar49 != 0) &&
             (fVar79 = fVar65, auVar71 = auVar56, uVar2 < uVar42)) {
            fVar66 = (float)(int)lVar34 / fVar60;
            fVar79 = fVar61 + fVar67 * fVar66;
            auVar71._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
            auVar71._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
            auVar71._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
            auVar71._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
          }
          if ((longlong)uVar2 < lVar47) {
            auVar58 = vmovshdup_avx(auVar71);
            lVar51 = (ulonglong)uVar27 * 3;
            *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
            *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar71._0_4_ * fVar17);
            *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
            if (0x1ffff < uVar27) goto LAB_1804524b0;
            bVar6 = (byte)uVar27 & 0x3f;
            _Dst_00[uVar27 >> 6] =
                 _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
          }
          lVar51 = uVar36 + lVar34;
          lVar34 = lVar34 + 1;
          uVar27 = uVar27 + uVar48;
        } while (lVar51 + 1U < uVar35);
        if (4 < iVar4) {
          lVar34 = 0;
          uVar27 = local_228;
          do {
            uVar2 = uVar36 + lVar34;
            fVar79 = fVar61;
            auVar72 = auVar85;
            if ((uVar36 < uVar2 && uVar49 != 0) &&
               (fVar79 = fVar65, auVar72 = auVar56, uVar2 < uVar42)) {
              fVar66 = (float)(int)lVar34 / fVar60;
              fVar79 = fVar61 + fVar67 * fVar66;
              auVar72._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
              auVar72._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
              auVar72._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
              auVar72._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
            }
            if ((longlong)uVar2 < lVar47) {
              auVar58 = vmovshdup_avx(auVar72);
              lVar51 = (ulonglong)uVar27 * 3;
              *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
              *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar72._0_4_ * fVar17);
              *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
              if (0x1ffff < uVar27) goto LAB_1804524b0;
              bVar6 = (byte)uVar27 & 0x3f;
              _Dst_00[uVar27 >> 6] =
                   _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
            }
            lVar51 = uVar36 + lVar34;
            lVar34 = lVar34 + 1;
            uVar27 = uVar27 + uVar48;
          } while (lVar51 + 1U < uVar35);
          if (5 < iVar4) {
            lVar34 = 0;
            uVar27 = local_200;
            do {
              uVar2 = uVar36 + lVar34;
              fVar79 = fVar61;
              auVar73 = auVar85;
              if ((uVar36 < uVar2 && uVar49 != 0) &&
                 (fVar79 = fVar65, auVar73 = auVar56, uVar2 < uVar42)) {
                fVar66 = (float)(int)lVar34 / fVar60;
                fVar79 = fVar61 + fVar67 * fVar66;
                auVar73._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
                auVar73._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
                auVar73._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
                auVar73._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
              }
              if ((longlong)uVar2 < lVar47) {
                auVar58 = vmovshdup_avx(auVar73);
                lVar51 = (ulonglong)uVar27 * 3;
                *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
                *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar73._0_4_ * fVar17);
                *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
                if (0x1ffff < uVar27) goto LAB_1804524b0;
                bVar6 = (byte)uVar27 & 0x3f;
                _Dst_00[uVar27 >> 6] =
                     _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
              }
              lVar51 = uVar36 + lVar34;
              lVar34 = lVar34 + 1;
              uVar27 = uVar27 + uVar48;
            } while (lVar51 + 1U < uVar35);
          }
        }
      }
    }
    iVar38 = iVar38 + 1;
  } while (iVar38 != 9);
  local_1f0 = (iVar31 + 1) * iVar3 + 2;
  iVar38 = 2;
  do {
    if (iVar38 < iVar3) {
      iVar33 = 1;
      uVar27 = local_1f0;
      do {
        if (iVar33 < iVar4) {
          lVar34 = 0;
          uVar28 = uVar27;
          do {
            uVar2 = uVar36 + lVar34;
            fVar79 = fVar61;
            auVar74 = auVar85;
            if ((uVar36 < uVar2 && uVar49 != 0) &&
               (fVar79 = fVar65, auVar74 = auVar56, uVar2 < uVar42)) {
              fVar66 = (float)(int)lVar34 / fVar60;
              fVar79 = fVar61 + fVar67 * fVar66;
              auVar74._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
              auVar74._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
              auVar74._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
              auVar74._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
            }
            if ((longlong)uVar2 < lVar47) {
              auVar58 = vmovshdup_avx(auVar74);
              lVar51 = (ulonglong)uVar28 * 3;
              *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
              *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar74._0_4_ * fVar17);
              *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
              if (0x1ffff < uVar28) goto LAB_1804524b0;
              bVar6 = (byte)uVar28 & 0x3f;
              _Dst_00[uVar28 >> 6] =
                   _Dst_00[uVar28 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
            }
            uVar28 = uVar28 + uVar48;
            lVar51 = uVar36 + lVar34;
            lVar34 = lVar34 + 1;
          } while (lVar51 + 1U < uVar35);
        }
        iVar33 = iVar33 + 1;
        uVar27 = uVar27 + iVar3;
      } while (iVar33 != 7);
    }
    iVar38 = iVar38 + 1;
    local_1f0 = local_1f0 + 1;
  } while (iVar38 != 8);
  auVar12._0_4_ = local_108._0_4_ + _DAT_180513f20;
  auVar12._4_4_ = local_108._0_4_ + _UNK_180513f24;
  auVar12._8_4_ = local_108._0_4_ + _UNK_180513f28;
  auVar12._12_4_ = local_108._0_4_ + _UNK_180513f2c;
  auVar56 = vpsrld_avx(auVar12,0x10);
  auVar56 = local_f8 ^ auVar12 ^ auVar56;
  uVar27 = (param_2 + 0xe >> 0x10 ^ param_2 + 0xe ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  fVar61 = (float)((uVar27 >> 0xf ^ uVar27) % 0x14 + 0xa0);
  uVar27 = (param_2 + 0x11 >> 0x10 ^ param_2 + 0x11 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  uVar44 = (uVar27 >> 0xf ^ uVar27) & 1;
  fVar65 = fVar61 * DAT_1804e44f4;
  uVar27 = uVar44 * 2 + 2;
  auVar58 = vpslld_avx(auVar56,3);
  auVar13._0_4_ = auVar56._0_4_ + auVar58._0_4_;
  auVar13._4_4_ = auVar56._4_4_ + auVar58._4_4_;
  auVar13._8_4_ = auVar56._8_4_ + auVar58._8_4_;
  auVar13._12_4_ = auVar56._12_4_ + auVar58._12_4_;
  auVar56 = vpsrld_avx(auVar13,4);
  auVar56 = vpmulld_avx(auVar56 ^ auVar13,local_188);
  auVar57 = vpsrld_avx(auVar56,0xf);
  auVar57 = auVar57 ^ auVar56;
  auVar56 = vpshufd_avx(auVar57,0xf5);
  auVar76._4_4_ = DAT_1804e79d0;
  auVar76._0_4_ = DAT_1804e79d0;
  auVar76._8_4_ = DAT_1804e79d0;
  auVar76._12_4_ = DAT_1804e79d0;
  auVar56 = vpmuludq_avx(auVar76,auVar56);
  auVar58 = vpmuludq_avx(auVar76,auVar57);
  auVar58 = vpshufd_avx(auVar58,0xf5);
  auVar56 = vpblendd_avx2(auVar58,auVar56,10);
  auVar56 = vpsrld_avx(auVar56,4);
  auVar77._4_4_ = DAT_1804e8228;
  auVar77._0_4_ = DAT_1804e8228;
  auVar77._8_4_ = DAT_1804e8228;
  auVar77._12_4_ = DAT_1804e8228;
  auVar56 = vpmulld_avx(auVar56,auVar77);
  auVar56 = vpsubd_avx(auVar57,auVar56);
  auVar75._4_4_ = DAT_180513f30;
  auVar75._0_4_ = DAT_180513f30;
  auVar75._8_4_ = DAT_180513f30;
  auVar75._12_4_ = DAT_180513f30;
  auVar56 = vpor_avx(auVar56,auVar75);
  auVar56 = vcvtdq2ps_avx(auVar56);
  auVar64._0_4_ = auVar56._0_4_ * fVar18;
  auVar64._4_4_ = auVar56._4_4_ * fVar18;
  auVar64._8_4_ = auVar56._8_4_ * fVar18;
  auVar64._12_4_ = auVar56._12_4_ * fVar18;
  uVar28 = uVar27 >> 1;
  iVar38 = 5 - uVar28;
  fVar18 = fVar61 - fVar65;
  auVar58 = vsubps_avx(auVar56,auVar64);
  fVar67 = auVar58._0_4_;
  fVar86 = auVar58._4_4_;
  fVar78 = auVar58._8_4_;
  fVar87 = auVar58._12_4_;
  if (iVar38 < iVar3 && 7 < iVar4) {
    uVar37 = (iVar3 * iVar32 - uVar44) + 4;
    lVar34 = 0;
    do {
      uVar2 = uVar36 + lVar34;
      auVar80 = auVar64;
      fVar88 = fVar65;
      if ((uVar36 < uVar2 && uVar49 != 0) && (auVar80 = auVar56, fVar88 = fVar61, uVar2 < uVar42)) {
        fVar79 = (float)(int)lVar34 / fVar60;
        fVar88 = fVar79 * fVar18 + fVar65;
        auVar80._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
        auVar80._4_4_ = fVar86 * fVar79 + auVar64._4_4_;
        auVar80._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
        auVar80._12_4_ = fVar87 * fVar79 + auVar64._12_4_;
      }
      if ((longlong)uVar2 < lVar47) {
        auVar58 = vmovshdup_avx(auVar80);
        lVar51 = (ulonglong)uVar37 * 3;
        *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar88 * fVar17);
        *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar80._0_4_ * fVar17);
        *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
        if (0x1ffff < uVar37) goto LAB_1804524b0;
        bVar6 = (byte)uVar37 & 0x3f;
        _Dst_00[uVar37 >> 6] =
             _Dst_00[uVar37 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
      }
      uVar37 = uVar37 + uVar48;
      lVar51 = uVar36 + lVar34;
      lVar34 = lVar34 + 1;
    } while (lVar51 + 1U < uVar35);
  }
  if ((int)(6 - uVar28) < iVar3 && 7 < iVar4) {
    uVar37 = (iVar3 * iVar32 - uVar44) + 5;
    lVar34 = 0;
    do {
      uVar2 = uVar36 + lVar34;
      auVar81 = auVar64;
      fVar88 = fVar65;
      if ((uVar36 < uVar2 && uVar49 != 0) && (auVar81 = auVar56, fVar88 = fVar61, uVar2 < uVar42)) {
        fVar79 = (float)(int)lVar34 / fVar60;
        fVar88 = fVar79 * fVar18 + fVar65;
        auVar81._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
        auVar81._4_4_ = fVar86 * fVar79 + auVar64._4_4_;
        auVar81._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
        auVar81._12_4_ = fVar87 * fVar79 + auVar64._12_4_;
      }
      if ((longlong)uVar2 < lVar47) {
        auVar58 = vmovshdup_avx(auVar81);
        lVar51 = (ulonglong)uVar37 * 3;
        *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar88 * fVar17);
        *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar81._0_4_ * fVar17);
        *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
        if (0x1ffff < uVar37) goto LAB_1804524b0;
        bVar6 = (byte)uVar37 & 0x3f;
        _Dst_00[uVar37 >> 6] =
             _Dst_00[uVar37 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
      }
      lVar51 = uVar36 + lVar34;
      lVar34 = lVar34 + 1;
      uVar37 = uVar37 + uVar48;
    } while (lVar51 + 1U < uVar35);
  }
  uVar37 = iVar38 + uVar44 * 2 + 2;
  uVar41 = uVar28 ^ 7;
  if (uVar41 != uVar37) {
    if ((int)uVar41 < iVar3 && 7 < iVar4) {
      uVar41 = uVar41 + iVar3 * iVar32;
      lVar34 = 0;
      do {
        uVar2 = uVar36 + lVar34;
        auVar82 = auVar64;
        fVar88 = fVar65;
        if ((uVar36 < uVar2 && uVar49 != 0) && (auVar82 = auVar56, fVar88 = fVar61, uVar2 < uVar42))
        {
          fVar79 = (float)(int)lVar34 / fVar60;
          fVar88 = fVar79 * fVar18 + fVar65;
          auVar82._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
          auVar82._4_4_ = fVar86 * fVar79 + auVar64._4_4_;
          auVar82._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
          auVar82._12_4_ = fVar87 * fVar79 + auVar64._12_4_;
        }
        if ((longlong)uVar2 < lVar47) {
          auVar58 = vmovshdup_avx(auVar82);
          lVar51 = (ulonglong)uVar41 * 3;
          *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar88 * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar82._0_4_ * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
          if (0x1ffff < uVar41) goto LAB_1804524b0;
          bVar6 = (byte)uVar41 & 0x3f;
          _Dst_00[uVar41 >> 6] =
               _Dst_00[uVar41 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
        }
        lVar51 = uVar36 + lVar34;
        lVar34 = lVar34 + 1;
        uVar41 = uVar41 + uVar48;
      } while (lVar51 + 1U < uVar35);
    }
    if ((int)(8 - uVar28) < iVar3 && 7 < iVar4) {
      uVar28 = (iVar3 * iVar32 - uVar44) + 7;
      lVar34 = 0;
      do {
        uVar2 = uVar36 + lVar34;
        auVar83 = auVar64;
        fVar88 = fVar65;
        if ((uVar36 < uVar2 && uVar49 != 0) && (auVar83 = auVar56, fVar88 = fVar61, uVar2 < uVar42))
        {
          fVar79 = (float)(int)lVar34 / fVar60;
          fVar88 = fVar79 * fVar18 + fVar65;
          auVar83._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
          auVar83._4_4_ = fVar86 * fVar79 + auVar64._4_4_;
          auVar83._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
          auVar83._12_4_ = fVar87 * fVar79 + auVar64._12_4_;
        }
        if ((longlong)uVar2 < lVar47) {
          auVar58 = vmovshdup_avx(auVar83);
          lVar51 = (ulonglong)uVar28 * 3;
          *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar88 * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar83._0_4_ * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
          if (0x1ffff < uVar28) goto LAB_1804524b0;
          bVar6 = (byte)uVar28 & 0x3f;
          _Dst_00[uVar28 >> 6] =
               _Dst_00[uVar28 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
        }
        lVar51 = uVar36 + lVar34;
        lVar34 = lVar34 + 1;
        uVar28 = uVar28 + uVar48;
      } while (lVar51 + 1U < uVar35);
    }
  }
  fVar18 = DAT_1804e4f5c;
  fVar65 = DAT_1804e44f4;
  uVar35 = (ulonglong)uVar30;
  uVar28 = (iVar32 * iVar3 - uVar44) + 4;
  uVar44 = uVar44 + iVar32 * iVar3 + 5;
  do {
    iVar33 = (int)uVar36;
    if (iVar33 < (int)uVar26 && (iVar38 < iVar3 && 7 < iVar4)) {
      lVar34 = (ulonglong)uVar28 * 3;
      fVar61 = (float)*(byte *)((longlong)param_1 + lVar34 + 0x11);
      fVar67 = (float)*(byte *)((longlong)param_1 + lVar34 + 0x12);
      *(char *)((longlong)_Dst + lVar34) =
           (char)(int)(((float)*(byte *)((longlong)_Dst + lVar34) +
                       (float)*(byte *)((longlong)_Dst + lVar34)) * fVar65 * fVar17);
      *(char *)((longlong)param_1 + lVar34 + 0x11) =
           (char)(int)((fVar61 + fVar61) * fVar65 * fVar17);
      *(char *)((longlong)param_1 + lVar34 + 0x12) =
           (char)(int)((fVar67 + fVar67) * fVar65 * fVar17);
      if (0x1ffff < uVar28) goto LAB_1804524b0;
      bVar6 = (byte)uVar28 & 0x3f;
      _Dst_00[uVar28 >> 6] =
           _Dst_00[uVar28 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
    }
    if (iVar33 < (int)uVar26 && ((int)uVar37 <= iVar3 && 7 < iVar4)) {
      lVar34 = (ulonglong)uVar44 * 3;
      fVar61 = (float)*(byte *)((longlong)param_1 + lVar34 + 0x11);
      fVar67 = (float)*(byte *)((longlong)param_1 + lVar34 + 0x12);
      *(char *)((longlong)_Dst + lVar34) =
           (char)(int)(((float)*(byte *)((longlong)_Dst + lVar34) +
                       (float)*(byte *)((longlong)_Dst + lVar34)) * fVar18 * fVar17);
      *(char *)((longlong)param_1 + lVar34 + 0x11) =
           (char)(int)((fVar61 + fVar61) * fVar18 * fVar17);
      *(char *)((longlong)param_1 + lVar34 + 0x12) =
           (char)(int)((fVar67 + fVar67) * fVar18 * fVar17);
      if (0x1ffff < uVar44) goto LAB_1804524b0;
      bVar6 = (byte)uVar44 & 0x3f;
      _Dst_00[uVar44 >> 6] =
           _Dst_00[uVar44 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
    }
    uVar36 = (ulonglong)(iVar33 + 1);
    uVar28 = uVar28 + uVar48;
    uVar44 = uVar44 + uVar48;
    uVar35 = uVar35 - 1;
  } while (uVar35 != 0);
  if (((uVar27 == 4) && (uVar30 == 3)) &&
     (uVar48 = (param_2 + 0x12 >> 0x10 ^ param_2 + 0x12 ^ 0x3d) * 9,
     uVar48 = (uVar48 >> 4 ^ uVar48) * 0x27d4eb2d, ((uVar48 >> 0xf ^ uVar48) & 1) != 0)) {
    iVar38 = (iVar4 * 4 + 7) * iVar3;
    if (4 < iVar3) {
      if (iVar4 < 8) goto LAB_1804536ab;
      if (4 < (int)uVar26) {
        uVar36 = (ulonglong)(uint)((iVar4 * 4 + 7) * iVar3) + 4;
        *(undefined2 *)((longlong)_Dst + uVar36 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + uVar36 * 3 + 0x12) = 0;
        if (iVar38 - 0x1fffcU < 0xfffe0000) goto LAB_1804524b0;
        bVar6 = (byte)uVar36 & 0x3f;
        _Dst_00[uVar36 >> 6] =
             _Dst_00[uVar36 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
      }
    }
    if ((bool)(4 < (int)uVar26 & bVar29 & 7 < iVar4)) {
      uVar36 = (ulonglong)(uint)((iVar4 * 4 + 7) * iVar3) + 5;
      *(undefined2 *)((longlong)_Dst + uVar36 * 3) = 0;
      *(undefined1 *)((longlong)param_1 + uVar36 * 3 + 0x12) = 0;
      if (iVar38 - 0x1fffbU < 0xfffe0000) {
LAB_1804524b0:
                    /* WARNING: Subroutine does not return */
        FUN_1801345c0();
      }
      bVar29 = (byte)uVar36 & 0x3f;
      _Dst_00[uVar36 >> 6] =
           _Dst_00[uVar36 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
    }
  }
LAB_1804536ab:
  auVar14._0_4_ = local_108._0_4_ + _DAT_1804e7df0;
  auVar14._4_4_ = local_108._0_4_ + _UNK_1804e7df4;
  auVar14._8_4_ = local_108._0_4_ + _UNK_1804e7df8;
  auVar14._12_4_ = local_108._0_4_ + _UNK_1804e7dfc;
  uVar26 = (param_2 + 5 >> 0x10 ^ param_2 + 5 ^ 0x3d) * 9;
  uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
  local_150 = (float)((uVar26 >> 0xf ^ uVar26) % 0xf0 + 10);
  auVar56 = vpsrld_avx(auVar14,0x10);
  local_15c = 0;
  auVar56 = local_f8 ^ auVar14 ^ auVar56;
  auVar58 = vpslld_avx(auVar56,3);
  auVar15._0_4_ = auVar56._0_4_ + auVar58._0_4_;
  auVar15._4_4_ = auVar56._4_4_ + auVar58._4_4_;
  auVar15._8_4_ = auVar56._8_4_ + auVar58._8_4_;
  auVar15._12_4_ = auVar56._12_4_ + auVar58._12_4_;
  auVar56 = vpsrld_avx(auVar15,4);
  auVar56 = vpmulld_avx(auVar56 ^ auVar15,local_188);
  auVar57 = vpsrld_avx(auVar56,0xf);
  auVar57 = auVar57 ^ auVar56;
  auVar56 = vpshufd_avx(auVar57,0xf5);
  auVar56 = vpmuludq_avx(auVar56,local_118);
  auVar58 = vpmuludq_avx(auVar57,local_118);
  auVar58 = vpshufd_avx(auVar58,0xf5);
  auVar56 = vpblendd_avx2(auVar58,auVar56,10);
  auVar56 = vpsrld_avx(auVar56,7);
  auVar56 = vpmulld_avx(auVar56,local_128);
  auVar56 = vpsubd_avx(auVar57,auVar56);
  auVar16._0_4_ = auVar56._0_4_ + local_138._0_4_;
  auVar16._4_4_ = auVar56._4_4_ + local_138._4_4_;
  auVar16._8_4_ = auVar56._8_4_ + local_138._8_4_;
  auVar16._12_4_ = auVar56._12_4_ + local_138._12_4_;
  auVar56 = vcvtdq2ps_avx(auVar16);
  local_158 = vmovlps_avx(auVar56);
  local_14c = 0;
  local_148 = vmovlps_avx(auVar56);
  local_13c = 0;
  local_140 = local_150;
  FUN_18046cc90(param_1,&local_15c,2,2,5,6,4,6);
  return;
}

 (GhidraScript)
=== FUN_180450350 @ 180450350  (size 14213) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180450350(undefined8 *param_1,uint param_2)

{
  int iVar1;
  undefined8 *_Dst;
  undefined8 *_Dst_00;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined1 uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  byte bVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  longlong lVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  uint uVar37;
  int iVar38;
  undefined8 *puVar39;
  undefined1 uVar40;
  uint uVar41;
  ulonglong uVar42;
  undefined1 uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  longlong lVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  longlong lVar51;
  bool bVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar59;
  float fVar60;
  float fVar61;
  undefined1 auVar62 [16];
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
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  float fVar84;
  undefined1 auVar85 [16];
  float fVar86;
  float fVar87;
  float fVar88;
  uint local_238;
  uint local_230;
  uint local_228;
  uint local_220;
  uint local_218;
  uint local_200;
  uint local_1f0;
  uint local_1e8;
  uint local_1e0;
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

  uVar24 = _UNK_180513f08;
  *param_1 = _DAT_180513f00;
  param_1[1] = uVar24;
  _Dst_00 = param_1 + 0xc002;
  _Dst = param_1 + 2;
  memset(_Dst,0,0x960);
  uVar26 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
  fVar65 = (float)((uVar26 >> 0xf ^ uVar26) % 0xf0 + 10);
  memset(_Dst_00,0,0x4000);
  local_108 = ZEXT416(param_2);
  auVar56 = vpsrld_avx(local_108,0x10);
  local_1ac = 0;
  local_f8._4_4_ = DAT_1804e78a0;
  local_f8._0_4_ = DAT_1804e78a0;
  local_f8._8_4_ = DAT_1804e78a0;
  local_f8._12_4_ = DAT_1804e78a0;
  auVar58 = ZEXT416(param_2) ^ auVar56 ^ local_f8;
  auVar57 = vpslld_avx(auVar58,3);
  auVar56._0_4_ = auVar58._0_4_ + auVar57._0_4_;
  auVar56._4_4_ = auVar58._4_4_ + auVar57._4_4_;
  auVar56._8_4_ = auVar58._8_4_ + auVar57._8_4_;
  auVar56._12_4_ = auVar58._12_4_ + auVar57._12_4_;
  auVar58 = vpsrld_avx(auVar56,4);
  local_188._4_4_ = DAT_1804e78a4;
  local_188._0_4_ = DAT_1804e78a4;
  local_188._8_4_ = DAT_1804e78a4;
  local_188._12_4_ = DAT_1804e78a4;
  auVar56 = vpmulld_avx(auVar58 ^ auVar56,local_188);
  auVar57 = vpsrld_avx(auVar56,0xf);
  auVar57 = auVar57 ^ auVar56;
  local_118._4_4_ = DAT_1804e7930;
  local_118._0_4_ = DAT_1804e7930;
  local_118._8_4_ = DAT_1804e7930;
  local_118._12_4_ = DAT_1804e7930;
  auVar56 = vpshufd_avx(auVar57,0xf5);
  auVar56 = vpmuludq_avx(auVar56,local_118);
  auVar58 = vpmuludq_avx(auVar57,local_118);
  auVar58 = vpshufd_avx(auVar58,0xf5);
  auVar56 = vpblendd_avx2(auVar58,auVar56,10);
  auVar56 = vpsrld_avx(auVar56,7);
  local_128._4_4_ = DAT_1804e7a60;
  local_128._0_4_ = DAT_1804e7a60;
  local_128._8_4_ = DAT_1804e7a60;
  local_128._12_4_ = DAT_1804e7a60;
  auVar56 = vpmulld_avx(auVar56,local_128);
  auVar56 = vpsubd_avx(auVar57,auVar56);
  local_138._4_4_ = DAT_1804e79d4;
  local_138._0_4_ = DAT_1804e79d4;
  local_138._8_4_ = DAT_1804e79d4;
  local_138._12_4_ = DAT_1804e79d4;
  auVar58._0_4_ = auVar56._0_4_ + DAT_1804e79d4;
  auVar58._4_4_ = auVar56._4_4_ + DAT_1804e79d4;
  auVar58._8_4_ = auVar56._8_4_ + DAT_1804e79d4;
  auVar58._12_4_ = auVar56._12_4_ + DAT_1804e79d4;
  auVar56 = vcvtdq2ps_avx(auVar58);
  local_1a8 = vmovlps_avx(auVar56);
  local_19c = 0;
  local_198 = vmovlps_avx(auVar56);
  local_18c = 0;
  local_1a0 = fVar65;
  local_190 = fVar65;
  FUN_18046c690(param_1,&local_1ac,1,1,0xffffffff,8,6,0xb);
  FUN_18046c690(param_1,&local_1ac,0,2,0xffffffff,10,4,10);
  fVar86 = DAT_1804e81a4;
  fVar60 = DAT_1804e44f8;
  fVar67 = DAT_1804e16e8;
  fVar61 = DAT_1804e16e0;
  iVar3 = *(int *)((longlong)param_1 + 4);
  iVar4 = *(int *)(param_1 + 1);
  uVar48 = iVar3 * iVar4;
  fVar65 = (float)local_198 - (float)local_1a8;
  fVar17 = local_198._4_4_ - local_1a8._4_4_;
  fVar18 = local_190 - local_1a0;
  uVar26 = *(uint *)((longlong)param_1 + 0xc);
  lVar47 = (longlong)(int)uVar26;
  lVar34 = (longlong)iVar3;
  uVar36 = (ulonglong)uVar48;
  fVar78 = (float)(local_19c - local_1ac);
  if (local_19c - local_1ac == 0) {
    if (local_18c == 1) {
      bVar52 = 0 < iVar4;
      puVar39 = param_1 + 3;
      lVar51 = (ulonglong)(uVar48 * 2) * 3;
      lVar19 = uVar36 * 3;
      uVar35 = 2;
      uVar42 = 0x78f763ae;
      do {
        uVar27 = (uint)uVar42;
        if ((longlong)uVar35 < lVar34) {
          if (0 < (int)uVar26 && bVar52) {
            uVar30 = (uVar27 + 0xb3b56bb4 >> 0xd ^ uVar27 + 0xb3b56bb4) * 0x4bf19f61;
            fVar87 = fVar86 + fVar60 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) * fVar61;
            *(char *)((longlong)puVar39 + -2) = (char)(int)(fVar87 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + -1) = (char)(int)(local_1a8._4_4_ * fVar87 * fVar67);
            *(char *)puVar39 = (char)(int)(local_1a0 * fVar87 * fVar67);
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (1 < (int)uVar26 && bVar52) {
            uVar30 = (uVar27 + 0xd9dab5da >> 0xd ^ uVar27 + 0xd9dab5da) * 0x4bf19f61;
            fVar87 = fVar86 + fVar60 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) * fVar61;
            uVar2 = uVar36 + uVar35;
            *(char *)((longlong)puVar39 + lVar19 + -2) =
                 (char)(int)(fVar87 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar19 + -1) =
                 (char)(int)(local_1a8._4_4_ * fVar87 * fVar67);
            *(char *)((longlong)puVar39 + lVar19) = (char)(int)(local_1a0 * fVar87 * fVar67);
            if (0x1ffff < uVar2) goto LAB_1804524b0;
            bVar29 = (byte)uVar2 & 0x3f;
            _Dst_00[uVar2 >> 6] =
                 _Dst_00[uVar2 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (2 < (int)uVar26 && bVar52) {
            uVar30 = ((uint)(uVar42 >> 0xd) ^ uVar27) * 0x4bf19f61;
            fVar87 = fVar86 + fVar60 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) * fVar61;
            uVar42 = uVar48 * 2 + uVar35;
            *(char *)((longlong)puVar39 + lVar51 + -2) =
                 (char)(int)(fVar87 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar51 + -1) =
                 (char)(int)(local_1a8._4_4_ * fVar87 * fVar67);
            *(char *)((longlong)puVar39 + lVar51) = (char)(int)(local_1a0 * fVar87 * fVar67);
            if (0x1ffff < uVar42) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3f;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
        uVar35 = uVar35 + 1;
        uVar42 = (ulonglong)(uVar27 + 0x165667b1);
        puVar39 = (undefined8 *)((longlong)puVar39 + 3);
      } while (uVar35 != 8);
    }
    else {
      uVar27 = uVar48 * 2;
      uVar35 = (ulonglong)uVar27;
      uVar25 = (undefined1)(int)((float)local_1a8 * DAT_1804e16e8);
      uVar40 = (undefined1)(int)(local_1a8._4_4_ * DAT_1804e16e8);
      uVar43 = (undefined1)(int)(local_1a0 * DAT_1804e16e8);
      if ((2 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xfb;
        *(undefined1 *)((longlong)param_1 + 0x16) = uVar25;
        *(undefined1 *)((longlong)param_1 + 0x17) = uVar40;
        *(undefined1 *)(param_1 + 3) = uVar43;
        if (1 < uVar26) {
          uVar42 = uVar36 + 2;
          lVar51 = uVar42 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fffd < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar42 & 0x3f;
          _Dst_00[uVar42 >> 6] =
               _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar42 = uVar35 + 2;
            lVar51 = uVar42 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fffd < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3e;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
      if ((3 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xf7;
        *(undefined1 *)((longlong)param_1 + 0x19) = uVar25;
        *(undefined1 *)((longlong)param_1 + 0x1a) = uVar40;
        *(undefined1 *)((longlong)param_1 + 0x1b) = uVar43;
        if (1 < uVar26) {
          uVar42 = uVar36 + 3;
          lVar51 = uVar42 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fffc < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar42 & 0x3f;
          _Dst_00[uVar42 >> 6] =
               _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar42 = uVar35 + 3;
            lVar51 = uVar42 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fffc < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3f;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
      if ((4 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xef;
        *(undefined1 *)((longlong)param_1 + 0x1c) = uVar25;
        *(undefined1 *)((longlong)param_1 + 0x1d) = uVar40;
        *(undefined1 *)((longlong)param_1 + 0x1e) = uVar43;
        if (1 < uVar26) {
          uVar42 = uVar36 + 4;
          lVar51 = uVar42 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fffb < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar42 & 0x3f;
          _Dst_00[uVar42 >> 6] =
               _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar42 = uVar35 + 4;
            lVar51 = uVar42 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fffb < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3e;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
      if ((5 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xdf;
        *(undefined1 *)((longlong)param_1 + 0x1f) = uVar25;
        *(undefined1 *)(param_1 + 4) = uVar40;
        *(undefined1 *)((longlong)param_1 + 0x21) = uVar43;
        if (1 < uVar26) {
          uVar42 = uVar36 + 5;
          lVar51 = uVar42 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fffa < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar42 & 0x3f;
          _Dst_00[uVar42 >> 6] =
               _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar42 = uVar35 + 5;
            lVar51 = uVar42 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fffa < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3f;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
      if ((6 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0xbf;
        *(undefined1 *)((longlong)param_1 + 0x22) = uVar25;
        *(undefined1 *)((longlong)param_1 + 0x23) = uVar40;
        *(undefined1 *)((longlong)param_1 + 0x24) = uVar43;
        if (1 < uVar26) {
          uVar42 = uVar36 + 6;
          lVar51 = uVar42 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fff9 < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar42 & 0x3f;
          _Dst_00[uVar42 >> 6] =
               _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar42 = uVar35 + 6;
            lVar51 = uVar42 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fff9 < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar42 & 0x3e;
            _Dst_00[uVar42 >> 6] =
                 _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
      if ((7 < iVar3 && 0 < iVar4) && 0 < (int)uVar26) {
        *(byte *)(param_1 + 0xc002) = *(byte *)(param_1 + 0xc002) & 0x7f;
        *(undefined1 *)((longlong)param_1 + 0x25) = uVar25;
        *(undefined1 *)((longlong)param_1 + 0x26) = uVar40;
        *(undefined1 *)((longlong)param_1 + 0x27) = uVar43;
        if (1 < uVar26) {
          uVar36 = uVar36 + 7;
          lVar51 = uVar36 * 3;
          *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
          if (0x1fff8 < uVar48) goto LAB_1804524b0;
          bVar29 = (byte)uVar36 & 0x3f;
          _Dst_00[uVar36 >> 6] =
               _Dst_00[uVar36 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (2 < uVar26) {
            uVar35 = uVar35 + 7;
            lVar51 = uVar35 * 3;
            *(undefined1 *)((longlong)_Dst + lVar51) = uVar25;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar51 + 0x12) = uVar43;
            if (0x1fff8 < uVar27) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
      }
    }
  }
  else {
    fVar79 = (float)-local_1ac / fVar78;
    fVar87 = (float)local_1a8 + fVar65 * fVar79;
    fVar88 = local_1a8._4_4_ + fVar79 * fVar17;
    fVar79 = local_1a0 + fVar18 * fVar79;
    fVar53 = (float)(1 - local_1ac) / fVar78;
    fVar66 = (float)local_1a8 + fVar65 * fVar53;
    fVar7 = local_1a8._4_4_ + fVar53 * fVar17;
    fVar53 = local_1a0 + fVar18 * fVar53;
    fVar54 = (float)(2 - local_1ac) / fVar78;
    fVar8 = (float)local_1a8 + fVar65 * fVar54;
    fVar9 = local_1a8._4_4_ + fVar54 * fVar17;
    fVar54 = local_1a0 + fVar18 * fVar54;
    puVar39 = param_1 + 3;
    lVar51 = (ulonglong)(uVar48 * 2) * 3;
    lVar19 = uVar36 * 3;
    uVar35 = 2;
    uVar42 = 0x78f763ae;
    do {
      uVar27 = (uint)uVar42;
      if (local_1ac < 0) {
        if (local_19c < 1) {
          fVar59 = (float)local_198;
          fVar55 = local_198._4_4_;
          fVar84 = local_190;
          if (local_18c == 1) {
            uVar30 = (uVar27 + 0xb3b56bb4 >> 0xd ^ uVar27 + 0xb3b56bb4) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * (float)local_198;
            fVar55 = fVar84 * local_198._4_4_;
            fVar84 = fVar84 * local_190;
          }
        }
        else {
          fVar59 = fVar87;
          fVar55 = fVar88;
          fVar84 = fVar79;
          if (local_18c == 1) {
            uVar30 = (uVar27 + 0xb3b56bb4 >> 0xd ^ uVar27 + 0xb3b56bb4) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * fVar87;
            fVar55 = fVar84 * fVar88;
            fVar84 = fVar84 * fVar79;
          }
        }
      }
      else {
        fVar59 = (float)local_1a8;
        fVar55 = local_1a8._4_4_;
        fVar84 = local_1a0;
        if (local_18c == 1) {
          uVar30 = (uVar27 + 0xb3b56bb4 >> 0xd ^ uVar27 + 0xb3b56bb4) * 0x4bf19f61;
          fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
          fVar59 = fVar84 * (float)local_1a8;
          fVar55 = fVar84 * local_1a8._4_4_;
          fVar84 = fVar84 * local_1a0;
        }
      }
      bVar52 = (longlong)uVar35 < lVar34;
      bVar5 = 0 < iVar4;
      if (0 < (int)uVar26 && (bVar5 && bVar52)) {
        *(char *)((longlong)puVar39 + -2) = (char)(int)(fVar59 * fVar67);
        *(char *)((longlong)puVar39 + -1) = (char)(int)(fVar55 * fVar67);
        *(char *)puVar39 = (char)(int)(fVar84 * fVar67);
        bVar29 = (byte)uVar35 & 0x3f;
        _Dst_00[uVar35 >> 6] =
             _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
      }
      if (local_1ac < 1) {
        if (local_19c < 2) {
          fVar59 = (float)local_198;
          fVar55 = local_198._4_4_;
          fVar84 = local_190;
          if (local_18c == 1) {
            uVar30 = (uVar27 + 0xd9dab5da >> 0xd ^ uVar27 + 0xd9dab5da) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * (float)local_198;
            fVar55 = fVar84 * local_198._4_4_;
            fVar84 = fVar84 * local_190;
          }
        }
        else {
          fVar59 = fVar66;
          fVar55 = fVar7;
          fVar84 = fVar53;
          if (local_18c == 1) {
            uVar30 = (uVar27 + 0xd9dab5da >> 0xd ^ uVar27 + 0xd9dab5da) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * fVar66;
            fVar55 = fVar84 * fVar7;
            fVar84 = fVar84 * fVar53;
          }
        }
      }
      else {
        fVar59 = (float)local_1a8;
        fVar55 = local_1a8._4_4_;
        fVar84 = local_1a0;
        if (local_18c == 1) {
          uVar30 = (uVar27 + 0xd9dab5da >> 0xd ^ uVar27 + 0xd9dab5da) * 0x4bf19f61;
          fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
          fVar59 = fVar84 * (float)local_1a8;
          fVar55 = fVar84 * local_1a8._4_4_;
          fVar84 = fVar84 * local_1a0;
        }
      }
      if (1 < (int)uVar26 && (bVar5 && bVar52)) {
        uVar2 = uVar36 + uVar35;
        *(char *)((longlong)puVar39 + lVar19 + -2) = (char)(int)(fVar59 * fVar67);
        *(char *)((longlong)puVar39 + lVar19 + -1) = (char)(int)(fVar55 * fVar67);
        *(char *)((longlong)puVar39 + lVar19) = (char)(int)(fVar84 * fVar67);
        if (0x1ffff < uVar2) goto LAB_1804524b0;
        bVar29 = (byte)uVar2 & 0x3f;
        _Dst_00[uVar2 >> 6] =
             _Dst_00[uVar2 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
      }
      if (local_1ac < 2) {
        if (local_19c < 3) {
          fVar59 = (float)local_198;
          fVar55 = local_198._4_4_;
          fVar84 = local_190;
          if (local_18c == 1) {
            uVar30 = ((uint)(uVar42 >> 0xd) ^ uVar27) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * (float)local_198;
            fVar55 = fVar84 * local_198._4_4_;
            fVar84 = fVar84 * local_190;
          }
        }
        else {
          fVar59 = fVar8;
          fVar55 = fVar9;
          fVar84 = fVar54;
          if (local_18c == 1) {
            uVar30 = ((uint)(uVar42 >> 0xd) ^ uVar27) * 0x4bf19f61;
            fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
            fVar59 = fVar84 * fVar8;
            fVar55 = fVar84 * fVar9;
            fVar84 = fVar84 * fVar54;
          }
        }
      }
      else {
        fVar59 = (float)local_1a8;
        fVar55 = local_1a8._4_4_;
        fVar84 = local_1a0;
        if (local_18c == 1) {
          uVar30 = ((uint)(uVar42 >> 0xd) ^ uVar27) * 0x4bf19f61;
          fVar84 = fVar60 * fVar61 * (float)((uVar30 >> 0x10 ^ uVar30) % 999) + fVar86;
          fVar59 = fVar84 * (float)local_1a8;
          fVar55 = fVar84 * local_1a8._4_4_;
          fVar84 = fVar84 * local_1a0;
        }
      }
      if ((bVar5 && bVar52) && 2 < (int)uVar26) {
        uVar42 = uVar48 * 2 + uVar35;
        *(char *)((longlong)puVar39 + lVar51 + -2) = (char)(int)(fVar59 * fVar67);
        *(char *)((longlong)puVar39 + lVar51 + -1) = (char)(int)(fVar55 * fVar67);
        *(char *)((longlong)puVar39 + lVar51) = (char)(int)(fVar84 * fVar67);
        if (0x1ffff < uVar42) goto LAB_1804524b0;
        bVar29 = (byte)uVar42 & 0x3f;
        _Dst_00[uVar42 >> 6] =
             _Dst_00[uVar42 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
      }
      uVar35 = uVar35 + 1;
      uVar42 = (ulonglong)(uVar27 + 0x165667b1);
      puVar39 = (undefined8 *)((longlong)puVar39 + 3);
    } while (uVar35 != 8);
  }
  fVar86 = DAT_1804e81a4;
  fVar60 = DAT_1804e44f8;
  fVar67 = DAT_1804e16e8;
  fVar61 = DAT_1804e16e0;
  uVar27 = (param_2 + 6 >> 0x10 ^ param_2 + 6 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  uVar27 = uVar27 >> 0xf ^ uVar27;
  if (local_19c == local_1ac) {
    uVar27 = uVar27 & 1;
    uVar36 = (ulonglong)(uVar27 ^ 3);
    if (local_18c == 1) {
      bVar52 = 0 < iVar4;
      local_168 = (ulonglong)(uVar48 * 8);
      uVar30 = (uVar27 ^ 3) * 0x165667b1 + 0xb05070a;
      local_170 = (uVar36 + local_168) * 3;
      lVar51 = (uVar36 + uVar48 * 7) * 3;
      lVar19 = (uVar36 + uVar48 * 6) * 3;
      lVar20 = (uVar36 + uVar48 * 5) * 3;
      lVar21 = (uVar36 + uVar48 * 4) * 3;
      lVar22 = (uVar36 + uVar48 * 3) * 3;
      puVar39 = param_1;
      do {
        if ((longlong)uVar36 < lVar34) {
          if (3 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 + 0x676ad768 >> 0xd ^ uVar30 + 0x676ad768) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = uVar48 * 3 + uVar36;
            *(char *)((longlong)puVar39 + lVar22 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar22 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + lVar22 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (4 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 + 0x8d90218e >> 0xd ^ uVar30 + 0x8d90218e) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = uVar48 * 4 + uVar36;
            *(char *)((longlong)puVar39 + lVar21 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar21 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + lVar21 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (5 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 + 0xb3b56bb4 >> 0xd ^ uVar30 + 0xb3b56bb4) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = uVar48 * 5 + uVar36;
            *(char *)((longlong)puVar39 + lVar20 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar20 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + lVar20 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (6 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 + 0xd9dab5da >> 0xd ^ uVar30 + 0xd9dab5da) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = uVar48 * 6 + uVar36;
            *(char *)((longlong)puVar39 + lVar19 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar19 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + lVar19 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (7 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = uVar48 * 7 + uVar36;
            *(char *)((longlong)puVar39 + lVar51 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + lVar51 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + lVar51 + 0x12) = (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
          if (8 < (int)uVar26 && bVar52) {
            uVar28 = (uVar30 + 0x26254a26 >> 0xd ^ uVar30 + 0x26254a26) * 0x4bf19f61;
            fVar65 = (float)((uVar28 >> 0x10 ^ uVar28) % 999) * fVar61 * fVar60 + fVar86;
            uVar35 = local_168 + uVar36;
            *(char *)((longlong)puVar39 + local_170 + 0x10) =
                 (char)(int)(fVar65 * (float)local_1a8 * fVar67);
            *(char *)((longlong)puVar39 + local_170 + 0x11) =
                 (char)(int)(local_1a8._4_4_ * fVar65 * fVar67);
            *(char *)((longlong)puVar39 + local_170 + 0x12) =
                 (char)(int)(local_1a0 * fVar65 * fVar67);
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          }
        }
        uVar36 = uVar36 + 1;
        uVar30 = uVar30 + 0x165667b1;
        puVar39 = (undefined8 *)((longlong)puVar39 + 3);
      } while (uVar27 + 7 != (int)uVar36);
    }
    else {
      fVar65 = (float)local_1a8 * DAT_1804e16e8;
      fVar17 = local_1a8._4_4_ * DAT_1804e16e8;
      fVar18 = local_1a0 * DAT_1804e16e8;
      lVar51 = (uVar48 * 8 + uVar36) * 3;
      lVar19 = (uVar36 + uVar48 * 7) * 3;
      lVar20 = (uVar36 + uVar48 * 6) * 3;
      lVar21 = (uVar36 + uVar48 * 5) * 3;
      lVar22 = (uVar36 + uVar48 * 4) * 3;
      lVar23 = (uVar36 + uVar48 * 3) * 3;
      puVar39 = param_1;
      do {
        if ((0 < iVar4 && 3 < (int)uVar26) && (longlong)uVar36 < lVar34) {
          uVar35 = uVar48 * 3 + uVar36;
          uVar25 = (undefined1)(int)fVar65;
          *(undefined1 *)((longlong)puVar39 + lVar23 + 0x10) = uVar25;
          uVar40 = (undefined1)(int)fVar17;
          *(undefined1 *)((longlong)puVar39 + lVar23 + 0x11) = uVar40;
          uVar43 = (undefined1)(int)fVar18;
          *(undefined1 *)((longlong)puVar39 + lVar23 + 0x12) = uVar43;
          if (0x1ffff < uVar35) goto LAB_1804524b0;
          bVar29 = (byte)uVar35 & 0x3f;
          _Dst_00[uVar35 >> 6] =
               _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
          if (4 < uVar26) {
            uVar35 = uVar48 * 4 + uVar36;
            *(undefined1 *)((longlong)puVar39 + lVar22 + 0x10) = uVar25;
            *(undefined1 *)((longlong)puVar39 + lVar22 + 0x11) = uVar40;
            *(undefined1 *)((longlong)puVar39 + lVar22 + 0x12) = uVar43;
            if (0x1ffff < uVar35) goto LAB_1804524b0;
            bVar29 = (byte)uVar35 & 0x3f;
            _Dst_00[uVar35 >> 6] =
                 _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
            if (5 < uVar26) {
              uVar35 = uVar48 * 5 + uVar36;
              *(undefined1 *)((longlong)puVar39 + lVar21 + 0x10) = uVar25;
              *(undefined1 *)((longlong)puVar39 + lVar21 + 0x11) = uVar40;
              *(undefined1 *)((longlong)puVar39 + lVar21 + 0x12) = uVar43;
              if (0x1ffff < uVar35) goto LAB_1804524b0;
              bVar29 = (byte)uVar35 & 0x3f;
              _Dst_00[uVar35 >> 6] =
                   _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
              if (6 < uVar26) {
                uVar35 = uVar48 * 6 + uVar36;
                *(undefined1 *)((longlong)puVar39 + lVar20 + 0x10) = uVar25;
                *(undefined1 *)((longlong)puVar39 + lVar20 + 0x11) = uVar40;
                *(undefined1 *)((longlong)puVar39 + lVar20 + 0x12) = uVar43;
                if (0x1ffff < uVar35) goto LAB_1804524b0;
                bVar29 = (byte)uVar35 & 0x3f;
                _Dst_00[uVar35 >> 6] =
                     _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
                if (7 < uVar26) {
                  uVar35 = uVar48 * 7 + uVar36;
                  *(undefined1 *)((longlong)puVar39 + lVar19 + 0x10) = uVar25;
                  *(undefined1 *)((longlong)puVar39 + lVar19 + 0x11) = uVar40;
                  *(undefined1 *)((longlong)puVar39 + lVar19 + 0x12) = uVar43;
                  if (0x1ffff < uVar35) goto LAB_1804524b0;
                  bVar29 = (byte)uVar35 & 0x3f;
                  _Dst_00[uVar35 >> 6] =
                       _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29)
                  ;
                  if (8 < uVar26) {
                    uVar35 = uVar48 * 8 + uVar36;
                    *(undefined1 *)((longlong)puVar39 + lVar51 + 0x10) = uVar25;
                    *(undefined1 *)((longlong)puVar39 + lVar51 + 0x11) = uVar40;
                    *(undefined1 *)((longlong)puVar39 + lVar51 + 0x12) = uVar43;
                    if (0x1ffff < uVar35) goto LAB_1804524b0;
                    bVar29 = (byte)uVar35 & 0x3f;
                    _Dst_00[uVar35 >> 6] =
                         _Dst_00[uVar35 >> 6] &
                         (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
                  }
                }
              }
            }
          }
        }
        uVar36 = uVar36 + 1;
        puVar39 = (undefined8 *)((longlong)puVar39 + 3);
      } while (uVar27 + 7 != (int)uVar36);
    }
  }
  else {
    uVar27 = uVar27 & 1;
    uVar30 = uVar27 ^ 3;
    uVar36 = (ulonglong)uVar30;
    uVar30 = uVar30 * 0x165667b1 + 0x726fde72;
    do {
      lVar51 = 3;
      uVar28 = uVar48 * 3;
      uVar44 = uVar30;
      do {
        if (local_1ac < lVar51) {
          if (lVar51 < local_19c) {
            fVar79 = (float)((int)lVar51 - local_1ac) / fVar78;
            fVar87 = (float)local_1a8 + fVar65 * fVar79;
            fVar88 = local_1a8._4_4_ + fVar79 * fVar17;
            fVar79 = local_1a0 + fVar18 * fVar79;
            if (local_18c == 1) {
              uVar37 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
              fVar66 = fVar86 + (float)((uVar37 >> 0x10 ^ uVar37) % 999) * fVar61 * fVar60;
              fVar87 = fVar87 * fVar66;
              fVar88 = fVar88 * fVar66;
              fVar79 = fVar66 * fVar79;
            }
          }
          else {
            fVar87 = (float)local_198;
            fVar88 = local_198._4_4_;
            fVar79 = local_190;
            if (local_18c == 1) {
              uVar37 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
              fVar79 = fVar86 + (float)((uVar37 >> 0x10 ^ uVar37) % 999) * fVar61 * fVar60;
              fVar87 = fVar79 * (float)local_198;
              fVar88 = fVar79 * local_198._4_4_;
              fVar79 = fVar79 * local_190;
            }
          }
        }
        else {
          fVar87 = (float)local_1a8;
          fVar88 = local_1a8._4_4_;
          fVar79 = local_1a0;
          if (local_18c == 1) {
            uVar37 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
            fVar79 = fVar86 + (float)((uVar37 >> 0x10 ^ uVar37) % 999) * fVar61 * fVar60;
            fVar87 = fVar79 * (float)local_1a8;
            fVar88 = local_1a8._4_4_ * fVar79;
            fVar79 = local_1a0 * fVar79;
          }
        }
        if (lVar51 < lVar47 && ((longlong)uVar36 < lVar34 && 0 < iVar4)) {
          uVar35 = uVar28 + uVar36;
          lVar19 = uVar35 * 3;
          *(char *)((longlong)_Dst + lVar19) = (char)(int)(fVar87 * fVar67);
          *(char *)((longlong)param_1 + lVar19 + 0x11) = (char)(int)(fVar88 * fVar67);
          *(char *)((longlong)param_1 + lVar19 + 0x12) = (char)(int)(fVar67 * fVar79);
          if (0x1ffff < uVar35) goto LAB_1804524b0;
          bVar29 = (byte)uVar35 & 0x3f;
          _Dst_00[uVar35 >> 6] =
               _Dst_00[uVar35 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        lVar51 = lVar51 + 1;
        uVar44 = uVar44 + 0x26254a26;
        uVar28 = uVar28 + uVar48;
      } while (lVar51 != 9);
      uVar36 = uVar36 + 1;
      uVar30 = uVar30 + 0x165667b1;
    } while (uVar27 + 7 != (int)uVar36);
  }
  uVar27 = (param_2 + 7 >> 0x10 ^ param_2 + 7 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  uVar28 = (uVar27 >> 0xf ^ uVar27) & 1;
  uVar27 = (param_2 + 8 >> 0x10 ^ param_2 + 8 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  uVar27 = (uVar27 >> 0xf ^ uVar27) % 3;
  uVar30 = 9 - uVar27;
  uVar36 = (ulonglong)uVar30;
  uVar44 = uVar28 * 2 + 2 >> 1;
  if ((int)(5 - uVar44) < iVar3 && 6 < iVar4) {
    uVar37 = ((iVar4 * uVar30 + 6) * iVar3 - uVar28) + 4;
    uVar35 = uVar36;
    do {
      if ((int)uVar35 < (int)uVar26) {
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar37 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar37 * 3 + 0x12) = 0;
        if (0x1ffff < uVar37) goto LAB_1804524b0;
        bVar29 = (byte)uVar37 & 0x3f;
        _Dst_00[uVar37 >> 6] =
             _Dst_00[uVar37 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
      }
      uVar37 = uVar37 + uVar48;
      bVar52 = uVar35 < 10;
      uVar35 = uVar35 + 1;
    } while (bVar52);
  }
  if ((int)(6 - uVar44) < iVar3 && 6 < iVar4) {
    uVar37 = ((iVar4 * uVar30 + 6) * iVar3 - uVar28) + 5;
    uVar35 = uVar36;
    do {
      if ((int)uVar35 < (int)uVar26) {
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar37 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar37 * 3 + 0x12) = 0;
        if (0x1ffff < uVar37) goto LAB_1804524b0;
        bVar29 = (byte)uVar37 & 0x3f;
        _Dst_00[uVar37 >> 6] =
             _Dst_00[uVar37 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
      }
      uVar37 = uVar37 + uVar48;
      bVar52 = uVar35 < 10;
      uVar35 = uVar35 + 1;
    } while (bVar52);
  }
  uVar37 = uVar44 ^ 7;
  if (uVar37 != (5 - uVar44) + uVar28 * 2 + 2) {
    if ((int)uVar37 < iVar3 && 6 < iVar4) {
      uVar37 = uVar37 + (iVar4 * uVar30 + 6) * iVar3;
      uVar35 = uVar36;
      do {
        if ((int)uVar35 < (int)uVar26) {
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar37 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar37 * 3 + 0x12) = 0;
          if (0x1ffff < uVar37) goto LAB_1804524b0;
          bVar29 = (byte)uVar37 & 0x3f;
          _Dst_00[uVar37 >> 6] =
               _Dst_00[uVar37 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar37 = uVar37 + uVar48;
        bVar52 = uVar35 < 10;
        uVar35 = uVar35 + 1;
      } while (bVar52);
    }
    if ((int)(8 - uVar44) < iVar3 && 6 < iVar4) {
      uVar30 = ((iVar4 * uVar30 + 6) * iVar3 - uVar28) + 7;
      do {
        if ((int)uVar36 < (int)uVar26) {
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar30 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar30 * 3 + 0x12) = 0;
          if (0x1ffff < uVar30) goto LAB_1804524b0;
          bVar29 = (byte)uVar30 & 0x3f;
          _Dst_00[uVar30 >> 6] =
               _Dst_00[uVar30 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
        }
        uVar30 = uVar30 + uVar48;
        bVar52 = uVar36 < 10;
        uVar36 = uVar36 + 1;
      } while (bVar52);
    }
  }
  iVar38 = 0;
  bVar29 = 0;
  if (4 < iVar3) {
    iVar33 = 8 - uVar27;
    uVar27 = (iVar4 * iVar33 + 6) * iVar3;
    if ((6 < iVar4) && (iVar33 < (int)uVar26)) {
      uVar36 = (ulonglong)uVar27 + 4;
      *(undefined2 *)((longlong)_Dst + uVar36 * 3) = 0;
      *(undefined1 *)((longlong)param_1 + uVar36 * 3 + 0x12) = 0;
      if (uVar27 - 0x1fffc < 0xfffe0000) goto LAB_1804524b0;
      bVar29 = (byte)uVar36 & 0x3f;
      _Dst_00[uVar36 >> 6] =
           _Dst_00[uVar36 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
    }
    if (iVar3 == 5) {
      bVar29 = 0;
    }
    else {
      bVar29 = 1;
      if ((6 < iVar4) && (iVar33 < (int)uVar26)) {
        uVar36 = (ulonglong)uVar27 + 5;
        *(undefined2 *)((longlong)_Dst + uVar36 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + uVar36 * 3 + 0x12) = 0;
        if (uVar27 - 0x1fffb < 0xfffe0000) goto LAB_1804524b0;
        bVar6 = (byte)uVar36 & 0x3f;
        _Dst_00[uVar36 >> 6] =
             _Dst_00[uVar36 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
      }
    }
  }
  uVar27 = (param_2 + 9 >> 0x10 ^ param_2 + 9 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  uVar27 = uVar27 >> 0xf ^ uVar27;
  uVar49 = uVar27 % 3;
  uVar30 = uVar27 % 3 + 1;
  auVar57._0_4_ = local_108._0_4_ + _DAT_180513f10;
  auVar57._4_4_ = local_108._0_4_ + _UNK_180513f14;
  auVar57._8_4_ = local_108._0_4_ + _UNK_180513f18;
  auVar57._12_4_ = local_108._0_4_ + _UNK_180513f1c;
  auVar56 = vpsrld_avx(auVar57,0x10);
  auVar56 = local_f8 ^ auVar57 ^ auVar56;
  auVar58 = vpslld_avx(auVar56,3);
  auVar10._0_4_ = auVar56._0_4_ + auVar58._0_4_;
  auVar10._4_4_ = auVar56._4_4_ + auVar58._4_4_;
  auVar10._8_4_ = auVar56._8_4_ + auVar58._8_4_;
  auVar10._12_4_ = auVar56._12_4_ + auVar58._12_4_;
  auVar56 = vpsrld_avx(auVar10,4);
  auVar56 = vpmulld_avx(auVar56 ^ auVar10,local_188);
  auVar57 = vpsrld_avx(auVar56,0xf);
  auVar57 = auVar57 ^ auVar56;
  auVar56 = vpshufd_avx(auVar57,0xf5);
  auVar62._4_4_ = DAT_1804e78a8;
  auVar62._0_4_ = DAT_1804e78a8;
  auVar62._8_4_ = DAT_1804e78a8;
  auVar62._12_4_ = DAT_1804e78a8;
  auVar56 = vpmuludq_avx(auVar56,auVar62);
  auVar58 = vpmuludq_avx(auVar57,auVar62);
  auVar58 = vpshufd_avx(auVar58,0xf5);
  auVar56 = vpblendd_avx2(auVar58,auVar56,10);
  auVar56 = vpsrld_avx(auVar56,5);
  auVar63._4_4_ = DAT_1804e7980;
  auVar63._0_4_ = DAT_1804e7980;
  auVar63._8_4_ = DAT_1804e7980;
  auVar63._12_4_ = DAT_1804e7980;
  auVar56 = vpmulld_avx(auVar56,auVar63);
  auVar56 = vpsubd_avx(auVar57,auVar56);
  auVar11._0_4_ = auVar56._0_4_ + local_138._0_4_;
  auVar11._4_4_ = auVar56._4_4_ + local_138._4_4_;
  auVar11._8_4_ = auVar56._8_4_ + local_138._8_4_;
  auVar11._12_4_ = auVar56._12_4_ + local_138._12_4_;
  auVar56 = vcvtdq2ps_avx(auVar11);
  uVar27 = (param_2 + 10 >> 0x10 ^ param_2 + 10 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  fVar65 = (float)((uVar27 >> 0xf ^ uVar27) % 100 + 10);
  uVar44 = (uVar49 < 2) + 3;
  uVar36 = (ulonglong)uVar44;
  uVar41 = uVar48 * uVar44;
  iVar31 = iVar4 * uVar44;
  uVar28 = iVar3 * (iVar31 + 1);
  local_218 = iVar3 * (iVar31 + 2);
  iVar33 = iVar31 + 3;
  local_1e0 = iVar3 * iVar33;
  iVar1 = iVar31 + 4;
  uVar45 = iVar3 * iVar1;
  uVar37 = iVar3 * (iVar31 + 5);
  uVar27 = (iVar31 + 6) * iVar3;
  iVar32 = iVar31 + 7;
  uVar50 = iVar3 * iVar32;
  uVar35 = (ulonglong)(uVar44 + uVar49 + 1);
  do {
    uVar42 = uVar36;
    uVar46 = uVar41;
    if (iVar38 < iVar3 && 0 < iVar4) {
      do {
        if ((longlong)uVar42 < lVar47) {
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
          if (0x1ffff < uVar46) goto LAB_1804524b0;
          bVar6 = (byte)uVar46 & 0x3f;
          _Dst_00[uVar46 >> 6] =
               _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
        }
        uVar42 = uVar42 + 1;
        uVar46 = uVar46 + uVar48;
      } while (uVar42 < uVar35);
      uVar42 = uVar36;
      uVar46 = uVar28;
      if (1 < iVar4) {
        do {
          if ((longlong)uVar42 < lVar47) {
            *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
            if (0x1ffff < uVar46) goto LAB_1804524b0;
            bVar6 = (byte)uVar46 & 0x3f;
            _Dst_00[uVar46 >> 6] =
                 _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
          }
          uVar42 = uVar42 + 1;
          uVar46 = uVar46 + uVar48;
        } while (uVar42 < uVar35);
        uVar42 = uVar36;
        uVar46 = local_218;
        if (2 < iVar4) {
          do {
            if ((longlong)uVar42 < lVar47) {
              *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
              if (0x1ffff < uVar46) goto LAB_1804524b0;
              bVar6 = (byte)uVar46 & 0x3f;
              _Dst_00[uVar46 >> 6] =
                   _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
            }
            uVar42 = uVar42 + 1;
            uVar46 = uVar46 + uVar48;
          } while (uVar42 < uVar35);
          uVar42 = uVar36;
          uVar46 = local_1e0;
          if (3 < iVar4) {
            do {
              if ((longlong)uVar42 < lVar47) {
                *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
                if (0x1ffff < uVar46) goto LAB_1804524b0;
                bVar6 = (byte)uVar46 & 0x3f;
                _Dst_00[uVar46 >> 6] =
                     _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
              }
              uVar42 = uVar42 + 1;
              uVar46 = uVar46 + uVar48;
            } while (uVar42 < uVar35);
            uVar42 = uVar36;
            uVar46 = uVar45;
            if (4 < iVar4) {
              do {
                if ((longlong)uVar42 < lVar47) {
                  *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
                  if (0x1ffff < uVar46) goto LAB_1804524b0;
                  bVar6 = (byte)uVar46 & 0x3f;
                  _Dst_00[uVar46 >> 6] =
                       _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
                }
                uVar42 = uVar42 + 1;
                uVar46 = uVar46 + uVar48;
              } while (uVar42 < uVar35);
              uVar42 = uVar36;
              uVar46 = uVar37;
              if (5 < iVar4) {
                do {
                  if ((longlong)uVar42 < lVar47) {
                    *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
                    if (0x1ffff < uVar46) goto LAB_1804524b0;
                    bVar6 = (byte)uVar46 & 0x3f;
                    _Dst_00[uVar46 >> 6] =
                         _Dst_00[uVar46 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6)
                    ;
                  }
                  uVar42 = uVar42 + 1;
                  uVar46 = uVar46 + uVar48;
                } while (uVar42 < uVar35);
                uVar42 = uVar36;
                uVar46 = uVar27;
                if (6 < iVar4) {
                  do {
                    if ((longlong)uVar42 < lVar47) {
                      *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
                      if (0x1ffff < uVar46) goto LAB_1804524b0;
                      bVar6 = (byte)uVar46 & 0x3f;
                      _Dst_00[uVar46 >> 6] =
                           _Dst_00[uVar46 >> 6] &
                           (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
                    }
                    uVar42 = uVar42 + 1;
                    uVar46 = uVar46 + uVar48;
                  } while (uVar42 < uVar35);
                  uVar42 = uVar36;
                  uVar46 = uVar50;
                  if (7 < iVar4) {
                    do {
                      if ((longlong)uVar42 < lVar47) {
                        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar46 * 3) = 0;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar46 * 3 + 0x12) = 0;
                        if (0x1ffff < uVar46) goto LAB_1804524b0;
                        bVar6 = (byte)uVar46 & 0x3f;
                        _Dst_00[uVar46 >> 6] =
                             _Dst_00[uVar46 >> 6] &
                             (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
                      }
                      uVar42 = uVar42 + 1;
                      uVar46 = uVar46 + uVar48;
                    } while (uVar42 < uVar35);
                  }
                }
              }
            }
          }
        }
      }
    }
    fVar18 = DAT_1804e44f4;
    fVar17 = DAT_1804e16e8;
    iVar38 = iVar38 + 1;
    uVar41 = uVar41 + 1;
    uVar28 = uVar28 + 1;
    local_218 = local_218 + 1;
    local_1e0 = local_1e0 + 1;
    uVar45 = uVar45 + 1;
    uVar37 = uVar37 + 1;
    uVar27 = uVar27 + 1;
    uVar50 = uVar50 + 1;
  } while (iVar38 != 10);
  uVar42 = (ulonglong)(uVar44 + uVar49);
  fVar61 = fVar65 * DAT_1804e44f4;
  auVar85._0_4_ = auVar56._0_4_ * DAT_1804e44f4;
  auVar85._4_4_ = auVar56._4_4_ * DAT_1804e44f4;
  auVar85._8_4_ = auVar56._8_4_ * DAT_1804e44f4;
  auVar85._12_4_ = auVar56._12_4_ * DAT_1804e44f4;
  fVar60 = (float)uVar49;
  fVar67 = fVar65 - fVar61;
  auVar58 = vsubps_avx(auVar56,auVar85);
  local_238 = iVar3 * iVar33;
  local_230 = iVar3 * iVar1;
  iVar38 = 0;
  do {
    fVar86 = auVar58._0_4_;
    fVar78 = auVar58._4_4_;
    fVar87 = auVar58._8_4_;
    fVar88 = auVar58._12_4_;
    if (iVar38 < iVar3 && 3 < iVar4) {
      lVar34 = 0;
      uVar27 = local_238;
      do {
        uVar2 = uVar36 + lVar34;
        fVar79 = fVar61;
        auVar68 = auVar85;
        if ((uVar36 < uVar2 && uVar49 != 0) && (fVar79 = fVar65, auVar68 = auVar56, uVar2 < uVar42))
        {
          fVar66 = (float)(int)lVar34 / fVar60;
          fVar79 = fVar61 + fVar67 * fVar66;
          auVar68._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
          auVar68._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
          auVar68._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
          auVar68._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
        }
        if ((longlong)uVar2 < lVar47) {
          auVar57 = vmovshdup_avx(auVar68);
          lVar51 = (ulonglong)uVar27 * 3;
          *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar68._0_4_ * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar57._0_4_ * fVar17);
          if (0x1ffff < uVar27) goto LAB_1804524b0;
          bVar6 = (byte)uVar27 & 0x3f;
          _Dst_00[uVar27 >> 6] =
               _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
        }
        uVar27 = uVar27 + uVar48;
        lVar51 = uVar36 + lVar34;
        lVar34 = lVar34 + 1;
      } while (lVar51 + 1U < uVar35);
      if (4 < iVar4) {
        lVar34 = 0;
        uVar27 = local_230;
        do {
          uVar2 = uVar36 + lVar34;
          fVar79 = fVar61;
          auVar69 = auVar85;
          if ((uVar36 < uVar2 && uVar49 != 0) &&
             (fVar79 = fVar65, auVar69 = auVar56, uVar2 < uVar42)) {
            fVar66 = (float)(int)lVar34 / fVar60;
            fVar79 = fVar61 + fVar67 * fVar66;
            auVar69._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
            auVar69._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
            auVar69._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
            auVar69._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
          }
          if ((longlong)uVar2 < lVar47) {
            auVar57 = vmovshdup_avx(auVar69);
            lVar51 = (ulonglong)uVar27 * 3;
            *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
            *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar69._0_4_ * fVar17);
            *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar57._0_4_ * fVar17);
            if (0x1ffff < uVar27) goto LAB_1804524b0;
            bVar6 = (byte)uVar27 & 0x3f;
            _Dst_00[uVar27 >> 6] =
                 _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
          }
          lVar51 = uVar36 + lVar34;
          lVar34 = lVar34 + 1;
          uVar27 = uVar27 + uVar48;
        } while (lVar51 + 1U < uVar35);
      }
    }
    iVar38 = iVar38 + 1;
    local_238 = local_238 + 1;
    local_230 = local_230 + 1;
  } while (iVar38 != 10);
  local_1e8 = (iVar31 + 2) * iVar3;
  local_220 = iVar33 * iVar3;
  local_228 = iVar1 * iVar3;
  local_200 = (iVar31 + 5) * iVar3;
  iVar38 = 1;
  do {
    local_200 = local_200 + 1;
    local_228 = local_228 + 1;
    local_220 = local_220 + 1;
    local_1e8 = local_1e8 + 1;
    if (iVar38 < iVar3 && 2 < iVar4) {
      lVar34 = 0;
      uVar27 = local_1e8;
      do {
        uVar2 = uVar36 + lVar34;
        fVar79 = fVar61;
        auVar70 = auVar85;
        if ((uVar36 < uVar2 && uVar49 != 0) && (fVar79 = fVar65, auVar70 = auVar56, uVar2 < uVar42))
        {
          fVar66 = (float)(int)lVar34 / fVar60;
          fVar79 = fVar61 + fVar67 * fVar66;
          auVar70._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
          auVar70._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
          auVar70._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
          auVar70._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
        }
        if ((longlong)uVar2 < lVar47) {
          auVar58 = vmovshdup_avx(auVar70);
          lVar51 = (ulonglong)uVar27 * 3;
          *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar70._0_4_ * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
          if (0x1ffff < uVar27) goto LAB_1804524b0;
          bVar6 = (byte)uVar27 & 0x3f;
          _Dst_00[uVar27 >> 6] =
               _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
        }
        uVar27 = uVar27 + uVar48;
        lVar51 = uVar36 + lVar34;
        lVar34 = lVar34 + 1;
      } while (lVar51 + 1U < uVar35);
      if (3 < iVar4) {
        lVar34 = 0;
        uVar27 = local_220;
        do {
          uVar2 = uVar36 + lVar34;
          fVar79 = fVar61;
          auVar71 = auVar85;
          if ((uVar36 < uVar2 && uVar49 != 0) &&
             (fVar79 = fVar65, auVar71 = auVar56, uVar2 < uVar42)) {
            fVar66 = (float)(int)lVar34 / fVar60;
            fVar79 = fVar61 + fVar67 * fVar66;
            auVar71._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
            auVar71._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
            auVar71._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
            auVar71._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
          }
          if ((longlong)uVar2 < lVar47) {
            auVar58 = vmovshdup_avx(auVar71);
            lVar51 = (ulonglong)uVar27 * 3;
            *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
            *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar71._0_4_ * fVar17);
            *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
            if (0x1ffff < uVar27) goto LAB_1804524b0;
            bVar6 = (byte)uVar27 & 0x3f;
            _Dst_00[uVar27 >> 6] =
                 _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
          }
          lVar51 = uVar36 + lVar34;
          lVar34 = lVar34 + 1;
          uVar27 = uVar27 + uVar48;
        } while (lVar51 + 1U < uVar35);
        if (4 < iVar4) {
          lVar34 = 0;
          uVar27 = local_228;
          do {
            uVar2 = uVar36 + lVar34;
            fVar79 = fVar61;
            auVar72 = auVar85;
            if ((uVar36 < uVar2 && uVar49 != 0) &&
               (fVar79 = fVar65, auVar72 = auVar56, uVar2 < uVar42)) {
              fVar66 = (float)(int)lVar34 / fVar60;
              fVar79 = fVar61 + fVar67 * fVar66;
              auVar72._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
              auVar72._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
              auVar72._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
              auVar72._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
            }
            if ((longlong)uVar2 < lVar47) {
              auVar58 = vmovshdup_avx(auVar72);
              lVar51 = (ulonglong)uVar27 * 3;
              *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
              *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar72._0_4_ * fVar17);
              *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
              if (0x1ffff < uVar27) goto LAB_1804524b0;
              bVar6 = (byte)uVar27 & 0x3f;
              _Dst_00[uVar27 >> 6] =
                   _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
            }
            lVar51 = uVar36 + lVar34;
            lVar34 = lVar34 + 1;
            uVar27 = uVar27 + uVar48;
          } while (lVar51 + 1U < uVar35);
          if (5 < iVar4) {
            lVar34 = 0;
            uVar27 = local_200;
            do {
              uVar2 = uVar36 + lVar34;
              fVar79 = fVar61;
              auVar73 = auVar85;
              if ((uVar36 < uVar2 && uVar49 != 0) &&
                 (fVar79 = fVar65, auVar73 = auVar56, uVar2 < uVar42)) {
                fVar66 = (float)(int)lVar34 / fVar60;
                fVar79 = fVar61 + fVar67 * fVar66;
                auVar73._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
                auVar73._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
                auVar73._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
                auVar73._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
              }
              if ((longlong)uVar2 < lVar47) {
                auVar58 = vmovshdup_avx(auVar73);
                lVar51 = (ulonglong)uVar27 * 3;
                *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
                *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar73._0_4_ * fVar17);
                *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
                if (0x1ffff < uVar27) goto LAB_1804524b0;
                bVar6 = (byte)uVar27 & 0x3f;
                _Dst_00[uVar27 >> 6] =
                     _Dst_00[uVar27 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
              }
              lVar51 = uVar36 + lVar34;
              lVar34 = lVar34 + 1;
              uVar27 = uVar27 + uVar48;
            } while (lVar51 + 1U < uVar35);
          }
        }
      }
    }
    iVar38 = iVar38 + 1;
  } while (iVar38 != 9);
  local_1f0 = (iVar31 + 1) * iVar3 + 2;
  iVar38 = 2;
  do {
    if (iVar38 < iVar3) {
      iVar33 = 1;
      uVar27 = local_1f0;
      do {
        if (iVar33 < iVar4) {
          lVar34 = 0;
          uVar28 = uVar27;
          do {
            uVar2 = uVar36 + lVar34;
            fVar79 = fVar61;
            auVar74 = auVar85;
            if ((uVar36 < uVar2 && uVar49 != 0) &&
               (fVar79 = fVar65, auVar74 = auVar56, uVar2 < uVar42)) {
              fVar66 = (float)(int)lVar34 / fVar60;
              fVar79 = fVar61 + fVar67 * fVar66;
              auVar74._0_4_ = auVar85._0_4_ + fVar86 * fVar66;
              auVar74._4_4_ = auVar85._4_4_ + fVar78 * fVar66;
              auVar74._8_4_ = auVar85._8_4_ + fVar87 * fVar66;
              auVar74._12_4_ = auVar85._12_4_ + fVar88 * fVar66;
            }
            if ((longlong)uVar2 < lVar47) {
              auVar58 = vmovshdup_avx(auVar74);
              lVar51 = (ulonglong)uVar28 * 3;
              *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar79 * fVar17);
              *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar74._0_4_ * fVar17);
              *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
              if (0x1ffff < uVar28) goto LAB_1804524b0;
              bVar6 = (byte)uVar28 & 0x3f;
              _Dst_00[uVar28 >> 6] =
                   _Dst_00[uVar28 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
            }
            uVar28 = uVar28 + uVar48;
            lVar51 = uVar36 + lVar34;
            lVar34 = lVar34 + 1;
          } while (lVar51 + 1U < uVar35);
        }
        iVar33 = iVar33 + 1;
        uVar27 = uVar27 + iVar3;
      } while (iVar33 != 7);
    }
    iVar38 = iVar38 + 1;
    local_1f0 = local_1f0 + 1;
  } while (iVar38 != 8);
  auVar12._0_4_ = local_108._0_4_ + _DAT_180513f20;
  auVar12._4_4_ = local_108._0_4_ + _UNK_180513f24;
  auVar12._8_4_ = local_108._0_4_ + _UNK_180513f28;
  auVar12._12_4_ = local_108._0_4_ + _UNK_180513f2c;
  auVar56 = vpsrld_avx(auVar12,0x10);
  auVar56 = local_f8 ^ auVar12 ^ auVar56;
  uVar27 = (param_2 + 0xe >> 0x10 ^ param_2 + 0xe ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  fVar61 = (float)((uVar27 >> 0xf ^ uVar27) % 0x14 + 0xa0);
  uVar27 = (param_2 + 0x11 >> 0x10 ^ param_2 + 0x11 ^ 0x3d) * 9;
  uVar27 = (uVar27 >> 4 ^ uVar27) * 0x27d4eb2d;
  uVar44 = (uVar27 >> 0xf ^ uVar27) & 1;
  fVar65 = fVar61 * DAT_1804e44f4;
  uVar27 = uVar44 * 2 + 2;
  auVar58 = vpslld_avx(auVar56,3);
  auVar13._0_4_ = auVar56._0_4_ + auVar58._0_4_;
  auVar13._4_4_ = auVar56._4_4_ + auVar58._4_4_;
  auVar13._8_4_ = auVar56._8_4_ + auVar58._8_4_;
  auVar13._12_4_ = auVar56._12_4_ + auVar58._12_4_;
  auVar56 = vpsrld_avx(auVar13,4);
  auVar56 = vpmulld_avx(auVar56 ^ auVar13,local_188);
  auVar57 = vpsrld_avx(auVar56,0xf);
  auVar57 = auVar57 ^ auVar56;
  auVar56 = vpshufd_avx(auVar57,0xf5);
  auVar76._4_4_ = DAT_1804e79d0;
  auVar76._0_4_ = DAT_1804e79d0;
  auVar76._8_4_ = DAT_1804e79d0;
  auVar76._12_4_ = DAT_1804e79d0;
  auVar56 = vpmuludq_avx(auVar76,auVar56);
  auVar58 = vpmuludq_avx(auVar76,auVar57);
  auVar58 = vpshufd_avx(auVar58,0xf5);
  auVar56 = vpblendd_avx2(auVar58,auVar56,10);
  auVar56 = vpsrld_avx(auVar56,4);
  auVar77._4_4_ = DAT_1804e8228;
  auVar77._0_4_ = DAT_1804e8228;
  auVar77._8_4_ = DAT_1804e8228;
  auVar77._12_4_ = DAT_1804e8228;
  auVar56 = vpmulld_avx(auVar56,auVar77);
  auVar56 = vpsubd_avx(auVar57,auVar56);
  auVar75._4_4_ = DAT_180513f30;
  auVar75._0_4_ = DAT_180513f30;
  auVar75._8_4_ = DAT_180513f30;
  auVar75._12_4_ = DAT_180513f30;
  auVar56 = vpor_avx(auVar56,auVar75);
  auVar56 = vcvtdq2ps_avx(auVar56);
  auVar64._0_4_ = auVar56._0_4_ * fVar18;
  auVar64._4_4_ = auVar56._4_4_ * fVar18;
  auVar64._8_4_ = auVar56._8_4_ * fVar18;
  auVar64._12_4_ = auVar56._12_4_ * fVar18;
  uVar28 = uVar27 >> 1;
  iVar38 = 5 - uVar28;
  fVar18 = fVar61 - fVar65;
  auVar58 = vsubps_avx(auVar56,auVar64);
  fVar67 = auVar58._0_4_;
  fVar86 = auVar58._4_4_;
  fVar78 = auVar58._8_4_;
  fVar87 = auVar58._12_4_;
  if (iVar38 < iVar3 && 7 < iVar4) {
    uVar37 = (iVar3 * iVar32 - uVar44) + 4;
    lVar34 = 0;
    do {
      uVar2 = uVar36 + lVar34;
      auVar80 = auVar64;
      fVar88 = fVar65;
      if ((uVar36 < uVar2 && uVar49 != 0) && (auVar80 = auVar56, fVar88 = fVar61, uVar2 < uVar42)) {
        fVar79 = (float)(int)lVar34 / fVar60;
        fVar88 = fVar79 * fVar18 + fVar65;
        auVar80._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
        auVar80._4_4_ = fVar86 * fVar79 + auVar64._4_4_;
        auVar80._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
        auVar80._12_4_ = fVar87 * fVar79 + auVar64._12_4_;
      }
      if ((longlong)uVar2 < lVar47) {
        auVar58 = vmovshdup_avx(auVar80);
        lVar51 = (ulonglong)uVar37 * 3;
        *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar88 * fVar17);
        *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar80._0_4_ * fVar17);
        *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
        if (0x1ffff < uVar37) goto LAB_1804524b0;
        bVar6 = (byte)uVar37 & 0x3f;
        _Dst_00[uVar37 >> 6] =
             _Dst_00[uVar37 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
      }
      uVar37 = uVar37 + uVar48;
      lVar51 = uVar36 + lVar34;
      lVar34 = lVar34 + 1;
    } while (lVar51 + 1U < uVar35);
  }
  if ((int)(6 - uVar28) < iVar3 && 7 < iVar4) {
    uVar37 = (iVar3 * iVar32 - uVar44) + 5;
    lVar34 = 0;
    do {
      uVar2 = uVar36 + lVar34;
      auVar81 = auVar64;
      fVar88 = fVar65;
      if ((uVar36 < uVar2 && uVar49 != 0) && (auVar81 = auVar56, fVar88 = fVar61, uVar2 < uVar42)) {
        fVar79 = (float)(int)lVar34 / fVar60;
        fVar88 = fVar79 * fVar18 + fVar65;
        auVar81._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
        auVar81._4_4_ = fVar86 * fVar79 + auVar64._4_4_;
        auVar81._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
        auVar81._12_4_ = fVar87 * fVar79 + auVar64._12_4_;
      }
      if ((longlong)uVar2 < lVar47) {
        auVar58 = vmovshdup_avx(auVar81);
        lVar51 = (ulonglong)uVar37 * 3;
        *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar88 * fVar17);
        *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar81._0_4_ * fVar17);
        *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
        if (0x1ffff < uVar37) goto LAB_1804524b0;
        bVar6 = (byte)uVar37 & 0x3f;
        _Dst_00[uVar37 >> 6] =
             _Dst_00[uVar37 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
      }
      lVar51 = uVar36 + lVar34;
      lVar34 = lVar34 + 1;
      uVar37 = uVar37 + uVar48;
    } while (lVar51 + 1U < uVar35);
  }
  uVar37 = iVar38 + uVar44 * 2 + 2;
  uVar41 = uVar28 ^ 7;
  if (uVar41 != uVar37) {
    if ((int)uVar41 < iVar3 && 7 < iVar4) {
      uVar41 = uVar41 + iVar3 * iVar32;
      lVar34 = 0;
      do {
        uVar2 = uVar36 + lVar34;
        auVar82 = auVar64;
        fVar88 = fVar65;
        if ((uVar36 < uVar2 && uVar49 != 0) && (auVar82 = auVar56, fVar88 = fVar61, uVar2 < uVar42))
        {
          fVar79 = (float)(int)lVar34 / fVar60;
          fVar88 = fVar79 * fVar18 + fVar65;
          auVar82._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
          auVar82._4_4_ = fVar86 * fVar79 + auVar64._4_4_;
          auVar82._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
          auVar82._12_4_ = fVar87 * fVar79 + auVar64._12_4_;
        }
        if ((longlong)uVar2 < lVar47) {
          auVar58 = vmovshdup_avx(auVar82);
          lVar51 = (ulonglong)uVar41 * 3;
          *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar88 * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar82._0_4_ * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
          if (0x1ffff < uVar41) goto LAB_1804524b0;
          bVar6 = (byte)uVar41 & 0x3f;
          _Dst_00[uVar41 >> 6] =
               _Dst_00[uVar41 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
        }
        lVar51 = uVar36 + lVar34;
        lVar34 = lVar34 + 1;
        uVar41 = uVar41 + uVar48;
      } while (lVar51 + 1U < uVar35);
    }
    if ((int)(8 - uVar28) < iVar3 && 7 < iVar4) {
      uVar28 = (iVar3 * iVar32 - uVar44) + 7;
      lVar34 = 0;
      do {
        uVar2 = uVar36 + lVar34;
        auVar83 = auVar64;
        fVar88 = fVar65;
        if ((uVar36 < uVar2 && uVar49 != 0) && (auVar83 = auVar56, fVar88 = fVar61, uVar2 < uVar42))
        {
          fVar79 = (float)(int)lVar34 / fVar60;
          fVar88 = fVar79 * fVar18 + fVar65;
          auVar83._0_4_ = fVar67 * fVar79 + auVar64._0_4_;
          auVar83._4_4_ = fVar86 * fVar79 + auVar64._4_4_;
          auVar83._8_4_ = fVar78 * fVar79 + auVar64._8_4_;
          auVar83._12_4_ = fVar87 * fVar79 + auVar64._12_4_;
        }
        if ((longlong)uVar2 < lVar47) {
          auVar58 = vmovshdup_avx(auVar83);
          lVar51 = (ulonglong)uVar28 * 3;
          *(char *)((longlong)_Dst + lVar51) = (char)(int)(fVar88 * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x11) = (char)(int)(auVar83._0_4_ * fVar17);
          *(char *)((longlong)param_1 + lVar51 + 0x12) = (char)(int)(auVar58._0_4_ * fVar17);
          if (0x1ffff < uVar28) goto LAB_1804524b0;
          bVar6 = (byte)uVar28 & 0x3f;
          _Dst_00[uVar28 >> 6] =
               _Dst_00[uVar28 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
        }
        lVar51 = uVar36 + lVar34;
        lVar34 = lVar34 + 1;
        uVar28 = uVar28 + uVar48;
      } while (lVar51 + 1U < uVar35);
    }
  }
  fVar18 = DAT_1804e4f5c;
  fVar65 = DAT_1804e44f4;
  uVar35 = (ulonglong)uVar30;
  uVar28 = (iVar32 * iVar3 - uVar44) + 4;
  uVar44 = uVar44 + iVar32 * iVar3 + 5;
  do {
    iVar33 = (int)uVar36;
    if (iVar33 < (int)uVar26 && (iVar38 < iVar3 && 7 < iVar4)) {
      lVar34 = (ulonglong)uVar28 * 3;
      fVar61 = (float)*(byte *)((longlong)param_1 + lVar34 + 0x11);
      fVar67 = (float)*(byte *)((longlong)param_1 + lVar34 + 0x12);
      *(char *)((longlong)_Dst + lVar34) =
           (char)(int)(((float)*(byte *)((longlong)_Dst + lVar34) +
                       (float)*(byte *)((longlong)_Dst + lVar34)) * fVar65 * fVar17);
      *(char *)((longlong)param_1 + lVar34 + 0x11) =
           (char)(int)((fVar61 + fVar61) * fVar65 * fVar17);
      *(char *)((longlong)param_1 + lVar34 + 0x12) =
           (char)(int)((fVar67 + fVar67) * fVar65 * fVar17);
      if (0x1ffff < uVar28) goto LAB_1804524b0;
      bVar6 = (byte)uVar28 & 0x3f;
      _Dst_00[uVar28 >> 6] =
           _Dst_00[uVar28 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
    }
    if (iVar33 < (int)uVar26 && ((int)uVar37 <= iVar3 && 7 < iVar4)) {
      lVar34 = (ulonglong)uVar44 * 3;
      fVar61 = (float)*(byte *)((longlong)param_1 + lVar34 + 0x11);
      fVar67 = (float)*(byte *)((longlong)param_1 + lVar34 + 0x12);
      *(char *)((longlong)_Dst + lVar34) =
           (char)(int)(((float)*(byte *)((longlong)_Dst + lVar34) +
                       (float)*(byte *)((longlong)_Dst + lVar34)) * fVar18 * fVar17);
      *(char *)((longlong)param_1 + lVar34 + 0x11) =
           (char)(int)((fVar61 + fVar61) * fVar18 * fVar17);
      *(char *)((longlong)param_1 + lVar34 + 0x12) =
           (char)(int)((fVar67 + fVar67) * fVar18 * fVar17);
      if (0x1ffff < uVar44) goto LAB_1804524b0;
      bVar6 = (byte)uVar44 & 0x3f;
      _Dst_00[uVar44 >> 6] =
           _Dst_00[uVar44 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
    }
    uVar36 = (ulonglong)(iVar33 + 1);
    uVar28 = uVar28 + uVar48;
    uVar44 = uVar44 + uVar48;
    uVar35 = uVar35 - 1;
  } while (uVar35 != 0);
  if (((uVar27 == 4) && (uVar30 == 3)) &&
     (uVar48 = (param_2 + 0x12 >> 0x10 ^ param_2 + 0x12 ^ 0x3d) * 9,
     uVar48 = (uVar48 >> 4 ^ uVar48) * 0x27d4eb2d, ((uVar48 >> 0xf ^ uVar48) & 1) != 0)) {
    iVar38 = (iVar4 * 4 + 7) * iVar3;
    if (4 < iVar3) {
      if (iVar4 < 8) goto LAB_1804536ab;
      if (4 < (int)uVar26) {
        uVar36 = (ulonglong)(uint)((iVar4 * 4 + 7) * iVar3) + 4;
        *(undefined2 *)((longlong)_Dst + uVar36 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + uVar36 * 3 + 0x12) = 0;
        if (iVar38 - 0x1fffcU < 0xfffe0000) goto LAB_1804524b0;
        bVar6 = (byte)uVar36 & 0x3f;
        _Dst_00[uVar36 >> 6] =
             _Dst_00[uVar36 >> 6] & (-2L << bVar6 | 0xfffffffffffffffeU >> 0x40 - bVar6);
      }
    }
    if ((bool)(4 < (int)uVar26 & bVar29 & 7 < iVar4)) {
      uVar36 = (ulonglong)(uint)((iVar4 * 4 + 7) * iVar3) + 5;
      *(undefined2 *)((longlong)_Dst + uVar36 * 3) = 0;
      *(undefined1 *)((longlong)param_1 + uVar36 * 3 + 0x12) = 0;
      if (iVar38 - 0x1fffbU < 0xfffe0000) {
LAB_1804524b0:
                    /* WARNING: Subroutine does not return */
        FUN_1801345c0();
      }
      bVar29 = (byte)uVar36 & 0x3f;
      _Dst_00[uVar36 >> 6] =
           _Dst_00[uVar36 >> 6] & (-2L << bVar29 | 0xfffffffffffffffeU >> 0x40 - bVar29);
    }
  }
LAB_1804536ab:
  auVar14._0_4_ = local_108._0_4_ + _DAT_1804e7df0;
  auVar14._4_4_ = local_108._0_4_ + _UNK_1804e7df4;
  auVar14._8_4_ = local_108._0_4_ + _UNK_1804e7df8;
  auVar14._12_4_ = local_108._0_4_ + _UNK_1804e7dfc;
  uVar26 = (param_2 + 5 >> 0x10 ^ param_2 + 5 ^ 0x3d) * 9;
  uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
  local_150 = (float)((uVar26 >> 0xf ^ uVar26) % 0xf0 + 10);
  auVar56 = vpsrld_avx(auVar14,0x10);
  local_15c = 0;
  auVar56 = local_f8 ^ auVar14 ^ auVar56;
  auVar58 = vpslld_avx(auVar56,3);
  auVar15._0_4_ = auVar56._0_4_ + auVar58._0_4_;
  auVar15._4_4_ = auVar56._4_4_ + auVar58._4_4_;
  auVar15._8_4_ = auVar56._8_4_ + auVar58._8_4_;
  auVar15._12_4_ = auVar56._12_4_ + auVar58._12_4_;
  auVar56 = vpsrld_avx(auVar15,4);
  auVar56 = vpmulld_avx(auVar56 ^ auVar15,local_188);
  auVar57 = vpsrld_avx(auVar56,0xf);
  auVar57 = auVar57 ^ auVar56;
  auVar56 = vpshufd_avx(auVar57,0xf5);
  auVar56 = vpmuludq_avx(auVar56,local_118);
  auVar58 = vpmuludq_avx(auVar57,local_118);
  auVar58 = vpshufd_avx(auVar58,0xf5);
  auVar56 = vpblendd_avx2(auVar58,auVar56,10);
  auVar56 = vpsrld_avx(auVar56,7);
  auVar56 = vpmulld_avx(auVar56,local_128);
  auVar56 = vpsubd_avx(auVar57,auVar56);
  auVar16._0_4_ = auVar56._0_4_ + local_138._0_4_;
  auVar16._4_4_ = auVar56._4_4_ + local_138._4_4_;
  auVar16._8_4_ = auVar56._8_4_ + local_138._8_4_;
  auVar16._12_4_ = auVar56._12_4_ + local_138._12_4_;
  auVar56 = vcvtdq2ps_avx(auVar16);
  local_158 = vmovlps_avx(auVar56);
  local_14c = 0;
  local_148 = vmovlps_avx(auVar56);
  local_13c = 0;
  local_140 = local_150;
  FUN_18046cc90(param_1,&local_15c,2,2,5,6,4,6);
  return;
}

 (GhidraScript)
=== FUN_18045dbd0 @ 18045dbd0  (size 8141) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18045dbd0(undefined8 *param_1,uint param_2)

{
  undefined8 *_Dst;
  bool bVar1;
  bool bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  float fVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *_Dst_00;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  byte bVar27;
  uint uVar28;
  int iVar29;
  undefined1 uVar30;
  int iVar31;
  uint uVar32;
  ulonglong uVar33;
  uint uVar34;
  int iVar35;
  ulonglong uVar36;
  longlong lVar37;
  uint uVar38;
  int iVar39;
  undefined1 uVar40;
  int iVar41;
  undefined1 *puVar42;
  bool bVar43;
  float fVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [64];
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  int local_188;
  undefined4 local_fc;
  undefined8 local_f8;
  float local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  float local_e0;
  undefined4 local_dc;

  uVar9 = _UNK_180513f88;
  *param_1 = _DAT_180513f80;
  param_1[1] = uVar9;
  _Dst = param_1 + 0xc002;
  _Dst_00 = param_1 + 2;
  memset(_Dst_00,0,0x1248);
  uVar17 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar13 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  uVar13 = uVar13 >> 0xf ^ uVar13;
  uVar17 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar10 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  uVar17 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  uVar28 = ((uVar17 >> 0xf ^ uVar17) & 3) + 9;
  uVar17 = (param_2 + 5 >> 0x10 ^ param_2 + 5 ^ 0x3d) * 9;
  uVar22 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  uVar17 = (param_2 + 4 >> 0x10 ^ param_2 + 4 ^ 0x3d) * 9;
  uVar23 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  uVar19 = uVar13 % 3 + 9;
  uVar16 = (ulonglong)uVar19;
  uVar17 = (param_2 + 3 >> 0x10 ^ param_2 + 3 ^ 0x3d) * 9;
  uVar14 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  uVar17 = (param_2 + 6 >> 0x10 ^ param_2 + 6 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  fVar55 = ((float)((uVar17 >> 0xf ^ uVar17) % 1000) / DAT_180513f50) * DAT_1804e4740 +
           DAT_1804e44f4;
  fVar44 = fVar55 * (float)((uVar14 >> 0xf ^ uVar14) % 6 + 0xa0);
  fVar48 = fVar55 * (float)((uVar23 >> 0xf ^ uVar23) % 6 + 0xa0);
  uVar17 = (param_2 + 7 >> 0x10 ^ param_2 + 7 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  fVar55 = fVar55 * (float)((uVar22 >> 0xf ^ uVar22) % 6 + 0xa0);
  fVar54 = (float)((uVar17 >> 0xf ^ uVar17) & 1) * DAT_1804e16e8 + DAT_1804e16e8;
  uVar17 = (param_2 + 8 >> 0x10 ^ param_2 + 8 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  uVar14 = uVar28 >> 1;
  fVar61 = (float)((uVar10 >> 0xf ^ uVar10) % 3 + 0x1a);
  fVar58 = (float)uVar28 * DAT_1804e16e8;
  fVar60 = (float)((uint)fVar54 ^ DAT_1804e1400);
  fVar53 = DAT_1804e16e8;
  memset(_Dst,0,0x4000);
  fVar8 = DAT_1804e4580;
  fVar59 = DAT_1804e4510;
  if (((uVar17 >> 0xf ^ uVar17) & 1) == 0) {
    puVar11 = (undefined1 *)((longlong)param_1 + uVar16 * 0x75 + 0x4b);
    uVar18 = uVar16 * 0x27 + 0x13;
    uVar10 = (uVar13 * 0xd + (uVar13 / 3) * -0x27) * 3 + 0x171;
    uVar22 = uVar13 * 0x27 + (uVar13 / 3) * -0x75 + 0x172;
    uVar17 = 0;
    do {
      iVar31 = (int)(fVar61 + fVar60 * (float)(int)uVar17);
      if (0 < iVar31) {
        fVar54 = ((float)(int)uVar17 * fVar59) / fVar58 + fVar8;
        iVar31 = iVar31 + uVar19;
        uVar15 = uVar18;
        puVar42 = puVar11;
        uVar36 = uVar16;
        do {
          uVar30 = (undefined1)(int)(fVar44 * fVar54 * fVar53);
          uVar21 = (undefined1)(int)(fVar48 * fVar54 * fVar53);
          uVar40 = (undefined1)(int)(fVar55 * fVar54 * fVar53);
          if (uVar36 < 0x28) {
            puVar42[-2] = uVar30;
            puVar42[-1] = uVar21;
            *puVar42 = uVar40;
            bVar27 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
          }
          uVar36 = uVar36 + 1;
          puVar42 = puVar42 + 0x75;
          uVar15 = uVar15 + 0x27;
          uVar33 = uVar16;
          uVar28 = uVar10;
          uVar23 = uVar22;
        } while ((int)uVar36 < iVar31);
        do {
          if (uVar33 < 0x28) {
            lVar37 = (ulonglong)uVar23 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar30;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar21;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar40;
            if (0x1fffe < uVar28) goto LAB_18045e293;
            bVar27 = (byte)uVar23 & 0x3f;
            _Dst[uVar23 >> 6] =
                 _Dst[uVar23 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
          }
          uVar33 = uVar33 + 1;
          uVar28 = uVar28 + 0x27;
          uVar23 = uVar23 + 0x27;
        } while ((int)uVar33 < iVar31);
      }
      puVar11 = puVar11 + 9;
      uVar18 = uVar18 + 3;
      uVar10 = uVar10 - 3;
      uVar22 = uVar22 - 3;
      bVar43 = uVar17 != uVar14;
      uVar17 = uVar17 + 1;
    } while (bVar43);
  }
  else {
    puVar11 = (undefined1 *)((longlong)param_1 + uVar16 * 0x75 + 0x4b);
    uVar18 = uVar16 * 0x27 + 0x13;
    uVar10 = (uVar13 * 0xd + (uVar13 / 3) * -0x27) * 3 + 0x171;
    uVar22 = uVar13 * 0x27 + (uVar13 / 3) * -0x75 + 0x172;
    uVar17 = 0;
    do {
      fVar52 = (float)(int)uVar17;
      fVar4 = (fVar52 * fVar59) / fVar58 + fVar8;
      iVar31 = (int)(fVar60 * fVar52 + (fVar61 - fVar58));
      fVar5 = fVar44 * fVar4 * fVar53;
      fVar6 = fVar48 * fVar4 * fVar53;
      fVar4 = fVar55 * fVar4 * fVar53;
      if (0 < iVar31) {
        uVar15 = uVar18;
        uVar36 = uVar16;
        puVar42 = puVar11;
        do {
          if (uVar36 < 0x28) {
            puVar42[-2] = (char)(int)fVar5;
            puVar42[-1] = (char)(int)fVar6;
            *puVar42 = (char)(int)fVar4;
            bVar27 = (byte)uVar15 & 0x3f;
            _Dst[uVar15 >> 6] =
                 _Dst[uVar15 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
          }
          uVar36 = uVar36 + 1;
          puVar42 = puVar42 + 0x75;
          uVar15 = uVar15 + 0x27;
        } while ((int)uVar36 < (int)(iVar31 + uVar19));
      }
      iVar31 = (int)(fVar54 * fVar52 + (fVar61 - fVar58));
      if (0 < iVar31) {
        uVar15 = uVar16;
        uVar28 = uVar10;
        uVar23 = uVar22;
        do {
          if (uVar15 < 0x28) {
            lVar37 = (ulonglong)uVar23 * 3;
            *(char *)((longlong)_Dst_00 + lVar37) = (char)(int)fVar5;
            *(char *)((longlong)param_1 + lVar37 + 0x11) = (char)(int)fVar6;
            *(char *)((longlong)param_1 + lVar37 + 0x12) = (char)(int)fVar4;
            if (0x1fffe < uVar28) goto LAB_18045e293;
            bVar27 = (byte)uVar23 & 0x3f;
            _Dst[uVar23 >> 6] =
                 _Dst[uVar23 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
          }
          uVar15 = uVar15 + 1;
          uVar28 = uVar28 + 0x27;
          uVar23 = uVar23 + 0x27;
        } while ((int)uVar15 < (int)(iVar31 + uVar19));
      }
      puVar11 = puVar11 + 9;
      uVar18 = uVar18 + 3;
      uVar10 = uVar10 - 3;
      uVar22 = uVar22 - 3;
      bVar43 = uVar17 != uVar14;
      uVar17 = uVar17 + 1;
    } while (bVar43);
  }
  uVar10 = param_2 + 10;
  uVar17 = (param_2 + 9 >> 0x10 ^ param_2 + 9 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  if (((uVar17 >> 0xf ^ uVar17) & 1) != 0) {
    uVar17 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
    uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
    uVar17 = (uVar17 >> 0xf ^ uVar17) % 10;
    uVar10 = param_2 + 0xb;
    if (uVar17 != 0) {
      uVar15 = (ulonglong)(uVar17 + uVar19);
      uVar36 = (ulonglong)(6 - uVar14);
      uVar17 = (uVar13 * 0xd - uVar14) + (uVar13 / 3) * -0x27 + 0x7b;
      iVar31 = uVar13 * 0x27;
      uVar19 = iVar31 + uVar14 * -3 + (uVar13 / 3) * -0x75 + 0x172;
      uVar18 = uVar16;
      do {
        if (uVar18 < 0x28) {
          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar19 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar19 * 3 + 0x12) = 0;
          if (0xaaaa < uVar17) goto LAB_18045e293;
          bVar27 = (byte)uVar19 & 0x3f;
          _Dst[uVar19 >> 6] =
               _Dst[uVar19 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        }
        uVar18 = uVar18 + 1;
        uVar17 = uVar17 + 0xd;
        uVar19 = uVar19 + 0x27;
      } while (uVar18 < uVar15);
      if (uVar36 + 1 < (ulonglong)(uVar14 ^ 7)) {
        uVar33 = uVar36 + uVar16 * 0xd + 1;
        uVar17 = iVar31 + uVar14 * -3 + (uVar13 / 3) * -0x75 + 0x175;
        uVar18 = uVar16;
        do {
          if (uVar18 < 0x28) {
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 0;
            if (0xaaaa < uVar33) goto LAB_18045e293;
            bVar27 = (byte)uVar17 & 0x3f;
            _Dst[uVar17 >> 6] =
                 _Dst[uVar17 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
          }
          uVar18 = uVar18 + 1;
          uVar33 = uVar33 + 0xd;
          uVar17 = uVar17 + 0x27;
        } while (uVar18 < uVar15);
        if (uVar36 + 2 < (ulonglong)(uVar14 ^ 7)) {
          uVar36 = uVar36 + uVar16 * 0xd + 2;
          uVar17 = iVar31 + uVar14 * -3 + (uVar13 / 3) * -0x75 + 0x178;
          uVar18 = uVar16;
          do {
            if (uVar18 < 0x28) {
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar17 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar17 * 3 + 0x12) = 0;
              if (0xaaaa < uVar36) goto LAB_18045e293;
              bVar27 = (byte)uVar17 & 0x3f;
              _Dst[uVar17 >> 6] =
                   _Dst[uVar17 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
            }
            uVar18 = uVar18 + 1;
            uVar36 = uVar36 + 0xd;
            uVar17 = uVar17 + 0x27;
          } while (uVar18 < uVar15);
        }
      }
      puVar11 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar14 * 9 + uVar16 * 0x75 + 0x4b);
      uVar18 = uVar16 * 0x27 + (ulonglong)uVar14 * 3 + 0x13;
      do {
        if (uVar16 < 0x28) {
          *(undefined2 *)(puVar11 + -2) = 0;
          *puVar11 = 0;
          bVar27 = (byte)uVar18 & 0x3f;
          _Dst[uVar18 >> 6] =
               _Dst[uVar18 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        }
        uVar16 = uVar16 + 1;
        puVar11 = puVar11 + 0x75;
        uVar18 = uVar18 + 0x27;
      } while (uVar16 < uVar15);
    }
  }
  uVar17 = (uVar10 + 2 >> 0x10 ^ uVar10 + 2 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  fVar55 = (float)((uVar17 >> 0xf ^ uVar17) % 0x50 + 0x50);
  auVar45._4_4_ = DAT_1804e78a0;
  auVar45._0_4_ = DAT_1804e78a0;
  auVar45._8_4_ = DAT_1804e78a0;
  auVar45._12_4_ = DAT_1804e78a0;
  auVar45 = ZEXT416(uVar10 >> 0x10 ^ uVar10) ^ auVar45;
  auVar46 = vpslld_avx(auVar45,3);
  auVar56._0_4_ = auVar45._0_4_ + auVar46._0_4_;
  auVar56._4_4_ = auVar45._4_4_ + auVar46._4_4_;
  auVar56._8_4_ = auVar45._8_4_ + auVar46._8_4_;
  auVar56._12_4_ = auVar45._12_4_ + auVar46._12_4_;
  auVar46 = vpsrld_avx(auVar56,4);
  auVar49._4_4_ = DAT_1804e78a4;
  auVar49._0_4_ = DAT_1804e78a4;
  auVar49._8_4_ = DAT_1804e78a4;
  auVar49._12_4_ = DAT_1804e78a4;
  auVar46 = vpmulld_avx(auVar46 ^ auVar56,auVar49);
  auVar47 = vpsrld_avx(auVar46,0xf);
  auVar47 = auVar47 ^ auVar46;
  auVar46 = vpshufd_avx(auVar47,0xf5);
  auVar50._4_4_ = DAT_1804e79d0;
  auVar50._0_4_ = DAT_1804e79d0;
  auVar50._8_4_ = DAT_1804e79d0;
  auVar50._12_4_ = DAT_1804e79d0;
  auVar46 = vpmuludq_avx(auVar46,auVar50);
  auVar56 = vpmuludq_avx(auVar47,auVar50);
  auVar56 = vpshufd_avx(auVar56,0xf5);
  auVar46 = vpblendd_avx2(auVar56,auVar46,10);
  auVar46 = vpsrld_avx(auVar46,6);
  auVar51._4_4_ = DAT_180513dd0;
  auVar51._0_4_ = DAT_180513dd0;
  auVar51._8_4_ = DAT_180513dd0;
  auVar51._12_4_ = DAT_180513dd0;
  auVar46 = vpmulld_avx(auVar46,auVar51);
  auVar46 = vpsubd_avx(auVar47,auVar46);
  auVar47._0_4_ = auVar46._0_4_ + DAT_180513dd0;
  auVar47._4_4_ = auVar46._4_4_ + DAT_180513dd0;
  auVar47._8_4_ = auVar46._8_4_ + DAT_180513dd0;
  auVar47._12_4_ = auVar46._12_4_ + DAT_180513dd0;
  auVar46 = vcvtdq2ps_avx(auVar47);
  uVar23 = uVar13 % 3 + 8;
  uVar17 = ~uVar14;
  uVar22 = 0;
  uVar10 = uVar10 + 3;
  uVar19 = 0;
  fVar54 = DAT_1804e44f4;
  fVar44 = DAT_1804e44f4;
  fVar48 = DAT_1804e44f4;
  fVar58 = DAT_1804e44f4;
  fVar59 = DAT_1804e44f4;
  do {
    uVar28 = uVar10;
    auVar57 = ZEXT1664(auVar46);
    uVar10 = (uVar28 >> 0x10 ^ uVar28 ^ 0x3d) * 9;
    uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
    uVar34 = (uVar10 >> 0xf ^ uVar10) & 1;
    iVar29 = uVar14 + 1 + uVar22 + uVar34;
    uVar10 = (uVar28 + 1 >> 0x10 ^ uVar28 + 1 ^ 0x3d) * 9;
    uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
    iVar31 = iVar29 * 2 + 1;
    if (((uVar10 >> 0xf ^ uVar10) & 1) == 0) {
      local_fc = 0;
      local_f8 = vmovlps_avx(auVar46);
      local_ec = 0;
      local_e8 = vmovlps_avx(auVar46);
      local_dc = 0;
      local_f0 = fVar55;
      local_e0 = fVar55;
      FUN_18046c690(param_1,&local_fc,0,*(int *)(param_1 + 1) / 2 - iVar29,uVar22 + (uVar13 % 3 | 8)
                    ,3,iVar31,1);
      auVar56 = auVar57._0_16_;
    }
    else {
      auVar56 = auVar46;
      if ((-1 < iVar29) && (iVar35 = *(int *)((longlong)param_1 + 4), 0 < iVar35)) {
        iVar26 = *(int *)(param_1 + 1);
        uVar22 = iVar26 / 2 - iVar29;
        iVar31 = iVar31 + uVar22;
        auVar47 = vmovshdup_avx(auVar46);
        iVar29 = *(int *)((longlong)param_1 + 0xc);
        iVar41 = (iVar26 * uVar23 + iVar26 / 2 + uVar17) - uVar34;
        uVar34 = iVar35 * iVar41;
        uVar10 = uVar22;
        do {
          uVar21 = (undefined1)(int)(auVar47._0_4_ * fVar53);
          uVar40 = (undefined1)(int)(fVar55 * fVar53);
          uVar30 = (undefined1)(int)(auVar46._0_4_ * fVar53);
          if (((int)uVar10 < iVar26) && (-1 < (int)(uVar23 | uVar10) && (int)uVar23 < iVar29)) {
            lVar37 = (ulonglong)uVar34 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar30;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar21;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar40;
            if (0x1ffff < uVar34) goto LAB_18045e293;
            bVar27 = (byte)uVar34 & 0x3f;
            _Dst[uVar34 >> 6] =
                 _Dst[uVar34 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
          }
          uVar10 = uVar10 + 1;
          uVar34 = uVar34 + iVar35;
        } while ((int)uVar10 < iVar31);
        if (iVar35 != 1) {
          iVar41 = iVar41 * iVar35;
          uVar10 = iVar41 + 1;
          uVar34 = uVar22;
          do {
            if (((int)uVar34 < iVar26) && (-1 < (int)(uVar23 | uVar34) && (int)uVar23 < iVar29)) {
              lVar37 = (ulonglong)uVar10 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar30;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar21;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar40;
              if (0x1fffe < uVar10 - 1) goto LAB_18045e293;
              bVar27 = (byte)uVar10 & 0x3f;
              _Dst[uVar10 >> 6] =
                   _Dst[uVar10 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
            }
            uVar34 = uVar34 + 1;
            uVar10 = uVar10 + iVar35;
          } while ((int)uVar34 < iVar31);
          if (2 < iVar35) {
            uVar10 = iVar41 + 2;
            do {
              if (((int)uVar22 < iVar26) && (-1 < (int)(uVar23 | uVar22) && (int)uVar23 < iVar29)) {
                lVar37 = (ulonglong)uVar10 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar30;
                *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar21;
                *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar40;
                if (0x1fffd < uVar10 - 2) goto LAB_18045e293;
                bVar27 = (byte)uVar10 & 0x3f;
                _Dst[uVar10 >> 6] =
                     _Dst[uVar10 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
              }
              uVar22 = uVar22 + 1;
              uVar10 = uVar10 + iVar35;
            } while ((int)uVar22 < iVar31);
          }
        }
      }
    }
    fVar8 = DAT_1804e44f8;
    uVar10 = uVar28 + 2;
    auVar46._0_4_ = auVar56._0_4_ * fVar44;
    auVar46._4_4_ = auVar56._4_4_ * fVar48;
    auVar46._8_4_ = auVar56._8_4_ * fVar58;
    auVar46._12_4_ = auVar56._12_4_ * fVar59;
    fVar55 = fVar55 * fVar54;
    uVar34 = uVar19 + 1;
    uVar22 = ~uVar19;
    uVar23 = uVar23 - 1;
    uVar17 = uVar17 + 1;
    uVar19 = uVar34;
  } while (uVar34 != uVar13 % 3 + 1);
  uVar17 = (uVar28 + 4 >> 0x10 ^ uVar28 + 4 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  fVar55 = (float)((uVar17 >> 0xf ^ uVar17) % 0x50 + 0x50);
  uVar17 = (uVar28 + 3 >> 0x10 ^ uVar28 + 3 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  fVar44 = (float)((uVar17 >> 0xf ^ uVar17) % 0x50 + 0x50);
  uVar17 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  fVar48 = (float)((uVar17 >> 0xf ^ uVar17) % 0x50 + 0x50);
  uVar17 = (uVar28 + 5 >> 0x10 ^ uVar28 + 5 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  uVar14 = (uVar17 >> 0xf ^ uVar17) & 1;
  uVar17 = (uVar28 + 6 >> 0x10 ^ uVar28 + 6 ^ 0x3d) * 9;
  uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
  iVar31 = *(int *)(param_1 + 1);
  uVar10 = iVar31 / 2;
  uVar13 = uVar10 - 1;
  if (((uVar17 >> 0xf ^ uVar17) & 1) == 0) {
    uVar17 = *(uint *)((longlong)param_1 + 4);
    local_188 = *(int *)((longlong)param_1 + 0xc);
    uVar23 = 2 - uVar14;
    uVar22 = uVar10 + 1;
    iVar29 = iVar31 * uVar23;
    uVar38 = (uVar10 + iVar29 + 1) * uVar17;
    iVar35 = iVar31 * uVar17;
    uVar19 = (uVar10 + iVar29) * uVar17;
    uVar34 = (uVar10 + iVar29 + -1) * uVar17;
    bVar27 = 0;
    do {
      fVar58 = (float)bVar27 * fVar8 + fVar54;
      if (0 < (int)uVar17) {
        uVar40 = (undefined1)(int)(fVar58 * fVar48 * fVar53);
        uVar30 = (undefined1)(int)(fVar58 * fVar44 * fVar53);
        uVar21 = (undefined1)(int)(fVar58 * fVar55 * fVar53);
        if (-1 < iVar31) {
          if ((-1 < (int)(uVar13 | uVar23)) && ((int)uVar23 < local_188)) {
            lVar37 = (ulonglong)uVar34 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar30;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar21;
            if (0x1ffff < uVar34) goto LAB_18045e293;
            bVar3 = (byte)uVar34 & 0x3f;
            _Dst[uVar34 >> 6] =
                 _Dst[uVar34 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
          if (((iVar31 != 0) && (-1 < (int)(uVar10 | uVar23))) && ((int)uVar23 < local_188)) {
            lVar37 = (ulonglong)uVar19 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar30;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar21;
            if (0x1ffff < uVar19) goto LAB_18045e293;
            bVar3 = (byte)uVar19 & 0x3f;
            _Dst[uVar19 >> 6] =
                 _Dst[uVar19 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
        }
        if ((((int)uVar22 < iVar31) && (-1 < (int)(uVar22 | uVar23))) && ((int)uVar23 < local_188))
        {
          lVar37 = (ulonglong)uVar38 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar30;
          *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar21;
          if (0x1ffff < uVar38) goto LAB_18045e293;
          bVar3 = (byte)uVar38 & 0x3f;
          _Dst[uVar38 >> 6] =
               _Dst[uVar38 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        if (1 < uVar17) {
          if (-1 < iVar31) {
            if ((-1 < (int)(uVar13 | uVar23)) && ((int)uVar23 < local_188)) {
              uVar16 = (ulonglong)uVar34 + 1;
              lVar37 = uVar16 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar30;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar21;
              if (0x1fffe < uVar34) goto LAB_18045e293;
              bVar3 = (byte)uVar16 & 0x3f;
              _Dst[uVar16 >> 6] =
                   _Dst[uVar16 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
            }
            if (((iVar31 != 0) && (-1 < (int)(uVar10 | uVar23))) && ((int)uVar23 < local_188)) {
              uVar16 = (ulonglong)uVar19 + 1;
              lVar37 = uVar16 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar30;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar21;
              if (0x1fffe < uVar19) goto LAB_18045e293;
              bVar3 = (byte)uVar16 & 0x3f;
              _Dst[uVar16 >> 6] =
                   _Dst[uVar16 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
            }
          }
          if ((((int)uVar22 < iVar31) && (-1 < (int)(uVar22 | uVar23))) && ((int)uVar23 < local_188)
             ) {
            uVar16 = (ulonglong)uVar38 + 1;
            lVar37 = uVar16 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar30;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar21;
            if (0x1fffe < uVar38) goto LAB_18045e293;
            bVar3 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
          if (2 < uVar17) {
            if (-1 < iVar31) {
              if ((-1 < (int)(uVar13 | uVar23)) && ((int)uVar23 < local_188)) {
                uVar16 = (ulonglong)uVar34 + 2;
                lVar37 = uVar16 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar40;
                *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar30;
                *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar21;
                if (0x1fffd < uVar34) goto LAB_18045e293;
                bVar3 = (byte)uVar16 & 0x3f;
                _Dst[uVar16 >> 6] =
                     _Dst[uVar16 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
              }
              if (((iVar31 != 0) && (-1 < (int)(uVar10 | uVar23))) && ((int)uVar23 < local_188)) {
                uVar16 = (ulonglong)uVar19 + 2;
                lVar37 = uVar16 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar40;
                *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar30;
                *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar21;
                if (0x1fffd < uVar19) goto LAB_18045e293;
                bVar3 = (byte)uVar16 & 0x3f;
                _Dst[uVar16 >> 6] =
                     _Dst[uVar16 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
              }
            }
            if ((((int)uVar22 < iVar31) && (-1 < (int)(uVar22 | uVar23))) &&
               ((int)uVar23 < local_188)) {
              uVar16 = (ulonglong)uVar38 + 2;
              lVar37 = uVar16 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar30;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar21;
              if (0x1fffd < uVar38) goto LAB_18045e293;
              bVar3 = (byte)uVar16 & 0x3f;
              _Dst[uVar16 >> 6] =
                   _Dst[uVar16 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
            }
          }
        }
      }
      bVar27 = bVar27 ^ 1;
      uVar38 = uVar38 + iVar35;
      uVar23 = uVar23 + 1;
      uVar19 = uVar19 + iVar35;
      uVar34 = uVar34 + iVar35;
    } while (uVar23 != 8);
    goto LAB_18045f3ef;
  }
  uVar17 = *(uint *)((longlong)param_1 + 4);
  local_188 = *(int *)((longlong)param_1 + 0xc);
  uVar19 = 2 - uVar14;
  uVar16 = (ulonglong)uVar19;
  lVar37 = (longlong)local_188;
  uVar30 = (undefined1)(int)(fVar48 * fVar53);
  uVar21 = (undefined1)(int)(fVar44 * fVar53);
  uVar40 = (undefined1)(int)(fVar55 * fVar53);
  if (iVar31 < 2) {
LAB_18045f0d5:
    bVar12 = 0 < iVar31;
    bVar43 = -2 < iVar31;
    if (-2 < iVar31) {
      if (iVar31 < 1 || (int)uVar17 < 2) {
        bVar12 = (int)uVar17 < 2 && 0 < iVar31;
        bVar43 = true;
        goto LAB_18045f189;
      }
      uVar22 = (iVar31 * uVar19 + uVar10) * uVar17;
      uVar18 = uVar16;
      do {
        if ((longlong)uVar18 < lVar37) {
          uVar23 = uVar22 + 1;
          lVar7 = (ulonglong)uVar23 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar7) = uVar30;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x11) = uVar21;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x12) = uVar40;
          if (0x1fffe < uVar22) goto LAB_18045e293;
          bVar27 = (byte)uVar23 & 0x3f;
          _Dst[uVar23 >> 6] =
               _Dst[uVar23 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        }
        uVar18 = uVar18 + 1;
        uVar22 = uVar22 + iVar31 * uVar17;
      } while ((int)uVar18 != 8);
    }
    if (-4 < iVar31) goto LAB_18045f189;
LAB_18045f18e:
    if ((int)uVar17 < 1) goto LAB_18045f3ef;
    if (bVar43) goto LAB_18045f23d;
    bVar43 = false;
  }
  else {
    bVar43 = true;
    bVar12 = true;
    if (1 < (int)uVar17) {
      uVar22 = (uVar10 + iVar31 * uVar19 + -1) * uVar17;
      uVar18 = uVar16;
      do {
        if ((longlong)uVar18 < lVar37) {
          uVar23 = uVar22 + 1;
          lVar7 = (ulonglong)uVar23 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar7) = uVar30;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x11) = uVar21;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x12) = uVar40;
          if (0x1fffe < uVar22) goto LAB_18045e293;
          bVar27 = (byte)uVar23 & 0x3f;
          _Dst[uVar23 >> 6] =
               _Dst[uVar23 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        }
        uVar18 = uVar18 + 1;
        uVar22 = uVar22 + iVar31 * uVar17;
      } while ((int)uVar18 != 8);
      goto LAB_18045f0d5;
    }
LAB_18045f189:
    if ((int)uVar17 < 2) goto LAB_18045f18e;
    if ((int)(uVar10 + 1) < iVar31) {
      uVar22 = (uVar10 + iVar31 * uVar19 + 1) * uVar17;
      uVar18 = uVar16;
      do {
        if ((longlong)uVar18 < lVar37) {
          uVar23 = uVar22 + 1;
          lVar7 = (ulonglong)uVar23 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar7) = uVar30;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x11) = uVar21;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x12) = uVar40;
          if (0x1fffe < uVar22) goto LAB_18045e293;
          bVar27 = (byte)uVar23 & 0x3f;
          _Dst[uVar23 >> 6] =
               _Dst[uVar23 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        }
        uVar18 = uVar18 + 1;
        uVar22 = uVar22 + iVar31 * uVar17;
      } while ((int)uVar18 != 8);
      goto LAB_18045f18e;
    }
    if (!bVar43) goto LAB_18045f3ef;
LAB_18045f23d:
    if (bVar12) {
      uVar22 = (iVar31 * uVar19 + uVar10) * uVar17;
      uVar18 = uVar16;
      do {
        if ((longlong)uVar18 < lVar37) {
          lVar7 = (ulonglong)uVar22 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar7) = uVar30;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x11) = uVar21;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x12) = uVar40;
          if (0x1ffff < uVar22) goto LAB_18045e293;
          bVar27 = (byte)uVar22 & 0x3f;
          _Dst[uVar22 >> 6] =
               _Dst[uVar22 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        }
        uVar18 = uVar18 + 1;
        uVar22 = uVar22 + iVar31 * uVar17;
      } while ((int)uVar18 != 8);
      bVar43 = true;
      bVar12 = true;
    }
    else {
      bVar43 = true;
      bVar12 = false;
    }
  }
  if (1 < (int)uVar17) {
    if ((bool)(bVar43 & bVar12)) {
      uVar22 = (iVar31 * uVar19 + uVar10) * uVar17;
      uVar18 = uVar16;
      do {
        if ((longlong)uVar18 < lVar37) {
          uVar23 = uVar22 + 1;
          lVar7 = (ulonglong)uVar23 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar7) = uVar30;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x11) = uVar21;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x12) = uVar40;
          if (0x1fffe < uVar22) goto LAB_18045e293;
          bVar27 = (byte)uVar23 & 0x3f;
          _Dst[uVar23 >> 6] =
               _Dst[uVar23 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        }
        uVar18 = uVar18 + 1;
        uVar22 = uVar22 + iVar31 * uVar17;
      } while ((int)uVar18 != 8);
    }
    else {
      bVar12 = (bool)(bVar12 & (bVar43 ^ 1U));
    }
    if (((bVar43) && (2 < (int)uVar17)) && (bVar12)) {
      uVar19 = (iVar31 * uVar19 + uVar10) * uVar17;
      do {
        if ((longlong)uVar16 < lVar37) {
          uVar22 = uVar19 + 2;
          lVar7 = (ulonglong)uVar22 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar7) = uVar30;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x11) = uVar21;
          *(undefined1 *)((longlong)param_1 + lVar7 + 0x12) = uVar40;
          if (0x1fffd < uVar19) goto LAB_18045e293;
          bVar27 = (byte)uVar22 & 0x3f;
          _Dst[uVar22 >> 6] =
               _Dst[uVar22 >> 6] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        }
        uVar16 = uVar16 + 1;
        uVar19 = uVar19 + uVar17 * iVar31;
      } while ((int)uVar16 != 8);
    }
  }
LAB_18045f3ef:
  uVar19 = (uVar28 + 9 >> 0x10 ^ uVar28 + 9 ^ 0x3d) * 9;
  uVar34 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
  uVar19 = (uVar28 + 8 >> 0x10 ^ uVar28 + 8 ^ 0x3d) * 9;
  uVar24 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
  uVar19 = (uVar28 + 7 >> 0x10 ^ uVar28 + 7 ^ 0x3d) * 9;
  uVar38 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
  uVar19 = (uVar28 + 10 >> 0x10 ^ uVar28 + 10 ^ 0x3d) * 9;
  uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
  uVar19 = (uVar19 >> 0xf ^ uVar19) & 1;
  uVar28 = uVar19 ^ 7;
  uVar25 = uVar28 - (uVar14 + 6);
  uVar20 = uVar25 + uVar19 + 1;
  bVar43 = (int)uVar25 < local_188;
  uVar19 = uVar25 + 1;
  bVar12 = (int)uVar19 < local_188;
  uVar22 = uVar25 + 2;
  bVar1 = (int)uVar22 < local_188;
  uVar23 = uVar25 + 3;
  bVar2 = (int)uVar23 < local_188;
  uVar32 = uVar10 + 1;
  iVar29 = uVar28 - uVar14;
  iVar26 = (iVar29 + -3) * iVar31;
  iVar41 = (iVar29 + -4) * iVar31;
  iVar35 = (iVar29 + -5) * iVar31;
  iVar29 = ((uVar28 - uVar14) + -6) * iVar31;
  uVar14 = (uVar10 + iVar35 + 1) * uVar17;
  uVar16 = (ulonglong)uVar14;
  iVar39 = 0;
  do {
    if (iVar39 < (int)uVar17) {
      uVar21 = (undefined1)(int)((float)((uVar38 >> 0xf ^ uVar38) % 0x50 + 0x50) * fVar53);
      uVar40 = (undefined1)(int)((float)((uVar24 >> 0xf ^ uVar24) % 0x50 + 0x50) * fVar53);
      uVar30 = (undefined1)(int)((float)((uVar34 >> 0xf ^ uVar34) % 0x50 + 0x50) * fVar53);
      if (-1 < iVar31) {
        if (-1 < (int)(uVar25 | uVar13) && bVar43) {
          uVar28 = (iVar29 + uVar10 + -1) * uVar17 + iVar39;
          lVar37 = (ulonglong)uVar28 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
          *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
          if (0x1ffff < uVar28) goto LAB_18045e293;
          bVar27 = (byte)uVar28 & 0x3f;
          uVar16 = (ulonglong)(uVar28 >> 6);
          _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        }
        if (uVar19 < uVar20) {
          if (-1 < (int)(uVar19 | uVar13) && bVar12) {
            uVar28 = (iVar35 + uVar10 + -1) * uVar17 + iVar39;
            lVar37 = (ulonglong)uVar28 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
            if (0x1ffff < uVar28) goto LAB_18045e293;
            bVar27 = (byte)uVar28 & 0x3f;
            uVar16 = (ulonglong)(uVar28 >> 6);
            _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
          }
          if (uVar22 < uVar20) {
            if (-1 < (int)(uVar22 | uVar13) && bVar1) {
              uVar28 = ((uVar10 - 1) + iVar41) * uVar17 + iVar39;
              lVar37 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
              if (0x1ffff < uVar28) {
LAB_18045e293:
                    /* WARNING: Subroutine does not return */
                FUN_1801345c0();
              }
              bVar27 = (byte)uVar28 & 0x3f;
              uVar16 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
            }
            if ((uVar23 < uVar20) && (-1 < (int)(uVar13 | uVar23) && bVar2)) {
              uVar28 = ((uVar10 - 1) + iVar26) * uVar17 + iVar39;
              lVar37 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
              if (0x1ffff < uVar28) goto LAB_18045e293;
              bVar27 = (byte)uVar28 & 0x3f;
              uVar16 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
            }
          }
        }
      }
      if (0 < iVar31) {
        if (-1 < (int)(uVar25 | uVar10) && bVar43) {
          uVar28 = iVar39 + (uVar10 + iVar29) * uVar17;
          lVar37 = (ulonglong)uVar28 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
          *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
          if (0x1ffff < uVar28) goto LAB_18045e293;
          bVar27 = (byte)uVar28 & 0x3f;
          uVar16 = (ulonglong)(uVar28 >> 6);
          _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        }
        if (uVar19 < uVar20) {
          if (-1 < (int)(uVar19 | uVar10) && bVar12) {
            uVar28 = (uVar10 + iVar35) * uVar17 + iVar39;
            lVar37 = (ulonglong)uVar28 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
            if (0x1ffff < uVar28) goto LAB_18045e293;
            bVar27 = (byte)uVar28 & 0x3f;
            uVar16 = (ulonglong)(uVar28 >> 6);
            _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
          }
          if (uVar22 < uVar20) {
            if (-1 < (int)(uVar22 | uVar10) && bVar1) {
              uVar28 = (uVar10 + iVar41) * uVar17 + iVar39;
              lVar37 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
              if (0x1ffff < uVar28) goto LAB_18045e293;
              bVar27 = (byte)uVar28 & 0x3f;
              uVar16 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
            }
            if ((uVar23 < uVar20) && (-1 < (int)(uVar23 | uVar10) && bVar2)) {
              uVar28 = (uVar10 + iVar26) * uVar17 + iVar39;
              lVar37 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
              if (0x1ffff < uVar28) goto LAB_18045e293;
              bVar27 = (byte)uVar28 & 0x3f;
              uVar16 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
            }
          }
        }
      }
      if ((int)uVar32 < iVar31) {
        if (-1 < (int)(uVar25 | uVar32) && bVar43) {
          uVar28 = (uVar10 + iVar29 + 1) * uVar17 + iVar39;
          lVar37 = (ulonglong)uVar28 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
          *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
          if (0x1ffff < uVar28) goto LAB_18045e293;
          bVar27 = (byte)uVar28 & 0x3f;
          uVar16 = (ulonglong)(uVar28 >> 6);
          _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        }
        if (uVar19 < uVar20) {
          if (-1 < (int)(uVar19 | uVar32) && bVar12) {
            uVar28 = uVar14 + iVar39;
            lVar37 = (ulonglong)uVar28 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
            if (0x1ffff < uVar28) goto LAB_18045e293;
            bVar27 = (byte)uVar28 & 0x3f;
            uVar16 = (ulonglong)(uVar28 >> 6);
            _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
          }
          if (uVar22 < uVar20) {
            if (-1 < (int)(uVar22 | uVar32) && bVar1) {
              uVar28 = (uVar10 + 1 + iVar41) * uVar17 + iVar39;
              lVar37 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
              if (0x1ffff < uVar28) goto LAB_18045e293;
              bVar27 = (byte)uVar28 & 0x3f;
              uVar16 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
            }
            if ((uVar23 < uVar20) && (-1 < (int)(uVar23 | uVar32) && bVar2)) {
              uVar28 = (uVar10 + iVar26 + 1) * uVar17 + iVar39;
              lVar37 = (ulonglong)uVar28 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar37) = uVar21;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x11) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar37 + 0x12) = uVar30;
              if (0x1ffff < uVar28) goto LAB_18045e293;
              bVar27 = (byte)uVar28 & 0x3f;
              uVar16 = (ulonglong)(uVar28 >> 6);
              _Dst[uVar16] = _Dst[uVar16] & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
            }
          }
        }
      }
    }
    iVar39 = iVar39 + 1;
    if (iVar39 == 3) {
      FUN_1803908d0(param_1,CONCAT71((int7)(uVar16 >> 8),1));
      return;
    }
  } while( true );
}

 (GhidraScript)