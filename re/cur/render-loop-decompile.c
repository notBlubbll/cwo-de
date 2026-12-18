// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 03:32:37 CET 2026

// ===== FUN_18018c320 @ 18018c320 =====
// decompile failed

// ===== FUN_18016c320 @ 18016c320 =====
// decompile failed

// ===== FUN_1803908d0 @ 1803908d0 =====

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1803908d0(longlong param_1,byte param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  uint uVar7;
  undefined1 auVar8 [32];
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  uint uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint uVar28;
  ulonglong uVar29;
  uint uVar30;
  int iVar31;
  ulonglong uVar32;
  uint *puVar33;
  int *piVar34;
  longlong lVar35;
  longlong lVar36;
  int *piVar37;
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [64];
  float fVar41;
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  undefined1 local_2d8 [32];
  undefined8 local_2b8;
  int local_2b0 [8];
  longlong local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  longlong local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  longlong local_240;
  uint local_238 [4];
  undefined1 local_228 [16];
  longlong local_218;
  int *local_210 [2];
  undefined8 local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined1 local_1f0 [16];
  undefined8 local_1e0;
  undefined1 *local_1d8;
  undefined8 *local_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  int *local_1a0;
  undefined1 local_198 [16];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  int local_140;
  int local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  ulonglong local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  uint local_f8;
  uint local_f4;
  longlong local_f0;
  ulonglong local_e8;
  uint local_dc;
  ulonglong local_d8;
  uint local_cc;
  longlong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  byte local_91;
  undefined8 local_90;
  
  local_90 = 0xfffffffffffffffe;
  local_91 = param_2;
  *(undefined1 *)(param_1 + 0x640b8) = 1;
  local_198._0_12_ = ZEXT812(0);
  local_198._12_4_ = 0;
  uVar24 = *(uint *)(param_1 + 4);
  local_f0 = param_1;
  if (0 < (int)uVar24) {
    iVar14 = *(int *)(param_1 + 8);
    uVar25 = (ulonglong)iVar14;
    uVar28 = *(uint *)(param_1 + 0xc);
    uVar29 = 0;
    if (0 < (int)uVar28 && 0 < (longlong)uVar25) {
      local_100 = (ulonglong)uVar28;
      lVar35 = param_1 + 0x10;
      iVar31 = iVar14 * uVar24;
      local_c8 = 1 - local_100;
      local_f8 = iVar31 * 2;
      uVar10 = (iVar14 + 1) * uVar24;
      local_110 = (ulonglong)uVar10;
      uVar11 = (iVar14 + -1) * uVar24;
      local_118 = (ulonglong)uVar11;
      local_e8 = (ulonglong)(iVar31 - 1U);
      local_b0 = CONCAT44(local_b0._4_4_,uVar24);
      local_cc = uVar28;
      local_b8 = uVar25;
      lVar23 = param_1;
      uVar30 = uVar28;
      do {
        uVar7 = (uint)uVar29;
        local_108 = (ulonglong)(uVar7 - 1);
        uVar12 = uVar7 + 1;
        local_a0 = CONCAT44(local_a0._4_4_,uVar12);
        local_dc = uVar7;
        local_a8 = uVar29;
        uVar21 = 0;
        do {
          local_c0 = uVar21 + 1;
          local_d8 = uVar21;
          iVar18 = (int)uVar21;
          iVar13 = uVar24 * iVar18;
          iVar20 = (int)uVar29;
          uVar19 = iVar13 + iVar20;
          lVar36 = (ulonglong)uVar19 * 3;
          if (((*(char *)(lVar35 + lVar36) != '\0') || (*(char *)(param_1 + 0x11 + lVar36) != '\0'))
             || (*(char *)(param_1 + 0x12 + lVar36) != '\0')) {
            if (0x1ffff < uVar19) {
LAB_180392bdd:
                    /* WARNING: Subroutine does not return */
              FUN_1801345c0();
            }
            if (iVar20 == 0) {
              cVar9 = '\0';
LAB_180390ac3:
              uVar22 = (ulonglong)(cVar9 == '\0');
            }
            else {
              lVar36 = (ulonglong)((uVar7 - 1) + iVar13) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390ac3;
              }
              uVar22 = 0;
            }
            if ((int)uVar12 < (int)uVar24) {
              lVar36 = (ulonglong)(iVar13 + uVar12) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390b13;
              }
              uVar15 = 0;
              if (uVar21 == 0) goto LAB_180390b5e;
LAB_180390b20:
              lVar36 = (ulonglong)((iVar18 + -1) * uVar24 + iVar20) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390b60;
              }
              uVar17 = 0;
              if (uVar25 <= local_c0) goto LAB_180390b53;
LAB_180390b7c:
              lVar36 = (ulonglong)(uVar24 * (int)local_c0 + iVar20) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                goto LAB_180390b97;
              }
              uVar26 = 0;
              if (uVar28 != 1) goto LAB_180390bb2;
LAB_180390ba5:
              cVar9 = '\0';
LAB_180390bdc:
              uVar27 = (ulonglong)(cVar9 == '\0');
            }
            else {
              cVar9 = '\0';
LAB_180390b13:
              uVar15 = (ulonglong)(cVar9 == '\0');
              if (uVar21 != 0) goto LAB_180390b20;
LAB_180390b5e:
              cVar9 = '\0';
LAB_180390b60:
              uVar17 = (ulonglong)(cVar9 == '\0');
              if (local_c0 < uVar25) goto LAB_180390b7c;
LAB_180390b53:
              cVar9 = '\0';
LAB_180390b97:
              uVar26 = (ulonglong)(cVar9 == '\0');
              if (uVar28 == 1) goto LAB_180390ba5;
LAB_180390bb2:
              lVar36 = (ulonglong)((iVar14 + iVar18) * uVar24 + iVar20) * 3;
              if (*(char *)(param_1 + 0x11 + lVar36) == '\0' && *(char *)(lVar35 + lVar36) == '\0')
              {
                cVar9 = *(char *)(param_1 + 0x12 + lVar36);
                uVar29 = local_a8;
                goto LAB_180390bdc;
              }
              uVar27 = 0;
              uVar29 = local_a8;
            }
            *(ulonglong *)
             (local_198 +
             (ulonglong)
             ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar19 >> 6) * 8) >>
               ((ulonglong)uVar19 & 0x3f) & 1) != 0) * 8) =
                 *(longlong *)
                  (local_198 +
                  (ulonglong)
                  ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar19 >> 6) * 8) >>
                    ((ulonglong)uVar19 & 0x3f) & 1) != 0) * 8) +
                 uVar15 + uVar22 + uVar17 + uVar26 + 1 + uVar27;
            uVar30 = local_cc;
          }
          if (uVar30 != 1) {
            lVar36 = 2;
            uVar22 = (ulonglong)local_dc;
            do {
              iVar20 = (int)uVar22;
              uVar30 = iVar31 + iVar20;
              uVar15 = (ulonglong)uVar30;
              lVar16 = uVar15 * 3;
              if (((*(char *)(lVar35 + lVar16) != '\0') ||
                  (*(char *)(param_1 + 0x11 + lVar16) != '\0')) ||
                 (*(char *)(param_1 + 0x12 + lVar16) != '\0')) {
                if (0x1ffff < uVar30) goto LAB_180392bdd;
                if ((int)uVar29 == 0) {
                  cVar9 = '\0';
LAB_180390cca:
                  uVar29 = (ulonglong)(cVar9 == '\0');
                  if ((int)uVar12 < (int)uVar24) goto LAB_180390cd9;
LAB_180390d01:
                  cVar9 = '\0';
LAB_180390d04:
                  uVar17 = (ulonglong)(cVar9 == '\0');
                  if (uVar21 != 0) goto LAB_180390d16;
LAB_180390d54:
                  cVar9 = '\0';
LAB_180390d56:
                  uVar26 = (ulonglong)(cVar9 == '\0');
                  if (local_c0 < uVar25) goto LAB_180390d69;
LAB_180390d44:
                  cVar9 = '\0';
LAB_180390d89:
                  uVar27 = (ulonglong)(cVar9 == '\0');
                }
                else {
                  lVar16 = (ulonglong)((iVar31 - 1U) + iVar20) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390cca;
                  }
                  uVar29 = 0;
                  if ((int)uVar24 <= (int)uVar12) goto LAB_180390d01;
LAB_180390cd9:
                  lVar16 = (ulonglong)(iVar31 + iVar20 + 1) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390d04;
                  }
                  uVar17 = 0;
                  if (uVar21 == 0) goto LAB_180390d54;
LAB_180390d16:
                  lVar16 = (ulonglong)(uVar11 + iVar20) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390d56;
                  }
                  uVar26 = 0;
                  if (uVar25 <= local_c0) goto LAB_180390d44;
LAB_180390d69:
                  lVar16 = (ulonglong)(uVar10 + iVar20) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390d89;
                  }
                  uVar27 = 0;
                }
                lVar16 = uVar22 * 3;
                if (*(char *)(param_1 + 0x11 + lVar16) == '\0' && *(char *)(lVar35 + lVar16) == '\0'
                   ) {
                  uVar22 = (ulonglong)(*(char *)(lVar16 + lVar35 + 2) == '\0');
                  if (lVar36 < (longlong)local_100) goto LAB_180390ddb;
LAB_180390dbe:
                  cVar9 = '\0';
LAB_180390df8:
                  uVar32 = (ulonglong)(cVar9 == '\0');
                }
                else {
                  uVar22 = 0;
                  if ((longlong)local_100 <= lVar36) goto LAB_180390dbe;
LAB_180390ddb:
                  lVar16 = (ulonglong)(uint)(iVar20 + iVar31 * 2) * 3;
                  if (*(char *)(param_1 + 0x11 + lVar16) == '\0' &&
                      *(char *)(lVar35 + lVar16) == '\0') {
                    cVar9 = *(char *)(param_1 + 0x12 + lVar16);
                    goto LAB_180390df8;
                  }
                  uVar32 = 0;
                }
                *(ulonglong *)
                 (local_198 +
                 (ulonglong)
                 ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar30 >> 6) * 8) >>
                   (uVar15 & 0x3f) & 1) != 0) * 8) =
                     *(longlong *)
                      (local_198 +
                      (ulonglong)
                      ((*(ulonglong *)(lVar23 + 0x60010 + (ulonglong)(uVar30 >> 6) * 8) >>
                        (uVar15 & 0x3f) & 1) != 0) * 8) +
                     uVar17 + uVar29 + uVar26 + uVar27 + uVar22 + uVar32;
                uVar29 = local_a8;
                lVar23 = local_f0;
              }
              lVar16 = (1 - local_100) + lVar36;
              lVar36 = lVar36 + 1;
              uVar22 = uVar15;
            } while (lVar16 != 1);
          }
          local_dc = local_dc + uVar24;
          uVar21 = local_c0;
          uVar30 = local_cc;
        } while (local_c0 != uVar25);
        uVar29 = (ulonglong)uVar12;
      } while (uVar12 != uVar24);
      uVar29 = (local_198._0_8_ + 0x2fff) / 0x3000;
      param_1 = lVar23;
      goto LAB_180390e62;
    }
  }
  uVar29 = 0;
