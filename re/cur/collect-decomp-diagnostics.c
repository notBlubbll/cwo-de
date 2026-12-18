// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 00:11:45 CET 2026

// ===== FUN_1801268f0 @ 1801268f0 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void FUN_1801268f0(longlong param_1,undefined8 *param_2)

{
  int *piVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  int iVar6;
  DWORD DVar7;
  undefined4 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *******pppppppuVar12;
  undefined1 (*pauVar13) [16];
  longlong *plVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  basic_ostream<char,std::char_traits<char>_> *pbVar17;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar18;
  undefined8 *******pppppppuVar19;
  undefined1 *_Dst;
  undefined8 ******ppppppuVar20;
  undefined1 *puVar21;
  uint uVar22;
  void *pvVar23;
  char *_Size;
  __uint64 _Var24;
  longlong lVar25;
  ulonglong uVar26;
  size_t _Size_00;
  char *pcVar27;
  byte bVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  uint *puVar31;
  __uint64 *p_Var32;
  byte *_Src;
  void *pvVar33;
  WCHAR aWStack_10448 [32778];
  byte local_434 [12];
  undefined1 local_428 [32];
  int local_408;
  locale local_3f8 [8];
  longlong *local_3f0;
  void *local_3e8 [3];
  ulonglong local_3d0;
  void *local_3c8 [3];
  ulonglong local_3b0;
  tm *local_3a8;
  undefined *local_3a0;
  undefined *local_398;
  undefined8 *******local_390;
  undefined8 local_388;
  undefined8 *******local_380;
  longlong local_378;
  code *local_370;
  undefined8 local_368;
  char *local_360;
  undefined8 local_358;
  undefined2 local_350;
  undefined6 uStack_34e;
  undefined8 local_340;
  ulonglong local_338;
  longlong local_330;
  undefined8 *******local_328 [2];
  undefined8 local_318;
  ulonglong local_310;
  WCHAR *local_308;
  longlong local_300;
  longlong local_2f8;
  undefined1 (*local_2f0) [16];
  int local_2e8 [2];
  undefined **local_2e0;
  undefined8 *******local_2d8;
  longlong lStack_2d0;
  longlong lStack_2c8;
  ulonglong uStack_2c0;
  undefined8 *******local_2b8 [2];
  undefined8 local_2a8;
  ulonglong local_2a0;
  longlong local_298;
  longlong local_290;
  undefined1 local_288 [32];
  undefined8 *******local_268 [2];
  undefined8 uStack_258;
  ulonglong uStack_250;
  undefined8 ******local_248;
  undefined8 ******ppppppuStack_240;
  undefined8 ******ppppppuStack_238;
  undefined8 ******ppppppuStack_230;
  longlong local_228 [2];
  longlong lStack_218;
  undefined8 uStack_210;
  undefined1 local_208 [2];
  undefined1 auStack_206 [14];
  undefined8 uStack_1f8;
  code *pcStack_1f0;
  longlong *local_1e8;
  longlong *local_1c8;
  int *local_1b0;
  undefined1 local_190 [12];
  char local_184;
  longlong local_180;
  longlong local_178;
  int local_170;
  ios_base local_160 [104];
  undefined1 local_f8 [32];
  longlong *local_d8;
  undefined8 *local_d0;
  undefined8 *******local_c8;
  undefined8 ******ppppppuStack_c0;
  undefined8 ******ppppppuStack_b8;
  undefined8 ******ppppppuStack_b0;
  undefined1 local_a8 [16];
  ulonglong uStack_98;
  ulonglong uStack_90;
  undefined1 local_88 [16];
  ulonglong uStack_78;
  ulonglong uStack_70;
  undefined1 local_5d;
  undefined4 local_5c;
  int *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uStack_48 = 0x180126906;
  local_50 = 0xfffffffffffffffe;
  lVar9 = param_1 + 0x56e60;
  local_d8 = (longlong *)(param_1 + 0x56eb0);
  local_298 = param_1 + 0x56ec0;
  local_2f0 = (undefined1 (*) [16])(param_1 + 0x21c50);
  local_300 = param_1 + 0x21cd0;
  local_2f8 = param_1 + 0x35650;
  local_290 = lVar9;
  local_d0 = param_2;
  local_58 = (int *)param_1;
  iVar6 = _Mtx_lock(lVar9);
  do {
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)((longlong)local_58 + 0x56eac) == 0x7fffffff) {
      *(undefined4 *)((longlong)local_58 + 0x56eac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    piVar1 = (int *)*local_d0;
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    _local_208 = ZEXT812(0);
    register0x0000120c = 0;
    uStack_1f8 = 0;
    pcStack_1f0 = FUN_18012b120;
    local_1e8 = local_d8;
    FUN_18012b1b0(local_208);
    while (*(char *)((longlong)local_58 + 0x56f08) == '\0') {
      lVar25 = *local_d8;
      iVar6 = _Mtx_lock(lVar25);
      if (iVar6 != 0) {
        local_58 = piVar1;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar25 + 0x4c) == 0x7fffffff) {
        *(undefined4 *)(lVar25 + 0x4c) = 0x7ffffffe;
        local_58 = piVar1;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      if ((piVar1 != (int *)0x0) && ((piVar1[1] & 1U) != 0)) {
        _Mtx_unlock(lVar25);
        FUN_18012b320(local_208);
        LOCK();
        *piVar1 = *piVar1 + -1;
        iVar6 = *piVar1;
        UNLOCK();
        goto joined_r0x000180126ed1;
      }
      _Mtx_unlock(lVar9);
      _Cnd_wait(local_298);
      _Mtx_unlock(lVar25);
      iVar6 = _Mtx_lock(lVar9);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)((longlong)local_58 + 0x56eac) == 0x7fffffff) {
        *(undefined4 *)((longlong)local_58 + 0x56eac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
    }
    FUN_18012b320(local_208);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      iVar6 = *piVar1;
      UNLOCK();
joined_r0x000180126ed1:
      if (iVar6 == 0) {
        free(piVar1);
      }
    }
    piVar1 = local_58;
    if (*(char *)((longlong)local_58 + 0x56f08) != '\x01') {
      _Mtx_unlock(lVar9);
      piVar1 = (int *)*local_d0;
      if (piVar1 != (int *)0x0) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (*piVar1 == 0) {
          free(piVar1);
        }
      }
      return;
    }
    *(undefined2 *)((longlong)local_58 + 0x56f08) = 0x100;
    _Mtx_unlock(lVar9);
    uVar26 = *(ulonglong *)((longlong)piVar1 + 0x21c60);
    if (uVar26 == 0) {
      memset(aWStack_10448,0,0x10000);
      DVar7 = GetEnvironmentVariableW(L"LOCALAPPDATA",aWStack_10448,0x8000);
      if (DVar7 - 1 < 0x7fff) {
        FUN_180120bd0(local_3e8,L"diagnostics");
        FUN_180120bd0(local_a8,L"CubeWorldOmega");
        FUN_180120bd0(&local_248,L"Wollay");
        local_308 = aWStack_10448;
        FUN_180120ab0(&local_c8,&local_308);
        FUN_18011cf20(local_88,&local_c8,&local_248);
        FUN_18011cf20(local_208,local_88,local_a8);
        FUN_18011cf20(local_f8,local_208,local_3e8);
        if ((code *)0x7 < pcStack_1f0) {
          pvVar33 = _local_208;
          if ((0xfff < (longlong)pcStack_1f0 * 2 + 2U) &&
             (pvVar33 = *(void **)((longlong)_local_208 + -8),
             0x1f < (ulonglong)((longlong)_local_208 + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar33);
        }
        uStack_1f8 = 0;
        pcStack_1f0 = (code *)0x7;
        auVar3._14_2_ = 0;
        auVar3._0_14_ = auStack_206;
        _local_208 = auVar3 << 0x10;
        if (7 < uStack_70) {
          pvVar33 = (void *)local_88._0_8_;
          if ((0xfff < uStack_70 * 2 + 2) &&
             (pvVar33 = *(void **)(local_88._0_8_ + -8),
             0x1f < (ulonglong)(local_88._0_8_ + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar33);
        }
        uStack_78 = 0;
        uStack_70 = 7;
        auVar4._30_2_ = 0;
        auVar4._0_30_ = stack0xffffffffffffff7a;
        _local_88 = auVar4 << 0x10;
        if (7 < ppppppuStack_b0) {
          pppppppuVar12 = local_c8;
          if ((0xfff < (longlong)ppppppuStack_b0 * 2 + 2U) &&
             (pppppppuVar12 = (undefined8 *******)local_c8[-1],
             0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)pppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pppppppuVar12);
        }
        if (7 < ppppppuStack_230) {
          ppppppuVar20 = local_248;
          if ((0xfff < (longlong)ppppppuStack_230 * 2 + 2U) &&
             (ppppppuVar20 = (undefined8 ******)local_248[-1],
             0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)ppppppuVar20)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(ppppppuVar20);
        }
        if (7 < uStack_90) {
          pvVar23 = (void *)CONCAT71(local_a8._1_7_,local_a8[0]);
          pvVar33 = pvVar23;
          if ((0xfff < uStack_90 * 2 + 2) &&
             (pvVar33 = *(void **)((longlong)pvVar23 + -8),
             0x1f < (ulonglong)((longlong)pvVar23 + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar33);
        }
        if (7 < local_3d0) {
          pvVar33 = local_3e8[0];
          if ((0xfff < local_3d0 * 2 + 2) &&
             (pvVar33 = *(void **)((longlong)local_3e8[0] + -8),
             0x1f < (ulonglong)((longlong)local_3e8[0] + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
LAB_180126fc7:
          free(pvVar33);
        }
      }
      else {
        local_360 = "Wollay-CubeWorldOmega-diagnostics";
        local_358 = 0x21;
        uVar8 = FUN_1804d78a0();
        FUN_180120cf0(local_3c8,uVar8,&local_360);
        FUN_18012ae00(local_208);
        FUN_18011cf20(local_f8,local_208,local_3c8);
        if ((code *)0x7 < pcStack_1f0) {
          pvVar33 = _local_208;
          if ((0xfff < (longlong)pcStack_1f0 * 2 + 2U) &&
             (pvVar33 = *(void **)((longlong)_local_208 + -8),
             0x1f < (ulonglong)((longlong)_local_208 + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar33);
        }
        if (7 < local_3b0) {
          pvVar33 = local_3c8[0];
          if ((0xfff < local_3b0 * 2 + 2) &&
             (pvVar33 = *(void **)((longlong)local_3c8[0] + -8),
             0x1f < (ulonglong)((longlong)local_3c8[0] + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          goto LAB_180126fc7;
        }
      }
    }
    else {
      local_f8 = ZEXT1232(ZEXT812(0));
      pauVar13 = local_2f0;
      if (7 < *(ulonglong *)((longlong)piVar1 + 0x21c68)) {
        pauVar13 = *(undefined1 (**) [16])((longlong)local_58 + 0x21c50);
      }
      if (0x7ffffffffffffffe < uVar26) {
                    /* WARNING: Subroutine does not return */
        FUN_1800a72f0();
      }
      if (uVar26 < 8) {
        local_f8._12_4_ = 0;
        local_f8._0_12_ = ZEXT812(0);
        local_f8._16_8_ = uVar26;
        local_f8._24_8_ = 7;
        local_f8._0_16_ = *pauVar13;
      }
      else {
        uVar30 = uVar26 | 7;
        if (0x7ffffffffffffffe < uVar30) {
LAB_180128905:
                    /* WARNING: Subroutine does not return */
          FUN_1800a56e0();
        }
        uVar29 = 10;
        if (10 < uVar30) {
          uVar29 = uVar30;
        }
        if (uVar30 < 0x7ff) {
          pvVar33 = (void *)FUN_1804d5294(uVar29 * 2 + 2);
        }
        else {
          if (0x7fffffffffffffeb < uVar30) goto LAB_180128905;
          lVar9 = FUN_1804d5294(uVar29 * 2 + 0x29);
          pvVar33 = (void *)(lVar9 + 0x27U & 0xffffffffffffffe0);
          *(longlong *)((longlong)pvVar33 - 8) = lVar9;
        }
        local_f8._0_8_ = pvVar33;
        local_f8._16_8_ = uVar26;
        local_f8._24_8_ = uVar29;
        memcpy(pvVar33,pauVar13,uVar26 * 2 + 2);
      }
    }
    local_2e8[0] = 0;
    local_2e0 = &PTR_vftable_1804e8ea0;
    FUN_18011eea0(local_f8,local_2e8);
    if (local_2e8[0] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18011f200("create_directories",local_2e8,local_f8);
    }
    lVar9 = _Xtime_get_ticks();
    local_330 = lVar9 / 10000000;
    local_428 = ZEXT1232(ZEXT812(0));
    local_408 = 0;
    _gmtime64_s((tm *)local_428,&local_330);
    DVar7 = GetCurrentProcessId();
    uVar26 = (ulonglong)DVar7;
    bVar28 = *(byte *)((longlong)local_58 + 0x21c70);
    _Src = local_434 + 1;
    uVar30 = *(ulonglong *)((longlong)local_58 + 0x21c78);
    uVar29 = 0;
    do {
      uVar10 = uVar29;
      _Src[-1] = (char)uVar30 + (char)(uVar30 / 10) * -10 | 0x30;
      _Src = _Src + -1;
      uVar29 = uVar10 + 1;
      bVar2 = 9 < uVar30;
      uVar30 = uVar30 / 10;
    } while (bVar2);
    pcVar27 = "-auto.txt";
    if (bVar28 != 0) {
      pcVar27 = "-F9.txt";
    }
    local_288 = ZEXT1232(ZEXT812(0));
    if ((longlong)uVar29 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1800a72f0();
    }
    if (uVar29 < 0x10) {
      local_288._12_4_ = 0;
      local_288._0_12_ = ZEXT812(0);
      local_288._16_8_ = uVar29;
      local_288._24_8_ = 0xf;
      memcpy(local_288,_Src,uVar29);
      local_288[uVar10 + 1] = 0;
    }
    else {
      local_5c = CONCAT31(local_5c._1_3_,bVar28);
      uVar10 = uVar29 | 0xf;
      uVar30 = 0x16;
      if (0x16 < uVar10) {
        uVar30 = uVar10;
      }
      if (uVar10 < 0xfff) {
        pvVar33 = (void *)FUN_1804d5294(uVar30 + 1);
      }
      else {
        lVar25 = FUN_1804d5294(uVar30 + 0x28);
        pvVar33 = (void *)(lVar25 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)pvVar33 - 8) = lVar25;
      }
      local_288._0_8_ = pvVar33;
      local_288._16_8_ = uVar29;
      local_288._24_8_ = uVar30;
      memcpy(pvVar33,_Src,uVar29);
      *(undefined1 *)((longlong)pvVar33 + uVar29) = 0;
      bVar28 = (byte)local_5c;
    }
    pvVar33 = (void *)((longlong)&uStack_258 + 5);
    uVar30 = 0;
    do {
      uVar29 = uVar30;
      uVar22 = (uint)uVar26;
      *(byte *)((longlong)pvVar33 + -1) = (char)uVar26 + (char)(uVar26 / 10) * -10 | 0x30;
      pvVar33 = (void *)((longlong)pvVar33 + -1);
      uVar30 = uVar29 + 1;
      uVar26 = uVar26 / 10;
    } while (9 < uVar22);
    _local_88 = ZEXT1232(ZEXT812(0));
    if ((longlong)uVar30 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1800a72f0();
    }
    if (uVar30 < 0x10) {
      local_88._12_4_ = 0;
      local_88._0_12_ = ZEXT812(0);
      uStack_78 = uVar30;
      uStack_70 = 0xf;
      memcpy(local_88,pvVar33,uVar30);
      local_88[uVar29 + 1] = 0;
    }
    else {
      uVar29 = uVar30 | 0xf;
      uVar26 = 0x16;
      if (0x16 < uVar29) {
        uVar26 = uVar29;
      }
      if (uVar29 < 0xfff) {
        pvVar23 = (void *)FUN_1804d5294(uVar26 + 1);
      }
      else {
        lVar25 = FUN_1804d5294(uVar26 + 0x28);
        pvVar23 = (void *)(lVar25 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)pvVar23 - 8) = lVar25;
      }
      local_88._0_8_ = pvVar23;
      uStack_78 = uVar30;
      uStack_70 = uVar26;
      memcpy(pvVar23,pvVar33,uVar30);
      *(undefined1 *)((longlong)pvVar23 + uVar30) = 0;
    }
    FUN_18011e850(local_268,lVar9 / 10000);
    if (uStack_250 - uStack_258 < 10) {
      pppppppuVar11 = (undefined8 *******)FUN_1800a9370(local_268,10,uStack_258,0,"creatures-",10);
    }
    else {
      pppppppuVar12 = local_268;
      if (0xf < uStack_250) {
        pppppppuVar12 = local_268[0];
      }
      _Size = (char *)0xa;
      if (("" < (char *)((longlong)pppppppuVar12 + uStack_258) &&
           pppppppuVar12 < (undefined8 *******)0x18052be70) &&
         (_Size = (char *)((longlong)pppppppuVar12 + -0x18052be66),
         pppppppuVar12 < "creatures-" || _Size == (char *)0x0)) {
        _Size = (char *)0x0;
      }
      _Size_00 = uStack_258 + 1;
      pppppppuVar11 = local_268;
      pppppppuVar19 = local_268[0];
      if (uStack_250 < 0x10) {
        pppppppuVar19 = pppppppuVar11;
      }
      uStack_258 = uStack_258 + 10;
      memmove((char *)((longlong)pppppppuVar19 + 10),pppppppuVar12,_Size_00);
      memcpy(pppppppuVar12,"creatures-",(size_t)_Size);
      memcpy((char *)((longlong)pppppppuVar12 + (longlong)_Size),_Size + 0x18052be70,
             10 - (longlong)_Size);
    }
    ppppppuStack_b8 = pppppppuVar11[2];
    local_c8 = (undefined8 *******)*pppppppuVar11;
    ppppppuStack_c0 = pppppppuVar11[1];
    ppppppuStack_b0 = pppppppuVar11[3];
    pppppppuVar11[2] = (undefined8 ******)0x0;
    pppppppuVar11[3] = (undefined8 ******)0xf;
    *(char *)pppppppuVar11 = '\0';
    ppppppuVar20 = ppppppuStack_b8;
    pppppppuVar12 = &local_c8;
    if (ppppppuStack_b0 == ppppppuStack_b8) {
      pppppppuVar12 =
           (undefined8 *******)FUN_1800a7d50(pppppppuVar12,1,ppppppuStack_b0,&DAT_18052be81,1);
    }
    else {
      ppppppuStack_b8 = (undefined8 ******)((longlong)ppppppuStack_b8 + 1);
      pppppppuVar11 = pppppppuVar12;
      if ((undefined8 ******)0xf < ppppppuStack_b0) {
        pppppppuVar11 = local_c8;
      }
      *(undefined2 *)((longlong)pppppppuVar11 + (longlong)ppppppuVar20) = 0x2d;
    }
    local_248 = *pppppppuVar12;
    ppppppuStack_240 = pppppppuVar12[1];
    ppppppuStack_238 = pppppppuVar12[2];
    ppppppuStack_230 = pppppppuVar12[3];
    pppppppuVar12[2] = (undefined8 ******)0x0;
    pppppppuVar12[3] = (undefined8 ******)0xf;
    *(undefined1 *)pppppppuVar12 = 0;
    FUN_1800a91b0(local_a8);
    uVar26 = uStack_98;
    if (uStack_90 == uStack_98) {
      pauVar13 = (undefined1 (*) [16])FUN_1800a7d50(local_a8,1);
    }
    else {
      uStack_98 = uStack_98 + 1;
      puVar21 = local_a8;
      if (0xf < uStack_90) {
        puVar21 = (undefined1 *)CONCAT71(local_a8._1_7_,local_a8[0]);
      }
      *(undefined2 *)(puVar21 + uVar26) = 0x2d;
      pauVar13 = &local_a8;
    }
    _local_208 = *pauVar13;
    uStack_1f8 = *(undefined8 *)pauVar13[1];
    pcStack_1f0 = *(code **)(pauVar13[1] + 8);
    *(undefined8 *)pauVar13[1] = 0;
    *(undefined8 *)(pauVar13[1] + 8) = 0xf;
    (*pauVar13)[0] = 0;
    FUN_1800a91b0(local_228);
    uVar26 = (ulonglong)(bVar28 ^ 1) * 2 + 7;
    if (uStack_210 - lStack_218 < uVar26) {
      plVar14 = (longlong *)FUN_1800a7d50(local_228,uVar26,uVar26,pcVar27,uVar26);
    }
    else {
      lVar9 = lStack_218 + uVar26;
      puVar21 = (undefined1 *)local_228;
      if (0xf < uStack_210) {
        puVar21 = (undefined1 *)CONCAT71(local_228[0]._1_7_,(undefined1)local_228[0]);
      }
      _Dst = puVar21 + lStack_218;
      lStack_218 = lVar9;
      memcpy(_Dst,pcVar27,uVar26);
      puVar21[lVar9] = 0;
      plVar14 = local_228;
    }
    local_2d8 = (undefined8 *******)*plVar14;
    lStack_2d0 = plVar14[1];
    local_378 = plVar14[2];
    uStack_2c0 = plVar14[3];
    plVar14[2] = 0;
    plVar14[3] = 0xf;
    *(undefined1 *)plVar14 = 0;
    local_380 = &local_2d8;
    if (0xf < uStack_2c0) {
      local_380 = local_2d8;
    }
    lStack_2c8 = local_378;
    uVar8 = FUN_1804d78a0();
    FUN_180120cf0(&local_350,uVar8,&local_380);
    FUN_18011cf20(local_2b8,local_f8,&local_350);
    if (7 < local_338) {
      pvVar23 = (void *)CONCAT62(uStack_34e,local_350);
      pvVar33 = pvVar23;
      if ((0xfff < local_338 * 2 + 2) &&
         (pvVar33 = *(void **)((longlong)pvVar23 + -8),
         0x1f < (ulonglong)((longlong)pvVar23 + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar33);
    }
    local_340 = 0;
    local_338 = 7;
    local_350 = 0;
    if (0xf < uStack_2c0) {
      pppppppuVar12 = local_2d8;
      if ((0xfff < uStack_2c0 + 1) &&
         (pppppppuVar12 = (undefined8 *******)local_2d8[-1],
         0x1f < (ulonglong)((longlong)local_2d8 + (-8 - (longlong)pppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pppppppuVar12);
    }
    lStack_2c8 = 0;
    uStack_2c0 = 0xf;
    local_2d8 = (undefined8 *******)((ulonglong)local_2d8 & 0xffffffffffffff00);
    if (0xf < uStack_210) {
      pvVar23 = (void *)CONCAT71(local_228[0]._1_7_,(undefined1)local_228[0]);
      pvVar33 = pvVar23;
      if ((0xfff < uStack_210 + 1) &&
         (pvVar33 = *(void **)((longlong)pvVar23 + -8),
         0x1f < (ulonglong)((longlong)pvVar23 + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar33);
    }
    lStack_218 = 0;
    uStack_210 = 0xf;
    local_228[0]._0_1_ = 0;
    if (0xf < pcStack_1f0) {
      pvVar33 = _local_208;
      if ((0xfff < (longlong)pcStack_1f0 + 1U) &&
         (pvVar33 = *(void **)((longlong)_local_208 + -8),
         0x1f < (ulonglong)((longlong)_local_208 + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar33);
    }
    uStack_1f8 = 0;
    pcStack_1f0 = (code *)0xf;
    auVar5[0xf] = 0;
    auVar5._0_15_ = stack0xfffffffffffffdf9;
    _local_208 = auVar5 << 8;
    if (0xf < uStack_90) {
      pvVar23 = (void *)CONCAT71(local_a8._1_7_,local_a8[0]);
      pvVar33 = pvVar23;
      if ((0xfff < uStack_90 + 1) &&
         (pvVar33 = *(void **)((longlong)pvVar23 + -8),
         0x1f < (ulonglong)((longlong)pvVar23 + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar33);
    }
    uStack_98 = 0;
    uStack_90 = 0xf;
    local_a8[0] = 0;
    if ((undefined8 ******)0xf < ppppppuStack_230) {
      ppppppuVar20 = local_248;
      if ((0xfff < (longlong)ppppppuStack_230 + 1U) &&
         (ppppppuVar20 = (undefined8 ******)local_248[-1],
         0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)ppppppuVar20)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(ppppppuVar20);
    }
    ppppppuStack_238 = (undefined8 ******)0x0;
    ppppppuStack_230 = (undefined8 ******)0xf;
    local_248 = (undefined8 ******)((ulonglong)local_248 & 0xffffffffffffff00);
    if ((undefined8 ******)0xf < ppppppuStack_b0) {
      pppppppuVar12 = local_c8;
      if ((0xfff < (longlong)ppppppuStack_b0 + 1U) &&
         (pppppppuVar12 = (undefined8 *******)local_c8[-1],
         (undefined1 *)0x1f < (undefined1 *)((longlong)local_c8 + (-8 - (longlong)pppppppuVar12))))
      {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pppppppuVar12);
    }
    ppppppuStack_b8 = (undefined8 ******)0x0;
    ppppppuStack_b0 = (undefined8 ******)0xf;
    local_c8 = (undefined8 *******)((ulonglong)local_c8 & 0xffffffffffffff00);
    if (0xf < uStack_250) {
      pppppppuVar12 = local_268[0];
      if ((0xfff < uStack_250 + 1) &&
         (pppppppuVar12 = (undefined8 *******)local_268[0][-1],
         (char *)0x1f < (char *)((longlong)local_268[0] + (-8 - (longlong)pppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pppppppuVar12);
    }
    if (0xf < uStack_70) {
      pvVar33 = (void *)local_88._0_8_;
      if ((0xfff < uStack_70 + 1) &&
         (pvVar33 = *(void **)(local_88._0_8_ + -8),
         0x1f < (ulonglong)(local_88._0_8_ + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar33);
    }
    if (0xf < (ulonglong)local_288._24_8_) {
      pvVar33 = (void *)local_288._0_8_;
      if ((0xfff < local_288._24_8_ + 1) &&
         (pvVar33 = *(void **)(local_288._0_8_ + -8),
         0x1f < (ulonglong)(local_288._0_8_ + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar33);
    }
    pppppppuVar12 = local_2b8;
    if (7 < local_2a0) {
      pppppppuVar12 = local_2b8[0];
    }
    FUN_180121210(local_208,pppppppuVar12,0x12,0x40,1);
    lVar9 = (longlong)*(int *)((longlong)_local_208 + 4);
    *(undefined4 *)((longlong)&uStack_1f8 + lVar9 + 4) = 6;
    std::ios_base::clear((ios_base *)(local_208 + lVar9),*(int *)((longlong)&uStack_1f8 + lVar9));
    iVar6 = *(int *)((longlong)_local_208 + 4);
    std::locale::classic();
    std::basic_ios<char,std::char_traits<char>_>::imbue
              ((basic_ios<char,std::char_traits<char>_> *)(local_208 + iVar6),local_3f8);
    if ((local_3f0 != (longlong *)0x0) &&
       (puVar15 = (undefined8 *)(**(code **)(*local_3f0 + 0x10))(), puVar15 != (undefined8 *)0x0)) {
      (**(code **)*puVar15)(puVar15,1);
    }
    std::setprecision((__int64)&local_370);
    (*local_370)(local_208 + *(int *)((longlong)_local_208 + 4),local_368);
    uVar16 = FUN_1800a4660(local_208,"Cube World Omega creature diagnostics v1\nUTC ");
    local_3a8 = (tm *)local_428;
    local_3a0 = &DAT_18052417e;
    local_398 = &DAT_18052418f;
    uVar16 = FUN_18012a850(uVar16,&local_3a8);
    uVar16 = FUN_1800a4660(uVar16,"\nBuilt ");
    uVar16 = FUN_1800a4660(uVar16,"Oct 29 2026");
    uVar16 = FUN_1800a4970(uVar16,0x20);
    uVar16 = FUN_1800a4660(uVar16,"14:35:45");
    uVar16 = FUN_1800a4660(uVar16," dev_controls=0");
    uVar16 = FUN_1800a4660(uVar16,"\nReason ");
    pcVar27 = "suspected visibility transition";
    if (*(char *)((longlong)local_58 + 0x21c70) != '\0') {
      pcVar27 = "F9 manual";
    }
    uVar16 = FUN_1800a4660(uVar16,pcVar27);
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar16," trigger_slot=");
    pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                        (pbVar17,*(int *)((longlong)local_58 + 0x21c74));
    FUN_1800a4660(pbVar18,"\n");
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(local_208,"time_ms=");
    pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                        (pbVar17,*(__uint64 *)((longlong)local_58 + 0x21c78));
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar18," world_tick=");
    pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                        (pbVar17,*(__uint64 *)((longlong)local_58 + 0x21c80));
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(pbVar18," remote_sequence=");
    pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                        (pbVar17,*(__uint64 *)((longlong)local_58 + 0x21c88));
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(pbVar18," appearance_sequence=");
    pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                        (pbVar17,*(__uint64 *)((longlong)local_58 + 0x21c90));
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar18," multiplayer=");
    pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                        (pbVar17,*(bool *)((longlong)local_58 + 0x21c98));
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar18," online=");
    pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                        (pbVar17,*(bool *)((longlong)local_58 + 0x21c99));
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(pbVar18," replication_protocol=");
    pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                        (pbVar17,*(uint *)((longlong)local_58 + 0x21c9c));
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar18," hovered_slot=")
    ;
    pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                        (pbVar17,*(int *)((longlong)local_58 + 0x21ca0));
    FUN_1800a4660(pbVar18,"\ncamera_center");
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
    std::basic_ostream<char,std::char_traits<char>_>::operator<<
              (pbVar17,*(double *)((longlong)local_58 + 0x21ca8));
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
    std::basic_ostream<char,std::char_traits<char>_>::operator<<
              (pbVar17,*(double *)((longlong)local_58 + 0x21cb0));
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
    std::basic_ostream<char,std::char_traits<char>_>::operator<<
              (pbVar17,*(double *)((longlong)local_58 + 0x21cb8));
    FUN_1800a4660(local_208," angle");
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
    std::basic_ostream<char,std::char_traits<char>_>::operator<<
              (pbVar17,*(float *)((longlong)local_58 + 0x21cc0));
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
    std::basic_ostream<char,std::char_traits<char>_>::operator<<
              (pbVar17,*(float *)((longlong)local_58 + 0x21cc4));
    pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
    std::basic_ostream<char,std::char_traits<char>_>::operator<<
              (pbVar17,*(float *)((longlong)local_58 + 0x21cc8));
    uVar16 = FUN_1800a4660(local_208,
                           "\nData is copied on the render thread; received and simulation snapshots may have different ages.\n"
                          );
    uVar16 = FUN_1800a4660(uVar16,
                           "Queued meshes/transforms describe CPU submission, not proof of GPU visibility.\n"
                          );
    uVar16 = FUN_1800a4660(uVar16,
                           "Issues: 1=no resolved tracked parts, 2=no queued tracked meshes, 4=nonfinite transform.\n"
                          );
    uVar16 = FUN_1800a4660(uVar16,
                           "IDs and enum values are numeric. No account IDs, auth tokens or command line are captured.\n"
                          );
    FUN_1800a4660(uVar16,
                  "Equipment slots: neck shoulder chest hand left_finger right_finger left_weapon right_weapon foot pet.\n\n"
                 );
    for (uVar26 = 0; uVar26 < 0x21; uVar26 = uVar26 + 1) {
      lVar9 = local_300 + uVar26 * 0x980;
      if (((*(char *)(local_300 + 0x28 + uVar26 * 0x980) != '\0') ||
          (*(char *)(lVar9 + 0x40) != '\0')) || (*(char *)(lVar9 + 0xd8) == '\x01')) {
        FUN_180129d40(local_208,uVar26,lVar9);
        FUN_180129f20(local_208,"received",lVar9 + 0x40);
        FUN_180129f20(local_208,"simulation",lVar9 + 0xd8);
        FUN_180129f20(local_208,"target",lVar9 + 0x170);
        FUN_180129f20(local_208,"interpolated");
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(local_208,"published_key model=");
        pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                            (pbVar17,*(uint *)(lVar9 + 0x900));
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(pbVar18," expression=");
        pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                            (pbVar17,*(uint *)(lVar9 + 0x904));
        FUN_1800a4660(pbVar18," seeds=");
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
        std::basic_ostream<char,std::char_traits<char>_>::operator<<
                  (pbVar17,*(uint *)(lVar9 + 0x908));
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
        std::basic_ostream<char,std::char_traits<char>_>::operator<<
                  (pbVar17,*(uint *)(lVar9 + 0x90c));
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(local_208,"\napplied_key model=");
        pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                            (pbVar17,*(uint *)(lVar9 + 0x910));
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(pbVar18," expression=");
        pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                            (pbVar17,*(uint *)(lVar9 + 0x914));
        FUN_1800a4660(pbVar18," seeds=");
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
        std::basic_ostream<char,std::char_traits<char>_>::operator<<
                  (pbVar17,*(uint *)(lVar9 + 0x918));
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
        std::basic_ostream<char,std::char_traits<char>_>::operator<<
                  (pbVar17,*(uint *)(lVar9 + 0x91c));
        FUN_1800a4970(local_208,10);
        uVar30 = 0;
        do {
          uVar16 = FUN_1800a4660(local_208,"gear ");
          pcVar27 = "render";
          if (uVar30 == 1) {
            pcVar27 = "simulation";
          }
          if (uVar30 == 0) {
            pcVar27 = "received";
          }
          uVar16 = FUN_1800a4660(uVar16,pcVar27);
          FUN_1800a4970(uVar16,10);
          _Var24 = 0;
          do {
            pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(local_208,"  ");
            pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,_Var24);
            FUN_1800a4660(pbVar18," type variation level quality id:");
            pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
            puVar31 = (uint *)(uVar30 * 200 + lVar9 + 0x6a8 + _Var24 * 0x14);
            std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,*puVar31);
            pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
            std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[1]);
            pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
            std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[2]);
            pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
            std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[3]);
            pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
            std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[4]);
            FUN_1800a4970(local_208,10);
            _Var24 = _Var24 + 1;
          } while (_Var24 < 10);
          uVar30 = uVar30 + 1;
        } while (uVar30 < 3);
        FUN_1800a4660(local_208,"auras type remaining_ms value:");
        lVar25 = 0x920;
        do {
          FUN_1800a4660(local_208,&DAT_180522f69);
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
          std::basic_ostream<char,std::char_traits<char>_>::operator<<
                    (pbVar17,*(float *)(lVar9 + lVar25));
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
          std::basic_ostream<char,std::char_traits<char>_>::operator<<
                    (pbVar17,*(float *)(lVar9 + 4 + lVar25));
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
          std::basic_ostream<char,std::char_traits<char>_>::operator<<
                    (pbVar17,*(float *)(lVar9 + 8 + lVar25));
          FUN_1800a4970(local_208,0x5d);
          lVar25 = lVar25 + 0xc;
        } while (lVar25 != 0x980);
        FUN_1800a4970(local_208,10);
        uVar30 = 0;
        do {
          uVar16 = FUN_1800a4660(local_208,(&PTR_DAT_1804e96d0)[uVar30]);
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar16," sprite=");
          puVar31 = (uint *)(uVar30 * 0xac + lVar9 + 0x2a0);
          pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,*puVar31);
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar18," handle_valid=");
          pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                              (pbVar17,SUB41(puVar31[6],0));
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar18," source_mesh=");
          pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[1])
          ;
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar18," source_emissive=");
          pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[2])
          ;
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar18," instance=");
          pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[3])
          ;
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar18," queued_mesh=");
          pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[4])
          ;
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar18," queued_emissive=");
          pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[5])
          ;
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar18," alpha=");
          pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                              (pbVar17,(float)puVar31[0x2a]);
          FUN_1800a4970(pbVar18,10);
          FUN_1800a4660(local_208,"  animation_matrix");
          FUN_18012a2d0(local_208,puVar31 + 7);
          FUN_1800a4660(local_208,"\n  queued_matrix");
          FUN_18012a2d0(local_208,puVar31 + 0x17);
          FUN_1800a4660(local_208,"\n  queued_shift");
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
          std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[0x27]);
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
          std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[0x28]);
          pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(local_208,0x20);
          std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,puVar31[0x29]);
          FUN_1800a4970(local_208,10);
          uVar30 = uVar30 + 1;
        } while (uVar30 < 6);
        FUN_1800a4970(local_208,10);
      }
    }
    FUN_1800a4660(local_208,"HISTORY chronological (200 ms samples, plus manual requests)\n");
    lVar9 = *(longlong *)((longlong)local_58 + 0x56e50);
    uVar16 = *(undefined8 *)((longlong)local_58 + 0x56e58);
    uVar26 = 0;
    if (lVar9 != 0) {
      do {
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(local_208,"time_ms=")
        ;
        p_Var32 = (__uint64 *)
                  ((ulonglong)(((int)uVar16 - (int)lVar9) + (int)uVar26 & 0x3f) * 0x860 + local_2f8)
        ;
        pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,*p_Var32);
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(pbVar18," world_tick=");
        pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,p_Var32[1]);
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(pbVar18," remote_sequence=");
        pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,p_Var32[2]);
        pbVar17 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(pbVar18," appearance_sequence=");
        pbVar18 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar17,p_Var32[3]);
        FUN_1800a4970(pbVar18,10);
        uVar30 = 0;
        do {
          FUN_180129d40(local_208,uVar30);
          uVar30 = uVar30 + 1;
        } while (uVar30 < 0x21);
        uVar26 = uVar26 + 1;
      } while (uVar26 < *(ulonglong *)((longlong)local_58 + 0x56e50));
    }
    lVar9 = FUN_1800a7540(auStack_206 + 6);
    if (lVar9 == 0) {
      std::basic_ios<char,std::char_traits<char>_>::clear
                ((basic_ios<char,std::char_traits<char>_> *)
                 (local_208 + *(int *)((longlong)_local_208 + 4)),
                 *(uint *)((longlong)&uStack_1f8 + (longlong)*(int *)((longlong)_local_208 + 4)) | 2
                 ,false);
    }
    uVar16 = FUN_1800a4660(cout_exref,"Creature diagnostics saved: ");
    local_390 = local_2b8;
    if (7 < local_2a0) {
      local_390 = local_2b8[0];
    }
    local_388 = local_2a8;
    uVar8 = FUN_1804d78a0();
    FUN_18012ac80(local_328,uVar8,&local_390,&local_5d);
    pppppppuVar12 = local_328;
    if (0xf < local_310) {
      pppppppuVar12 = local_328[0];
    }
    uVar16 = FUN_1800a79f0(uVar16,pppppppuVar12,local_318);
    FUN_1800a4970(uVar16,10);
    if (0xf < local_310) {
      pppppppuVar12 = local_328[0];
      if ((0xfff < local_310 + 1) &&
         (pppppppuVar12 = (undefined8 *******)local_328[0][-1],
         0x1f < (ulonglong)((longlong)local_328[0] + (-8 - (longlong)pppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pppppppuVar12);
    }
    *(undefined ***)(local_208 + *(int *)((longlong)_local_208 + 4)) =
         std::basic_ofstream<char,std::char_traits<char>_>::vftable;
    *(int *)(local_208 + (longlong)*(int *)((longlong)_local_208 + 4) + -4) =
         *(int *)((longlong)_local_208 + 4) + -0xa8;
    auStack_206._6_8_ = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
    if ((local_180 != 0) && ((undefined1 *)*local_1e8 == local_190)) {
      *local_1e8 = local_178;
      *local_1c8 = local_178;
      *local_1b0 = local_170 - (int)local_178;
    }
    if (local_184 == '\x01') {
      FUN_1800a7540(auStack_206 + 6);
    }
    std::basic_streambuf<char,std::char_traits<char>_>::
    ~basic_streambuf<char,std::char_traits<char>_>
              ((basic_streambuf<char,std::char_traits<char>_> *)(auStack_206 + 6));
    std::ios_base::~ios_base(local_160);
    if (7 < local_2a0) {
      pppppppuVar12 = local_2b8[0];
      if ((0xfff < local_2a0 * 2 + 2) &&
         (pppppppuVar12 = (undefined8 *******)local_2b8[0][-1],
         0x1f < (ulonglong)((longlong)local_2b8[0] + (-8 - (longlong)pppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pppppppuVar12);
    }
    if (7 < (ulonglong)local_f8._24_8_) {
      pvVar33 = (void *)local_f8._0_8_;
      if ((0xfff < local_f8._24_8_ * 2 + 2U) &&
         (pvVar33 = *(void **)(local_f8._0_8_ + -8),
         0x1f < (ulonglong)(local_f8._0_8_ + (-8 - (longlong)pvVar33)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar33);
    }
    lVar9 = local_290;
    local_5c = 1;
    iVar6 = _Mtx_lock(local_290);
    piVar1 = local_58;
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)((longlong)local_58 + 0x56eac) == 0x7fffffff) {
      *(undefined4 *)((longlong)local_58 + 0x56eac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    LOCK();
    *(undefined4 *)((longlong)local_58 + 0x56f0c) = local_5c;
    UNLOCK();
    *(undefined1 *)((longlong)local_58 + 0x56f09) = 0;
    _Mtx_unlock(lVar9);
    lVar25 = *(longlong *)((longlong)piVar1 + 0x56eb0);
    iVar6 = _Mtx_lock(lVar25);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(lVar25 + 0x4c) == 0x7fffffff) {
      *(undefined4 *)(lVar25 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    _Cnd_broadcast(local_298);
    _Mtx_unlock(lVar25);
    iVar6 = _Mtx_lock(lVar9);
  } while( true );
}



// ===== GetCurrentProcessId @ EXTERNAL:000000b1 =====
// decompile failed

// ===== FUN_1800a7540 @ 1800a7540 =====

longlong * FUN_1800a7540(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  size_t sVar5;
  size_t _Count;
  longlong *plVar6;
  undefined1 auVar7 [16];
  longlong local_40;
  undefined1 local_38 [32];
  
  if (param_1[0x10] == 0) {
    plVar4 = (longlong *)0x0;
    goto LAB_1800a763d;
  }
  if (*(longlong **)param_1[3] == param_1 + 0xe) {
    lVar2 = param_1[0x12];
    lVar1 = param_1[0x11];
    *(longlong *)param_1[3] = lVar1;
    *(longlong *)param_1[7] = lVar1;
    *(int *)param_1[10] = (int)lVar2 - (int)lVar1;
    lVar1 = param_1[0xd];
  }
  else {
    lVar1 = param_1[0xd];
  }
  plVar6 = param_1;
  if ((lVar1 != 0) && (*(char *)((longlong)param_1 + 0x71) == '\x01')) {
    iVar3 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
    if (iVar3 == -1) {
LAB_1800a761b:
      plVar6 = (longlong *)0x0;
    }
    else {
      iVar3 = (**(code **)(*(longlong *)param_1[0xd] + 0x40))
                        ((longlong *)param_1[0xd],(longlong)param_1 + 0x74,local_38,
                         &stack0xffffffffffffffe8,&local_40);
      if (iVar3 == 3) {
        *(undefined1 *)((longlong)param_1 + 0x71) = 0;
      }
      else {
        if (iVar3 != 1) {
          if (iVar3 != 0) goto LAB_1800a761b;
          *(undefined1 *)((longlong)param_1 + 0x71) = 0;
        }
        _Count = local_40 - (longlong)local_38;
        if (((_Count != 0) &&
            (sVar5 = fwrite(local_38,1,_Count,(FILE *)param_1[0x10]), _Count != sVar5)) ||
           (*(char *)((longlong)param_1 + 0x71) != '\0')) goto LAB_1800a761b;
      }
    }
  }
  iVar3 = fclose((FILE *)param_1[0x10]);
  plVar4 = (longlong *)0x0;
  if (iVar3 == 0) {
    plVar4 = plVar6;
  }
LAB_1800a763d:
  *(undefined1 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x71) = 0;
  param_1[3] = (longlong)(param_1 + 1);
  param_1[4] = (longlong)(param_1 + 2);
  param_1[7] = (longlong)(param_1 + 5);
  param_1[8] = (longlong)(param_1 + 6);
  param_1[10] = (longlong)(param_1 + 9);
  param_1[0xb] = (longlong)param_1 + 0x4c;
  param_1[9] = 0;
  auVar7._0_12_ = ZEXT812(0);
  auVar7._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 1) = auVar7;
  *(undefined1 (*) [16])(param_1 + 5) = auVar7;
  param_1[0x10] = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = DAT_18057f720;
  param_1[0xd] = 0;
  return plVar4;
}



// ===== FUN_180121210 @ 180121210 =====

longlong *
FUN_180121210(longlong *param_1,undefined8 param_2,uint param_3,undefined4 param_4,int param_5)

{
  basic_streambuf<char,std::char_traits<char>_> *this;
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (param_5 != 0) {
    *param_1 = (longlong)&DAT_1804e91f8;
    std::ios_base::ios_base((ios_base *)(param_1 + 0x15));
    param_1[0x15] = (longlong)std::basic_ios<char,std::char_traits<char>_>::vftable;
    auVar2._0_12_ = ZEXT812(0);
    auVar2._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0x1e) = auVar2;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  *(undefined ***)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4) + -4) =
       *(int *)(*param_1 + 4) + -0xa8;
  this = (basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 1);
  *(undefined ***)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4)) =
       std::basic_ostream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4) + -4) =
       *(int *)(*param_1 + 4) + -0x10;
  std::basic_ios<char,std::char_traits<char>_>::init
            ((basic_ios<char,std::char_traits<char>_> *)
             ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1),this,false);
  *(undefined ***)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4) + -4) =
       *(int *)(*param_1 + 4) + -0xa8;
  std::basic_streambuf<char,std::char_traits<char>_>::basic_streambuf<char,std::char_traits<char>_>
            (this);
  param_1[1] = (longlong)std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  *(undefined1 *)((longlong)param_1 + 0x84) = 0;
  *(undefined1 *)((longlong)param_1 + 0x79) = 0;
  param_1[4] = (longlong)(param_1 + 2);
  param_1[5] = (longlong)(param_1 + 3);
  param_1[8] = (longlong)(param_1 + 6);
  param_1[9] = (longlong)(param_1 + 7);
  param_1[0xb] = (longlong)(param_1 + 10);
  param_1[0xc] = (longlong)param_1 + 0x54;
  param_1[10] = 0;
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 2) = auVar3;
  *(undefined1 (*) [16])(param_1 + 6) = auVar3;
  param_1[0x11] = 0;
  *(undefined8 *)((longlong)param_1 + 0x7c) = DAT_18057f720;
  param_1[0xe] = 0;
  lVar1 = FUN_180121440(this,param_2,param_3 | 2,param_4);
  if (lVar1 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)param_1 + (longlong)*(int *)(*param_1 + 4)),
               *(uint *)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4) + 0x10) | 2,false);
  }
  return param_1;
}



