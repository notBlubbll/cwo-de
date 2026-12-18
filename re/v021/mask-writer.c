=== FUN_180160bd0 @ 180160bd0  (size 2697) === (GhidraScript)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180160bd0(longlong param_1)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  longlong lVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  int iVar9;
  int *piVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  longlong lVar14;
  size_t sVar15;
  undefined8 *puVar16;
  void *pvVar17;
  undefined8 *puVar18;
  longlong lVar19;
  ulonglong uVar20;
  bool bVar21;
  double dVar22;
  undefined1 auVar23 [16];
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 local_1fe0;
  int iStack_1fdc;
  int iStack_1fd8;
  int iStack_1fd4;
  int iStack_1fd0;
  uint uStack_1fcc;
  int iStack_1fc8;
  int iStack_1fc4;
  int local_1fc0;
  int local_1fbc;
  int local_1fb8;
  int local_1fb4;
  int local_1fb0;
  undefined1 local_1b0 [56];
  undefined8 *local_178;
  undefined **local_170;
  longlong local_168;
  undefined ***local_138;
  undefined **local_130;
  longlong local_128;
  undefined ***local_f8;
  undefined **local_f0;
  longlong local_e8;
  undefined ***local_b8;
  undefined8 *local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  uint uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  ulonglong local_70;
  int local_68;
  int local_64;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_50;
  undefined8 local_48;

  local_48 = 0xfffffffffffffffe;
  for (piVar10 = *(int **)(param_1 + 0x10088308); piVar10 != *(int **)(param_1 + 0x10088310);
      piVar10 = piVar10 + 0x268) {
    if (*piVar10 == 0) {
      local_a8 = 1;
      auVar25._8_8_ = 0;
      auVar25._0_8_ = *(ulonglong *)(piVar10 + 0x11);
      auVar23._8_8_ = 0;
      auVar23._0_8_ = *(ulonglong *)(piVar10 + 0x11);
      auVar23 = vpblendd_avx2(auVar23,auVar25,0xc);
      uStack_a4 = auVar23._0_4_;
      uStack_a0 = auVar23._4_8_;
      uStack_98 = auVar23._12_4_;
      uStack_94 = (uint)*(byte *)((longlong)piVar10 + 0x39);
      iStack_90 = piVar10[0x14];
      iStack_8c = piVar10[0x244];
      iStack_88 = piVar10[0x246];
      iStack_84 = piVar10[0x248];
      iStack_80 = piVar10[0x25a];
      iStack_7c = piVar10[0x24a];
      iStack_78 = piVar10[0x24c];
      goto LAB_180160ccf;
    }
  }
  iStack_88 = 0;
  iStack_84 = 0;
  iStack_80 = 0;
  iStack_7c = 0;
  iStack_78 = 0;
  local_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  iStack_90 = 0;
  iStack_8c = 0;
