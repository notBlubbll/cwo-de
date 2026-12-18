=== FUN_1804baef0 @ 1804baef0  (size 941) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804baef0(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [32];
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  longlong lVar14;
  undefined1 *puVar15;
  undefined1 (*pauVar16) [16];
  ulonglong uVar17;
  float *pfVar18;
  longlong lVar19;
  undefined1 (*pauVar20) [32];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint7 uStack_2f;

  iVar13 = _Mtx_lock();
  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x8d45c) != 0x7fffffff) {
    if (*(longlong *)(param_1 + 0x8da60) != 0) {
      pauVar16 = (undefined1 (*) [16])(param_1 + 0x8d4b0);
      uVar17 = 0;
      auVar21._0_12_ = ZEXT812(0);
      auVar21._12_4_ = 0;
      do {
        pauVar16[-5][0] = 0;
        *(ulonglong *)(pauVar16[-5] + 1) = (ulonglong)uStack_2f;
        *(undefined8 *)(pauVar16[-5] + 9) = 0;
        *(undefined8 *)pauVar16[-4] = 0;
        *(undefined8 *)(pauVar16[-4] + 8) = 0;
        *(undefined4 *)pauVar16[-3] = 0;
        pauVar16[-3][4] = 0;
        *(undefined4 *)(pauVar16[-3] + 8) = 0x3f800000;
        *(undefined2 *)(pauVar16[-3] + 0xc) = 0xff00;
        pauVar16[-2] = auVar21;
        *(undefined1 (*) [16])(pauVar16[-2] + 0xc) = auVar21;
        *(undefined4 *)(pauVar16[-1] + 0xc) = 1;
        *pauVar16 = auVar21;
        uVar17 = uVar17 + 1;
        pauVar16 = pauVar16 + 6;
      } while (uVar17 < *(ulonglong *)(param_1 + 0x8da60));
    }
    *(undefined8 *)(param_1 + 0x8da60) = 0;
    if (*(longlong *)(param_1 + 0x8b058) != 0) {
      lVar1 = param_1 + 0x8d460;
      lVar19 = *(longlong *)(param_1 + 0x8b058) * 0x60;
      pauVar20 = (undefined1 (*) [32])(param_1 + 0x88058);
      uVar17 = lVar19 - 0x60;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar17;
      if ((SUB164(auVar5 * ZEXT816(0xaaaaaaaaaaaaaaab),8) >> 6 & 1) == 0) {
        if ((((*pauVar20)[0] == '\x1b') || ((*pauVar20)[0] == '\0')) &&
           (uVar4 = *(ulonglong *)(param_1 + 0x8da60), uVar4 < 0x10)) {
          *(ulonglong *)(param_1 + 0x8da60) = uVar4 + 1;
          lVar14 = uVar4 * 0x60;
          auVar3 = *pauVar20;
          uVar6 = *(undefined8 *)(param_1 + 0x88078);
          uVar7 = *(undefined8 *)(param_1 + 0x88080);
          uVar8 = *(undefined8 *)(param_1 + 0x88088);
          uVar9 = *(undefined8 *)(param_1 + 0x88090);
          uVar10 = *(undefined8 *)(param_1 + 0x880a0);
          uVar11 = *(undefined8 *)(param_1 + 0x880a8);
          uVar12 = *(undefined8 *)(param_1 + 0x880b0);
          puVar2 = (undefined8 *)(param_1 + 0x8d4a0 + lVar14);
          *puVar2 = *(undefined8 *)(param_1 + 0x88098);
          puVar2[1] = uVar10;
          puVar2[2] = uVar11;
          puVar2[3] = uVar12;
          puVar2 = (undefined8 *)(param_1 + 0x8d480 + lVar14);
          *puVar2 = uVar6;
          puVar2[1] = uVar7;
          puVar2[2] = uVar8;
          puVar2[3] = uVar9;
          *(undefined1 (*) [32])(lVar1 + lVar14) = auVar3;
        }
        pauVar20 = (undefined1 (*) [32])(param_1 + 0x880b8);
      }
      if (0x5f < uVar17) {
        do {
          if ((((*pauVar20)[0] == '\x1b') || ((*pauVar20)[0] == '\0')) &&
             (uVar17 = *(ulonglong *)(param_1 + 0x8da60), uVar17 < 0x10)) {
            *(ulonglong *)(param_1 + 0x8da60) = uVar17 + 1;
            lVar14 = uVar17 * 0x60;
            auVar3 = *pauVar20;
            uVar6 = *(undefined8 *)pauVar20[1];
            uVar7 = *(undefined8 *)(pauVar20[1] + 8);
            uVar8 = *(undefined8 *)(pauVar20[1] + 0x10);
            uVar9 = *(undefined8 *)(pauVar20[1] + 0x18);
            uVar10 = *(undefined8 *)(pauVar20[2] + 8);
            uVar11 = *(undefined8 *)(pauVar20[2] + 0x10);
            uVar12 = *(undefined8 *)(pauVar20[2] + 0x18);
            puVar2 = (undefined8 *)(param_1 + 0x8d4a0 + lVar14);
            *puVar2 = *(undefined8 *)pauVar20[2];
            puVar2[1] = uVar10;
            puVar2[2] = uVar11;
            puVar2[3] = uVar12;
            puVar2 = (undefined8 *)(param_1 + 0x8d480 + lVar14);
            *puVar2 = uVar6;
            puVar2[1] = uVar7;
            puVar2[2] = uVar8;
            puVar2[3] = uVar9;
            *(undefined1 (*) [32])(lVar1 + lVar14) = auVar3;
          }
          if (((pauVar20[3][0] == '\x1b') || (pauVar20[3][0] == '\0')) &&
             (uVar17 = *(ulonglong *)(param_1 + 0x8da60), uVar17 < 0x10)) {
            *(ulonglong *)(param_1 + 0x8da60) = uVar17 + 1;
            lVar14 = uVar17 * 0x60;
            auVar3 = pauVar20[3];
            uVar6 = *(undefined8 *)pauVar20[4];
            uVar7 = *(undefined8 *)(pauVar20[4] + 8);
            uVar8 = *(undefined8 *)(pauVar20[4] + 0x10);
            uVar9 = *(undefined8 *)(pauVar20[4] + 0x18);
            uVar10 = *(undefined8 *)(pauVar20[5] + 8);
            uVar11 = *(undefined8 *)(pauVar20[5] + 0x10);
            uVar12 = *(undefined8 *)(pauVar20[5] + 0x18);
            puVar2 = (undefined8 *)(param_1 + 0x8d4a0 + lVar14);
            *puVar2 = *(undefined8 *)pauVar20[5];
            puVar2[1] = uVar10;
            puVar2[2] = uVar11;
            puVar2[3] = uVar12;
            puVar2 = (undefined8 *)(param_1 + 0x8d480 + lVar14);
            *puVar2 = uVar6;
            puVar2[1] = uVar7;
            puVar2[2] = uVar8;
            puVar2[3] = uVar9;
            *(undefined1 (*) [32])(lVar1 + lVar14) = auVar3;
          }
          pauVar20 = pauVar20 + 6;
        } while (pauVar20 != (undefined1 (*) [32])(param_1 + lVar19 + 0x88058));
      }
    }
    uVar7 = _UNK_1804e7e28;
    uVar6 = _DAT_1804e7e20;
    if (*(longlong *)(param_1 + 0x8fab0) != 0) {
      puVar15 = (undefined1 *)(param_1 + 0x8dae8);
      uVar17 = 0;
      auVar22._0_12_ = ZEXT812(0);
      auVar22._12_4_ = 0;
      do {
        *(undefined2 *)(puVar15 + -0x38) = 0;
        *(undefined1 (*) [16])(puVar15 + -0x30) = auVar22;
        *(undefined8 *)(puVar15 + -0x20) = 0;
        *(undefined8 *)(puVar15 + -0x18) = uVar6;
        *(undefined8 *)(puVar15 + -0x10) = uVar7;
        *(undefined8 *)(puVar15 + -8) = 0;
        *puVar15 = 2;
        uVar17 = uVar17 + 1;
        puVar15 = puVar15 + 0x40;
      } while (uVar17 < *(ulonglong *)(param_1 + 0x8fab0));
    }
    *(undefined8 *)(param_1 + 0x8fab0) = 0;
    if (*(longlong *)(param_1 + 0x8fcb8) != 0) {
      uVar17 = 0;
      do {
        *(undefined4 *)(param_1 + 0x8fab8 + uVar17 * 4) = 0;
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(ulonglong *)(param_1 + 0x8fcb8));
    }
    *(undefined8 *)(param_1 + 0x8fcb8) = 0;
    lVar1 = *(longlong *)(param_1 + 0x80048);
    if (lVar1 != 0) {
      pfVar18 = (float *)(param_1 + 0x7c);
      lVar19 = 0;
      do {
        if ((((pfVar18[-2] != 0.0) || (pfVar18[-1] != 0.0)) || (*pfVar18 != 0.0)) || (NAN(*pfVar18))
           ) {
          uVar17 = *(ulonglong *)(param_1 + 0x8fab0);
          if (uVar17 < 0x80) {
            *(ulonglong *)(param_1 + 0x8fab0) = uVar17 + 1;
            uVar6 = *(undefined8 *)(pfVar18 + -0xd);
            uVar7 = *(undefined8 *)(pfVar18 + -0xb);
            uVar8 = *(undefined8 *)(pfVar18 + -9);
            uVar9 = *(undefined8 *)(pfVar18 + -7);
            uVar10 = *(undefined8 *)(pfVar18 + -3);
            uVar11 = *(undefined8 *)(pfVar18 + -1);
            uVar12 = *(undefined8 *)(pfVar18 + 1);
            puVar2 = (undefined8 *)(param_1 + 0x8dad0 + uVar17 * 0x40);
            *puVar2 = *(undefined8 *)(pfVar18 + -5);
            puVar2[1] = uVar10;
            puVar2[2] = uVar11;
            puVar2[3] = uVar12;
            puVar2 = (undefined8 *)(param_1 + 0x8dab0 + uVar17 * 0x40);
            *puVar2 = uVar6;
            puVar2[1] = uVar7;
            puVar2[2] = uVar8;
            puVar2[3] = uVar9;
          }
          uVar17 = *(ulonglong *)(param_1 + 0x8fcb8);
          if (uVar17 < 0x80) {
            *(ulonglong *)(param_1 + 0x8fcb8) = uVar17 + 1;
            *(int *)(param_1 + 0x8fab8 + uVar17 * 4) = (int)lVar19;
          }
        }
        lVar19 = lVar19 + 1;
        pfVar18 = pfVar18 + 0x10;
      } while (lVar1 != lVar19);
    }
    _Mtx_unlock(param_1 + 0x8d410);
    return;
  }
  *(undefined4 *)(param_1 + 0x8d45c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}

 (GhidraScript)