LAB_180390e62:
  local_290 = 0;
  local_2b8 = 0;
  piVar1 = (int *)(param_1 + 0x64010);
  piVar34 = local_2b0;
  cVar9 = FUN_180393720(&DAT_1807021b0,piVar1,uVar29,piVar34);
  if (cVar9 != '\0') {
    piVar37 = (int *)(param_1 + 0x64038);
    cVar9 = FUN_180393720(&DAT_1807021b0,piVar37,(local_198._8_8_ + 0x2fff) / 0x3000,local_2d8);
    lVar35 = local_f0;
    if (cVar9 != '\0') {
      local_268 = 0;
      local_240 = 0;
      local_238[0] = 0;
      local_238[1] = 0;
      local_238[2] = 0;
      local_228._0_12_ = ZEXT812(0);
      local_228._12_4_ = 0;
      local_218 = 0;
      local_210[0] = local_2b0;
      local_210[1] = (int *)&local_288;
      local_200 = 0;
      local_1f8 = 0;
      local_1f0 = local_228;
      local_1e0 = 0;
      local_1d8 = local_2d8;
      local_1d0 = &local_260;
      iVar14 = *(int *)(param_1 + 4);
      auVar39._0_12_ = ZEXT812(0);
      auVar40 = ZEXT1264(auVar39._0_12_);
      auVar39._12_4_ = 0;
      lVar35 = param_1;
      if ((0 < iVar14) && (iVar31 = *(int *)(param_1 + 8), 0 < iVar31)) {
        uVar29 = param_1 + 0x10;
        uVar25 = 0;
        auVar42 = ZEXT464(0x3f000000);
        local_a8 = uVar29;
        local_1a0 = piVar37;
        do {
          while( true ) {
            auVar39 = auVar40._0_16_;
            uVar24 = (uint)uVar25;
            if (0 < iVar31) break;
LAB_1803928e9:
            uVar25 = (ulonglong)(uVar24 + 1);
            if (iVar14 <= (int)(uVar24 + 1)) goto LAB_180392903;
          }
          auVar43 = ZEXT464((uint)((float)(int)uVar24 + auVar42._0_4_));
          uVar28 = uVar24 + 1;
          iVar20 = *(int *)(lVar35 + 0xc);
          if (iVar20 < 1) goto LAB_1803928e9;
          local_140 = uVar24 - 1;
          uVar24 = uVar24 & 0xff;
          local_138 = uVar24 + 0x1000000;
          uVar30 = uVar28 & 0xff;
          local_134 = uVar24 + 0x3000000;
          local_130 = uVar30 + 0x3000000;
          local_12c = uVar24 + 0x2000000;
          local_128 = uVar30 + 0x2000000;
          local_124 = uVar24 + 0x5000000;
          local_120 = uVar30 + 0x5000000;
          local_1b0 = (ulonglong)(uVar24 | 0x4000000);
          local_1a8 = (ulonglong)uVar30;
          local_11c = uVar30 + 0x4000000;
          uVar21 = 0;
          local_e8 = CONCAT44(local_e8._4_4_,uVar28);
          local_b0 = uVar25;
          do {
            iVar14 = (int)uVar21;
            if (iVar20 < 1) {
              uVar24 = iVar14 + 1;
            }
            else {
              auVar44 = ZEXT464((uint)((float)iVar14 + auVar42._0_4_));
              uVar24 = iVar14 + 1;
              if ((int)uVar25 < *(int *)(lVar35 + 4)) {
                uVar10 = iVar14 * 0x100 & 0xffff;
                local_148 = uVar10 | local_138;
                uVar30 = iVar14 * 0x100 + 0x100U & 0xffff;
                local_144 = uVar30 | local_138;
                local_1c8 = (ulonglong)(uVar30 | (uint)local_1a8);
                local_f8 = uVar10 | local_134;
                local_110 = CONCAT44(local_110._4_4_,uVar10 | local_130);
                local_f4 = uVar24;
                uVar24 = (uVar24 & 0xff) << 8;
                local_15c = uVar24 | local_12c;
                local_158 = uVar24 | local_128;
                local_dc = uVar10 | local_124;
                local_cc = uVar24 | local_124;
                local_108 = CONCAT44(local_108._4_4_,uVar24 | local_120);
                local_160 = uVar10 | local_120;
                local_150 = uVar10 | (uint)local_1b0;
                local_1c0 = (ulonglong)((uint)local_1a8 + uVar10);
                local_1b8 = (ulonglong)(uVar10 | local_11c);
                local_14c = uVar24 | local_11c;
                local_154 = uVar24 | (uint)local_1b0;
                local_13c = iVar14 + -1;
                uVar24 = 0;
                local_a0 = uVar21;
                do {
                  iVar14 = *(int *)(lVar35 + 4);
                  iVar31 = (int)uVar25;
                  if (iVar31 < iVar14) {
                    iVar13 = *(int *)(lVar35 + 8);
                    if ((int)uVar21 < iVar13) {
                      local_100 = CONCAT44(local_100._4_4_,iVar20);
                      local_118 = CONCAT44(local_118._4_4_,iVar13);
                      iVar13 = (iVar13 * uVar24 + (int)uVar21) * iVar14;
                      uVar30 = iVar13 + iVar31;
                      lVar23 = (ulonglong)uVar30 * 3;
                      bVar4 = *(byte *)(uVar29 + 1 + lVar23);
                      uVar10 = (uint)bVar4;
                      bVar5 = *(byte *)(uVar29 + 2 + lVar23);
                      if (bVar4 == 0 && *(byte *)(uVar29 + lVar23) == 0) {
                        if (bVar5 == 0) goto LAB_1803912a0;
                        uVar10 = 0;
                      }
                      if (0x1ffff < uVar30) goto LAB_180392bdd;
                      local_c0 = (ulonglong)*(byte *)(uVar29 + lVar23);
                      local_d8 = 1L << ((byte)uVar30 & 0x3f) &
                                 *(ulonglong *)(lVar35 + 0x60010 + (ulonglong)(uVar30 >> 6) * 8);
                      local_b8 = CONCAT44(local_b8._4_4_,(uint)bVar5);
                      uVar21 = (ulonglong)(local_d8 != 0);
                      lVar23 = uVar21 * 0x38;
                      puVar33 = local_238 + uVar21 * 0xe;
                      local_c8 = CONCAT44(local_c8._4_4_,uVar10);
                      if ((iVar14 < iVar31 || iVar31 == 0) ||
                         (((lVar36 = (ulonglong)(uint)(iVar13 + local_140) * 3, iVar31 = iVar14,
                           *(char *)(uVar29 + lVar36) == '\0' &&
                           (*(char *)(uVar29 + 1 + lVar36) == '\0')) &&
                          (*(char *)(uVar29 + 2 + lVar36) == '\0')))) {
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar30 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_148;
                        iVar31 = (int)local_c0 + ((int)local_c8 << 8 | (int)local_b8 << 0x10) +
                                 -0x1000000;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             iVar31;
                        uVar28 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar28 | local_148;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 1) * 4) = iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar28 | local_144;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 2) * 4) = iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar30 | local_144;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 3) * 4) = iVar31;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        iVar31 = *(int *)(lVar35 + 4);
                        uVar25 = local_b0;
                        uVar28 = (uint)local_e8;
                      }
                      if ((int)uVar28 < iVar31) {
                        if ((*(int *)(lVar35 + 8) <= (int)local_a0) ||
                           (*(int *)(lVar35 + 0xc) <= (int)uVar24)) goto LAB_180391763;
                        lVar36 = (ulonglong)
                                 ((*(int *)(lVar35 + 8) * uVar24 + (int)local_a0) * iVar31 +
                                 (uint)local_e8) * 3;
                        if ((*(char *)(local_a8 + lVar36) == '\0') &&
                           ((*(char *)(local_a8 + 1 + lVar36) == '\0' &&
                            (*(char *)(local_a8 + 2 + lVar36) == '\0')))) goto LAB_180391763;
                      }
                      else {
LAB_180391763:
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar10 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             (uint)local_1c0 + uVar10;
                        uVar30 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                                 0xff000000;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             uVar30;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar10 | (uint)local_1c8;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 1) * 4) = uVar30;
                        uVar28 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = (uint)local_1c8 + uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 2) * 4) = uVar30;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar28 | (uint)local_1c0;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 3) * 4) = uVar30;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        uVar25 = local_b0;
                      }
                      if ((int)local_a0 == 0) {
LAB_180391b04:
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar30 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_f8;
                        iVar31 = (int)local_c0 + ((int)local_c8 << 8 | (int)local_b8 << 0x10) +
                                 -0x1000000;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar30 | (uint)local_110;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 1) * 4) = iVar31;
                        uVar28 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar28 | (uint)local_110;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 2) * 4) = iVar31;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar28 | local_f8;
                        *(int *)(*(longlong *)(local_228 + lVar23 + 8) +
                                (ulonglong)(*puVar33 + 3) * 4) = iVar31;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        iVar31 = *(int *)(lVar35 + 4);
                        uVar25 = local_b0;
                      }
                      else {
                        iVar31 = *(int *)(lVar35 + 4);
                        if ((((iVar31 <= (int)uVar25) || (*(int *)(lVar35 + 8) < (int)local_a0)) ||
                            (*(int *)(lVar35 + 0xc) <= (int)uVar24)) ||
                           (((lVar36 = (ulonglong)
                                       ((*(int *)(lVar35 + 8) * uVar24 + local_13c) * iVar31 +
                                       (int)uVar25) * 3, *(char *)(local_a8 + lVar36) == '\0' &&
                             (*(char *)(local_a8 + 1 + lVar36) == '\0')) &&
                            (*(char *)(local_a8 + 2 + lVar36) == '\0')))) goto LAB_180391b04;
                      }
                      if (((iVar31 <= (int)uVar25) || (*(int *)(lVar35 + 8) <= (int)local_f4)) ||
                         ((*(int *)(lVar35 + 0xc) <= (int)uVar24 ||
                          (((lVar36 = (ulonglong)
                                      ((*(int *)(lVar35 + 8) * uVar24 + local_f4) * iVar31 +
                                      (int)uVar25) * 3, *(char *)(local_a8 + lVar36) == '\0' &&
                            (*(char *)(local_a8 + 1 + lVar36) == '\0')) &&
                           (*(char *)(local_a8 + 2 + lVar36) == '\0')))))) {
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        uVar30 = uVar24 * 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_15c;
                        uVar28 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                                 0xff000000;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             uVar28;
                        uVar10 = uVar24 * 0x10000 + 0x10000 & 0xff0000;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar10 | local_15c;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 1) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar10 | local_158;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 2) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar30 | local_158;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 3) * 4) = uVar28;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        uVar25 = local_b0;
                      }
                      auVar39 = auVar40._0_16_;
                      if (uVar24 == 0) {
LAB_180392252:
                        piVar34 = local_210[uVar21 * 7 + 1];
                        uVar28 = *puVar33;
                        uVar29 = *(ulonglong *)(piVar34 + 8);
                        if (uVar29 == 0 || uVar28 - 0xbffd < 0xffff3fff) {
                          piVar37 = local_210[uVar21 * 7];
                          if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                            return 0;
                          }
                          if (uVar29 == 0) {
                            lVar36 = 0;
                          }
                          else {
                            uVar28 = piVar34[uVar29 - 1];
                            auVar40 = ZEXT1664(auVar39);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar28,
                                          local_238[uVar21 * 0xe + 1]);
                            puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar28 * 0x20);
                            *puVar2 = local_180;
                            puVar2[1] = uStack_178;
                            puVar2[2] = uStack_170;
                            puVar2[3] = uStack_168;
                            LOCK();
                            puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar28 >> 6) * 8);
                            *puVar3 = *puVar3 | 1L << ((byte)uVar28 & 0x3f);
                            UNLOCK();
                            lVar36 = *(longlong *)(piVar34 + 8);
                            lVar35 = local_f0;
                          }
                          uVar28 = piVar37[lVar36];
                          *puVar33 = 0;
                          uVar29 = (ulonglong)uVar28 % (ulonglong)DAT_18071e02c;
                          local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                          local_238[uVar21 * 0xe + 1] = 0;
                          lVar36 = ((ulonglong)uVar28 / (ulonglong)DAT_18071e02c) * 0x150;
                          *(ulonglong *)(local_228 + lVar23) =
                               *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                          *(ulonglong *)(local_228 + lVar23 + 8) =
                               uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                          (&local_218)[uVar21 * 7] =
                               uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                          lVar36 = *(longlong *)(piVar34 + 8);
                          *(longlong *)(piVar34 + 8) = lVar36 + 1;
                          piVar34[lVar36] = uVar28;
                          uVar28 = *puVar33;
                        }
                        auVar39 = auVar40._0_16_;
                        uVar30 = (uVar24 & 0xff) << 0x10;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar28 * 4) =
                             uVar30 | local_dc;
                        uVar28 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                                 0xff000000;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                             uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4)
                             = uVar30 | local_cc;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 1) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4)
                             = uVar30 | (uint)local_108;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 2) * 4) = uVar28;
                        *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4)
                             = uVar30 | local_160;
                        *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                                 (ulonglong)(*puVar33 + 3) * 4) = uVar28;
                        uVar28 = *puVar33;
                        if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                          uVar29 = (ulonglong)uVar28;
                          lVar36 = uVar29 * 4;
                          do {
                            auVar40 = ZEXT1664(auVar40._0_16_);
                            auVar42 = ZEXT1664(auVar42._0_16_);
                            auVar43 = ZEXT1664(auVar43._0_16_);
                            auVar44 = ZEXT1664(auVar44._0_16_);
                            FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                          *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                            auVar39 = auVar40._0_16_;
                            uVar29 = uVar29 + 1;
                            uVar28 = *puVar33;
                            lVar36 = lVar36 + 4;
                          } while (uVar29 < uVar28 + 4);
                        }
                        lVar36 = (&local_218)[uVar21 * 7];
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             uVar28 + local_238[uVar21 * 0xe + 2];
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                        uVar28 = *puVar33;
                        uVar30 = local_238[uVar21 * 0xe + 1];
                        lVar36 = (&local_218)[uVar21 * 7];
                        local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                        *(uint *)(lVar36 + (ulonglong)uVar30 * 4) =
                             local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                        *puVar33 = *puVar33 + 4;
                        iVar31 = *(int *)(lVar35 + 4);
                        uVar25 = local_b0;
                      }
                      else {
                        iVar31 = *(int *)(lVar35 + 4);
                        if (iVar31 <= (int)uVar25) goto LAB_180392252;
                        if (((*(int *)(lVar35 + 8) <= (int)local_a0) ||
                            (*(int *)(lVar35 + 0xc) < (int)uVar24)) ||
                           ((lVar36 = (ulonglong)
                                      ((*(int *)(lVar35 + 8) * (uVar24 - 1) + (int)local_a0) *
                                       iVar31 + (int)uVar25) * 3,
                            *(char *)(local_a8 + lVar36) == '\0' &&
                            ((*(char *)(local_a8 + 1 + lVar36) == '\0' &&
                             (*(char *)(local_a8 + 2 + lVar36) == '\0')))))) goto LAB_180392252;
                      }
                      fVar41 = auVar42._0_4_;
                      fVar38 = ((float)(int)uVar24 + fVar41) - (float)(int)local_100 * fVar41;
                      fVar6 = auVar44._0_4_ - (float)(int)local_118 * fVar41;
                      fVar41 = auVar43._0_4_ - (float)iVar14 * fVar41;
                      auVar39 = vmaxss_avx(ZEXT416((uint)(fVar38 * fVar38 +
                                                         fVar41 * fVar41 + fVar6 * fVar6)),auVar39);
                      auVar40 = ZEXT1664(auVar39);
                      uVar28 = uVar24 + 1;
                      if ((int)uVar25 < iVar31) {
                        iVar20 = *(int *)(lVar35 + 0xc);
                        if (((int)uVar28 < iVar20 && (int)local_a0 < *(int *)(lVar35 + 8)) &&
                           (((lVar36 = (ulonglong)
                                       ((*(int *)(lVar35 + 8) * uVar28 + (int)local_a0) * iVar31 +
                                       (int)uVar25) * 3, *(char *)(local_a8 + lVar36) != '\0' ||
                             (*(char *)(local_a8 + 1 + lVar36) != '\0')) ||
                            (*(char *)(local_a8 + 2 + lVar36) != '\0')))) {
                          uVar29 = local_a8;
                          uVar21 = local_a0;
                          uVar28 = (uint)local_e8;
                          goto LAB_1803912a0;
                        }
                      }
                      piVar34 = local_210[uVar21 * 7 + 1];
                      uVar30 = *puVar33;
                      uVar29 = *(ulonglong *)(piVar34 + 8);
                      if (uVar29 == 0 || uVar30 - 0xbffd < 0xffff3fff) {
                        piVar37 = local_210[uVar21 * 7];
                        if (*(ulonglong *)(piVar37 + 8) <= uVar29) {
                          return 0;
                        }
                        if (uVar29 == 0) {
                          lVar36 = 0;
                        }
                        else {
                          uVar30 = piVar34[uVar29 - 1];
                          auVar40 = ZEXT1664(auVar39);
                          auVar42 = ZEXT1664(auVar42._0_16_);
                          auVar43 = ZEXT1664(auVar43._0_16_);
                          auVar44 = ZEXT1664(auVar44._0_16_);
                          FUN_18022f370(&DAT_1807021b0,&local_180,(ulonglong)uVar30,
                                        local_238[uVar21 * 0xe + 1]);
                          auVar8._8_8_ = uStack_178;
                          auVar8._0_8_ = local_180;
                          auVar8._16_8_ = uStack_170;
                          auVar8._24_8_ = uStack_168;
                          *(undefined1 (*) [32])(DAT_18071d570 + (ulonglong)uVar30 * 0x20) = auVar8;
                          LOCK();
                          puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar30 >> 6) * 8);
                          *puVar3 = *puVar3 | 1L << ((byte)uVar30 & 0x3f);
                          UNLOCK();
                          lVar36 = *(longlong *)(piVar34 + 8);
                          lVar35 = local_f0;
                        }
                        uVar30 = piVar37[lVar36];
                        *puVar33 = 0;
                        uVar29 = (ulonglong)uVar30 % (ulonglong)DAT_18071e02c;
                        local_238[uVar21 * 0xe + 2] = (int)uVar29 * 0xc000;
                        local_238[uVar21 * 0xe + 1] = 0;
                        lVar36 = ((ulonglong)uVar30 / (ulonglong)DAT_18071e02c) * 0x150;
                        *(ulonglong *)(local_228 + lVar23) =
                             *(longlong *)(&DAT_18071d668 + lVar36) + uVar29 * 0x30000;
                        *(ulonglong *)(local_228 + lVar23 + 8) =
                             uVar29 * 0x30000 + *(longlong *)(&DAT_18071d6c0 + lVar36);
                        (&local_218)[uVar21 * 7] =
                             uVar29 * 0x48000 + *(longlong *)(&DAT_18071d610 + lVar36);
                        lVar36 = *(longlong *)(piVar34 + 8);
                        *(longlong *)(piVar34 + 8) = lVar36 + 1;
                        piVar34[lVar36] = uVar30;
                        uVar30 = *puVar33;
                      }
                      uVar28 = (uVar28 & 0xff) << 0x10;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)uVar30 * 4) =
                           uVar28 | local_150;
                      uVar30 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                               0xff000000;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) + (ulonglong)*puVar33 * 4) =
                           uVar30;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 1) * 4) =
                           uVar28 | (uint)local_1b8;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                               (ulonglong)(*puVar33 + 1) * 4) = uVar30;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 2) * 4) =
                           uVar28 | local_14c;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                               (ulonglong)(*puVar33 + 2) * 4) = uVar30;
                      *(uint *)(*(longlong *)(local_228 + lVar23) + (ulonglong)(*puVar33 + 3) * 4) =
                           uVar28 | local_154;
                      *(uint *)(*(longlong *)(local_228 + lVar23 + 8) +
                               (ulonglong)(*puVar33 + 3) * 4) = uVar30;
                      uVar28 = *puVar33;
                      if ((uVar28 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                        uVar29 = (ulonglong)uVar28;
                        lVar36 = uVar29 * 4;
                        do {
                          auVar40 = ZEXT1664(auVar40._0_16_);
                          auVar42 = ZEXT1664(auVar42._0_16_);
                          auVar43 = ZEXT1664(auVar43._0_16_);
                          auVar44 = ZEXT1664(auVar44._0_16_);
                          FUN_180390220(lVar35,*(longlong *)(local_228 + lVar23) + lVar36,
                                        *(longlong *)(local_228 + lVar23 + 8) + lVar36);
                          uVar29 = uVar29 + 1;
                          uVar28 = *puVar33;
                          lVar36 = lVar36 + 4;
                        } while (uVar29 < uVar28 + 4);
                      }
                      lVar23 = (&local_218)[uVar21 * 7];
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           uVar28 + local_238[uVar21 * 0xe + 2];
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 1 + uVar28;
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           uVar28 + local_238[uVar21 * 0xe + 2];
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 2 + uVar28;
                      uVar28 = *puVar33;
                      uVar30 = local_238[uVar21 * 0xe + 1];
                      lVar23 = (&local_218)[uVar21 * 7];
                      local_238[uVar21 * 0xe + 1] = uVar30 + 1;
                      *(uint *)(lVar23 + (ulonglong)uVar30 * 4) =
                           local_238[uVar21 * 0xe + 2] + 3 + uVar28;
                      *puVar33 = *puVar33 + 4;
                      iVar20 = *(int *)(lVar35 + 0xc);
                      uVar25 = local_b0;
                      uVar29 = local_a8;
                      uVar21 = local_a0;
                      uVar28 = (uint)local_e8;
                    }
                  }