LAB_180160ccf:
  uVar11 = _Query_perf_frequency();
  uVar12 = _Query_perf_counter();
  if (uVar11 == 10000000) {
    lVar19 = uVar12 * 100;
  }
  else if (uVar11 == 24000000) {
    lVar19 = (((longlong)uVar12 % 24000000) * 1000000000) / 24000000 +
             ((longlong)uVar12 / 24000000) * 1000000000;
  }
  else {
    if ((uVar12 | uVar11) >> 0x20 == 0) {
      uVar20 = (uVar12 & 0xffffffff) / (uVar11 & 0xffffffff);
      uVar12 = (uVar12 & 0xffffffff) % (uVar11 & 0xffffffff);
    }
    else {
      uVar20 = (longlong)uVar12 / (longlong)uVar11;
      uVar12 = (longlong)uVar12 % (longlong)uVar11;
    }
    uVar12 = uVar12 * 1000000000;
    if ((uVar11 | uVar12) >> 0x20 == 0) {
      uVar12 = (uVar12 & 0xffffffff) / (uVar11 & 0xffffffff);
    }
    else {
      uVar12 = (longlong)uVar12 / (longlong)uVar11;
    }
    lVar19 = uVar12 + uVar20 * 1000000000;
  }
  lVar14 = param_1 + 0x10087ed8;
  iVar9 = _Mtx_lock(lVar14);
  if (iVar9 != 0) {
LAB_180161627:
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x10087f24) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x10087f24) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  uVar12 = *(ulonglong *)(param_1 + 0x10088298);
  local_70 = *(ulonglong *)(param_1 + 0x100882e8);
  puVar18 = (undefined8 *)(param_1 + 0x100882e8);
  if (local_70 < uVar12) {
    *(undefined8 *)(param_1 + 0x100882f4) = *(undefined8 *)(param_1 + 0x100882a4);
    *(undefined8 *)(param_1 + 0x100882fc) = *(undefined8 *)(param_1 + 0x100882ac);
    *puVar18 = *(undefined8 *)(param_1 + 0x10088298);
    *(undefined8 *)(param_1 + 0x100882f0) = *(undefined8 *)(param_1 + 0x100882a0);
    pvVar2 = *(void **)(param_1 + 0x100882b8);
    uVar20 = *(longlong *)(param_1 + 0x100882c0) - (longlong)pvVar2;
    uVar11 = ((longlong)uVar20 >> 5) * 0x4fcace213f2b3885;
    pvVar3 = *(void **)(param_1 + 0x10088308);
    local_60 = uVar12;
    local_50 = lVar14;
    if ((ulonglong)(*(longlong *)(param_1 + 0x10088318) - (longlong)pvVar3) < uVar20) {
      FUN_1801eefd0((undefined8 *)(param_1 + 0x10088308),uVar11);
      pvVar17 = *(void **)(param_1 + 0x10088308);
      memmove(pvVar17,pvVar2,uVar20);
      pvVar17 = (void *)((longlong)pvVar17 + uVar20);
    }
    else {
      sVar15 = *(longlong *)(param_1 + 0x10088310) - (longlong)pvVar3;
      lVar14 = uVar11 + ((longlong)sVar15 >> 5) * -0x4fcace213f2b3885;
      if (uVar11 < (ulonglong)(((longlong)sVar15 >> 5) * 0x4fcace213f2b3885) || lVar14 == 0) {
        pvVar17 = (void *)((longlong)pvVar3 + uVar20);
        memmove(pvVar3,pvVar2,uVar20);
      }
      else {
        memmove(pvVar3,pvVar2,sVar15);
        pvVar17 = *(void **)(param_1 + 0x10088310);
        local_58 = lVar19;
        memmove(pvVar17,(void *)((longlong)pvVar2 + sVar15),uVar20 - sVar15);
        pvVar17 = (void *)(lVar14 * 0x9a0 + (longlong)pvVar17);
        lVar19 = local_58;
      }
    }
    *(void **)(param_1 + 0x10088310) = pvVar17;
    pvVar2 = *(void **)(param_1 + 0x100882d0);
    uVar11 = *(longlong *)(param_1 + 0x100882d8) - (longlong)pvVar2;
    uVar12 = ((longlong)uVar11 >> 4) * -0x71c71c71c71c71c7;
    pvVar3 = *(void **)(param_1 + 0x10088320);
    if ((ulonglong)(*(longlong *)(param_1 + 0x10088330) - (longlong)pvVar3) < uVar11) {
      FUN_1801ef110((undefined8 *)(param_1 + 0x10088320),uVar12);
      pvVar17 = *(void **)(param_1 + 0x10088320);
      memmove(pvVar17,pvVar2,uVar11);
      pvVar17 = (void *)((longlong)pvVar17 + uVar11);
    }
    else {
      sVar15 = *(longlong *)(param_1 + 0x10088328) - (longlong)pvVar3;
      lVar14 = uVar12 + ((longlong)sVar15 >> 4) * 0x71c71c71c71c71c7;
      if (uVar12 < (ulonglong)(((longlong)sVar15 >> 4) * -0x71c71c71c71c71c7) || lVar14 == 0) {
        pvVar17 = (void *)((longlong)pvVar3 + uVar11);
        memmove(pvVar3,pvVar2,uVar11);
      }
      else {
        memmove(pvVar3,pvVar2,sVar15);
        pvVar17 = *(void **)(param_1 + 0x10088328);
        local_58 = lVar19;
        memmove(pvVar17,(void *)((longlong)pvVar2 + sVar15),uVar11 - sVar15);
        pvVar17 = (void *)(lVar14 * 0x90 + (longlong)pvVar17);
        lVar19 = local_58;
      }
    }
    *(void **)(param_1 + 0x10088328) = pvVar17;
    uVar13 = _Mtx_unlock(local_50);
    uVar12 = local_60;
    local_50 = CONCAT44(local_50._4_4_,(int)CONCAT71((int7)((ulonglong)uVar13 >> 8),1));
    if ((*(byte *)(param_1 + 0xd06898) & 1) != 0) {
      for (piVar10 = *(int **)(param_1 + 0x10088308); piVar10 != *(int **)(param_1 + 0x10088310);
          piVar10 = piVar10 + 0x268) {
        if (*piVar10 == 0) {
          local_1fe0 = 1;
          iStack_1fdc = piVar10[0x11];
          iStack_1fd8 = piVar10[0x12];
          iStack_1fd4 = piVar10[0x13];
          iStack_1fd0 = piVar10[0xf];
          bVar1 = *(byte *)((longlong)piVar10 + 0x39);
          uStack_1fcc = CONCAT31(0,bVar1);
          iStack_1fc8 = piVar10[0x14];
          iStack_1fc4 = piVar10[0x244];
          local_1fc0 = piVar10[0x246];
          local_1fbc = piVar10[0x248];
          local_1fb8 = piVar10[0x25a];
          local_1fb4 = piVar10[0x24a];
          local_1fb0 = piVar10[0x24c];
          auVar5._4_4_ = iStack_1fdc;
          auVar5._0_4_ = 1;
          auVar5._8_4_ = iStack_1fd8;
          auVar5._12_4_ = iStack_1fd4;
          auVar5._16_4_ = iStack_1fd0;
          auVar5[0x14] = bVar1;
          auVar5._21_3_ = 0;
          auVar5._24_4_ = iStack_1fc8;
          auVar5._28_4_ = iStack_1fc4;
          auVar6._4_4_ = iStack_1fc8;
          auVar6._0_4_ = uStack_1fcc;
          auVar6._8_4_ = iStack_1fc4;
          auVar6._12_4_ = local_1fc0;
          auVar6._16_4_ = local_1fbc;
          auVar6._20_4_ = local_1fb8;
          auVar6._24_4_ = local_1fb4;
          auVar6._28_4_ = local_1fb0;
          auVar7._4_4_ = uStack_a4;
          auVar7._0_4_ = local_a8;
          auVar7._8_8_ = uStack_a0;
          auVar7._16_4_ = uStack_98;
          auVar7._20_4_ = uStack_94;
          auVar7._24_4_ = iStack_90;
          auVar7._28_4_ = iStack_8c;
          auVar8._4_4_ = iStack_90;
          auVar8._0_4_ = uStack_94;
          auVar8._8_4_ = iStack_8c;
          auVar8._12_4_ = iStack_88;
          auVar8._16_4_ = iStack_84;
          auVar8._20_4_ = iStack_80;
          auVar8._24_4_ = iStack_7c;
          auVar8._28_4_ = iStack_78;
          auVar5 = vpor_avx2(auVar5 ^ auVar7,auVar6 ^ auVar8);
          if (auVar5 != (undefined1  [32])0x0) {
            FUN_1801bb2e0(&local_1fe0,iStack_1fdc,iStack_1fd8,iStack_1fd4,iStack_1fd0,bVar1,
                          iStack_1fc8,piVar10 + 0x238);
            memcpy((void *)(param_1 + 0x100251a8),&local_1fe0,0x1e30);
            memcpy(&local_1fe0,(void *)(param_1 + 0x100251a8),0x1e30);
            lVar14 = FUN_1804d5294(0x1e6f);
            puVar16 = (undefined8 *)(lVar14 + 0x27U & 0xffffffffffffffe0);
            puVar16[-1] = lVar14;
            *puVar16 = std::
                       _Func_impl_no_alloc<`protected:_void___cdecl_plasma::game::refresh_crafting_formulas(plasma::creature_snapshot_const&___ptr64,bool)___ptr64'::`1'::<lambda_7>,void>
                       ::vftable;
            puVar16[1] = param_1;
            memcpy(puVar16 + 2,&local_1fe0,0x1e30);
            *(undefined1 *)(puVar16 + 0x3c8) = 0;
            local_178 = puVar16;
            FUN_180151720(param_1,local_1b0);
            local_50 = local_50 & 0xffffffff00000000;
          }
          break;
        }
      }
    }
  }
  else {
    uVar13 = _Mtx_unlock(lVar14);
    local_50 = CONCAT44(local_50._4_4_,(int)CONCAT71((int7)((ulonglong)uVar13 >> 8),1));
  }
  memcpy(&local_1fe0,(void *)(param_1 + 0x100b5380),0x610);
  lVar14 = param_1 + 0x10087fc8;
  iVar9 = _Mtx_lock(lVar14);
  if (iVar9 != 0) goto LAB_180161627;
  if (*(int *)(param_1 + 0x10088014) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x10088014) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  lVar4 = *(longlong *)(param_1 + 0x100cce80);
  if (*(longlong *)(param_1 + 0x100cce88) == lVar4) {
    _Mtx_unlock(lVar14);
    uVar11 = local_70;
    goto LAB_180161336;
  }
  local_b0 = puVar18;
  local_58 = lVar19;
  memcpy((void *)(param_1 + 0x100b39a0),(void *)(param_1 + 0x1009c2f0),0x176b0);
  *(longlong *)(param_1 + 0x100cce88) = lVar4;
  _Mtx_unlock(lVar14);
  pvVar2 = (void *)(param_1 + 0x100b4088);
  pvVar3 = (void *)(param_1 + 0x10023ec8);
  local_68 = memcmp(pvVar3,pvVar2,0x12dc);
  iVar9 = memcmp(&local_1fe0,(void *)(param_1 + 0x100b5380),0x610);
  pvVar17 = (void *)(param_1 + 0x10023cc0);
  if ((*(int *)(param_1 + 0x10023ec0) == *(int *)(param_1 + 0x100c9cd8)) &&
     (*(int *)(param_1 + 0x10023ec4) == *(int *)(param_1 + 0x100c9cdc))) {
    lVar19 = 0;
    do {
      lVar14 = *(longlong *)((longlong)pvVar17 + lVar19 * 8);
      lVar4 = *(longlong *)(param_1 + 0x100c9ad8 + lVar19 * 8);
      if (lVar14 != lVar4) break;
      bVar21 = lVar19 != 0x3f;
      lVar19 = lVar19 + 1;
    } while (bVar21);
    local_64 = iVar9;
    local_60 = uVar12;
    memcpy(pvVar3,pvVar2,0x12dc);
    memcpy(pvVar17,(void *)(param_1 + 0x100c9ad8),0x208);
    uVar12 = local_60;
    iVar9 = local_64;
    if (lVar14 != lVar4) goto LAB_180161267;
  }
  else {
    memcpy(pvVar3,pvVar2,0x12dc);
    memcpy(pvVar17,(void *)(param_1 + 0x100c9ad8),0x208);
LAB_180161267:
    *(longlong *)(param_1 + 0x100cce90) = *(longlong *)(param_1 + 0x100cce90) + 1;
  }
  lVar19 = local_58;
  uVar11 = local_70;
  puVar18 = local_b0;
  if (local_68 == 0) {
    if (iVar9 == 0) goto LAB_180161336;
  }
  else {
    if ((*(byte *)(param_1 + 0xaac8c0) & 1) != 0) {
      local_170 = std::
                  _Func_impl_no_alloc<`protected:_void___cdecl_plasma::game::acquire_world_snapshot(void)___ptr64'::`1'::<lambda_8>,void>
                  ::vftable;
      local_138 = &local_170;
      local_168 = param_1;
      FUN_180151720(param_1);
    }
    if (((byte)local_50 & *(byte *)(param_1 + 0xd06898)) == 1) {
      local_130 = std::
                  _Func_impl_no_alloc<`protected:_void___cdecl_plasma::game::acquire_world_snapshot(void)___ptr64'::`1'::<lambda_9>,void>
                  ::vftable;
      local_f8 = &local_130;
      local_128 = param_1;
      FUN_180151720(param_1);
    }
  }
  if ((*(byte *)(param_1 + 0xf5f2c8) & 1) != 0) {
    local_f0 = std::
               _Func_impl_no_alloc<`protected:_void___cdecl_plasma::game::acquire_world_snapshot(void)___ptr64'::`1'::<lambda_10>,void>
               ::vftable;
    local_b8 = &local_f0;
    local_e8 = param_1;
    FUN_180151720(param_1);
  }
