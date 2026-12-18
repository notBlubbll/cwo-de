=== FUN_180205cc0 @ 180205cc0  (size 4168) === (GhidraScript)

/* WARNING: Type propagation algorithm not settling */

void FUN_180205cc0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [12];
  undefined8 uVar8;
  bool bVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 (*pauVar13) [32];
  int extraout_var;
  int extraout_var_00;
  int extraout_var_01;
  ulonglong uVar14;
  void *pvVar15;
  undefined8 *******pppppppuVar16;
  int extraout_var_02;
  undefined1 (*pauVar17) [16];
  undefined1 *puVar18;
  basic_ostream<char,std::char_traits<char>_> *pbVar19;
  undefined8 *puVar20;
  undefined1 auVar21 [8];
  longlong lVar22;
  undefined1 auVar23 [8];
  ulonglong uVar24;
  undefined1 (*pauVar25) [32];
  ulonglong uVar26;
  longlong lVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [64];
  undefined8 in_stack_fffffffffffffc28;
  int iStack_3cc;
  undefined1 local_3c8 [8];
  undefined **ppuStack_3c0;
  undefined8 uStack_3b8;
  ulonglong uStack_3b0;
  undefined1 local_3a8 [32];
  undefined1 local_388 [32];
  undefined1 local_368 [32];
  undefined1 local_348 [32];
  undefined1 local_328 [32];
  undefined1 local_308 [32];
  undefined1 local_2e8 [32];
  void *local_178 [3];
  ulonglong local_160;
  undefined8 *******local_158 [2];
  longlong local_148;
  ulonglong local_140;
  undefined1 local_138 [16];
  basic_ostream<char,std::char_traits<char>_> *local_128;
  undefined8 local_120;
  undefined8 local_118;
  ulonglong local_110;
  undefined1 (*local_108 [2]) [16];
  ulonglong local_f8;
  ulonglong local_f0;
  undefined1 local_e8 [16];
  undefined8 *local_d8;
  undefined1 local_c8 [16];
  undefined1 local_b8 [32];
  undefined1 local_98 [16];
  ulonglong uStack_88;
  ulonglong uStack_80;
  int local_70 [2];
  undefined **local_68;
  undefined8 local_60;

  local_60 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0x9c0) == 0) {
    return;
  }
  param_1 = param_1 + 0x9b0;
  local_70[0] = 0;
  local_68 = &PTR_vftable_1804e8ea0;
  FUN_18011eea0(param_1,local_70);
  if (local_70[0] != 0) {
    return;
  }
  local_b8._0_24_ = ZEXT1224(ZEXT812(0));
  local_b8._24_8_ = 0xf;
  lVar27 = 0;
  do {
    auVar5 = local_b8;
    bVar3 = *(byte *)(param_2 + lVar27);
    uVar8 = local_b8._16_8_;
    if ((ulonglong)local_b8._16_8_ < (ulonglong)local_b8._24_8_) {
      local_b8._16_8_ = local_b8._16_8_ + 1;
      auVar6 = local_b8;
      puVar18 = local_b8;
      if (0xf < (ulonglong)local_b8._24_8_) {
        local_b8._0_8_ = auVar5._0_8_;
        puVar18 = (undefined1 *)local_b8._0_8_;
      }
      local_b8 = auVar6;
      puVar18[uVar8] = "0123456789abcdef"[bVar3 >> 4];
      puVar18[uVar8 + 1] = 0;
    }
    else {
      FUN_1800a7160(local_b8,1);
    }
    auVar5 = local_b8;
    uVar8 = local_b8._16_8_;
    if ((ulonglong)local_b8._16_8_ < (ulonglong)local_b8._24_8_) {
      local_b8._16_8_ = local_b8._16_8_ + 1;
      auVar6 = local_b8;
      puVar18 = local_b8;
      if (0xf < (ulonglong)local_b8._24_8_) {
        local_b8._0_8_ = auVar5._0_8_;
        puVar18 = (undefined1 *)local_b8._0_8_;
      }
      local_b8 = auVar6;
      puVar18[uVar8] = "0123456789abcdef"[bVar3 & 0xf];
      puVar18[uVar8 + 1] = 0;
    }
    else {
      FUN_1800a7160(local_b8,1);
    }
    auVar5 = local_b8;
    uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffc28 >> 0x20);
    lVar27 = lVar27 + 1;
  } while (lVar27 != 0x20);
  uVar8 = local_b8._16_8_;
  if ((ulonglong)(local_b8._24_8_ - local_b8._16_8_) < 10) {
    uVar12 = 0;
    pauVar13 = (undefined1 (*) [32])FUN_1800a7d50(local_b8,10);
  }
  else {
    local_b8._16_8_ = local_b8._16_8_ + 10;
    auVar6 = local_b8;
    pauVar13 = &local_b8;
    pauVar25 = pauVar13;
    if (0xf < (ulonglong)local_b8._24_8_) {
      local_b8._0_8_ = auVar5._0_8_;
      pauVar25 = (undefined1 (*) [32])local_b8._0_8_;
    }
    local_b8 = auVar6;
    *(undefined8 *)(*pauVar25 + uVar8) = 0x6974617272616e2e;
    *(undefined2 *)(*pauVar25 + uVar8 + 8) = 0x6576;
    (*pauVar25)[uVar8 + 10] = 0;
  }
  _local_98 = *pauVar13;
  *(undefined8 *)(*pauVar13 + 0x10) = 0;
  *(undefined8 *)(*pauVar13 + 0x18) = 0xf;
  (*pauVar13)[0] = 0;
  if (uStack_80 < 0x10) {
    local_108[0] = &local_98;
  }
  else {
    local_108[0] = (undefined1 (*) [16])local_98._0_8_;
  }
  local_108[1] = (undefined1 (*) [16])uStack_88;
  uVar10 = FUN_1804d78a0();
  FUN_180120cf0(local_3c8,uVar10,local_108);
  FUN_18011cf20((undefined1 (*) [16])local_108,param_1,local_3c8);
  if (7 < uStack_3b0) {
    auVar21 = local_3c8;
    if ((0xfff < uStack_3b0 * 2 + 2) &&
       (auVar21 = *(undefined1 (*) [8])((longlong)local_3c8 + -8),
       0x1f < (ulonglong)((longlong)local_3c8 + (-8 - (longlong)auVar21)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free((void *)auVar21);
  }
  uStack_3b8 = 0;
  uStack_3b0 = 7;
  auVar5._30_2_ = 0;
  auVar5._0_30_ = stack0xfffffffffffffc3a;
  _local_3c8 = auVar5 << 0x10;
  if (0xf < uStack_80) {
    pvVar15 = (void *)local_98._0_8_;
    if ((0xfff < uStack_80 + 1) &&
       (pvVar15 = *(void **)(local_98._0_8_ + -8),
       0x1f < (ulonglong)(local_98._0_8_ + (-8 - (longlong)pvVar15)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar15);
  }
  uStack_88 = 0;
  uStack_80 = 0xf;
  auVar6[0x1f] = 0;
  auVar6._0_31_ = stack0xffffffffffffff69;
  _local_98 = auVar6 << 8;
  if (0xf < (ulonglong)local_b8._24_8_) {
    pvVar15 = (void *)local_b8._0_8_;
    if ((0xfff < local_b8._24_8_ + 1) &&
       (pvVar15 = *(void **)(local_b8._0_8_ + -8),
       0x1f < (ulonglong)(local_b8._0_8_ + (-8 - (longlong)pvVar15)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar15);
  }
  _local_98 = ZEXT1232(ZEXT812(0));
  pauVar17 = (undefined1 (*) [16])local_108;
  if (7 < local_f0) {
    pauVar17 = local_108[0];
  }
  if (0x7ffffffffffffffe < local_f8) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (local_f8 < 8) {
    local_98._12_4_ = 0;
    local_98._0_12_ = ZEXT812(0);
    uStack_88 = local_f8;
    uStack_80 = 7;
    local_98 = *pauVar17;
  }
  else {
    uVar24 = local_f8 | 7;
    if (0x7ffffffffffffffe < uVar24) {
LAB_180206d1f:
                    /* WARNING: Subroutine does not return */
      FUN_1800a56e0();
    }
    uVar14 = 10;
    if (10 < uVar24) {
      uVar14 = uVar24;
    }
    if (uVar24 < 0x7ff) {
      pvVar15 = (void *)FUN_1804d5294(uVar14 * 2 + 2);
    }
    else {
      if (0x7fffffffffffffeb < uVar24) goto LAB_180206d1f;
      lVar27 = FUN_1804d5294(uVar14 * 2 + 0x29);
      pvVar15 = (void *)(lVar27 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)((longlong)pvVar15 - 8) = lVar27;
    }
    local_98._0_8_ = pvVar15;
    uStack_88 = local_f8;
    uStack_80 = uVar14;
    memcpy(pvVar15,pauVar17,local_f8 * 2 + 2);
  }
  FUN_18011d770(local_98,&DAT_18051c862);
  puVar18 = local_98;
  if (7 < uStack_80) {
    puVar18 = (undefined1 *)local_98._0_8_;
  }
  FUN_180121210(local_3c8,puVar18,0x30,0x40,CONCAT44(uVar12,1));
  std::basic_ostream<char,std::char_traits<char>_>::write
            ((basic_ostream<char,std::char_traits<char>_> *)local_3c8,(char *)(param_2 + 0x24),
             (ulonglong)*(uint *)(param_2 + 0x20));
  lVar27 = FUN_1800a7540((basic_streambuf<char,std::char_traits<char>_> *)&ppuStack_3c0);
  if (lVar27 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_3c8 + *(int *)((longlong)local_3c8 + 4)),
               *(uint *)((longlong)&uStack_3b8 + (longlong)*(int *)((longlong)local_3c8 + 4)) | 2,
               false);
  }
  bVar9 = std::ios_base::fail((ios_base *)(local_3c8 + *(int *)((longlong)local_3c8 + 4)));
  if (bVar9) {
    if (uStack_80 < 8) {
      puVar18 = local_98;
    }
    else {
      puVar18 = (undefined1 *)local_98._0_8_;
    }
    FUN_1804d7c1c(puVar18);
    local_68 = &PTR_vftable_1804e8ea0;
    local_70[0] = extraout_var;
    *(undefined ***)(local_3c8 + *(int *)((longlong)local_3c8 + 4)) =
         std::basic_ofstream<char,std::char_traits<char>_>::vftable;
    *(int *)((longlong)&iStack_3cc + (longlong)*(int *)((longlong)local_3c8 + 4)) =
         *(int *)((longlong)local_3c8 + 4) + -0xa8;
    ppuStack_3c0 = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
    if ((local_348._8_8_ != 0) && (*(undefined1 **)local_3a8._0_8_ == local_368 + 0x18)) {
      *(undefined8 *)local_3a8._0_8_ = local_348._16_8_;
      *(undefined8 *)local_388._0_8_ = local_348._16_8_;
      *(int *)local_388._24_8_ = local_348._24_4_ - local_348._16_4_;
    }
    if (local_348[4] == '\x01') {
      FUN_1800a7540((basic_streambuf<char,std::char_traits<char>_> *)&ppuStack_3c0);
    }
    std::basic_streambuf<char,std::char_traits<char>_>::
    ~basic_streambuf<char,std::char_traits<char>_>
              ((basic_streambuf<char,std::char_traits<char>_> *)&ppuStack_3c0);
    std::ios_base::~ios_base((ios_base *)(local_328 + 8));
    goto joined_r0x000180206c63;
  }
  *(undefined ***)(local_3c8 + *(int *)((longlong)local_3c8 + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_3cc + (longlong)*(int *)((longlong)local_3c8 + 4)) =
       *(int *)((longlong)local_3c8 + 4) + -0xa8;
  ppuStack_3c0 = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  if ((local_348._8_8_ != 0) && (*(undefined1 **)local_3a8._0_8_ == local_368 + 0x18)) {
    *(undefined8 *)local_3a8._0_8_ = local_348._16_8_;
    *(undefined8 *)local_388._0_8_ = local_348._16_8_;
    *(int *)local_388._24_8_ = local_348._24_4_ - local_348._16_4_;
  }
  if (local_348[4] == '\x01') {
    FUN_1800a7540((basic_streambuf<char,std::char_traits<char>_> *)&ppuStack_3c0);
  }
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            ((basic_streambuf<char,std::char_traits<char>_> *)&ppuStack_3c0);
  std::ios_base::~ios_base((ios_base *)(local_328 + 8));
  if (local_f0 < 8) {
    pauVar17 = (undefined1 (*) [16])local_108;
    if (uStack_80 < 8) goto LAB_1802062b0;
LAB_1802063dd:
    puVar18 = (undefined1 *)local_98._0_8_;
  }
  else {
    pauVar17 = local_108[0];
    if (7 < uStack_80) goto LAB_1802063dd;
LAB_1802062b0:
    puVar18 = local_98;
  }
  local_70[0] = FUN_1804d7e44(puVar18,pauVar17);
  local_68 = &PTR_vftable_1804e8ea0;
  if (local_70[0] != 0) {
    pauVar17 = (undefined1 (*) [16])local_108;
    if (7 < local_f0) {
      pauVar17 = local_108[0];
    }
    FUN_1804d7c1c(pauVar17);
    local_68 = &PTR_vftable_1804e8ea0;
    pauVar17 = (undefined1 (*) [16])local_108;
    if (7 < local_f0) {
      pauVar17 = local_108[0];
    }
    if (uStack_80 < 8) {
      puVar18 = local_98;
    }
    else {
      puVar18 = (undefined1 *)local_98._0_8_;
    }
    local_70[0] = extraout_var_00;
    local_70[0] = FUN_1804d7e44(puVar18,pauVar17);
    local_68 = &PTR_vftable_1804e8ea0;
    if (local_70[0] != 0) {
      if (uStack_80 < 8) {
        puVar18 = local_98;
      }
      else {
        puVar18 = (undefined1 *)local_98._0_8_;
      }
      FUN_1804d7c1c(puVar18);
      local_70[0] = extraout_var_01;
    }
  }
  local_68 = &PTR_vftable_1804e8ea0;
  local_e8._0_12_ = ZEXT812(0);
  local_e8._12_4_ = 0;
  auVar29 = ZEXT1664(local_e8);
  local_d8 = (undefined8 *)0x0;
  local_c8 = local_e8;
  iVar11 = FUN_180202800(local_c8,param_1,0);
  local_138 = auVar29._0_16_;
  auVar28 = local_c8;
LAB_180206521:
  local_70[0] = iVar11;
  local_c8 = auVar28;
  local_68 = &PTR_vftable_1804e8ea0;
  auVar28 = auVar29._0_16_;
  if (local_70[0] == 0) {
    if (local_c8._0_8_ == local_138._0_8_) goto LAB_180206b4f;
    local_b8 = ZEXT1232(ZEXT812(0));
    if (*(ulonglong *)(local_c8._0_8_ + 0x38) < 8) {
      pauVar17 = (undefined1 (*) [16])(local_c8._0_8_ + 0x20);
    }
    else {
      pauVar17 = *(undefined1 (**) [16])(local_c8._0_8_ + 0x20);
    }
    uVar24 = *(ulonglong *)(local_c8._0_8_ + 0x30);
    if (0x7ffffffffffffffe < uVar24) {
                    /* WARNING: Subroutine does not return */
      FUN_1800a72f0();
    }
    if (uVar24 < 8) {
      local_b8._12_4_ = 0;
      local_b8._0_12_ = ZEXT812(0);
      local_b8._16_8_ = uVar24;
      local_b8._24_8_ = 7;
      local_b8._0_16_ = *pauVar17;
    }
    else {
      uVar14 = uVar24 | 7;
      if (0x7ffffffffffffffe < uVar14) {
LAB_180206cd9:
                    /* WARNING: Subroutine does not return */
        FUN_1800a56e0();
      }
      uVar26 = 10;
      if (10 < uVar14) {
        uVar26 = uVar14;
      }
      if (uVar14 < 0x7ff) {
        auVar29 = ZEXT1664(auVar28);
        pvVar15 = (void *)FUN_1804d5294(uVar26 * 2 + 2);
      }
      else {
        if (0x7fffffffffffffeb < uVar14) goto LAB_180206cd9;
        auVar29 = ZEXT1664(auVar28);
        lVar27 = FUN_1804d5294(uVar26 * 2 + 0x29);
        pvVar15 = (void *)(lVar27 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)pvVar15 - 8) = lVar27;
      }
      local_b8._0_8_ = pvVar15;
      local_b8._16_8_ = uVar24;
      local_b8._24_8_ = uVar26;
      memcpy(pvVar15,pauVar17,uVar24 * 2 + 2);
      auVar28 = auVar29._0_16_;
    }
    auVar29 = ZEXT1664(auVar28);
    FUN_1802024d0(local_b8,(basic_ostream<char,std::char_traits<char>_> *)local_3c8);
    local_128 = (basic_ostream<char,std::char_traits<char>_> *)local_3c8;
    if (7 < uStack_3b0) {
      local_128 = (basic_ostream<char,std::char_traits<char>_> *)local_3c8;
    }
    local_120 = uStack_3b8;
    uVar12 = FUN_1804d78a0();
    FUN_18012ac80(local_158,uVar12,(basic_ostream<char,std::char_traits<char>_> *)&local_128,
                  local_178);
    if (7 < uStack_3b0) {
      auVar21 = local_3c8;
      if ((0xfff < uStack_3b0 * 2 + 2) &&
         (auVar21 = *(undefined1 (*) [8])((longlong)local_3c8 + -8),
         0x1f < (ulonglong)((longlong)local_3c8 + (-8 - (longlong)auVar21)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free((void *)auVar21);
    }
    ppuStack_3c0 = (undefined **)0xa;
    local_3c8 = (undefined1  [8])".narrative";
    uVar12 = FUN_1804d78a0();
    FUN_180120cf0((basic_ostream<char,std::char_traits<char>_> *)&local_128,uVar12,
                  (basic_ostream<char,std::char_traits<char>_> *)local_3c8);
    FUN_180202680(local_b8,local_178);
    local_3c8 = (undefined1  [8])&local_128;
    if (7 < local_110) {
      local_3c8 = (undefined1  [8])local_128;
    }
    ppuStack_3c0 = (undefined **)local_118;
    iVar11 = FUN_180203610(local_178,(basic_ostream<char,std::char_traits<char>_> *)local_3c8);
    if ((iVar11 == 0) && (local_148 == 0x40)) {
      pppppppuVar16 = local_158;
      if (0xf < local_140) {
        pppppppuVar16 = local_158[0];
      }
      local_3a8._0_12_ = ZEXT812(0);
      local_3a8._12_4_ = 0;
      local_2e8 = ZEXT1632(local_3a8._0_16_);
      local_308 = ZEXT1632(local_3a8._0_16_);
      local_328 = ZEXT1632(local_3a8._0_16_);
      local_348 = local_328;
      local_388 = local_328;
      _local_3c8 = ZEXT1632(local_3a8._0_16_);
      local_3a8._16_8_ = 0x101010101010101;
      local_3a8._24_2_ = 0x101;
      local_3a8._26_6_ = 0;
      auVar7._7_5_ = local_3a8._7_5_;
      auVar7._0_7_ = 0x1010000000000;
      local_368 = ZEXT1232(CONCAT75(auVar7._5_7_,0x101010100));
      uVar24 = 0;
      do {
        cVar4 = local_3c8[*(byte *)((longlong)pppppppuVar16 + uVar24)];
        if (cVar4 != '\x01') break;
        bVar9 = uVar24 < 0x3f;
        uVar24 = uVar24 + 1;
      } while (bVar9);
      if (7 < local_160) {
        pvVar15 = local_178[0];
        if ((0xfff < local_160 * 2 + 2) &&
           (pvVar15 = *(void **)((longlong)local_178[0] + -8),
           0x1f < (ulonglong)((longlong)local_178[0] + (-8 - (longlong)pvVar15)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        auVar29 = ZEXT1664(auVar29._0_16_);
        free(pvVar15);
      }
      if (7 < local_110) {
        pbVar19 = local_128;
        if ((0xfff < local_110 * 2 + 2) &&
           (pbVar19 = *(basic_ostream<char,std::char_traits<char>_> **)(local_128 + -8),
           (basic_ostream<char,std::char_traits<char>_> *)0x1f <
           local_128 + (-8 - (longlong)pbVar19))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        auVar29 = ZEXT1664(auVar29._0_16_);
        free(pbVar19);
      }
      auVar28 = auVar29._0_16_;
      if (cVar4 != '\0') {
        if ((*(uint *)(local_c8._0_8_ + 0x1c) & 0x20) == 0) {
          if (*(ulonglong *)(local_c8._0_8_ + 0x38) < 8) {
            puVar20 = (undefined8 *)(local_c8._0_8_ + 0x20);
          }
          else {
            puVar20 = *(undefined8 **)(local_c8._0_8_ + 0x20);
          }
          auVar29 = ZEXT1664(auVar28);
          local_70[0] = FUN_1804d7558(puVar20,(basic_ostream<char,std::char_traits<char>_> *)
                                              local_3c8,0x21,
                                      -(uint)((*(uint *)(local_c8._0_8_ + 0x1c) & 2) == 0) |
                                      *(uint *)(local_c8._0_8_ + 0x10));
          auVar28 = auVar29._0_16_;
          auVar21 = local_3c8;
          local_68 = &PTR_vftable_1804e8ea0;
          auVar23 = (undefined1  [8])0x8000000000000000;
          if (local_70[0] == 0) {
            auVar23 = local_3c8;
          }
          local_3c8 = auVar23;
          if (local_70[0] != 0) goto LAB_180206a20;
        }
        else {
          auVar21 = *(undefined1 (*) [8])local_c8._0_8_;
          local_3c8 = auVar21;
          local_70[0] = 0;
        }
        local_68 = &PTR_vftable_1804e8ea0;
        if ((undefined8 *)local_e8._8_8_ == local_d8) {
          auVar29 = ZEXT1664(auVar28);
          FUN_180203a40(local_e8,local_e8._8_8_,
                        (basic_ostream<char,std::char_traits<char>_> *)local_3c8,local_b8);
        }
        else {
          *(undefined1 (*) [8])local_e8._8_8_ = auVar21;
          auVar29 = ZEXT1664(auVar28);
          FUN_18011e740((undefined8 *)(local_e8._8_8_ + 8),local_b8);
          local_e8._8_8_ = local_e8._8_8_ + 0x28;
        }
      }
    }
    else {
      if (7 < local_160) {
        pvVar15 = local_178[0];
        if ((0xfff < local_160 * 2 + 2) &&
           (pvVar15 = *(void **)((longlong)local_178[0] + -8),
           0x1f < (ulonglong)((longlong)local_178[0] + (-8 - (longlong)pvVar15)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar15);
      }
      if (7 < local_110) {
        pbVar19 = local_128;
        if ((0xfff < local_110 * 2 + 2) &&
           (pbVar19 = *(basic_ostream<char,std::char_traits<char>_> **)(local_128 + -8),
           (basic_ostream<char,std::char_traits<char>_> *)0x1f <
           local_128 + (-8 - (longlong)pbVar19))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pbVar19);
      }
    }
LAB_180206a20:
    if (0xf < local_140) {
      pppppppuVar16 = local_158[0];
      if ((0xfff < local_140 + 1) &&
         (pppppppuVar16 = (undefined8 *******)local_158[0][-1],
         0x1f < (ulonglong)((longlong)local_158[0] + (-8 - (longlong)pppppppuVar16)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      auVar29 = ZEXT1664(auVar29._0_16_);
      free(pppppppuVar16);
    }
    if (7 < (ulonglong)local_b8._24_8_) {
      pvVar15 = (void *)local_b8._0_8_;
      if ((0xfff < local_b8._24_8_ * 2 + 2U) &&
         (pvVar15 = *(void **)(local_b8._0_8_ + -8),
         0x1f < (ulonglong)(local_b8._0_8_ + (-8 - (longlong)pvVar15)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      auVar29 = ZEXT1664(auVar29._0_16_);
      free(pvVar15);
    }
    uVar8 = local_c8._0_8_;
    do {
      auVar29 = ZEXT1664(auVar29._0_16_);
      iVar11 = FUN_1804d7880(*(undefined8 *)(uVar8 + 0x40),
                             (basic_ostream<char,std::char_traits<char>_> *)local_3c8);
      if (iVar11 != 0) {
        auVar28 = local_c8;
        if (iVar11 == 0x12) {
          uVar8 = local_c8._8_8_;
          auVar28 = auVar29._0_16_;
          iVar11 = 0;
          if ((longlong *)local_c8._8_8_ != (longlong *)0x0) {
            LOCK();
            plVar1 = (longlong *)(local_c8._8_8_ + 8);
            *(int *)plVar1 = (int)*plVar1 + -1;
            UNLOCK();
            if ((int)*plVar1 == 0) {
              puVar20 = *(undefined8 **)local_c8._8_8_;
              local_c8 = auVar28;
              (*(code *)*puVar20)(uVar8);
              LOCK();
              piVar2 = (int *)(uVar8 + 0xc);
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                (**(code **)(*(longlong *)uVar8 + 8))(uVar8);
              }
              auVar28 = local_c8;
              iVar11 = 0;
            }
          }
        }
        goto LAB_180206521;
      }
    } while ((local_3a8._12_2_ == 0x2e) &&
            ((local_3a8._14_2_ == 0 || ((local_3a8._14_2_ == 0x2e && (local_3a8._16_2_ == 0))))));
    FUN_1802032d0(uVar8,(basic_ostream<char,std::char_traits<char>_> *)local_3c8);
    auVar28 = local_c8;
    iVar11 = 0;
    goto LAB_180206521;
  }
LAB_180206b4f:
  uVar8 = local_138._8_8_;
  if ((longlong *)local_138._8_8_ != (longlong *)0x0) {
    LOCK();
    plVar1 = (longlong *)(local_138._8_8_ + 8);
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)*plVar1 == 0) {
      (*(code *)**(undefined8 **)local_138._8_8_)(local_138._8_8_);
      LOCK();
      piVar2 = (int *)(uVar8 + 0xc);
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
        (**(code **)(*(longlong *)uVar8 + 8))(uVar8);
      }
    }
  }
  uVar8 = local_c8._8_8_;
  if ((longlong *)local_c8._8_8_ != (longlong *)0x0) {
    LOCK();
    plVar1 = (longlong *)(local_c8._8_8_ + 8);
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)*plVar1 == 0) {
      (*(code *)**(undefined8 **)local_c8._8_8_)(local_c8._8_8_);
      LOCK();
      piVar2 = (int *)(uVar8 + 0xc);
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
        (**(code **)(*(longlong *)uVar8 + 8))(uVar8);
      }
    }
  }
  FUN_180204050(local_e8._0_8_,local_e8._8_8_,
                ((longlong)(local_e8._8_8_ - local_e8._0_8_) >> 3) * -0x3333333333333333);
  if (0x100 < (ulonglong)(((longlong)(local_e8._8_8_ - local_e8._0_8_) >> 3) * -0x3333333333333333))
  {
    uVar24 = 0x100;
    lVar27 = 8;
    do {
      if (*(ulonglong *)(local_e8._0_8_ + 0x18 + lVar27) < 8) {
        lVar22 = local_e8._0_8_ + lVar27;
      }
      else {
        lVar22 = *(longlong *)(local_e8._0_8_ + lVar27);
      }
      FUN_1804d7c1c(lVar22);
      local_68 = &PTR_vftable_1804e8ea0;
      uVar24 = uVar24 + 1;
      lVar27 = lVar27 + 0x28;
      local_70[0] = extraout_var_02;
    } while (uVar24 < (ulonglong)
                      (((longlong)(local_e8._8_8_ - local_e8._0_8_) >> 3) * -0x3333333333333333));
  }
  FUN_180205620(local_e8);
joined_r0x000180206c63:
  if (7 < uStack_80) {
    pvVar15 = (void *)local_98._0_8_;
    if ((0xfff < uStack_80 * 2 + 2) &&
       (pvVar15 = *(void **)(local_98._0_8_ + -8),
       0x1f < (ulonglong)(local_98._0_8_ + (-8 - (longlong)pvVar15)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar15);
  }
  if (7 < local_f0) {
    pauVar17 = local_108[0];
    if ((0xfff < local_f0 * 2 + 2) &&
       (pauVar17 = *(undefined1 (**) [16])(local_108[0][-1] + 8),
       0x1f < (ulonglong)((longlong)local_108[0] + (-8 - (longlong)pauVar17)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pauVar17);
  }
  return;
}

 (GhidraScript)
=== FUN_1801c5340 @ 1801c5340  (size 1749) === (GhidraScript)

ulonglong FUN_1801c5340(undefined8 *param_1,undefined1 (*param_2) [32],undefined8 param_3)

{
  char *pcVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined1 auVar7 [32];
  bool bVar8;
  char cVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined1 (*pauVar12) [32];
  longlong *plVar13;
  undefined1 (*pauVar14) [32];
  undefined1 auVar15 [8];
  undefined8 *******pppppppuVar16;
  void *pvVar17;
  undefined1 (*pauVar18) [32];
  undefined1 *puVar19;
  longlong *plVar20;
  longlong lVar21;
  undefined8 in_stack_fffffffffffffbd8;
  undefined4 uVar22;
  undefined1 local_418 [8];
  longlong lStack_410;
  undefined8 uStack_408;
  ulonglong uStack_400;
  undefined4 local_3f8;
  char local_3f4 [536];
  int iStack_1dc;
  longlong local_1d8 [2];
  undefined **local_1c8 [3];
  longlong *local_1b0;
  longlong *local_190;
  int *local_178;
  undefined1 local_158 [12];
  char local_14c;
  longlong local_148;
  longlong local_140;
  int local_138;
  ios_base local_128 [96];
  undefined1 local_c8 [16];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined2 local_a8;
  undefined6 uStack_a6;
  longlong local_a0;
  undefined8 local_98;
  ulonglong local_90;
  undefined8 ******local_88;
  longlong lStack_80;
  longlong lStack_78;
  ulonglong uStack_70;
  undefined1 local_68 [16];
  ulonglong uStack_58;
  ulonglong uStack_50;
  undefined8 local_48;

  local_48 = 0xfffffffffffffffe;
  _local_418 = ZEXT1232(ZEXT812(0));
  if (*param_2 != (undefined1  [32])0x0) {
    for (pauVar14 = (undefined1 (*) [32])*param_1; pauVar14 != (undefined1 (*) [32])param_1[1];
        pauVar14 = pauVar14 + 0x12) {
      if (*pauVar14 == *param_2) {
        lVar21 = param_1[0x13a];
        param_1[0x13a] = lVar21 + 1;
        *(longlong *)(pauVar14[0x11] + 0x18) = lVar21 + 1;
        uVar11 = FUN_180205900(pauVar14,param_3);
        return uVar11;
      }
    }
    if (param_1[0x138] != 0) {
      pauVar12 = (undefined1 (*) [32])param_1[4];
      pauVar14 = (undefined1 (*) [32])param_1[3];
      for (pauVar18 = pauVar14; pauVar18 != pauVar12; pauVar18 = pauVar18 + 1) {
        if (*pauVar18 == *param_2) {
          if (pauVar18 != pauVar12) goto LAB_1801c5425;
          break;
        }
      }
      local_b0 = param_3;
      if ((longlong)pauVar12 - (longlong)pauVar14 == 0x1000) {
        memmove(pauVar14,pauVar14 + 1,(longlong)pauVar12 - (longlong)(pauVar14 + 1));
        pauVar12 = (undefined1 (*) [32])(param_1[4] + -0x20);
        param_1[4] = pauVar12;
      }
      if (pauVar12 == (undefined1 (*) [32])param_1[5]) {
        FUN_180205770(param_1 + 3,pauVar12,param_2);
      }
      else {
        uVar3 = *(undefined8 *)(*param_2 + 8);
        uVar4 = *(undefined8 *)(*param_2 + 0x10);
        uVar5 = *(undefined8 *)(*param_2 + 0x18);
        *(undefined8 *)*pauVar12 = *(undefined8 *)*param_2;
        *(undefined8 *)(*pauVar12 + 8) = uVar3;
        *(undefined8 *)(*pauVar12 + 0x10) = uVar4;
        *(undefined8 *)(*pauVar12 + 0x18) = uVar5;
        param_1[4] = param_1[4] + 0x20;
      }
      local_68 = (undefined1  [16])0x0;
      uStack_58 = 0;
      uStack_50 = 0xf;
      lVar21 = 0;
      do {
        uVar11 = uStack_58;
        bVar2 = (*param_2)[lVar21];
        if (uStack_58 < uStack_50) {
          puVar19 = local_68;
          if (0xf < uStack_50) {
            puVar19 = (undefined1 *)local_68._0_8_;
          }
          pcVar1 = puVar19 + uStack_58;
          uStack_58 = uStack_58 + 1;
          *pcVar1 = "0123456789abcdef"[bVar2 >> 4];
          puVar19[uVar11 + 1] = 0;
        }
        else {
          FUN_1800a7160(local_68,1);
        }
        uVar11 = uStack_58;
        if (uStack_58 < uStack_50) {
          puVar19 = local_68;
          if (0xf < uStack_50) {
            puVar19 = (undefined1 *)local_68._0_8_;
          }
          pcVar1 = puVar19 + uStack_58;
          uStack_58 = uStack_58 + 1;
          *pcVar1 = "0123456789abcdef"[bVar2 & 0xf];
          puVar19[uVar11 + 1] = 0;
        }
        else {
          FUN_1800a7160(local_68,1);
        }
        uVar11 = uStack_58;
        uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffbd8 >> 0x20);
        lVar21 = lVar21 + 1;
      } while (lVar21 != 0x20);
      if (uStack_50 - uStack_58 < 10) {
        uVar22 = 0;
        plVar13 = (longlong *)FUN_1800a7d50(local_68,10);
      }
      else {
        uStack_58 = uStack_58 + 10;
        plVar13 = (longlong *)local_68;
        plVar20 = plVar13;
        if (0xf < uStack_50) {
          plVar20 = (longlong *)local_68._0_8_;
        }
        *(undefined8 *)((longlong)plVar20 + uVar11) = 0x6974617272616e2e;
        *(undefined2 *)((longlong)plVar20 + uVar11 + 8) = 0x6576;
        *(undefined1 *)((longlong)plVar20 + uVar11 + 10) = 0;
      }
      local_88 = (undefined8 ******)*plVar13;
      lStack_80 = plVar13[1];
      lStack_78 = plVar13[2];
      uStack_70 = plVar13[3];
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      *(undefined1 *)plVar13 = 0;
      pppppppuVar16 = (undefined8 *******)local_88;
      if (uStack_70 < 0x10) {
        pppppppuVar16 = &local_88;
      }
      lStack_410 = lStack_78;
      local_418 = (undefined1  [8])pppppppuVar16;
      uVar10 = FUN_1804d78a0();
      FUN_180120cf0(&local_a8,uVar10,local_418);
      FUN_18011cf20(local_418,param_1 + 0x136,&local_a8);
      auVar15 = (undefined1  [8])local_418;
      if (7 < uStack_400) {
        auVar15 = local_418;
      }
      FUN_1801216b0(local_1d8,auVar15,0x24,0x40,CONCAT44(uVar22,1));
      if (7 < uStack_400) {
        auVar15 = local_418;
        if ((0xfff < uStack_400 * 2 + 2) &&
           (auVar15 = *(undefined1 (*) [8])((longlong)local_418 + -8),
           0x1f < (ulonglong)((longlong)local_418 + (-8 - (longlong)auVar15)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free((void *)auVar15);
      }
      uStack_408 = 0;
      uStack_400 = 7;
      auVar7._30_2_ = 0;
      auVar7._0_30_ = stack0xfffffffffffffbea;
      _local_418 = auVar7 << 0x10;
      if (7 < local_90) {
        pvVar6 = (void *)CONCAT62(uStack_a6,local_a8);
        pvVar17 = pvVar6;
        if ((0xfff < local_90 * 2 + 2) &&
           (pvVar17 = *(void **)((longlong)pvVar6 + -8),
           0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar17)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar17);
      }
      local_98 = 0;
      local_90 = 7;
      local_a8 = 0;
      if (0xf < uStack_70) {
        pppppppuVar16 = (undefined8 *******)local_88;
        if ((0xfff < uStack_70 + 1) &&
           (pppppppuVar16 = (undefined8 *******)local_88[-1],
           0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)pppppppuVar16)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pppppppuVar16);
      }
      lStack_78 = 0;
      uStack_70 = 0xf;
      local_88 = (undefined8 ******)((ulonglong)local_88 & 0xffffffffffffff00);
      if (0xf < uStack_50) {
        pvVar17 = (void *)local_68._0_8_;
        if ((0xfff < uStack_50 + 1) &&
           (pvVar17 = *(void **)(local_68._0_8_ + -8),
           0x1f < (ulonglong)(local_68._0_8_ + (-8 - (longlong)pvVar17)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar17);
      }
      bVar8 = std::ios_base::fail((ios_base *)
                                  ((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)));
      if (bVar8) {
LAB_1801c592d:
        uVar11 = 0;
      }
      else {
        std::basic_istream<char,std::char_traits<char>_>::tellg
                  ((basic_istream<char,std::char_traits<char>_> *)local_1d8);
        if ((local_a0 + CONCAT62(uStack_a6,local_a8)) - 0x215U < 0xfffffffffffffdef)
        goto LAB_1801c592d;
        lVar21 = local_a0 + CONCAT62(uStack_a6,local_a8);
        memset(local_3f4,0,0x214);
        _local_418 = *param_2;
        local_3f8 = (undefined4)lVar21;
        local_c8 = (undefined1  [16])0x0;
        local_b8 = 0;
        std::basic_istream<char,std::char_traits<char>_>::seekg
                  ((basic_istream<char,std::char_traits<char>_> *)local_1d8,local_c8);
        std::basic_istream<char,std::char_traits<char>_>::read
                  ((basic_istream<char,std::char_traits<char>_> *)local_1d8,local_3f4,lVar21);
        bVar8 = std::ios_base::fail((ios_base *)
                                    ((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)));
        if ((bVar8) || (cVar9 = FUN_180205900(local_418,local_b0), cVar9 == '\0'))
        goto LAB_1801c592d;
        uVar11 = CONCAT71((int7)((ulonglong)param_2 >> 8),1);
        FUN_180205ab0(param_1,local_418);
      }
      *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
           std::basic_ifstream<char,std::char_traits<char>_>::vftable;
      *(int *)((longlong)&iStack_1dc + (longlong)*(int *)(local_1d8[0] + 4)) =
           *(int *)(local_1d8[0] + 4) + -0xb0;
      local_1c8[0] = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
      if ((local_148 != 0) && ((undefined1 *)*local_1b0 == local_158)) {
        *local_1b0 = local_140;
        *local_190 = local_140;
        *local_178 = local_138 - (int)local_140;
      }
      if (local_14c == '\x01') {
        FUN_1800a7540(local_1c8);
      }
      std::basic_streambuf<char,std::char_traits<char>_>::
      ~basic_streambuf<char,std::char_traits<char>_>
                ((basic_streambuf<char,std::char_traits<char>_> *)local_1c8);
      std::ios_base::~ios_base(local_128);
      goto LAB_1801c59bd;
    }
  }
LAB_1801c5425:
  uVar11 = 0;
LAB_1801c59bd:
  return uVar11 & 0xffffffff;
}

 (GhidraScript)