// ===== clear @ EXTERNAL:00000111 =====
// decompile failed

// ===== FUN_1804d5294 @ 1804d5294 =====

void FUN_1804d5294(size_t param_1)

{
  int iVar1;
  void *pvVar2;
  
  do {
    pvVar2 = malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return;
    }
    iVar1 = _callnewh(param_1);
  } while (iVar1 != 0);
  if (param_1 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1804d8048();
  }
                    /* WARNING: Subroutine does not return */
  FUN_1804d8028();
}



// ===== FUN_18012b320 @ 18012b320 =====

void FUN_18012b320(undefined8 *param_1)

{
  ulonglong *puVar1;
  int *piVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  int iVar5;
  int *_Memory;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  bool bVar12;
  undefined8 *local_38;
  
  _Memory = (int *)*param_1;
  if (_Memory == (int *)0x0) {
    return;
  }
  puVar1 = (ulonglong *)(_Memory + 2);
  puVar10 = *(undefined8 **)(_Memory + 2);
  puVar11 = puVar10;
  switch((uint)puVar10 & 3) {
  case 1:
    goto switchD_18012b359_caseD_1;
  case 2:
    goto switchD_18012b359_caseD_2;
  case 3:
switchD_18012b359_caseD_3:
                    /* WARNING: Subroutine does not return */
    abort();
  }
switchD_18012b359_caseD_0:
  do {
    LOCK();
    puVar10 = (undefined8 *)*puVar1;
    bVar12 = puVar11 == puVar10;
    if (bVar12) {
      *puVar1 = (ulonglong)puVar11 | 1;
      puVar10 = puVar11;
    }
    UNLOCK();
    if (bVar12) {
      if (param_1 == puVar11) {
        if (param_1[1] == 0) {
          LOCK();
          uVar3 = *puVar1;
          *puVar1 = 0;
          UNLOCK();
          uVar7 = (uint)uVar3;
        }
        else {
          *(undefined8 *)(param_1[1] + 0x10) = 0;
          LOCK();
          uVar3 = *puVar1;
          *puVar1 = param_1[1];
          UNLOCK();
          uVar7 = (uint)uVar3;
        }
      }
      else {
        lVar9 = param_1[2];
        if (lVar9 == 0) {
          if ((param_1 == *(undefined8 **)(_Memory + 4)) &&
             (iVar5 = _Memory[6], iVar8 = _Thrd_id(), iVar5 != iVar8)) {
            LOCK();
            uVar3 = *puVar1;
            *puVar1 = (ulonglong)puVar11;
            UNLOCK();
            piVar2 = _Memory + 4;
            if (((uint)uVar3 & 3) == 2) {
              __std_atomic_notify_all_direct(puVar1);
            }
            local_38 = param_1;
            if (param_1 == *(undefined8 **)piVar2) {
              do {
                __std_atomic_wait_direct(piVar2,&local_38,8,0xffffffff);
              } while (local_38 == *(undefined8 **)piVar2);
            }
LAB_18012b3f7:
            LOCK();
            *_Memory = *_Memory + -1;
            UNLOCK();
            if (*_Memory != 0) {
              return;
            }
            free(_Memory);
            return;
          }
        }
        else {
          lVar6 = param_1[1];
          if (lVar6 != 0) {
            *(longlong *)(lVar6 + 0x10) = lVar9;
            lVar9 = param_1[2];
          }
          *(longlong *)(lVar9 + 8) = lVar6;
        }
        LOCK();
        uVar3 = *puVar1;
        *puVar1 = (ulonglong)puVar11;
        UNLOCK();
        uVar7 = (uint)uVar3;
      }
      if ((uVar7 & 3) == 2) {
        __std_atomic_notify_all_direct(puVar1);
      }
      goto LAB_18012b3f7;
    }
    puVar11 = puVar10;
    switch((uint)puVar10 & 3) {
    case 1:
switchD_18012b359_caseD_1:
      do {
        puVar11 = (undefined8 *)((ulonglong)puVar10 & 0xfffffffffffffffc | 2);
        LOCK();
        puVar4 = (undefined8 *)*puVar1;
        bVar12 = puVar10 == puVar4;
        if (bVar12) {
          *puVar1 = (ulonglong)puVar11;
          puVar4 = puVar10;
        }
        puVar10 = puVar4;
        UNLOCK();
        if (bVar12) goto switchD_18012b359_caseD_2;
        puVar11 = puVar10;
        switch((uint)puVar10 & 3) {
        case 0:
          goto switchD_18012b359_caseD_0;
        case 2:
switchD_18012b359_caseD_2:
          do {
            local_38 = puVar11;
            if (puVar11 == (undefined8 *)*puVar1) {
              do {
                __std_atomic_wait_direct(puVar1,&local_38,8,0xffffffff);
              } while (local_38 == (undefined8 *)*puVar1);
            }
            puVar10 = (undefined8 *)*puVar1;
            puVar11 = puVar10;
            switch((uint)puVar10 & 3) {
            case 0:
              goto switchD_18012b359_caseD_0;
            case 1:
              goto switchD_18012b359_caseD_1;
            case 3:
              goto switchD_18012b359_caseD_3;
            }
          } while( true );
        case 3:
          goto switchD_18012b359_caseD_3;
        }
      } while( true );
    case 2:
      goto switchD_18012b359_caseD_2;
    case 3:
      goto switchD_18012b359_caseD_3;
    }
  } while( true );
}



