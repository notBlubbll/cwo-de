// FUN_1801326a0 @ 1801326a0 size 7166
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void FUN_1801326a0(int *param_1,undefined8 *param_2)

{
  int *_Memory;
  int *piVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  void *pvVar9;
  undefined8 *******pppppppuVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined8 uVar15;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar16;
  undefined8 *******pppppppuVar17;
  undefined1 *_Dst;
  undefined8 ******ppppppuVar18;
  uint uVar19;
  undefined1 *puVar20;
  void *pvVar21;
  uint *puVar22;
  longlong unaff_RSI;
  char *pcVar23;
  size_t sVar24;
  uint *puVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  char *_Size;
  uint uVar28;
  void *pvVar29;
  float fVar30;
  double dVar31;
  undefined1 in_ZMM6 [64];
  undefined8 *****apppppuStack_103d0 [8192];
  locale local_3d0 [8];
  longlong *local_3c8;
  void *local_3c0 [3];
  ulonglong local_3a8;
  void *local_3a0 [3];
  ulonglong local_388;
  undefined8 *******local_380;
  undefined8 local_378;
  undefined8 *******local_370;
  longlong local_368;
  code *local_360;
  undefined8 local_358;
  char *local_350;
  undefined8 local_348;
  undefined2 local_340;
  undefined6 uStack_33e;
  undefined8 local_330;
  ulonglong local_328;
  undefined8 *******local_320 [2];
  undefined8 local_310;
  ulonglong local_308;
  int *local_300;
  undefined8 ******local_2f8;
  undefined8 ******ppppppuStack_2f0;
  undefined8 uStack_2e8;
  undefined8 ******ppppppuStack_2e0;
  undefined8 *******local_2d8 [2];
  longlong lStack_2c8;
  ulonglong uStack_2c0;
  undefined8 *******local_2b8;
  longlong lStack_2b0;
  longlong lStack_2a8;
  undefined8 uStack_2a0;
  void *local_298;
  undefined **ppuStack_290;
  undefined8 uStack_288;
  code *pcStack_280;
  longlong *local_278;
  longlong *local_258;
  int *local_240;
  undefined1 local_220 [12];
  char local_214;
  longlong local_210;
  longlong local_208;
  int local_200;
  ios_base local_1f0 [104];
  int *local_188;
  int *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  ulonglong uStack_168;
  ulonglong uStack_160;
  longlong local_158 [2];
  longlong lStack_148;
  ulonglong uStack_140;
  undefined8 *******local_138 [2];
  undefined8 local_128;
  ulonglong local_120;
  undefined8 local_118 [2];
  undefined8 uStack_108;
  ulonglong uStack_100;
  void *local_f8;
  undefined8 uStack_f0;
  ulonglong uStack_e8;
  ulonglong uStack_e0;
  longlong *local_d8;
  undefined8 *local_d0;
  undefined8 *******local_c8;
  undefined8 ******ppppppuStack_c0;
  undefined8 ******ppppppuStack_b8;
  undefined8 ******ppppppuStack_b0;
  undefined8 local_a8;
  undefined **ppuStack_a0;
  ulonglong uStack_98;
  ulonglong uStack_90;
  char *local_80;
  undefined1 local_71;
  int *local_70;
  undefined8 local_68;
  undefined1 local_58 [16];
  undefined8 uStack_48;
  
  uStack_48 = 0x1801326b6;
  local_58 = in_ZMM6._0_16_;
  local_68 = 0xfffffffffffffffe;
  piVar1 = param_1 + 0x24b2;
  local_d8 = (longlong *)(param_1 + 0x24c6);
  local_188 = param_1 + 0x24ca;
  local_300 = param_1 + 0x21;
  local_180 = piVar1;
  local_d0 = param_2;
  local_70 = param_1;
  iVar4 = _Mtx_lock(piVar1);
  plVar13 = local_278;
  local_278 = local_d8;
  while (local_d8 = local_278, iVar4 == 0) {
    if (param_1[0x24c5] == 0x7fffffff) goto LAB_18013425d;
    _Memory = (int *)*local_d0;
    if (_Memory != (int *)0x0) {
      LOCK();
      *_Memory = *_Memory + 1;
      UNLOCK();
    }
    local_298 = (void *)0x0;
    ppuStack_290 = (undefined **)0x0;
    uStack_288 = 0;
    pcStack_280 = FUN_1801318c0;
    FUN_180131950(&local_298);
    while ((char)param_1[0x24dc] == '\0') {
      unaff_RSI = *local_d8;
      iVar4 = _Mtx_lock(unaff_RSI);
      if (iVar4 != 0) {
        local_70 = _Memory;
        std::_Throw_Cpp_error(5);
LAB_18013421d:
        *(undefined4 *)(unaff_RSI + 0x4c) = 0x7ffffffe;
        local_70 = _Memory;
        std::_Throw_Cpp_error(6);
LAB_180134235:
        std::_Throw_Cpp_error(5);
        goto LAB_18013423f;
      }
      if (*(int *)(unaff_RSI + 0x4c) == 0x7fffffff) goto LAB_18013421d;
      if ((_Memory != (int *)0x0) && ((_Memory[1] & 1U) != 0)) {
        _Mtx_unlock(unaff_RSI);
        FUN_180131ac0(&local_298);
        LOCK();
        *_Memory = *_Memory + -1;
        iVar4 = *_Memory;
        UNLOCK();
        goto joined_r0x000180132a92;
      }
      _Mtx_unlock(piVar1);
      _Cnd_wait(local_188);
      _Mtx_unlock(unaff_RSI);
      iVar4 = _Mtx_lock(piVar1);
      if (iVar4 != 0) goto LAB_180134235;
      if (param_1[0x24c5] == 0x7fffffff) {
LAB_18013423f:
        param_1[0x24c5] = 0x7ffffffe;
        std::_Throw_Cpp_error(6);
        plVar13 = local_278;
        goto LAB_180134253;
      }
    }
    FUN_180131ac0(&local_298);
    if (_Memory != (int *)0x0) {
      LOCK();
      *_Memory = *_Memory + -1;
      iVar4 = *_Memory;
      UNLOCK();
joined_r0x000180132a92:
      if (iVar4 == 0) {
        free(_Memory);
      }
    }
    if ((char)param_1[0x24dc] != '\x01') {
      _Mtx_unlock(piVar1);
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
    *(undefined2 *)(param_1 + 0x24dc) = 0x100;
    _Mtx_unlock(piVar1);
    uVar27 = *(ulonglong *)(param_1 + 4);
    if (uVar27 == 0) {
      memset(apppppuStack_103d0,0,0x10000);
      DVar5 = GetEnvironmentVariableW(L"LOCALAPPDATA",(LPWSTR)apppppuStack_103d0,0x8000);
      if (DVar5 - 1 < 0x7fff) {
        FUN_180123b00(local_3c0,L"Wollay/CubeWorldOmega/diagnostics");
        local_c8 = (undefined8 *******)apppppuStack_103d0;
        FUN_1801239e0(&local_298,&local_c8);
        FUN_18011fe50(&local_f8,&local_298,local_3c0);
        if ((code *)0x7 < pcStack_280) {
          pvVar29 = local_298;
          if ((0xfff < (longlong)pcStack_280 * 2 + 2U) &&
             (pvVar29 = *(void **)((longlong)local_298 + -8),
             0x1f < (ulonglong)((longlong)local_298 + (-8 - (longlong)pvVar29)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar29);
        }
        if (7 < local_3a8) {
          pvVar29 = local_3c0[0];
          if ((0xfff < local_3a8 * 2 + 2) &&
             (pvVar29 = *(void **)((longlong)local_3c0[0] + -8),
             0x1f < (ulonglong)((longlong)local_3c0[0] + (-8 - (longlong)pvVar29)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
LAB_180132b88:
          free(pvVar29);
        }
      }
      else {
        local_350 = "Wollay-CubeWorldOmega-diagnostics";
        local_348 = 0x21;
        uVar6 = FUN_1804f1130();
        FUN_180123c20(local_3a0,uVar6,&local_350);
        FUN_1801315a0(&local_298);
        FUN_18011fe50(&local_f8,&local_298,local_3a0);
        if ((code *)0x7 < pcStack_280) {
          pvVar29 = local_298;
          if ((0xfff < (longlong)pcStack_280 * 2 + 2U) &&
             (pvVar29 = *(void **)((longlong)local_298 + -8),
             0x1f < (ulonglong)((longlong)local_298 + (-8 - (longlong)pvVar29)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar29);
        }
        if (7 < local_388) {
          pvVar29 = local_3a0[0];
          if ((0xfff < local_388 * 2 + 2) &&
             (pvVar29 = *(void **)((longlong)local_3a0[0] + -8),
             0x1f < (ulonglong)((longlong)local_3a0[0] + (-8 - (longlong)pvVar29)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          goto LAB_180132b88;
        }
      }
    }
    else {
      local_f8 = (void *)0x0;
      uStack_f0 = 0;
      uStack_e8 = 0;
      uStack_e0 = 0;
      if (7 < *(ulonglong *)(param_1 + 6)) {
        param_1 = *(int **)param_1;
      }
      if (0x7ffffffffffffffe < uVar27) {
        FUN_1800a72f0();
        goto LAB_180134310;
      }
      if (uVar27 < 8) {
        uStack_e0 = 7;
        local_f8 = *(void **)param_1;
        uStack_f0 = *(undefined8 *)(param_1 + 2);
        uStack_e8 = uVar27;
        goto LAB_180132bc3;
      }
      uVar26 = uVar27 | 7;
      if (0x7ffffffffffffffe < uVar26) {
LAB_1801341bd:
        FUN_1800a56e0();
        goto LAB_180134310;
      }
      uVar8 = 10;
      if (10 < uVar26) {
        uVar8 = uVar26;
      }
      if (uVar26 < 0x7ff) {
        local_f8 = operator_new(uVar8 * 2 + 2);
      }
      else {
        if (0x7fffffffffffffeb < uVar26) goto LAB_1801341bd;
        pvVar29 = operator_new(uVar8 * 2 + 0x29);
        local_f8 = (void *)((longlong)pvVar29 + 0x27U & 0xffffffffffffffe0);
        *(void **)((longlong)local_f8 - 8) = pvVar29;
      }
      uStack_e8 = uVar27;
      uStack_e0 = uVar8;
      memcpy(local_f8,param_1,uVar27 * 2 + 2);
    }
LAB_180132bc3:
    local_a8 = (void *)((ulonglong)local_a8 & 0xffffffff00000000);
    ppuStack_a0 = &PTR_vftable_180503000;
    FUN_180121dd0(&local_f8,&local_a8);
    if ((int)local_a8 != 0) {
      FUN_180122130("create_directories",&local_a8,&local_f8);
LAB_180134310:
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    lVar7 = _Xtime_get_ticks();
    DVar5 = GetCurrentProcessId();
    iVar4 = local_70[8];
    pvVar29 = (void *)((longlong)&uStack_108 + 5);
    uVar27 = *(ulonglong *)(local_70 + 10);
    uVar26 = 0;
    do {
      uVar8 = uVar26;
      *(byte *)((longlong)pvVar29 + -1) = (char)uVar27 + (char)(uVar27 / 10) * -10 | 0x30;
      pvVar29 = (void *)((longlong)pvVar29 + -1);
      uVar26 = uVar8 + 1;
      bVar2 = 9 < uVar27;
      uVar27 = uVar27 / 10;
    } while (bVar2);
    pcVar23 = "-auto.txt";
    if (iVar4 == 0) {
      pcVar23 = "-F10.txt";
    }
    local_178 = (void *)0x0;
    uStack_170 = 0;
    uStack_168 = 0;
    uStack_160 = 0;
    if ((longlong)uVar26 < 0) {
      FUN_1800a72f0();
      goto LAB_180134310;
    }
    if (uVar26 < 0x10) {
      uStack_160 = 0xf;
      uStack_168 = uVar26;
      memcpy(&local_178,pvVar29,uVar26);
      *(undefined1 *)((longlong)&local_178 + uVar8 + 1) = 0;
    }
    else {
      uVar8 = uVar26 | 0xf;
      uVar27 = 0x16;
      if (0x16 < uVar8) {
        uVar27 = uVar8;
      }
      local_80 = pcVar23;
      if (uVar8 < 0xfff) {
        pvVar21 = operator_new(uVar27 + 1);
      }
      else {
        pvVar9 = operator_new(uVar27 + 0x28);
        pvVar21 = (void *)((longlong)pvVar9 + 0x27U & 0xffffffffffffffe0);
        *(void **)((longlong)pvVar21 - 8) = pvVar9;
      }
      local_178 = pvVar21;
      uStack_168 = uVar26;
      uStack_160 = uVar27;
      memcpy(pvVar21,pvVar29,uVar26);
      *(undefined1 *)((longlong)pvVar21 + uVar26) = 0;
      pcVar23 = local_80;
    }
    pvVar29 = (void *)((longlong)&uStack_2e8 + 5);
    uVar27 = 0;
    do {
      uVar26 = uVar27;
      *(byte *)((longlong)pvVar29 + -1) = (byte)(DVar5 % 10) | 0x30;
      pvVar29 = (void *)((longlong)pvVar29 + -1);
      uVar27 = uVar26 + 1;
      bVar2 = 9 < DVar5;
      DVar5 = DVar5 / 10;
    } while (bVar2);
    local_a8 = (void *)0x0;
    ppuStack_a0 = (undefined **)0x0;
    uStack_98 = 0;
    uStack_90 = 0;
    if ((longlong)uVar27 < 0) {
      FUN_1800a72f0();
      goto LAB_180134310;
    }
    if (uVar27 < 0x10) {
      uStack_90 = 0xf;
      uStack_98 = uVar27;
      memcpy(&local_a8,pvVar29,uVar27);
      *(undefined1 *)((longlong)&local_a8 + uVar26 + 1) = 0;
    }
    else {
      uVar8 = uVar27 | 0xf;
      uVar26 = 0x16;
      if (0x16 < uVar8) {
        uVar26 = uVar8;
      }
      if (uVar8 < 0xfff) {
        pvVar21 = operator_new(uVar26 + 1);
      }
      else {
        pvVar9 = operator_new(uVar26 + 0x28);
        pvVar21 = (void *)((longlong)pvVar9 + 0x27U & 0xffffffffffffffe0);
        *(void **)((longlong)pvVar21 - 8) = pvVar9;
      }
      local_a8 = pvVar21;
      uStack_98 = uVar27;
      uStack_90 = uVar26;
      memcpy(pvVar21,pvVar29,uVar27);
      *(undefined1 *)((longlong)pvVar21 + uVar27) = 0;
    }
    FUN_180121780(local_2d8,lVar7 / 10000);
    if (uStack_2c0 - lStack_2c8 < 8) {
      pppppppuVar10 = (undefined8 *******)FUN_1800a9370(local_2d8,8,lStack_2c8,0,"terrain-",8);
    }
    else {
      pppppppuVar11 = local_2d8;
      if (0xf < uStack_2c0) {
        pppppppuVar11 = local_2d8[0];
      }
      _Size = (char *)0x8;
      if (("" < (char *)((longlong)pppppppuVar11 + lStack_2c8) &&
           pppppppuVar11 < (undefined8 *******)0x1805479fa) &&
         (_Size = (char *)((longlong)pppppppuVar11 + -0x1805479f2),
         pppppppuVar11 < "terrain-" || _Size == (char *)0x0)) {
        _Size = (char *)0x0;
      }
      sVar24 = lStack_2c8 + 1;
      pppppppuVar10 = local_2d8;
      pppppppuVar17 = local_2d8[0];
      if (uStack_2c0 < 0x10) {
        pppppppuVar17 = pppppppuVar10;
      }
      lStack_2c8 = lStack_2c8 + 8;
      memmove(pppppppuVar17 + 1,pppppppuVar11,sVar24);
      memcpy(pppppppuVar11,"terrain-",(size_t)_Size);
      memcpy((char *)((longlong)pppppppuVar11 + (longlong)_Size),_Size + 0x1805479fa,
             8 - (longlong)_Size);
    }
    ppppppuStack_b8 = pppppppuVar10[2];
    local_c8 = (undefined8 *******)*pppppppuVar10;
    ppppppuStack_c0 = pppppppuVar10[1];
    ppppppuStack_b0 = pppppppuVar10[3];
    pppppppuVar10[2] = (undefined8 ******)0x0;
    pppppppuVar10[3] = (undefined8 ******)0xf;
    *(char *)pppppppuVar10 = '\0';
    ppppppuVar18 = ppppppuStack_b8;
    if (ppppppuStack_b0 == ppppppuStack_b8) {
      pppppppuVar11 = (undefined8 *******)FUN_1800a7d50(&local_c8,1);
    }
    else {
      ppppppuStack_b8 = (undefined8 ******)((longlong)ppppppuStack_b8 + 1);
      pppppppuVar11 = &local_c8;
      if ((undefined8 ******)0xf < ppppppuStack_b0) {
        pppppppuVar11 = local_c8;
      }
      *(undefined2 *)((longlong)pppppppuVar11 + (longlong)ppppppuVar18) = 0x2d;
      pppppppuVar11 = &local_c8;
    }
    local_2f8 = *pppppppuVar11;
    ppppppuStack_2f0 = pppppppuVar11[1];
    uStack_2e8 = pppppppuVar11[2];
    ppppppuStack_2e0 = pppppppuVar11[3];
    pppppppuVar11[2] = (undefined8 ******)0x0;
    pppppppuVar11[3] = (undefined8 ******)0xf;
    *(undefined1 *)pppppppuVar11 = 0;
    FUN_1800a91b0(local_118);
    uVar27 = uStack_108;
    if (uStack_100 == uStack_108) {
      puVar12 = (undefined8 *)FUN_1800a7d50(local_118,1);
    }
    else {
      uStack_108 = uStack_108 + 1;
      puVar20 = (undefined1 *)local_118;
      if (0xf < uStack_100) {
        puVar20 = (undefined1 *)CONCAT71(local_118[0]._1_7_,(undefined1)local_118[0]);
      }
      *(undefined2 *)(puVar20 + uVar27) = 0x2d;
      puVar12 = local_118;
    }
    local_298 = (void *)*puVar12;
    ppuStack_290 = (undefined **)puVar12[1];
    uStack_288 = puVar12[2];
    pcStack_280 = (code *)puVar12[3];
    puVar12[2] = 0;
    puVar12[3] = 0xf;
    *(undefined1 *)puVar12 = 0;
    FUN_1800a91b0(local_158);
    sVar24 = 9 - (ulonglong)(iVar4 == 0);
    if (uStack_140 - lStack_148 < sVar24) {
      plVar13 = (longlong *)FUN_1800a7d50(local_158,sVar24,sVar24,pcVar23,sVar24);
    }
    else {
      lVar14 = lStack_148 + sVar24;
      puVar20 = (undefined1 *)local_158;
      if (0xf < uStack_140) {
        puVar20 = (undefined1 *)CONCAT71(local_158[0]._1_7_,(undefined1)local_158[0]);
      }
      _Dst = puVar20 + lStack_148;
      lStack_148 = lVar14;
      memcpy(_Dst,pcVar23,sVar24);
      puVar20[lVar14] = 0;
      plVar13 = local_158;
    }
    local_2b8 = (undefined8 *******)*plVar13;
    lStack_2b0 = plVar13[1];
    local_368 = plVar13[2];
    uStack_2a0 = plVar13[3];
    plVar13[2] = 0;
    plVar13[3] = 0xf;
    *(undefined1 *)plVar13 = 0;
    local_370 = &local_2b8;
    if (0xf < uStack_2a0) {
      local_370 = local_2b8;
    }
    lStack_2a8 = local_368;
    uVar6 = FUN_1804f1130();
    FUN_180123c20(&local_340,uVar6,&local_370);
    FUN_18011fe50(local_138,&local_f8,&local_340);
    if (7 < local_328) {
      pvVar21 = (void *)CONCAT62(uStack_33e,local_340);
      pvVar29 = pvVar21;
      if ((0xfff < local_328 * 2 + 2) &&
         (pvVar29 = *(void **)((longlong)pvVar21 + -8),
         0x1f < (ulonglong)((longlong)pvVar21 + (-8 - (longlong)pvVar29)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar29);
    }
    local_330 = 0;
    local_328 = 7;
    local_340 = 0;
    if (0xf < uStack_2a0) {
      pppppppuVar11 = local_2b8;
      if ((0xfff < uStack_2a0 + 1) &&
         (pppppppuVar11 = (undefined8 *******)local_2b8[-1],
         0x1f < (ulonglong)((longlong)local_2b8 + (-8 - (longlong)pppppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pppppppuVar11);
    }
    lStack_2a8 = 0;
    uStack_2a0 = 0xf;
    local_2b8 = (undefined8 *******)((ulonglong)local_2b8 & 0xffffffffffffff00);
    if (0xf < uStack_140) {
      pvVar21 = (void *)CONCAT71(local_158[0]._1_7_,(undefined1)local_158[0]);
      pvVar29 = pvVar21;
      if ((0xfff < uStack_140 + 1) &&
         (pvVar29 = *(void **)((longlong)pvVar21 + -8),
         0x1f < (ulonglong)((longlong)pvVar21 + (-8 - (longlong)pvVar29)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar29);
    }
    lStack_148 = 0;
    uStack_140 = 0xf;
    local_158[0]._0_1_ = 0;
    if (0xf < pcStack_280) {
      pvVar29 = local_298;
      if ((0xfff < (longlong)pcStack_280 + 1U) &&
         (pvVar29 = *(void **)((longlong)local_298 + -8),
         0x1f < (ulonglong)((longlong)local_298 + (-8 - (longlong)pvVar29)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar29);
    }
    uStack_288 = 0;
    pcStack_280 = (code *)0xf;
    local_298 = (void *)((ulonglong)local_298 & 0xffffffffffffff00);
    if (0xf < uStack_100) {
      pvVar21 = (void *)CONCAT71(local_118[0]._1_7_,(undefined1)local_118[0]);
      pvVar29 = pvVar21;
      if ((0xfff < uStack_100 + 1) &&
         (pvVar29 = *(void **)((longlong)pvVar21 + -8),
         0x1f < (ulonglong)((longlong)pvVar21 + (-8 - (longlong)pvVar29)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar29);
    }
    uStack_108 = 0;
    uStack_100 = 0xf;
    local_118[0]._0_1_ = 0;
    if ((undefined8 ******)0xf < ppppppuStack_2e0) {
      ppppppuVar18 = local_2f8;
      if ((0xfff < (longlong)ppppppuStack_2e0 + 1U) &&
         (ppppppuVar18 = (undefined8 ******)local_2f8[-1],
         0x1f < (ulonglong)((longlong)local_2f8 + (-8 - (longlong)ppppppuVar18)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(ppppppuVar18);
    }
    uStack_2e8 = (undefined8 ******)0x0;
    ppppppuStack_2e0 = (undefined8 ******)0xf;
    local_2f8 = (undefined8 ******)((ulonglong)local_2f8 & 0xffffffffffffff00);
    if ((undefined8 ******)0xf < ppppppuStack_b0) {
      pppppppuVar11 = local_c8;
      if ((0xfff < (longlong)ppppppuStack_b0 + 1U) &&
         (pppppppuVar11 = (undefined8 *******)local_c8[-1],
         0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)pppppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pppppppuVar11);
    }
    ppppppuStack_b8 = (undefined8 ******)0x0;
    ppppppuStack_b0 = (undefined8 ******)0xf;
    local_c8 = (undefined8 *******)((ulonglong)local_c8 & 0xffffffffffffff00);
    if (0xf < uStack_2c0) {
      pppppppuVar11 = local_2d8[0];
      if ((0xfff < uStack_2c0 + 1) &&
         (pppppppuVar11 = (undefined8 *******)local_2d8[0][-1],
         (char *)0x1f < (char *)((longlong)local_2d8[0] + (-8 - (longlong)pppppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pppppppuVar11);
    }
    if (0xf < uStack_90) {
      pvVar29 = local_a8;
      if ((0xfff < uStack_90 + 1) &&
         (pvVar29 = *(void **)((longlong)local_a8 + -8),
         0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)pvVar29)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar29);
    }
    if (0xf < uStack_160) {
      pvVar29 = local_178;
      if ((0xfff < uStack_160 + 1) &&
         (pvVar29 = *(void **)((longlong)local_178 + -8),
         0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)pvVar29)))) goto LAB_1801342aa;
      free(pvVar29);
    }
    FUN_180135480(&local_298,1);
    lVar14 = (longlong)*(int *)((longlong)local_298 + 4);
    *(undefined4 *)((longlong)&uStack_288 + lVar14 + 4) = 6;
    std::ios_base::clear
              ((ios_base *)((longlong)&local_298 + lVar14),*(int *)((longlong)&uStack_288 + lVar14))
    ;
    pppppppuVar11 = local_138;
    if (7 < local_120) {
      pppppppuVar11 = local_138[0];
    }
    lVar14 = FUN_180124370(&ppuStack_290,pppppppuVar11,2,0x40);
    uVar19 = 0;
    if (lVar14 == 0) {
      uVar19 = *(uint *)((longlong)&uStack_288 + (longlong)*(int *)((longlong)local_298 + 4)) | 2;
    }
    std::basic_ios<char,struct_std::char_traits<char>_>::clear
              ((basic_ios<char,struct_std::char_traits<char>_> *)
               ((longlong)&local_298 + (longlong)*(int *)((longlong)local_298 + 4)),uVar19,false);
    iVar4 = *(int *)((longlong)local_298 + 4);
    std::locale::classic();
    std::basic_ios<char,struct_std::char_traits<char>_>::imbue
              ((basic_ios<char,struct_std::char_traits<char>_> *)
               ((longlong)&local_298 + (longlong)iVar4),local_3d0);
    if ((local_3c8 != (longlong *)0x0) &&
       (puVar12 = (undefined8 *)(**(code **)(*local_3c8 + 0x10))(), puVar12 != (undefined8 *)0x0)) {
      (**(code **)*puVar12)(puVar12,1);
    }
    std::setprecision((__int64)&local_360);
    (*local_360)((longlong)&local_298 + (longlong)*(int *)((longlong)local_298 + 4),local_358);
    uVar15 = FUN_1800a4660(&local_298,"Cube World Omega terrain diagnostics v1\nBuilt ");
    uVar15 = FUN_1800a4660(uVar15,"Nov 15 2026");
    uVar15 = FUN_1800a4970(uVar15,0x20);
    uVar15 = FUN_1800a4660(uVar15,"22:22:50");
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
              FUN_1800a4660(uVar15,"\nepoch_ms=");
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,lVar7 / 10000);
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
              FUN_1800a4660(pbVar16," time_ms=");
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,*(__uint64 *)(local_70 + 10));
    uVar15 = FUN_1800a4660(pbVar16,"\nReason: ");
    pcVar23 = "unknown";
    if ((ulonglong)(uint)local_70[8] < 8) {
      pcVar23 = (&PTR_s_F10_manual_1805039d8)[(uint)local_70[8]];
    }
    uVar15 = FUN_1800a4660(uVar15,pcVar23);
    uVar15 = FUN_1800a4660(uVar15,
                           "\nCPU data only; this does not prove GPU visibility or diagnose the cause."
                          );
    uVar15 = FUN_1800a4660(uVar15,
                           "\nNo account identifiers, auth tokens, command lines or memory dumps.");
    FUN_1800a4660(uVar15,"\ncamera_voxels");
    dVar31 = *(double *)(local_70 + 0x1a);
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(&local_298,0x20);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,dVar31);
    dVar31 = *(double *)(local_70 + 0x1c);
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(&local_298,0x20);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,dVar31);
    dVar31 = *(double *)(local_70 + 0x1e);
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(&local_298,0x20);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,dVar31);
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
              FUN_1800a4660(&local_298,"\nwindow_chunks=");
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,local_70[0xe]);
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(pbVar16,0x78);
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,local_70[0xe]);
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(pbVar16,0x78);
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,local_70[0xf]);
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
              FUN_1800a4660(pbVar16," scroll=");
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,local_70[0x10]);
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(pbVar16,0x2c);
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,local_70[0x11]);
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
              FUN_1800a4660(pbVar16," voxel_pool=");
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,*(__uint64 *)(local_70 + 0x12));
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(pbVar16,0x2f);
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,*(__uint64 *)(local_70 + 0x14));
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
              FUN_1800a4660(pbVar16," write_failures=");
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,*(__uint64 *)(local_70 + 0xc));
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
              FUN_1800a4660(pbVar16," mesh_pool=");
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,*(__uint64 *)(local_70 + 0x16));
    pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(pbVar16,0x2f);
    pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                        (pbVar16,*(__uint64 *)(local_70 + 0x18));
    FUN_1800a4970(pbVar16,10);
    for (uVar19 = 0; uVar19 < (uint)local_70[0x20]; uVar19 = uVar19 + 1) {
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                FUN_1800a4660(&local_298,"\ncolumn=");
      puVar22 = (uint *)(local_300 + (ulonglong)uVar19 * 0x410);
      pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                          (pbVar16,*puVar22);
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(pbVar16,0x2c);
      pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                          (pbVar16,puVar22[1]);
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                FUN_1800a4660(pbVar16," available=");
      pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                          (pbVar16,SUB41(puVar22[4],0));
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                FUN_1800a4660(pbVar16," generated=");
      pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                          (pbVar16,*(bool *)((longlong)puVar22 + 0x11));
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                FUN_1800a4660(pbVar16," meshed=");
      pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                          (pbVar16,*(bool *)((longlong)puVar22 + 0x12));
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                FUN_1800a4660(pbVar16," base_z=");
      pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                          (pbVar16,puVar22[2]);
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                FUN_1800a4660(pbVar16," materialized_chunks=");
      pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                          (pbVar16,puVar22[3]);
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                FUN_1800a4660(pbVar16," vertices=");
      pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                          (pbVar16,puVar22[9]);
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                FUN_1800a4660(pbVar16," instances=");
      pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                          (pbVar16,puVar22[10]);
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                FUN_1800a4660(pbVar16," allocated_slots=");
      pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                          (pbVar16,puVar22[0xb]);
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                FUN_1800a4660(pbVar16," retry_slots=");
      pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                          (pbVar16,puVar22[0xc]);
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                FUN_1800a4660(pbVar16," failed_writes=");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,puVar22[5]);
      FUN_1800a4660(&local_298," first_failed_voxel");
      uVar28 = puVar22[6];
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(&local_298,0x20)
      ;
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,uVar28);
      uVar28 = puVar22[7];
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(&local_298,0x20)
      ;
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,uVar28);
      uVar28 = puVar22[8];
      pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4970(&local_298,0x20)
      ;
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,uVar28);
      FUN_1800a4970(&local_298,10);
      uVar27 = 0;
      if (puVar22[10] != 0) {
        do {
          if (0x3f < (uint)uVar27) break;
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4660(&local_298,"  instance=");
          puVar25 = puVar22 + uVar27 * 0xe + 0xd;
          pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar16,*puVar25);
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar16," mesh=");
          pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar16,puVar25[1]);
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar16," pipeline=");
          pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar16,puVar25[2]);
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar16," buffer=");
          pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar16,puVar25[4]);
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar16," indices=");
          pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar16,puVar25[3]);
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar16," valid=");
          pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar16,SUB41(puVar25[0xd],0));
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar16," finite=");
          pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar16,*(bool *)((longlong)puVar25 + 0x35));
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4660(pbVar16," pending_bits=");
          pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar16,puVar25[5]);
          FUN_1800a4660(pbVar16," shift");
          uVar28 = puVar25[6];
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4970(&local_298,0x20);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,uVar28);
          uVar28 = puVar25[7];
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4970(&local_298,0x20);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,uVar28);
          uVar28 = puVar25[8];
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4970(&local_298,0x20);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,uVar28);
          FUN_1800a4660(&local_298," bounds_center");
          fVar30 = (float)puVar25[9];
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4970(&local_298,0x20);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,fVar30);
          fVar30 = (float)puVar25[10];
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4970(&local_298,0x20);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,fVar30);
          fVar30 = (float)puVar25[0xb];
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4970(&local_298,0x20);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,fVar30);
          pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                    FUN_1800a4660(&local_298," radius=");
          pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar16,(float)puVar25[0xc]);
          FUN_1800a4970(pbVar16,10);
          uVar28 = (uint)uVar27 + 1;
          uVar27 = (ulonglong)uVar28;
        } while (uVar28 < puVar22[10]);
      }
      if ((char)puVar22[4] != '\0') {
        FUN_1800a4660(&local_298,"  voxel_sample_origin");
        uVar28 = puVar22[0x38d];
        pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                  FUN_1800a4970(&local_298,0x20);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,uVar28);
        uVar28 = puVar22[0x38e];
        pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                  FUN_1800a4970(&local_298,0x20);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,uVar28);
        uVar28 = puVar22[0x38f];
        pbVar16 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                  FUN_1800a4970(&local_298,0x20);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar16,uVar28);
        FUN_1800a4660(&local_298," (8x8x8, x-fastest, numeric cube types)\n");
        uVar28 = 0;
        do {
          pbVar16 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              ((basic_ostream<char,struct_std::char_traits<char>_> *)&local_298,
                               (uint)*(byte *)((longlong)puVar22 + (ulonglong)uVar28 + 0xe40));
          uVar15 = 0x20;
          if ((~uVar28 & 0x3f) == 0) {
            uVar15 = 10;
          }
          FUN_1800a4970(pbVar16,uVar15);
          uVar28 = uVar28 + 1;
        } while (uVar28 < 0x200);
      }
    }
    lVar7 = FUN_1800a7540(&ppuStack_290);
    if (lVar7 == 0) {
      std::basic_ios<char,struct_std::char_traits<char>_>::clear
                ((basic_ios<char,struct_std::char_traits<char>_> *)
                 ((longlong)&local_298 + (longlong)*(int *)((longlong)local_298 + 4)),
                 *(uint *)((longlong)&uStack_288 + (longlong)*(int *)((longlong)local_298 + 4)) | 2,
                 false);
    }
    unaff_RSI = FUN_1800a4660(cout_exref,"Terrain diagnostics saved: ");
    local_380 = local_138;
    if (7 < local_120) {
      local_380 = local_138[0];
    }
    local_378 = local_128;
    uVar6 = FUN_1804f1130();
    FUN_180131420(local_320,uVar6,&local_380,&local_71);
    pppppppuVar11 = local_320;
    if (0xf < local_308) {
      pppppppuVar11 = local_320[0];
    }
    uVar15 = FUN_1800a79f0(unaff_RSI,pppppppuVar11,local_310);
    FUN_1800a4970(uVar15,10);
    if (0xf < local_308) {
      pppppppuVar11 = local_320[0];
      if ((0xfff < local_308 + 1) &&
         (pppppppuVar11 = (undefined8 *******)local_320[0][-1],
         0x1f < (ulonglong)((longlong)local_320[0] + (-8 - (longlong)pppppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pppppppuVar11);
    }
    *(undefined ***)((longlong)&local_298 + (longlong)*(int *)((longlong)local_298 + 4)) =
         std::basic_ofstream<char,struct_std::char_traits<char>_>::vftable;
    *(int *)((longlong)&uStack_2a0 + (longlong)*(int *)((longlong)local_298 + 4) + 4) =
         *(int *)((longlong)local_298 + 4) + -0xa8;
    ppuStack_290 = std::basic_filebuf<char,struct_std::char_traits<char>_>::vftable;
    if ((local_210 != 0) && ((undefined1 *)*local_278 == local_220)) {
      *local_278 = local_208;
      *local_258 = local_208;
      *local_240 = local_200 - (int)local_208;
    }
    if (local_214 == '\x01') {
      FUN_1800a7540(&ppuStack_290);
    }
    std::basic_streambuf<char,struct_std::char_traits<char>_>::
    ~basic_streambuf<char,struct_std::char_traits<char>_>
              ((basic_streambuf<char,struct_std::char_traits<char>_> *)&ppuStack_290);
    std::ios_base::~ios_base(local_1f0);
    if (7 < local_120) {
      pppppppuVar11 = local_138[0];
      if ((0xfff < local_120 * 2 + 2) &&
         (pppppppuVar11 = (undefined8 *******)local_138[0][-1],
         0x1f < (ulonglong)((longlong)local_138[0] + (-8 - (longlong)pppppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pppppppuVar11);
    }
    if (7 < uStack_e0) {
      pvVar29 = local_f8;
      if ((0xfff < uStack_e0 * 2 + 2) &&
         (pvVar29 = *(void **)((longlong)local_f8 + -8),
         0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)pvVar29)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar29);
    }
    piVar1 = local_180;
    local_80 = (char *)CONCAT44(local_80._4_4_,1);
    iVar4 = _Mtx_lock(local_180);
    param_1 = local_70;
    if (iVar4 != 0) goto LAB_1801342a0;
    if (local_70[0x24c5] == 0x7fffffff) goto LAB_180134271;
    LOCK();
    local_70[0x24e0] = (int)local_80;
    UNLOCK();
    *(undefined1 *)((longlong)local_70 + 0x9371) = 0;
    _Mtx_unlock(piVar1);
    unaff_RSI = *(longlong *)(param_1 + 0x24c6);
    iVar4 = _Mtx_lock(unaff_RSI);
    if (iVar4 != 0) goto LAB_180134296;
    if (*(int *)(unaff_RSI + 0x4c) == 0x7fffffff) goto LAB_180134285;
    _Cnd_broadcast(local_188);
    _Mtx_unlock(unaff_RSI);
    iVar4 = _Mtx_lock(piVar1);
    plVar13 = local_278;
    local_278 = local_d8;
  }
LAB_180134253:
  local_278 = plVar13;
  std::_Throw_Cpp_error(5);
  plVar13 = local_278;
LAB_18013425d:
  local_278 = plVar13;
  param_1[0x24c5] = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_180134271:
  param_1[0x24c5] = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_180134285:
  *(undefined4 *)(unaff_RSI + 0x4c) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_180134296:
  std::_Throw_Cpp_error(5);
LAB_1801342a0:
  std::_Throw_Cpp_error(5);
LAB_1801342aa:
                    /* WARNING: Subroutine does not return */
  _invalid_parameter_noinfo_noreturn();
}


