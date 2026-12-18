// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 03:49:02 CET 2026

// ===== FUN_1801800b0 @ 1801800b0 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1801800b0(longlong param_1)

{
  byte *pbVar1;
  undefined8 *puVar2;
  char *_Dst;
  longlong lVar3;
  undefined2 uVar4;
  short sVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined6 uVar11;
  undefined1 auVar12 [11];
  undefined1 auVar13 [11];
  undefined1 auVar14 [25];
  undefined1 auVar15 [20];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  void *pvVar18;
  char *pcVar19;
  byte bVar20;
  char cVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  longlong lVar27;
  longlong lVar28;
  undefined8 *puVar29;
  longlong lVar30;
  ulonglong uVar31;
  void *pvVar32;
  undefined2 uVar33;
  longlong lVar34;
  longlong lVar35;
  bool bVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 in_ZMM3 [64];
  undefined1 in_ZMM4 [64];
  undefined8 uVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [64];
  undefined8 uVar61;
  undefined1 auVar62 [64];
  undefined1 auVar63 [64];
  undefined1 local_2938 [8];
  undefined1 auStack_2930 [4];
  undefined1 auStack_292c [4];
  undefined8 uStack_2928;
  short asStack_2920 [2];
  undefined1 auStack_291c [4];
  undefined1 local_2918 [7];
  undefined2 uStack_2911;
  undefined3 uStack_290f;
  undefined1 auStack_290c [16];
  undefined4 uStack_28fc;
  undefined4 uStack_28f8;
  undefined8 uStack_28f4;
  undefined8 local_28ec;
  undefined1 auStack_28e8 [4];
  undefined4 local_28e4;
  undefined8 local_28e0;
  undefined8 uStack_28d8;
  undefined8 local_28d0;
  undefined1 auStack_28cc [4];
  undefined8 local_28c8;
  undefined8 uStack_28c0;
  undefined8 uStack_28b8;
  undefined8 uStack_28b0;
  undefined8 local_28a8;
  undefined1 auStack_28a4 [4];
  undefined8 uStack_28a0;
  undefined8 uStack_2898;
  undefined8 uStack_2890;
  undefined8 local_2888;
  undefined4 local_2880;
  undefined8 local_287c;
  undefined8 uStack_2874;
  undefined1 auStack_2870 [4];
  undefined8 uStack_286c;
  undefined1 auStack_2864 [8];
  undefined4 local_285c;
  undefined4 uStack_2858;
  undefined4 uStack_2854;
  undefined4 uStack_2850;
  undefined8 local_284c;
  undefined1 local_2840 [16];
  undefined1 local_2830 [8];
  undefined8 local_2828;
  undefined4 local_2820 [2];
  undefined1 local_2818;
  undefined1 auStack_2810 [13];
  undefined3 local_2803;
  undefined1 auStack_2800 [13];
  undefined4 local_27f0;
  undefined2 local_27ec;
  undefined1 local_27e8 [12];
  undefined4 uStack_27dc;
  undefined1 auStack_27d8 [12];
  undefined4 local_27cc;
  undefined1 local_27c8 [16];
  undefined1 local_27b8 [16];
  undefined2 local_27a8;
  undefined1 local_27a6;
  undefined4 local_27a5;
  longlong local_138;
  undefined6 uStack_12e;
  undefined2 local_128;
  undefined6 uStack_126;
  undefined2 uStack_120;
  undefined6 uStack_11e;
  undefined8 local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  undefined8 *local_e0;
  void *local_d8;
  void *pvStack_d0;
  longlong local_c8;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  ulonglong local_b0;
  int local_a4;
  int local_a0;
  undefined2 local_9c;
  undefined2 local_9a;
  char *local_98;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  longlong local_88;
  undefined8 local_80;
  undefined8 uStack_48;
  
  uStack_48 = 0x1801800c6;
  local_80 = 0xfffffffffffffffe;
  auVar60 = ZEXT1664(in_ZMM1._0_16_);
  iVar22 = _Mtx_lock(param_1 + 0x100881a8);
  if (iVar22 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x100881f4) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x100881f4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  _Dst = (char *)(param_1 + 0x101b5a10);
  memcpy(_Dst,(void *)(param_1 + 0x101b5878),0x198);
  *(undefined1 *)(param_1 + 0x101b5a0d) = 0;
  uVar58 = 0;
  uVar61 = 0;
  *(undefined1 (*) [16])(param_1 + 0x101b5896) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x101b58a4) = (undefined1  [16])0x0;
  *(undefined4 *)(param_1 + 0x101b59fc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x101b5a04) = 0xffffffff;
  _Mtx_unlock(param_1 + 0x100881a8);
  local_c8 = 0;
  local_d8 = (void *)uVar58;
  pvStack_d0 = (void *)uVar61;
  iVar22 = _Mtx_lock(param_1 + 0x10088068);
  if (iVar22 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x100880b4) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x100880b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  local_d8 = *(void **)(param_1 + 0x101b5be8);
  pvStack_d0 = *(void **)(param_1 + 0x101b5bf0);
  *(undefined8 *)(param_1 + 0x101b5be8) = 0;
  *(undefined8 *)(param_1 + 0x101b5bf0) = 0;
  local_c8 = *(longlong *)(param_1 + 0x101b5bf8);
  *(undefined8 *)(param_1 + 0x101b5bf8) = 0;
  _Mtx_unlock(param_1 + 0x10088068);
  pvVar18 = pvStack_d0;
  lVar3 = param_1 + 0x443838;
  for (pvVar32 = local_d8; local_88 = param_1, pvVar32 != pvVar18;
      pvVar32 = (void *)((longlong)pvVar32 + 0xa8)) {
    FUN_180328390(lVar3);
    param_1 = local_88;
  }
  if (*(char *)(param_1 + 0x101b5ba0) == '\0') {
    bVar36 = false;
  }
  else {
    bVar36 = false;
    if ((*(char *)(param_1 + 0x101b5a3b) == '\x01') &&
       (bVar36 = false, 0.0 < *(float *)(param_1 + 0x443b6c))) {
      bVar36 = *(short *)(param_1 + 0x443b40) == 0x80;
    }
  }
  uVar25 = _Query_perf_frequency();
  uVar26 = _Query_perf_counter();
  if (uVar25 == 10000000) {
    lVar27 = uVar26 * 100;
  }
  else if (uVar25 == 24000000) {
    lVar27 = (((longlong)uVar26 % 24000000) * 1000000000) / 24000000 +
             ((longlong)uVar26 / 24000000) * 1000000000;
  }
  else {
    if ((uVar26 | uVar25) >> 0x20 == 0) {
      uVar31 = (uVar26 & 0xffffffff) / (uVar25 & 0xffffffff);
      uVar26 = (uVar26 & 0xffffffff) % (uVar25 & 0xffffffff);
    }
    else {
      uVar31 = (longlong)uVar26 / (longlong)uVar25;
      uVar26 = (longlong)uVar26 % (longlong)uVar25;
    }
    uVar26 = uVar26 * 1000000000;
    if ((uVar25 | uVar26) >> 0x20 == 0) {
      uVar26 = (uVar26 & 0xffffffff) / (uVar25 & 0xffffffff);
    }
    else {
      uVar26 = (longlong)uVar26 / (longlong)uVar25;
    }
    lVar27 = uVar26 + uVar31 * 1000000000;
  }
  bVar20 = 0;
  if ((((*(char *)(param_1 + 0x101b5ba0) != '\x01') || (bVar20 = 0, bVar36)) ||
      (*(float *)(param_1 + 0x443b6c) <= 0.0)) ||
     (bVar20 = *(float *)(param_1 + 0x443b48) <= 0.0 & *(byte *)(param_1 + 0x101b5a1d),
     (byte)(bVar20 ^ 1 | *(byte *)(param_1 + 0x101b5a3b)) == 1)) {
    *(undefined2 *)(param_1 + 0x101b5ba9) = 0;
    *(undefined8 *)(param_1 + 0x101b5bb0) = 0;
  }
  *(byte *)(param_1 + 0x101b5ba8) = bVar20;
  if (bVar36) {
    iVar22 = _Mtx_lock(param_1 + 0x10088248);
    if (iVar22 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(param_1 + 0x10088294) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    *(undefined1 *)(param_1 + 0x101cb658) = 0x24;
    *(int *)(param_1 + 0x101cb710) = *(int *)(param_1 + 0x101cb710) + 1;
    _Mtx_unlock(param_1 + 0x10088248);
  }
  local_98 = (char *)(param_1 + 0x443a98);
  uVar23 = *(ushort *)(param_1 + 0x443b40) - 0x76;
  if ((0x3b < uVar23) || ((0x800000000002c01U >> ((ulonglong)uVar23 & 0x3f) & 1) == 0)) {
    *(undefined4 *)(param_1 + 0x443bac) = 0;
    *(undefined8 *)(param_1 + 0x443ba4) = 0;
    if (((ulonglong)*(uint *)(param_1 + 0x101b5b90) < 0x20) &&
       ((lVar28 = (ulonglong)*(uint *)(param_1 + 0x101b5b90) * 0x121e0,
        local_98[lVar28 + 0x121e0] == '\x01' && (0.0 < *(float *)(local_98 + lVar28 + 0x122b4))))) {
      *(undefined4 *)(param_1 + 0x443bac) = *(undefined4 *)(local_98 + lVar28 + 0x121ec);
      *(undefined8 *)(param_1 + 0x443ba4) = *(undefined8 *)(local_98 + lVar28 + 0x121e4);
    }
  }
  if ((!bVar36) && (*(char *)(local_88 + 0x101b5ba5) == '\x01')) {
    pbVar1 = (byte *)(local_88 + 0x101b5b30);
    bVar20 = *(byte *)(local_88 + 0x101b5b30);
    if ((bVar20 == 0x71) || (bVar20 == 99)) {
      auVar62 = ZEXT1664(*(undefined1 (*) [16])(local_88 + 0x101b5b38));
      auVar63 = ZEXT1664(*(undefined1 (*) [16])(local_88 + 0x443ad8));
      lVar28 = *(longlong *)(local_88 + 0x443ae8);
      lVar34 = *(longlong *)(local_88 + 0x101b5b48);
      FUN_180111000(pbVar1,local_2938);
      fVar37 = (float)(lVar28 - lVar34) * 2.3283064e-10;
      auVar44._0_12_ = ZEXT812(0);
      auVar44._12_4_ = 0;
      if (0.0 <= fVar37) {
        auVar44 = vmaxss_avx(ZEXT416((uint)(fVar37 - (float)auStack_2930)),auVar44);
        fVar37 = auVar44._0_4_;
      }
      else {
        fVar37 = -fVar37;
      }
      auVar44 = vpsubq_avx(auVar63._0_16_,auVar62._0_16_);
      auVar51._0_4_ = (float)auVar44._8_8_;
      auVar51._4_12_ = in_ZMM2._4_12_;
      auVar45._0_4_ = (float)auVar44._0_8_;
      auVar45._4_12_ = in_ZMM3._4_12_;
      auVar44 = vinsertps_avx(auVar45,auVar51,0x1c);
      auVar46._0_4_ = ABS(auVar44._0_4_ * 2.3283064e-10) + local_2938._0_4_ * -0.5;
      auVar46._4_4_ = ABS(auVar44._4_4_ * 2.3283064e-10) + local_2938._4_4_ * -0.5;
      auVar46._8_4_ = ABS(auVar44._8_4_ * 2.3283064e-10) + -0.0;
      auVar46._12_4_ = ABS(auVar44._12_4_ * 2.3283064e-10) + -0.0;
      auVar44 = vcmpps_avx(ZEXT416(0) << 0x20,auVar46,1);
      auVar44 = vshufps_avx(auVar44,auVar44,0x50);
      uVar23 = vmovmskpd_avx(auVar44);
      if ((uVar23 & 2) == 0) {
        auVar49._0_4_ = 0.0;
      }
      else {
        auVar44 = vmovshdup_avx(auVar46);
        auVar49._0_4_ = auVar44._0_4_;
      }
      if ((uVar23 & 1) == 0) {
        auVar46._0_4_ = 0.0;
      }
      if ((9.0 < fVar37 * fVar37 + auVar46._0_4_ * auVar46._0_4_ + auVar49._0_4_ * auVar49._0_4_) ||
         (cVar21 = FUN_1801b9480(lVar3,local_88 + 0x443ad8,pbVar1,0x41000000), cVar21 == '\0')) {
        bVar20 = *pbVar1;
        goto LAB_1801806fc;
      }
      bVar20 = *pbVar1;
      if ((bVar20 == 0x71) || (bVar20 == 99)) {
        if (0.0 < *(float *)(local_88 + 0x443b6c)) {
          *(undefined2 *)(local_88 + 0x443b40) = 0x58;
          *(undefined4 *)(local_88 + 0x443b58) = 0;
          *(byte *)(local_88 + 0x443b31) = *(byte *)(local_88 + 0x443b31) | 0x40;
          *(undefined8 *)(local_88 + 0x443afc) = 0;
          *(undefined4 *)(local_88 + 0x443b04) = 0;
          *(undefined8 *)(local_88 + 0x443b0c) = 0;
          *(undefined4 *)(local_88 + 0x443b14) = 0;
          *(undefined8 *)(local_88 + 0x443af0) = 0;
          *(undefined4 *)(local_88 + 0x443af8) = 0;
          *(undefined4 *)(local_88 + 0x443b44) = 0;
          *(undefined4 *)(local_88 + 0x443b80) = 0;
          fVar37 = (float)FUN_180111580(pbVar1);
          if (bVar20 != 0x71) {
            fVar37 = fVar37 * 6.0;
          }
          *(undefined8 *)(local_88 + 0x443ad8) = *(undefined8 *)(local_88 + 0x101b5b38);
          *(undefined8 *)(local_88 + 0x443ae0) = *(undefined8 *)(local_88 + 0x101b5b40);
          *(longlong *)(local_88 + 0x443ae8) =
               (longlong)((*(float *)(local_88 + 0x443b20) * 0.5 + fVar37 + 0.15) * 4.2949673e+09) +
               *(longlong *)(local_88 + 0x101b5b48);
          *(undefined8 *)(local_88 + 0x443b24) = 0;
          *(float *)(local_88 + 0x443b2c) = (float)*(byte *)(local_88 + 0x101b5b54) * 90.0;
          FUN_180312400(local_88 + 0x4443f8);
        }
        goto LAB_18018072b;
      }
    }
    else {
      if (bVar20 == 0x5e) {
        FUN_1801821d0(local_88);
      }
      else {
LAB_1801806fc:
        uVar26 = (ulonglong)bVar20;
        if (bVar20 < 0x35) {
          if ((0x100000c000000eU >> (uVar26 & 0x3f) & 1) == 0) {
            if (uVar26 == 0x1c) {
              FUN_180182350(local_88);
              goto LAB_18018072b;
            }
            goto LAB_180180ac1;
          }
        }
        else {
LAB_180180ac1:
          if ((*(char *)(local_88 + 0x101b5b5d) == -1) || (*(char *)(local_88 + 0x101b5b5c) != '\0')
             ) {
            if (bVar20 != 0x40) goto LAB_180181e8a;
          }
          else {
            if (bVar20 < 0x40) {
              if ((0xfff880080160000U >> (uVar26 & 0x3f) & 1) != 0) goto LAB_18018071c;
              if ((0xf000040000000000U >> (uVar26 & 0x3f) & 1) != 0) goto LAB_180181e8a;
            }
            if (bVar20 != 0x40 && 8 < (byte)(bVar20 - 0x23)) {
LAB_180181e8a:
              if (0x19 < (byte)(bVar20 + 0xbf) && (bVar20 & 0xfe) != 0x72) goto LAB_18018072b;
            }
          }
        }
LAB_18018071c:
        FUN_180182420(local_88);
      }
LAB_18018072b:
      bVar20 = *pbVar1;
    }
    if ((bVar20 < 0x23) && ((0x700002200U >> ((ulonglong)bVar20 & 0x3f) & 1) != 0)) {
      auVar62 = ZEXT1664(*(undefined1 (*) [16])(local_88 + 0x101b5b38));
      auVar63 = ZEXT1664(*(undefined1 (*) [16])(local_88 + 0x443ad8));
      lVar28 = *(longlong *)(local_88 + 0x443ae8);
      lVar34 = *(longlong *)(local_88 + 0x101b5b48);
      FUN_180111000(pbVar1);
      fVar37 = (float)(lVar28 - lVar34) * 2.3283064e-10;
      auVar47._0_12_ = ZEXT812(0);
      auVar47._12_4_ = 0;
      if (0.0 <= fVar37) {
        auVar44 = vmaxss_avx(ZEXT416((uint)(fVar37 - (float)auStack_2930)),auVar47);
        fVar37 = auVar44._0_4_;
      }
      else {
        fVar37 = -fVar37;
      }
      auVar44 = vpsubq_avx(auVar63._0_16_,auVar62._0_16_);
      auVar52._0_4_ = (float)auVar44._8_8_;
      auVar52._4_12_ = in_ZMM4._4_12_;
      auVar48._0_4_ = (float)auVar44._0_8_;
      auVar48._4_12_ = in_ZMM4._4_12_;
      auVar44 = vinsertps_avx(auVar48,auVar52,0x1c);
      auVar49._0_4_ = ABS(auVar44._0_4_ * 2.3283064e-10) + local_2938._0_4_ * -0.5;
      auVar49._4_4_ = ABS(auVar44._4_4_ * 2.3283064e-10) + local_2938._4_4_ * -0.5;
      auVar49._8_4_ = ABS(auVar44._8_4_ * 2.3283064e-10) + -0.0;
      auVar49._12_4_ = ABS(auVar44._12_4_ * 2.3283064e-10) + -0.0;
      auVar44 = vcmpps_avx(ZEXT416(0) << 0x20,auVar49,1);
      auVar44 = vshufps_avx(auVar44,auVar44,0x50);
      uVar23 = vmovmskpd_avx(auVar44);
      if ((uVar23 & 2) == 0) {
        auVar46._0_4_ = 0.0;
      }
      else {
        auVar44 = vmovshdup_avx(auVar49);
        auVar46._0_4_ = auVar44._0_4_;
      }
      if ((uVar23 & 1) == 0) {
        auVar49._0_4_ = 0.0;
      }
      if ((fVar37 * fVar37 + auVar49._0_4_ * auVar49._0_4_ + auVar46._0_4_ * auVar46._0_4_ <= 9.0)
         && (cVar21 = FUN_1801b9480(lVar3,local_88 + 0x443ad8,pbVar1,0x41000000), cVar21 != '\0')) {
        FUN_18033e3d0(local_98);
      }
    }
  }
  lVar28 = local_88;
  iVar22 = *(int *)(local_88 + 0x101b5b94);
  if (iVar22 < 0) {
    if ((*(char *)(local_88 + 0x101b5ba8) == '\x01') && (*(char *)(local_88 + 0x101b5ba9) == '\x01')
       ) {
      iVar22 = -1;
      if (*(ulonglong *)(local_88 + 0x101b5bb0) <= (ulonglong)(lVar27 / 1000000)) {
        iVar22 = *(int *)(local_88 + 0x101b5b98);
      }
      if (-1 < iVar22 && !bVar36) goto LAB_1801808b6;
    }
  }
  else if (-1 < iVar22 && !bVar36) {
LAB_1801808b6:
    lVar34 = local_88 + 0x10088248;
    local_b0 = lVar27 / 1000000;
    iVar24 = _Mtx_lock(lVar34);
    if (iVar24 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(lVar28 + 0x10088294) == 0x7fffffff) {
      *(undefined4 *)(lVar28 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    *(undefined1 *)(lVar28 + 0x101cb658) = 3;
    *(int *)(lVar28 + 0x101cb65c) = iVar22;
    iVar22 = *(int *)(lVar28 + 0x101cb710) + 1;
    *(int *)(lVar28 + 0x101cb710) = iVar22;
    if (*(char *)(lVar28 + 0x101b5ba8) == '\x01') {
      *(int *)(local_88 + 0x101b5bac) = iVar22;
      *(undefined1 *)(local_88 + 0x101b5baa) = 1;
      *(ulonglong *)(local_88 + 0x101b5bb0) = local_b0 + 200;
    }
    _Mtx_unlock(lVar34);
  }
  lVar27 = local_88;
  pcVar19 = local_98;
  if (((!bVar36) && ((ulonglong)*(uint *)(local_88 + 0x101b5b9c) < 0x20)) &&
     (lVar28 = (ulonglong)*(uint *)(local_88 + 0x101b5b9c) * 0x121e0,
     local_98[lVar28 + 0x121e0] == '\x01')) {
    bVar20 = local_98[lVar28 + 0x12200];
    if (((*(float *)(local_98 + lVar28 + 0x122b4) <= 0.0) ||
        (*(short *)(local_98 + lVar28 + 0x12288) != 0x82)) ||
       ((4 < bVar20 ||
        (((0x16U >> (bVar20 & 0x1f) & 1) == 0 ||
         ((*(ushort *)(local_98 + lVar28 + 0x12279) & 0x180) != 0)))))) {
      if (((*(float *)(local_98 + lVar28 + 0x122b4) <= 0.0) ||
          ((bVar20 == 10 || ((*(uint *)(local_98 + lVar28 + 0x12278) & 0x10000) != 0)))) ||
         ((bVar20 != 9 && (bVar20 != 3)))) goto LAB_180180b90;
      iVar22 = _Mtx_lock(local_88 + 0x10088248);
      if (iVar22 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar27 + 0x10088294) == 0x7fffffff) {
        *(undefined4 *)(lVar27 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      *(undefined1 *)(lVar27 + 0x101cb658) = 0xe;
      *(undefined4 *)(lVar27 + 0x101cb65c) = *(undefined4 *)(lVar27 + 0x101b5b9c);
    }
    else {
      iVar22 = _Mtx_lock(local_88 + 0x10088248);
      if (iVar22 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar27 + 0x10088294) == 0x7fffffff) {
        *(undefined4 *)(lVar27 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      *(undefined1 *)(lVar27 + 0x101cb658) = 0x23;
      *(undefined8 *)(lVar27 + 0x101cb65c) = *(undefined8 *)(pcVar19 + lVar28 + 0x121e4);
      *(uint *)(lVar27 + 0x101cb664) = (uint)*(ushort *)(pcVar19 + lVar28 + 0x121ec);
      *(uint *)(lVar27 + 0x101cb668) = (uint)*(ushort *)(pcVar19 + lVar28 + 0x121ee);
    }
    *(int *)(lVar27 + 0x101cb710) = *(int *)(lVar27 + 0x101cb710) + 1;
    _Mtx_unlock(lVar27 + 0x10088248);
  }
LAB_180180b90:
  if ((*(char *)(lVar27 + 0x101b5ba6) == '\x01') &&
     (iVar22 = rand(), uVar23 = iVar22 * -0x3d70a3d7 + 0x51eb850, lVar27 = local_88,
     (uVar23 >> 1 | (uint)((uVar23 & 1) != 0) << 0x1f) < 0x51eb851)) {
    iVar22 = rand();
    *(ulonglong *)(local_88 + 0x443ad8) = (ulonglong)(iVar22 % 0x7fff + 0x7fffc000) << 0x20;
    iVar22 = rand();
    *(ulonglong *)(local_88 + 0x443ae0) = (ulonglong)(iVar22 % 0x7fff + 0x7fffc000) << 0x20;
    fVar37 = *(float *)(local_88 + 0x443b6c);
    lVar27 = local_88;
    if (*(char *)(local_88 + 0x101b5ba0) != '\x01') goto LAB_180180e55;
LAB_180180bd9:
    if (fVar37 <= 0.0) goto LAB_180180e55;
    if (*(char *)(lVar27 + 0x101b5ba3) != '\x01') {
      FUN_180182990(lVar27,auVar60._0_8_,_Dst);
      goto LAB_1801811fa;
    }
    if (*(char *)(lVar27 + 0x101b5a34) == '\x01') {
      FUN_180182820(lVar27);
    }
    else if ((((*_Dst != '\0') || (*(char *)(local_88 + 0x101b5a11) != '\0')) ||
             (*(char *)(local_88 + 0x101b5a30) != '\0')) ||
            (((*(char *)(local_88 + 0x101b5a31) != '\0' ||
              (*(char *)(local_88 + 0x101b5a32) != '\0')) ||
             (*(char *)(local_88 + 0x101b5a33) == '\x01')))) {
      memcpy(local_2938,_Dst,0x198);
      auStack_2930._1_2_ = 0;
      uStack_2911 = 0;
      uStack_28fc = 0;
      FUN_180182990(local_88,auVar60._0_8_,local_2938);
      goto LAB_1801811fa;
    }
    if (*(char *)(local_88 + 0x101b5ba1) != '\0') {
      uStack_28f4 = 0;
      local_2918 = (undefined1  [7])0x0;
      uStack_2911 = SUB122(ZEXT812(0),7);
      uStack_290f = 0;
      auStack_290c = ZEXT416(0);
      local_28c8 = 0x3f800000;
      uStack_28c0 = 0;
      uStack_28b8 = 0x3f80000000000000;
      uStack_28b0 = 0;
      local_28a8 = 0;
      uStack_28a0 = 0x3f800000;
      uStack_2898 = 0;
      uStack_2890 = 0x3f80000000000000;
      local_2888 = 0;
      local_2880 = 0;
      local_287c = 0x3f0000003f800000;
      uStack_2874 = 0x3f8000003f800000;
      uStack_286c = 0x3f8000003f800000;
      auStack_2864 = (undefined1  [8])0x3f8000003f800000;
      local_285c = 0x3f800000;
      uStack_2858 = 0x3f800000;
      uStack_2854 = 0x3f800000;
      uStack_2850 = 0x3f800000;
      local_284c = 0x3f80000000000000;
      local_2840 = (undefined1  [16])0x0;
      local_2830 = (undefined1  [8])0x0;
      local_2828 = 1;
      local_2820[0] = 0;
      local_2818 = 0;
      auStack_2800 = SUB1613((undefined1  [16])0x0,3);
      auStack_2810 = SUB1613((undefined1  [16])0x0,0);
      local_2803 = 0;
      local_27f0 = 0x3f800000;
      local_27ec = 0xff00;
      local_27e8 = SUB1612((undefined1  [16])0x0,0);
      uStack_27dc = 0;
      auStack_27d8 = SUB1612((undefined1  [16])0x0,4);
      local_27cc = 1;
      local_27c8 = (undefined1  [16])0x0;
      local_27b8 = vpcmpeqd_avx((undefined1  [16])0x0,(undefined1  [16])0x0);
      local_27a8 = 0;
      local_27a5 = 0;
      auVar12._4_7_ = 0;
      auVar12._0_4_ = *(uint *)(local_88 + 0x101b5a17);
      _local_2938 = auVar12 << 0x38;
      auVar13 = _local_2938;
      uStack_2928._0_1_ = *(undefined1 *)(local_88 + 0x101b5a20);
      _local_2938 = ZEXT416(*(uint *)(local_88 + 0x101b5a17)) << 0x38;
      uStack_28fc = (undefined4)*(undefined8 *)(local_88 + 0x101b5a4c);
      uStack_28f8 = (undefined4)((ulonglong)*(undefined8 *)(local_88 + 0x101b5a4c) >> 0x20);
      local_28ec = *(undefined8 *)(local_88 + 0x101b5a5c);
      local_28e4 = *(undefined4 *)(local_88 + 0x101b5a64);
      local_28e0 = *(undefined8 *)(local_88 + 0x101b5a68);
      uStack_28d8 = *(undefined8 *)(local_88 + 0x101b5a70);
      local_28d0 = *(undefined8 *)(local_88 + 0x101b5a78);
      local_27a6 = 1;
      if (*(char *)(local_88 + 0x101b5ba3) == '\x01') {
        uVar11 = local_2938._11_6_;
        _local_2938 = auVar13._0_9_;
        auStack_2930._1_2_ = 0;
        unique0x10002173 = uVar11;
        uStack_2911 = 0;
        uStack_28fc = 0;
      }
      _local_2938 = ZEXT1732(_local_2938);
      auVar60 = ZEXT1664(auVar60._0_16_);
      FUN_180182990();
      goto LAB_1801811fa;
    }
    fVar37 = *(float *)(local_88 + 0x443b6c);
  }
  else {
    fVar37 = *(float *)(lVar27 + 0x443b6c);
    if (*(char *)(lVar27 + 0x101b5ba0) == '\x01') goto LAB_180180bd9;
LAB_180180e55:
    if ((*(char *)(lVar27 + 0x101b5ba1) == '\x01') && (0.0 < fVar37)) {
      local_2918 = (undefined1  [7])0x0;
      uStack_28f4 = 0;
      uStack_290f = 0;
      auStack_290c = (undefined1  [16])0x0;
      local_28c8 = 0x3f800000;
      uStack_28c0 = 0;
      uStack_28b8 = 0x3f80000000000000;
      uStack_28b0 = 0;
      local_28a8 = 0;
      uStack_28a0 = 0x3f800000;
      uStack_2898 = 0;
      uStack_2890 = 0x3f80000000000000;
      local_2888 = 0;
      local_2880 = 0;
      local_287c = 0x3f0000003f800000;
      uStack_2874 = 0x3f8000003f800000;
      uStack_286c = 0x3f8000003f800000;
      auStack_2864 = (undefined1  [8])0x3f8000003f800000;
      local_285c = 0x3f800000;
      uStack_2858 = 0x3f800000;
      uStack_2854 = 0x3f800000;
      uStack_2850 = 0x3f800000;
      local_284c = 0x3f80000000000000;
      local_2840 = (undefined1  [16])0x0;
      local_2830 = (undefined1  [8])0x0;
      local_2828 = 1;
      local_2820[0] = 0;
      local_2818 = 0;
      auStack_2800 = SUB1613((undefined1  [16])0x0,3);
      auStack_2810 = SUB1613((undefined1  [16])0x0,0);
      local_2803 = 0;
      local_27f0 = 0x3f800000;
      local_27ec = 0xff00;
      local_27e8 = SUB1612((undefined1  [16])0x0,0);
      uStack_27dc = 0;
      auStack_27d8 = SUB1612((undefined1  [16])0x0,4);
      local_27cc = 1;
      local_27c8 = (undefined1  [16])0x0;
      local_27b8 = vpcmpeqd_avx((undefined1  [16])0x0,(undefined1  [16])0x0);
      local_27a8 = 0;
      local_27a5 = 0;
      stack0xffffffffffffd6d3 = SUB3221(ZEXT832(0),7);
      auVar13._4_7_ = 0;
      auVar13._0_4_ = *(uint *)(lVar27 + 0x101b5a17);
      _local_2938 = auVar13 << 0x38;
      auVar13 = _local_2938;
      auVar14._4_21_ = stack0xffffffffffffd6d3;
      auVar14._0_4_ = *(uint *)(lVar27 + 0x101b5a17);
      _local_2938 = auVar14._0_16_ << 0x38;
      uStack_2928._0_1_ = *(undefined1 *)(lVar27 + 0x101b5a20);
      uStack_28fc = (undefined4)*(undefined8 *)(lVar27 + 0x101b5a4c);
      uStack_28f8 = (undefined4)((ulonglong)*(undefined8 *)(lVar27 + 0x101b5a4c) >> 0x20);
      local_28ec = *(undefined8 *)(lVar27 + 0x101b5a5c);
      local_28e4 = *(undefined4 *)(lVar27 + 0x101b5a64);
      local_28e0 = *(undefined8 *)(lVar27 + 0x101b5a68);
      uStack_28d8 = *(undefined8 *)(lVar27 + 0x101b5a70);
      local_28d0 = *(undefined8 *)(lVar27 + 0x101b5a78);
      local_27a6 = 1;
      if (*(char *)(lVar27 + 0x101b5ba3) == '\x01') {
        uVar11 = local_2938._11_6_;
        _local_2938 = auVar13._0_9_;
        auStack_2930._1_2_ = 0;
        unique0x100021da = uVar11;
        uStack_28fc = 0;
      }
      uStack_2911 = 0;
      _local_2938 = ZEXT1732(_local_2938);
      auVar60 = ZEXT1664(auVar60._0_16_);
      FUN_180182990(lVar27);
      goto LAB_1801811fa;
    }
  }
  if (0.0 < fVar37) {
    local_2918 = (undefined1  [7])0x0;
    uStack_28f8 = 0;
    uStack_28f4 = 0;
    uStack_2911 = 0;
    uStack_290f = 0;
    auStack_290c = (undefined1  [16])0x0;
    uStack_28fc = 0;
    _local_2938 = ZEXT832(0) << 0x20;
    local_28c8 = 0x3f800000;
    uStack_28c0 = 0;
    uStack_28b8 = 0x3f80000000000000;
    uStack_28b0 = 0;
    local_28a8 = 0;
    uStack_28a0 = 0x3f800000;
    uStack_2898 = 0;
    uStack_2890 = 0x3f80000000000000;
    local_2888 = 0;
    local_2880 = 0;
    local_287c = 0x3f0000003f800000;
    uStack_2874 = 0x3f8000003f800000;
    uStack_286c = 0x3f8000003f800000;
    auStack_2864 = (undefined1  [8])0x3f8000003f800000;
    local_285c = 0x3f800000;
    uStack_2858 = 0x3f800000;
    uStack_2854 = 0x3f800000;
    uStack_2850 = 0x3f800000;
    local_284c = 0x3f80000000000000;
    local_2840 = (undefined1  [16])0x0;
    local_2830 = (undefined1  [8])0x0;
    local_2828 = 1;
    local_2820[0] = 0;
    local_2818 = 0;
    auStack_2800 = SUB1613((undefined1  [16])0x0,3);
    auStack_2810 = SUB1613((undefined1  [16])0x0,0);
    local_2803 = 0;
    local_27f0 = 0x3f800000;
    local_27ec = 0xff00;
    local_27e8 = SUB1612((undefined1  [16])0x0,0);
    uStack_27dc = 0;
    auStack_27d8 = SUB1612((undefined1  [16])0x0,4);
    local_27cc = 1;
    local_27c8 = (undefined1  [16])0x0;
    local_27b8 = vpcmpeqd_avx((undefined1  [16])0x0,(undefined1  [16])0x0);
    local_27a8 = 0;
    local_27a5 = 0;
    local_28ec = *(undefined8 *)(local_88 + 0x101b5a5c);
    local_28e4 = *(undefined4 *)(local_88 + 0x101b5a64);
    local_28e0 = *(undefined8 *)(local_88 + 0x101b5a68);
    uStack_28d8 = *(undefined8 *)(local_88 + 0x101b5a70);
    local_28d0 = *(undefined8 *)(local_88 + 0x101b5a78);
    local_27a6 = 1;
    auVar60 = ZEXT1664(auVar60._0_16_);
    FUN_180182990();
  }
LAB_1801811fa:
  uVar25 = _Query_perf_frequency();
  uVar26 = _Query_perf_counter();
  lVar27 = local_88;
  if (uVar25 == 10000000) {
    lVar28 = uVar26 * 100;
  }
  else if (uVar25 == 24000000) {
    lVar28 = (((longlong)uVar26 % 24000000) * 1000000000) / 24000000 +
             ((longlong)uVar26 / 24000000) * 1000000000;
  }
  else {
    if ((uVar26 | uVar25) >> 0x20 == 0) {
      uVar31 = (uVar26 & 0xffffffff) / (uVar25 & 0xffffffff);
      uVar26 = (uVar26 & 0xffffffff) % (uVar25 & 0xffffffff);
    }
    else {
      uVar31 = (longlong)uVar26 / (longlong)uVar25;
      uVar26 = (longlong)uVar26 % (longlong)uVar25;
    }
    uVar26 = uVar26 * 1000000000;
    if ((uVar25 | uVar26) >> 0x20 == 0) {
      uVar26 = (uVar26 & 0xffffffff) / (uVar25 & 0xffffffff);
    }
    else {
      uVar26 = (longlong)uVar26 / (longlong)uVar25;
    }
    lVar28 = uVar26 + uVar31 * 1000000000;
  }
  fVar37 = *(float *)(local_88 + 0x443b6c);
  if ((0.0 < fVar37) || (*local_98 == '\0')) {
    *(undefined8 *)(local_88 + 0x108383f0) = 0;
  }
  if (((fVar37 == 0.0) && (!NAN(fVar37))) && (*(char *)(local_88 + 0x101b5a3b) != '\0')) {
    if ((*(longlong *)(local_88 + 0x108383f0) == 0) ||
       (4999 < (ulonglong)(lVar28 / 1000000 - *(longlong *)(local_88 + 0x108383f0)))) {
      lVar34 = local_88 + 0x10088248;
      iVar22 = _Mtx_lock(lVar34);
      if (iVar22 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar27 + 0x10088294) == 0x7fffffff) {
        *(undefined4 *)(lVar27 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      *(undefined1 *)(lVar27 + 0x101cb658) = 0xb;
      *(int *)(lVar27 + 0x101cb710) = *(int *)(lVar27 + 0x101cb710) + 1;
      *(longlong *)(lVar27 + 0x108383f0) = lVar28 / 1000000;
      _Mtx_unlock(lVar34);
    }
  }
  uVar26 = *(ulonglong *)(lVar27 + 0x443ae8);
  lVar28 = lVar27 + 0x443ad8;
  if ((*(byte *)(lVar27 + 0x10027260) & 1) != 0) {
    lVar28 = lVar27 + 0x101b5a68;
  }
  FUN_18031ced0(lVar3,lVar28);
  dVar8 = (double)auVar60._0_4_ / 1440000.0 + *(double *)(local_88 + 0x6b47b0);
  auVar38._8_8_ = 0;
  auVar38._0_8_ = dVar8;
  auVar44 = vroundsd_avx(auVar38,auVar38,9);
  dVar8 = dVar8 - auVar44._0_8_;
  auVar53._0_12_ = ZEXT812(0);
  auVar53._12_4_ = 0;
  auVar39._8_8_ = 0;
  auVar39._0_8_ = dVar8;
  auVar44 = vcmpsd_avx(auVar39,auVar53,1);
  auVar50._8_8_ = 0;
  auVar50._0_8_ = dVar8 + 1.0;
  auVar44 = vblendvpd_avx(auVar39,auVar50,auVar44);
  uVar58 = vmovlpd_avx(auVar44);
  *(undefined8 *)(local_88 + 0x6b47b0) = uVar58;
  *(float *)(local_88 + 0x6b47b8) = (float)auVar44._0_8_;
  FUN_1803284d0(lVar3,auVar60._0_8_);
  FUN_1801616a0(local_88,auVar60._0_8_);
  lVar3 = local_88;
  if ((uVar26 >> 0x20 == 0) && (*(ulonglong *)(local_88 + 0x443ae8) >> 0x20 != 0)) {
    *(undefined1 *)(local_88 + 0x101b5c08) = 1;
  }
  lVar27 = *(longlong *)(local_88 + 0x6a1318);
  if (lVar27 != 0) {
    lVar28 = *(longlong *)(local_88 + 0x101d4468);
    lVar34 = 0;
    auVar40._0_12_ = ZEXT812(0);
    auVar40._12_4_ = 0;
    auVar54._8_4_ = 0xbf000000;
    auVar54._0_8_ = 0xbf000000bf000000;
    auVar54._12_4_ = 0xbf000000;
    auVar56._8_4_ = 0x3f000000;
    auVar56._0_8_ = 0x3f0000003f000000;
    auVar56._12_4_ = 0x3f000000;
    do {
      fVar37 = *(float *)(local_88 + 0x69ff28 + lVar34);
      if (fVar37 < 0.0) {
        auVar44 = vcmpss_avx(auVar40,ZEXT416((uint)(fVar37 * -INFINITY)),6);
        auVar44 = vblendvps_avx(auVar56,auVar54,auVar44);
        iVar22 = -(int)(fVar37 * -INFINITY + auVar44._0_4_);
        uVar33 = (undefined2)iVar22;
        if (iVar22 < -0x7fff) {
          uVar33 = 0x8000;
        }
      }
      else {
        auVar44 = vcmpss_avx(auVar40,ZEXT416((uint)(fVar37 * 32767.0)),6);
        auVar44 = vblendvps_avx(auVar56,auVar54,auVar44);
        iVar22 = (int)(fVar37 * 32767.0 + auVar44._0_4_);
        if (0x7ffe < iVar22) {
          iVar22 = 0x7fff;
        }
        uVar33 = (undefined2)iVar22;
      }
      lVar35 = local_88 + 0x69ff28 + lVar34;
      uVar4 = *(undefined2 *)(local_88 + 0x69ff24 + lVar34);
      uVar26 = (ulonglong)(((uint)lVar28 & 0x1f) << 4);
      uVar58 = *(undefined8 *)(lVar35 + -0x10);
      *(undefined4 *)(local_88 + 0x101d4270 + uVar26) = *(undefined4 *)(lVar35 + -8);
      *(undefined8 *)(local_88 + 0x101d4268 + uVar26) = uVar58;
      *(undefined2 *)(local_88 + 0x101d4274 + uVar26) = uVar4;
      *(undefined2 *)(local_88 + 0x101d4276 + uVar26) = uVar33;
      lVar28 = lVar28 + 1;
      *(longlong *)(local_88 + 0x101d4468) = lVar28;
      lVar34 = lVar34 + 0x14;
    } while (lVar27 * 0x14 != lVar34);
  }
  if (*(longlong *)(local_88 + 0x6a2720) != 0) {
    lVar34 = *(longlong *)(local_88 + 0x6a2720) * 0x14;
    puVar29 = (undefined8 *)(local_88 + 0x6a1320);
    lVar27 = local_88 + 0x101d4470;
    lVar28 = *(longlong *)(local_88 + 0x101d4970);
    uVar26 = lVar34 - 0x14;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar26;
    if ((SUB164(auVar6 * ZEXT816(0xcccccccccccccccd),8) >> 4 & 1) == 0) {
      uVar25 = (ulonglong)((uint)lVar28 & 0x3f);
      *(undefined4 *)(local_88 + 0x101d4480 + uVar25 * 0x14) = *(undefined4 *)(local_88 + 0x6a1330);
      uVar58 = *(undefined8 *)(local_88 + 0x6a1328);
      puVar2 = (undefined8 *)(lVar27 + uVar25 * 0x14);
      *puVar2 = *puVar29;
      puVar2[1] = uVar58;
      lVar28 = lVar28 + 1;
      *(longlong *)(local_88 + 0x101d4970) = lVar28;
      puVar29 = (undefined8 *)(local_88 + 0x6a1334);
    }
    if (0x13 < uVar26) {
      do {
        uVar26 = (ulonglong)((uint)lVar28 & 0x3f);
        *(undefined4 *)(local_88 + 0x101d4480 + uVar26 * 0x14) = *(undefined4 *)(puVar29 + 2);
        uVar58 = puVar29[1];
        puVar2 = (undefined8 *)(lVar27 + uVar26 * 0x14);
        *puVar2 = *puVar29;
        puVar2[1] = uVar58;
        *(longlong *)(local_88 + 0x101d4970) = lVar28 + 1;
        uVar26 = (ulonglong)((uint)(lVar28 + 1) & 0x3f);
        *(undefined4 *)(local_88 + 0x101d4480 + uVar26 * 0x14) =
             *(undefined4 *)((longlong)puVar29 + 0x24);
        uVar58 = *(undefined8 *)((longlong)puVar29 + 0x1c);
        puVar2 = (undefined8 *)(lVar27 + uVar26 * 0x14);
        *puVar2 = *(undefined8 *)((longlong)puVar29 + 0x14);
        puVar2[1] = uVar58;
        lVar28 = lVar28 + 2;
        *(longlong *)(local_88 + 0x101d4970) = lVar28;
        puVar29 = puVar29 + 5;
      } while (puVar29 != (undefined8 *)(local_88 + lVar34 + 0x6a1320));
    }
  }
  if (*(longlong *)(local_88 + 0x69ff10) != 0) {
    puVar29 = (undefined8 *)(local_88 + 0x69af10);
    local_e0 = (undefined8 *)(*(longlong *)(local_88 + 0x69ff10) * 0x50 + local_88 + 0x69af10);
    lVar27 = *(longlong *)(local_88 + 0x101d4260);
    auVar41._0_12_ = ZEXT812(0);
    auVar41._12_4_ = 0;
    auVar55._8_4_ = 0xbf000000;
    auVar55._0_8_ = 0xbf000000bf000000;
    auVar55._12_4_ = 0xbf000000;
    auVar57._8_4_ = 0x3f000000;
    auVar57._0_8_ = 0x3f0000003f000000;
    auVar57._12_4_ = 0x3f000000;
    do {
      auVar16 = _local_2938;
      auStack_2930 = (undefined1  [4])*(undefined4 *)(puVar29 + 1);
      uVar58 = *puVar29;
      local_2938 = (undefined1  [8])uVar58;
      auVar17 = _local_2938;
      _asStack_2920 = auVar16._24_8_;
      _local_2938 = auVar17._0_20_;
      uStack_2928._4_4_ = *(undefined4 *)((longlong)puVar29 + 0x14);
      _local_2938 = auVar17._0_12_;
      _auStack_292c = *(undefined8 *)((longlong)puVar29 + 0xc);
      auVar15 = _local_2938;
      auVar16 = _local_2938;
      fVar37 = *(float *)(puVar29 + 6);
      if (0.0 <= fVar37) {
        auVar44 = vcmpss_avx(auVar41,ZEXT416((uint)(fVar37 * 327.67)),6);
        auVar44 = vblendvps_avx(auVar57,auVar55,auVar44);
        iVar22 = (int)(auVar44._0_4_ + fVar37 * 327.67);
        if (0x7ffe < iVar22) {
          iVar22 = 0x7fff;
        }
        local_98 = (char *)CONCAT44(local_98._4_4_,iVar22);
        fVar37 = *(float *)((longlong)puVar29 + 0x34);
        if (0.0 <= fVar37) goto LAB_18018184f;
LAB_1801818f2:
        auVar44 = vcmpss_avx(auVar41,ZEXT416((uint)(fVar37 * -327.68)),6);
        auVar44 = vblendvps_avx(auVar57,auVar55,auVar44);
        iVar22 = -(int)(auVar44._0_4_ + fVar37 * -327.68);
        if (iVar22 < -0x7fff) {
          iVar22 = -0x8000;
        }
        local_b0 = CONCAT44(local_b0._4_4_,iVar22);
        fVar37 = *(float *)(puVar29 + 7);
        if (0.0 <= fVar37) goto LAB_180181885;
LAB_18018192a:
        auVar44 = vcmpss_avx(auVar41,ZEXT416((uint)(fVar37 * -327.68)),6);
        auVar44 = vblendvps_avx(auVar57,auVar55,auVar44);
        local_a4 = -(int)(auVar44._0_4_ + fVar37 * -327.68);
        if (local_a4 < -0x7fff) {
          local_a4 = -0x8000;
        }
      }
      else {
        auVar44 = vcmpss_avx(auVar41,ZEXT416((uint)(fVar37 * -327.68)),6);
        auVar44 = vblendvps_avx(auVar57,auVar55,auVar44);
        iVar22 = -(int)(auVar44._0_4_ + fVar37 * -327.68);
        if (iVar22 < -0x7fff) {
          iVar22 = -0x8000;
        }
        local_98 = (char *)CONCAT44(local_98._4_4_,iVar22);
        fVar37 = *(float *)((longlong)puVar29 + 0x34);
        if (fVar37 < 0.0) goto LAB_1801818f2;
LAB_18018184f:
        auVar44 = vcmpss_avx(auVar41,ZEXT416((uint)(fVar37 * 327.67)),6);
        auVar44 = vblendvps_avx(auVar57,auVar55,auVar44);
        iVar22 = (int)(auVar44._0_4_ + fVar37 * 327.67);
        if (0x7ffe < iVar22) {
          iVar22 = 0x7fff;
        }
        local_b0 = CONCAT44(local_b0._4_4_,iVar22);
        fVar37 = *(float *)(puVar29 + 7);
        if (fVar37 < 0.0) goto LAB_18018192a;
LAB_180181885:
        auVar44 = vcmpss_avx(auVar41,ZEXT416((uint)(fVar37 * 327.67)),6);
        auVar44 = vblendvps_avx(auVar57,auVar55,auVar44);
        local_a4 = (int)(auVar44._0_4_ + fVar37 * 327.67);
        if (0x7ffe < local_a4) {
          local_a4 = 0x7fff;
        }
      }
      fVar37 = *(float *)((longlong)puVar29 + 0x3c);
      if (0.0 <= fVar37) {
        auVar44 = vcmpss_avx(auVar41,ZEXT416((uint)(fVar37 * 32767.0)),6);
        auVar44 = vblendvps_avx(auVar57,auVar55,auVar44);
        local_a0 = (int)(auVar44._0_4_ + fVar37 * 32767.0);
        if (0x7ffe < local_a0) {
          local_a0 = 0x7fff;
        }
      }
      else {
        auVar44 = vcmpss_avx(auVar41,ZEXT416((uint)(fVar37 * -INFINITY)),6);
        auVar44 = vblendvps_avx(auVar57,auVar55,auVar44);
        local_a0 = -(int)(auVar44._0_4_ + fVar37 * -INFINITY);
        if (local_a0 < -0x7fff) {
          local_a0 = -0x8000;
        }
      }
      uVar26 = puVar29[3];
      uVar25 = puVar29[4];
      local_c0 = (uint)(uVar26 >> 0x10) & 0xffff;
      local_bc = (uint)(uVar26 >> 0x18) & 0xff;
      local_110 = uVar26 >> 0x20;
      local_108 = uVar26 >> 0x28;
      local_100 = uVar26 >> 0x30;
      local_b8 = (uint)(uVar25 >> 0x10) & 0xffff;
      local_b4 = (uint)(uVar25 >> 0x18) & 0xff;
      local_f8 = uVar25 >> 0x20;
      local_f0 = uVar25 >> 0x28;
      local_e8 = uVar25 >> 0x30;
      uVar61 = puVar29[5];
      fVar37 = *(float *)(puVar29 + 8);
      if (fVar37 < 0.0) {
        auVar44 = vcmpss_avx(auVar41,ZEXT416((uint)(fVar37 * -INFINITY)),6);
        auVar44 = vblendvps_avx(auVar57,auVar55,auVar44);
        iVar22 = -(int)(auVar44._0_4_ + fVar37 * -INFINITY);
        if (iVar22 < -0x7fff) {
          iVar22 = -0x8000;
        }
      }
      else {
        auVar44 = vcmpss_avx(auVar41,ZEXT416((uint)(fVar37 * 32767.0)),6);
        auVar44 = vblendvps_avx(auVar57,auVar55,auVar44);
        iVar22 = (int)(auVar44._0_4_ + fVar37 * 32767.0);
        if (0x7ffe < iVar22) {
          iVar22 = 0x7fff;
        }
      }
      uVar31 = (ulonglong)(((uint)lVar27 & 0x1f) << 6);
      local_89 = *(undefined1 *)((longlong)puVar29 + 0x44);
      local_8a = *(undefined1 *)(puVar29 + 9);
      local_8b = *(undefined1 *)((longlong)puVar29 + 0x4c);
      local_9a = *(undefined2 *)((longlong)puVar29 + 0x46);
      local_9c = *(undefined2 *)((longlong)puVar29 + 0x4a);
      *(undefined8 *)(local_88 + 0x101d3a70 + uVar31) = uStack_2928;
      _auStack_2930 = auVar15._8_8_;
      puVar2 = (undefined8 *)(local_88 + 0x101d3a60 + uVar31);
      *puVar2 = uVar58;
      puVar2[1] = _auStack_2930;
      *(char *)(local_88 + 0x101d3a78 + uVar31) = (char)local_c0;
      *(char *)(local_88 + 0x101d3a79 + uVar31) = (char)(uVar26 >> 0x18);
      *(char *)(local_88 + 0x101d3a7a + uVar31) = (char)(uVar26 >> 0x20);
      *(char *)(local_88 + 0x101d3a7b + uVar31) = (char)(uVar26 >> 0x28);
      *(char *)(local_88 + 0x101d3a7c + uVar31) = (char)(uVar26 >> 0x30);
      *(char *)(local_88 + 0x101d3a7d + uVar31) = (char)(uVar26 >> 0x38);
      *(char *)(local_88 + 0x101d3a7e + uVar31) = (char)local_b8;
      *(char *)(local_88 + 0x101d3a7f + uVar31) = (char)(uVar25 >> 0x18);
      *(char *)(local_88 + 0x101d3a80 + uVar31) = (char)(uVar25 >> 0x20);
      *(char *)(local_88 + 0x101d3a81 + uVar31) = (char)(uVar25 >> 0x28);
      *(char *)(local_88 + 0x101d3a82 + uVar31) = (char)(uVar25 >> 0x30);
      *(char *)(local_88 + 0x101d3a83 + uVar31) = (char)(uVar25 >> 0x38);
      *(char *)(local_88 + 0x101d3a84 + uVar31) = (char)((ulonglong)uVar61 >> 0x10);
      *(char *)(local_88 + 0x101d3a85 + uVar31) = (char)((ulonglong)uVar61 >> 0x18);
      *(char *)(local_88 + 0x101d3a86 + uVar31) = (char)((ulonglong)uVar61 >> 0x20);
      *(char *)(local_88 + 0x101d3a87 + uVar31) = (char)((ulonglong)uVar61 >> 0x28);
      *(char *)(local_88 + 0x101d3a88 + uVar31) = (char)((ulonglong)uVar61 >> 0x30);
      *(char *)(local_88 + 0x101d3a89 + uVar31) = (char)((ulonglong)uVar61 >> 0x38);
      *(short *)(local_88 + 0x101d3a8a + uVar31) = (short)local_98;
      *(short *)(local_88 + 0x101d3a8c + uVar31) = (short)local_b0;
      *(short *)(local_88 + 0x101d3a8e + uVar31) = (short)local_a4;
      *(short *)(local_88 + 0x101d3a90 + uVar31) = (short)local_a0;
      *(short *)(local_88 + 0x101d3a92 + uVar31) = (short)iVar22;
      *(undefined2 *)(local_88 + 0x101d3a94 + uVar31) = 0;
      *(undefined1 *)(local_88 + 0x101d3a96 + uVar31) = local_89;
      *(undefined2 *)(local_88 + 0x101d3a98 + uVar31) = local_9a;
      *(undefined1 *)(local_88 + 0x101d3a9a + uVar31) = local_8a;
      *(undefined2 *)(local_88 + 0x101d3a9c + uVar31) = local_9c;
      *(undefined1 *)(local_88 + 0x101d3a9e + uVar31) = local_8b;
      lVar27 = lVar27 + 1;
      *(longlong *)(local_88 + 0x101d4260) = lVar27;
      puVar29 = puVar29 + 10;
      _local_2938 = auVar16;
    } while (puVar29 != local_e0);
  }
  lVar27 = 0;
  auVar42._0_12_ = ZEXT812(0);
  auVar42._12_4_ = 0;
  auVar59._8_4_ = 0x3f800000;
  auVar59._0_8_ = 0x3f8000003f800000;
  auVar59._12_4_ = 0x3f800000;
  auVar60 = ZEXT1664(auVar59);
  do {
    *(undefined1 (*) [16])(local_2938 + lVar27) = auVar42;
    *(undefined8 *)(auStack_292c + lVar27 + 4) = 0;
    uVar58 = vmovlps_avx(auVar59);
    *(undefined8 *)(auStack_291c + lVar27) = uVar58;
    *(undefined1 (*) [16])((longlong)&uStack_2911 + lVar27 + 1) = auVar42;
    *(undefined8 *)(auStack_290c + lVar27 + 0xc) = 0;
    uVar58 = vmovlps_avx(auVar59);
    *(undefined8 *)((longlong)&uStack_28f4 + lVar27) = uVar58;
    *(undefined1 (*) [16])(auStack_28e8 + lVar27) = auVar42;
    *(undefined8 *)((longlong)&uStack_28d8 + lVar27) = 0;
    uVar58 = vmovlps_avx(auVar59);
    *(undefined8 *)(auStack_28cc + lVar27) = uVar58;
    *(undefined1 (*) [16])((longlong)&uStack_28c0 + lVar27) = auVar42;
    *(undefined8 *)((longlong)&uStack_28b0 + lVar27) = 0;
    uVar58 = vmovlps_avx(auVar59);
    *(undefined8 *)(auStack_28a4 + lVar27) = uVar58;
    *(undefined1 (*) [16])((longlong)&uStack_2898 + lVar27) = auVar42;
    *(undefined8 *)((longlong)&local_2888 + lVar27) = 0;
    uVar58 = vmovlps_avx(auVar59);
    *(undefined8 *)((longlong)&local_287c + lVar27) = uVar58;
    *(undefined1 (*) [16])(auStack_2870 + lVar27) = auVar42;
    *(undefined8 *)(auStack_2864 + lVar27 + 4) = 0;
    uVar58 = vmovlps_avx(auVar59);
    *(undefined8 *)((longlong)&uStack_2854 + lVar27) = uVar58;
    *(undefined1 (*) [16])((longlong)&local_284c + lVar27 + 4) = auVar42;
    *(undefined8 *)(local_2840 + lVar27 + 8) = 0;
    uVar58 = vmovlps_avx(auVar59);
    *(undefined8 *)(local_2830 + lVar27 + 4) = uVar58;
    *(undefined1 (*) [16])((longlong)local_2820 + lVar27) = auVar42;
    *(undefined8 *)(auStack_2810 + lVar27) = 0;
    uVar58 = vmovlps_avx(auVar59);
    *(undefined8 *)(auStack_2810 + lVar27 + 0xc) = uVar58;
    lVar27 = lVar27 + 0x140;
  } while (lVar27 != 0x2800);
  local_138 = 0;
  lVar27 = local_88 + 0x6b1f50;
  iVar22 = _Mtx_lock(lVar27);
  if (iVar22 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(lVar3 + 0x6b1f9c) == 0x7fffffff) {
    *(undefined4 *)(lVar3 + 0x6b1f9c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  if (*(longlong *)(lVar3 + 0x6b47a0) != 0) {
    puVar29 = (undefined8 *)(lVar3 + 0x6b1fa0);
    lVar28 = *(longlong *)(lVar3 + 0x6b47a0) * 0x28;
    uVar26 = lVar28 - 0x28;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar26;
    if ((SUB164(auVar7 * ZEXT816(0xcccccccccccccccd),8) >> 5 & 1) == 0) {
      *(undefined8 *)(local_2918 + local_138 * 0x28) = *(undefined8 *)(lVar3 + 0x6b1fc0);
      uVar58 = *(undefined8 *)(lVar3 + 0x6b1fa8);
      uVar61 = *(undefined8 *)(lVar3 + 0x6b1fb0);
      uVar9 = *(undefined8 *)(lVar3 + 0x6b1fb8);
      lVar34 = local_138 * 0x28;
      *(undefined8 *)(local_2938 + lVar34) = *puVar29;
      *(undefined8 *)(local_2938 + lVar34 + 8) = uVar58;
      *(undefined8 *)(auStack_292c + lVar34 + 4) = uVar61;
      *(undefined8 *)(asStack_2920 + local_138 * 0x14) = uVar9;
      puVar29 = (undefined8 *)(lVar3 + 0x6b1fc8);
      local_138 = local_138 + 1;
    }
    if (0x27 < uVar26) {
      do {
        lVar34 = local_138 + 1;
        *(undefined8 *)(local_2918 + local_138 * 0x28) = puVar29[4];
        uVar58 = puVar29[1];
        uVar61 = puVar29[2];
        uVar9 = puVar29[3];
        lVar35 = local_138 * 0x28;
        *(undefined8 *)(local_2938 + lVar35) = *puVar29;
        *(undefined8 *)(local_2938 + lVar35 + 8) = uVar58;
        *(undefined8 *)(auStack_292c + lVar35 + 4) = uVar61;
        *(undefined8 *)(asStack_2920 + local_138 * 0x14) = uVar9;
        local_138 = local_138 + 2;
        *(undefined8 *)(local_2918 + lVar34 * 0x28) = puVar29[9];
        uVar58 = puVar29[6];
        uVar61 = puVar29[7];
        uVar9 = puVar29[8];
        lVar35 = lVar34 * 0x28;
        *(undefined8 *)(local_2938 + lVar35) = puVar29[5];
        *(undefined8 *)(local_2938 + lVar35 + 8) = uVar58;
        *(undefined8 *)(auStack_292c + lVar35 + 4) = uVar61;
        *(undefined8 *)(asStack_2920 + lVar34 * 0x14) = uVar9;
        puVar29 = puVar29 + 10;
      } while (puVar29 != (undefined8 *)(lVar3 + lVar28 + 0x6b1fa0));
    }
    puVar29 = (undefined8 *)(lVar3 + 0x6b1fbc);
    uVar26 = 0;
    auVar43._0_12_ = ZEXT812(0);
    auVar43._12_4_ = 0;
    do {
      *(undefined1 (*) [16])((longlong)puVar29 + -0x12) = auVar43;
      *(undefined1 (*) [16])((longlong)puVar29 + -0x1c) = auVar43;
      uVar58 = vmovlps_avx(auVar60._0_16_);
      *puVar29 = uVar58;
      uVar26 = uVar26 + 1;
      puVar29 = puVar29 + 5;
    } while (uVar26 < *(ulonglong *)(lVar3 + 0x6b47a0));
  }
  *(undefined8 *)(lVar3 + 0x6b47a0) = 0;
  _Mtx_unlock(lVar27);
  lVar3 = local_88;
  if (local_138 != 0) {
    lVar27 = local_88 + 0x10088158;
    lVar28 = local_88 + 0x108313d8;
    lVar34 = local_138 * 0x28;
    lVar35 = 0;
    uVar58 = 0x4300000041200000;
    do {
      sVar5 = *(short *)((longlong)asStack_2920 + lVar35);
      local_118 = *(undefined8 *)(auStack_292c + lVar35 + 4);
      local_128 = (undefined2)*(undefined8 *)(local_2938 + lVar35);
      uStack_126 = (undefined6)((ulonglong)*(undefined8 *)(local_2938 + lVar35) >> 0x10);
      uStack_120 = (undefined2)*(undefined8 *)(local_2938 + lVar35 + 8);
      uStack_11e = (undefined6)((ulonglong)*(undefined8 *)(local_2938 + lVar35 + 8) >> 0x10);
      if (sVar5 != 0x8b) {
        uVar61 = *(undefined8 *)(auStack_291c + lVar35);
        iVar22 = _Mtx_lock(lVar27);
        if (iVar22 != 0) {
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(5);
        }
        if (*(int *)(local_88 + 0x100881a4) == 0x7fffffff) {
          *(undefined4 *)(local_88 + 0x100881a4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(6);
        }
        uVar23 = *(uint *)(local_88 + 0x108383d8);
        if ((ulonglong)uVar23 < 0x200) {
          *(uint *)(local_88 + 0x108383d8) = uVar23 + 1;
          lVar30 = (ulonglong)uVar23 * 0x38;
          *(short *)(lVar28 + lVar30) = sVar5;
          auVar10._2_6_ = uStack_11e;
          auVar10._0_2_ = uStack_120;
          auVar10._8_8_ = local_118;
          puVar29 = (undefined8 *)(lVar3 + 0x108313da + lVar30);
          *puVar29 = CONCAT26(local_128,uStack_12e);
          puVar29[1] = CONCAT26(uStack_120,uStack_126);
          *(undefined1 (*) [16])(lVar3 + 0x108313e8 + lVar30) = auVar10;
          *(undefined8 *)(lVar3 + 0x108313f8 + lVar30) = uVar61;
          *(undefined1 *)(lVar3 + 0x10831400 + lVar30) = 1;
          *(undefined8 *)(lVar3 + 0x10831404 + lVar30) = uVar58;
          *(undefined1 *)(local_88 + 0x108383dc) = 1;
        }
        _Mtx_unlock(lVar27);
      }
      lVar35 = lVar35 + 0x28;
    } while (lVar34 != lVar35);
  }
  if (local_d8 != (void *)0x0) {
    pvVar32 = local_d8;
    if ((0xfff < (ulonglong)(local_c8 - (longlong)local_d8)) &&
       (pvVar32 = *(void **)((longlong)local_d8 + -8),
       0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)pvVar32)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar32);
  }
  return;
}



// ===== FUN_180182990 @ 180182990 =====

void FUN_180182990(longlong param_1,uint param_2,char *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  bool bVar13;
  bool bVar14;
  char cVar15;
  uint uVar16;
  int iVar17;
  short sVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  undefined8 uVar22;
  byte bVar23;
  code *pcVar24;
  byte bVar25;
  bool bVar26;
  char cVar27;
  char cVar28;
  code *pcVar29;
  longlong lVar30;
  longlong lVar31;
  bool bVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  uint extraout_XMM0_Db_01;
  undefined4 extraout_XMM0_Db_02;
  undefined4 extraout_XMM0_Db_03;
  double dVar38;
  double dVar39;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_XMM0_Db_04;
  undefined4 extraout_XMM0_Db_05;
  undefined4 extraout_XMM0_Db_06;
  undefined4 extraout_XMM0_Db_07;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  undefined1 extraout_var_04 [56];
  undefined1 extraout_var_05 [56];
  undefined1 extraout_var_06 [56];
  undefined1 auVar44 [64];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  float fVar83;
  float fVar84;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  float fVar85;
  float fVar91;
  float fVar92;
  float fVar93;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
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
  double dVar106;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  float fVar111;
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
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
  undefined1 auVar127 [64];
  undefined1 auVar128 [64];
  undefined1 auVar129 [64];
  undefined4 uVar130;
  undefined1 auVar131 [64];
  undefined1 auVar133 [16];
  float fVar132;
  undefined1 auVar134 [64];
  undefined1 auVar135 [64];
  float fVar136;
  float fVar137;
  uint uVar138;
  uint uVar139;
  undefined1 auVar140 [16];
  float fVar142;
  float fVar143;
  undefined1 auVar141 [64];
  undefined1 auVar144 [64];
  float fVar145;
  float fVar147;
  double dVar146;
  float fVar148;
  float fVar149;
  ulonglong in_stack_fffffffffffffde0;
  ulonglong in_stack_fffffffffffffde8;
  float local_1f8;
  undefined8 local_1c8;
  float local_1c0;
  longlong local_1b8;
  undefined8 uStack_1b0;
  undefined1 local_1a8 [16];
  float local_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  longlong local_180;
  float local_174;
  float local_170;
  float local_16c;
  undefined1 local_168 [16];
  longlong local_158;
  longlong local_148;
  char *local_140;
  float *local_138;
  undefined1 *local_130;
  undefined6 uStack_122;
  undefined2 local_11c;
  undefined6 uStack_11a;
  undefined2 uStack_114;
  undefined6 uStack_112;
  undefined8 local_10c;
  float local_104 [49];
  undefined4 extraout_XMM0_Db_08;
  undefined1 extraout_var_07 [56];
  
  if (*(short *)(param_1 + 0x443b40) == 0x58) {
    if (((*(uint *)(param_1 + 0x443b30) & 0x4000) != 0) &&
       ((((((0.0 < *(float *)(param_3 + 0x3c) * *(float *)(param_3 + 0x3c) +
                   *(float *)(param_3 + 0x40) * *(float *)(param_3 + 0x40) || (param_3[7] != '\0'))
           || (param_3[8] != '\0')) || ((param_3[9] != '\0' || (param_3[10] != '\0')))) ||
         (param_3[0xb] != '\0')) || ((*param_3 != '\0' || (param_3[1] == '\x01')))))) {
      *(undefined2 *)(param_1 + 0x443b40) = 0;
      *(undefined4 *)(param_1 + 0x443b58) = 0;
      *(uint *)(param_1 + 0x443b30) = *(uint *)(param_1 + 0x443b30) & 0xffffbfff;
    }
  }
  else if ((*(short *)(param_1 + 0x443b40) == 0x57) && (param_3[0xb] == '\x01')) {
    *(undefined2 *)(param_1 + 0x443b40) = 0;
    *(undefined4 *)(param_1 + 0x443b58) = 0;
    *(byte *)(param_1 + 0x443b31) = *(byte *)(param_1 + 0x443b31) & 0xbf;
  }
  pcVar29 = cosf_exref;
  fVar35 = 0.017453292;
  auVar127 = ZEXT464((uint)(*(float *)(param_3 + 0x4c) * 0.017453292));
  fVar34 = cosf(*(float *)(param_3 + 0x4c) * 0.017453292);
  pcVar24 = sinf_exref;
  auVar127._0_4_ = sinf(auVar127._0_4_);
  auVar127._4_4_ = extraout_XMM0_Db;
  auVar127._8_56_ = extraout_var;
  auVar129 = ZEXT1664(auVar127._0_16_);
  uVar138 = 0x80000000;
  uVar21 = 0x80000000;
  uVar16 = 0x80000000;
  uVar139 = 0x80000000;
  local_1f8 = -auVar127._0_4_;
  auVar127 = ZEXT464((uint)(fVar35 * *(float *)(param_3 + 0x54)));
  auVar128._0_4_ = cosf(fVar35 * *(float *)(param_3 + 0x54));
  auVar128._4_4_ = extraout_XMM0_Db_00;
  auVar128._8_56_ = extraout_var_00;
  auVar134 = ZEXT1664(auVar128._0_16_);
  auVar135._0_4_ = sinf(auVar127._0_4_);
  auVar135._4_4_ = extraout_XMM0_Db_01;
  auVar135._8_56_ = extraout_var_01;
  auVar131 = ZEXT1664(auVar135._0_16_);
  auVar103._0_4_ = uVar21 ^ (uint)auVar135._0_4_;
  auVar103._4_4_ = uVar16 ^ extraout_XMM0_Db_01;
  auVar103._8_4_ = uVar138 ^ extraout_var_01._0_4_;
  auVar103._12_4_ = uVar139 ^ extraout_var_01._4_4_;
  auVar103 = vinsertps_avx(auVar103,auVar134._0_16_,0x1c);
  auVar46 = vinsertps_avx(auVar134._0_16_,auVar135._0_16_,0x10);
  fVar111 = 0.0;
  fVar132 = 0.0;
  fVar136 = 0.0;
  fVar137 = 0.0;
  fVar145 = auVar46._0_4_ * 0.0 + fVar34 * auVar103._0_4_;
  fVar147 = auVar46._4_4_ * 0.0 + fVar34 * auVar103._4_4_;
  fVar148 = auVar46._8_4_ * 0.0 + fVar34 * auVar103._8_4_;
  fVar149 = auVar46._12_4_ * 0.0 + fVar34 * auVar103._12_4_;
  fVar37 = fVar34 * 0.0;
  fVar36 = auVar129._0_4_ * 0.0;
  local_1c0 = fVar34 + (0.0 - fVar36) + (auVar129._0_4_ + fVar37 + 0.0) * 0.0 + 0.0;
  auVar127 = ZEXT464((uint)local_1c0);
  fVar35 = fVar35 * *(float *)(param_1 + 0x443b2c);
  auVar128 = ZEXT464((uint)fVar35);
  fVar35 = cosf(fVar35);
  local_1b8 = CONCAT44(extraout_XMM0_Db_02,fVar35);
  uStack_1b0 = extraout_XMM0_Qb;
  local_198 = sinf(auVar128._0_4_);
  auVar103 = vinsertps_avx(auVar131._0_16_,auVar134._0_16_,0x10);
  fVar35 = auVar103._0_4_ * -0.0;
  fVar34 = auVar103._4_4_ * 0.0;
  fVar83 = auVar103._8_4_ * 0.0;
  fVar84 = auVar103._12_4_ * 0.0;
  auVar47 = vshufps_avx(auVar103,auVar103,0xe1);
  auVar103 = vblendps_avx(auVar103,auVar129._0_16_,1);
  auVar46 = vinsertps_avx(auVar131._0_16_,ZEXT416((uint)local_1f8),0x10);
  fVar85 = fVar111 * auVar47._0_4_;
  fVar91 = fVar132 * auVar47._4_4_;
  fVar92 = fVar136 * auVar47._8_4_;
  fVar93 = fVar137 * auVar47._12_4_;
  auVar45._0_4_ =
       fVar111 + fVar85 + fVar35 +
       fVar111 + fVar37 + fVar85 + auVar103._0_4_ * auVar46._0_4_ +
       fVar111 * (fVar111 + auVar47._0_4_ + fVar35) + fVar111 * (fVar111 + fVar145 + fVar36);
  auVar45._4_4_ =
       fVar132 + fVar91 + fVar34 +
       fVar132 + fVar37 + fVar91 + auVar103._4_4_ * auVar46._4_4_ +
       fVar132 * (fVar132 + auVar47._4_4_ + fVar34) + fVar132 * (fVar132 + fVar147 + fVar36);
  auVar45._8_4_ =
       fVar136 + fVar92 + fVar83 +
       fVar136 + fVar37 + fVar92 + auVar103._8_4_ * auVar46._8_4_ +
       fVar136 * (fVar136 + auVar47._8_4_ + fVar83) + fVar136 * (fVar136 + fVar148 + fVar36);
  auVar45._12_4_ =
       fVar137 + fVar93 + fVar84 +
       fVar137 + fVar37 + fVar93 + auVar103._12_4_ * auVar46._12_4_ +
       fVar137 * (fVar137 + auVar47._12_4_ + fVar84) + fVar137 * (fVar137 + fVar149 + fVar36);
  local_1c8 = vmovlps_avx(auVar45);
  auVar128 = ZEXT1664(CONCAT412(0x42c80000,CONCAT48(0x42c80000,0x42c8000042c80000)));
  fVar35 = 4.2949673e+09;
  fVar37 = 4.2949673e+09;
  fVar36 = 4.2949673e+09;
  fVar34 = 4.2949673e+09;
  auVar46._0_4_ = auVar45._0_4_ * 100.0 * 4.2949673e+09;
  auVar46._4_4_ = auVar45._4_4_ * 100.0 * 4.2949673e+09;
  auVar46._8_4_ = auVar45._8_4_ * 100.0 * 4.2949673e+09;
  auVar46._12_4_ = auVar45._12_4_ * 100.0 * 4.2949673e+09;
  auVar103 = vmovshdup_avx(auVar46);
  auVar47._8_8_ = 0;
  auVar47._0_8_ = (longlong)auVar103._0_4_;
  auVar76._8_8_ = 0;
  auVar76._0_8_ = (longlong)auVar46._0_4_;
  auVar103 = vpunpcklqdq_avx(auVar76,auVar47);
  auVar103 = vpaddq_avx(auVar103,*(undefined1 (*) [16])(param_3 + 0x58));
  auVar135 = ZEXT1664(auVar103);
  lVar30 = (longlong)(auVar127._0_4_ * 100.0 * 4.2949673e+09) + *(longlong *)(param_3 + 0x68);
  uStack_194 = extraout_XMM0_Db_03;
  uStack_190 = extraout_XMM0_Qb_00;
  FUN_1801ccb60(local_104,param_1 + 0x443838,param_3 + 0x58,&local_1c8,0x42700000,
                in_stack_fffffffffffffde0 & 0xffffffffffffff00,
                in_stack_fffffffffffffde8 & 0xffffffffffffff00);
  auVar103 = auVar135._0_16_;
  if (0.0 <= local_104[0]) {
    auVar48._0_4_ = fVar37 * local_104[0] * (float)local_1c8;
    auVar48._4_4_ = fVar36 * local_104[0] * local_1c8._4_4_;
    auVar48._8_4_ = fVar35 * local_104[0] * 0.0;
    auVar48._12_4_ = fVar34 * local_104[0] * 0.0;
    auVar103 = vmovshdup_avx(auVar48);
    auVar49._8_8_ = 0;
    auVar49._0_8_ = (longlong)auVar103._0_4_;
    auVar77._8_8_ = 0;
    auVar77._0_8_ = (longlong)auVar48._0_4_;
    auVar103 = vpunpcklqdq_avx(auVar77,auVar49);
    auVar103 = vpaddq_avx(auVar103,*(undefined1 (*) [16])(param_3 + 0x58));
    local_158 = (longlong)(local_104[0] * local_1c0 * 4.2949673e+09) + *(longlong *)(param_3 + 0x68)
    ;
    lVar30 = local_158;
  }
  else {
    local_158 = *(longlong *)(param_1 + 0x443ae8) -
                (longlong)(*(float *)(param_1 + 0x443b20) * 0.5 * 4.2949673e+09);
  }
  lVar31 = param_1 + 0x443a98;
  auVar127 = ZEXT464(param_2);
  lVar20 = lVar30;
  local_168 = auVar103;
  if ((((*(short *)(param_1 + 0x443b40) != 0x33) && ((ulonglong)*(uint *)(param_3 + 0x180) < 0x20))
      && (lVar19 = (ulonglong)*(uint *)(param_3 + 0x180) * 0x121e0,
         *(char *)(lVar19 + 0x121e0 + lVar31) == '\x01')) &&
     (((lVar19 = lVar19 + lVar31, 0.0 < *(float *)(lVar19 + 0x122b4) &&
       (*(byte *)(lVar19 + 0x12200) < 10)) &&
      ((0x286U >> (*(byte *)(lVar19 + 0x12200) & 0x1f) & 1) != 0)))) {
    fVar84 = (float)(*(longlong *)(lVar19 + 0x12220) - *(longlong *)(param_3 + 0x58)) *
             2.3283064e-10;
    fVar85 = *(float *)(lVar19 + 0x12268) * 0.5;
    fVar83 = *(float *)(lVar19 + 0x12260) * 0.5 + 0.1;
    auVar47 = ZEXT816(0);
    auVar46 = vcmpss_avx(auVar47,ZEXT416((uint)local_104[0]),2);
    auVar46 = vblendvps_avx(auVar128._0_16_,ZEXT416((uint)(local_104[0] + 0.25)),auVar46);
    fVar91 = fVar84 - fVar83;
    auVar107._4_4_ = fVar91;
    auVar107._0_4_ = fVar91;
    auVar107._8_4_ = fVar91;
    auVar107._12_4_ = fVar91;
    fVar84 = fVar84 + fVar83;
    auVar112._4_4_ = fVar84;
    auVar112._0_4_ = fVar84;
    auVar112._8_4_ = fVar84;
    auVar112._12_4_ = fVar84;
    if (1e-06 <= ABS((float)local_1c8)) {
      auVar45 = vblendps_avx(auVar107,auVar112,2);
      auVar113._4_4_ = (float)local_1c8;
      auVar113._0_4_ = (float)local_1c8;
      auVar113._8_4_ = (float)local_1c8;
      auVar113._12_4_ = (float)local_1c8;
      auVar45 = vdivps_avx(auVar45,auVar113);
      auVar48 = vmovshdup_avx(auVar45);
      auVar76 = vminss_avx(auVar48,auVar45);
      auVar45 = vmaxss_avx(auVar45,auVar48);
      auVar47 = vmaxss_avx(auVar76,auVar47);
      auVar45 = vminss_avx(auVar45,auVar46);
      bVar32 = auVar47._0_4_ == auVar45._0_4_;
      bVar26 = auVar47._0_4_ < auVar45._0_4_;
    }
    else {
      if (0.0 < fVar91) goto LAB_1801830cd;
      auVar45 = vmovshdup_avx(auVar112);
      bVar32 = auVar45._0_4_ == 0.0;
      bVar26 = 0.0 < auVar45._0_4_;
      auVar45 = auVar46;
    }
    if (bVar26 || bVar32) {
      fVar84 = (float)(*(longlong *)(lVar19 + 0x12228) - *(longlong *)(param_3 + 0x60)) *
               2.3283064e-10;
      fVar83 = *(float *)(lVar19 + 0x12264) * 0.5 + 0.1;
      fVar91 = fVar84 - fVar83;
      auVar108._4_4_ = fVar91;
      auVar108._0_4_ = fVar91;
      auVar108._8_4_ = fVar91;
      auVar108._12_4_ = fVar91;
      fVar83 = fVar83 + fVar84;
      auVar114._4_4_ = fVar83;
      auVar114._0_4_ = fVar83;
      auVar114._8_4_ = fVar83;
      auVar114._12_4_ = fVar83;
      if (1e-06 <= ABS(local_1c8._4_4_)) {
        auVar76 = vblendps_avx(auVar108,auVar114,2);
        auVar115._4_4_ = local_1c8._4_4_;
        auVar115._0_4_ = local_1c8._4_4_;
        auVar115._8_4_ = local_1c8._4_4_;
        auVar115._12_4_ = local_1c8._4_4_;
        auVar76 = vdivps_avx(auVar76,auVar115);
        auVar49 = vmovshdup_avx(auVar76);
        auVar48 = vminss_avx(auVar49,auVar76);
        auVar76 = vmaxss_avx(auVar76,auVar49);
        auVar47 = vmaxss_avx(auVar48,auVar47);
        auVar45 = vminss_avx(auVar76,auVar45);
        bVar32 = auVar47._0_4_ == auVar45._0_4_;
        bVar26 = auVar47._0_4_ < auVar45._0_4_;
      }
      else {
        if (0.0 < fVar91) goto LAB_1801830cd;
        auVar76 = vmovshdup_avx(auVar114);
        bVar32 = auVar76._0_4_ == 0.0;
        bVar26 = 0.0 < auVar76._0_4_;
      }
      if (bVar26 || bVar32) {
        fVar84 = (float)(*(longlong *)(lVar19 + 0x12230) - *(longlong *)(param_3 + 0x68)) *
                 2.3283064e-10 - *(float *)(lVar19 + 0x122c8);
        fVar83 = fVar85 + 0.1;
        fVar91 = fVar84 - fVar83;
        auVar109._4_4_ = fVar91;
        auVar109._0_4_ = fVar91;
        auVar109._8_4_ = fVar91;
        auVar109._12_4_ = fVar91;
        fVar84 = fVar84 + fVar83;
        auVar116._4_4_ = fVar84;
        auVar116._0_4_ = fVar84;
        auVar116._8_4_ = fVar84;
        auVar116._12_4_ = fVar84;
        if (1e-06 <= ABS(local_1c0)) {
          auVar76 = vblendps_avx(auVar109,auVar116,2);
          auVar50._4_4_ = local_1c0;
          auVar50._0_4_ = local_1c0;
          auVar50._8_4_ = local_1c0;
          auVar50._12_4_ = local_1c0;
          auVar76 = vdivps_avx(auVar76,auVar50);
          auVar49 = vmovshdup_avx(auVar76);
          auVar48 = vminss_avx(auVar49,auVar76);
          auVar76 = vmaxss_avx(auVar76,auVar49);
          auVar47 = vmaxss_avx(auVar48,auVar47);
          auVar45 = vminss_avx(auVar76,auVar45);
          bVar32 = auVar47._0_4_ == auVar45._0_4_;
          bVar26 = auVar47._0_4_ < auVar45._0_4_;
        }
        else {
          if (0.0 < fVar91) goto LAB_1801830cd;
          auVar76 = vmovshdup_avx(auVar116);
          bVar32 = auVar76._0_4_ == 0.0;
          bVar26 = 0.0 < auVar76._0_4_;
        }
        if (bVar26 || bVar32) {
          auVar76 = vcmpss_avx(ZEXT816(0) << 0x20,auVar47,1);
          auVar47 = vblendvps_avx(auVar45,auVar47,auVar76);
          fVar83 = auVar47._0_4_;
          if ((0.0 <= fVar83) && (fVar83 <= auVar46._0_4_)) {
            auVar46 = vinsertps_avx(ZEXT416((uint)(float)local_1c8),ZEXT416((uint)local_1c8._4_4_),
                                    0x10);
            auVar51._0_4_ = fVar37 * auVar46._0_4_ * fVar83;
            auVar51._4_4_ = fVar36 * auVar46._4_4_ * fVar83;
            auVar51._8_4_ = fVar35 * auVar46._8_4_ * fVar83;
            auVar51._12_4_ = fVar34 * auVar46._12_4_ * fVar83;
            auVar46 = vmovshdup_avx(auVar51);
            auVar52._8_8_ = 0;
            auVar52._0_8_ = (longlong)auVar51._0_4_;
            auVar78._8_8_ = 0;
            auVar78._0_8_ = (longlong)auVar46._0_4_;
            auVar46 = vpunpcklqdq_avx(auVar52,auVar78);
            local_168 = vpaddq_avx(*(undefined1 (*) [16])(param_3 + 0x58),auVar46);
            lVar20 = *(longlong *)(param_3 + 0x68) + (longlong)(fVar83 * local_1c0 * 4.2949673e+09);
            local_158 = *(longlong *)(lVar19 + 0x12230) -
                        ((longlong)(*(float *)(lVar19 + 0x122c8) * 4.2949673e+09) +
                        (longlong)(fVar85 * 4.2949673e+09));
          }
        }
      }
    }
  }
LAB_1801830cd:
  fVar34 = 2.3283064e-10;
  local_174 = (float)(auVar103._0_8_ - *(longlong *)(param_1 + 0x443ad8)) * 2.3283064e-10;
  local_170 = (float)(auVar103._8_8_ - *(longlong *)(param_1 + 0x443ae0)) * 2.3283064e-10;
  local_16c = (float)(lVar30 - *(longlong *)(param_1 + 0x443ae8)) * 2.3283064e-10;
  fVar37 = (float)(local_168._0_8_ - *(longlong *)(param_1 + 0x443ad8)) * 2.3283064e-10;
  auVar128 = ZEXT464((uint)fVar37);
  fVar36 = (float)(local_168._8_8_ - *(longlong *)(param_1 + 0x443ae0)) * 2.3283064e-10;
  fVar35 = (float)(lVar20 - *(longlong *)(param_1 + 0x443ae8)) * 2.3283064e-10;
  uVar21 = *(uint *)(param_1 + 0x443b30);
  if (((uVar21 & 1) != 0) &&
     ((*(short *)(param_1 + 0x443b40) != 0x33 || (*(char *)(param_1 + 0x4555d0) == '\0')))) {
    *(float *)(param_1 + 0x443b4c) = fVar37;
    *(float *)(param_1 + 0x443b50) = fVar36;
    *(float *)(param_1 + 0x443b54) = fVar35;
  }
  if (param_3[0x10] == '\x01') {
    *(uint *)(param_1 + 0x443b30) = uVar21 | 0x200000;
    fVar37 = (*(float *)(param_1 + 0x443b2c) * 3.1415927) / 180.0 + 1.5707964;
    auVar128 = ZEXT464((uint)fVar37);
    fVar36 = sinf(fVar37);
    auVar129._0_4_ = cosf(auVar128._0_4_);
    auVar129._4_4_ = 0;
    auVar129._8_56_ = extraout_var_02;
    auVar128 = ZEXT1664(auVar129._0_16_);
    fVar35 = 0.0;
    if (param_3[0x30] == '\x01') goto LAB_180183250;
LAB_180183210:
    if (param_3[0x31] == '\x01') {
      if (*(short *)(param_1 + 0x443b40) == 0xa4) {
        *(undefined2 *)(param_1 + 0x443b40) = 0;
        *(undefined4 *)(param_1 + 0x443b58) = 0;
        goto LAB_18018325c;
      }
      uVar22 = 0xa4;
      goto LAB_180183257;
    }
    if (param_3[0x32] == '\x01') {
      if (*(short *)(param_1 + 0x443b40) != 0x57) {
        uVar22 = 0x57;
        goto LAB_180183257;
      }
      *(undefined2 *)(param_1 + 0x443b40) = 0;
      *(undefined4 *)(param_1 + 0x443b58) = 0;
      *(byte *)(param_1 + 0x443b31) = *(byte *)(param_1 + 0x443b31) & 0xbf;
    }
  }
  else {
    *(uint *)(param_1 + 0x443b30) = uVar21 & 0xffdfffff;
    if (param_3[0x30] != '\x01') goto LAB_180183210;
LAB_180183250:
    uVar22 = 0xa2;
LAB_180183257:
    FUN_180189f40(param_1,uVar22);
  }
LAB_18018325c:
  local_138 = &local_174;
  local_130 = local_168;
  uVar130 = auVar128._0_4_;
  local_148 = param_1;
  local_140 = param_3;
  if (param_3[0x20] == '\x01') {
    *(undefined4 *)(param_1 + 0x443b4c) = uVar130;
    *(float *)(param_1 + 0x443b50) = fVar36;
    *(float *)(param_1 + 0x443b54) = fVar35;
    FUN_18018a150(&local_148,0);
  }
  else if (param_3[0x21] == '\x01') {
    *(undefined4 *)(param_1 + 0x443b4c) = uVar130;
    *(float *)(param_1 + 0x443b50) = fVar36;
    *(float *)(param_1 + 0x443b54) = fVar35;
    FUN_18018a150(&local_148,1);
  }
  else if (param_3[0x22] == '\x01') {
    *(undefined4 *)(param_1 + 0x443b4c) = uVar130;
    *(float *)(param_1 + 0x443b50) = fVar36;
    *(float *)(param_1 + 0x443b54) = fVar35;
    FUN_18018a150(&local_148,2);
  }
  else if (param_3[0x23] == '\x01') {
    *(undefined4 *)(param_1 + 0x443b4c) = uVar130;
    *(float *)(param_1 + 0x443b50) = fVar36;
    *(float *)(param_1 + 0x443b54) = fVar35;
    FUN_18018a150(&local_148,3);
  }
  else if (*(short *)(param_1 + 0x443b40) == 0) {
    bVar32 = false;
LAB_1801833e4:
    if ((*(char *)(param_1 + 0x10200aac) == '\x01') && (!bVar32)) {
      *(undefined1 *)(param_1 + 0x10200aac) = 0;
    }
    sVar18 = *(short *)(param_1 + 0x443b40);
    if (sVar18 != 0x54) goto LAB_180183410;
    if (param_3[1] != '\0') goto LAB_180183423;
LAB_18018342b:
    if (*param_3 != '\0') {
      bVar25 = 0;
LAB_180183452:
      uVar130 = auVar128._0_4_;
      if (param_3[0x1e] == '\x01') goto LAB_180183458;
      goto LAB_18018348f;
    }
LAB_1801834b5:
    FUN_180138670(lVar31);
  }
  else {
    if (*(short *)(param_1 + 0x443b40) != 0x32) {
      fVar37 = *(float *)(param_1 + 0x443b58);
      fVar83 = (float)FUN_180138720(lVar31);
      bVar32 = fVar37 < fVar83;
      goto LAB_1801833e4;
    }
    sVar18 = 0x32;
LAB_180183410:
    uVar130 = auVar128._0_4_;
    bVar32 = sVar18 == 0x55;
    if (param_3[1] == '\0') {
      bVar25 = 0;
      cVar15 = *param_3;
    }
    else {
      if (sVar18 == 0x55) {
LAB_180183423:
        bVar32 = true;
        if (param_3[0x1f] != '\x01') goto LAB_18018342b;
      }
      else {
        bVar32 = false;
      }
      uVar130 = auVar128._0_4_;
      bVar25 = *(byte *)(param_1 + 0x10200aac) ^ 1;
      cVar15 = *param_3;
    }
    if (cVar15 == '\0') {
LAB_18018348f:
      if (bVar25 == 0) goto LAB_1801834b5;
    }
    else {
      if (bVar32) goto LAB_180183452;
LAB_180183458:
      uVar130 = auVar128._0_4_;
      if (bVar25 == 0) {
        cVar15 = *(char *)(param_1 + 0x10200aac);
        FUN_180138670(lVar31);
        if (cVar15 == '\0') {
          *(int *)(param_1 + 0x443b4c) = auVar128._0_4_;
          *(float *)(param_1 + 0x443b50) = fVar36;
          *(float *)(param_1 + 0x443b54) = fVar35;
          FUN_180136aa0(lVar31,0);
        }
        goto LAB_1801834bd;
      }
    }
    *(undefined4 *)(param_1 + 0x443b4c) = uVar130;
    *(float *)(param_1 + 0x443b50) = fVar36;
    *(float *)(param_1 + 0x443b54) = fVar35;
    FUN_1801374c0(lVar31);
  }
LAB_1801834bd:
  uVar21 = *(uint *)(param_1 + 0x443b30);
  uVar16 = ((byte)param_3[0x10] ^ 1) << 5;
  *(uint *)(param_1 + 0x443b30) = uVar16 | uVar21 & 0xffffffdf;
  if (param_3[0x2c] == '\x01') {
    *(uint *)(param_1 + 0x443b30) = (uVar16 | uVar21 & 0xfeffffdf | uVar21 & 0x1000000) ^ 0x1000000;
  }
  if ((param_3[0x2f] == '\x01') && (*(float *)(param_1 + 0x443b48) <= 0.0)) {
    if (*(short *)(param_1 + 0x443b40) == 0x76) {
      *(undefined2 *)(param_1 + 0x443b40) = 0;
      *(undefined4 *)(param_1 + 0x443b58) = 0;
      *(undefined8 *)(param_1 + 0x443ba4) = 0;
      *(undefined4 *)(param_1 + 0x443bac) = 0;
    }
    else {
      lVar30 = 0;
      fVar37 = 0.0;
      fVar36 = 16.0;
      do {
        if ((((*(char *)(param_1 + 0x443a98 + lVar30) == '\x01') &&
             (*(char *)(param_1 + 0x443ab8 + lVar30) == '\x04')) &&
            (*(int *)(param_1 + 0x443bb0 + lVar30) == *(int *)(param_1 + 0x443a9c))) &&
           (((((*(int *)(param_1 + 0x443bb4 + lVar30) == *(int *)(param_1 + 0x443aa0) &&
               (*(short *)(param_1 + 0x443bb8 + lVar30) == *(short *)(param_1 + 0x443aa4))) &&
              ((*(short *)(param_1 + 0x443bba + lVar30) == *(short *)(param_1 + 0x443aa6) &&
               ((fVar37 < *(float *)(param_1 + 0x443b6c + lVar30) &&
                ((*(byte *)(param_1 + 0x443b30) & 4) == 0)))))) &&
             (9 < *(uint *)(param_1 + 0x4442c0))) &&
            (cVar15 = FUN_1801ee5a0(*(undefined4 *)(param_1 + 0x443abc + lVar30)), cVar15 != '\0')))
           ) {
          fVar35 = fVar34 * (float)(*(longlong *)(param_1 + 0x443ad8) -
                                   *(longlong *)(param_1 + 0x443ad8 + lVar30));
          fVar83 = fVar34 * (float)(*(longlong *)(param_1 + 0x443ae0) -
                                   *(longlong *)(param_1 + 0x443ae0 + lVar30));
          fVar84 = fVar34 * (float)(*(longlong *)(param_1 + 0x443ae8) -
                                   *(longlong *)(param_1 + 0x443ae8 + lVar30));
          if (fVar84 * fVar84 + fVar35 * fVar35 + fVar83 * fVar83 <= fVar36) {
            *(undefined2 *)(param_1 + 0x443b40) = 0x76;
            *(undefined4 *)(param_1 + 0x443b58) = 0;
            *(undefined8 *)(param_1 + 0x443ba4) = *(undefined8 *)(param_1 + 0x443a9c + lVar30);
            *(undefined4 *)(param_1 + 0x443bac) = *(undefined4 *)(param_1 + 0x443aa4 + lVar30);
            lVar20 = *(longlong *)(param_1 + 0x443ae0 + lVar30);
            lVar19 = *(longlong *)(param_1 + 0x443ae8 + lVar30);
            *(float *)(param_1 + 0x443b4c) =
                 fVar34 * (float)(*(longlong *)(param_1 + 0x443ad8 + lVar30) -
                                 *(longlong *)(param_1 + 0x443ad8));
            *(float *)(param_1 + 0x443b50) =
                 fVar34 * (float)(lVar20 - *(longlong *)(param_1 + 0x443ae0));
            *(float *)(param_1 + 0x443b54) =
                 fVar34 * (float)(lVar19 - *(longlong *)(param_1 + 0x443ae8));
            *(undefined4 *)(param_1 + 0x443b44) = 0;
            goto LAB_18018384d;
          }
        }
        lVar30 = lVar30 + 0x121e0;
      } while (lVar30 != 0x255de0);
      local_11c = 0;
      uStack_11a = 0;
      uStack_114 = 0;
      uStack_112 = 0;
      local_10c = 0;
      iVar17 = _Mtx_lock(param_1 + 0x10088158);
      if (iVar17 != 0) {
LAB_1801857e3:
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x100881a4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      uVar21 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar21 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar21 + 1;
        lVar30 = (ulonglong)uVar21 * 0x38;
        *(undefined2 *)(param_1 + 0x108313d8 + lVar30) = 0x88;
        puVar1 = (undefined8 *)(param_1 + 0x108313da + lVar30);
        *puVar1 = CONCAT26(local_11c,uStack_122);
        puVar1[1] = CONCAT26(uStack_114,uStack_11a);
        puVar1 = (undefined8 *)(param_1 + 0x108313e8 + lVar30);
        *puVar1 = CONCAT62(uStack_112,uStack_114);
        puVar1[1] = local_10c;
        *(undefined8 *)(param_1 + 0x108313f8 + lVar30) = 0x3ecccccd3f800000;
        *(undefined1 *)(param_1 + 0x10831400 + lVar30) = 0;
        *(undefined8 *)(param_1 + 0x10831404 + lVar30) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      _Mtx_unlock(param_1 + 0x10088158);
      if ((((0.0 < *(float *)(param_1 + 0x443b6c)) && (*(float *)(param_1 + 0x443b48) <= 0.0)) &&
          (*(float *)(param_1 + 0x443b44) <= 0.0)) && (*(short *)(param_1 + 0x443b40) == 0)) {
        *(undefined2 *)(param_1 + 0x443b40) = 0x9b;
        *(undefined4 *)(param_1 + 0x443b58) = 0;
      }
      iVar17 = _Mtx_lock(param_1 + 0x10088248);
      if (iVar17 != 0) goto LAB_1801857e3;
      if (*(int *)(param_1 + 0x10088294) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      *(undefined1 *)(param_1 + 0x101cb658) = 0xf;
      *(int *)(param_1 + 0x101cb710) = *(int *)(param_1 + 0x101cb710) + 1;
      _Mtx_unlock(param_1 + 0x10088248);
    }
  }
LAB_18018384d:
  if (param_3[0x24] == '\x01') {
    FUN_180182820(param_1,param_3 + 0x108);
  }
  fVar37 = *(float *)(param_1 + 0x443b60);
  if (*(short *)(param_1 + 0x443b40) == 0x79) {
    auVar41._8_8_ = 0;
    auVar41._0_8_ = *(ulonglong *)(param_1 + 0x443b0c);
    auVar103 = vmovshdup_avx(auVar41);
    fVar35 = auVar103._0_4_;
    fVar34 = (float)*(ulonglong *)(param_1 + 0x443b0c);
    fVar36 = *(float *)(param_1 + 0x443b14);
    if ((((fVar36 * fVar36 + fVar34 * fVar34 + fVar35 * fVar35 < 225.0) && (param_3[7] == '\0')) &&
        ((param_3[8] == '\0' && ((param_3[9] == '\0' && (param_3[10] == '\0')))))) &&
       (*(float *)(param_3 + 0x3c) * *(float *)(param_3 + 0x3c) +
        *(float *)(param_3 + 0x40) * *(float *)(param_3 + 0x40) < 0.01)) {
      *(undefined8 *)(param_1 + 0x443b0c) = 0;
      *(undefined4 *)(param_1 + 0x443b14) = 0;
      auVar41 = SUB6416(ZEXT864(0),0) << 0x20;
      fVar36 = 0.0;
      fVar35 = 0.0;
      fVar34 = 0.0;
    }
    fVar35 = fVar36 * fVar36 + fVar34 * fVar34 + fVar35 * fVar35;
    auVar128 = ZEXT464(0x40a00000);
    if (1600.0 < fVar35) {
      fVar35 = 1.0 / SQRT(fVar35);
      auVar42._0_4_ = auVar41._0_4_ * fVar35 * 40.0;
      auVar42._4_4_ = auVar41._4_4_ * fVar35 * 40.0;
      auVar42._8_4_ = auVar41._8_4_ * fVar35 * 40.0;
      auVar42._12_4_ = auVar41._12_4_ * fVar35 * 40.0;
      uVar22 = vmovlps_avx(auVar42);
      *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
      *(float *)(param_1 + 0x443b14) = fVar36 * fVar35 * 40.0;
    }
  }
  else {
    if ((((*(short *)(param_1 + 0x443b40) != 0x78) ||
         (uVar21 = *(uint *)(param_1 + 0x443b30), (uVar21 & 2) != 0)) ||
        (0.0 < *(float *)(param_1 + 0x443b48))) || (0.0 < *(float *)(param_1 + 0x443b44))) {
      *(undefined8 *)(param_1 + 0x443b0c) = 0;
      *(undefined4 *)(param_1 + 0x443b14) = 0;
    }
    else {
      fVar36 = *(float *)(param_1 + 0x443af0);
      fVar35 = *(float *)(param_1 + 0x443af4);
      fVar34 = fVar36 * fVar36 + fVar35 * fVar35;
      fVar83 = 0.0;
      if (fVar34 <= 0.0) {
        if (0.0 < fVar37) goto LAB_180183a21;
        dVar106 = (double)auVar127._0_4_;
      }
      else {
        fVar85 = 1.0 / SQRT(fVar34);
        fVar36 = fVar85 * fVar36;
        fVar35 = fVar85 * fVar35;
        dVar106 = (double)auVar127._0_4_;
        fVar84 = 10.0;
        fVar34 = fVar36 * 10.0 - *(float *)(param_1 + 0x443b0c);
        dVar39 = dVar106 * -0.0010000000474974513;
        dVar38 = exp(dVar39);
        dVar146 = 1.0;
        *(float *)(param_1 + 0x443b0c) =
             fVar34 * (float)(1.0 - dVar38) + *(float *)(param_1 + 0x443b0c);
        fVar34 = fVar35 * fVar84 - *(float *)(param_1 + 0x443b10);
        dVar39 = exp(dVar39);
        fVar34 = fVar34 * (float)(dVar146 - dVar39) + *(float *)(param_1 + 0x443b10);
        *(float *)(param_1 + 0x443b10) = fVar34;
        if (fVar83 < fVar37) {
          fVar84 = fVar85 * 0.0 * 0.0;
          fVar83 = *(float *)(param_1 + 0x443b28);
          auVar103 = vinsertps_avx(ZEXT416((uint)(fVar84 - fVar35)),ZEXT416((uint)(fVar36 - fVar84))
                                   ,0x10);
          auVar46 = vinsertps_avx(*(undefined1 (*) [16])(param_1 + 0x443b0c),ZEXT416((uint)fVar34),
                                  0x10);
          auVar40._0_4_ = auVar46._0_4_ + auVar103._0_4_ * fVar83 * -0.05;
          auVar40._4_4_ = auVar46._4_4_ + auVar103._4_4_ * fVar83 * -0.05;
          auVar40._8_4_ = auVar46._8_4_ + auVar103._8_4_ * fVar83 * -0.05;
          auVar40._12_4_ = auVar46._12_4_ + auVar103._12_4_ * fVar83 * -0.05;
          uVar22 = vmovlps_avx(auVar40);
          *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
          *(float *)(param_1 + 0x443b14) =
               (fVar35 * 0.0 + fVar36 * -0.0) * fVar83 * -0.05 + *(float *)(param_1 + 0x443b14);
          auVar128 = ZEXT464(0x42a00000);
          auVar127 = ZEXT464(param_2);
          goto LAB_180183b31;
        }
        uVar21 = *(uint *)(param_1 + 0x443b30);
        auVar127 = ZEXT464(param_2);
      }
      *(uint *)(param_1 + 0x443b30) = uVar21 & 0xffffffdf;
      fVar36 = 0.0 - *(float *)(param_1 + 0x443b14);
      dVar106 = exp(dVar106 * -0.0020000000949949026);
      *(float *)(param_1 + 0x443b14) =
           fVar36 * (float)(1.0 - dVar106) + *(float *)(param_1 + 0x443b14);
    }
LAB_180183a21:
    auVar128 = ZEXT464(0x42a00000);
  }
LAB_180183b31:
  if (*(short *)(param_1 + 0x443b40) == 0x78) {
    if ((((*(byte *)(param_1 + 0x443b30) & 2) == 0) && (*(float *)(param_1 + 0x443b48) <= 0.0)) &&
       (*(float *)(param_1 + 0x443b44) <= 0.0)) {
      fVar36 = auVar127._0_4_;
      if (fVar37 <= 0.0) {
LAB_180183c18:
        fVar37 = 0.0 - *(float *)(param_1 + 0x443b14);
        dVar106 = exp((double)fVar36 * -0.0020000000949949026);
        fVar36 = fVar37 * (float)(1.0 - dVar106) + *(float *)(param_1 + 0x443b14);
        *(float *)(param_1 + 0x443b14) = fVar36;
        fVar37 = *(float *)(param_1 + 0x443af8);
      }
      else {
        if ((param_3[0xb] != '\x01') || (fVar37 = *(float *)(param_1 + 0x443af8), 5.0 < fVar37)) {
          fVar37 = 1.0;
          if ((param_3[7] != '\0') || (fVar37 = *(float *)(param_3 + 0x40), 0.0 < fVar37)) {
            auVar94._0_12_ = ZEXT812(0);
            auVar94._12_4_ = 0;
            auVar103 = vmaxss_avx(auVar94,ZEXT416((uint)(*(float *)(param_1 + 0x455600) * 0.001 +
                                                        -0.5)));
            auVar46 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar103);
            auVar79._0_4_ = *(uint *)(param_1 + 0x443af8) ^ 0x80000000;
            auVar79._4_4_ = 0x80000000;
            auVar79._8_4_ = 0x80000000;
            auVar79._12_4_ = 0x80000000;
            auVar103 = vmaxss_avx(auVar79,auVar94);
            *(float *)(param_1 + 0x443b14) =
                 fVar36 * fVar37 * auVar46._0_4_ * 0.0015 * auVar103._0_4_ +
                 *(float *)(param_1 + 0x443b14);
          }
          goto LAB_180183c18;
        }
        auVar103 = vmaxss_avx(ZEXT816(0),
                              ZEXT416((uint)(*(float *)(param_1 + 0x455600) * 0.001 + -0.5)));
        auVar46 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar103);
        auVar86._0_4_ = -fVar37;
        auVar86._4_4_ = 0x80000000;
        auVar86._8_4_ = 0x80000000;
        auVar86._12_4_ = 0x80000000;
        auVar103 = vmaxss_avx(auVar86,ZEXT816(0));
        fVar36 = auVar103._0_4_ * fVar36 * auVar46._0_4_ * 0.002 + *(float *)(param_1 + 0x443b14);
        *(float *)(param_1 + 0x443b14) = fVar36;
      }
      if ((0.0 < fVar37) && (12.0 < fVar36)) {
        *(undefined4 *)(param_1 + 0x443b14) = 0x41400000;
      }
      fVar37 = 0.0;
      uVar21 = *(uint *)(param_1 + 0x4442a8);
      if (uVar21 != 0) {
        uVar16 = 0x10;
        if (uVar21 < 0x10) {
          uVar16 = uVar21;
        }
        fVar37 = ((float)(int)(uVar16 - 1) / 15.0) * 50.0 + 0.0;
      }
      if ((0.0 < auVar127._0_4_) && (param_3[0xb] != '\0')) {
        if (0.0 < *(float *)(param_1 + 0x443b60)) {
          auVar103 = ZEXT416((uint)(fVar37 * -0.01 + 1.0));
          auVar46 = vmaxss_avx(ZEXT416(0) << 0x20,auVar103);
          auVar103 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar103,1);
          auVar95._8_4_ = 0x3f800000;
          auVar95._0_8_ = 0x3f8000003f800000;
          auVar95._12_4_ = 0x3f800000;
          auVar103 = vblendvps_avx(auVar46,auVar95,auVar103);
          auVar103 = vmaxss_avx(ZEXT416((uint)(auVar127._0_4_ * -0.0002 * auVar103._0_4_ +
                                              *(float *)(param_1 + 0x443b60))),ZEXT416(0) << 0x20);
          *(int *)(param_1 + 0x443b60) = auVar103._0_4_;
        }
      }
    }
    if (((*(short *)(param_1 + 0x443b40) == 0x78) && ((*(byte *)(param_1 + 0x443b30) & 2) == 0)) &&
       (auVar43._0_12_ = ZEXT812(0), auVar43._12_4_ = 0, *(float *)(param_1 + 0x443b48) <= 0.0)) {
      auVar103 = vcmpss_avx(ZEXT416(*(uint *)(param_1 + 0x443b44)),auVar43,2);
      auVar103 = vblendvps_avx(auVar128._0_16_,ZEXT416((uint)(auVar127._0_4_ * 4.0)),auVar103);
      auVar128 = ZEXT1664(auVar103);
    }
  }
  fVar34 = 180.0;
  fVar36 = 0.017453292;
  fVar37 = (*(float *)(param_3 + 0x54) + 180.0) * 0.017453292;
  auVar135 = ZEXT464((uint)fVar37);
  auVar131._0_4_ = cosf(fVar37);
  auVar131._4_4_ = extraout_XMM0_Db_04;
  auVar131._8_56_ = extraout_var_03;
  auVar129 = ZEXT1664(auVar131._0_16_);
  auVar134._0_4_ = sinf(auVar135._0_4_);
  auVar134._4_4_ = extraout_XMM0_Db_05;
  auVar134._8_56_ = extraout_var_04;
  auVar131 = ZEXT1664(auVar134._0_16_);
  fVar37 = fVar36 * (-90.0 - *(float *)(param_3 + 0x4c));
  auVar135 = ZEXT464((uint)fVar37);
  fVar37 = cosf(fVar37);
  fVar35 = sinf(auVar135._0_4_);
  auVar141._0_8_ = CONCAT44(extraout_XMM0_Db_06,fVar35);
  auVar141._8_56_ = extraout_var_05;
  auVar134 = ZEXT1664(auVar141._0_16_);
  uVar21 = 0x80000000;
  auVar135 = ZEXT1664(CONCAT412(extraout_var_05._4_4_ ^ 0x80000000,
                                CONCAT48(extraout_var_05._0_4_ ^ 0x80000000,
                                         auVar141._0_8_ ^ 0x8000000080000000)));
  fVar36 = fVar36 * (fVar34 + *(float *)(param_3 + 0x54));
  auVar141 = ZEXT464((uint)fVar36);
  auVar144._0_4_ = cosf(fVar36);
  auVar144._4_4_ = extraout_XMM0_Db_07;
  auVar144._8_56_ = extraout_var_06;
  auVar144 = ZEXT1664(auVar144._0_16_);
  auVar44._0_4_ = sinf(auVar141._0_4_);
  auVar44._4_4_ = extraout_XMM0_Db_08;
  fVar91 = auVar128._0_4_;
  auVar48 = auVar131._0_16_;
  auVar76 = auVar129._0_16_;
  auVar44._8_56_ = extraout_var_07;
  fVar36 = auVar144._0_4_;
  auVar103 = vinsertps_avx(ZEXT416((uint)(fVar36 - auVar44._0_4_ * 0.0)),
                           ZEXT416((uint)(auVar44._0_4_ + fVar36 * 0.0)),0x10);
  auVar46 = vinsertps_avx(ZEXT416((uint)(fVar37 * (float)(uVar21 ^ (uint)auVar44._0_4_))),
                          ZEXT416((uint)(fVar37 * fVar36)),0x10);
  auVar47 = vinsertps_avx(auVar144._0_16_,auVar44._0_16_,0x10);
  fVar34 = auVar47._0_4_ * 0.0;
  fVar83 = auVar47._4_4_ * 0.0;
  fVar84 = auVar47._8_4_ * 0.0;
  fVar85 = auVar47._12_4_ * 0.0;
  fVar36 = auVar134._0_4_ * 0.0;
  auVar47 = vinsertps_avx(auVar134._0_16_,auVar144._0_16_,0x10);
  auVar45 = vinsertps_avx(auVar44._0_16_,auVar135._0_16_,0x10);
  fVar35 = fVar37 * 0.0;
  bVar32 = true;
  if ((((param_3[0x192] == '\0') && (param_3[0xc] == '\x01')) &&
      ((0.0 < *(float *)(param_1 + 0x443b6c) &&
       ((*(float *)(param_1 + 0x443b48) <= 0.0 && ((*(uint *)(param_1 + 0x443b30) & 6) != 0)))))) &&
     (((*(uint *)(param_1 + 0x443b30) & 0x800000) == 0 &&
      ((*(float *)(param_1 + 0x443b44) == 0.0 && (!NAN(*(float *)(param_1 + 0x443b44)))))))) {
    bVar32 = *(float *)(param_1 + 0x443b60) < 0.25;
  }
  auVar96._0_4_ = auVar103._0_4_ + 0.0;
  auVar96._4_4_ = auVar103._4_4_ + 0.0;
  auVar96._8_4_ = auVar103._8_4_ + 0.0;
  auVar96._12_4_ = auVar103._12_4_ + 0.0;
  auVar104._0_4_ = fVar36 + fVar34 + auVar46._0_4_ + 0.0;
  auVar104._4_4_ = fVar36 + fVar83 + auVar46._4_4_ + 0.0;
  auVar104._8_4_ = fVar36 + fVar84 + auVar46._8_4_ + 0.0;
  auVar104._12_4_ = fVar36 + fVar85 + auVar46._12_4_ + 0.0;
  fVar34 = fVar35 + fVar34 + auVar47._0_4_ * auVar45._0_4_ + 0.0;
  fVar83 = fVar35 + fVar83 + auVar47._4_4_ * auVar45._4_4_ + 0.0;
  fVar84 = fVar35 + fVar84 + auVar47._8_4_ * auVar45._8_4_ + 0.0;
  fVar85 = fVar35 + fVar85 + auVar47._12_4_ * auVar45._12_4_ + 0.0;
  fVar35 = auVar134._0_4_ + fVar35 + 0.0;
  fVar37 = fVar37 + (0.0 - fVar36);
  sVar18 = *(short *)(param_1 + 0x443b40);
  if (sVar18 == 0x7a) {
    uVar21 = *(uint *)(param_1 + 0x443b30);
    fVar36 = *(float *)(param_1 + 0x443b60);
    bVar26 = 0.0 < fVar36;
    bVar33 = (uVar21 & 0x12) == 0x10;
    if (param_3[7] == '\0') {
      cVar27 = (char)((uVar21 & 0x10) >> 4);
      cVar15 = param_3[8];
    }
    else {
      if ((uVar21 & 0x10) == 0) {
        bVar14 = bVar33;
        if ((uVar21 & 4) == 0) goto LAB_1801840d2;
LAB_180183ff6:
        auVar53._0_4_ = auVar96._0_4_ * 0.0;
        auVar53._4_4_ = auVar96._4_4_ * 0.0;
        auVar53._8_4_ = auVar96._8_4_ * 0.0;
        auVar53._12_4_ = auVar96._12_4_ * 0.0;
        auVar103 = vsubps_avx(auVar53,auVar104);
        auVar133._0_4_ = fVar34 * 0.0 + auVar103._0_4_;
        auVar133._4_4_ = fVar83 * 0.0 + auVar103._4_4_;
        auVar133._8_4_ = fVar84 * 0.0 + auVar103._8_4_;
        auVar133._12_4_ = fVar85 * 0.0 + auVar103._12_4_;
        fVar132 = 0.0;
        fVar92 = fVar37 * 0.0 + (0.0 - fVar35);
        auVar54._0_4_ = auVar133._0_4_ * auVar133._0_4_;
        auVar54._4_4_ = auVar133._4_4_ * auVar133._4_4_;
        auVar54._8_4_ = auVar133._8_4_ * auVar133._8_4_;
        auVar54._12_4_ = auVar133._12_4_ * auVar133._12_4_;
        auVar103 = vmovshdup_avx(auVar54);
        fVar93 = auVar133._0_4_ * auVar133._0_4_ + auVar103._0_4_;
        fVar111 = fVar93 + fVar92 * fVar92;
        auVar140 = SUB6416(ZEXT864(0),0);
        if (0.0001 < fVar111) {
          fVar132 = fVar92;
          fVar136 = fVar111;
          if (fVar92 < 0.0) {
            auVar103 = vcmpss_avx(SUB6416(ZEXT464(0xbf400000),0),ZEXT416((uint)fVar92),6);
            fVar132 = (float)((uint)((-0.75 - fVar92) * -4.0) & auVar103._0_4_);
            fVar136 = fVar93 + fVar132 * fVar132;
          }
          auVar140 = auVar133;
          if (0.0001 < fVar136) {
            fVar111 = SQRT(fVar111);
            fVar92 = 1.0 / SQRT(fVar136);
            auVar140._0_4_ = fVar111 * auVar133._0_4_ * fVar92;
            auVar140._4_4_ = fVar111 * auVar133._4_4_ * fVar92;
            auVar140._8_4_ = fVar111 * auVar133._8_4_ * fVar92;
            auVar140._12_4_ = fVar111 * auVar133._12_4_ * fVar92;
            fVar132 = fVar111 * fVar132 * fVar92;
          }
        }
        auVar57._0_4_ = (float)*(undefined8 *)(param_1 + 0x443b0c) + auVar140._0_4_ * fVar91;
        auVar57._4_4_ =
             (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) +
             auVar140._4_4_ * fVar91;
        auVar57._8_4_ = auVar140._8_4_ * fVar91 + 0.0;
        auVar57._12_4_ = auVar140._12_4_ * fVar91 + 0.0;
        uVar22 = vmovlps_avx(auVar57);
        *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
        *(float *)(param_1 + 0x443b14) = fVar132 * fVar91 + *(float *)(param_1 + 0x443b14);
        auVar127 = ZEXT1664(auVar127._0_16_);
        cVar15 = param_3[8];
        goto joined_r0x00018018413a;
      }
      if (0.0 < fVar36) {
        *(float *)(param_1 + 0x443b14) = fVar91 * 0.2 + *(float *)(param_1 + 0x443b14);
        cVar27 = '\x01';
        bVar26 = true;
        cVar15 = param_3[8];
        bVar13 = bVar33;
        goto joined_r0x00018018413a;
      }
      cVar27 = '\x01';
      bVar26 = false;
      cVar15 = param_3[8];
    }
    bVar13 = false;
joined_r0x00018018413a:
    bVar14 = bVar33;
    if (cVar15 == '\0') {
LAB_180184390:
      cVar15 = param_3[10];
joined_r0x000180184383:
      bVar33 = bVar13;
      cVar28 = cVar27;
      if (cVar15 == '\0') goto LAB_18018439a;
LAB_180184765:
      if (cVar27 == '\0') {
LAB_180184808:
        if ((uVar21 & 4) == 0) {
          if (((sVar18 != 0x78) || ((uVar21 & 2) != 0)) || (0.0 < fVar36)) {
LAB_18018483e:
            auVar103 = vinsertps_avx(auVar48,auVar76,0x10);
            auVar126._0_4_ = auVar103._0_4_ * 0.0;
            auVar126._4_4_ = auVar103._4_4_ * 0.0;
            auVar126._8_4_ = auVar103._8_4_ * 0.0;
            auVar126._12_4_ = auVar103._12_4_ * 0.0;
            auVar103 = vshufps_avx(auVar103,auVar103,0xe1);
            auVar103 = vaddsubps_avx(auVar103,auVar126);
            auVar65._0_4_ = fVar91 * (auVar103._0_4_ + 0.0);
            auVar65._4_4_ = fVar91 * (auVar103._4_4_ + 0.0);
            auVar65._8_4_ = fVar91 * (auVar103._8_4_ + 0.0);
            auVar65._12_4_ = fVar91 * (auVar103._12_4_ + 0.0);
            auVar121._8_8_ = 0;
            auVar121._0_8_ = *(ulonglong *)(param_1 + 0x443b0c);
            auVar103 = vsubps_avx(auVar121,auVar65);
            uVar22 = vmovlps_avx(auVar103);
            *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
            *(float *)(param_1 + 0x443b14) = *(float *)(param_1 + 0x443b14) - fVar91 * 0.0;
            cVar15 = param_3[9];
          }
          else {
            cVar15 = param_3[9];
          }
          cVar28 = '\0';
        }
        else {
          if (sVar18 == 0x79) goto LAB_18018483e;
          fVar148 = 0.0;
          fVar149 = 0.0;
          fVar142 = 0.0;
          fVar143 = 0.0;
          fVar136 = fVar34 * 0.0 + auVar96._0_4_ + auVar104._0_4_ * 0.0;
          fVar137 = fVar83 * 0.0 + auVar96._4_4_ + auVar104._4_4_ * 0.0;
          fVar145 = fVar84 * 0.0 + auVar96._8_4_ + auVar104._8_4_ * 0.0;
          fVar147 = fVar85 * 0.0 + auVar96._12_4_ + auVar104._12_4_ * 0.0;
          fVar132 = 0.0;
          fVar92 = fVar37 * 0.0 + fVar35 * 0.0 + 0.0;
          auVar122._0_4_ = fVar136 * fVar136;
          auVar122._4_4_ = fVar137 * fVar137;
          auVar122._8_4_ = fVar145 * fVar145;
          auVar122._12_4_ = fVar147 * fVar147;
          auVar103 = vmovshdup_avx(auVar122);
          fVar93 = fVar136 * fVar136 + auVar103._0_4_;
          fVar111 = fVar93 + fVar92 * fVar92;
          if (0.0001 < fVar111) {
            fVar132 = -fVar92;
            fVar10 = fVar111;
            if (fVar132 < fVar92) {
              auVar103 = vcmpss_avx(ZEXT416((uint)fVar92),ZEXT416(0x3f400000),6);
              fVar132 = (float)((uint)((fVar92 + -0.75) * -4.0) & auVar103._0_4_);
              fVar10 = fVar93 + fVar132 * fVar132;
            }
            fVar148 = -fVar136;
            fVar149 = -fVar137;
            fVar142 = -fVar145;
            fVar143 = -fVar147;
            if (0.0001 < fVar10) {
              fVar111 = SQRT(fVar111);
              fVar92 = 1.0 / SQRT(fVar10);
              fVar148 = fVar111 * fVar92 * -fVar136;
              fVar149 = fVar111 * fVar92 * -fVar137;
              fVar142 = fVar111 * fVar92 * fVar142;
              fVar143 = fVar111 * fVar92 * fVar143;
              fVar132 = fVar111 * fVar132 * fVar92;
            }
          }
          auVar66._0_4_ = (float)*(undefined8 *)(param_1 + 0x443b0c) + fVar148 * fVar91;
          auVar66._4_4_ =
               (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) + fVar149 * fVar91;
          auVar66._8_4_ = fVar142 * fVar91 + 0.0;
          auVar66._12_4_ = fVar143 * fVar91 + 0.0;
          uVar22 = vmovlps_avx(auVar66);
          *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
          *(float *)(param_1 + 0x443b14) = fVar132 * fVar91 + *(float *)(param_1 + 0x443b14);
          cVar28 = '\0';
          auVar127 = ZEXT464(param_2);
          cVar15 = param_3[9];
          local_1a8 = auVar96;
        }
      }
      else if (bVar26 == false) {
        cVar28 = '\x01';
        bVar26 = false;
        cVar15 = param_3[9];
      }
      else {
        fVar92 = *(float *)(param_1 + 0x4555dc) * 0.0;
        auVar103 = vinsertps_avx(ZEXT416((uint)(*(float *)(param_1 + 0x4555d8) - fVar92)),
                                 ZEXT416((uint)(fVar92 - *(float *)(param_1 + 0x4555d4))),0x10);
        fVar92 = fVar91 * 0.2;
        auVar120._0_4_ = auVar103._0_4_ * fVar92;
        auVar120._4_4_ = auVar103._4_4_ * fVar92;
        auVar120._8_4_ = auVar103._8_4_ * fVar92;
        auVar120._12_4_ = auVar103._12_4_ * fVar92;
        auVar125._8_8_ = 0;
        auVar125._0_8_ = *(ulonglong *)(param_1 + 0x443b0c);
        auVar103 = vsubps_avx(auVar125,auVar120);
        uVar22 = vmovlps_avx(auVar103);
        *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
        *(float *)(param_1 + 0x443b14) =
             *(float *)(param_1 + 0x443b14) -
             fVar92 * (*(float *)(param_1 + 0x4555d4) * 0.0 + *(float *)(param_1 + 0x4555d8) * -0.0)
        ;
        cVar28 = '\x01';
        bVar26 = true;
        cVar15 = param_3[9];
        bVar33 = bVar14;
      }
    }
    else {
      if (cVar27 == '\0') {
LAB_1801842f0:
        bVar14 = bVar33;
        if ((uVar21 & 4) == 0) {
          if (((sVar18 != 0x78) || ((uVar21 & 2) != 0)) || (0.0 < fVar36)) {
LAB_18018431a:
            auVar58._0_8_ = auVar129._0_8_ ^ 0x8000000080000000;
            auVar58._8_4_ = auVar129._8_4_ ^ 0x80000000;
            auVar58._12_4_ = auVar129._12_4_ ^ 0x80000000;
            auVar103 = vinsertps_avx(auVar76,auVar48,0x10);
            auVar46 = vunpcklps_avx(auVar48,auVar58);
            auVar59._0_4_ = fVar91 * (auVar103._0_4_ * 0.0 + auVar46._0_4_ + 0.0);
            auVar59._4_4_ = fVar91 * (auVar103._4_4_ * 0.0 + auVar46._4_4_ + 0.0);
            auVar59._8_4_ = fVar91 * (auVar103._8_4_ * 0.0 + auVar46._8_4_ + 0.0);
            auVar59._12_4_ = fVar91 * (auVar103._12_4_ * 0.0 + auVar46._12_4_ + 0.0);
            auVar123._8_8_ = 0;
            auVar123._0_8_ = *(ulonglong *)(param_1 + 0x443b0c);
            auVar103 = vsubps_avx(auVar123,auVar59);
            uVar22 = vmovlps_avx(auVar103);
            *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
            *(float *)(param_1 + 0x443b14) = *(float *)(param_1 + 0x443b14) - fVar91 * 0.0;
          }
          cVar27 = '\0';
          cVar15 = param_3[10];
        }
        else {
          if (sVar18 == 0x79) goto LAB_18018431a;
          fVar148 = 0.0;
          fVar149 = 0.0;
          fVar142 = 0.0;
          fVar143 = 0.0;
          auVar62._0_4_ = auVar96._0_4_ * 0.0;
          auVar62._4_4_ = auVar96._4_4_ * 0.0;
          auVar62._8_4_ = auVar96._8_4_ * 0.0;
          auVar62._12_4_ = auVar96._12_4_ * 0.0;
          auVar103 = vsubps_avx(auVar62,auVar104);
          fVar136 = fVar34 * 0.0 + auVar103._0_4_;
          fVar137 = fVar83 * 0.0 + auVar103._4_4_;
          fVar145 = fVar84 * 0.0 + auVar103._8_4_;
          fVar147 = fVar85 * 0.0 + auVar103._12_4_;
          fVar132 = 0.0;
          fVar92 = fVar37 * 0.0 + (0.0 - fVar35);
          auVar118._0_4_ = fVar136 * fVar136;
          auVar118._4_4_ = fVar137 * fVar137;
          auVar118._8_4_ = fVar145 * fVar145;
          auVar118._12_4_ = fVar147 * fVar147;
          auVar103 = vmovshdup_avx(auVar118);
          fVar93 = fVar136 * fVar136 + auVar103._0_4_;
          fVar111 = fVar93 + fVar92 * fVar92;
          if (0.0001 < fVar111) {
            fVar132 = -fVar92;
            fVar10 = fVar111;
            if (fVar132 < fVar92) {
              auVar103 = vcmpss_avx(ZEXT416((uint)fVar92),ZEXT416(0x3f400000),6);
              fVar132 = (float)((uint)((fVar92 + -0.75) * -4.0) & auVar103._0_4_);
              fVar10 = fVar93 + fVar132 * fVar132;
            }
            fVar148 = -fVar136;
            fVar149 = -fVar137;
            fVar142 = -fVar145;
            fVar143 = -fVar147;
            if (0.0001 < fVar10) {
              fVar111 = SQRT(fVar111);
              fVar92 = 1.0 / SQRT(fVar10);
              fVar148 = fVar111 * fVar92 * -fVar136;
              fVar149 = fVar111 * fVar92 * -fVar137;
              fVar142 = fVar111 * fVar92 * fVar142;
              fVar143 = fVar111 * fVar92 * fVar143;
              fVar132 = fVar111 * fVar132 * fVar92;
            }
          }
          auVar64._0_4_ = (float)*(undefined8 *)(param_1 + 0x443b0c) + fVar148 * fVar91;
          auVar64._4_4_ =
               (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) + fVar149 * fVar91;
          auVar64._8_4_ = fVar142 * fVar91 + 0.0;
          auVar64._12_4_ = fVar143 * fVar91 + 0.0;
          uVar22 = vmovlps_avx(auVar64);
          *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
          *(float *)(param_1 + 0x443b14) = fVar132 * fVar91 + *(float *)(param_1 + 0x443b14);
          cVar27 = '\0';
          auVar127 = ZEXT464(param_2);
          cVar15 = param_3[10];
        }
        goto joined_r0x000180184383;
      }
      if (bVar26 == false) {
        cVar27 = '\x01';
        bVar26 = false;
        goto LAB_180184390;
      }
      *(float *)(param_1 + 0x443b14) = fVar91 * -0.2 + *(float *)(param_1 + 0x443b14);
      bVar26 = true;
      cVar28 = '\x01';
      cVar27 = '\x01';
      if (param_3[10] != '\0') goto LAB_180184765;
LAB_18018439a:
      cVar15 = param_3[9];
    }
    if (cVar15 != '\0') {
      if (cVar28 == '\0') {
LAB_180184439:
        if ((uVar21 & 4) == 0) {
          if (((sVar18 != 0x78) || ((uVar21 & 2) != 0)) || (0.0 < fVar36)) {
LAB_180184463:
            auVar103 = vinsertps_avx(auVar48,auVar76,0x10);
            auVar60._0_4_ = auVar103._0_4_ * -0.0;
            auVar60._4_4_ = auVar103._4_4_ * 0.0;
            auVar60._8_4_ = auVar103._8_4_ * 0.0;
            auVar60._12_4_ = auVar103._12_4_ * 0.0;
            auVar103 = vinsertps_avx(auVar76,auVar48,0x1c);
            auVar103 = vsubps_avx(auVar60,auVar103);
            auVar61._0_4_ = fVar91 * (auVar103._0_4_ + 0.0);
            auVar61._4_4_ = fVar91 * (auVar103._4_4_ + 0.0);
            auVar61._8_4_ = fVar91 * (auVar103._8_4_ + 0.0);
            auVar61._12_4_ = fVar91 * (auVar103._12_4_ + 0.0);
            auVar124._8_8_ = 0;
            auVar124._0_8_ = *(ulonglong *)(param_1 + 0x443b0c);
            auVar103 = vsubps_avx(auVar124,auVar61);
            uVar22 = vmovlps_avx(auVar103);
            *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
            *(float *)(param_1 + 0x443b14) = fVar91 * -0.0 + *(float *)(param_1 + 0x443b14);
          }
          cVar28 = '\0';
        }
        else {
          if (sVar18 == 0x79) goto LAB_180184463;
          fVar148 = 0.0;
          fVar149 = 0.0;
          fVar142 = 0.0;
          fVar143 = 0.0;
          auVar63._0_4_ = auVar104._0_4_ * 0.0;
          auVar63._4_4_ = auVar104._4_4_ * 0.0;
          auVar63._8_4_ = auVar104._8_4_ * 0.0;
          auVar63._12_4_ = auVar104._12_4_ * 0.0;
          auVar103 = vsubps_avx(auVar63,auVar96);
          fVar136 = fVar34 * 0.0 + auVar103._0_4_;
          fVar137 = fVar83 * 0.0 + auVar103._4_4_;
          fVar145 = fVar84 * 0.0 + auVar103._8_4_;
          fVar147 = fVar85 * 0.0 + auVar103._12_4_;
          fVar132 = 0.0;
          fVar92 = fVar37 * 0.0 + fVar35 * 0.0;
          auVar119._0_4_ = fVar136 * fVar136;
          auVar119._4_4_ = fVar137 * fVar137;
          auVar119._8_4_ = fVar145 * fVar145;
          auVar119._12_4_ = fVar147 * fVar147;
          auVar103 = vmovshdup_avx(auVar119);
          fVar93 = fVar136 * fVar136 + auVar103._0_4_;
          fVar111 = fVar93 + fVar92 * fVar92;
          if (0.0001 < fVar111) {
            fVar132 = -fVar92;
            fVar10 = fVar111;
            if (fVar132 < fVar92) {
              auVar103 = vcmpss_avx(ZEXT416((uint)fVar92),ZEXT416(0x3f400000),6);
              fVar132 = (float)((uint)((fVar92 + -0.75) * -4.0) & auVar103._0_4_);
              fVar10 = fVar93 + fVar132 * fVar132;
            }
            fVar148 = -fVar136;
            fVar149 = -fVar137;
            fVar142 = -fVar145;
            fVar143 = -fVar147;
            if (0.0001 < fVar10) {
              fVar111 = SQRT(fVar111);
              fVar92 = 1.0 / SQRT(fVar10);
              fVar148 = fVar111 * fVar92 * -fVar136;
              fVar149 = fVar111 * fVar92 * -fVar137;
              fVar142 = fVar111 * fVar92 * fVar142;
              fVar143 = fVar111 * fVar92 * fVar143;
              fVar132 = fVar111 * fVar132 * fVar92;
            }
          }
          auVar67._0_4_ = (float)*(undefined8 *)(param_1 + 0x443b0c) + fVar148 * fVar91;
          auVar67._4_4_ =
               (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) + fVar149 * fVar91;
          auVar67._8_4_ = fVar142 * fVar91 + 0.0;
          auVar67._12_4_ = fVar143 * fVar91 + 0.0;
          uVar22 = vmovlps_avx(auVar67);
          *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
          *(float *)(param_1 + 0x443b14) = fVar132 * fVar91 + *(float *)(param_1 + 0x443b14);
          cVar28 = '\0';
          auVar127 = ZEXT1664(auVar127._0_16_);
        }
      }
      else if (bVar26 == false) {
        cVar28 = '\x01';
        bVar26 = false;
      }
      else {
        fVar92 = *(float *)(param_1 + 0x4555dc) * 0.0;
        auVar103 = vinsertps_avx(ZEXT416((uint)(*(float *)(param_1 + 0x4555d8) - fVar92)),
                                 ZEXT416((uint)(fVar92 - *(float *)(param_1 + 0x4555d4))),0x10);
        fVar92 = fVar91 * 0.2;
        auVar117._0_4_ = (float)*(undefined8 *)(param_1 + 0x443b0c) + auVar103._0_4_ * fVar92;
        auVar117._4_4_ =
             (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) +
             auVar103._4_4_ * fVar92;
        auVar117._8_4_ = auVar103._8_4_ * fVar92 + 0.0;
        auVar117._12_4_ = auVar103._12_4_ * fVar92 + 0.0;
        uVar22 = vmovlps_avx(auVar117);
        *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
        *(float *)(param_1 + 0x443b14) =
             fVar92 * (*(float *)(param_1 + 0x4555d4) * 0.0 + *(float *)(param_1 + 0x4555d8) * -0.0)
             + *(float *)(param_1 + 0x443b14);
        bVar26 = true;
        cVar28 = '\x01';
        bVar33 = bVar14;
      }
    }
    fVar93 = *(float *)(param_3 + 0x3c);
    fVar92 = *(float *)(param_3 + 0x40);
    if (fVar93 * fVar93 + fVar92 * fVar92 <= 0.0) {
LAB_180184da4:
      uVar21 = *(uint *)(param_1 + 0x4442a0);
      goto joined_r0x000180184df0;
    }
    if (cVar28 == '\0') {
LAB_180184ba1:
      if ((uVar21 & 4) == 0) {
        if (((sVar18 != 0x78) || ((uVar21 & 2) != 0)) || (0.0 < fVar36)) {
LAB_180184bcf:
          auVar70._0_4_ = -fVar92;
          auVar70._4_4_ = 0x80000000;
          auVar70._8_4_ = 0x80000000;
          auVar70._12_4_ = 0x80000000;
          auVar103 = vinsertps_avx(auVar48,auVar76,0x10);
          auVar46 = vinsertps_avx(ZEXT416((uint)fVar92),auVar70,0x10);
          auVar71._0_4_ = auVar103._0_4_ * auVar46._0_4_;
          auVar71._4_4_ = auVar103._4_4_ * auVar46._4_4_;
          auVar71._8_4_ = auVar103._8_4_ * auVar46._8_4_;
          auVar71._12_4_ = auVar103._12_4_ * auVar46._12_4_;
          auVar103 = vshufps_avx(auVar103,auVar103,0xe1);
          auVar87._0_4_ = auVar103._0_4_ * fVar93;
          auVar87._4_4_ = auVar103._4_4_ * fVar93;
          auVar87._8_4_ = auVar103._8_4_ * fVar93;
          auVar87._12_4_ = auVar103._12_4_ * fVar93;
          auVar103 = vsubps_avx(auVar71,auVar87);
          auVar72._0_4_ =
               fVar91 * (auVar103._0_4_ + 0.0) + (float)*(undefined8 *)(param_1 + 0x443b0c);
          auVar72._4_4_ =
               fVar91 * (auVar103._4_4_ + 0.0) +
               (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20);
          auVar72._8_4_ = fVar91 * (auVar103._8_4_ + 0.0) + 0.0;
          auVar72._12_4_ = fVar91 * (auVar103._12_4_ + 0.0) + 0.0;
          uVar22 = vmovlps_avx(auVar72);
          *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
          *(float *)(param_1 + 0x443b14) =
               fVar91 * (fVar92 * -0.0 + fVar93 * -0.0 + 0.0) + *(float *)(param_1 + 0x443b14);
          if (0.25 <= *(float *)(param_3 + 0x3c) * *(float *)(param_3 + 0x3c) +
                      *(float *)(param_3 + 0x40) * *(float *)(param_3 + 0x40)) {
            uVar21 = uVar21 | 0x20;
          }
          else {
            uVar21 = uVar21 & 0xffffffdf;
          }
          *(uint *)(param_1 + 0x443b30) = uVar21;
          uVar21 = *(uint *)(param_1 + 0x4442a0);
          goto joined_r0x000180184c84;
        }
      }
      else {
        if (sVar18 == 0x79) goto LAB_180184bcf;
        fVar93 = -fVar93;
        auVar105._0_4_ = auVar104._0_4_ * fVar92;
        auVar105._4_4_ = auVar104._4_4_ * fVar92;
        auVar105._8_4_ = auVar104._8_4_ * fVar92;
        auVar105._12_4_ = auVar104._12_4_ * fVar92;
        auVar98._0_4_ = auVar96._0_4_ * fVar93;
        auVar98._4_4_ = auVar96._4_4_ * fVar93;
        auVar98._8_4_ = auVar96._8_4_ * fVar93;
        auVar98._12_4_ = auVar96._12_4_ * fVar93;
        auVar103 = vsubps_avx(auVar98,auVar105);
        auVar88._0_4_ = fVar34 * 0.0 + auVar103._0_4_;
        auVar88._4_4_ = fVar83 * 0.0 + auVar103._4_4_;
        auVar88._8_4_ = fVar84 * 0.0 + auVar103._8_4_;
        auVar88._12_4_ = fVar85 * 0.0 + auVar103._12_4_;
        fVar37 = fVar37 * 0.0 + (fVar93 * 0.0 - fVar92 * fVar35);
        auVar80._0_4_ = auVar88._0_4_ * auVar88._0_4_;
        auVar80._4_4_ = auVar88._4_4_ * auVar88._4_4_;
        auVar80._8_4_ = auVar88._8_4_ * auVar88._8_4_;
        auVar80._12_4_ = auVar88._12_4_ * auVar88._12_4_;
        auVar103 = vmovshdup_avx(auVar80);
        fVar35 = auVar88._0_4_ * auVar88._0_4_ + auVar103._0_4_;
        fVar34 = fVar37 * fVar37 + fVar35;
        auVar99 = SUB6416(ZEXT464(0),0) << 0x20;
        fVar83 = 0.0;
        if (0.0001 < fVar34) {
          fVar84 = fVar34;
          if (fVar37 < 0.0) {
            auVar103 = vcmpss_avx(SUB6416(ZEXT464(0xbf400000),0),ZEXT416((uint)fVar37),6);
            fVar37 = (float)(auVar103._0_4_ & (uint)((-0.75 - fVar37) * -4.0));
            fVar84 = fVar37 * fVar37 + fVar35;
          }
          auVar99 = auVar88;
          fVar83 = fVar37;
          if (0.0001 < fVar84) {
            fVar34 = SQRT(fVar34);
            fVar35 = 1.0 / SQRT(fVar84);
            auVar99._0_4_ = fVar34 * auVar88._0_4_ * fVar35;
            auVar99._4_4_ = fVar34 * auVar88._4_4_ * fVar35;
            auVar99._8_4_ = fVar34 * auVar88._8_4_ * fVar35;
            auVar99._12_4_ = fVar34 * auVar88._12_4_ * fVar35;
            fVar83 = fVar34 * fVar37 * fVar35;
          }
        }
        auVar73._0_4_ = fVar91 * auVar99._0_4_ + (float)*(undefined8 *)(param_1 + 0x443b0c);
        auVar73._4_4_ =
             fVar91 * auVar99._4_4_ +
             (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20);
        auVar73._8_4_ = fVar91 * auVar99._8_4_ + 0.0;
        auVar73._12_4_ = fVar91 * auVar99._12_4_ + 0.0;
        uVar22 = vmovlps_avx(auVar73);
        *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
        *(float *)(param_1 + 0x443b14) = fVar91 * fVar83 + *(float *)(param_1 + 0x443b14);
      }
      goto LAB_180184da4;
    }
    if (bVar26 == false) goto LAB_180184da4;
    auVar68._0_4_ = -fVar93;
    auVar68._4_4_ = 0x80000000;
    auVar68._8_4_ = 0x80000000;
    auVar68._12_4_ = 0x80000000;
    fVar35 = fVar91 * 0.2;
    uVar2 = *(ulonglong *)(param_1 + 0x4555d8);
    auVar97._8_8_ = 0;
    auVar97._0_8_ = uVar2;
    auVar46 = vinsertps_avx(SUB6416(ZEXT464(0x80000000),0),ZEXT416((uint)fVar93),0x10);
    auVar103 = vmovshdup_avx(auVar97);
    auVar47 = vinsertps_avx(auVar103,ZEXT416((uint)*(float *)(param_1 + 0x4555d4)),0x10);
    auVar103 = vblendps_avx(ZEXT816(0) << 0x20,auVar68,1);
    auVar69._0_4_ =
         (float)*(undefined8 *)(param_1 + 0x443b0c) +
         fVar35 * ((float)uVar2 * auVar103._0_4_ + auVar46._0_4_ * auVar47._0_4_);
    auVar69._4_4_ =
         (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) +
         fVar35 * ((float)(uVar2 >> 0x20) * auVar103._4_4_ + auVar46._4_4_ * auVar47._4_4_);
    auVar69._8_4_ = fVar35 * (auVar103._8_4_ * 0.0 + auVar46._8_4_ * auVar47._8_4_) + 0.0;
    auVar69._12_4_ = fVar35 * (auVar103._12_4_ * 0.0 + auVar46._12_4_ * auVar47._12_4_) + 0.0;
    uVar22 = vmovlps_avx(auVar69);
    *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
    fVar37 = fVar35 * (*(float *)(param_1 + 0x4555d4) * 0.0 + (float)uVar2 * -0.0) +
             *(float *)(param_1 + 0x443b14);
    *(float *)(param_1 + 0x443b14) = fVar37;
    *(float *)(param_1 + 0x443b14) = fVar35 * *(float *)(param_3 + 0x40) + fVar37;
    uVar21 = *(uint *)(param_1 + 0x4442a0);
    bVar33 = bVar14;
joined_r0x000180184c84:
    if (uVar21 != 0) goto LAB_180184dae;
LAB_180184df2:
    fVar37 = 0.0;
    if (!bVar33) goto LAB_180184ea0;
LAB_180184dff:
    if (((auVar127._0_4_ <= 0.0) ||
        (*(float *)(param_1 + 0x443b14) * *(float *)(param_1 + 0x443b14) +
         *(float *)(param_1 + 0x443b0c) * *(float *)(param_1 + 0x443b0c) +
         *(float *)(param_1 + 0x443b10) * *(float *)(param_1 + 0x443b10) <= 0.0001)) ||
       (fVar36 <= 0.0)) goto LAB_180184ea0;
    auVar103 = ZEXT416((uint)(fVar37 * -0.01 + 1.0));
    auVar46 = vmaxss_avx(ZEXT816(0),auVar103);
    auVar103 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar103,1);
    auVar100._8_4_ = 0x3f800000;
    auVar100._0_8_ = 0x3f8000003f800000;
    auVar100._12_4_ = 0x3f800000;
    auVar103 = vblendvps_avx(auVar46,auVar100,auVar103);
    fVar36 = auVar127._0_4_ * -0.00025 * auVar103._0_4_ + fVar36;
    *(float *)(param_1 + 0x443b60) = fVar36;
    if (0.0 < fVar36) goto LAB_180184ea0;
    *(undefined4 *)(param_1 + 0x443b60) = 0xbf800000;
    *(undefined2 *)(param_1 + 0x443b40) = 0;
    *(undefined8 *)(param_1 + 0x443b0c) = 0;
    *(undefined4 *)(param_1 + 0x443b14) = 0;
    *(byte *)(param_1 + 0x443b30) = *(byte *)(param_1 + 0x443b30) & 0xdf;
LAB_180184fff:
    sVar18 = 0;
  }
  else {
    fVar36 = *(float *)(param_1 + 0x443b60);
    bVar26 = 0.0 < fVar36;
    if (param_3[7] != '\0') {
      uVar21 = *(uint *)(param_1 + 0x443b30);
      if ((uVar21 & 4) == 0) {
        bVar25 = (byte)((uVar21 & 2) >> 1) | sVar18 != 0x78;
        bVar33 = false;
        if ((bVar25 | 0.0 < fVar36) != 1) {
          cVar27 = '\0';
          bVar26 = false;
          bVar33 = false;
          cVar15 = param_3[8];
          bVar13 = bVar33;
          goto joined_r0x00018018413a;
        }
        bVar26 = (bool)(bVar25 ^ 1 | 0.0 < fVar36);
      }
      else {
        bVar14 = false;
        bVar33 = false;
        if (sVar18 != 0x79) goto LAB_180183ff6;
      }
LAB_1801840d2:
      auVar55._0_8_ = auVar129._0_8_ ^ 0x8000000080000000;
      auVar55._8_4_ = auVar129._8_4_ ^ 0x80000000;
      auVar55._12_4_ = auVar129._12_4_ ^ 0x80000000;
      auVar103 = vinsertps_avx(auVar76,auVar48,0x10);
      auVar46 = vunpcklps_avx(auVar48,auVar55);
      auVar56._0_4_ =
           (float)*(undefined8 *)(param_1 + 0x443b0c) +
           fVar91 * (auVar103._0_4_ * 0.0 + auVar46._0_4_ + 0.0);
      auVar56._4_4_ =
           (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) +
           fVar91 * (auVar103._4_4_ * 0.0 + auVar46._4_4_ + 0.0);
      auVar56._8_4_ = fVar91 * (auVar103._8_4_ * 0.0 + auVar46._8_4_ + 0.0) + 0.0;
      auVar56._12_4_ = fVar91 * (auVar103._12_4_ * 0.0 + auVar46._12_4_ + 0.0) + 0.0;
      uVar22 = vmovlps_avx(auVar56);
      *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
      *(float *)(param_1 + 0x443b14) = fVar91 * 0.0 + *(float *)(param_1 + 0x443b14);
      cVar15 = param_3[8];
      bVar14 = bVar33;
joined_r0x00018018413a:
      cVar27 = '\0';
      bVar13 = false;
      bVar33 = bVar14;
      goto joined_r0x00018018413a;
    }
    if (param_3[8] == '\x01') {
      uVar21 = *(uint *)(param_1 + 0x443b30);
      bVar33 = false;
      bVar13 = false;
      goto LAB_1801842f0;
    }
    if (param_3[10] == '\x01') {
      uVar21 = *(uint *)(param_1 + 0x443b30);
      bVar14 = false;
      bVar33 = false;
      goto LAB_180184808;
    }
    if (param_3[9] == '\x01') {
      uVar21 = *(uint *)(param_1 + 0x443b30);
      bVar14 = false;
      bVar33 = false;
      goto LAB_180184439;
    }
    fVar93 = *(float *)(param_3 + 0x3c);
    fVar92 = *(float *)(param_3 + 0x40);
    if (0.0 < fVar93 * fVar93 + fVar92 * fVar92) {
      uVar21 = *(uint *)(param_1 + 0x443b30);
      bVar33 = false;
      goto LAB_180184ba1;
    }
    bVar33 = false;
    uVar21 = *(uint *)(param_1 + 0x4442a0);
joined_r0x000180184df0:
    if (uVar21 == 0) goto LAB_180184df2;
LAB_180184dae:
    uVar16 = 0x15;
    if (uVar21 < 0x15) {
      uVar16 = uVar21;
    }
    fVar37 = ((float)(int)(uVar16 - 1) / 20.0) * 40.0 + 0.0;
    if (bVar33) goto LAB_180184dff;
LAB_180184ea0:
    if ((!(bool)(bVar32 | fVar36 < 0.25)) && (*(float *)(param_1 + 0x443b44) <= 0.0)) {
      auVar12._8_8_ = uStack_190;
      auVar12._0_8_ = CONCAT44(uStack_194,local_198);
      auVar81._0_8_ = CONCAT44(uStack_194,local_198) ^ 0x8000000080000000;
      auVar81._8_4_ = (uint)uStack_190 ^ 0x80000000;
      auVar81._12_4_ = (uint)((ulonglong)uStack_190 >> 0x20) ^ 0x80000000;
      auVar11._8_8_ = uStack_1b0;
      auVar11._0_8_ = local_1b8;
      auVar103 = vinsertps_avx(auVar11,auVar12,0x10);
      auVar46 = vinsertps_avx(auVar81,auVar11,0x1c);
      auVar82._0_4_ = auVar103._0_4_ * 0.0 + auVar46._0_4_ + 0.0;
      auVar82._4_4_ = auVar103._4_4_ * 0.0 + auVar46._4_4_ + 0.0;
      auVar82._8_4_ = auVar103._8_4_ * 0.0 + auVar46._8_4_ + 0.0;
      auVar82._12_4_ = auVar103._12_4_ * 0.0 + auVar46._12_4_ + 0.0;
      *(undefined2 *)(param_1 + 0x443b40) = 0;
      uVar2 = *(ulonglong *)(param_1 + 0x443b0c);
      auVar89._8_8_ = 0;
      auVar89._0_8_ = uVar2;
      fVar37 = (float)uVar2;
      auVar101._0_4_ = fVar37 * fVar37;
      fVar35 = (float)(uVar2 >> 0x20);
      auVar101._4_4_ = fVar35 * fVar35;
      auVar101._8_8_ = 0;
      auVar103 = vmovshdup_avx(auVar101);
      bVar32 = 0.0001 < fVar37 * fVar37 + auVar103._0_4_;
      auVar102[1] = bVar32;
      auVar102[0] = bVar32;
      auVar102[2] = bVar32;
      auVar102[3] = bVar32;
      auVar102[4] = bVar32;
      auVar102[5] = bVar32;
      auVar102[6] = bVar32;
      auVar102[7] = bVar32;
      auVar102[8] = bVar32;
      auVar102[9] = bVar32;
      auVar102[10] = bVar32;
      auVar102[0xb] = bVar32;
      auVar102[0xc] = bVar32;
      auVar102[0xd] = bVar32;
      auVar102[0xe] = bVar32;
      auVar102[0xf] = bVar32;
      auVar103 = vpslld_avx(auVar102,0x1f);
      auVar103 = vblendvps_avx(auVar82,auVar89,auVar103);
      fVar35 = auVar103._0_4_;
      auVar90._0_4_ = fVar35 * fVar35;
      fVar34 = auVar103._4_4_;
      auVar90._4_4_ = fVar34 * fVar34;
      fVar83 = auVar103._8_4_;
      auVar90._8_4_ = fVar83 * fVar83;
      fVar84 = auVar103._12_4_;
      auVar90._12_4_ = fVar84 * fVar84;
      auVar103 = vmovshdup_avx(auVar90);
      fVar37 = fVar35 * fVar35 + auVar103._0_4_;
      if (0.0 < fVar37) {
        fVar37 = 1.0 / SQRT(fVar37);
        auVar74._0_4_ = fVar35 * fVar37 * 15.0 + 0.0;
        auVar74._4_4_ = fVar34 * fVar37 * 15.0 + 0.0;
        auVar74._8_4_ = fVar83 * fVar37 * 15.0 + 0.0;
        auVar74._12_4_ = fVar84 * fVar37 * 15.0 + 0.0;
        uVar22 = vmovlps_avx(auVar74);
        *(undefined8 *)(param_1 + 0x443af0) = uVar22;
        *(float *)(param_1 + 0x443af8) = fVar37 * 0.0 * 15.0 + 5.0;
        *(undefined4 *)(param_1 + 0x443b44) = 0x44160000;
        *(float *)(param_1 + 0x443b60) = fVar36 + -0.25;
      }
      goto LAB_180184fff;
    }
  }
  uVar21 = *(uint *)(param_1 + 0x443b30);
  uVar16 = uVar21 & 8;
  bVar23 = uVar16 == 0 & (byte)uVar21 >> 2;
  bVar25 = param_3[0xb];
  if (((bVar25 == 1) && (bVar23 == 0)) && ((DAT_180601ddc & 1) == 0)) {
    if (sVar18 == 0x33) {
      local_198 = (float)((uint)local_198 & 0xffffff00);
      fVar37 = *(float *)(param_1 + 0x443b58);
      uVar130 = *(undefined4 *)(param_1 + 0x443b34);
      uVar7 = *(undefined4 *)(param_1 + 0x443ad0);
      lVar30 = param_1 + 0x455458;
      lVar20 = param_1 + 0x4441d8;
      local_180 = CONCAT44(local_180._4_4_,*(undefined4 *)(param_1 + 0x443abc));
      uVar3 = *(undefined1 *)(param_1 + 0x443aba);
      uVar4 = *(undefined1 *)(param_1 + 0x443ab8);
      uVar5 = *(undefined1 *)(param_1 + 0x443ab9);
      local_1a8._0_8_ = lVar20;
      local_1b8 = lVar31;
      fVar35 = (float)FUN_1800dca70(0x33,uVar4,uVar5,uVar3,*(undefined4 *)(param_1 + 0x443abc),
                                    lVar20,lVar30,uVar7,uVar130);
      uVar8 = (undefined4)local_180;
      fVar36 = (float)FUN_1800dce60(0x33,uVar4,uVar5,uVar3,(undefined4)local_180,lVar20,lVar30,uVar7
                                    ,uVar130);
      fVar35 = fVar35 + fVar36;
      fVar34 = (float)FUN_1800dd140(0x33,uVar4,uVar5,uVar3,uVar8,local_1a8._0_8_,lVar30,uVar7,
                                    uVar130);
      fVar91 = auVar128._0_4_;
      fVar36 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar21 & 0x40100000) == 0) * 4);
      if ((uVar21 & 0x8000000) != 0) {
        fVar36 = fVar36 * 0.6;
      }
      lVar31 = local_1b8;
      bVar23 = local_198._0_1_;
      if (fVar37 <= (fVar35 + fVar34) / fVar36) {
        bVar25 = param_3[0xb];
        goto LAB_1801854f7;
      }
      sVar18 = *(short *)(param_1 + 0x443b40);
      pcVar24 = sinf_exref;
      pcVar29 = cosf_exref;
    }
    if ((sVar18 == 0x7a) &&
       (*(undefined2 *)(param_1 + 0x443b40) = 0, (*(byte *)(param_1 + 0x443b30) & 0x10) != 0)) {
      fVar37 = *(float *)(param_1 + 0x4555dc) * 15.0;
      auVar75._0_4_ = (float)*(undefined8 *)(param_1 + 0x4555d4) * 15.0;
      auVar75._4_4_ = (float)((ulonglong)*(undefined8 *)(param_1 + 0x4555d4) >> 0x20) * 15.0;
      auVar75._8_8_ = 0;
      uVar22 = vmovlps_avx(auVar75);
      *(undefined8 *)(param_1 + 0x443af0) = uVar22;
      *(float *)(param_1 + 0x443af8) = fVar37;
      uVar22 = vmovlps_avx(auVar75);
      *(undefined8 *)(param_1 + 0x443b0c) = uVar22;
      *(float *)(param_1 + 0x443b14) = fVar37;
      *(undefined4 *)(param_1 + 0x443b44) = 0x44160000;
      fVar37 = *(float *)(param_1 + 0x443b2c);
      fVar84 = 180.0;
      fVar36 = fVar37 + 180.0;
      fVar34 = 3.1415927;
      fVar35 = (fVar37 / 180.0) * 3.1415927;
      auVar135 = ZEXT464((uint)fVar35);
      fVar35 = (float)(*pcVar24)(fVar35);
      fVar83 = (float)(*pcVar29)(auVar135._0_8_);
      fVar34 = fVar34 * (fVar36 / fVar84);
      auVar135 = ZEXT464((uint)fVar34);
      fVar34 = (float)(*pcVar24)(fVar34);
      fVar84 = (float)(*pcVar29)(auVar135._0_8_);
      if (-0.9 <= fVar83 * fVar84 + fVar34 * fVar35) {
        auVar103 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),
                              ZEXT416((uint)(fVar83 * fVar34 - fVar35 * fVar84)));
        auVar103 = vmaxss_avx(SUB6416(ZEXT464(0xbf800000),0),auVar103);
        fVar36 = asinf(auVar103._0_4_);
        fVar36 = fVar37 + fVar36 * 57.295776;
      }
      *(float *)(param_1 + 0x443b2c) = fVar36;
      *(undefined4 *)(param_1 + 0x443b60) = 0xbf800000;
    }
    fVar91 = auVar128._0_4_;
    DAT_180601dd8 = auVar127._0_4_ + DAT_180601dd8;
    bVar25 = param_3[0xb];
    DAT_180601ddc = bVar25;
    if ((((0.0 < DAT_180601dd8) && (DAT_180601dd8 < 200.0)) &&
        ((uVar21 = *(uint *)(param_1 + 0x443b30), (uVar21 & 2) != 0 || uVar16 != 0 ||
         ((*(float *)(param_1 + 0x443b44) != 0.0 || (NAN(*(float *)(param_1 + 0x443b44)))))))) &&
       ((uVar16 != 0 || (*(float *)(param_1 + 0x443af8) <= 0.0)))) {
      uVar6 = *(ushort *)(param_1 + 0x443b40);
      uVar130 = 0x40a00000;
      if (uVar6 - 0x86 < 2) {
        local_198 = (float)CONCAT31(local_198._1_3_,bVar23);
        fVar37 = *(float *)(param_1 + 0x443b58);
        uVar7 = *(undefined4 *)(param_1 + 0x443b34);
        uVar8 = *(undefined4 *)(param_1 + 0x443ad0);
        lVar30 = param_1 + 0x455458;
        local_180 = param_1 + 0x4441d8;
        uVar9 = *(undefined4 *)(param_1 + 0x443abc);
        uVar3 = *(undefined1 *)(param_1 + 0x443aba);
        uVar4 = *(undefined1 *)(param_1 + 0x443ab8);
        uVar5 = *(undefined1 *)(param_1 + 0x443ab9);
        local_1a8._0_4_ = uVar8;
        uVar130 = 0x40a00000;
        local_1b8 = lVar31;
        fVar35 = (float)FUN_1800dca70(uVar6,uVar4,uVar5,uVar3,uVar9,local_180,lVar30,uVar8,uVar7);
        lVar31 = local_180;
        fVar36 = (float)FUN_1800dce60(uVar6,uVar4,uVar5,uVar3,uVar9,local_180,lVar30,uVar8,uVar7);
        fVar35 = fVar35 + fVar36;
        fVar34 = (float)FUN_1800dd140(uVar6,uVar4,uVar5,uVar3,uVar9,lVar31,lVar30,local_1a8._0_4_,
                                      uVar7);
        fVar91 = auVar128._0_4_;
        fVar36 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar21 & 0x40100000) == 0) * 4);
        if ((uVar21 & 0x8000000) != 0) {
          fVar36 = fVar36 * 0.6;
        }
        lVar31 = local_1b8;
        bVar23 = local_198._0_1_;
        if ((fVar35 + fVar34) / fVar36 <= fVar37) {
LAB_1801857c0:
          uVar130 = 0x41200000;
        }
      }
      else if (uVar6 != 0x53) goto LAB_1801857c0;
      *(undefined4 *)(param_1 + 0x443af8) = uVar130;
      DAT_180601de0 = 100.0;
      bVar25 = param_3[0xb];
    }
  }
  else {
LAB_1801854f7:
    DAT_180601dd8 = 0.0;
    DAT_180601ddc = bVar25;
  }
  fVar36 = auVar127._0_4_;
  uVar6 = *(ushort *)(param_1 + 0x443b40);
  fVar37 = *(float *)(param_1 + 0x443af8);
  if ((((bVar25 & bVar23) == 1) && (uVar6 != 0x79)) && (fVar37 < 10.0)) {
    *(float *)(param_1 + 0x443b14) = fVar91 * 0.5 + *(float *)(param_1 + 0x443b14);
  }
  auVar110._0_12_ = ZEXT812(0);
  auVar110._12_4_ = 0;
  auVar128 = ZEXT1664(auVar110);
  if ((0.0 < DAT_180601de0) && (bVar23 == 0 && param_3[0xb] == '\x01')) {
    if (uVar6 - 0x86 < 2) {
      fVar37 = *(float *)(param_1 + 0x443b58);
      local_198 = *(float *)(param_1 + 0x443b30);
      uVar130 = *(undefined4 *)(param_1 + 0x443b34);
      uVar7 = *(undefined4 *)(param_1 + 0x443ad0);
      lVar30 = param_1 + 0x455458;
      lVar20 = param_1 + 0x4441d8;
      uVar8 = *(undefined4 *)(param_1 + 0x443abc);
      uVar3 = *(undefined1 *)(param_1 + 0x443aba);
      uVar4 = *(undefined1 *)(param_1 + 0x443ab8);
      uVar5 = *(undefined1 *)(param_1 + 0x443ab9);
      local_1a8._0_4_ = uVar7;
      local_1b8 = lVar31;
      fVar34 = (float)FUN_1800dca70(uVar6,uVar4,uVar5,uVar3,uVar8,lVar20,lVar30,uVar7,uVar130);
      fVar36 = (float)FUN_1800dce60(uVar6,uVar4,uVar5,uVar3,uVar8,lVar20,lVar30,uVar7,uVar130);
      fVar34 = fVar34 + fVar36;
      fVar83 = (float)FUN_1800dd140(uVar6,uVar4,uVar5,uVar3,uVar8,lVar20,lVar30,local_1a8._0_4_,
                                    uVar130);
      auVar110 = auVar128._0_16_;
      fVar36 = auVar127._0_4_;
      fVar35 = *(float *)(&DAT_1804ea330 + (ulonglong)(((uint)local_198 & 0x40100000) == 0) * 4);
      if (((uint)local_198 & 0x8000000) != 0) {
        fVar35 = fVar35 * 0.6;
      }
      lVar31 = local_1b8;
      if (fVar37 < (fVar34 + fVar83) / fVar35) goto LAB_180185568;
      fVar37 = *(float *)(param_1 + 0x443af8);
    }
    else if (uVar6 == 0x53) goto LAB_180185568;
    if ((fVar37 < 10.0) &&
       (fVar37 = fVar36 * 80.0 + fVar37, *(float *)(param_1 + 0x443af8) = fVar37, 10.0 <= fVar37)) {
      *(undefined4 *)(param_1 + 0x443af8) = 0x41200000;
    }
  }
LAB_180185568:
  auVar103 = vmaxss_avx(auVar110,ZEXT416((uint)(DAT_180601de0 - fVar36)));
  DAT_180601de0 = auVar103._0_4_;
  FUN_1801383c0(lVar31,param_3[0xf]);
  return;
}



// ===== FUN_180153500 @ 180153500 =====

/* WARNING: Type propagation algorithm not settling */

void FUN_180153500(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined8 ******ppppppuVar7;
  undefined1 uVar8;
  char cVar9;
  short sVar10;
  undefined2 uVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint *puVar16;
  undefined8 *******pppppppuVar17;
  undefined1 (*pauVar18) [32];
  ulonglong uVar19;
  uint uVar20;
  void *pvVar21;
  undefined8 *******pppppppuVar22;
  undefined8 *puVar23;
  void *pvVar24;
  int iVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined1 *puVar29;
  longlong lVar30;
  undefined6 uVar31;
  int iVar32;
  ulonglong uVar33;
  size_t _Size;
  undefined1 (*pauVar34) [32];
  undefined8 uVar35;
  undefined4 uVar36;
  longlong lVar37;
  ulonglong uVar38;
  bool bVar39;
  int *piVar40;
  uint uVar41;
  longlong lVar42;
  char *_Size_00;
  undefined8 *puVar43;
  undefined8 *******_Src;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar57 [16];
  int iVar59;
  int iVar60;
  int iVar61;
  undefined1 auVar58 [64];
  undefined1 auVar62 [64];
  undefined1 auVar63 [64];
  undefined1 auVar64 [64];
  float fVar65;
  undefined1 auVar66 [64];
  undefined1 auVar67 [16];
  undefined1 auVar69 [64];
  undefined1 auVar70 [64];
  undefined8 in_stack_fffffffffffffbb8;
  undefined8 in_stack_fffffffffffffbc0;
  undefined4 uVar72;
  undefined8 **ppuVar71;
  undefined8 in_stack_fffffffffffffbc8;
  undefined4 uVar73;
  undefined8 in_stack_fffffffffffffbd0;
  undefined8 *local_408 [3];
  ulonglong local_3f0;
  undefined1 local_3e8 [16];
  undefined1 local_3d8 [16];
  undefined1 local_3c8 [16];
  int local_3b8;
  int iStack_3b4;
  int iStack_3b0;
  int iStack_3ac;
  int local_3a8;
  undefined8 *local_398 [3];
  ulonglong local_380;
  undefined8 *local_378 [3];
  ulonglong local_360;
  undefined8 *local_358 [3];
  ulonglong local_340;
  undefined1 *local_338;
  longlong local_330;
  longlong local_328;
  undefined8 local_320;
  longlong local_318;
  undefined8 local_310;
  undefined1 *local_308;
  undefined8 local_300;
  undefined1 *local_2f8;
  longlong local_2f0;
  undefined1 *local_2e8;
  undefined8 local_2e0;
  char *local_2d8;
  undefined8 local_2d0;
  undefined1 *local_2c8;
  undefined8 local_2c0;
  undefined1 *local_2b8;
  undefined8 local_2b0;
  undefined1 *local_2a8;
  undefined8 local_2a0;
  undefined1 *local_298;
  undefined8 local_290;
  undefined8 *local_288;
  undefined4 local_280;
  ulonglong local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 *local_238;
  longlong local_230;
  longlong local_228;
  undefined1 *local_220;
  undefined1 local_218 [32];
  undefined1 local_1f8 [32];
  undefined1 local_1d8 [32];
  undefined1 local_1b8 [32];
  longlong local_198;
  undefined8 *******local_190 [2];
  longlong lStack_180;
  ulonglong uStack_178;
  longlong local_170;
  undefined8 local_168;
  undefined4 uStack_160;
  undefined2 uStack_15c;
  undefined2 uStack_15a;
  undefined6 uStack_158;
  undefined2 uStack_152;
  undefined4 uStack_150;
  undefined2 uStack_14c;
  undefined8 local_138;
  undefined8 ******ppppppuStack_130;
  undefined8 ******ppppppuStack_128;
  undefined8 ******ppppppuStack_120;
  longlong local_118;
  undefined8 local_110;
  undefined1 local_108 [4];
  undefined1 auStack_104 [28];
  longlong local_e8;
  longlong local_d8;
  undefined8 local_d0;
  undefined1 auVar68 [64];
  
  uVar36 = (undefined4)((ulonglong)in_stack_fffffffffffffbb8 >> 0x20);
  uVar73 = (undefined4)((ulonglong)in_stack_fffffffffffffbc0 >> 0x20);
  local_d0 = 0xfffffffffffffffe;
  if (*(char *)(param_1 + 0x443a98) != '\x01') {
    return;
  }
  if ((*(byte *)(param_1 + 0x10087ec4) & 1) == 0) {
    return;
  }
  auVar58 = ZEXT1664(in_ZMM1._0_16_);
  local_118 = param_1 + 0x10088248;
  local_230 = param_3;
  iVar12 = _Mtx_lock();
  if (iVar12 != 0) goto LAB_180155b6f;
  if (*(int *)(param_1 + 0x10088294) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  uVar72 = *(undefined4 *)(param_1 + 0x101cb224);
  uVar8 = *(undefined1 *)(param_1 + 0x101cb228);
  uVar41 = *(uint *)(param_1 + 0x101cb22c);
  uVar3 = *(undefined4 *)(param_1 + 0x101cb230);
  uVar4 = *(undefined4 *)(param_1 + 0x101cb234);
  _Mtx_unlock(local_118);
  uVar47 = CONCAT44(uVar73,uVar4);
  uVar14 = (ulonglong)uVar41;
  FUN_180259ee0(param_1 + 0x12a89f0,uVar72,uVar8,uVar14,CONCAT44(uVar36,uVar3),uVar47);
  uVar36 = (undefined4)(uVar14 >> 0x20);
  auVar67 = auVar58._0_16_;
  auVar48._0_12_ = ZEXT812(0);
  auVar48._12_4_ = 0;
  local_1d8 = ZEXT1632(auVar48);
  local_218 = ZEXT1632(auVar48);
  local_198 = 0;
  local_1f8 = local_218;
  local_1b8 = local_1d8;
  if ((*(byte *)(param_1 + 0x101b5c4c) & 1) == 0) {
LAB_1801536e7:
    auVar58 = ZEXT1664(auVar67);
    fVar44 = (float)FUN_1801b2f00(param_1 + 0x443838,*(undefined4 *)(param_1 + 0x443adc),
                                  *(undefined4 *)(param_1 + 0x443ae4));
    fVar45 = (float)FUN_1801b3080(param_1 + 0x443838,*(undefined4 *)(param_1 + 0x443adc),
                                  *(undefined4 *)(param_1 + 0x443ae4));
    if (0xffffffffffffff7f < local_198 - 0x79U) {
      *(undefined8 *)(local_218 + local_198) = 0x20504d45542020;
      local_198 = local_198 + 7;
      uVar35 = CONCAT44(uVar36,(int)((1.0 - fVar44) * -20.0 + fVar44 * 50.0 + 0.5));
      iVar12 = FUN_1800a9720(&local_168,0x20,&DAT_18051e16f,uVar35);
      uVar36 = (undefined4)((ulonglong)uVar35 >> 0x20);
      lVar30 = (longlong)iVar12;
      if (0x7f < (ulonglong)(local_198 + lVar30)) {
LAB_180155b4a:
        puVar23 = &local_268;
        goto LAB_180155b58;
      }
      memcpy(local_218 + local_198,&local_168,(longlong)(iVar12 + 1));
      lVar1 = local_198 + lVar30;
      lVar30 = local_198 + lVar30;
      local_198 = lVar1;
      if (lVar30 - 0x77U < 0xffffffffffffff80) goto LAB_180155b3a;
      *(undefined8 *)(local_218 + lVar1) = 0x4d5548202043b0c2;
      *(undefined2 *)(local_218 + lVar1 + 8) = 0x20;
      local_198 = local_198 + 9;
      iVar12 = FUN_1800a9720(&local_168,0x20,&DAT_18051e16f,
                             CONCAT44(uVar36,(int)(fVar45 * 100.0 + 0.5)));
      lVar30 = (longlong)iVar12;
      if (0x7f < (ulonglong)(local_198 + lVar30)) goto LAB_180155b4a;
      puVar23 = &local_168;
      memcpy(local_218 + local_198,puVar23,(longlong)(iVar12 + 1));
      lVar1 = local_198 + lVar30;
      lVar30 = local_198 + lVar30;
      local_198 = lVar1;
      if (lVar30 - 0x7fU < 0xffffffffffffff80) goto LAB_180155b3a;
      *(undefined2 *)(local_218 + lVar1) = 0x25;
      local_330 = local_198 + 1;
      auVar67._8_4_ = 0x437f0000;
      auVar67._0_8_ = 0x437f0000437f0000;
      auVar67._12_4_ = 0x437f0000;
      auVar68 = ZEXT1664(auVar67);
      uVar35 = vmovlps_avx(auVar67);
      local_168._0_6_ = (undefined6)uVar35;
      local_168._6_2_ = (undefined2)((ulonglong)uVar35 >> 0x30);
      uStack_160 = 0x437f0000;
      local_338 = local_218;
      local_198 = local_330;
      FUN_1801b3200(param_1 + 0x58eaa48,&local_338,0xff,2,puVar23);
      uVar35 = vmovlps_avx(auVar68._0_16_);
      local_168._0_6_ = (undefined6)uVar35;
      local_168._6_2_ = (undefined2)((ulonglong)uVar35 >> 0x30);
      uStack_160 = 0x437f0000;
      local_320 = *(undefined8 *)(param_1 + 0x101d50c8);
      local_328 = param_1 + 0x101d50b8;
      FUN_1801b3200(param_1 + 0x594ecb8,&local_328,0,0,puVar23);
      uVar13 = _Query_perf_frequency();
      uVar14 = _Query_perf_counter();
      if (uVar13 == 10000000) {
        lVar30 = uVar14 * 100;
      }
      else if (uVar13 == 24000000) {
        lVar30 = (((longlong)uVar14 % 24000000) * 1000000000) / 24000000 +
                 ((longlong)uVar14 / 24000000) * 1000000000;
      }
      else {
        if ((uVar14 | uVar13) >> 0x20 == 0) {
          uVar26 = (uVar14 & 0xffffffff) / (uVar13 & 0xffffffff);
          uVar14 = (uVar14 & 0xffffffff) % (uVar13 & 0xffffffff);
        }
        else {
          uVar26 = (longlong)uVar14 / (longlong)uVar13;
          uVar14 = (longlong)uVar14 % (longlong)uVar13;
        }
        uVar14 = uVar14 * 1000000000;
        if ((uVar13 | uVar14) >> 0x20 == 0) {
          uVar14 = (uVar14 & 0xffffffff) / (uVar13 & 0xffffffff);
        }
        else {
          uVar14 = (longlong)uVar14 / (longlong)uVar13;
        }
        lVar30 = uVar14 + uVar26 * 1000000000;
      }
      lVar1 = param_1 + 0x443a98;
      local_228 = param_1 + 0x9e4680;
      local_238 = (undefined8 *)(param_1 + 0x443ad8);
      uVar19 = lVar30 / 1000000;
      uVar14 = *(ulonglong *)(param_1 + 0x443ad8);
      uVar13 = *(ulonglong *)(param_1 + 0x443ae0);
      uVar26 = *(ulonglong *)(param_1 + 0x443ae8);
      lVar30 = 0x443a98;
      auVar66 = ZEXT464(0x2f800000);
      fVar44 = 256.0;
      do {
        if (((*(char *)(param_1 + lVar30) == '\x01') && (0.0 < *(float *)(param_1 + 0xd4 + lVar30)))
           && (*(char *)(param_1 + 0x11a9c + lVar30) == '\x04')) {
          uVar27 = *(ulonglong *)(param_1 + 0x40 + lVar30);
          uVar33 = uVar27 - uVar14;
          if (uVar27 < uVar14) {
            uVar33 = uVar14 - uVar27;
          }
          if (uVar33 < 0x1000000001) {
            uVar33 = *(ulonglong *)(param_1 + 0x48 + lVar30);
            uVar38 = uVar33 - uVar13;
            if (uVar33 < uVar13) {
              uVar38 = uVar13 - uVar33;
            }
            if (uVar38 < 0x1000000001) {
              uVar38 = *(ulonglong *)(param_1 + 0x50 + lVar30);
              uVar28 = uVar38 - uVar26;
              if (uVar38 < uVar26) {
                uVar28 = uVar26 - uVar38;
              }
              if ((uVar28 < 0x1000000001) &&
                 (fVar45 = (float)(longlong)(uVar14 - uVar27) * 2.3283064e-10,
                 fVar65 = (float)(longlong)(uVar13 - uVar33) * 2.3283064e-10,
                 fVar46 = (float)(longlong)(uVar26 - uVar38) * 2.3283064e-10,
                 fVar46 * fVar46 + fVar45 * fVar45 + fVar65 * fVar65 <= 256.0)) goto LAB_180153aee;
            }
          }
        }
        lVar30 = lVar30 + 0x121e0;
      } while (lVar30 != 0x699878);
      if (*(float *)(param_1 + 0x443b6c) <= 0.0) {
LAB_180153aee:
        *(ulonglong *)(param_1 + 0x101cb170) = uVar19;
        local_d8._0_4_ = (undefined4)CONCAT71((int7)(uVar14 >> 8),1);
      }
      else if (*(longlong *)(param_1 + 0x101cb170) == 0) {
        local_d8._0_4_ = 0;
      }
      else {
        uVar14 = *(longlong *)(param_1 + 0x101cb170) + 2000;
        local_d8._0_4_ = (undefined4)CONCAT71((int7)(uVar14 >> 8),uVar19 < uVar14);
      }
      local_170 = param_1 + 0x101d50b8;
      FUN_180157290(param_1);
      puVar43 = (undefined8 *)(param_1 + 0x101ba308);
      lVar30 = param_1 + 0x101d6ad0;
      local_110 = (int *)(param_1 + 0x5b44028);
      lVar42 = 0x101ba308;
      local_220 = local_218;
      fVar45 = 0.0;
      do {
        auVar5 = local_218;
        if (*(char *)((longlong)puVar43 + 0x49) == '\x01') {
          if (*(char *)(puVar43 + 9) == '\x01') {
            lVar15 = 0;
            do {
              if (((*(char *)(param_1 + 0x101e937c + lVar15) == '\x01') &&
                  (*(int *)(param_1 + 0x101e9370 + lVar15) == *(int *)((longlong)puVar43 + 0x3c)))
                 && ((*(int *)(param_1 + 0x101e9374 + lVar15) == *(int *)(puVar43 + 8) &&
                     ((*(short *)(param_1 + 0x101e9378 + lVar15) ==
                       *(short *)((longlong)puVar43 + 0x44) &&
                      (*(short *)(param_1 + 0x101e937a + lVar15) ==
                       *(short *)((longlong)puVar43 + 0x46))))))) {
                uVar26 = (ulonglong)(*(int *)(param_1 + 0x101e9380 + lVar15) << 4 | 8) << 0x20;
                uVar14 = *(ulonglong *)(param_1 + 0x443ad8);
                uVar13 = uVar14 - uVar26;
                if (uVar14 < uVar26) {
                  uVar13 = uVar26 - uVar14;
                }
                if (uVar13 < 0x1000000001) {
                  uVar13 = *(ulonglong *)(param_1 + 0x443ae0);
                  uVar33 = (ulonglong)(*(int *)(param_1 + 0x101e9384 + lVar15) << 4 | 8) << 0x20;
                  uVar27 = uVar13 - uVar33;
                  if (uVar13 < uVar33) {
                    uVar27 = uVar33 - uVar13;
                  }
                  if ((uVar27 < 0x1000000001) &&
                     (fVar65 = auVar66._0_4_ * (float)(longlong)(uVar26 - uVar14),
                     fVar46 = auVar66._0_4_ * (float)(longlong)(uVar33 - uVar13),
                     fVar65 * fVar65 + fVar46 * fVar46 <= fVar44 && (char)local_d8 == '\0'))
                  goto LAB_180153cd0;
                }
                break;
              }
              lVar15 = lVar15 + 0x34;
            } while (lVar15 != 0x680);
          }
          else {
LAB_180153cd0:
            iVar12 = *(int *)(puVar43 + 5);
            iVar25 = *(int *)((longlong)puVar43 + 0x2c);
            if ((iVar25 != 0 || iVar12 != 0) ||
               ((iVar25 = 0, *(short *)(puVar43 + 6) != 0 ||
                (*(short *)((longlong)puVar43 + 0x32) != 0)))) {
              lVar15 = 0;
              do {
                if ((((*(char *)(lVar1 + lVar15) == '\x01') &&
                     (*(int *)(param_1 + 0x443a9c + lVar15) == iVar12)) &&
                    (*(int *)(param_1 + 0x443aa0 + lVar15) == iVar25)) &&
                   ((*(short *)(param_1 + 0x443aa4 + lVar15) == *(short *)(puVar43 + 6) &&
                    (*(short *)(param_1 + 0x443aa6 + lVar15) == *(short *)((longlong)puVar43 + 0x32)
                    )))) {
                  lVar15 = lVar15 + lVar1;
                  goto LAB_180153d52;
                }
                lVar15 = lVar15 + 0x121e0;
              } while (lVar15 != 0x255de0);
              lVar15 = 0;
LAB_180153d52:
              lVar37 = 0;
              do {
                if (((*(char *)(param_1 + 0x101d6afc + lVar37) == '\x01') &&
                    (*(int *)(lVar30 + lVar37) == iVar12)) &&
                   ((*(int *)(param_1 + 0x101d6ad4 + lVar37) == iVar25 &&
                    ((*(short *)(param_1 + 0x101d6ad8 + lVar37) == *(short *)(puVar43 + 6) &&
                     (*(short *)(param_1 + 0x101d6ada + lVar37) ==
                      *(short *)((longlong)puVar43 + 0x32))))))) {
                  lVar37 = lVar37 + lVar30;
                  goto joined_r0x000180153d9b;
                }
                lVar37 = lVar37 + 0x6e0;
              } while (lVar37 != 0xdc00);
              lVar37 = 0;
joined_r0x000180153d9b:
              if ((((lVar15 == 0) || (lVar37 == 0 || *(float *)(lVar15 + 0xd4) <= fVar45)) ||
                  (*(short *)(lVar37 + 0x5fa) != *(short *)((longlong)puVar43 + 0x34))) ||
                 (*(char *)(lVar15 + 0x11a9c) == '\x04' || (char)local_d8 != '\0'))
              goto LAB_180153bb0;
            }
            if (uVar19 < (ulonglong)puVar43[4]) goto LAB_180153bb5;
            local_218._0_8_ = puVar43;
            if (0xf < (ulonglong)puVar43[3]) {
              local_218._0_8_ = *puVar43;
            }
            local_218._8_8_ = puVar43[2];
            local_218._16_8_ = vmovlps_avx(auVar68._0_16_);
            local_218._28_4_ = auVar5._28_4_;
            local_218._24_4_ = 0x437f0000;
            puVar23 = (undefined8 *)((ulonglong)puVar23 & 0xffffffffffffff00);
            FUN_1801eb860(local_110,local_218,1,uVar19,puVar23);
            lVar15 = *(longlong *)(param_1 + 0x101d4ad0);
            *(undefined4 *)(param_1 + 0x101d4a90 + (ulonglong)((uint)lVar15 & 0xf) * 4) =
                 *(undefined4 *)(puVar43 + 7);
            *(longlong *)(param_1 + 0x101d4ad0) = lVar15 + 1;
          }
LAB_180153bb0:
          *(undefined1 *)((longlong)puVar43 + 0x49) = 0;
        }
LAB_180153bb5:
        uVar72 = (undefined4)((ulonglong)uVar47 >> 0x20);
        uVar73 = (undefined4)((ulonglong)in_stack_fffffffffffffbc8 >> 0x20);
        uVar36 = (undefined4)((ulonglong)in_stack_fffffffffffffbd0 >> 0x20);
        puVar43 = (undefined8 *)(param_1 + lVar42 + 0x50);
        lVar42 = lVar42 + 0x50;
      } while (lVar42 != 0x101ba448);
      iVar12 = FUN_1801b4790(local_110,uVar19);
      cVar9 = '\x01';
      if ((char)local_d8 == '\0') {
        iVar25 = _Mtx_lock(param_1 + 0x5e01698);
        if (iVar25 != 0) {
LAB_180155b6f:
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(5);
        }
        if (*(int *)(param_1 + 0x5e016e4) == 0x7fffffff) {
          *(undefined4 *)(param_1 + 0x5e016e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(6);
        }
        cVar9 = *(char *)(param_1 + 0x5b45100);
        _Mtx_unlock(param_1 + 0x5e01698);
      }
      auVar52 = auVar68._0_16_;
      auVar67 = auVar66._0_16_;
      auVar48 = auVar58._0_16_;
      local_1d8[0x10] = 0;
      if (*(longlong *)(param_1 + 0x101ba458) == 0) {
LAB_180154024:
        bVar39 = false;
        lVar42 = *(longlong *)(param_1 + 0x101ba4a8);
      }
      else {
        pauVar18 = (undefined1 (*) [32])(param_1 + 0x101ba448);
        if (*(ulonglong *)(param_1 + 0x101ba488) <= uVar19) {
LAB_180153f6a:
          if (0xf < *(ulonglong *)(param_1 + 0x101ba460)) {
            pvVar24 = *(void **)*pauVar18;
            local_d8 = CONCAT71(local_d8._1_7_,cVar9);
            pvVar21 = pvVar24;
            if ((0xfff < *(ulonglong *)(param_1 + 0x101ba460) + 1) &&
               (pvVar21 = *(void **)((longlong)pvVar24 + -8),
               0x1f < (ulonglong)((longlong)pvVar24 + (-8 - (longlong)pvVar21))))
            goto LAB_180155c47;
            free(pvVar21);
            auVar52 = auVar68._0_16_;
            auVar67 = auVar66._0_16_;
            auVar48 = auVar58._0_16_;
            cVar9 = (char)local_d8;
          }
          auVar50._0_12_ = ZEXT812(0);
          auVar50._12_4_ = 0;
          *(undefined1 (*) [16])*pauVar18 = auVar50;
          *(undefined8 *)(param_1 + 0x101ba458) = 0;
          *(undefined8 *)(param_1 + 0x101ba460) = 0xf;
          *(undefined8 *)(param_1 + 0x101ba488) = 0;
          *(undefined1 *)(param_1 + 0x101ba490) = 0;
          *(undefined1 (*) [16])(param_1 + 0x101ba468) = auVar50;
          *(undefined1 (*) [16])(param_1 + 0x101ba474) = auVar50;
          *(undefined4 *)(param_1 + 0x101ba494) = 0;
          goto LAB_180154024;
        }
        auVar49 = vpsrlq_avx(*(undefined1 (*) [16])(param_1 + 0x443ad8),0x2a);
        auVar49 = vpshufd_avx(auVar49,0xe8);
        auVar53._8_8_ = 0;
        auVar53._0_8_ = *(ulonglong *)(param_1 + 0x101ba47c);
        auVar49 = vpcmpeqd_avx(auVar53,auVar49);
        auVar50 = vpmovsxdq_avx(auVar49);
        auVar49._8_8_ = 0;
        auVar49._0_8_ = *(ulonglong *)(param_1 + 0x101ba47c);
        auVar49 = vpcmpeqd_avx(auVar53,auVar49);
        if ((SUB161((auVar49 & ~auVar50) >> 0x3f,0) & 1) != 0 ||
            SUB161(auVar49 & ~auVar50,0xf) < '\0') goto LAB_180153f6a;
        lVar42 = 0;
        do {
          if ((((*(char *)(param_1 + 0x101d6afc + lVar42) == '\x01') &&
               (*(int *)(lVar30 + lVar42) == *(int *)(param_1 + 0x101ba468))) &&
              ((*(int *)(param_1 + 0x101d6ad4 + lVar42) == *(int *)(param_1 + 0x101ba46c) &&
               (*(short *)(param_1 + 0x101d6ad8 + lVar42) != *(short *)(param_1 + 0x101ba470))))) ||
             ((((*(char *)(param_1 + 0x101d71dc + lVar42) == '\x01' &&
                (*(int *)(param_1 + 0x101d71b0 + lVar42) == *(int *)(param_1 + 0x101ba468))) &&
               (*(int *)(param_1 + 0x101d71b4 + lVar42) == *(int *)(param_1 + 0x101ba46c))) &&
              (*(short *)(param_1 + 0x101d71b8 + lVar42) != *(short *)(param_1 + 0x101ba470)))))
          goto LAB_180153f6a;
          lVar42 = lVar42 + 0xdc0;
        } while (lVar42 != 0xdc00);
        if (uVar19 < *(ulonglong *)(param_1 + 0x101ba4e8) || cVar9 != '\0') goto LAB_180154024;
        local_218 = *pauVar18;
        local_1f8 = *(undefined1 (*) [32])(param_1 + 0x101ba468);
        local_1d8[0x10] = 1;
        local_1d8._0_16_ = *(undefined1 (*) [16])(param_1 + 0x101ba488);
        auVar49 = ZEXT816(0) << 0x20;
        *(undefined1 (*) [16])*pauVar18 = auVar49;
        *(undefined8 *)(param_1 + 0x101ba458) = 0;
        *(undefined8 *)(param_1 + 0x101ba460) = 0xf;
        *(undefined8 *)(param_1 + 0x101ba488) = 0;
        *(undefined1 *)(param_1 + 0x101ba490) = 0;
        *(undefined1 (*) [16])(param_1 + 0x101ba474) = auVar49;
        *(undefined1 (*) [16])*(undefined1 (*) [32])(param_1 + 0x101ba468) = auVar49;
        *(undefined4 *)(param_1 + 0x101ba494) = 0;
        *(ulonglong *)(param_1 + 0x101ba4e8) = uVar19 + 60000;
        bVar39 = true;
        lVar42 = *(longlong *)(param_1 + 0x101ba4a8);
      }
      if (lVar42 != 0) {
        pauVar18 = (undefined1 (*) [32])(param_1 + 0x101ba498);
        if (uVar19 < *(ulonglong *)(param_1 + 0x101ba4d8)) {
          auVar49 = vpsrlq_avx(*(undefined1 (*) [16])(param_1 + 0x443ad8),0x2a);
          auVar49 = vpshufd_avx(auVar49,0xe8);
          auVar54._8_8_ = 0;
          auVar54._0_8_ = *(ulonglong *)(param_1 + 0x101ba4cc);
          auVar49 = vpcmpeqd_avx(auVar54,auVar49);
          auVar50 = vpmovsxdq_avx(auVar49);
          auVar55._8_8_ = 0;
          auVar55._0_8_ = *(ulonglong *)(param_1 + 0x101ba4cc);
          auVar49 = vpcmpeqd_avx(auVar54,auVar55);
          if ((SUB161((auVar49 & ~auVar50) >> 0x3f,0) & 1) == 0 &&
              -1 < SUB161(auVar49 & ~auVar50,0xf)) {
            lVar42 = 0;
            do {
              if (((((*(char *)(param_1 + 0x101d6afc + lVar42) == '\x01') &&
                    (*(int *)(lVar30 + lVar42) == *(int *)(param_1 + 0x101ba4b8))) &&
                   (*(int *)(param_1 + 0x101d6ad4 + lVar42) == *(int *)(param_1 + 0x101ba4bc))) &&
                  (*(short *)(param_1 + 0x101d6ad8 + lVar42) != *(short *)(param_1 + 0x101ba4c0)))
                 || (((*(char *)(param_1 + 0x101d71dc + lVar42) == '\x01' &&
                      (*(int *)(param_1 + 0x101d71b0 + lVar42) == *(int *)(param_1 + 0x101ba4b8)))
                     && ((*(int *)(param_1 + 0x101d71b4 + lVar42) == *(int *)(param_1 + 0x101ba4bc)
                         && (*(short *)(param_1 + 0x101d71b8 + lVar42) !=
                             *(short *)(param_1 + 0x101ba4c0))))))) goto LAB_18015410a;
              lVar42 = lVar42 + 0xdc0;
            } while (lVar42 != 0xdc00);
            if ((cVar9 == '\0' && !bVar39) && *(ulonglong *)(param_1 + 0x101ba4e8) <= uVar19) {
              local_218 = *pauVar18;
              local_1f8 = *(undefined1 (*) [32])(param_1 + 0x101ba4b8);
              local_1d8[0x10] = 1;
              local_1d8._0_16_ = *(undefined1 (*) [16])(param_1 + 0x101ba4d8);
              auVar49 = ZEXT816(0) << 0x20;
              *(undefined1 (*) [16])*pauVar18 = auVar49;
              *(undefined8 *)(param_1 + 0x101ba4a8) = 0;
              *(undefined8 *)(param_1 + 0x101ba4b0) = 0xf;
              *(undefined8 *)(param_1 + 0x101ba4d8) = 0;
              *(undefined1 *)(param_1 + 0x101ba4e0) = 0;
              *(undefined1 (*) [16])(param_1 + 0x101ba4c4) = auVar49;
              *(undefined1 (*) [16])*(undefined1 (*) [32])(param_1 + 0x101ba4b8) = auVar49;
              *(undefined4 *)(param_1 + 0x101ba4e4) = 0;
              *(ulonglong *)(param_1 + 0x101ba4e8) = uVar19 + 60000;
            }
            goto LAB_180154195;
          }
        }
LAB_18015410a:
        if (0xf < *(ulonglong *)(param_1 + 0x101ba4b0)) {
          pvVar24 = *(void **)*pauVar18;
          pvVar21 = pvVar24;
          if ((0xfff < *(ulonglong *)(param_1 + 0x101ba4b0) + 1) &&
             (pvVar21 = *(void **)((longlong)pvVar24 + -8),
             0x1f < (ulonglong)((longlong)pvVar24 + (-8 - (longlong)pvVar21)))) {
LAB_180155c47:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          auVar58 = ZEXT1664(auVar48);
          auVar68 = ZEXT1664(auVar67);
          auVar66 = ZEXT1664(auVar52);
          free(pvVar21);
          auVar52 = auVar66._0_16_;
          auVar67 = auVar68._0_16_;
          auVar48 = auVar58._0_16_;
        }
        auVar51._0_12_ = ZEXT812(0);
        auVar51._12_4_ = 0;
        *(undefined1 (*) [16])*pauVar18 = auVar51;
        *(undefined8 *)(param_1 + 0x101ba4a8) = 0;
        *(undefined8 *)(param_1 + 0x101ba4b0) = 0xf;
        *(undefined8 *)(param_1 + 0x101ba4d8) = 0;
        *(undefined1 *)(param_1 + 0x101ba4e0) = 0;
        *(undefined1 (*) [16])(param_1 + 0x101ba4b8) = auVar51;
        *(undefined1 (*) [16])(param_1 + 0x101ba4c4) = auVar51;
        *(undefined4 *)(param_1 + 0x101ba4e4) = 0;
      }
LAB_180154195:
      if (local_1d8[0x10] == '\x01') {
        if (0xf < (ulonglong)local_218._24_8_) {
          local_220 = (undefined1 *)local_218._0_8_;
        }
        local_168._0_6_ = SUB86(local_220,0);
        local_168._6_2_ = (undefined2)((ulonglong)local_220 >> 0x30);
        uStack_160 = local_218._16_4_;
        uStack_15c = local_218._20_2_;
        uStack_15a = local_218._22_2_;
        uVar47 = vmovlps_avx(auVar52);
        uStack_158 = (undefined6)uVar47;
        uStack_152 = (undefined2)((ulonglong)uVar47 >> 0x30);
        uStack_150 = 0x437f0000;
        auVar58 = ZEXT1664(auVar48);
        auVar68 = ZEXT1664(auVar67);
        auVar66 = ZEXT1664(auVar52);
        FUN_1801eb860(local_110,&local_168,1,uVar19,(local_1d8[8] != '\0') * '\x05');
        auVar52 = auVar66._0_16_;
        auVar67 = auVar68._0_16_;
        auVar48 = auVar58._0_16_;
        lVar30 = *(longlong *)(param_1 + 0x101d4ad0);
        *(undefined4 *)(param_1 + 0x101d4a90 + (ulonglong)((uint)lVar30 & 0xf) * 4) =
             local_1d8._12_4_;
        *(longlong *)(param_1 + 0x101d4ad0) = lVar30 + 1;
      }
      if (iVar12 != 0) {
        local_258 = local_238[2];
        local_268 = *local_238;
        uStack_260 = local_238[1];
        auVar58 = ZEXT1664(auVar48);
        auVar68 = ZEXT1664(auVar67);
        auVar66 = ZEXT1664(auVar52);
        iVar12 = rand();
        uStack_152 = (undefined2)local_258;
        uStack_150 = (undefined4)((ulonglong)local_258 >> 0x10);
        uStack_14c = (undefined2)((ulonglong)local_258 >> 0x30);
        local_168._6_2_ = (undefined2)local_268;
        uStack_160 = (undefined4)((ulonglong)local_268 >> 0x10);
        uStack_15c = (undefined2)((ulonglong)local_268 >> 0x30);
        uStack_15a = (undefined2)uStack_260;
        uStack_158 = (undefined6)((ulonglong)uStack_260 >> 0x10);
        iVar25 = _Mtx_lock(param_1 + 0x10088158);
        if (iVar25 != 0) {
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(5);
        }
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) {
          *(undefined4 *)(param_1 + 0x100881a4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(6);
        }
        uVar41 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar41 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar41 + 1;
          lVar30 = (ulonglong)uVar41 * 0x38;
          *(undefined2 *)(param_1 + 0x108313d8 + lVar30) = 0x42;
          puVar23 = (undefined8 *)(param_1 + 0x108313da + lVar30);
          *puVar23 = CONCAT26(local_168._6_2_,(undefined6)local_168);
          puVar23[1] = CONCAT26(uStack_15a,CONCAT24(uStack_15c,uStack_160));
          puVar23 = (undefined8 *)(param_1 + 0x108313e8 + lVar30);
          *puVar23 = CONCAT62(uStack_158,uStack_15a);
          puVar23[1] = CONCAT26(uStack_14c,CONCAT42(uStack_150,uStack_152));
          *(float *)(param_1 + 0x108313f8 + lVar30) = ((float)iVar12 * 0.5) / 32767.0 + 1.0;
          *(undefined4 *)(param_1 + 0x108313fc + lVar30) = 0x3f800000;
          *(undefined1 *)(param_1 + 0x10831400 + lVar30) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar30) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(param_1 + 0x10088158);
        auVar52 = auVar66._0_16_;
        auVar67 = auVar68._0_16_;
        auVar48 = auVar58._0_16_;
      }
      auVar58 = ZEXT1664(auVar48);
      auVar68 = ZEXT1664(auVar67);
      auVar66 = ZEXT1664(auVar52);
      FUN_18028c900(local_228);
      FUN_180263cf0(param_1 + 0xc3e658);
      FUN_1802651d0(param_1 + 0xc3e658);
      FUN_1802e1040(param_1 + 0xe97088);
      FUN_1802a0a40(param_1 + 0x100236f8);
      uVar14 = CONCAT44(uVar73,*(undefined4 *)(param_1 + 0x443b30));
      uVar47 = FUN_1801ea250(*(undefined1 *)(param_1 + 0x443ab8),*(undefined1 *)(param_1 + 0x443ab9)
                             ,*(undefined1 *)(param_1 + 0x443aba),
                             *(undefined4 *)(param_1 + 0x443abc),param_1 + 0x4441d8,
                             CONCAT44(uVar72,*(undefined4 *)(param_1 + 0x443ad0)),uVar14,
                             CONCAT44(uVar36,*(undefined4 *)(param_1 + 0x4442c0)));
      FUN_1801b4900(&local_168,*(undefined4 *)(param_1 + 0x443b6c),uVar47);
      fVar44 = (float)uVar47;
      FUN_1801b4a40(&local_268);
      auVar69 = ZEXT1264(ZEXT812(0));
      if (*(char *)(param_1 + 0x443ab9) == '\x02') {
        puVar16 = (uint *)(param_1 + 0x443b68);
      }
      else {
        auVar5._28_4_ = 0;
        auVar5._0_28_ = auStack_104;
        _local_108 = auVar5 << 0x20;
        puVar16 = (uint *)local_108;
        if (0.0 < *(float *)(param_1 + 0x443b74)) {
          puVar16 = (uint *)(param_1 + 0x443b74);
        }
      }
      auVar70 = ZEXT464(*(uint *)(param_1 + 0x443b60));
      auVar63 = ZEXT464(*(uint *)(param_1 + 0x443b70));
      auVar64 = ZEXT464(*(uint *)(param_1 + 0x443b78));
      auVar62 = ZEXT464(*puVar16);
      FUN_180253460(param_1 + 0x194e268,&local_168,*(float *)(param_1 + 0x443b6c) / fVar44);
      FUN_180260040(param_1 + 0x1a164f0,&local_268,auVar63._0_8_,auVar64._0_8_);
      piVar40 = (int *)(param_1 + 0x44428c);
      local_310 = *(undefined8 *)(param_1 + 0x101d50c8);
      local_318 = local_170;
      FUN_180257240(param_1 + 0x1c6ed08,&local_318,*(undefined4 *)(param_1 + 0x443ad0),
                    *(undefined4 *)(param_1 + 0x443ad4),piVar40);
      FUN_1802539a0(param_1 + 0xf3a0690);
      uVar26 = _Query_perf_frequency();
      uVar13 = _Query_perf_counter();
      if (uVar26 == 10000000) {
        lVar30 = uVar13 * 100;
      }
      else if (uVar26 == 24000000) {
        lVar30 = (((longlong)uVar13 % 24000000) * 1000000000) / 24000000 +
                 ((longlong)uVar13 / 24000000) * 1000000000;
      }
      else {
        if ((uVar13 | uVar26) >> 0x20 == 0) {
          uVar19 = (uVar13 & 0xffffffff) / (uVar26 & 0xffffffff);
          uVar13 = (uVar13 & 0xffffffff) % (uVar26 & 0xffffffff);
        }
        else {
          uVar19 = (longlong)uVar13 / (longlong)uVar26;
          uVar13 = (longlong)uVar13 % (longlong)uVar26;
        }
        uVar13 = uVar13 * 1000000000;
        if ((uVar26 | uVar13) >> 0x20 == 0) {
          uVar13 = (uVar13 & 0xffffffff) / (uVar26 & 0xffffffff);
        }
        else {
          uVar13 = (longlong)uVar13 / (longlong)uVar26;
        }
        lVar30 = uVar13 + uVar19 * 1000000000;
      }
      uVar11 = *(undefined2 *)(param_1 + 0x443b40);
      iVar12 = _Mtx_lock(local_118);
      if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(param_1 + 0x10088294) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      sVar10 = *(short *)(param_1 + 0x101cb220);
      _Mtx_unlock(local_118);
      FUN_180254f50(param_1 + 0xf4cceb0,param_1 + 0x4442a0,*(undefined1 *)(param_1 + 0x443ab9),
                    (int)sVar10,uVar11,lVar30 / 1000000);
      auVar48 = vmaxss_avx(auVar70._0_16_,auVar69._0_16_);
      local_3e8._0_12_ = ZEXT812(0);
      local_3e8._12_4_ = 0;
      auVar69 = ZEXT1664(local_3e8);
      auStack_104._4_4_ = 0x435c0000;
      _local_108 = (undefined1 *)0x4334000041c80000;
      uVar14 = uVar14 & 0xffffffffffffff00;
      FUN_18029cde0(param_1 + 0x1ade788,local_108,auVar48._0_8_,0x3c,8,local_3e8,uVar14);
      local_3d8 = auVar69._0_16_;
      auVar52._8_4_ = 0x42f00000;
      auVar52._0_8_ = 0x42f0000042f00000;
      auVar52._12_4_ = 0x42f00000;
      _local_108 = (undefined1 *)vmovlps_avx(auVar52);
      auStack_104._4_4_ = 0x42f00000;
      FUN_18029cde0(param_1 + 0x1ba6a48,local_108,auVar62._0_8_,0x3c,8,local_3d8,
                    uVar14 & 0xffffffffffffff00);
      auVar48 = auVar66._0_16_;
      if ((*(byte *)(param_1 + 0x1027df0) & 1) != 0) {
        FUN_1802a42a0(param_1 + 0xf5f3f8);
        auVar48 = auVar66._0_16_;
      }
      local_288 = (undefined8 *)vmovlps_avx(auVar48);
      local_280 = 0x437f0000;
      local_d8 = param_1 + 0x9e4008;
      pppppppuVar17 = local_190;
      FUN_18011b6b0(local_d8,pppppppuVar17,0xd);
      if (uStack_178 - lStack_180 < 6) {
        pppppppuVar17 = (undefined8 *******)FUN_1800a9370(local_190,6,lStack_180,0,"PRESS ",6);
        auVar67 = auVar68._0_16_;
        auVar48 = auVar58._0_16_;
      }
      else {
        _Src = pppppppuVar17;
        if (0xf < uStack_178) {
          _Src = local_190[0];
        }
        _Size_00 = (char *)0x6;
        if (("" < (char *)((longlong)_Src + lStack_180) && _Src < (undefined8 *******)0x18052c63d)
           && (_Size_00 = (char *)((longlong)_Src + -0x18052c637),
              _Src < "PRESS " || _Size_00 == (char *)0x0)) {
          _Size_00 = (char *)0x0;
        }
        _Size = lStack_180 + 1;
        pppppppuVar22 = local_190[0];
        if (uStack_178 < 0x10) {
          pppppppuVar22 = pppppppuVar17;
        }
        lStack_180 = lStack_180 + 6;
        local_110 = piVar40;
        memmove((char *)((longlong)pppppppuVar22 + 6),_Src,_Size);
        memcpy(_Src,"PRESS ",(size_t)_Size_00);
        memcpy((char *)((longlong)_Src + (longlong)_Size_00),_Size_00 + 0x18052c63d,
               6 - (longlong)_Size_00);
        auVar67 = auVar68._0_16_;
        auVar48 = auVar58._0_16_;
        piVar40 = local_110;
      }
      lVar30 = local_d8;
      ppppppuStack_128 = pppppppuVar17[2];
      local_138 = (undefined1 (*) [32])*pppppppuVar17;
      ppppppuStack_130 = pppppppuVar17[1];
      ppppppuStack_120 = pppppppuVar17[3];
      pppppppuVar17[2] = (undefined8 ******)0x0;
      pppppppuVar17[3] = (undefined8 ******)0xf;
      *(char *)pppppppuVar17 = '\0';
      ppppppuVar7 = ppppppuStack_128;
      if ((ulonglong)((longlong)ppppppuStack_120 - (longlong)ppppppuStack_128) < 0xb) {
        auVar58 = ZEXT1664(auVar48);
        auVar68 = ZEXT1664(auVar67);
        pauVar18 = (undefined1 (*) [32])FUN_1800a7d50(&local_138,0xb);
        auVar67 = auVar68._0_16_;
        auVar48 = auVar58._0_16_;
      }
      else {
        ppppppuStack_128 = (undefined8 ******)((longlong)ppppppuStack_128 + 0xb);
        pauVar18 = (undefined1 (*) [32])&local_138;
        pauVar34 = pauVar18;
        if ((undefined8 ******)0xf < ppppppuStack_120) {
          pauVar34 = local_138;
        }
        *(undefined8 *)(*pauVar34 + (longlong)ppppppuVar7) = 0x50534552204f5420;
        *(undefined4 *)(*pauVar34 + (longlong)ppppppuVar7 + 7) = 0x4e574150;
        (*pauVar34)[(longlong)ppppppuVar7 + 0xb] = 0;
      }
      _local_108 = *pauVar18;
      *(undefined8 *)(*pauVar18 + 0x10) = 0;
      *(undefined8 *)(*pauVar18 + 0x18) = 0xf;
      (*pauVar18)[0] = 0;
      puVar29 = local_108;
      if (0xf < (ulonglong)auStack_104._20_8_) {
        puVar29 = _local_108;
      }
      local_300 = auStack_104._12_8_;
      auVar58 = ZEXT1664(auVar48);
      auVar68 = ZEXT1664(auVar67);
      local_308 = puVar29;
      FUN_1801b3200(param_1 + 0x5a7b408,&local_308,0,0,&local_288);
      if (0xf < (ulonglong)auStack_104._20_8_) {
        pvVar24 = _local_108;
        if ((0xfff < auStack_104._20_8_ + 1) &&
           (pvVar24 = *(void **)((longlong)_local_108 + -8),
           0x1f < (ulonglong)((longlong)_local_108 + (-8 - (longlong)pvVar24)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar24);
      }
      auStack_104._12_8_ = 0;
      auStack_104._20_8_ = 0xf;
      auVar6[0x1f] = 0;
      auVar6._0_31_ = stack0xfffffffffffffef9;
      _local_108 = auVar6 << 8;
      if ((undefined8 ******)0xf < ppppppuStack_120) {
        pauVar18 = local_138;
        if ((0xfff < (longlong)ppppppuStack_120 + 1U) &&
           (pauVar18 = *(undefined1 (**) [32])(local_138[-1] + 0x18),
           0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)pauVar18)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pauVar18);
      }
      ppppppuStack_128 = (undefined8 ******)0x0;
      ppppppuStack_120 = (undefined8 ******)0xf;
      local_138 = (undefined1 (*) [32])((ulonglong)local_138 & 0xffffffffffffff00);
      if (0xf < uStack_178) {
        pppppppuVar17 = local_190[0];
        if ((0xfff < uStack_178 + 1) &&
           (pppppppuVar17 = (undefined8 *******)local_190[0][-1],
           (char *)0x1f < (char *)((longlong)local_190[0] + (-8 - (longlong)pppppppuVar17)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pppppppuVar17);
      }
      uVar8 = *(undefined1 *)(param_1 + 0x9e4164);
      FUN_18011b6b0(lVar30,local_108,0xd);
      FUN_1801b4b70(param_1 + 0xfe93308,local_108,
                    (uint)CONCAT71((int7)((ulonglong)puVar29 >> 8),uVar8) & 0xffffff01);
      if (0xf < (ulonglong)auStack_104._20_8_) {
        pvVar24 = _local_108;
        if ((0xfff < auStack_104._20_8_ + 1) &&
           (pvVar24 = *(void **)((longlong)_local_108 + -8),
           0x1f < (ulonglong)((longlong)_local_108 + (-8 - (longlong)pvVar24)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar24);
      }
      if (*piVar40 == 0x5e) {
        lVar30 = 0;
        lVar42 = 0;
        do {
          if ((((((*(char *)(param_1 + 0x443a98 + lVar42) == '\x01') &&
                 (*(char *)(param_1 + 0x443ab8 + lVar42) == '\x04')) &&
                (*(int *)(param_1 + 0x443bb0 + lVar42) == *(int *)(param_1 + 0x443a9c))) &&
               ((*(int *)(param_1 + 0x443bb4 + lVar42) == *(int *)(param_1 + 0x443aa0) &&
                (*(short *)(param_1 + 0x443bb8 + lVar42) == *(short *)(param_1 + 0x443aa4))))) &&
              (*(short *)(param_1 + 0x443bba + lVar42) == *(short *)(param_1 + 0x443aa6))) &&
             (0.0 < *(float *)(param_1 + 0x443b6c + lVar42))) {
            lVar30 = param_1 + lVar42 + 0x443ab8;
            break;
          }
          lVar42 = lVar42 + 0x121e0;
        } while (lVar42 != 0x255de0);
      }
      else {
        lVar30 = 0;
      }
      uVar8 = FUN_1802ba670(param_1 + 0x1027ef8);
      lVar42 = local_d8;
      local_170 = CONCAT71(local_170._1_7_,uVar8);
      uVar14 = (ulonglong)local_110 >> 0x20;
      local_110 = (int *)((ulonglong)local_110 & 0xffffffff00000000);
      if ((((0.0 < *(float *)(param_1 + 0x443b6c)) && (lVar30 != 0)) &&
          ((*(short *)(param_1 + 0x443b40) != 0x76 &&
           (((0.0 < *(float *)(lVar30 + 0xb4) &&
             (local_110 = (int *)CONCAT44((int)uVar14,1), (*(byte *)(param_1 + 0x443b30) & 4) == 0))
            && (0.0 < *(float *)(lVar30 + 0xb4))))))) &&
         (((9 < *(uint *)(param_1 + 0x4442c0) &&
           (cVar9 = FUN_1801ee5a0(*(undefined4 *)(lVar30 + 4)), cVar9 != '\0')) &&
          (fVar65 = auVar68._0_4_,
          fVar44 = fVar65 * (float)(*(longlong *)(param_1 + 0x443ad8) - *(longlong *)(lVar30 + 0x20)
                                   ),
          fVar45 = fVar65 * (float)(*(longlong *)(param_1 + 0x443ae0) - *(longlong *)(lVar30 + 0x28)
                                   ),
          fVar65 = fVar65 * (float)(*(longlong *)(param_1 + 0x443ae8) - *(longlong *)(lVar30 + 0x30)
                                   ), fVar65 * fVar65 + fVar44 * fVar44 + fVar45 * fVar45 <= 16.0)))
         ) {
        local_110 = (int *)CONCAT44(local_110._4_4_,2);
      }
      FUN_18011b6b0(lVar42,local_108,0x11);
      lVar30 = local_d8;
      FUN_18011b6b0(local_d8,&local_138,0x1a);
      FUN_18011b6b0(lVar30,local_190,0x15);
      ppuVar71 = &local_288;
      FUN_18011b6b0(lVar30,ppuVar71,0x1b);
      FUN_18011b6b0(lVar30,local_408,0x18);
      FUN_18011b6b0(lVar30,local_398,0x17);
      FUN_18011b6b0(lVar30,local_378,0x16);
      FUN_18011b6b0(lVar30,local_358,0xe);
      FUN_1801b4cb0(param_1 + 0xfc9ede8,local_358,local_378,local_398,local_408,ppuVar71,local_190,
                    &local_138,local_108,(undefined4)local_110,(undefined1)local_170);
      if (0xf < local_340) {
        puVar23 = local_358[0];
        if ((0xfff < local_340 + 1) &&
           (puVar23 = (undefined8 *)local_358[0][-1],
           0x1f < (ulonglong)((longlong)local_358[0] + (-8 - (longlong)puVar23)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(puVar23);
      }
      if (0xf < local_360) {
        puVar23 = local_378[0];
        if ((0xfff < local_360 + 1) &&
           (puVar23 = (undefined8 *)local_378[0][-1],
           0x1f < (ulonglong)((longlong)local_378[0] + (-8 - (longlong)puVar23)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(puVar23);
      }
      if (0xf < local_380) {
        puVar23 = local_398[0];
        if ((0xfff < local_380 + 1) &&
           (puVar23 = (undefined8 *)local_398[0][-1],
           0x1f < (ulonglong)((longlong)local_398[0] + (-8 - (longlong)puVar23)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(puVar23);
      }
      if (0xf < local_3f0) {
        puVar23 = local_408[0];
        if ((0xfff < local_3f0 + 1) &&
           (puVar23 = (undefined8 *)local_408[0][-1],
           0x1f < (ulonglong)((longlong)local_408[0] + (-8 - (longlong)puVar23)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(puVar23);
      }
      if (0xf < local_270) {
        puVar23 = local_288;
        if ((0xfff < local_270 + 1) &&
           (puVar23 = (undefined8 *)local_288[-1],
           0x1f < (ulonglong)((longlong)local_288 + (-8 - (longlong)puVar23)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(puVar23);
      }
      if (0xf < uStack_178) {
        pppppppuVar17 = local_190[0];
        if ((0xfff < uStack_178 + 1) &&
           (pppppppuVar17 = (undefined8 *******)local_190[0][-1],
           (char *)0x1f < (char *)((longlong)local_190[0] + (-8 - (longlong)pppppppuVar17)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pppppppuVar17);
      }
      if (0xf < ppppppuStack_120) {
        pvVar24 = local_138;
        if ((0xfff < (longlong)ppppppuStack_120 + 1U) &&
           (pvVar24 = *(void **)((longlong)local_138 + -8),
           0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)pvVar24)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar24);
      }
      fVar44 = auVar58._0_4_;
      if (0xf < (ulonglong)auStack_104._20_8_) {
        pvVar24 = _local_108;
        if ((0xfff < auStack_104._20_8_ + 1) &&
           (pvVar24 = *(void **)((longlong)_local_108 + -8),
           0x1f < (ulonglong)((longlong)_local_108 + (-8 - (longlong)pvVar24)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar24);
        fVar44 = auVar58._0_4_;
      }
      uVar41 = *(uint *)(param_1 + 0x443b34);
      if (*(uint *)(param_1 + 0x10200aa0) < uVar41) {
        *(uint *)(param_1 + 0x10200aa4) = uVar41;
        *(undefined4 *)(param_1 + 0x10200aa8) = 0x44fa0000;
        fVar45 = 2000.0;
      }
      else {
        fVar45 = *(float *)(param_1 + 0x10200aa8);
      }
      *(uint *)(param_1 + 0x10200aa0) = uVar41;
      auVar56._0_12_ = ZEXT812(0);
      auVar56._12_4_ = 0;
      auVar48 = vmaxss_avx(ZEXT416((uint)(fVar45 - fVar44)),auVar56);
      *(int *)(param_1 + 0x10200aa8) = auVar48._0_4_;
      if ((fVar45 - fVar44 <= 0.0) || (*(int *)(param_1 + 0x10200aa4) == 0)) {
        FUN_1801b8dd0(param_1 + 0x59b2f28);
      }
      else {
        _local_108 = ZEXT832(0) << 0x20;
        local_e8 = 0;
        iVar12 = FUN_1800a9720(&local_138,0x20,&DAT_18051e16f);
        lVar30 = (longlong)iVar12;
        if (0x1f < (ulonglong)(local_e8 + lVar30)) {
          FUN_1801d5900(local_190,"w::string capacity exceeded");
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_190,(ThrowInfo *)&DAT_180545da0);
        }
        memcpy(local_108 + local_e8,&local_138,(longlong)(iVar12 + 1));
        lVar42 = local_e8 + lVar30;
        if ((local_e8 + lVar30) - 0x19U < 0xffffffffffffffe0) {
          local_e8 = lVar42;
          FUN_1801d5900(&local_138,"w::string capacity exceeded");
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_138,(ThrowInfo *)&DAT_180545da0);
        }
        local_e8 = lVar42;
        *(undefined8 *)(local_108 + lVar42) = 0x4f424d4f432058;
        local_e8 = local_e8 + 7;
        iVar12 = FUN_1800dc9f0(param_1 + 0x444264);
        iVar25 = FUN_1800dc9f0(param_1 + 0x444250);
        uVar20 = 0x32;
        uVar41 = 0x32;
        if (iVar12 - 7U < 0x10) {
          uVar41 = *(uint *)(&DAT_1804f70b8 + (ulonglong)(iVar12 - 7U) * 4);
        }
        if (iVar25 - 7U < 0x10) {
          uVar20 = *(uint *)(&DAT_1804f70b8 + (ulonglong)(iVar25 - 7U) * 4);
        }
        if (uVar41 < uVar20) {
          uVar41 = uVar20;
        }
        lVar30 = (ulonglong)(*(uint *)(param_1 + 0x10200aa4) < uVar41) * 4;
        local_138 = (undefined1 (*) [32])
                    CONCAT44(*(undefined4 *)(&DAT_1804f75b8 + lVar30),
                             *(undefined4 *)(&DAT_1804f75b0 + lVar30));
        ppppppuStack_130 =
             (undefined8 ******)
             CONCAT44(ppppppuStack_130._4_4_,*(undefined4 *)(&DAT_1804f75b8 + lVar30));
        local_2f8 = local_108;
        local_2f0 = local_e8;
        FUN_1801b3200(param_1 + 0x59b2f28,&local_2f8,0,0,&local_138);
      }
      iVar12 = _Mtx_lock(local_118);
      lVar30 = local_d8;
      if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(param_1 + 0x10088294) != 0x7fffffff) {
        iVar25 = *(int *)(param_1 + 0x10838464);
        iVar59 = *(int *)(param_1 + 0x10838468);
        iVar60 = *(int *)(param_1 + 0x1083846c);
        iVar61 = *(int *)(param_1 + 0x10838470);
        iVar12 = *(int *)(param_1 + 0x10838474);
        _Mtx_unlock(local_118);
        FUN_18011b6b0(lVar30,local_108,6);
        puVar29 = local_108;
        if (0xf < (ulonglong)auStack_104._20_8_) {
          puVar29 = _local_108;
        }
        local_2e0 = auStack_104._12_8_;
        iVar32 = 0;
        lVar30 = 0;
        do {
          if ((((iVar25 == *(int *)(param_1 + 0x101d51cc + lVar30)) &&
               (iVar59 == *(int *)(param_1 + 0x101d51d0 + lVar30))) &&
              (iVar12 == *(int *)(param_1 + 0x101d51dc + lVar30))) &&
             ((iVar60 == *(int *)(param_1 + 0x101d51d4 + lVar30) &&
              (iVar61 == *(int *)(param_1 + 0x101d51d8 + lVar30))))) {
            iVar32 = iVar32 + *(int *)(param_1 + 0x101d51c8 + lVar30);
          }
          lVar30 = lVar30 + 0x18;
        } while (lVar30 != 0x12c0);
        local_3b8 = iVar25;
        iStack_3b4 = iVar59;
        iStack_3b0 = iVar60;
        iStack_3ac = iVar61;
        local_3a8 = iVar12;
        local_2e8 = puVar29;
        FUN_18029df50(param_1 + 0xf274338,&local_3b8,iVar32,&local_2e8);
        if (0xf < (ulonglong)auStack_104._20_8_) {
          pvVar24 = _local_108;
          if ((0xfff < auStack_104._20_8_ + 1) &&
             (pvVar24 = *(void **)((longlong)_local_108 + -8),
             0x1f < (ulonglong)((longlong)_local_108 + (-8 - (longlong)pvVar24)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar24);
        }
        lVar30 = param_1 + 0xea3ec78;
        fVar44 = 0.0;
        auVar58 = ZEXT464(0x3f800000);
        fVar45 = 0.1;
        for (uVar41 = 0; uVar31 = (undefined6)((ulonglong)puVar29 >> 0x10), uVar41 < 4;
            uVar41 = uVar41 + 1) {
          sVar10 = FUN_1801389a0(*(undefined1 *)(param_1 + 0x443ab9),
                                 *(undefined1 *)(param_1 + 0x443aba),
                                 *(undefined4 *)(param_1 + 0x443abc),uVar41);
          puVar29 = (undefined1 *)CONCAT62(uVar31,sVar10);
          FUN_18011b6b0(local_d8,local_108,uVar41 + 2);
          if ((sVar10 == 0) || (*(uint *)(param_1 + 0x443ad0) < uVar41 * 5 + 5)) {
            local_2d8 = "";
            local_2d0 = 0;
            ppuVar71 = (undefined8 **)((ulonglong)ppuVar71 & 0xffffffffffffff00);
            FUN_1802a33a0((ulonglong)(uVar41 + 3) * 0x12c340 + lVar30,0,0,auVar58._0_8_,&local_2d8,
                          ppuVar71);
          }
          else {
            fVar65 = *(float *)(param_1 + 0x443b70);
            fVar46 = (float)FUN_180138b00(lVar1,(ulonglong)puVar29 & 0xffffffff);
            bVar39 = fVar65 < fVar46;
            if (sVar10 == 0xb1) {
              bVar39 = true;
              if (((ulonglong)*(uint *)(local_230 + 0x180) < 0x20) &&
                 (lVar42 = (ulonglong)*(uint *)(local_230 + 0x180) * 0x121e0,
                 *(char *)(lVar42 + 0x121e0 + lVar1) == '\x01')) {
                lVar42 = lVar42 + lVar1;
                fVar65 = *(float *)(lVar42 + 0x122b4);
                if (fVar44 < fVar65) {
                  bVar2 = *(byte *)(lVar42 + 0x12200);
                  if ((bVar2 < 10) && ((0x286U >> (bVar2 & 0x1f) & 1) != 0)) {
                    local_118 = CONCAT44(local_118._4_4_,*(undefined4 *)(lVar42 + 0x12204));
                    ppuVar71 = (undefined8 **)
                               CONCAT44((int)((ulonglong)ppuVar71 >> 0x20),
                                        *(undefined4 *)(lVar42 + 0x12218));
                    fVar46 = (float)FUN_1801ea250(bVar2,*(undefined1 *)(lVar42 + 0x12201),
                                                  *(undefined1 *)(lVar42 + 0x12202),
                                                  *(undefined4 *)(lVar42 + 0x12204),lVar42 + 0x12920
                                                  ,ppuVar71,*(undefined4 *)(lVar42 + 0x12278),
                                                  *(undefined4 *)(lVar42 + 0x12a08));
                    bVar39 = fVar45 * fVar46 < fVar65;
                  }
                }
              }
            }
            local_2c8 = local_108;
            if (0xf < (ulonglong)auStack_104._20_8_) {
              local_2c8 = _local_108;
            }
            local_2c0 = auStack_104._12_8_;
            uVar47 = FUN_180138c30(lVar1,(ulonglong)puVar29 & 0xffffffff);
            ppuVar71 = (undefined8 **)CONCAT71((int7)((ulonglong)ppuVar71 >> 8),bVar39);
            FUN_1802a33a0((ulonglong)(uVar41 + 3) * 0x12c340 + lVar30,
                          (ulonglong)puVar29 & 0xffffffff,
                          *(undefined4 *)(param_1 + 0x455c64 + (ulonglong)uVar41 * 4),uVar47,
                          &local_2c8,ppuVar71);
          }
          if (0xf < (ulonglong)auStack_104._20_8_) {
            pvVar24 = _local_108;
            if ((0xfff < auStack_104._20_8_ + 1) &&
               (pvVar24 = *(void **)((longlong)_local_108 + -8),
               0x1f < (ulonglong)((longlong)_local_108 + (-8 - (longlong)pvVar24)))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
            free(pvVar24);
          }
        }
        uVar11 = FUN_180136da0(lVar1);
        uVar13 = CONCAT62((int6)((ulonglong)local_108 >> 0x10),uVar11);
        uVar11 = FUN_180137b10(lVar1);
        uVar14 = CONCAT62(uVar31,uVar11);
        fVar44 = *(float *)(param_1 + 0x443b70);
        fVar45 = (float)FUN_180138b00(lVar1,uVar13 & 0xffffffff);
        FUN_18011b6b0(local_d8,local_108,0);
        local_2b8 = local_108;
        if (0xf < (ulonglong)auStack_104._20_8_) {
          local_2b8 = _local_108;
        }
        local_2b0 = auStack_104._12_8_;
        FUN_1802a33a0(lVar30,uVar13 & 0xffffffff,0,0x3f800000,&local_2b8,fVar44 < fVar45);
        if (0xf < (ulonglong)auStack_104._20_8_) {
          pvVar24 = _local_108;
          if ((0xfff < auStack_104._20_8_ + 1) &&
             (pvVar24 = *(void **)((longlong)_local_108 + -8),
             0x1f < (ulonglong)((longlong)_local_108 + (-8 - (longlong)pvVar24)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar24);
        }
        fVar44 = *(float *)(param_1 + 0x443b70);
        fVar45 = (float)FUN_180138b00(lVar1,uVar14 & 0xffffffff);
        FUN_18011b6b0(local_d8,local_108,1);
        local_2a8 = local_108;
        if (0xf < (ulonglong)auStack_104._20_8_) {
          local_2a8 = _local_108;
        }
        local_2a0 = auStack_104._12_8_;
        FUN_1802a33a0(param_1 + 0xeb6afb8,uVar14 & 0xffffffff,0,0x3f800000,&local_2a8,
                      fVar44 < fVar45);
        lVar30 = local_d8;
        if (0xf < (ulonglong)auStack_104._20_8_) {
          pvVar24 = _local_108;
          if ((0xfff < auStack_104._20_8_ + 1) &&
             (pvVar24 = *(void **)((longlong)_local_108 + -8),
             0x1f < (ulonglong)((longlong)_local_108 + (-8 - (longlong)pvVar24)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar24);
        }
        FUN_18011b6b0(lVar30,local_108,0xc);
        local_298 = local_108;
        if (0xf < (ulonglong)auStack_104._20_8_) {
          local_298 = _local_108;
        }
        local_290 = auStack_104._12_8_;
        FUN_1802a3550(param_1 + 0xec972f8,99,*(float *)(param_1 + 0x443b60) < 0.25,&local_298);
        if (0xf < (ulonglong)auStack_104._20_8_) {
          pvVar24 = _local_108;
          if ((0xfff < auStack_104._20_8_ + 1) &&
             (pvVar24 = *(void **)((longlong)_local_108 + -8),
             0x1f < (ulonglong)((longlong)_local_108 + (-8 - (longlong)pvVar24)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar24);
        }
        auVar58 = ZEXT464(0x41c80000);
        auVar68 = ZEXT464(0x43340000);
        auVar66 = ZEXT1264(ZEXT812(0));
        uVar14 = 0;
        while (uVar13 = uVar14, auVar5 = _local_108, uVar41 = (uint)uVar13, uVar41 < 0x20) {
          uVar14 = (ulonglong)(uVar41 + 1);
          if (*(char *)(lVar1 + uVar14 * 0x121e0) == '\x01') {
            lVar30 = uVar14 * 0x121e0 + lVar1;
            uVar26 = (ulonglong)*(byte *)(lVar30 + 0x20);
            auStack_104._0_4_ = 0;
            local_108 = auVar68._0_4_;
            auStack_104._4_4_ = auVar58._0_4_;
            if (uVar26 < 8) {
              local_108 = *(undefined1 (*) [4])(&DAT_1804f669c + uVar26 * 4);
              auStack_104._0_4_ = *(undefined4 *)(&DAT_1804f66bc + uVar26 * 4);
              auStack_104._4_4_ =
                   *(undefined4 *)(&DAT_1804f66dc + (ulonglong)*(byte *)(lVar30 + 0x20) * 4);
            }
            auStack_104._8_20_ = auVar5._12_20_;
            uVar20 = *(uint *)(local_230 + 0x180);
            local_3c8 = auVar66._0_16_;
            auVar69 = ZEXT464(*(uint *)(lVar30 + 0xd4));
            fVar44 = (float)FUN_1801ea250(uVar26,*(undefined1 *)(lVar30 + 0x21),
                                          *(undefined1 *)(lVar30 + 0x22),
                                          *(undefined4 *)(lVar30 + 0x24),lVar30 + 0x740,
                                          *(undefined4 *)(lVar30 + 0x38),
                                          *(undefined4 *)(lVar30 + 0x98),
                                          *(undefined4 *)(lVar30 + 0x828));
            auVar57._0_4_ = auVar69._0_4_ / fVar44;
            auVar57._4_12_ = auVar69._4_12_;
            FUN_18029cde0(uVar13 * 0xc82c0 + param_1 + 0x1ec78a0,local_108,auVar57._0_8_,0x20,8,
                          local_3c8,uVar20 != uVar41);
          }
        }
        FUN_1801b8f70(local_228);
        if ((local_1d8[0x10] == '\x01') && (0xf < (ulonglong)local_218._24_8_)) {
          pvVar24 = (void *)local_218._0_8_;
          if ((0xfff < local_218._24_8_ + 1) &&
             (pvVar24 = *(void **)(local_218._0_8_ + -8),
             0x1f < (ulonglong)(local_218._0_8_ + (-8 - (longlong)pvVar24)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar24);
        }
        return;
      }
      *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
  }
  else {
    uVar35 = CONCAT44(uVar36,(int)(*(float *)(param_1 + 0x101b5c48) + 0.5));
    auVar58 = ZEXT1664(auVar67);
    iVar12 = FUN_1800a9720(&local_168,0x20,&DAT_18051e16f,uVar35);
    uVar36 = (undefined4)((ulonglong)uVar35 >> 0x20);
    lVar30 = (longlong)iVar12;
    if (0x7f < (ulonglong)(local_198 + lVar30)) goto LAB_180155b4a;
    memcpy(local_218 + local_198,&local_168,(longlong)(iVar12 + 1));
    auVar67 = auVar58._0_16_;
    lVar1 = local_198 + lVar30;
    lVar30 = local_198 + lVar30;
    local_198 = lVar1;
    if (0xffffffffffffff7f < lVar30 - 0x7cU) {
      *(undefined4 *)(local_218 + lVar1) = 0x53504620;
      local_218[lVar1 + 4] = 0;
      local_198 = local_198 + 4;
      goto LAB_1801536e7;
    }
  }
LAB_180155b3a:
  puVar23 = &local_168;
LAB_180155b58:
  FUN_1801d5900(puVar23,"w::string capacity exceeded");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(puVar23,(ThrowInfo *)&DAT_180545da0);
}



// ===== FUN_1801515c0 @ 1801515c0 =====

undefined8 FUN_1801515c0(longlong param_1,ushort param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined **local_188;
  longlong local_180;
  ushort local_178;
  undefined ***local_150;
  undefined **local_148;
  longlong local_140;
  ushort local_138;
  undefined ***local_110;
  undefined4 local_108 [52];
  uint local_38;
  char local_34;
  
  if ((*(byte *)(param_1 + 0x10f0188) & 1) == 0) {
    if ((*(byte *)(param_1 + 0x17bdd60) & 1) == 0) {
      if ((*(byte *)(param_1 + 0x16f5a84) & 1) == 0) {
        return 0;
      }
      *(undefined1 *)(param_1 + 0x10087ebe) = 1;
      local_108[0] = 0;
      plVar1 = *(longlong **)(param_1 + 0x9e41a0);
      if (plVar1 == (longlong *)0x0) goto LAB_18015170e;
      cVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,local_108);
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0x10027229) = 1;
      }
      local_188 = std::
                  _Func_impl_no_alloc<`public:_bool___cdecl_plasma::game::controls_key_down(plasma::key)___ptr64'::`1'::<lambda_1>,void>
                  ::vftable;
      local_150 = &local_188;
      local_180 = param_1;
      local_178 = param_2;
    }
    else {
      *(undefined1 *)(param_1 + 0x10087ebe) = 1;
      local_108[0] = 0;
      plVar1 = *(longlong **)(param_1 + 0x9e41a0);
      if (plVar1 == (longlong *)0x0) {
LAB_18015170e:
        local_108[0] = 0;
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      cVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,local_108);
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0x10027229) = 1;
      }
      local_148 = std::
                  _Func_impl_no_alloc<`public:_bool___cdecl_plasma::game::controls_key_down(plasma::key)___ptr64'::`1'::<lambda_0>,void>
                  ::vftable;
      local_110 = &local_148;
      local_140 = param_1;
      local_138 = param_2;
    }
    FUN_180151720(param_1);
  }
  else {
    FUN_180118d20(param_1 + 0x9e4008,local_108);
    if ((param_2 == 0x100) || ((local_34 == '\0' && (local_38 == param_2)))) {
      FUN_1802b0420(param_1 + 0x1027ef8);
    }
    FUN_18011b030(param_1 + 0x9e4008);
    *(undefined1 *)(param_1 + 0x10087ebe) = 1;
  }
  return 1;
}



// ===== FUN_180151720 @ 180151720 =====

void FUN_180151720(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = _Mtx_lock(param_1 + 0x10088108);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x10088154) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x10088154) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  lVar1 = *(longlong *)(param_1 + 0x101b5bd8);
  if (0x3fff < (ulonglong)(lVar1 - *(longlong *)(param_1 + 0x101b5bd0))) goto LAB_1801517f0;
  if (lVar1 == *(longlong *)(param_1 + 0x101b5be0)) {
    FUN_1801ef260(param_1 + 0x101b5bd0,lVar1,param_2);
    goto LAB_1801517f0;
  }
  *(undefined8 *)(lVar1 + 0x38) = 0;
  plVar2 = (longlong *)param_2[7];
  if (plVar2 != (longlong *)0x0) {
    if (plVar2 == param_2) {
      uVar4 = (**(code **)(*plVar2 + 8))();
      *(undefined8 *)(lVar1 + 0x38) = uVar4;
      plVar2 = (longlong *)param_2[7];
      if (plVar2 == (longlong *)0x0) goto LAB_1801517e8;
      (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_2);
    }
    else {
      *(longlong **)(lVar1 + 0x38) = plVar2;
    }
    param_2[7] = 0;
  }
LAB_1801517e8:
  *(longlong *)(param_1 + 0x101b5bd8) = *(longlong *)(param_1 + 0x101b5bd8) + 0x40;
LAB_1801517f0:
  _Mtx_unlock(param_1 + 0x10088108);
  plVar2 = (longlong *)param_2[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_2);
    param_2[7] = 0;
  }
  return;
}



// ===== FUN_1801821d0 @ 1801821d0 =====

void FUN_1801821d0(longlong param_1,longlong param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined4 uStack_3c;
  undefined8 uStack_34;
  
  if (((ulonglong)*(byte *)(param_2 + 0x2d) < 0x20) &&
     (lVar4 = (ulonglong)*(byte *)(param_2 + 0x2d) * 0x34,
     *(char *)(param_1 + 0x101af5bc + lVar4) == '\x01')) {
    lVar4 = param_1 + lVar4;
    if ((*(char *)(lVar4 + 0x101af5bd) == '^') &&
       ((*(int *)(lVar4 + 0x101af5d8) == *(int *)(param_2 + 0x30) &&
        (*(int *)(lVar4 + 0x101af5e0) == *(int *)(param_2 + 0x34))))) {
      iVar3 = _Mtx_lock(param_1 + 0x10088248);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(param_1 + 0x10088294) != 0x7fffffff) {
        iVar3 = *(int *)(lVar4 + 0x101af5b8);
        uVar2 = *(undefined4 *)(lVar4 + 0x101af5e0);
        uVar1 = *(ushort *)(lVar4 + 0x101af5ba);
        auVar5._0_12_ = ZEXT812(0);
        auVar5._12_4_ = 0;
        uStack_34 = auVar5._4_8_;
        *(undefined1 *)(param_1 + 0x101cb658) = 0x28;
        *(undefined8 *)(param_1 + 0x101cb65c) = *(undefined8 *)(lVar4 + 0x101af5b0);
        *(uint *)(param_1 + 0x101cb664) = (uint)uVar1 | iVar3 << 0x10;
        *(undefined4 *)(param_1 + 0x101cb668) = uVar2;
        *(undefined8 *)(param_1 + 0x101cb66c) = 0;
        *(undefined4 *)(param_1 + 0x101cb674) = 1;
        *(undefined8 *)(param_1 + 0x101cb704) = 0;
        *(undefined4 *)(param_1 + 0x101cb70c) = 0;
        *(undefined1 (*) [32])(param_1 + 0x101cb678) = ZEXT1632(auVar5);
        auVar6 = ZEXT1632(auVar5);
        *(undefined1 (*) [32])(param_1 + 0x101cb698) = auVar6;
        *(undefined1 (*) [32])(param_1 + 0x101cb6b8) = auVar6;
        *(undefined1 (*) [32])(param_1 + 0x101cb6d8) = auVar6;
        *(undefined1 (*) [32])(param_1 + 0x101cb6e2) = auVar6;
        *(int *)(param_1 + 0x101cb710) = *(int *)(param_1 + 0x101cb710) + 1;
        *(ulonglong *)(param_1 + 0x101cb714) = (ulonglong)uStack_3c;
        *(undefined8 *)(param_1 + 0x101cb71c) = uStack_34;
        *(undefined8 *)(param_1 + 0x101cb724) = 0;
        *(undefined8 *)(param_1 + 0x101cb72c) = 0;
        *(undefined4 *)(param_1 + 0x101cb734) = 0;
        *(undefined8 *)(param_1 + 0x101cb738) = 0;
        _Mtx_unlock(param_1 + 0x10088248);
        return;
      }
      *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
  }
  return;
}



// ===== FUN_180182350 @ 180182350 =====

void FUN_180182350(longlong param_1,char *param_2)

{
  int iVar1;
  longlong lVar2;
  
  if ((((*param_2 == '\x1c') && (param_2[0x2c] == '\0')) && ((ulonglong)(byte)param_2[0x2d] < 0x20))
     && (lVar2 = (ulonglong)(byte)param_2[0x2d] * 0x34,
        *(char *)(param_1 + 0x101af5bc + lVar2) == '\x01')) {
    lVar2 = param_1 + lVar2;
    if (*(char *)(lVar2 + 0x101af5bd) == '\x1c') {
      iVar1 = _Mtx_lock(param_1 + 0x10088248);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(param_1 + 0x10088294) != 0x7fffffff) {
        *(undefined1 *)(param_1 + 0x101cb658) = 0x19;
        *(undefined8 *)(param_1 + 0x101cb65c) = *(undefined8 *)(lVar2 + 0x101af5b0);
        *(uint *)(param_1 + 0x101cb664) =
             (uint)*(ushort *)(lVar2 + 0x101af5ba) | *(int *)(lVar2 + 0x101af5b8) << 0x10;
        *(int *)(param_1 + 0x101cb710) = *(int *)(param_1 + 0x101cb710) + 1;
        _Mtx_unlock(param_1 + 0x10088248);
        return;
      }
      *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
  }
  return;
}



// ===== FUN_180182420 @ 180182420 =====

void FUN_180182420(longlong param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [64];
  PSRWLOCK local_70;
  char local_68;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  bVar1 = *param_2;
  if ((0x34 < (ulonglong)bVar1) || ((0x100000d000000eU >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
    bVar6 = param_2[0x2d];
    if (param_2[0x2c] == 0 && bVar6 != 0xff) {
      if (bVar1 < 0x40) {
        if ((0xfff880080160000U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0) goto LAB_180182466;
        if ((0xf000040000000000U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0) goto LAB_1801825a0;
      }
      if (bVar1 != 0x40 && 8 < (byte)(bVar1 - 0x23)) {
LAB_1801825a0:
        if ((bVar1 & 0xfe) != 0x72 && 0x19 < (byte)(bVar1 + 0xbf) || param_2[0x2c] != 0) {
          return;
        }
        goto LAB_180182486;
      }
    }
    else if (bVar1 != 0x40) goto LAB_1801825a0;
  }
LAB_180182466:
  if (param_2[0x2c] != 0) {
    return;
  }
  bVar6 = param_2[0x2d];
LAB_180182486:
  if (bVar6 < 0x20) {
    FUN_18018a540(param_1);
    return;
  }
  if ((bVar1 < 0x1f) && ((0x40000006U >> (bVar1 & 0x1f) & 1) != 0)) {
    auVar17 = ZEXT1664(*(undefined1 (*) [16])(param_2 + 8));
    iVar8 = _Mtx_lock(param_1 + 0x10088248);
    if (iVar8 == 0) {
      if (*(int *)(param_1 + 0x10088294) != 0x7fffffff) {
        auVar16 = vpsrlq_avx(auVar17._0_16_,0x24);
        auVar16 = vpshufd_avx(auVar16,0xe8);
        *(undefined1 *)(param_1 + 0x101cb658) = 0x1d;
        *(longlong *)(param_1 + 0x101cb65c) = auVar16._0_8_;
        *(uint *)(param_1 + 0x101cb664) = (uint)bVar1;
        *(int *)(param_1 + 0x101cb710) = *(int *)(param_1 + 0x101cb710) + 1;
        _Mtx_unlock(param_1 + 0x10088248);
        return;
      }
      *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
  }
  else {
    uVar5 = *(ulonglong *)(param_2 + 8);
    uVar15 = *(ulonglong *)(param_2 + 0x10);
    iVar8 = _Mtx_lock(param_1 + 0x4439d0);
    if (iVar8 == 0) {
      if (*(int *)(param_1 + 0x443a1c) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x443a1c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      uVar14 = uVar5 >> 0x25;
      uVar12 = uVar15 >> 0x25;
      uVar2 = *(uint *)(param_1 + 0x4439c0);
      uVar3 = *(uint *)(param_1 + 0x4439c4);
      _Mtx_unlock(param_1 + 0x4439d0);
      uVar13 = (uint)(uVar5 >> 0x25);
      uVar11 = (uint)(uVar15 >> 0x25);
      if ((uVar3 <= uVar11 && uVar2 <= uVar13) &&
         (uVar4 = *(uint *)(param_1 + 0x44383c), uVar11 < uVar3 + uVar4 && uVar13 < uVar2 + uVar4))
      {
        local_70 = (PSRWLOCK)
                   ((uVar14 % (ulonglong)uVar4) * 8 + *(longlong *)(param_1 + 0x443900) +
                   *(longlong *)(param_1 + 0x443908) * (uVar12 % (ulonglong)uVar4) * 8);
        AcquireSRWLockExclusive(local_70);
        local_68 = '\x01';
        lVar9 = (uVar14 % (ulonglong)uVar4) * 0x90d20 + *(longlong *)(param_1 + 0x4438e8);
        lVar10 = (uVar12 % (ulonglong)uVar4) * *(longlong *)(param_1 + 0x4438f0) * 0x90d20;
        if ((*(byte *)(lVar10 + lVar9) & 1) != 0) {
          lVar9 = lVar9 + lVar10;
          uVar5 = *(ulonglong *)(lVar9 + 0x8b058);
          if (uVar5 != 0) {
            lVar9 = lVar9 + 0x88058;
            bVar1 = *param_2;
            uVar15 = 0;
            do {
              if ((((*(byte *)(lVar9 + uVar15 * 0x60) == bVar1) &&
                   (lVar10 = uVar15 * 0x60 + lVar9, *(byte *)(lVar10 + 0x24) == param_2[0x24])) &&
                  (*(longlong *)(lVar10 + 8) == *(longlong *)(param_2 + 8))) &&
                 ((*(longlong *)(lVar10 + 0x10) == *(longlong *)(param_2 + 0x10) &&
                  (*(longlong *)(lVar10 + 0x18) == *(longlong *)(param_2 + 0x18))))) {
                if (((bVar1 < 0x35) &&
                    (((0x100000d000000eU >> ((ulonglong)bVar1 & 0x3f) & 1) != 0 &&
                     (uVar15 >> 0x20 == 0)))) && (*(char *)(lVar10 + 0x2c) == '\0')) {
                  FUN_1801cd060(&local_70);
                  cVar7 = FUN_18018a6e0(param_1,uVar14,uVar12,uVar15 & 0xffffffff);
                  if (cVar7 != '\0') {
                    FUN_1801cd090(param_1,uVar14,uVar12,uVar15 & 0xffffffff);
                  }
                }
                break;
              }
              uVar15 = uVar15 + 1;
            } while (uVar5 != uVar15);
          }
        }
        if (local_68 == '\x01') {
          ReleaseSRWLockExclusive(local_70);
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}



// ===== FUN_180182820 @ 180182820 =====

undefined4 FUN_180182820(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  if (*param_2 == 0 || 0.0 < *(float *)(param_1 + 0x443b48)) {
    return 0;
  }
  lVar4 = 0;
  do {
    if ((((*param_2 == *(int *)(param_1 + 0x101d51cc + lVar4)) &&
         (param_2[1] == *(int *)(param_1 + 0x101d51d0 + lVar4))) &&
        (param_2[4] == *(int *)(param_1 + 0x101d51dc + lVar4))) &&
       ((param_2[2] == *(int *)(param_1 + 0x101d51d4 + lVar4) &&
        (param_2[3] == *(int *)(param_1 + 0x101d51d8 + lVar4))))) {
      iVar3 = iVar3 + *(int *)(param_1 + 0x101d51c8 + lVar4);
    }
    lVar4 = lVar4 + 0x18;
  } while (lVar4 != 0x12c0);
  if (0 < iVar3) {
    iVar3 = FUN_1800dfd90(param_2);
    if (iVar3 == 4) {
      cVar2 = FUN_180327eb0(param_1 + 0x443a98,param_2);
    }
    else {
      iVar3 = FUN_1800dfd90(param_2);
      if (iVar3 != 6) {
        return 0;
      }
      cVar2 = FUN_180327840(param_1 + 0x443838,param_1 + 0x443a98,param_2);
    }
    if (cVar2 != '\0') {
      iVar3 = _Mtx_lock(param_1 + 0x10088248);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(param_1 + 0x10088294) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      *(undefined1 *)(param_1 + 0x101cb658) = 2;
      uVar1 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_1 + 0x101cb66c) = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + 0x101cb674) = uVar1;
      *(int *)(param_1 + 0x101cb67c) = param_2[4];
      *(int *)(param_1 + 0x101cb710) = *(int *)(param_1 + 0x101cb710) + 1;
      _Mtx_unlock(param_1 + 0x10088248);
      return 1;
    }
  }
  return 0;
}



// ===== FUN_18033e3d0 @ 18033e3d0 =====

void FUN_18033e3d0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_1c [8];
  float local_14;
  
  *(undefined2 *)(param_1 + 0xa8) = 0x57;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(byte *)(param_1 + 0x99) = *(byte *)(param_1 + 0x99) | 0x40;
  *(undefined4 *)(param_1 + 0xe8) = 0x3ecccccd;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  FUN_180312400(param_1 + 0x960);
  FUN_180111000(param_2,local_1c);
  lVar1 = *(longlong *)(param_2 + 0x18);
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(longlong *)(param_1 + 0x50) =
       (longlong)((*(float *)(param_1 + 0x88) * 0.5 + local_14) * 4.2949673e+09) + lVar1;
  *(float *)(param_1 + 0x94) = (float)((uint)*(byte *)(param_2 + 0x24) * 0x5a + 0xb4);
  return;
}



// ===== rand @ EXTERNAL:000001d8 =====
// decompile failed

// ===== FUN_18031ced0 @ 18031ced0 =====

void FUN_18031ced0(longlong param_1,ulonglong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  bool bVar14;
  bool bVar15;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar9 = (ulonglong)uVar1;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  iVar4 = _Mtx_lock(param_1 + 0x198);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x1e4) != 0x7fffffff) {
    uVar5 = uVar9 * 0x10;
    uVar10 = 0x3e1;
    if (0x3e1 < uVar5) {
      uVar10 = uVar5;
    }
    uVar8 = 0x7fffffd0;
    if (uVar10 < 0x7fffffd0) {
      uVar8 = uVar10;
    }
    uVar13 = -(uVar8 << 0x20) - 0x4000000000;
    uVar10 = (uVar8 << 0x20) + 0x2000000000;
    uVar6 = 0x7ffffff - uVar1;
    uVar8 = uVar10;
    if (uVar10 < uVar3) {
      uVar8 = uVar3;
    }
    if (uVar13 < uVar3) {
      uVar8 = uVar13;
    }
    uVar7 = (uint)((uVar8 >> 0x20) + uVar9 * -0x10 >> 5);
    if (uVar6 < uVar7) {
      uVar7 = uVar6;
    }
    uVar11 = 0x7ffffff - *(int *)(param_1 + 4);
    if (uVar11 < uVar7) {
      uVar7 = uVar11;
    }
    if (uVar8 >> 0x20 <= uVar5) {
      uVar7 = 0;
    }
    if (uVar10 < uVar2) {
      uVar10 = uVar2;
    }
    if (uVar13 < uVar2) {
      uVar10 = uVar13;
    }
    uVar12 = (uint)((uVar10 >> 0x20) + uVar9 * -0x10 >> 5);
    if (uVar12 <= uVar6) {
      uVar6 = uVar12;
    }
    if (uVar11 < uVar6) {
      uVar6 = uVar11;
    }
    if (uVar10 >> 0x20 <= uVar5) {
      uVar6 = 0;
    }
    bVar14 = 0x7fffffe < uVar1 - 1;
    bVar15 = 0x7fffffe < *(int *)(param_1 + 4) - 1U;
    if (bVar15 || bVar14) {
      uVar6 = 0;
    }
    *(uint *)(param_1 + 400) = uVar6;
    if (bVar15 || bVar14) {
      uVar7 = 0;
    }
    *(uint *)(param_1 + 0x194) = uVar7;
    _Mtx_unlock(param_1 + 0x198);
    return;
  }
  *(undefined4 *)(param_1 + 0x1e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== free @ 1804d5340 =====

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}



// ===== _Mtx_lock @ 1804d9730 =====

void _Mtx_lock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_lock();
  return;
}



// ===== _Query_perf_counter @ 1804d9760 =====

void _Query_perf_counter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Query_perf_counter();
  return;
}



// ===== FUN_1801616a0 @ 1801616a0 =====

/* WARNING: Removing unreachable block (ram,0x00018016678f) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801616a0(ulonglong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined4 uVar8;
  uint3 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  char cVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;
  uint7 uVar29;
  uint7 extraout_var;
  uint7 extraout_var_00;
  longlong lVar28;
  ushort uVar30;
  ulonglong uVar31;
  longlong lVar32;
  longlong lVar33;
  undefined *puVar34;
  ulonglong uVar35;
  undefined2 uVar36;
  short sVar37;
  longlong lVar38;
  ulonglong uVar39;
  char *pcVar40;
  undefined4 *puVar41;
  byte bVar42;
  longlong lVar43;
  longlong lVar44;
  longlong lVar45;
  longlong lVar46;
  float fVar47;
  uint uVar48;
  undefined8 uVar49;
  undefined1 auVar50 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 extraout_var_01 [56];
  uint uVar75;
  float fVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [64];
  undefined1 auVar102 [16];
  float fVar100;
  float fVar101;
  undefined1 auVar103 [64];
  undefined1 auVar104 [64];
  undefined1 auVar105 [64];
  undefined8 uVar107;
  undefined1 auVar106 [64];
  undefined4 uVar108;
  undefined1 auVar109 [64];
  undefined1 auVar110 [64];
  undefined1 auVar111 [64];
  undefined1 auVar112 [64];
  undefined1 auVar113 [64];
  undefined4 local_728;
  undefined2 uStack_724;
  undefined1 uStack_722;
  undefined1 uStack_721;
  undefined6 uStack_720;
  undefined2 uStack_71a;
  undefined6 uStack_718;
  undefined2 uStack_712;
  undefined6 uStack_710;
  undefined2 uStack_70a;
  undefined7 uStack_708;
  undefined1 uStack_701;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined7 uStack_6f0;
  undefined1 uStack_6e9;
  undefined7 uStack_6e8;
  void *local_6d8;
  float local_6cc;
  longlong local_6c8;
  undefined2 local_6c0;
  undefined1 local_6be;
  undefined2 local_6bc;
  undefined1 local_6ba;
  undefined2 local_6b8;
  undefined1 local_6b6;
  undefined2 local_6b4;
  undefined1 local_6b2;
  undefined2 local_6b0;
  undefined1 local_6ae;
  undefined2 local_6ac;
  undefined1 local_6aa;
  undefined2 local_6a8;
  undefined1 local_6a6;
  undefined2 local_6a4;
  undefined1 local_6a2;
  undefined2 local_6a0;
  undefined1 local_69e;
  undefined2 local_69c;
  undefined1 local_69a;
  undefined2 local_698;
  undefined1 local_696;
  undefined2 local_694;
  undefined1 local_692;
  undefined2 local_690;
  undefined1 local_68e;
  undefined2 local_68c;
  undefined1 local_68a;
  undefined1 local_688 [16];
  undefined8 *local_678;
  undefined8 *local_670;
  undefined2 local_666;
  char local_664;
  undefined2 local_663;
  char local_661;
  float local_660;
  float local_65c;
  longlong local_658;
  longlong local_650;
  longlong local_648;
  longlong local_640;
  uint3 uStack_637;
  undefined4 local_634;
  undefined4 uStack_630;
  undefined4 local_62c;
  uint local_628;
  undefined4 uStack_624;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined7 uStack_608;
  undefined1 uStack_601;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined7 uStack_5f0;
  undefined1 uStack_5e9;
  undefined7 uStack_5e8;
  undefined3 local_5df;
  undefined5 uStack_5dc;
  undefined8 uStack_5d7;
  undefined3 uStack_5cf;
  undefined5 uStack_5cc;
  undefined3 local_5c7;
  undefined5 uStack_5c4;
  undefined8 uStack_5bf;
  undefined3 uStack_5b7;
  undefined5 uStack_5b4;
  undefined3 local_5af;
  undefined5 uStack_5ac;
  undefined8 uStack_5a7;
  undefined3 uStack_59f;
  undefined5 uStack_59c;
  undefined3 local_597;
  undefined5 uStack_594;
  undefined8 uStack_58f;
  undefined3 uStack_587;
  undefined5 uStack_584;
  undefined3 local_57f;
  undefined5 uStack_57c;
  undefined8 uStack_577;
  undefined3 uStack_56f;
  undefined5 uStack_56c;
  undefined3 local_567;
  undefined5 uStack_564;
  undefined8 uStack_55f;
  undefined3 uStack_557;
  undefined5 uStack_554;
  undefined3 local_54f;
  undefined5 uStack_54c;
  undefined8 uStack_547;
  undefined3 uStack_53f;
  undefined5 uStack_53c;
  undefined3 local_537;
  undefined5 uStack_534;
  undefined7 uStack_52f;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined8 uStack_520;
  undefined4 local_518;
  undefined4 uStack_514;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined7 uStack_4f8;
  undefined1 uStack_4f1;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined7 uStack_4e0;
  undefined1 uStack_4d9;
  undefined7 uStack_4d8;
  undefined4 local_4d0;
  undefined4 uStack_4cc;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined7 uStack_4b0;
  undefined1 uStack_4a9;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined7 uStack_498;
  undefined1 uStack_491;
  undefined7 uStack_490;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined7 uStack_468;
  undefined1 uStack_461;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined7 uStack_450;
  undefined1 uStack_449;
  undefined7 uStack_448;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined7 uStack_420;
  undefined1 uStack_419;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined7 uStack_408;
  undefined1 uStack_401;
  undefined7 uStack_400;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined7 uStack_3d8;
  undefined1 uStack_3d1;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined7 uStack_3c0;
  undefined1 uStack_3b9;
  undefined7 uStack_3b8;
  undefined4 local_3b0;
  undefined4 uStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined7 uStack_390;
  undefined1 uStack_389;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined7 uStack_378;
  undefined1 uStack_371;
  undefined7 uStack_370;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined7 uStack_348;
  undefined1 uStack_341;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined7 uStack_330;
  undefined1 uStack_329;
  undefined7 uStack_328;
  undefined4 local_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined7 uStack_300;
  undefined1 uStack_2f9;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined7 uStack_2e8;
  undefined1 uStack_2e1;
  undefined7 uStack_2e0;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined7 uStack_2b8;
  undefined1 uStack_2b1;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined7 uStack_2a0;
  undefined1 uStack_299;
  undefined7 uStack_298;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined7 uStack_270;
  undefined1 uStack_269;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined7 uStack_258;
  undefined1 uStack_251;
  undefined7 uStack_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined7 uStack_228;
  undefined1 uStack_221;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined7 uStack_210;
  undefined1 uStack_209;
  undefined7 uStack_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined7 uStack_1e0;
  undefined1 uStack_1d9;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined7 uStack_1c8;
  undefined1 uStack_1c1;
  undefined7 uStack_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined7 uStack_198;
  undefined1 uStack_191;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined7 uStack_180;
  undefined1 uStack_179;
  undefined7 uStack_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined7 uStack_150;
  undefined1 uStack_149;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined7 uStack_138;
  undefined1 uStack_131;
  undefined7 uStack_130;
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  
  auVar109 = ZEXT1664(in_ZMM1._0_16_);
  auVar111 = ZEXT464(*(uint *)(&DAT_1804f76f0 +
                              (ulonglong)((*(byte *)(param_1 + 0x10831361) & 0xfe) == 2) * 4));
  local_640 = param_1 + 0x443838;
  lVar28 = param_1 + 0x443a98;
  lVar38 = param_1 + 0x106b1fb8;
  uVar1 = param_1 + 0x10088158;
  auVar110 = ZEXT464((uint)(in_ZMM1._0_4_ * 0.001));
  lVar2 = param_1 + 0x108313d8;
  auVar112 = ZEXT464(0x3fa947ae);
  auVar103 = ZEXT464(0xc0400000);
  auVar113 = ZEXT1264(ZEXT812(0));
  lVar46 = param_1 + 0x106b26f8;
  lVar33 = param_1 + 0x455458;
  lVar45 = param_1 + 0x443c28;
  lVar43 = 0;
  auVar104 = ZEXT1264(ZEXT812(0));
  uVar49 = 0;
  uVar107 = 0x100000000;
  auVar99 = ZEXT464(0xbf800000);
  auVar105 = ZEXT1664(CONCAT412(0xbf800000,CONCAT48(0xbf800000,0xbf800000bf800000)));
  uVar39 = param_1;
  local_658 = lVar38;
LAB_1801617fc:
  auVar51 = auVar103._0_16_;
  pcVar40 = (char *)(lVar43 * 0x848 + lVar38);
  if (*(char *)(lVar28 + lVar43 * 0x121e0) != '\0') {
    lVar44 = lVar43 * 0x121e0 + lVar28;
    lVar38 = *(longlong *)(param_1 + 0x699878 + lVar43 * 8);
    auVar61 = auVar104._0_16_;
    if (((((*pcVar40 != '\x01') || (*(longlong *)(pcVar40 + 0x10) != lVar38)) ||
         (*(int *)(pcVar40 + 4) != *(int *)(lVar44 + 4))) ||
        ((*(int *)(pcVar40 + 8) != *(int *)(lVar44 + 8) ||
         (*(short *)(pcVar40 + 0xc) != *(short *)(lVar44 + 0xc))))) ||
       (*(short *)(pcVar40 + 0xe) != *(short *)(lVar44 + 0xe))) {
      local_62c = 0;
      local_634 = 0;
      uStack_630 = 0;
      uStack_724 = 0;
      uStack_722 = 0;
      local_728 = 0;
      local_628 = 0;
      local_170 = 0;
      local_68c = 0;
      local_68a = 0;
      local_1b8 = 0;
      local_690 = 0;
      local_68e = 0;
      local_200 = 0;
      local_692 = 0;
      local_694 = 0;
      local_248 = 0;
      local_696 = 0;
      local_698 = 0;
      local_290 = 0;
      local_69c = 0;
      local_69a = 0;
      local_2d8 = 0;
      local_6a0 = 0;
      local_69e = 0;
      local_320 = 0;
      local_6a4 = 0;
      local_6a2 = 0;
      local_368 = 0;
      local_6a6 = 0;
      local_6a8 = 0;
      local_3b0 = 0;
      local_6aa = 0;
      local_6ac = 0;
      local_3f8 = 0;
      local_6ae = 0;
      local_6b0 = 0;
      local_440 = 0;
      local_6b2 = 0;
      local_6b4 = 0;
      local_488 = 0;
      local_6b6 = 0;
      local_6b8 = 0;
      local_4d0 = 0;
      local_6ba = 0;
      local_6bc = 0;
      local_518 = 0;
      local_6be = 0;
      local_6c0 = 0;
      auVar50 = ZEXT812(0);
      uStack_721 = 0;
      uStack_700 = auVar50._1_8_;
      uStack_6f8 = 0;
      uStack_6f0 = 0;
      uStack_6e9 = 0;
      uStack_6e8 = 0;
      uStack_720 = 0;
      uStack_71a = auVar50._7_2_;
      uStack_718 = 0;
      uStack_712 = 0;
      uStack_710 = 0;
      uStack_70a = 0;
      uStack_708 = 0;
      uStack_5f8 = 0;
      uStack_5f0 = 0;
      uStack_5e9 = 0;
      uStack_5e8 = 0;
      uStack_624 = 0;
      uStack_618 = 0;
      uStack_610 = 0;
      uStack_608 = 0;
      uStack_140 = 0;
      uStack_138 = 0;
      uStack_131 = 0;
      uStack_130 = 0;
      uStack_16c = 0;
      uStack_160 = 0;
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_188 = 0;
      uStack_180 = 0;
      uStack_179 = 0;
      uStack_178 = 0;
      uStack_1b4 = 0;
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      uStack_198 = 0;
      uStack_1d0 = 0;
      uStack_1c8 = 0;
      uStack_1c1 = 0;
      uStack_1c0 = 0;
      uStack_1fc = 0;
      uStack_1f0 = 0;
      uStack_1e8 = 0;
      uStack_1e0 = 0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_209 = 0;
      uStack_208 = 0;
      uStack_244 = 0;
      uStack_238 = 0;
      uStack_230 = 0;
      uStack_228 = 0;
      uStack_260 = 0;
      uStack_258 = 0;
      uStack_251 = 0;
      uStack_250 = 0;
      uStack_28c = 0;
      uStack_280 = 0;
      uStack_278 = 0;
      uStack_270 = 0;
      uStack_2a8 = 0;
      uStack_2a0 = 0;
      uStack_299 = 0;
      uStack_298 = 0;
      uStack_2d4 = 0;
      uStack_2c8 = 0;
      uStack_2c0 = 0;
      uStack_2b8 = 0;
      uStack_2f0 = 0;
      uStack_2e8 = 0;
      uStack_2e1 = 0;
      uStack_2e0 = 0;
      uStack_31c = 0;
      uStack_310 = 0;
      uStack_308 = 0;
      uStack_300 = 0;
      uStack_338 = 0;
      uStack_330 = 0;
      uStack_329 = 0;
      uStack_328 = 0;
      uStack_364 = 0;
      uStack_358 = 0;
      uStack_350 = 0;
      uStack_348 = 0;
      uStack_380 = 0;
      uStack_378 = 0;
      uStack_371 = 0;
      uStack_370 = 0;
      uStack_3ac = 0;
      uStack_3a0 = 0;
      uStack_398 = 0;
      uStack_390 = 0;
      uStack_3c8 = 0;
      uStack_3c0 = 0;
      uStack_3b9 = 0;
      uStack_3b8 = 0;
      uStack_3f4 = 0;
      uStack_3e8 = 0;
      uStack_3e0 = 0;
      uStack_3d8 = 0;
      uStack_410 = 0;
      uStack_408 = 0;
      uStack_401 = 0;
      uStack_400 = 0;
      uStack_43c = 0;
      uStack_430 = 0;
      uStack_428 = 0;
      uStack_420 = 0;
      uStack_458 = 0;
      uStack_450 = 0;
      uStack_449 = 0;
      uStack_448 = 0;
      uStack_484 = 0;
      uStack_478 = 0;
      uStack_470 = 0;
      uStack_468 = 0;
      uStack_4a0 = 0;
      uStack_498 = 0;
      uStack_491 = 0;
      uStack_490 = 0;
      uStack_4cc = 0;
      uStack_4c0 = 0;
      uStack_4b8 = 0;
      uStack_4b0 = 0;
      local_128 = ZEXT1232(auVar50);
      uStack_4e8 = 0;
      uStack_4e0 = 0;
      uStack_4d9 = 0;
      uStack_4d8 = 0;
      uStack_514 = 0;
      uStack_508 = 0;
      uStack_500 = 0;
      uStack_4f8 = 0;
      uStack_54c = auVar104._0_5_;
      uStack_547 = auVar104._5_8_;
      uStack_53f = 0;
      uStack_53c = 0;
      uStack_557 = 0;
      uStack_554 = 0;
      uStack_56f = 0;
      uStack_56c = 0;
      uStack_587 = 0;
      uStack_584 = 0;
      uStack_59f = 0;
      uStack_59c = 0;
      uStack_5b7 = 0;
      uStack_5b4 = 0;
      uStack_5cf = 0;
      uStack_5cc = 0;
      uStack_524 = auVar104._4_4_;
      uStack_520 = auVar104._8_8_;
      uStack_52f = auVar104._5_7_;
      uStack_528 = auVar104._12_4_;
      *pcVar40 = '\0';
      *(ulonglong *)(pcVar40 + 1) = (ulonglong)uStack_637;
      pcVar40[8] = '\0';
      pcVar40[9] = '\0';
      pcVar40[10] = '\0';
      pcVar40[0xb] = '\0';
      pcVar40[0xc] = '\0';
      pcVar40[0xd] = '\0';
      pcVar40[0xe] = '\0';
      pcVar40[0xf] = '\0';
      *(undefined1 (*) [16])(pcVar40 + 0x10) = auVar61;
      *(undefined1 (*) [16])(pcVar40 + 0x19) = auVar61;
      pcVar40[0x29] = '\x01';
      pcVar40[0x2a] = '\0';
      pcVar40[0x2c] = '\0';
      pcVar40[0x2d] = '\0';
      pcVar40[0x2e] = '\0';
      pcVar40[0x2f] = '\0';
      pcVar40[0x30] = '\0';
      *(undefined2 *)(pcVar40 + 0x31) = local_663;
      pcVar40[0x33] = local_661;
      *(undefined8 *)(pcVar40 + 0x34) = uVar49;
      *(undefined8 *)(pcVar40 + 0x3c) = uVar107;
      *(undefined1 (*) [32])(pcVar40 + 0x44) = local_128;
      *(undefined1 (*) [32])(pcVar40 + 0x58) = local_128;
      *(undefined1 (*) [16])(pcVar40 + 0x78) = SUB6416(ZEXT464(0x3f800000),0);
      auVar94._8_4_ = 0x3f75c290;
      auVar94._0_8_ = 0x3f75c2903f75c290;
      auVar94._12_4_ = 0x3f75c290;
      uVar5 = vmovlps_avx(auVar94);
      *(undefined8 *)(pcVar40 + 0x88) = uVar5;
      pcVar40[0x90] = 'q';
      pcVar40[0x91] = '=';
      pcVar40[0x92] = '\n';
      pcVar40[0x93] = '@';
      *(undefined1 (*) [16])(pcVar40 + 0xa2) = auVar61;
      *(undefined1 (*) [16])(pcVar40 + 0x94) = auVar61;
      pcVar40[0xb4] = '\0';
      pcVar40[0xb5] = '\0';
      pcVar40[0xb6] = '\0';
      pcVar40[0xb7] = '\0';
      pcVar40[0xb8] = '\0';
      pcVar40[0xb9] = -0x80;
      pcVar40[0xba] = ';';
      pcVar40[0xbb] = -0x3b;
      *(undefined1 (*) [16])(pcVar40 + 0xbc) = auVar61;
      pcVar40[0xcc] = '\0';
      pcVar40[0xcd] = '\0';
      pcVar40[0xce] = '\0';
      pcVar40[0xcf] = '\0';
      pcVar40[0xd0] = '\0';
      pcVar40[0xd1] = '\0';
      pcVar40[0xd2] = -0x80;
      pcVar40[0xd3] = '?';
      pcVar40[0xd4] = '\0';
      pcVar40[0xd5] = '\0';
      pcVar40[0xd6] = -0x80;
      pcVar40[0xd7] = '?';
      pcVar40[0xd8] = '\0';
      pcVar40[0xd9] = '\0';
      pcVar40[0xda] = '\0';
      pcVar40[0xdb] = '\0';
      pcVar40[0xdc] = '\0';
      pcVar40[0xdd] = '\0';
      pcVar40[0xde] = -0x38;
      pcVar40[0xdf] = 'B';
      pcVar40[0xe0] = '\0';
      pcVar40[0xe1] = '\0';
      pcVar40[0xe2] = '\0';
      pcVar40[0xe3] = '\0';
      pcVar40[0xe4] = '\0';
      pcVar40[0xe5] = '\0';
      pcVar40[0xe6] = -0x80;
      pcVar40[0xe7] = '?';
      *(undefined1 (*) [32])(pcVar40 + 0xe8) = local_128;
      pcVar40[0x108] = '\x01';
      pcVar40[0x109] = '\0';
      pcVar40[0x10a] = '\0';
      pcVar40[0x10b] = '\0';
      *(undefined1 (*) [32])(pcVar40 + 0x11d) = local_128;
      *(undefined1 (*) [32])(pcVar40 + 0x10c) = local_128;
      *(undefined2 *)(pcVar40 + 0x13d) = local_666;
      pcVar40[0x13f] = local_664;
      pcVar40[0x140] = '\0';
      pcVar40[0x141] = '\0';
      pcVar40[0x142] = '\0';
      pcVar40[0x143] = '\0';
      pcVar40[0x144] = '\0';
      pcVar40[0x145] = '\0';
      pcVar40[0x146] = '\0';
      pcVar40[0x147] = '\0';
      pcVar40[0x148] = '\0';
      *(undefined8 *)(pcVar40 + 0x149) = uStack_700;
      pcVar40[0x151] = '\0';
      pcVar40[0x152] = '\0';
      pcVar40[0x153] = '\0';
      pcVar40[0x154] = '\0';
      pcVar40[0x155] = '\0';
      pcVar40[0x156] = '\0';
      pcVar40[0x157] = '\0';
      pcVar40[0x158] = '\0';
      pcVar40[0x159] = '\0';
      pcVar40[0x15a] = '\0';
      pcVar40[0x15b] = '\0';
      pcVar40[0x15c] = '\0';
      pcVar40[0x15d] = '\0';
      pcVar40[0x15e] = '\0';
      pcVar40[0x15f] = '\0';
      pcVar40[0x160] = '\0';
      pcVar40[0x161] = '\0';
      pcVar40[0x162] = '\0';
      pcVar40[0x163] = '\0';
      pcVar40[0x164] = '\0';
      pcVar40[0x165] = '\0';
      pcVar40[0x166] = '\0';
      pcVar40[0x167] = '\0';
      pcVar40[0x168] = '\0';
      *(undefined8 *)(pcVar40 + 0x169) = uStack_700;
      pcVar40[0x171] = '\0';
      pcVar40[0x172] = '\0';
      pcVar40[0x173] = '\0';
      pcVar40[0x174] = '\0';
      pcVar40[0x175] = '\0';
      pcVar40[0x176] = '\0';
      pcVar40[0x177] = '\0';
      pcVar40[0x178] = '\0';
      pcVar40[0x179] = '\0';
      pcVar40[0x17a] = '\0';
      pcVar40[0x17b] = '\0';
      pcVar40[0x17c] = '\0';
      pcVar40[0x17d] = '\0';
      pcVar40[0x17e] = '\0';
      pcVar40[0x17f] = '\0';
      pcVar40[0x180] = '\0';
      pcVar40[0x180] = '\0';
      pcVar40[0x181] = '\0';
      pcVar40[0x182] = '\0';
      pcVar40[0x183] = '\0';
      pcVar40[0x184] = '\0';
      pcVar40[0x185] = '\0';
      pcVar40[0x186] = '\0';
      pcVar40[0x187] = '\0';
      pcVar40[0x188] = '\0';
      pcVar40[0x189] = '\0';
      pcVar40[0x18a] = '\0';
      pcVar40[0x18b] = '?';
      pcVar40[0x18c] = '\0';
      pcVar40[0x18d] = '\0';
      pcVar40[0x18e] = '\0';
      pcVar40[399] = '\0';
      pcVar40[400] = '\0';
      pcVar40[0x191] = '\0';
      pcVar40[0x192] = '\0';
      pcVar40[0x193] = '\0';
      pcVar40[0x194] = '\0';
      pcVar40[0x195] = '\0';
      pcVar40[0x196] = '\0';
      pcVar40[0x197] = '\0';
      pcVar40[0x198] = '\0';
      pcVar40[0x199] = '\0';
      pcVar40[0x19a] = -0x80;
      pcVar40[0x19b] = -0x41;
      pcVar40[0x19c] = '\0';
      pcVar40[0x19d] = '\0';
      pcVar40[0x19e] = '\0';
      pcVar40[0x19f] = '\0';
      pcVar40[0x1a0] = '\0';
      pcVar40[0x1a1] = '\0';
      pcVar40[0x1a2] = '\0';
      pcVar40[0x1a3] = '\0';
      pcVar40[0x1a4] = '\0';
      pcVar40[0x1a5] = '\0';
      pcVar40[0x1a6] = '\0';
      pcVar40[0x1a7] = '\0';
      pcVar40[0x1a8] = '\0';
      *(undefined8 *)(pcVar40 + 0x1a9) = uStack_700;
      pcVar40[0x1b1] = '\0';
      pcVar40[0x1b2] = '\0';
      pcVar40[0x1b3] = '\0';
      pcVar40[0x1b4] = '\0';
      pcVar40[0x1b5] = '\0';
      pcVar40[0x1b6] = '\0';
      pcVar40[0x1b7] = '\0';
      pcVar40[0x1b8] = '\0';
      pcVar40[0x1b9] = '\0';
      pcVar40[0x1ba] = '\0';
      pcVar40[0x1bb] = '\0';
      pcVar40[0x1bc] = '\0';
      pcVar40[0x1bd] = '\0';
      pcVar40[0x1be] = '\0';
      pcVar40[0x1bf] = '\0';
      pcVar40[0x1c0] = '\0';
      pcVar40[0x1c1] = '\0';
      pcVar40[0x1c2] = '\0';
      pcVar40[0x1c3] = '\0';
      pcVar40[0x1c4] = '\0';
      pcVar40[0x1c5] = '\0';
      pcVar40[0x1c6] = '\0';
      pcVar40[0x1c7] = '\0';
      pcVar40[0x1c8] = '\0';
      *(undefined8 *)(pcVar40 + 0x1c9) = uStack_700;
      pcVar40[0x1d1] = '\0';
      pcVar40[0x1d2] = '\0';
      pcVar40[0x1d3] = '\0';
      pcVar40[0x1d4] = '\0';
      pcVar40[0x1d5] = '\0';
      pcVar40[0x1d6] = '\0';
      pcVar40[0x1d7] = '\0';
      pcVar40[0x1d8] = '\0';
      pcVar40[0x1d9] = '\0';
      pcVar40[0x1da] = '\0';
      pcVar40[0x1db] = '\0';
      pcVar40[0x1dc] = '\0';
      pcVar40[0x1dd] = '\0';
      pcVar40[0x1de] = '\0';
      pcVar40[0x1df] = '\0';
      pcVar40[0x1e0] = '\0';
      pcVar40[0x1e0] = '\0';
      pcVar40[0x1e1] = '\0';
      pcVar40[0x1e2] = '\0';
      pcVar40[0x1e3] = '\0';
      pcVar40[0x1e4] = '\0';
      pcVar40[0x1e5] = '\0';
      pcVar40[0x1e6] = '\0';
      pcVar40[0x1e7] = '\0';
      pcVar40[0x1e8] = '\0';
      pcVar40[0x1e9] = '\0';
      pcVar40[0x1ea] = '\0';
      pcVar40[0x1eb] = '?';
      pcVar40[500] = '\0';
      pcVar40[0x1f5] = '\0';
      pcVar40[0x1f6] = '\0';
      pcVar40[0x1f7] = '\0';
      pcVar40[0x1f8] = '\0';
      pcVar40[0x1f9] = '\0';
      pcVar40[0x1fa] = -0x80;
      pcVar40[0x1fb] = -0x41;
      pcVar40[0x1ec] = '\0';
      pcVar40[0x1ed] = '\0';
      pcVar40[0x1ee] = '\0';
      pcVar40[0x1ef] = '\0';
      pcVar40[0x1f0] = '\0';
      pcVar40[0x1f1] = '\0';
      pcVar40[0x1f2] = '\0';
      pcVar40[499] = '\0';
      pcVar40[0x1fc] = '\0';
      pcVar40[0x1fd] = '\0';
      pcVar40[0x1fe] = '\0';
      pcVar40[0x1ff] = '\0';
      pcVar40[0x200] = '\0';
      pcVar40[0x201] = '\0';
      pcVar40[0x202] = '\0';
      pcVar40[0x203] = '\0';
      pcVar40[0x204] = '\0';
      pcVar40[0x205] = '\0';
      pcVar40[0x206] = '\0';
      pcVar40[0x207] = '\0';
      pcVar40[0x208] = '\0';
      *(undefined8 *)(pcVar40 + 0x209) = uStack_700;
      pcVar40[0x211] = '\0';
      pcVar40[0x212] = '\0';
      pcVar40[0x213] = '\0';
      pcVar40[0x214] = '\0';
      pcVar40[0x215] = '\0';
      pcVar40[0x216] = '\0';
      pcVar40[0x217] = '\0';
      pcVar40[0x218] = '\0';
      pcVar40[0x219] = '\0';
      pcVar40[0x21a] = '\0';
      pcVar40[0x21b] = '\0';
      pcVar40[0x21c] = '\0';
      pcVar40[0x21d] = '\0';
      pcVar40[0x21e] = '\0';
      pcVar40[0x21f] = '\0';
      pcVar40[0x220] = '\0';
      pcVar40[0x221] = '\0';
      pcVar40[0x222] = '\0';
      pcVar40[0x223] = '\0';
      pcVar40[0x224] = '\0';
      pcVar40[0x225] = '\0';
      pcVar40[0x226] = '\0';
      pcVar40[0x227] = '\0';
      pcVar40[0x228] = '\0';
      *(undefined8 *)(pcVar40 + 0x229) = uStack_700;
      pcVar40[0x231] = '\0';
      pcVar40[0x232] = '\0';
      pcVar40[0x233] = '\0';
      pcVar40[0x234] = '\0';
      pcVar40[0x235] = '\0';
      pcVar40[0x236] = '\0';
      pcVar40[0x237] = '\0';
      pcVar40[0x238] = '\0';
      pcVar40[0x239] = '\0';
      pcVar40[0x23a] = '\0';
      pcVar40[0x23b] = '\0';
      pcVar40[0x23c] = '\0';
      pcVar40[0x23d] = '\0';
      pcVar40[0x23e] = '\0';
      pcVar40[0x23f] = '\0';
      pcVar40[0x240] = '\0';
      pcVar40[0x240] = '\0';
      pcVar40[0x241] = '\0';
      pcVar40[0x242] = '\0';
      pcVar40[0x243] = '\0';
      pcVar40[0x244] = '\0';
      pcVar40[0x245] = '\0';
      pcVar40[0x246] = '\0';
      pcVar40[0x247] = '\0';
      pcVar40[0x248] = '\0';
      pcVar40[0x249] = '\0';
      pcVar40[0x24a] = '\0';
      pcVar40[0x24b] = '?';
      pcVar40[0x254] = '\0';
      pcVar40[0x255] = '\0';
      pcVar40[0x256] = '\0';
      pcVar40[599] = '\0';
      pcVar40[600] = '\0';
      pcVar40[0x259] = '\0';
      pcVar40[0x25a] = -0x80;
      pcVar40[0x25b] = -0x41;
      pcVar40[0x24c] = '\0';
      pcVar40[0x24d] = '\0';
      pcVar40[0x24e] = '\0';
      pcVar40[0x24f] = '\0';
      pcVar40[0x250] = '\0';
      pcVar40[0x251] = '\0';
      pcVar40[0x252] = '\0';
      pcVar40[0x253] = '\0';
      pcVar40[0x25c] = '\0';
      pcVar40[0x25f] = '\0';
      pcVar40[0x25d] = '\0';
      pcVar40[0x25e] = '\0';
      pcVar40[0x260] = '\0';
      pcVar40[0x261] = '\0';
      pcVar40[0x262] = '\0';
      pcVar40[0x263] = '\0';
      pcVar40[0x264] = '\0';
      pcVar40[0x265] = '\0';
      pcVar40[0x266] = '\0';
      pcVar40[0x267] = '\0';
      pcVar40[0x268] = '\0';
      *(undefined8 *)(pcVar40 + 0x269) = uStack_700;
      pcVar40[0x271] = '\0';
      pcVar40[0x272] = '\0';
      pcVar40[0x273] = '\0';
      pcVar40[0x274] = '\0';
      pcVar40[0x275] = '\0';
      pcVar40[0x276] = '\0';
      pcVar40[0x277] = '\0';
      pcVar40[0x278] = '\0';
      pcVar40[0x279] = '\0';
      pcVar40[0x27a] = '\0';
      pcVar40[0x27b] = '\0';
      pcVar40[0x27c] = '\0';
      pcVar40[0x27d] = '\0';
      pcVar40[0x27e] = '\0';
      pcVar40[0x27f] = '\0';
      pcVar40[0x280] = '\0';
      pcVar40[0x281] = '\0';
      pcVar40[0x282] = '\0';
      pcVar40[0x283] = '\0';
      pcVar40[0x284] = '\0';
      pcVar40[0x285] = '\0';
      pcVar40[0x286] = '\0';
      pcVar40[0x287] = '\0';
      pcVar40[0x288] = '\0';
      *(undefined8 *)(pcVar40 + 0x289) = uStack_700;
      pcVar40[0x291] = '\0';
      pcVar40[0x292] = '\0';
      pcVar40[0x293] = '\0';
      pcVar40[0x294] = '\0';
      pcVar40[0x295] = '\0';
      pcVar40[0x296] = '\0';
      pcVar40[0x297] = '\0';
      pcVar40[0x298] = '\0';
      pcVar40[0x299] = '\0';
      pcVar40[0x29a] = '\0';
      pcVar40[0x29b] = '\0';
      pcVar40[0x29c] = '\0';
      pcVar40[0x29d] = '\0';
      pcVar40[0x29e] = '\0';
      pcVar40[0x29f] = '\0';
      pcVar40[0x2a0] = '\0';
      pcVar40[0x2a0] = '\0';
      pcVar40[0x2a1] = '\0';
      pcVar40[0x2a2] = '\0';
      pcVar40[0x2a3] = '\0';
      pcVar40[0x2a4] = '\0';
      pcVar40[0x2a5] = '\0';
      pcVar40[0x2a6] = '\0';
      pcVar40[0x2a7] = '\0';
      pcVar40[0x2a8] = '\0';
      pcVar40[0x2a9] = '\0';
      pcVar40[0x2aa] = '\0';
      pcVar40[0x2ab] = '?';
      pcVar40[0x2b4] = '\0';
      pcVar40[0x2b5] = '\0';
      pcVar40[0x2b6] = '\0';
      pcVar40[0x2b7] = '\0';
      pcVar40[0x2b8] = '\0';
      pcVar40[0x2b9] = '\0';
      pcVar40[0x2ba] = -0x80;
      pcVar40[699] = -0x41;
      pcVar40[0x2ac] = '\0';
      pcVar40[0x2ad] = '\0';
      pcVar40[0x2ae] = '\0';
      pcVar40[0x2af] = '\0';
      pcVar40[0x2b0] = '\0';
      pcVar40[0x2b1] = '\0';
      pcVar40[0x2b2] = '\0';
      pcVar40[0x2b3] = '\0';
      pcVar40[700] = '\0';
      pcVar40[0x2bf] = '\0';
      pcVar40[0x2bd] = '\0';
      pcVar40[0x2be] = '\0';
      pcVar40[0x2c0] = '\0';
      pcVar40[0x300] = '\0';
      pcVar40[0x301] = '\0';
      pcVar40[0x302] = '\0';
      pcVar40[0x303] = '\0';
      pcVar40[0x304] = '\0';
      pcVar40[0x305] = '\0';
      pcVar40[0x306] = '\0';
      pcVar40[0x307] = '\0';
      pcVar40[0x2e1] = '\0';
      pcVar40[0x2e2] = '\0';
      pcVar40[0x2e3] = '\0';
      pcVar40[0x2e4] = '\0';
      pcVar40[0x2e5] = '\0';
      pcVar40[0x2e6] = '\0';
      pcVar40[0x2e7] = '\0';
      pcVar40[0x2e8] = '\0';
      *(undefined8 *)(pcVar40 + 0x2e9) = uStack_700;
      pcVar40[0x2f1] = '\0';
      pcVar40[0x2f2] = '\0';
      pcVar40[0x2f3] = '\0';
      pcVar40[0x2f4] = '\0';
      pcVar40[0x2f5] = '\0';
      pcVar40[0x2f6] = '\0';
      pcVar40[0x2f7] = '\0';
      pcVar40[0x2f8] = '\0';
      pcVar40[0x2f9] = '\0';
      pcVar40[0x2fa] = '\0';
      pcVar40[0x2fb] = '\0';
      pcVar40[0x2fc] = '\0';
      pcVar40[0x2fd] = '\0';
      pcVar40[0x2fe] = '\0';
      pcVar40[0x2ff] = '\0';
      pcVar40[0x300] = '\0';
      pcVar40[0x2c1] = '\0';
      pcVar40[0x2c2] = '\0';
      pcVar40[0x2c3] = '\0';
      pcVar40[0x2c4] = '\0';
      pcVar40[0x2c5] = '\0';
      pcVar40[0x2c6] = '\0';
      pcVar40[0x2c7] = '\0';
      pcVar40[0x2c8] = '\0';
      *(undefined8 *)(pcVar40 + 0x2c9) = uStack_700;
      pcVar40[0x2d1] = '\0';
      pcVar40[0x2d2] = '\0';
      pcVar40[0x2d3] = '\0';
      pcVar40[0x2d4] = '\0';
      pcVar40[0x2d5] = '\0';
      pcVar40[0x2d6] = '\0';
      pcVar40[0x2d7] = '\0';
      pcVar40[0x2d8] = '\0';
      pcVar40[0x2d9] = '\0';
      pcVar40[0x2da] = '\0';
      pcVar40[0x2db] = '\0';
      pcVar40[0x2dc] = '\0';
      pcVar40[0x2dd] = '\0';
      pcVar40[0x2de] = '\0';
      pcVar40[0x2df] = '\0';
      pcVar40[0x2e0] = '\0';
      pcVar40[0x308] = '\0';
      pcVar40[0x309] = '\0';
      pcVar40[0x30a] = '\0';
      pcVar40[0x30b] = '?';
      pcVar40[0x314] = '\0';
      pcVar40[0x315] = '\0';
      pcVar40[0x316] = '\0';
      pcVar40[0x317] = '\0';
      pcVar40[0x318] = '\0';
      pcVar40[0x319] = '\0';
      pcVar40[0x31a] = -0x80;
      pcVar40[0x31b] = -0x41;
      pcVar40[0x30c] = '\0';
      pcVar40[0x30d] = '\0';
      pcVar40[0x30e] = '\0';
      pcVar40[0x30f] = '\0';
      pcVar40[0x310] = '\0';
      pcVar40[0x311] = '\0';
      pcVar40[0x312] = '\0';
      pcVar40[0x313] = '\0';
      pcVar40[0x31c] = '\0';
      pcVar40[799] = '\0';
      pcVar40[0x31d] = '\0';
      pcVar40[0x31e] = '\0';
      pcVar40[800] = '\0';
      pcVar40[0x360] = '\0';
      pcVar40[0x361] = '\0';
      pcVar40[0x362] = '\0';
      pcVar40[0x363] = '\0';
      pcVar40[0x364] = '\0';
      pcVar40[0x365] = '\0';
      pcVar40[0x366] = '\0';
      pcVar40[0x367] = '\0';
      pcVar40[0x341] = '\0';
      pcVar40[0x342] = '\0';
      pcVar40[0x343] = '\0';
      pcVar40[0x344] = '\0';
      pcVar40[0x345] = '\0';
      pcVar40[0x346] = '\0';
      pcVar40[0x347] = '\0';
      pcVar40[0x348] = '\0';
      *(undefined8 *)(pcVar40 + 0x349) = uStack_700;
      pcVar40[0x351] = '\0';
      pcVar40[0x352] = '\0';
      pcVar40[0x353] = '\0';
      pcVar40[0x354] = '\0';
      pcVar40[0x355] = '\0';
      pcVar40[0x356] = '\0';
      pcVar40[0x357] = '\0';
      pcVar40[0x358] = '\0';
      pcVar40[0x359] = '\0';
      pcVar40[0x35a] = '\0';
      pcVar40[0x35b] = '\0';
      pcVar40[0x35c] = '\0';
      pcVar40[0x35d] = '\0';
      pcVar40[0x35e] = '\0';
      pcVar40[0x35f] = '\0';
      pcVar40[0x360] = '\0';
      pcVar40[0x321] = '\0';
      pcVar40[0x322] = '\0';
      pcVar40[0x323] = '\0';
      pcVar40[0x324] = '\0';
      pcVar40[0x325] = '\0';
      pcVar40[0x326] = '\0';
      pcVar40[0x327] = '\0';
      pcVar40[0x328] = '\0';
      *(undefined8 *)(pcVar40 + 0x329) = uStack_700;
      pcVar40[0x331] = '\0';
      pcVar40[0x332] = '\0';
      pcVar40[0x333] = '\0';
      pcVar40[0x334] = '\0';
      pcVar40[0x335] = '\0';
      pcVar40[0x336] = '\0';
      pcVar40[0x337] = '\0';
      pcVar40[0x338] = '\0';
      pcVar40[0x339] = '\0';
      pcVar40[0x33a] = '\0';
      pcVar40[0x33b] = '\0';
      pcVar40[0x33c] = '\0';
      pcVar40[0x33d] = '\0';
      pcVar40[0x33e] = '\0';
      pcVar40[0x33f] = '\0';
      pcVar40[0x340] = '\0';
      pcVar40[0x368] = '\0';
      pcVar40[0x369] = '\0';
      pcVar40[0x36a] = '\0';
      pcVar40[0x36b] = '?';
      pcVar40[0x374] = '\0';
      pcVar40[0x375] = '\0';
      pcVar40[0x376] = '\0';
      pcVar40[0x377] = '\0';
      pcVar40[0x378] = '\0';
      pcVar40[0x379] = '\0';
      pcVar40[0x37a] = -0x80;
      pcVar40[0x37b] = -0x41;
      pcVar40[0x36c] = '\0';
      pcVar40[0x36d] = '\0';
      pcVar40[0x36e] = '\0';
      pcVar40[0x36f] = '\0';
      pcVar40[0x370] = '\0';
      pcVar40[0x371] = '\0';
      pcVar40[0x372] = '\0';
      pcVar40[0x373] = '\0';
      pcVar40[0x37c] = '\0';
      pcVar40[0x37f] = '\0';
      pcVar40[0x37d] = '\0';
      pcVar40[0x37e] = '\0';
      pcVar40[0x380] = '\0';
      pcVar40[0x3c0] = '\0';
      pcVar40[0x3c1] = '\0';
      pcVar40[0x3c2] = '\0';
      pcVar40[0x3c3] = '\0';
      pcVar40[0x3c4] = '\0';
      pcVar40[0x3c5] = '\0';
      pcVar40[0x3c6] = '\0';
      pcVar40[0x3c7] = '\0';
      pcVar40[0x3a1] = '\0';
      pcVar40[0x3a2] = '\0';
      pcVar40[0x3a3] = '\0';
      pcVar40[0x3a4] = '\0';
      pcVar40[0x3a5] = '\0';
      pcVar40[0x3a6] = '\0';
      pcVar40[0x3a7] = '\0';
      pcVar40[0x3a8] = '\0';
      *(undefined8 *)(pcVar40 + 0x3a9) = uStack_700;
      pcVar40[0x3b1] = '\0';
      pcVar40[0x3b2] = '\0';
      pcVar40[0x3b3] = '\0';
      pcVar40[0x3b4] = '\0';
      pcVar40[0x3b5] = '\0';
      pcVar40[0x3b6] = '\0';
      pcVar40[0x3b7] = '\0';
      pcVar40[0x3b8] = '\0';
      pcVar40[0x3b9] = '\0';
      pcVar40[0x3ba] = '\0';
      pcVar40[0x3bb] = '\0';
      pcVar40[0x3bc] = '\0';
      pcVar40[0x3bd] = '\0';
      pcVar40[0x3be] = '\0';
      pcVar40[0x3bf] = '\0';
      pcVar40[0x3c0] = '\0';
      pcVar40[0x381] = '\0';
      pcVar40[0x382] = '\0';
      pcVar40[899] = '\0';
      pcVar40[900] = '\0';
      pcVar40[0x385] = '\0';
      pcVar40[0x386] = '\0';
      pcVar40[0x387] = '\0';
      pcVar40[0x388] = '\0';
      *(undefined8 *)(pcVar40 + 0x389) = uStack_700;
      pcVar40[0x391] = '\0';
      pcVar40[0x392] = '\0';
      pcVar40[0x393] = '\0';
      pcVar40[0x394] = '\0';
      pcVar40[0x395] = '\0';
      pcVar40[0x396] = '\0';
      pcVar40[0x397] = '\0';
      pcVar40[0x398] = '\0';
      pcVar40[0x399] = '\0';
      pcVar40[0x39a] = '\0';
      pcVar40[0x39b] = '\0';
      pcVar40[0x39c] = '\0';
      pcVar40[0x39d] = '\0';
      pcVar40[0x39e] = '\0';
      pcVar40[0x39f] = '\0';
      pcVar40[0x3a0] = '\0';
      pcVar40[0x3c8] = '\0';
      pcVar40[0x3c9] = '\0';
      pcVar40[0x3ca] = '\0';
      pcVar40[0x3cb] = '?';
      pcVar40[0x3d4] = '\0';
      pcVar40[0x3d5] = '\0';
      pcVar40[0x3d6] = '\0';
      pcVar40[0x3d7] = '\0';
      pcVar40[0x3d8] = '\0';
      pcVar40[0x3d9] = '\0';
      pcVar40[0x3da] = -0x80;
      pcVar40[0x3db] = -0x41;
      pcVar40[0x3cc] = '\0';
      pcVar40[0x3cd] = '\0';
      pcVar40[0x3ce] = '\0';
      pcVar40[0x3cf] = '\0';
      pcVar40[0x3d0] = '\0';
      pcVar40[0x3d1] = '\0';
      pcVar40[0x3d2] = '\0';
      pcVar40[0x3d3] = '\0';
      pcVar40[0x3dc] = '\0';
      pcVar40[0x3df] = '\0';
      pcVar40[0x3dd] = '\0';
      pcVar40[0x3de] = '\0';
      pcVar40[0x3e0] = '\0';
      pcVar40[0x420] = '\0';
      pcVar40[0x421] = '\0';
      pcVar40[0x422] = '\0';
      pcVar40[0x423] = '\0';
      pcVar40[0x424] = '\0';
      pcVar40[0x425] = '\0';
      pcVar40[0x426] = '\0';
      pcVar40[0x427] = '\0';
      pcVar40[0x401] = '\0';
      pcVar40[0x402] = '\0';
      pcVar40[0x403] = '\0';
      pcVar40[0x404] = '\0';
      pcVar40[0x405] = '\0';
      pcVar40[0x406] = '\0';
      pcVar40[0x407] = '\0';
      pcVar40[0x408] = '\0';
      *(undefined8 *)(pcVar40 + 0x409) = uStack_700;
      pcVar40[0x411] = '\0';
      pcVar40[0x412] = '\0';
      pcVar40[0x413] = '\0';
      pcVar40[0x414] = '\0';
      pcVar40[0x415] = '\0';
      pcVar40[0x416] = '\0';
      pcVar40[0x417] = '\0';
      pcVar40[0x418] = '\0';
      pcVar40[0x419] = '\0';
      pcVar40[0x41a] = '\0';
      pcVar40[0x41b] = '\0';
      pcVar40[0x41c] = '\0';
      pcVar40[0x41d] = '\0';
      pcVar40[0x41e] = '\0';
      pcVar40[0x41f] = '\0';
      pcVar40[0x420] = '\0';
      pcVar40[0x3e1] = '\0';
      pcVar40[0x3e2] = '\0';
      pcVar40[0x3e3] = '\0';
      pcVar40[0x3e4] = '\0';
      pcVar40[0x3e5] = '\0';
      pcVar40[0x3e6] = '\0';
      pcVar40[999] = '\0';
      pcVar40[1000] = '\0';
      *(undefined8 *)(pcVar40 + 0x3e9) = uStack_700;
      pcVar40[0x3f1] = '\0';
      pcVar40[0x3f2] = '\0';
      pcVar40[0x3f3] = '\0';
      pcVar40[0x3f4] = '\0';
      pcVar40[0x3f5] = '\0';
      pcVar40[0x3f6] = '\0';
      pcVar40[0x3f7] = '\0';
      pcVar40[0x3f8] = '\0';
      pcVar40[0x3f9] = '\0';
      pcVar40[0x3fa] = '\0';
      pcVar40[0x3fb] = '\0';
      pcVar40[0x3fc] = '\0';
      pcVar40[0x3fd] = '\0';
      pcVar40[0x3fe] = '\0';
      pcVar40[0x3ff] = '\0';
      pcVar40[0x400] = '\0';
      pcVar40[0x428] = '\0';
      pcVar40[0x429] = '\0';
      pcVar40[0x42a] = '\0';
      pcVar40[0x42b] = '?';
      pcVar40[0x434] = '\0';
      pcVar40[0x435] = '\0';
      pcVar40[0x436] = '\0';
      pcVar40[0x437] = '\0';
      pcVar40[0x438] = '\0';
      pcVar40[0x439] = '\0';
      pcVar40[0x43a] = -0x80;
      pcVar40[0x43b] = -0x41;
      pcVar40[0x42c] = '\0';
      pcVar40[0x42d] = '\0';
      pcVar40[0x42e] = '\0';
      pcVar40[0x42f] = '\0';
      pcVar40[0x430] = '\0';
      pcVar40[0x431] = '\0';
      pcVar40[0x432] = '\0';
      pcVar40[0x433] = '\0';
      pcVar40[0x43c] = '\0';
      pcVar40[0x43f] = '\0';
      pcVar40[0x43d] = '\0';
      pcVar40[0x43e] = '\0';
      pcVar40[0x440] = '\0';
      pcVar40[0x480] = '\0';
      pcVar40[0x481] = '\0';
      pcVar40[0x482] = '\0';
      pcVar40[0x483] = '\0';
      pcVar40[0x484] = '\0';
      pcVar40[0x485] = '\0';
      pcVar40[0x486] = '\0';
      pcVar40[0x487] = '\0';
      pcVar40[0x461] = '\0';
      pcVar40[0x462] = '\0';
      pcVar40[0x463] = '\0';
      pcVar40[0x464] = '\0';
      pcVar40[0x465] = '\0';
      pcVar40[0x466] = '\0';
      pcVar40[0x467] = '\0';
      pcVar40[0x468] = '\0';
      *(undefined8 *)(pcVar40 + 0x469) = uStack_700;
      pcVar40[0x471] = '\0';
      pcVar40[0x472] = '\0';
      pcVar40[0x473] = '\0';
      pcVar40[0x474] = '\0';
      pcVar40[0x475] = '\0';
      pcVar40[0x476] = '\0';
      pcVar40[0x477] = '\0';
      pcVar40[0x478] = '\0';
      pcVar40[0x479] = '\0';
      pcVar40[0x47a] = '\0';
      pcVar40[0x47b] = '\0';
      pcVar40[0x47c] = '\0';
      pcVar40[0x47d] = '\0';
      pcVar40[0x47e] = '\0';
      pcVar40[0x47f] = '\0';
      pcVar40[0x480] = '\0';
      pcVar40[0x441] = '\0';
      pcVar40[0x442] = '\0';
      pcVar40[0x443] = '\0';
      pcVar40[0x444] = '\0';
      pcVar40[0x445] = '\0';
      pcVar40[0x446] = '\0';
      pcVar40[0x447] = '\0';
      pcVar40[0x448] = '\0';
      *(undefined8 *)(pcVar40 + 0x449) = uStack_700;
      pcVar40[0x451] = '\0';
      pcVar40[0x452] = '\0';
      pcVar40[0x453] = '\0';
      pcVar40[0x454] = '\0';
      pcVar40[0x455] = '\0';
      pcVar40[0x456] = '\0';
      pcVar40[0x457] = '\0';
      pcVar40[0x458] = '\0';
      pcVar40[0x459] = '\0';
      pcVar40[0x45a] = '\0';
      pcVar40[0x45b] = '\0';
      pcVar40[0x45c] = '\0';
      pcVar40[0x45d] = '\0';
      pcVar40[0x45e] = '\0';
      pcVar40[0x45f] = '\0';
      pcVar40[0x460] = '\0';
      pcVar40[0x488] = '\0';
      pcVar40[0x489] = '\0';
      pcVar40[0x48a] = '\0';
      pcVar40[0x48b] = '?';
      pcVar40[0x494] = '\0';
      pcVar40[0x495] = '\0';
      pcVar40[0x496] = '\0';
      pcVar40[0x497] = '\0';
      pcVar40[0x498] = '\0';
      pcVar40[0x499] = '\0';
      pcVar40[0x49a] = -0x80;
      pcVar40[0x49b] = -0x41;
      pcVar40[0x48c] = '\0';
      pcVar40[0x48d] = '\0';
      pcVar40[0x48e] = '\0';
      pcVar40[0x48f] = '\0';
      pcVar40[0x490] = '\0';
      pcVar40[0x491] = '\0';
      pcVar40[0x492] = '\0';
      pcVar40[0x493] = '\0';
      pcVar40[0x49c] = '\0';
      pcVar40[0x49f] = '\0';
      pcVar40[0x49d] = '\0';
      pcVar40[0x49e] = '\0';
      pcVar40[0x4a0] = '\0';
      pcVar40[0x4e0] = '\0';
      pcVar40[0x4e1] = '\0';
      pcVar40[0x4e2] = '\0';
      pcVar40[0x4e3] = '\0';
      pcVar40[0x4e4] = '\0';
      pcVar40[0x4e5] = '\0';
      pcVar40[0x4e6] = '\0';
      pcVar40[0x4e7] = '\0';
      pcVar40[0x4c1] = '\0';
      pcVar40[0x4c2] = '\0';
      pcVar40[0x4c3] = '\0';
      pcVar40[0x4c4] = '\0';
      pcVar40[0x4c5] = '\0';
      pcVar40[0x4c6] = '\0';
      pcVar40[0x4c7] = '\0';
      pcVar40[0x4c8] = '\0';
      *(undefined8 *)(pcVar40 + 0x4c9) = uStack_700;
      pcVar40[0x4d1] = '\0';
      pcVar40[0x4d2] = '\0';
      pcVar40[0x4d3] = '\0';
      pcVar40[0x4d4] = '\0';
      pcVar40[0x4d5] = '\0';
      pcVar40[0x4d6] = '\0';
      pcVar40[0x4d7] = '\0';
      pcVar40[0x4d8] = '\0';
      pcVar40[0x4d9] = '\0';
      pcVar40[0x4da] = '\0';
      pcVar40[0x4db] = '\0';
      pcVar40[0x4dc] = '\0';
      pcVar40[0x4dd] = '\0';
      pcVar40[0x4de] = '\0';
      pcVar40[0x4df] = '\0';
      pcVar40[0x4e0] = '\0';
      pcVar40[0x4a1] = '\0';
      pcVar40[0x4a2] = '\0';
      pcVar40[0x4a3] = '\0';
      pcVar40[0x4a4] = '\0';
      pcVar40[0x4a5] = '\0';
      pcVar40[0x4a6] = '\0';
      pcVar40[0x4a7] = '\0';
      pcVar40[0x4a8] = '\0';
      *(undefined8 *)(pcVar40 + 0x4a9) = uStack_700;
      pcVar40[0x4b1] = '\0';
      pcVar40[0x4b2] = '\0';
      pcVar40[0x4b3] = '\0';
      pcVar40[0x4b4] = '\0';
      pcVar40[0x4b5] = '\0';
      pcVar40[0x4b6] = '\0';
      pcVar40[0x4b7] = '\0';
      pcVar40[0x4b8] = '\0';
      pcVar40[0x4b9] = '\0';
      pcVar40[0x4ba] = '\0';
      pcVar40[0x4bb] = '\0';
      pcVar40[0x4bc] = '\0';
      pcVar40[0x4bd] = '\0';
      pcVar40[0x4be] = '\0';
      pcVar40[0x4bf] = '\0';
      pcVar40[0x4c0] = '\0';
      pcVar40[0x4e8] = '\0';
      pcVar40[0x4e9] = '\0';
      pcVar40[0x4ea] = '\0';
      pcVar40[0x4eb] = '?';
      pcVar40[0x4f4] = '\0';
      pcVar40[0x4f5] = '\0';
      pcVar40[0x4f6] = '\0';
      pcVar40[0x4f7] = '\0';
      pcVar40[0x4f8] = '\0';
      pcVar40[0x4f9] = '\0';
      pcVar40[0x4fa] = -0x80;
      pcVar40[0x4fb] = -0x41;
      pcVar40[0x4ec] = '\0';
      pcVar40[0x4ed] = '\0';
      pcVar40[0x4ee] = '\0';
      pcVar40[0x4ef] = '\0';
      pcVar40[0x4f0] = '\0';
      pcVar40[0x4f1] = '\0';
      pcVar40[0x4f2] = '\0';
      pcVar40[0x4f3] = '\0';
      pcVar40[0x4fc] = '\0';
      pcVar40[0x4ff] = '\0';
      pcVar40[0x4fd] = '\0';
      pcVar40[0x4fe] = '\0';
      pcVar40[0x500] = '\0';
      pcVar40[0x540] = '\0';
      pcVar40[0x541] = '\0';
      pcVar40[0x542] = '\0';
      pcVar40[0x543] = '\0';
      pcVar40[0x544] = '\0';
      pcVar40[0x545] = '\0';
      pcVar40[0x546] = '\0';
      pcVar40[0x547] = '\0';
      pcVar40[0x521] = '\0';
      pcVar40[0x522] = '\0';
      pcVar40[0x523] = '\0';
      pcVar40[0x524] = '\0';
      pcVar40[0x525] = '\0';
      pcVar40[0x526] = '\0';
      pcVar40[0x527] = '\0';
      pcVar40[0x528] = '\0';
      *(undefined8 *)(pcVar40 + 0x529) = uStack_700;
      pcVar40[0x531] = '\0';
      pcVar40[0x532] = '\0';
      pcVar40[0x533] = '\0';
      pcVar40[0x534] = '\0';
      pcVar40[0x535] = '\0';
      pcVar40[0x536] = '\0';
      pcVar40[0x537] = '\0';
      pcVar40[0x538] = '\0';
      pcVar40[0x539] = '\0';
      pcVar40[0x53a] = '\0';
      pcVar40[0x53b] = '\0';
      pcVar40[0x53c] = '\0';
      pcVar40[0x53d] = '\0';
      pcVar40[0x53e] = '\0';
      pcVar40[0x53f] = '\0';
      pcVar40[0x540] = '\0';
      pcVar40[0x501] = '\0';
      pcVar40[0x502] = '\0';
      pcVar40[0x503] = '\0';
      pcVar40[0x504] = '\0';
      pcVar40[0x505] = '\0';
      pcVar40[0x506] = '\0';
      pcVar40[0x507] = '\0';
      pcVar40[0x508] = '\0';
      *(undefined8 *)(pcVar40 + 0x509) = uStack_700;
      pcVar40[0x511] = '\0';
      pcVar40[0x512] = '\0';
      pcVar40[0x513] = '\0';
      pcVar40[0x514] = '\0';
      pcVar40[0x515] = '\0';
      pcVar40[0x516] = '\0';
      pcVar40[0x517] = '\0';
      pcVar40[0x518] = '\0';
      pcVar40[0x519] = '\0';
      pcVar40[0x51a] = '\0';
      pcVar40[0x51b] = '\0';
      pcVar40[0x51c] = '\0';
      pcVar40[0x51d] = '\0';
      pcVar40[0x51e] = '\0';
      pcVar40[0x51f] = '\0';
      pcVar40[0x520] = '\0';
      pcVar40[0x548] = '\0';
      pcVar40[0x549] = '\0';
      pcVar40[0x54a] = '\0';
      pcVar40[0x54b] = '?';
      pcVar40[0x554] = '\0';
      pcVar40[0x555] = '\0';
      pcVar40[0x556] = '\0';
      pcVar40[0x557] = '\0';
      pcVar40[0x558] = '\0';
      pcVar40[0x559] = '\0';
      pcVar40[0x55a] = -0x80;
      pcVar40[0x55b] = -0x41;
      pcVar40[0x54c] = '\0';
      pcVar40[0x54d] = '\0';
      pcVar40[0x54e] = '\0';
      pcVar40[0x54f] = '\0';
      pcVar40[0x550] = '\0';
      pcVar40[0x551] = '\0';
      pcVar40[0x552] = '\0';
      pcVar40[0x553] = '\0';
      pcVar40[0x55c] = '\0';
      pcVar40[0x55f] = '\0';
      pcVar40[0x55d] = '\0';
      pcVar40[0x55e] = '\0';
      pcVar40[0x560] = '\0';
      pcVar40[0x5a0] = '\0';
      pcVar40[0x5a1] = '\0';
      pcVar40[0x5a2] = '\0';
      pcVar40[0x5a3] = '\0';
      pcVar40[0x5a4] = '\0';
      pcVar40[0x5a5] = '\0';
      pcVar40[0x5a6] = '\0';
      pcVar40[0x5a7] = '\0';
      pcVar40[0x581] = '\0';
      pcVar40[0x582] = '\0';
      pcVar40[0x583] = '\0';
      pcVar40[0x584] = '\0';
      pcVar40[0x585] = '\0';
      pcVar40[0x586] = '\0';
      pcVar40[0x587] = '\0';
      pcVar40[0x588] = '\0';
      *(undefined8 *)(pcVar40 + 0x589) = uStack_700;
      pcVar40[0x591] = '\0';
      pcVar40[0x592] = '\0';
      pcVar40[0x593] = '\0';
      pcVar40[0x594] = '\0';
      pcVar40[0x595] = '\0';
      pcVar40[0x596] = '\0';
      pcVar40[0x597] = '\0';
      pcVar40[0x598] = '\0';
      pcVar40[0x599] = '\0';
      pcVar40[0x59a] = '\0';
      pcVar40[0x59b] = '\0';
      pcVar40[0x59c] = '\0';
      pcVar40[0x59d] = '\0';
      pcVar40[0x59e] = '\0';
      pcVar40[0x59f] = '\0';
      pcVar40[0x5a0] = '\0';
      pcVar40[0x561] = '\0';
      pcVar40[0x562] = '\0';
      pcVar40[0x563] = '\0';
      pcVar40[0x564] = '\0';
      pcVar40[0x565] = '\0';
      pcVar40[0x566] = '\0';
      pcVar40[0x567] = '\0';
      pcVar40[0x568] = '\0';
      *(undefined8 *)(pcVar40 + 0x569) = uStack_700;
      pcVar40[0x571] = '\0';
      pcVar40[0x572] = '\0';
      pcVar40[0x573] = '\0';
      pcVar40[0x574] = '\0';
      pcVar40[0x575] = '\0';
      pcVar40[0x576] = '\0';
      pcVar40[0x577] = '\0';
      pcVar40[0x578] = '\0';
      pcVar40[0x579] = '\0';
      pcVar40[0x57a] = '\0';
      pcVar40[0x57b] = '\0';
      pcVar40[0x57c] = '\0';
      pcVar40[0x57d] = '\0';
      pcVar40[0x57e] = '\0';
      pcVar40[0x57f] = '\0';
      pcVar40[0x580] = '\0';
      pcVar40[0x5a8] = '\0';
      pcVar40[0x5a9] = '\0';
      pcVar40[0x5aa] = '\0';
      pcVar40[0x5ab] = '?';
      pcVar40[0x5b4] = '\0';
      pcVar40[0x5b5] = '\0';
      pcVar40[0x5b6] = '\0';
      pcVar40[0x5b7] = '\0';
      pcVar40[0x5b8] = '\0';
      pcVar40[0x5b9] = '\0';
      pcVar40[0x5ba] = -0x80;
      pcVar40[0x5bb] = -0x41;
      pcVar40[0x5ac] = '\0';
      pcVar40[0x5ad] = '\0';
      pcVar40[0x5ae] = '\0';
      pcVar40[0x5af] = '\0';
      pcVar40[0x5b0] = '\0';
      pcVar40[0x5b1] = '\0';
      pcVar40[0x5b2] = '\0';
      pcVar40[0x5b3] = '\0';
      pcVar40[0x5bc] = '\0';
      pcVar40[0x5bf] = '\0';
      pcVar40[0x5bd] = '\0';
      pcVar40[0x5be] = '\0';
      pcVar40[0x5c0] = '\0';
      pcVar40[0x600] = '\0';
      pcVar40[0x601] = '\0';
      pcVar40[0x602] = '\0';
      pcVar40[0x603] = '\0';
      pcVar40[0x604] = '\0';
      pcVar40[0x605] = '\0';
      pcVar40[0x606] = '\0';
      pcVar40[0x607] = '\0';
      pcVar40[0x5e1] = '\0';
      pcVar40[0x5e2] = '\0';
      pcVar40[0x5e3] = '\0';
      pcVar40[0x5e4] = '\0';
      pcVar40[0x5e5] = '\0';
      pcVar40[0x5e6] = '\0';
      pcVar40[0x5e7] = '\0';
      pcVar40[0x5e8] = '\0';
      *(undefined8 *)(pcVar40 + 0x5e9) = uStack_700;
      pcVar40[0x5f1] = '\0';
      pcVar40[0x5f2] = '\0';
      pcVar40[0x5f3] = '\0';
      pcVar40[0x5f4] = '\0';
      pcVar40[0x5f5] = '\0';
      pcVar40[0x5f6] = '\0';
      pcVar40[0x5f7] = '\0';
      pcVar40[0x5f8] = '\0';
      pcVar40[0x5f9] = '\0';
      pcVar40[0x5fa] = '\0';
      pcVar40[0x5fb] = '\0';
      pcVar40[0x5fc] = '\0';
      pcVar40[0x5fd] = '\0';
      pcVar40[0x5fe] = '\0';
      pcVar40[0x5ff] = '\0';
      pcVar40[0x600] = '\0';
      pcVar40[0x5c1] = '\0';
      pcVar40[0x5c2] = '\0';
      pcVar40[0x5c3] = '\0';
      pcVar40[0x5c4] = '\0';
      pcVar40[0x5c5] = '\0';
      pcVar40[0x5c6] = '\0';
      pcVar40[0x5c7] = '\0';
      pcVar40[0x5c8] = '\0';
      *(undefined8 *)(pcVar40 + 0x5c9) = uStack_700;
      pcVar40[0x5d1] = '\0';
      pcVar40[0x5d2] = '\0';
      pcVar40[0x5d3] = '\0';
      pcVar40[0x5d4] = '\0';
      pcVar40[0x5d5] = '\0';
      pcVar40[0x5d6] = '\0';
      pcVar40[0x5d7] = '\0';
      pcVar40[0x5d8] = '\0';
      pcVar40[0x5d9] = '\0';
      pcVar40[0x5da] = '\0';
      pcVar40[0x5db] = '\0';
      pcVar40[0x5dc] = '\0';
      pcVar40[0x5dd] = '\0';
      pcVar40[0x5de] = '\0';
      pcVar40[0x5df] = '\0';
      pcVar40[0x5e0] = '\0';
      pcVar40[0x608] = '\0';
      pcVar40[0x609] = '\0';
      pcVar40[0x60a] = '\0';
      pcVar40[0x60b] = '?';
      pcVar40[0x614] = '\0';
      pcVar40[0x615] = '\0';
      pcVar40[0x616] = '\0';
      pcVar40[0x617] = '\0';
      pcVar40[0x618] = '\0';
      pcVar40[0x619] = '\0';
      pcVar40[0x61a] = -0x80;
      pcVar40[0x61b] = -0x41;
      pcVar40[0x60c] = '\0';
      pcVar40[0x60d] = '\0';
      pcVar40[0x60e] = '\0';
      pcVar40[0x60f] = '\0';
      pcVar40[0x610] = '\0';
      pcVar40[0x611] = '\0';
      pcVar40[0x612] = '\0';
      pcVar40[0x613] = '\0';
      pcVar40[0x61c] = '\0';
      pcVar40[0x61f] = '\0';
      pcVar40[0x61d] = '\0';
      pcVar40[0x61e] = '\0';
      pcVar40[0x620] = '\0';
      pcVar40[0x660] = '\0';
      pcVar40[0x661] = '\0';
      pcVar40[0x662] = '\0';
      pcVar40[0x663] = '\0';
      pcVar40[0x664] = '\0';
      pcVar40[0x665] = '\0';
      pcVar40[0x666] = '\0';
      pcVar40[0x667] = '\0';
      pcVar40[0x641] = '\0';
      pcVar40[0x642] = '\0';
      pcVar40[0x643] = '\0';
      pcVar40[0x644] = '\0';
      pcVar40[0x645] = '\0';
      pcVar40[0x646] = '\0';
      pcVar40[0x647] = '\0';
      pcVar40[0x648] = '\0';
      *(undefined8 *)(pcVar40 + 0x649) = uStack_700;
      pcVar40[0x651] = '\0';
      pcVar40[0x652] = '\0';
      pcVar40[0x653] = '\0';
      pcVar40[0x654] = '\0';
      pcVar40[0x655] = '\0';
      pcVar40[0x656] = '\0';
      pcVar40[0x657] = '\0';
      pcVar40[0x658] = '\0';
      pcVar40[0x659] = '\0';
      pcVar40[0x65a] = '\0';
      pcVar40[0x65b] = '\0';
      pcVar40[0x65c] = '\0';
      pcVar40[0x65d] = '\0';
      pcVar40[0x65e] = '\0';
      pcVar40[0x65f] = '\0';
      pcVar40[0x660] = '\0';
      pcVar40[0x621] = '\0';
      pcVar40[0x622] = '\0';
      pcVar40[0x623] = '\0';
      pcVar40[0x624] = '\0';
      pcVar40[0x625] = '\0';
      pcVar40[0x626] = '\0';
      pcVar40[0x627] = '\0';
      pcVar40[0x628] = '\0';
      *(undefined8 *)(pcVar40 + 0x629) = uStack_700;
      pcVar40[0x631] = '\0';
      pcVar40[0x632] = '\0';
      pcVar40[0x633] = '\0';
      pcVar40[0x634] = '\0';
      pcVar40[0x635] = '\0';
      pcVar40[0x636] = '\0';
      pcVar40[0x637] = '\0';
      pcVar40[0x638] = '\0';
      pcVar40[0x639] = '\0';
      pcVar40[0x63a] = '\0';
      pcVar40[0x63b] = '\0';
      pcVar40[0x63c] = '\0';
      pcVar40[0x63d] = '\0';
      pcVar40[0x63e] = '\0';
      pcVar40[0x63f] = '\0';
      pcVar40[0x640] = '\0';
      pcVar40[0x668] = '\0';
      pcVar40[0x669] = '\0';
      pcVar40[0x66a] = '\0';
      pcVar40[0x66b] = '?';
      pcVar40[0x674] = '\0';
      pcVar40[0x675] = '\0';
      pcVar40[0x676] = '\0';
      pcVar40[0x677] = '\0';
      pcVar40[0x678] = '\0';
      pcVar40[0x679] = '\0';
      pcVar40[0x67a] = -0x80;
      pcVar40[0x67b] = -0x41;
      pcVar40[0x66c] = '\0';
      pcVar40[0x66d] = '\0';
      pcVar40[0x66e] = '\0';
      pcVar40[0x66f] = '\0';
      pcVar40[0x670] = '\0';
      pcVar40[0x671] = '\0';
      pcVar40[0x672] = '\0';
      pcVar40[0x673] = '\0';
      pcVar40[0x67c] = '\0';
      pcVar40[0x67f] = '\0';
      pcVar40[0x67d] = '\0';
      pcVar40[0x67e] = '\0';
      pcVar40[0x680] = '\0';
      pcVar40[0x6c0] = '\0';
      pcVar40[0x6c1] = '\0';
      pcVar40[0x6c2] = '\0';
      pcVar40[0x6c3] = '\0';
      pcVar40[0x6c4] = '\0';
      pcVar40[0x6c5] = '\0';
      pcVar40[0x6c6] = '\0';
      pcVar40[0x6c7] = '\0';
      pcVar40[0x6a1] = '\0';
      pcVar40[0x6a2] = '\0';
      pcVar40[0x6a3] = '\0';
      pcVar40[0x6a4] = '\0';
      pcVar40[0x6a5] = '\0';
      pcVar40[0x6a6] = '\0';
      pcVar40[0x6a7] = '\0';
      pcVar40[0x6a8] = '\0';
      *(undefined8 *)(pcVar40 + 0x6a9) = uStack_700;
      pcVar40[0x6b1] = '\0';
      pcVar40[0x6b2] = '\0';
      pcVar40[0x6b3] = '\0';
      pcVar40[0x6b4] = '\0';
      pcVar40[0x6b5] = '\0';
      pcVar40[0x6b6] = '\0';
      pcVar40[0x6b7] = '\0';
      pcVar40[0x6b8] = '\0';
      pcVar40[0x6b9] = '\0';
      pcVar40[0x6ba] = '\0';
      pcVar40[0x6bb] = '\0';
      pcVar40[0x6bc] = '\0';
      pcVar40[0x6bd] = '\0';
      pcVar40[0x6be] = '\0';
      pcVar40[0x6bf] = '\0';
      pcVar40[0x6c0] = '\0';
      pcVar40[0x681] = '\0';
      pcVar40[0x682] = '\0';
      pcVar40[0x683] = '\0';
      pcVar40[0x684] = '\0';
      pcVar40[0x685] = '\0';
      pcVar40[0x686] = '\0';
      pcVar40[0x687] = '\0';
      pcVar40[0x688] = '\0';
      *(undefined8 *)(pcVar40 + 0x689) = uStack_700;
      pcVar40[0x691] = '\0';
      pcVar40[0x692] = '\0';
      pcVar40[0x693] = '\0';
      pcVar40[0x694] = '\0';
      pcVar40[0x695] = '\0';
      pcVar40[0x696] = '\0';
      pcVar40[0x697] = '\0';
      pcVar40[0x698] = '\0';
      pcVar40[0x699] = '\0';
      pcVar40[0x69a] = '\0';
      pcVar40[0x69b] = '\0';
      pcVar40[0x69c] = '\0';
      pcVar40[0x69d] = '\0';
      pcVar40[0x69e] = '\0';
      pcVar40[0x69f] = '\0';
      pcVar40[0x6a0] = '\0';
      pcVar40[0x6c8] = '\0';
      pcVar40[0x6c9] = '\0';
      pcVar40[0x6ca] = '\0';
      pcVar40[0x6cb] = '?';
      pcVar40[0x6d4] = '\0';
      pcVar40[0x6d5] = '\0';
      pcVar40[0x6d6] = '\0';
      pcVar40[0x6d7] = '\0';
      pcVar40[0x6d8] = '\0';
      pcVar40[0x6d9] = '\0';
      pcVar40[0x6da] = -0x80;
      pcVar40[0x6db] = -0x41;
      pcVar40[0x6cc] = '\0';
      pcVar40[0x6cd] = '\0';
      pcVar40[0x6ce] = '\0';
      pcVar40[0x6cf] = '\0';
      pcVar40[0x6d0] = '\0';
      pcVar40[0x6d1] = '\0';
      pcVar40[0x6d2] = '\0';
      pcVar40[0x6d3] = '\0';
      pcVar40[0x6dc] = '\0';
      pcVar40[0x6df] = '\0';
      pcVar40[0x6dd] = '\0';
      pcVar40[0x6de] = '\0';
      pcVar40[0x6e0] = '\0';
      pcVar40[0x720] = '\0';
      pcVar40[0x721] = '\0';
      pcVar40[0x722] = '\0';
      pcVar40[0x723] = '\0';
      pcVar40[0x724] = '\0';
      pcVar40[0x725] = '\0';
      pcVar40[0x726] = '\0';
      pcVar40[0x727] = '\0';
      pcVar40[0x701] = '\0';
      pcVar40[0x702] = '\0';
      pcVar40[0x703] = '\0';
      pcVar40[0x704] = '\0';
      pcVar40[0x705] = '\0';
      pcVar40[0x706] = '\0';
      pcVar40[0x707] = '\0';
      pcVar40[0x708] = '\0';
      *(undefined8 *)(pcVar40 + 0x709) = uStack_700;
      pcVar40[0x711] = '\0';
      pcVar40[0x712] = '\0';
      pcVar40[0x713] = '\0';
      pcVar40[0x714] = '\0';
      pcVar40[0x715] = '\0';
      pcVar40[0x716] = '\0';
      pcVar40[0x717] = '\0';
      pcVar40[0x718] = '\0';
      pcVar40[0x719] = '\0';
      pcVar40[0x71a] = '\0';
      pcVar40[0x71b] = '\0';
      pcVar40[0x71c] = '\0';
      pcVar40[0x71d] = '\0';
      pcVar40[0x71e] = '\0';
      pcVar40[0x71f] = '\0';
      pcVar40[0x720] = '\0';
      pcVar40[0x6e1] = '\0';
      pcVar40[0x6e2] = '\0';
      pcVar40[0x6e3] = '\0';
      pcVar40[0x6e4] = '\0';
      pcVar40[0x6e5] = '\0';
      pcVar40[0x6e6] = '\0';
      pcVar40[0x6e7] = '\0';
      pcVar40[0x6e8] = '\0';
      *(undefined8 *)(pcVar40 + 0x6e9) = uStack_700;
      pcVar40[0x6f1] = '\0';
      pcVar40[0x6f2] = '\0';
      pcVar40[0x6f3] = '\0';
      pcVar40[0x6f4] = '\0';
      pcVar40[0x6f5] = '\0';
      pcVar40[0x6f6] = '\0';
      pcVar40[0x6f7] = '\0';
      pcVar40[0x6f8] = '\0';
      pcVar40[0x6f9] = '\0';
      pcVar40[0x6fa] = '\0';
      pcVar40[0x6fb] = '\0';
      pcVar40[0x6fc] = '\0';
      pcVar40[0x6fd] = '\0';
      pcVar40[0x6fe] = '\0';
      pcVar40[0x6ff] = '\0';
      pcVar40[0x700] = '\0';
      pcVar40[0x728] = '\0';
      pcVar40[0x729] = '\0';
      pcVar40[0x72a] = '\0';
      pcVar40[0x72b] = '?';
      pcVar40[0x734] = '\0';
      pcVar40[0x735] = '\0';
      pcVar40[0x736] = '\0';
      pcVar40[0x737] = '\0';
      pcVar40[0x738] = '\0';
      pcVar40[0x739] = '\0';
      pcVar40[0x73a] = -0x80;
      pcVar40[0x73b] = -0x41;
      pcVar40[0x72c] = '\0';
      pcVar40[0x72d] = '\0';
      pcVar40[0x72e] = '\0';
      pcVar40[0x72f] = '\0';
      pcVar40[0x730] = '\0';
      pcVar40[0x731] = '\0';
      pcVar40[0x732] = '\0';
      pcVar40[0x733] = '\0';
      pcVar40[0x73c] = '\0';
      pcVar40[0x73f] = '\0';
      pcVar40[0x73d] = '\0';
      pcVar40[0x73e] = '\0';
      pcVar40[0x740] = '\0';
      pcVar40[0x751] = '\0';
      pcVar40[0x752] = '\0';
      pcVar40[0x753] = '\0';
      pcVar40[0x754] = '\0';
      pcVar40[0x755] = '\0';
      pcVar40[0x756] = '\0';
      pcVar40[0x757] = '\0';
      pcVar40[0x758] = '\0';
      *(ulonglong *)(pcVar40 + 0x741) = CONCAT53(uStack_54c,local_54f);
      *(undefined8 *)(pcVar40 + 0x749) = uStack_547;
      pcVar40[0x769] = '\0';
      pcVar40[0x76a] = '\0';
      pcVar40[0x76b] = '\0';
      pcVar40[0x76c] = '\0';
      pcVar40[0x76d] = '\0';
      pcVar40[0x76e] = '\0';
      pcVar40[0x76f] = '\0';
      pcVar40[0x770] = '\0';
      *(ulonglong *)(pcVar40 + 0x759) = CONCAT53(uStack_54c,local_567);
      *(undefined8 *)(pcVar40 + 0x761) = uStack_547;
      pcVar40[0x781] = '\0';
      pcVar40[0x782] = '\0';
      pcVar40[0x783] = '\0';
      pcVar40[0x784] = '\0';
      pcVar40[0x785] = '\0';
      pcVar40[0x786] = '\0';
      pcVar40[0x787] = '\0';
      pcVar40[0x788] = '\0';
      *(ulonglong *)(pcVar40 + 0x771) = CONCAT53(uStack_54c,local_57f);
      *(undefined8 *)(pcVar40 + 0x779) = uStack_547;
      pcVar40[0x799] = '\0';
      pcVar40[0x79a] = '\0';
      pcVar40[0x79b] = '\0';
      pcVar40[0x79c] = '\0';
      pcVar40[0x79d] = '\0';
      pcVar40[0x79e] = '\0';
      pcVar40[0x79f] = '\0';
      pcVar40[0x7a0] = '\0';
      *(ulonglong *)(pcVar40 + 0x789) = CONCAT53(uStack_54c,local_597);
      *(undefined8 *)(pcVar40 + 0x791) = uStack_547;
      pcVar40[0x7b1] = '\0';
      pcVar40[0x7b2] = '\0';
      pcVar40[0x7b3] = '\0';
      pcVar40[0x7b4] = '\0';
      pcVar40[0x7b5] = '\0';
      pcVar40[0x7b6] = '\0';
      pcVar40[0x7b7] = '\0';
      pcVar40[0x7b8] = '\0';
      *(ulonglong *)(pcVar40 + 0x7a1) = CONCAT53(uStack_54c,local_5af);
      *(undefined8 *)(pcVar40 + 0x7a9) = uStack_547;
      pcVar40[0x7c9] = '\0';
      pcVar40[0x7ca] = '\0';
      pcVar40[0x7cb] = '\0';
      pcVar40[0x7cc] = '\0';
      pcVar40[0x7cd] = '\0';
      pcVar40[0x7ce] = '\0';
      pcVar40[1999] = '\0';
      pcVar40[2000] = '\0';
      *(ulonglong *)(pcVar40 + 0x7b9) = CONCAT53(uStack_54c,local_5c7);
      *(undefined8 *)(pcVar40 + 0x7c1) = uStack_547;
      pcVar40[0x7e1] = '\0';
      pcVar40[0x7e2] = '\0';
      pcVar40[0x7e3] = '\0';
      pcVar40[0x7e4] = '\0';
      pcVar40[0x7e5] = '\0';
      pcVar40[0x7e6] = '\0';
      pcVar40[0x7e7] = '\0';
      pcVar40[0x7e8] = '\0';
      *(ulonglong *)(pcVar40 + 0x7d1) = CONCAT53(uStack_54c,local_5df);
      *(undefined8 *)(pcVar40 + 0x7d9) = uStack_547;
      *(ulonglong *)(pcVar40 + 0x7f8) = CONCAT44(uStack_524,uStack_528);
      *(undefined8 *)(pcVar40 + 0x800) = uStack_520;
      *(ulonglong *)(pcVar40 + 0x7e9) = CONCAT53(uStack_54c,local_537);
      *(undefined8 *)(pcVar40 + 0x7f1) = uStack_547;
      pcVar40[0x828] = '\0';
      pcVar40[0x829] = '\0';
      pcVar40[0x82a] = '\0';
      pcVar40[0x82b] = '\0';
      pcVar40[0x82c] = '\0';
      pcVar40[0x82d] = '\0';
      pcVar40[0x82e] = '\0';
      pcVar40[0x82f] = '\0';
      pcVar40[0x830] = '\0';
      pcVar40[0x831] = '\0';
      pcVar40[0x832] = '\0';
      pcVar40[0x833] = '\0';
      pcVar40[0x834] = '\0';
      pcVar40[0x835] = '\0';
      pcVar40[0x836] = '\0';
      pcVar40[0x837] = '\0';
      pcVar40[0x838] = '\0';
      pcVar40[0x839] = '\0';
      pcVar40[0x83a] = '\0';
      pcVar40[0x83b] = '\0';
      pcVar40[0x83c] = '\0';
      pcVar40[0x83d] = '\0';
      pcVar40[0x83e] = '\0';
      pcVar40[0x83f] = '\0';
      pcVar40[0x840] = '\0';
      pcVar40[0x841] = '\0';
      pcVar40[0x842] = '\0';
      pcVar40[0x843] = '\0';
      pcVar40[0x844] = '\0';
      pcVar40[0x845] = '\0';
      pcVar40[0x846] = '\0';
      pcVar40[0x847] = '\0';
      pcVar40[0x808] = '\0';
      pcVar40[0x809] = '\0';
      pcVar40[0x80a] = '\0';
      pcVar40[0x80b] = '\0';
      pcVar40[0x80c] = '\0';
      pcVar40[0x80d] = '\0';
      pcVar40[0x80e] = '\0';
      pcVar40[0x80f] = '\0';
      pcVar40[0x810] = '\0';
      pcVar40[0x811] = '\0';
      pcVar40[0x812] = '\0';
      pcVar40[0x813] = '\0';
      pcVar40[0x814] = '\0';
      pcVar40[0x815] = '\0';
      pcVar40[0x816] = '\0';
      pcVar40[0x817] = '\0';
      pcVar40[0x818] = '\0';
      pcVar40[0x819] = '\0';
      pcVar40[0x81a] = '\0';
      pcVar40[0x81b] = '\0';
      pcVar40[0x81c] = '\0';
      pcVar40[0x81d] = '\0';
      pcVar40[0x81e] = '\0';
      pcVar40[0x81f] = '\0';
      pcVar40[0x820] = '\0';
      pcVar40[0x821] = '\0';
      pcVar40[0x822] = '\0';
      pcVar40[0x823] = '\0';
      pcVar40[0x824] = '\0';
      pcVar40[0x825] = '\0';
      pcVar40[0x826] = '\0';
      pcVar40[0x827] = '\0';
      *pcVar40 = '\x01';
      *(undefined8 *)(pcVar40 + 4) = *(undefined8 *)(lVar44 + 4);
      *(undefined4 *)(pcVar40 + 0xc) = *(undefined4 *)(lVar44 + 0xc);
      *(longlong *)(pcVar40 + 0x10) = lVar38;
      *(undefined4 *)(pcVar40 + 0x18) = *(undefined4 *)(lVar44 + 0xc0);
      auVar99 = ZEXT1664(auVar99._0_16_);
      auVar103 = ZEXT1664(auVar51);
      auVar104 = ZEXT1664(auVar61);
      auVar105 = ZEXT1664(auVar105._0_16_);
      auVar109 = ZEXT1664(auVar109._0_16_);
      auVar110 = ZEXT1664(auVar110._0_16_);
      auVar111 = ZEXT1664(auVar111._0_16_);
      auVar112 = ZEXT1664(auVar112._0_16_);
      auVar113 = ZEXT1664(auVar113._0_16_);
      uStack_701 = uStack_721;
      uStack_620 = uStack_700;
      uStack_601 = uStack_721;
      uStack_600 = uStack_700;
      uStack_5dc = uStack_54c;
      uStack_5d7 = uStack_547;
      uStack_5c4 = uStack_54c;
      uStack_5bf = uStack_547;
      uStack_5ac = uStack_54c;
      uStack_5a7 = uStack_547;
      uStack_594 = uStack_54c;
      uStack_58f = uStack_547;
      uStack_57c = uStack_54c;
      uStack_577 = uStack_547;
      uStack_564 = uStack_54c;
      uStack_55f = uStack_547;
      uStack_534 = uStack_54c;
      uStack_510 = uStack_700;
      uStack_4f1 = uStack_721;
      uStack_4f0 = uStack_700;
      uStack_4c8 = uStack_700;
      uStack_4a9 = uStack_721;
      uStack_4a8 = uStack_700;
      uStack_480 = uStack_700;
      uStack_461 = uStack_721;
      uStack_460 = uStack_700;
      uStack_438 = uStack_700;
      uStack_419 = uStack_721;
      uStack_418 = uStack_700;
      uStack_3f0 = uStack_700;
      uStack_3d1 = uStack_721;
      uStack_3d0 = uStack_700;
      uStack_3a8 = uStack_700;
      uStack_389 = uStack_721;
      uStack_388 = uStack_700;
      uStack_360 = uStack_700;
      uStack_341 = uStack_721;
      uStack_340 = uStack_700;
      uStack_318 = uStack_700;
      uStack_2f9 = uStack_721;
      uStack_2f8 = uStack_700;
      uStack_2d0 = uStack_700;
      uStack_2b1 = uStack_721;
      uStack_2b0 = uStack_700;
      uStack_288 = uStack_700;
      uStack_269 = uStack_721;
      uStack_268 = uStack_700;
      uStack_240 = uStack_700;
      uStack_221 = uStack_721;
      uStack_220 = uStack_700;
      uStack_1f8 = uStack_700;
      uStack_1d9 = uStack_721;
      uStack_1d8 = uStack_700;
      uStack_1b0 = uStack_700;
      uStack_191 = uStack_721;
      uStack_190 = uStack_700;
      uStack_168 = uStack_700;
      uStack_149 = uStack_721;
      uStack_148 = uStack_700;
      local_108 = local_128;
      memcpy(pcVar40 + 0x28,(void *)(lVar44 + 0x20),0x718);
      uVar5 = *(undefined8 *)(lVar44 + 0x119c8);
      uVar10 = *(undefined8 *)(lVar44 + 0x119d0);
      uVar11 = *(undefined8 *)(lVar44 + 0x119d8);
      uVar12 = *(undefined8 *)(lVar44 + 0x119e0);
      uVar13 = *(undefined8 *)(lVar44 + 0x119e8);
      uVar14 = *(undefined8 *)(lVar44 + 0x119f0);
      uVar15 = *(undefined8 *)(lVar44 + 0x119f8);
      uVar16 = *(undefined8 *)(lVar44 + 0x11a00);
      uVar17 = *(undefined8 *)(lVar44 + 0x11a08);
      uVar18 = *(undefined8 *)(lVar44 + 0x11a10);
      uVar19 = *(undefined8 *)(lVar44 + 0x11a18);
      auVar6 = *(undefined1 (*) [32])(lVar44 + 0x11a20);
      *(undefined8 *)(pcVar40 + 0x740) = *(undefined8 *)(lVar44 + 0x119c0);
      *(undefined8 *)(pcVar40 + 0x748) = uVar5;
      *(undefined8 *)(pcVar40 + 0x750) = uVar10;
      *(undefined8 *)(pcVar40 + 0x758) = uVar11;
      *(undefined8 *)(pcVar40 + 0x760) = uVar12;
      *(undefined8 *)(pcVar40 + 0x768) = uVar13;
      *(undefined8 *)(pcVar40 + 0x770) = uVar14;
      *(undefined8 *)(pcVar40 + 0x778) = uVar15;
      *(undefined8 *)(pcVar40 + 0x780) = uVar16;
      *(undefined8 *)(pcVar40 + 0x788) = uVar17;
      *(undefined8 *)(pcVar40 + 0x790) = uVar18;
      *(undefined8 *)(pcVar40 + 0x798) = uVar19;
      *(undefined1 (*) [32])(pcVar40 + 0x7a0) = auVar6;
      uVar5 = *(undefined8 *)(lVar44 + 0x11a48);
      uVar10 = *(undefined8 *)(lVar44 + 0x11a50);
      uVar11 = *(undefined8 *)(lVar44 + 0x11a58);
      *(undefined8 *)(pcVar40 + 0x7c0) = *(undefined8 *)(lVar44 + 0x11a40);
      *(undefined8 *)(pcVar40 + 0x7c8) = uVar5;
      *(undefined8 *)(pcVar40 + 2000) = uVar10;
      *(undefined8 *)(pcVar40 + 0x7d8) = uVar11;
      uVar5 = *(undefined8 *)(lVar44 + 0x11a68);
      uVar10 = *(undefined8 *)(lVar44 + 0x11a70);
      uVar11 = *(undefined8 *)(lVar44 + 0x11a78);
      *(undefined8 *)(pcVar40 + 0x7e0) = *(undefined8 *)(lVar44 + 0x11a60);
      *(undefined8 *)(pcVar40 + 0x7e8) = uVar5;
      *(undefined8 *)(pcVar40 + 0x7f0) = uVar10;
      *(undefined8 *)(pcVar40 + 0x7f8) = uVar11;
      *(undefined8 *)(pcVar40 + 0x800) = *(undefined8 *)(lVar44 + 0x11a80);
      auVar51 = vcmpss_avx(auVar113._0_16_,ZEXT416(*(uint *)(lVar44 + 400)),2);
      auVar51 = vblendvps_avx(auVar99._0_16_,ZEXT416(*(uint *)(lVar44 + 400)),auVar51);
      *(int *)(pcVar40 + 0x808) = auVar51._0_4_;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x1f0)),ZEXT416(*(uint *)(lVar44 + 0x250)),
                              0x10);
      auVar94 = auVar104._0_16_;
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar52 = auVar105._0_16_;
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x80c) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x2b0)),ZEXT416(*(uint *)(lVar44 + 0x310)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x814) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x370)),ZEXT416(*(uint *)(lVar44 + 0x3d0)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x81c) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x430)),ZEXT416(*(uint *)(lVar44 + 0x490)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x824) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x4f0)),ZEXT416(*(uint *)(lVar44 + 0x550)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x82c) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x5b0)),ZEXT416(*(uint *)(lVar44 + 0x610)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x834) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x670)),ZEXT416(*(uint *)(lVar44 + 0x6d0)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x83c) = uVar5;
      auVar51 = vcmpss_avx(auVar113._0_16_,ZEXT416(*(uint *)(lVar44 + 0x730)),2);
      auVar51 = vblendvps_avx(auVar99._0_16_,ZEXT416(*(uint *)(lVar44 + 0x730)),auVar51);
      *(int *)(pcVar40 + 0x844) = auVar51._0_4_;
      lVar38 = local_658;
      goto LAB_1801617d3;
    }
    local_6cc = *(float *)(&DAT_1804f76f8 + (ulonglong)(lVar43 == 0) * 4);
    fVar100 = auVar112._0_4_ * local_6cc;
    lVar27 = *(longlong *)(pcVar40 + 0x800);
    local_6c8 = lVar33;
    if (lVar27 != 0) {
      lVar32 = 0;
      do {
        if (*(char *)(lVar46 + lVar32) == '\x0e') goto joined_r0x0001801629d6;
        lVar32 = lVar32 + 0x18;
      } while (lVar27 * 0x18 != lVar32);
    }
    if (*(longlong *)(lVar44 + 0x11a80) != 0) {
      lVar32 = 0;
      do {
        if (*(char *)(lVar33 + lVar32) == '\x0e') {
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *(undefined8 *)(lVar44 + 0x40);
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          auVar99 = ZEXT1664(auVar99._0_16_);
          auVar103 = ZEXT1664(auVar51);
          auVar104 = ZEXT1664(auVar61);
          auVar105 = ZEXT1664(auVar105._0_16_);
          auVar109 = ZEXT1664(auVar109._0_16_);
          auVar110 = ZEXT1664(auVar110._0_16_);
          auVar111 = ZEXT1664(auVar111._0_16_);
          auVar112 = ZEXT1664(auVar112._0_16_);
          auVar113 = ZEXT1664(auVar113._0_16_);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar33 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar33) = 0x6c;
            puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
            *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar3[1] = CONCAT26(uStack_71a,uStack_720);
            puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
            *puVar3 = CONCAT62(uStack_718,uStack_71a);
            puVar3[1] = CONCAT62(uStack_710,uStack_712);
            auVar51._8_4_ = 0x3f800000;
            auVar51._0_8_ = 0x3f8000003f800000;
            auVar51._12_4_ = 0x3f800000;
            uVar49 = vmovlps_avx(auVar51);
            *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
            *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
            *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
            *(undefined1 *)(param_1 + 0x108383dc) = 1;
          }
          _Mtx_unlock(uVar1);
          auVar51 = auVar103._0_16_;
          lVar27 = *(longlong *)(pcVar40 + 0x800);
          break;
        }
        lVar32 = lVar32 + 0x18;
      } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar32);
    }
joined_r0x0001801629d6:
    if (lVar27 != 0) {
      lVar33 = 0;
      do {
        if (*(char *)(lVar46 + lVar33) == '\x06') goto LAB_180162a10;
        lVar33 = lVar33 + 0x18;
      } while (lVar27 * 0x18 != lVar33);
    }
    if (*(longlong *)(lVar44 + 0x11a80) != 0) {
      lVar33 = 0;
      do {
        if (*(char *)(local_6c8 + lVar33) == '\x06') goto LAB_180162a75;
        lVar33 = lVar33 + 0x18;
      } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
    }
LAB_180162a10:
    if (lVar27 != 0) {
      lVar33 = 0;
      do {
        if (*(char *)(lVar46 + lVar33) == '\x16') goto LAB_180162b3f;
        lVar33 = lVar33 + 0x18;
      } while (lVar27 * 0x18 != lVar33);
    }
    if (*(longlong *)(lVar44 + 0x11a80) != 0) {
      lVar33 = 0;
      do {
        if (*(char *)(local_6c8 + lVar33) == '\x16') goto LAB_180162a75;
        lVar33 = lVar33 + 0x18;
      } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
    }
    goto LAB_180162b3f;
  }
  *pcVar40 = '\0';
  goto LAB_1801617d3;
LAB_180162a75:
  uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
  uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
  uVar49 = *(undefined8 *)(lVar44 + 0x40);
  uStack_722 = (undefined1)uVar49;
  uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
  uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
  uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
  uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
  auVar99 = ZEXT1664(auVar99._0_16_);
  auVar103 = ZEXT1664(auVar51);
  auVar104 = ZEXT1664(auVar104._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  auVar113 = ZEXT1664(auVar113._0_16_);
  iVar25 = _Mtx_lock(uVar1);
  if (iVar25 != 0) goto LAB_18016691c;
  if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
  uVar26 = *(uint *)(param_1 + 0x108383d8);
  if ((ulonglong)uVar26 < 0x200) {
    *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
    lVar33 = (ulonglong)uVar26 * 0x38;
    *(undefined2 *)(lVar2 + lVar33) = 0x6b;
    puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
    *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
    puVar3[1] = CONCAT26(uStack_71a,uStack_720);
    puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
    *puVar3 = CONCAT62(uStack_718,uStack_71a);
    puVar3[1] = CONCAT62(uStack_710,uStack_712);
    auVar61._8_4_ = 0x3f800000;
    auVar61._0_8_ = 0x3f8000003f800000;
    auVar61._12_4_ = 0x3f800000;
    uVar49 = vmovlps_avx(auVar61);
    *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
    *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
    *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
    *(undefined1 *)(param_1 + 0x108383dc) = 1;
  }
  _Mtx_unlock(uVar1);
  auVar51 = auVar103._0_16_;
  lVar27 = *(longlong *)(pcVar40 + 0x800);
LAB_180162b3f:
  if (lVar27 != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(lVar46 + lVar33) == '\x01') goto LAB_180162ba0;
      lVar33 = lVar33 + 0x18;
    } while (lVar27 * 0x18 != lVar33);
  }
  if (*(longlong *)(lVar44 + 0x11a80) != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(local_6c8 + lVar33) == '\x01') goto LAB_180162c05;
      lVar33 = lVar33 + 0x18;
    } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
  }
LAB_180162ba0:
  if (lVar27 != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(lVar46 + lVar33) == '\x04') goto LAB_180162ccf;
      lVar33 = lVar33 + 0x18;
    } while (lVar27 * 0x18 != lVar33);
  }
  if (*(longlong *)(lVar44 + 0x11a80) != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(local_6c8 + lVar33) == '\x04') goto LAB_180162c05;
      lVar33 = lVar33 + 0x18;
    } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
  }
  goto LAB_180162ccf;
LAB_180162c05:
  uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
  uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
  uVar49 = *(undefined8 *)(lVar44 + 0x40);
  uStack_722 = (undefined1)uVar49;
  uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
  uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
  uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
  uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
  auVar99 = ZEXT1664(auVar99._0_16_);
  auVar103 = ZEXT1664(auVar51);
  auVar104 = ZEXT1664(auVar104._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  auVar113 = ZEXT1664(auVar113._0_16_);
  iVar25 = _Mtx_lock(uVar1);
  if (iVar25 != 0) goto LAB_18016691c;
  if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
  uVar26 = *(uint *)(param_1 + 0x108383d8);
  if ((ulonglong)uVar26 < 0x200) {
    *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
    lVar33 = (ulonglong)uVar26 * 0x38;
    *(undefined2 *)(lVar2 + lVar33) = 0x6d;
    puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
    *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
    puVar3[1] = CONCAT26(uStack_71a,uStack_720);
    puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
    *puVar3 = CONCAT62(uStack_718,uStack_71a);
    puVar3[1] = CONCAT62(uStack_710,uStack_712);
    auVar52._8_4_ = 0x3f800000;
    auVar52._0_8_ = 0x3f8000003f800000;
    auVar52._12_4_ = 0x3f800000;
    uVar49 = vmovlps_avx(auVar52);
    *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
    *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
    *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
    *(undefined1 *)(param_1 + 0x108383dc) = 1;
  }
  _Mtx_unlock();
  auVar51 = auVar103._0_16_;
  lVar27 = *(longlong *)(pcVar40 + 0x800);
LAB_180162ccf:
  if (lVar27 != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(lVar46 + lVar33) == '\x15') goto LAB_180162d24;
      lVar33 = lVar33 + 0x18;
    } while (lVar27 * 0x18 != lVar33);
  }
  if (*(longlong *)(lVar44 + 0x11a80) != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(local_6c8 + lVar33) == '\x15') {
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        auVar99 = ZEXT1664(auVar99._0_16_);
        auVar103 = ZEXT1664(auVar51);
        auVar104 = ZEXT1664(auVar104._0_16_);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        auVar113 = ZEXT1664(auVar113._0_16_);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar33 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar33) = 0x3f;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          auVar53._8_4_ = 0x3f800000;
          auVar53._0_8_ = 0x3f8000003f800000;
          auVar53._12_4_ = 0x3f800000;
          uVar49 = vmovlps_avx(auVar53);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
          *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock();
        auVar51 = auVar103._0_16_;
        uVar26 = *(uint *)(pcVar40 + 0xa0);
        goto joined_r0x000180162ee4;
      }
      lVar33 = lVar33 + 0x18;
    } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
  }
LAB_180162d24:
  uVar26 = *(uint *)(pcVar40 + 0xa0);
joined_r0x000180162ee4:
  if ((((uVar26 & 4) == 0) && ((*(byte *)(lVar44 + 0x98) & 4) != 0)) &&
     (*(float *)(lVar44 + 0x60) < auVar51._0_4_)) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar103 = ZEXT1664(auVar51);
    auVar104 = ZEXT1664(auVar104._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar33 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar33) = 0x1f;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = 0x3f8000003fb33333;
      *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock();
    auVar51 = auVar103._0_16_;
    uVar26 = *(uint *)(pcVar40 + 0xa0);
  }
  auVar102._0_4_ = auVar51._0_4_;
  if ((((uVar26 & 0x100) == 0) && ((*(byte *)(lVar44 + 0x99) & 1) != 0)) &&
     (*(float *)(lVar44 + 0x60) < auVar102._0_4_)) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar103 = ZEXT1664(auVar51);
    auVar104 = ZEXT1664(auVar104._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar33 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar33) = 0x1f;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = 0x3f8000003f8ccccd;
      *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock();
    auVar102._0_4_ = auVar103._0_4_;
    uVar26 = *(uint *)(pcVar40 + 0xa0);
  }
  if (((-1 < (char)uVar26) && ((*(byte *)(lVar44 + 0x98) & 0x80) != 0)) &&
     (*(float *)(lVar44 + 0x60) < auVar102._0_4_)) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar104 = ZEXT1664(auVar104._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar33 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar33) = 0x37;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = 0x3f8000003fb33333;
      *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock();
  }
  if (((*(short *)(pcVar40 + 0xb0) == 0x78) && (*(short *)(lVar44 + 0xa8) != 0x78)) &&
     ((*(float *)(pcVar40 + 0xb8) <= auVar113._0_4_ && (auVar113._0_4_ < *(float *)(lVar44 + 0xb0)))
     )) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar104 = ZEXT1664(auVar104._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar33 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar33) = 0x17;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      auVar54._8_4_ = 0x3f800000;
      auVar54._0_8_ = 0x3f8000003f800000;
      auVar54._12_4_ = 0x3f800000;
      uVar49 = vmovlps_avx(auVar54);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
      *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock();
  }
  if (((*(float *)(pcVar40 + 0xb4) <= auVar113._0_4_) &&
      (auVar113._0_4_ < *(float *)(lVar44 + 0xac))) ||
     ((590.0 <= *(float *)(pcVar40 + 0xb4) && (*(float *)(lVar44 + 0xac) < 590.0)))) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar104 = ZEXT1664(auVar104._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar33 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar33) = 0x1a;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      auVar55._8_4_ = 0x3f800000;
      auVar55._0_8_ = 0x3f8000003f800000;
      auVar55._12_4_ = 0x3f800000;
      uVar49 = vmovlps_avx(auVar55);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
      *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock();
  }
  if (*(longlong *)(lVar44 + 0x11a80) != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(local_6c8 + lVar33) == '/') {
        auVar102._0_4_ = *(float *)(pcVar40 + 0x24);
        fVar47 = auVar109._0_4_ + auVar102._0_4_;
        *(float *)(pcVar40 + 0x24) = fVar47;
        if (fVar47 <= auVar102._0_4_) goto LAB_1801632fb;
        auVar51 = vinsertps_avx(ZEXT416((uint)fVar47),ZEXT416((uint)auVar102._0_4_),0x10);
        auVar51 = vmaxps_avx(auVar51,auVar104._0_16_);
        auVar79._8_4_ = 0x43fa0000;
        auVar79._0_8_ = 0x43fa000043fa0000;
        auVar79._12_4_ = 0x43fa0000;
        auVar51 = vdivps_avx(auVar51,auVar79);
        auVar51 = vroundps_avx(auVar51,9);
        auVar58._0_4_ = (int)auVar51._0_4_;
        auVar58._4_4_ = (int)auVar51._4_4_;
        auVar58._8_4_ = (int)auVar51._8_4_;
        auVar58._12_4_ = (int)auVar51._12_4_;
        auVar51 = vpshufd_avx(auVar58,0x55);
        auVar51 = vpcmpgtd_avx(auVar58,auVar51);
        if ((auVar51._0_4_ & 1) == 0) goto LAB_1801632fb;
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        auVar99 = ZEXT1664(auVar99._0_16_);
        auVar104 = ZEXT1664(auVar104._0_16_);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        auVar113 = ZEXT1664(auVar113._0_16_);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar33 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar33) = 0x3d;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = 0x3f8000003f59999a;
          *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock();
        goto LAB_1801632fb;
      }
      lVar33 = lVar33 + 0x18;
    } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
  }
  pcVar40[0x24] = '\0';
  pcVar40[0x25] = '\0';
  pcVar40[0x26] = '\0';
  pcVar40[0x27] = '\0';
LAB_1801632fb:
  if (((*(byte *)(lVar44 + 0x98) & 0x80) == 0) || (*(float *)(lVar44 + 0xd4) <= auVar113._0_4_)) {
LAB_180163460:
    pcVar40[0x20] = '\0';
    pcVar40[0x21] = '\0';
    pcVar40[0x22] = '\0';
    pcVar40[0x23] = '\0';
  }
  else {
    if (*(longlong *)(lVar44 + 0x11a80) != 0) {
      lVar33 = 0;
      do {
        if (*(char *)(local_6c8 + lVar33) == '&') goto LAB_180163460;
        lVar33 = lVar33 + 0x18;
      } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
    }
    auVar102._0_4_ = *(float *)(pcVar40 + 0x20);
    fVar47 = auVar109._0_4_ + auVar102._0_4_;
    *(float *)(pcVar40 + 0x20) = fVar47;
    if (auVar102._0_4_ < fVar47) {
      auVar51 = vinsertps_avx(ZEXT416((uint)fVar47),ZEXT416((uint)auVar102._0_4_),0x10);
      auVar51 = vmaxps_avx(auVar51,auVar104._0_16_);
      auVar77._8_4_ = 0x43480000;
      auVar77._0_8_ = 0x4348000043480000;
      auVar77._12_4_ = 0x43480000;
      auVar51 = vdivps_avx(auVar51,auVar77);
      auVar51 = vroundps_avx(auVar51,9);
      auVar56._0_4_ = (int)auVar51._0_4_;
      auVar56._4_4_ = (int)auVar51._4_4_;
      auVar56._8_4_ = (int)auVar51._8_4_;
      auVar56._12_4_ = (int)auVar51._12_4_;
      auVar51 = vpshufd_avx(auVar56,0x55);
      auVar51 = vpcmpgtd_avx(auVar56,auVar51);
      if ((auVar51._0_4_ & 1) != 0) {
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        auVar99 = ZEXT1664(auVar99._0_16_);
        auVar104 = ZEXT1664(auVar104._0_16_);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        auVar113 = ZEXT1664(auVar113._0_16_);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar33 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar33) = 0x37;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          auVar57._8_4_ = 0x3f800000;
          auVar57._0_8_ = 0x3f8000003f800000;
          auVar57._12_4_ = 0x3f800000;
          uVar49 = vmovlps_avx(auVar57);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
          *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
      }
    }
  }
  local_678 = (undefined8 *)CONCAT44(local_678._4_4_,fVar100);
  if (*(short *)(lVar44 + 0xa8) == 0) {
    pcVar40[0x18] = '\0';
    pcVar40[0x19] = '\0';
    pcVar40[0x1a] = '\0';
    pcVar40[0x1b] = '\0';
    local_688._0_12_ = ZEXT812(0);
    local_688._12_4_ = 0;
    auVar78._0_12_ = ZEXT812(0);
    auVar78._12_4_ = 0;
    auVar91._0_12_ = ZEXT812(0);
    auVar91._12_4_ = 0;
  }
  else {
    if (*(short *)(pcVar40 + 0xb0) == *(short *)(lVar44 + 0xa8)) {
      fVar100 = *(float *)(lVar44 + 0xc0);
      if (*(float *)(pcVar40 + 200) <= fVar100 + 0.5) {
        auVar102._0_4_ = *(float *)(pcVar40 + 0x18);
        auVar91 = ZEXT416((uint)auVar102._0_4_);
        auVar78 = vmaxss_avx(ZEXT416((uint)(auVar109._0_4_ + auVar102._0_4_)),ZEXT416((uint)fVar100)
                            );
        *(float *)(pcVar40 + 0x18) = auVar78._0_4_;
        local_688 = vinsertps_avx(ZEXT416((uint)auVar102._0_4_),auVar78,0x10);
        goto LAB_180163642;
      }
    }
    else {
      fVar100 = *(float *)(lVar44 + 0xc0);
    }
    auVar78 = vmaxss_avx(ZEXT416((uint)fVar100),auVar113._0_16_);
    *(int *)(pcVar40 + 0x18) = auVar78._0_4_;
    auVar59._8_4_ = 0xba83126f;
    auVar59._0_8_ = 0xba83126fba83126f;
    auVar59._12_4_ = 0xba83126f;
    local_688 = vinsertps_avx(auVar59,auVar78,0x10);
    auVar91 = SUB6416(ZEXT464(0xba83126f),0);
  }
LAB_180163642:
  local_670 = (undefined8 *)(lVar44 + 0x119c0);
  fVar100 = auVar78._0_4_;
  local_650 = lVar38;
  local_648 = lVar28;
  if (*(short *)(lVar44 + 0xa8) == 0) goto LAB_18016557b;
  uVar26 = *(uint *)(lVar44 + 0x98);
  auVar99 = ZEXT1664(auVar99._0_16_);
  auVar104 = ZEXT1664(auVar104._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  auVar113 = ZEXT1664(auVar113._0_16_);
  auVar103._0_8_ =
       FUN_1800dca70(*(short *)(lVar44 + 0xa8),*(undefined1 *)(lVar44 + 0x20),
                     *(undefined1 *)(lVar44 + 0x21),*(undefined1 *)(lVar44 + 0x22),
                     *(undefined4 *)(lVar44 + 0x24),lVar44 + 0x740,local_670,
                     *(undefined4 *)(lVar44 + 0x38),*(undefined4 *)(lVar44 + 0x9c));
  auVar103._8_56_ = extraout_var_01;
  auVar103 = ZEXT1664(auVar103._0_16_);
  auVar102._0_4_ = 1.0;
  if ((uVar26 & 0x40100000) != 0) {
    auVar102._0_4_ = 0.75;
  }
  if ((uVar26 & 0x8000000) != 0) {
    auVar102._0_4_ = auVar102._0_4_ * 0.6;
  }
  uVar26 = *(uint *)(lVar44 + 0x98);
  fVar47 = (float)FUN_1800dce60(*(undefined2 *)(lVar44 + 0xa8),*(undefined1 *)(lVar44 + 0x20),
                                *(undefined1 *)(lVar44 + 0x21),*(undefined1 *)(lVar44 + 0x22),
                                *(undefined4 *)(lVar44 + 0x24),lVar44 + 0x740,local_670,
                                *(undefined4 *)(lVar44 + 0x38),*(undefined4 *)(lVar44 + 0x9c));
  fVar76 = 1.0;
  fVar101 = auVar91._0_4_;
  if ((uVar26 & 0x40100000) == 0) {
    if ((uVar26 & 0x8000000) != 0) goto LAB_1801637a4;
LAB_180163782:
    if (fVar100 <= fVar101) goto LAB_180163788;
LAB_1801637b2:
    auVar51 = vmaxps_avx(local_688,auVar104._0_16_);
    auVar98._8_4_ = 0x43480000;
    auVar98._0_8_ = 0x4348000043480000;
    auVar98._12_4_ = 0x43480000;
    auVar51 = vdivps_avx(auVar51,auVar98);
    auVar51 = vroundps_avx(auVar51,9);
    auVar92._0_4_ = (int)auVar51._0_4_;
    auVar92._4_4_ = (int)auVar51._4_4_;
    auVar92._8_4_ = (int)auVar51._8_4_;
    auVar92._12_4_ = (int)auVar51._12_4_;
    auVar51 = vpshufd_avx(auVar92,0x55);
    auVar51 = vpcmpgtd_avx(auVar51,auVar92);
    uVar26 = auVar51._0_4_;
  }
  else {
    fVar76 = 0.75;
    if ((uVar26 & 0x8000000) == 0) goto LAB_180163782;
LAB_1801637a4:
    fVar76 = fVar76 * 0.6;
    if (fVar101 < fVar100) goto LAB_1801637b2;
LAB_180163788:
    uVar26 = 0;
  }
  auVar102._0_4_ = auVar103._0_4_ / auVar102._0_4_;
  auVar102._4_12_ = auVar103._4_12_;
  auVar103 = ZEXT1664(auVar102);
  fVar47 = fVar47 / fVar76;
  local_6d8 = (void *)CONCAT44(local_6d8._4_4_,fVar47);
  auVar51 = vcmpps_avx(auVar91,auVar113._0_16_,1);
  auVar61 = vcmpps_avx(auVar113._0_16_,auVar78,2);
  uVar48 = auVar61._0_4_ & auVar51._0_4_;
  auVar51 = vcmpps_avx(auVar102,auVar78,2);
  auVar61 = vcmpps_avx(auVar91,auVar102,1);
  uVar75 = auVar61._0_4_ & auVar51._0_4_;
  uVar30 = *(ushort *)(lVar44 + 0xa8);
  bVar42 = (byte)uVar26;
  if (0xa6 < uVar30 - 8) goto switchD_180163847_caseD_9;
  uVar29 = (uint7)(byte)(uVar30 >> 8);
  uVar9 = (uint3)(uVar26 >> 8);
  switch((uint)uVar30) {
  case 8:
    if ((uVar75 & 1) != 0) {
      FUN_180166950(param_1,&DAT_1804f0010,lVar44 + 0x40,0x3f900000,0x3f800000);
    }
    if ((uVar26 & 1) != 0) {
      auVar102._0_4_ = *(float *)(lVar44 + 0xe0) * 0.5 + 1.0;
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      puVar34 = (undefined *)0x47;
      goto LAB_1801647bb;
    }
    goto LAB_1801648d3;
  case 0x18:
  case 0x19:
  case 0x1b:
  case 0x25:
  case 0x3c:
  case 0x40:
  case 0x41:
  case 0x93:
    if ((uVar26 & 1) == 0) goto LAB_1801648d3;
    auVar102._0_4_ = *(float *)(lVar44 + 0xe0);
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar28 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar28) = 0x47;
      auVar20._2_6_ = uStack_718;
      auVar20._0_2_ = uStack_71a;
      auVar20._8_2_ = uStack_712;
      auVar20._10_6_ = uStack_710;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      *(undefined1 (*) [16])(param_1 + 0x108313e8 + lVar28) = auVar20;
      *(float *)(param_1 + 0x108313f8 + lVar28) = auVar102._0_4_ * 0.5 + 1.0;
      *(undefined4 *)(param_1 + 0x108313fc + lVar28) = 0x3f800000;
LAB_180164271:
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
LAB_18016428b:
    _Mtx_unlock(uVar1);
    break;
  case 0x1d:
    if ((uVar26 & 1) == 0) goto LAB_1801648d3;
    goto LAB_1801643f4;
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x34;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      _Mtx_unlock(uVar1);
    }
    if ((uVar75 & 1) != 0) {
      uVar108 = *(undefined4 *)(lVar44 + 0xa8);
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(ushort *)(lVar2 + lVar28) = (ushort)((ushort)((short)uVar108 - 0x21U) < 2) * 3 + 0x36;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        auVar60._8_4_ = 0x3f800000;
        auVar60._0_8_ = 0x3f8000003f800000;
        auVar60._12_4_ = 0x3f800000;
        uVar49 = vmovlps_avx(auVar60);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = uVar49;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
LAB_180163bd0:
      _Mtx_unlock(uVar1);
    }
    break;
  case 0x23:
    uVar31 = (ulonglong)uVar9 << 8;
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      uVar31 = param_1;
      FUN_180166950(param_1,&DAT_1804f0034,lVar44 + 0x40,0x3f900000,0x3f800000);
      uVar29 = extraout_var_00;
    }
    auVar102._0_4_ = auVar103._0_4_;
    if (auVar102._0_4_ <= fVar100) {
      fVar47 = auVar102._0_4_ + local_6d8._0_4_;
      if (fVar101 < fVar47) {
        auVar51 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar29,fVar101 < auVar102._0_4_)),
                              (int)CONCAT71((int7)(uVar31 >> 8),fVar47 < fVar100),4);
        auVar61 = vpslld_avx(auVar51,0x1f);
        auVar51 = vinsertps_avx(auVar103._0_16_,ZEXT416((uint)fVar47),0x10);
        auVar51 = vblendvps_avx(local_688,auVar51,auVar61);
        auVar61 = vmovshdup_avx(auVar51);
        if (auVar51._0_4_ < auVar61._0_4_) {
          auVar61 = vmaxss_avx(ZEXT416((uint)(local_6d8._0_4_ * 0.125)),ZEXT416(0x3f800000));
          auVar93._4_4_ = auVar102._0_4_;
          auVar93._0_4_ = auVar102._0_4_;
          auVar93._8_4_ = auVar102._0_4_;
          auVar93._12_4_ = auVar102._0_4_;
          auVar51 = vsubps_avx(auVar51,auVar93);
          auVar83._0_4_ = auVar61._0_4_;
          auVar83._4_4_ = auVar83._0_4_;
          auVar83._8_4_ = auVar83._0_4_;
          auVar83._12_4_ = auVar83._0_4_;
          auVar51 = vdivps_avx(auVar51,auVar83);
          auVar51 = vroundps_avx(auVar51,9);
          auVar66._0_4_ = (int)auVar51._0_4_;
          auVar66._4_4_ = (int)auVar51._4_4_;
          auVar66._8_4_ = (int)auVar51._8_4_;
          auVar66._12_4_ = (int)auVar51._12_4_;
          auVar51 = vpshufd_avx(auVar66,0x55);
          auVar51 = vpcmpgtd_avx(auVar51,auVar66);
          if ((auVar51._0_4_ & 1) != 0) {
            puVar41 = (undefined4 *)(lVar44 + 0x40);
            uVar49 = 0x3f800000;
            auVar102._0_4_ = 1.0;
            puVar34 = (undefined *)0x39;
            goto LAB_1801647bb;
          }
        }
      }
    }
    break;
  case 0x31:
  case 0x32:
  case 0x52:
    if ((uVar48 & 1) != 0) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0xe;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        uVar49 = 0x3f8000003f900000;
LAB_18016426b:
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = uVar49;
        goto LAB_180164271;
      }
      goto LAB_18016428b;
    }
    break;
  case 0x4a:
    if ((uVar75 & 1) != 0) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 0.725;
      puVar34 = &DAT_1804f003b;
      goto LAB_1801647bb;
    }
    break;
  case 0x53:
    if (fVar100 <= fVar101) break;
    auVar51 = vmaxps_avx(local_688,ZEXT816(0) << 0x20);
    auVar82._8_4_ = 0x43fa0000;
    auVar82._0_8_ = 0x43fa000043fa0000;
    auVar82._12_4_ = 0x43fa0000;
    auVar51 = vdivps_avx(auVar51,auVar82);
    auVar51 = vroundps_avx(auVar51,9);
    auVar65._0_4_ = (int)auVar51._0_4_;
    auVar65._4_4_ = (int)auVar51._4_4_;
    auVar65._8_4_ = (int)auVar51._8_4_;
    auVar65._12_4_ = (int)auVar51._12_4_;
    auVar51 = vpshufd_avx(auVar65,0x55);
    auVar51 = vpcmpgtd_avx(auVar51,auVar65);
    if ((auVar51._0_4_ & 1) == 0) break;
    uVar49 = 0x3f200000;
    auVar102._0_4_ = 0.625;
    goto LAB_180164408;
  case 0x54:
  case 0x55:
  case 0x82:
    if ((uVar48 & 1) != 0) {
LAB_180163af5:
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        uVar108 = *(undefined4 *)(&DAT_1804f7758 + (ulonglong)(uVar30 == 0x82) * 4);
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x3c;
        auVar21._2_6_ = uStack_718;
        auVar21._0_2_ = uStack_71a;
        auVar21._8_2_ = uStack_712;
        auVar21._10_6_ = uStack_710;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        *(undefined1 (*) [16])(param_1 + 0x108313e8 + lVar28) = auVar21;
        *(undefined4 *)(param_1 + 0x108313f8 + lVar28) = uVar108;
        *(undefined4 *)(param_1 + 0x108313fc + lVar28) = 0x3f800000;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      goto LAB_180163bd0;
    }
    if (fVar101 < fVar100) {
      auVar51 = vmaxps_avx(local_688,ZEXT816(0) << 0x20);
      auVar81._8_4_ = 0x43fa0000;
      auVar81._0_8_ = 0x43fa000043fa0000;
      auVar81._12_4_ = 0x43fa0000;
      auVar51 = vdivps_avx(auVar51,auVar81);
      auVar51 = vroundps_avx(auVar51,9);
      auVar64._0_4_ = (int)auVar51._0_4_;
      auVar64._4_4_ = (int)auVar51._4_4_;
      auVar64._8_4_ = (int)auVar51._8_4_;
      auVar64._12_4_ = (int)auVar51._12_4_;
      auVar51 = vpshufd_avx(auVar64,0x55);
      auVar51 = vpcmpgtd_avx(auVar51,auVar64);
      if ((auVar51._0_4_ & 1) != 0) goto LAB_180163af5;
    }
    break;
  case 0x60:
  case 0x61:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x34;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      _Mtx_unlock(uVar1);
    }
    if ((uVar75 & 1) != 0) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x61;
LAB_180164004:
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        auVar63._8_4_ = 0x3f800000;
        auVar63._0_8_ = 0x3f8000003f800000;
        auVar63._12_4_ = 0x3f800000;
        uVar49 = vmovlps_avx(auVar63);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = uVar49;
LAB_180164188:
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
LAB_1801641a2:
      _Mtx_unlock(uVar1);
    }
    break;
  case 0x68:
  case 0x6b:
    if ((uVar75 & 1) != 0) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x38;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        uVar49 = 0x3f8000003f866666;
        goto LAB_18016426b;
      }
      goto LAB_18016428b;
    }
    break;
  case 0x69:
  case 0x6a:
    auVar61 = vcmpps_avx(auVar91,ZEXT416((uint)(auVar102._0_4_ + fVar47)),1);
    if ((auVar51[0] & auVar61[0] & bVar42 & 1) != 0) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x34;
LAB_18016415c:
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
        goto LAB_180164188;
      }
      goto LAB_1801641a2;
    }
    break;
  case 0x74:
    if ((uVar75 & 1) != 0) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.125;
      puVar34 = &DAT_1804f0010;
      goto LAB_1801647bb;
    }
    break;
  case 0x7e:
    if ((uVar75 & 1) != 0) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.0;
      puVar34 = &DAT_1804f003c;
      goto LAB_1801647bb;
    }
    break;
  case 0x80:
    if ((50.0 <= fVar100) && (fVar101 < 50.0)) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.05;
      puVar34 = &DAT_1804f003d;
      goto LAB_1801647bb;
    }
    break;
  case 0x81:
    if ((50.0 <= fVar100) && (fVar101 < 50.0)) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      auVar102._0_4_ = 2.05;
LAB_1801647ae:
      uVar49 = 0x3f800000;
      puVar34 = &DAT_1804f000f;
      goto LAB_1801647bb;
    }
    break;
  case 0x86:
  case 0x87:
    fVar47 = auVar102._0_4_ + fVar47;
    auVar106 = ZEXT464((uint)fVar47);
    auVar51 = ZEXT416((uint)fVar47);
    uVar31 = (ulonglong)uVar9 << 8;
    if ((~bVar42 & 1) == 0 && fVar101 < fVar47) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x34;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      uVar31 = uVar1;
      _Mtx_unlock(uVar1);
      auVar51 = auVar106._0_16_;
      uVar29 = extraout_var;
    }
    if ((0.0 <= fVar100) && (auVar102._0_4_ = auVar51._0_4_, fVar101 < auVar102._0_4_)) {
      auVar61 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar29,fVar101 < 0.0)),
                            (int)CONCAT71((int7)(uVar31 >> 8),auVar102._0_4_ < fVar100),4);
      auVar61 = vpslld_avx(auVar61,0x1f);
      auVar51 = vinsertps_avx(auVar61,auVar51,0x1d);
      auVar51 = vblendvps_avx(local_688,auVar51,auVar61);
      auVar61 = vmovshdup_avx(auVar51);
      if (auVar51._0_4_ < auVar61._0_4_) {
        auVar61 = vmaxss_avx(ZEXT416((uint)(auVar102._0_4_ * 0.0625)),ZEXT416(0x3f800000));
        auVar80._0_4_ = auVar61._0_4_;
        auVar80._4_4_ = auVar80._0_4_;
        auVar80._8_4_ = auVar80._0_4_;
        auVar80._12_4_ = auVar80._0_4_;
        auVar51 = vdivps_avx(auVar51,auVar80);
        auVar51 = vroundps_avx(auVar51,9);
        auVar62._0_4_ = (int)auVar51._0_4_;
        auVar62._4_4_ = (int)auVar51._4_4_;
        auVar62._8_4_ = (int)auVar51._8_4_;
        auVar62._12_4_ = (int)auVar51._12_4_;
        auVar51 = vpshufd_avx(auVar62,0x55);
        auVar51 = vpcmpgtd_avx(auVar51,auVar62);
        if ((auVar51._0_4_ & 1) != 0) {
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *(undefined8 *)(lVar44 + 0x40);
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar28 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar28) = 0x39;
            goto LAB_180164004;
          }
          goto LAB_1801641a2;
        }
      }
    }
    break;
  case 0x88:
    auVar102._0_4_ = auVar102._0_4_ + fVar47;
    goto LAB_180164310;
  case 0x89:
    if ((uVar48 & 1) != 0) {
      auVar102._0_4_ = 1.05;
LAB_1801644c8:
      uVar49 = 0x3f800000;
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      puVar34 = &DAT_1804f0049;
      goto LAB_1801647bb;
    }
    break;
  case 0x95:
    if ((uVar75 & 1) != 0) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.0;
      puVar34 = &DAT_1804f0077;
      goto LAB_1801647bb;
    }
    break;
  case 0x9b:
    if (((uVar48 & 1) != 0) && (*(int *)(lVar44 + 0x98) < 0)) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.0;
      puVar34 = &DAT_1804f0088;
      goto LAB_1801647bb;
    }
    break;
  case 0xa1:
  case 0xae:
LAB_180164310:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
LAB_1801643f4:
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.125;
LAB_180164408:
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      puVar34 = &DAT_1804f0034;
LAB_1801647bb:
      FUN_180166950(param_1,puVar34,puVar41,auVar102._0_4_,uVar49);
    }
    break;
  case 0xaa:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      auVar102._0_4_ = 1.25;
      goto LAB_1801644c8;
    }
    break;
  case 0xab:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      lVar28 = (longlong)(*(float *)(lVar44 + 0xbc) * 4.2949673e+09) + *(longlong *)(lVar44 + 0x50);
      auVar67._0_4_ = (float)*(undefined8 *)(lVar44 + 0xb4) * 4.2949673e+09;
      auVar67._4_4_ = (float)((ulonglong)*(undefined8 *)(lVar44 + 0xb4) >> 0x20) * 4.2949673e+09;
      auVar67._8_8_ = 0;
      auVar51 = vmovshdup_avx(auVar67);
      auVar68._8_8_ = 0;
      auVar68._0_8_ = (longlong)auVar51._0_4_;
      auVar84._8_8_ = 0;
      auVar84._0_8_ = (longlong)auVar67._0_4_;
      auVar51 = vpunpcklqdq_avx(auVar84,auVar68);
      auVar51 = vpaddq_avx(auVar51,*(undefined1 (*) [16])(lVar44 + 0x40));
      local_728 = auVar51._0_4_;
      uStack_724 = auVar51._4_2_;
      uStack_722 = auVar51[6];
      uStack_721 = auVar51[7];
      uStack_720 = auVar51._8_6_;
      uStack_71a = auVar51._14_2_;
      uStack_718 = (undefined6)lVar28;
      uStack_712 = (undefined2)((ulonglong)lVar28 >> 0x30);
      puVar41 = &local_728;
      auVar102._0_4_ = 1.125;
      goto LAB_1801647ae;
    }
    break;
  case 0xac:
  case 0xad:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x47;
        goto LAB_18016415c;
      }
      goto LAB_1801641a2;
    }
  }
switchD_180163847_caseD_9:
  uVar26 = *(uint *)(lVar44 + 0xa8);
  if ((bVar42 & (ushort)((short)uVar26 - 0x26U) < 0xb & fVar101 < auVar103._0_4_) == 1) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar28 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar28) = 0x34;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock(uVar1);
LAB_1801648d3:
    uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
  }
  sVar37 = (short)uVar26;
  switch(uVar26 & 0xffff) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x35:
  case 0x37:
  case 0x3a:
  case 0x3b:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x49:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x5f:
  case 100:
  case 0x67:
  case 0x8b:
  case 0x94:
  case 0x9e:
  case 0x9f:
  case 0xa1:
  case 0xa9:
  case 0xab:
  case 0xb1:
    if (((uVar48 & 1) != 0) &&
       ((((uVar26 = FUN_1800dc9f0(lVar44 + 0x7cc), uVar26 < 0x17 &&
          ((0x479bc0U >> (uVar26 & 0x1f) & 1) != 0)) ||
         ((uVar26 = FUN_1800dc9f0(lVar44 + 0x7b8), uVar26 < 0x17 &&
          ((0x479bc0U >> (uVar26 & 0x1f) & 1) != 0)))) && (*(short *)(lVar44 + 0xa8) != 100)))) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x11;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f866666;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      _Mtx_unlock(uVar1);
    }
    auVar106 = ZEXT464(0x3f800000);
    auVar51 = auVar106._0_16_;
    if ((uVar75 & 1) != 0) {
      if (*(short *)(lVar44 + 0xa8) == 100) {
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar28 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar28) = 0xf;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
          *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar28 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar28) = 0x62;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f0ccccd;
          *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
        auVar51 = auVar106._0_16_;
      }
      else {
        auVar112 = ZEXT1664(auVar111._0_16_);
        auVar111 = ZEXT1664(auVar110._0_16_);
        auVar110 = ZEXT1664(auVar51);
        iVar25 = FUN_1800dc9f0(lVar44 + 0x7cc);
        if ((0x10 < iVar25 - 6U) ||
           (auVar106 = ZEXT464(0x3f400000), (0x11e6fU >> (iVar25 - 6U & 0x1f) & 1) == 0)) {
          iVar25 = FUN_1800dc9f0(lVar44 + 0x7b8);
          auVar106 = ZEXT464(0x3fc00000);
          if (iVar25 - 6U < 0x11) {
            auVar106 = ZEXT464(*(uint *)(&DAT_1804f6750 + (ulonglong)(iVar25 - 6U) * 4));
          }
        }
        uVar30 = *(ushort *)(lVar44 + 0xa8);
        if (uVar30 < 0x9e) {
          if (uVar30 == 10) {
            uVar36 = 0x10;
            auVar106 = ZEXT1664(auVar110._0_16_);
          }
          else {
            if (uVar30 == 0xb) goto LAB_180164c3b;
            if (uVar30 != 0x37) goto LAB_180164c98;
            uVar36 = 0xe;
            auVar106 = ZEXT1664(auVar110._0_16_);
          }
        }
        else if (uVar30 - 0x9e < 2) {
LAB_180164c3b:
          auVar106 = ZEXT464(*(uint *)(&DAT_1804f7798 + (ulonglong)(uVar30 == 0xb) * 4));
          uVar36 = 0x40;
        }
        else {
LAB_180164c98:
          uVar36 = 0xf;
        }
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar28 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar28) = uVar36;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(int *)(param_1 + 0x108313f8 + lVar28) = auVar106._0_4_;
          *(undefined4 *)(param_1 + 0x108313fc + lVar28) = 0x3f800000;
          *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
        auVar51 = auVar110._0_16_;
        auVar110 = ZEXT1664(auVar111._0_16_);
        auVar111 = ZEXT1664(auVar112._0_16_);
        auVar112 = ZEXT464(0x3fa947ae);
      }
    }
    uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
    uVar31 = (ulonglong)uVar26;
    auVar102._0_4_ = local_6d8._0_4_;
    if (0x9d < uVar26) {
      uVar35 = (ulonglong)(uVar26 - 0x9e);
      if (uVar26 - 0x9e < 2) goto switchD_180164da8_caseD_2a;
      if (uVar26 != 0xab) goto switchD_180164da8_caseD_4;
      fVar47 = 10.0;
      goto switchD_180164da8_caseD_0;
    }
    uVar35 = (ulonglong)(uVar26 - 0x1f);
    if (0x45 < uVar26 - 0x1f) {
      if (uVar26 == 0xb) goto switchD_180164da8_caseD_2a;
switchD_180164da8_caseD_4:
joined_r0x00018016504b:
      uVar31 = (ulonglong)(uVar26 - 0x3a);
      if (0x11 < uVar26 - 0x3a) goto LAB_1801652d0;
LAB_180165051:
      auVar51 = auVar103._0_16_;
      uVar35 = 0x2000b;
      if ((0x2000bU >> ((uint)uVar31 & 0x1f) & 1) == 0) goto LAB_1801652d0;
      fVar47 = auVar102._0_4_ * 0.5 + auVar103._0_4_;
      if ((fVar101 < fVar47) && (fVar47 <= fVar100)) {
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar28 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar28) = 0xc;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
          *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        uVar31 = uVar1;
        uVar35 = param_1;
        _Mtx_unlock(uVar1);
        uVar30 = *(ushort *)(lVar44 + 0xa8);
        if (uVar30 == 0x3d) {
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *(undefined8 *)(lVar44 + 0x40);
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar28 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar28) = 1;
            puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
            *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar3[1] = CONCAT26(uStack_71a,uStack_720);
            puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
            *puVar3 = CONCAT62(uStack_718,uStack_71a);
            puVar3[1] = CONCAT62(uStack_710,uStack_712);
            *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f666666;
            *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
            *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
            *(undefined1 *)(param_1 + 0x108383dc) = 1;
          }
          uVar31 = uVar1;
          uVar35 = param_1;
          _Mtx_unlock(uVar1);
          uVar30 = *(ushort *)(lVar44 + 0xa8);
        }
        uVar26 = (uint)uVar30;
        if (uVar30 == 0x4b) {
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *(undefined8 *)(lVar44 + 0x40);
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar28 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar28) = 0x62;
            puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
            *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar3[1] = CONCAT26(uStack_71a,uStack_720);
            puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
            *puVar3 = CONCAT62(uStack_718,uStack_71a);
            puVar3[1] = CONCAT62(uStack_710,uStack_712);
            *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f0ccccd;
            *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
            *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
            *(undefined1 *)(param_1 + 0x108383dc) = 1;
          }
          uVar31 = uVar1;
          uVar35 = param_1;
          _Mtx_unlock(uVar1);
          uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
        }
        goto LAB_1801652d0;
      }
      auVar61 = ZEXT416((uint)(auVar102._0_4_ + auVar103._0_4_));
LAB_1801653f0:
      sVar37 = (short)uVar26;
      if ((((sVar37 == 0x46) || (uVar31 = (ulonglong)uVar26, uVar26 == 0xa9)) || (uVar26 == 0x94))
         && ((auVar102._0_4_ = auVar51._0_4_, auVar102._0_4_ <= fVar100 && (fVar101 < auVar61._0_4_)
             ))) {
        auVar94 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)(uVar31 >> 8),fVar101 < auVar102._0_4_)),
                              (int)CONCAT71((int7)(uVar35 >> 8),auVar61._0_4_ < fVar100),4);
        auVar94 = vpslld_avx(auVar94,0x1f);
        auVar51 = vinsertps_avx(auVar51,auVar61,0x10);
        auVar51 = vblendvps_avx(local_688,auVar51,auVar94);
        auVar61 = vmovshdup_avx(auVar51);
        if (auVar51._0_4_ < auVar61._0_4_) {
          auVar85._4_4_ = auVar102._0_4_;
          auVar85._0_4_ = auVar102._0_4_;
          auVar85._8_4_ = auVar102._0_4_;
          auVar85._12_4_ = auVar102._0_4_;
          auVar51 = vsubps_avx(auVar51,auVar85);
          auVar86._8_4_ = 0x42480000;
          auVar86._0_8_ = 0x4248000042480000;
          auVar86._12_4_ = 0x42480000;
          auVar51 = vdivps_avx(auVar51,auVar86);
          auVar51 = vroundps_avx(auVar51,9);
          auVar71._0_4_ = (int)auVar51._0_4_;
          auVar71._4_4_ = (int)auVar51._4_4_;
          auVar71._8_4_ = (int)auVar51._8_4_;
          auVar71._12_4_ = (int)auVar51._12_4_;
          auVar51 = vpshufd_avx(auVar71,0x55);
          auVar51 = vpcmpgtd_avx(auVar51,auVar71);
          if ((auVar51._0_4_ & 1) != 0) {
            uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
            uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
            uVar49 = *(undefined8 *)(lVar44 + 0x40);
            uStack_722 = (undefined1)uVar49;
            uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
            uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
            uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
            uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
            iVar25 = _Mtx_lock(uVar1);
            if (iVar25 != 0) goto LAB_18016691c;
            if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
            uVar26 = *(uint *)(param_1 + 0x108383d8);
            if ((ulonglong)uVar26 < 0x200) {
              *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
              lVar28 = (ulonglong)uVar26 * 0x38;
              *(undefined2 *)(lVar2 + lVar28) = 1;
              puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
              *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
              puVar3[1] = CONCAT26(uStack_71a,uStack_720);
              puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
              *puVar3 = CONCAT62(uStack_718,uStack_71a);
              puVar3[1] = CONCAT62(uStack_710,uStack_712);
              *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f666666;
              *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
              *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
              *(undefined1 *)(param_1 + 0x108383dc) = 1;
            }
            _Mtx_unlock(uVar1);
            sVar37 = *(short *)(lVar44 + 0xa8);
          }
        }
      }
      goto switchD_1801648fa_caseD_8;
    }
    uVar31 = (longlong)&switchD_180164da8::switchdataD_1804f2110 +
             (longlong)(int)(&switchD_180164da8::switchdataD_1804f2110)[uVar35];
    fVar47 = 6.0;
    switch(uVar35) {
    case 0:
    case 2:
      break;
    case 1:
    case 3:
      fVar47 = 12.0;
      break;
    default:
      goto switchD_180164da8_caseD_4;
    case 0x2a:
    case 0x40:
    case 0x45:
switchD_180164da8_caseD_2a:
      fVar47 = 8.0;
    }
switchD_180164da8_caseD_0:
    auVar51 = vmaxss_avx(ZEXT416((uint)(local_6d8._0_4_ / fVar47)),auVar51);
    fVar47 = auVar103._0_4_;
    if ((fVar100 < fVar47) || (fVar76 = fVar47 + local_6d8._0_4_, fVar76 <= fVar101))
    goto joined_r0x00018016504b;
    uVar35 = CONCAT71((int7)(uVar35 >> 8),fVar76 < fVar100);
    auVar61 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)(uVar31 >> 8),fVar101 < fVar47)),(int)uVar35,
                          4);
    auVar94 = vpslld_avx(auVar61,0x1f);
    auVar61 = vinsertps_avx(auVar103._0_16_,ZEXT416((uint)fVar76),0x10);
    auVar61 = vblendvps_avx(local_688,auVar61,auVar94);
    auVar94 = vmovshdup_avx(auVar61);
    if (auVar94._0_4_ <= auVar61._0_4_) goto joined_r0x00018016504b;
    auVar95._4_4_ = fVar47;
    auVar95._0_4_ = fVar47;
    auVar95._8_4_ = fVar47;
    auVar95._12_4_ = fVar47;
    auVar61 = vsubps_avx(auVar61,auVar95);
    auVar69._0_4_ = auVar51._0_4_;
    auVar69._4_4_ = auVar69._0_4_;
    auVar69._8_4_ = auVar69._0_4_;
    auVar69._12_4_ = auVar69._0_4_;
    auVar51 = vdivps_avx(auVar61,auVar69);
    auVar51 = vroundps_avx(auVar51,9);
    auVar70._0_4_ = (int)auVar51._0_4_;
    auVar70._4_4_ = (int)auVar51._4_4_;
    auVar70._8_4_ = (int)auVar51._8_4_;
    auVar70._12_4_ = (int)auVar51._12_4_;
    auVar51 = vpshufd_avx(auVar70,0x55);
    auVar51 = vpcmpgtd_avx(auVar51,auVar70);
    if ((auVar51._0_4_ & 1) == 0) goto joined_r0x00018016504b;
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar28 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar28) = 0xf;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    uVar35 = param_1;
    _Mtx_unlock(uVar1);
    uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
    if (*(ushort *)(lVar44 + 0xa8) != 100) goto joined_r0x00018016504b;
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar28 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar28) = 0x62;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f0ccccd;
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    uVar35 = param_1;
    _Mtx_unlock(uVar1);
    uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
    uVar31 = (ulonglong)(uVar26 - 0x3a);
    if (uVar26 - 0x3a < 0x12) goto LAB_180165051;
LAB_1801652d0:
    auVar51 = auVar103._0_16_;
    auVar102._0_4_ = auVar102._0_4_ + auVar103._0_4_;
    auVar106 = ZEXT464((uint)auVar102._0_4_);
    auVar61 = ZEXT416((uint)auVar102._0_4_);
    if ((((short)uVar26 != 0x37) || (fVar100 < auVar103._0_4_)) ||
       (auVar61 = ZEXT416((uint)auVar102._0_4_), auVar102._0_4_ <= fVar100)) goto LAB_1801653f0;
    if (((pcVar40[0xa0] & 2U) == 0) && ((*(byte *)(lVar44 + 0x98) & 2) != 0)) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 1;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f666666;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      uVar31 = uVar1;
      uVar35 = param_1;
      _Mtx_unlock(uVar1);
      auVar61 = auVar106._0_16_;
      auVar51 = auVar103._0_16_;
      uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
      goto LAB_1801653f0;
    }
    break;
  default:
switchD_1801648fa_caseD_8:
    if ((((sVar37 == 0x79) && ((*(byte *)(lVar44 + 0x98) & 8) != 0)) && (fVar101 < fVar100)) &&
       (4.0 < SQRT(*(float *)(lVar44 + 0x58) * *(float *)(lVar44 + 0x58) +
                   *(float *)(lVar44 + 0x5c) * *(float *)(lVar44 + 0x5c)))) {
      auVar51 = vmaxps_avx(local_688,auVar104._0_16_);
      auVar89._8_4_ = 0x42c80000;
      auVar89._0_8_ = 0x42c8000042c80000;
      auVar89._12_4_ = 0x42c80000;
      auVar51 = vdivps_avx(auVar51,auVar89);
      auVar51 = vroundps_avx(auVar51,9);
      auVar74._0_4_ = (int)auVar51._0_4_;
      auVar74._4_4_ = (int)auVar51._4_4_;
      auVar74._8_4_ = (int)auVar51._8_4_;
      auVar74._12_4_ = (int)auVar51._12_4_;
      auVar51 = vpshufd_avx(auVar74,0x55);
      auVar51 = vpcmpgtd_avx(auVar51,auVar74);
      if ((auVar51._0_4_ & 1) != 0) {
        uVar26 = (int)(longlong)(fVar100 / 100.0) * -0x3d4d51cb ^
                 (*(int *)(lVar44 + 0xc) << 0x10 | (uint)*(ushort *)(lVar44 + 0xe)) ^
                 *(int *)(lVar44 + 8) * -0x7a143595 ^ *(int *)(lVar44 + 4) * -0x61c88647;
        uVar26 = (uVar26 >> 0x10 ^ uVar26) * 0x7feb352d;
        uVar26 = uVar26 >> 0xf ^ uVar26;
        fVar47 = local_6cc * 0.75;
        auVar102._0_4_ = ((float)(uVar26 & 0xffff) / 65535.0) * 1.5 + 0.6;
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
        uVar48 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar48 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar48 + 1;
          lVar28 = (ulonglong)uVar48 * 0x38;
          *(short *)(lVar2 + lVar28) = (short)(uVar26 / 3) * -3 + (short)uVar26 + 0x31;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(float *)(param_1 + 0x108313f8 + lVar28) = auVar102._0_4_;
          *(float *)(param_1 + 0x108313fc + lVar28) = fVar47;
          *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
      }
    }
  }
LAB_18016557b:
  puVar3 = local_670;
  cVar24 = *(char *)(lVar44 + 0x20);
  if (((cVar24 == '\n') ||
      (auVar102._0_4_ =
            SQRT(*(float *)(lVar44 + 0x58) * *(float *)(lVar44 + 0x58) +
                 *(float *)(lVar44 + 0x5c) * *(float *)(lVar44 + 0x5c)), auVar102._0_4_ <= 2.0)) ||
     ((*(float *)(lVar44 + 0xac) != auVar113._0_4_ ||
      ((NAN(*(float *)(lVar44 + 0xac)) || NAN(auVar113._0_4_) ||
       (uVar30 = *(ushort *)(lVar44 + 0xa8), uVar30 == 0x79)))))) goto LAB_1801655cd;
  fVar101 = auVar111._0_4_ * local_678._0_4_;
  fVar47 = *(float *)(pcVar40 + 0x1c);
  auVar61 = ZEXT416((uint)fVar47);
  auVar51 = vmaxss_avx(ZEXT416(*(uint *)(lVar44 + 0x80)),ZEXT416(0x3c23d70a));
  fVar76 = SQRT(0.8 / auVar51._0_4_);
  uVar26 = *(uint *)(lVar44 + 0x98);
  auVar51 = auVar104._0_16_;
  if ((uVar26 & 4) == 0) {
    if ((uVar26 & 2) == 0) goto LAB_1801655cd;
    fVar76 = auVar102._0_4_ * 0.001 * 1.5 * fVar76;
    if (uVar30 == 0x32) {
LAB_180166232:
      fVar76 = fVar76 * 0.1;
    }
    else {
      auVar61 = ZEXT416((uint)fVar47);
      if (uVar30 == 0x37) {
        uVar108 = *(undefined4 *)(lVar44 + 0x9c);
        uVar8 = *(undefined4 *)(lVar44 + 0x38);
        local_678 = (undefined8 *)(lVar44 + 0x740);
        local_6cc = *(float *)(lVar44 + 0x24);
        local_688[0] = *(undefined1 *)(lVar44 + 0x21);
        local_6d8 = (void *)CONCAT71(local_6d8._1_7_,*(undefined1 *)(lVar44 + 0x22));
        auVar99 = ZEXT1664(auVar99._0_16_);
        auVar103 = ZEXT1664(ZEXT416((uint)fVar47));
        auVar104 = ZEXT1664(auVar51);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        auVar113 = ZEXT1664(auVar113._0_16_);
        local_65c = (float)FUN_1800dca70(CONCAT62((int6)((ulonglong)local_678 >> 0x10),0x37),cVar24,
                                         *(undefined1 *)(lVar44 + 0x21),
                                         *(undefined1 *)(lVar44 + 0x22),local_6cc,local_678,
                                         local_670,uVar8,uVar108);
        local_660 = (float)FUN_1800dce60(0x37,cVar24,local_688[0],(ulonglong)local_6d8 & 0xff,
                                         local_6cc,local_678,puVar3,uVar8,uVar108);
        fVar47 = (float)FUN_1800dd140(0x37,cVar24,local_688[0],(ulonglong)local_6d8 & 0xff,local_6cc
                                      ,local_678,puVar3,uVar8,uVar108);
        auVar61 = auVar103._0_16_;
        auVar102._0_4_ = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar26 & 0x40100000) == 0) * 4);
        if ((uVar26 & 0x8000000) != 0) {
          auVar102._0_4_ =
               *(float *)(&DAT_1804ea330 + (ulonglong)((uVar26 & 0x40100000) == 0) * 4) * 0.6;
        }
        if (fVar100 < (local_660 + local_65c + fVar47) / auVar102._0_4_) goto LAB_180166232;
        uVar30 = *(ushort *)(lVar44 + 0xa8);
      }
      if ((uVar30 < 0x15) && ((0x1e04c0U >> (uVar30 & 0x1f) & 1) != 0)) {
        uVar26 = *(uint *)(lVar44 + 0x98);
        auVar99 = ZEXT1664(auVar99._0_16_);
        auVar103 = ZEXT1664(auVar61);
        auVar104 = ZEXT1664(auVar104._0_16_);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        auVar113 = ZEXT1664(auVar113._0_16_);
        fVar47 = (float)FUN_1800dca70(uVar30,*(undefined1 *)(lVar44 + 0x20),
                                      *(undefined1 *)(lVar44 + 0x21),*(undefined1 *)(lVar44 + 0x22),
                                      *(undefined4 *)(lVar44 + 0x24),lVar44 + 0x740,local_670,
                                      *(undefined4 *)(lVar44 + 0x38),*(undefined4 *)(lVar44 + 0x9c))
        ;
        auVar61 = auVar103._0_16_;
        auVar102._0_4_ = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar26 & 0x40100000) == 0) * 4);
        if ((uVar26 & 0x8000000) != 0) {
          auVar102._0_4_ =
               *(float *)(&DAT_1804ea330 + (ulonglong)((uVar26 & 0x40100000) == 0) * 4) * 0.6;
        }
        if (fVar100 < fVar47 / auVar102._0_4_) goto LAB_180166232;
        uVar30 = *(ushort *)(lVar44 + 0xa8);
      }
      if (uVar30 == 0x50) {
        fVar76 = fVar76 + fVar76;
      }
    }
    auVar51 = ZEXT416((uint)fVar101);
    auVar56 = auVar113._0_16_;
    auVar79 = auVar112._0_16_;
    auVar58 = auVar111._0_16_;
    auVar55 = auVar110._0_16_;
    auVar54 = auVar109._0_16_;
    auVar53 = auVar105._0_16_;
    auVar52 = auVar104._0_16_;
    auVar94 = auVar99._0_16_;
    fVar100 = auVar109._0_4_ * fVar76 + *(float *)(pcVar40 + 0x1c);
    *(float *)(pcVar40 + 0x1c) = fVar100;
    if (fVar100 <= auVar61._0_4_) goto LAB_1801655cd;
    auVar61 = vinsertps_avx(ZEXT416((uint)fVar100),auVar61,0x10);
    auVar61 = vmaxps_avx(auVar61,auVar52);
    auVar96._8_4_ = 0x40490fdb;
    auVar96._0_8_ = 0x40490fdb40490fdb;
    auVar96._12_4_ = 0x40490fdb;
    auVar61 = vdivps_avx(auVar61,auVar96);
    auVar61 = vroundps_avx(auVar61,9);
    auVar88._0_4_ = (int)auVar61._0_4_;
    auVar88._4_4_ = (int)auVar61._4_4_;
    auVar88._8_4_ = (int)auVar61._8_4_;
    auVar88._12_4_ = (int)auVar61._12_4_;
    auVar61 = vpshufd_avx(auVar88,0x55);
    auVar61 = vpcmpgtd_avx(auVar88,auVar61);
    if ((auVar61._0_4_ & 1) == 0) goto LAB_1801655cd;
    uVar48 = (int)(longlong)(fVar100 / 3.1415927) * -0x3d4d51cb;
    uVar26 = (*(int *)(lVar44 + 0xc) << 0x10 | (uint)*(ushort *)(lVar44 + 0xe)) ^
             *(int *)(lVar44 + 8) * -0x7a143595 ^ *(int *)(lVar44 + 4) * -0x61c88647 ^ uVar48;
    uVar26 = (uVar26 >> 0x10 ^ uVar26) * 0x7feb352d;
    auVar102._0_4_ = 1.0;
    fVar100 = *(float *)(lVar44 + 0x88) * -0.5 +
              (float)*(ulonglong *)(lVar44 + 0x50) * 2.3283064e-10 + -0.5;
    local_628 = 0;
    sVar37 = 0x20;
    if (auVar113._0_4_ <= fVar100) {
      auVar99 = ZEXT1664(auVar94);
      auVar104 = ZEXT1664(auVar51);
      auVar105 = ZEXT1664(auVar52);
      auVar109 = ZEXT1664(auVar53);
      auVar102._0_4_ = 1.0;
      auVar110 = ZEXT1664(auVar54);
      auVar111 = ZEXT1664(auVar55);
      auVar112 = ZEXT1664(auVar58);
      auVar113 = ZEXT1664(auVar79);
      auVar103 = ZEXT1664(auVar56);
      cVar24 = FUN_1801bd720(local_640,*(undefined4 *)(lVar44 + 0x44),*(undefined4 *)(lVar44 + 0x4c)
                             ,(longlong)fVar100,&local_628);
      auVar56 = auVar103._0_16_;
      auVar79 = auVar113._0_16_;
      auVar58 = auVar112._0_16_;
      auVar55 = auVar111._0_16_;
      auVar54 = auVar110._0_16_;
      auVar53 = auVar109._0_16_;
      auVar52 = auVar105._0_16_;
      auVar51 = auVar104._0_16_;
      auVar94 = auVar99._0_16_;
      if (cVar24 != '\0') {
        uVar75 = (local_628 >> 0x18) - 3;
        if (uVar75 < 0xf) {
                    /* WARNING: Could not recover jumptable at 0x000180166769. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(&DAT_1804f2228 + *(int *)(&DAT_1804f2228 + (ulonglong)uVar75 * 4)))
                    (1,&DAT_1804f2228 + *(int *)(&DAT_1804f2228 + (ulonglong)uVar75 * 4));
          return;
        }
        uVar48 = (*(int *)(lVar44 + 0xc) << 0x10 | (uint)*(ushort *)(lVar44 + 0xe)) ^
                 *(int *)(lVar44 + 8) * -0x7a143595 ^ *(int *)(lVar44 + 4) * -0x61c88647 ^ uVar48;
        uVar48 = (uVar48 >> 0x10 ^ uVar48) * 0x7feb352d;
        sVar37 = (((ushort)(uVar48 >> 0xf) ^ (ushort)uVar48) & 3) + 0x2d;
        auVar102._0_4_ = 0.49;
      }
    }
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar94);
    auVar103 = ZEXT1664(auVar51);
    auVar104 = ZEXT1664(auVar52);
    auVar105 = ZEXT1664(auVar53);
    auVar109 = ZEXT1664(auVar54);
    auVar110 = ZEXT1664(auVar55);
    auVar111 = ZEXT1664(auVar58);
    auVar112 = ZEXT1664(auVar79);
    auVar113 = ZEXT1664(auVar56);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) {
LAB_18016691c:
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) {
LAB_180166926:
      *(undefined4 *)(param_1 + 0x100881a4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    uVar48 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar48 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar48 + 1;
      lVar28 = (ulonglong)uVar48 * 0x38;
      *(short *)(lVar2 + lVar28) = sVar37;
      auVar23._2_6_ = uStack_718;
      auVar23._0_2_ = uStack_71a;
      auVar23._8_2_ = uStack_712;
      auVar23._10_6_ = uStack_710;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      *(undefined1 (*) [16])(param_1 + 0x108313e8 + lVar28) = auVar23;
      *(float *)(param_1 + 0x108313f8 + lVar28) =
           ((float)((uVar26 >> 0xf ^ uVar26) & 0xffff) / 65535.0) * 0.2 + 1.0;
      *(float *)(param_1 + 0x108313fc + lVar28) = auVar102._0_4_ * auVar103._0_4_;
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
  }
  else {
    fVar100 = auVar110._0_4_ * auVar102._0_4_ * 3.0 * fVar76 + fVar47;
    *(float *)(pcVar40 + 0x1c) = fVar100;
    if (((uVar26 & 8) == 0) || (fVar100 <= fVar47)) goto LAB_1801655cd;
    auVar61 = vinsertps_avx(ZEXT416((uint)fVar100),ZEXT416((uint)fVar47),0x10);
    auVar61 = vmaxps_avx(auVar61,auVar51);
    auVar97._8_4_ = 0x40490fdb;
    auVar97._0_8_ = 0x40490fdb40490fdb;
    auVar97._12_4_ = 0x40490fdb;
    auVar61 = vdivps_avx(auVar61,auVar97);
    auVar61 = vroundps_avx(auVar61,9);
    auVar90._0_4_ = (int)auVar61._0_4_;
    auVar90._4_4_ = (int)auVar61._4_4_;
    auVar90._8_4_ = (int)auVar61._8_4_;
    auVar90._12_4_ = (int)auVar61._12_4_;
    auVar61 = vpshufd_avx(auVar90,0x55);
    auVar61 = vpcmpgtd_avx(auVar90,auVar61);
    if ((auVar61._0_4_ & 1) == 0) goto LAB_1801655cd;
    uVar26 = (int)(longlong)(fVar100 / 3.1415927) * -0x3d4d51cb ^
             (*(int *)(lVar44 + 0xc) << 0x10 | (uint)*(ushort *)(lVar44 + 0xe)) ^
             *(int *)(lVar44 + 8) * -0x7a143595 ^ *(int *)(lVar44 + 4) * -0x61c88647;
    uVar26 = (uVar26 >> 0x10 ^ uVar26) * 0x7feb352d;
    uVar26 = uVar26 >> 0xf ^ uVar26;
    fVar101 = fVar101 * 0.75;
    fVar100 = ((float)(uVar26 & 0xffff) / 65535.0) * 1.5 + 0.6;
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar104 = ZEXT1664(auVar51);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) {
LAB_18016693a:
      *(undefined4 *)(param_1 + 0x100881a4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    uVar48 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar48 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar48 + 1;
      lVar28 = (ulonglong)uVar48 * 0x38;
      *(short *)(lVar2 + lVar28) = (short)(uVar26 / 3) * -3 + (short)uVar26 + 0x31;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(float *)(param_1 + 0x108313f8 + lVar28) = fVar100;
      *(float *)(param_1 + 0x108313fc + lVar28) = fVar101;
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
  }
  _Mtx_unlock(uVar1);
LAB_1801655cd:
  local_678 = (undefined8 *)(lVar44 + 4);
  local_688._0_8_ = pcVar40 + 0x28;
  local_6d8 = (void *)(lVar44 + 0x20);
  puVar3 = (undefined8 *)(lVar44 + 0x40);
  lVar38 = 0x41ac9f0;
  lVar28 = 0;
  do {
    fVar100 = *(float *)(lVar45 + lVar28 * 4);
    fVar47 = auVar113._0_4_;
    auVar102._0_4_ = *(float *)(uVar39 + 0x106b2150 + lVar28 * 4);
    auVar58 = auVar113._0_16_;
    auVar51 = auVar99._0_16_;
    auVar61 = auVar104._0_16_;
    auVar94 = auVar105._0_16_;
    auVar52 = auVar109._0_16_;
    auVar53 = auVar110._0_16_;
    auVar54 = auVar111._0_16_;
    auVar55 = auVar112._0_16_;
    if (fVar100 < fVar47) {
      if (((fVar47 <= auVar102._0_4_) && (*(char *)(uVar39 + 0x106b20f8 + lVar28 * 4) == '\x04')) &&
         (*(short *)(uVar39 + 0x106b2148 + lVar28 * 4) == 0x2f)) {
        uVar49 = *(undefined8 *)(uVar39 + 0x106b2110 + lVar28 * 4);
        uStack_712 = (undefined2)uVar49;
        uStack_710 = (undefined6)((ulonglong)uVar49 >> 0x10);
        puVar4 = (undefined8 *)(uVar39 + 0x106b2100 + lVar28 * 4);
        uVar49 = *puVar4;
        uVar107 = puVar4[1];
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)uVar107;
        uStack_718 = (undefined6)((ulonglong)uVar107 >> 0x10);
        auVar99 = ZEXT1664(auVar51);
        auVar104 = ZEXT1664(auVar61);
        auVar105 = ZEXT1664(auVar94);
        auVar109 = ZEXT1664(auVar52);
        auVar110 = ZEXT1664(auVar53);
        auVar111 = ZEXT1664(auVar54);
        auVar112 = ZEXT1664(auVar55);
        auVar113 = ZEXT1664(auVar58);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar33 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar33) = 0x61;
          puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
          *puVar4 = CONCAT62(uStack_718,uStack_71a);
          puVar4[1] = CONCAT62(uStack_710,uStack_712);
          auVar72._8_4_ = 0x3f800000;
          auVar72._0_8_ = 0x3f8000003f800000;
          auVar72._12_4_ = 0x3f800000;
          uVar49 = vmovlps_avx(auVar72);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
          *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
      }
      *(undefined4 *)(uVar39 + lVar38 * 4) = 0xbf800000;
    }
    else {
      if (((auVar102._0_4_ < fVar47) || (fVar100 + 0.5 < auVar102._0_4_)) ||
         (*(short *)(uVar39 + 0x106b2148 + lVar28 * 4) != *(short *)(lVar45 + -8 + lVar28 * 4))) {
        auVar79 = vmaxss_avx(ZEXT416((uint)fVar100),auVar58);
        *(int *)(uVar39 + lVar38 * 4) = auVar79._0_4_;
        uVar30 = *(ushort *)(lVar45 + -8 + lVar28 * 4);
        if (0x9f < uVar30) {
          if (uVar30 - 0xac < 2) goto switchD_180165794_caseD_17;
          if (uVar30 == 0xa0) goto switchD_180165794_caseD_1a;
          if (uVar30 != 0xae) goto switchD_180165794_caseD_18;
          uVar49 = *(undefined8 *)(lVar45 + -0x40 + lVar28 * 4);
          uStack_712 = (undefined2)uVar49;
          uStack_710 = (undefined6)((ulonglong)uVar49 >> 0x10);
          puVar4 = (undefined8 *)(lVar45 + -0x50 + lVar28 * 4);
          uVar49 = *puVar4;
          uVar107 = puVar4[1];
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)uVar107;
          uStack_718 = (undefined6)((ulonglong)uVar107 >> 0x10);
          auVar99 = ZEXT1664(auVar51);
          auVar103 = ZEXT1664(auVar79);
          auVar104 = ZEXT1664(auVar61);
          auVar105 = ZEXT1664(auVar94);
          auVar109 = ZEXT1664(auVar52);
          auVar110 = ZEXT1664(auVar53);
          auVar111 = ZEXT1664(auVar54);
          auVar112 = ZEXT1664(auVar55);
          auVar113 = ZEXT1664(auVar58);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 == 0) {
            if (*(int *)(param_1 + 0x100881a4) != 0x7fffffff) {
              uVar26 = *(uint *)(param_1 + 0x108383d8);
              if ((ulonglong)uVar26 < 0x200) {
                *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
                lVar33 = (ulonglong)uVar26 * 0x38;
                *(undefined2 *)(lVar2 + lVar33) = 0x39;
                puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
                *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
                puVar4[1] = CONCAT26(uStack_71a,uStack_720);
                puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
                *puVar4 = CONCAT62(uStack_718,uStack_71a);
                puVar4[1] = CONCAT62(uStack_710,uStack_712);
                uVar49 = 0x3f6666663f800000;
                goto LAB_180165a9a;
              }
              goto LAB_180165aba;
            }
            goto LAB_180166926;
          }
          goto LAB_18016691c;
        }
        switch(uVar30) {
        case 0x16:
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *puVar3;
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          auVar99 = ZEXT1664(auVar51);
          auVar103 = ZEXT1664(auVar79);
          auVar104 = ZEXT1664(auVar61);
          auVar105 = ZEXT1664(auVar94);
          auVar109 = ZEXT1664(auVar52);
          auVar110 = ZEXT1664(auVar53);
          auVar111 = ZEXT1664(auVar54);
          auVar112 = ZEXT1664(auVar55);
          auVar113 = ZEXT1664(auVar58);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 == 0) {
            if (*(int *)(param_1 + 0x100881a4) != 0x7fffffff) {
              uVar26 = *(uint *)(param_1 + 0x108383d8);
              if (0x1ff < (ulonglong)uVar26) goto LAB_180165aba;
              *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
              lVar33 = (ulonglong)uVar26 * 0x38;
              *(undefined2 *)(lVar2 + lVar33) = 0xf;
              puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
              *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
              puVar4[1] = CONCAT26(uStack_71a,uStack_720);
              puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
              *puVar4 = CONCAT62(uStack_718,uStack_71a);
              puVar4[1] = CONCAT62(uStack_710,uStack_712);
              uVar49 = 0x3f80000040100000;
              goto LAB_180165a9a;
            }
            goto LAB_180166926;
          }
          goto LAB_18016691c;
        case 0x18:
        case 0x19:
        case 0x1b:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
switchD_180165794_caseD_18:
          cVar24 = *(char *)(lVar45 + -6 + lVar28 * 4);
          auVar56 = vblendps_avx(auVar79,_DAT_1804f77e0,0xe);
          if (cVar24 == '\x01') {
            local_6cc = (float)CONCAT31(local_6cc._1_3_,(ushort)(uVar30 - 0x27) < 3);
            uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
            uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
            uVar49 = *puVar3;
            uStack_722 = (undefined1)uVar49;
            uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
            uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
            uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
            uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
            auVar99 = ZEXT1664(auVar51);
            auVar103 = ZEXT1664(auVar79);
            auVar104 = ZEXT1664(auVar61);
            auVar105 = ZEXT1664(auVar94);
            auVar106 = ZEXT1664(auVar56);
            auVar109 = ZEXT1664(auVar52);
            auVar110 = ZEXT1664(auVar53);
            auVar111 = ZEXT1664(auVar54);
            auVar112 = ZEXT1664(auVar55);
            auVar113 = ZEXT1664(auVar58);
            iVar25 = _Mtx_lock(uVar1);
            if (iVar25 == 0) {
              if (*(int *)(param_1 + 0x100881a4) != 0x7fffffff) {
                uVar26 = *(uint *)(param_1 + 0x108383d8);
                if ((ulonglong)uVar26 < 0x200) {
                  uVar108 = *(undefined4 *)(&DAT_1804f76f0 + (ulonglong)local_6cc._0_1_ * 4);
                  *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
                  lVar33 = (ulonglong)uVar26 * 0x38;
                  *(undefined2 *)(lVar2 + lVar33) = 0x36;
                  auVar22._2_6_ = uStack_718;
                  auVar22._0_2_ = uStack_71a;
                  auVar22._8_2_ = uStack_712;
                  auVar22._10_6_ = uStack_710;
                  puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
                  *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)))
                  ;
                  puVar4[1] = CONCAT26(uStack_71a,uStack_720);
                  *(undefined1 (*) [16])(param_1 + 0x108313e8 + lVar33) = auVar22;
                  *(undefined4 *)(param_1 + 0x108313f8 + lVar33) = uVar108;
                  *(undefined4 *)(param_1 + 0x108313fc + lVar33) = 0x3f666666;
                  *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
                  *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
                  *(undefined1 *)(param_1 + 0x108383dc) = 1;
                }
                _Mtx_unlock(uVar1);
                auVar56 = auVar106._0_16_;
                auVar79 = auVar103._0_16_;
                sVar37 = *(short *)(lVar45 + -8 + lVar28 * 4);
                goto joined_r0x000180165e9b;
              }
              goto LAB_180166926;
            }
          }
          else {
            if (cVar24 != '\x02') goto LAB_180165ace;
            uVar108 = 0x3fa00000;
            if ((uVar30 != 0x2a) && (uVar108 = 0x3fa00000, uVar30 != 0x2d)) {
              uVar108 = *(undefined4 *)(&DAT_1804f7820 + (ulonglong)(uVar30 == 0x2b) * 4);
            }
            uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
            uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
            uVar49 = *puVar3;
            uStack_722 = (undefined1)uVar49;
            uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
            uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
            uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
            uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
            auVar99 = ZEXT1664(auVar51);
            auVar109 = ZEXT1664(auVar79);
            auVar104 = ZEXT1664(auVar61);
            auVar105 = ZEXT1664(auVar94);
            auVar110 = ZEXT1664(auVar56);
            auVar111 = ZEXT1664(auVar54);
            auVar112 = ZEXT1664(auVar52);
            auVar103 = ZEXT1664(auVar53);
            auVar113 = ZEXT1664(auVar58);
            iVar25 = _Mtx_lock(uVar1);
            if (iVar25 == 0) {
              if (*(int *)(param_1 + 0x100881a4) != 0x7fffffff) {
                uVar26 = *(uint *)(param_1 + 0x108383d8);
                if ((ulonglong)uVar26 < 0x200) {
                  *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
                  lVar33 = (ulonglong)uVar26 * 0x38;
                  *(undefined2 *)(lVar2 + lVar33) = 0x39;
                  puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
                  *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)))
                  ;
                  puVar4[1] = CONCAT26(uStack_71a,uStack_720);
                  puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
                  *puVar4 = CONCAT62(uStack_718,uStack_71a);
                  puVar4[1] = CONCAT62(uStack_710,uStack_712);
                  *(undefined4 *)(param_1 + 0x108313f8 + lVar33) = uVar108;
                  *(undefined4 *)(param_1 + 0x108313fc + lVar33) = 0x3f666666;
                  *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
                  *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
                  *(undefined1 *)(param_1 + 0x108383dc) = 1;
                }
                _Mtx_unlock(uVar1);
                auVar56 = auVar110._0_16_;
                auVar79 = auVar109._0_16_;
                auVar109 = ZEXT1664(auVar112._0_16_);
                auVar111 = ZEXT1664(auVar111._0_16_);
                auVar110 = ZEXT1664(auVar103._0_16_);
                auVar112 = ZEXT464(0x3fa947ae);
                sVar37 = *(short *)(lVar45 + -8 + lVar28 * 4);
                goto joined_r0x000180165e9b;
              }
              goto LAB_180166926;
            }
          }
          goto LAB_18016691c;
        case 0x1a:
        case 0x1c:
switchD_180165794_caseD_1a:
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *puVar3;
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          auVar99 = ZEXT1664(auVar51);
          auVar103 = ZEXT1664(auVar79);
          auVar104 = ZEXT1664(auVar61);
          auVar105 = ZEXT1664(auVar94);
          auVar109 = ZEXT1664(auVar52);
          auVar110 = ZEXT1664(auVar53);
          auVar111 = ZEXT1664(auVar54);
          auVar112 = ZEXT1664(auVar55);
          auVar113 = ZEXT1664(auVar58);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 == 0) {
            if (*(int *)(param_1 + 0x100881a4) != 0x7fffffff) {
              uVar26 = *(uint *)(param_1 + 0x108383d8);
              if ((ulonglong)uVar26 < 0x200) {
                *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
                lVar33 = (ulonglong)uVar26 * 0x38;
                *(undefined2 *)(lVar2 + lVar33) = 0xf;
                puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
                *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
                puVar4[1] = CONCAT26(uStack_71a,uStack_720);
                puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
                *puVar4 = CONCAT62(uStack_718,uStack_71a);
                puVar4[1] = CONCAT62(uStack_710,uStack_712);
                uVar49 = 0x3f8000003f733333;
                goto LAB_180165a9a;
              }
              goto LAB_180165aba;
            }
            goto LAB_180166926;
          }
          goto LAB_18016691c;
        default:
          if (uVar30 != 0x6c) goto switchD_180165794_caseD_18;
        case 0x17:
        case 0x38:
switchD_180165794_caseD_17:
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *puVar3;
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          auVar99 = ZEXT1664(auVar51);
          auVar103 = ZEXT1664(auVar79);
          auVar104 = ZEXT1664(auVar61);
          auVar105 = ZEXT1664(auVar94);
          auVar109 = ZEXT1664(auVar52);
          auVar110 = ZEXT1664(auVar53);
          auVar111 = ZEXT1664(auVar54);
          auVar112 = ZEXT1664(auVar55);
          auVar113 = ZEXT1664(auVar58);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar33 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar33) = 0x16;
            puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
            *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar4[1] = CONCAT26(uStack_71a,uStack_720);
            puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
            *puVar4 = CONCAT62(uStack_718,uStack_71a);
            puVar4[1] = CONCAT62(uStack_710,uStack_712);
            uVar49 = 0x3f6666663fa00000;
LAB_180165a9a:
            *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
            *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
            *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
            *(undefined1 *)(param_1 + 0x108383dc) = 1;
          }
LAB_180165aba:
          _Mtx_unlock(uVar1);
          auVar79 = auVar103._0_16_;
          auVar56 = vblendps_avx(auVar79,_DAT_1804f77e0,0xe);
LAB_180165ace:
          sVar37 = *(short *)(lVar45 + -8 + lVar28 * 4);
joined_r0x000180165e9b:
          auVar102._0_4_ = -0.001;
        }
      }
      else {
        auVar102._0_4_ = *(float *)(uVar39 + lVar38 * 4);
        auVar79 = vmaxss_avx(ZEXT416((uint)(auVar109._0_4_ + auVar102._0_4_)),ZEXT416((uint)fVar100)
                            );
        *(int *)(uVar39 + lVar38 * 4) = auVar79._0_4_;
        auVar56 = vinsertps_avx(auVar79,ZEXT416((uint)auVar102._0_4_),0x10);
        sVar37 = *(short *)(lVar45 + -8 + lVar28 * 4);
      }
      if ((sVar37 == 0xae) && (auVar102._0_4_ < auVar79._0_4_)) {
        auVar51 = vmaxps_avx(auVar56,auVar104._0_16_);
        auVar87._8_4_ = 0x437a0000;
        auVar87._0_8_ = 0x437a0000437a0000;
        auVar87._12_4_ = 0x437a0000;
        auVar51 = vdivps_avx(auVar51,auVar87);
        auVar51 = vroundps_avx(auVar51,9);
        auVar73._0_4_ = (int)auVar51._0_4_;
        auVar73._4_4_ = (int)auVar51._4_4_;
        auVar73._8_4_ = (int)auVar51._8_4_;
        auVar73._12_4_ = (int)auVar51._12_4_;
        auVar51 = vpshufd_avx(auVar73,0x55);
        auVar51 = vpcmpgtd_avx(auVar73,auVar51);
        if ((auVar51._0_4_ & 1) != 0) {
          uVar26 = (int)(longlong)(auVar79._0_4_ / 250.0) * -0x3d4d51cb ^
                   (*(int *)(lVar44 + 0xc) << 0x10 | (uint)*(ushort *)(lVar44 + 0xe)) ^
                   *(int *)(lVar44 + 8) * -0x7a143595 ^ *(int *)(lVar44 + 4) * -0x61c88647;
          uVar26 = (uVar26 >> 0x10 ^ uVar26) * 0x7feb352d;
          fVar100 = ((float)((uVar26 >> 0xf ^ uVar26) & 0xffff) / 65535.0) * 0.08 + 0.42;
          uVar49 = *(undefined8 *)(lVar45 + -0x40 + lVar28 * 4);
          uStack_712 = (undefined2)uVar49;
          uStack_710 = (undefined6)((ulonglong)uVar49 >> 0x10);
          puVar4 = (undefined8 *)(lVar45 + -0x50 + lVar28 * 4);
          uVar49 = *puVar4;
          uVar107 = puVar4[1];
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)uVar107;
          uStack_718 = (undefined6)((ulonglong)uVar107 >> 0x10);
          auVar99 = ZEXT1664(auVar99._0_16_);
          auVar104 = ZEXT1664(auVar104._0_16_);
          auVar105 = ZEXT1664(auVar105._0_16_);
          auVar109 = ZEXT1664(auVar109._0_16_);
          auVar110 = ZEXT1664(auVar110._0_16_);
          auVar111 = ZEXT1664(auVar111._0_16_);
          auVar112 = ZEXT1664(auVar112._0_16_);
          auVar113 = ZEXT1664(auVar113._0_16_);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar33 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar33) = 0xf;
            puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
            *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar4[1] = CONCAT26(uStack_71a,uStack_720);
            puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
            *puVar4 = CONCAT62(uStack_718,uStack_71a);
            puVar4[1] = CONCAT62(uStack_710,uStack_712);
            *(float *)(param_1 + 0x108313f8 + lVar33) = fVar100;
            *(undefined4 *)(param_1 + 0x108313fc + lVar33) = 0x3f4ccccd;
            *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
            *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
            *(undefined1 *)(param_1 + 0x108383dc) = 1;
          }
          _Mtx_unlock(uVar1);
        }
      }
    }
    lVar28 = lVar28 + 0x18;
    lVar38 = lVar38 + 1;
    uVar49 = 0;
    uVar107 = 0x100000000;
  } while (lVar28 != 0x180);
  *(undefined4 *)(pcVar40 + 0xc) = *(undefined4 *)(local_678 + 1);
  *(undefined8 *)(pcVar40 + 4) = *local_678;
  *(longlong *)(pcVar40 + 0x10) = local_650;
  auVar99 = ZEXT1664(auVar99._0_16_);
  auVar104 = ZEXT1664(auVar104._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  auVar113 = ZEXT1664(auVar113._0_16_);
  memcpy((void *)local_688._0_8_,local_6d8,0x718);
  uVar5 = local_670[1];
  uVar10 = local_670[2];
  uVar11 = local_670[3];
  auVar6 = *(undefined1 (*) [32])(local_670 + 4);
  uVar12 = local_670[8];
  uVar13 = local_670[9];
  uVar14 = local_670[10];
  uVar15 = local_670[0xb];
  auVar7 = *(undefined1 (*) [32])(local_670 + 0xc);
  *(undefined8 *)(pcVar40 + 0x740) = *local_670;
  *(undefined8 *)(pcVar40 + 0x748) = uVar5;
  *(undefined8 *)(pcVar40 + 0x750) = uVar10;
  *(undefined8 *)(pcVar40 + 0x758) = uVar11;
  *(undefined1 (*) [32])(pcVar40 + 0x760) = auVar6;
  *(undefined8 *)(pcVar40 + 0x780) = uVar12;
  *(undefined8 *)(pcVar40 + 0x788) = uVar13;
  *(undefined8 *)(pcVar40 + 0x790) = uVar14;
  *(undefined8 *)(pcVar40 + 0x798) = uVar15;
  *(undefined1 (*) [32])(pcVar40 + 0x7a0) = auVar7;
  uVar5 = local_670[0x11];
  uVar10 = local_670[0x12];
  uVar11 = local_670[0x13];
  *(undefined8 *)(pcVar40 + 0x7c0) = local_670[0x10];
  *(undefined8 *)(pcVar40 + 0x7c8) = uVar5;
  *(undefined8 *)(pcVar40 + 2000) = uVar10;
  *(undefined8 *)(pcVar40 + 0x7d8) = uVar11;
  *(undefined1 (*) [32])(pcVar40 + 0x7e0) = *(undefined1 (*) [32])(local_670 + 0x14);
  *(undefined8 *)(pcVar40 + 0x800) = local_670[0x18];
  auVar103 = ZEXT464(0xc0400000);
  lVar38 = local_658;
  lVar28 = local_648;
  lVar33 = local_6c8;
LAB_1801617d3:
  lVar43 = lVar43 + 1;
  lVar46 = lVar46 + 0x848;
  lVar33 = lVar33 + 0x121e0;
  uVar39 = uVar39 + 0x848;
  lVar45 = lVar45 + 0x121e0;
  if (lVar43 == 0x21) {
    return;
  }
  goto LAB_1801617fc;
}



// ===== _invalid_parameter_noinfo_noreturn @ EXTERNAL:000001ab =====
// decompile failed

// ===== FUN_180111000 @ 180111000 =====

void FUN_180111000(undefined1 *param_1,float *param_2)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_var [56];
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  ulonglong local_44;
  float local_3c;
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  switch(*param_1) {
  case 0:
    auVar15._8_4_ = 0x3f800000;
    auVar15._0_8_ = 0x3f8000003f800000;
    auVar15._12_4_ = 0x3f800000;
    uVar4 = vmovlps_avx(auVar15);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 6.0;
    break;
  case 1:
    param_2[0] = 2.0;
    param_2[1] = 1.0;
    param_2[2] = 3.0;
    break;
  case 2:
  case 0x1e:
    uVar4 = 0x3f80000040800000;
    goto LAB_1801114be;
  case 3:
  case 0x41:
  case 0x42:
  case 0x49:
  case 0x4e:
  case 0x5a:
    param_2[0] = 2.0;
    param_2[1] = 1.0;
    goto LAB_18011106b;
  case 4:
    auVar13._8_4_ = 0x3f800000;
    auVar13._0_8_ = 0x3f8000003f800000;
    auVar13._12_4_ = 0x3f800000;
    goto LAB_180111424;
  case 5:
  case 6:
  case 7:
  case 8:
    param_2[0] = 1.9;
    param_2[1] = 0.45;
    param_2[2] = 0.9;
    break;
  case 9:
    uVar4 = 0x3f40000040400000;
    goto LAB_180111330;
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
    uVar4 = 0x3f80000040000000;
    goto LAB_180111330;
  default:
    auVar6._8_4_ = 0x3f800000;
    auVar6._0_8_ = 0x3f8000003f800000;
    auVar6._12_4_ = 0x3f800000;
    goto LAB_180111051;
  case 0x11:
  case 0x1d:
  case 0x23:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x4c:
  case 0x4d:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x57:
  case 0x58:
  case 0x59:
    auVar5._8_4_ = 0x40000000;
    auVar5._0_8_ = 0x4000000040000000;
    auVar5._12_4_ = 0x40000000;
    goto LAB_180111067;
  case 0x12:
    auVar13._8_4_ = 0x40400000;
    auVar13._0_8_ = 0x4040000040400000;
    auVar13._12_4_ = 0x40400000;
    goto LAB_180111424;
  case 0x13:
  case 0x15:
  case 0x19:
  case 0x1a:
  case 0x25:
  case 0x26:
  case 0x29:
  case 0x56:
  case 0x5b:
    auVar5._8_4_ = 0x3f800000;
    auVar5._0_8_ = 0x3f8000003f800000;
    auVar5._12_4_ = 0x3f800000;
LAB_180111067:
    uVar4 = vmovlps_avx(auVar5);
    *(ulonglong *)param_2 = uVar4;
    goto LAB_18011106b;
  case 0x1b:
    auVar14._8_4_ = 0x40000000;
    auVar14._0_8_ = 0x4000000040000000;
    auVar14._12_4_ = 0x40000000;
    uVar4 = vmovlps_avx(auVar14);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 0.5;
    break;
  case 0x1c:
    param_2[0] = 6.0;
    param_2[1] = 1.0;
    param_2[2] = 6.0;
    break;
  case 0x1f:
  case 0x34:
    uVar4 = 0x4000000040400000;
LAB_180111330:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    auVar10._8_4_ = 0x3f7d70a4;
    auVar10._0_8_ = 0x3f7d70a43f7d70a4;
    auVar10._12_4_ = 0x3f7d70a4;
    uVar4 = vmovlps_avx(auVar10);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 0.99;
    break;
  case 0x24:
    param_2[0] = 4.0;
    param_2[1] = 2.0;
    goto LAB_18011106b;
  case 0x27:
    uVar4 = 0x3f80000040000000;
LAB_1801114be:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 4.0;
    break;
  case 0x28:
    auVar13._8_4_ = 0x40800000;
    auVar13._0_8_ = 0x4080000040800000;
    auVar13._12_4_ = 0x40800000;
LAB_180111424:
    uVar4 = vmovlps_avx(auVar13);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 3.0;
    break;
  case 0x2a:
    auVar9._8_4_ = 0x40800000;
    auVar9._0_8_ = 0x4080000040800000;
    auVar9._12_4_ = 0x40800000;
    goto LAB_1801111fd;
  case 0x2b:
    param_2[0] = 3.0;
    param_2[1] = 2.0;
    goto LAB_18011106b;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    param_2[0] = 1.25;
    param_2[1] = 0.625;
    param_2[2] = 1.125;
    break;
  case 0x3c:
    uVar4 = 0x404000003fc00000;
    goto LAB_18011140b;
  case 0x3d:
    param_2[0] = 3.0;
    param_2[1] = 2.7;
    param_2[2] = 1.3;
    break;
  case 0x3e:
    param_2[0] = 1.3;
    param_2[1] = 2.8;
    param_2[2] = 1.7;
    break;
  case 0x3f:
    param_2[0] = 1.5;
    param_2[1] = 1.6;
    param_2[2] = 4.5;
    break;
  case 0x43:
  case 0x44:
  case 0x4b:
    auVar9._8_4_ = 0x40000000;
    auVar9._0_8_ = 0x4000000040000000;
    auVar9._12_4_ = 0x40000000;
LAB_1801111fd:
    uVar4 = vmovlps_avx(auVar9);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 4.0;
    break;
  case 0x4a:
    param_2[0] = 2.0;
    param_2[1] = 3.0;
LAB_18011106b:
    param_2[2] = 2.0;
    break;
  case 0x5c:
    auVar16._8_4_ = 0x3f800000;
    auVar16._0_8_ = 0x3f8000003f800000;
    auVar16._12_4_ = 0x3f800000;
    uVar4 = vmovlps_avx(auVar16);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 6.75;
    break;
  case 0x5d:
  case 0x5e:
    FUN_1801115a0(&local_44,*param_1,0,*(undefined4 *)(param_1 + 0x30));
    param_2[2] = local_3c;
    *(ulonglong *)param_2 = local_44;
    break;
  case 0x5f:
    auVar6._8_4_ = 0x40400000;
    auVar6._0_8_ = 0x4040000040400000;
    auVar6._12_4_ = 0x40400000;
LAB_180111051:
    uVar4 = vmovlps_avx(auVar6);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 0x60:
    fVar2 = (float)FUN_180111580();
    fVar2 = fVar2 * 21.0;
    goto LAB_180111529;
  case 0x61:
    fVar2 = (float)FUN_180111580();
    fVar2 = fVar2 * 15.0;
    goto LAB_180111529;
  case 0x62:
    fVar2 = (float)FUN_180111580();
    fVar2 = fVar2 * 14.0;
LAB_180111529:
    param_2[0] = 3.0;
    param_2[1] = 1.0;
    param_2[2] = fVar2;
    break;
  case 99:
    auVar19._0_8_ = FUN_180111580();
    auVar19._8_56_ = extraout_var_01;
    auVar21 = ZEXT1664(auVar19._0_16_);
    auVar20._0_8_ = FUN_180111580(param_1);
    auVar20._8_56_ = extraout_var_02;
    auVar8 = vinsertps_avx(auVar20._0_16_,auVar21._0_16_,0x10);
    auVar17._0_4_ = auVar8._0_4_ * 10.0;
    auVar17._4_4_ = auVar8._4_4_ * 14.0;
    auVar17._8_4_ = auVar8._8_4_ * 0.0;
    auVar17._12_4_ = auVar8._12_4_ * 0.0;
    uVar4 = vmovlps_avx(auVar17);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.0;
    break;
  case 100:
    fVar2 = (float)FUN_180111580();
    *param_2 = fVar2 * 26.0;
    param_2[1] = fVar2 * 7.0;
    param_2[2] = fVar2 * 7.0;
    break;
  case 0x65:
    fVar2 = (float)FUN_180111580();
    fVar2 = fVar2 * 19.0;
    goto LAB_18011148b;
  case 0x66:
  case 0x67:
    fVar2 = (float)FUN_180111580();
    fVar2 = fVar2 * 15.0;
LAB_18011148b:
    fVar3 = (float)FUN_180111580(param_1);
    *param_2 = fVar3 * 14.0;
    param_2[1] = 1.0;
    param_2[2] = fVar2;
    break;
  case 0x68:
  case 0x69:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 5.0;
    auVar8._4_4_ = fVar2 * 7.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
    goto LAB_180111452;
  case 0x6a:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 5.0;
    auVar8._4_4_ = fVar2 * 6.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
    goto LAB_180111452;
  case 0x6b:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 8.0;
    auVar8._4_4_ = fVar2 * 9.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
    goto LAB_180111452;
  case 0x6c:
  case 0x6d:
  case 0x6e:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 12.0;
    auVar8._4_4_ = fVar2 * 14.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
    goto LAB_180111452;
  case 0x6f:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 7.0;
    auVar8._4_4_ = fVar2 * 10.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
    goto LAB_180111452;
  case 0x70:
    uVar4 = 0x4040000040000000;
LAB_18011140b:
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = 1.6;
    break;
  case 0x71:
    fVar2 = (float)FUN_180111580();
    auVar21._0_8_ = FUN_180111580(param_1);
    auVar21._8_56_ = extraout_var;
    auVar21 = ZEXT1664(auVar21._0_16_);
    auVar18._0_8_ = FUN_180111580(param_1);
    auVar18._8_56_ = extraout_var_00;
    auVar8 = vinsertps_avx(auVar18._0_16_,auVar21._0_16_,0x10);
    auVar12._0_4_ = auVar8._0_4_ * 13.0;
    auVar12._4_4_ = auVar8._4_4_ * 25.0;
    auVar12._8_4_ = auVar8._8_4_ * 0.0;
    auVar12._12_4_ = auVar8._12_4_ * 0.0;
    uVar4 = vmovlps_avx(auVar12);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = fVar2;
    break;
  case 0x72:
    fVar2 = (float)FUN_180111580();
    auVar11._0_4_ = fVar2 * 14.0;
    auVar11._4_4_ = fVar2 * 7.0;
    auVar11._8_4_ = fVar2 * 0.0;
    auVar11._12_4_ = fVar2 * 0.0;
    uVar4 = vmovlps_avx(auVar11);
    *(ulonglong *)param_2 = uVar4;
    param_2[2] = fVar2 * 21.0;
    break;
  case 0x73:
    fVar2 = (float)FUN_180111580();
    auVar8._0_4_ = fVar2 * 14.0;
    auVar8._4_4_ = fVar2 * 22.0;
    auVar8._8_4_ = fVar2 * 0.0;
    auVar8._12_4_ = fVar2 * 0.0;
LAB_180111452:
    *param_2 = auVar8._0_4_;
    uVar1 = vmovlps_avx(auVar8);
    *(undefined8 *)(param_2 + 1) = uVar1;
  }
  if ((param_1[0x24] & 1) != 0) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = *(ulonglong *)param_2;
    auVar8 = vshufps_avx(auVar7,auVar7,0xe1);
    uVar4 = vmovlps_avx(auVar8);
    *(ulonglong *)param_2 = uVar4;
  }
  return;
}



// ===== __chkstk @ 1804d54c0 =====

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}



// ===== FUN_1801b9480 @ 1801b9480 =====

ulonglong FUN_1801b9480(longlong param_1,undefined1 (*param_2) [16],longlong param_3,float param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined8 unaff_R15;
  ulonglong uVar10;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 in_ZMM2 [64];
  float fVar17;
  undefined8 *puVar18;
  undefined8 local_b8;
  uint local_b0;
  uint local_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  PSRWLOCK local_98;
  float local_8c;
  float local_88;
  float local_84;
  undefined8 local_80;
  float local_78;
  undefined8 local_70;
  undefined7 uVar11;
  undefined4 uVar19;
  
  local_70 = 0xfffffffffffffffe;
  FUN_180111000(param_3,&local_8c);
  auVar12 = vpsubq_avx(*(undefined1 (*) [16])(param_3 + 8),*param_2);
  auVar14._0_4_ = (float)auVar12._8_8_;
  auVar14._4_12_ = in_ZMM1._4_12_;
  auVar12._0_4_ = (float)auVar12._0_8_;
  auVar12._4_12_ = in_ZMM2._4_12_;
  auVar12 = vinsertps_avx(auVar12,auVar14,0x1c);
  auVar13._0_4_ = auVar12._0_4_ * 2.3283064e-10;
  auVar13._4_4_ = auVar12._4_4_ * 2.3283064e-10;
  auVar13._8_4_ = auVar12._8_4_ * 2.3283064e-10;
  auVar13._12_4_ = auVar12._12_4_ * 2.3283064e-10;
  local_78 = (float)(((longlong)(local_84 * 0.5 * 4.2949673e+09) + *(longlong *)(param_3 + 0x18)) -
                    *(longlong *)param_2[1]) * 2.3283064e-10;
  auVar15._0_4_ = auVar13._0_4_ * auVar13._0_4_;
  auVar15._4_4_ = auVar13._4_4_ * auVar13._4_4_;
  auVar15._8_4_ = auVar13._8_4_ * auVar13._8_4_;
  auVar15._12_4_ = auVar13._12_4_ * auVar13._12_4_;
  auVar12 = vmovshdup_avx(auVar15);
  fVar17 = SQRT(local_78 * local_78 + auVar13._0_4_ * auVar13._0_4_ + auVar12._0_4_);
  if (fVar17 <= param_4) {
    uVar11 = (undefined7)((ulonglong)unaff_R15 >> 8);
    uVar10 = CONCAT71(uVar11,1);
    if (fVar17 < 0.0001) goto LAB_1801b955e;
    uStack_a8 = 0;
    uStack_a4 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_ac = 0;
    auVar16._4_4_ = fVar17;
    auVar16._0_4_ = fVar17;
    auVar16._8_4_ = fVar17;
    auVar16._12_4_ = fVar17;
    auVar12 = vdivps_avx(auVar13,auVar16);
    local_78 = local_78 / fVar17;
    local_80 = vmovlps_avx(auVar12);
    puVar18 = &local_b8;
    cVar7 = FUN_1801cc730(param_1,param_2,&local_80,fVar17,puVar18);
    uVar6 = local_ac;
    uVar5 = local_b0;
    uVar19 = (undefined4)((ulonglong)puVar18 >> 0x20);
    if (cVar7 != '\0') {
      uVar10 = CONCAT71(uVar11,1);
      if (fVar17 + -0.01 <= (float)local_b8) goto LAB_1801b955e;
      uVar4 = local_b8._4_4_;
      lVar9 = (longlong)(local_8c * 0.5 * 4.2949673e+09);
      if (((uint)((ulonglong)((*(longlong *)(param_3 + 8) - lVar9) + 0x28f5c28) >> 0x20) <=
           local_b8._4_4_) &&
         (local_b8._4_4_ <=
          (uint)((ulonglong)(*(longlong *)(param_3 + 8) + lVar9 + -0x28f5c28) >> 0x20))) {
        lVar9 = (longlong)(local_88 * 0.5 * 4.2949673e+09);
        if (((uint)((ulonglong)((*(longlong *)(param_3 + 0x10) - lVar9) + 0x28f5c28) >> 0x20) <=
             local_b0) &&
           (local_b0 <=
            (uint)((ulonglong)(*(longlong *)(param_3 + 0x10) + lVar9 + -0x28f5c28) >> 0x20))) {
          if (((uint)((ulonglong)(*(longlong *)(param_3 + 0x18) + 0x28f5c28) >> 0x20) <= local_ac)
             && (local_ac <=
                 (uint)((ulonglong)
                        (*(longlong *)(param_3 + 0x18) + (longlong)(local_84 * 4.2949673e+09) +
                        -0x28f5c28) >> 0x20))) {
            uVar10 = 0;
            uVar2 = (ulonglong)(local_b8._4_4_ >> 5) % (ulonglong)*(uint *)(param_1 + 4);
            uVar3 = (ulonglong)(local_b0 >> 5) % (ulonglong)*(uint *)(param_1 + 4);
            lVar9 = *(longlong *)(param_1 + 0xb0);
            lVar1 = *(longlong *)(param_1 + 0xb8);
            local_98 = (PSRWLOCK)
                       (uVar2 * 8 + *(longlong *)(param_1 + 200) +
                       *(longlong *)(param_1 + 0xd0) * uVar3 * 8);
            iVar8 = FUN_1804d5a28();
            if (iVar8 != 0) {
              if ((*(byte *)(lVar1 * uVar3 * 0x90d20 + lVar9 + uVar2 * 0x90d20) & 1) == 0) {
                uVar10 = 0;
              }
              else {
                FUN_1800e0330(param_1,&local_80,uVar4,uVar5,CONCAT44(uVar19,uVar6));
                uVar10 = (ulonglong)(local_80._3_1_ == '\x01');
              }
              ReleaseSRWLockShared(local_98);
            }
            goto LAB_1801b955e;
          }
        }
      }
    }
  }
  uVar10 = 0;
LAB_1801b955e:
  return uVar10 & 0xffffffff;
}



// ===== _Throw_Cpp_error @ 1804d95e0 =====

void __cdecl std::_Throw_Cpp_error(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d95e0. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _Throw_Cpp_error(param_1);
  return;
}



// ===== FUN_180111580 @ 180111580 =====

undefined4 FUN_180111580(byte *param_1)

{
  if ((ulonglong)*param_1 < 0x74) {
    return *(undefined4 *)(&DAT_1804e7580 + (ulonglong)*param_1 * 4);
  }
  return 0x3d800000;
}



// ===== FUN_180312400 @ 180312400 =====

void FUN_180312400(longlong param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  int _Val;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  
  *(undefined8 *)(param_1 + 0xb200) = 0;
  _Val = CONCAT31((int3)((uint)param_2 >> 8),0xff);
  memset((void *)(param_1 + 0x9000),_Val,0x2000);
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0xb000) = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(param_1 + 0xb020) = ZEXT1632(auVar3);
  auVar5 = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(param_1 + 0xb040) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb060) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb080) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb0a0) = auVar5;
  auVar5 = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(param_1 + 0xb0c0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb0e0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb100) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb120) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb140) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb160) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb180) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb1a0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0xb1c0) = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(param_1 + 0xb1e0) = ZEXT1632(auVar3);
  *(undefined8 *)(param_1 + 0x10410) = 0;
  memset((void *)(param_1 + 0xe210),CONCAT31((int3)((uint)_Val >> 8),0xff),0x2000);
  auVar4._0_12_ = ZEXT812(0);
  auVar4._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x10210) = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x10230) = ZEXT1632(auVar4);
  auVar5 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x10250) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10270) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10290) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x102b0) = auVar5;
  auVar5 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x102d0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x102f0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10310) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10330) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10350) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10370) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x10390) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x103b0) = auVar5;
  *(undefined1 (*) [32])(param_1 + 0x103d0) = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x103f0) = ZEXT1632(auVar4);
  if (*(longlong *)(param_1 + 0x11058) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x10460);
    uVar2 = 0;
    do {
      *(undefined8 *)(puVar1 + -2) = 0;
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 3;
    } while (uVar2 < *(ulonglong *)(param_1 + 0x11058));
  }
  *(undefined8 *)(param_1 + 0x11058) = 0;
  *(undefined4 *)(param_1 + 0x10450) = 0;
  return;
}



// ===== _Mtx_unlock @ 1804d9750 =====

void _Mtx_unlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_unlock();
  return;
}



// ===== FUN_180328390 @ 180328390 =====

void FUN_180328390(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  
  lVar1 = param_1 + 0x270f88;
  lVar18 = 3;
  lVar20 = 0;
  uVar19 = 0;
  do {
    if (*(float *)(param_1 + 0x271028 + lVar20) <= *(float *)(param_1 + 0x270f8c + lVar20)) {
      puVar17 = (undefined8 *)(lVar1 + uVar19 * 0xa8);
      lVar18 = lVar18 + -3;
LAB_180328462:
      lVar1 = *(longlong *)(param_1 + 0x29af88 + lVar18 * 8);
      lVar20 = lVar1 + 1;
      if (lVar20 == 0) {
        lVar20 = lVar1 + 2;
      }
      *(longlong *)(param_1 + 0x29af88 + lVar18 * 8) = lVar20;
      puVar17[0x14] = param_2[0x14];
      uVar2 = param_2[0x11];
      uVar3 = param_2[0x12];
      uVar4 = param_2[0x13];
      puVar17[0x10] = param_2[0x10];
      puVar17[0x11] = uVar2;
      puVar17[0x12] = uVar3;
      puVar17[0x13] = uVar4;
      uVar2 = *param_2;
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      uVar6 = param_2[4];
      uVar7 = param_2[5];
      uVar8 = param_2[6];
      uVar9 = param_2[7];
      uVar10 = param_2[8];
      uVar11 = param_2[9];
      uVar12 = param_2[10];
      uVar13 = param_2[0xb];
      uVar14 = param_2[0xd];
      uVar15 = param_2[0xe];
      uVar16 = param_2[0xf];
      puVar17[0xc] = param_2[0xc];
      puVar17[0xd] = uVar14;
      puVar17[0xe] = uVar15;
      puVar17[0xf] = uVar16;
      puVar17[8] = uVar10;
      puVar17[9] = uVar11;
      puVar17[10] = uVar12;
      puVar17[0xb] = uVar13;
      puVar17[4] = uVar6;
      puVar17[5] = uVar7;
      puVar17[6] = uVar8;
      puVar17[7] = uVar9;
      *puVar17 = uVar2;
      puVar17[1] = uVar3;
      puVar17[2] = uVar4;
      puVar17[3] = uVar5;
      return;
    }
    if (*(float *)(param_1 + 0x2710d0 + lVar20) <= *(float *)(param_1 + 0x271034 + lVar20)) {
      puVar17 = (undefined8 *)(lVar1 + (uVar19 | 1) * 0xa8);
      lVar18 = lVar18 + -2;
      goto LAB_180328462;
    }
    if (*(float *)(param_1 + 0x271178 + lVar20) <= *(float *)(param_1 + 0x2710dc + lVar20)) {
      puVar17 = (undefined8 *)(lVar1 + (uVar19 | 2) * 0xa8);
      lVar18 = lVar18 + -1;
      goto LAB_180328462;
    }
    if (*(float *)(param_1 + 0x271220 + lVar20) <= *(float *)(param_1 + 0x271184 + lVar20)) {
      puVar17 = (undefined8 *)(param_1 + lVar20 + 0x271180);
      goto LAB_180328462;
    }
    uVar19 = uVar19 + 4;
    lVar18 = lVar18 + 4;
    lVar20 = lVar20 + 0x2a0;
    if (lVar20 == 0x2a000) {
      return;
    }
  } while( true );
}



// ===== _Query_perf_frequency @ 1804d9770 =====

void _Query_perf_frequency(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Query_perf_frequency();
  return;
}



// ===== memcpy @ 1804d9c30 =====

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}



// ===== FUN_1803284d0 @ 1803284d0 =====

/* WARNING: Removing unreachable block (ram,0x00018032ce24) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803284d0(longlong param_1)

{
  char *pcVar1;
  int *piVar2;
  PSRWLOCK SRWLock;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  byte *pbVar5;
  uint *puVar6;
  undefined1 auVar7 [16];
  byte bVar8;
  char cVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  char *pcVar20;
  undefined1 uVar21;
  char cVar22;
  byte bVar23;
  char cVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  longlong lVar35;
  ulonglong uVar36;
  undefined2 uVar37;
  short sVar38;
  ushort uVar39;
  uint uVar40;
  longlong lVar41;
  char *pcVar42;
  longlong lVar43;
  undefined1 (*pauVar44) [16];
  ulonglong uVar45;
  ulonglong uVar46;
  char *pcVar47;
  longlong lVar48;
  longlong lVar49;
  ulonglong uVar50;
  uint uVar51;
  longlong lVar52;
  ulonglong uVar53;
  longlong lVar54;
  char *pcVar55;
  ulonglong uVar56;
  ulonglong uVar57;
  undefined8 uVar58;
  bool bVar59;
  bool bVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  float fVar102;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  double dVar66;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar93 [64];
  undefined1 auVar94 [64];
  undefined1 extraout_var_03 [56];
  undefined1 extraout_var_04 [56];
  undefined1 auVar95 [64];
  undefined1 auVar96 [64];
  undefined1 auVar97 [64];
  undefined1 auVar82 [16];
  undefined1 extraout_var_08 [56];
  undefined1 auVar98 [64];
  undefined1 auVar99 [64];
  undefined1 auVar100 [64];
  undefined1 extraout_var_12 [56];
  undefined1 auVar101 [64];
  double dVar103;
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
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
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 in_ZMM1 [64];
  double dVar141;
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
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
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  double dVar170;
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 in_ZMM4 [64];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 in_ZMM5 [64];
  undefined1 auVar188 [12];
  undefined1 auVar187 [64];
  undefined1 auVar189 [16];
  undefined1 in_ZMM7 [64];
  undefined1 auVar190 [64];
  undefined1 in_ZMM8 [64];
  undefined1 auVar191 [64];
  undefined1 auVar192 [64];
  float fVar194;
  undefined1 in_ZMM10 [64];
  undefined1 auVar193 [64];
  undefined1 auVar195 [64];
  undefined1 auVar196 [64];
  undefined1 auVar197 [64];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [64];
  undefined1 auVar201 [64];
  undefined1 auVar202 [64];
  char *in_stack_fffffffffffffd98;
  undefined7 uVar203;
  char *in_stack_fffffffffffffda0;
  char *in_stack_fffffffffffffda8;
  undefined4 *in_stack_fffffffffffffdb0;
  undefined8 uVar204;
  uint in_stack_fffffffffffffdb8;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 uStack_1d8;
  undefined7 uStack_1d0;
  undefined1 uStack_1c9;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  double local_1b8;
  uint local_1b0;
  float local_1ac;
  undefined2 local_1a8;
  undefined2 uStack_1a6;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  char *local_190;
  undefined8 local_188;
  ulonglong uStack_180;
  ulonglong local_178;
  longlong local_170;
  undefined1 (*local_168) [12];
  double local_160;
  PVOID local_158;
  float local_150;
  undefined1 local_148 [16];
  undefined8 local_138;
  float fStack_130;
  float fStack_12c;
  undefined1 local_128 [16];
  double local_118;
  double local_110;
  undefined1 local_108 [8];
  float fStack_100;
  float fStack_fc;
  undefined1 local_f8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined1 local_a8 [16];
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  undefined4 extraout_XMM0_Db_01;
  undefined4 extraout_XMM0_Db_02;
  undefined4 extraout_XMM0_Db_03;
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_05 [56];
  undefined1 extraout_var_06 [56];
  undefined1 extraout_var_07 [56];
  undefined1 extraout_var_09 [56];
  undefined1 extraout_var_10 [56];
  undefined1 extraout_var_11 [56];
  undefined1 extraout_var_13 [56];
  
  local_a8 = in_ZMM10._0_16_;
  local_c8 = in_ZMM8._0_16_;
  local_d8 = in_ZMM7._0_16_;
  auVar187 = ZEXT1664(in_ZMM1._0_16_);
  local_170 = param_1 + 0x2576d8;
  FUN_180345930();
  pcVar1 = (char *)(param_1 + 0x260);
  lVar35 = param_1 + 0x11c20;
  lVar43 = 0x260;
  auVar195 = ZEXT464(0x40400000);
  auVar171._0_12_ = ZEXT812(0);
  auVar171._12_4_ = 0;
  pcVar42 = pcVar1;
  do {
    if ((*pcVar42 == '\x01') && (uVar46 = *(ulonglong *)(pcVar42 + 0x11a80), uVar46 != 0)) {
      uVar57 = 0;
      do {
        while (pcVar42[(uVar57 * 3 + 0x2338) * 8] != '4') {
LAB_180328600:
          uVar57 = uVar57 + 1;
          if (uVar46 <= uVar57) goto LAB_1803285b0;
        }
        pcVar55 = pcVar42 + (uVar57 * 3 + 0x2338) * 8;
        lVar49 = 0x243c00;
        lVar54 = param_1 + 0x12440;
        while( true ) {
          if ((((*(int *)(pcVar55 + 0xc) == *(int *)(lVar54 + -0x121dc)) &&
               (*(int *)(pcVar55 + 0x10) == *(int *)(lVar54 + -0x121d8))) &&
              (*(short *)(pcVar55 + 0x14) == *(short *)(lVar54 + -0x121d4))) &&
             (*(short *)(pcVar55 + 0x16) == *(short *)(lVar54 + -0x121d2))) {
            fVar62 = *(float *)(lVar54 + -0x1210c);
            lVar54 = lVar54 + -0x121e0;
            goto joined_r0x0001803286c0;
          }
          if (lVar49 == 0) goto LAB_1803287b0;
          if (((*(int *)(pcVar55 + 0xc) == *(int *)(lVar54 + 4)) &&
              (*(int *)(pcVar55 + 0x10) == *(int *)(lVar54 + 8))) &&
             ((*(short *)(pcVar55 + 0x14) == *(short *)(lVar54 + 0xc) &&
              (*(short *)(pcVar55 + 0x16) == *(short *)(lVar54 + 0xe))))) break;
          lVar54 = lVar54 + 0x243c0;
          lVar49 = lVar49 + -0x243c0;
        }
        fVar62 = *(float *)(lVar54 + 0xd4);
joined_r0x0001803286c0:
        if (((0.0 < fVar62) && (0.0 < *(float *)(pcVar42 + 0xd4))) &&
           (*(short *)(lVar54 + 0xa8) == 0xa8)) {
          uVar40 = *(uint *)(lVar54 + 0x98);
          fVar62 = *(float *)(&DAT_18050e278 + (ulonglong)((uVar40 & 0x4000000) == 0) * 4);
          if ((uVar40 & 0x40100000) != 0) {
            fVar62 = *(float *)(&DAT_18050e278 + (ulonglong)((uVar40 & 0x4000000) == 0) * 4) * 1.25;
          }
          in_ZMM5 = ZEXT464((uint)(fVar62 * 7.0));
          if ((uVar40 & 0x8000000) != 0) {
            fVar62 = fVar62 * 7.0;
          }
          auVar71 = vminss_avx(SUB6416(ZEXT464(0x41000000),0),ZEXT416((uint)fVar62));
          fVar62 = auVar71._0_4_ * 3.0;
          in_ZMM4 = ZEXT464((uint)fVar62);
          if ((*(ulonglong *)(lVar54 + 0x50) >> 0x20 != 0) &&
             (*(ulonglong *)(pcVar42 + 0x50) >> 0x20 != 0)) {
            fVar61 = (float)(*(longlong *)(pcVar42 + 0x40) - *(longlong *)(lVar54 + 0x40)) *
                     2.3283064e-10;
            fVar63 = (float)(*(longlong *)(pcVar42 + 0x48) - *(longlong *)(lVar54 + 0x48)) *
                     2.3283064e-10;
            fVar64 = (float)(longlong)
                            (*(ulonglong *)(pcVar42 + 0x50) - *(ulonglong *)(lVar54 + 0x50)) *
                     2.3283064e-10;
            fVar61 = fVar64 * fVar64 + fVar61 * fVar61 + fVar63 * fVar63;
            in_ZMM5 = ZEXT464((uint)fVar61);
            in_ZMM4 = ZEXT464((uint)(fVar62 * fVar62));
            if (fVar61 <= fVar62 * fVar62) goto LAB_180328600;
          }
        }
LAB_1803287b0:
        *pcVar55 = '\0';
        *(undefined1 (*) [16])(pcVar55 + 4) = auVar171;
        pcVar55[0x14] = '\0';
        pcVar55[0x15] = '\0';
        pcVar55[0x16] = '\0';
        pcVar55[0x17] = '\0';
        uVar45 = *(longlong *)(pcVar42 + 0x11a80) - 1;
        lVar54 = lVar35;
        uVar46 = uVar57;
        if (uVar57 < uVar45) {
          do {
            uVar46 = uVar46 + 1;
            *(undefined8 *)(lVar54 + (uVar57 * 3 + 2) * 8) =
                 *(undefined8 *)(lVar54 + (uVar57 * 3 + 5) * 8);
            auVar71 = *(undefined1 (*) [16])(lVar54 + (uVar57 * 3 + 3) * 8);
            in_ZMM4 = ZEXT1664(auVar71);
            *(undefined1 (*) [16])(lVar54 + uVar57 * 0x18) = auVar71;
            uVar45 = *(longlong *)(pcVar42 + 0x11a80) - 1;
            lVar54 = lVar54 + 0x18;
          } while (uVar46 < uVar45);
        }
        *(ulonglong *)(pcVar42 + 0x11a80) = uVar45;
        pcVar42[(uVar45 * 3 + 0x2338) * 8] = '\0';
        *(undefined1 (*) [16])(pcVar42 + (uVar45 * 3 + 0x2338) * 8 + 4) = auVar171;
        pcVar55 = pcVar42 + (uVar45 * 3 + 0x233a) * 8 + 4;
        pcVar55[0] = '\0';
        pcVar55[1] = '\0';
        pcVar55[2] = '\0';
        pcVar55[3] = '\0';
        uVar46 = *(ulonglong *)(pcVar42 + 0x11a80);
      } while (uVar57 < uVar46);
    }
LAB_1803285b0:
    pcVar42 = (char *)(param_1 + 0x121e0 + lVar43);
    lVar43 = lVar43 + 0x121e0;
    lVar35 = lVar35 + 0x121e0;
  } while (lVar43 != 0x256040);
  if ((*pcVar1 == '\x01') && (*(char *)(param_1 + 0x11d90) == '\x01')) {
    *(byte *)(param_1 + 0x2fb) = *(byte *)(param_1 + 0x2fb) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x12440) == '\x01') && (*(char *)(param_1 + 0x23f70) == '\x01')) {
    *(byte *)(param_1 + 0x124db) = *(byte *)(param_1 + 0x124db) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x24620) == '\x01') && (*(char *)(param_1 + 0x36150) == '\x01')) {
    *(byte *)(param_1 + 0x246bb) = *(byte *)(param_1 + 0x246bb) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x36800) == '\x01') && (*(char *)(param_1 + 0x48330) == '\x01')) {
    *(byte *)(param_1 + 0x3689b) = *(byte *)(param_1 + 0x3689b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x489e0) == '\x01') && (*(char *)(param_1 + 0x5a510) == '\x01')) {
    *(byte *)(param_1 + 0x48a7b) = *(byte *)(param_1 + 0x48a7b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x5abc0) == '\x01') && (*(char *)(param_1 + 0x6c6f0) == '\x01')) {
    *(byte *)(param_1 + 0x5ac5b) = *(byte *)(param_1 + 0x5ac5b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x6cda0) == '\x01') && (*(char *)(param_1 + 0x7e8d0) == '\x01')) {
    *(byte *)(param_1 + 0x6ce3b) = *(byte *)(param_1 + 0x6ce3b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x7ef80) == '\x01') && (*(char *)(param_1 + 0x90ab0) == '\x01')) {
    *(byte *)(param_1 + 0x7f01b) = *(byte *)(param_1 + 0x7f01b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x91160) == '\x01') && (*(char *)(param_1 + 0xa2c90) == '\x01')) {
    *(byte *)(param_1 + 0x911fb) = *(byte *)(param_1 + 0x911fb) & 0xfd;
  }
  if ((*(char *)(param_1 + 0xa3340) == '\x01') && (*(char *)(param_1 + 0xb4e70) == '\x01')) {
    *(byte *)(param_1 + 0xa33db) = *(byte *)(param_1 + 0xa33db) & 0xfd;
  }
  if ((*(char *)(param_1 + 0xb5520) == '\x01') && (*(char *)(param_1 + 0xc7050) == '\x01')) {
    *(byte *)(param_1 + 0xb55bb) = *(byte *)(param_1 + 0xb55bb) & 0xfd;
  }
  if ((*(char *)(param_1 + 0xc7700) == '\x01') && (*(char *)(param_1 + 0xd9230) == '\x01')) {
    *(byte *)(param_1 + 0xc779b) = *(byte *)(param_1 + 0xc779b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0xd98e0) == '\x01') && (*(char *)(param_1 + 0xeb410) == '\x01')) {
    *(byte *)(param_1 + 0xd997b) = *(byte *)(param_1 + 0xd997b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0xebac0) == '\x01') && (*(char *)(param_1 + 0xfd5f0) == '\x01')) {
    *(byte *)(param_1 + 0xebb5b) = *(byte *)(param_1 + 0xebb5b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0xfdca0) == '\x01') && (*(char *)(param_1 + 0x10f7d0) == '\x01')) {
    *(byte *)(param_1 + 0xfdd3b) = *(byte *)(param_1 + 0xfdd3b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x10fe80) == '\x01') && (*(char *)(param_1 + 0x1219b0) == '\x01')) {
    *(byte *)(param_1 + 0x10ff1b) = *(byte *)(param_1 + 0x10ff1b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x122060) == '\x01') && (*(char *)(param_1 + 0x133b90) == '\x01')) {
    *(byte *)(param_1 + 0x1220fb) = *(byte *)(param_1 + 0x1220fb) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x134240) == '\x01') && (*(char *)(param_1 + 0x145d70) == '\x01')) {
    *(byte *)(param_1 + 0x1342db) = *(byte *)(param_1 + 0x1342db) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x146420) == '\x01') && (*(char *)(param_1 + 0x157f50) == '\x01')) {
    *(byte *)(param_1 + 0x1464bb) = *(byte *)(param_1 + 0x1464bb) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x158600) == '\x01') && (*(char *)(param_1 + 0x16a130) == '\x01')) {
    *(byte *)(param_1 + 0x15869b) = *(byte *)(param_1 + 0x15869b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x16a7e0) == '\x01') && (*(char *)(param_1 + 0x17c310) == '\x01')) {
    *(byte *)(param_1 + 0x16a87b) = *(byte *)(param_1 + 0x16a87b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x17c9c0) == '\x01') && (*(char *)(param_1 + 0x18e4f0) == '\x01')) {
    *(byte *)(param_1 + 0x17ca5b) = *(byte *)(param_1 + 0x17ca5b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x18eba0) == '\x01') && (*(char *)(param_1 + 0x1a06d0) == '\x01')) {
    *(byte *)(param_1 + 0x18ec3b) = *(byte *)(param_1 + 0x18ec3b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x1a0d80) == '\x01') && (*(char *)(param_1 + 0x1b28b0) == '\x01')) {
    *(byte *)(param_1 + 0x1a0e1b) = *(byte *)(param_1 + 0x1a0e1b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x1b2f60) == '\x01') && (*(char *)(param_1 + 0x1c4a90) == '\x01')) {
    *(byte *)(param_1 + 0x1b2ffb) = *(byte *)(param_1 + 0x1b2ffb) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x1c5140) == '\x01') && (*(char *)(param_1 + 0x1d6c70) == '\x01')) {
    *(byte *)(param_1 + 0x1c51db) = *(byte *)(param_1 + 0x1c51db) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x1d7320) == '\x01') && (*(char *)(param_1 + 0x1e8e50) == '\x01')) {
    *(byte *)(param_1 + 0x1d73bb) = *(byte *)(param_1 + 0x1d73bb) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x1e9500) == '\x01') && (*(char *)(param_1 + 0x1fb030) == '\x01')) {
    *(byte *)(param_1 + 0x1e959b) = *(byte *)(param_1 + 0x1e959b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x1fb6e0) == '\x01') && (*(char *)(param_1 + 0x20d210) == '\x01')) {
    *(byte *)(param_1 + 0x1fb77b) = *(byte *)(param_1 + 0x1fb77b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x20d8c0) == '\x01') && (*(char *)(param_1 + 0x21f3f0) == '\x01')) {
    *(byte *)(param_1 + 0x20d95b) = *(byte *)(param_1 + 0x20d95b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x21faa0) == '\x01') && (*(char *)(param_1 + 0x2315d0) == '\x01')) {
    *(byte *)(param_1 + 0x21fb3b) = *(byte *)(param_1 + 0x21fb3b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x231c80) == '\x01') && (*(char *)(param_1 + 0x2437b0) == '\x01')) {
    *(byte *)(param_1 + 0x231d1b) = *(byte *)(param_1 + 0x231d1b) & 0xfd;
  }
  if ((*(char *)(param_1 + 0x243e60) == '\x01') && (*(char *)(param_1 + 0x255990) == '\x01')) {
    *(byte *)(param_1 + 0x243efb) = *(byte *)(param_1 + 0x243efb) & 0xfd;
  }
  lVar35 = 0x260;
  lVar43 = 0;
  auVar196 = ZEXT464(0x3f000000);
  pcVar42 = pcVar1;
  do {
    if ((*pcVar42 == '\x01') && (pcVar42[0x11b30] == '\x01')) {
      pcVar55 = pcVar42 + 0x138;
      lVar54 = 0x138;
      do {
        if (((0.0 <= *(float *)(pcVar55 + 0x58)) && (*pcVar55 == '\x06')) &&
           (pcVar55[0x52] == '\x04')) {
          lVar49 = 0;
          do {
            if (((((pcVar1[lVar49] == '\x01') && (*(char *)(lVar49 + param_1 + 0x11d90) == '\x01'))
                 && ((0.0 < *(float *)(param_1 + 0x334 + lVar49) &&
                     ((lVar43 != lVar49 &&
                      (bVar23 = *(byte *)(lVar49 + param_1 + 0x280), 1 < (byte)(bVar23 - 7))))))) &&
                (bVar23 != 10)) &&
               ((bVar8 = pcVar42[0x20], bVar8 != 10 &&
                ((bVar8 != 1 || (*(int *)(param_1 + 0x284 + lVar49) != 0xc6)))))) {
              if ((bVar23 != 3) || (bVar8 != 1)) {
                if (bVar8 != 7) goto LAB_180328d94;
                goto LAB_180328cb5;
              }
              if ((*(byte *)(param_1 + 0x2f9 + lVar49) & 0x80) == 0) {
LAB_180328d94:
                if (((bVar8 != 8) && (pcVar42[0x21] != '\x05')) &&
                   (*(char *)(param_1 + 0x281 + lVar49) != '\x05')) {
                  if ((bVar23 == 9) || (bVar8 == 9)) {
                    cVar22 = *(char *)(lVar49 + param_1 + 0x288);
                    cVar24 = pcVar42[0x28];
                    if (((bVar23 == 9) || (bVar8 == 9)) && ((cVar24 == '\0' || (cVar24 != cVar22))))
                    {
                      if (bVar8 == 9) {
                        bVar8 = bVar23;
                      }
                      if ((bVar8 < 10) &&
                         (((599U >> (bVar8 & 0x1f) & 1) != 0 ||
                          ((bVar8 == 3 &&
                           (((cVar22 == '\t' && (cVar24 == '\x01')) ||
                            ((cVar22 == '\x01' && (cVar24 == '\t')))))))))) goto LAB_180328cb5;
                    }
                  }
                  else if ((((bVar23 != 1 && bVar8 == 1) || (bVar23 == 1 && bVar8 != 1)) ||
                           (((bVar8 == 2 || (bVar60 = bVar23 == 2, bVar23 = bVar8, bVar60)) &&
                            ((bVar23 < 7 && ((0x53U >> (bVar23 & 0x1f) & 1) != 0)))))) ||
                          (((pcVar42[0x9a] & 4U) != 0 ||
                           ((*(byte *)(param_1 + 0x2fa + lVar49) & 4) != 0)))) {
LAB_180328cb5:
                    fVar62 = *(float *)(lVar49 + param_1 + 0x2e8) * 0.5 + *(float *)(pcVar55 + 0x48)
                    ;
                    uVar46 = *(ulonglong *)(pcVar55 + 8);
                    uVar57 = *(ulonglong *)(lVar49 + param_1 + 0x2a0);
                    uVar45 = uVar46 - uVar57;
                    if (uVar46 < uVar57) {
                      uVar45 = uVar57 - uVar46;
                    }
                    uVar56 = (ulonglong)(fVar62 * 4.2949673e+09);
                    uVar56 = (longlong)(fVar62 * 4.2949673e+09 - 9.223372e+18) &
                             (longlong)uVar56 >> 0x3f | uVar56;
                    if (uVar45 <= uVar56) {
                      uVar45 = *(ulonglong *)(pcVar55 + 0x10);
                      uVar36 = *(ulonglong *)(lVar49 + param_1 + 0x2a8);
                      uVar50 = uVar45 - uVar36;
                      if (uVar45 < uVar36) {
                        uVar50 = uVar36 - uVar45;
                      }
                      if (uVar50 <= uVar56) {
                        uVar50 = *(ulonglong *)(pcVar55 + 0x18);
                        uVar12 = *(ulonglong *)(lVar49 + param_1 + 0x2b0);
                        uVar53 = uVar50 - uVar12;
                        if (uVar50 < uVar12) {
                          uVar53 = uVar12 - uVar50;
                        }
                        if (uVar53 <= uVar56) {
                          fVar61 = (float)(longlong)(uVar57 - uVar46) * 2.3283064e-10;
                          fVar63 = (float)(longlong)(uVar36 - uVar45) * 2.3283064e-10;
                          fVar64 = (float)(longlong)(uVar12 - uVar50) * 2.3283064e-10;
                          in_ZMM4 = ZEXT464((uint)fVar64);
                          if (fVar64 * fVar64 + fVar61 * fVar61 + fVar63 * fVar63 <= fVar62 * fVar62
                             ) {
                            pbVar5 = (byte *)(param_1 + 0x2fb + lVar49);
                            *pbVar5 = *pbVar5 | 2;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            lVar49 = lVar49 + 0x121e0;
          } while (lVar49 != 0x255de0);
        }
        pcVar55 = pcVar42 + lVar54 + 0x60;
        lVar54 = lVar54 + 0x60;
      } while (lVar54 != 0x738);
    }
    pcVar42 = (char *)(param_1 + 0x121e0 + lVar35);
    lVar35 = lVar35 + 0x121e0;
    lVar43 = lVar43 + 0x121e0;
  } while (lVar35 != 0x256040);
  lVar35 = 0;
  auVar190 = ZEXT1264(ZEXT812(0));
  auVar191 = ZEXT1664(_DAT_1804ea340);
  do {
    if (((pcVar1[lVar35] == '\x01') && (*(char *)(param_1 + 0x11d90 + lVar35) == '\x01')) &&
       (auVar190._0_4_ < *(float *)(param_1 + 0x310 + lVar35))) {
      uVar39 = *(ushort *)(param_1 + 0x308 + lVar35);
      if ((uVar39 & 0xfffe) == 0x54) {
        *(undefined1 (*) [16])(param_1 + 0x358 + lVar35) = auVar191._0_16_;
        *(undefined4 *)(param_1 + 0x368 + lVar35) = 0;
      }
      else if (uVar39 == 0x76) {
        *(undefined4 *)(param_1 + 0x374 + lVar35) = 0;
        *(undefined8 *)(param_1 + 0x36c + lVar35) = 0;
      }
      *(undefined2 *)(param_1 + 0x308 + lVar35) = 0;
      *(undefined4 *)(param_1 + 800 + lVar35) = 0;
      *(undefined8 *)(param_1 + 0x340 + lVar35) = 0;
      *(undefined4 *)(param_1 + 0x30c + lVar35) = 0;
      *(undefined8 *)(param_1 + 0x2d4 + lVar35) = 0;
      *(undefined4 *)(param_1 + 0x2dc + lVar35) = 0;
      *(undefined8 *)(param_1 + 0x2b8 + lVar35) = 0;
      puVar6 = (uint *)(param_1 + 0x2f8 + lVar35);
      *puVar6 = *puVar6 & 0xdfffffde;
      FUN_180312400(param_1 + 0xbc0 + lVar35);
    }
    lVar35 = lVar35 + 0x121e0;
  } while (lVar35 != 0x255de0);
  lVar35 = param_1 + 0x29d798;
  lVar54 = 0x260;
  auVar191 = ZEXT1264(ZEXT812(0));
  auVar201 = ZEXT1264(ZEXT812(0));
  auVar202 = ZEXT1664(ZEXT816(0x43fa000043c80000));
  auVar190 = ZEXT464(0x3f800000);
  lVar43 = 0;
  auVar200 = ZEXT1664(auVar190._0_16_);
  pcVar42 = pcVar1;
  do {
    if ((*pcVar42 == '\x01') && (pcVar42[0x11b30] == '\x01')) {
      pauVar44 = (undefined1 (*) [16])(pcVar42 + 0x40);
      if (*(int *)(pcVar42 + 0x54) == 0) {
        uVar46 = *(ulonglong *)(pcVar42 + 0x40);
        uVar57 = *(ulonglong *)(pcVar42 + 0x48);
        uVar45 = (uVar46 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4);
        uVar56 = (uVar57 >> 0x25) % (ulonglong)*(uint *)(param_1 + 4);
        SRWLock = (PSRWLOCK)
                  (*(longlong *)(param_1 + 200) +
                  *(longlong *)(param_1 + 0xd0) * uVar56 * 8 + uVar45 * 8);
        AcquireSRWLockShared(SRWLock);
        bVar23 = *(byte *)(*(longlong *)(param_1 + 0xb0) +
                          uVar56 * *(longlong *)(param_1 + 0xb8) * 0x90d20 + uVar45 * 0x90d20);
        ReleaseSRWLockShared(SRWLock);
        if ((bVar23 & 1) != 0) {
          uVar46 = uVar46 >> 0x24;
          uVar57 = uVar57 >> 0x24;
          local_1e8 = auVar191._0_4_;
          uStack_1e4 = auVar191._4_4_;
          uStack_1e0 = auVar191._8_4_;
          uStack_1dc = auVar191._12_4_;
          uStack_1d8._0_4_ = 0;
          uStack_1d8._4_4_ = 0;
          uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffda0 >> 0x20);
          uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
          if (*(int *)(pcVar42 + 0x24) == 199 && pcVar42[0x20] == '\n') {
            in_stack_fffffffffffffda8 = pcVar42 + 0x80;
            uVar40 = (*(ushort *)(pcVar42 + 0xe) ^ 0x3d) * 9;
            uVar40 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
            uVar51 = *(int *)(pcVar42 + 8) * 0x27d4eb2f + *(int *)(pcVar42 + 4) * 0x165667b1;
            uVar51 = (uVar51 >> 0xd ^ uVar51) * 0x4bf19f61;
            in_stack_fffffffffffffdb0 = &local_1e8;
            in_stack_fffffffffffffda0 = (char *)CONCAT44(uVar27,*(undefined4 *)(pcVar42 + 0x121dc));
            in_stack_fffffffffffffd98 =
                 (char *)CONCAT44(uVar26,(uVar51 >> 0x10 ^ uVar51) + (uVar40 >> 0xf ^ uVar40));
            cVar22 = FUN_18034caa0(param_1,lVar35,uVar46,uVar57,in_stack_fffffffffffffd98,
                                   in_stack_fffffffffffffda0,in_stack_fffffffffffffda8,
                                   in_stack_fffffffffffffdb0);
            if (cVar22 != '\0') {
LAB_18032963e:
              *(ulonglong *)(pcVar42 + 0x50) = CONCAT44(uStack_1d8._4_4_,(undefined4)uStack_1d8);
              auVar14._4_4_ = uStack_1e4;
              auVar14._0_4_ = local_1e8;
              auVar14._8_4_ = uStack_1e0;
              auVar14._12_4_ = uStack_1dc;
              *pauVar44 = auVar14;
            }
          }
          else {
            uVar25 = 0x1000;
            if (9 < *(int *)(pcVar42 + 0x24) - 0x7fU) {
              uVar25 = *(undefined4 *)(pcVar42 + 0x121dc);
            }
            pcVar55 = pcVar42 + 0x80;
            uVar40 = (*(ushort *)(pcVar42 + 0xe) ^ 0x3d) * 9;
            uVar40 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
            uVar51 = *(int *)(pcVar42 + 8) * 0x27d4eb2f + *(int *)(pcVar42 + 4) * 0x165667b1;
            uVar51 = (uVar51 >> 0xd ^ uVar51) * 0x4bf19f61;
            in_stack_fffffffffffffdb0 = &local_1e8;
            in_stack_fffffffffffffda0 = (char *)CONCAT44(uVar27,uVar25);
            in_stack_fffffffffffffd98 =
                 (char *)CONCAT44(uVar26,(uVar51 >> 0x10 ^ uVar51) + (uVar40 >> 0xf ^ uVar40));
            in_stack_fffffffffffffda8 = pcVar55;
            cVar22 = FUN_18034ba40(param_1,lVar35,uVar46,uVar57,in_stack_fffffffffffffd98,
                                   in_stack_fffffffffffffda0,pcVar55,in_stack_fffffffffffffdb0);
            if (cVar22 != '\0') goto LAB_18032963e;
            iVar29 = *(int *)(pcVar42 + 0x24);
            if (9 < iVar29 - 0x7fU) {
              if (((1 < (byte)(pcVar42[0x20] - 9U)) &&
                  (uVar40 = *(uint *)(pcVar42 + 0x121dc), uVar40 == 0xffffffff || -1 < (short)uVar40
                  )) && ((uVar40 == 0xffffffff || (uVar40 & 0x2f00) == 0 &&
                         ((uVar40 != 0xffffffff & (byte)(uVar40 >> 0xc) & 1) == 0)))) {
                uVar40 = (*(ushort *)(pcVar42 + 0xe) ^ 0x3d) * 9;
                uVar40 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
                uVar51 = *(int *)(pcVar42 + 8) * 0x27d4eb2f + *(int *)(pcVar42 + 4) * 0x165667b1;
                uVar51 = (uVar51 >> 0xd ^ uVar51) * 0x4bf19f61;
                in_stack_fffffffffffffda8 = (char *)&local_1e8;
                in_stack_fffffffffffffd98 =
                     (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd98 >> 0x20),0xffffffff
                                     );
                cVar22 = FUN_18034a920(param_1,uVar46,uVar57,
                                       (uVar51 >> 0x10 ^ uVar51) + (uVar40 >> 0xf ^ uVar40),
                                       in_stack_fffffffffffffd98,pcVar55,in_stack_fffffffffffffda8);
                in_stack_fffffffffffffda0 = pcVar55;
                if (cVar22 != '\0') goto LAB_18032963e;
                iVar29 = *(int *)(pcVar42 + 0x24);
                if (iVar29 - 0x7fU < 10) goto LAB_18032965c;
              }
              cVar22 = pcVar42[0x20];
              if (1 < (byte)(cVar22 - 9U)) {
                if (*(int *)(pcVar42 + 0x121dc) == -1 || -1 < (short)*(int *)(pcVar42 + 0x121dc))
                goto LAB_1803291ea;
                goto LAB_180329020;
              }
            }
          }
LAB_18032965c:
        }
      }
      else {
        cVar22 = pcVar42[0x20];
        iVar29 = *(int *)(pcVar42 + 0x24);
LAB_1803291ea:
        pcVar42[0x11a98] = '\0';
        pcVar42[0x738] = '\0';
        pcVar42[0x739] = '\0';
        pcVar42[0x73a] = '\0';
        pcVar42[0x73b] = '\0';
        pcVar42[0x73c] = '\0';
        pcVar42[0x73d] = '\0';
        pcVar42[0x73e] = '\0';
        pcVar42[0x73f] = '\0';
        if ((cVar22 == '\a') && (iVar29 != 0x24)) goto LAB_1803293c9;
        uVar40 = *(uint *)(pcVar42 + 0x98);
        if ((uVar40 & 0x10000) != 0) {
          pcVar42[0xa8] = '\0';
          pcVar42[0xa9] = '\0';
          pcVar42[0xac] = '\0';
          pcVar42[0xad] = '\0';
          pcVar42[0xae] = '\0';
          pcVar42[0xaf] = '\0';
          pcVar42[0xe0] = '\0';
          pcVar42[0xe1] = '\0';
          pcVar42[0xe2] = '\0';
          pcVar42[0xe3] = '\0';
          pcVar42[0xc0] = '\0';
          pcVar42[0xc1] = '\0';
          pcVar42[0xc2] = '\0';
          pcVar42[0xc3] = '\0';
          pcVar42[100] = '\0';
          pcVar42[0x65] = '\0';
          pcVar42[0x66] = '\0';
          pcVar42[0x67] = '\0';
          pcVar42[0x68] = '\0';
          pcVar42[0x69] = '\0';
          pcVar42[0x6a] = '\0';
          pcVar42[0x6b] = '\0';
          pcVar42[0x6c] = '\0';
          pcVar42[0x6d] = '\0';
          pcVar42[0x6e] = '\0';
          pcVar42[0x6f] = '\0';
          pcVar42[0x58] = '\0';
          pcVar42[0x59] = '\0';
          pcVar42[0x5a] = '\0';
          pcVar42[0x5b] = '\0';
          pcVar42[0x5c] = '\0';
          pcVar42[0x5d] = '\0';
          pcVar42[0x5e] = '\0';
          pcVar42[0x5f] = '\0';
          pcVar42[0x60] = '\0';
          pcVar42[0x61] = '\0';
          pcVar42[0x62] = '\0';
          pcVar42[99] = '\0';
LAB_1803293ae:
          pcVar42[0x74] = '\0';
          pcVar42[0x75] = '\0';
          pcVar42[0x76] = '\0';
          pcVar42[0x77] = '\0';
          pcVar42[0x78] = '\0';
          pcVar42[0x79] = '\0';
          pcVar42[0x7a] = '\0';
          pcVar42[0x7b] = '\0';
          pcVar42[0x7c] = '\0';
          pcVar42[0x7d] = '\0';
          pcVar42[0x7e] = '\0';
          pcVar42[0x7f] = '\0';
          goto switchD_18032a944_default;
        }
        if ((*(short *)(pcVar42 + 0xa8) == 0x82) && (auVar201._0_4_ < *(float *)(pcVar42 + 0xd4))) {
          auVar197 = ZEXT464(*(uint *)(pcVar42 + 0xc0));
          uVar26 = *(undefined4 *)(pcVar42 + 0x9c);
          uVar27 = *(undefined4 *)(pcVar42 + 0x38);
          in_stack_fffffffffffffda0 = pcVar42 + 0x119c0;
          in_stack_fffffffffffffd98 = pcVar42 + 0x740;
          cVar24 = pcVar42[0x21];
          cVar9 = pcVar42[0x22];
          uVar204 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20),uVar26);
          uVar58 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffda8 >> 0x20),uVar27);
          auVar193._0_8_ =
               FUN_1800df6c0(cVar22,cVar24,cVar9,iVar29,in_stack_fffffffffffffd98,
                             in_stack_fffffffffffffda0,uVar58,uVar204);
          auVar193._8_56_ = extraout_var;
          auVar193 = ZEXT1664(auVar193._0_16_);
          in_stack_fffffffffffffdb0 =
               (undefined4 *)CONCAT44((int)((ulonglong)uVar204 >> 0x20),uVar26);
          in_stack_fffffffffffffda8 = (char *)CONCAT44((int)((ulonglong)uVar58 >> 0x20),uVar27);
          auVar192._0_8_ =
               FUN_1800df6c0(cVar22,cVar24,cVar9,iVar29,in_stack_fffffffffffffd98,
                             in_stack_fffffffffffffda0,in_stack_fffffffffffffda8,
                             in_stack_fffffffffffffdb0);
          auVar192._8_56_ = extraout_var_00;
          auVar171 = vinsertps_avx(auVar193._0_16_,auVar192._0_16_,0x10);
          auVar171 = vdivps_avx(auVar202._0_16_,auVar171);
          fVar62 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar40 & 0x40100000) == 0) * 4);
          if ((uVar40 & 0x8000000) != 0) {
            fVar62 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar40 & 0x40100000) == 0) * 4) * 0.6;
          }
          auVar71 = vmovshdup_avx(auVar171);
          uVar40 = *(uint *)(pcVar42 + 0x98);
          if ((auVar171._0_4_ + 3000.0 + auVar71._0_4_) / fVar62 <= auVar197._0_4_)
          goto LAB_180329666;
          pcVar42[0x74] = '\0';
          pcVar42[0x75] = '\0';
          pcVar42[0x76] = '\0';
          pcVar42[0x77] = '\0';
          pcVar42[0x78] = '\0';
          pcVar42[0x79] = '\0';
          pcVar42[0x7a] = '\0';
          pcVar42[0x7b] = '\0';
          pcVar42[0x7c] = '\0';
          pcVar42[0x7d] = '\0';
          pcVar42[0x7e] = '\0';
          pcVar42[0x7f] = '\0';
          pcVar42[0x58] = '\0';
          pcVar42[0x59] = '\0';
          pcVar42[0x5a] = '\0';
          pcVar42[0x5b] = '\0';
          pcVar42[0x5c] = '\0';
          pcVar42[0x5d] = '\0';
          pcVar42[0x5e] = '\0';
          pcVar42[0x5f] = '\0';
          *(uint *)(pcVar42 + 0x98) = uVar40 & 0xffffffdf;
          goto switchD_18032a944_default;
        }
LAB_180329666:
        uVar40 = uVar40 & 0xdfffffff;
        *(uint *)(pcVar42 + 0x98) = uVar40;
        if (pcVar42[0x11a9c] == '\x04') {
          lVar49 = 0;
          do {
            if ((((pcVar1[lVar49] == '\x01') &&
                 (*(int *)(param_1 + 0x264 + lVar49) == *(int *)(pcVar42 + 0x11aa0))) &&
                (*(int *)(param_1 + 0x268 + lVar49) == *(int *)(pcVar42 + 0x11aa4))) &&
               ((*(short *)(param_1 + 0x26c + lVar49) == *(short *)(pcVar42 + 0x11aa8) &&
                (*(short *)(param_1 + 0x26e + lVar49) == *(short *)(pcVar42 + 0x11aaa))))) {
              pcVar55 = pcVar1 + lVar49;
              cVar22 = pcVar42[0x20];
              goto joined_r0x0001803296ee;
            }
            lVar49 = lVar49 + 0x121e0;
          } while (lVar49 != 0x255de0);
        }
        pcVar55 = (char *)0x0;
        cVar22 = pcVar42[0x20];
joined_r0x0001803296ee:
        if (cVar22 != '\0') {
          if ((((pcVar55 == (char *)0x0 || pcVar42[0x11a9c] != '\x04') || (*pcVar55 != '\x01')) ||
              ((*(float *)(pcVar55 + 0xd4) <= auVar201._0_4_ ||
               (((*(int *)(pcVar55 + 4) != *(int *)(pcVar42 + 0x11aa0) ||
                 (*(int *)(pcVar55 + 8) != *(int *)(pcVar42 + 0x11aa4))) ||
                (*(short *)(pcVar55 + 0xc) != *(short *)(pcVar42 + 0x11aa8))))))) ||
             (*(short *)(pcVar55 + 0xe) != *(short *)(pcVar42 + 0x11aaa))) {
            uVar51 = *(ushort *)(pcVar42 + 0xa8) - 8;
            if (((uVar51 < 0x3a) && ((0x3100000200b0001U >> ((ulonglong)uVar51 & 0x3f) & 1) != 0))
               || (*(ushort *)(pcVar42 + 0xa8) == 0x93)) {
              pcVar42[0xa8] = '\0';
              pcVar42[0xa9] = '\0';
              pcVar42[0xe0] = '\0';
              pcVar42[0xe1] = '\0';
              pcVar42[0xe2] = '\0';
              pcVar42[0xe3] = '\0';
              pcVar42[0xe4] = '\0';
              pcVar42[0xe5] = '\0';
              pcVar42[0xe6] = '\0';
              pcVar42[0xe7] = '\0';
              pcVar42[0x10c] = '\0';
              pcVar42[0x10d] = '\0';
              pcVar42[0x10e] = '\0';
              pcVar42[0x10f] = '\0';
              pcVar42[0x110] = '\0';
              pcVar42[0x111] = '\0';
              pcVar42[0x112] = '\0';
              pcVar42[0x113] = '\0';
              pcVar42[0x114] = '\0';
              pcVar42[0x115] = '\0';
              pcVar42[0x116] = '\0';
              pcVar42[0x117] = '\0';
              pcVar42[0x11b48] = '\0';
              pcVar42[0x11b4a] = '\0';
              pcVar42[0x11b4b] = '\0';
              *(undefined1 (*) [16])(pcVar42 + 0xb4) = auVar191._0_16_;
            }
          }
          if (cVar22 == '\x04') {
            lVar49 = 0;
            do {
              if (((pcVar1[lVar49] == '\x01') &&
                  (*(int *)(param_1 + 0x264 + lVar49) == *(int *)(pcVar42 + 0x118))) &&
                 ((*(int *)(param_1 + 0x268 + lVar49) == *(int *)(pcVar42 + 0x11c) &&
                  ((*(short *)(param_1 + 0x26c + lVar49) == *(short *)(pcVar42 + 0x120) &&
                   (*(short *)(param_1 + 0x26e + lVar49) == *(short *)(pcVar42 + 0x122))))))) {
                if ((auVar201._0_4_ < *(float *)(param_1 + 0x334 + lVar49)) &&
                   (*(short *)(param_1 + 0x308 + lVar49) == 0x76)) {
                  cVar22 = FUN_1801ee5a0(*(undefined4 *)(pcVar42 + 0x24));
                  uVar40 = *(uint *)(pcVar42 + 0x98);
                  goto LAB_180329853;
                }
                break;
              }
              lVar49 = lVar49 + 0x121e0;
            } while (lVar49 != 0x255de0);
          }
        }
        cVar22 = '\0';
LAB_180329853:
        if ((cVar22 == '\0') && (-1 < (int)uVar40)) {
          cVar22 = FUN_180345de0(pcVar42,pcVar55,auVar187._0_8_);
          if (cVar22 != '\0') goto LAB_1803293c9;
        }
        if ((*(short *)(pcVar42 + 0xa8) == 0xb4) &&
           ((((((pcVar55 == (char *)0x0 || (pcVar42[0x11a9c] != '\x04')) || (*pcVar55 != '\x01')) ||
              (((fVar62 = auVar201._0_4_, *(float *)(pcVar55 + 0xd4) <= fVar62 ||
                (*(int *)(pcVar55 + 4) != *(int *)(pcVar42 + 0x11aa0))) ||
               ((*(int *)(pcVar55 + 8) != *(int *)(pcVar42 + 0x11aa4) ||
                ((*(short *)(pcVar55 + 0xc) != *(short *)(pcVar42 + 0x11aa8) ||
                 (*(short *)(pcVar55 + 0xe) != *(short *)(pcVar42 + 0x11aaa))))))))) ||
             (*(float *)(pcVar42 + 0xd4) <= fVar62)) || (fVar62 < *(float *)(pcVar42 + 0xb0))))) {
          pcVar42[0xa8] = '\0';
          pcVar42[0xa9] = '\0';
          pcVar42[0xc0] = '\0';
          pcVar42[0xc1] = '\0';
          pcVar42[0xc2] = '\0';
          pcVar42[0xc3] = '\0';
        }
        cVar22 = FUN_180346500(pcVar42,pcVar55);
        if (cVar22 != '\0') {
          FUN_180137d70(pcVar42,0);
        }
        if (*(short *)(pcVar42 + 0xa8) == 0xb4) {
          fVar62 = *(float *)(pcVar42 + 0xc0);
          uVar40 = *(uint *)(pcVar42 + 0x98);
          uVar26 = *(undefined4 *)(pcVar42 + 0x9c);
          uVar27 = *(undefined4 *)(pcVar42 + 0x38);
          in_stack_fffffffffffffda0 = pcVar42 + 0x119c0;
          in_stack_fffffffffffffd98 = pcVar42 + 0x740;
          uVar25 = *(undefined4 *)(pcVar42 + 0x24);
          cVar22 = pcVar42[0x22];
          cVar24 = pcVar42[0x20];
          cVar9 = pcVar42[0x21];
          uVar204 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20),uVar26);
          local_1a8 = (undefined2)uVar26;
          uStack_1a6 = (undefined2)((uint)uVar26 >> 0x10);
          uVar58 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffda8 >> 0x20),uVar27);
          auVar190._0_8_ =
               FUN_1800df6c0(cVar24,cVar9,cVar22,uVar25,in_stack_fffffffffffffd98,
                             in_stack_fffffffffffffda0,uVar58,uVar204);
          auVar190._8_56_ = extraout_var_03;
          auVar190 = ZEXT1664(auVar190._0_16_);
          uVar204 = CONCAT44((int)((ulonglong)uVar204 >> 0x20),uVar26);
          uVar58 = CONCAT44((int)((ulonglong)uVar58 >> 0x20),uVar27);
          auVar197._0_8_ =
               FUN_1800df6c0(cVar24,cVar9,cVar22,uVar25,in_stack_fffffffffffffd98,
                             in_stack_fffffffffffffda0,uVar58,uVar204);
          auVar197._8_56_ = extraout_var_04;
          auVar193 = ZEXT1664(auVar197._0_16_);
          in_stack_fffffffffffffdb0 =
               (undefined4 *)
               CONCAT44((int)((ulonglong)uVar204 >> 0x20),CONCAT22(uStack_1a6,local_1a8));
          in_stack_fffffffffffffda8 = (char *)CONCAT44((int)((ulonglong)uVar58 >> 0x20),uVar27);
          auVar95._0_8_ =
               FUN_1800df6c0(cVar24,cVar9,cVar22,uVar25,in_stack_fffffffffffffd98,
                             in_stack_fffffffffffffda0,in_stack_fffffffffffffda8,
                             in_stack_fffffffffffffdb0);
          auVar95._8_56_ = extraout_var_05;
          fVar61 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar40 & 0x40100000) == 0) * 4);
          if ((uVar40 & 0x8000000) != 0) {
            fVar61 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar40 & 0x40100000) == 0) * 4) * 0.6;
          }
          auVar171 = vinsertps_avx(auVar190._0_16_,auVar95._0_16_,0x10);
          auVar171 = vdivps_avx(auVar202._0_16_,auVar171);
          auVar71 = vmovshdup_avx(auVar171);
          if (fVar62 <= (auVar171._0_4_ + 300.0 / auVar193._0_4_ + auVar71._0_4_) / fVar61) {
            pcVar42[0x74] = '\0';
            pcVar42[0x75] = '\0';
            pcVar42[0x76] = '\0';
            pcVar42[0x77] = '\0';
            pcVar42[0x78] = '\0';
            pcVar42[0x79] = '\0';
            pcVar42[0x7a] = '\0';
            pcVar42[0x7b] = '\0';
            pcVar42[0x7c] = '\0';
            pcVar42[0x7d] = '\0';
            pcVar42[0x7e] = '\0';
            pcVar42[0x7f] = '\0';
            pcVar42[0x58] = '\0';
            pcVar42[0x59] = '\0';
            pcVar42[0x5a] = '\0';
            pcVar42[0x5b] = '\0';
            pcVar42[0x5c] = '\0';
            pcVar42[0x5d] = '\0';
            pcVar42[0x5e] = '\0';
            pcVar42[0x5f] = '\0';
            pcVar42[0x98] = pcVar42[0x98] & 0xdf;
            FUN_180312400(pcVar42 + 0x960);
            bVar60 = true;
            auVar190 = ZEXT1664(auVar200._0_16_);
            cVar22 = pcVar42[0x11a9c];
            goto joined_r0x000180329b3c;
          }
          bVar60 = false;
          auVar190 = ZEXT1664(auVar200._0_16_);
          if (pcVar42[0x11a9c] == '\v') goto LAB_180329b42;
LAB_180329cbc:
          if (*(short *)(pcVar42 + 0xa8) == 0xb3) {
            pcVar42[0xa8] = '\0';
            pcVar42[0xa9] = '\0';
            pcVar42[0x10c] = '\0';
            pcVar42[0x10d] = '\0';
            pcVar42[0x10e] = '\0';
            pcVar42[0x10f] = '\0';
            pcVar42[0x110] = '\0';
            pcVar42[0x111] = '\0';
            pcVar42[0x112] = '\0';
            pcVar42[0x113] = '\0';
            pcVar42[0x114] = '\0';
            pcVar42[0x115] = '\0';
            pcVar42[0x116] = '\0';
            pcVar42[0x117] = '\0';
            *(undefined1 (*) [16])(pcVar42 + 0xb4) = auVar191._0_16_;
          }
        }
        else {
          bVar60 = false;
          cVar22 = pcVar42[0x11a9c];
joined_r0x000180329b3c:
          if (cVar22 != '\v') goto LAB_180329cbc;
LAB_180329b42:
          lVar49 = 0;
          do {
            if ((((pcVar1[lVar49] == '\x01') &&
                 (*(int *)(param_1 + 0x264 + lVar49) == *(int *)(pcVar42 + 0x11aa0))) &&
                (*(int *)(param_1 + 0x268 + lVar49) == *(int *)(pcVar42 + 0x11aa4))) &&
               ((*(short *)(param_1 + 0x26c + lVar49) == *(short *)(pcVar42 + 0x11aa8) &&
                (*(short *)(param_1 + 0x26e + lVar49) == *(short *)(pcVar42 + 0x11aaa))))) {
              pcVar47 = pcVar1 + lVar49;
              goto LAB_180329bad;
            }
            lVar49 = lVar49 + 0x121e0;
          } while (lVar49 != 0x255de0);
          pcVar47 = (char *)0x0;
LAB_180329bad:
          fVar62 = auVar201._0_4_;
          if (((*(float *)(pcVar42 + 0xd4) <= fVar62) || (1 < *(int *)(pcVar42 + 0x24) - 0xb5U)) ||
             ((((pcVar47 == (char *)0x0 ||
                (((fVar62 < *(float *)(pcVar42 + 0xb0) || (*pcVar47 != '\x01')) ||
                 (*(float *)(pcVar47 + 0xd4) <= fVar62)))) ||
               (((*(ulonglong *)(pcVar42 + 0x50) >> 0x20 == 0 || (*(int *)(pcVar47 + 0x54) == 0)) ||
                (*(int *)(pcVar47 + 4) != *(int *)(pcVar42 + 0x11aa0))))) ||
              (((*(int *)(pcVar47 + 8) != *(int *)(pcVar42 + 0x11aa4) ||
                (*(short *)(pcVar47 + 0xc) != *(short *)(pcVar42 + 0x11aa8))) ||
               ((*(short *)(pcVar47 + 0xe) != *(short *)(pcVar42 + 0x11aaa) ||
                ((pcVar47[0x20] == '\x03' && ((pcVar47[0x99] & 0x80U) == 0))))))))))
          goto LAB_180329cbc;
        }
        if (*(float *)(pcVar42 + 0xb0) <= auVar201._0_4_) {
          if (pcVar42[0x20] == '\x04') {
            lVar49 = 0;
            do {
              if ((((pcVar1[lVar49] == '\x01') &&
                   (*(int *)(param_1 + 0x264 + lVar49) == *(int *)(pcVar42 + 0x118))) &&
                  (*(int *)(param_1 + 0x268 + lVar49) == *(int *)(pcVar42 + 0x11c))) &&
                 ((*(short *)(param_1 + 0x26c + lVar49) == *(short *)(pcVar42 + 0x120) &&
                  (*(short *)(param_1 + 0x26e + lVar49) == *(short *)(pcVar42 + 0x122))))) {
                if ((*(short *)(param_1 + 0x308 + lVar49) == 0x76) &&
                   (auVar201._0_4_ < *(float *)(param_1 + 0x334 + lVar49))) {
                  cVar22 = FUN_1801ee5a0(*(undefined4 *)(pcVar42 + 0x24));
                  if (cVar22 != '\0') goto LAB_1803293c9;
                }
                break;
              }
              lVar49 = lVar49 + 0x121e0;
            } while (lVar49 != 0x255de0);
          }
          fVar62 = auVar201._0_4_;
          if ((*(float *)(pcVar42 + 0xd4) != fVar62) ||
             (NAN(*(float *)(pcVar42 + 0xd4)) || NAN(fVar62))) {
            cVar22 = pcVar42[0x20];
            switch(cVar22) {
            case '\x01':
            case '\t':
              if ((pcVar42[0x21] == '\x02') && (*(short *)(pcVar42 + 0xa8) == 0x50)) {
                pcVar42[0xa8] = '\0';
                pcVar42[0xa9] = '\0';
                pcVar42[0xc0] = '\0';
                pcVar42[0xc1] = '\0';
                pcVar42[0xc2] = '\0';
                pcVar42[0xc3] = '\0';
              }
              if (cVar22 == '\x03') goto switchD_180329de9_caseD_3;
              if (cVar22 == '\x04') goto switchD_180329de9_caseD_4;
              break;
            case '\x03':
switchD_180329de9_caseD_3:
              local_1e8 = 1.0;
              in_stack_fffffffffffffd98 = (char *)&local_1e8;
              FUN_1800e01c0(param_1,*(undefined4 *)(pcVar42 + 0x44),*(undefined4 *)(pcVar42 + 0x4c),
                            (ulonglong)
                            ((longlong)(auVar196._0_4_ * *(float *)(pcVar42 + 0x88) * 4.2949673e+09)
                            + *(longlong *)(pcVar42 + 0x50)) >> 0x20,in_stack_fffffffffffffd98);
              auVar71._0_8_ = (double)*(float *)(param_1 + 0x270f80);
              auVar71._8_8_ = 0;
              auVar171 = vroundsd_avx(auVar71,auVar71,9);
              dVar66 = auVar71._0_8_ - auVar171._0_8_;
              auVar67._8_8_ = 0;
              auVar67._0_8_ = dVar66;
              auVar171 = vcmpsd_avx(auVar67,ZEXT816(0),1);
              auVar104._8_8_ = 0;
              auVar104._0_8_ = dVar66 + 1.0;
              auVar171 = vblendvpd_avx(auVar67,auVar104,auVar171);
              fVar61 = (float)auVar171._0_8_;
              fVar62 = 0.020833334;
              if ((0.041666668 <= fVar61) && (fVar62 = 0.020833334, fVar61 < 0.9583333)) {
                if (0.083333336 <= fVar61) {
                  if (0.9166667 <= fVar61) {
                    auVar68._0_8_ =
                         (double)(((fVar61 + -0.9166667) / 0.041666627) * 0.3541667 + 0.6666667);
                    auVar68._8_8_ = 0;
                    auVar171 = vroundsd_avx(auVar68,auVar68,9);
                    dVar66 = auVar68._0_8_ - auVar171._0_8_;
                    auVar69._8_8_ = 0;
                    auVar69._0_8_ = dVar66;
                    auVar171 = vcmpsd_avx(auVar69,ZEXT816(0),1);
                    auVar105._8_8_ = 0;
                    auVar105._0_8_ = dVar66 + 1.0;
                    auVar171 = vblendvpd_avx(auVar69,auVar105,auVar171);
                    fVar62 = (float)auVar171._0_8_;
                  }
                  else {
                    fVar62 = ((fVar61 + -0.083333336) / 0.8333334) * 0.33333334 + 0.33333334;
                  }
                }
                else {
                  fVar62 = ((fVar61 + -0.041666668) / 0.041666668) * 0.3125 + 0.020833334;
                }
              }
              fVar62 = fVar62 + fVar62 + -1.0;
              auVar171 = vmaxss_avx(ZEXT416((uint)(auVar190._0_4_ - fVar62 * fVar62)),
                                    auVar201._0_16_);
              *(uint *)(pcVar42 + 0x98) =
                   (uint)(auVar171._0_4_ * auVar171._0_4_ * local_1e8 < 0.35) << 0x18 |
                   *(uint *)(pcVar42 + 0x98) & 0xfeffffff;
              break;
            case '\x04':
switchD_180329de9_caseD_4:
              lVar49 = 0;
              do {
                if ((((pcVar1[lVar49] == '\x01') &&
                     (*(int *)(param_1 + 0x264 + lVar49) == *(int *)(pcVar42 + 0x118))) &&
                    (*(int *)(param_1 + 0x268 + lVar49) == *(int *)(pcVar42 + 0x11c))) &&
                   ((*(short *)(param_1 + 0x26c + lVar49) == *(short *)(pcVar42 + 0x120) &&
                    (*(short *)(param_1 + 0x26e + lVar49) == *(short *)(pcVar42 + 0x122))))) {
                  if (((fVar62 < *(float *)(param_1 + 0x334 + lVar49)) &&
                      ((*(short *)(param_1 + 0x308 + lVar49) == 0x50 && (pcVar42[0x11a9c] == '\a')))
                      ) && ((pcVar42[0x98] & 4U) == 0)) {
                    uVar37 = 0x50;
                    if ((*(short *)(pcVar42 + 0xa8) == 0) || (*(short *)(pcVar42 + 0xa8) == 0xa7))
                    goto LAB_180329eea;
                    goto LAB_180329efb;
                  }
                  break;
                }
                lVar49 = lVar49 + 0x121e0;
              } while (lVar49 != 0x255de0);
              if (*(short *)(pcVar42 + 0xa8) == 0x50) {
                uVar37 = 0;
LAB_180329eea:
                *(undefined2 *)(pcVar42 + 0xa8) = uVar37;
                pcVar42[0xc0] = '\0';
                pcVar42[0xc1] = '\0';
                pcVar42[0xc2] = '\0';
                pcVar42[0xc3] = '\0';
              }
LAB_180329efb:
              if (cVar22 == '\x03') goto switchD_180329de9_caseD_3;
            }
            lVar41 = 0;
            lVar49 = lVar43;
            pcVar47 = pcVar1;
            do {
              if ((lVar49 != 0) && (*pcVar47 == '\x01')) {
                if ((*(float *)(pcVar47 + 0xd4) != auVar201._0_4_) ||
                   (NAN(*(float *)(pcVar47 + 0xd4)) || NAN(auVar201._0_4_))) {
                  auVar193 = ZEXT464(*(uint *)(&DAT_18050e290 +
                                              (ulonglong)(~*(uint *)(pcVar42 + 0x98) >> 0x1f) * 4));
                  cVar22 = FUN_1803281f0(pcVar42,pcVar47);
                  fVar62 = auVar193._0_4_;
                  if (cVar22 != '\0') {
                    auVar71 = vminss_avx(auVar190._0_16_,ZEXT416(*(uint *)(pcVar47 + 0xd0)));
                    auVar171 = vcmpss_avx(ZEXT416(*(uint *)(pcVar47 + 0xd0)),auVar201._0_16_,1);
                    fVar61 = (float)(~auVar171._0_4_ & auVar71._0_4_);
                    if (auVar201._0_4_ < fVar61) {
                      auVar106._0_4_ =
                           (float)(*(int *)(pcVar42 + 0x38) - *(int *)(pcVar47 + 0x38)) / 10.0;
                      auVar106._4_12_ = in_ZMM5._4_12_;
                      auVar71 = vminss_avx(auVar190._0_16_,auVar106);
                      auVar171 = vcmpss_avx(auVar106,auVar201._0_16_,1);
                      auVar172._8_4_ = 0x3f800000;
                      auVar172._0_8_ = 0x3f8000003f800000;
                      auVar172._12_4_ = 0x3f800000;
                      auVar171 = vblendvps_avx(ZEXT416((uint)(auVar190._0_4_ - auVar71._0_4_)),
                                               auVar172,auVar171);
                      fVar62 = fVar62 * (auVar190._0_4_ - fVar61 * auVar171._0_4_);
                    }
                  }
                  local_188 = *(ulonglong *)(pcVar42 + 0x40);
                  lVar52 = 0;
                  if (*(int *)(pcVar42 + 0x98) < 0) {
                    lVar52 = (longlong)(*(float *)(pcVar42 + 0x88) * 0.45 * 4.2949673e+09);
                  }
                  uStack_180 = *(ulonglong *)(pcVar42 + 0x48);
                  local_178 = lVar52 + *(longlong *)(pcVar42 + 0x50);
                  if (auVar201._0_4_ < fVar62) {
                    uVar46 = *(ulonglong *)(pcVar47 + 0x40);
                    uVar57 = local_188 - uVar46;
                    if (local_188 < uVar46) {
                      uVar57 = uVar46 - local_188;
                    }
                    uVar45 = (ulonglong)(fVar62 * 4.2949673e+09);
                    uVar45 = (longlong)(fVar62 * 4.2949673e+09 - 9.223372e+18) &
                             (longlong)uVar45 >> 0x3f | uVar45;
                    if (uVar57 <= uVar45) {
                      uVar57 = *(ulonglong *)(pcVar47 + 0x48);
                      uVar56 = uStack_180 - uVar57;
                      if (uStack_180 < uVar57) {
                        uVar56 = uVar57 - uStack_180;
                      }
                      if (uVar56 <= uVar45) {
                        uVar56 = *(ulonglong *)(pcVar47 + 0x50);
                        uVar36 = local_178 - uVar56;
                        if (local_178 < uVar56) {
                          uVar36 = uVar56 - local_178;
                        }
                        if (uVar36 <= uVar45) {
                          auVar70._0_4_ = (float)(longlong)(uVar57 - uStack_180);
                          auVar70._4_12_ = in_ZMM4._4_12_;
                          auVar107._0_4_ = (float)(longlong)(uVar46 - local_188);
                          auVar107._4_12_ = in_ZMM4._4_12_;
                          auVar171 = vinsertps_avx(auVar107,auVar70,0x1c);
                          auVar108._0_4_ = auVar171._0_4_ * 2.3283064e-10;
                          auVar108._4_4_ = auVar171._4_4_ * 2.3283064e-10;
                          auVar108._8_4_ = auVar171._8_4_ * 2.3283064e-10;
                          auVar108._12_4_ = auVar171._12_4_ * 2.3283064e-10;
                          fVar63 = (float)(longlong)(uVar56 - local_178) * 2.3283064e-10;
                          auVar142._0_4_ = auVar108._0_4_ * auVar108._0_4_;
                          auVar142._4_4_ = auVar108._4_4_ * auVar108._4_4_;
                          auVar142._8_4_ = auVar108._8_4_ * auVar108._8_4_;
                          auVar142._12_4_ = auVar108._12_4_ * auVar108._12_4_;
                          auVar171 = vmovshdup_avx(auVar142);
                          fVar61 = fVar63 * fVar63 +
                                   auVar108._0_4_ * auVar108._0_4_ + auVar171._0_4_;
                          if (fVar61 <= fVar62 * fVar62) {
                            if (0.0001 <= fVar61) {
                              fVar61 = SQRT(fVar61);
                              auVar193 = ZEXT464((uint)fVar61);
                              auVar143._4_4_ = fVar61;
                              auVar143._0_4_ = fVar61;
                              auVar143._8_4_ = fVar61;
                              auVar143._12_4_ = fVar61;
                              auVar171 = vdivps_avx(auVar108,auVar143);
                              local_158 = (PVOID)vmovlps_avx(auVar171);
                              local_150 = fVar63 / fVar61;
                              in_stack_fffffffffffffd98 =
                                   (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd98 >>
                                                         0x20),fVar61);
                              in_stack_fffffffffffffda8 =
                                   (char *)((ulonglong)in_stack_fffffffffffffda8 &
                                           0xffffffffffffff00);
                              in_stack_fffffffffffffda0 =
                                   (char *)((ulonglong)in_stack_fffffffffffffda0 &
                                           0xffffffffffffff00);
                              FUN_1801ccb60(&local_1e8,param_1,&local_188,&local_158,
                                            in_stack_fffffffffffffd98,in_stack_fffffffffffffda0,
                                            in_stack_fffffffffffffda8);
                              if (local_1e8 < auVar193._0_4_ + -0.01) goto LAB_18032a160;
                            }
                            *(ulonglong *)(pcVar42 + 0x738) =
                                 *(ulonglong *)(pcVar42 + 0x738) | 1L << ((byte)lVar41 & 0x3f);
                          }
                        }
                      }
                    }
                  }
                }
              }
LAB_18032a160:
              lVar41 = lVar41 + 1;
              pcVar47 = pcVar47 + 0x121e0;
              lVar49 = lVar49 + -0x121e0;
            } while (lVar41 != 0x21);
            if ((int)*(uint *)(pcVar42 + 0x98) < 0) {
              pcVar42[0x74] = '\0';
              pcVar42[0x75] = '\0';
              pcVar42[0x76] = '\0';
              pcVar42[0x77] = '\0';
              pcVar42[0x78] = '\0';
              pcVar42[0x79] = '\0';
              pcVar42[0x7a] = '\0';
              pcVar42[0x7b] = '\0';
              pcVar42[0x7c] = '\0';
              pcVar42[0x7d] = '\0';
              pcVar42[0x7e] = '\0';
              pcVar42[0x7f] = '\0';
              pcVar42[0x58] = '\0';
              pcVar42[0x59] = '\0';
              pcVar42[0x5a] = '\0';
              pcVar42[0x5b] = '\0';
              pcVar42[0x5c] = '\0';
              pcVar42[0x5d] = '\0';
              pcVar42[0x5e] = '\0';
              pcVar42[0x5f] = '\0';
              *(uint *)(pcVar42 + 0x98) = *(uint *)(pcVar42 + 0x98) & 0xffffffdf;
              FUN_180312400(pcVar42 + 0x960);
              FUN_180312400(pcVar42 + 0x960);
              auVar171 = vmaxss_avx(ZEXT416((uint)(*(float *)(pcVar42 + 0x11a8c) - auVar187._0_4_)),
                                    auVar201._0_16_);
              *(float *)(pcVar42 + 0x11a8c) = auVar171._0_4_;
              uVar46 = *(ulonglong *)(pcVar42 + 0x738);
              uVar57 = 0;
              for (uVar45 = uVar46 | 0x200000000; (uVar45 & 1) == 0;
                  uVar45 = uVar45 >> 1 | 0x8000000000000000) {
                uVar57 = uVar57 + 1;
              }
              if (uVar57 != 0x21 && uVar46 != 0) {
                pcVar55 = (char *)0x0;
                auVar193 = ZEXT464(0x45800000);
                do {
                  if (*(char *)(param_1 + (uVar57 * 0x243c + 0x50) * 8) == '\0') {
                    pcVar47 = pcVar1 + uVar57 * 0x121e0;
                    in_ZMM5 = ZEXT464(0x2f800000);
                    fVar62 = (float)(*(longlong *)(pcVar47 + 0x40) - *(longlong *)(pcVar42 + 0x40))
                             * 2.3283064e-10;
                    fVar61 = (float)(*(longlong *)(pcVar47 + 0x48) - *(longlong *)(pcVar42 + 0x48))
                             * 2.3283064e-10;
                    fVar63 = (float)(*(longlong *)(pcVar47 + 0x50) - *(longlong *)(pcVar42 + 0x50))
                             * 2.3283064e-10;
                    in_ZMM4 = ZEXT464((uint)fVar63);
                    fVar62 = fVar63 * fVar63 + fVar62 * fVar62 + fVar61 * fVar61;
                    fVar61 = auVar193._0_4_;
                    auVar71 = vminss_avx(ZEXT416((uint)fVar62),auVar193._0_16_);
                    auVar193 = ZEXT1664(auVar71);
                    if (fVar62 < fVar61) {
                      pcVar55 = pcVar47;
                    }
                  }
                  if ((0x1f < uVar57) ||
                     (uVar45 = -2L << ((byte)uVar57 & 0x3f) & uVar46, uVar45 == 0)) break;
                  uVar57 = 0;
                  for (uVar45 = uVar45 | 0x200000000; (uVar45 & 1) == 0;
                      uVar45 = uVar45 >> 1 | 0x8000000000000000) {
                    uVar57 = uVar57 + 1;
                  }
                } while (uVar57 != 0x21);
                if (pcVar55 != (char *)0x0) {
                  *(uint *)(pcVar42 + 0x98) = (*(uint *)(pcVar42 + 0x98) & 0xffdffffe) + 1;
                  *(undefined8 *)(pcVar42 + 0x10c) = *(undefined8 *)(pcVar55 + 4);
                  *(undefined4 *)(pcVar42 + 0x114) = *(undefined4 *)(pcVar55 + 0xc);
                  lVar49 = *(longlong *)(pcVar55 + 0x48);
                  in_ZMM5 = ZEXT464(0x2f800000);
                  fVar62 = (float)(*(longlong *)(pcVar55 + 0x50) - *(longlong *)(pcVar42 + 0x50)) *
                           2.3283064e-10;
                  in_ZMM4 = ZEXT464((uint)fVar62);
                  *(float *)(pcVar42 + 0xb4) =
                       (float)(*(longlong *)(pcVar55 + 0x40) - *(longlong *)(pcVar42 + 0x40)) *
                       2.3283064e-10;
                  *(float *)(pcVar42 + 0xb8) =
                       (float)(lVar49 - *(longlong *)(pcVar42 + 0x48)) * 2.3283064e-10;
                  *(float *)(pcVar42 + 0xbc) = fVar62;
                  if ((auVar201._0_4_ < auVar171._0_4_) || (*(short *)(pcVar42 + 0xa8) != 0)) {
                    pcVar42[0x11a8c] = '\0';
                    pcVar42[0x11a8d] = '`';
                    pcVar42[0x11a8e] = 'j';
                    pcVar42[0x11a8f] = 'F';
                    if ((*(short *)(pcVar42 + 0xa8) != 0x9b) && (auVar193._0_4_ <= 3025.0)) {
                      FUN_180136aa0(pcVar42,0);
                    }
                  }
                  else {
                    pcVar42[0xa8] = -0x65;
                    pcVar42[0xa9] = '\0';
                    pcVar42[0xc0] = '\0';
                    pcVar42[0xc1] = '\0';
                    pcVar42[0xc2] = '\0';
                    pcVar42[0xc3] = '\0';
                    pcVar42[0x11a8c] = '\0';
                    pcVar42[0x11a8d] = '`';
                    pcVar42[0x11a8e] = 'j';
                    pcVar42[0x11a8f] = 'F';
                  }
                  goto LAB_1803293c9;
                }
              }
              if (pcVar42[0x11a9c] != '\x04') {
                auVar7._8_8_ = 0;
                auVar7._0_8_ = *(ulonglong *)(pcVar42 + 0x11aac);
                auVar71 = vpmovzxdq_avx(auVar7);
                auVar109._0_4_ =
                     (float)*(undefined8 *)
                             (&DAT_18050dae0 + (ulonglong)(*(uint *)(pcVar42 + 0x11a90) & 3) * 8) *
                     4.2949673e+09;
                auVar109._4_4_ =
                     (float)((ulonglong)
                             *(undefined8 *)
                              (&DAT_18050dae0 + (ulonglong)(*(uint *)(pcVar42 + 0x11a90) & 3) * 8)
                            >> 0x20) * 4.2949673e+09;
                auVar109._8_8_ = 0;
                auVar171 = vmovshdup_avx(auVar109);
                auVar110._8_8_ = 0;
                auVar110._0_8_ = (longlong)auVar171._0_4_;
                auVar144._8_8_ = 0;
                auVar144._0_8_ = (longlong)auVar109._0_4_;
                auVar171 = vpunpcklqdq_avx(auVar144,auVar110);
                auVar171 = vpsubq_avx(auVar171,*(undefined1 (*) [16])(pcVar42 + 0x40));
                auVar71 = vpsllq_avx(auVar71,0x24);
                auVar171 = vpaddq_avx(auVar171,auVar71);
                auVar111._0_4_ = (float)auVar171._8_8_;
                auVar111._4_12_ = auVar187._4_12_;
                auVar72._0_4_ = (float)auVar171._0_8_;
                auVar72._4_12_ = auVar187._4_12_;
                auVar171 = vinsertps_avx(auVar72,auVar111,0x1c);
                fVar61 = auVar171._0_4_ * 2.3283064e-10;
                fVar63 = auVar171._4_4_ * 2.3283064e-10;
                fVar64 = auVar171._8_4_ * 2.3283064e-10;
                fVar65 = auVar171._12_4_ * 2.3283064e-10;
                auVar112._0_4_ = fVar61 * fVar61;
                auVar112._4_4_ = fVar63 * fVar63;
                auVar112._8_4_ = fVar64 * fVar64;
                auVar112._12_4_ = fVar65 * fVar65;
                auVar171 = vmovshdup_avx(auVar112);
                fVar62 = fVar61 * fVar61 + auVar171._0_4_;
                if (0.25 <= fVar62) {
                  fVar62 = auVar190._0_4_ / SQRT(fVar62);
                  pcVar42[0x7c] = '\0';
                  pcVar42[0x7d] = '\0';
                  pcVar42[0x7e] = '\0';
                  pcVar42[0x7f] = '\0';
                  fVar61 = fVar61 * fVar62;
                  fVar63 = fVar63 * fVar62;
                  fVar64 = fVar64 * fVar62;
                  fVar65 = fVar65 * fVar62;
                  auVar113._0_4_ = fVar61 * 8.0;
                  auVar113._4_4_ = fVar63 * 8.0;
                  auVar113._8_4_ = fVar64 * 8.0;
                  auVar113._12_4_ = fVar65 * 8.0;
                  uVar58 = vmovlps_avx(auVar113);
                  *(undefined8 *)(pcVar42 + 0x74) = uVar58;
                  auVar73._0_4_ = fVar61 + fVar61;
                  auVar73._4_4_ = fVar63 + fVar63;
                  auVar73._8_4_ = fVar64 + fVar64;
                  auVar73._12_4_ = fVar65 + fVar65;
                  uVar58 = vmovlps_avx(auVar73);
                  *(undefined8 *)(pcVar42 + 0x58) = uVar58;
                }
                else {
                  pcVar42[0x11a90] = (char)*(uint *)(pcVar42 + 0x11a90) + 1U & 3;
                }
              }
            }
            else {
              if (pcVar42[0x20] == '\n') {
                iVar29 = *(int *)(pcVar42 + 0x24);
                cVar22 = '\x01';
                if (iVar29 == 199) {
                  cVar22 = '\f';
                }
                pcVar42[0x11a9c] = cVar22;
                if ((*(short *)(pcVar42 + 0xa8) != 0xa7) && (*(short *)(pcVar42 + 0xa8) != 0xb2)) {
                  pcVar42[0xa8] = '\0';
                  pcVar42[0xa9] = '\0';
                }
                cVar22 = FUN_18033e490(param_1,pcVar42);
                if ((iVar29 == 199) || (cVar22 != '\0')) goto switchD_18032a944_default;
              }
              bVar23 = pcVar42[0x11ac0];
              if (bVar23 != pcVar42[0x11a9c]) {
                if ((bVar23 == 10) &&
                   (((sVar38 = *(short *)(pcVar42 + 0xa8), sVar38 == 0x57 || (sVar38 == 0xb2)) ||
                    (sVar38 == 0xa7)))) {
                  pcVar42[0xa8] = '\0';
                  pcVar42[0xa9] = '\0';
                  pcVar42[0xc0] = '\0';
                  pcVar42[0xc1] = '\0';
                  pcVar42[0xc2] = '\0';
                  pcVar42[0xc3] = '\0';
                }
                FUN_180312400(pcVar42 + 0x960);
                pcVar42[0x11a88] = '\0';
                pcVar42[0x11a89] = '\0';
                pcVar42[0x11a8a] = '\0';
                pcVar42[0x11a8b] = '\0';
                uStack_1e4._3_1_ = auVar191[0];
                uStack_1e0 = auVar191._1_4_;
                uStack_1dc = auVar191._5_4_;
                uStack_1d8._0_4_ = auVar191._9_4_;
                uStack_1d8._4_4_ = (uint)auVar191._13_3_;
                uStack_1d0 = 0;
                pcVar42[0x11ad8] = '\0';
                *(ulonglong *)(pcVar42 + 0x11ad9) = CONCAT44(uStack_1e4,local_1e8);
                *(longlong *)(pcVar42 + 0x11ae1) = auVar191._1_8_;
                *(longlong *)(pcVar42 + 0x11ae8) = auVar191._8_8_;
                pcVar42[0x11af0] = '\0';
                pcVar42[0x11af1] = '\0';
                pcVar42[0x11af2] = '\0';
                pcVar42[0x11af3] = '\0';
                pcVar42[0x11af4] = '\0';
                pcVar42[0x11af5] = '\0';
                pcVar42[0x11af6] = '\0';
                pcVar42[0x11af7] = '\0';
                pcVar42[0x11af8] = '\0';
                pcVar42[0x11af9] = '\0';
                pcVar42[0x11afc] = '\0';
                pcVar42[0x11afd] = '\0';
                pcVar42[0x11afe] = '\0';
                pcVar42[0x11aff] = '\0';
                pcVar42[0x11b00] = '\0';
                pcVar42[0x11b01] = '\0';
                pcVar42[0x11b02] = '\0';
                pcVar42[0x11b03] = '\0';
                pcVar42[0x11b04] = '\0';
                bVar8 = pcVar42[0x11a9c];
                pcVar42[0x11ac0] = bVar8;
                if (bVar8 == 10) {
                  if (bVar23 == 0) {
                    fVar62 = 0.0;
                  }
                  else {
                    uVar40 = FUN_18033e8f0(pcVar42,0);
                    fVar62 = (float)(uVar40 % 0x7d1 + 1000);
                  }
                  *(float *)(pcVar42 + 0x11b00) = fVar62;
                  bVar23 = 10;
                  uStack_1d8 = CONCAT44(uStack_1d8._4_4_,(undefined4)uStack_1d8);
                }
                else {
                  bVar59 = bVar23 == 0;
                  bVar23 = bVar8;
                  uStack_1d8 = (ulonglong)auVar191._9_7_;
                  if (bVar59 && bVar8 == 1) {
                    pcVar42[0x11a88] = '\0';
                    pcVar42[0x11a89] = '\0';
                    pcVar42[0x11a8a] = -6;
                    pcVar42[0x11a8b] = 'D';
                    bVar23 = 1;
                    uStack_1d8 = (ulonglong)auVar191._9_7_;
                  }
                }
              }
              if (((9 < *(int *)(pcVar42 + 0x24) - 0x7fU) && ((byte)pcVar42[0x20] < 10)) &&
                 (((0x20cU >> ((byte)pcVar42[0x20] & 0x1f) & 1) != 0 &&
                  ((bVar23 < 0xb && ((0x50eU >> (bVar23 & 0x1f) & 1) != 0)))))) {
                cVar22 = FUN_18033e490(param_1,pcVar42);
                if (cVar22 != '\0') goto LAB_1803293c9;
                bVar23 = pcVar42[0x11a9c];
              }
              *(float *)(pcVar42 + 0x11a88) = auVar187._0_4_ + *(float *)(pcVar42 + 0x11a88);
              switch(bVar23) {
              case 1:
                if (*(int *)(pcVar42 + 0x24) - 0x7fU < 10) {
                  FUN_18033e960();
                }
                else {
                  cVar22 = FUN_18033f410(param_1,pcVar42);
                  if (cVar22 == '\0') {
                    cVar22 = FUN_18033e490(param_1,pcVar42);
                    if ((cVar22 == '\0') && (2000.0 < *(float *)(pcVar42 + 0x11a88))) {
                      pcVar42[0x11a88] = '\0';
                      pcVar42[0x11a89] = '\0';
                      pcVar42[0x11a8a] = '\0';
                      pcVar42[0x11a8b] = '\0';
                      iVar29 = rand();
                      fVar62 = ((float)iVar29 * 6.2831855) / 32767.0;
                      auVar193 = ZEXT464((uint)fVar62);
                      auVar96._0_4_ = sinf(fVar62);
                      auVar96._4_4_ = extraout_XMM0_Db;
                      auVar96._8_56_ = extraout_var_06;
                      auVar192 = ZEXT1664(auVar96._0_16_);
                      auVar97._0_4_ = cosf(auVar193._0_4_);
                      auVar97._4_4_ = extraout_XMM0_Db_00;
                      auVar97._8_56_ = extraout_var_07;
                      auVar171 = vinsertps_avx(auVar97._0_16_,auVar192._0_16_,0x10);
                      auVar74._0_4_ = auVar171._0_4_ * 30.0;
                      auVar74._4_4_ = auVar171._4_4_ * 30.0;
                      auVar74._8_4_ = auVar171._8_4_ * 30.0;
                      auVar74._12_4_ = auVar171._12_4_ * 30.0;
                      uVar58 = vmovlps_avx(auVar74);
                      *(undefined8 *)(pcVar42 + 0x74) = uVar58;
                      pcVar42[0x7c] = '\0';
                      pcVar42[0x7d] = '\0';
                      pcVar42[0x7e] = '\0';
                      pcVar42[0x7f] = '\0';
                      pcVar42[0x98] = pcVar42[0x98] & 0xdf;
                    }
                  }
                }
                break;
              case 2:
                pcVar42[0x98] = pcVar42[0x98] & 0xdf;
                cVar22 = FUN_18033e490(param_1,pcVar42);
                if (cVar22 == '\0') {
                  local_1e8 = auVar191._0_4_;
                  uStack_1e4 = auVar191._4_4_;
                  uStack_1e0 = auVar191._8_4_;
                  uStack_1dc = auVar191._12_4_;
                  uStack_1d8._0_4_ = 0;
                  uStack_1d8._4_4_ = 0;
                  uVar26 = 0x8b;
                  if (*(int *)(pcVar42 + 0x24) == 0x62) {
                    uVar26 = 0xc000;
                  }
                  in_stack_fffffffffffffda0 = pcVar42 + 0x80;
                  in_stack_fffffffffffffda8 = (char *)&local_1e8;
                  in_stack_fffffffffffffd98 =
                       (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd98 >> 0x20),uVar26);
                  cVar22 = FUN_18034a920(param_1,*(undefined4 *)(pcVar42 + 0x11aac),
                                         *(undefined4 *)(pcVar42 + 0x11ab0),
                                         *(undefined2 *)(pcVar42 + 0xe),in_stack_fffffffffffffd98,
                                         in_stack_fffffffffffffda0,in_stack_fffffffffffffda8);
                  goto LAB_18032acfe;
                }
                break;
              case 3:
                uStack_1e0 = *(undefined4 *)(pcVar42 + 0x11aa8);
                local_1e8 = (float)*(undefined8 *)(pcVar42 + 0x11aa0);
                uStack_1e4 = (undefined4)((ulonglong)*(undefined8 *)(pcVar42 + 0x11aa0) >> 0x20);
                lVar49 = FUN_180345d80(param_1,&local_1e8);
                if (lVar49 != 0) {
                  FUN_180340f60(param_1,pcVar42);
                }
                break;
              case 4:
                cVar22 = FUN_1803461f0(pcVar42,pcVar55);
                if (cVar22 == '\0') {
                  pcVar42[0x74] = '\0';
                  pcVar42[0x75] = '\0';
                  pcVar42[0x76] = '\0';
                  pcVar42[0x77] = '\0';
                  pcVar42[0x78] = '\0';
                  pcVar42[0x79] = '\0';
                  pcVar42[0x7a] = '\0';
                  pcVar42[0x7b] = '\0';
                  pcVar42[0x7c] = '\0';
                  pcVar42[0x7d] = '\0';
                  pcVar42[0x7e] = '\0';
                  pcVar42[0x7f] = '\0';
                  pcVar42[0x58] = '\0';
                  pcVar42[0x59] = '\0';
                  pcVar42[0x5a] = '\0';
                  pcVar42[0x5b] = '\0';
                  pcVar42[0x5c] = '\0';
                  pcVar42[0x5d] = '\0';
                  pcVar42[0x5e] = '\0';
                  pcVar42[0x5f] = '\0';
                  pcVar42[0x98] = pcVar42[0x98] & 0xdf;
                  goto switchD_18032a944_default;
                }
                if (bVar60) break;
                uVar26 = FUN_180136da0(pcVar42);
                uVar27 = FUN_180137b10(pcVar42);
                cVar22 = FUN_180346250(uVar27);
                if (cVar22 == '\0') {
                  cVar22 = FUN_180138fe0(pcVar42);
                  fVar62 = *(float *)(pcVar42 + 0xd8);
                  if (cVar22 == '\0') {
                    bVar60 = true;
                    if (fVar62 <= 0.9) goto LAB_18032a9fc;
                  }
                  else {
                    fVar61 = (float)FUN_180138b00(pcVar42,uVar27);
                    if (fVar62 <= fVar61) goto LAB_18032a9e3;
                  }
LAB_18032a9f7:
                  bVar60 = false;
                  uVar26 = uVar27;
                }
                else {
LAB_18032a9e3:
                  bVar60 = true;
                  if (0.9 < *(float *)(pcVar42 + 0xd8)) goto LAB_18032a9f7;
                }
LAB_18032a9fc:
                if ((*(float *)(pcVar42 + 0x121cc) != auVar201._0_4_) ||
                   (NAN(*(float *)(pcVar42 + 0x121cc)) || NAN(auVar201._0_4_))) {
                  bVar59 = true;
                  uVar27 = uVar26;
                }
                else {
                  if (*(int *)(pcVar42 + 0x24) == 0xb8) {
LAB_18032aa28:
                    uVar46 = 0;
                  }
                  else if ((byte)(pcVar42[0x21] - 1U) < 4) {
                    uVar46 = 0x15007300500037 >> ((pcVar42[0x21] - 1U & 3) << 4);
                  }
                  else {
                    uVar40 = FUN_1801390b0();
                    uVar46 = (ulonglong)uVar40;
                    if ((uVar40 & 0xffff) == 0xb4) goto LAB_18032aa28;
                  }
                  cVar22 = pcVar42[0x20];
                  uVar45 = uVar46 & 0xffff;
                  uVar57 = uVar45;
                  if (cVar22 == '\x04') {
                    uVar57 = 0;
                  }
                  if ((int)uVar45 != 0xaa) {
                    uVar57 = uVar45;
                  }
                  iVar29 = (int)uVar57;
                  if (cVar22 == '\x01') {
                    if ((iVar29 - 0x82U < 0x27) &&
                       ((0x4080000001U >> ((ulonglong)(iVar29 - 0x82U) & 0x3f) & 1) != 0)) {
LAB_18032b09d:
                      fVar62 = *(float *)(pcVar42 + 0xd4);
                      fVar61 = (float)FUN_180346280(pcVar42);
                      uVar57 = uVar46 & 0xffffffff;
                      if (auVar196._0_4_ * fVar61 < fVar62) goto LAB_18032b0b9;
                    }
                    else {
                      uVar27 = 0;
                      if ((iVar29 == 0) || (iVar29 == 0x50)) goto LAB_18032b0e2;
                    }
LAB_18032b0c3:
                    uVar27 = (undefined4)uVar57;
                    cVar22 = FUN_1803462e0(pcVar42);
                    if (cVar22 != '\0') {
                      cVar22 = FUN_1803463a0(uVar57);
                      if (cVar22 == '\0') {
                        uVar27 = 0;
                      }
                    }
                  }
                  else {
                    if ((cVar22 != '\t') || ((short)uVar57 != 0x50)) {
                      if ((0x26 < iVar29 - 0x82U) ||
                         ((0x4080000001U >> ((ulonglong)(iVar29 - 0x82U) & 0x3f) & 1) == 0)) {
                        uVar27 = 0;
                        if (iVar29 != 0) goto LAB_18032b0c3;
                        goto LAB_18032b0e2;
                      }
                      goto LAB_18032b09d;
                    }
LAB_18032b0b9:
                    uVar27 = 0;
                  }
LAB_18032b0e2:
                  bVar59 = (short)uVar27 == 0;
                  if (bVar59) {
                    uVar27 = uVar26;
                  }
                }
                cVar22 = FUN_1803463a0(uVar27);
                fVar61 = (float)FUN_1803463d0(uVar27,pcVar42 + 0x80);
                fVar62 = *(float *)(pcVar55 + 0x80);
                auVar190 = ZEXT1664(auVar190._0_16_);
                if (cVar22 == '\0') {
                  auVar190 = ZEXT464(0x3fc00000);
                }
                *(undefined4 *)(pcVar42 + 0x114) = *(undefined4 *)(pcVar55 + 0xc);
                *(undefined8 *)(pcVar42 + 0x10c) = *(undefined8 *)(pcVar55 + 4);
                lVar49 = *(longlong *)(pcVar55 + 0x50);
                fVar62 = auVar196._0_4_ * fVar62;
                auVar171 = vpsubq_avx(*(undefined1 (*) [16])(pcVar55 + 0x40),
                                      *(undefined1 (*) [16])(pcVar42 + 0x40));
                auVar146._0_4_ = (float)auVar171._8_8_;
                auVar146._4_12_ = in_ZMM4._4_12_;
                auVar116._0_4_ = (float)auVar171._0_8_;
                auVar116._4_12_ = in_ZMM4._4_12_;
                auVar171 = vinsertps_avx(auVar116,auVar146,0x10);
                auVar117._0_4_ = auVar171._0_4_ * 2.3283064e-10;
                auVar117._4_4_ = auVar171._4_4_ * 2.3283064e-10;
                auVar117._8_4_ = auVar171._8_4_ * 2.3283064e-10;
                auVar117._12_4_ = auVar171._12_4_ * 2.3283064e-10;
                uVar58 = vmovlps_avx(auVar117);
                *(undefined8 *)(pcVar42 + 0xb4) = uVar58;
                *(float *)(pcVar42 + 0xbc) =
                     (float)(lVar49 - *(longlong *)(pcVar42 + 0x50)) * 2.3283064e-10;
                bVar23 = FUN_180346250(*(undefined2 *)(pcVar42 + 0xa8));
                fVar63 = auVar190._0_4_;
                bVar23 = *(short *)(pcVar42 + 0xa8) == 8 | bVar23;
                if (bVar23 == 1) {
                  if (*(float *)(pcVar42 + 0xd8) <= auVar201._0_4_) {
                    pcVar42[0xa8] = '\0';
                    pcVar42[0xa9] = '\0';
                    pcVar42[0xc0] = '\0';
                    pcVar42[0xc1] = '\0';
                    pcVar42[0xc2] = '\0';
                    pcVar42[0xc3] = '\0';
                    pcVar42[0xe0] = '\0';
                    pcVar42[0xe1] = '\0';
                    pcVar42[0xe2] = '\0';
                    pcVar42[0xe3] = '\0';
                  }
                  else if (auVar201._0_4_ < *(float *)(pcVar42 + 0xe0)) {
                    if (*(float *)(pcVar42 + 0xe0) < *(float *)(pcVar42 + 0xd8) + -0.001) {
                      fVar64 = *(float *)(pcVar42 + 0xc0);
                      fVar65 = (float)FUN_180138910();
                      fVar63 = auVar190._0_4_;
                      auVar195 = ZEXT464(0x40400000);
                      if (fVar64 <= fVar65 + 2500.0) goto LAB_18032b245;
                    }
                    FUN_180138670(pcVar42);
                    fVar63 = auVar190._0_4_;
                  }
                }
LAB_18032b245:
                fVar62 = fVar62 + fVar63 * fVar61;
                auVar193 = ZEXT464((uint)fVar62);
                pcVar47 = pcVar55 + 0x40;
                cVar22 = FUN_180346090(param_1,pauVar44,pcVar47,fVar62);
                if (cVar22 == '\0') {
                  local_1e8 = (float)*(undefined8 *)pcVar47;
                  uStack_1e4 = (undefined4)((ulonglong)*(undefined8 *)pcVar47 >> 0x20);
                  uStack_1e0 = (undefined4)*(undefined8 *)(pcVar55 + 0x48);
                  uStack_1dc = (undefined4)((ulonglong)*(undefined8 *)(pcVar55 + 0x48) >> 0x20);
                  uStack_1d8 = *(longlong *)(pcVar55 + 0x50) -
                               (longlong)
                               ((auVar196._0_4_ * *(float *)(pcVar55 + 0x88) + -0.01) *
                               4.2949673e+09);
                  in_stack_fffffffffffffda0 =
                       (char *)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffda0 >> 8),
                                        (char)((*(uint *)(pcVar55 + 0x98) & 4) >> 2));
                  in_stack_fffffffffffffd98 =
                       (char *)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffd98 >> 8),1);
                  FUN_1803409a0(param_1,pcVar42,&local_1e8,1,in_stack_fffffffffffffd98,
                                in_stack_fffffffffffffda0);
                  auVar190 = ZEXT1664(auVar200._0_16_);
                }
                else {
                  auVar190 = ZEXT1664(auVar200._0_16_);
                  if (bVar59 || bVar23 != 0) {
LAB_18032b333:
                    if (bVar60 || bVar23 != 0) {
LAB_18032b371:
                      uVar58 = auVar193._0_8_;
                      if (bVar23 == 0) {
                        FUN_180136aa0(pcVar42,0);
                        uVar58 = auVar193._0_8_;
                      }
                    }
                    else {
                      if (*(short *)(pcVar42 + 0xa8) != 0) {
                        auVar192 = ZEXT464(*(uint *)(pcVar42 + 0xc0));
                        fVar62 = (float)FUN_180138720();
                        if (auVar192._0_4_ <= fVar62) goto LAB_18032b371;
                      }
                      FUN_1801374c0(pcVar42);
                      uVar58 = auVar193._0_8_;
                    }
                    cVar22 = FUN_180345cc0(pauVar44,pcVar47,uVar58);
                    if (cVar22 != '\0') goto LAB_18032af5b;
                    local_1e8 = (float)*(undefined8 *)pcVar47;
                    uStack_1e4 = (undefined4)((ulonglong)*(undefined8 *)pcVar47 >> 0x20);
                    uStack_1e0 = (undefined4)*(undefined8 *)(pcVar55 + 0x48);
                    uStack_1dc = (undefined4)((ulonglong)*(undefined8 *)(pcVar55 + 0x48) >> 0x20);
                    uStack_1d8 = *(longlong *)(pcVar55 + 0x50) -
                                 (longlong)
                                 ((auVar196._0_4_ * *(float *)(pcVar55 + 0x88) + -0.01) *
                                 4.2949673e+09);
                    in_stack_fffffffffffffda0 =
                         (char *)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffda0 >> 8),
                                          (char)((*(uint *)(pcVar55 + 0x98) & 4) >> 2));
                    uVar203 = (undefined7)((ulonglong)in_stack_fffffffffffffd98 >> 8);
                    goto LAB_18032afca;
                  }
                  if (*(short *)(pcVar42 + 0xa8) != 0) {
                    auVar192 = ZEXT464(*(uint *)(pcVar42 + 0xc0));
                    fVar62 = (float)FUN_180138720();
                    if (auVar192._0_4_ <= fVar62) goto LAB_18032b333;
                  }
                  FUN_180137d70(pcVar42,0);
                }
                break;
              case 5:
                local_150 = *(float *)(pcVar42 + 0x11aa8);
                local_158 = *(PVOID *)(pcVar42 + 0x11aa0);
                lVar49 = FUN_180345d80(param_1,&local_158);
                if (lVar49 != 0) {
                  auVar193 = ZEXT464(*(uint *)(pcVar42 + 0x88));
                  auVar192 = ZEXT464(*(uint *)(lVar49 + 0x88));
                  local_1e8 = (float)*(undefined8 *)(lVar49 + 0x40);
                  uStack_1e4 = (undefined4)((ulonglong)*(undefined8 *)(lVar49 + 0x40) >> 0x20);
                  uStack_1e0 = (undefined4)*(undefined8 *)(lVar49 + 0x48);
                  uStack_1dc = (undefined4)((ulonglong)*(undefined8 *)(lVar49 + 0x48) >> 0x20);
                  local_188 = *(ulonglong *)(pcVar42 + 0x40);
                  uStack_180 = *(ulonglong *)(pcVar42 + 0x48);
                  cVar22 = FUN_180346460(&local_188,&local_1e8,
                                         auVar196._0_4_ * *(float *)(lVar49 + 0x80) +
                                         *(float *)(pcVar42 + 0x80) * 1.5);
                  if (cVar22 == '\0') {
                    bVar60 = false;
                  }
                  else {
                    bVar60 = ABS((float)*(ulonglong *)(pcVar42 + 0x50) * 2.3283064e-10 -
                                 (float)*(ulonglong *)(lVar49 + 0x50) * 2.3283064e-10) <=
                             auVar190._0_4_ + auVar196._0_4_ * (auVar192._0_4_ + auVar193._0_4_);
                  }
                  *(undefined4 *)(pcVar42 + 0x114) = *(undefined4 *)(lVar49 + 0xc);
                  *(undefined8 *)(pcVar42 + 0x10c) = *(undefined8 *)(lVar49 + 4);
                  lVar41 = *(longlong *)(lVar49 + 0x50);
                  auVar171 = vpsubq_avx(*(undefined1 (*) [16])(lVar49 + 0x40),
                                        *(undefined1 (*) [16])(pcVar42 + 0x40));
                  auVar145._0_4_ = (float)auVar171._8_8_;
                  auVar145._4_12_ = in_ZMM4._4_12_;
                  auVar114._0_4_ = (float)auVar171._0_8_;
                  auVar114._4_12_ = in_ZMM4._4_12_;
                  auVar171 = vinsertps_avx(auVar114,auVar145,0x10);
                  auVar115._0_4_ = auVar171._0_4_ * 2.3283064e-10;
                  auVar115._4_4_ = auVar171._4_4_ * 2.3283064e-10;
                  auVar115._8_4_ = auVar171._8_4_ * 2.3283064e-10;
                  auVar115._12_4_ = auVar171._12_4_ * 2.3283064e-10;
                  uVar58 = vmovlps_avx(auVar115);
                  *(undefined8 *)(pcVar42 + 0xb4) = uVar58;
                  *(float *)(pcVar42 + 0xbc) =
                       (float)(longlong)(lVar41 - *(ulonglong *)(pcVar42 + 0x50)) * 2.3283064e-10;
                  if (bVar60) {
                    if (*(short *)(pcVar42 + 0xa8) == 0) {
LAB_18032af4f:
                      FUN_180136aa0(pcVar42,0x7e);
                    }
                    else {
                      auVar193 = ZEXT464(*(uint *)(pcVar42 + 0xc0));
                      fVar62 = (float)FUN_180138720(pcVar42);
                      if (fVar62 < auVar193._0_4_) goto LAB_18032af4f;
                    }
LAB_18032af5b:
                    pcVar42[0x74] = '\0';
                    pcVar42[0x75] = '\0';
                    pcVar42[0x76] = '\0';
                    pcVar42[0x77] = '\0';
                    pcVar42[0x78] = '\0';
                    pcVar42[0x79] = '\0';
                    pcVar42[0x7a] = '\0';
                    pcVar42[0x7b] = '\0';
                    pcVar42[0x7c] = '\0';
                    pcVar42[0x7d] = '\0';
                    pcVar42[0x7e] = '\0';
                    pcVar42[0x7f] = '\0';
                  }
                  else {
                    local_1e8 = (float)*(undefined8 *)(lVar49 + 0x40);
                    uStack_1e4 = (undefined4)((ulonglong)*(undefined8 *)(lVar49 + 0x40) >> 0x20);
                    uStack_1e0 = (undefined4)*(undefined8 *)(lVar49 + 0x48);
                    uStack_1dc = (undefined4)((ulonglong)*(undefined8 *)(lVar49 + 0x48) >> 0x20);
                    uStack_1d8 = *(longlong *)(lVar49 + 0x50) -
                                 (longlong)
                                 ((auVar196._0_4_ * *(float *)(lVar49 + 0x88) + -0.01) *
                                 4.2949673e+09);
                    in_stack_fffffffffffffda0 =
                         (char *)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffda0 >> 8),
                                          (char)((*(uint *)(lVar49 + 0x98) & 4) >> 2));
                    uVar203 = (undefined7)((ulonglong)in_stack_fffffffffffffd98 >> 8);
LAB_18032afca:
                    in_stack_fffffffffffffd98 = (char *)CONCAT71(uVar203,1);
                    FUN_1803409a0(param_1,pcVar42,&local_1e8,1,in_stack_fffffffffffffd98,
                                  in_stack_fffffffffffffda0);
                  }
                }
                break;
              case 6:
                pcVar42[0x74] = '\0';
                pcVar42[0x75] = '\0';
                pcVar42[0x76] = '\0';
                pcVar42[0x77] = '\0';
                pcVar42[0x78] = '\0';
                pcVar42[0x79] = '\0';
                pcVar42[0x7a] = '\0';
                pcVar42[0x7b] = '\0';
                pcVar42[0x7c] = '\0';
                pcVar42[0x7d] = '\0';
                pcVar42[0x7e] = '\0';
                pcVar42[0x7f] = '\0';
                pcVar42[0xa8] = -0x5c;
                pcVar42[0xa9] = '\0';
              default:
switchD_18032a944_default:
                FUN_180312400(pcVar42 + 0x960);
                break;
              case 7:
                uStack_1e0 = *(undefined4 *)(pcVar42 + 0x11aa8);
                local_1e8 = (float)*(undefined8 *)(pcVar42 + 0x11aa0);
                uStack_1e4 = (undefined4)((ulonglong)*(undefined8 *)(pcVar42 + 0x11aa0) >> 0x20);
                lVar49 = FUN_180345d80(param_1,&local_1e8);
                if (lVar49 != 0) {
                  FUN_180341190(param_1,pcVar42);
                }
                break;
              case 8:
                pcVar42[0x98] = pcVar42[0x98] & 0xdf;
                local_1e8 = auVar191._0_4_;
                uStack_1e4 = auVar191._4_4_;
                uStack_1e0 = auVar191._8_4_;
                uStack_1dc = auVar191._12_4_;
                uStack_1d8._0_4_ = 0;
                uStack_1d8._4_4_ = 0;
                uVar40 = (*(ushort *)(pcVar42 + 0xe) ^ 0x3d) * 9;
                uVar40 = (uVar40 >> 4 ^ uVar40) * 0x27d4eb2d;
                uVar51 = *(int *)(pcVar42 + 8) * 0x27d4eb2f + *(int *)(pcVar42 + 4) * 0x165667b1;
                uVar51 = (uVar51 >> 0xd ^ uVar51) * 0x4bf19f61;
                in_stack_fffffffffffffda8 = pcVar42 + 0x80;
                in_stack_fffffffffffffdb0 = &local_1e8;
                in_stack_fffffffffffffda0 =
                     (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffda0 >> 0x20),
                                      *(undefined4 *)(pcVar42 + 0x121dc));
                in_stack_fffffffffffffd98 =
                     (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd98 >> 0x20),
                                      (uVar51 >> 0x10 ^ uVar51) + (uVar40 >> 0xf ^ uVar40));
                cVar22 = FUN_18034ba40(param_1,lVar35,*(undefined4 *)(pcVar42 + 0x11aac),
                                       *(undefined4 *)(pcVar42 + 0x11ab0),in_stack_fffffffffffffd98,
                                       in_stack_fffffffffffffda0,in_stack_fffffffffffffda8,
                                       in_stack_fffffffffffffdb0);
LAB_18032acfe:
                if (cVar22 == '\0') goto LAB_1803293ae;
                cVar22 = FUN_1803408a0(pcVar42,&local_1e8);
                if (cVar22 == '\0') {
                  local_178 = CONCAT44(uStack_1d8._4_4_,(undefined4)uStack_1d8) -
                              (longlong)
                              ((auVar196._0_4_ * *(float *)(pcVar42 + 0x88) + -0.01) * 4.2949673e+09
                              );
                  local_188 = CONCAT44(uStack_1e4,local_1e8);
                  uStack_180 = CONCAT44(uStack_1dc,uStack_1e0);
                  in_stack_fffffffffffffda0 =
                       (char *)((ulonglong)in_stack_fffffffffffffda0 & 0xffffffffffffff00);
                  in_stack_fffffffffffffd98 =
                       (char *)((ulonglong)in_stack_fffffffffffffd98 & 0xffffffffffffff00);
                  uStack_1d8 = local_178;
                  FUN_1803409a0(param_1,pcVar42,&local_188,0,in_stack_fffffffffffffd98,
                                in_stack_fffffffffffffda0);
                }
                break;
              case 9:
              case 0xc:
                pcVar42[0x58] = '\0';
                pcVar42[0x59] = '\0';
                pcVar42[0x5a] = '\0';
                pcVar42[0x5b] = '\0';
                pcVar42[0x5c] = '\0';
                pcVar42[0x5d] = '\0';
                pcVar42[0x5e] = '\0';
                pcVar42[0x5f] = '\0';
                pcVar42[0x74] = '\0';
                pcVar42[0x75] = '\0';
                pcVar42[0x76] = '\0';
                pcVar42[0x77] = '\0';
                pcVar42[0x78] = '\0';
                pcVar42[0x79] = '\0';
                pcVar42[0x7a] = '\0';
                pcVar42[0x7b] = '\0';
                pcVar42[0x98] = pcVar42[0x98] & 0xdf;
              case 0:
                FUN_18033e490(param_1,pcVar42);
                break;
              case 10:
                FUN_18033f5e0(param_1,pcVar42);
                break;
              case 0xb:
                FUN_180341680(param_1,pcVar42);
              }
            }
          }
          else {
            pcVar42[0xa8] = '\0';
            pcVar42[0xa9] = '\0';
            pcVar42[0x58] = '\0';
            pcVar42[0x59] = '\0';
            pcVar42[0x5a] = '\0';
            pcVar42[0x5b] = '\0';
            pcVar42[0x5c] = '\0';
            pcVar42[0x5d] = '\0';
            pcVar42[0x5e] = '\0';
            pcVar42[0x5f] = '\0';
            pcVar42[0x74] = '\0';
            pcVar42[0x75] = '\0';
            pcVar42[0x76] = '\0';
            pcVar42[0x77] = '\0';
            pcVar42[0x78] = '\0';
            pcVar42[0x79] = '\0';
            pcVar42[0x7a] = '\0';
            pcVar42[0x7b] = '\0';
          }
        }
LAB_1803293c9:
        if (pcVar42[0x11a98] == '\x01') {
          auVar171 = vminss_avx(ZEXT416((uint)(auVar187._0_4_ + *(float *)(pcVar42 + 0x11a94))),
                                SUB6416(ZEXT464(0x447a0000),0));
          *(float *)(pcVar42 + 0x11a94) = auVar171._0_4_;
          if (1000.0 <= auVar171._0_4_) {
            pcVar42[0x9b] = pcVar42[0x9b] | 0x20;
          }
        }
        else {
          pcVar42[0x11a94] = '\0';
          pcVar42[0x11a95] = '\0';
          pcVar42[0x11a96] = '\0';
          pcVar42[0x11a97] = '\0';
          pcVar42[0x9b] = pcVar42[0x9b] & 0xdf;
        }
        if (*(short *)(pcVar42 + 0xa8) == 0x82) {
          fVar62 = *(float *)(pcVar42 + 0xc0);
          uVar40 = *(uint *)(pcVar42 + 0x98);
          in_stack_fffffffffffffdb8 = *(uint *)(pcVar42 + 0x9c);
          uVar26 = *(undefined4 *)(pcVar42 + 0x38);
          in_stack_fffffffffffffda8 = pcVar42 + 0x119c0;
          in_stack_fffffffffffffda0 = pcVar42 + 0x740;
          uVar27 = *(undefined4 *)(pcVar42 + 0x24);
          cVar22 = pcVar42[0x22];
          cVar24 = pcVar42[0x20];
          cVar9 = pcVar42[0x21];
          uVar204 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20),uVar26);
          uVar58 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffd98 >> 0x20),uVar27);
          auVar93._0_8_ =
               FUN_1800dca70(0x82,cVar24,cVar9,cVar22,uVar58,in_stack_fffffffffffffda0,
                             in_stack_fffffffffffffda8,uVar204,in_stack_fffffffffffffdb8);
          auVar93._8_56_ = extraout_var_01;
          auVar193 = ZEXT1664(auVar93._0_16_);
          uVar204 = CONCAT44((int)((ulonglong)uVar204 >> 0x20),uVar26);
          uVar58 = CONCAT44((int)((ulonglong)uVar58 >> 0x20),uVar27);
          auVar94._0_8_ =
               FUN_1800dce60(0x82,cVar24,cVar9,cVar22,uVar58,in_stack_fffffffffffffda0,
                             in_stack_fffffffffffffda8,uVar204,in_stack_fffffffffffffdb8);
          auVar94._8_56_ = extraout_var_02;
          auVar192 = ZEXT1664(auVar94._0_16_);
          in_stack_fffffffffffffdb0 =
               (undefined4 *)CONCAT44((int)((ulonglong)uVar204 >> 0x20),uVar26);
          in_stack_fffffffffffffd98 = (char *)CONCAT44((int)((ulonglong)uVar58 >> 0x20),uVar27);
          fVar63 = (float)FUN_1800dd140(0x82,cVar24,cVar9,cVar22,in_stack_fffffffffffffd98,
                                        in_stack_fffffffffffffda0,in_stack_fffffffffffffda8,
                                        in_stack_fffffffffffffdb0,in_stack_fffffffffffffdb8);
          fVar61 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar40 & 0x40100000) == 0) * 4);
          if ((uVar40 & 0x8000000) != 0) {
            fVar61 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar40 & 0x40100000) == 0) * 4) * 0.6;
          }
          auVar190 = ZEXT1664(auVar200._0_16_);
          if (fVar62 < (auVar192._0_4_ + auVar193._0_4_ + fVar63) / fVar61) {
            pcVar42[0x74] = '\0';
            pcVar42[0x75] = '\0';
            pcVar42[0x76] = '\0';
            pcVar42[0x77] = '\0';
            pcVar42[0x78] = '\0';
            pcVar42[0x79] = '\0';
            pcVar42[0x7a] = '\0';
            pcVar42[0x7b] = '\0';
            pcVar42[0x7c] = '\0';
            pcVar42[0x7d] = '\0';
            pcVar42[0x7e] = '\0';
            pcVar42[0x7f] = '\0';
            pcVar42[0x58] = '\0';
            pcVar42[0x59] = '\0';
            pcVar42[0x5a] = '\0';
            pcVar42[0x5b] = '\0';
            pcVar42[0x5c] = '\0';
            pcVar42[0x5d] = '\0';
            pcVar42[0x5e] = '\0';
            pcVar42[0x5f] = '\0';
            pcVar42[0x98] = pcVar42[0x98] & 0xdf;
            FUN_180312400(pcVar42 + 0x960);
          }
        }
        FUN_18032f470(pcVar42,auVar187._0_8_);
        FUN_18032f7d0(param_1,pcVar42,auVar187._0_8_);
      }
    }
LAB_180329020:
    pcVar42 = (char *)(param_1 + 0x121e0 + lVar54);
    lVar54 = lVar54 + 0x121e0;
    lVar43 = lVar43 + 0x121e0;
  } while (lVar54 != 0x256040);
  local_110 = (double)auVar187._0_4_;
  local_118 = local_110 * -0.05000000074505806;
  local_160 = local_110 * -0.0020000000949949026;
  local_128._0_8_ = local_110 * -0.004999999888241291;
  fStack_130 = auVar187._0_4_ * 0.001;
  fVar62 = fStack_130 * 48.0;
  pauVar44 = (undefined1 (*) [16])(param_1 + 0x25eef0);
  auVar200 = ZEXT464((uint)fStack_130);
  local_138 = (undefined1 (*) [16])CONCAT44(fStack_130,fStack_130);
  local_f8 = ZEXT416((uint)fVar62);
  local_108._4_4_ = fVar62;
  local_108._0_4_ = fVar62;
  fStack_100 = fVar62;
  fStack_fc = fVar62;
  lVar35 = 0x260;
  lVar43 = 0;
  auVar190 = ZEXT1264(ZEXT812(0));
  auVar191 = ZEXT464(0x459c4000);
  auVar201 = ZEXT464(0x3f800000);
  local_1ac = fStack_130 * -30.0 * 0.25;
  pcVar42 = pcVar1;
  fStack_12c = fStack_130;
  do {
    if (((*pcVar42 == '\x01') && (pcVar42[0x11b30] == '\x01')) && ((pcVar42[0x9a] & 1U) == 0)) {
      auVar187 = ZEXT1664(auVar187._0_16_);
      auVar190 = ZEXT1664(auVar190._0_16_);
      auVar191 = ZEXT1664(auVar191._0_16_);
      auVar195 = ZEXT1664(auVar195._0_16_);
      auVar196 = ZEXT1664(auVar196._0_16_);
      auVar200 = ZEXT1664(auVar200._0_16_);
      auVar201 = ZEXT1664(auVar201._0_16_);
      FUN_180336aa0(param_1,pcVar42);
      local_168 = (undefined1 (*) [12])(pcVar42 + 4);
      pcVar55 = pcVar42 + 0x740;
      local_1a8 = SUB82(pcVar55,0);
      uStack_1a6 = (undefined2)((ulonglong)pcVar55 >> 0x10);
      uStack_1a4 = (undefined4)((ulonglong)pcVar55 >> 0x20);
      lVar54 = 0;
      do {
        fVar62 = *(float *)(pcVar42 + (lVar54 * 0xc + 0x32) * 8);
        auVar171 = ZEXT416((uint)fVar62);
        if (auVar190._0_4_ <= fVar62) {
          pcVar55 = pcVar42 + (lVar54 * 0xc + 0x27) * 8;
          fVar63 = fVar62 + auVar187._0_4_;
          *(float *)(pcVar55 + 0x58) = fVar63;
          cVar22 = *pcVar55;
          auVar71 = auVar191._0_16_;
          fVar61 = auVar191._0_4_;
          if (cVar22 == '\x06') {
            fVar61 = *(float *)(&DAT_18050e2a0 +
                               (ulonglong)((*(int *)(pcVar55 + 0x50) - 0x8eU & 0xffdf) == 0) * 4);
          }
          auVar68 = ZEXT416((uint)fVar62);
          auVar67 = auVar187._0_16_;
          auVar104 = auVar190._0_16_;
          auVar69 = auVar196._0_16_;
          auVar105 = auVar200._0_16_;
          auVar106 = auVar201._0_16_;
          if (fVar61 < fVar63) {
            if (1 < (byte)(cVar22 - 5U)) {
              uVar46 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20),
                                *(undefined4 *)(pcVar42 + 0x9c));
              auVar187 = ZEXT1664(auVar67);
              auVar190 = ZEXT1664(auVar104);
              auVar191 = ZEXT1664(auVar71);
              auVar195 = ZEXT1664(auVar195._0_16_);
              auVar196 = ZEXT1664(auVar69);
              auVar200 = ZEXT1664(auVar105);
              auVar201 = ZEXT1664(auVar106);
              auVar202._0_8_ =
                   FUN_1800df6c0(pcVar42[0x20],pcVar42[0x21],pcVar42[0x22],
                                 *(undefined4 *)(pcVar42 + 0x24),
                                 CONCAT44(uStack_1a4,CONCAT22(uStack_1a6,local_1a8)),
                                 pcVar42 + 0x119c0,*(undefined4 *)(pcVar42 + 0x38),uVar46);
              auVar202._8_56_ = extraout_var_08;
              auVar193 = ZEXT1664(auVar202._0_16_);
              auVar202 = ZEXT1664(auVar201._0_16_);
              if ((*(uint *)(pcVar42 + 0x98) & 0x40100000) != 0) {
                auVar202 = ZEXT464(0x3f400000);
              }
              if ((*(uint *)(pcVar42 + 0x98) & 0x8000000) != 0) {
                auVar202 = ZEXT464((uint)(auVar202._0_4_ * 0.6));
              }
              pcVar42[0x9c] = '\0';
              pcVar42[0x9d] = '\0';
              pcVar42[0x9e] = '\0';
              pcVar42[0x9f] = '\0';
              in_stack_fffffffffffffd98 =
                   (char *)CONCAT44(uStack_1a4,CONCAT22(uStack_1a6,local_1a8));
              in_stack_fffffffffffffdb0 = (undefined4 *)(uVar46 & 0xffffffff00000000);
              fVar61 = (float)FUN_1800df6c0(pcVar42[0x20],pcVar42[0x21],pcVar42[0x22],
                                            *(undefined4 *)(pcVar42 + 0x24),
                                            in_stack_fffffffffffffd98,pcVar42 + 0x119c0,
                                            *(undefined4 *)(pcVar42 + 0x38),
                                            in_stack_fffffffffffffdb0);
              fVar62 = auVar201._0_4_;
              if ((*(uint *)(pcVar42 + 0x98) & 0x40100000) != 0) {
                fVar62 = 0.75;
              }
              if ((*(uint *)(pcVar42 + 0x98) & 0x8000000) != 0) {
                fVar62 = fVar62 * 0.6;
              }
              *(float *)(pcVar42 + 0xc0) =
                   ((auVar193._0_4_ * auVar202._0_4_) / (fVar61 * fVar62)) *
                   *(float *)(pcVar42 + 0xc0);
            }
LAB_18032b58a:
            pcVar55[0x58] = '\0';
            pcVar55[0x59] = '\0';
            pcVar55[0x5a] = -0x80;
            pcVar55[0x5b] = -0x41;
          }
          else if (pcVar55[0x5c] == '\0') {
            if (cVar22 == '\x06') {
              cVar22 = pcVar55[0x52];
              if (cVar22 != '\a') {
                if (cVar22 == '\x04') goto LAB_18032b593;
                if (cVar22 != '\x02') goto switchD_18032ba5f_caseD_6;
              }
              if (*(short *)(pcVar55 + 0x50) == 0xae) {
                lVar49 = 0;
                do {
                  if (((pcVar1[lVar49] == '\x01') &&
                      (auVar190._0_4_ < *(float *)(param_1 + 0x334 + lVar49))) &&
                     ((uVar40 = (uint)*(byte *)(param_1 + 0x280 + lVar49), 10 < uVar40 ||
                      ((0x580U >> (uVar40 & 0x1f) & 1) == 0)))) {
                    auVar187 = ZEXT1664(auVar187._0_16_);
                    auVar190 = ZEXT1664(auVar190._0_16_);
                    auVar191 = ZEXT1664(auVar191._0_16_);
                    auVar195 = ZEXT1664(auVar195._0_16_);
                    auVar196 = ZEXT1664(auVar196._0_16_);
                    auVar200 = ZEXT1664(auVar200._0_16_);
                    auVar201 = ZEXT1664(auVar201._0_16_);
                    cVar22 = FUN_1803281f0(pcVar42,pcVar1 + lVar49);
                    if (cVar22 != '\0') {
                      fVar61 = auVar196._0_4_ * *(float *)(param_1 + 0x2e8 + lVar49) +
                               *(float *)(pcVar55 + 0x48);
                      uVar46 = *(ulonglong *)(pcVar55 + 8);
                      uVar57 = *(ulonglong *)(param_1 + 0x2a0 + lVar49);
                      uVar45 = uVar46 - uVar57;
                      if (uVar46 < uVar57) {
                        uVar45 = uVar57 - uVar46;
                      }
                      uVar56 = (ulonglong)(fVar61 * 4.2949673e+09);
                      uVar56 = (longlong)(fVar61 * 4.2949673e+09 - 9.223372e+18) &
                               (longlong)uVar56 >> 0x3f | uVar56;
                      if (uVar45 <= uVar56) {
                        uVar45 = *(ulonglong *)(pcVar55 + 0x10);
                        uVar36 = *(ulonglong *)(param_1 + 0x2a8 + lVar49);
                        uVar50 = uVar45 - uVar36;
                        if (uVar45 < uVar36) {
                          uVar50 = uVar36 - uVar45;
                        }
                        if (uVar50 <= uVar56) {
                          uVar50 = *(ulonglong *)(pcVar55 + 0x18);
                          uVar12 = *(ulonglong *)(param_1 + 0x2b0 + lVar49);
                          uVar53 = uVar50 - uVar12;
                          if (uVar50 < uVar12) {
                            uVar53 = uVar12 - uVar50;
                          }
                          if ((uVar53 <= uVar56) &&
                             (fVar64 = (float)(longlong)(uVar57 - uVar46) * 2.3283064e-10,
                             fVar65 = (float)(longlong)(uVar36 - uVar45) * 2.3283064e-10,
                             fVar102 = (float)(longlong)(uVar12 - uVar50) * 2.3283064e-10,
                             fVar102 * fVar102 + fVar64 * fVar64 + fVar65 * fVar65 <=
                             fVar61 * fVar61)) {
                            fVar64 = (float)(longlong)(uVar46 - uVar57) * 2.3283064e-10;
                            fVar65 = (float)(longlong)(uVar45 - uVar36) * 2.3283064e-10;
                            fVar61 = fVar64 * fVar64 + fVar65 * fVar65;
                            if (0.0001 < fVar61) {
                              fVar61 = auVar201._0_4_ / SQRT(fVar61);
                              *(float *)(param_1 + 0x2c4 + lVar49) =
                                   fVar64 * fVar61 * (float)local_f8._0_4_ +
                                   *(float *)(param_1 + 0x2c4 + lVar49);
                              auVar171 = vblendps_avx(ZEXT416((uint)fVar65),_DAT_1804e1e40,0xe);
                              uVar58 = *(undefined8 *)(param_1 + 0x2c8 + lVar49);
                              auVar147._0_4_ =
                                   auVar171._0_4_ * fVar61 * (float)local_108._0_4_ + (float)uVar58;
                              auVar147._4_4_ =
                                   auVar171._4_4_ * fVar61 * (float)local_108._4_4_ +
                                   (float)((ulonglong)uVar58 >> 0x20);
                              auVar147._8_4_ = auVar171._8_4_ * fVar61 * fStack_100 + 0.0;
                              auVar147._12_4_ = auVar171._12_4_ * fVar61 * fStack_fc + 0.0;
                              uVar58 = vmovlps_avx(auVar147);
                              *(undefined8 *)(param_1 + 0x2c8 + lVar49) = uVar58;
                            }
                            if ((int)fVar62 / 0xfa != (int)fVar63 / 0xfa) {
                              uStack_1e0 = *(undefined4 *)(*local_168 + 8);
                              auVar188 = *local_168;
                              local_1e8 = (float)*(undefined8 *)*local_168;
                              uStack_1e4 = (undefined4)
                                           ((ulonglong)*(undefined8 *)*local_168 >> 0x20);
                              uVar26 = *(undefined4 *)(param_1 + 0x26c + lVar49);
                              uVar58 = *(undefined8 *)(param_1 + 0x264 + lVar49);
                              uStack_1dc = (undefined4)uVar58;
                              uStack_1d8._0_4_ = (undefined4)((ulonglong)uVar58 >> 0x20);
                              uStack_1c0 = *(undefined8 *)(param_1 + 0x2b0 + lVar49);
                              auVar171 = *(undefined1 (*) [16])(param_1 + 0x2a0 + lVar49);
                              uStack_1d0 = auVar171._0_7_;
                              uStack_1c9 = auVar171[7];
                              uStack_1c8 = auVar171._8_8_;
                              uVar46 = *(ulonglong *)(param_1 + 0x25c6d8);
                              uStack_1d8 = CONCAT44(uVar26,(undefined4)uStack_1d8);
                              if (uVar46 < 0x100) {
                                uVar37 = *(undefined2 *)(pcVar55 + 0x54);
                                uVar10 = *(undefined2 *)(pcVar55 + 0x50);
                                uVar40 = *(uint *)(pcVar55 + 0x44);
                                *(ulonglong *)(param_1 + 0x25c6d8) = uVar46 + 1;
                                auVar16._12_4_ = uStack_1dc;
                                auVar16._0_12_ = auVar188;
                                auVar16._16_4_ = (undefined4)uStack_1d8;
                                auVar16._20_4_ = uVar26;
                                auVar16._24_7_ = uStack_1d0;
                                auVar16[0x1f] = uStack_1c9;
                                auVar18._4_4_ = uVar26;
                                auVar18._0_4_ = (undefined4)uStack_1d8;
                                auVar18._8_7_ = uStack_1d0;
                                auVar18[0xf] = uStack_1c9;
                                auVar18._16_8_ = uStack_1c8;
                                auVar18._24_8_ = uStack_1c0;
                                *(undefined1 (*) [32])(local_170 + (uVar46 * 10 + 2) * 8) = auVar18;
                                *(undefined1 (*) [32])(local_170 + uVar46 * 0x50) = auVar16;
                                auVar171 = vinsertps_avx(ZEXT416((uint)fVar64),ZEXT416((uint)fVar65)
                                                         ,0x1c);
                                auVar171 = vshufps_avx(auVar171,ZEXT416(uVar40),0x14);
                                *(undefined1 (*) [16])(local_170 + (uVar46 * 10 + 6) * 8) = auVar171
                                ;
                                *(undefined4 *)(local_170 + (uVar46 * 10 + 8) * 8) = 0;
                                *(undefined1 *)(local_170 + (uVar46 * 10 + 8) * 8 + 4) = 0;
                                *(undefined2 *)(local_170 + (uVar46 * 10 + 8) * 8 + 6) = uVar10;
                                *(undefined1 *)(local_170 + (uVar46 * 10 + 9) * 8) = 2;
                                *(undefined2 *)(local_170 + (uVar46 * 10 + 9) * 8 + 2) = uVar37;
                                *(undefined1 *)(local_170 + (uVar46 * 10 + 9) * 8 + 4) = 0;
                                uStack_1d8 = CONCAT44(uVar26,(undefined4)uStack_1d8);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  lVar49 = lVar49 + 0x121e0;
                } while (lVar49 != 0x255de0);
              }
              else {
                auVar171 = vinsertps_avx(auVar68,ZEXT416((uint)fVar63),0x10);
                uVar26 = *(undefined4 *)(&DAT_18050e2b0 + (ulonglong)(cVar22 == '\a') * 4);
                auVar122._4_4_ = uVar26;
                auVar122._0_4_ = uVar26;
                auVar122._8_4_ = uVar26;
                auVar122._12_4_ = uVar26;
                auVar171 = vdivps_avx(auVar171,auVar122);
                auVar80._0_4_ = (int)auVar171._0_4_;
                auVar80._4_4_ = (int)auVar171._4_4_;
                auVar80._8_4_ = (int)auVar171._8_4_;
                auVar80._12_4_ = (int)auVar171._12_4_;
                auVar171 = vpshufd_avx(auVar80,0x55);
                auVar171 = vpcmpeqd_avx(auVar171,auVar80);
                if ((auVar171._0_4_ & 1) == 0) {
                  lVar49 = 0;
                  do {
                    if (((pcVar1[lVar49] == '\x01') &&
                        (auVar190._0_4_ < *(float *)(param_1 + 0x334 + lVar49))) &&
                       ((uVar40 = (uint)*(byte *)(param_1 + 0x280 + lVar49), 10 < uVar40 ||
                        ((0x580U >> (uVar40 & 0x1f) & 1) == 0)))) {
                      auVar187 = ZEXT1664(auVar187._0_16_);
                      auVar190 = ZEXT1664(auVar190._0_16_);
                      auVar191 = ZEXT1664(auVar191._0_16_);
                      auVar195 = ZEXT1664(auVar195._0_16_);
                      auVar196 = ZEXT1664(auVar196._0_16_);
                      auVar200 = ZEXT1664(auVar200._0_16_);
                      auVar201 = ZEXT1664(auVar201._0_16_);
                      cVar24 = FUN_1803281f0(pcVar42,pcVar1 + lVar49);
                      if ((bool)cVar24 == (cVar22 == '\a')) {
                        fVar62 = auVar196._0_4_ * *(float *)(param_1 + 0x2e8 + lVar49) +
                                 *(float *)(pcVar55 + 0x48);
                        uVar46 = *(ulonglong *)(pcVar55 + 8);
                        uVar57 = *(ulonglong *)(param_1 + 0x2a0 + lVar49);
                        uVar45 = uVar46 - uVar57;
                        if (uVar46 < uVar57) {
                          uVar45 = uVar57 - uVar46;
                        }
                        uVar56 = (ulonglong)(fVar62 * 4.2949673e+09);
                        uVar56 = (longlong)(fVar62 * 4.2949673e+09 - 9.223372e+18) &
                                 (longlong)uVar56 >> 0x3f | uVar56;
                        if (uVar45 <= uVar56) {
                          uVar45 = *(ulonglong *)(pcVar55 + 0x10);
                          uVar36 = *(ulonglong *)(param_1 + 0x2a8 + lVar49);
                          uVar50 = uVar45 - uVar36;
                          if (uVar45 < uVar36) {
                            uVar50 = uVar36 - uVar45;
                          }
                          if (uVar50 <= uVar56) {
                            uVar50 = *(ulonglong *)(pcVar55 + 0x18);
                            uVar12 = *(ulonglong *)(param_1 + 0x2b0 + lVar49);
                            uVar53 = uVar50 - uVar12;
                            if (uVar50 < uVar12) {
                              uVar53 = uVar12 - uVar50;
                            }
                            if (uVar53 <= uVar56) {
                              fVar61 = (float)(longlong)(uVar57 - uVar46) * 2.3283064e-10;
                              fVar63 = (float)(longlong)(uVar36 - uVar45) * 2.3283064e-10;
                              fVar64 = (float)(longlong)(uVar12 - uVar50) * 2.3283064e-10;
                              if (fVar64 * fVar64 + fVar61 * fVar61 + fVar63 * fVar63 <=
                                  fVar62 * fVar62) {
                                uStack_1e0 = *(undefined4 *)(*local_168 + 8);
                                auVar188 = *local_168;
                                local_1e8 = (float)*(undefined8 *)*local_168;
                                uStack_1e4 = (undefined4)
                                             ((ulonglong)*(undefined8 *)*local_168 >> 0x20);
                                uVar26 = *(undefined4 *)(param_1 + 0x26c + lVar49);
                                uVar58 = *(undefined8 *)(param_1 + 0x264 + lVar49);
                                uStack_1dc = (undefined4)uVar58;
                                uStack_1d8._0_4_ = (undefined4)((ulonglong)uVar58 >> 0x20);
                                uStack_1c0 = *(undefined8 *)(param_1 + 0x2b0 + lVar49);
                                auVar171 = *(undefined1 (*) [16])(param_1 + 0x2a0 + lVar49);
                                uStack_1d0 = auVar171._0_7_;
                                uStack_1c9 = auVar171[7];
                                uStack_1c8 = auVar171._8_8_;
                                uVar46 = *(ulonglong *)(param_1 + 0x25c6d8);
                                uStack_1d8 = CONCAT44(uVar26,(undefined4)uStack_1d8);
                                if (uVar46 < 0x100) {
                                  if (cVar22 != '\a') {
                                    fVar64 = 0.0;
                                    fVar63 = 0.0;
                                    fVar61 = 0.0;
                                  }
                                  uVar37 = *(undefined2 *)(pcVar55 + 0x54);
                                  cVar24 = pcVar55[0x52];
                                  uVar10 = *(undefined2 *)(pcVar55 + 0x50);
                                  uVar27 = *(undefined4 *)(pcVar55 + 0x44);
                                  *(ulonglong *)(param_1 + 0x25c6d8) = uVar46 + 1;
                                  auVar17._12_4_ = uStack_1dc;
                                  auVar17._0_12_ = auVar188;
                                  auVar17._16_4_ = (undefined4)uStack_1d8;
                                  auVar17._20_4_ = uVar26;
                                  auVar17._24_7_ = uStack_1d0;
                                  auVar17[0x1f] = uStack_1c9;
                                  auVar19._4_4_ = uVar26;
                                  auVar19._0_4_ = (undefined4)uStack_1d8;
                                  auVar19._8_7_ = uStack_1d0;
                                  auVar19[0xf] = uStack_1c9;
                                  auVar19._16_8_ = uStack_1c8;
                                  auVar19._24_8_ = uStack_1c0;
                                  *(undefined1 (*) [32])(local_170 + (uVar46 * 10 + 2) * 8) =
                                       auVar19;
                                  *(undefined1 (*) [32])(local_170 + uVar46 * 0x50) = auVar17;
                                  *(float *)(local_170 + (uVar46 * 10 + 6) * 8) = fVar61;
                                  *(float *)(local_170 + (uVar46 * 10 + 6) * 8 + 4) = fVar63;
                                  *(float *)(local_170 + (uVar46 * 10 + 7) * 8) = fVar64;
                                  *(undefined4 *)(local_170 + (uVar46 * 10 + 7) * 8 + 4) = uVar27;
                                  *(undefined4 *)(local_170 + (uVar46 * 10 + 8) * 8) = 0;
                                  *(undefined1 *)(local_170 + (uVar46 * 10 + 8) * 8 + 4) = 0;
                                  *(undefined2 *)(local_170 + (uVar46 * 10 + 8) * 8 + 6) = uVar10;
                                  *(char *)(local_170 + (uVar46 * 10 + 9) * 8) = cVar24;
                                  *(undefined2 *)(local_170 + (uVar46 * 10 + 9) * 8 + 2) = uVar37;
                                  *(undefined1 *)(local_170 + (uVar46 * 10 + 9) * 8 + 4) = 0;
                                  uStack_1d8 = CONCAT44(uVar26,(undefined4)uStack_1d8);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    lVar49 = lVar49 + 0x121e0;
                  } while (lVar49 != 0x255de0);
                }
              }
            }
            else {
              auVar188 = auVar187._4_12_;
              switch(cVar22) {
              case '\x03':
                break;
              case '\x04':
              case '\n':
                auVar171 = vpsubq_avx(*(undefined1 (*) [16])(pcVar55 + 0x20),
                                      *(undefined1 (*) [16])(pcVar55 + 8));
                auVar118._0_4_ = (float)auVar171._8_8_;
                auVar118._4_12_ = auVar188;
                auVar75._0_4_ = (float)auVar171._0_8_;
                auVar75._4_12_ = auVar188;
                auVar171 = vinsertps_avx(auVar75,auVar118,0x1c);
                fVar63 = auVar171._0_4_ * 2.3283064e-10;
                fVar64 = auVar171._4_4_ * 2.3283064e-10;
                fVar65 = auVar171._8_4_ * 2.3283064e-10;
                fVar102 = auVar171._12_4_ * 2.3283064e-10;
                fVar61 = (float)(*(longlong *)(pcVar55 + 0x30) - *(longlong *)(pcVar55 + 0x18)) *
                         2.3283064e-10;
                auVar148._0_4_ = fVar63 * fVar63;
                auVar148._4_4_ = fVar64 * fVar64;
                auVar148._8_4_ = fVar65 * fVar65;
                auVar148._12_4_ = fVar102 * fVar102;
                auVar171 = vmovshdup_avx(auVar148);
                fVar62 = fVar61 * fVar61 + fVar63 * fVar63 + auVar171._0_4_;
                if (auVar201._0_4_ < fVar62) {
                  fVar62 = auVar201._0_4_ / SQRT(fVar62);
                  fVar63 = fVar63 * fVar62;
                  fVar64 = fVar64 * fVar62;
                  fVar65 = fVar65 * fVar62;
                  fVar102 = fVar102 * fVar62;
                  fVar61 = fVar61 * fVar62;
                }
                fVar61 = fVar61 * 50.0;
                auVar187 = ZEXT1664(auVar67);
                auVar190 = ZEXT1664(auVar104);
                auVar191 = ZEXT1664(auVar71);
                auVar202 = ZEXT1664(auVar68);
                auVar195 = ZEXT1664(CONCAT412(fVar102 * 50.0,
                                              CONCAT48(fVar65 * 50.0,
                                                       CONCAT44(fVar64 * 50.0,fVar63 * 50.0))));
                auVar196 = ZEXT1664(auVar69);
                auVar200 = ZEXT1664(auVar105);
                auVar201 = ZEXT1664(auVar106);
                dVar66 = exp(local_160);
                auVar171 = auVar202._0_16_;
                fVar62 = (float)(1.0 - dVar66);
                uVar46 = *(ulonglong *)(pcVar55 + 0x38);
                auVar173._8_8_ = 0;
                auVar173._0_8_ = uVar46;
                auVar71 = vsubps_avx(auVar195._0_16_,auVar173);
                auVar76._0_4_ = (float)uVar46 + auVar71._0_4_ * fVar62;
                auVar76._4_4_ = (float)(uVar46 >> 0x20) + auVar71._4_4_ * fVar62;
                auVar76._8_4_ = auVar71._8_4_ * fVar62 + 0.0;
                auVar76._12_4_ = auVar71._12_4_ * fVar62 + 0.0;
                uVar58 = vmovlps_avx(auVar76);
                *(undefined8 *)(pcVar55 + 0x38) = uVar58;
                *(float *)(pcVar55 + 0x40) =
                     *(float *)(pcVar55 + 0x40) + (fVar61 - *(float *)(pcVar55 + 0x40)) * fVar62;
                auVar195 = ZEXT464(0x40400000);
                if (500.0 < *(float *)(pcVar55 + 0x58)) {
                  auVar171 = vpsubq_avx(*(undefined1 (*) [16])(pcVar55 + 0x20),
                                        *(undefined1 (*) [16])(pcVar55 + 8));
                  auVar149._0_4_ = (float)auVar171._8_8_;
                  auVar149._4_12_ = auVar187._4_12_;
                  auVar119._0_4_ = (float)auVar171._0_8_;
                  auVar119._4_12_ = auVar187._4_12_;
                  fVar62 = (float)(*(longlong *)(pcVar55 + 0x30) - *(longlong *)(pcVar55 + 0x18)) *
                           2.3283064e-10;
                  auVar171 = vinsertps_avx(auVar119,auVar149,0x1c);
                  fVar63 = auVar171._0_4_ * 2.3283064e-10;
                  fVar64 = auVar171._4_4_ * 2.3283064e-10;
                  fVar65 = auVar171._8_4_ * 2.3283064e-10;
                  fVar102 = auVar171._12_4_ * 2.3283064e-10;
                  dVar66 = exp((double)local_128._0_8_);
                  auVar171 = auVar202._0_16_;
                  fVar61 = (float)(1.0 - dVar66);
                  auVar195 = ZEXT464(0x40400000);
                  auVar120._0_4_ = (fVar63 * fVar61 + 0.0) * 4.2949673e+09;
                  auVar120._4_4_ = (fVar64 * fVar61 + 0.0) * 4.2949673e+09;
                  auVar120._8_4_ = (fVar65 * fVar61 + 0.0) * 4.2949673e+09;
                  auVar120._12_4_ = (fVar102 * fVar61 + 0.0) * 4.2949673e+09;
                  auVar71 = vmovshdup_avx(auVar120);
                  auVar121._8_8_ = 0;
                  auVar121._0_8_ = (longlong)auVar71._0_4_;
                  auVar150._8_8_ = 0;
                  auVar150._0_8_ = (longlong)auVar120._0_4_;
                  auVar71 = vpunpcklqdq_avx(auVar150,auVar121);
                  auVar71 = vpaddq_avx(auVar71,*(undefined1 (*) [16])(pcVar55 + 8));
                  *(undefined1 (*) [16])(pcVar55 + 8) = auVar71;
                  *(longlong *)(pcVar55 + 0x18) =
                       *(longlong *)(pcVar55 + 0x18) +
                       (longlong)((fVar62 * fVar61 + auVar190._0_4_) * 4.2949673e+09);
                }
                break;
              case '\x05':
                if (1200.0 < fVar63) goto LAB_18032b58a;
                if (fVar63 <= 1100.0) {
                  if (fVar63 <= 800.0) {
                    auVar125._0_4_ = (float)*(undefined8 *)(pcVar42 + 0xb4) * 4.2949673e+09;
                    auVar125._4_4_ =
                         (float)((ulonglong)*(undefined8 *)(pcVar42 + 0xb4) >> 0x20) * 4.2949673e+09
                    ;
                    auVar125._8_8_ = 0;
                    auVar171 = vmovshdup_avx(auVar125);
                    auVar126._8_8_ = 0;
                    auVar126._0_8_ = (longlong)auVar171._0_4_;
                    auVar160._8_8_ = 0;
                    auVar160._0_8_ = (longlong)auVar125._0_4_;
                    auVar171 = vpunpcklqdq_avx(auVar160,auVar126);
                    auVar171 = vpaddq_avx(auVar171,*(undefined1 (*) [16])(pcVar42 + 0x40));
                    auVar171 = vpsubq_avx(auVar171,*(undefined1 (*) [16])(pcVar55 + 8));
                    auVar161._0_4_ = (float)auVar171._8_8_;
                    auVar161._4_12_ = auVar188;
                    auVar127._0_4_ = (float)auVar171._0_8_;
                    auVar127._4_12_ = auVar188;
                    fVar62 = (float)(*(longlong *)(pcVar42 + 0x50) +
                                    ((longlong)(*(float *)(pcVar42 + 0xbc) * 4.2949673e+09) -
                                    *(longlong *)(pcVar55 + 0x18))) * 2.3283064e-10 * 5.0;
                    auVar171 = vinsertps_avx(auVar127,auVar161,0x1c);
                    auVar187 = ZEXT1664(auVar67);
                    auVar190 = ZEXT1664(auVar104);
                    auVar191 = ZEXT1664(auVar71);
                    auVar195 = ZEXT1664(auVar68);
                    auVar202 = ZEXT1664(CONCAT412(auVar171._12_4_ * 2.3283064e-10 * 5.0,
                                                  CONCAT48(auVar171._8_4_ * 2.3283064e-10 * 5.0,
                                                           CONCAT44(auVar171._4_4_ * 2.3283064e-10 *
                                                                    5.0,auVar171._0_4_ *
                                                                        2.3283064e-10 * 5.0))));
                    auVar196 = ZEXT1664(auVar69);
                    auVar200 = ZEXT1664(auVar105);
                    auVar201 = ZEXT1664(auVar106);
                    dVar66 = exp(local_118);
                    auVar171 = auVar195._0_16_;
                    fVar61 = (float)(1.0 - dVar66);
                    uVar46 = *(ulonglong *)(pcVar55 + 0x38);
                    auVar128._8_8_ = 0;
                    auVar128._0_8_ = uVar46;
                    auVar71 = vsubps_avx(auVar202._0_16_,auVar128);
                    auVar195 = ZEXT464(0x40400000);
                    auVar129._0_4_ = (float)uVar46 + auVar71._0_4_ * fVar61;
                    auVar129._4_4_ = (float)(uVar46 >> 0x20) + auVar71._4_4_ * fVar61;
                    auVar129._8_4_ = auVar71._8_4_ * fVar61 + 0.0;
                    auVar129._12_4_ = auVar71._12_4_ * fVar61 + 0.0;
                    uVar58 = vmovlps_avx(auVar129);
                    *(undefined8 *)(pcVar55 + 0x38) = uVar58;
                    fVar61 = *(float *)(pcVar55 + 0x40) +
                             (fVar62 - *(float *)(pcVar55 + 0x40)) * fVar61;
                  }
                  else {
                    fVar61 = (float)(*(longlong *)(pcVar42 + 0x50) - *(longlong *)(pcVar55 + 0x18))
                             * 2.3283064e-10 * 10.0;
                    auVar171 = vpsubq_avx(*(undefined1 (*) [16])(pcVar42 + 0x40),
                                          *(undefined1 (*) [16])(pcVar55 + 8));
                    auVar159._0_4_ = (float)auVar171._8_8_;
                    auVar159._4_12_ = auVar188;
                    auVar123._0_4_ = (float)auVar171._0_8_;
                    auVar123._4_12_ = auVar188;
                    auVar171 = vinsertps_avx(auVar123,auVar159,0x10);
                    auVar124._0_4_ = auVar171._0_4_ * 2.3283064e-10 * 10.0;
                    auVar124._4_4_ = auVar171._4_4_ * 2.3283064e-10 * 10.0;
                    auVar124._8_4_ = auVar171._8_4_ * 2.3283064e-10 * 10.0;
                    auVar124._12_4_ = auVar171._12_4_ * 2.3283064e-10 * 10.0;
                    uVar58 = vmovlps_avx(auVar124);
                    *(undefined8 *)(pcVar55 + 0x38) = uVar58;
                    auVar171 = ZEXT416((uint)fVar62);
                  }
                  goto LAB_18032bc5f;
                }
                fVar62 = (fVar63 + -1100.0) / 100.0;
                lVar49 = *(longlong *)(pcVar42 + 0x50);
                auVar71 = vpsubq_avx(*(undefined1 (*) [16])(pcVar42 + 0x40),
                                     *(undefined1 (*) [16])(pcVar55 + 8));
                auVar175._0_4_ = (float)auVar71._8_8_;
                auVar175._4_12_ = auVar188;
                auVar156._0_4_ = (float)auVar71._0_8_;
                auVar156._4_12_ = auVar188;
                auVar71 = vinsertps_avx(auVar156,auVar175,0x1c);
                auVar81._0_4_ = fVar62 * fVar62 * auVar71._0_4_ * 2.3283064e-10 * 4.2949673e+09;
                auVar81._4_4_ = fVar62 * fVar62 * auVar71._4_4_ * 2.3283064e-10 * 4.2949673e+09;
                auVar81._8_4_ = fVar62 * fVar62 * auVar71._8_4_ * 2.3283064e-10 * 4.2949673e+09;
                auVar81._12_4_ = fVar62 * fVar62 * auVar71._12_4_ * 2.3283064e-10 * 4.2949673e+09;
                auVar71 = vmovshdup_avx(auVar81);
                auVar82._8_8_ = 0;
                auVar82._0_8_ = (longlong)auVar71._0_4_;
                auVar157._8_8_ = 0;
                auVar157._0_8_ = (longlong)auVar81._0_4_;
                auVar71 = vpunpcklqdq_avx(auVar157,auVar82);
                auVar71 = vpaddq_avx(*(undefined1 (*) [16])(pcVar55 + 8),auVar71);
                *(undefined1 (*) [16])(pcVar55 + 8) = auVar71;
                *(longlong *)(pcVar55 + 0x18) =
                     (longlong)
                     (fVar62 * fVar62 * (float)(lVar49 - *(longlong *)(pcVar55 + 0x18)) *
                                        2.3283064e-10 * 4.2949673e+09) +
                     *(longlong *)(pcVar55 + 0x18);
                break;
              default:
switchD_18032ba5f_caseD_6:
                fVar61 = local_1ac + *(float *)(pcVar55 + 0x40);
                auVar171 = ZEXT416((uint)fVar62);
LAB_18032bc5f:
                *(float *)(pcVar55 + 0x40) = fVar61;
              }
              auVar77._0_4_ = (float)*(undefined8 *)(pcVar55 + 0x38) * (float)local_138;
              auVar77._4_4_ =
                   (float)((ulonglong)*(undefined8 *)(pcVar55 + 0x38) >> 0x20) * local_138._4_4_;
              auVar77._8_4_ = fStack_130 * 0.0;
              auVar77._12_4_ = fStack_12c * 0.0;
              fVar61 = auVar200._0_4_ * *(float *)(pcVar55 + 0x40);
              auVar151._0_4_ = auVar77._0_4_ * auVar77._0_4_;
              auVar151._4_4_ = auVar77._4_4_ * auVar77._4_4_;
              auVar151._8_4_ = auVar77._8_4_ * auVar77._8_4_;
              auVar151._12_4_ = auVar77._12_4_ * auVar77._12_4_;
              auVar71 = vmovshdup_avx(auVar151);
              fVar62 = fVar61 * fVar61 + auVar77._0_4_ * auVar77._0_4_ + auVar71._0_4_;
              iVar28 = (int)(auVar201._0_4_ + fVar62 + fVar62);
              iVar29 = 0x20;
              if (iVar28 < 0x20) {
                iVar29 = iVar28;
              }
              uVar40 = *(uint *)(pcVar55 + 0x48);
              auVar202 = ZEXT464(uVar40);
              sVar38 = *(short *)(pcVar55 + 0x50);
              cVar22 = *pcVar55;
              auVar71 = auVar195._0_16_;
              if (sVar38 == 0x2f) {
                auVar193 = ZEXT464(*(uint *)(&DAT_18050e2b8 + (ulonglong)(cVar22 == '\x04') * 4));
                auVar67 = ZEXT416(*(uint *)(&DAT_18050e2b8 + (ulonglong)(cVar22 == '\x04') * 4));
              }
              else {
                auVar193 = ZEXT1664(auVar71);
                auVar67 = auVar71;
              }
              if (cVar22 == '\x05') {
                auVar67 = vmaxss_avx(ZEXT416(uVar40),auVar67);
                auVar193 = ZEXT1664(auVar67);
              }
              if (sVar38 == 0x17) {
                auVar67 = vmaxss_avx(ZEXT416(uVar40),auVar193._0_16_);
                auVar193 = ZEXT1664(auVar67);
              }
              fVar62 = (float)iVar29;
              auVar152._4_4_ = fVar62;
              auVar152._0_4_ = fVar62;
              auVar152._8_4_ = fVar62;
              auVar152._12_4_ = fVar62;
              auVar67 = vdivps_avx(auVar77,auVar152);
              if (auVar171._0_4_ == auVar190._0_4_ || cVar22 != '\x05') {
                if (cVar22 == '\x04' && sVar38 == 0x2f) {
                  if (0 < iVar28) {
                    fVar63 = (float)(*(longlong *)(pcVar55 + 0x30) - *(longlong *)(pcVar55 + 0x18))
                             * 2.3283064e-10;
                    auVar171 = *(undefined1 (*) [16])(pcVar55 + 8);
                    fVar64 = (float)(*(longlong *)(pcVar55 + 0x20) - *(longlong *)(pcVar55 + 8)) *
                             2.3283064e-10;
                    fVar65 = (float)(*(longlong *)(pcVar55 + 0x28) - *(longlong *)(pcVar55 + 0x10))
                             * 2.3283064e-10;
                    auVar153._0_4_ = auVar67._0_4_ * 4.2949673e+09;
                    auVar153._4_4_ = auVar67._4_4_ * 4.2949673e+09;
                    auVar153._8_4_ = auVar67._8_4_ * 4.2949673e+09;
                    auVar153._12_4_ = auVar67._12_4_ * 4.2949673e+09;
                    auVar67 = vmovshdup_avx(auVar153);
                    auVar154._8_8_ = 0;
                    auVar154._0_8_ = (longlong)auVar67._0_4_;
                    auVar185._8_8_ = 0;
                    auVar185._0_8_ = (longlong)auVar153._0_4_;
                    auVar67 = vpunpcklqdq_avx(auVar185,auVar154);
                    lVar52 = (longlong)((fVar61 / fVar62) * 4.2949673e+09);
                    lVar41 = *(longlong *)(pcVar55 + 0x18) + lVar52;
                    lVar49 = *(longlong *)(pcVar55 + 0x30) - lVar41;
                    fVar62 = fVar63 * fVar63 + fVar64 * fVar64 + fVar65 * fVar65;
                    do {
                      if (fVar62 <= 2.25) {
LAB_18032bed5:
                        auVar187 = ZEXT1664(auVar187._0_16_);
                        auVar190 = ZEXT1664(auVar190._0_16_);
                        auVar191 = ZEXT1664(auVar191._0_16_);
                        auVar195 = ZEXT1664(auVar71);
                        auVar196 = ZEXT1664(auVar196._0_16_);
                        auVar200 = ZEXT1664(auVar200._0_16_);
                        auVar201 = ZEXT1664(auVar201._0_16_);
                        FUN_180345400(param_1,pcVar42);
                        break;
                      }
                      auVar171 = vpaddq_avx(auVar171,auVar67);
                      *(undefined1 (*) [16])(pcVar55 + 8) = auVar171;
                      *(longlong *)(pcVar55 + 0x18) = lVar41;
                      fVar61 = (float)(*(longlong *)(pcVar55 + 0x20) - auVar171._0_8_) *
                               2.3283064e-10;
                      fVar63 = (float)(*(longlong *)(pcVar55 + 0x28) - auVar171._8_8_) *
                               2.3283064e-10;
                      fVar61 = (float)lVar49 * 2.3283064e-10 * (float)lVar49 * 2.3283064e-10 +
                               fVar61 * fVar61 + fVar63 * fVar63;
                      if ((fVar61 <= 2.25) ||
                         (((500.0 < *(float *)(pcVar55 + 0x58) && (fVar62 <= 9.0)) &&
                          (fVar62 < fVar61)))) goto LAB_18032bed5;
                      lVar49 = lVar49 - lVar52;
                      lVar41 = lVar41 + lVar52;
                      iVar29 = iVar29 + -1;
                      fVar62 = fVar61;
                    } while (iVar29 != 0);
                  }
                  goto LAB_18032b593;
                }
                local_1b0 = 0;
              }
              else {
                auVar171 = vinsertps_avx(auVar171,ZEXT416(*(uint *)(pcVar55 + 0x58)),0x10);
                auVar174._8_4_ = 0x43040000;
                auVar174._0_8_ = 0x4304000043040000;
                auVar174._12_4_ = 0x43040000;
                auVar171 = vdivps_avx(auVar171,auVar174);
                auVar78._0_4_ = (int)auVar171._0_4_;
                auVar78._4_4_ = (int)auVar171._4_4_;
                auVar78._8_4_ = (int)auVar171._8_4_;
                auVar78._12_4_ = (int)auVar171._12_4_;
                auVar171 = vpshufd_avx(auVar78,0x55);
                auVar171 = vpcmpeqd_avx(auVar171,auVar78);
                local_1b0 = auVar171._0_4_;
              }
              local_190 = pcVar55 + 0x38;
              if (0 < iVar28) {
                pauVar4 = (undefined1 (*) [16])(pcVar55 + 8);
                lVar49 = (longlong)(auVar67._0_4_ * 4.2949673e+09);
                auVar171 = vmovshdup_avx(auVar67);
                lVar41 = (longlong)(auVar171._0_4_ * 4.2949673e+09);
                lVar52 = (longlong)((fVar61 / fVar62) * 4.2949673e+09);
                iVar28 = 0;
                local_1b8 = (double)((ulonglong)local_1b8 & 0xffffffff00000000);
                do {
                  lVar48 = 0;
                  bVar60 = false;
                  pcVar47 = pcVar1;
                  do {
                    if ((((*pcVar47 == '\x01') && (lVar43 != lVar48)) &&
                        ((auVar190._0_4_ < *(float *)(pcVar47 + 0xd4) &&
                         ((bVar23 = pcVar42[0x20], bVar23 != 10 &&
                          (bVar8 = pcVar47[0x20], bVar8 != 10)))))) &&
                       ((bVar23 != 1 || (*(int *)(pcVar47 + 0x24) != 0xc6)))) {
                      if (bVar8 == 3 && bVar23 == 1) {
                        if ((pcVar47[0x99] & 0x80U) == 0) {
LAB_18032c161:
                          if (((pcVar42[0x21] != '\x05') && (pcVar47[0x21] != '\x05')) &&
                             (bVar8 != 8 && bVar23 != 8)) {
                            if (bVar23 == 9 || bVar8 == 9) {
                              if (bVar23 == 9 || bVar8 == 9) {
                                cVar22 = pcVar47[0x28];
                                cVar24 = pcVar42[0x28];
                                local_148[0] = cVar22;
                                if (cVar24 == '\0' || cVar24 != cVar22) {
                                  if (bVar23 == 9) {
                                    bVar23 = bVar8;
                                  }
                                  if ((bVar23 < 10) &&
                                     (((599U >> (bVar23 & 0x1f) & 1) != 0 ||
                                      ((bVar23 == 3 &&
                                       (((cVar22 == '\t' && (cVar24 == '\x01')) ||
                                        ((cVar22 == '\x01' && (cVar24 == '\t'))))))))))
                                  goto LAB_18032c069;
                                }
                              }
                            }
                            else if (((bVar23 == 1 && bVar8 != 1) || (bVar23 != 1 && bVar8 == 1)) ||
                                    (((((bVar23 == 2 ||
                                        (bVar59 = bVar8 == 2, bVar8 = bVar23, bVar59)) &&
                                       ((bVar8 < 7 && ((0x53U >> (bVar8 & 0x1f) & 1) != 0)))) ||
                                      ((pcVar42[0x9a] & 4U) != 0)) || ((pcVar47[0x9a] & 4U) != 0))))
                            goto LAB_18032c069;
                          }
                        }
                      }
                      else {
                        if (bVar8 != 7 && bVar23 != 7) goto LAB_18032c161;
LAB_18032c069:
                        uVar46 = *(ulonglong *)*pauVar4;
                        uVar57 = *(ulonglong *)(pcVar47 + 0x40);
                        uVar45 = uVar46 - uVar57;
                        if (uVar46 < uVar57) {
                          uVar45 = uVar57 - uVar46;
                        }
                        fVar62 = auVar202._0_4_ + auVar196._0_4_ * *(float *)(pcVar47 + 0x88);
                        uVar56 = (ulonglong)(fVar62 * 4.2949673e+09);
                        uVar56 = (longlong)(fVar62 * 4.2949673e+09 - 9.223372e+18) &
                                 (longlong)uVar56 >> 0x3f | uVar56;
                        if (uVar45 <= uVar56) {
                          uVar45 = *(ulonglong *)(pcVar55 + 0x10);
                          uVar36 = *(ulonglong *)(pcVar47 + 0x48);
                          uVar50 = uVar45 - uVar36;
                          if (uVar45 < uVar36) {
                            uVar50 = uVar36 - uVar45;
                          }
                          if (uVar50 <= uVar56) {
                            uVar50 = *(ulonglong *)(pcVar55 + 0x18);
                            uVar12 = *(ulonglong *)(pcVar47 + 0x50);
                            uVar53 = uVar50 - uVar12;
                            if (uVar50 < uVar12) {
                              uVar53 = uVar12 - uVar50;
                            }
                            if ((uVar53 <= uVar56) &&
                               (fVar61 = (float)(longlong)(uVar57 - uVar46) * 2.3283064e-10,
                               fVar63 = (float)(longlong)(uVar36 - uVar45) * 2.3283064e-10,
                               fVar64 = (float)(longlong)(uVar12 - uVar50) * 2.3283064e-10,
                               fVar64 * fVar64 + fVar61 * fVar61 + fVar63 * fVar63 <=
                               fVar62 * fVar62 && (local_1b0 & 1) == 0)) {
                              auVar187 = ZEXT1664(auVar187._0_16_);
                              auVar190 = ZEXT1664(auVar190._0_16_);
                              auVar191 = ZEXT1664(auVar191._0_16_);
                              auVar193 = ZEXT1664(auVar193._0_16_);
                              auVar195 = ZEXT1664(auVar195._0_16_);
                              auVar196 = ZEXT1664(auVar196._0_16_);
                              auVar200 = ZEXT1664(auVar200._0_16_);
                              auVar201 = ZEXT1664(auVar201._0_16_);
                              auVar202 = ZEXT1664(auVar202._0_16_);
                              cVar22 = FUN_180348670(*(undefined2 *)(pcVar55 + 0x50));
                              bVar60 = true;
                              if (cVar22 == '\0') {
                                in_stack_fffffffffffffdb8 =
                                     CONCAT31((int3)(in_stack_fffffffffffffdb8 >> 8),
                                              ~SUB81(local_1b8,0)) & 0xffffff01;
                                in_stack_fffffffffffffdb0 =
                                     (undefined4 *)
                                     CONCAT44((int)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20),
                                              (uint)*(ushort *)(pcVar55 + 0x54));
                                in_stack_fffffffffffffd98 = local_190;
                                cVar22 = FUN_180343f00(local_170,pcVar47,pcVar42,
                                                       *(undefined4 *)(pcVar55 + 0x44),local_190,
                                                       pcVar55[0x52],*(undefined2 *)(pcVar55 + 0x50)
                                                       ,in_stack_fffffffffffffdb0,
                                                       in_stack_fffffffffffffdb8);
                                if (((ulonglong)local_1b8 & 1) == 0) {
                                  bVar60 = true;
                                  if (cVar22 == '\0') goto LAB_18032bfe0;
                                  uVar40 = *(int *)(pcVar42 + 0x9c) + 1;
                                  *(uint *)(pcVar42 + 0x9c) = uVar40;
                                  uVar46 = (ulonglong)uVar40;
                                  if (0xfffe < uVar40) {
                                    uVar46 = 0xffff;
                                  }
                                  pcVar42[0xa4] = '\0';
                                  pcVar42[0xa5] = '\0';
                                  pcVar42[0xa6] = '\0';
                                  pcVar42[0xa7] = '\0';
                                  *(short *)(pcVar55 + 0x54) = (short)uVar46;
                                  local_1b8 = (double)CONCAT44(local_1b8._4_4_,
                                                               (int)CONCAT71((int7)(uVar46 >> 8),1))
                                  ;
                                }
                                bVar60 = true;
                              }
                            }
                          }
                        }
                      }
                    }
LAB_18032bfe0:
                    pcVar47 = pcVar47 + 0x121e0;
                    lVar48 = lVar48 + -0x121e0;
                  } while (lVar48 != -0x255de0);
                  if (bVar60) {
                    auVar187 = ZEXT1664(auVar187._0_16_);
                    auVar190 = ZEXT1664(auVar190._0_16_);
                    auVar191 = ZEXT1664(auVar191._0_16_);
                    auVar202 = ZEXT1664(auVar193._0_16_);
                    auVar195 = ZEXT1664(auVar195._0_16_);
                    auVar196 = ZEXT1664(auVar196._0_16_);
                    auVar200 = ZEXT1664(auVar200._0_16_);
                    auVar201 = ZEXT1664(auVar201._0_16_);
                    cVar22 = FUN_180348670(*(undefined2 *)(pcVar55 + 0x50));
                    if (cVar22 != '\0') {
                      lVar49 = 0;
                      do {
                        if ((pcVar1[lVar49] == '\x01') &&
                           (auVar190._0_4_ < *(float *)(param_1 + 0x334 + lVar49))) {
                          cVar22 = FUN_1803281f0(pcVar42,pcVar1 + lVar49);
                          if (cVar22 != '\0') {
                            uVar46 = *(ulonglong *)*pauVar4;
                            uVar57 = *(ulonglong *)(param_1 + 0x2a0 + lVar49);
                            uVar45 = uVar46 - uVar57;
                            if (uVar46 < uVar57) {
                              uVar45 = uVar57 - uVar46;
                            }
                            fVar62 = auVar202._0_4_ +
                                     auVar196._0_4_ * *(float *)(param_1 + 0x2e8 + lVar49);
                            uVar56 = (ulonglong)(fVar62 * 4.2949673e+09);
                            uVar56 = (longlong)(fVar62 * 4.2949673e+09 - 9.223372e+18) &
                                     (longlong)uVar56 >> 0x3f | uVar56;
                            if (uVar45 <= uVar56) {
                              uVar45 = *(ulonglong *)(pcVar55 + 0x10);
                              uVar36 = *(ulonglong *)(param_1 + 0x2a8 + lVar49);
                              uVar50 = uVar45 - uVar36;
                              if (uVar45 < uVar36) {
                                uVar50 = uVar36 - uVar45;
                              }
                              if (uVar50 <= uVar56) {
                                uVar50 = *(ulonglong *)(pcVar55 + 0x18);
                                uVar12 = *(ulonglong *)(param_1 + 0x2b0 + lVar49);
                                uVar53 = uVar50 - uVar12;
                                if (uVar50 < uVar12) {
                                  uVar53 = uVar12 - uVar50;
                                }
                                if ((uVar53 <= uVar56) &&
                                   (fVar61 = (float)(longlong)(uVar57 - uVar46) * 2.3283064e-10,
                                   fVar63 = (float)(longlong)(uVar36 - uVar45) * 2.3283064e-10,
                                   fVar64 = (float)(longlong)(uVar12 - uVar50) * 2.3283064e-10,
                                   fVar64 * fVar64 + fVar61 * fVar61 + fVar63 * fVar63 <=
                                   fVar62 * fVar62)) {
                                  in_stack_fffffffffffffdb8 =
                                       CONCAT31((int3)(in_stack_fffffffffffffdb8 >> 8),
                                                ~SUB81(local_1b8,0)) & 0xffffff01;
                                  in_stack_fffffffffffffdb0 =
                                       (undefined4 *)
                                       CONCAT44((int)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20),
                                                (uint)*(ushort *)(pcVar55 + 0x54));
                                  in_stack_fffffffffffffd98 = local_190;
                                  cVar22 = FUN_180343f00(local_170,pcVar1 + lVar49,pcVar42,
                                                         *(undefined4 *)(pcVar55 + 0x44),local_190,
                                                         pcVar55[0x52],
                                                         *(undefined2 *)(pcVar55 + 0x50),
                                                         in_stack_fffffffffffffdb0,
                                                         in_stack_fffffffffffffdb8);
                                  if ((((ulonglong)local_1b8 & 1) == 0) && (cVar22 != '\0')) {
                                    uVar40 = *(int *)(pcVar42 + 0x9c) + 1;
                                    *(uint *)(pcVar42 + 0x9c) = uVar40;
                                    pcVar42[0xa4] = '\0';
                                    pcVar42[0xa5] = '\0';
                                    pcVar42[0xa6] = '\0';
                                    pcVar42[0xa7] = '\0';
                                    uVar46 = (ulonglong)uVar40;
                                    if (0xfffe < uVar40) {
                                      uVar46 = 0xffff;
                                    }
                                    *(short *)(pcVar55 + 0x54) = (short)uVar46;
                                    local_1b8 = (double)CONCAT44(local_1b8._4_4_,
                                                                 (int)CONCAT71((int7)(uVar46 >> 8),1
                                                                              ));
                                  }
                                }
                              }
                            }
                          }
                        }
                        lVar49 = lVar49 + 0x121e0;
                      } while (lVar49 != 0x255de0);
                    }
                    cVar22 = *pcVar55;
                    if (cVar22 == '\n') {
                      uStack_1d8 = *(ulonglong *)(pcVar55 + 0x18);
                      uVar58 = *(undefined8 *)*pauVar4;
                      uVar204 = *(undefined8 *)(pcVar55 + 0x10);
                      local_1e8 = (float)uVar58;
                      uStack_1e4 = (undefined4)((ulonglong)uVar58 >> 0x20);
                      uStack_1e0 = (undefined4)uVar204;
                      uStack_1dc = (undefined4)((ulonglong)uVar204 >> 0x20);
                      uVar46 = *(ulonglong *)(param_1 + 0x2636f0);
                      if (uVar46 < 0x100) {
                        fVar62 = *(float *)(pcVar55 + 0x48);
                        *(ulonglong *)(param_1 + 0x2636f0) = uVar46 + 1;
                        *(ulonglong *)(param_1 + (uVar46 * 9 + 0x4bde0) * 8) = uStack_1d8;
                        puVar3 = (undefined8 *)((longlong)pauVar44 + uVar46 * 0x48);
                        *puVar3 = uVar58;
                        puVar3[1] = uVar204;
                        puVar3 = (undefined8 *)(param_1 + (uVar46 * 9 + 0x4bde1) * 8);
                        *puVar3 = 0;
                        puVar3[1] = 0x3dcccccd40800000;
                        puVar3[2] = 0x3e19999a3f800000;
                        puVar3[3] = 0x3e23d70a3f800000;
                        *(undefined4 *)(param_1 + (uVar46 * 9 + 0x4bde5) * 8) = 0x14;
                        *(undefined1 *)(param_1 + (uVar46 * 9 + 0x4bde5) * 8 + 4) = 0;
                        *(float *)(param_1 + (uVar46 * 9 + 0x4bde6) * 8) = fVar62 * 0.35 + 1.25;
                        *(undefined4 *)(param_1 + (uVar46 * 9 + 0x4bde6) * 8 + 4) = 0;
                      }
                      *pcVar55 = '\x06';
                      pcVar55[0x52] = '\a';
                      auVar171 = vcmpss_avx(auVar190._0_16_,ZEXT416(*(uint *)(pcVar55 + 0x4c)),1);
                      auVar158._8_4_ = 0x40a00000;
                      auVar158._0_8_ = 0x40a0000040a00000;
                      auVar158._12_4_ = 0x40a00000;
                      auVar171 = vblendvps_avx(auVar158,ZEXT416(*(uint *)(pcVar55 + 0x4c)),auVar171)
                      ;
                      *(int *)(pcVar55 + 0x48) = auVar171._0_4_;
                      pcVar55[0x38] = '\0';
                      pcVar55[0x39] = '\0';
                      pcVar55[0x3a] = '\0';
                      pcVar55[0x3b] = '\0';
                      pcVar55[0x3c] = '\0';
                      pcVar55[0x3d] = '\0';
                      pcVar55[0x3e] = '\0';
                      pcVar55[0x3f] = '\0';
                      pcVar55[0x40] = '\0';
                      pcVar55[0x41] = '\0';
                      pcVar55[0x42] = '\0';
                      pcVar55[0x43] = '\0';
                      pcVar55[0x58] = '\0';
                      pcVar55[0x59] = '\0';
                      pcVar55[0x5a] = '\0';
                      pcVar55[0x5b] = '\0';
                      pcVar55[0x5c] = '\0';
                      break;
                    }
                    if (cVar22 == '\x05') break;
                    if (cVar22 != '\x03') goto LAB_18032b58a;
                    uStack_1d8._0_4_ = (undefined4)*(undefined8 *)(pcVar55 + 0x18);
                    uStack_1d8._4_4_ = (uint)((ulonglong)*(undefined8 *)(pcVar55 + 0x18) >> 0x20);
                    local_1e8 = (float)*(undefined8 *)*pauVar4;
                    uStack_1e4 = (undefined4)((ulonglong)*(undefined8 *)*pauVar4 >> 0x20);
                    uStack_1e0 = (undefined4)*(undefined8 *)(pcVar55 + 0x10);
                    uStack_1dc = (undefined4)((ulonglong)*(undefined8 *)(pcVar55 + 0x10) >> 0x20);
                    sVar38 = *(short *)(pcVar55 + 0x50);
                    uVar26 = 0x3e6147ae;
                    if (sVar38 != 0x2c && sVar38 != 0x26) {
                      uVar26 = 0x3e0f5c29;
                    }
                    uVar27 = 0xe;
                    if (sVar38 == 0x2c || sVar38 == 0x26) {
                      uVar27 = 0x1c;
                    }
                    cVar22 = pcVar55[0x52];
                    fVar62 = *(float *)(pcVar55 + 0x48) * 0.35 + 1.25;
                    bVar60 = cVar22 == '\x02';
                    if (bVar60) {
LAB_18032c8ae:
                      uVar25 = 0;
                      auVar176 = ZEXT816(0x3f3333333e4ccccd);
                      uVar46 = *(ulonglong *)(param_1 + 0x2636f0);
                      if (uVar46 < 0x100) goto LAB_18032c8c7;
LAB_18032cb73:
                      lVar49 = 0;
                    }
                    else {
                      uVar25 = auVar201._0_4_;
LAB_18032cb51:
                      auVar176._8_4_ = 0x3f800000;
                      auVar176._0_8_ = 0x3f8000003f800000;
                      auVar176._12_4_ = 0x3f800000;
                      uVar46 = *(ulonglong *)(param_1 + 0x2636f0);
                      if (0xff < uVar46) goto LAB_18032cb73;
LAB_18032c8c7:
                      uVar11 = *(undefined4 *)(&DAT_18050e308 + (ulonglong)bVar60 * 4);
                      *(ulonglong *)(param_1 + 0x2636f0) = uVar46 + 1;
                      lVar49 = uVar46 * 9;
                      *(ulonglong *)(param_1 + (uVar46 * 9 + 0x4bde0) * 8) =
                           CONCAT44(uStack_1d8._4_4_,(undefined4)uStack_1d8);
                      auVar15._4_4_ = uStack_1e4;
                      auVar15._0_4_ = local_1e8;
                      auVar15._8_4_ = uStack_1e0;
                      auVar15._12_4_ = uStack_1dc;
                      *(undefined1 (*) [16])((longlong)pauVar44 + uVar46 * 0x48) = auVar15;
                      *(undefined8 *)(param_1 + (uVar46 * 9 + 0x4bde1) * 8) = 0;
                      *(undefined4 *)(param_1 + (uVar46 * 9 + 0x4bde2) * 8) = uVar11;
                      auVar180._8_4_ = 0x3f800000;
                      auVar180._0_8_ = 0x3f8000003f800000;
                      auVar180._12_4_ = 0x3f800000;
                      auVar171 = vmovlhps_avx(auVar176,auVar180);
                      *(undefined1 (*) [16])(param_1 + (uVar46 * 9 + 0x4bde2) * 8 + 4) = auVar171;
                      *(undefined4 *)(param_1 + (uVar46 * 9 + 0x4bde4) * 8 + 4) = uVar26;
                      *(undefined4 *)(param_1 + (uVar46 * 9 + 0x4bde5) * 8) = uVar27;
                      *(char *)(param_1 + (uVar46 * 9 + 0x4bde5) * 8 + 4) = bVar60 * '\x05' + '\x01'
                      ;
                      *(float *)(param_1 + (uVar46 * 9 + 0x4bde6) * 8) = fVar62;
                      *(undefined4 *)(param_1 + (uVar46 * 9 + 0x4bde6) * 8 + 4) = uVar25;
                      cVar22 = pcVar55[0x52];
                    }
                    uVar26 = 0xbf800000;
                    if (cVar22 == '\x02') {
                      *pcVar55 = '\x06';
                      *(float *)(pcVar55 + 0x48) = *(float *)(pcVar55 + 0x44) * 5.0 + 5.0;
                      pcVar55[0x38] = '\0';
                      pcVar55[0x39] = '\0';
                      pcVar55[0x3a] = '\0';
                      pcVar55[0x3b] = '\0';
                      pcVar55[0x3c] = '\0';
                      pcVar55[0x3d] = '\0';
                      pcVar55[0x3e] = '\0';
                      pcVar55[0x3f] = '\0';
                      pcVar55[0x40] = '\0';
                      pcVar55[0x41] = '\0';
                      pcVar55[0x42] = '\0';
                      pcVar55[0x43] = '\0';
                      cVar22 = FUN_180348670(*(undefined2 *)(pcVar55 + 0x50),lVar49);
                      uVar26 = 0;
                      if (cVar22 == '\0') {
                        uVar26 = 0x453b8000;
                      }
                      pcVar55[0x5c] = '\0';
                    }
                    *(undefined4 *)(pcVar55 + 0x58) = uVar26;
                    break;
                  }
                  if (*pcVar55 != '\x06') {
                    uVar46 = *(longlong *)(pcVar55 + 8) + lVar49;
                    *(ulonglong *)(pcVar55 + 8) = uVar46;
                    uVar57 = *(longlong *)(pcVar55 + 0x10) + lVar41;
                    *(ulonglong *)(pcVar55 + 0x10) = uVar57;
                    lVar48 = *(longlong *)(pcVar55 + 0x18) + lVar52;
                    *(longlong *)(pcVar55 + 0x18) = lVar48;
                    if (*pcVar55 == '\x04') goto LAB_18032bfba;
                    in_stack_fffffffffffffd98 =
                         (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd98 >> 0x20),
                                          (int)((ulonglong)lVar48 >> 0x20));
                    auVar187 = ZEXT1664(auVar187._0_16_);
                    auVar190 = ZEXT1664(auVar190._0_16_);
                    auVar191 = ZEXT1664(auVar191._0_16_);
                    auVar193 = ZEXT1664(auVar193._0_16_);
                    auVar195 = ZEXT1664(auVar195._0_16_);
                    auVar196 = ZEXT1664(auVar196._0_16_);
                    auVar200 = ZEXT1664(auVar200._0_16_);
                    auVar201 = ZEXT1664(auVar201._0_16_);
                    auVar202 = ZEXT1664(auVar202._0_16_);
                    FUN_1801ba8d0(param_1,&local_188,uVar46 >> 0x20,uVar57 >> 0x20,
                                  in_stack_fffffffffffffd98);
                    if ((0x14 < local_188._3_1_) ||
                       ((0x100401U >> (local_188._3_1_ & 0x1f) & 1) == 0)) {
                      *(longlong *)(pcVar55 + 8) = *(longlong *)(pcVar55 + 8) - lVar49;
                      *(longlong *)(pcVar55 + 0x10) = *(longlong *)(pcVar55 + 0x10) - lVar41;
                      *(longlong *)(pcVar55 + 0x18) = *(longlong *)(pcVar55 + 0x18) - lVar52;
                      switch(*pcVar55) {
                      case '\0':
                      case '\x01':
                      case '\x02':
                      case '\v':
                        pcVar55[0x5c] = '\x01';
                        if (1 < local_188._3_1_) {
                          uStack_1d8 = *(ulonglong *)(pcVar55 + 0x18);
                          auVar171 = *pauVar4;
                          local_1e8 = auVar171._0_4_;
                          uStack_1e4 = auVar171._4_4_;
                          uStack_1e0 = auVar171._8_4_;
                          uStack_1dc = auVar171._12_4_;
                          uVar46 = *(ulonglong *)(param_1 + 0x2636f0);
                          if (uVar46 < 0x100) {
                            auVar67 = vminss_avx(auVar201._0_16_,
                                                 ZEXT416((uint)((float)local_188._2_1_ * 0.0078125))
                                                );
                            auVar71 = vpmovzxbd_avx(ZEXT216((ushort)local_188));
                            auVar71 = vcvtdq2ps_avx(auVar71);
                            auVar79._0_4_ = auVar71._0_4_ * 0.0078125;
                            auVar79._4_4_ = auVar71._4_4_ * 0.0078125;
                            auVar79._8_4_ = auVar71._8_4_ * 0.0078125;
                            auVar79._12_4_ = auVar71._12_4_ * 0.0078125;
                            *(ulonglong *)(param_1 + 0x2636f0) = uVar46 + 1;
                            *(ulonglong *)(param_1 + (uVar46 * 9 + 0x4bde0) * 8) = uStack_1d8;
                            puVar3 = (undefined8 *)((longlong)pauVar44 + uVar46 * 0x48);
                            *puVar3 = auVar171._0_8_;
                            puVar3[1] = auVar171._8_8_;
                            *(undefined8 *)(param_1 + (uVar46 * 9 + 0x4bde1) * 8) = 0;
                            *(undefined4 *)(param_1 + (uVar46 * 9 + 0x4bde2) * 8) = 0x41200000;
                            auVar155._8_4_ = 0x3f800000;
                            auVar155._0_8_ = 0x3f8000003f800000;
                            auVar155._12_4_ = 0x3f800000;
                            auVar171 = vminps_avx(auVar155,auVar79);
                            uVar58 = vmovlps_avx(auVar171);
                            *(undefined8 *)(param_1 + (uVar46 * 9 + 0x4bde2) * 8 + 4) = uVar58;
                            *(int *)(param_1 + (uVar46 * 9 + 0x4bde3) * 8 + 4) = auVar67._0_4_;
                            *(undefined8 *)(param_1 + (uVar46 * 9 + 0x4bde4) * 8) =
                                 0x3dcccccd3f800000;
                            *(undefined4 *)(param_1 + (uVar46 * 9 + 0x4bde5) * 8) = 4;
                            *(undefined1 *)(param_1 + (uVar46 * 9 + 0x4bde5) * 8 + 4) = 0;
                            uVar58 = vmovlps_avx(SUB6416(ZEXT464(0x40400000),0));
                            *(undefined8 *)(param_1 + (uVar46 * 9 + 0x4bde6) * 8) = uVar58;
                          }
                        }
                        goto LAB_18032b593;
                      case '\x03':
                        uStack_1d8._0_4_ = (undefined4)*(undefined8 *)(pcVar55 + 0x18);
                        uStack_1d8._4_4_ =
                             (uint)((ulonglong)*(undefined8 *)(pcVar55 + 0x18) >> 0x20);
                        local_1e8 = (float)*(undefined8 *)*pauVar4;
                        uStack_1e4 = (undefined4)((ulonglong)*(undefined8 *)*pauVar4 >> 0x20);
                        uStack_1e0 = (undefined4)*(undefined8 *)(pcVar55 + 0x10);
                        uStack_1dc = (undefined4)
                                     ((ulonglong)*(undefined8 *)(pcVar55 + 0x10) >> 0x20);
                        sVar38 = *(short *)(pcVar55 + 0x50);
                        uVar26 = 0x3e6147ae;
                        if (sVar38 != 0x2c && sVar38 != 0x26) {
                          uVar26 = 0x3e0f5c29;
                        }
                        uVar27 = 0xe;
                        if (sVar38 == 0x2c || sVar38 == 0x26) {
                          uVar27 = 0x1c;
                        }
                        cVar22 = pcVar55[0x52];
                        fVar62 = *(float *)(pcVar55 + 0x48) * 0.35 + 1.25;
                        bVar60 = cVar22 == '\x02';
                        if (bVar60) goto LAB_18032c8ae;
                        uVar25 = auVar201._0_4_;
                        goto LAB_18032cb51;
                      case '\n':
                        uStack_1d8 = *(ulonglong *)(pcVar55 + 0x18);
                        uVar58 = *(undefined8 *)*pauVar4;
                        uVar204 = *(undefined8 *)(pcVar55 + 0x10);
                        local_1e8 = (float)uVar58;
                        uStack_1e4 = (undefined4)((ulonglong)uVar58 >> 0x20);
                        uStack_1e0 = (undefined4)uVar204;
                        uStack_1dc = (undefined4)((ulonglong)uVar204 >> 0x20);
                        uVar46 = *(ulonglong *)(param_1 + 0x2636f0);
                        if (uVar46 < 0x100) {
                          fVar62 = *(float *)(pcVar55 + 0x48);
                          *(ulonglong *)(param_1 + 0x2636f0) = uVar46 + 1;
                          *(ulonglong *)(param_1 + (uVar46 * 9 + 0x4bde0) * 8) = uStack_1d8;
                          puVar3 = (undefined8 *)((longlong)pauVar44 + uVar46 * 0x48);
                          *puVar3 = uVar58;
                          puVar3[1] = uVar204;
                          puVar3 = (undefined8 *)(param_1 + (uVar46 * 9 + 0x4bde1) * 8);
                          *puVar3 = 0;
                          puVar3[1] = 0x3dcccccd40800000;
                          puVar3[2] = 0x3e19999a3f800000;
                          puVar3[3] = 0x3e23d70a3f800000;
                          *(undefined4 *)(param_1 + (uVar46 * 9 + 0x4bde5) * 8) = 0x14;
                          *(undefined1 *)(param_1 + (uVar46 * 9 + 0x4bde5) * 8 + 4) = 0;
                          *(float *)(param_1 + (uVar46 * 9 + 0x4bde6) * 8) = fVar62 * 0.35 + 1.25;
                          *(undefined4 *)(param_1 + (uVar46 * 9 + 0x4bde6) * 8 + 4) = 0;
                        }
                        *pcVar55 = '\x06';
                        pcVar55[0x52] = '\a';
                        auVar171 = vcmpss_avx(auVar190._0_16_,ZEXT416(*(uint *)(pcVar55 + 0x4c)),1);
                        auVar162._8_4_ = 0x40a00000;
                        auVar162._0_8_ = 0x40a0000040a00000;
                        auVar162._12_4_ = 0x40a00000;
                        auVar171 = vblendvps_avx(auVar162,ZEXT416(*(uint *)(pcVar55 + 0x4c)),
                                                 auVar171);
                        *(int *)(pcVar55 + 0x48) = auVar171._0_4_;
                        pcVar55[0x38] = '\0';
                        pcVar55[0x39] = '\0';
                        pcVar55[0x3a] = '\0';
                        pcVar55[0x3b] = '\0';
                        pcVar55[0x3c] = '\0';
                        pcVar55[0x3d] = '\0';
                        pcVar55[0x3e] = '\0';
                        pcVar55[0x3f] = '\0';
                        pcVar55[0x40] = '\0';
                        pcVar55[0x41] = '\0';
                        pcVar55[0x42] = '\0';
                        pcVar55[0x43] = '\0';
                        pcVar55[0x58] = '\0';
                        pcVar55[0x59] = '\0';
                        pcVar55[0x5a] = '\0';
                        pcVar55[0x5b] = '\0';
                        pcVar55[0x5c] = '\0';
                        goto LAB_18032b593;
                      }
                    }
                  }
LAB_18032bfba:
                  iVar28 = iVar28 + 1;
                } while (iVar28 != iVar29);
              }
            }
          }
        }
LAB_18032b593:
        lVar54 = lVar54 + 1;
      } while (lVar54 != 0x10);
    }
    pcVar42 = (char *)(param_1 + 0x121e0 + lVar35);
    lVar35 = lVar35 + 0x121e0;
    lVar43 = lVar43 + -0x121e0;
  } while (lVar35 != 0x256040);
  fVar62 = auVar187._0_4_;
  dVar66 = 0.0;
  if (-1 < (int)fVar62) {
    dVar66 = local_110;
  }
  local_128 = auVar200._0_16_;
  if ((int)ABS(fVar62) - 0x800000U < 0x7f000000) {
    local_148._0_8_ = auVar187._0_8_ ^ 0x8000000080000000;
    local_148._8_4_ = auVar187._8_4_ ^ 0x80000000;
    local_148._12_4_ = auVar187._12_4_ ^ 0x80000000;
  }
  else {
    dVar66 = 0.0;
    local_148._0_8_ = auVar187._0_8_ ^ 0x8000000080000000;
    local_148._8_4_ = auVar187._8_4_ ^ 0x80000000;
    local_148._12_4_ = auVar187._12_4_ ^ 0x80000000;
  }
  dVar103 = local_110;
  if (0x7ffffe < (int)fVar62 - 1U) {
    dVar103 = dVar66;
  }
  local_1b8 = local_110;
  if (ABS(fVar62) != 0.0) {
    local_1b8 = dVar103;
  }
  auVar200 = ZEXT464((uint)(fVar62 * 0.0001));
  local_168 = (undefined1 (*) [12])CONCAT44(local_168._4_4_,fVar62 * 0.0005);
  local_160 = (double)CONCAT44(local_160._4_4_,fVar62 / 2000.0);
  dVar66 = local_110 * -0.007499999832361937;
  lVar35 = param_1 + 0x11c20;
  lVar43 = 0x260;
  auVar195 = ZEXT1264(ZEXT812(0));
  auVar190 = ZEXT464(0x3f800000);
  auVar191 = ZEXT1664(CONCAT412(0xbe800000,CONCAT48(0xbe800000,0xbe800000be800000)));
  local_1ac = local_148._0_4_ * 0.0005;
  pcVar42 = pcVar1;
  do {
    uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
    auVar69 = auVar200._0_16_;
    auVar68 = auVar191._0_16_;
    auVar104 = auVar196._0_16_;
    auVar71 = auVar195._0_16_;
    auVar171 = auVar187._0_16_;
    auVar67 = auVar190._0_16_;
    if ((*pcVar42 == '\x01') && (pcVar42[0x11b30] == '\x01')) {
      if ((*(float *)(pcVar42 + 0xac) == auVar195._0_4_) &&
         ((!NAN(*(float *)(pcVar42 + 0xac)) && !NAN(auVar195._0_4_) && ((pcVar42[0x98] & 6U) != 0)))
         ) {
        uVar58 = CONCAT44(uVar26,*(undefined4 *)(pcVar42 + 0x38));
        auVar187 = ZEXT1664(auVar171);
        auVar195 = ZEXT1664(auVar71);
        auVar196 = ZEXT1664(auVar67);
        auVar190 = ZEXT1664(auVar104);
        auVar191 = ZEXT1664(auVar68);
        auVar200 = ZEXT1664(auVar69);
        fVar62 = (float)FUN_1802af630(pcVar42[0x21],pcVar42[0x22],*(undefined4 *)(pcVar42 + 0x24),
                                      pcVar42 + 0x740,uVar58);
        uVar26 = (undefined4)((ulonglong)uVar58 >> 0x20);
        auVar69 = auVar200._0_16_;
        auVar68 = auVar191._0_16_;
        auVar104 = auVar190._0_16_;
        auVar71 = auVar195._0_16_;
        auVar171 = auVar187._0_16_;
        auVar67 = auVar196._0_16_;
        *(float *)(pcVar42 + 200) = auVar200._0_4_ * fVar62 + *(float *)(pcVar42 + 200);
      }
      if (auVar67._0_4_ < *(float *)(pcVar42 + 200)) {
        pcVar42[200] = '\0';
        pcVar42[0xc9] = '\0';
        pcVar42[0xca] = -0x80;
        pcVar42[0xcb] = '?';
      }
      pcVar55 = pcVar42 + 0x740;
      in_stack_fffffffffffffd98 = (char *)CONCAT44(uVar26,*(undefined4 *)(pcVar42 + 0x38));
      auVar187 = ZEXT1664(auVar171);
      auVar195 = ZEXT1664(auVar71);
      auVar190 = ZEXT1664(auVar67);
      auVar196 = ZEXT1664(auVar104);
      auVar191 = ZEXT1664(auVar68);
      auVar200 = ZEXT1664(auVar69);
      fVar61 = (float)FUN_1802af630(pcVar42[0x21],pcVar42[0x22],*(undefined4 *)(pcVar42 + 0x24),
                                    pcVar55,in_stack_fffffffffffffd98);
      cVar22 = FUN_1801bb010();
      fVar62 = *(float *)(pcVar42 + 0xdc);
      if (cVar22 == '\0') {
        fVar62 = auVar200._0_4_ * fVar61 + fVar62;
      }
      auVar71 = vminss_avx(auVar190._0_16_,ZEXT416((uint)fVar62));
      auVar171 = vcmpss_avx(ZEXT416((uint)fVar62),ZEXT416(0xbe800000),1);
      auVar171 = vblendvps_avx(auVar71,auVar191._0_16_,auVar171);
      *(int *)(pcVar42 + 0xdc) = auVar171._0_4_;
      if (*(longlong *)(pcVar42 + 0x11a80) != 0) {
        lVar54 = 0;
        do {
          if (*(char *)(lVar35 + lVar54) == '\x06') {
            pcVar42[0xd0] = '\0';
            pcVar42[0xd1] = '\0';
            pcVar42[0xd2] = -0x80;
            pcVar42[0xd3] = '?';
            goto LAB_18032d82a;
          }
          lVar54 = lVar54 + 0x18;
        } while (*(longlong *)(pcVar42 + 0x11a80) * 0x18 != lVar54);
      }
      if (((pcVar42[0x20] == '\x04') && (*(short *)(pcVar42 + 0xa8) == 0x50)) &&
         (pcVar42[0x11a9c] == '\a')) {
        uVar40 = *(uint *)(pcVar42 + 0x98);
        if ((uVar40 & 4) == 0) {
          lVar54 = 0;
          do {
            if (((pcVar1[lVar54] == '\x01') &&
                (*(int *)(param_1 + 0x264 + lVar54) == *(int *)(pcVar42 + 0x118))) &&
               ((*(int *)(param_1 + 0x268 + lVar54) == *(int *)(pcVar42 + 0x11c) &&
                ((*(short *)(param_1 + 0x26c + lVar54) == *(short *)(pcVar42 + 0x120) &&
                 (*(short *)(param_1 + 0x26e + lVar54) == *(short *)(pcVar42 + 0x122))))))) {
              if ((auVar195._0_4_ < *(float *)(param_1 + 0x334 + lVar54)) &&
                 (*(short *)(param_1 + 0x308 + lVar54) == 0x50)) {
                fVar62 = *(float *)(param_1 + 0x330 + lVar54);
                fVar61 = auVar190._0_4_;
                if ((fVar62 <= auVar190._0_4_) && (fVar61 = 0.0, 0.0 <= fVar62)) {
                  fVar61 = fVar62;
                }
                *(float *)(pcVar42 + 0xd0) = fVar61;
                goto LAB_18032d82a;
              }
              break;
            }
            lVar54 = lVar54 + 0x121e0;
          } while (lVar54 != 0x255de0);
          goto LAB_18032d531;
        }
LAB_18032d541:
        if ((uVar40 & 4) == 0) {
          auVar83._0_8_ = (double)*(float *)(param_1 + 0x270f80);
          auVar83._8_8_ = 0;
          auVar171 = vroundsd_avx(auVar83,auVar83,9);
          dVar103 = auVar83._0_8_ - auVar171._0_8_;
          auVar84._8_8_ = 0;
          auVar84._0_8_ = dVar103;
          auVar171 = vcmpsd_avx(auVar84,ZEXT816(0),1);
          auVar130._8_8_ = 0;
          auVar130._0_8_ = dVar103 + 1.0;
          auVar171 = vblendvpd_avx(auVar84,auVar130,auVar171);
          fVar61 = (float)auVar171._0_8_;
          fVar62 = 0.020833334;
          if ((0.041666668 <= fVar61) && (fVar62 = 0.020833334, fVar61 < 0.9583333)) {
            if (0.083333336 <= fVar61) {
              if (0.9166667 <= fVar61) {
                auVar85._0_8_ =
                     (double)(((fVar61 + -0.9166667) / 0.041666627) * 0.3541667 + 0.6666667);
                auVar85._8_8_ = 0;
                auVar171 = vroundsd_avx(auVar85,auVar85,9);
                dVar103 = auVar85._0_8_ - auVar171._0_8_;
                auVar86._8_8_ = 0;
                auVar86._0_8_ = dVar103;
                auVar171 = vcmpsd_avx(auVar86,ZEXT816(0),1);
                auVar131._8_8_ = 0;
                auVar131._0_8_ = dVar103 + 1.0;
                auVar171 = vblendvpd_avx(auVar86,auVar131,auVar171);
                fVar62 = (float)auVar171._0_8_;
              }
              else {
                fVar62 = ((fVar61 + -0.083333336) / 0.8333334) * 0.33333334 + 0.33333334;
              }
            }
            else {
              fVar62 = ((fVar61 + -0.041666668) / 0.041666668) * 0.3125 + 0.020833334;
            }
          }
          fVar62 = fVar62 + fVar62 + -1.0;
          local_1e8 = 1.0;
          in_stack_fffffffffffffd98 = (char *)&local_1e8;
          FUN_1800e01c0(param_1,*(undefined4 *)(pcVar42 + 0x44),*(undefined4 *)(pcVar42 + 0x4c),
                        (ulonglong)
                        ((longlong)(auVar196._0_4_ * *(float *)(pcVar42 + 0x88) * 4.2949673e+09) +
                        *(longlong *)(pcVar42 + 0x50)) >> 0x20,in_stack_fffffffffffffd98);
          fVar61 = auVar195._0_4_;
          fVar63 = auVar190._0_4_;
          if (*(float *)(pcVar42 + 0xac) <= fVar61) {
            uVar40 = *(uint *)(pcVar42 + 0x868);
            if (uVar40 == 0) {
              fVar64 = 0.0;
            }
            else {
              uVar51 = 0x15;
              if (uVar40 < 0x15) {
                uVar51 = uVar40;
              }
              fVar64 = ((float)(int)(uVar51 - 1) / 20.0) * 40.0 + fVar61;
            }
            fVar64 = SQRT(*(float *)(pcVar42 + 0x60) * *(float *)(pcVar42 + 0x60) +
                          *(float *)(pcVar42 + 0x58) * *(float *)(pcVar42 + 0x58) +
                          *(float *)(pcVar42 + 0x5c) * *(float *)(pcVar42 + 0x5c)) * 0.035 *
                     (fVar63 + fVar64 * -0.01);
            if (uVar40 != 0) goto LAB_18032d70d;
LAB_18032d7bc:
            fVar61 = 0.0;
          }
          else {
            uVar40 = *(uint *)(pcVar42 + 0x868);
            fVar64 = 0.0;
            if (uVar40 == 0) goto LAB_18032d7bc;
LAB_18032d70d:
            if (0x14 < uVar40) {
              uVar40 = 0x15;
            }
            fVar61 = ((float)(int)(uVar40 - 1) / 20.0) * 50.0 + fVar61;
          }
          auVar171 = vmaxss_avx(ZEXT416((uint)(fVar63 - fVar62 * fVar62)),auVar195._0_16_);
          fVar62 = (((fVar63 + fVar61 * 0.01) * 0.9 +
                    auVar171._0_4_ * auVar171._0_4_ * local_1e8 * -0.75) - fVar64) * local_168._0_4_
          ;
          goto LAB_18032d802;
        }
        pcVar42[0xa8] = '\0';
        pcVar42[0xa9] = '\0';
        pcVar42[0xc0] = '\0';
        pcVar42[0xc1] = '\0';
        pcVar42[0xc2] = '\0';
        pcVar42[0xc3] = '\0';
        fVar62 = *(float *)(pcVar42 + 0xd0);
      }
      else {
LAB_18032d531:
        fVar62 = local_1ac;
        if (*(short *)(pcVar42 + 0xa8) == 0x50) {
          uVar40 = *(uint *)(pcVar42 + 0x98);
          goto LAB_18032d541;
        }
LAB_18032d802:
        fVar62 = fVar62 + *(float *)(pcVar42 + 0xd0);
      }
      auVar71 = vmaxss_avx(auVar195._0_16_,ZEXT416((uint)fVar62));
      auVar171 = vcmpss_avx(auVar190._0_16_,ZEXT416((uint)fVar62),1);
      auVar163._8_4_ = 0x3f800000;
      auVar163._0_8_ = 0x3f8000003f800000;
      auVar163._12_4_ = 0x3f800000;
      auVar171 = vblendvps_avx(auVar71,auVar163,auVar171);
      *(int *)(pcVar42 + 0xd0) = auVar171._0_4_;
LAB_18032d82a:
      uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
      uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20);
      fVar62 = *(float *)(pcVar42 + 0xac);
      fVar61 = auVar195._0_4_;
      auVar171 = vcmpss_avx(ZEXT416((uint)fVar62),auVar195._0_16_,4);
      auVar171 = vblendvps_avx(ZEXT416((uint)fVar62),ZEXT416((uint)(fVar62 - auVar187._0_4_)),
                               auVar171);
      if ((fVar62 != fVar61) || (auVar171._0_4_ < fVar61)) {
        auVar171 = vmaxss_avx(auVar195._0_16_,auVar171);
        *(int *)(pcVar42 + 0xac) = auVar171._0_4_;
      }
      pcVar47 = pcVar42 + 0x119c0;
      if (fVar61 < *(float *)(pcVar42 + 0xd4)) {
        auVar187 = ZEXT1664(auVar187._0_16_);
        auVar190 = ZEXT1664(auVar200._0_16_);
        auVar191 = ZEXT1664(auVar191._0_16_);
        auVar196 = ZEXT1664(auVar196._0_16_);
        iVar29 = *(int *)(pcVar42 + 0x7f4);
        if (*(ushort *)(pcVar42 + 0xa8) == 0x56 && iVar29 != 0x5f) {
          pcVar42[0xa8] = '\0';
          pcVar42[0xa9] = '\0';
          pcVar42[0xc0] = '\0';
          pcVar42[0xc1] = '\0';
          pcVar42[0xc2] = '\0';
          pcVar42[0xc3] = '\0';
          auVar200 = ZEXT864(0);
LAB_18032d943:
          bVar60 = false;
          fVar62 = 250.0;
        }
        else {
          auVar200 = ZEXT864(0);
          if ((*(ushort *)(pcVar42 + 0xa8) & 0xfffe) != 0x54) goto LAB_18032d943;
          piVar2 = (int *)(pcVar42 + 0xf8);
          iVar28 = FUN_1800dfd90(piVar2);
          if (iVar28 != 4) goto LAB_18032d943;
          iVar28 = FUN_1800dfd90(piVar2);
          fVar62 = auVar196._0_4_;
          if (iVar28 != 6) {
            if (iVar28 == 4) {
              iVar28 = *piVar2;
              if (iVar28 < 0x4a) {
                if (iVar28 == 0x44) {
                  uVar40 = *(uint *)(pcVar42 + 0x104);
                  if (3 < uVar40) {
                    uVar40 = 4;
                  }
                  fVar62 = (float)(int)uVar40 * -1250.0 + 10000.0;
                }
                else {
                  fVar62 = 6000.0;
                  if (iVar28 != 0x45) goto LAB_18032e3d6;
                }
              }
              else if ((iVar28 == 0x4a) || (iVar28 == 0x82)) {
                uVar40 = *(uint *)(pcVar42 + 0x104);
                if (3 < uVar40) {
                  uVar40 = 4;
                }
                fVar62 = (float)(int)uVar40 * -1250.0 + 15000.0;
              }
              else {
LAB_18032e3d6:
                fVar62 = 10000.0;
              }
            }
            else {
              fVar62 = 0.0;
            }
          }
          fVar62 = fVar62 + 250.0;
          auVar200 = ZEXT464((uint)fVar62);
          bVar60 = true;
        }
        uVar40 = *(uint *)(pcVar42 + 0x98);
        uVar25 = *(undefined4 *)(pcVar42 + 0x9c);
        uVar11 = *(undefined4 *)(pcVar42 + 0x38);
        local_190 = (char *)CONCAT44(local_190._4_4_,*(undefined4 *)(pcVar42 + 0x24));
        cVar22 = pcVar42[0x22];
        local_1b0 = CONCAT31(local_1b0._1_3_,pcVar42[0x20]);
        cVar24 = pcVar42[0x21];
        uVar37 = *(undefined2 *)(pcVar42 + 0xa8);
        uVar204 = CONCAT44(uVar27,uVar11);
        uVar58 = CONCAT44(uVar26,*(undefined4 *)(pcVar42 + 0x24));
        local_1a8 = uVar37;
        fVar63 = (float)FUN_1800dca70(uVar37,pcVar42[0x20],cVar24,cVar22,uVar58,pcVar55,pcVar47,
                                      uVar204,uVar25);
        uVar204 = CONCAT44((int)((ulonglong)uVar204 >> 0x20),uVar11);
        uVar26 = local_190._0_4_;
        uVar58 = CONCAT44((int)((ulonglong)uVar58 >> 0x20),local_190._0_4_);
        uVar21 = (undefined1)local_1b0;
        fVar64 = (float)FUN_1800dce60(uVar37,(undefined1)local_1b0,cVar24,cVar22,uVar58,pcVar55,
                                      pcVar47,uVar204,uVar25);
        in_stack_fffffffffffffdb0 = (undefined4 *)CONCAT44((int)((ulonglong)uVar204 >> 0x20),uVar11)
        ;
        in_stack_fffffffffffffd98 = (char *)CONCAT44((int)((ulonglong)uVar58 >> 0x20),uVar26);
        fVar65 = (float)FUN_1800dd140(local_1a8,uVar21,cVar24,cVar22,in_stack_fffffffffffffd98,
                                      pcVar55,pcVar47,in_stack_fffffffffffffdb0,uVar25);
        auVar71 = auVar190._0_16_;
        auVar104 = auVar191._0_16_;
        auVar67 = auVar196._0_16_;
        auVar171 = auVar187._0_16_;
        fVar61 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar40 & 0x40100000) == 0) * 4);
        if ((uVar40 & 0x8000000) != 0) {
          fVar61 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar40 & 0x40100000) == 0) * 4) * 0.6;
        }
        fVar61 = (fVar63 + fVar64 + fVar65) / fVar61;
        fVar63 = *(float *)(pcVar42 + 0xc0);
        auVar201 = ZEXT464((uint)fVar63);
        sVar38 = *(short *)(pcVar42 + 0xa8);
        fVar64 = 0.0;
        if ((((sVar38 != 0) && (sVar38 != 0x7a)) &&
            ((fVar64 = auVar200._0_4_, fVar64 <= auVar195._0_4_ ||
             (0x7ffffe < (int)fVar64 - 1U &&
              (0x7effffff < (int)ABS(fVar64) - 0x800000U || (int)fVar64 < 0))))) &&
           (fVar64 = 1000.0, sVar38 != 0x9b)) {
          cVar22 = FUN_1803486a0(sVar38,(*(uint *)(pcVar42 + 0x98) & 0xffff) >> 0xf);
          fVar63 = auVar201._0_4_;
          auVar71 = auVar190._0_16_;
          auVar104 = auVar191._0_16_;
          auVar67 = auVar196._0_16_;
          auVar171 = auVar187._0_16_;
          fVar64 = 3.4028235e+38;
          if (cVar22 == '\0') {
            fVar64 = fVar61 + 3000.0;
            fVar65 = 3000.0;
            if (-1 < (int)fVar61) {
              fVar65 = fVar64;
            }
            if (0x7effffff < (int)ABS(fVar61) - 0x800000U) {
              fVar65 = 3000.0;
            }
            if ((int)fVar61 - 1U < 0x7fffff) {
              fVar65 = fVar64;
            }
            if (ABS(fVar61) != 0.0) {
              fVar64 = fVar65;
            }
          }
        }
        dVar103 = (double)fVar63;
        dVar141 = 0.0;
        if (-1 < (int)fVar63) {
          dVar141 = dVar103;
        }
        auVar196 = ZEXT1664(auVar67);
        if (0x7effffff < (int)ABS(fVar63) - 0x800000U) {
          dVar141 = 0.0;
        }
        auVar191 = ZEXT1664(auVar104);
        dVar170 = dVar103;
        if (0x7ffffe < (int)fVar63 - 1U) {
          dVar170 = dVar141;
        }
        auVar200 = ZEXT1664(auVar71);
        if (ABS(fVar63) != 0.0) {
          dVar103 = dVar170;
        }
        if (dVar103 + local_1b8 <= (double)fVar64) {
          fVar64 = (float)(dVar103 + local_1b8);
        }
        *(float *)(pcVar42 + 0xc0) = fVar64;
        sVar38 = *(short *)(pcVar42 + 0xa8);
        auVar187 = ZEXT1664(auVar171);
        if ((sVar38 == 0) || (sVar38 == 0x7a)) {
          auVar190 = ZEXT464(0x3f800000);
          if (!(bool)(bVar60 & fVar62 <= fVar64)) goto LAB_18032ddcc;
LAB_18032dc4f:
          auVar190 = ZEXT464(0x3f800000);
          pcVar42[0xa8] = '\0';
          pcVar42[0xa9] = '\0';
          pcVar42[0xf8] = '\0';
          pcVar42[0xf9] = '\0';
          pcVar42[0xfa] = '\0';
          pcVar42[0xfb] = '\0';
          pcVar42[0xfc] = '\0';
          pcVar42[0xfd] = '\0';
          pcVar42[0xfe] = '\0';
          pcVar42[0xff] = '\0';
          pcVar42[0x100] = '\x01';
          pcVar42[0x101] = '\0';
          pcVar42[0x102] = '\0';
          pcVar42[0x103] = '\0';
          pcVar42[0x104] = '\0';
          pcVar42[0x105] = '\0';
          pcVar42[0x106] = '\0';
          pcVar42[0x107] = '\0';
          pcVar42[0x108] = '\0';
          pcVar42[0x109] = '\0';
          pcVar42[0x10a] = '\0';
          pcVar42[0x10b] = '\0';
          sVar38 = 0;
LAB_18032ddd9:
          pcVar42[0xc0] = '\0';
          pcVar42[0xc1] = '\0';
          pcVar42[0xc2] = '\0';
          pcVar42[0xc3] = '\0';
        }
        else {
          auVar190 = ZEXT464(0x3f800000);
          if (bVar60) {
            if (fVar62 <= fVar64) goto LAB_18032dc4f;
          }
          else {
            cVar22 = FUN_1803486a0();
            sVar38 = *(short *)(pcVar42 + 0xa8);
            if (cVar22 == '\0') {
              fVar62 = *(float *)(pcVar42 + 0xc0);
              fVar63 = 0.0;
              if ((sVar38 != 0) && (sVar38 != 0x7a)) {
                if (sVar38 == 0x9b) {
                  fVar63 = 1000.0;
                }
                else {
                  cVar22 = FUN_1803486a0();
                  fVar63 = 3.4028235e+38;
                  if (cVar22 == '\0') {
                    fVar63 = fVar61 + 3000.0;
                    fVar64 = 3000.0;
                    if (-1 < (int)fVar61) {
                      fVar64 = fVar63;
                    }
                    if (0x7effffff < (int)ABS(fVar61) - 0x800000U) {
                      fVar64 = 3000.0;
                    }
                    if ((int)fVar61 - 1U < 0x7fffff) {
                      fVar64 = fVar63;
                    }
                    if (ABS(fVar61) != 0.0) {
                      fVar63 = fVar64;
                    }
                  }
                }
              }
              if (fVar63 <= fVar62) {
                pcVar42[0xa8] = '\0';
                pcVar42[0xa9] = '\0';
                sVar38 = 0;
                goto LAB_18032ddd9;
              }
              sVar38 = *(short *)(pcVar42 + 0xa8);
            }
          }
LAB_18032ddcc:
          if ((sVar38 == 0x7a) || (sVar38 == 0)) goto LAB_18032ddd9;
        }
        if ((iVar29 == 0x5f) && (sVar38 == 0)) {
          pcVar42[0xa8] = 'V';
          pcVar42[0xa9] = '\0';
        }
        else if (sVar38 == 0x37) {
          fVar62 = *(float *)(&DAT_1804ea330 +
                             (ulonglong)((*(uint *)(pcVar42 + 0x98) & 0x40100000) == 0) * 4);
          if ((*(uint *)(pcVar42 + 0x98) & 0x8000000) != 0) {
            fVar62 = *(float *)(&DAT_1804ea330 +
                               (ulonglong)((*(uint *)(pcVar42 + 0x98) & 0x40100000) == 0) * 4) * 0.6
            ;
          }
          fVar61 = *(float *)(pcVar42 + 0xc0);
          if (400.0 / fVar62 < fVar61) {
            uVar26 = *(undefined4 *)(pcVar42 + 0x9c);
            uVar27 = *(undefined4 *)(pcVar42 + 0x38);
            uVar25 = *(undefined4 *)(pcVar42 + 0x24);
            cVar22 = pcVar42[0x22];
            cVar24 = pcVar42[0x20];
            cVar9 = pcVar42[0x21];
            uVar204 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20),uVar27);
            uVar58 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffd98 >> 0x20),uVar25);
            fVar63 = (float)FUN_1800dca70(CONCAT62((int6)((ulonglong)pcVar55 >> 0x10),0x37),cVar24,
                                          cVar9,cVar22,uVar58,pcVar55,pcVar47,uVar204,uVar26);
            uVar204 = CONCAT44((int)((ulonglong)uVar204 >> 0x20),uVar27);
            uVar58 = CONCAT44((int)((ulonglong)uVar58 >> 0x20),uVar25);
            fVar64 = (float)FUN_1800dce60(0x37,cVar24,cVar9,cVar22,uVar58,pcVar55,pcVar47,uVar204,
                                          uVar26);
            fVar63 = fVar63 + fVar64;
            in_stack_fffffffffffffdb0 =
                 (undefined4 *)CONCAT44((int)((ulonglong)uVar204 >> 0x20),uVar27);
            in_stack_fffffffffffffd98 = (char *)CONCAT44((int)((ulonglong)uVar58 >> 0x20),uVar25);
            fVar64 = (float)FUN_1800dd140(0x37,cVar24,cVar9,cVar22,in_stack_fffffffffffffd98,pcVar55
                                          ,pcVar47,in_stack_fffffffffffffdb0,uVar26);
            if (fVar61 < (fVar63 + fVar64) / fVar62) {
              fVar62 = *(float *)(pcVar42 + 0xc0);
              auVar202 = ZEXT464(*(uint *)(pcVar42 + 0x98));
              uVar204 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20),
                                 *(undefined4 *)(pcVar42 + 0x38));
              uVar58 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffd98 >> 0x20),
                                *(undefined4 *)(pcVar42 + 0x24));
              auVar201._0_8_ =
                   FUN_1800dca70(*(undefined2 *)(pcVar42 + 0xa8),pcVar42[0x20],pcVar42[0x21],
                                 pcVar42[0x22],uVar58,pcVar55,pcVar47,uVar204,
                                 *(undefined4 *)(pcVar42 + 0x9c));
              auVar201._8_56_ = extraout_var_12;
              auVar201 = ZEXT1664(auVar201._0_16_);
              auVar202 = ZEXT1664(auVar202._0_16_);
              in_stack_fffffffffffffdb0 =
                   (undefined4 *)
                   CONCAT44((int)((ulonglong)uVar204 >> 0x20),*(undefined4 *)(pcVar42 + 0x38));
              in_stack_fffffffffffffd98 =
                   (char *)CONCAT44((int)((ulonglong)uVar58 >> 0x20),*(undefined4 *)(pcVar42 + 0x24)
                                   );
              auVar101._0_8_ =
                   FUN_1800dce60(*(undefined2 *)(pcVar42 + 0xa8),pcVar42[0x20],pcVar42[0x21],
                                 pcVar42[0x22],in_stack_fffffffffffffd98,pcVar55,pcVar47,
                                 in_stack_fffffffffffffdb0,*(undefined4 *)(pcVar42 + 0x9c));
              auVar101._8_56_ = extraout_var_13;
              auVar132._8_4_ = 0x40100000;
              auVar132._0_8_ = 0x4010000040100000;
              auVar132._12_4_ = 0x40100000;
              auVar171 = vpand_avx(auVar202._0_16_,auVar132);
              auVar171 = vpcmpeqd_avx(auVar171,_DAT_1804e1e40);
              auVar164._8_4_ = 0x3f800000;
              auVar164._0_8_ = 0x3f8000003f800000;
              auVar164._12_4_ = 0x3f800000;
              auVar177._8_4_ = 0x3f400000;
              auVar177._0_8_ = 0x3f4000003f400000;
              auVar177._12_4_ = 0x3f400000;
              auVar171 = vblendvps_avx(auVar177,auVar164,auVar171);
              auVar165._8_4_ = 0x8000000;
              auVar165._0_8_ = 0x800000008000000;
              auVar165._12_4_ = 0x8000000;
              auVar71 = vpand_avx(auVar202._0_16_,auVar165);
              auVar181._0_4_ = auVar171._0_4_ * 0.6;
              auVar181._4_4_ = auVar171._4_4_ * 0.6;
              auVar181._8_4_ = auVar171._8_4_ * 0.6;
              auVar181._12_4_ = auVar171._12_4_ * 0.6;
              auVar71 = vpcmpeqd_avx(auVar71,auVar165);
              auVar171 = vblendvps_avx(auVar171,auVar181,auVar71);
              auVar71 = vinsertps_avx(auVar201._0_16_,auVar101._0_16_,0x10);
              auVar171 = vdivps_avx(auVar71,auVar171);
              auVar71 = vmovshdup_avx(auVar171);
              if (fVar62 < auVar171._0_4_ + auVar71._0_4_) {
                pcVar42[0x60] = '\0';
                pcVar42[0x61] = '\0';
                pcVar42[0x62] = 'p';
                pcVar42[99] = -0x3e;
              }
            }
          }
        }
      }
      fVar62 = auVar195._0_4_ - *(float *)(pcVar42 + 0xec);
      dVar103 = exp(dVar66);
      *(float *)(pcVar42 + 0xec) = fVar62 * (float)(1.0 - dVar103) + *(float *)(pcVar42 + 0xec);
      if (*(int *)(pcVar42 + 0x24) == 0x24) goto switchD_18032e0ed_caseD_1d;
      if (((byte)pcVar42[0x21] < 10) && ((0x308U >> ((byte)pcVar42[0x21] & 0x1f) & 1) != 0)) {
LAB_18032e0ca:
        uVar37 = *(undefined2 *)(pcVar42 + 0xa8);
        switch(uVar37) {
        case 0x1d:
          break;
        default:
switchD_18032e0ed_caseD_1e:
          fVar62 = auVar200._0_4_ + *(float *)(pcVar42 + 0xd8);
          goto LAB_18032e24b;
        case 0x20:
        case 0x22:
        case 0x23:
        case 0x26:
        case 0x2c:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x69:
        case 0x6a:
        case 0x86:
        case 0x87:
        case 0x88:
        case 0xae:
          fVar62 = *(float *)(pcVar42 + 0xc0);
          uVar40 = *(uint *)(pcVar42 + 0x98);
          uVar26 = *(undefined4 *)(pcVar42 + 0x9c);
          uVar27 = *(undefined4 *)(pcVar42 + 0x38);
          uVar25 = *(undefined4 *)(pcVar42 + 0x24);
          cVar22 = pcVar42[0x22];
          cVar24 = pcVar42[0x20];
          cVar9 = pcVar42[0x21];
          local_1a8 = (undefined2)uVar26;
          uStack_1a6 = (undefined2)((uint)uVar26 >> 0x10);
          uVar204 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20),uVar27);
          uVar58 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffd98 >> 0x20),uVar25);
          fVar63 = (float)FUN_1800dca70(uVar37,cVar24,cVar9,cVar22,uVar58,pcVar55,pcVar47,uVar204,
                                        uVar26);
          uVar204 = CONCAT44((int)((ulonglong)uVar204 >> 0x20),uVar27);
          uVar58 = CONCAT44((int)((ulonglong)uVar58 >> 0x20),uVar25);
          fVar64 = (float)FUN_1800dce60(uVar37,cVar24,cVar9,cVar22,uVar58,pcVar55,pcVar47,uVar204,
                                        uVar26);
          in_stack_fffffffffffffdb0 =
               (undefined4 *)CONCAT44((int)((ulonglong)uVar204 >> 0x20),uVar27);
          in_stack_fffffffffffffd98 = (char *)CONCAT44((int)((ulonglong)uVar58 >> 0x20),uVar25);
          fVar65 = (float)FUN_1800dd140(uVar37,cVar24,cVar9,cVar22,in_stack_fffffffffffffd98,pcVar55
                                        ,pcVar47,in_stack_fffffffffffffdb0,
                                        CONCAT22(uStack_1a6,local_1a8));
          fVar61 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar40 & 0x40100000) == 0) * 4);
          if ((uVar40 & 0x8000000) != 0) {
            fVar61 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar40 & 0x40100000) == 0) * 4) * 0.6;
          }
          if ((fVar63 + fVar64 + fVar65) / fVar61 <= fVar62) goto switchD_18032e0ed_caseD_1e;
          break;
        case 0x53:
          fVar62 = (float)local_148._0_4_ * 0.0001;
          goto LAB_18032e397;
        }
      }
      else {
        pcVar20 = pcVar42 + 0x7cc;
        iVar29 = FUN_1800dc9f0(pcVar20);
        if (iVar29 == 0xb) goto LAB_18032e0ca;
        iVar29 = FUN_1800dc9f0(pcVar20);
        if (iVar29 == 0xc) goto LAB_18032e0ca;
        iVar29 = FUN_1800dc9f0(pcVar20);
        if (iVar29 == 0xd) goto LAB_18032e0ca;
        if ((*(ushort *)(pcVar42 + 0xa8) - 8 < 0x3a) &&
           ((0x3100000000b0001U >> ((ulonglong)(*(ushort *)(pcVar42 + 0xa8) - 8) & 0x3f) & 1) != 0))
        goto switchD_18032e0ed_caseD_1d;
        fVar62 = (float)local_148._0_4_ * 2.5e-05;
LAB_18032e397:
        fVar62 = fVar62 + *(float *)(pcVar42 + 0xd8);
LAB_18032e24b:
        *(float *)(pcVar42 + 0xd8) = fVar62;
      }
switchD_18032e0ed_caseD_1d:
      fVar62 = 0.0;
      if ((*(float *)(pcVar42 + 0xd8) < 0.0) ||
         (fVar62 = auVar190._0_4_, fVar62 < *(float *)(pcVar42 + 0xd8))) {
        *(float *)(pcVar42 + 0xd8) = fVar62;
      }
      if (pcVar42[0x20] != '\a') {
        cVar22 = FUN_1801bb010(pcVar42);
        fVar62 = *(float *)(pcVar42 + 0xcc);
        if (cVar22 == '\0') {
          fVar62 = fVar62 + local_160._0_4_;
          *(float *)(pcVar42 + 0xcc) = fVar62;
        }
        if (auVar190._0_4_ < fVar62) {
          pcVar42[0xcc] = '\0';
          pcVar42[0xcd] = '\0';
          pcVar42[0xce] = -0x80;
          pcVar42[0xcf] = '?';
        }
      }
      fVar62 = *(float *)(pcVar42 + 0xb0) - auVar187._0_4_;
      *(float *)(pcVar42 + 0xb0) = fVar62;
      if (auVar195._0_4_ < fVar62) {
        pcVar42[0xc0] = '\0';
        pcVar42[0xc1] = '\0';
        pcVar42[0xc2] = '\0';
        pcVar42[0xc3] = '\0';
        pcVar42[0xa8] = '\0';
        pcVar42[0xa9] = '\0';
        pcVar42[0x74] = '\0';
        pcVar42[0x75] = '\0';
        pcVar42[0x76] = '\0';
        pcVar42[0x77] = '\0';
        pcVar42[0x78] = '\0';
        pcVar42[0x79] = '\0';
        pcVar42[0x7a] = '\0';
        pcVar42[0x7b] = '\0';
        pcVar42[0x7c] = '\0';
        pcVar42[0x7d] = '\0';
        pcVar42[0x7e] = '\0';
        pcVar42[0x7f] = '\0';
      }
      if (fVar62 < -3000.0) {
        pcVar42[0xb0] = '\0';
        pcVar42[0xb1] = '@';
        pcVar42[0xb2] = -100;
        pcVar42[0xb3] = -0x3b;
      }
      auVar201 = ZEXT464(0x43b40000);
      auVar202 = ZEXT464(0x44340000);
      auVar98._0_4_ = fmodf(*(float *)(pcVar42 + 0x8c) + 360.0,720.0);
      auVar98._4_4_ = extraout_XMM0_Db_01;
      auVar98._8_56_ = extraout_var_09;
      auVar171 = vcmpss_avx(auVar98._0_16_,auVar195._0_16_,1);
      auVar171 = vblendvps_avx(auVar98._0_16_,ZEXT416((uint)(auVar202._0_4_ + auVar98._0_4_)),
                               auVar171);
      auVar193 = ZEXT464(0xc3b40000);
      *(float *)(pcVar42 + 0x8c) = auVar171._0_4_ + -360.0;
      auVar99._0_4_ = fmodf(auVar201._0_4_ + *(float *)(pcVar42 + 0x90),auVar202._0_4_);
      auVar99._4_4_ = extraout_XMM0_Db_02;
      auVar99._8_56_ = extraout_var_10;
      auVar171 = vcmpss_avx(auVar99._0_16_,auVar195._0_16_,1);
      auVar171 = vblendvps_avx(auVar99._0_16_,ZEXT416((uint)(auVar202._0_4_ + auVar99._0_4_)),
                               auVar171);
      *(float *)(pcVar42 + 0x90) = auVar193._0_4_ + auVar171._0_4_;
      auVar100._0_4_ = fmodf(auVar201._0_4_ + *(float *)(pcVar42 + 0x94),auVar202._0_4_);
      auVar100._4_4_ = extraout_XMM0_Db_03;
      auVar100._8_56_ = extraout_var_11;
      auVar171 = vcmpss_avx(auVar100._0_16_,auVar195._0_16_,1);
      auVar171 = vblendvps_avx(auVar100._0_16_,ZEXT416((uint)(auVar202._0_4_ + auVar100._0_4_)),
                               auVar171);
      *(float *)(pcVar42 + 0x94) = auVar193._0_4_ + auVar171._0_4_;
    }
    pcVar42 = (char *)(param_1 + 0x121e0 + lVar43);
    lVar43 = lVar43 + 0x121e0;
    lVar35 = lVar35 + 0x121e0;
  } while (lVar43 != 0x256040);
  lVar35 = 0x260;
  auVar87._8_4_ = 0x7fffffff;
  auVar87._0_8_ = 0x7fffffff7fffffff;
  auVar87._12_4_ = 0x7fffffff;
  auVar166._8_4_ = 0x7f7fffff;
  auVar166._0_8_ = 0x7f7fffff7f7fffff;
  auVar166._12_4_ = 0x7f7fffff;
  auVar195 = ZEXT1664(local_128);
  pcVar42 = pcVar1;
  do {
    if ((*pcVar42 == '\x01') && ((pcVar42[0x9a] & 1U) != 0)) {
      lVar43 = 0;
      do {
        if ((((pcVar1[lVar43] == '\x01') &&
             (*(int *)(param_1 + 0x264 + lVar43) == *(int *)(pcVar42 + 0x124))) &&
            (*(int *)(param_1 + 0x268 + lVar43) == *(int *)(pcVar42 + 0x128))) &&
           ((*(short *)(param_1 + 0x26c + lVar43) == *(short *)(pcVar42 + 300) &&
            (*(short *)(param_1 + 0x26e + lVar43) == *(short *)(pcVar42 + 0x12e))))) {
          fVar62 = *(float *)(param_1 + 0x2e8 + lVar43);
          lVar54 = *(longlong *)(param_1 + 0x2b0 + lVar43);
          puVar3 = (undefined8 *)(param_1 + 0x2a0 + lVar43);
          uVar58 = puVar3[1];
          *(undefined8 *)(pcVar42 + 0x40) = *puVar3;
          *(undefined8 *)(pcVar42 + 0x48) = uVar58;
          *(longlong *)(pcVar42 + 0x50) =
               (longlong)((fVar62 * 0.5 + *(float *)(pcVar42 + 0x88) * 0.25) * 4.2949673e+09) +
               lVar54;
          uVar40 = *(uint *)(param_1 + 0x2f4 + lVar43);
          if (0x7f7fffff < (uVar40 & 0x7fffffff)) {
            uVar40 = 0;
          }
          auVar182._8_8_ = 0;
          auVar182._0_8_ = *(ulonglong *)(param_1 + 0x2ec + lVar43);
          auVar171 = vpand_avx(auVar182,auVar87);
          auVar171 = vpcmpgtd_avx(auVar171,auVar166);
          auVar171 = vpandn_avx(auVar171,auVar182);
          *(longlong *)(pcVar42 + 0x8c) = auVar171._0_8_;
          *(uint *)(pcVar42 + 0x94) = uVar40;
          *(undefined4 *)(pcVar42 + 0xe8) = *(undefined4 *)(param_1 + 0x348 + lVar43);
          pcVar42[0xf0] = '\0';
          pcVar42[0xf1] = '\0';
          pcVar42[0xf2] = '\0';
          pcVar42[0xf3] = '\0';
          pcVar42[100] = '\0';
          pcVar42[0x65] = '\0';
          pcVar42[0x66] = '\0';
          pcVar42[0x67] = '\0';
          pcVar42[0x68] = '\0';
          pcVar42[0x69] = '\0';
          pcVar42[0x6a] = '\0';
          pcVar42[0x6b] = '\0';
          pcVar42[0x6c] = '\0';
          pcVar42[0x6d] = '\0';
          pcVar42[0x6e] = '\0';
          pcVar42[0x6f] = '\0';
          pcVar42[0x7c] = '\0';
          pcVar42[0x7d] = '\0';
          pcVar42[0x7e] = '\0';
          pcVar42[0x7f] = '\0';
          pcVar42[0x74] = '\0';
          pcVar42[0x75] = '\0';
          pcVar42[0x76] = '\0';
          pcVar42[0x77] = '\0';
          pcVar42[0x78] = '\0';
          pcVar42[0x79] = '\0';
          pcVar42[0x7a] = '\0';
          pcVar42[0x7b] = '\0';
          pcVar42[0x60] = '\0';
          pcVar42[0x61] = '\0';
          pcVar42[0x62] = '\0';
          pcVar42[99] = '\0';
          pcVar42[0x58] = '\0';
          pcVar42[0x59] = '\0';
          pcVar42[0x5a] = '\0';
          pcVar42[0x5b] = '\0';
          pcVar42[0x5c] = '\0';
          pcVar42[0x5d] = '\0';
          pcVar42[0x5e] = '\0';
          pcVar42[0x5f] = '\0';
          pcVar42[0xa8] = '\0';
          pcVar42[0xa9] = '\0';
          break;
        }
        lVar43 = lVar43 + 0x121e0;
      } while (lVar43 != 0x255de0);
    }
    pcVar42 = (char *)(param_1 + 0x121e0 + lVar35);
    lVar35 = lVar35 + 0x121e0;
  } while (lVar35 != 0x256040);
  lVar35 = param_1 + 0x11c20;
  lVar43 = 0x255de0;
  auVar190 = ZEXT464(0x40000000);
  auVar200 = ZEXT1264(ZEXT812(0));
  auVar201 = ZEXT464(0x40800000);
  auVar196 = ZEXT464(0x40400000);
  auVar202 = ZEXT464(0x3f4ccccd);
  do {
    if ((*(char *)(lVar35 + -0x119c0) == '\x01') && (*(char *)(lVar35 + 0x170) == '\x01')) {
      uVar46 = *(ulonglong *)(lVar35 + -0x11968);
      auVar189._8_8_ = 0;
      auVar189._0_8_ = uVar46;
      fVar62 = (float)uVar46;
      auVar88._0_4_ = fVar62 * fVar62;
      fVar61 = (float)(uVar46 >> 0x20);
      auVar88._4_4_ = fVar61 * fVar61;
      auVar88._8_8_ = 0;
      auVar171 = vmovshdup_avx(auVar88);
      fVar62 = SQRT(fVar62 * fVar62 + auVar171._0_4_);
      if (auVar190._0_4_ < fVar62) {
        if ((*(float *)(lVar35 + -0x11914) == auVar200._0_4_) &&
           (!NAN(*(float *)(lVar35 + -0x11914)) && !NAN(auVar200._0_4_))) {
          uVar39 = *(ushort *)(lVar35 + -0x11918);
          uVar46 = (ulonglong)uVar39;
          auVar104 = auVar201._0_16_;
          auVar71 = auVar187._0_16_;
          auVar67 = auVar190._0_16_;
          auVar68 = auVar195._0_16_;
          auVar69 = auVar191._0_16_;
          auVar105 = auVar202._0_16_;
          auVar171 = auVar196._0_16_;
          if (uVar39 == 0x79) {
            if ((auVar201._0_4_ < fVar62) && ((*(uint *)(lVar35 + -0x11928) & 8) != 0)) {
              auVar106 = vinsertps_avx(ZEXT416((uint)(*(float *)(lVar35 + -0x11900) - auVar187._0_4_
                                                     )),ZEXT416((uint)*(float *)(lVar35 + -0x11900))
                                       ,0x10);
              auVar133._8_4_ = 0x42c80000;
              auVar133._0_8_ = 0x42c8000042c80000;
              auVar133._12_4_ = 0x42c80000;
              auVar106 = vdivps_avx(auVar106,auVar133);
              auVar89._0_4_ = (int)auVar106._0_4_;
              auVar89._4_4_ = (int)auVar106._4_4_;
              auVar89._8_4_ = (int)auVar106._8_4_;
              auVar89._12_4_ = (int)auVar106._12_4_;
              auVar106 = vpshufd_avx(auVar89,0x55);
              auVar106 = vpcmpeqd_avx(auVar106,auVar89);
              if ((auVar106._0_4_ & 1) == 0) {
                uVar58 = *(undefined8 *)(lVar35 + -0x11970);
                auVar187 = ZEXT1664(auVar71);
                auVar193 = ZEXT1664(auVar189);
                auVar190 = ZEXT1664(auVar67);
                auVar200 = ZEXT1664(auVar105);
                auVar192 = ZEXT1664(auVar171);
                auVar196 = ZEXT1664(*(undefined1 (*) [16])(lVar35 + -0x11980));
                auVar195 = ZEXT1664(auVar68);
                auVar191 = ZEXT1664(auVar69);
                auVar201 = ZEXT1664(auVar104);
                iVar29 = rand();
                auVar197 = ZEXT864(*(ulonglong *)(lVar35 + -0x11968));
                iVar28 = rand();
                auVar171 = auVar196._0_16_;
                auVar196 = ZEXT1664(auVar192._0_16_);
                auVar201 = ZEXT1664(auVar201._0_16_);
                auVar202 = ZEXT1664(auVar200._0_16_);
                auVar200 = ZEXT1264(ZEXT812(0));
                uVar46 = *(ulonglong *)(param_1 + 0x2636f0);
                if (uVar46 < 0x100) {
                  auVar134._0_4_ = auVar197._0_4_ * auVar191._0_4_;
                  auVar134._4_4_ = auVar197._4_4_ * auVar191._4_4_;
                  auVar134._8_4_ = auVar197._8_4_ * auVar191._8_4_;
                  auVar134._12_4_ = auVar197._12_4_ * auVar191._12_4_;
                  fVar62 = auVar190._0_4_ + ((float)iVar29 * auVar192._0_4_) / 32767.0;
                  fVar61 = auVar193._0_4_;
                  fVar63 = auVar193._4_4_;
                  fVar64 = auVar193._8_4_;
                  fVar65 = auVar193._12_4_;
                  *(ulonglong *)(param_1 + 0x2636f0) = uVar46 + 1;
LAB_18032e9d3:
                  auVar167._0_4_ = fVar61 * 0.1 * 4.2949673e+09;
                  auVar167._4_4_ = fVar63 * 0.1 * 4.2949673e+09;
                  auVar167._8_4_ = fVar64 * 0.1 * 4.2949673e+09;
                  auVar167._12_4_ = fVar65 * 0.1 * 4.2949673e+09;
                  auVar71 = vmovshdup_avx(auVar167);
                  auVar168._8_8_ = 0;
                  auVar168._0_8_ = (longlong)auVar71._0_4_;
                  auVar178._8_8_ = 0;
                  auVar178._0_8_ = (longlong)auVar167._0_4_;
                  auVar71 = vpunpcklqdq_avx(auVar178,auVar168);
                  auVar171 = vpsubq_avx(auVar171,auVar71);
                  *(undefined1 (*) [16])((longlong)pauVar44 + uVar46 * 0x48) = auVar171;
                  *(undefined8 *)(param_1 + (uVar46 * 9 + 0x4bde0) * 8) = uVar58;
                  uVar58 = vmovlps_avx(auVar134);
                  *(undefined8 *)(param_1 + (uVar46 * 9 + 0x4bde1) * 8) = uVar58;
                  *(float *)(param_1 + (uVar46 * 9 + 0x4bde2) * 8) = fVar62;
                  lVar54 = param_1 + (uVar46 * 9 + 0x4bde2) * 8;
                  *(undefined8 *)(lVar54 + 4) = 0x3f3333333e4ccccd;
                  *(undefined8 *)(lVar54 + 0xc) = 0x3f8000003f800000;
                  *(undefined4 *)(param_1 + (uVar46 * 9 + 0x4bde4) * 8 + 4) = 0x3e800000;
                  *(int *)(param_1 + (uVar46 * 9 + 0x4bde5) * 8) = iVar28 % 4 + 5;
                  *(undefined1 *)(param_1 + (uVar46 * 9 + 0x4bde5) * 8 + 4) = 6;
                  *(longlong *)(param_1 + (uVar46 * 9 + 0x4bde6) * 8) =
                       SUB648(ZEXT464(0x40400000),0);
                }
              }
            }
          }
          else {
            auVar106 = vmaxss_avx(ZEXT416(*(uint *)(lVar35 + -72000)),ZEXT416(0x3c23d70a));
            fVar61 = SQRT(auVar202._0_4_ / auVar106._0_4_);
            uVar40 = *(uint *)(lVar35 + -0x11928);
            if ((uVar40 & 4) == 0) {
              if ((uVar40 & 2) != 0) {
                fVar61 = fVar62 * 0.001 * 1.5 * fVar61;
                if (uVar39 < 0x38) {
                  if ((0x1e04c0UL >> (uVar46 & 0x3f) & 1) == 0) {
                    if (uVar46 != 0x32) {
                      if (uVar46 != 0x37) goto LAB_18032e8bb;
                      fVar62 = *(float *)(&DAT_1804ea330 +
                                         (ulonglong)((uVar40 & 0x40100000) == 0) * 4);
                      if ((uVar40 & 0x8000000) != 0) {
                        fVar62 = *(float *)(&DAT_1804ea330 +
                                           (ulonglong)((uVar40 & 0x40100000) == 0) * 4) * 0.6;
                      }
                      if (*(float *)(lVar35 + -0x11900) < 900.0 / fVar62) goto LAB_18032e62a;
                      goto LAB_18032e632;
                    }
                  }
                  else {
                    fVar62 = *(float *)(lVar35 + -0x11900);
                    auVar187 = ZEXT1664(auVar71);
                    auVar196 = ZEXT464((uint)fVar61);
                    auVar190 = ZEXT1664(auVar67);
                    auVar200 = ZEXT1664(auVar200._0_16_);
                    auVar201 = ZEXT1664(auVar104);
                    auVar193 = ZEXT1664(auVar171);
                    auVar195 = ZEXT1664(auVar68);
                    auVar191 = ZEXT1664(auVar69);
                    auVar202 = ZEXT1664(auVar105);
                    fVar64 = (float)FUN_1800dca70(uVar46,*(undefined1 *)(lVar35 + -0x119a0),
                                                  *(undefined1 *)(lVar35 + -0x1199f),
                                                  *(undefined1 *)(lVar35 + -0x1199e),
                                                  *(undefined4 *)(lVar35 + -0x1199c),
                                                  lVar35 + -0x11280,lVar35,
                                                  *(undefined4 *)(lVar35 + -0x11988),
                                                  *(undefined4 *)(lVar35 + -0x11924));
                    fVar61 = auVar196._0_4_;
                    fVar63 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar40 & 0x40100000) == 0) * 4
                                       );
                    if ((uVar40 & 0x8000000) != 0) {
                      fVar63 = *(float *)(&DAT_1804ea330 +
                                         (ulonglong)((uVar40 & 0x40100000) == 0) * 4) * 0.6;
                    }
                    auVar196 = ZEXT1664(auVar193._0_16_);
                    if (fVar64 / fVar63 <= fVar62) {
                      uVar39 = *(ushort *)(lVar35 + -0x11918);
                      goto LAB_18032e8bb;
                    }
                  }
LAB_18032e62a:
                  fVar61 = fVar61 * 0.1;
                }
                else {
LAB_18032e8bb:
                  if (uVar39 == 0x50) {
                    fVar61 = fVar61 + fVar61;
                  }
                }
LAB_18032e632:
                *(float *)(lVar35 + 0x7fc) = auVar187._0_4_ * fVar61 + *(float *)(lVar35 + 0x7fc);
              }
            }
            else {
              fVar63 = *(float *)(lVar35 + 0x7fc);
              fVar62 = auVar195._0_4_ * fVar62 * auVar196._0_4_ * fVar61 + fVar63;
              *(float *)(lVar35 + 0x7fc) = fVar62;
              if ((uVar40 & 8) != 0) {
                auVar106 = vinsertps_avx(ZEXT416((uint)fVar63),ZEXT416((uint)fVar62),0x10);
                auVar135._8_4_ = 0x40490fdb;
                auVar135._0_8_ = 0x40490fdb40490fdb;
                auVar135._12_4_ = 0x40490fdb;
                auVar106 = vdivps_avx(auVar106,auVar135);
                auVar90._0_4_ = (int)auVar106._0_4_;
                auVar90._4_4_ = (int)auVar106._4_4_;
                auVar90._8_4_ = (int)auVar106._8_4_;
                auVar90._12_4_ = (int)auVar106._12_4_;
                auVar106 = vpshufd_avx(auVar90,0x55);
                auVar106 = vpcmpgtd_avx(auVar106,auVar90);
                if ((auVar106._0_4_ & 1) != 0) {
                  uVar58 = *(undefined8 *)(lVar35 + -0x11970);
                  auVar187 = ZEXT1664(auVar71);
                  auVar193 = ZEXT1664(auVar189);
                  auVar190 = ZEXT1664(auVar67);
                  auVar200 = ZEXT1664(auVar105);
                  auVar192 = ZEXT1664(auVar171);
                  auVar196 = ZEXT1664(*(undefined1 (*) [16])(lVar35 + -0x11980));
                  auVar195 = ZEXT1664(auVar68);
                  auVar191 = ZEXT1664(auVar69);
                  auVar201 = ZEXT1664(auVar104);
                  iVar29 = rand();
                  auVar197 = ZEXT864(*(ulonglong *)(lVar35 + -0x11968));
                  iVar28 = rand();
                  auVar171 = auVar196._0_16_;
                  auVar196 = ZEXT1664(auVar192._0_16_);
                  auVar201 = ZEXT1664(auVar201._0_16_);
                  auVar202 = ZEXT1664(auVar200._0_16_);
                  auVar200 = ZEXT1264(ZEXT812(0));
                  uVar46 = *(ulonglong *)(param_1 + 0x2636f0);
                  if (uVar46 < 0x100) {
                    auVar134._0_4_ = auVar197._0_4_ * auVar191._0_4_;
                    auVar134._4_4_ = auVar197._4_4_ * auVar191._4_4_;
                    auVar134._8_4_ = auVar197._8_4_ * auVar191._8_4_;
                    auVar134._12_4_ = auVar197._12_4_ * auVar191._12_4_;
                    fVar62 = auVar190._0_4_ + ((float)iVar29 * auVar192._0_4_) / 32767.0;
                    *(ulonglong *)(param_1 + 0x2636f0) = uVar46 + 1;
                    fVar61 = auVar193._0_4_;
                    fVar63 = auVar193._4_4_;
                    fVar64 = auVar193._8_4_;
                    fVar65 = auVar193._12_4_;
                    goto LAB_18032e9d3;
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar35 = lVar35 + 0x121e0;
    lVar43 = lVar43 + -0x121e0;
  } while (lVar43 != 0);
  pcVar1 = (char *)(param_1 + 0x270f88);
  lVar35 = 0x270f88;
  auVar196 = ZEXT1264(ZEXT812(0));
  auVar190 = ZEXT464((uint)(auVar187._0_4_ * -0.001 * 30.0));
  auVar191 = ZEXT464(0x3f800000);
  auVar200 = ZEXT1264(ZEXT812(0));
  pcVar42 = pcVar1;
  do {
    if (*(float *)(pcVar42 + 4) < *(float *)(pcVar42 + 0xa0)) {
      fVar62 = auVar187._0_4_ + *(float *)(pcVar42 + 4);
      *(float *)(pcVar42 + 4) = fVar62;
      if ((fVar62 < auVar196._0_4_) || (pcVar42[0x9d] != '\0')) goto switchD_18032ebe3_caseD_3;
      fVar62 = auVar195._0_4_;
      switch(*pcVar42) {
      case '\x03':
        goto switchD_18032ebe3_caseD_3;
      case '\x04':
      case '\n':
        break;
      default:
        *(float *)(pcVar42 + 0x44) = auVar190._0_4_ + *(float *)(pcVar42 + 0x44);
        break;
      case '\t':
        goto switchD_18032ebe3_caseD_9;
      }
      auVar137._0_4_ =
           (float)*(undefined8 *)(pcVar42 + 0x48) * (float)local_138 +
           (float)*(undefined8 *)(pcVar42 + 0x20);
      auVar137._4_4_ =
           (float)((ulonglong)*(undefined8 *)(pcVar42 + 0x48) >> 0x20) * local_138._4_4_ +
           (float)((ulonglong)*(undefined8 *)(pcVar42 + 0x20) >> 0x20);
      auVar137._8_4_ = fStack_130 * 0.0 + 0.0;
      auVar137._12_4_ = fStack_12c * 0.0 + 0.0;
      uVar58 = vmovlps_avx(auVar137);
      *(undefined8 *)(pcVar42 + 0x20) = uVar58;
      *(float *)(pcVar42 + 0x28) = fVar62 * *(float *)(pcVar42 + 0x50) + *(float *)(pcVar42 + 0x28);
      if ((*pcVar42 != '\x06') || (auVar196._0_4_ <= *(float *)(pcVar42 + 0x44))) {
switchD_18032ebe3_caseD_9:
        fVar61 = fVar62 * *(float *)(pcVar42 + 0x3c);
        fVar63 = fVar62 * *(float *)(pcVar42 + 0x40);
        fVar64 = fVar62 * *(float *)(pcVar42 + 0x44);
        if (pcVar42[0x9c] == '\x01') {
          iVar28 = (int)SQRT(fVar64 * fVar64 + fVar61 * fVar61 + fVar63 * fVar63);
          iVar29 = 9;
          if (iVar28 < 9) {
            iVar29 = iVar28;
          }
          if (-1 < iVar28) {
            iVar29 = iVar29 + 1;
            fVar62 = auVar191._0_4_ / (float)iVar29;
            lVar49 = (longlong)(fVar61 * fVar62 * 4.2949673e+09);
            lVar54 = (longlong)(fVar63 * fVar62 * 4.2949673e+09);
            lVar43 = (longlong)(fVar64 * fVar62 * 4.2949673e+09);
            do {
              uVar46 = *(longlong *)(pcVar42 + 8) + lVar49;
              *(ulonglong *)(pcVar42 + 8) = uVar46;
              auVar187 = ZEXT1664(auVar187._0_16_);
              auVar196 = ZEXT1664(auVar196._0_16_);
              auVar190 = ZEXT1664(auVar190._0_16_);
              auVar191 = ZEXT1664(auVar191._0_16_);
              auVar195 = ZEXT1664(auVar195._0_16_);
              auVar200 = ZEXT1664(auVar200._0_16_);
              FUN_1801ba8d0(param_1,&local_1e8,uVar46 >> 0x20,*(undefined4 *)(pcVar42 + 0x14),
                            *(undefined4 *)(pcVar42 + 0x1c));
              if (((0x14 < local_1e8._3_1_) || ((0x100401U >> (local_1e8._3_1_ & 0x1f) & 1) == 0))
                 && ((*pcVar42 != '\x04' ||
                     ((0xc < local_1e8._3_1_ || ((0x1110U >> (local_1e8._3_1_ & 0x1f) & 1) == 0)))))
                 ) {
                *(longlong *)(pcVar42 + 8) = *(longlong *)(pcVar42 + 8) - lVar49;
                pcVar42[0x3c] = '\0';
                pcVar42[0x3d] = '\0';
                pcVar42[0x3e] = '\0';
                pcVar42[0x3f] = '\0';
              }
              uVar46 = *(longlong *)(pcVar42 + 0x10) + lVar54;
              *(ulonglong *)(pcVar42 + 0x10) = uVar46;
              FUN_1801ba8d0(param_1,&local_1e8,*(undefined4 *)(pcVar42 + 0xc),uVar46 >> 0x20,
                            *(undefined4 *)(pcVar42 + 0x1c));
              if (((0x14 < local_1e8._3_1_) || ((0x100401U >> (local_1e8._3_1_ & 0x1f) & 1) == 0))
                 && ((*pcVar42 != '\x04' ||
                     ((0xc < local_1e8._3_1_ || ((0x1110U >> (local_1e8._3_1_ & 0x1f) & 1) == 0)))))
                 ) {
                *(longlong *)(pcVar42 + 0x10) = *(longlong *)(pcVar42 + 0x10) - lVar54;
                pcVar42[0x40] = '\0';
                pcVar42[0x41] = '\0';
                pcVar42[0x42] = '\0';
                pcVar42[0x43] = '\0';
              }
              uVar46 = *(longlong *)(pcVar42 + 0x18) + lVar43;
              *(ulonglong *)(pcVar42 + 0x18) = uVar46;
              FUN_1801ba8d0(param_1,&local_1e8,*(undefined4 *)(pcVar42 + 0xc),
                            *(undefined4 *)(pcVar42 + 0x14),uVar46 >> 0x20);
              if (((0x14 < local_1e8._3_1_) || ((0x100401U >> (local_1e8._3_1_ & 0x1f) & 1) == 0))
                 && ((*pcVar42 != '\x04' ||
                     ((0xc < local_1e8._3_1_ || ((0x1110U >> (local_1e8._3_1_ & 0x1f) & 1) == 0)))))
                 ) {
                *(longlong *)(pcVar42 + 0x18) = *(longlong *)(pcVar42 + 0x18) - lVar43;
                *(undefined1 (*) [16])(pcVar42 + 0x3c) = auVar200._0_16_;
                pcVar42[0x4c] = '\0';
                pcVar42[0x4d] = '\0';
                pcVar42[0x4e] = '\0';
                pcVar42[0x4f] = '\0';
                pcVar42[0x50] = '\0';
                pcVar42[0x51] = '\0';
                pcVar42[0x52] = '\0';
                pcVar42[0x53] = '\0';
                pcVar42[0x9d] = '\x01';
              }
              iVar29 = iVar29 + -1;
            } while (iVar29 != 0);
          }
        }
        else {
          *(longlong *)(pcVar42 + 8) =
               *(longlong *)(pcVar42 + 8) + (longlong)(fVar61 * 4.2949673e+09);
          *(longlong *)(pcVar42 + 0x10) =
               *(longlong *)(pcVar42 + 0x10) + (longlong)(fVar63 * 4.2949673e+09);
          *(longlong *)(pcVar42 + 0x18) =
               *(longlong *)(pcVar42 + 0x18) + (longlong)(fVar64 * 4.2949673e+09);
          auVar136._0_4_ =
               (float)*(undefined8 *)(pcVar42 + 0x48) * (float)local_138 +
               (float)*(undefined8 *)(pcVar42 + 0x20);
          auVar136._4_4_ =
               (float)((ulonglong)*(undefined8 *)(pcVar42 + 0x48) >> 0x20) * local_138._4_4_ +
               (float)((ulonglong)*(undefined8 *)(pcVar42 + 0x20) >> 0x20);
          auVar136._8_4_ = fStack_130 * 0.0 + 0.0;
          auVar136._12_4_ = fStack_12c * 0.0 + 0.0;
          uVar58 = vmovlps_avx(auVar136);
          *(undefined8 *)(pcVar42 + 0x20) = uVar58;
          *(float *)(pcVar42 + 0x28) =
               fVar62 * *(float *)(pcVar42 + 0x50) + *(float *)(pcVar42 + 0x28);
        }
      }
      else {
        fVar61 = fVar62 * *(float *)(pcVar42 + 0x3c);
        fVar63 = fVar62 * *(float *)(pcVar42 + 0x40);
        fVar62 = fVar62 * *(float *)(pcVar42 + 0x44);
        uVar40 = (uint)SQRT(fVar62 * fVar62 + fVar61 * fVar61 + fVar63 * fVar63);
        if (-1 < (int)uVar40) {
          if (8 < uVar40) {
            uVar40 = 9;
          }
          iVar29 = uVar40 + 1;
          fVar64 = auVar191._0_4_ / (float)iVar29;
          do {
            uVar57 = *(longlong *)(pcVar42 + 8) + (longlong)(fVar61 * fVar64 * 4.2949673e+09);
            *(ulonglong *)(pcVar42 + 8) = uVar57;
            uVar45 = *(longlong *)(pcVar42 + 0x10) + (longlong)(fVar63 * fVar64 * 4.2949673e+09);
            *(ulonglong *)(pcVar42 + 0x10) = uVar45;
            uVar46 = *(longlong *)(pcVar42 + 0x18) + (longlong)(fVar62 * fVar64 * 4.2949673e+09);
            *(ulonglong *)(pcVar42 + 0x18) = uVar46;
            auVar187 = ZEXT1664(auVar187._0_16_);
            auVar196 = ZEXT1664(auVar196._0_16_);
            auVar190 = ZEXT1664(auVar190._0_16_);
            auVar191 = ZEXT1664(auVar191._0_16_);
            auVar195 = ZEXT1664(auVar195._0_16_);
            auVar200 = ZEXT1664(auVar200._0_16_);
            FUN_1801ba8d0(param_1,&local_1e8,uVar57 >> 0x20,uVar45 >> 0x20,uVar46 >> 0x20);
            if ((local_1e8._3_1_ != '\0') && (local_1e8._3_1_ != '\x14')) {
              pcVar42[4] = '\0';
              pcVar42[5] = '\0';
              pcVar42[6] = '\0';
              pcVar42[7] = '\0';
              pcVar42[0xa0] = '\0';
              pcVar42[0xa1] = '\0';
              pcVar42[0xa2] = '\0';
              pcVar42[0xa3] = '\0';
              break;
            }
            iVar29 = iVar29 + -1;
          } while (iVar29 != 0);
        }
      }
    }
switchD_18032ebe3_caseD_3:
    pcVar42 = (char *)(param_1 + 0xa8 + lVar35);
    lVar35 = lVar35 + 0xa8;
    if (lVar35 == 0x29af88) {
      if (*(longlong *)(param_1 + 0x2636f0) != 0) {
        local_138 = (undefined1 (*) [16])
                    (param_1 + (*(longlong *)(param_1 + 0x2636f0) * 9 + 0x4bdde) * 8);
        auVar187 = ZEXT1664(CONCAT412(0x46fffe00,CONCAT48(0x46fffe00,0x46fffe0046fffe00)));
        auVar195 = ZEXT1664(CONCAT412(0xbf000000,CONCAT48(0xbf000000,0xbf000000bf000000)));
        do {
          iVar29 = *(int *)(pauVar44[3] + 8);
          if (0 < iVar29) {
            auVar190 = ZEXT1664(*pauVar44);
            lVar35 = *(longlong *)pauVar44[1];
            auVar91._8_8_ = 0;
            auVar91._0_8_ = *(ulonglong *)(pauVar44[1] + 8);
            uVar58 = *(undefined8 *)(pauVar44[2] + 4);
            uStack_1a0 = *(undefined8 *)(pauVar44[2] + 0xc);
            local_1a8 = (undefined2)uVar58;
            uStack_1a6 = (undefined2)((ulonglong)uVar58 >> 0x10);
            uStack_1a4 = (undefined4)((ulonglong)uVar58 >> 0x20);
            auVar191 = ZEXT464(*(uint *)(pauVar44[3] + 4));
            cVar22 = pauVar44[3][0xc];
            auVar200 = ZEXT464(*(uint *)(pauVar44[4] + 4));
            auVar171 = vblendps_avx(ZEXT416((uint)(*(float *)pauVar44[4] + *(float *)pauVar44[4])),
                                    _DAT_18050e350,0xe);
            auVar171 = vshufps_avx(auVar171,auVar171,0x40);
            auVar201 = ZEXT1664(auVar171);
            auVar138._8_4_ = 0x42c80000;
            auVar138._0_8_ = 0x42c8000042c80000;
            auVar138._12_4_ = 0x42c80000;
            auVar171 = vinsertps_avx(auVar138,ZEXT416(*(uint *)pauVar44[2]),0x20);
            auVar171 = vblendps_avx(auVar171,auVar91,3);
            auVar196 = ZEXT1664(auVar171);
            iVar28 = 0;
            do {
              auVar196 = ZEXT1664(auVar196._0_16_);
              auVar190 = ZEXT1664(auVar190._0_16_);
              auVar187 = ZEXT1664(auVar187._0_16_);
              auVar195 = ZEXT1664(auVar195._0_16_);
              auVar191 = ZEXT1664(auVar191._0_16_);
              auVar200 = ZEXT1664(auVar200._0_16_);
              auVar201 = ZEXT1664(auVar201._0_16_);
              iVar30 = rand();
              auVar202 = ZEXT1264(CONCAT84(SUB128(ZEXT812(0),4),(float)iVar30 / 32767.0));
              rand();
              uVar40 = rand();
              fVar62 = auVar202._0_4_ * 4.2949673e+09;
              iVar30 = rand();
              rand();
              uVar51 = rand();
              iVar31 = rand();
              auVar202 = ZEXT464((uint)((float)iVar31 * 360.0));
              rand();
              uVar32 = rand();
              rand();
              uVar33 = rand();
              iVar31 = rand();
              fVar61 = auVar202._0_4_;
              if (cVar22 == '\x05') {
                iVar34 = rand();
                fVar61 = auVar202._0_4_;
                fVar63 = (float)(iVar34 % 500);
                cVar24 = '\x01';
LAB_18032f212:
                auVar13._2_2_ = uStack_1a6;
                auVar13._0_2_ = local_1a8;
                auVar13._4_4_ = uStack_1a4;
                auVar13._8_8_ = uStack_1a0;
              }
              else {
                auVar193 = ZEXT1264(ZEXT812(0));
                fVar63 = 0.0;
                if (cVar22 != '\x01') {
                  cVar24 = '\0';
                  goto LAB_18032f212;
                }
                iVar34 = rand();
                fVar63 = auVar193._0_4_;
                fVar61 = auVar202._0_4_;
                auVar92._0_4_ = (float)iVar34 / 32767.0;
                auVar92._4_8_ = SUB128(ZEXT812(0),4);
                auVar92._12_4_ = 0;
                auVar13 = vinsertps_avx(_DAT_1804e4af0,auVar92,0x10);
                cVar24 = '\0';
              }
              auVar171 = vcvtdq2ps_avx(ZEXT416(uVar40));
              auVar69 = auVar187._0_16_;
              auVar171 = vdivps_avx(auVar171,auVar69);
              fVar64 = auVar195._0_4_;
              fVar65 = auVar195._4_4_;
              fVar102 = auVar195._8_4_;
              fVar194 = auVar195._12_4_;
              auVar139._0_4_ = (fVar64 + auVar171._0_4_) * 4.2949673e+09;
              auVar139._4_4_ = (fVar65 + auVar171._4_4_) * 4.2949673e+09;
              auVar139._8_4_ = (fVar102 + auVar171._8_4_) * 4.2949673e+09;
              auVar139._12_4_ = (fVar194 + auVar171._12_4_) * 4.2949673e+09;
              auVar171 = vmovshdup_avx(auVar139);
              auVar140._8_8_ = 0;
              auVar140._0_8_ = (longlong)auVar171._0_4_;
              auVar169._8_8_ = 0;
              auVar169._0_8_ = (longlong)auVar139._0_4_;
              auVar171 = vpunpcklqdq_avx(auVar169,auVar140);
              auVar68 = vpaddq_avx(auVar190._0_16_,auVar171);
              auVar188._4_8_ = SUB128(ZEXT812(0),4);
              auVar188._0_4_ = (float)iVar30 / 32767.0;
              auVar171 = vcvtdq2ps_avx(ZEXT416(uVar32));
              auVar179._0_4_ = auVar171._0_4_ * 360.0;
              auVar179._4_4_ = auVar171._4_4_ * 360.0;
              auVar179._8_4_ = auVar171._8_4_ * 360.0;
              auVar179._12_4_ = auVar171._12_4_ * 360.0;
              auVar71 = vdivps_avx(auVar179,auVar69);
              auVar171 = vcvtdq2ps_avx(ZEXT416(uVar33));
              auVar67 = vdivps_avx(auVar171,auVar69);
              auVar198._0_4_ = (float)iVar31;
              auVar198._4_12_ = auVar187._4_12_;
              auVar171 = vcvtdq2ps_avx(ZEXT416(uVar51));
              auVar171 = vdivps_avx(auVar171,auVar69);
              auVar183._0_8_ = auVar188._0_8_;
              auVar183._8_8_ = auVar183._0_8_;
              auVar104 = vinsertps_avx(auVar183,auVar198,0x30);
              auVar171 = vblendps_avx(auVar104,auVar171,3);
              auVar104 = vdivps_avx(auVar104,auVar69);
              auVar199._0_4_ = (auVar171._0_4_ + fVar64) * auVar201._0_4_ + auVar196._0_4_;
              auVar199._4_4_ = (auVar171._4_4_ + fVar65) * auVar201._4_4_ + auVar196._4_4_;
              auVar199._8_4_ = (auVar171._8_4_ + fVar102) * auVar201._8_4_ + auVar196._8_4_;
              auVar199._12_4_ = (auVar171._12_4_ + fVar194) * auVar201._12_4_ + auVar196._12_4_;
              auVar184._0_4_ = (auVar201._0_4_ + auVar104._0_4_) * auVar196._0_4_;
              auVar184._4_4_ = (auVar201._4_4_ + auVar104._4_4_) * auVar196._4_4_;
              auVar184._8_4_ = (auVar201._8_4_ + auVar104._8_4_) * auVar196._8_4_;
              auVar184._12_4_ = (auVar201._12_4_ + auVar104._12_4_) * auVar196._12_4_;
              auVar171 = vblendps_avx(auVar199,auVar184,8);
              auVar186._0_4_ = (fVar64 + auVar67._0_4_) * 100.0;
              auVar186._4_4_ = (fVar65 + auVar67._4_4_) * 100.0;
              auVar186._8_4_ = (fVar102 + auVar67._8_4_) * 100.0;
              auVar186._12_4_ = (fVar194 + auVar67._12_4_) * 100.0;
              lVar43 = 3;
              lVar54 = 0;
              uVar46 = 0;
              do {
                if (*(float *)(param_1 + 0x271028 + lVar54) <=
                    *(float *)(param_1 + 0x270f8c + lVar54)) {
                  pcVar42 = pcVar1 + uVar46 * 0xa8;
                  lVar43 = lVar43 + -3;
LAB_18032f083:
                  lVar54 = *(longlong *)(param_1 + (lVar43 + 0x535f1) * 8);
                  lVar49 = lVar54 + 1;
                  if (lVar49 == 0) {
                    lVar49 = lVar54 + 2;
                  }
                  *(longlong *)(param_1 + (lVar43 + 0x535f1) * 8) = lVar49;
                  *pcVar42 = cVar22;
                  *(float *)(pcVar42 + 4) = fVar63;
                  *(undefined1 (*) [16])(pcVar42 + 8) = auVar68;
                  *(longlong *)(pcVar42 + 0x18) = (longlong)fVar62 + lVar35;
                  uVar58 = vmovlps_avx(auVar71);
                  *(undefined8 *)(pcVar42 + 0x20) = uVar58;
                  *(float *)(pcVar42 + 0x28) = fVar61 / 32767.0;
                  *(undefined1 (*) [16])(pcVar42 + 0x2c) = auVar13;
                  *(undefined1 (*) [16])(pcVar42 + 0x3c) = auVar171;
                  uVar58 = vmovlps_avx(auVar186);
                  *(undefined8 *)(pcVar42 + 0x4c) = uVar58;
                  pcVar42[0x54] = '\0';
                  pcVar42[0x55] = '\0';
                  pcVar42[0x56] = -0x80;
                  pcVar42[0x57] = '?';
                  pcVar42[0x58] = '\0';
                  pcVar42[0x59] = '\0';
                  pcVar42[0x5a] = '\0';
                  pcVar42[0x5b] = '\0';
                  pcVar42[0x5c] = '\0';
                  pcVar42[0x5d] = '\0';
                  pcVar42[0x5e] = '\0';
                  pcVar42[0x5f] = '\0';
                  pcVar42[0x60] = '\0';
                  pcVar42[0x61] = '\0';
                  pcVar42[0x62] = '\0';
                  pcVar42[99] = '\0';
                  pcVar42[100] = '\0';
                  pcVar42[0x65] = '\0';
                  pcVar42[0x66] = '\0';
                  pcVar42[0x67] = '\0';
                  pcVar42[0x68] = '\0';
                  pcVar42[0x69] = '\0';
                  pcVar42[0x6a] = -0x80;
                  pcVar42[0x6b] = '?';
                  pcVar42[0x6c] = '\0';
                  pcVar42[0x6d] = '\0';
                  pcVar42[0x6e] = '\0';
                  pcVar42[0x6f] = '\0';
                  pcVar42[0x70] = '\0';
                  pcVar42[0x71] = '\0';
                  pcVar42[0x72] = '\0';
                  pcVar42[0x73] = '\0';
                  *(undefined1 (*) [32])(pcVar42 + 0x74) = _DAT_18050dba8;
                  *(int *)(pcVar42 + 0x94) = auVar191._0_4_;
                  *(int *)(pcVar42 + 0x98) = auVar200._0_4_;
                  pcVar42[0x9c] = cVar24;
                  pcVar42[0x9d] = '\0';
                  pcVar42[0xa0] = '\0';
                  pcVar42[0xa1] = '@';
                  pcVar42[0xa2] = -100;
                  pcVar42[0xa3] = 'E';
                  break;
                }
                if (*(float *)(param_1 + 0x2710d0 + lVar54) <=
                    *(float *)(param_1 + 0x271034 + lVar54)) {
                  pcVar42 = pcVar1 + (uVar46 | 1) * 0xa8;
                  lVar43 = lVar43 + -2;
                  goto LAB_18032f083;
                }
                if (*(float *)(param_1 + 0x271178 + lVar54) <=
                    *(float *)(param_1 + 0x2710dc + lVar54)) {
                  pcVar42 = pcVar1 + (uVar46 | 2) * 0xa8;
                  lVar43 = lVar43 + -1;
                  goto LAB_18032f083;
                }
                if (*(float *)(param_1 + 0x271220 + lVar54) <=
                    *(float *)(param_1 + 0x271184 + lVar54)) {
                  pcVar42 = (char *)(param_1 + 0x271180 + lVar54);
                  goto LAB_18032f083;
                }
                uVar46 = uVar46 + 4;
                lVar43 = lVar43 + 4;
                lVar54 = lVar54 + 0x2a0;
              } while (lVar54 != 0x2a000);
              iVar28 = iVar28 + 1;
            } while (iVar28 != iVar29);
          }
          pauVar44 = (undefined1 (*) [16])(pauVar44[4] + 8);
        } while (pauVar44 != local_138);
      }
      return;
    }
  } while( true );
}



// ===== FUN_18018a150 @ 18018a150 =====

void FUN_18018a150(longlong *param_1,uint param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  byte bVar3;
  longlong lVar4;
  undefined8 *puVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar17 [12];
  undefined1 auVar16 [16];
  undefined1 in_ZMM2 [64];
  undefined1 in_register_000012c4 [12];
  float fVar18;
  undefined8 local_58;
  undefined4 local_50;
  
  lVar4 = *param_1;
  if (0.0 < *(float *)(lVar4 + 0x443b48)) {
    return;
  }
  uVar10 = (ulonglong)param_2;
  lVar1 = lVar4 + 0x443a98;
  uVar7 = FUN_1801389a0(*(undefined1 *)(lVar4 + 0x443ab9),*(undefined1 *)(lVar4 + 0x443aba),
                        *(undefined4 *)(lVar4 + 0x443abc),param_2);
  auVar17 = in_ZMM2._4_12_;
  if ((uVar7 & 0xffff) == 0xb1) {
    if (*(uint *)(lVar4 + 0x443ad0) < param_2 * 5 + 5) {
      return;
    }
    if (0.0 < *(float *)(lVar4 + 0x455c64 + (ulonglong)param_2 * 4)) {
      return;
    }
    if (0x1f < (ulonglong)*(uint *)(param_1[1] + 0x180)) {
      return;
    }
    lVar8 = (ulonglong)*(uint *)(param_1[1] + 0x180) * 0x121e0;
    if (*(char *)(lVar8 + 0x121e0 + lVar1) != '\x01') {
      return;
    }
    lVar8 = lVar8 + lVar1;
    fVar18 = *(float *)(lVar8 + 0x122b4);
    if (fVar18 <= 0.0) {
      return;
    }
    bVar3 = *(byte *)(lVar8 + 0x12200);
    if (9 < bVar3) {
      return;
    }
    if ((0x286U >> (bVar3 & 0x1f) & 1) == 0) {
      return;
    }
    fVar12 = (float)FUN_1801ea250(bVar3,*(undefined1 *)(lVar8 + 0x12201),
                                  *(undefined1 *)(lVar8 + 0x12202),*(undefined4 *)(lVar8 + 0x12204),
                                  lVar8 + 0x12920,*(undefined4 *)(lVar8 + 0x12218),
                                  *(undefined4 *)(lVar8 + 0x12278),*(undefined4 *)(lVar8 + 0x12a08))
    ;
    auVar17 = in_ZMM2._4_12_;
    if (fVar12 * 0.1 < fVar18) {
      return;
    }
    *(undefined4 *)(lVar4 + 0x443bac) = *(undefined4 *)(lVar8 + 0x121ec);
    *(undefined8 *)(lVar4 + 0x443ba4) = *(undefined8 *)(lVar8 + 0x121e4);
    lVar9 = *(longlong *)(lVar8 + 0x12230) - *(longlong *)(lVar4 + 0x443ae8);
    auVar14 = *(undefined1 (*) [16])(lVar8 + 0x12220);
  }
  else {
    if ((uVar7 & 0xffff) == 0xb0) {
      if (*(uint *)(lVar4 + 0x443ad0) < param_2 * 5 + 5) {
        return;
      }
      if (0.0 < *(float *)(lVar4 + 0x455c64 + uVar10 * 4)) {
        return;
      }
      fVar18 = *(float *)(lVar4 + 0x443b70);
      fVar12 = (float)FUN_180138b00(lVar1,0xb0);
      if (fVar18 < fVar12) {
        return;
      }
      if (0x1f < (ulonglong)*(uint *)(param_1[1] + 0x180)) {
        return;
      }
      lVar8 = (ulonglong)*(uint *)(param_1[1] + 0x180) * 0x121e0;
      if (*(char *)(lVar8 + 0x121e0 + lVar1) != '\x01') {
        return;
      }
      lVar8 = lVar8 + lVar1;
      if (*(float *)(lVar8 + 0x122b4) <= 0.0) {
        return;
      }
      if (9 < *(byte *)(lVar8 + 0x12200)) {
        return;
      }
      if ((0x286U >> (*(byte *)(lVar8 + 0x12200) & 0x1f) & 1) == 0) {
        return;
      }
      uVar13 = FUN_180138c30(lVar1,0xb0);
      *(undefined4 *)(lVar4 + 0x455c64 + uVar10 * 4) = uVar13;
      local_58 = *(undefined8 *)(lVar8 + 0x121e4);
      local_50 = *(undefined4 *)(lVar8 + 0x121ec);
      FUN_18020ba90(lVar4,&local_58);
      return;
    }
    uVar11 = uVar7 & 0xffff;
    switch(uVar7 & 0xffff) {
    case 0x6d:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x8d:
    case 0xaf:
      if (*(uint *)(lVar4 + 0x443ad0) < param_2 * 5 + 5) {
        return;
      }
      if (0.0 < *(float *)(lVar4 + 0x455c64 + uVar10 * 4)) {
        return;
      }
      fVar18 = *(float *)(lVar4 + 0x443b70);
      fVar12 = (float)FUN_180138b00(lVar1,uVar7);
      if (fVar18 < fVar12) {
        return;
      }
      uVar13 = FUN_180138c30(lVar1,uVar7);
      *(undefined4 *)(lVar4 + 0x455c64 + uVar10 * 4) = uVar13;
      if (uVar11 == 0x8d) {
        FUN_18020bb20(*(undefined1 *)(lVar4 + 0x443ab9),*(undefined1 *)(lVar4 + 0x443aba),
                      *(undefined4 *)(lVar4 + 0x443abc),lVar4 + 0x455c64);
        uVar7 = 0x8d;
      }
      FUN_18020bc10(lVar4,uVar7);
      return;
    case 0x6e:
    case 0x6f:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8a:
    case 0x8b:
    case 0x8c:
    case 0x8e:
    case 0x8f:
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x97:
    case 0x98:
    case 0x99:
    case 0x9a:
    case 0x9b:
    case 0x9c:
    case 0x9d:
    case 0x9e:
    case 0x9f:
    case 0xa0:
    case 0xa1:
    case 0xa2:
    case 0xa3:
    case 0xa4:
    case 0xa5:
    case 0xa6:
    case 0xa7:
    case 0xa8:
    case 0xa9:
    case 0xaa:
    case 0xab:
    case 0xac:
    case 0xad:
    case 0xae:
      goto switchD_18018a3e5_caseD_6e;
    default:
      if (uVar11 == 0x33) {
        puVar5 = (undefined8 *)param_1[2];
        *(undefined4 *)(lVar4 + 0x443b54) = *(undefined4 *)(puVar5 + 1);
        *(undefined8 *)(lVar4 + 0x443b4c) = *puVar5;
        goto switchD_18018a3e5_caseD_6e;
      }
      if (uVar11 != 0x37) goto switchD_18018a3e5_caseD_6e;
      lVar9 = *(longlong *)((undefined1 (*) [16])param_1[3])[1] - *(longlong *)(lVar4 + 0x443ae8);
      auVar14 = *(undefined1 (*) [16])param_1[3];
    }
  }
  auVar14 = vpsubq_avx(auVar14,*(undefined1 (*) [16])(lVar4 + 0x443ad8));
  auVar16._0_4_ = (float)auVar14._8_8_;
  auVar16._4_12_ = auVar17;
  auVar14._0_4_ = (float)auVar14._0_8_;
  auVar14._4_12_ = in_register_000012c4;
  auVar14 = vinsertps_avx(auVar14,auVar16,0x10);
  auVar15._0_4_ = auVar14._0_4_ * 2.3283064e-10;
  auVar15._4_4_ = auVar14._4_4_ * 2.3283064e-10;
  auVar15._8_4_ = auVar14._8_4_ * 2.3283064e-10;
  auVar15._12_4_ = auVar14._12_4_ * 2.3283064e-10;
  uVar2 = vmovlps_avx(auVar15);
  *(undefined8 *)(lVar4 + 0x443b4c) = uVar2;
  *(float *)(lVar4 + 0x443b54) = (float)lVar9 * 2.3283064e-10;
switchD_18018a3e5_caseD_6e:
  cVar6 = FUN_180137d70(lVar1,uVar10);
  if (cVar6 != '\0') {
    *(undefined1 *)(lVar4 + 0x10200aac) = 1;
  }
  return;
}



// ===== FUN_1801374c0 @ 1801374c0 =====

undefined8 FUN_1801374c0(longlong param_1)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  ushort uVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  
  if (0.0 < *(float *)(param_1 + 0xb0)) {
    return 0;
  }
  uVar15 = *(ushort *)(param_1 + 0xa8);
  bVar11 = true;
  if (uVar15 < 0x93) {
    if (3 < uVar15 - 0x54) {
      if (uVar15 == 0x32) {
        return 0;
      }
LAB_180137548:
      bVar11 = false;
    }
  }
  else {
    if (uVar15 == 0x93) {
      return 0;
    }
    if ((uVar15 != 0xa2) && (uVar15 != 0xa4)) goto LAB_180137548;
  }
  uVar12 = *(uint *)(param_1 + 0x98);
  uVar21 = *(undefined4 *)(param_1 + 0x9c);
  uVar9 = *(undefined4 *)(param_1 + 0x38);
  lVar14 = param_1 + 0x119c0;
  lVar1 = param_1 + 0x740;
  uVar10 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined1 *)(param_1 + 0x22);
  uVar3 = *(undefined1 *)(param_1 + 0x20);
  uVar4 = *(undefined1 *)(param_1 + 0x21);
  fVar17 = (float)FUN_1800dca70(uVar15,uVar3,uVar4,uVar2,uVar10,lVar1,lVar14,uVar9,uVar21);
  fVar18 = (float)FUN_1800dce60(uVar15,uVar3,uVar4,uVar2,uVar10,lVar1,lVar14,uVar9,uVar21);
  fVar17 = fVar17 + fVar18;
  fVar19 = (float)FUN_1800dd140(uVar15,uVar3,uVar4,uVar2,uVar10,lVar1,lVar14,uVar9,uVar21);
  fVar18 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar12 & 0x40100000) == 0) * 4);
  if ((uVar12 & 0x8000000) != 0) {
    fVar18 = fVar18 * 0.6;
  }
  iVar16 = (int)((fVar17 + fVar19) / fVar18);
  if (*(int *)(param_1 + 0x9c) != 0) {
    uVar12 = *(uint *)(param_1 + 0x98);
    fVar17 = (float)FUN_1800dd140(*(undefined2 *)(param_1 + 0xa8),*(undefined1 *)(param_1 + 0x20),
                                  *(undefined1 *)(param_1 + 0x21),*(undefined1 *)(param_1 + 0x22),
                                  *(undefined4 *)(param_1 + 0x24),lVar1,lVar14,
                                  *(undefined4 *)(param_1 + 0x38),*(int *)(param_1 + 0x9c));
    fVar18 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar12 & 0x40100000) == 0) * 4);
    if ((uVar12 & 0x8000000) != 0) {
      fVar18 = fVar18 * 0.6;
    }
    iVar16 = (int)((float)iVar16 - fVar17 / fVar18);
  }
  uVar12 = FUN_180137b10(param_1);
  if (bVar11) {
    *(undefined2 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined8 *)(param_1 + 0xf8) = 0;
    *(undefined8 *)(param_1 + 0x100) = 1;
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  cVar5 = *(char *)(param_1 + 0x21);
  cVar6 = *(char *)(param_1 + 0x22);
  uVar15 = (ushort)uVar12;
  uVar13 = (uVar12 & 0xffff) - 0x18;
  if (((uVar13 < 0x2a) && ((0x3100000000bU >> ((ulonglong)uVar13 & 0x3f) & 1) != 0)) &&
     ((bool)(~((cVar6 == '\x01' && cVar5 == '\x01') && (uVar12 - 0x3c & 0xfffb) == 0) &
            *(float *)(param_1 + 0xd8) <= 0.0))) {
    return 0;
  }
  if ((uVar15 & 0x7d) != 0x19) {
    uVar13 = (uVar12 & 0xffff) - 5;
    if (0x3b < uVar13) goto LAB_180137953;
    if ((0x880000000080008U >> ((ulonglong)uVar13 & 0x3f) & 1) == 0) {
      if ((0x9001UL >> ((ulonglong)uVar13 & 0x3f) & 1) == 0) goto LAB_180137953;
      fVar18 = *(float *)(param_1 + 0xc0);
      uVar13 = *(uint *)(param_1 + 0x98);
      uVar21 = *(undefined4 *)(param_1 + 0x9c);
      uVar9 = *(undefined4 *)(param_1 + 0x38);
      uVar10 = *(undefined4 *)(param_1 + 0x24);
      uVar2 = *(undefined1 *)(param_1 + 0x20);
      uVar7 = *(undefined2 *)(param_1 + 0xa8);
      fVar19 = (float)FUN_1800dca70(uVar7,uVar2,cVar5,cVar6,uVar10,lVar1,lVar14,uVar9,uVar21);
      fVar17 = (float)FUN_1800dce60(uVar7,uVar2,cVar5,cVar6,uVar10,lVar1,lVar14,uVar9,uVar21);
      fVar19 = fVar19 + fVar17;
      fVar20 = (float)FUN_1800dd140(uVar7,uVar2,cVar5,cVar6,uVar10,lVar1,lVar14,uVar9,uVar21);
      fVar17 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar13 & 0x40100000) == 0) * 4);
      if ((uVar13 & 0x8000000) != 0) {
        fVar17 = fVar17 * 0.6;
      }
      if ((fVar19 + fVar20) / fVar17 <= fVar18) goto LAB_180137953;
    }
  }
  uVar8 = *(ushort *)(param_1 + 0xa8);
  if (uVar15 == uVar8) {
    return 0;
  }
  if (uVar8 < 0x3d) {
    if (uVar8 == 0) {
      iVar16 = 200;
      goto LAB_180137953;
    }
    if (uVar8 == 0xb) goto LAB_180137953;
  }
  else if (((uVar8 == 0x3d) || (uVar8 == 0x5f)) || (uVar8 == 0x74)) goto LAB_180137953;
  iVar16 = 0;
LAB_180137953:
  if (uVar15 < 0x15 && (*(char *)(param_1 + 0x21) == '\x02' && *(char *)(param_1 + 0x22) == '\0')) {
    uVar13 = 0x120020 >> ((byte)uVar12 & 0x1f);
  }
  else {
    uVar13 = 0;
  }
  if ((((bVar11) || ((float)iVar16 <= *(float *)(param_1 + 0xc0))) ||
      (*(short *)(param_1 + 0xa8) == 0)) &&
     ((~(byte)uVar13 & *(float *)(param_1 + 0xac) != 0.0) == 0)) {
    fVar18 = (float)FUN_180138890(uVar12,lVar14,0xffffffff);
    if ((fVar18 <= *(float *)(param_1 + 0xd8)) &&
       (((0x32 < uVar15 || ((0x4000000120020U >> ((ulonglong)uVar12 & 0x3f) & 1) == 0)) ||
        (0.1 <= *(float *)(param_1 + 0xd8))))) {
      if ((*(short *)(param_1 + 0xa8) == 0x9f) || (*(short *)(param_1 + 0xa8) == 0x5f)) {
        fVar18 = *(float *)(param_1 + 0xb4);
        fVar17 = *(float *)(param_1 + 0xb8);
        if (0.0001 < fVar18 * fVar18 + fVar17 * fVar17) {
          fVar18 = atan2f(fVar18,fVar17);
          *(float *)(param_1 + 0x94) = (fVar18 * -180.0) / 3.1415927;
        }
      }
      *(ushort *)(param_1 + 0xa8) = uVar15;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined1 *)(param_1 + 0x11b48) = 0;
      *(undefined2 *)(param_1 + 0x11b4a) = 0;
      if ((((uVar15 < 0x31) && ((0x1004500000000U >> ((ulonglong)uVar12 & 0x3f) & 1) != 0)) ||
          ((uVar12 & 0xffff) == 0x69)) && (*(longlong *)(param_1 + 0x11a80) != 0)) {
        lVar14 = 0;
        do {
          if (*(char *)(param_1 + 0x119c0 + lVar14) == '\x12') {
            uVar21 = FUN_180138910(param_1);
            *(undefined4 *)(param_1 + 0xc0) = uVar21;
            break;
          }
          lVar14 = lVar14 + 0x18;
        } while (*(longlong *)(param_1 + 0x11a80) * 0x18 != lVar14);
      }
      if ((uVar13 & 1) == 0) {
        *(undefined4 *)(param_1 + 0xac) = 0;
        return 1;
      }
      return 1;
    }
  }
  return 0;
}



// ===== FUN_1800dd140 @ 1800dd140 =====

float FUN_1800dd140(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined8 param_6,longlong param_7,undefined4 param_8,
                   undefined4 param_9)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  
  switch(param_1) {
  case 0:
  case 8:
  case 0x18:
  case 0x19:
  case 0x1b:
  case 0x1d:
  case 0x32:
  case 0x3c:
  case 0x40:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x58:
  case 0x5f:
  case 0x76:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x89:
  case 0x92:
  case 0x9a:
  case 0x9b:
  case 0x9f:
  case 0xa2:
  case 0xa3:
  case 0xa4:
    fVar2 = 0.0;
    break;
  default:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar2 = 500.0;
    goto LAB_1800dd1b6;
  case 3:
  case 4:
  case 5:
  case 0x3a:
  case 0x3b:
  case 0x3f:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar2 = 300.0;
    goto LAB_1800dd1b6;
  case 7:
  case 0xe:
  case 0x12:
  case 0x42:
  case 0x43:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar2 = 200.0;
    goto LAB_1800dd1b6;
  case 10:
    fVar2 = 600.0;
    break;
  case 0xb:
  case 0x16:
  case 0x1a:
  case 0x1c:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x3d:
  case 0x3e:
  case 0x44:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x74:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x90:
  case 0x9e:
  case 0xab:
  case 0xae:
  case 0xb1:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar2 = 100.0;
    goto LAB_1800dd1b6;
  case 0xf:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar2 = 400.0;
    goto LAB_1800dd1b6;
  case 0x17:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar2 = 10.0;
    goto LAB_1800dd1b6;
  case 0x34:
    fVar2 = 100.0;
    break;
  case 0x37:
    fVar2 = 400.0;
    break;
  case 0x45:
  case 0x46:
  case 0x67:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar2 = 800.0;
LAB_1800dd1b6:
    fVar2 = fVar2 / fVar3;
    break;
  case 0x48:
  case 0x49:
    fVar2 = 200.0;
    break;
  case 0x6c:
    fVar2 = 100.0;
    if (*(longlong *)(param_7 + 0xc0) != 0) {
      lVar1 = 0;
      do {
        if (*(char *)(param_7 + lVar1) == '\x16') {
          return 50.0;
        }
        lVar1 = lVar1 + 0x18;
      } while (*(longlong *)(param_7 + 0xc0) * 0x18 != lVar1);
    }
    break;
  case 0x8b:
    fVar2 = 10.0;
    break;
  case 0xa8:
    fVar2 = 1000.0;
  }
  return fVar2;
}



// ===== FUN_180136aa0 @ 180136aa0 =====

undefined8 FUN_180136aa0(longlong param_1,ushort param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  short sVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float extraout_XMM0_Da;
  
  if (0.0 < *(float *)(param_1 + 0xb0)) {
    return 0;
  }
  if (*(float *)(param_1 + 0xac) != 0.0) {
    return 0;
  }
  if (NAN(*(float *)(param_1 + 0xac))) {
    return 0;
  }
  uVar6 = *(ushort *)(param_1 + 0xa8);
  bVar11 = true;
  if (uVar6 < 0xa2) {
    if (uVar6 - 0x54 < 4) goto LAB_180136b28;
    if (uVar6 == 0x32) {
      return 0;
    }
  }
  else if ((uVar6 == 0xa2) || (uVar6 == 0xa4)) goto LAB_180136b28;
  bVar11 = false;
LAB_180136b28:
  uVar12 = *(uint *)(param_1 + 0x98);
  uVar8 = *(undefined4 *)(param_1 + 0x9c);
  uVar9 = *(undefined4 *)(param_1 + 0x38);
  lVar1 = param_1 + 0x119c0;
  lVar2 = param_1 + 0x740;
  uVar10 = *(undefined4 *)(param_1 + 0x24);
  uVar3 = *(undefined1 *)(param_1 + 0x22);
  uVar4 = *(undefined1 *)(param_1 + 0x20);
  uVar5 = *(undefined1 *)(param_1 + 0x21);
  fVar13 = (float)FUN_1800dca70(uVar6,uVar4,uVar5,uVar3,uVar10,lVar2,lVar1,uVar9,uVar8);
  fVar14 = (float)FUN_1800dce60(uVar6,uVar4,uVar5,uVar3,uVar10,lVar2,lVar1,uVar9,uVar8);
  fVar13 = fVar13 + fVar14;
  fVar15 = (float)FUN_1800dd140(uVar6,uVar4,uVar5,uVar3,uVar10,lVar2,lVar1,uVar9,uVar8);
  fVar14 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar12 & 0x40100000) == 0) * 4);
  if ((uVar12 & 0x8000000) != 0) {
    fVar14 = fVar14 * 0.6;
  }
  fVar14 = (fVar13 + fVar15) / fVar14;
  if (((*(int *)(param_1 + 0x9c) != 0) && (sVar7 = *(short *)(param_1 + 0xa8), sVar7 != 0x1f)) &&
     (sVar7 != 0x21)) {
    uVar12 = *(uint *)(param_1 + 0x98);
    fVar15 = (float)FUN_1800dd140(sVar7,*(undefined1 *)(param_1 + 0x20),
                                  *(undefined1 *)(param_1 + 0x21),*(undefined1 *)(param_1 + 0x22),
                                  *(undefined4 *)(param_1 + 0x24),lVar2,lVar1,
                                  *(undefined4 *)(param_1 + 0x38),*(int *)(param_1 + 0x9c));
    fVar13 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar12 & 0x40100000) == 0) * 4);
    if ((uVar12 & 0x8000000) != 0) {
      fVar13 = fVar13 * 0.6;
    }
    fVar14 = fVar14 - fVar15 / fVar13;
  }
  uVar12 = (uint)param_2;
  if ((bool)(fVar14 <= *(float *)(param_1 + 0xc0) | bVar11)) {
    if (param_2 == 0) {
      uVar12 = FUN_180136da0(param_1);
    }
    if (bVar11) {
      *(undefined2 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined8 *)(param_1 + 0xf8) = 0;
      *(undefined8 *)(param_1 + 0x100) = 1;
      *(undefined4 *)(param_1 + 0x108) = 0;
    }
    FUN_180138890(uVar12,lVar1,0xffffffff);
    if (extraout_XMM0_Da <= *(float *)(param_1 + 0xd8)) {
      *(short *)(param_1 + 0xa8) = (short)uVar12;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined1 *)(param_1 + 0x11b48) = 0;
      *(undefined2 *)(param_1 + 0x11b4a) = 0;
      return 1;
    }
  }
  return 0;
}



// ===== cosf @ EXTERNAL:000001b7 =====
// decompile failed

// ===== FUN_1800dca70 @ 1800dca70 =====

float FUN_1800dca70(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,longlong param_6,longlong param_7,undefined4 param_8,
                   undefined4 param_9)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  switch(param_1) {
  case 0:
  case 8:
  case 0xb:
  case 0x34:
  case 0x38:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x5f:
  case 0x6e:
  case 0x74:
  case 0x76:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x92:
  case 0x95:
  case 0x9b:
  case 0x9e:
  case 0x9f:
    return 0.0;
  case 1:
  case 9:
  case 0x1a:
  case 0x1c:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 300.0;
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 10:
  case 0xe:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0xb1:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 100.0;
    break;
  default:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 400.0;
    break;
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1b:
  case 0x25:
  case 0x3c:
  case 0x40:
  case 0x41:
  case 0x93:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 50.0;
    break;
  case 0x1d:
  case 0x32:
  case 0x71:
  case 0x8c:
  case 0x8f:
    return 100.0;
  case 0x1f:
  case 0x21:
  case 0x3a:
  case 0x3b:
  case 0x67:
  case 0xa1:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 800.0;
    break;
  case 0x20:
  case 0x22:
  case 0x23:
  case 0xae:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 1600.0;
    break;
  case 0x26:
  case 0x2c:
  case 0x62:
    iVar1 = FUN_1800dc9f0(param_6 + 0x8c);
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    if (iVar1 == 0xd) {
      fVar4 = 600.0;
      break;
    }
    goto LAB_1800dccb6;
  case 0x27:
  case 0x2d:
  case 0x42:
  case 0x43:
  case 0x68:
  case 0x6b:
  case 0xa9:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 500.0;
    break;
  case 0x2e:
  case 0x2f:
  case 0x30:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
LAB_1800dccb6:
    fVar4 = 1200.0;
    break;
  case 0x37:
    return 400.0;
  case 0x48:
  case 0x49:
    return 200.0;
  case 0x58:
  case 0xa4:
    return 5e+06;
  case 0x60:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 5000.0;
    break;
  case 100:
  case 0x69:
  case 0x6a:
  case 0xaa:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 1000.0;
    break;
  case 0x6c:
    if (*(longlong *)(param_7 + 0xc0) != 0) {
      lVar2 = 0;
      do {
        if (*(char *)(param_7 + lVar2) == '\x16') {
          return 100.0;
        }
        lVar2 = lVar2 + 0x18;
      } while (*(longlong *)(param_7 + 0xc0) * 0x18 != lVar2);
    }
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x44:
  case 0x94:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 200.0;
    break;
  case 0x75:
  case 0xa2:
    return 3000.0;
  case 0x85:
    return 60000.0;
  case 0x86:
  case 0x87:
  case 0x88:
  case 0xad:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 2000.0;
    break;
  case 0x89:
  case 0xa3:
  case 0xa8:
    return 5000.0;
  case 0x8b:
    return 10.0;
  case 0x8e:
    return 500.0;
  case 0x90:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 1500.0;
    break;
  case 0x98:
    return 120000.0;
  case 0x9a:
    return 2000.0;
  case 0xac:
    fVar3 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar4 = 3000.0;
    break;
  case 0xb0:
    return 300.0;
  }
  return fVar4 / fVar3;
}



// ===== sinf @ EXTERNAL:000001c5 =====
// decompile failed

// ===== FUN_1801383c0 @ 1801383c0 =====

void FUN_1801383c0(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  short sVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  sVar12 = *(short *)(param_1 + 0xa8);
  if (sVar12 == 0) {
    if (param_2 == '\0') {
      return;
    }
    sVar12 = 0;
    fVar16 = *(float *)(param_1 + 0xac);
joined_r0x00018013856c:
    if ((fVar16 < 200.0) && (0.0 < *(float *)(param_1 + 200))) {
      *(undefined2 *)(param_1 + 0xa8) = 0x7a;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      bVar11 = true;
      goto joined_r0x0001801385c0;
    }
  }
  else {
    fVar16 = *(float *)(param_1 + 0xc0);
    uVar7 = *(uint *)(param_1 + 0x98);
    uVar8 = *(undefined4 *)(param_1 + 0x9c);
    uVar9 = *(undefined4 *)(param_1 + 0x38);
    lVar1 = param_1 + 0x119c0;
    lVar2 = param_1 + 0x740;
    uVar10 = *(undefined4 *)(param_1 + 0x24);
    uVar4 = *(undefined1 *)(param_1 + 0x22);
    uVar5 = *(undefined1 *)(param_1 + 0x20);
    uVar6 = *(undefined1 *)(param_1 + 0x21);
    fVar13 = (float)FUN_1800dca70(sVar12,uVar5,uVar6,uVar4,uVar10,lVar2,lVar1,uVar9,uVar8);
    fVar14 = (float)FUN_1800dce60(sVar12,uVar5,uVar6,uVar4,uVar10,lVar2,lVar1,uVar9,uVar8);
    fVar15 = (float)FUN_1800dd140(sVar12,uVar5,uVar6,uVar4,uVar10,lVar2,lVar1,uVar9,uVar8);
    fVar3 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar7 & 0x40100000) == 0) * 4);
    if ((uVar7 & 0x8000000) != 0) {
      fVar3 = fVar3 * 0.6;
    }
    sVar12 = *(short *)(param_1 + 0xa8);
    if ((((param_2 != '\0') && ((fVar13 + fVar14 + fVar15) / fVar3 <= fVar16)) && (sVar12 != 8)) &&
       (sVar12 != 0x7a)) {
      fVar16 = *(float *)(param_1 + 0xac);
      goto joined_r0x00018013856c;
    }
  }
  if (sVar12 != 0x7a) {
    return;
  }
  bVar11 = 0.0 < *(float *)(param_1 + 200);
joined_r0x0001801385c0:
  if ((param_2 == '\0') || (!bVar11)) {
    *(undefined2 *)(param_1 + 0xa8) = 0;
  }
  return;
}



// ===== FUN_180189f40 @ 180189f40 =====

void FUN_180189f40(longlong param_1,short param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (0.0 < *(float *)(param_1 + 0x443b48)) {
    return;
  }
  uVar6 = *(ushort *)(param_1 + 0x443b40);
  if (uVar6 < 0xa2) {
    if ((uVar6 == 0) || (uVar6 == 0x57)) goto LAB_18018a0db;
  }
  else if ((uVar6 == 0xa2) || (uVar6 == 0xa4)) goto LAB_18018a0db;
  fVar14 = *(float *)(param_1 + 0x443b58);
  uVar10 = *(uint *)(param_1 + 0x443b30);
  uVar7 = *(undefined4 *)(param_1 + 0x443b34);
  uVar8 = *(undefined4 *)(param_1 + 0x443ad0);
  lVar1 = param_1 + 0x455458;
  lVar2 = param_1 + 0x4441d8;
  uVar9 = *(undefined4 *)(param_1 + 0x443abc);
  uVar3 = *(undefined1 *)(param_1 + 0x443aba);
  uVar4 = *(undefined1 *)(param_1 + 0x443ab8);
  uVar5 = *(undefined1 *)(param_1 + 0x443ab9);
  fVar11 = (float)FUN_1800dca70(uVar6,uVar4,uVar5,uVar3,uVar9,lVar2,lVar1,uVar8,uVar7);
  fVar12 = (float)FUN_1800dce60(uVar6,uVar4,uVar5,uVar3,uVar9,lVar2,lVar1,uVar8,uVar7);
  fVar11 = fVar11 + fVar12;
  fVar13 = (float)FUN_1800dd140(uVar6,uVar4,uVar5,uVar3,uVar9,lVar2,lVar1,uVar8,uVar7);
  fVar12 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar10 & 0x40100000) == 0) * 4);
  if ((uVar10 & 0x8000000) != 0) {
    fVar12 = fVar12 * 0.6;
  }
  if (fVar14 < (fVar11 + fVar13) / fVar12) {
    return;
  }
LAB_18018a0db:
  if (param_2 == 0x57) {
    uVar10 = *(uint *)(param_1 + 0x443b30);
    if ((uVar10 & 6) != 2) {
      return;
    }
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x443b30);
  }
  *(uint *)(param_1 + 0x443b30) = uVar10 & 0xffffbfff;
  *(short *)(param_1 + 0x443b40) = param_2;
  *(undefined4 *)(param_1 + 0x443b58) = 0;
  *(undefined4 *)(param_1 + 0x443b44) = 0;
  return;
}



// ===== exp @ 1804d9d70 =====

double __cdecl exp(double _X)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = exp(_X);
  return dVar1;
}



// ===== FUN_180138670 @ 180138670 =====

void FUN_180138670(longlong param_1)

{
  short sVar1;
  
  if (*(float *)(param_1 + 0xb0) <= 0.0) {
    switch(*(short *)(param_1 + 0xa8)) {
    case 8:
      sVar1 = 0x74;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x1a:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3d:
    case 0x3e:
    case 0x3f:
      goto switchD_1801386a3_caseD_9;
    case 0x18:
      sVar1 = 0x17;
      break;
    case 0x19:
      sVar1 = 0x38;
      break;
    case 0x1b:
      sVar1 = 0x1c;
      break;
    case 0x3c:
      sVar1 = (*(char *)(param_1 + 0x22) == '\x01' && *(char *)(param_1 + 0x21) == '\x01') + 0x3d;
      break;
    case 0x40:
      sVar1 = 0xb;
      break;
    case 0x41:
      sVar1 = 0x10;
      break;
    default:
      if (*(short *)(param_1 + 0xa8) != 0x93) {
        return;
      }
      sVar1 = 0x94;
    }
    *(short *)(param_1 + 0xa8) = sVar1;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined1 *)(param_1 + 0x11b48) = 0;
    *(undefined2 *)(param_1 + 0x11b4a) = 0;
  }
switchD_1801386a3_caseD_9:
  return;
}



// ===== FUN_1800dce60 @ 1800dce60 =====

float FUN_1800dce60(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined8 param_6,longlong param_7,undefined4 param_8,
                   undefined4 param_9)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  
  switch(param_1) {
  case 0:
  case 8:
  case 0x18:
  case 0x19:
  case 0x1b:
  case 0x33:
  case 0x3c:
  case 0x40:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x58:
  case 0x76:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x90:
  case 0x92:
  case 0x9a:
  case 0x9b:
  case 0xa2:
  case 0xa3:
  case 0xa4:
    fVar3 = 0.0;
    break;
  case 1:
  case 2:
  case 9:
  case 0x12:
  case 0x13:
  case 0x44:
  case 0xa1:
    fVar2 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar3 = 200.0;
    goto LAB_1800dd0fc;
  case 3:
  case 4:
  case 0x26:
  case 0x2c:
  case 0x3f:
    fVar2 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar3 = 100.0;
    goto LAB_1800dd0fc;
  case 5:
  case 0xc:
  case 0x10:
  case 0x11:
  case 0x14:
  case 0x15:
  case 0x42:
  case 0x43:
    fVar2 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar3 = 400.0;
    goto LAB_1800dd0fc;
  case 6:
  case 7:
    fVar2 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar3 = 150.0;
    goto LAB_1800dd0fc;
  case 10:
    fVar3 = 200.0;
    break;
  default:
    fVar2 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar3 = 300.0;
    goto LAB_1800dd0fc;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0xb1:
    fVar2 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar3 = 250.0;
    goto LAB_1800dd0fc;
  case 0x16:
  case 0x17:
    fVar2 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar3 = 50.0;
    goto LAB_1800dd0fc;
  case 0x1a:
  case 0x1c:
  case 0x23:
    fVar2 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar3 = 1200.0;
    goto LAB_1800dd0fc;
  case 0x1d:
  case 0x69:
  case 0x6a:
  case 0xa9:
    fVar3 = 2000.0;
    break;
  case 0x1f:
  case 0x21:
  case 0x4a:
  case 0x67:
    fVar3 = 600.0;
    break;
  case 0x20:
  case 0x22:
  case 0xae:
    fVar3 = 1200.0;
    break;
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x38:
  case 0x68:
  case 0x6b:
    fVar2 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar3 = 500.0;
    goto LAB_1800dd0fc;
  case 0x34:
  case 0x6c:
    fVar3 = 500.0;
    if (*(longlong *)(param_7 + 0xc0) != 0) {
      lVar1 = 0;
      do {
        if (*(char *)(param_7 + lVar1) == '\x16') {
          return 250.0;
        }
        lVar1 = lVar1 + 0x18;
      } while (*(longlong *)(param_7 + 0xc0) * 0x18 != lVar1);
    }
    break;
  case 0x37:
    fVar3 = 100.0;
    break;
  case 0x45:
  case 0x46:
  case 0x94:
  case 0x9f:
    fVar3 = 1000.0;
    break;
  case 0x48:
  case 0x49:
  case 0x82:
    fVar3 = 3000.0;
    break;
  case 0x4d:
  case 0x4e:
  case 0x4f:
    fVar3 = 500.0;
    break;
  case 0x54:
  case 0x5f:
  case 0x8b:
    fVar3 = 5000.0;
    break;
  case 0x57:
    fVar3 = 1e+08;
    break;
  case 100:
    fVar3 = 6000.0;
    break;
  case 0x8c:
    fVar2 = (float)FUN_1800df6c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    fVar3 = 5000.0;
LAB_1800dd0fc:
    fVar3 = fVar3 / fVar2;
    break;
  case 0xab:
    fVar3 = 800.0;
  }
  return fVar3;
}



// ===== FUN_1801ccb60 @ 1801ccb60 =====

float * FUN_1801ccb60(float *param_1,longlong param_2,undefined1 (*param_3) [16],float *param_4,
                     float param_5,byte param_6,char param_7)

{
  PSRWLOCK SRWLock;
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  ulonglong uVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  undefined1 auVar15 [16];
  float fVar17;
  undefined1 auVar18 [64];
  float fVar19;
  float fVar20;
  undefined1 auVar21 [64];
  float fVar22;
  undefined8 local_d0;
  float local_c8;
  uint local_c4;
  undefined8 local_c0;
  float local_b8;
  undefined8 local_b0;
  undefined1 auVar16 [64];
  
  local_b0 = 0xfffffffffffffffe;
  auVar16 = ZEXT464((uint)param_5);
  auVar15 = ZEXT416((uint)param_5);
  local_b8 = *(float *)(param_3[1] + 4);
  auVar12 = vpsrlq_avx(*param_3,0x20);
  auVar12 = vpshufd_avx(auVar12,0xe8);
  local_c0 = auVar12._0_8_;
  local_d0 = 0;
  local_c8 = 0.0;
  auVar12._0_12_ = ZEXT812(0);
  auVar12._12_4_ = 0;
  auVar18 = ZEXT1664(auVar12);
  if (0.0 < param_5) {
    fVar19 = 0.0;
    fVar20 = 4.2949673e+09;
    auVar21 = ZEXT464(0x41200000);
    fVar22 = 2.3283064e-10;
    do {
      fVar14 = local_b8;
      uVar5 = local_c0;
      if (param_7 != '\0') {
        uVar10 = local_c0 >> 5 & 0x7ffffff;
        uVar1 = uVar10 % (ulonglong)*(uint *)(param_2 + 4);
        uVar9 = local_c0._4_4_ >> 5;
        uVar2 = (local_c0 >> 0x25) % (ulonglong)*(uint *)(param_2 + 4);
        SRWLock = (PSRWLOCK)
                  (uVar1 * 8 + *(longlong *)(param_2 + 200) +
                  *(longlong *)(param_2 + 0xd0) * uVar2 * 8);
        iVar3 = FUN_1804d5a28();
        fVar17 = auVar16._0_4_;
        if (iVar3 != 0) {
          lVar4 = uVar1 * 0x90d20 + *(longlong *)(param_2 + 0xb0);
          lVar6 = uVar2 * *(longlong *)(param_2 + 0xb8) * 0x90d20;
          if ((((*(byte *)(lVar6 + lVar4) & 1) != 0) &&
              (lVar4 = lVar4 + lVar6, *(int *)(lVar4 + 0x40) == (int)uVar10)) &&
             (*(uint *)(lVar4 + 0x44) == uVar9)) {
            FUN_1800e0330(param_2,&local_c4,uVar5 & 0xffffffff,uVar5 >> 0x20,fVar14);
            uVar9 = local_c4;
            uVar7 = local_c4 >> 0x18;
            ReleaseSRWLockShared(SRWLock);
            auVar12 = auVar18._0_16_;
            auVar15 = auVar16._0_16_;
            if (uVar7 == 1) {
              bVar8 = (bool)((byte)(uVar9 >> 0x13) & 1);
            }
            else {
              bVar8 = (uVar7 != 10 && uVar7 != 0x14) && 0xffffff < uVar9;
            }
            if ((bool)param_6 == bVar8) goto LAB_1801ccdbd;
            break;
          }
          ReleaseSRWLockShared(SRWLock);
          fVar17 = auVar16._0_4_;
          uVar5 = local_c0;
          fVar14 = local_b8;
        }
        fVar19 = 0.0;
        if (param_6 == 0) {
          fVar19 = fVar17;
        }
        *param_1 = fVar19;
        *(ulonglong *)(param_1 + 1) = uVar5;
        param_1[3] = fVar14;
        goto LAB_1801ccf4d;
      }
      FUN_1801ba8d0(param_2,&local_c4,local_c0 & 0xffffffff,local_c0._4_4_,local_b8);
      auVar12 = auVar18._0_16_;
      auVar15 = auVar16._0_16_;
      if ((bool)param_6 !=
          ((local_c4 >> 0x18 != 10 && local_c4 >> 0x18 != 0x14) && 0xffffff < local_c4)) break;
LAB_1801ccdbd:
      auVar15 = auVar16._0_16_;
      fVar14 = *param_4;
      auVar12 = auVar21._0_16_;
      fVar17 = auVar18._0_4_;
      if ((fVar14 != fVar19) || (NAN(fVar14) || NAN(fVar19))) {
        auVar13._0_4_ =
             (fVar22 * (float)(longlong)
                              (((ulonglong)((uint)(fVar19 < fVar14) + (int)local_c0) << 0x20) -
                              ((longlong)(fVar20 * fVar17 * fVar14) + *(longlong *)*param_3))) /
             fVar14;
        auVar13._4_12_ = SUB6012((undefined1  [60])0x0,0);
        auVar12 = vminss_avx(auVar13,auVar12);
      }
      fVar14 = param_4[1];
      uVar9 = 0;
      if ((fVar14 != fVar19) || (NAN(fVar14) || NAN(fVar19))) {
        fVar14 = (fVar22 * (float)(longlong)
                                  (((ulonglong)((fVar19 < fVar14) + local_c0._4_4_) << 0x20) -
                                  ((longlong)(fVar20 * fVar17 * fVar14) +
                                  *(longlong *)(*param_3 + 8)))) / fVar14;
        uVar9 = (uint)(fVar14 < auVar12._0_4_);
        auVar12 = vminss_avx(ZEXT416((uint)fVar14),auVar12);
      }
      fVar14 = param_4[2];
      if ((fVar14 != fVar19) || (fVar11 = auVar12._0_4_, NAN(fVar14) || NAN(fVar19))) {
        fVar14 = (fVar22 * (float)(longlong)
                                  (((ulonglong)((uint)(fVar19 < fVar14) + (int)local_b8) << 0x20) -
                                  ((longlong)(fVar20 * fVar17 * fVar14) + *(longlong *)param_3[1])))
                 / fVar14;
        auVar13 = vminss_avx(ZEXT416((uint)fVar14),auVar12);
        fVar11 = auVar13._0_4_;
        if (fVar14 < auVar12._0_4_) {
          uVar9 = 2;
        }
      }
      local_d0 = 0;
      local_c8 = 0.0;
      uVar5 = (ulonglong)(uVar9 * 4);
      if (param_4[uVar9] <= fVar19) {
        *(undefined4 *)((longlong)&local_d0 + uVar5) = 1;
        if (*(int *)((longlong)&local_c0 + uVar5) == 0) goto LAB_1801ccf90;
        iVar3 = *(int *)((longlong)&local_c0 + uVar5) + -1;
      }
      else {
        *(undefined4 *)((longlong)&local_d0 + uVar5) = 0xffffffff;
        if (*(int *)((longlong)&local_c0 + uVar5) == -1) {
LAB_1801ccf90:
          *param_1 = fVar17;
          *(ulonglong *)(param_1 + 1) = local_c0;
          goto LAB_1801ccf14;
        }
        iVar3 = *(int *)((longlong)&local_c0 + uVar5) + 1;
      }
      *(int *)((longlong)&local_c0 + (ulonglong)uVar9 * 4) = iVar3;
      fVar17 = fVar17 + fVar11;
      auVar18 = ZEXT464((uint)fVar17);
      auVar12 = ZEXT416((uint)fVar17);
    } while (fVar17 < auVar16._0_4_);
  }
  auVar12 = vminss_avx(auVar15,auVar12);
  *param_1 = auVar12._0_4_;
  *(ulonglong *)(param_1 + 1) = local_c0;
LAB_1801ccf14:
  param_1[3] = local_b8;
LAB_1801ccf4d:
  param_1[6] = local_c8;
  *(undefined8 *)(param_1 + 4) = local_d0;
  return param_1;
}



// ===== FUN_180138720 @ 180138720 =====

undefined8 FUN_180138720(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  
  uVar7 = *(uint *)(param_1 + 0x98);
  uVar8 = *(undefined4 *)(param_1 + 0x9c);
  uVar9 = *(undefined4 *)(param_1 + 0x38);
  lVar1 = param_1 + 0x119c0;
  lVar2 = param_1 + 0x740;
  uVar10 = *(undefined4 *)(param_1 + 0x24);
  uVar3 = *(undefined1 *)(param_1 + 0x22);
  uVar4 = *(undefined1 *)(param_1 + 0x20);
  uVar5 = *(undefined1 *)(param_1 + 0x21);
  uVar6 = *(undefined2 *)(param_1 + 0xa8);
  fVar11 = (float)FUN_1800dca70(uVar6,uVar4,uVar5,uVar3,uVar10,lVar2,lVar1,uVar9,uVar8);
  fVar12 = (float)FUN_1800dce60(uVar6,uVar4,uVar5,uVar3,uVar10,lVar2,lVar1,uVar9,uVar8);
  fVar11 = fVar11 + fVar12;
  fVar13 = (float)FUN_1800dd140(uVar6,uVar4,uVar5,uVar3,uVar10,lVar2,lVar1,uVar9,uVar8);
  fVar12 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar7 & 0x40100000) == 0) * 4);
  if ((uVar7 & 0x8000000) != 0) {
    fVar12 = fVar12 * 0.6;
  }
  auVar14._0_4_ = (fVar11 + fVar13) / fVar12;
  auVar14._4_12_ = SUB6012((undefined1  [60])0x0,0);
  return auVar14._0_8_;
}



// ===== asinf @ EXTERNAL:000001b3 =====
// decompile failed

// ===== FUN_1801ee5a0 @ 1801ee5a0 =====

undefined8 FUN_1801ee5a0(undefined4 param_1)

{
  switch(param_1) {
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x28:
  case 0x29:
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x51:
  case 0x52:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x8b:
  case 0x90:
  case 0x91:
  case 0x93:
  case 0x9a:
  case 0xa4:
  case 0xa5:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xb9:
  case 0xc0:
  case 0xc1:
  case 0xc2:
    return 1;
  default:
    return 0;
  }
}