// ===== setprecision @ 1804d9680 =====

void __cdecl std::setprecision(__int64 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  setprecision(param_1);
  return;
}



// ===== operator<< @ EXTERNAL:000000f8 =====
// decompile failed

// ===== imbue @ EXTERNAL:0000011d =====
// decompile failed

// ===== FUN_1800a79f0 @ 1800a79f0 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_1800a79f0(basic_ostream<char,std::char_traits<char>_> *param_1,undefined8 param_2,
             ulonglong param_3)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar6 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  uVar5 = *(ulonglong *)(param_1 + lVar6 + 0x28);
  lVar9 = uVar5 - param_3;
  lVar8 = 0;
  if (param_3 <= uVar5 && lVar9 != 0) {
    lVar8 = lVar9;
  }
  if ((longlong)uVar5 < 1) {
    lVar8 = 0;
  }
  plVar1 = *(longlong **)(param_1 + lVar6 + 0x48);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    lVar6 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  }
  bVar3 = std::ios_base::good((ios_base *)(param_1 + lVar6));
  if (bVar3) {
    this = *(basic_ostream<char,std::char_traits<char>_> **)
            (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50);
    if (this != (basic_ostream<char,std::char_traits<char>_> *)0x0 && this != param_1) {
      std::basic_ostream<char,std::char_traits<char>_>::flush(this);
      bVar3 = std::ios_base::good((ios_base *)(param_1 + *(int *)(*(longlong *)param_1 + 4)));
      uVar7 = 4;
      if (!bVar3) goto LAB_1800a7b9f;
    }
    lVar6 = (longlong)*(int *)(*(longlong *)param_1 + 4);
    if ((lVar8 != 0) && ((*(uint *)(param_1 + lVar6 + 0x18) & 0x1c0) != 0x40)) {
      do {
        lVar8 = lVar9;
        iVar4 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                           (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
        if (iVar4 == -1) {
          uVar2 = 4;
          goto LAB_1800a7b60;
        }
        lVar9 = lVar8 + -1;
      } while (lVar8 + -1 != 0);
      lVar6 = (longlong)*(int *)(*(longlong *)param_1 + 4);
      lVar8 = 0;
    }
    uVar5 = (**(code **)(**(longlong **)(param_1 + lVar6 + 0x48) + 0x48))
                      (*(longlong **)(param_1 + lVar6 + 0x48),param_2);
    uVar7 = 4;
    uVar2 = 0;
    if (uVar5 == param_3) {
LAB_1800a7b60:
      do {
        uVar7 = uVar2;
        bVar3 = lVar8 == 0;
        lVar8 = lVar8 + -1;
        if (bVar3) goto LAB_1800a7b8f;
        iVar4 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                           (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
        uVar2 = uVar7;
      } while (iVar4 != -1);
      uVar7 = 4;
    }
LAB_1800a7b8f:
    *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
  }
  else {
    uVar7 = 4;
  }
LAB_1800a7b9f:
  std::basic_ios<char,std::char_traits<char>_>::clear
            ((basic_ios<char,std::char_traits<char>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),
             uVar7 | *(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10),false)
  ;
  iVar4 = std::uncaught_exceptions();
  if (iVar4 == 0) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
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



// ===== FUN_18012a850 @ 18012a850 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_18012a850(basic_ostream<char,std::char_traits<char>_> *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *pbVar2;
  bool bVar3;
  int iVar4;
  time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>_>_> *ptVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined1 local_60 [8];
  undefined8 local_58;
  char local_50 [8];
  longlong *local_48;
  basic_ostream<char,std::char_traits<char>_> *local_40;
  bool local_38;
  basic_ostream<char,std::char_traits<char>_> *local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  plVar1 = *(longlong **)(param_1 + lVar7 + 0x48);
  local_40 = param_1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  }
  bVar3 = std::ios_base::good((ios_base *)(param_1 + lVar7));
  local_30 = param_1;
  if (bVar3) {
    pbVar2 = *(basic_ostream<char,std::char_traits<char>_> **)
              (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50);
    if (pbVar2 == (basic_ostream<char,std::char_traits<char>_> *)0x0 || pbVar2 == param_1) {
      local_38 = true;
    }
    else {
      std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar2);
      local_38 = std::ios_base::good((ios_base *)(param_1 + *(int *)(*(longlong *)param_1 + 4)));
      if (!local_38) goto LAB_18012a9a5;
    }
    pbVar2 = local_30;
    std::ios_base::getloc((ios_base *)(local_30 + *(int *)(*(longlong *)local_30 + 4)));
    ptVar5 = (time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>_>_> *)
             FUN_18012ab00(local_50);
    if (local_48 != (longlong *)0x0) {
      puVar6 = (undefined8 *)(**(code **)(*local_48 + 0x10))();
      if (puVar6 != (undefined8 *)0x0) {
        (**(code **)*puVar6)(puVar6,1);
      }
    }
    lVar7 = (longlong)*(int *)(*(longlong *)pbVar2 + 4);
    local_58 = *(undefined8 *)(pbVar2 + lVar7 + 0x48);
    local_60[0] = 0;
    std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>_>_>::put
              (ptVar5,local_50,local_60,pbVar2 + lVar7,pbVar2[lVar7 + 0x58],*param_2,param_2[1],
               param_2[2]);
    if (local_50[0] == '\x01') {
      std::basic_ios<char,std::char_traits<char>_>::clear
                ((basic_ios<char,std::char_traits<char>_> *)
                 (local_30 + *(int *)(*(longlong *)local_30 + 4)),
                 *(uint *)(local_30 + (longlong)*(int *)(*(longlong *)local_30 + 4) + 0x10) | 4,
                 false);
    }
  }
  else {
    local_38 = false;
  }