LAB_1803912a0:
                  uVar24 = uVar24 + 1;
                } while ((int)uVar24 < iVar20);
                iVar31 = *(int *)(lVar35 + 8);
                piVar37 = local_1a0;
                uVar24 = local_f4;
              }
            }
            auVar39 = auVar40._0_16_;
            uVar21 = (ulonglong)uVar24;
          } while ((int)uVar24 < iVar31);
          iVar14 = *(int *)(lVar35 + 4);
          uVar25 = (ulonglong)uVar28;
        } while ((int)uVar28 < iVar14);
LAB_180392903:
        if (*(longlong *)((longlong)local_210[1] + 0x20) != 0) {
          uVar24 = *(uint *)((longlong)local_210[1] +
                            *(longlong *)((longlong)local_210[1] + 0x20) * 4 + -4);
          auVar40 = ZEXT1664(auVar39);
          FUN_18022f370(&DAT_1807021b0,&local_180,uVar24,local_238[1]);
          auVar39 = auVar40._0_16_;
          puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar24 * 0x20);
          *puVar2 = local_180;
          puVar2[1] = uStack_178;
          puVar2[2] = uStack_170;
          puVar2[3] = uStack_168;
          LOCK();
          puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 | 1L << ((byte)uVar24 & 0x3f);
          UNLOCK();
        }
      }
      if (local_1d0[4] != 0) {
        uVar24 = *(uint *)((longlong)local_1d0 + local_1d0[4] * 4 + -4);
        auVar40 = ZEXT1664(auVar39);
        FUN_18022f370(&DAT_1807021b0,&local_180,uVar24,uStack_1fc);
        auVar39 = auVar40._0_16_;
        puVar2 = (undefined8 *)(DAT_18071d570 + (ulonglong)uVar24 * 0x20);
        *puVar2 = local_180;
        puVar2[1] = uStack_178;
        puVar2[2] = uStack_170;
        puVar2[3] = uStack_168;
        LOCK();
        puVar3 = (ulonglong *)(DAT_180712a90 + (ulonglong)(uVar24 >> 6) * 8);
        *puVar3 = *puVar3 | 1L << ((byte)uVar24 & 0x3f);
        UNLOCK();
      }
      auVar40 = ZEXT1664(auVar39);
      iVar14 = _Mtx_lock();
      if (iVar14 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar35 + 0x640b4) == 0x7fffffff) {
        *(undefined4 *)(lVar35 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      local_c8 = lVar35 + 0x64068;
      lVar23 = *(longlong *)(lVar35 + 0x64030);
      if (lVar23 != 0) {
        piVar34 = piVar1;
        do {
          if (local_268 != 0) {
            lVar36 = 0;
            do {
              if (*(int *)((longlong)&local_288 + lVar36) == *piVar34) goto LAB_180392a28;
              lVar36 = lVar36 + 4;
            } while (local_268 << 2 != lVar36);
          }
          FUN_1800df010();
LAB_180392a28:
          piVar34 = piVar34 + 1;
        } while (piVar34 != piVar1 + lVar23);
      }
      auVar39 = auVar40._0_16_;
      lVar23 = *(longlong *)(lVar35 + 0x64058);
      if (lVar23 != 0) {
        piVar34 = piVar37;
        do {
          if (local_240 != 0) {
            lVar36 = 0;
            do {
              if (*(int *)((longlong)&local_260 + lVar36) == *piVar34) goto LAB_180392b38;
              lVar36 = lVar36 + 4;
            } while (local_240 << 2 != lVar36);
          }
          FUN_1800df010();
LAB_180392b38:
          auVar39 = auVar40._0_16_;
          piVar34 = piVar34 + 1;
        } while (piVar34 != piVar37 + lVar23);
      }
      *(longlong *)(param_1 + 0x64030) = local_268;
      *(undefined8 *)piVar1 = local_288;
      *(undefined8 *)(param_1 + 0x64018) = uStack_280;
      *(undefined8 *)(param_1 + 0x64020) = uStack_278;
      *(undefined8 *)(param_1 + 0x64028) = uStack_270;
      *(longlong *)(piVar37 + 8) = local_240;
      *(undefined8 *)piVar37 = local_260;
      *(undefined8 *)(piVar37 + 2) = uStack_258;
      *(undefined8 *)(piVar37 + 4) = uStack_250;
      *(undefined8 *)(piVar37 + 6) = uStack_248;
      auVar40 = ZEXT1664(auVar39);
      _Mtx_unlock(local_c8);
      fVar38 = auVar40._0_4_;
      if (fVar38 < 0.0) {
        fVar38 = sqrtf(fVar38);
      }
      else {
        fVar38 = SQRT(fVar38);
      }
      *(float *)(lVar35 + 0x64060) = fVar38 + 1.0;
      *(undefined1 *)(lVar35 + 0x640b8) = 0;
      return 1;
    }
    if (local_290 != 0) {
      piVar37 = local_2b0 + local_290;
      do {
        if (*(longlong *)(lVar35 + 0x64030) != 0) {
          lVar23 = 0;
          do {
            if (*(int *)((longlong)piVar1 + lVar23) == *piVar34) goto LAB_180392a98;
            lVar23 = lVar23 + 4;
          } while (*(longlong *)(lVar35 + 0x64030) << 2 != lVar23);
        }
        FUN_1800df010();
LAB_180392a98:
        piVar34 = piVar34 + 1;
      } while (piVar34 != piVar37);
    }
  }
  return 0;
}



