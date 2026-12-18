=== FUN_180153500 @ 180153500  (size 10088) === (GhidraScript)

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
      uVar35 = CONCAT44(uVar36,(int)((DAT_1804e1290 - fVar44) * DAT_1804e4680 +
                                     fVar44 * DAT_1804e4684 + DAT_1804e16e8));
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
                             CONCAT44(uVar36,(int)(fVar45 * DAT_1804e46e4 + DAT_1804e16e8)));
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
      auVar67._4_4_ = DAT_1804e4f54;
      auVar67._0_4_ = DAT_1804e4f54;
      auVar67._8_4_ = DAT_1804e4f54;
      auVar67._12_4_ = DAT_1804e4f54;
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
      fVar44 = DAT_1804e13c4;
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
      auVar66 = ZEXT464((uint)DAT_1804e44c0);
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
                 (fVar45 = DAT_1804e44c0 * (float)(longlong)(uVar14 - uVar27),
                 fVar65 = DAT_1804e44c0 * (float)(longlong)(uVar13 - uVar33),
                 fVar46 = DAT_1804e44c0 * (float)(longlong)(uVar26 - uVar38),
                 fVar46 * fVar46 + fVar45 * fVar45 + fVar65 * fVar65 <= DAT_1804e13c4))
              goto LAB_180153aee;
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
          fVar44 = ((float)iVar12 * DAT_1804e16e8) / DAT_1804e1500 + DAT_1804e1290;
          *(uint *)(param_1 + 0x108383d8) = uVar41 + 1;
          lVar30 = (ulonglong)uVar41 * 0x38;
          *(undefined2 *)(param_1 + 0x108313d8 + lVar30) = 0x42;
          puVar23 = (undefined8 *)(param_1 + 0x108313da + lVar30);
          *puVar23 = CONCAT26(local_168._6_2_,(undefined6)local_168);
          puVar23[1] = CONCAT26(uStack_15a,CONCAT24(uStack_15c,uStack_160));
          puVar23 = (undefined8 *)(param_1 + 0x108313e8 + lVar30);
          *puVar23 = CONCAT62(uStack_158,uStack_15a);
          puVar23[1] = CONCAT26(uStack_14c,CONCAT42(uStack_150,uStack_152));
          *(float *)(param_1 + 0x108313f8 + lVar30) = fVar44;
          *(undefined4 *)(param_1 + 0x108313fc + lVar30) = 0x3f800000;
          *(undefined1 *)(param_1 + 0x10831400 + lVar30) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar30) = DAT_1804f73c0;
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
      _local_108 = (undefined1 *)DAT_1804f75a0;
      uVar14 = uVar14 & 0xffffffffffffff00;
      FUN_18029cde0(param_1 + 0x1ade788,local_108,auVar48._0_8_,0x3c,8,local_3e8,uVar14);
      local_3d8 = auVar69._0_16_;
      auVar52._4_4_ = DAT_1804e479c;
      auVar52._0_4_ = DAT_1804e479c;
      auVar52._8_4_ = DAT_1804e479c;
      auVar52._12_4_ = DAT_1804e479c;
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
                                   ),
          fVar65 * fVar65 + fVar44 * fVar44 + fVar45 * fVar45 <= DAT_1804e47a4)))) {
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
        fVar45 = DAT_1804e4638;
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
        fVar45 = 0.0;
        auVar58 = ZEXT464((uint)DAT_1804e1290);
        fVar44 = DAT_1804e44f8;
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
                if (fVar45 < fVar65) {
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
                    bVar39 = fVar44 * fVar46 < fVar65;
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
        FUN_1802a33a0(lVar30,uVar13 & 0xffffffff,0,DAT_1804e1290,&local_2b8,fVar44 < fVar45);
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
        FUN_1802a33a0(param_1 + 0xeb6afb8,uVar14 & 0xffffffff,0,DAT_1804e1290,&local_2a8,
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
        FUN_1802a3550(param_1 + 0xec972f8,99,*(float *)(param_1 + 0x443b60) < DAT_1804e4510,
                      &local_298);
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
        auVar58 = ZEXT464(DAT_1804e4b60);
        auVar68 = ZEXT464(DAT_1804e45b0);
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
    uVar35 = CONCAT44(uVar36,(int)(*(float *)(param_1 + 0x101b5c48) + DAT_1804e16e8));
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

 (GhidraScript)
=== FUN_180182990 @ 180182990  (size 11908) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  bool bVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  short sVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 uVar20;
  byte bVar21;
  code *pcVar22;
  byte bVar23;
  bool bVar24;
  char cVar25;
  char cVar26;
  code *pcVar27;
  longlong lVar28;
  longlong lVar29;
  bool bVar30;
  bool bVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  uint extraout_XMM0_Db_01;
  undefined4 extraout_XMM0_Db_02;
  uint extraout_XMM0_Db_03;
  double dVar37;
  double dVar38;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined4 extraout_XMM0_Db_04;
  undefined4 extraout_XMM0_Db_05;
  uint extraout_XMM0_Db_06;
  undefined4 extraout_XMM0_Db_07;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  undefined1 extraout_var_04 [56];
  undefined1 extraout_var_05 [56];
  undefined1 extraout_var_06 [56];
  undefined1 auVar43 [64];
  undefined1 auVar44 [16];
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
  float fVar83;
  float fVar84;
  undefined1 auVar75 [16];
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
  undefined1 auVar138 [16];
  float fVar140;
  float fVar141;
  undefined1 auVar139 [64];
  undefined1 auVar142 [64];
  float fVar143;
  float fVar145;
  double dVar144;
  float fVar146;
  float fVar147;
  ulonglong in_stack_fffffffffffffde0;
  ulonglong in_stack_fffffffffffffde8;
  undefined8 local_1c8;
  float local_1c0;
  longlong local_1b8;
  undefined8 uStack_1b0;
  undefined1 local_1a8 [16];
  float local_198;
  uint uStack_194;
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
  pcVar27 = cosf_exref;
  auVar127 = ZEXT464((uint)(DAT_1804e4534 * *(float *)(param_3 + 0x4c)));
  fVar34 = DAT_1804e4534;
  fVar32 = cosf(DAT_1804e4534 * *(float *)(param_3 + 0x4c));
  pcVar22 = sinf_exref;
  auVar127._0_4_ = sinf(auVar127._0_4_);
  auVar127._4_4_ = extraout_XMM0_Db;
  auVar127._8_56_ = extraout_var;
  auVar129 = ZEXT1664(auVar127._0_16_);
  uVar33 = (uint)DAT_1804e1400 ^ (uint)auVar127._0_4_;
  auVar127 = ZEXT464((uint)(fVar34 * *(float *)(param_3 + 0x54)));
  fVar35 = DAT_1804e1400;
  fVar36 = DAT_1804e1400;
  fVar83 = DAT_1804e1400;
  fVar84 = DAT_1804e1400;
  auVar128._0_4_ = cosf(fVar34 * *(float *)(param_3 + 0x54));
  auVar128._4_4_ = extraout_XMM0_Db_00;
  auVar128._8_56_ = extraout_var_00;
  auVar134 = ZEXT1664(auVar128._0_16_);
  auVar135._0_4_ = sinf(auVar127._0_4_);
  auVar135._4_4_ = extraout_XMM0_Db_01;
  auVar135._8_56_ = extraout_var_01;
  auVar131 = ZEXT1664(auVar135._0_16_);
  auVar103._0_4_ = (uint)fVar35 ^ (uint)auVar135._0_4_;
  auVar103._4_4_ = (uint)fVar36 ^ extraout_XMM0_Db_01;
  auVar103._8_4_ = (uint)fVar83 ^ extraout_var_01._0_4_;
  auVar103._12_4_ = (uint)fVar84 ^ extraout_var_01._4_4_;
  auVar103 = vinsertps_avx(auVar103,auVar134._0_16_,0x1c);
  auVar45 = vinsertps_avx(auVar134._0_16_,auVar135._0_16_,0x10);
  fVar111 = 0.0;
  fVar132 = 0.0;
  fVar136 = 0.0;
  fVar137 = 0.0;
  fVar143 = auVar45._0_4_ * 0.0 + fVar32 * auVar103._0_4_;
  fVar145 = auVar45._4_4_ * 0.0 + fVar32 * auVar103._4_4_;
  fVar146 = auVar45._8_4_ * 0.0 + fVar32 * auVar103._8_4_;
  fVar147 = auVar45._12_4_ * 0.0 + fVar32 * auVar103._12_4_;
  fVar35 = fVar32 * 0.0;
  fVar36 = auVar129._0_4_ * 0.0;
  local_1c0 = fVar32 + (0.0 - fVar36) + (auVar129._0_4_ + fVar35 + 0.0) * 0.0 + 0.0;
  auVar127 = ZEXT464((uint)local_1c0);
  fVar34 = fVar34 * *(float *)(param_1 + 0x443b2c);
  auVar128 = ZEXT464((uint)fVar34);
  fVar34 = cosf(fVar34);
  local_1b8 = CONCAT44(extraout_XMM0_Db_02,fVar34);
  uStack_1b0 = extraout_XMM0_Qb;
  local_198 = sinf(auVar128._0_4_);
  auVar103 = vinsertps_avx(auVar131._0_16_,auVar134._0_16_,0x10);
  fVar34 = auVar103._0_4_ * DAT_1804f7940;
  fVar83 = auVar103._4_4_ * _UNK_1804f7944;
  fVar84 = auVar103._8_4_ * _UNK_1804f7948;
  fVar32 = auVar103._12_4_ * _UNK_1804f794c;
  auVar46 = vshufps_avx(auVar103,auVar103,0xe1);
  auVar103 = vblendps_avx(auVar103,auVar129._0_16_,1);
  auVar45 = vinsertps_avx(auVar131._0_16_,ZEXT416(uVar33),0x10);
  fVar85 = fVar111 * auVar46._0_4_;
  fVar91 = fVar132 * auVar46._4_4_;
  fVar92 = fVar136 * auVar46._8_4_;
  fVar93 = fVar137 * auVar46._12_4_;
  auVar44._0_4_ =
       fVar111 + fVar85 + fVar34 +
       fVar111 + fVar35 + fVar85 + auVar103._0_4_ * auVar45._0_4_ +
       fVar111 * (fVar111 + auVar46._0_4_ + fVar34) + fVar111 * (fVar111 + fVar143 + fVar36);
  auVar44._4_4_ =
       fVar132 + fVar91 + fVar83 +
       fVar132 + fVar35 + fVar91 + auVar103._4_4_ * auVar45._4_4_ +
       fVar132 * (fVar132 + auVar46._4_4_ + fVar83) + fVar132 * (fVar132 + fVar145 + fVar36);
  auVar44._8_4_ =
       fVar136 + fVar92 + fVar84 +
       fVar136 + fVar35 + fVar92 + auVar103._8_4_ * auVar45._8_4_ +
       fVar136 * (fVar136 + auVar46._8_4_ + fVar84) + fVar136 * (fVar136 + fVar146 + fVar36);
  auVar44._12_4_ =
       fVar137 + fVar93 + fVar32 +
       fVar137 + fVar35 + fVar93 + auVar103._12_4_ * auVar45._12_4_ +
       fVar137 * (fVar137 + auVar46._12_4_ + fVar32) + fVar137 * (fVar137 + fVar147 + fVar36);
  local_1c8 = vmovlps_avx(auVar44);
  auVar128 = ZEXT1664(CONCAT412(DAT_1804e46e4,
                                CONCAT48(DAT_1804e46e4,CONCAT44(DAT_1804e46e4,DAT_1804e46e4))));
  auVar45._0_4_ = DAT_1804e4dc4 * DAT_1804e46e4 * auVar44._0_4_;
  auVar45._4_4_ = DAT_1804e4dc4 * DAT_1804e46e4 * auVar44._4_4_;
  auVar45._8_4_ = DAT_1804e4dc4 * DAT_1804e46e4 * auVar44._8_4_;
  auVar45._12_4_ = DAT_1804e4dc4 * DAT_1804e46e4 * auVar44._12_4_;
  auVar103 = vmovshdup_avx(auVar45);
  auVar46._8_8_ = 0;
  auVar46._0_8_ = (longlong)auVar103._0_4_;
  auVar75._8_8_ = 0;
  auVar75._0_8_ = (longlong)auVar45._0_4_;
  auVar103 = vpunpcklqdq_avx(auVar75,auVar46);
  auVar103 = vpaddq_avx(auVar103,*(undefined1 (*) [16])(param_3 + 0x58));
  auVar135 = ZEXT1664(auVar103);
  lVar28 = (longlong)(auVar127._0_4_ * DAT_1804e46e4 * DAT_1804e4dc4) +
           *(longlong *)(param_3 + 0x68);
  fVar36 = DAT_1804e4dc4;
  fVar34 = DAT_1804e4dc4;
  fVar83 = DAT_1804e4dc4;
  fVar84 = DAT_1804e4dc4;
  uStack_194 = extraout_XMM0_Db_03;
  uStack_190 = extraout_XMM0_Qb_00;
  FUN_1801ccb60(local_104,param_1 + 0x443838,param_3 + 0x58,&local_1c8,0x42700000,
                in_stack_fffffffffffffde0 & 0xffffffffffffff00,
                in_stack_fffffffffffffde8 & 0xffffffffffffff00);
  fVar35 = DAT_1804e44c0;
  auVar103 = auVar135._0_16_;
  if (0.0 <= local_104[0]) {
    auVar47._0_4_ = fVar36 * local_104[0] * (float)local_1c8;
    auVar47._4_4_ = fVar34 * local_104[0] * local_1c8._4_4_;
    auVar47._8_4_ = fVar83 * local_104[0] * 0.0;
    auVar47._12_4_ = fVar84 * local_104[0] * 0.0;
    auVar103 = vmovshdup_avx(auVar47);
    auVar48._8_8_ = 0;
    auVar48._0_8_ = (longlong)auVar103._0_4_;
    auVar76._8_8_ = 0;
    auVar76._0_8_ = (longlong)auVar47._0_4_;
    auVar103 = vpunpcklqdq_avx(auVar76,auVar48);
    auVar103 = vpaddq_avx(auVar103,*(undefined1 (*) [16])(param_3 + 0x58));
    local_158 = (longlong)(local_104[0] * local_1c0 * DAT_1804e4dc4) + *(longlong *)(param_3 + 0x68)
    ;
    lVar28 = local_158;
  }
  else {
    local_158 = *(longlong *)(param_1 + 0x443ae8) -
                (longlong)(*(float *)(param_1 + 0x443b20) * DAT_1804e16e8 * DAT_1804e4dc4);
  }
  lVar29 = param_1 + 0x443a98;
  auVar127 = ZEXT464(param_2);
  lVar19 = lVar28;
  local_168 = auVar103;
  if ((((*(short *)(param_1 + 0x443b40) != 0x33) && ((ulonglong)*(uint *)(param_3 + 0x180) < 0x20))
      && (lVar18 = (ulonglong)*(uint *)(param_3 + 0x180) * 0x121e0,
         *(char *)(lVar18 + 0x121e0 + lVar29) == '\x01')) &&
     (((lVar18 = lVar18 + lVar29, 0.0 < *(float *)(lVar18 + 0x122b4) &&
       (*(byte *)(lVar18 + 0x12200) < 10)) &&
      ((0x286U >> (*(byte *)(lVar18 + 0x12200) & 0x1f) & 1) != 0)))) {
    fVar85 = (float)(*(longlong *)(lVar18 + 0x12220) - *(longlong *)(param_3 + 0x58)) *
             DAT_1804e44c0;
    fVar91 = DAT_1804e16e8 * *(float *)(lVar18 + 0x12268);
    fVar32 = DAT_1804e44f8 + DAT_1804e16e8 * *(float *)(lVar18 + 0x12260);
    auVar46 = ZEXT816(0);
    auVar45 = vcmpss_avx(auVar46,ZEXT416((uint)local_104[0]),2);
    auVar45 = vblendvps_avx(auVar128._0_16_,ZEXT416((uint)(local_104[0] + DAT_1804e4510)),auVar45);
    fVar92 = fVar85 - fVar32;
    auVar107._4_4_ = fVar92;
    auVar107._0_4_ = fVar92;
    auVar107._8_4_ = fVar92;
    auVar107._12_4_ = fVar92;
    fVar85 = fVar85 + fVar32;
    auVar112._4_4_ = fVar85;
    auVar112._0_4_ = fVar85;
    auVar112._8_4_ = fVar85;
    auVar112._12_4_ = fVar85;
    if (DAT_1804f7ec0 <= (float)((uint)(float)local_1c8 & DAT_1804e4908)) {
      auVar44 = vblendps_avx(auVar107,auVar112,2);
      auVar113._4_4_ = (float)local_1c8;
      auVar113._0_4_ = (float)local_1c8;
      auVar113._8_4_ = (float)local_1c8;
      auVar113._12_4_ = (float)local_1c8;
      auVar44 = vdivps_avx(auVar44,auVar113);
      auVar47 = vmovshdup_avx(auVar44);
      auVar75 = vminss_avx(auVar47,auVar44);
      auVar44 = vmaxss_avx(auVar44,auVar47);
      auVar46 = vmaxss_avx(auVar75,auVar46);
      auVar44 = vminss_avx(auVar44,auVar45);
      bVar30 = auVar46._0_4_ == auVar44._0_4_;
      bVar24 = auVar46._0_4_ < auVar44._0_4_;
    }
    else {
      if (0.0 < fVar92) goto LAB_1801830cd;
      auVar44 = vmovshdup_avx(auVar112);
      bVar30 = auVar44._0_4_ == 0.0;
      bVar24 = 0.0 < auVar44._0_4_;
      auVar44 = auVar45;
    }
    if (bVar24 || bVar30) {
      fVar85 = (float)(*(longlong *)(lVar18 + 0x12228) - *(longlong *)(param_3 + 0x60)) *
               DAT_1804e44c0;
      fVar32 = DAT_1804e16e8 * *(float *)(lVar18 + 0x12264) + DAT_1804e44f8;
      fVar92 = fVar85 - fVar32;
      auVar108._4_4_ = fVar92;
      auVar108._0_4_ = fVar92;
      auVar108._8_4_ = fVar92;
      auVar108._12_4_ = fVar92;
      fVar32 = fVar32 + fVar85;
      auVar114._4_4_ = fVar32;
      auVar114._0_4_ = fVar32;
      auVar114._8_4_ = fVar32;
      auVar114._12_4_ = fVar32;
      if (DAT_1804f7ec0 <= (float)((uint)local_1c8._4_4_ & DAT_1804e4908)) {
        auVar75 = vblendps_avx(auVar108,auVar114,2);
        auVar115._4_4_ = local_1c8._4_4_;
        auVar115._0_4_ = local_1c8._4_4_;
        auVar115._8_4_ = local_1c8._4_4_;
        auVar115._12_4_ = local_1c8._4_4_;
        auVar75 = vdivps_avx(auVar75,auVar115);
        auVar48 = vmovshdup_avx(auVar75);
        auVar47 = vminss_avx(auVar48,auVar75);
        auVar75 = vmaxss_avx(auVar75,auVar48);
        auVar46 = vmaxss_avx(auVar47,auVar46);
        auVar44 = vminss_avx(auVar75,auVar44);
        bVar30 = auVar46._0_4_ == auVar44._0_4_;
        bVar24 = auVar46._0_4_ < auVar44._0_4_;
      }
      else {
        if (0.0 < fVar92) goto LAB_1801830cd;
        auVar75 = vmovshdup_avx(auVar114);
        bVar30 = auVar75._0_4_ == 0.0;
        bVar24 = 0.0 < auVar75._0_4_;
      }
      if (bVar24 || bVar30) {
        fVar85 = (float)(*(longlong *)(lVar18 + 0x12230) - *(longlong *)(param_3 + 0x68)) *
                 DAT_1804e44c0 - *(float *)(lVar18 + 0x122c8);
        fVar32 = DAT_1804e44f8 + fVar91;
        fVar92 = fVar85 - fVar32;
        auVar109._4_4_ = fVar92;
        auVar109._0_4_ = fVar92;
        auVar109._8_4_ = fVar92;
        auVar109._12_4_ = fVar92;
        fVar85 = fVar85 + fVar32;
        auVar116._4_4_ = fVar85;
        auVar116._0_4_ = fVar85;
        auVar116._8_4_ = fVar85;
        auVar116._12_4_ = fVar85;
        if (DAT_1804f7ec0 <= (float)((uint)local_1c0 & DAT_1804e4908)) {
          auVar75 = vblendps_avx(auVar109,auVar116,2);
          auVar49._4_4_ = local_1c0;
          auVar49._0_4_ = local_1c0;
          auVar49._8_4_ = local_1c0;
          auVar49._12_4_ = local_1c0;
          auVar75 = vdivps_avx(auVar75,auVar49);
          auVar48 = vmovshdup_avx(auVar75);
          auVar47 = vminss_avx(auVar48,auVar75);
          auVar75 = vmaxss_avx(auVar75,auVar48);
          auVar46 = vmaxss_avx(auVar47,auVar46);
          auVar44 = vminss_avx(auVar75,auVar44);
          bVar30 = auVar46._0_4_ == auVar44._0_4_;
          bVar24 = auVar46._0_4_ < auVar44._0_4_;
        }
        else {
          if (0.0 < fVar92) goto LAB_1801830cd;
          auVar75 = vmovshdup_avx(auVar116);
          bVar30 = auVar75._0_4_ == 0.0;
          bVar24 = 0.0 < auVar75._0_4_;
        }
        if (bVar24 || bVar30) {
          auVar75 = vcmpss_avx(ZEXT816(0) << 0x20,auVar46,1);
          auVar46 = vblendvps_avx(auVar44,auVar46,auVar75);
          fVar32 = auVar46._0_4_;
          if ((0.0 <= fVar32) && (fVar32 <= auVar45._0_4_)) {
            auVar45 = vinsertps_avx(ZEXT416((uint)(float)local_1c8),ZEXT416((uint)local_1c8._4_4_),
                                    0x10);
            auVar50._0_4_ = fVar36 * auVar45._0_4_ * fVar32;
            auVar50._4_4_ = fVar34 * auVar45._4_4_ * fVar32;
            auVar50._8_4_ = fVar83 * auVar45._8_4_ * fVar32;
            auVar50._12_4_ = fVar84 * auVar45._12_4_ * fVar32;
            auVar45 = vmovshdup_avx(auVar50);
            auVar51._8_8_ = 0;
            auVar51._0_8_ = (longlong)auVar50._0_4_;
            auVar77._8_8_ = 0;
            auVar77._0_8_ = (longlong)auVar45._0_4_;
            auVar45 = vpunpcklqdq_avx(auVar51,auVar77);
            local_168 = vpaddq_avx(*(undefined1 (*) [16])(param_3 + 0x58),auVar45);
            lVar19 = *(longlong *)(param_3 + 0x68) + (longlong)(fVar32 * local_1c0 * DAT_1804e4dc4);
            local_158 = *(longlong *)(lVar18 + 0x12230) -
                        ((longlong)(DAT_1804e4dc4 * *(float *)(lVar18 + 0x122c8)) +
                        (longlong)(DAT_1804e4dc4 * fVar91));
          }
        }
      }
    }
  }
LAB_1801830cd:
  local_174 = DAT_1804e44c0 * (float)(auVar103._0_8_ - *(longlong *)(param_1 + 0x443ad8));
  local_170 = DAT_1804e44c0 * (float)(auVar103._8_8_ - *(longlong *)(param_1 + 0x443ae0));
  local_16c = DAT_1804e44c0 * (float)(lVar28 - *(longlong *)(param_1 + 0x443ae8));
  fVar36 = DAT_1804e44c0 * (float)(local_168._0_8_ - *(longlong *)(param_1 + 0x443ad8));
  auVar128 = ZEXT464((uint)fVar36);
  fVar34 = DAT_1804e44c0 * (float)(local_168._8_8_ - *(longlong *)(param_1 + 0x443ae0));
  fVar83 = DAT_1804e44c0 * (float)(lVar19 - *(longlong *)(param_1 + 0x443ae8));
  uVar33 = *(uint *)(param_1 + 0x443b30);
  if (((uVar33 & 1) != 0) &&
     ((*(short *)(param_1 + 0x443b40) != 0x33 || (*(char *)(param_1 + 0x4555d0) == '\0')))) {
    *(float *)(param_1 + 0x443b4c) = fVar36;
    *(float *)(param_1 + 0x443b50) = fVar34;
    *(float *)(param_1 + 0x443b54) = fVar83;
  }
  if (param_3[0x10] == '\x01') {
    *(uint *)(param_1 + 0x443b30) = uVar33 | 0x200000;
    fVar36 = (*(float *)(param_1 + 0x443b2c) * DAT_1804e4518) / DAT_1804e45b0 + DAT_1804e4584;
    auVar128 = ZEXT464((uint)fVar36);
    fVar34 = sinf(fVar36);
    auVar129._0_4_ = cosf(auVar128._0_4_);
    auVar129._4_4_ = 0;
    auVar129._8_56_ = extraout_var_02;
    auVar128 = ZEXT1664(auVar129._0_16_);
    fVar83 = 0.0;
    if (param_3[0x30] == '\x01') goto LAB_180183250;
LAB_180183210:
    if (param_3[0x31] == '\x01') {
      if (*(short *)(param_1 + 0x443b40) == 0xa4) {
        *(undefined2 *)(param_1 + 0x443b40) = 0;
        *(undefined4 *)(param_1 + 0x443b58) = 0;
        goto LAB_18018325c;
      }
      uVar20 = 0xa4;
      goto LAB_180183257;
    }
    if (param_3[0x32] == '\x01') {
      if (*(short *)(param_1 + 0x443b40) != 0x57) {
        uVar20 = 0x57;
        goto LAB_180183257;
      }
      *(undefined2 *)(param_1 + 0x443b40) = 0;
      *(undefined4 *)(param_1 + 0x443b58) = 0;
      *(byte *)(param_1 + 0x443b31) = *(byte *)(param_1 + 0x443b31) & 0xbf;
    }
  }
  else {
    *(uint *)(param_1 + 0x443b30) = uVar33 & 0xffdfffff;
    if (param_3[0x30] != '\x01') goto LAB_180183210;
LAB_180183250:
    uVar20 = 0xa2;
LAB_180183257:
    FUN_180189f40(param_1,uVar20);
  }
LAB_18018325c:
  local_138 = &local_174;
  local_130 = local_168;
  uVar130 = auVar128._0_4_;
  local_148 = param_1;
  local_140 = param_3;
  if (param_3[0x20] == '\x01') {
    *(undefined4 *)(param_1 + 0x443b4c) = uVar130;
    *(float *)(param_1 + 0x443b50) = fVar34;
    *(float *)(param_1 + 0x443b54) = fVar83;
    FUN_18018a150(&local_148,0);
  }
  else if (param_3[0x21] == '\x01') {
    *(undefined4 *)(param_1 + 0x443b4c) = uVar130;
    *(float *)(param_1 + 0x443b50) = fVar34;
    *(float *)(param_1 + 0x443b54) = fVar83;
    FUN_18018a150(&local_148,1);
  }
  else if (param_3[0x22] == '\x01') {
    *(undefined4 *)(param_1 + 0x443b4c) = uVar130;
    *(float *)(param_1 + 0x443b50) = fVar34;
    *(float *)(param_1 + 0x443b54) = fVar83;
    FUN_18018a150(&local_148,2);
  }
  else if (param_3[0x23] == '\x01') {
    *(undefined4 *)(param_1 + 0x443b4c) = uVar130;
    *(float *)(param_1 + 0x443b50) = fVar34;
    *(float *)(param_1 + 0x443b54) = fVar83;
    FUN_18018a150(&local_148,3);
  }
  else if (*(short *)(param_1 + 0x443b40) == 0) {
    bVar30 = false;
LAB_1801833e4:
    if ((*(char *)(param_1 + 0x10200aac) == '\x01') && (!bVar30)) {
      *(undefined1 *)(param_1 + 0x10200aac) = 0;
    }
    sVar17 = *(short *)(param_1 + 0x443b40);
    if (sVar17 != 0x54) goto LAB_180183410;
    if (param_3[1] != '\0') goto LAB_180183423;
LAB_18018342b:
    if (*param_3 != '\0') {
      bVar23 = 0;
LAB_180183452:
      uVar130 = auVar128._0_4_;
      if (param_3[0x1e] == '\x01') goto LAB_180183458;
      goto LAB_18018348f;
    }
LAB_1801834b5:
    FUN_180138670(lVar29);
  }
  else {
    if (*(short *)(param_1 + 0x443b40) != 0x32) {
      fVar36 = *(float *)(param_1 + 0x443b58);
      fVar84 = (float)FUN_180138720(lVar29);
      bVar30 = fVar36 < fVar84;
      goto LAB_1801833e4;
    }
    sVar17 = 0x32;
LAB_180183410:
    uVar130 = auVar128._0_4_;
    bVar30 = sVar17 == 0x55;
    if (param_3[1] == '\0') {
      bVar23 = 0;
      cVar14 = *param_3;
    }
    else {
      if (sVar17 == 0x55) {
LAB_180183423:
        bVar30 = true;
        if (param_3[0x1f] != '\x01') goto LAB_18018342b;
      }
      else {
        bVar30 = false;
      }
      uVar130 = auVar128._0_4_;
      bVar23 = *(byte *)(param_1 + 0x10200aac) ^ 1;
      cVar14 = *param_3;
    }
    if (cVar14 == '\0') {
LAB_18018348f:
      if (bVar23 == 0) goto LAB_1801834b5;
    }
    else {
      if (bVar30) goto LAB_180183452;
LAB_180183458:
      uVar130 = auVar128._0_4_;
      if (bVar23 == 0) {
        cVar14 = *(char *)(param_1 + 0x10200aac);
        FUN_180138670(lVar29);
        if (cVar14 == '\0') {
          *(int *)(param_1 + 0x443b4c) = auVar128._0_4_;
          *(float *)(param_1 + 0x443b50) = fVar34;
          *(float *)(param_1 + 0x443b54) = fVar83;
          FUN_180136aa0(lVar29,0);
        }
        goto LAB_1801834bd;
      }
    }
    *(undefined4 *)(param_1 + 0x443b4c) = uVar130;
    *(float *)(param_1 + 0x443b50) = fVar34;
    *(float *)(param_1 + 0x443b54) = fVar83;
    FUN_1801374c0(lVar29);
  }
LAB_1801834bd:
  uVar33 = *(uint *)(param_1 + 0x443b30);
  uVar15 = ((byte)param_3[0x10] ^ 1) << 5;
  *(uint *)(param_1 + 0x443b30) = uVar15 | uVar33 & 0xffffffdf;
  if (param_3[0x2c] == '\x01') {
    *(uint *)(param_1 + 0x443b30) = (uVar15 | uVar33 & 0xfeffffdf | uVar33 & 0x1000000) ^ 0x1000000;
  }
  if ((param_3[0x2f] == '\x01') && (*(float *)(param_1 + 0x443b48) <= 0.0)) {
    if (*(short *)(param_1 + 0x443b40) == 0x76) {
      *(undefined2 *)(param_1 + 0x443b40) = 0;
      *(undefined4 *)(param_1 + 0x443b58) = 0;
      *(undefined8 *)(param_1 + 0x443ba4) = 0;
      *(undefined4 *)(param_1 + 0x443bac) = 0;
    }
    else {
      lVar28 = 0;
      fVar34 = 0.0;
      fVar36 = DAT_1804e47a4;
      do {
        if ((((*(char *)(param_1 + 0x443a98 + lVar28) == '\x01') &&
             (*(char *)(param_1 + 0x443ab8 + lVar28) == '\x04')) &&
            (*(int *)(param_1 + 0x443bb0 + lVar28) == *(int *)(param_1 + 0x443a9c))) &&
           (((((*(int *)(param_1 + 0x443bb4 + lVar28) == *(int *)(param_1 + 0x443aa0) &&
               (*(short *)(param_1 + 0x443bb8 + lVar28) == *(short *)(param_1 + 0x443aa4))) &&
              ((*(short *)(param_1 + 0x443bba + lVar28) == *(short *)(param_1 + 0x443aa6) &&
               ((fVar34 < *(float *)(param_1 + 0x443b6c + lVar28) &&
                ((*(byte *)(param_1 + 0x443b30) & 4) == 0)))))) &&
             (9 < *(uint *)(param_1 + 0x4442c0))) &&
            (cVar14 = FUN_1801ee5a0(*(undefined4 *)(param_1 + 0x443abc + lVar28)), cVar14 != '\0')))
           ) {
          fVar83 = fVar35 * (float)(*(longlong *)(param_1 + 0x443ad8) -
                                   *(longlong *)(param_1 + 0x443ad8 + lVar28));
          fVar84 = fVar35 * (float)(*(longlong *)(param_1 + 0x443ae0) -
                                   *(longlong *)(param_1 + 0x443ae0 + lVar28));
          fVar32 = fVar35 * (float)(*(longlong *)(param_1 + 0x443ae8) -
                                   *(longlong *)(param_1 + 0x443ae8 + lVar28));
          if (fVar32 * fVar32 + fVar83 * fVar83 + fVar84 * fVar84 <= fVar36) {
            *(undefined2 *)(param_1 + 0x443b40) = 0x76;
            *(undefined4 *)(param_1 + 0x443b58) = 0;
            *(undefined8 *)(param_1 + 0x443ba4) = *(undefined8 *)(param_1 + 0x443a9c + lVar28);
            *(undefined4 *)(param_1 + 0x443bac) = *(undefined4 *)(param_1 + 0x443aa4 + lVar28);
            lVar19 = *(longlong *)(param_1 + 0x443ae0 + lVar28);
            lVar18 = *(longlong *)(param_1 + 0x443ae8 + lVar28);
            *(float *)(param_1 + 0x443b4c) =
                 fVar35 * (float)(*(longlong *)(param_1 + 0x443ad8 + lVar28) -
                                 *(longlong *)(param_1 + 0x443ad8));
            *(float *)(param_1 + 0x443b50) =
                 fVar35 * (float)(lVar19 - *(longlong *)(param_1 + 0x443ae0));
            *(float *)(param_1 + 0x443b54) =
                 fVar35 * (float)(lVar18 - *(longlong *)(param_1 + 0x443ae8));
            *(undefined4 *)(param_1 + 0x443b44) = 0;
            goto LAB_18018384d;
          }
        }
        lVar28 = lVar28 + 0x121e0;
      } while (lVar28 != 0x255de0);
      local_11c = 0;
      uStack_11a = 0;
      uStack_114 = 0;
      uStack_112 = 0;
      local_10c = 0;
      iVar16 = _Mtx_lock(param_1 + 0x10088158);
      if (iVar16 != 0) {
LAB_1801857e3:
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x100881a4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      uVar33 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar33 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar33 + 1;
        lVar28 = (ulonglong)uVar33 * 0x38;
        *(undefined2 *)(param_1 + 0x108313d8 + lVar28) = 0x88;
        puVar1 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar1 = CONCAT26(local_11c,uStack_122);
        puVar1[1] = CONCAT26(uStack_114,uStack_11a);
        puVar1 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar1 = CONCAT62(uStack_112,uStack_114);
        puVar1[1] = local_10c;
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = DAT_1804f80c0;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 0;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = DAT_1804f73c0;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      _Mtx_unlock(param_1 + 0x10088158);
      if ((((0.0 < *(float *)(param_1 + 0x443b6c)) && (*(float *)(param_1 + 0x443b48) <= 0.0)) &&
          (*(float *)(param_1 + 0x443b44) <= 0.0)) && (*(short *)(param_1 + 0x443b40) == 0)) {
        *(undefined2 *)(param_1 + 0x443b40) = 0x9b;
        *(undefined4 *)(param_1 + 0x443b58) = 0;
      }
      iVar16 = _Mtx_lock(param_1 + 0x10088248);
      if (iVar16 != 0) goto LAB_1801857e3;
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
  fVar35 = *(float *)(param_1 + 0x443b60);
  if (*(short *)(param_1 + 0x443b40) == 0x79) {
    auVar40._8_8_ = 0;
    auVar40._0_8_ = *(ulonglong *)(param_1 + 0x443b0c);
    auVar103 = vmovshdup_avx(auVar40);
    fVar34 = auVar103._0_4_;
    fVar83 = (float)*(ulonglong *)(param_1 + 0x443b0c);
    fVar36 = *(float *)(param_1 + 0x443b14);
    if ((((fVar36 * fVar36 + fVar83 * fVar83 + fVar34 * fVar34 < DAT_1804f80d0) &&
         (param_3[7] == '\0')) &&
        ((param_3[8] == '\0' && ((param_3[9] == '\0' && (param_3[10] == '\0')))))) &&
       (*(float *)(param_3 + 0x3c) * *(float *)(param_3 + 0x3c) +
        *(float *)(param_3 + 0x40) * *(float *)(param_3 + 0x40) < DAT_1804e45e4)) {
      *(undefined8 *)(param_1 + 0x443b0c) = 0;
      *(undefined4 *)(param_1 + 0x443b14) = 0;
      auVar40 = SUB6416(ZEXT864(0),0) << 0x20;
      fVar36 = 0.0;
      fVar34 = 0.0;
      fVar83 = 0.0;
    }
    fVar34 = fVar36 * fVar36 + fVar83 * fVar83 + fVar34 * fVar34;
    auVar128 = ZEXT464((uint)DAT_1804e45a0);
    if (DAT_1804e4db0 < fVar34) {
      fVar34 = DAT_1804e1290 / SQRT(fVar34);
      auVar41._0_4_ = auVar40._0_4_ * fVar34 * DAT_1804e453c;
      auVar41._4_4_ = auVar40._4_4_ * fVar34 * DAT_1804e453c;
      auVar41._8_4_ = auVar40._8_4_ * fVar34 * DAT_1804e453c;
      auVar41._12_4_ = auVar40._12_4_ * fVar34 * DAT_1804e453c;
      uVar20 = vmovlps_avx(auVar41);
      *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
      *(float *)(param_1 + 0x443b14) = fVar36 * fVar34 * DAT_1804e453c;
    }
  }
  else {
    if ((((*(short *)(param_1 + 0x443b40) != 0x78) ||
         (uVar33 = *(uint *)(param_1 + 0x443b30), (uVar33 & 2) != 0)) ||
        (0.0 < *(float *)(param_1 + 0x443b48))) || (0.0 < *(float *)(param_1 + 0x443b44))) {
      *(undefined8 *)(param_1 + 0x443b0c) = 0;
      *(undefined4 *)(param_1 + 0x443b14) = 0;
    }
    else {
      fVar36 = *(float *)(param_1 + 0x443af0);
      fVar34 = *(float *)(param_1 + 0x443af4);
      fVar83 = fVar36 * fVar36 + fVar34 * fVar34;
      fVar84 = 0.0;
      if (fVar83 <= 0.0) {
        if (0.0 < fVar35) goto LAB_180183a21;
        dVar106 = (double)auVar127._0_4_;
      }
      else {
        fVar85 = DAT_1804e1290 / SQRT(fVar83);
        fVar36 = fVar85 * fVar36;
        fVar34 = fVar85 * fVar34;
        dVar106 = (double)auVar127._0_4_;
        fVar83 = fVar36 * DAT_1804e4530 - *(float *)(param_1 + 0x443b0c);
        dVar38 = dVar106 * DAT_1804f80d8;
        fVar32 = DAT_1804e4530;
        dVar37 = exp(dVar38);
        dVar144 = DAT_1804e1580;
        *(float *)(param_1 + 0x443b0c) =
             fVar83 * (float)(DAT_1804e1580 - dVar37) + *(float *)(param_1 + 0x443b0c);
        fVar83 = fVar34 * fVar32 - *(float *)(param_1 + 0x443b10);
        dVar38 = exp(dVar38);
        fVar83 = fVar83 * (float)(dVar144 - dVar38) + *(float *)(param_1 + 0x443b10);
        *(float *)(param_1 + 0x443b10) = fVar83;
        if (fVar84 < fVar35) {
          fVar32 = fVar85 * 0.0 * 0.0;
          fVar84 = *(float *)(param_1 + 0x443b28);
          fVar85 = (fVar34 * 0.0 + fVar36 * DAT_1804e1400) * fVar84 * DAT_1804f80e8;
          auVar103 = vinsertps_avx(ZEXT416((uint)(fVar32 - fVar34)),ZEXT416((uint)(fVar36 - fVar32))
                                   ,0x10);
          auVar45 = vinsertps_avx(*(undefined1 (*) [16])(param_1 + 0x443b0c),ZEXT416((uint)fVar83),
                                  0x10);
          auVar39._0_4_ = auVar45._0_4_ + auVar103._0_4_ * fVar84 * DAT_1804f80e8;
          auVar39._4_4_ = auVar45._4_4_ + auVar103._4_4_ * fVar84 * DAT_1804f80e8;
          auVar39._8_4_ = auVar45._8_4_ + auVar103._8_4_ * fVar84 * DAT_1804f80e8;
          auVar39._12_4_ = auVar45._12_4_ + auVar103._12_4_ * fVar84 * DAT_1804f80e8;
          uVar20 = vmovlps_avx(auVar39);
          *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
          *(float *)(param_1 + 0x443b14) = fVar85 + *(float *)(param_1 + 0x443b14);
          auVar128 = ZEXT464((uint)DAT_1804e45ac);
          auVar127 = ZEXT464(param_2);
          goto LAB_180183b31;
        }
        uVar33 = *(uint *)(param_1 + 0x443b30);
        auVar127 = ZEXT464(param_2);
      }
      *(uint *)(param_1 + 0x443b30) = uVar33 & 0xffffffdf;
      fVar36 = 0.0 - *(float *)(param_1 + 0x443b14);
      dVar106 = exp(dVar106 * DAT_1804f80e0);
      *(float *)(param_1 + 0x443b14) =
           fVar36 * (float)(DAT_1804e1580 - dVar106) + *(float *)(param_1 + 0x443b14);
    }
LAB_180183a21:
    auVar128 = ZEXT464((uint)DAT_1804e45ac);
  }
LAB_180183b31:
  if (*(short *)(param_1 + 0x443b40) == 0x78) {
    if ((((*(byte *)(param_1 + 0x443b30) & 2) == 0) && (*(float *)(param_1 + 0x443b48) <= 0.0)) &&
       (*(float *)(param_1 + 0x443b44) <= 0.0)) {
      fVar36 = auVar127._0_4_;
      if (fVar35 <= 0.0) {
LAB_180183c18:
        fVar35 = 0.0 - *(float *)(param_1 + 0x443b14);
        dVar106 = exp((double)fVar36 * DAT_1804f80e0);
        fVar36 = fVar35 * (float)(DAT_1804e1580 - dVar106) + *(float *)(param_1 + 0x443b14);
        *(float *)(param_1 + 0x443b14) = fVar36;
        fVar35 = *(float *)(param_1 + 0x443af8);
      }
      else {
        if ((param_3[0xb] != '\x01') ||
           (fVar35 = *(float *)(param_1 + 0x443af8), DAT_1804e45a0 < fVar35)) {
          fVar35 = DAT_1804e1290;
          if ((param_3[7] != '\0') || (fVar35 = *(float *)(param_3 + 0x40), 0.0 < fVar35)) {
            auVar94._0_12_ = ZEXT812(0);
            auVar94._12_4_ = 0;
            auVar103 = vmaxss_avx(auVar94,ZEXT416((uint)(*(float *)(param_1 + 0x455600) *
                                                         DAT_1804e16e0 + DAT_1804e4520)));
            auVar45 = vminss_avx(ZEXT416((uint)DAT_1804e1290),auVar103);
            auVar78._0_4_ = *(uint *)(param_1 + 0x443af8) ^ (uint)DAT_1804e1400;
            auVar78._4_4_ = DAT_1804e1400;
            auVar78._8_4_ = DAT_1804e1400;
            auVar78._12_4_ = DAT_1804e1400;
            auVar103 = vmaxss_avx(auVar78,auVar94);
            *(float *)(param_1 + 0x443b14) =
                 fVar36 * fVar35 * auVar45._0_4_ * DAT_1804e4824 * auVar103._0_4_ +
                 *(float *)(param_1 + 0x443b14);
          }
          goto LAB_180183c18;
        }
        auVar79._0_12_ = ZEXT812(0);
        auVar79._12_4_ = 0;
        auVar103 = vmaxss_avx(auVar79,ZEXT416((uint)(*(float *)(param_1 + 0x455600) * DAT_1804e16e0
                                                    + DAT_1804e4520)));
        auVar45 = vminss_avx(ZEXT416((uint)DAT_1804e1290),auVar103);
        auVar86._0_4_ = (uint)fVar35 ^ (uint)DAT_1804e1400;
        auVar86._4_4_ = DAT_1804e1400;
        auVar86._8_4_ = DAT_1804e1400;
        auVar86._12_4_ = DAT_1804e1400;
        auVar103 = vmaxss_avx(auVar86,auVar79);
        fVar36 = auVar103._0_4_ * fVar36 * auVar45._0_4_ * DAT_1804e4610 +
                 *(float *)(param_1 + 0x443b14);
        *(float *)(param_1 + 0x443b14) = fVar36;
      }
      if ((0.0 < fVar35) && (DAT_1804e45d8 < fVar36)) {
        *(undefined4 *)(param_1 + 0x443b14) = 0x41400000;
      }
      fVar35 = 0.0;
      uVar33 = *(uint *)(param_1 + 0x4442a8);
      if (uVar33 != 0) {
        uVar15 = 0x10;
        if (uVar33 < 0x10) {
          uVar15 = uVar33;
        }
        fVar35 = ((float)(int)(uVar15 - 1) / DAT_1804e4634) * DAT_1804e4684 + 0.0;
      }
      if ((0.0 < auVar127._0_4_) && (param_3[0xb] != '\0')) {
        if (0.0 < *(float *)(param_1 + 0x443b60)) {
          auVar103 = ZEXT416((uint)(fVar35 * DAT_1804ea354 + DAT_1804e1290));
          auVar45 = vmaxss_avx(ZEXT416(0) << 0x20,auVar103);
          auVar103 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar103,1);
          auVar95._4_4_ = DAT_1804e1290;
          auVar95._0_4_ = DAT_1804e1290;
          auVar95._8_4_ = DAT_1804e1290;
          auVar95._12_4_ = DAT_1804e1290;
          auVar103 = vblendvps_avx(auVar45,auVar95,auVar103);
          auVar103 = vmaxss_avx(ZEXT416((uint)(auVar127._0_4_ * DAT_1804f80ec * auVar103._0_4_ +
                                              *(float *)(param_1 + 0x443b60))),ZEXT416(0) << 0x20);
          *(int *)(param_1 + 0x443b60) = auVar103._0_4_;
        }
      }
    }
    if (((*(short *)(param_1 + 0x443b40) == 0x78) && ((*(byte *)(param_1 + 0x443b30) & 2) == 0)) &&
       (auVar42._0_12_ = ZEXT812(0), auVar42._12_4_ = 0, *(float *)(param_1 + 0x443b48) <= 0.0)) {
      auVar103 = vcmpss_avx(ZEXT416(*(uint *)(param_1 + 0x443b44)),auVar42,2);
      auVar103 = vblendvps_avx(auVar128._0_16_,ZEXT416((uint)(auVar127._0_4_ * DAT_1804e45bc)),
                               auVar103);
      auVar128 = ZEXT1664(auVar103);
    }
  }
  fVar35 = DAT_1804e4534 * (DAT_1804e45b0 + *(float *)(param_3 + 0x54));
  auVar135 = ZEXT464((uint)fVar35);
  fVar34 = DAT_1804e45b0;
  fVar36 = DAT_1804e4534;
  auVar131._0_4_ = cosf(fVar35);
  auVar131._4_4_ = extraout_XMM0_Db_04;
  auVar131._8_56_ = extraout_var_03;
  auVar129 = ZEXT1664(auVar131._0_16_);
  auVar134._0_4_ = sinf(auVar135._0_4_);
  auVar134._4_4_ = extraout_XMM0_Db_05;
  auVar134._8_56_ = extraout_var_04;
  auVar131 = ZEXT1664(auVar134._0_16_);
  fVar35 = fVar36 * (DAT_1804e45f4 - *(float *)(param_3 + 0x4c));
  auVar135 = ZEXT464((uint)fVar35);
  fVar35 = cosf(fVar35);
  auVar139._0_4_ = sinf(auVar135._0_4_);
  auVar139._4_4_ = extraout_XMM0_Db_06;
  auVar139._8_56_ = extraout_var_05;
  auVar134 = ZEXT1664(auVar139._0_16_);
  auVar135 = ZEXT1664(CONCAT412((uint)DAT_1804e1400 ^ extraout_var_05._4_4_,
                                CONCAT48((uint)DAT_1804e1400 ^ extraout_var_05._0_4_,
                                         CONCAT44((uint)DAT_1804e1400 ^ extraout_XMM0_Db_06,
                                                  (uint)DAT_1804e1400 ^ (uint)auVar139._0_4_))));
  fVar36 = fVar36 * (fVar34 + *(float *)(param_3 + 0x54));
  auVar139 = ZEXT464((uint)fVar36);
  fVar34 = DAT_1804e1400;
  auVar142._0_4_ = cosf(fVar36);
  auVar142._4_4_ = extraout_XMM0_Db_07;
  auVar142._8_56_ = extraout_var_06;
  auVar142 = ZEXT1664(auVar142._0_16_);
  auVar43._0_4_ = sinf(auVar139._0_4_);
  auVar43._4_4_ = extraout_XMM0_Db_08;
  fVar91 = auVar128._0_4_;
  auVar47 = auVar131._0_16_;
  auVar75 = auVar129._0_16_;
  auVar43._8_56_ = extraout_var_07;
  fVar36 = auVar142._0_4_;
  auVar103 = vinsertps_avx(ZEXT416((uint)(fVar36 - auVar43._0_4_ * 0.0)),
                           ZEXT416((uint)(auVar43._0_4_ + fVar36 * 0.0)),0x10);
  auVar45 = vinsertps_avx(ZEXT416((uint)(fVar35 * (float)((uint)fVar34 ^ (uint)auVar43._0_4_))),
                          ZEXT416((uint)(fVar35 * fVar36)),0x10);
  auVar46 = vinsertps_avx(auVar142._0_16_,auVar43._0_16_,0x10);
  fVar83 = auVar46._0_4_ * 0.0;
  fVar84 = auVar46._4_4_ * 0.0;
  fVar32 = auVar46._8_4_ * 0.0;
  fVar85 = auVar46._12_4_ * 0.0;
  fVar36 = auVar134._0_4_ * 0.0;
  auVar46 = vinsertps_avx(auVar134._0_16_,auVar142._0_16_,0x10);
  auVar44 = vinsertps_avx(auVar43._0_16_,auVar135._0_16_,0x10);
  fVar34 = fVar35 * 0.0;
  bVar30 = true;
  if ((((param_3[0x192] == '\0') && (param_3[0xc] == '\x01')) &&
      ((0.0 < *(float *)(param_1 + 0x443b6c) &&
       ((*(float *)(param_1 + 0x443b48) <= 0.0 && ((*(uint *)(param_1 + 0x443b30) & 6) != 0)))))) &&
     (((*(uint *)(param_1 + 0x443b30) & 0x800000) == 0 &&
      ((*(float *)(param_1 + 0x443b44) == 0.0 && (!NAN(*(float *)(param_1 + 0x443b44)))))))) {
    bVar30 = *(float *)(param_1 + 0x443b60) < DAT_1804e4510;
  }
  auVar96._0_4_ = auVar103._0_4_ + 0.0;
  auVar96._4_4_ = auVar103._4_4_ + 0.0;
  auVar96._8_4_ = auVar103._8_4_ + 0.0;
  auVar96._12_4_ = auVar103._12_4_ + 0.0;
  auVar104._0_4_ = fVar36 + fVar83 + auVar45._0_4_ + 0.0;
  auVar104._4_4_ = fVar36 + fVar84 + auVar45._4_4_ + 0.0;
  auVar104._8_4_ = fVar36 + fVar32 + auVar45._8_4_ + 0.0;
  auVar104._12_4_ = fVar36 + fVar85 + auVar45._12_4_ + 0.0;
  fVar83 = fVar34 + fVar83 + auVar46._0_4_ * auVar44._0_4_ + 0.0;
  fVar84 = fVar34 + fVar84 + auVar46._4_4_ * auVar44._4_4_ + 0.0;
  fVar32 = fVar34 + fVar32 + auVar46._8_4_ * auVar44._8_4_ + 0.0;
  fVar85 = fVar34 + fVar85 + auVar46._12_4_ * auVar44._12_4_ + 0.0;
  fVar34 = auVar134._0_4_ + fVar34 + 0.0;
  fVar35 = fVar35 + (0.0 - fVar36);
  sVar17 = *(short *)(param_1 + 0x443b40);
  if (sVar17 == 0x7a) {
    uVar33 = *(uint *)(param_1 + 0x443b30);
    fVar36 = *(float *)(param_1 + 0x443b60);
    bVar24 = 0.0 < fVar36;
    bVar31 = (uVar33 & 0x12) == 0x10;
    if (param_3[7] == '\0') {
      cVar25 = (char)((uVar33 & 0x10) >> 4);
      cVar14 = param_3[8];
    }
    else {
      if ((uVar33 & 0x10) == 0) {
        bVar13 = bVar31;
        if ((uVar33 & 4) == 0) goto LAB_1801840d2;
LAB_180183ff6:
        auVar52._0_4_ = auVar96._0_4_ * 0.0;
        auVar52._4_4_ = auVar96._4_4_ * 0.0;
        auVar52._8_4_ = auVar96._8_4_ * 0.0;
        auVar52._12_4_ = auVar96._12_4_ * 0.0;
        auVar103 = vsubps_avx(auVar52,auVar104);
        auVar133._0_4_ = fVar83 * 0.0 + auVar103._0_4_;
        auVar133._4_4_ = fVar84 * 0.0 + auVar103._4_4_;
        auVar133._8_4_ = fVar32 * 0.0 + auVar103._8_4_;
        auVar133._12_4_ = fVar85 * 0.0 + auVar103._12_4_;
        fVar132 = 0.0;
        fVar92 = fVar35 * 0.0 + (0.0 - fVar34);
        auVar53._0_4_ = auVar133._0_4_ * auVar133._0_4_;
        auVar53._4_4_ = auVar133._4_4_ * auVar133._4_4_;
        auVar53._8_4_ = auVar133._8_4_ * auVar133._8_4_;
        auVar53._12_4_ = auVar133._12_4_ * auVar133._12_4_;
        auVar103 = vmovshdup_avx(auVar53);
        fVar93 = auVar133._0_4_ * auVar133._0_4_ + auVar103._0_4_;
        fVar111 = fVar93 + fVar92 * fVar92;
        auVar138 = SUB6416(ZEXT864(0),0);
        if (DAT_1804e4624 < fVar111) {
          fVar132 = fVar92;
          fVar136 = fVar111;
          if (fVar92 < 0.0) {
            auVar103 = vcmpss_avx(ZEXT416((uint)DAT_1804f7c40),ZEXT416((uint)fVar92),6);
            fVar132 = (float)((uint)((DAT_1804f7c40 - fVar92) * DAT_1804e4524) & auVar103._0_4_);
            fVar136 = fVar93 + fVar132 * fVar132;
          }
          auVar138 = auVar133;
          if (DAT_1804e4624 < fVar136) {
            fVar111 = SQRT(fVar111);
            fVar92 = DAT_1804e1290 / SQRT(fVar136);
            auVar138._0_4_ = fVar111 * auVar133._0_4_ * fVar92;
            auVar138._4_4_ = fVar111 * auVar133._4_4_ * fVar92;
            auVar138._8_4_ = fVar111 * auVar133._8_4_ * fVar92;
            auVar138._12_4_ = fVar111 * auVar133._12_4_ * fVar92;
            fVar132 = fVar111 * fVar132 * fVar92;
          }
        }
        auVar56._0_4_ = (float)*(undefined8 *)(param_1 + 0x443b0c) + auVar138._0_4_ * fVar91;
        auVar56._4_4_ =
             (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) +
             auVar138._4_4_ * fVar91;
        auVar56._8_4_ = auVar138._8_4_ * fVar91 + 0.0;
        auVar56._12_4_ = auVar138._12_4_ * fVar91 + 0.0;
        uVar20 = vmovlps_avx(auVar56);
        *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
        *(float *)(param_1 + 0x443b14) = fVar132 * fVar91 + *(float *)(param_1 + 0x443b14);
        auVar127 = ZEXT1664(auVar127._0_16_);
        cVar14 = param_3[8];
        goto joined_r0x00018018413a;
      }
      if (0.0 < fVar36) {
        *(float *)(param_1 + 0x443b14) = fVar91 * DAT_1804e4740 + *(float *)(param_1 + 0x443b14);
        cVar25 = '\x01';
        bVar24 = true;
        cVar14 = param_3[8];
        bVar12 = bVar31;
        goto joined_r0x00018018413a;
      }
      cVar25 = '\x01';
      bVar24 = false;
      cVar14 = param_3[8];
    }
    bVar12 = false;
joined_r0x00018018413a:
    bVar13 = bVar31;
    if (cVar14 == '\0') {
LAB_180184390:
      cVar14 = param_3[10];
joined_r0x000180184383:
      bVar31 = bVar12;
      cVar26 = cVar25;
      if (cVar14 == '\0') goto LAB_18018439a;
LAB_180184765:
      if (cVar25 == '\0') {
LAB_180184808:
        if ((uVar33 & 4) == 0) {
          if (((sVar17 != 0x78) || ((uVar33 & 2) != 0)) || (0.0 < fVar36)) {
LAB_18018483e:
            auVar103 = vinsertps_avx(auVar47,auVar75,0x10);
            auVar126._0_4_ = auVar103._0_4_ * 0.0;
            auVar126._4_4_ = auVar103._4_4_ * 0.0;
            auVar126._8_4_ = auVar103._8_4_ * 0.0;
            auVar126._12_4_ = auVar103._12_4_ * 0.0;
            auVar103 = vshufps_avx(auVar103,auVar103,0xe1);
            auVar103 = vaddsubps_avx(auVar103,auVar126);
            auVar64._0_4_ = fVar91 * (auVar103._0_4_ + 0.0);
            auVar64._4_4_ = fVar91 * (auVar103._4_4_ + 0.0);
            auVar64._8_4_ = fVar91 * (auVar103._8_4_ + 0.0);
            auVar64._12_4_ = fVar91 * (auVar103._12_4_ + 0.0);
            auVar121._8_8_ = 0;
            auVar121._0_8_ = *(ulonglong *)(param_1 + 0x443b0c);
            auVar103 = vsubps_avx(auVar121,auVar64);
            uVar20 = vmovlps_avx(auVar103);
            *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
            *(float *)(param_1 + 0x443b14) = *(float *)(param_1 + 0x443b14) - fVar91 * 0.0;
            cVar14 = param_3[9];
          }
          else {
            cVar14 = param_3[9];
          }
          cVar26 = '\0';
        }
        else {
          if (sVar17 == 0x79) goto LAB_18018483e;
          fVar146 = 0.0;
          fVar147 = 0.0;
          fVar140 = 0.0;
          fVar141 = 0.0;
          fVar136 = fVar83 * 0.0 + auVar96._0_4_ + auVar104._0_4_ * 0.0;
          fVar137 = fVar84 * 0.0 + auVar96._4_4_ + auVar104._4_4_ * 0.0;
          fVar143 = fVar32 * 0.0 + auVar96._8_4_ + auVar104._8_4_ * 0.0;
          fVar145 = fVar85 * 0.0 + auVar96._12_4_ + auVar104._12_4_ * 0.0;
          fVar132 = 0.0;
          fVar92 = fVar35 * 0.0 + fVar34 * 0.0 + 0.0;
          auVar122._0_4_ = fVar136 * fVar136;
          auVar122._4_4_ = fVar137 * fVar137;
          auVar122._8_4_ = fVar143 * fVar143;
          auVar122._12_4_ = fVar145 * fVar145;
          auVar103 = vmovshdup_avx(auVar122);
          fVar93 = fVar136 * fVar136 + auVar103._0_4_;
          fVar111 = fVar93 + fVar92 * fVar92;
          if (DAT_1804e4624 < fVar111) {
            fVar132 = (float)((uint)fVar92 ^ (uint)DAT_1804e1400);
            fVar9 = fVar111;
            if (fVar132 < fVar92) {
              auVar103 = vcmpss_avx(ZEXT416((uint)fVar92),ZEXT416(DAT_1804e4580),6);
              fVar132 = (float)((uint)((fVar92 + DAT_1804f7c40) * DAT_1804e4524) & auVar103._0_4_);
              fVar9 = fVar93 + fVar132 * fVar132;
            }
            fVar146 = (float)((uint)fVar136 ^ (uint)DAT_1804e1400);
            fVar147 = (float)((uint)fVar137 ^ (uint)DAT_1804e1400);
            fVar140 = (float)((uint)fVar143 ^ (uint)DAT_1804e1400);
            fVar141 = (float)((uint)fVar145 ^ (uint)DAT_1804e1400);
            if (DAT_1804e4624 < fVar9) {
              fVar111 = SQRT(fVar111);
              fVar92 = DAT_1804e1290 / SQRT(fVar9);
              fVar146 = fVar111 * fVar92 * fVar146;
              fVar147 = fVar111 * fVar92 * fVar147;
              fVar140 = fVar111 * fVar92 * fVar140;
              fVar141 = fVar111 * fVar92 * fVar141;
              fVar132 = fVar111 * fVar132 * fVar92;
            }
          }
          auVar65._0_4_ = (float)*(undefined8 *)(param_1 + 0x443b0c) + fVar146 * fVar91;
          auVar65._4_4_ =
               (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) + fVar147 * fVar91;
          auVar65._8_4_ = fVar140 * fVar91 + 0.0;
          auVar65._12_4_ = fVar141 * fVar91 + 0.0;
          uVar20 = vmovlps_avx(auVar65);
          *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
          *(float *)(param_1 + 0x443b14) = fVar132 * fVar91 + *(float *)(param_1 + 0x443b14);
          cVar26 = '\0';
          auVar127 = ZEXT464(param_2);
          cVar14 = param_3[9];
          local_1a8 = auVar96;
        }
      }
      else if (bVar24 == false) {
        cVar26 = '\x01';
        bVar24 = false;
        cVar14 = param_3[9];
      }
      else {
        fVar92 = *(float *)(param_1 + 0x4555dc) * 0.0;
        auVar103 = vinsertps_avx(ZEXT416((uint)(*(float *)(param_1 + 0x4555d8) - fVar92)),
                                 ZEXT416((uint)(fVar92 - *(float *)(param_1 + 0x4555d4))),0x10);
        fVar92 = *(float *)(param_1 + 0x4555d8) * DAT_1804e1400;
        fVar93 = fVar91 * DAT_1804e4740;
        auVar120._0_4_ = auVar103._0_4_ * fVar93;
        auVar120._4_4_ = auVar103._4_4_ * fVar93;
        auVar120._8_4_ = auVar103._8_4_ * fVar93;
        auVar120._12_4_ = auVar103._12_4_ * fVar93;
        auVar125._8_8_ = 0;
        auVar125._0_8_ = *(ulonglong *)(param_1 + 0x443b0c);
        auVar103 = vsubps_avx(auVar125,auVar120);
        uVar20 = vmovlps_avx(auVar103);
        *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
        *(float *)(param_1 + 0x443b14) =
             *(float *)(param_1 + 0x443b14) -
             fVar93 * (*(float *)(param_1 + 0x4555d4) * 0.0 + fVar92);
        cVar26 = '\x01';
        bVar24 = true;
        cVar14 = param_3[9];
        bVar31 = bVar13;
      }
    }
    else {
      if (cVar25 == '\0') {
LAB_1801842f0:
        bVar13 = bVar31;
        if ((uVar33 & 4) == 0) {
          if (((sVar17 != 0x78) || ((uVar33 & 2) != 0)) || (0.0 < fVar36)) {
LAB_18018431a:
            auVar57._0_4_ = auVar129._0_4_ ^ (uint)DAT_1804e1400;
            auVar57._4_4_ = auVar129._4_4_ ^ (uint)DAT_1804e1400;
            auVar57._8_4_ = auVar129._8_4_ ^ (uint)DAT_1804e1400;
            auVar57._12_4_ = auVar129._12_4_ ^ (uint)DAT_1804e1400;
            auVar103 = vinsertps_avx(auVar75,auVar47,0x10);
            auVar45 = vunpcklps_avx(auVar47,auVar57);
            auVar58._0_4_ = fVar91 * (auVar103._0_4_ * 0.0 + auVar45._0_4_ + 0.0);
            auVar58._4_4_ = fVar91 * (auVar103._4_4_ * 0.0 + auVar45._4_4_ + 0.0);
            auVar58._8_4_ = fVar91 * (auVar103._8_4_ * 0.0 + auVar45._8_4_ + 0.0);
            auVar58._12_4_ = fVar91 * (auVar103._12_4_ * 0.0 + auVar45._12_4_ + 0.0);
            auVar123._8_8_ = 0;
            auVar123._0_8_ = *(ulonglong *)(param_1 + 0x443b0c);
            auVar103 = vsubps_avx(auVar123,auVar58);
            uVar20 = vmovlps_avx(auVar103);
            *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
            *(float *)(param_1 + 0x443b14) = *(float *)(param_1 + 0x443b14) - fVar91 * 0.0;
          }
          cVar25 = '\0';
          cVar14 = param_3[10];
        }
        else {
          if (sVar17 == 0x79) goto LAB_18018431a;
          fVar146 = 0.0;
          fVar147 = 0.0;
          fVar140 = 0.0;
          fVar141 = 0.0;
          auVar61._0_4_ = auVar96._0_4_ * 0.0;
          auVar61._4_4_ = auVar96._4_4_ * 0.0;
          auVar61._8_4_ = auVar96._8_4_ * 0.0;
          auVar61._12_4_ = auVar96._12_4_ * 0.0;
          auVar103 = vsubps_avx(auVar61,auVar104);
          fVar136 = fVar83 * 0.0 + auVar103._0_4_;
          fVar137 = fVar84 * 0.0 + auVar103._4_4_;
          fVar143 = fVar32 * 0.0 + auVar103._8_4_;
          fVar145 = fVar85 * 0.0 + auVar103._12_4_;
          fVar132 = 0.0;
          fVar92 = fVar35 * 0.0 + (0.0 - fVar34);
          auVar118._0_4_ = fVar136 * fVar136;
          auVar118._4_4_ = fVar137 * fVar137;
          auVar118._8_4_ = fVar143 * fVar143;
          auVar118._12_4_ = fVar145 * fVar145;
          auVar103 = vmovshdup_avx(auVar118);
          fVar93 = fVar136 * fVar136 + auVar103._0_4_;
          fVar111 = fVar93 + fVar92 * fVar92;
          if (DAT_1804e4624 < fVar111) {
            fVar132 = (float)((uint)fVar92 ^ (uint)DAT_1804e1400);
            fVar9 = fVar111;
            if (fVar132 < fVar92) {
              auVar103 = vcmpss_avx(ZEXT416((uint)fVar92),ZEXT416(DAT_1804e4580),6);
              fVar132 = (float)((uint)((fVar92 + DAT_1804f7c40) * DAT_1804e4524) & auVar103._0_4_);
              fVar9 = fVar93 + fVar132 * fVar132;
            }
            fVar146 = (float)((uint)fVar136 ^ (uint)DAT_1804e1400);
            fVar147 = (float)((uint)fVar137 ^ (uint)DAT_1804e1400);
            fVar140 = (float)((uint)fVar143 ^ (uint)DAT_1804e1400);
            fVar141 = (float)((uint)fVar145 ^ (uint)DAT_1804e1400);
            if (DAT_1804e4624 < fVar9) {
              fVar111 = SQRT(fVar111);
              fVar92 = DAT_1804e1290 / SQRT(fVar9);
              fVar146 = fVar111 * fVar92 * fVar146;
              fVar147 = fVar111 * fVar92 * fVar147;
              fVar140 = fVar111 * fVar92 * fVar140;
              fVar141 = fVar111 * fVar92 * fVar141;
              fVar132 = fVar111 * fVar132 * fVar92;
            }
          }
          auVar63._0_4_ = (float)*(undefined8 *)(param_1 + 0x443b0c) + fVar146 * fVar91;
          auVar63._4_4_ =
               (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) + fVar147 * fVar91;
          auVar63._8_4_ = fVar140 * fVar91 + 0.0;
          auVar63._12_4_ = fVar141 * fVar91 + 0.0;
          uVar20 = vmovlps_avx(auVar63);
          *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
          *(float *)(param_1 + 0x443b14) = fVar132 * fVar91 + *(float *)(param_1 + 0x443b14);
          cVar25 = '\0';
          auVar127 = ZEXT464(param_2);
          cVar14 = param_3[10];
        }
        goto joined_r0x000180184383;
      }
      if (bVar24 == false) {
        cVar25 = '\x01';
        bVar24 = false;
        goto LAB_180184390;
      }
      *(float *)(param_1 + 0x443b14) = fVar91 * DAT_1804e45a8 + *(float *)(param_1 + 0x443b14);
      bVar24 = true;
      cVar26 = '\x01';
      cVar25 = '\x01';
      if (param_3[10] != '\0') goto LAB_180184765;
LAB_18018439a:
      cVar14 = param_3[9];
    }
    if (cVar14 != '\0') {
      if (cVar26 == '\0') {
LAB_180184439:
        if ((uVar33 & 4) == 0) {
          if (((sVar17 != 0x78) || ((uVar33 & 2) != 0)) || (0.0 < fVar36)) {
LAB_180184463:
            auVar103 = vinsertps_avx(auVar47,auVar75,0x10);
            auVar59._0_4_ = auVar103._0_4_ * DAT_1804e1400;
            auVar59._4_4_ = auVar103._4_4_ * 0.0;
            auVar59._8_4_ = auVar103._8_4_ * 0.0;
            auVar59._12_4_ = auVar103._12_4_ * 0.0;
            fVar92 = fVar91 * DAT_1804e1400;
            auVar103 = vinsertps_avx(auVar75,auVar47,0x1c);
            auVar103 = vsubps_avx(auVar59,auVar103);
            auVar60._0_4_ = fVar91 * (auVar103._0_4_ + 0.0);
            auVar60._4_4_ = fVar91 * (auVar103._4_4_ + 0.0);
            auVar60._8_4_ = fVar91 * (auVar103._8_4_ + 0.0);
            auVar60._12_4_ = fVar91 * (auVar103._12_4_ + 0.0);
            auVar124._8_8_ = 0;
            auVar124._0_8_ = *(ulonglong *)(param_1 + 0x443b0c);
            auVar103 = vsubps_avx(auVar124,auVar60);
            uVar20 = vmovlps_avx(auVar103);
            *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
            *(float *)(param_1 + 0x443b14) = fVar92 + *(float *)(param_1 + 0x443b14);
          }
          cVar26 = '\0';
        }
        else {
          if (sVar17 == 0x79) goto LAB_180184463;
          fVar146 = 0.0;
          fVar147 = 0.0;
          fVar140 = 0.0;
          fVar141 = 0.0;
          auVar62._0_4_ = auVar104._0_4_ * 0.0;
          auVar62._4_4_ = auVar104._4_4_ * 0.0;
          auVar62._8_4_ = auVar104._8_4_ * 0.0;
          auVar62._12_4_ = auVar104._12_4_ * 0.0;
          auVar103 = vsubps_avx(auVar62,auVar96);
          fVar136 = fVar83 * 0.0 + auVar103._0_4_;
          fVar137 = fVar84 * 0.0 + auVar103._4_4_;
          fVar143 = fVar32 * 0.0 + auVar103._8_4_;
          fVar145 = fVar85 * 0.0 + auVar103._12_4_;
          fVar132 = 0.0;
          fVar92 = fVar35 * 0.0 + fVar34 * 0.0;
          auVar119._0_4_ = fVar136 * fVar136;
          auVar119._4_4_ = fVar137 * fVar137;
          auVar119._8_4_ = fVar143 * fVar143;
          auVar119._12_4_ = fVar145 * fVar145;
          auVar103 = vmovshdup_avx(auVar119);
          fVar93 = fVar136 * fVar136 + auVar103._0_4_;
          fVar111 = fVar93 + fVar92 * fVar92;
          if (DAT_1804e4624 < fVar111) {
            fVar132 = (float)((uint)fVar92 ^ (uint)DAT_1804e1400);
            fVar9 = fVar111;
            if (fVar132 < fVar92) {
              auVar103 = vcmpss_avx(ZEXT416((uint)fVar92),ZEXT416(DAT_1804e4580),6);
              fVar132 = (float)((uint)((fVar92 + DAT_1804f7c40) * DAT_1804e4524) & auVar103._0_4_);
              fVar9 = fVar93 + fVar132 * fVar132;
            }
            fVar146 = (float)((uint)fVar136 ^ (uint)DAT_1804e1400);
            fVar147 = (float)((uint)fVar137 ^ (uint)DAT_1804e1400);
            fVar140 = (float)((uint)fVar143 ^ (uint)DAT_1804e1400);
            fVar141 = (float)((uint)fVar145 ^ (uint)DAT_1804e1400);
            if (DAT_1804e4624 < fVar9) {
              fVar111 = SQRT(fVar111);
              fVar92 = DAT_1804e1290 / SQRT(fVar9);
              fVar146 = fVar111 * fVar92 * fVar146;
              fVar147 = fVar111 * fVar92 * fVar147;
              fVar140 = fVar111 * fVar92 * fVar140;
              fVar141 = fVar111 * fVar92 * fVar141;
              fVar132 = fVar111 * fVar132 * fVar92;
            }
          }
          auVar66._0_4_ = (float)*(undefined8 *)(param_1 + 0x443b0c) + fVar146 * fVar91;
          auVar66._4_4_ =
               (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) + fVar147 * fVar91;
          auVar66._8_4_ = fVar140 * fVar91 + 0.0;
          auVar66._12_4_ = fVar141 * fVar91 + 0.0;
          uVar20 = vmovlps_avx(auVar66);
          *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
          *(float *)(param_1 + 0x443b14) = fVar132 * fVar91 + *(float *)(param_1 + 0x443b14);
          cVar26 = '\0';
          auVar127 = ZEXT1664(auVar127._0_16_);
        }
      }
      else if (bVar24 == false) {
        cVar26 = '\x01';
        bVar24 = false;
      }
      else {
        fVar92 = *(float *)(param_1 + 0x4555dc) * 0.0;
        auVar103 = vinsertps_avx(ZEXT416((uint)(*(float *)(param_1 + 0x4555d8) - fVar92)),
                                 ZEXT416((uint)(fVar92 - *(float *)(param_1 + 0x4555d4))),0x10);
        fVar92 = *(float *)(param_1 + 0x4555d8) * DAT_1804e1400;
        fVar93 = fVar91 * DAT_1804e4740;
        auVar117._0_4_ = (float)*(undefined8 *)(param_1 + 0x443b0c) + auVar103._0_4_ * fVar93;
        auVar117._4_4_ =
             (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) +
             auVar103._4_4_ * fVar93;
        auVar117._8_4_ = auVar103._8_4_ * fVar93 + 0.0;
        auVar117._12_4_ = auVar103._12_4_ * fVar93 + 0.0;
        uVar20 = vmovlps_avx(auVar117);
        *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
        *(float *)(param_1 + 0x443b14) =
             fVar93 * (*(float *)(param_1 + 0x4555d4) * 0.0 + fVar92) +
             *(float *)(param_1 + 0x443b14);
        bVar24 = true;
        cVar26 = '\x01';
        bVar31 = bVar13;
      }
    }
    fVar93 = *(float *)(param_3 + 0x3c);
    fVar92 = *(float *)(param_3 + 0x40);
    if (fVar93 * fVar93 + fVar92 * fVar92 <= 0.0) {
LAB_180184da4:
      uVar33 = *(uint *)(param_1 + 0x4442a0);
      goto joined_r0x000180184df0;
    }
    if (cVar26 == '\0') {
LAB_180184ba1:
      if ((uVar33 & 4) == 0) {
        if (((sVar17 != 0x78) || ((uVar33 & 2) != 0)) || (0.0 < fVar36)) {
LAB_180184bcf:
          auVar69._0_4_ = (uint)fVar92 ^ (uint)DAT_1804e1400;
          auVar69._4_4_ = DAT_1804e1400;
          auVar69._8_4_ = DAT_1804e1400;
          auVar69._12_4_ = DAT_1804e1400;
          fVar35 = fVar92 * DAT_1804e1400;
          fVar34 = fVar93 * DAT_1804e1400;
          auVar103 = vinsertps_avx(auVar47,auVar75,0x10);
          auVar45 = vinsertps_avx(ZEXT416((uint)fVar92),auVar69,0x10);
          auVar70._0_4_ = auVar103._0_4_ * auVar45._0_4_;
          auVar70._4_4_ = auVar103._4_4_ * auVar45._4_4_;
          auVar70._8_4_ = auVar103._8_4_ * auVar45._8_4_;
          auVar70._12_4_ = auVar103._12_4_ * auVar45._12_4_;
          auVar103 = vshufps_avx(auVar103,auVar103,0xe1);
          auVar87._0_4_ = auVar103._0_4_ * fVar93;
          auVar87._4_4_ = auVar103._4_4_ * fVar93;
          auVar87._8_4_ = auVar103._8_4_ * fVar93;
          auVar87._12_4_ = auVar103._12_4_ * fVar93;
          auVar103 = vsubps_avx(auVar70,auVar87);
          auVar71._0_4_ =
               fVar91 * (auVar103._0_4_ + 0.0) + (float)*(undefined8 *)(param_1 + 0x443b0c);
          auVar71._4_4_ =
               fVar91 * (auVar103._4_4_ + 0.0) +
               (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20);
          auVar71._8_4_ = fVar91 * (auVar103._8_4_ + 0.0) + 0.0;
          auVar71._12_4_ = fVar91 * (auVar103._12_4_ + 0.0) + 0.0;
          uVar20 = vmovlps_avx(auVar71);
          *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
          *(float *)(param_1 + 0x443b14) =
               fVar91 * (fVar35 + fVar34 + 0.0) + *(float *)(param_1 + 0x443b14);
          if (DAT_1804e4510 <=
              *(float *)(param_3 + 0x3c) * *(float *)(param_3 + 0x3c) +
              *(float *)(param_3 + 0x40) * *(float *)(param_3 + 0x40)) {
            uVar33 = uVar33 | 0x20;
          }
          else {
            uVar33 = uVar33 & 0xffffffdf;
          }
          *(uint *)(param_1 + 0x443b30) = uVar33;
          uVar33 = *(uint *)(param_1 + 0x4442a0);
          goto joined_r0x000180184c84;
        }
      }
      else {
        if (sVar17 == 0x79) goto LAB_180184bcf;
        fVar93 = (float)((uint)fVar93 ^ (uint)DAT_1804e1400);
        auVar105._0_4_ = auVar104._0_4_ * fVar92;
        auVar105._4_4_ = auVar104._4_4_ * fVar92;
        auVar105._8_4_ = auVar104._8_4_ * fVar92;
        auVar105._12_4_ = auVar104._12_4_ * fVar92;
        auVar98._0_4_ = auVar96._0_4_ * fVar93;
        auVar98._4_4_ = auVar96._4_4_ * fVar93;
        auVar98._8_4_ = auVar96._8_4_ * fVar93;
        auVar98._12_4_ = auVar96._12_4_ * fVar93;
        auVar103 = vsubps_avx(auVar98,auVar105);
        auVar88._0_4_ = fVar83 * 0.0 + auVar103._0_4_;
        auVar88._4_4_ = fVar84 * 0.0 + auVar103._4_4_;
        auVar88._8_4_ = fVar32 * 0.0 + auVar103._8_4_;
        auVar88._12_4_ = fVar85 * 0.0 + auVar103._12_4_;
        fVar35 = fVar35 * 0.0 + (fVar93 * 0.0 - fVar92 * fVar34);
        auVar80._0_4_ = auVar88._0_4_ * auVar88._0_4_;
        auVar80._4_4_ = auVar88._4_4_ * auVar88._4_4_;
        auVar80._8_4_ = auVar88._8_4_ * auVar88._8_4_;
        auVar80._12_4_ = auVar88._12_4_ * auVar88._12_4_;
        auVar103 = vmovshdup_avx(auVar80);
        fVar34 = auVar88._0_4_ * auVar88._0_4_ + auVar103._0_4_;
        fVar83 = fVar35 * fVar35 + fVar34;
        auVar99 = SUB6416(ZEXT464(0),0) << 0x20;
        fVar84 = 0.0;
        if (DAT_1804e4624 < fVar83) {
          fVar32 = fVar83;
          if (fVar35 < 0.0) {
            auVar103 = vcmpss_avx(ZEXT416((uint)DAT_1804f7c40),ZEXT416((uint)fVar35),6);
            fVar35 = (float)(auVar103._0_4_ & (uint)((DAT_1804f7c40 - fVar35) * DAT_1804e4524));
            fVar32 = fVar35 * fVar35 + fVar34;
          }
          auVar99 = auVar88;
          fVar84 = fVar35;
          if (DAT_1804e4624 < fVar32) {
            fVar83 = SQRT(fVar83);
            fVar34 = DAT_1804e1290 / SQRT(fVar32);
            auVar99._0_4_ = fVar83 * auVar88._0_4_ * fVar34;
            auVar99._4_4_ = fVar83 * auVar88._4_4_ * fVar34;
            auVar99._8_4_ = fVar83 * auVar88._8_4_ * fVar34;
            auVar99._12_4_ = fVar83 * auVar88._12_4_ * fVar34;
            fVar84 = fVar83 * fVar35 * fVar34;
          }
        }
        auVar72._0_4_ = fVar91 * auVar99._0_4_ + (float)*(undefined8 *)(param_1 + 0x443b0c);
        auVar72._4_4_ =
             fVar91 * auVar99._4_4_ +
             (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20);
        auVar72._8_4_ = fVar91 * auVar99._8_4_ + 0.0;
        auVar72._12_4_ = fVar91 * auVar99._12_4_ + 0.0;
        uVar20 = vmovlps_avx(auVar72);
        *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
        *(float *)(param_1 + 0x443b14) = fVar91 * fVar84 + *(float *)(param_1 + 0x443b14);
      }
      goto LAB_180184da4;
    }
    if (bVar24 == false) goto LAB_180184da4;
    auVar67._0_4_ = (uint)fVar93 ^ (uint)DAT_1804e1400;
    auVar67._4_4_ = DAT_1804e1400;
    auVar67._8_4_ = DAT_1804e1400;
    auVar67._12_4_ = DAT_1804e1400;
    fVar34 = fVar91 * DAT_1804e4740;
    uVar2 = *(ulonglong *)(param_1 + 0x4555d8);
    auVar97._8_8_ = 0;
    auVar97._0_8_ = uVar2;
    auVar45 = vinsertps_avx(ZEXT416((uint)DAT_1804f7940),ZEXT416((uint)fVar93),0x10);
    auVar103 = vmovshdup_avx(auVar97);
    auVar46 = vinsertps_avx(auVar103,ZEXT416((uint)*(float *)(param_1 + 0x4555d4)),0x10);
    auVar103 = vblendps_avx(ZEXT816(0) << 0x20,auVar67,1);
    fVar35 = DAT_1804e1400 * (float)uVar2;
    auVar68._0_4_ =
         (float)*(undefined8 *)(param_1 + 0x443b0c) +
         fVar34 * ((float)uVar2 * auVar103._0_4_ + auVar45._0_4_ * auVar46._0_4_);
    auVar68._4_4_ =
         (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) +
         fVar34 * ((float)(uVar2 >> 0x20) * auVar103._4_4_ + auVar45._4_4_ * auVar46._4_4_);
    auVar68._8_4_ = fVar34 * (auVar103._8_4_ * 0.0 + auVar45._8_4_ * auVar46._8_4_) + 0.0;
    auVar68._12_4_ = fVar34 * (auVar103._12_4_ * 0.0 + auVar45._12_4_ * auVar46._12_4_) + 0.0;
    uVar20 = vmovlps_avx(auVar68);
    *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
    fVar35 = fVar34 * (*(float *)(param_1 + 0x4555d4) * 0.0 + fVar35) +
             *(float *)(param_1 + 0x443b14);
    *(float *)(param_1 + 0x443b14) = fVar35;
    *(float *)(param_1 + 0x443b14) = fVar34 * *(float *)(param_3 + 0x40) + fVar35;
    uVar33 = *(uint *)(param_1 + 0x4442a0);
    bVar31 = bVar13;
joined_r0x000180184c84:
    if (uVar33 != 0) goto LAB_180184dae;
LAB_180184df2:
    fVar35 = 0.0;
    if (!bVar31) goto LAB_180184ea0;
LAB_180184dff:
    if (((auVar127._0_4_ <= 0.0) ||
        (*(float *)(param_1 + 0x443b14) * *(float *)(param_1 + 0x443b14) +
         *(float *)(param_1 + 0x443b0c) * *(float *)(param_1 + 0x443b0c) +
         *(float *)(param_1 + 0x443b10) * *(float *)(param_1 + 0x443b10) <= DAT_1804e4624)) ||
       (fVar36 <= 0.0)) goto LAB_180184ea0;
    auVar103 = ZEXT416((uint)(fVar35 * DAT_1804ea354 + DAT_1804e1290));
    auVar45 = vmaxss_avx(ZEXT816(0),auVar103);
    auVar103 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar103,1);
    auVar100._4_4_ = DAT_1804e1290;
    auVar100._0_4_ = DAT_1804e1290;
    auVar100._8_4_ = DAT_1804e1290;
    auVar100._12_4_ = DAT_1804e1290;
    auVar103 = vblendvps_avx(auVar45,auVar100,auVar103);
    fVar36 = auVar127._0_4_ * DAT_1804f80f0 * auVar103._0_4_ + fVar36;
    *(float *)(param_1 + 0x443b60) = fVar36;
    if (0.0 < fVar36) goto LAB_180184ea0;
    *(undefined4 *)(param_1 + 0x443b60) = 0xbf800000;
    *(undefined2 *)(param_1 + 0x443b40) = 0;
    *(undefined8 *)(param_1 + 0x443b0c) = 0;
    *(undefined4 *)(param_1 + 0x443b14) = 0;
    *(byte *)(param_1 + 0x443b30) = *(byte *)(param_1 + 0x443b30) & 0xdf;
LAB_180184fff:
    sVar17 = 0;
  }
  else {
    fVar36 = *(float *)(param_1 + 0x443b60);
    bVar24 = 0.0 < fVar36;
    if (param_3[7] != '\0') {
      uVar33 = *(uint *)(param_1 + 0x443b30);
      if ((uVar33 & 4) == 0) {
        bVar23 = (byte)((uVar33 & 2) >> 1) | sVar17 != 0x78;
        bVar31 = false;
        if ((bVar23 | 0.0 < fVar36) != 1) {
          cVar25 = '\0';
          bVar24 = false;
          bVar31 = false;
          cVar14 = param_3[8];
          bVar12 = bVar31;
          goto joined_r0x00018018413a;
        }
        bVar24 = (bool)(bVar23 ^ 1 | 0.0 < fVar36);
      }
      else {
        bVar13 = false;
        bVar31 = false;
        if (sVar17 != 0x79) goto LAB_180183ff6;
      }
LAB_1801840d2:
      auVar54._0_4_ = auVar129._0_4_ ^ (uint)DAT_1804e1400;
      auVar54._4_4_ = auVar129._4_4_ ^ (uint)DAT_1804e1400;
      auVar54._8_4_ = auVar129._8_4_ ^ (uint)DAT_1804e1400;
      auVar54._12_4_ = auVar129._12_4_ ^ (uint)DAT_1804e1400;
      auVar103 = vinsertps_avx(auVar75,auVar47,0x10);
      auVar45 = vunpcklps_avx(auVar47,auVar54);
      auVar55._0_4_ =
           (float)*(undefined8 *)(param_1 + 0x443b0c) +
           fVar91 * (auVar103._0_4_ * 0.0 + auVar45._0_4_ + 0.0);
      auVar55._4_4_ =
           (float)((ulonglong)*(undefined8 *)(param_1 + 0x443b0c) >> 0x20) +
           fVar91 * (auVar103._4_4_ * 0.0 + auVar45._4_4_ + 0.0);
      auVar55._8_4_ = fVar91 * (auVar103._8_4_ * 0.0 + auVar45._8_4_ + 0.0) + 0.0;
      auVar55._12_4_ = fVar91 * (auVar103._12_4_ * 0.0 + auVar45._12_4_ + 0.0) + 0.0;
      uVar20 = vmovlps_avx(auVar55);
      *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
      *(float *)(param_1 + 0x443b14) = fVar91 * 0.0 + *(float *)(param_1 + 0x443b14);
      cVar14 = param_3[8];
      bVar13 = bVar31;
joined_r0x00018018413a:
      cVar25 = '\0';
      bVar12 = false;
      bVar31 = bVar13;
      goto joined_r0x00018018413a;
    }
    if (param_3[8] == '\x01') {
      uVar33 = *(uint *)(param_1 + 0x443b30);
      bVar31 = false;
      bVar12 = false;
      goto LAB_1801842f0;
    }
    if (param_3[10] == '\x01') {
      uVar33 = *(uint *)(param_1 + 0x443b30);
      bVar13 = false;
      bVar31 = false;
      goto LAB_180184808;
    }
    if (param_3[9] == '\x01') {
      uVar33 = *(uint *)(param_1 + 0x443b30);
      bVar13 = false;
      bVar31 = false;
      goto LAB_180184439;
    }
    fVar93 = *(float *)(param_3 + 0x3c);
    fVar92 = *(float *)(param_3 + 0x40);
    if (0.0 < fVar93 * fVar93 + fVar92 * fVar92) {
      uVar33 = *(uint *)(param_1 + 0x443b30);
      bVar31 = false;
      goto LAB_180184ba1;
    }
    bVar31 = false;
    uVar33 = *(uint *)(param_1 + 0x4442a0);
joined_r0x000180184df0:
    if (uVar33 == 0) goto LAB_180184df2;
LAB_180184dae:
    uVar15 = 0x15;
    if (uVar33 < 0x15) {
      uVar15 = uVar33;
    }
    fVar35 = ((float)(int)(uVar15 - 1) / DAT_1804e1340) * DAT_1804e453c + 0.0;
    if (bVar31) goto LAB_180184dff;
LAB_180184ea0:
    if ((!(bool)(bVar30 | fVar36 < DAT_1804e4510)) && (*(float *)(param_1 + 0x443b44) <= 0.0)) {
      auVar11._4_4_ = uStack_194;
      auVar11._0_4_ = local_198;
      auVar11._8_8_ = uStack_190;
      auVar81._0_4_ = (uint)local_198 ^ (uint)DAT_1804e1400;
      auVar81._4_4_ = uStack_194 ^ (uint)DAT_1804e1400;
      auVar81._8_4_ = (uint)uStack_190 ^ (uint)DAT_1804e1400;
      auVar81._12_4_ = (uint)((ulonglong)uStack_190 >> 0x20) ^ (uint)DAT_1804e1400;
      auVar10._8_8_ = uStack_1b0;
      auVar10._0_8_ = local_1b8;
      auVar103 = vinsertps_avx(auVar10,auVar11,0x10);
      auVar45 = vinsertps_avx(auVar81,auVar10,0x1c);
      auVar82._0_4_ = auVar103._0_4_ * 0.0 + auVar45._0_4_ + 0.0;
      auVar82._4_4_ = auVar103._4_4_ * 0.0 + auVar45._4_4_ + 0.0;
      auVar82._8_4_ = auVar103._8_4_ * 0.0 + auVar45._8_4_ + 0.0;
      auVar82._12_4_ = auVar103._12_4_ * 0.0 + auVar45._12_4_ + 0.0;
      *(undefined2 *)(param_1 + 0x443b40) = 0;
      uVar2 = *(ulonglong *)(param_1 + 0x443b0c);
      auVar89._8_8_ = 0;
      auVar89._0_8_ = uVar2;
      fVar35 = (float)uVar2;
      auVar101._0_4_ = fVar35 * fVar35;
      fVar34 = (float)(uVar2 >> 0x20);
      auVar101._4_4_ = fVar34 * fVar34;
      auVar101._8_8_ = 0;
      auVar103 = vmovshdup_avx(auVar101);
      bVar30 = DAT_1804e4624 < fVar35 * fVar35 + auVar103._0_4_;
      auVar102[1] = bVar30;
      auVar102[0] = bVar30;
      auVar102[2] = bVar30;
      auVar102[3] = bVar30;
      auVar102[4] = bVar30;
      auVar102[5] = bVar30;
      auVar102[6] = bVar30;
      auVar102[7] = bVar30;
      auVar102[8] = bVar30;
      auVar102[9] = bVar30;
      auVar102[10] = bVar30;
      auVar102[0xb] = bVar30;
      auVar102[0xc] = bVar30;
      auVar102[0xd] = bVar30;
      auVar102[0xe] = bVar30;
      auVar102[0xf] = bVar30;
      auVar103 = vpslld_avx(auVar102,0x1f);
      auVar103 = vblendvps_avx(auVar82,auVar89,auVar103);
      fVar34 = auVar103._0_4_;
      auVar90._0_4_ = fVar34 * fVar34;
      fVar83 = auVar103._4_4_;
      auVar90._4_4_ = fVar83 * fVar83;
      fVar84 = auVar103._8_4_;
      auVar90._8_4_ = fVar84 * fVar84;
      fVar32 = auVar103._12_4_;
      auVar90._12_4_ = fVar32 * fVar32;
      auVar103 = vmovshdup_avx(auVar90);
      fVar35 = fVar34 * fVar34 + auVar103._0_4_;
      if (0.0 < fVar35) {
        fVar85 = DAT_1804e1290 / SQRT(fVar35);
        fVar35 = fVar85 * 0.0 * DAT_1804e4634 + DAT_1804e45a0;
        auVar73._0_4_ = fVar34 * fVar85 * DAT_1804e4634 + 0.0;
        auVar73._4_4_ = fVar83 * fVar85 * DAT_1804e4634 + 0.0;
        auVar73._8_4_ = fVar84 * fVar85 * DAT_1804e4634 + 0.0;
        auVar73._12_4_ = fVar32 * fVar85 * DAT_1804e4634 + 0.0;
        uVar20 = vmovlps_avx(auVar73);
        *(undefined8 *)(param_1 + 0x443af0) = uVar20;
        *(float *)(param_1 + 0x443af8) = fVar35;
        *(undefined4 *)(param_1 + 0x443b44) = 0x44160000;
        *(float *)(param_1 + 0x443b60) = fVar36 + DAT_1804e45f0;
      }
      goto LAB_180184fff;
    }
  }
  uVar33 = *(uint *)(param_1 + 0x443b30);
  uVar15 = uVar33 & 8;
  bVar21 = uVar15 == 0 & (byte)uVar33 >> 2;
  bVar23 = param_3[0xb];
  if (((bVar23 == 1) && (bVar21 == 0)) && ((DAT_180601ddc & 1) == 0)) {
    if (sVar17 == 0x33) {
      local_198 = (float)((uint)local_198 & 0xffffff00);
      fVar35 = *(float *)(param_1 + 0x443b58);
      uVar130 = *(undefined4 *)(param_1 + 0x443b34);
      uVar7 = *(undefined4 *)(param_1 + 0x443ad0);
      lVar28 = param_1 + 0x455458;
      lVar19 = param_1 + 0x4441d8;
      local_180 = CONCAT44(local_180._4_4_,*(undefined4 *)(param_1 + 0x443abc));
      uVar3 = *(undefined1 *)(param_1 + 0x443aba);
      uVar4 = *(undefined1 *)(param_1 + 0x443ab8);
      uVar5 = *(undefined1 *)(param_1 + 0x443ab9);
      local_1a8._0_8_ = lVar19;
      local_1b8 = lVar29;
      fVar34 = (float)FUN_1800dca70(0x33,uVar4,uVar5,uVar3,*(undefined4 *)(param_1 + 0x443abc),
                                    lVar19,lVar28,uVar7,uVar130);
      uVar8 = (undefined4)local_180;
      fVar36 = (float)FUN_1800dce60(0x33,uVar4,uVar5,uVar3,(undefined4)local_180,lVar19,lVar28,uVar7
                                    ,uVar130);
      fVar34 = fVar34 + fVar36;
      fVar83 = (float)FUN_1800dd140(0x33,uVar4,uVar5,uVar3,uVar8,local_1a8._0_8_,lVar28,uVar7,
                                    uVar130);
      fVar91 = auVar128._0_4_;
      fVar36 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar33 & 0x40100000) == 0) * 4);
      if ((uVar33 & 0x8000000) != 0) {
        fVar36 = fVar36 * DAT_1804e1e50;
      }
      lVar29 = local_1b8;
      bVar21 = local_198._0_1_;
      if (fVar35 <= (fVar34 + fVar83) / fVar36) {
        bVar23 = param_3[0xb];
        goto LAB_1801854f7;
      }
      sVar17 = *(short *)(param_1 + 0x443b40);
      pcVar22 = sinf_exref;
      pcVar27 = cosf_exref;
    }
    if ((sVar17 == 0x7a) &&
       (*(undefined2 *)(param_1 + 0x443b40) = 0, (*(byte *)(param_1 + 0x443b30) & 0x10) != 0)) {
      fVar35 = *(float *)(param_1 + 0x4555dc) * DAT_1804e4634;
      auVar74._0_4_ = (float)*(undefined8 *)(param_1 + 0x4555d4) * DAT_1804e4634;
      auVar74._4_4_ =
           (float)((ulonglong)*(undefined8 *)(param_1 + 0x4555d4) >> 0x20) * DAT_1804e4634;
      auVar74._8_4_ = DAT_1804e4634 * 0.0;
      auVar74._12_4_ = DAT_1804e4634 * 0.0;
      uVar20 = vmovlps_avx(auVar74);
      *(undefined8 *)(param_1 + 0x443af0) = uVar20;
      *(float *)(param_1 + 0x443af8) = fVar35;
      uVar20 = vmovlps_avx(auVar74);
      *(undefined8 *)(param_1 + 0x443b0c) = uVar20;
      *(float *)(param_1 + 0x443b14) = fVar35;
      *(undefined4 *)(param_1 + 0x443b44) = 0x44160000;
      fVar35 = *(float *)(param_1 + 0x443b2c);
      fVar36 = fVar35 + DAT_1804e45b0;
      fVar34 = DAT_1804e4518 * (fVar35 / DAT_1804e45b0);
      auVar135 = ZEXT464((uint)fVar34);
      fVar83 = DAT_1804e4518;
      fVar84 = DAT_1804e45b0;
      fVar34 = (float)(*pcVar22)(fVar34);
      fVar32 = (float)(*pcVar27)(auVar135._0_8_);
      fVar83 = fVar83 * (fVar36 / fVar84);
      auVar135 = ZEXT464((uint)fVar83);
      fVar83 = (float)(*pcVar22)(fVar83);
      fVar84 = (float)(*pcVar27)(auVar135._0_8_);
      if (DAT_1804e4860 <= fVar32 * fVar84 + fVar83 * fVar34) {
        auVar103 = vminss_avx(ZEXT416((uint)DAT_1804e1290),
                              ZEXT416((uint)(fVar32 * fVar83 - fVar34 * fVar84)));
        auVar103 = vmaxss_avx(ZEXT416(DAT_1804e13c0),auVar103);
        fVar36 = asinf(auVar103._0_4_);
        fVar36 = fVar35 + (float)((double)fVar36 * DAT_1804f80f8);
      }
      *(float *)(param_1 + 0x443b2c) = fVar36;
      *(undefined4 *)(param_1 + 0x443b60) = 0xbf800000;
    }
    fVar91 = auVar128._0_4_;
    DAT_180601dd8 = auVar127._0_4_ + DAT_180601dd8;
    bVar23 = param_3[0xb];
    DAT_180601ddc = bVar23;
    if ((((0.0 < DAT_180601dd8) && (DAT_180601dd8 < DAT_1804e476c)) &&
        ((uVar33 = *(uint *)(param_1 + 0x443b30), (uVar33 & 2) != 0 || uVar15 != 0 ||
         ((*(float *)(param_1 + 0x443b44) != 0.0 || (NAN(*(float *)(param_1 + 0x443b44)))))))) &&
       ((uVar15 != 0 || (*(float *)(param_1 + 0x443af8) <= 0.0)))) {
      uVar6 = *(ushort *)(param_1 + 0x443b40);
      fVar35 = DAT_1804e45a0;
      if (uVar6 - 0x86 < 2) {
        local_198 = (float)CONCAT31(local_198._1_3_,bVar21);
        fVar36 = *(float *)(param_1 + 0x443b58);
        uVar130 = *(undefined4 *)(param_1 + 0x443b34);
        uVar7 = *(undefined4 *)(param_1 + 0x443ad0);
        lVar28 = param_1 + 0x455458;
        local_180 = param_1 + 0x4441d8;
        uVar8 = *(undefined4 *)(param_1 + 0x443abc);
        uVar3 = *(undefined1 *)(param_1 + 0x443aba);
        uVar4 = *(undefined1 *)(param_1 + 0x443ab8);
        uVar5 = *(undefined1 *)(param_1 + 0x443ab9);
        local_1a8._0_4_ = uVar7;
        local_1b8 = lVar29;
        fVar83 = (float)FUN_1800dca70(uVar6,uVar4,uVar5,uVar3,uVar8,local_180,lVar28,uVar7,uVar130);
        lVar29 = local_180;
        fVar34 = (float)FUN_1800dce60(uVar6,uVar4,uVar5,uVar3,uVar8,local_180,lVar28,uVar7,uVar130);
        fVar83 = fVar83 + fVar34;
        fVar84 = (float)FUN_1800dd140(uVar6,uVar4,uVar5,uVar3,uVar8,lVar29,lVar28,local_1a8._0_4_,
                                      uVar130);
        fVar91 = auVar128._0_4_;
        fVar34 = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar33 & 0x40100000) == 0) * 4);
        if ((uVar33 & 0x8000000) != 0) {
          fVar34 = fVar34 * DAT_1804e1e50;
        }
        lVar29 = local_1b8;
        bVar21 = local_198._0_1_;
        if ((fVar83 + fVar84) / fVar34 <= fVar36) {
LAB_1801857c0:
          fVar35 = DAT_1804e4530;
        }
      }
      else if (uVar6 != 0x53) goto LAB_1801857c0;
      *(float *)(param_1 + 0x443af8) = fVar35;
      DAT_180601de0 = 100.0;
      bVar23 = param_3[0xb];
    }
  }
  else {
LAB_1801854f7:
    DAT_180601dd8 = 0.0;
    DAT_180601ddc = bVar23;
  }
  fVar36 = auVar127._0_4_;
  uVar6 = *(ushort *)(param_1 + 0x443b40);
  fVar35 = *(float *)(param_1 + 0x443af8);
  if ((((bVar23 & bVar21) == 1) && (uVar6 != 0x79)) && (fVar35 < DAT_1804e4530)) {
    *(float *)(param_1 + 0x443b14) = fVar91 * DAT_1804e16e8 + *(float *)(param_1 + 0x443b14);
  }
  auVar110._0_12_ = ZEXT812(0);
  auVar110._12_4_ = 0;
  auVar128 = ZEXT1664(auVar110);
  if ((0.0 < DAT_180601de0) && (bVar21 == 0 && param_3[0xb] == '\x01')) {
    if (uVar6 - 0x86 < 2) {
      fVar35 = *(float *)(param_1 + 0x443b58);
      local_198 = *(float *)(param_1 + 0x443b30);
      uVar130 = *(undefined4 *)(param_1 + 0x443b34);
      uVar7 = *(undefined4 *)(param_1 + 0x443ad0);
      lVar28 = param_1 + 0x455458;
      lVar19 = param_1 + 0x4441d8;
      uVar8 = *(undefined4 *)(param_1 + 0x443abc);
      uVar3 = *(undefined1 *)(param_1 + 0x443aba);
      uVar4 = *(undefined1 *)(param_1 + 0x443ab8);
      uVar5 = *(undefined1 *)(param_1 + 0x443ab9);
      local_1a8._0_4_ = uVar7;
      local_1b8 = lVar29;
      fVar83 = (float)FUN_1800dca70(uVar6,uVar4,uVar5,uVar3,uVar8,lVar19,lVar28,uVar7,uVar130);
      fVar36 = (float)FUN_1800dce60(uVar6,uVar4,uVar5,uVar3,uVar8,lVar19,lVar28,uVar7,uVar130);
      fVar83 = fVar83 + fVar36;
      fVar84 = (float)FUN_1800dd140(uVar6,uVar4,uVar5,uVar3,uVar8,lVar19,lVar28,local_1a8._0_4_,
                                    uVar130);
      auVar110 = auVar128._0_16_;
      fVar36 = auVar127._0_4_;
      fVar34 = *(float *)(&DAT_1804ea330 + (ulonglong)(((uint)local_198 & 0x40100000) == 0) * 4);
      if (((uint)local_198 & 0x8000000) != 0) {
        fVar34 = fVar34 * DAT_1804e1e50;
      }
      lVar29 = local_1b8;
      if (fVar35 < (fVar83 + fVar84) / fVar34) goto LAB_180185568;
      fVar35 = *(float *)(param_1 + 0x443af8);
    }
    else if (uVar6 == 0x53) goto LAB_180185568;
    if ((fVar35 < DAT_1804e4530) &&
       (fVar35 = fVar36 * DAT_1804e45ac + fVar35, *(float *)(param_1 + 0x443af8) = fVar35,
       DAT_1804e4530 <= fVar35)) {
      *(undefined4 *)(param_1 + 0x443af8) = 0x41200000;
    }
  }
LAB_180185568:
  auVar103 = vmaxss_avx(auVar110,ZEXT416((uint)(DAT_180601de0 - fVar36)));
  DAT_180601de0 = auVar103._0_4_;
  FUN_1801383c0(lVar29,param_3[0xf]);
  return;
}

 (GhidraScript)