LAB_18012a9a5:
  iVar4 = std::uncaught_exceptions();
  if (iVar4 == 0) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(local_40);
  }
  pbVar2 = local_30;
  if (*(longlong **)(local_40 + (longlong)*(int *)(*(longlong *)local_40 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(local_40 + (longlong)*(int *)(*(longlong *)local_40 + 4) + 0x48) +
                0x10))();
  }
  return pbVar2;
}



// ===== FUN_1800a72f0 @ 1800a72f0 =====

void FUN_1800a72f0(void)

{
                    /* WARNING: Subroutine does not return */
  std::_Xlength_error("string too long");
}



// ===== operator<< @ EXTERNAL:000000fb =====
// decompile failed

// ===== FUN_18011eea0 @ 18011eea0 =====

ulonglong FUN_18011eea0(uint *param_1,int *param_2)

{
  longlong lVar1;
  uint *puVar2;
  undefined1 auVar3 [16];
  uint *puVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  size_t sVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined1 local_68 [16];
  longlong local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 4) == 0) {
    *param_2 = 3;
    *(undefined ***)(param_2 + 2) = &PTR_vftable_1804e8ea0;
    uVar12 = 0;
LAB_18011f182:
    return uVar12 & 0xffffffffffffff01;
  }
  *param_2 = 0;
  *(undefined ***)(param_2 + 2) = &PTR_vftable_1804e8ea0;
  local_68._0_12_ = ZEXT812(0);
  local_68._12_4_ = 0;
  local_58 = 0;
  local_50 = 7;
  uVar12 = *(ulonglong *)(param_1 + 4);
  if (7 < uVar12) {
    FUN_18011df00(local_68);
    uVar12 = *(ulonglong *)(param_1 + 4);
  }
  local_58 = 0;
  if (7 < *(ulonglong *)(param_1 + 6)) {
    param_1 = *(uint **)param_1;
  }
  puVar2 = (uint *)((longlong)param_1 + uVar12 * 2);
  puVar4 = (uint *)FUN_18011ed70(param_1,puVar2);
  puVar9 = puVar4;
  if (((puVar4 != param_1) && (4 < (longlong)puVar2 - (longlong)puVar4)) &&
     ((*puVar4 & 0xffffffdf) - 0x3a0041 < 0x1a)) {
    if ((short)puVar4[1] == 0x2f) {
      puVar9 = puVar4 + 1;
    }
    if ((short)puVar4[1] == 0x5c) {
      puVar9 = puVar4 + 1;
    }
  }
  sVar10 = (longlong)puVar9 - (longlong)param_1;
  uVar12 = (longlong)sVar10 >> 1;
  if (local_50 - local_58 < uVar12) {
    FUN_18011e550(local_68,uVar12,sVar10,param_1,uVar12);
  }
  else {
    lVar13 = uVar12 + local_58;
    if (local_50 < 8) {
      puVar8 = local_68;
    }
    else {
      puVar8 = (undefined1 *)local_68._0_8_;
    }
    lVar1 = local_58 * 2;
    local_58 = lVar13;
    memmove(puVar8 + lVar1,param_1,sVar10);
    *(undefined2 *)(puVar8 + lVar13 * 2) = 0;
  }
  uVar7 = 0;
  uVar12 = 0;
  do {
    iVar11 = (int)uVar7;
    puVar4 = puVar9;
    do {
      puVar9 = puVar4;
      if (puVar4 == puVar2) {
        iVar6 = (int)uVar7;
        if (iVar11 == 0) {
          iVar11 = iVar6;
        }
        if (iVar6 == 0) {
          iVar11 = iVar6;
        }
        *param_2 = iVar11;
        *(undefined ***)(param_2 + 2) = &PTR_vftable_1804e8ea0;
        if (7 < local_50) {
          puVar8 = (undefined1 *)local_68._0_8_;
          if ((0xfff < local_50 * 2 + 2) &&
             (puVar8 = *(undefined1 **)(local_68._0_8_ + -8),
             (undefined1 *)0x1f < (undefined1 *)(local_68._0_8_ + (-8 - (longlong)puVar8)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(puVar8);
        }
        goto LAB_18011f182;
      }
      do {
        if (((short)*puVar9 != 0x5c) && ((short)*puVar9 != 0x2f)) break;
        puVar9 = (uint *)((longlong)puVar9 + 2);
      } while (puVar9 != puVar2);
      for (; ((puVar9 != puVar2 && ((short)*puVar9 != 0x2f)) && ((short)*puVar9 != 0x5c));
          puVar9 = (uint *)((longlong)puVar9 + 2)) {
      }
      sVar10 = (longlong)puVar9 - (longlong)puVar4;
      uVar12 = (longlong)sVar10 >> 1;
      if (local_50 - local_58 < uVar12) {
        FUN_18011e550(local_68,uVar12,sVar10,puVar4,uVar12);
        auVar3 = local_68;
      }
      else {
        lVar13 = uVar12 + local_58;
        puVar8 = local_68;
        if (7 < local_50) {
          puVar8 = (undefined1 *)local_68._0_8_;
        }
        lVar1 = local_58 * 2;
        local_58 = lVar13;
        memmove(puVar8 + lVar1,puVar4,sVar10);
        *(undefined2 *)(puVar8 + lVar13 * 2) = 0;
        auVar3 = local_68;
      }
      local_68._0_8_ = local_68;
      if (7 < local_50) {
        local_68._0_8_ = auVar3._0_8_;
      }
      puVar8 = (undefined1 *)local_68._0_8_;
      local_68 = auVar3;
      uVar12 = __std_fs_create_directory(puVar8);
      uVar7 = uVar12 >> 0x20;
      puVar4 = puVar9;
    } while ((((uVar7 == 0) ||
              ((uVar5 = (uint)(uVar12 >> 0x20), uVar5 < 0x36 &&
               ((0x2000000000000cU >> (uVar7 & 0x3f) & 1) != 0)))) || (uVar5 == 0x7b)) ||
            (uVar5 == 0x10b));
  } while( true );
}



// ===== FUN_180129f20 @ 180129f20 =====

void FUN_180129f20(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  basic_ostream<char,std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  
  uVar1 = FUN_1800a4660();
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar1," present=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(bool *)param_3);
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," controlled=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar2,*(bool *)(param_3 + 1));
  FUN_1800a4660(pbVar3,&DAT_180528464);
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(uint *)(param_3 + 4));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(uint *)(param_3 + 8));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(uint *)(param_3 + 0xc));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(uint *)(param_3 + 0x10));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(param_1," model=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar2,*(uint *)(param_3 + 0x14));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," type=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar2,*(uint *)(param_3 + 0x18));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," class=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar2,*(uint *)(param_3 + 0x1c));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," flags=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar2,*(__uint64 *)(param_3 + 0x28));
  FUN_1800a4660(pbVar3," seeds=");
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(uint *)(param_3 + 0x30));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(uint *)(param_3 + 0x34));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(uint *)(param_3 + 0x38));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(param_1," life=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar2,*(float *)(param_3 + 0x88));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," skill=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar2,*(uint *)(param_3 + 0x20));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," skill_ms=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar2,*(float *)(param_3 + 0x8c));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," roll_ms=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar2,*(float *)(param_3 + 0x90));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," stealth=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar2,*(float *)(param_3 + 0x94));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," expression=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar2,*(uint *)(param_3 + 0x24));
  FUN_1800a4970(pbVar3,10);
  FUN_1800a4660(param_1,"  position");
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(double *)(param_3 + 0x40));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(double *)(param_3 + 0x48));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(double *)(param_3 + 0x50));
  FUN_1800a4660(param_1," size");
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 0x58));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 0x5c));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 0x60));
  FUN_1800a4660(param_1," angle");
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 100));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 0x68));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 0x6c));
  FUN_1800a4660(param_1," velocity");
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 0x70));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 0x74));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 0x78));
  FUN_1800a4660(param_1," skill_direction");
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 0x7c));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 0x80));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*(float *)(param_3 + 0x84));
  FUN_1800a4970(param_1,10);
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



