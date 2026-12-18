/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat3.txt
INFO  DecompCreate.java> === FUN_1804eaee0 @ 1804eaee0  (size 2916) === (GhidraScript)  
/* WARNING: Removing unreachable block (ram,0x0001804eb83a) */
/* WARNING: Removing unreachable block (ram,0x0001804eb843) */
/* WARNING: Removing unreachable block (ram,0x0001804eb85c) */

undefined8 * FUN_1804eaee0(longlong *param_1,undefined8 *param_2,char param_3)

{
  ushort uVar1;
  uint uVar2;
  float *pfVar3;
  longlong *plVar4;
  byte bVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  __uint64 _Var11;
  void *pvVar12;
  ulonglong uVar13;
  longlong lVar14;
  void *_Memory;
  ulonglong uVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *plVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar27;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar28;
  undefined1 local_f0 [24];
  undefined1 local_d8 [24];
  undefined1 local_c0 [24];
  undefined1 local_a8 [24];
  undefined1 local_90 [24];
  float *local_78;
  undefined8 *local_70;
  longlong local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  uVar1 = *(ushort *)((longlong)param_2 + 2);
  uVar2 = *(uint *)((longlong)param_2 + 4);
  uVar15 = (ulonglong)(uVar2 >> 0x10 & 0xff);
  uVar22 = ((((ulonglong)(uVar2 >> 8 & 0xff) ^
             ((((ulonglong)(uVar1 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
              (ulonglong)(uVar1 >> 8)) * 0x100000001b3 ^ (ulonglong)(uVar2 & 0xff)) * 0x100000001b3)
             * 0x100000001b3 ^ uVar15) * 0x100000001b3 ^ (ulonglong)(uVar2 >> 0x18)) *
           0x8a97b0004e7feab;
  lVar8 = *param_1;
  local_60 = (undefined8 *)param_1[3];
  uVar21 = (ulonglong)(uVar1 & 0xff00) |
           (ulonglong)((uVar2 & 0xff) << 0x10) |
           (ulonglong)((uVar2 >> 8) << 0x18) | uVar15 << 0x20 | (ulonglong)(uVar2 >> 0x18) << 0x28 |
           (ulonglong)(uVar1 & 0xff);
  uVar15 = *(ulonglong *)(lVar8 + 0x30) & uVar22;
  lVar14 = *(longlong *)(*(longlong *)(lVar8 + 0x18) + 8 + uVar15 * 0x10);
  if (lVar14 != *(longlong *)(lVar8 + 8)) {
    if (uVar21 != *(ulonglong *)(lVar14 + 0x10)) {
      do {
        if (lVar14 == *(longlong *)(*(longlong *)(lVar8 + 0x18) + uVar15 * 0x10))
        goto LAB_1804eb00d;
        lVar14 = *(longlong *)(lVar14 + 8);
      } while (uVar21 != *(ulonglong *)(lVar14 + 0x10));
    }
    if (lVar14 != *(longlong *)(lVar8 + 8)) {
      return *(undefined8 **)(lVar14 + 0x18);
    }
  }
LAB_1804eb00d:
  uVar7 = _Query_perf_frequency();
  uVar15 = _Query_perf_counter();
  if (uVar7 == 10000000) {
    lVar8 = uVar15 * 100;
  }
  else if (uVar7 == 24000000) {
    lVar8 = (((longlong)uVar15 % 24000000) * 1000000000) / 24000000 +
            ((longlong)uVar15 / 24000000) * 1000000000;
  }
  else {
    if ((uVar15 | uVar7) >> 0x20 == 0) {
      uVar13 = (uVar15 & 0xffffffff) / (uVar7 & 0xffffffff);
      uVar15 = (uVar15 & 0xffffffff) % (uVar7 & 0xffffffff);
    }
    else {
      uVar13 = (longlong)uVar15 / (longlong)uVar7;
      uVar15 = (longlong)uVar15 % (longlong)uVar7;
    }
    uVar15 = uVar15 * 1000000000;
    if ((uVar7 | uVar15) >> 0x20 == 0) {
      uVar15 = (uVar15 & 0xffffffff) / (uVar7 & 0xffffffff);
    }
    else {
      uVar15 = (longlong)uVar15 / (longlong)uVar7;
    }
    lVar8 = uVar15 + uVar13 * 1000000000;
  }
  lVar8 = lVar8 / 1000000;
  if (999 < (ulonglong)(lVar8 - *(longlong *)param_1[1])) {
    *(longlong *)param_1[1] = lVar8;
    *(undefined4 *)param_1[2] = 0;
  }
  if ((param_3 == '\0') || ((ulonglong)local_60[0x2fc43] <= *(ulonglong *)(*param_1 + 0x10))) {
    return (undefined8 *)0x0;
  }
  uVar2 = *(uint *)param_1[2];
  if (0x1f < uVar2) {
    return (undefined8 *)0x0;
  }
  *(uint *)param_1[2] = uVar2 + 1;
  puVar9 = (undefined8 *)operator_new(0xe50);
  memset(puVar9 + 3,0,0xe38);
  *(undefined4 *)(puVar9 + 0x104) = 0x578;
  puVar9[0x105] = 0;
  puVar9[0x106] = 0;
  puVar9[0x107] = 0;
  puVar9[0x108] = 0;
  *(undefined4 *)((longlong)puVar9 + 0x847) = 0;
  memset(puVar9 + 0x10a,0,0x5f4);
  *puVar9 = local_60[0x2fc3c];
  uVar10 = param_2[1];
  puVar9[1] = *param_2;
  puVar9[2] = uVar10;
  puVar9[0x107] = lVar8;
  puVar9[0x106] = lVar8;
  local_50 = puVar9;
  iVar6 = RAND_bytes(puVar9 + 0x108,8);
  local_58 = puVar9;
  if (iVar6 != 1) {
    FUN_1800a3ca0(local_f0,"DTLS association entropy failed");
    local_50 = local_58;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_f0,(ThrowInfo *)&DAT_180553fe0);
  }
  local_50 = puVar9;
  lVar8 = SSL_new(*(undefined8 *)param_1[4]);
  plVar19 = puVar9 + 0x105;
  *plVar19 = lVar8;
  if (lVar8 == 0) {
    FUN_1800a3ca0(local_d8,"DTLS session allocation failed");
    local_50 = puVar9;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_d8,(ThrowInfo *)&DAT_180553fe0);
  }
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x3c) < DAT_18073a4d8) && (FUN_1804eec14(&DAT_18073a4d8), DAT_18073a4d8 == -1)) {
    DAT_18073a4d0 = FUN_1804ec2c0();
    _Init_thread_footer(&DAT_18073a4d8);
    puVar9 = local_58;
  }
  local_50 = puVar9;
  lVar8 = BIO_new(DAT_18073a4d0);
  puVar9 = local_58;
  if (lVar8 == 0) {
    FUN_1800a3ca0(local_c0,"DTLS datagram allocation failed");
    local_50 = local_58;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c0,(ThrowInfo *)&DAT_180553fe0);
  }
  local_50 = local_58;
  BIO_set_data(lVar8,local_58);
  local_50 = puVar9;
  SSL_set_bio(*plVar19,lVar8,lVar8);
  local_50 = puVar9;
  SSL_ctrl(*plVar19,0x11,0x578);
  if (*(char *)(local_60 + 0x2fc3d) == '\x01') {
    local_50 = local_58;
    SSL_set_accept_state();
  }
  else {
    local_50 = local_58;
    SSL_set_connect_state(*plVar19);
    puVar9 = local_58;
    if (local_60[0x2fc40] == 0) goto LAB_1804eb9f6;
    local_50 = local_58;
    uVar10 = SSL_get0_param(*plVar19);
    local_50 = puVar9;
    X509_VERIFY_PARAM_set_hostflags(uVar10,4);
    puVar9 = local_60 + 0x2fc3e;
    puVar16 = puVar9;
    if (0xf < (ulonglong)local_60[0x2fc41]) {
      puVar16 = (undefined8 *)local_60[0x2fc3e];
    }
    local_50 = local_58;
    iVar6 = X509_VERIFY_PARAM_set1_ip_asc(uVar10,puVar16);
    if (iVar6 != 1) {
      if (0xf < (ulonglong)local_60[0x2fc41]) {
        puVar9 = (undefined8 *)local_60[0x2fc3e];
      }
      local_50 = local_58;
      iVar6 = SSL_set1_host(*plVar19,puVar9);
      if (iVar6 != 1) goto LAB_1804eba2e;
      local_50 = local_58;
      SSL_ctrl(*plVar19,0x37,0);
    }
  }
  puVar9 = local_58;
  pfVar3 = (float *)*param_1;
  plVar17 = *(longlong **)
             (*(longlong *)(pfVar3 + 6) + 8 + (*(ulonglong *)(pfVar3 + 0xc) & uVar22) * 0x10);
  plVar18 = *(longlong **)(pfVar3 + 2);
  if (plVar17 != *(longlong **)(pfVar3 + 2)) {
    if (uVar21 != plVar17[2]) {
      do {
        plVar18 = plVar17;
        if (plVar17 ==
            *(longlong **)
             (*(longlong *)(pfVar3 + 6) + (*(ulonglong *)(pfVar3 + 0xc) & uVar22) * 0x10))
        goto LAB_1804eb353;
        plVar17 = (longlong *)plVar17[1];
      } while (uVar21 != plVar17[2]);
    }
    SSL_free(*plVar19);
    puVar9 = local_58;
    free(local_58);
    return puVar9;
  }