=== FUN_18015ea20 @ 18015ea20  (size 3520) === (GhidraScript)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_18015ea20(longlong param_1)

{
  undefined1 auVar1 [32];
  ushort uVar2;
  longlong lVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  ushort *puVar24;
  void *pvVar25;
  ulonglong uVar26;
  longlong lVar27;
  ulonglong *puVar28;
  ulonglong uVar29;
  float *pfVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  char *pcVar33;
  short *psVar34;
  uint uVar35;
  size_t sVar36;
  uint uVar37;
  longlong lVar38;
  void *pvVar39;
  ulonglong uVar40;
  short *psVar41;
  undefined1 auVar42 [16];
  float fVar43;
  undefined1 auVar44 [16];
  undefined1 auVar46 [64];
  undefined1 auVar47 [16];
  undefined1 auVar48 [64];
  undefined1 auVar49 [16];
  undefined1 auVar50 [64];
  undefined1 auVar51 [16];
  undefined1 auVar52 [64];
  undefined1 auVar53 [16];
  undefined1 auVar54 [64];
  undefined1 auVar55 [64];
  undefined1 auStack_1a08 [8];
  undefined1 auStack_1a00 [12];
  undefined1 auStack_19f4 [28];
  undefined1 auStack_19d8 [8];
  ulonglong uStack_19d0;
  undefined1 auStack_19c4 [4];
  ulonglong auStack_19c0 [3];
  ulonglong uStack_19a8;
  undefined *puStack_19a0;
  undefined1 auStack_1994 [28];
  undefined1 auStack_1978 [8];
  ulonglong local_1970;
  undefined1 auStack_1964 [4];
  longlong alStack_1960 [2];
  longlong lStack_1950;
  float local_1948 [1526];
  ulonglong local_170;
  longlong local_168;
  ulonglong local_160;
  ulonglong local_158;
  longlong local_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined1 (*local_138) [16];
  ulonglong local_130;
  ulonglong local_128;
  PSRWLOCK local_120;
  ulonglong local_118;
  undefined7 uStack_10f;
  undefined8 local_108;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined8 local_f8;
  ulonglong local_f0;
  longlong local_e8;
  longlong local_e0;
  undefined1 local_d8 [16];
  ulonglong *local_c8;
  undefined8 local_c0;
  undefined8 uStack_48;
  undefined1 auVar45 [64];

  uStack_48 = 0x18015ea36;
  local_c0 = 0xfffffffffffffffe;
  local_150 = *(longlong *)(param_1 + 0x443a20);
  local_128 = *(ulonglong *)(param_1 + 0x443ad8);
  local_130 = *(ulonglong *)(param_1 + 0x443ae0);
  local_168 = *(longlong *)(param_1 + 0x443ae8);
  local_148 = local_130 >> 0x25;
  local_140 = local_128 >> 0x25;
  if (((*(longlong *)(param_1 + 0x100d2bf0) != local_150) ||
      (*(uint *)(param_1 + 0x100d2bf8) != (uint)(local_128 >> 0x25))) ||
     (*(uint *)(param_1 + 0x100d2bfc) != (uint)(local_130 >> 0x25))) {
    puStack_19a0 = (undefined *)0x18015eb02;
    iVar20 = _Mtx_lock(param_1 + 0x4439d0);
    if (iVar20 != 0) {
                    /* WARNING: Subroutine does not return */
      puStack_19a0 = (undefined *)0x18015f7ce;
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(param_1 + 0x443a1c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x443a1c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      puStack_19a0 = (undefined *)0x18015f7e2;
      std::_Throw_Cpp_error(6);
    }
    local_118 = (ulonglong)*(uint *)(param_1 + 0x4439c0);
    uVar29 = (ulonglong)*(uint *)(param_1 + 0x4439c4);
    puStack_19a0 = (undefined *)0x18015eb35;
    _Mtx_unlock(param_1 + 0x4439d0);
    auVar44._0_12_ = ZEXT812(0);
    auVar44._12_4_ = 0;
    auVar45 = ZEXT1664(auVar44);
    local_c8 = (ulonglong *)0x0;
    local_1970 = (*(longlong *)(param_1 + 0x100d2be0) - *(longlong *)(param_1 + 0x100d2bd8) >> 3) *
                 -0x3333333333333333 + 8;
    local_d8 = auVar44;
    if (local_1970 != 0) {
      if (0x666666666666666 < local_1970) {
                    /* WARNING: Subroutine does not return */
        puStack_19a0 = (undefined *)0x18015f7e7;
        FUN_1801ea8a0();
      }
      puStack_19a0 = (undefined *)0x18015eb9f;
      FUN_1801ee610(local_d8);
      auVar44 = auVar45._0_16_;
    }
    local_138 = (undefined1 (*) [16])(param_1 + 0x100d2bd8);
    lVar21 = 0x98;
    do {
      auStack_1a08[lVar21] = 0;
      *(undefined1 (*) [16])(auStack_1a00 + lVar21) = auVar44;
      *(undefined1 (*) [16])(auStack_19f4 + lVar21) = auVar44;
      auStack_19d8[lVar21] = 0;
      *(undefined1 (*) [16])((longlong)&uStack_19d0 + lVar21) = auVar44;
      *(undefined1 (*) [16])(auStack_19c4 + lVar21) = auVar44;
      *(undefined1 *)((longlong)&uStack_19a8 + lVar21) = 0;
      *(undefined1 (*) [16])((longlong)&puStack_19a0 + lVar21) = auVar44;
      *(undefined1 (*) [16])(auStack_1994 + lVar21) = auVar44;
      auStack_1978[lVar21] = 0;
      *(undefined1 (*) [16])((longlong)&local_1970 + lVar21) = auVar44;
      *(undefined1 (*) [16])(auStack_1964 + lVar21) = auVar44;
      lVar21 = lVar21 + 0xc0;
    } while (lVar21 != 0x1898);
    local_170 = 0;
    uVar35 = *(uint *)(param_1 + 0x44383c);
    auVar45 = ZEXT464(DAT_1804e44c0);
    auVar46 = ZEXT464(DAT_1804f7624);
    auVar48 = ZEXT464(DAT_1804f7628);
    auVar50 = ZEXT464(DAT_1804e49a4);
    auVar52 = ZEXT464(DAT_1804e4dc4);
    uVar32 = local_118 & 0xffffffff;
    local_158 = uVar29;
    local_e8 = param_1;
    if ((uint)local_118 < (uint)local_118 + uVar35) {
      do {
        fVar5 = (float)(longlong)((uVar32 << 0x25) - local_128) * auVar45._0_4_;
        auVar54 = ZEXT464((uint)(fVar5 * fVar5));
        uVar23 = uVar29 & 0xffffffff;
        local_f0 = uVar32;
LAB_18015ece6:
        if ((uint)uVar23 < uVar35 + (int)uVar29) {
          lVar27 = ((local_f0 & 0xffffffff) % (ulonglong)uVar35) * 0x90d20 +
                   *(longlong *)(param_1 + 0x4438e8);
          lVar21 = (uVar23 % (ulonglong)uVar35) * *(longlong *)(param_1 + 0x4438f0) * 0x90d20;
          if ((*(byte *)(lVar21 + lVar27) & 1) == 0) goto LAB_18015ecdd;
          local_e0 = lVar27 + lVar21;
          if ((*(byte *)(local_e0 + 3) & 1) == 0) {
            local_120 = (PSRWLOCK)
                        (((local_f0 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 0x44383c)) * 8 +
                         *(longlong *)(param_1 + 0x443900) +
                        (uVar23 % (ulonglong)*(uint *)(param_1 + 0x44383c)) *
                        *(longlong *)(param_1 + 0x443908) * 8);
            puStack_19a0 = (undefined *)0x18015ed7d;
            iVar20 = FUN_1804d5a28();
            if (iVar20 != 0) {
              fVar43 = auVar45._0_4_;
              fVar5 = (float)(longlong)((uVar23 << 0x25) - local_130) * fVar43;
              if ((auVar54._0_4_ + fVar5 * fVar5 < auVar46._0_4_) &&
                 (lVar21 = *(longlong *)(local_e0 + 0x80048), lVar21 != 0)) {
                puVar24 = (ushort *)(local_e0 + 0x48);
                uVar35 = *(uint *)(local_e8 + 0xc0);
                lVar27 = *(longlong *)(local_e8 + 0x443820);
                do {
                  uVar2 = *puVar24;
                  if ((uVar2 < 0x10) && ((0xc1f0U >> (uVar2 & 0x1f) & 1) != 0)) {
                    lVar22 = *(longlong *)(puVar24 + 4);
                    lVar3 = *(longlong *)(puVar24 + 8);
                    uVar37 = (int)((ulonglong)lVar3 >> 0x20) * 0x27d4eb2f +
                             (int)((ulonglong)lVar22 >> 0x20) * 0x165667b1;
                    uVar37 = (uVar37 >> 0xd ^ uVar37) * 0x4bf19f61;
                    uVar37 = (uVar37 >> 0x10 ^ uVar37) * -0x11111111;
                    if ((uVar37 >> 1 | (uint)((uVar37 & 1) != 0) << 0x1f) < 0x8888889) {
                      fVar5 = (float)(longlong)(lVar22 - local_128) * fVar43;
                      fVar6 = (float)(longlong)(lVar3 - local_130) * fVar43;
                      fVar7 = (float)(*(longlong *)(puVar24 + 0xc) - local_168) * fVar43;
                      fVar5 = fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6;
                      if (fVar5 <= auVar48._0_4_) {
                        uVar37 = *(uint *)(local_e8 + (ulonglong)uVar2 * 4);
                        if (uVar37 == 0xffffffff) {
                          uVar37 = uVar35;
                        }
                        lVar38 = *(longlong *)(puVar24 + 0xc) +
                                 (longlong)
                                 (auVar52._0_4_ *
                                 (auVar50._0_4_ +
                                 (float)*(int *)(lVar27 + 0xc + (ulonglong)uVar37 * 0x640c0) *
                                 *(float *)(puVar24 + 0x10)));
                        if (local_170 == 0) {
                          uVar29 = 0;
LAB_18015ef76:
                          uVar26 = local_170 + 1;
                          *(undefined1 *)(&local_1970 + local_170 * 6) = 2;
                          *(longlong *)(&stack0xffffffffffffe698 + local_170 * 0x30) = lVar22;
                          alStack_1960[local_170 * 6] = lVar3;
                          (&lStack_1950)[local_170 * 6 + -1] = lVar38;
                          *(undefined4 *)(&lStack_1950 + local_170 * 6) = 0;
                          local_1948[local_170 * 0xc] = fVar5;
                          bVar4 = uVar29 < local_170;
                          uVar32 = local_170;
                          local_170 = uVar26;
                          if (bVar4) {
LAB_18015efbf:
                            uVar26 = local_170 - 2;
                            uVar40 = uVar32;
                            uVar31 = local_170;
                            if (((int)uVar29 - (int)local_170 & 1U) == 0) {
                              auVar1 = *(undefined1 (*) [32])(&local_1970 + uVar26 * 6);
                              *(undefined1 (*) [32])(alStack_1960 + uVar32 * 6) =
                                   *(undefined1 (*) [32])(alStack_1960 + uVar26 * 6);
                              *(undefined1 (*) [32])(&local_1970 + uVar32 * 6) = auVar1;
                              uVar40 = uVar26;
                              uVar31 = uVar32;
                            }
                            if (uVar26 != uVar29) {
                              puVar28 = &local_1970 + uVar40 * 6;
                              do {
                                uVar32 = (&uStack_19d0)[uVar31 * 6];
                                uVar26 = *(ulonglong *)(&stack0xffffffffffffe638 + uVar31 * 0x30);
                                uVar9 = auStack_19c0[uVar31 * 6];
                                uVar10 = auStack_19c0[uVar31 * 6 + 1];
                                uVar11 = auStack_19c0[uVar31 * 6 + 1];
                                uVar12 = auStack_19c0[uVar31 * 6 + 2];
                                uVar13 = (&uStack_19a8)[uVar31 * 6];
                                puVar28[2] = auStack_19c0[uVar31 * 6];
                                puVar28[3] = uVar11;
                                puVar28[4] = uVar12;
                                puVar28[5] = uVar13;
                                *puVar28 = uVar32;
                                puVar28[1] = uVar26;
                                puVar28[2] = uVar9;
                                puVar28[3] = uVar10;
                                uVar31 = uVar40 - 1;
                                *(undefined1 (*) [32])(puVar28 + -6) =
                                     *(undefined1 (*) [32])(puVar28 + -0xc);
                                *(undefined1 (*) [32])(puVar28 + -4) =
                                     *(undefined1 (*) [32])(puVar28 + -10);
                                puVar28 = puVar28 + -0xc;
                                uVar40 = uVar40 - 2;
                              } while (uVar29 < uVar40);
                            }
                          }
                        }
                        else {
                          pfVar30 = local_1948;
                          uVar32 = 0;
                          do {
                            uVar29 = uVar32;
                            if (fVar5 < *pfVar30) break;
                            uVar32 = uVar32 + 1;
                            pfVar30 = pfVar30 + 0xc;
                            uVar29 = local_170;
                          } while (local_170 != uVar32);
                          if (0x7f < uVar29) goto LAB_18015ee20;
                          if (local_170 < 0x80) goto LAB_18015ef76;
                          uVar32 = local_170 - 1;
                          if (uVar29 < uVar32) goto LAB_18015efbf;
                        }
                        *(undefined1 *)(&local_1970 + uVar29 * 6) = 2;
                        *(longlong *)(&stack0xffffffffffffe698 + uVar29 * 0x30) = lVar22;
                        alStack_1960[uVar29 * 6] = lVar3;
                        (&lStack_1950)[uVar29 * 6 + -1] = lVar38;
                        *(undefined4 *)(&lStack_1950 + uVar29 * 6) = 0;
                        local_1948[uVar29 * 0xc] = fVar5;
                      }
                    }
                  }
LAB_18015ee20:
                  puVar24 = puVar24 + 0x20;
                } while (puVar24 != (ushort *)(lVar21 * 0x40 + local_e0 + 0x48));
              }
              pcVar33 = (char *)(local_e0 + 0x8d460);
              lVar21 = local_e0 + *(longlong *)(local_e0 + 0x8da60) * 0x60;
              local_160 = uVar23;
              lVar27 = local_e0;
              do {
                auVar44 = auVar45._0_16_;
                auVar42 = auVar46._0_16_;
                auVar47 = auVar48._0_16_;
                auVar49 = auVar50._0_16_;
                auVar51 = auVar52._0_16_;
                auVar53 = auVar54._0_16_;
                while( true ) {
                  if (pcVar33 == (char *)(lVar21 + 0x8d460)) {
                    psVar34 = (short *)(lVar27 + 0x8dab0);
                    psVar41 = (short *)(lVar27 + *(longlong *)(lVar27 + 0x8fab0) * 0x40 + 0x8dab0);
                    param_1 = local_e8;
                    goto joined_r0x00018015f0d7;
                  }
                  if (*pcVar33 != '\x1b') goto LAB_18015f11a;
                  local_f8 = *(undefined8 *)(pcVar33 + 0x18);
                  local_108 = *(undefined8 *)(pcVar33 + 8);
                  uVar8 = *(undefined8 *)*(undefined1 (*) [16])(pcVar33 + 0x10);
                  auVar17 = *(undefined1 (*) [16])(pcVar33 + 0x10);
                  uStack_100 = (undefined1)uVar8;
                  uStack_ff = (undefined7)((ulonglong)uVar8 >> 8);
                  puVar28 = (ulonglong *)local_d8._8_8_;
                  if ((ulonglong *)local_d8._8_8_ == local_c8) break;
                  *(undefined1 *)local_d8._8_8_ = 0;
                  auVar14._7_8_ = local_108;
                  auVar14._0_7_ = uStack_10f;
                  auVar14[0xf] = uStack_100;
                  *(undefined1 (*) [16])(local_d8._8_8_ + 1) = auVar14;
                  *(undefined1 (*) [16])(local_d8._8_8_ + 0x10) = auVar17;
                  *(undefined4 *)(local_d8._8_8_ + 0x20) = 0;
                  local_d8._8_8_ = (ulonglong *)(local_d8._8_8_ + 0x28);
                  pcVar33 = pcVar33 + 0x60;
                }
                lVar27 = local_d8._8_8_ - local_d8._0_8_;
                uVar23 = (lVar27 >> 3) * -0x3333333333333333;
                uVar29 = uVar23 + 1;
                uVar26 = 0x666666666666666 - (uVar23 >> 1);
                uVar32 = (uVar23 >> 1) + uVar23;
                if (uVar32 <= uVar29) {
                  uVar32 = uVar29;
                }
                if (uVar26 <= uVar23 && uVar23 - uVar26 != 0) {
                  uVar32 = 0x666666666666666;
                }
                if (0x666666666666666 < uVar32) {
                    /* WARNING: Subroutine does not return */
                  puStack_19a0 = (undefined *)0x18015f7a0;
                  FUN_1800a56e0();
                }
                if (uVar32 == 0) {
                  pvVar39 = (void *)0x0;
                }
                else if (uVar32 < 0x67) {
                  auVar45 = ZEXT1664(auVar44);
                  auVar46 = ZEXT1664(auVar42);
                  auVar48 = ZEXT1664(auVar47);
                  auVar50 = ZEXT1664(auVar49);
                  auVar52 = ZEXT1664(auVar51);
                  auVar54 = ZEXT1664(auVar53);
                  puStack_19a0 = (undefined *)0x18015f23b;
                  pvVar39 = (void *)FUN_1804d5294(uVar32 * 0x28);
                  auVar53 = auVar54._0_16_;
                  auVar51 = auVar52._0_16_;
                  auVar49 = auVar50._0_16_;
                  auVar47 = auVar48._0_16_;
                  auVar42 = auVar46._0_16_;
                  auVar44 = auVar45._0_16_;
                }
                else {
                  if (uVar32 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
                    puStack_19a0 = (undefined *)0x18015f7b8;
                    FUN_1800a56e0();
                  }
                  auVar45 = ZEXT1664(auVar44);
                  auVar46 = ZEXT1664(auVar42);
                  auVar48 = ZEXT1664(auVar47);
                  auVar50 = ZEXT1664(auVar49);
                  auVar52 = ZEXT1664(auVar51);
                  auVar54 = ZEXT1664(auVar53);
                  puStack_19a0 = (undefined *)0x18015f21c;
                  lVar22 = FUN_1804d5294(uVar32 * 0x28 + 0x27);
                  auVar53 = auVar54._0_16_;
                  auVar51 = auVar52._0_16_;
                  auVar49 = auVar50._0_16_;
                  auVar47 = auVar48._0_16_;
                  auVar42 = auVar46._0_16_;
                  auVar44 = auVar45._0_16_;
                  pvVar39 = (void *)(lVar22 + 0x27U & 0xffffffffffffffe0);
                  *(longlong *)((longlong)pvVar39 - 8) = lVar22;
                }
                *(undefined1 *)((longlong)pvVar39 + lVar27) = 0;
                auVar15._7_8_ = local_108;
                auVar15._0_7_ = uStack_10f;
                auVar15[0xf] = uStack_100;
                auVar18._1_7_ = uStack_ff;
                auVar18[0] = uStack_100;
                auVar18._8_8_ = local_f8;
                *(undefined1 (*) [16])((longlong)pvVar39 + lVar27 + 1) = auVar15;
                *(undefined1 (*) [16])((longlong)pvVar39 + lVar27 + 0x10) = auVar18;
                *(undefined4 *)((longlong)pvVar39 + lVar27 + 0x20) = 0;
                if (puVar28 == (ulonglong *)local_d8._8_8_) {
                  sVar36 = (longlong)puVar28 - local_d8._0_8_;
                  pvVar25 = pvVar39;
                  puVar28 = (ulonglong *)local_d8._0_8_;
                }
                else {
                  auVar45 = ZEXT1664(auVar44);
                  auVar46 = ZEXT1664(auVar42);
                  auVar48 = ZEXT1664(auVar47);
                  auVar50 = ZEXT1664(auVar49);
                  auVar52 = ZEXT1664(auVar51);
                  auVar54 = ZEXT1664(auVar53);
                  puStack_19a0 = (undefined *)0x18015f292;
                  memmove(pvVar39,(void *)local_d8._0_8_,(longlong)puVar28 - local_d8._0_8_);
                  auVar53 = auVar54._0_16_;
                  auVar51 = auVar52._0_16_;
                  auVar49 = auVar50._0_16_;
                  auVar47 = auVar48._0_16_;
                  auVar42 = auVar46._0_16_;
                  auVar44 = auVar45._0_16_;
                  sVar36 = local_d8._8_8_ - (longlong)puVar28;
                  pvVar25 = (void *)((longlong)pvVar39 + lVar27 + 0x28);
                }
                auVar45 = ZEXT1664(auVar44);
                auVar46 = ZEXT1664(auVar42);
                auVar48 = ZEXT1664(auVar47);
                auVar50 = ZEXT1664(auVar49);
                auVar52 = ZEXT1664(auVar51);
                auVar54 = ZEXT1664(auVar53);
                puStack_19a0 = (undefined *)0x18015f2bc;
                memmove(pvVar25,puVar28,sVar36);
                if ((void *)local_d8._0_8_ != (void *)0x0) {
                  pvVar25 = (void *)local_d8._0_8_;
                  if ((0xfff < (ulonglong)((longlong)local_c8 - local_d8._0_8_)) &&
                     (pvVar25 = *(void **)(local_d8._0_8_ + -8),
                     0x1f < (ulonglong)(local_d8._0_8_ + (-8 - (longlong)pvVar25)))) {
                    /* WARNING: Subroutine does not return */
                    puStack_19a0 = (undefined *)0x18015f7c4;
                    _invalid_parameter_noinfo_noreturn();
                  }
                  puStack_19a0 = (undefined *)0x18015f0ee;
                  free(pvVar25);
                }
                local_d8._8_8_ = (void *)((longlong)pvVar39 + uVar29 * 0x28);
                local_d8._0_8_ = pvVar39;
                local_c8 = (ulonglong *)((longlong)pvVar39 + uVar32 * 0x28);
                lVar27 = local_e0;
LAB_18015f11a:
                pcVar33 = pcVar33 + 0x60;
              } while( true );
            }
          }
          goto LAB_18015f706;
        }
        uVar37 = (int)local_f0 + 1;
        uVar32 = (ulonglong)uVar37;
      } while (uVar37 < (int)local_118 + uVar35);
    }
    lVar21 = local_170 * 6;
    puVar28 = &local_1970;
    while( true ) {
      if (puVar28 == &local_1970 + lVar21) break;
      if ((ulonglong *)local_d8._8_8_ == local_c8) {
        puStack_19a0 = (undefined *)0x18015f5b9;
        FUN_1801ee740(local_d8);
      }
      else {
        *(ulonglong *)(local_d8._8_8_ + 0x20) = puVar28[4];
        uVar29 = puVar28[1];
        uVar32 = puVar28[2];
        uVar23 = puVar28[3];
        *(ulonglong *)local_d8._8_8_ = *puVar28;
        *(ulonglong *)(local_d8._8_8_ + 8) = uVar29;
        *(ulonglong *)(local_d8._8_8_ + 0x10) = uVar32;
        *(ulonglong *)(local_d8._8_8_ + 0x18) = uVar23;
        local_d8._8_8_ = (ulonglong *)(local_d8._8_8_ + 0x28);
      }
      puVar28 = puVar28 + 6;
    }
    *(ulonglong *)(param_1 + 0x100d2bf8) = (local_148 << 0x20) + local_140;
    *(longlong *)(param_1 + 0x100d2bf0) = local_150;
    pvVar39 = *(void **)(param_1 + 0x100d2bd8);
    if (local_d8._8_8_ - local_d8._0_8_ == *(longlong *)(param_1 + 0x100d2be0) - (longlong)pvVar39)
    {
      if (local_d8._0_8_ != local_d8._8_8_) {
        lVar21 = 0;
        do {
          if (((((*(char *)(local_d8._0_8_ + lVar21) != *(char *)((longlong)pvVar39 + lVar21)) ||
                (*(longlong *)(local_d8._0_8_ + lVar21 + 8) !=
                 *(longlong *)((longlong)pvVar39 + lVar21 + 8))) ||
               (*(longlong *)(local_d8._0_8_ + lVar21 + 0x10) !=
                *(longlong *)((longlong)pvVar39 + lVar21 + 0x10))) ||
              ((*(longlong *)(local_d8._0_8_ + lVar21 + 0x18) !=
                *(longlong *)((longlong)pvVar39 + lVar21 + 0x18) ||
               (fVar5 = *(float *)(local_d8._0_8_ + lVar21 + 0x20),
               fVar43 = *(float *)((longlong)pvVar39 + lVar21 + 0x20), fVar5 != fVar43)))) ||
             (NAN(fVar5) || NAN(fVar43))) goto LAB_18015f673;
          lVar27 = lVar21 + 0x28;
          lVar21 = lVar21 + 0x28;
        } while ((ulonglong *)(local_d8._0_8_ + lVar27) != (ulonglong *)local_d8._8_8_);
      }
    }
    else {
LAB_18015f673:
      if (pvVar39 != (void *)0x0) {
        pvVar25 = pvVar39;
        if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x100d2be8) - (longlong)pvVar39)) &&
           (pvVar25 = *(void **)((longlong)pvVar39 + -8),
           0x1f < (ulonglong)((longlong)pvVar39 + (-8 - (longlong)pvVar25)))) {
                    /* WARNING: Subroutine does not return */
          puStack_19a0 = &UNK_18015f7f9;
          _invalid_parameter_noinfo_noreturn();
        }
        puStack_19a0 = (undefined *)0x18015f6af;
        free(pvVar25);
        auVar42._0_12_ = ZEXT812(0);
        auVar42._12_4_ = 0;
        *local_138 = auVar42;
        *(undefined8 *)local_138[1] = 0;
      }
      *(undefined8 *)(param_1 + 0x100d2bd8) = local_d8._0_8_;
      *(undefined8 *)(param_1 + 0x100d2be0) = local_d8._8_8_;
      *(ulonglong **)(param_1 + 0x100d2be8) = local_c8;
      local_d8 = ZEXT816(0) << 0x20;
      local_c8 = (ulonglong *)0x0;
      puStack_19a0 = (undefined *)0x18015f706;
      FUN_18015e380(param_1);
    }