// ===== FUN_18012a2d0 @ 18012a2d0 =====

void FUN_18012a2d0(undefined8 param_1,float *param_2)

{
  basic_ostream<char,std::char_traits<char>_> *pbVar1;
  
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,*param_2);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[1]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[2]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[3]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[4]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[5]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[6]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[7]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[8]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[9]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[10]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[0xb]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[0xc]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[0xd]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[0xe]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
                    /* WARNING: Could not recover jumptable at 0x00018012a428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2[0xf]);
  return;
}



// ===== operator<< @ EXTERNAL:000000f6 =====
// decompile failed

// ===== FUN_18012ac80 @ 18012ac80 =====

undefined1 (*) [16] FUN_18012ac80(undefined1 (*param_1) [16],undefined4 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  size_t _Size;
  undefined1 (*pauVar4) [16];
  ulonglong uVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  
  auVar6._0_12_ = ZEXT812(0);
  auVar6._12_4_ = 0;
  *param_1 = auVar6;
  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = 0xf;
  uVar3 = param_3[1];
  if (uVar3 == 0) {
    return param_1;
  }
  if (uVar3 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1801204c0(0x16);
  }
  uVar7 = 0;
  uVar3 = __std_fs_convert_wide_to_narrow(param_2,*param_3,uVar3,0,0);
  if (uVar3 >> 0x20 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_180120640();
  }
  uVar5 = (ulonglong)(int)uVar3;
  uVar1 = *(ulonglong *)param_1[1];
  _Size = uVar5 - uVar1;
  pauVar4 = param_1;
  if (uVar5 < uVar1 || _Size == 0) {
    *(ulonglong *)param_1[1] = uVar5;
    if (0xf < *(ulonglong *)(param_1[1] + 8)) {
      pauVar4 = *(undefined1 (**) [16])*param_1;
    }
  }
  else {
    uVar2 = *(ulonglong *)(param_1[1] + 8);
    if (uVar2 - uVar1 < _Size) {
      FUN_180120680(param_1,_Size,_Size,_Size,uVar7 & 0xffffff00);
      uVar1 = *(ulonglong *)(param_1[1] + 8);
      goto joined_r0x00018012adb2;
    }
    *(ulonglong *)param_1[1] = uVar5;
    if (0xf < uVar2) {
      pauVar4 = *(undefined1 (**) [16])*param_1;
    }
    memset(*pauVar4 + uVar1,0,_Size);
  }
  (*pauVar4)[uVar5] = 0;
  uVar1 = *(ulonglong *)(param_1[1] + 8);
joined_r0x00018012adb2:
  pauVar4 = param_1;
  if (0xf < uVar1) {
    pauVar4 = *(undefined1 (**) [16])*param_1;
  }
  uVar3 = __std_fs_convert_wide_to_narrow
                    (param_2,*param_3,*(undefined4 *)(param_3 + 1),pauVar4,(int)uVar3);
  if (uVar3 >> 0x20 == 0) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_180120640(uVar3 >> 0x20);
}



// ===== FUN_1800a56e0 @ 1800a56e0 =====

void FUN_1800a56e0(void)

{
  undefined **local_18;
  char *local_10;
  undefined8 local_8;
  
  local_8 = 0;
  local_10 = "bad array new length";
  local_18 = std::bad_array_new_length::vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_18,(ThrowInfo *)&DAT_180538310);
}



// ===== ~ios_base @ EXTERNAL:000000ee =====
// decompile failed

// ===== operator<< @ EXTERNAL:000000f7 =====
// decompile failed

// ===== FUN_1800a4970 @ 1800a4970 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_1800a4970(basic_ostream<char,std::char_traits<char>_> *param_1,char param_2)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint local_34;
  
  lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  plVar1 = *(longlong **)(param_1 + lVar5 + 0x48);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  }
  bVar2 = std::ios_base::good((ios_base *)(param_1 + lVar5));
  if (!bVar2) {
    local_34 = 0;
    goto LAB_1800a49f6;
  }
  this = *(basic_ostream<char,std::char_traits<char>_> **)
          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50);
  if (this != (basic_ostream<char,std::char_traits<char>_> *)0x0 && this != param_1) {
    std::basic_ostream<char,std::char_traits<char>_>::flush(this);
    bVar2 = std::ios_base::good((ios_base *)(param_1 + *(int *)(*(longlong *)param_1 + 4)));
    local_34 = 0;
    if (!bVar2) goto LAB_1800a49f6;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  lVar5 = 1;
  if (1 < *(longlong *)(param_1 + lVar4 + 0x28)) {
    lVar5 = *(longlong *)(param_1 + lVar4 + 0x28);
  }
  lVar5 = lVar5 + -1;
  if ((*(uint *)(param_1 + lVar4 + 0x18) & 0x1c0) == 0x40) {
LAB_1800a4b1f:
    iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                      (*(basic_streambuf<char,std::char_traits<char>_> **)(param_1 + lVar4 + 0x48),
                       param_2);
    local_34 = (uint)(iVar3 == -1) << 2;
  }
  else {
    local_34 = 0;
    lVar4 = lVar5;
    do {
      lVar5 = lVar4;
      if (lVar4 == 0) break;
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      local_34 = (uint)(iVar3 == -1) << 2;
      lVar5 = lVar4 + -1;
      lVar4 = lVar4 + -1;
    } while (iVar3 != -1);
    if (local_34 == 0) {
      lVar4 = (longlong)*(int *)(*(longlong *)param_1 + 4);
      goto LAB_1800a4b1f;
    }
  }
  if (local_34 == 0) {
    do {
      if (lVar5 < 1) break;
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      local_34 = (uint)(iVar3 == -1) << 2;
      lVar5 = lVar5 + -1;
    } while (iVar3 != -1);
  }
LAB_1800a49f6:
  *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
  std::basic_ios<char,std::char_traits<char>_>::clear
            ((basic_ios<char,std::char_traits<char>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),
             local_34 | *(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10),
             false);
  iVar3 = std::uncaught_exceptions();
  if (iVar3 == 0) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
}



// ===== _Mtx_unlock @ 1804d9750 =====

void _Mtx_unlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_unlock();
  return;
}



// ===== FUN_180120cf0 @ 180120cf0 =====

undefined1 (*) [16] FUN_180120cf0(undefined1 (*param_1) [16],undefined4 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 (*pauVar5) [16];
  ulonglong uVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  
  auVar7._0_12_ = ZEXT812(0);
  auVar7._12_4_ = 0;
  *param_1 = auVar7;
  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = 7;
  uVar3 = param_3[1];
  if (uVar3 == 0) {
    return param_1;
  }
  if (uVar3 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1801204c0(0x16);
  }
  uVar8 = 0;
  uVar3 = __std_fs_convert_narrow_to_wide(param_2,*param_3,uVar3,0,0);
  if (uVar3 >> 0x20 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_180120640();
  }
  uVar6 = (ulonglong)(int)uVar3;
  uVar1 = *(ulonglong *)param_1[1];
  uVar4 = uVar6 - uVar1;
  pauVar5 = param_1;
  if (uVar6 < uVar1 || uVar4 == 0) {
    *(ulonglong *)param_1[1] = uVar6;
    if (7 < *(ulonglong *)(param_1[1] + 8)) {
      pauVar5 = *(undefined1 (**) [16])*param_1;
    }
  }
  else {
    uVar2 = *(ulonglong *)(param_1[1] + 8);
    if (uVar2 - uVar1 < uVar4) {
      FUN_180120e90(param_1,uVar4,uVar1,uVar4,uVar8 & 0xffff0000);
      uVar1 = *(ulonglong *)(param_1[1] + 8);
      goto joined_r0x000180120e38;
    }
    *(ulonglong *)param_1[1] = uVar6;
    if (7 < uVar2) {
      pauVar5 = *(undefined1 (**) [16])*param_1;
    }
    memset(*pauVar5 + uVar1 * 2,0,((longlong)(uVar3 << 0x20) >> 0x1f) + uVar1 * -2);
  }
  *(undefined2 *)(*pauVar5 + uVar6 * 2) = 0;
  uVar1 = *(ulonglong *)(param_1[1] + 8);
joined_r0x000180120e38:
  pauVar5 = param_1;
  if (7 < uVar1) {
    pauVar5 = *(undefined1 (**) [16])*param_1;
  }
  uVar3 = __std_fs_convert_narrow_to_wide
                    (param_2,*param_3,*(undefined4 *)(param_3 + 1),pauVar5,(int)uVar3);
  if (uVar3 >> 0x20 == 0) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_180120640(uVar3 >> 0x20);
}



// ===== FUN_180120ab0 @ 180120ab0 =====

undefined1 (*) [32] FUN_180120ab0(undefined1 (*param_1) [32],undefined8 *param_2)

{
  wchar_t *_Str;
  size_t sVar1;
  ulonglong uVar2;
  longlong lVar3;
  void *_Dst;
  ulonglong uVar4;
  
  _Str = (wchar_t *)*param_2;
  sVar1 = wcslen(_Str);
  *param_1 = ZEXT1232(ZEXT812(0));
  if (0x7ffffffffffffffe < sVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (sVar1 < 8) {
    *(size_t *)((longlong)*param_1 + 0x10) = sVar1;
    *(undefined8 *)((longlong)*param_1 + 0x18) = 7;
    memcpy(param_1,_Str,sVar1 * 2);
    *(undefined2 *)((longlong)*param_1 + sVar1 * 2) = 0;
  }
  else {
    uVar2 = sVar1 | 7;
    if (0x7ffffffffffffffe < uVar2) {
LAB_180120bbf:
                    /* WARNING: Subroutine does not return */
      FUN_1800a56e0();
    }
    uVar4 = 10;
    if (10 < uVar2) {
      uVar4 = uVar2;
    }
    if (uVar2 < 0x7ff) {
      _Dst = (void *)FUN_1804d5294(uVar4 * 2 + 2);
    }
    else {
      if (0x7fffffffffffffeb < uVar2) goto LAB_180120bbf;
      lVar3 = FUN_1804d5294(uVar4 * 2 + 0x29);
      _Dst = (void *)(lVar3 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)((longlong)_Dst - 8) = lVar3;
    }
    *(void **)*param_1 = _Dst;
    *(size_t *)((longlong)*param_1 + 0x10) = sVar1;
    *(ulonglong *)((longlong)*param_1 + 0x18) = uVar4;
    memcpy(_Dst,_Str,sVar1 * 2);
    *(undefined2 *)((longlong)_Dst + sVar1 * 2) = 0;
  }
  return param_1;
}