// ===== FUN_180307810 @ 180307810 =====

undefined8 FUN_180307810(longlong param_1,longlong param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  basic_ostream<char,std::char_traits<char>_> *this;
  basic_ostream<char,struct_std::char_traits<char>_> *this_00;
  ulonglong uVar10;
  undefined *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong local_70;
  uint auStack_68 [8];
  longlong local_48;
  
  local_48 = 0;
  uVar10 = *(ulonglong *)(param_2 + 0x20);
  lVar12 = param_3 - uVar10;
  if (uVar10 <= param_3 && lVar12 != 0) {
    do {
      if (*(char *)(param_1 + 0x25) == '\x01') {
        uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                              &DAT_18071c610);
        if (DAT_18071c7c0 <= uVar9) {
LAB_1803078de:
          this = (basic_ostream<char,std::char_traits<char>_> *)
                 FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
          this_00 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(this,uVar9);
          cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (this_00 + *(int *)(*(longlong *)this_00 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)this_00,cVar8);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)this_00);
        }
      }
      else {
        uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                              &DAT_180717518);
        if (DAT_1807176c8 <= uVar9) goto LAB_1803078de;
      }
      lVar14 = local_48;
      if (uVar9 == 0xffffffff) {
        if (local_48 != 0) {
          lVar14 = local_48 << 2;
          lVar12 = 0;
          do {
            puVar11 = &DAT_18071c760;
            uVar9 = DAT_1807176e8;
            if (*(char *)(param_1 + 0x25) != '\x01') {
              puVar11 = &DAT_180717668;
              uVar9 = DAT_180713b28;
            }
            if (*(uint *)((longlong)auStack_68 + lVar12) < uVar9) {
              FUN_1800df010(puVar11);
            }
            lVar12 = lVar12 + 4;
          } while (lVar14 != lVar12);
        }
        return 0;
      }
      local_48 = local_48 + 1;
      auStack_68[lVar14] = uVar9;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    uVar10 = *(ulonglong *)(param_2 + 0x20);
  }
  if (param_3 < uVar10) {
    do {
      uVar9 = *(uint *)(param_2 + -4 + uVar10 * 4);
      uVar10 = (ulonglong)uVar9;
      if (*(char *)(param_1 + 0x25) == '\x01') {
        if ((uVar9 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar10 * 4) != -1)) {
          uVar13 = 1L << ((byte)uVar9 & 0x3f);
          uVar5 = (ulonglong)(uVar9 >> 6);
          uVar3 = *(ulonglong *)(DAT_18071c628 + uVar5 * 8);
          uVar4 = uVar3 >> (uVar10 & 0x3f) & 1;
          uVar6 = local_70;
          while (local_70 = uVar3, uVar4 != 0) {
            if (local_70 == *(ulonglong *)(DAT_18071c628 + uVar5 * 8)) {
              puVar1 = (ulonglong *)(DAT_18071c628 + uVar5 * 8);
              do {
                __std_atomic_wait_direct(puVar1,&local_70,8,0xffffffff);
              } while (local_70 == *puVar1);
            }
            uVar3 = *(ulonglong *)(DAT_18071c628 + uVar5 * 8);
            uVar4 = uVar3 & uVar13;
            uVar6 = local_70;
          }
          *(undefined4 *)(DAT_18071c2c8 + uVar10 * 4) = 0xffffffff;
          LOCK();
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar5 * 8);
          *puVar1 = *puVar1 | uVar13;
          UNLOCK();
          local_70 = uVar6;
        }
        puVar11 = &DAT_18071c760;
        uVar7 = DAT_1807176e8;
      }
      else {
        if ((uVar9 < DAT_180713b28) && (*(int *)(DAT_1807171d0 + uVar10 * 4) != -1)) {
          uVar13 = 1L << ((byte)uVar9 & 0x3f);
          uVar5 = (ulonglong)(uVar9 >> 6);
          uVar3 = *(ulonglong *)(DAT_180717530 + uVar5 * 8);
          uVar4 = uVar3 >> (uVar10 & 0x3f) & 1;
          uVar6 = local_70;
          while (local_70 = uVar3, uVar4 != 0) {
            if (local_70 == *(ulonglong *)(DAT_180717530 + uVar5 * 8)) {
              puVar1 = (ulonglong *)(DAT_180717530 + uVar5 * 8);
              do {
                __std_atomic_wait_direct(puVar1,&local_70,8,0xffffffff);
              } while (local_70 == *puVar1);
            }
            uVar3 = *(ulonglong *)(DAT_180717530 + uVar5 * 8);
            uVar4 = uVar3 & uVar13;
            uVar6 = local_70;
          }
          *(undefined4 *)(DAT_1807171d0 + uVar10 * 4) = 0xffffffff;
          LOCK();
          puVar1 = (ulonglong *)(DAT_180717530 + uVar5 * 8);
          *puVar1 = *puVar1 | uVar13;
          UNLOCK();
          local_70 = uVar6;
        }
        puVar11 = &DAT_180717668;
        uVar7 = DAT_180713b28;
      }
      if (uVar9 < uVar7) {
        FUN_1800df010(puVar11);
      }
      lVar12 = *(longlong *)(param_2 + 0x20);
      *(longlong *)(param_2 + 0x20) = lVar12 + -1;
      *(undefined4 *)(param_2 + -4 + lVar12 * 4) = 0;
      uVar10 = *(ulonglong *)(param_2 + 0x20);
    } while (param_3 < uVar10);
  }
  if (local_48 != 0) {
    lVar12 = 0;
    do {
      uVar2 = *(undefined4 *)((longlong)auStack_68 + lVar12);
      lVar14 = *(longlong *)(param_2 + 0x20);
      *(longlong *)(param_2 + 0x20) = lVar14 + 1;
      *(undefined4 *)(param_2 + lVar14 * 4) = uVar2;
      lVar12 = lVar12 + 4;
    } while (local_48 << 2 != lVar12);
  }
  return CONCAT71((int7)(uVar10 >> 8),1);
}