LAB_18015f706:
    if ((void *)local_d8._0_8_ != (void *)0x0) {
      pvVar39 = (void *)local_d8._0_8_;
      if ((0xfff < (ulonglong)((longlong)local_c8 - local_d8._0_8_)) &&
         (pvVar39 = *(void **)(local_d8._0_8_ + -8),
         0x1f < (ulonglong)(local_d8._0_8_ + (-8 - (longlong)pvVar39)))) {
                    /* WARNING: Subroutine does not return */
        puStack_19a0 = (undefined *)0x18015f7f0;
        _invalid_parameter_noinfo_noreturn();
      }
      puStack_19a0 = (undefined *)0x18015f749;
      free(pvVar39);
    }
  }
  return;
joined_r0x00018015f0d7:
  if (psVar34 != psVar41) {
    do {
      auVar53 = auVar54._0_16_;
      auVar51 = auVar52._0_16_;
      auVar49 = auVar50._0_16_;
      auVar47 = auVar48._0_16_;
      auVar42 = auVar46._0_16_;
      auVar44 = auVar45._0_16_;
      if (*psVar34 == 0x53) {
        local_f8 = *(undefined8 *)(psVar34 + 0xc);
        local_108 = *(undefined8 *)(psVar34 + 4);
        uVar8 = *(undefined8 *)*(undefined1 (*) [16])(psVar34 + 8);
        auVar17 = *(undefined1 (*) [16])(psVar34 + 8);
        uStack_100 = (undefined1)uVar8;
        uStack_ff = (undefined7)((ulonglong)uVar8 >> 8);
        uVar35 = *(uint *)(psVar34 + 0x12);
        puVar28 = (ulonglong *)local_d8._8_8_;
        if ((ulonglong *)local_d8._8_8_ != local_c8) goto code_r0x00018015f377;
        lVar21 = local_d8._8_8_ - local_d8._0_8_;
        uVar23 = (lVar21 >> 3) * -0x3333333333333333;
        uVar29 = uVar23 + 1;
        uVar26 = 0x666666666666666 - (uVar23 >> 1);
        uVar32 = (uVar23 >> 1) + uVar23;
        if (uVar32 <= uVar29) {
          uVar32 = uVar29;
        }
        if (uVar26 <= uVar23 && uVar23 - uVar26 != 0) {
          uVar32 = 0x666666666666666;
        }
        if (0x666666666666666 < uVar32) {
                    /* WARNING: Subroutine does not return */
          puStack_19a0 = (undefined *)0x18015f7a8;
          FUN_1800a56e0();
        }
        if (uVar32 == 0) {
          pvVar39 = (void *)0x0;
        }
        else if (uVar32 < 0x67) {
          auVar45 = ZEXT1664(auVar44);
          auVar46 = ZEXT1664(auVar42);
          auVar48 = ZEXT1664(auVar47);
          auVar50 = ZEXT1664(auVar49);
          auVar52 = ZEXT1664(auVar51);
          auVar54 = ZEXT1664(auVar53);
          auVar55 = ZEXT1664(ZEXT416(uVar35));
          puStack_19a0 = (undefined *)0x18015f465;
          pvVar39 = (void *)FUN_1804d5294(uVar32 * 0x28);
          auVar53 = auVar54._0_16_;
          auVar51 = auVar52._0_16_;
          auVar49 = auVar50._0_16_;
          auVar47 = auVar48._0_16_;
          auVar42 = auVar46._0_16_;
          auVar44 = auVar45._0_16_;
          uVar35 = auVar55._0_4_;
        }
        else {
          if (uVar32 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
            puStack_19a0 = (undefined *)0x18015f7b0;
            FUN_1800a56e0();
          }
          auVar45 = ZEXT1664(auVar44);
          auVar46 = ZEXT1664(auVar42);
          auVar48 = ZEXT1664(auVar47);
          auVar50 = ZEXT1664(auVar49);
          auVar52 = ZEXT1664(auVar51);
          auVar54 = ZEXT1664(auVar53);
          auVar55 = ZEXT1664(ZEXT416(uVar35));
          puStack_19a0 = (undefined *)0x18015f446;
          lVar27 = FUN_1804d5294(uVar32 * 0x28 + 0x27);
          auVar53 = auVar54._0_16_;
          auVar51 = auVar52._0_16_;
          auVar49 = auVar50._0_16_;
          auVar47 = auVar48._0_16_;
          auVar42 = auVar46._0_16_;
          auVar44 = auVar45._0_16_;
          uVar35 = auVar55._0_4_;
          pvVar39 = (void *)(lVar27 + 0x27U & 0xffffffffffffffe0);
          *(longlong *)((longlong)pvVar39 - 8) = lVar27;
        }
        *(undefined1 *)((longlong)pvVar39 + lVar21) = 1;
        auVar17._7_8_ = local_108;
        auVar17._0_7_ = uStack_10f;
        auVar17[0xf] = uStack_100;
        auVar19._1_7_ = uStack_ff;
        auVar19[0] = uStack_100;
        auVar19._8_8_ = local_f8;
        *(undefined1 (*) [16])((longlong)pvVar39 + lVar21 + 1) = auVar17;
        *(undefined1 (*) [16])((longlong)pvVar39 + lVar21 + 0x10) = auVar19;
        *(uint *)((longlong)pvVar39 + lVar21 + 0x20) = uVar35;
        if (puVar28 == (ulonglong *)local_d8._8_8_) {
          sVar36 = (longlong)puVar28 - local_d8._0_8_;
          pvVar25 = pvVar39;
          puVar28 = (ulonglong *)local_d8._0_8_;
        }
        else {
          auVar45 = ZEXT1664(auVar44);
          auVar46 = ZEXT1664(auVar42);
          auVar48 = ZEXT1664(auVar47);
          auVar50 = ZEXT1664(auVar49);
          auVar52 = ZEXT1664(auVar51);
          auVar54 = ZEXT1664(auVar53);
          puStack_19a0 = (undefined *)0x18015f4ba;
          memmove(pvVar39,(void *)local_d8._0_8_,(longlong)puVar28 - local_d8._0_8_);
          auVar53 = auVar54._0_16_;
          auVar51 = auVar52._0_16_;
          auVar49 = auVar50._0_16_;
          auVar47 = auVar48._0_16_;
          auVar42 = auVar46._0_16_;
          auVar44 = auVar45._0_16_;
          sVar36 = local_d8._8_8_ - (longlong)puVar28;
          pvVar25 = (void *)((longlong)pvVar39 + lVar21 + 0x28);
        }
        auVar45 = ZEXT1664(auVar44);
        auVar46 = ZEXT1664(auVar42);
        auVar48 = ZEXT1664(auVar47);
        auVar50 = ZEXT1664(auVar49);
        auVar52 = ZEXT1664(auVar51);
        auVar54 = ZEXT1664(auVar53);
        puStack_19a0 = (undefined *)0x18015f4e4;
        memmove(pvVar25,puVar28,sVar36);
        if ((void *)local_d8._0_8_ != (void *)0x0) {
          pvVar25 = (void *)local_d8._0_8_;
          if ((0xfff < (ulonglong)((longlong)local_c8 - local_d8._0_8_)) &&
             (pvVar25 = *(void **)(local_d8._0_8_ + -8),
             0x1f < (ulonglong)(local_d8._0_8_ + (-8 - (longlong)pvVar25)))) {
                    /* WARNING: Subroutine does not return */
            puStack_19a0 = (undefined *)0x18015f7be;
            _invalid_parameter_noinfo_noreturn();
          }
          puStack_19a0 = (undefined *)0x18015f310;
          free(pvVar25);
        }
        local_d8._8_8_ = (void *)((longlong)pvVar39 + uVar29 * 0x28);
        local_d8._0_8_ = pvVar39;
        local_c8 = (ulonglong *)((longlong)pvVar39 + uVar32 * 0x28);
        param_1 = local_e8;
      }
      auVar53 = auVar54._0_16_;
      auVar51 = auVar52._0_16_;
      auVar49 = auVar50._0_16_;
      auVar47 = auVar48._0_16_;
      auVar42 = auVar46._0_16_;
      auVar44 = auVar45._0_16_;
      psVar34 = psVar34 + 0x20;
      if (psVar34 == psVar41) break;
    } while( true );
  }
  goto LAB_18015ecc0;