// ===== FUN_18012b1b0 @ 18012b1b0 =====

void FUN_18012b1b0(undefined8 *param_1,int *param_2)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined8 *local_28;
  
  if (param_2 != (int *)0x0) {
    if ((param_2[1] & 1U) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00018012b200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)param_1[3])();
      return;
    }
    if (param_2[1] != 0) {
      puVar1 = (ulonglong *)(param_2 + 2);
      puVar4 = *(undefined8 **)(param_2 + 2);
      puVar5 = puVar4;
      switch((uint)puVar4 & 3) {
      case 1:
        goto switchD_18012b1f5_caseD_1;
      case 2:
        goto switchD_18012b1f5_caseD_2;
      case 3:
switchD_18012b1f5_caseD_3:
                    /* WARNING: Subroutine does not return */
        abort();
      }
switchD_18012b1f5_caseD_0:
      do {
        LOCK();
        puVar4 = (undefined8 *)*puVar1;
        bVar6 = puVar5 == puVar4;
        if (bVar6) {
          *puVar1 = (ulonglong)puVar5 | 1;
          puVar4 = puVar5;
        }
        UNLOCK();
        if (bVar6) {
          if ((param_2[1] & 1U) != 0) {
            LOCK();
            uVar2 = *puVar1;
            *puVar1 = (ulonglong)puVar5;
            UNLOCK();
            if (((uint)uVar2 & 3) == 2) {
              __std_atomic_notify_all_direct(puVar1);
            }
            (*(code *)param_1[3])();
            return;
          }
          puVar4 = puVar5;
          if (param_2[1] != 0) {
            *param_1 = param_2;
            param_1[1] = puVar5;
            LOCK();
            *param_2 = *param_2 + 1;
            UNLOCK();
            puVar4 = param_1;
            if (puVar5 != (undefined8 *)0x0) {
              puVar5[2] = param_1;
            }
          }
          LOCK();
          uVar2 = *puVar1;
          *puVar1 = (ulonglong)puVar4;
          UNLOCK();
          if (((uint)uVar2 & 3) != 2) {
            return;
          }
          __std_atomic_notify_all_direct(puVar1);
          return;
        }
        puVar5 = puVar4;
        switch((uint)puVar4 & 3) {
        case 1:
switchD_18012b1f5_caseD_1:
          do {
            puVar5 = (undefined8 *)((ulonglong)puVar4 & 0xfffffffffffffffc | 2);
            LOCK();
            puVar3 = (undefined8 *)*puVar1;
            bVar6 = puVar4 == puVar3;
            if (bVar6) {
              *puVar1 = (ulonglong)puVar5;
              puVar3 = puVar4;
            }
            puVar4 = puVar3;
            UNLOCK();
            if (bVar6) goto switchD_18012b1f5_caseD_2;
            puVar5 = puVar4;
            switch((uint)puVar4 & 3) {
            case 0:
              goto switchD_18012b1f5_caseD_0;
            case 2:
switchD_18012b1f5_caseD_2:
              do {
                local_28 = puVar5;
                if (puVar5 == (undefined8 *)*puVar1) {
                  do {
                    __std_atomic_wait_direct(puVar1,&local_28,8,0xffffffff);
                  } while (local_28 == (undefined8 *)*puVar1);
                }
                puVar4 = (undefined8 *)*puVar1;
                puVar5 = puVar4;
                switch((uint)puVar4 & 3) {
                case 0:
                  goto switchD_18012b1f5_caseD_0;
                case 1:
                  goto switchD_18012b1f5_caseD_1;
                case 3:
                  goto switchD_18012b1f5_caseD_3;
                }
              } while( true );
            case 3:
              goto switchD_18012b1f5_caseD_3;
            }
          } while( true );
        case 2:
          goto switchD_18012b1f5_caseD_2;
        case 3:
          goto switchD_18012b1f5_caseD_3;
        }
      } while( true );
    }
  }
  return;
}