LAB_180161336:
  if (uVar11 < uVar12) {
    uVar11 = _Query_perf_frequency();
    uVar12 = _Query_perf_counter();
    if (uVar11 == 10000000) {
      lVar14 = uVar12 * 100;
    }
    else if (uVar11 == 24000000) {
      lVar14 = (((longlong)uVar12 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar12 / 24000000) * 1000000000;
    }
    else {
      if ((uVar12 | uVar11) >> 0x20 == 0) {
        uVar20 = (uVar12 & 0xffffffff) / (uVar11 & 0xffffffff);
        uVar12 = (uVar12 & 0xffffffff) % (uVar11 & 0xffffffff);
      }
      else {
        uVar20 = (longlong)uVar12 / (longlong)uVar11;
        uVar12 = (longlong)uVar12 % (longlong)uVar11;
      }
      uVar12 = uVar12 * 1000000000;
      if ((uVar11 | uVar12) >> 0x20 == 0) {
        uVar12 = (uVar12 & 0xffffffff) / (uVar11 & 0xffffffff);
      }
      else {
        uVar12 = (longlong)uVar12 / (longlong)uVar11;
      }
      lVar14 = uVar12 + uVar20 * 1000000000;
    }
    *(longlong *)(param_1 + 0x101b5c40) = lVar14 - lVar19;
    FUN_18047adf0(param_1 + 0x10145498,puVar18);
    FUN_18047f340(param_1 + 0x100d2c00,puVar18);
    FUN_18015a8a0(param_1);
    if (*(ulonglong *)(param_1 + 0x101b5c18) < *(ulonglong *)(param_1 + 0x100882f0)) {
      for (piVar10 = *(int **)(param_1 + 0x10088308); piVar10 != *(int **)(param_1 + 0x10088310);
          piVar10 = piVar10 + 0x268) {
        if (*piVar10 == 0) {
          if (piVar10[0x1b] == 0) {
            return;
          }
          if ((*(byte *)(param_1 + 0x10027260) & 1) == 0) {
            dVar24 = 0.0;
            if ((short)piVar10[0x30] != 0x57) {
              dVar24 = DAT_1804e7d80;
            }
            dVar22 = 0.0;
            if (*(char *)(param_1 + 0x12a89e8) == '\0') {
              dVar22 = dVar24;
            }
            auVar26._8_8_ = 0;
            auVar26._0_8_ = *(ulonglong *)(piVar10 + 0x1a);
            auVar23 = vunpcklps_avx(auVar26,_DAT_1804e7f40);
            auVar25 = vsubpd_avx(auVar23,_DAT_1804e7f50);
            auVar23 = vshufpd_avx(auVar25,auVar25,1);
            dVar22 = dVar22 + ((auVar23._0_8_ + auVar25._0_8_) * DAT_1804e7f60 -
                              (double)(float)piVar10[0x40]);
            uVar13 = *(undefined8 *)(piVar10 + 0x18);
            *(undefined8 *)(param_1 + 0x10027248) = *(undefined8 *)(piVar10 + 0x16);
            *(undefined8 *)(param_1 + 0x10027250) = uVar13;
            dVar24 = dVar22 * DAT_1804e7e50;
            uVar12 = (ulonglong)dVar24;
            *(ulonglong *)(param_1 + 0x10027258) =
                 (longlong)(dVar24 - DAT_1804e1a50) & (longlong)uVar12 >> 0x3f | uVar12;
            *(double *)(param_1 + 0x100272e0) = dVar22;
            *(undefined8 *)(param_1 + 0x100272e8) = 0;
            *(undefined4 *)(param_1 + 0x100272f0) = 0;
          }
          *(undefined8 *)(param_1 + 0x101b5c18) = *(undefined8 *)(param_1 + 0x100882f0);
          return;
        }
      }
    }
  }
  return;
}

 (GhidraScript)