code_r0x00018015f377:
  *(undefined1 *)local_d8._8_8_ = 1;
  auVar16._7_8_ = local_108;
  auVar16._0_7_ = uStack_10f;
  auVar16[0xf] = uStack_100;
  *(undefined1 (*) [16])(local_d8._8_8_ + 1) = auVar16;
  *(undefined1 (*) [16])(local_d8._8_8_ + 0x10) = auVar17;
  *(uint *)(local_d8._8_8_ + 0x20) = uVar35;
  local_d8._8_8_ = (ulonglong *)(local_d8._8_8_ + 0x28);
  psVar34 = psVar34 + 0x20;
  goto joined_r0x00018015f0d7;
LAB_18015ecc0:
  auVar45 = ZEXT1664(auVar44);
  auVar46 = ZEXT1664(auVar42);
  auVar48 = ZEXT1664(auVar47);
  auVar50 = ZEXT1664(auVar49);
  auVar52 = ZEXT1664(auVar51);
  auVar54 = ZEXT1664(auVar53);
  puStack_19a0 = (undefined *)0x18015eccf;
  ReleaseSRWLockShared(local_120);
  uVar23 = local_160;
  uVar29 = local_158;
LAB_18015ecdd:
  uVar23 = (ulonglong)((int)uVar23 + 1);
  uVar35 = *(uint *)(param_1 + 0x44383c);
  goto LAB_18015ece6;
}

 (GhidraScript)