// ===== FUN_1804d78a0 @ 1804d78a0 =====

ulonglong FUN_1804d78a0(void)

{
  UINT UVar1;
  BOOL BVar2;
  ulonglong uVar3;
  
  UVar1 = ___lc_codepage_func();
  uVar3 = 0xfde9;
  if (UVar1 != 0xfde9) {
    BVar2 = AreFileApisANSI();
    uVar3 = (ulonglong)(BVar2 == 0);
  }
  return uVar3;
}



// ===== operator<< @ EXTERNAL:000000fa =====
// decompile failed

// ===== _gmtime64_s @ EXTERNAL:000001b0 =====
// decompile failed

// ===== FUN_180129d40 @ 180129d40 =====

void FUN_180129d40(undefined8 param_1,__uint64 param_2,uint *param_3)

{
  basic_ostream<char,std::char_traits<char>_> *pbVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(param_1,"slot=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_2);
  FUN_1800a4660(pbVar2,&DAT_180528464);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,*param_3);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_3[1]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_3[2]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(param_1,0x20);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_3[3]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(param_1," gen=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar1,*(__uint64 *)(param_3 + 4));
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar2," revision=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar1,*(__uint64 *)(param_3 + 6));
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar2," active=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,SUB41(param_3[10],0))
  ;
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar2," alive=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar1,*(bool *)((longlong)param_3 + 0x29));
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar2," frustum=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar1,*(bool *)((longlong)param_3 + 0x2a));
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar2," appearance_ready=")
  ;
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar1,*(bool *)((longlong)param_3 + 0x2b));
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar2," appearance_gen=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar1,*(__uint64 *)(param_3 + 8));
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)
           FUN_1800a4660(pbVar2," published_matches=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar1,SUB41(param_3[0xb],0));
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar2," applied_matches=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar1,*(bool *)((longlong)param_3 + 0x2d));
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar2," resolved_parts=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_3[0xc]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar2," queued_parts=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_3[0xd]);
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar2," finite=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar1,*(bool *)((longlong)param_3 + 0x2e));
  pbVar1 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar2," issues=");
  pbVar2 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar1,param_3[0xe]);
  FUN_1800a4970(pbVar2,10);
  return;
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



// ===== operator<< @ EXTERNAL:000000f5 =====
// decompile failed

// ===== FUN_1800a4660 @ 1800a4660 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_1800a4660(basic_ostream<char,std::char_traits<char>_> *param_1,char *param_2)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  longlong lVar5;
  size_t sVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
  sVar4 = strlen(param_2);
  lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  lVar5 = *(longlong *)(param_1 + lVar7 + 0x28);
  lVar10 = lVar5 - sVar4;
  lVar9 = 0;
  if (lVar10 != 0 && (longlong)sVar4 <= lVar5) {
    lVar9 = lVar10;
  }
  if (lVar5 < 1) {
    lVar9 = 0;
  }
  plVar1 = *(longlong **)(param_1 + lVar7 + 0x48);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  }
  bVar2 = std::ios_base::good((ios_base *)(param_1 + lVar7));
  if (!bVar2) {
    uVar8 = 4;
    goto LAB_1800a482a;
  }
  this = *(basic_ostream<char,std::char_traits<char>_> **)
          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50);
  if (this != (basic_ostream<char,std::char_traits<char>_> *)0x0 && this != param_1) {
    std::basic_ostream<char,std::char_traits<char>_>::flush(this);
    bVar2 = std::ios_base::good((ios_base *)(param_1 + *(int *)(*(longlong *)param_1 + 4)));
    uVar8 = 4;
    if (!bVar2) goto LAB_1800a482a;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  if (((*(uint *)(param_1 + lVar5 + 0x18) & 0x1c0) != 0x40) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar10;
      lVar10 = lVar10 + -1;
    } while (bVar2);
    lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
    lVar9 = 0;
  }
  sVar6 = (**(code **)(**(longlong **)(param_1 + lVar5 + 0x48) + 0x48))
                    (*(longlong **)(param_1 + lVar5 + 0x48),param_2);
  uVar8 = (uint)(sVar6 != sVar4) << 2;
  if ((sVar6 == sVar4) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar9;
      lVar9 = lVar9 + -1;
    } while (bVar2);
  }
LAB_1800a4819:
  *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
LAB_1800a482a:
  std::basic_ios<char,std::char_traits<char>_>::clear
            ((basic_ios<char,std::char_traits<char>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),
             uVar8 | *(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10),false)
  ;
  iVar3 = std::uncaught_exceptions();
  if (iVar3 == 0) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
LAB_1800a4810:
  uVar8 = 4;
  goto LAB_1800a4819;
}



// ===== GetEnvironmentVariableW @ EXTERNAL:000000b5 =====
// decompile failed

// ===== _Cnd_wait @ 1804d9720 =====

void _Cnd_wait(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Cnd_wait();
  return;
}



// ===== FUN_18012ae00 @ 18012ae00 =====