// ===== FUN_180160bd0 @ 180160bd0 =====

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
              dVar24 = 1.5;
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
            dVar22 = dVar22 + ((auVar23._0_8_ + auVar25._0_8_) * 2.3283064365386963e-10 -
                              (double)(float)piVar10[0x40]);
            uVar13 = *(undefined8 *)(piVar10 + 0x18);
            *(undefined8 *)(param_1 + 0x10027248) = *(undefined8 *)(piVar10 + 0x16);
            *(undefined8 *)(param_1 + 0x10027250) = uVar13;
            dVar24 = dVar22 * 4294967296.0;
            uVar12 = (ulonglong)dVar24;
            *(ulonglong *)(param_1 + 0x10027258) =
                 (longlong)(dVar24 - 9.223372036854776e+18) & (longlong)uVar12 >> 0x3f | uVar12;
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
                    /* WARNING: Read-only address (ram,0x0001804e7f40) is written */
                    /* WARNING: Read-only address (ram,0x0001804e7f50) is written */
  return;
}



// ===== FUN_18016ab30 @ 18016ab30 =====

void FUN_18016ab30(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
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
  undefined1 auVar17 [32];
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  undefined1 (*_Src) [16];
  ulonglong uVar21;
  size_t sVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  void *pvVar25;
  ulonglong uVar26;
  void *pvVar27;
  undefined1 auVar28 [16];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined1 local_128 [16];
  longlong local_118;
  undefined2 local_108 [8];
  undefined8 uStack_f8;
  ulonglong uStack_f0;
  undefined8 *local_d0;
  undefined8 local_c8;
  undefined8 *local_c0;
  undefined1 local_b8 [32];
  undefined8 local_90;
  undefined1 local_88 [16];
  ulonglong uStack_78;
  ulonglong uStack_70;
  undefined1 local_68 [16];
  longlong local_58;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if ((*(longlong *)(param_1 + 0x101cb0a0) == 0) ||
     (iVar18 = memcmp((void *)(param_1 + 0x101cb008),param_2,0x81), iVar18 != 0)) {
    FUN_180150770(param_1,1);
    *(undefined1 *)(param_1 + 0x101cb088) = *(undefined1 *)(param_2 + 0x10);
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
    *(undefined8 *)(param_1 + 0x101cb068) = param_2[0xc];
    *(undefined8 *)(param_1 + 0x101cb070) = uVar14;
    *(undefined8 *)(param_1 + 0x101cb078) = uVar15;
    *(undefined8 *)(param_1 + 0x101cb080) = uVar16;
    *(undefined8 *)(param_1 + 0x101cb048) = uVar10;
    *(undefined8 *)(param_1 + 0x101cb050) = uVar11;
    *(undefined8 *)(param_1 + 0x101cb058) = uVar12;
    *(undefined8 *)(param_1 + 0x101cb060) = uVar13;
    *(undefined8 *)(param_1 + 0x101cb028) = uVar6;
    *(undefined8 *)(param_1 + 0x101cb030) = uVar7;
    *(undefined8 *)(param_1 + 0x101cb038) = uVar8;
    *(undefined8 *)(param_1 + 0x101cb040) = uVar9;
    *(undefined8 *)(param_1 + 0x101cb008) = uVar2;
    *(undefined8 *)(param_1 + 0x101cb010) = uVar3;
    *(undefined8 *)(param_1 + 0x101cb018) = uVar4;
    *(undefined8 *)(param_1 + 0x101cb020) = uVar5;
    FUN_1801187e0(local_b8);
    FUN_18011d290(local_b8,local_88);
    FUN_1801c2620((undefined1 (*) [16])local_108,local_88,param_2);
    _Src = (undefined1 (*) [16])(param_1 + 0x101cb090);
    if (_Src == (undefined1 (*) [16])local_108) {
      if (7 < uStack_f0) {
        pvVar27 = (void *)CONCAT62(local_108._2_6_,local_108[0]);
        pvVar25 = pvVar27;
        if ((0xfff < uStack_f0 * 2 + 2) &&
           (pvVar25 = *(void **)((longlong)pvVar27 + -8),
           0x1f < (ulonglong)((longlong)pvVar27 + (-8 - (longlong)pvVar25)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar25);
      }
    }
    else {
      if (7 < *(ulonglong *)(param_1 + 0x101cb0a8)) {
        pvVar25 = *(void **)*_Src;
        pvVar27 = pvVar25;
        if ((0xfff < *(ulonglong *)(param_1 + 0x101cb0a8) * 2 + 2) &&
           (pvVar27 = *(void **)((longlong)pvVar25 + -8),
           0x1f < (ulonglong)((longlong)pvVar25 + (-8 - (longlong)pvVar27)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar27);
      }
      *(ulonglong *)*_Src = CONCAT62(local_108._2_6_,local_108[0]);
      *(undefined8 *)(param_1 + 0x101cb098) = local_108._8_8_;
      *(undefined8 *)(param_1 + 0x101cb0a0) = uStack_f8;
      *(ulonglong *)(param_1 + 0x101cb0a8) = uStack_f0;
    }
    uStack_f8 = 0;
    uStack_f0 = 7;
    local_108[0] = 0;
    if (7 < uStack_70) {
      pvVar25 = (void *)local_88._0_8_;
      if ((0xfff < uStack_70 * 2 + 2) &&
         (pvVar25 = *(void **)(local_88._0_8_ + -8),
         0x1f < (ulonglong)(local_88._0_8_ + (-8 - (longlong)pvVar25)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar25);
    }
    uStack_78 = 0;
    uStack_70 = 7;
    auVar17._30_2_ = 0;
    auVar17._0_30_ = stack0xffffffffffffff7a;
    _local_88 = auVar17 << 0x10;
    if (7 < (ulonglong)local_b8._24_8_) {
      pvVar25 = (void *)local_b8._0_8_;
      if ((0xfff < local_b8._24_8_ * 2 + 2U) &&
         (pvVar25 = *(void **)(local_b8._0_8_ + -8),
         0x1f < (ulonglong)(local_b8._0_8_ + (-8 - (longlong)pvVar25)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar25);
    }
    local_68._0_12_ = ZEXT812(0);
    local_68._12_4_ = 0;
    local_58 = 0;
    FUN_1801c2ef0(_Src,local_68);
    puVar1 = (undefined8 *)(param_1 + 0x101cb0b0);
    if (puVar1 != (undefined8 *)local_68) {
      uVar2 = local_68._0_8_;
      uVar23 = local_68._8_8_ - local_68._0_8_;
      uVar26 = ((longlong)uVar23 >> 2) * -0x71c71c71c71c71c7;
      pvVar25 = *(void **)(param_1 + 0x101cb0b0);
      if ((ulonglong)(*(longlong *)(param_1 + 0x101cb0c0) - (longlong)pvVar25) < uVar23) {
        FUN_1801fd090(puVar1,uVar26);
        pvVar27 = (void *)*puVar1;
        memmove(pvVar27,(void *)uVar2,uVar23);
        pvVar27 = (void *)((longlong)pvVar27 + uVar23);
      }
      else {
        sVar22 = *(longlong *)(param_1 + 0x101cb0b8) - (longlong)pvVar25;
        lVar19 = uVar26 + ((longlong)sVar22 >> 2) * 0x71c71c71c71c71c7;
        if (uVar26 < (ulonglong)(((longlong)sVar22 >> 2) * -0x71c71c71c71c71c7) || lVar19 == 0) {
          pvVar27 = (void *)((longlong)pvVar25 + uVar23);
          memmove(pvVar25,(void *)local_68._0_8_,uVar23);
        }
        else {
          memmove(pvVar25,(void *)local_68._0_8_,sVar22);
          pvVar27 = *(void **)(param_1 + 0x101cb0b8);
          memmove(pvVar27,(void *)(uVar2 + sVar22),uVar23 - sVar22);
          pvVar27 = (void *)(lVar19 * 0x24 + (longlong)pvVar27);
        }
      }
      *(void **)(param_1 + 0x101cb0b8) = pvVar27;
    }
    *(undefined8 *)(param_1 + 0x101cb0c8) = 0;
    _local_88 = ZEXT1232(ZEXT812(0));
    uVar23 = *(ulonglong *)(param_1 + 0x101cb0a0);
    if (7 < *(ulonglong *)(param_1 + 0x101cb0a8)) {
      _Src = *(undefined1 (**) [16])(param_1 + 0x101cb090);
    }
    if (0x7ffffffffffffffe < uVar23) {
                    /* WARNING: Subroutine does not return */
      FUN_1800a72f0();
    }
    if (uVar23 < 8) {
      local_88._12_4_ = 0;
      local_88._0_12_ = ZEXT812(0);
      uStack_78 = uVar23;
      uStack_70 = 7;
      local_88 = *_Src;
      auVar17 = _local_88;
      local_88._0_8_ = SUB168(*_Src,0);
      local_b8._16_8_ = uVar23;
      local_b8._24_8_ = 7;
      local_b8._0_16_ = *_Src;
      uVar26 = 0xe;
      pvVar25 = (void *)local_88._0_8_;
      _local_88 = auVar17;
    }
    else {
      uVar24 = uVar23 | 7;
      if (0x7ffffffffffffffe < uVar24) {
LAB_18016b289:
                    /* WARNING: Subroutine does not return */
        FUN_1800a56e0();
      }
      uVar21 = 10;
      if (10 < uVar24) {
        uVar21 = uVar24;
      }
      uVar26 = uVar21 * 2;
      if (uVar24 < 0x7ff) {
        pvVar25 = (void *)FUN_1804d5294(uVar26 + 2);
      }
      else {
        if (0x7fffffffffffffeb < uVar24) goto LAB_18016b289;
        lVar19 = FUN_1804d5294(uVar26 + 0x29);
        pvVar25 = (void *)(lVar19 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)pvVar25 - 8) = lVar19;
      }
      local_88._0_8_ = pvVar25;
      uStack_78 = uVar23;
      uStack_70 = uVar21;
      sVar22 = uVar23 * 2 + 2;
      memcpy(pvVar25,_Src,sVar22);
      local_b8 = ZEXT1232(ZEXT812(0));
      uVar21 = 10;
      if (10 < uVar24) {
        uVar21 = uVar24;
      }
      if (uVar24 < 0x7ff) {
        pvVar27 = (void *)FUN_1804d5294(uVar21 * 2 + 2);
      }
      else {
        if (0x7fffffffffffffeb < uVar24) {
                    /* WARNING: Subroutine does not return */
          FUN_1800a56e0();
        }
        lVar19 = FUN_1804d5294(uVar21 * 2 + 0x29);
        pvVar27 = (void *)(lVar19 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)pvVar27 - 8) = lVar19;
      }
      local_b8._0_8_ = pvVar27;
      local_b8._16_8_ = uVar23;
      local_b8._24_8_ = uVar21;
      memcpy(pvVar27,pvVar25,sVar22);
    }
    local_90 = FUN_1804d5294(0x128);
    local_d0 = (undefined8 *)0x0;
    local_c8 = 0;
    local_c0 = (undefined8 *)FUN_1804d5294(0x28);
    *local_c0 = std::
                _Func_impl_no_alloc<`protected:_void___cdecl_plasma::game::bind_journal_read_state(plasma::account_uid_const&___ptr64)___ptr64'::`1'::<lambda_29>,bool,plasma::lore_journal::read_state_const&___ptr64>
                ::vftable;
    FUN_18011e740(local_c0 + 1,local_b8);
    local_d0 = local_c0;
    local_128._0_12_ = ZEXT812(0);
    local_128._12_4_ = 0;
    local_118 = 0;
    lVar19 = local_68._8_8_ - local_68._0_8_;
    if (lVar19 != 0) {
      uVar24 = ((longlong)(local_68._8_8_ - local_68._0_8_) >> 2) * -0x71c71c71c71c71c7;
      if (0x71c71c71c71c71c < uVar24) {
                    /* WARNING: Subroutine does not return */
        FUN_1801ea8a0();
      }
      if (uVar24 < 0x72) {
        pvVar27 = (void *)FUN_1804d5294(lVar19);
      }
      else {
        lVar20 = FUN_1804d5294(lVar19 + 0x27);
        pvVar27 = (void *)(lVar20 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)pvVar27 - 8) = lVar20;
      }
      local_128._0_8_ = pvVar27;
      local_118 = lVar19 + (longlong)pvVar27;
      sVar22 = local_68._8_8_ - local_68._0_8_;
      memmove(pvVar27,(void *)local_68._0_8_,sVar22);
      local_128._8_8_ = sVar22 + (longlong)pvVar27;
    }
    FUN_18021cd60(local_90,local_128,local_108);
    pvVar27 = *(void **)(param_1 + 0x101cb0d0);
    *(undefined8 *)(param_1 + 0x101cb0d0) = local_90;
    if (pvVar27 != (void *)0x0) {
      FUN_18020c7b0(pvVar27);
      free(pvVar27);
    }
    if (7 < (ulonglong)local_b8._24_8_) {
      pvVar27 = (void *)local_b8._0_8_;
      if ((0xfff < local_b8._24_8_ * 2 + 2U) &&
         (pvVar27 = *(void **)(local_b8._0_8_ + -8),
         0x1f < (ulonglong)(local_b8._0_8_ + (-8 - (longlong)pvVar27)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar27);
    }
    memset((void *)(param_1 + 0x101baf00),0,0x10098);
    *(undefined1 (*) [32])(param_1 + 0x101cafc8) = ZEXT1232(ZEXT812(0));
    *(undefined1 (*) [32])(param_1 + 0x101cafe8) = ZEXT1232(ZEXT812(0));
    FUN_1802b04a0(param_1 + 0x1027ef8);
    local_138 = local_58;
    local_58 = 0;
    auVar28._0_12_ = ZEXT812(0);
    auVar28._12_4_ = 0;
    local_148 = local_68._0_8_;
    uStack_140 = local_68._8_8_;
    local_68 = auVar28;
    FUN_1802b0740(param_1 + 0x1027ef8,&local_148);
    if (7 < uVar23) {
      pvVar27 = pvVar25;
      if ((0xffd < uVar26) &&
         (pvVar27 = *(void **)((longlong)pvVar25 + -8),
         0x1f < (ulonglong)((longlong)pvVar25 + (-8 - (longlong)pvVar27)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar27);
    }
    if ((void *)local_68._0_8_ != (void *)0x0) {
      pvVar25 = (void *)local_68._0_8_;
      if ((0xfff < (ulonglong)(local_58 - local_68._0_8_)) &&
         (pvVar25 = *(void **)(local_68._0_8_ + -8),
         0x1f < (ulonglong)(local_68._0_8_ + (-8 - (longlong)pvVar25)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar25);
    }
  }
  return;
}



// ===== FUN_18019aad0 @ 18019aad0 =====
// decompile failed