LAB_1804eb353:
  if (*(longlong *)(pfVar3 + 4) == 0x7ffffffffffffff) {
    local_50 = local_58;
    std::_Xlength_error("unordered_map/set too long");
LAB_1804eb9f6:
    FUN_1800a3ca0(local_a8,"DTLS server identity missing");
    local_50 = local_58;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_a8,(ThrowInfo *)&DAT_180553fe0);
  }
  local_78 = pfVar3 + 2;
  local_50 = local_58;
  local_70 = (undefined8 *)operator_new(0x20);
  local_70[2] = uVar21;
  local_70[3] = puVar9;
  uVar15 = *(longlong *)(pfVar3 + 4) + 1;
  if ((longlong)uVar15 < 0) {
    fVar23 = (float)uVar15;
    fVar24 = *pfVar3;
    uVar15 = *(ulonglong *)(pfVar3 + 0xe);
    if ((longlong)uVar15 < 0) goto LAB_1804eb3a9;
LAB_1804eb3e5:
    fVar28 = (float)(longlong)uVar15;
  }
  else {
    fVar23 = (float)(longlong)uVar15;
    fVar24 = *pfVar3;
    uVar15 = *(ulonglong *)(pfVar3 + 0xe);
    if (-1 < (longlong)uVar15) goto LAB_1804eb3e5;
LAB_1804eb3a9:
    fVar28 = (float)uVar15;
  }
  local_60 = local_70;
  if (fVar23 / fVar28 <= fVar24) goto LAB_1804eb7c2;
  fVar24 = ceilf(fVar23 / fVar24);
  uVar7 = (longlong)(fVar24 - DAT_1804fb7e8) & (longlong)fVar24 >> 0x3f | (longlong)fVar24;
  uVar21 = 8;
  if (8 < uVar7) {
    uVar21 = uVar7;
  }
  uVar7 = uVar15;
  if (uVar15 < uVar21) {
    uVar7 = uVar15 * 8;
    if (uVar7 < uVar21 || uVar7 - uVar21 == 0) {
      uVar7 = uVar21;
    }
    if (0x1ff < uVar15) {
      uVar7 = uVar21;
    }
  }
  if (0x800000000000000 < uVar7) {
    std::_Xlength_error("invalid hash bucket count");
LAB_1804eba2e:
    FUN_1800a3ca0(local_90,"DTLS hostname invalid");
    local_50 = local_58;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_90,(ThrowInfo *)&DAT_180553fe0);
  }
  uVar15 = uVar7 - 1 | 1;
  lVar8 = 0x3f;
  if (uVar15 != 0) {
    for (; uVar15 >> lVar8 == 0; lVar8 = lVar8 + -1) {
    }
  }
  bVar5 = (char)lVar8 + 1;
  local_68 = 1L << (bVar5 & 0x3f);
  uVar15 = 2L << (bVar5 & 0x3f);
  plVar19 = *(longlong **)(pfVar3 + 2);
  plVar17 = *(longlong **)(pfVar3 + 6);
  plVar18 = *(longlong **)(pfVar3 + 8);
  uVar27 = (undefined4)((ulonglong)plVar19 >> 0x20);
  if ((ulonglong)((longlong)plVar18 - (longlong)plVar17 >> 3) < uVar15) {
    _Var11 = 0x10L << (bVar5 & 0x3f);
    if (uVar7 - 1 < 0x80) {
      plVar17 = (longlong *)operator_new(_Var11);
    }
    else {
      pvVar12 = operator_new(_Var11 + 0x27);
      plVar17 = (longlong *)((longlong)pvVar12 + 0x27U & 0xffffffffffffffe0);
      plVar17[-1] = (longlong)pvVar12;
    }
    pvVar12 = *(void **)(pfVar3 + 6);
    if (*(void **)(pfVar3 + 10) != pvVar12) {
      _Memory = pvVar12;
      if ((0xfff < (ulonglong)((longlong)*(void **)(pfVar3 + 10) - (longlong)pvVar12)) &&
         (_Memory = *(void **)((longlong)pvVar12 + -8),
         0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    *(longlong **)(pfVar3 + 6) = plVar17;
    plVar18 = plVar17 + uVar15;
    *(longlong **)(pfVar3 + 8) = plVar18;
    *(longlong **)(pfVar3 + 10) = plVar18;
    uVar15 = (0x10L << (bVar5 & 0x3f)) - 8;
    if (0x17 < uVar15) {
      uVar15 = (uVar15 >> 3) + 1;
      uVar21 = uVar15 & 0xfffffffffffffffc;
      auVar25._8_4_ = (int)plVar19;
      auVar25._0_8_ = plVar19;
      auVar25._12_4_ = uVar27;
      uVar7 = 0;
      do {
        *(undefined1 (*) [16])(plVar17 + uVar7) = auVar25;
        *(undefined1 (*) [16])(plVar17 + uVar7 + 2) = auVar25;
        uVar7 = uVar7 + 4;
      } while (uVar21 != uVar7);
      plVar17 = plVar17 + uVar21;
      if (uVar15 == uVar21) goto LAB_1804eb604;
    }
    do {
      *plVar17 = (longlong)plVar19;
      plVar17 = plVar17 + 1;
    } while (plVar17 != plVar18);
  }
  else if (plVar17 != plVar18) {
    uVar15 = ((longlong)plVar18 - (longlong)plVar17) - 8;
    if (0x17 < uVar15) {
      uVar15 = (uVar15 >> 3) + 1;
      uVar21 = uVar15 & 0xfffffffffffffffc;
      auVar26._8_4_ = (int)plVar19;
      auVar26._0_8_ = plVar19;
      auVar26._12_4_ = uVar27;
      uVar7 = 0;
      do {
        *(undefined1 (*) [16])(plVar17 + uVar7) = auVar26;
        *(undefined1 (*) [16])(plVar17 + uVar7 + 2) = auVar26;
        uVar7 = uVar7 + 4;
      } while (uVar21 != uVar7);
      plVar17 = plVar17 + uVar21;
      if (uVar15 == uVar21) goto LAB_1804eb604;
    }
    do {
      *plVar17 = (longlong)plVar19;
      plVar17 = plVar17 + 1;
    } while (plVar17 != plVar18);
  }
LAB_1804eb604:
  uVar15 = local_68 - 1;
  *(ulonglong *)(pfVar3 + 0xc) = uVar15;
  *(longlong *)(pfVar3 + 0xe) = local_68;
  plVar18 = *(longlong **)(pfVar3 + 2);
  plVar17 = (longlong *)*plVar18;
  if (plVar17 != plVar19) {
    do {
      plVar18 = (longlong *)*plVar17;
      uVar15 = ((ulonglong)*(byte *)((longlong)plVar17 + 0x17) ^
               ((ulonglong)*(byte *)((longlong)plVar17 + 0x16) ^
               ((ulonglong)*(byte *)((longlong)plVar17 + 0x15) ^
               ((ulonglong)*(byte *)((longlong)plVar17 + 0x14) ^
               ((ulonglong)*(byte *)((longlong)plVar17 + 0x13) ^
               ((ulonglong)*(byte *)((longlong)plVar17 + 0x12) ^
               ((ulonglong)*(byte *)((longlong)plVar17 + 0x11) ^
               ((ulonglong)*(byte *)(plVar17 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3) *
               0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3) *
               0x100000001b3) * 0x100000001b3 & *(ulonglong *)(pfVar3 + 0xc);
      lVar14 = *(longlong *)(pfVar3 + 6);
      lVar8 = uVar15 * 2 + 1;
      plVar4 = *(longlong **)(lVar14 + uVar15 * 0x10);
      if (plVar4 == plVar19) {
        *(longlong **)(lVar14 + uVar15 * 0x10) = plVar17;
LAB_1804eb630:
        *(longlong **)(lVar14 + lVar8 * 8) = plVar17;
      }
      else {
        plVar20 = *(longlong **)(lVar14 + lVar8 * 8);
        if (plVar17[2] == plVar20[2]) {
          plVar20 = (longlong *)*plVar20;
          if (plVar20 != plVar17) {
            plVar4 = (longlong *)plVar17[1];
            *plVar4 = (longlong)plVar18;
            puVar9 = (undefined8 *)plVar18[1];
            *puVar9 = plVar20;
            puVar16 = (undefined8 *)plVar20[1];
            *puVar16 = plVar17;
            plVar20[1] = (longlong)puVar9;
            plVar18[1] = (longlong)plVar4;
            plVar17[1] = (longlong)puVar16;
          }
          goto LAB_1804eb630;
        }
        do {
          if (plVar4 == plVar20) {
            plVar4 = (longlong *)plVar17[1];
            *plVar4 = (longlong)plVar18;
            puVar9 = (undefined8 *)plVar18[1];
            *puVar9 = plVar20;
            puVar16 = (undefined8 *)plVar20[1];
            *puVar16 = plVar17;
            plVar20[1] = (longlong)puVar9;
            plVar18[1] = (longlong)plVar4;
            plVar17[1] = (longlong)puVar16;
            *(longlong **)(lVar14 + uVar15 * 0x10) = plVar17;
            goto LAB_1804eb634;
          }
          plVar20 = (longlong *)plVar20[1];
        } while (plVar17[2] != plVar20[2]);
        lVar8 = *plVar20;
        plVar4 = (longlong *)plVar17[1];
        *plVar4 = (longlong)plVar18;
        plVar20 = (longlong *)plVar18[1];
        *plVar20 = lVar8;
        puVar9 = *(undefined8 **)(lVar8 + 8);
        *puVar9 = plVar17;
        *(longlong **)(lVar8 + 8) = plVar20;
        plVar18[1] = (longlong)plVar4;
        plVar17[1] = (longlong)puVar9;
      }
LAB_1804eb634:
      plVar17 = plVar18;
    } while (plVar18 != plVar19);
    plVar18 = *(longlong **)(pfVar3 + 2);
    uVar15 = *(ulonglong *)(pfVar3 + 0xc);
  }
  plVar19 = *(longlong **)(*(longlong *)(pfVar3 + 6) + 8 + (uVar15 & uVar22) * 0x10);
  if (plVar19 != plVar18) {
    if (local_60[2] != plVar19[2]) {
      plVar18 = plVar19;
      do {
        if (plVar18 == *(longlong **)(*(longlong *)(pfVar3 + 6) + (uVar15 & uVar22) * 0x10))
        goto LAB_1804eb7c2;
        plVar19 = (longlong *)plVar18[1];
        plVar18 = plVar19;
      } while (local_60[2] != plVar19[2]);
    }
    plVar18 = (longlong *)*plVar19;
  }
LAB_1804eb7c2:
  puVar9 = (undefined8 *)plVar18[1];
  *(longlong *)(pfVar3 + 4) = *(longlong *)(pfVar3 + 4) + 1;
  *local_60 = plVar18;
  local_60[1] = puVar9;
  *puVar9 = local_60;
  plVar18[1] = (longlong)local_60;
  lVar14 = *(longlong *)(pfVar3 + 6);
  uVar22 = uVar22 & *(ulonglong *)(pfVar3 + 0xc);
  lVar8 = uVar22 * 2 + 1;
  plVar19 = *(longlong **)(lVar14 + uVar22 * 0x10);
  if (plVar19 == *(longlong **)(pfVar3 + 2)) {
    *(undefined8 **)(lVar14 + uVar22 * 0x10) = local_60;
    *(undefined8 **)(lVar14 + lVar8 * 8) = local_60;
    return local_58;
  }
  if (plVar19 == plVar18) {
    *(undefined8 **)(lVar14 + uVar22 * 0x10) = local_60;
    return local_58;
  }
  if (*(undefined8 **)(lVar14 + lVar8 * 8) == puVar9) {
    *(undefined8 **)(lVar14 + lVar8 * 8) = local_60;
    return local_58;
  }
  return local_58;
}