undefined1 (*) [16] FUN_18012ae00(undefined1 (*param_1) [16],undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  int local_48 [2];
  undefined **local_40;
  undefined1 (*local_38) [16];
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  *param_1 = auVar9;
  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = 7;
  local_38 = param_1;
  FUN_180120e90(0,0x105,param_3,0x105,0);
  pauVar4 = local_38;
  pauVar5 = local_38;
  if (7 < *(ulonglong *)(local_38[1] + 8)) {
    pauVar5 = *(undefined1 (**) [16])*local_38;
  }
  uVar3 = FUN_1804d7b00(pauVar5);
  uVar6 = uVar3 & 0xffffffff;
  uVar1 = *(ulonglong *)pauVar4[1];
  uVar7 = uVar6 - uVar1;
  if (uVar6 < uVar1 || uVar7 == 0) {
    *(ulonglong *)pauVar4[1] = uVar6;
    if (7 < *(ulonglong *)(pauVar4[1] + 8)) {
      pauVar4 = *(undefined1 (**) [16])*pauVar4;
    }
    *(undefined2 *)(*pauVar4 + uVar6 * 2) = 0;
  }
  else {
    uVar2 = *(ulonglong *)(pauVar4[1] + 8);
    if (uVar2 - uVar1 < uVar7) {
      FUN_180120e90(pauVar4,uVar7,uVar7,uVar7,0);
    }
    else {
      *(ulonglong *)pauVar4[1] = uVar6;
      if (7 < uVar2) {
        pauVar4 = *(undefined1 (**) [16])*pauVar4;
      }
      memset(*pauVar4 + uVar1 * 2,0,uVar7 * 2);
      *(undefined2 *)(*pauVar4 + uVar6 * 2) = 0;
    }
  }
  bVar8 = uVar3 >> 0x20 != 0xffffffff;
  local_48[0] = 0x14;
  if (bVar8) {
    local_48[0] = (int)(uVar3 >> 0x20);
  }
  local_40 = &PTR_vftable_1804e8ea0;
  if (!bVar8) {
    local_40 = &PTR_vftable_1804e8f98;
  }
  if (local_48[0] == 0) {
    return local_38;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18011f200("temp_directory_path",local_48,local_38);
}



// ===== classic @ 1804d9650 =====

locale * __cdecl std::locale::classic(void)

{
  locale *plVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar1 = classic();
  return plVar1;
}



// ===== FUN_18011e850 @ 18011e850 =====

undefined8 * FUN_18011e850(undefined8 *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  byte *_Src;
  ulonglong uVar4;
  void *_Dst;
  ulonglong uVar5;
  bool bVar6;
  byte abStack_37 [15];
  
  _Src = abStack_37 + 4;
  if ((longlong)param_2 < 0) {
    lVar2 = 0;
    uVar4 = -param_2;
    do {
      lVar3 = lVar2;
      abStack_37[lVar3 + 3] = (char)uVar4 + (char)(uVar4 / 10) * -10 | 0x30;
      bVar6 = 9 < uVar4;
      lVar2 = lVar3 + -1;
      uVar4 = uVar4 / 10;
    } while (bVar6);
    abStack_37[lVar3 + 2] = 0x2d;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (lVar3 + -1 == 1) {
      param_1[3] = 0xf;
      return param_1;
    }
    _Src = abStack_37 + lVar3 + 2;
  }
  else {
    do {
      _Src[-1] = (char)param_2 + (char)(param_2 / 10) * -10 | 0x30;
      _Src = _Src + -1;
      bVar6 = 9 < param_2;
      param_2 = param_2 / 10;
    } while (bVar6);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  uVar4 = (longlong)(abStack_37 + 4) - (longlong)_Src;
  if (-1 < (longlong)uVar4) {
    if (uVar4 < 0x10) {
      param_1[2] = uVar4;
      param_1[3] = 0xf;
      memcpy(param_1,_Src,uVar4);
      *(undefined1 *)((longlong)param_1 + uVar4) = 0;
    }
    else {
      uVar1 = uVar4 | 0xf;
      uVar5 = 0x16;
      if (0x16 < uVar1) {
        uVar5 = uVar1;
      }
      if (uVar1 < 0xfff) {
        _Dst = (void *)FUN_1804d5294(uVar5 + 1);
      }
      else {
        lVar2 = FUN_1804d5294(uVar5 + 0x28);
        _Dst = (void *)(lVar2 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)_Dst - 8) = lVar2;
      }
      *param_1 = _Dst;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      memcpy(_Dst,_Src,uVar4);
      *(undefined1 *)((longlong)_Dst + uVar4) = 0;
    }
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1800a72f0();
}



// ===== _invalid_parameter_noinfo_noreturn @ EXTERNAL:000001ab =====
// decompile failed

// ===== free @ 1804d5340 =====

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}



// ===== ~basic_streambuf<char,std::char_traits<char>_> @ EXTERNAL:000000ec =====
// decompile failed

// ===== FUN_180120bd0 @ 180120bd0 =====

undefined1 (*) [32] FUN_180120bd0(undefined1 (*param_1) [32],wchar_t *param_2)

{
  size_t sVar1;
  ulonglong uVar2;
  longlong lVar3;
  void *_Dst;
  ulonglong uVar4;
  
  sVar1 = wcslen(param_2);
  *param_1 = ZEXT1232(ZEXT812(0));
  if (0x7ffffffffffffffe < sVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (sVar1 < 8) {
    *(size_t *)((longlong)*param_1 + 0x10) = sVar1;
    *(undefined8 *)((longlong)*param_1 + 0x18) = 7;
    memcpy(param_1,param_2,sVar1 * 2);
    *(undefined2 *)((longlong)*param_1 + sVar1 * 2) = 0;
  }
  else {
    uVar2 = sVar1 | 7;
    if (0x7ffffffffffffffe < uVar2) {
LAB_180120cdf:
                    /* WARNING: Subroutine does not return */
      FUN_1800a56e0();
    }
    uVar4 = 10;
    if (10 < uVar2) {
      uVar4 = uVar2;
    }
    if (uVar2 < 0x7ff) {
      _Dst = (void *)FUN_1804d5294(uVar4 * 2 + 2);
    }
    else {
      if (0x7fffffffffffffeb < uVar2) goto LAB_180120cdf;
      lVar3 = FUN_1804d5294(uVar4 * 2 + 0x29);
      _Dst = (void *)(lVar3 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)((longlong)_Dst - 8) = lVar3;
    }
    *(void **)*param_1 = _Dst;
    *(size_t *)((longlong)*param_1 + 0x10) = sVar1;
    *(ulonglong *)((longlong)*param_1 + 0x18) = uVar4;
    memcpy(_Dst,param_2,sVar1 * 2);
    *(undefined2 *)((longlong)_Dst + sVar1 * 2) = 0;
  }
  return param_1;
}



// ===== memmove @ 1804d9c40 =====

void * __cdecl memmove(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9c40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memmove(_Dst,_Src,_Size);
  return pvVar1;
}



// ===== FUN_1800a9370 @ 1800a9370 =====

undefined8 *
FUN_1800a9370(undefined8 *param_1,ulonglong param_2,undefined8 param_3,size_t param_4,void *param_5,
             size_t param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  void *_Src;
  longlong lVar3;
  ulonglong uVar4;
  void *_Dst;
  void *_Memory;
  
  uVar1 = param_1[2];
  uVar4 = 0x7fffffffffffffff;
  if ((uVar1 ^ 0x7fffffffffffffff) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  param_2 = param_2 + uVar1;
  uVar2 = param_1[3];
  if ((-1 < (longlong)param_2) && (uVar2 <= (uVar2 >> 1 ^ 0x7fffffffffffffff))) {
    uVar4 = (uVar2 >> 1) + uVar2;
    if (uVar4 < (param_2 | 0xf)) {
      uVar4 = param_2 | 0xf;
    }
    if (uVar4 == 0xffffffffffffffff) {
      _Dst = (void *)0x0;
      uVar4 = 0xffffffffffffffff;
      goto LAB_1800a93e6;
    }
    if (uVar4 + 1 < 0x1000) {
      _Dst = (void *)FUN_1804d5294();
      goto LAB_1800a93e6;
    }
    if (0xffffffffffffffd8 < uVar4 + 1) {
                    /* WARNING: Subroutine does not return */
      FUN_1800a56e0();
    }
  }
  lVar3 = FUN_1804d5294(uVar4 + 0x28);
  _Dst = (void *)(lVar3 + 0x27U & 0xffffffffffffffe0);
  *(longlong *)((longlong)_Dst - 8) = lVar3;
LAB_1800a93e6:
  param_1[2] = param_2;
  param_1[3] = uVar4;
  if (uVar2 < 0x10) {
    memcpy(_Dst,param_1,param_4);
    memcpy((void *)((longlong)_Dst + param_4),param_5,param_6);
    memcpy((void *)((longlong)((longlong)_Dst + param_4) + param_6),
           (void *)(param_4 + (longlong)param_1),(uVar1 - param_4) + 1);
  }
  else {
    _Src = (void *)*param_1;
    memcpy(_Dst,_Src,param_4);
    memcpy((void *)((longlong)_Dst + param_4),param_5,param_6);
    memcpy((void *)((longlong)((longlong)_Dst + param_4) + param_6),
           (void *)(param_4 + (longlong)_Src),(uVar1 - param_4) + 1);
    _Memory = _Src;
    if ((0xfff < uVar2 + 1) &&
       (_Memory = *(void **)((longlong)_Src + -8),
       0x1f < (ulonglong)((longlong)_Src + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = _Dst;
  return param_1;
}



// ===== FUN_1800a7d50 @ 1800a7d50 =====

undefined8 *
FUN_1800a7d50(undefined8 *param_1,ulonglong param_2,undefined8 param_3,void *param_4,size_t param_5)

{
  ulonglong _Size;
  ulonglong uVar1;
  void *_Src;
  longlong lVar2;
  ulonglong uVar3;
  void *_Dst;
  void *_Memory;
  
  _Size = param_1[2];
  uVar3 = 0x7fffffffffffffff;
  if ((_Size ^ 0x7fffffffffffffff) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  param_2 = param_2 + _Size;
  uVar1 = param_1[3];
  if ((-1 < (longlong)param_2) && (uVar1 <= (uVar1 >> 1 ^ 0x7fffffffffffffff))) {
    uVar3 = (uVar1 >> 1) + uVar1;
    if (uVar3 < (param_2 | 0xf)) {
      uVar3 = param_2 | 0xf;
    }
    if (uVar3 == 0xffffffffffffffff) {
      _Dst = (void *)0x0;
      uVar3 = 0xffffffffffffffff;
      goto LAB_1800a7dc7;
    }
    if (uVar3 + 1 < 0x1000) {
      _Dst = (void *)FUN_1804d5294();
      goto LAB_1800a7dc7;
    }
    if (0xffffffffffffffd8 < uVar3 + 1) {
                    /* WARNING: Subroutine does not return */
      FUN_1800a56e0();
    }
  }
  lVar2 = FUN_1804d5294(uVar3 + 0x28);
  _Dst = (void *)(lVar2 + 0x27U & 0xffffffffffffffe0);
  *(longlong *)((longlong)_Dst - 8) = lVar2;
LAB_1800a7dc7:
  param_1[2] = param_2;
  param_1[3] = uVar3;
  if (uVar1 < 0x10) {
    memcpy(_Dst,param_1,_Size);
    memcpy((void *)(_Size + (longlong)_Dst),param_4,param_5);
    *(undefined1 *)(param_5 + (longlong)(_Size + (longlong)_Dst)) = 0;
  }
  else {
    _Src = (void *)*param_1;
    memcpy(_Dst,_Src,_Size);
    memcpy((void *)(_Size + (longlong)_Dst),param_4,param_5);
    *(undefined1 *)(param_5 + (longlong)(_Size + (longlong)_Dst)) = 0;
    _Memory = _Src;
    if ((0xfff < uVar1 + 1) &&
       (_Memory = *(void **)((longlong)_Src + -8),
       0x1f < (ulonglong)((longlong)_Src + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = _Dst;
  return param_1;
}



// ===== FUN_18011f200 @ 18011f200 =====

void FUN_18011f200(char *param_1,undefined8 *param_2,undefined8 param_3)

{
  size_t _Size;
  ulonglong uVar1;
  longlong lVar2;
  void *_Dst;
  ulonglong uVar3;
  undefined1 local_f0 [136];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [32];
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_68 = *param_2;
  uStack_60 = param_2[1];
  local_58 = ZEXT832(0) << 0x20;
  _Size = strlen(param_1);
  if ((longlong)_Size < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (_Size < 0x10) {
    local_58._16_8_ = _Size;
    local_58._24_8_ = 0xf;
    memcpy(local_58,param_1,_Size);
    local_58[_Size] = 0;
  }
  else {
    uVar1 = _Size | 0xf;
    uVar3 = 0x16;
    if (0x16 < uVar1) {
      uVar3 = uVar1;
    }
    if (uVar1 < 0xfff) {
      _Dst = (void *)FUN_1804d5294(uVar3 + 1);
    }
    else {
      lVar2 = FUN_1804d5294(uVar3 + 0x28);
      _Dst = (void *)(lVar2 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)((longlong)_Dst - 8) = lVar2;
    }
    local_58._0_8_ = _Dst;
    local_58._16_8_ = _Size;
    local_58._24_8_ = uVar3;
    memcpy(_Dst,param_1,_Size);
    *(undefined1 *)((longlong)_Dst + _Size) = 0;
  }
  FUN_18011f370(local_f0,local_58,param_3,&local_68);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_f0,(ThrowInfo *)&DAT_18053c1f8);
}



// ===== _Mtx_lock @ 1804d9730 =====

void _Mtx_lock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_lock();
  return;
}



// ===== FUN_1800a91b0 @ 1800a91b0 =====

undefined1 (*) [32]
FUN_1800a91b0(undefined1 (*param_1) [32],undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 (*pauVar8) [32];
  ulonglong _Size;
  ulonglong uVar9;
  void *pvVar10;
  
  *param_1 = ZEXT1232(ZEXT812(0));
  _Size = param_3[2];
  uVar2 = param_4[2];
  uVar1 = uVar2 + _Size;
  if ((ulonglong)param_4[3] <= (ulonglong)param_3[3] && uVar2 <= param_3[3] - _Size) {
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    *(undefined8 *)*param_1 = *param_3;
    *(undefined8 *)(*param_1 + 8) = uVar3;
    *(undefined8 *)(*param_1 + 0x10) = uVar4;
    *(undefined8 *)(*param_1 + 0x18) = uVar5;
    param_3[2] = 0;
    param_3[3] = 0xf;
    *(undefined1 *)param_3 = 0;
    pauVar8 = param_1;
    if (0xf < *(ulonglong *)(*param_1 + 0x18)) {
      pauVar8 = *(undefined1 (**) [32])*param_1;
    }
    param_3 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      param_3 = (undefined8 *)*param_4;
    }
    pvVar10 = *pauVar8 + _Size;
    _Size = uVar2 + 1;
LAB_1800a92e9:
    memcpy(pvVar10,param_3,_Size);
    *(ulonglong *)(*param_1 + 0x10) = uVar1;
    return param_1;
  }
  if (_Size <= param_4[3] - uVar2) {
    uVar3 = param_4[1];
    uVar4 = param_4[2];
    uVar5 = param_4[3];
    *(undefined8 *)*param_1 = *param_4;
    *(undefined8 *)(*param_1 + 8) = uVar3;
    *(undefined8 *)(*param_1 + 0x10) = uVar4;
    *(undefined8 *)(*param_1 + 0x18) = uVar5;
    param_4[2] = 0;
    param_4[3] = 0xf;
    *(undefined1 *)param_4 = 0;
    pvVar10 = *(void **)*param_1;
    memmove((void *)((longlong)pvVar10 + _Size),pvVar10,uVar2 + 1);
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    goto LAB_1800a92e9;
  }
  uVar9 = 0x7fffffffffffffff;
  if ((_Size ^ 0x7fffffffffffffff) < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (-1 < (longlong)uVar1) {
    uVar6 = uVar1 | 0xf;
    uVar9 = 0x16;
    if (0x16 < uVar6) {
      uVar9 = uVar6;
    }
    if (uVar6 < 0xfff) {
      pvVar10 = (void *)FUN_1804d5294(uVar9 + 1);
      goto LAB_1800a930d;
    }
  }
  lVar7 = FUN_1804d5294(uVar9 + 0x28);
  pvVar10 = (void *)(lVar7 + 0x27U & 0xffffffffffffffe0);
  *(longlong *)((longlong)pvVar10 - 8) = lVar7;
LAB_1800a930d:
  *(void **)*param_1 = pvVar10;
  *(ulonglong *)(*param_1 + 0x10) = uVar1;
  *(ulonglong *)(*param_1 + 0x18) = uVar9;
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  memcpy(pvVar10,param_3,_Size);
  if (0xf < (ulonglong)param_4[3]) {
    param_4 = (undefined8 *)*param_4;
  }
  memcpy((void *)((longlong)pvVar10 + _Size),param_4,uVar2 + 1);
  return param_1;
}



// ===== FUN_18011cf20 @ 18011cf20 =====

/* WARNING: Removing unreachable block (ram,0x00018011cfe2) */

undefined1 (*) [16] FUN_18011cf20(undefined1 (*param_1) [16],uint *param_2,uint *param_3)

{
  short sVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined2 *_Dst;
  uint *_Src;
  bool bVar6;
  ulonglong uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  
  lVar2 = *(longlong *)(param_3 + 4);
  _Src = param_3;
  if (7 < *(ulonglong *)(param_3 + 6)) {
    _Src = *(uint **)param_3;
  }
  if (lVar2 == 0) {
LAB_18011cf8b:
    FUN_18011e740(param_1,param_2);
    FUN_18011da30(param_1,param_3);
    return param_1;
  }
  if (lVar2 == 1) {
    uVar4 = (uint)(ushort)*_Src;
  }
  else {
    uVar4 = *_Src;
    if ((uVar4 & 0xffffffdf) - 0x3a0041 < 0x1a) goto LAB_18011cf8b;
  }
  if (((short)uVar4 == 0x2f) || ((uVar4 & 0xffff) == 0x5c)) goto LAB_18011cf8b;
  lVar3 = *(longlong *)(param_2 + 4);
  if (7 < *(ulonglong *)(param_2 + 6)) {
    param_2 = *(uint **)param_2;
  }
  if (lVar3 == 2) {
    bVar8 = (*param_2 & 0xffffffdf) - 0x3a0041 < 0x1a;
  }
  else {
    bVar8 = false;
    bVar6 = false;
    if (lVar3 == 0) goto LAB_18011d00a;
  }
  bVar6 = false;
  if (!bVar8) {
    sVar1 = *(short *)((longlong)param_2 + lVar3 * 2 + -2);
    bVar6 = sVar1 != 0x2f && sVar1 != 0x5c;
  }
LAB_18011d00a:
  uVar7 = (ulonglong)bVar6 + lVar3 + lVar2;
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  *param_1 = auVar9;
  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = 7;
  pauVar5 = param_1;
  if (uVar7 < 8) {
    *(ulonglong *)param_1[1] = uVar7;
  }
  else {
    FUN_18011df00(param_1,uVar7);
    if (7 < *(ulonglong *)(param_1[1] + 8)) {
      pauVar5 = *(undefined1 (**) [16])*param_1;
    }
  }
  memcpy(pauVar5,param_2,lVar3 * 2);
  _Dst = (undefined2 *)((longlong)*pauVar5 + lVar3 * 2);
  if (bVar6 != false) {
    *_Dst = 0x5c;
    _Dst = _Dst + 1;
  }
  memcpy(_Dst,_Src,lVar2 * 2);
  *(ulonglong *)param_1[1] = uVar7;
  pauVar5 = param_1;
  if (7 < *(ulonglong *)(param_1[1] + 8)) {
    pauVar5 = *(undefined1 (**) [16])*param_1;
  }
  *(undefined2 *)((longlong)*pauVar5 + uVar7 * 2) = 0;
  return param_1;
}



// ===== clear @ EXTERNAL:00000110 =====
// decompile failed

// ===== memset @ 1804d9c50 =====

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}



// ===== _Xtime_get_ticks @ 1804d97b0 =====

void _Xtime_get_ticks(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d97b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Xtime_get_ticks();
  return;
}



// ===== _Cnd_broadcast @ 1804d96f0 =====

void _Cnd_broadcast(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d96f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Cnd_broadcast();
  return;
}