=== FUN_1801cf690 @ 1801cf690  (size 2360) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1801cf690(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined8 uVar5;
  undefined8 uVar6;

  param_1[1] = 0x400000000;
  *param_1 = 0;
  param_1[7] = 0;
  *(undefined1 (*) [32])(param_1 + 2) = ZEXT1232(ZEXT812(0));
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[8] = 0xffffffffffffffff;
  uVar6 = _UNK_1804e7e28;
  uVar5 = _DAT_1804e7e20;
  lVar2 = 0xc0;
  do {
    *(undefined2 *)((longlong)param_1 + lVar2 + -0x78) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x70) = ZEXT416(0) << 0x20;
    *(undefined8 *)((longlong)param_1 + lVar2 + -0x60) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar2 + -0x58);
    *puVar1 = uVar5;
    puVar1[1] = uVar6;
    *(undefined8 *)((longlong)param_1 + lVar2 + -0x48) = 0;
    *(undefined1 *)((longlong)param_1 + lVar2 + -0x40) = 2;
    *(undefined2 *)((longlong)param_1 + lVar2 + -0x38) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x30) = ZEXT416(0) << 0x20;
    *(undefined8 *)((longlong)param_1 + lVar2 + -0x20) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar2 + -0x18);
    *puVar1 = uVar5;
    puVar1[1] = uVar6;
    *(undefined8 *)((longlong)param_1 + lVar2 + -8) = 0;
    *(undefined1 *)((longlong)param_1 + lVar2) = 2;
    lVar2 = lVar2 + 0x80;
  } while (lVar2 != 0x800c0);
  param_1[0x10009] = 0;
  param_1[0x1100a] = 0;
  lVar2 = 0x88108;
  auVar3 = ZEXT816(0) << 0x20;
  do {
    *(undefined1 *)((longlong)param_1 + lVar2 + -0xb0) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0xa8) = auVar3;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x9b) = auVar3;
    *(undefined4 *)((longlong)param_1 + lVar2 + -0x88) = 0x3f800000;
    *(undefined2 *)((longlong)param_1 + lVar2 + -0x84) = 0xff00;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x80) = auVar3;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x74) = auVar3;
    *(undefined4 *)((longlong)param_1 + lVar2 + -100) = 1;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x60) = auVar3;
    *(undefined1 *)((longlong)param_1 + lVar2 + -0x50) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x48) = auVar3;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x3b) = auVar3;
    *(undefined4 *)((longlong)param_1 + lVar2 + -0x28) = 0x3f800000;
    *(undefined2 *)((longlong)param_1 + lVar2 + -0x24) = 0xff00;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x20) = auVar3;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x14) = auVar3;
    *(undefined4 *)((longlong)param_1 + lVar2 + -4) = 1;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2) = auVar3;
    lVar2 = lVar2 + 0xc0;
  } while (lVar2 != 0x8b108);
  param_1[0x1160b] = 0;
  param_1[0x1164c] = 0;
  *(undefined1 *)(param_1 + 0x1164d) = 0;
  auVar3 = ZEXT816(0) << 0x20;
  *(undefined1 (*) [16])(param_1 + 0x1164e) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b279) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x11652) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b299) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x11656) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b2b9) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x1165a) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b2d9) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x1165e) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b2f9) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x11662) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b319) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b339) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x11666) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b359) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x1166a) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b379) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x1166e) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b399) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x11672) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b3b9) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x11676) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b3d9) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x1167a) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b3f9) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x1167e) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b419) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x11682) = auVar3;
  *(undefined1 (*) [16])((longlong)param_1 + 0x8b439) = auVar3;
  *(undefined1 (*) [16])(param_1 + 0x11686) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x1168a) = ZEXT1232(ZEXT812(0));
  param_1[0x11696] = 0;
  param_1[0x1169f] = 0;
  param_1[0x116a8] = 0;
  param_1[0x116b1] = 0;
  param_1[0x116ba] = 0;
  param_1[0x116c3] = 0;
  param_1[0x116cc] = 0;
  param_1[0x116d5] = 0;
  param_1[0x116de] = 0;
  param_1[0x116e7] = 0;
  param_1[0x116f0] = 0;
  param_1[0x116f9] = 0;
  param_1[0x11702] = 0;
  param_1[0x1170b] = 0;
  param_1[0x11714] = 0;
  *(undefined1 (*) [16])(param_1 + 0x1171d) = auVar3;
  lVar2 = 0x8b960;
  do {
    *(undefined1 *)((longlong)param_1 + lVar2 + -0x68) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x60) = auVar3;
    *(undefined8 *)((longlong)param_1 + lVar2 + -0x50) = 0;
    *(undefined1 *)((longlong)param_1 + lVar2 + -0x48) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x40) = auVar3;
    *(undefined8 *)((longlong)param_1 + lVar2 + -0x30) = 0;
    *(undefined1 *)((longlong)param_1 + lVar2 + -0x28) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x20) = auVar3;
    *(undefined8 *)((longlong)param_1 + lVar2 + -0x10) = 0;
    *(undefined1 *)((longlong)param_1 + lVar2 + -8) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2) = auVar3;
    *(undefined8 *)((longlong)param_1 + lVar2 + 0x10) = 0;
    lVar2 = lVar2 + 0x80;
  } while (lVar2 != 0x8c960);
  *(undefined1 (*) [32])(param_1 + 0x11925) = ZEXT432(0) << 0x20;
  *(undefined4 *)(param_1 + 0x11929) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1192a) = ZEXT432(0) << 0x20;
  *(undefined4 *)(param_1 + 0x1192e) = 0;
  auVar4 = ZEXT432(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x1192f) = auVar4;
  *(undefined4 *)(param_1 + 0x11933) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11934) = auVar4;
  *(undefined4 *)(param_1 + 0x11938) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11939) = auVar4;
  *(undefined4 *)(param_1 + 0x1193d) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1193e) = auVar4;
  *(undefined4 *)(param_1 + 0x11942) = 0;
  auVar4 = ZEXT432(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x11943) = auVar4;
  *(undefined4 *)(param_1 + 0x11947) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11948) = auVar4;
  *(undefined4 *)(param_1 + 0x1194c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1194d) = auVar4;
  *(undefined4 *)(param_1 + 0x11951) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11952) = auVar4;
  *(undefined4 *)(param_1 + 0x11956) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11957) = auVar4;
  *(undefined4 *)(param_1 + 0x1195b) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1195c) = auVar4;
  *(undefined4 *)(param_1 + 0x11960) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11961) = auVar4;
  *(undefined4 *)(param_1 + 0x11965) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11966) = auVar4;
  *(undefined4 *)(param_1 + 0x1196a) = 0;
  auVar4 = ZEXT432(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x1196b) = auVar4;
  *(undefined4 *)(param_1 + 0x1196f) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11970) = auVar4;
  *(undefined4 *)(param_1 + 0x11974) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11975) = auVar4;
  *(undefined4 *)(param_1 + 0x11979) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1197a) = auVar4;
  *(undefined4 *)(param_1 + 0x1197e) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1197f) = auVar4;
  *(undefined4 *)(param_1 + 0x11983) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11984) = auVar4;
  *(undefined4 *)(param_1 + 0x11988) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11989) = auVar4;
  *(undefined4 *)(param_1 + 0x1198d) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1198e) = auVar4;
  *(undefined4 *)(param_1 + 0x11992) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11993) = auVar4;
  *(undefined4 *)(param_1 + 0x11997) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11998) = auVar4;
  *(undefined4 *)(param_1 + 0x1199c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1199d) = auVar4;
  *(undefined4 *)(param_1 + 0x119a1) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119a2) = auVar4;
  *(undefined4 *)(param_1 + 0x119a6) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119a7) = auVar4;
  *(undefined4 *)(param_1 + 0x119ab) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119ac) = auVar4;
  *(undefined4 *)(param_1 + 0x119b0) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119b1) = auVar4;
  *(undefined4 *)(param_1 + 0x119b5) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119b6) = auVar4;
  *(undefined4 *)(param_1 + 0x119ba) = 0;
  auVar4 = ZEXT432(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x119bb) = auVar4;
  *(undefined4 *)(param_1 + 0x119bf) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119c0) = auVar4;
  *(undefined4 *)(param_1 + 0x119c4) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119c5) = auVar4;
  *(undefined4 *)(param_1 + 0x119c9) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119ca) = auVar4;
  *(undefined4 *)(param_1 + 0x119ce) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119cf) = auVar4;
  *(undefined4 *)(param_1 + 0x119d3) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119d4) = auVar4;
  *(undefined4 *)(param_1 + 0x119d8) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119d9) = auVar4;
  *(undefined4 *)(param_1 + 0x119dd) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119de) = auVar4;
  *(undefined4 *)(param_1 + 0x119e2) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119e3) = auVar4;
  *(undefined4 *)(param_1 + 0x119e7) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119e8) = auVar4;
  *(undefined4 *)(param_1 + 0x119ec) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119ed) = auVar4;
  *(undefined4 *)(param_1 + 0x119f1) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119f2) = auVar4;
  *(undefined4 *)(param_1 + 0x119f6) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119f7) = auVar4;
  *(undefined4 *)(param_1 + 0x119fb) = 0;
  *(undefined1 (*) [32])(param_1 + 0x119fc) = auVar4;
  *(undefined4 *)(param_1 + 0x11a00) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a01) = auVar4;
  *(undefined4 *)(param_1 + 0x11a05) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a06) = auVar4;
  *(undefined4 *)(param_1 + 0x11a0a) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a0b) = auVar4;
  *(undefined4 *)(param_1 + 0x11a0f) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a10) = auVar4;
  *(undefined4 *)(param_1 + 0x11a14) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a15) = auVar4;
  *(undefined4 *)(param_1 + 0x11a19) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a1a) = auVar4;
  *(undefined4 *)(param_1 + 0x11a1e) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a1f) = auVar4;
  *(undefined4 *)(param_1 + 0x11a23) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a24) = auVar4;
  *(undefined4 *)(param_1 + 0x11a28) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a29) = auVar4;
  *(undefined4 *)(param_1 + 0x11a2d) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a2e) = auVar4;
  *(undefined4 *)(param_1 + 0x11a32) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a33) = auVar4;
  *(undefined4 *)(param_1 + 0x11a37) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a38) = auVar4;
  *(undefined4 *)(param_1 + 0x11a3c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a3d) = auVar4;
  *(undefined4 *)(param_1 + 0x11a41) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a42) = auVar4;
  *(undefined4 *)(param_1 + 0x11a46) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a47) = auVar4;
  *(undefined4 *)(param_1 + 0x11a4b) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a4c) = auVar4;
  *(undefined4 *)(param_1 + 0x11a50) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a51) = auVar4;
  *(undefined4 *)(param_1 + 0x11a55) = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a56) = auVar4;
  *(undefined4 *)(param_1 + 0x11a5a) = 0;
  auVar4 = ZEXT432(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x11a5b) = auVar4;
  *(undefined4 *)(param_1 + 0x11a5f) = 0;
  param_1[0x11a60] = 0;
  param_1[0x11a81] = 0;
  *(undefined1 (*) [32])(param_1 + 0x11a87) = auVar4;
  *(undefined1 (*) [32])(param_1 + 0x11a83) = auVar4;
  *(undefined1 (*) [32])((longlong)param_1 + 0x8c904) = auVar4;
  *(undefined1 (*) [32])(param_1 + 0x1191f) = auVar4;
  *(undefined4 *)(param_1 + 0x11a8b) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11a82) = 2;
  *(undefined4 *)((longlong)param_1 + 0x8d45c) = 0;
  FUN_1801cffd0(param_1 + 0x11a8c);
  param_1[0x11b55] = 0;
  lVar2 = 0x8db28;
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  do {
    *(undefined2 *)((longlong)param_1 + lVar2 + -0x78) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x70) = auVar3;
    *(undefined8 *)((longlong)param_1 + lVar2 + -0x60) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar2 + -0x58);
    *puVar1 = uVar5;
    puVar1[1] = uVar6;
    *(undefined8 *)((longlong)param_1 + lVar2 + -0x48) = 0;
    *(undefined1 *)((longlong)param_1 + lVar2 + -0x40) = 2;
    *(undefined2 *)((longlong)param_1 + lVar2 + -0x38) = 0;
    *(undefined1 (*) [16])((longlong)param_1 + lVar2 + -0x30) = auVar3;
    *(undefined8 *)((longlong)param_1 + lVar2 + -0x20) = 0;
    puVar1 = (undefined8 *)((longlong)param_1 + lVar2 + -0x18);
    *puVar1 = uVar5;
    puVar1[1] = uVar6;
    *(undefined8 *)((longlong)param_1 + lVar2 + -8) = 0;
    *(undefined1 *)((longlong)param_1 + lVar2) = 2;
    lVar2 = lVar2 + 0x80;
  } while (lVar2 != 0x8fb28);
  param_1[0x11f56] = 0;
  param_1[0x11f97] = 0;
  memset(param_1 + 0x11fd8,0,0xe60);
  return param_1;
}

 (GhidraScript)