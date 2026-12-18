// FUN_1803a62b0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1803a62b0(longlong param_1,byte param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  byte bVar4;
  byte bVar5;
  code *pcVar6;
  float fVar7;
  uint uVar8;
  undefined1 auVar9 [32];
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  uint uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  uint uVar31;
  ulonglong uVar32;
  uint uVar33;
  int iVar34;
  ulonglong uVar35;
  uint *puVar36;
  int *piVar37;
  longlong lVar38;
  int *piVar39;
  float fVar40;
  undefined1 auVar41 [16];
  float fVar43;
  undefined1 auVar44 [64];
  undefined1 auVar45 [64];
  undefined1 auVar46 [64];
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
  longlong local_198 [4];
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
  undefined1 auVar42 [64];
  
  local_90 = 0xfffffffffffffffe;
  local_91 = param_2;
  *(undefined1 *)(param_1 + 0x640b8) = 1;
  local_198[0] = 0;
  local_198[1] = 0;
  uVar27 = *(uint *)(param_1 + 4);
  local_f0 = param_1;
  if ((int)uVar27 < 1) {
LAB_1803a681d:
    uVar32 = 0;
  }
  else {
    iVar15 = *(int *)(param_1 + 8);
    uVar28 = (ulonglong)iVar15;
    uVar31 = *(uint *)(param_1 + 0xc);
    uVar32 = 0;
    if ((int)uVar31 < 1 || (longlong)uVar28 < 1) goto LAB_1803a681d;
    local_100 = (ulonglong)uVar31;
    lVar25 = param_1 + 0x10;
    iVar34 = iVar15 * uVar27;
    local_c8 = 1 - local_100;
    local_f8 = iVar34 * 2;
    uVar11 = (iVar15 + 1) * uVar27;
    local_110 = (ulonglong)uVar11;
    uVar12 = (iVar15 + -1) * uVar27;
    local_118 = (ulonglong)uVar12;
    local_e8 = (ulonglong)(iVar34 - 1U);
    local_b0 = CONCAT44(local_b0._4_4_,uVar27);
    local_cc = uVar31;
    local_b8 = uVar28;
    lVar26 = param_1;
    uVar33 = uVar31;
    do {
      uVar8 = (uint)uVar32;
      local_108 = (ulonglong)(uVar8 - 1);
      uVar13 = uVar8 + 1;
      local_a0 = CONCAT44(local_a0._4_4_,uVar13);
      local_dc = uVar8;
      local_a8 = uVar32;
      uVar23 = 0;
      do {
        local_c0 = uVar23 + 1;
        local_d8 = uVar23;
        iVar20 = (int)uVar23;
        iVar14 = uVar27 * iVar20;
        iVar22 = (int)uVar32;
        uVar21 = iVar14 + iVar22;
        lVar38 = (ulonglong)uVar21 * 3;
        if (((*(char *)(lVar25 + lVar38) != '\0') || (*(char *)(param_1 + 0x11 + lVar38) != '\0'))
           || (*(char *)(param_1 + 0x12 + lVar38) != '\0')) {
          if (0x1ffff < uVar21) goto LAB_1803a85bd;
          if (iVar22 == 0) {
            cVar10 = '\0';
LAB_1803a64a3:
            uVar24 = (ulonglong)(cVar10 == '\0');
          }
          else {
            lVar38 = (ulonglong)((uVar8 - 1) + iVar14) * 3;
            if (*(char *)(param_1 + 0x11 + lVar38) == '\0' && *(char *)(lVar25 + lVar38) == '\0') {
              cVar10 = *(char *)(param_1 + 0x12 + lVar38);
              goto LAB_1803a64a3;
            }
            uVar24 = 0;
          }
          if ((int)uVar13 < (int)uVar27) {
            lVar38 = (ulonglong)(iVar14 + uVar13) * 3;
            if (*(char *)(param_1 + 0x11 + lVar38) == '\0' && *(char *)(lVar25 + lVar38) == '\0') {
              cVar10 = *(char *)(param_1 + 0x12 + lVar38);
              goto LAB_1803a64f3;
            }
            uVar16 = 0;
            if (uVar23 == 0) goto LAB_1803a653e;
LAB_1803a6500:
            lVar38 = (ulonglong)((iVar20 + -1) * uVar27 + iVar22) * 3;
            if (*(char *)(param_1 + 0x11 + lVar38) == '\0' && *(char *)(lVar25 + lVar38) == '\0') {
              cVar10 = *(char *)(param_1 + 0x12 + lVar38);
              goto LAB_1803a6540;
            }
            uVar18 = 0;
            if (uVar28 <= local_c0) goto LAB_1803a6533;
LAB_1803a655c:
            lVar38 = (ulonglong)(uVar27 * (int)local_c0 + iVar22) * 3;
            if (*(char *)(param_1 + 0x11 + lVar38) == '\0' && *(char *)(lVar25 + lVar38) == '\0') {
              cVar10 = *(char *)(param_1 + 0x12 + lVar38);
              goto LAB_1803a6577;
            }
            uVar29 = 0;
            if (uVar31 != 1) goto LAB_1803a6592;
LAB_1803a6585:
            cVar10 = '\0';
LAB_1803a65bc:
            uVar30 = (ulonglong)(cVar10 == '\0');
          }
          else {
            cVar10 = '\0';
LAB_1803a64f3:
            uVar16 = (ulonglong)(cVar10 == '\0');
            if (uVar23 != 0) goto LAB_1803a6500;
LAB_1803a653e:
            cVar10 = '\0';
LAB_1803a6540:
            uVar18 = (ulonglong)(cVar10 == '\0');
            if (local_c0 < uVar28) goto LAB_1803a655c;
LAB_1803a6533:
            cVar10 = '\0';
LAB_1803a6577:
            uVar29 = (ulonglong)(cVar10 == '\0');
            if (uVar31 == 1) goto LAB_1803a6585;
LAB_1803a6592:
            lVar38 = (ulonglong)((iVar15 + iVar20) * uVar27 + iVar22) * 3;
            if (*(char *)(param_1 + 0x11 + lVar38) == '\0' && *(char *)(lVar25 + lVar38) == '\0') {
              cVar10 = *(char *)(param_1 + 0x12 + lVar38);
              uVar32 = local_a8;
              goto LAB_1803a65bc;
            }
            uVar30 = 0;
            uVar32 = local_a8;
          }
          local_198[(*(ulonglong *)(lVar26 + 0x60010 + (ulonglong)(uVar21 >> 6) * 8) >>
                     ((ulonglong)uVar21 & 0x3f) & 1) != 0] =
               local_198[(*(ulonglong *)(lVar26 + 0x60010 + (ulonglong)(uVar21 >> 6) * 8) >>
                          ((ulonglong)uVar21 & 0x3f) & 1) != 0] +
               uVar16 + uVar24 + uVar18 + uVar29 + 1 + uVar30;
          uVar33 = local_cc;
        }
        if (uVar33 != 1) {
          lVar38 = 2;
          uVar24 = (ulonglong)local_dc;
          do {
            iVar22 = (int)uVar24;
            uVar33 = iVar34 + iVar22;
            uVar16 = (ulonglong)uVar33;
            lVar17 = uVar16 * 3;
            if (((*(char *)(lVar25 + lVar17) != '\0') ||
                (*(char *)(param_1 + 0x11 + lVar17) != '\0')) ||
               (*(char *)(param_1 + 0x12 + lVar17) != '\0')) {
              if (0x1ffff < uVar33) goto LAB_1803a85bd;
              if ((int)uVar32 == 0) {
                cVar10 = '\0';
LAB_1803a66aa:
                uVar32 = (ulonglong)(cVar10 == '\0');
                if ((int)uVar13 < (int)uVar27) goto LAB_1803a66b9;
LAB_1803a66e1:
                cVar10 = '\0';
LAB_1803a66e4:
                uVar18 = (ulonglong)(cVar10 == '\0');
                if (uVar23 != 0) goto LAB_1803a66f6;
LAB_1803a6734:
                cVar10 = '\0';
LAB_1803a6736:
                uVar29 = (ulonglong)(cVar10 == '\0');
                if (local_c0 < uVar28) goto LAB_1803a6749;
LAB_1803a6724:
                cVar10 = '\0';
LAB_1803a6769:
                uVar30 = (ulonglong)(cVar10 == '\0');
              }
              else {
                lVar17 = (ulonglong)((iVar34 - 1U) + iVar22) * 3;
                if (*(char *)(param_1 + 0x11 + lVar17) == '\0' && *(char *)(lVar25 + lVar17) == '\0'
                   ) {
                  cVar10 = *(char *)(param_1 + 0x12 + lVar17);
                  goto LAB_1803a66aa;
                }
                uVar32 = 0;
                if ((int)uVar27 <= (int)uVar13) goto LAB_1803a66e1;
LAB_1803a66b9:
                lVar17 = (ulonglong)(iVar34 + iVar22 + 1) * 3;
                if (*(char *)(param_1 + 0x11 + lVar17) == '\0' && *(char *)(lVar25 + lVar17) == '\0'
                   ) {
                  cVar10 = *(char *)(param_1 + 0x12 + lVar17);
                  goto LAB_1803a66e4;
                }
                uVar18 = 0;
                if (uVar23 == 0) goto LAB_1803a6734;
LAB_1803a66f6:
                lVar17 = (ulonglong)(uVar12 + iVar22) * 3;
                if (*(char *)(param_1 + 0x11 + lVar17) == '\0' && *(char *)(lVar25 + lVar17) == '\0'
                   ) {
                  cVar10 = *(char *)(param_1 + 0x12 + lVar17);
                  goto LAB_1803a6736;
                }
                uVar29 = 0;
                if (uVar28 <= local_c0) goto LAB_1803a6724;
LAB_1803a6749:
                lVar17 = (ulonglong)(uVar11 + iVar22) * 3;
                if (*(char *)(param_1 + 0x11 + lVar17) == '\0' && *(char *)(lVar25 + lVar17) == '\0'
                   ) {
                  cVar10 = *(char *)(param_1 + 0x12 + lVar17);
                  goto LAB_1803a6769;
                }
                uVar30 = 0;
              }
              lVar17 = uVar24 * 3;
              if (*(char *)(param_1 + 0x11 + lVar17) == '\0' && *(char *)(lVar25 + lVar17) == '\0')
              {
                uVar24 = (ulonglong)(*(char *)(lVar17 + lVar25 + 2) == '\0');
                if (lVar38 < (longlong)local_100) goto LAB_1803a67bb;
LAB_1803a679e:
                cVar10 = '\0';
LAB_1803a67d8:
                uVar35 = (ulonglong)(cVar10 == '\0');
              }
              else {
                uVar24 = 0;
                if ((longlong)local_100 <= lVar38) goto LAB_1803a679e;
LAB_1803a67bb:
                lVar17 = (ulonglong)(uint)(iVar22 + iVar34 * 2) * 3;
                if (*(char *)(param_1 + 0x11 + lVar17) == '\0' && *(char *)(lVar25 + lVar17) == '\0'
                   ) {
                  cVar10 = *(char *)(param_1 + 0x12 + lVar17);
                  goto LAB_1803a67d8;
                }
                uVar35 = 0;
              }
              local_198[(*(ulonglong *)(lVar26 + 0x60010 + (ulonglong)(uVar33 >> 6) * 8) >>
                         (uVar16 & 0x3f) & 1) != 0] =
                   local_198[(*(ulonglong *)(lVar26 + 0x60010 + (ulonglong)(uVar33 >> 6) * 8) >>
                              (uVar16 & 0x3f) & 1) != 0] +
                   uVar18 + uVar32 + uVar29 + uVar30 + uVar24 + uVar35;
              uVar32 = local_a8;
              lVar26 = local_f0;
            }
            lVar17 = (1 - local_100) + lVar38;
            lVar38 = lVar38 + 1;
            uVar24 = uVar16;
          } while (lVar17 != 1);
        }
        local_dc = local_dc + uVar27;
        uVar23 = local_c0;
        uVar33 = local_cc;
      } while (local_c0 != uVar28);
      uVar32 = (ulonglong)uVar13;
    } while (uVar13 != uVar27);
    uVar32 = (local_198[0] + 0x2fffU) / 0x3000;
    param_1 = lVar26;
  }
  local_290 = 0;
  local_2b8 = 0;
  piVar1 = (int *)(param_1 + 0x64010);
  piVar37 = local_2b0;
  cVar10 = FUN_1803a9100(&DAT_18071e5b0,piVar1,uVar32,piVar37);
  if (cVar10 == '\0') {
    return 0;
  }
  piVar39 = (int *)(param_1 + 0x64038);
  cVar10 = FUN_1803a9100(&DAT_18071e5b0,piVar39,(local_198[1] + 0x2fffU) / 0x3000,local_2d8);
  lVar25 = local_f0;
  if (cVar10 == '\0') {
    if (local_290 == 0) {
      return 0;
    }
    piVar39 = local_2b0 + local_290;
    do {
      if (*(longlong *)(lVar25 + 0x64030) != 0) {
        lVar26 = 0;
        do {
          if (*(int *)((longlong)piVar1 + lVar26) == *piVar37) goto LAB_1803a8478;
          lVar26 = lVar26 + 4;
        } while (*(longlong *)(lVar25 + 0x64030) << 2 != lVar26);
      }
      FUN_1800df0a0();
LAB_1803a8478:
      piVar37 = piVar37 + 1;
      if (piVar37 == piVar39) {
        return 0;
      }
    } while( true );
  }
  local_268 = 0;
  local_240 = 0;
  local_238[0] = 0;
  local_238[1] = 0;
  local_238[2] = 0;
  local_228 = ZEXT816(0) << 0x40;
  local_218 = 0;
  local_210[0] = local_2b0;
  local_210[1] = (int *)&local_288;
  local_200 = 0;
  local_1f8 = 0;
  local_1f0 = ZEXT816(0) << 0x40;
  local_1e0 = 0;
  local_1d8 = local_2d8;
  local_1d0 = &local_260;
  iVar15 = *(int *)(param_1 + 4);
  auVar41 = ZEXT816(0) << 0x40;
  auVar42 = ZEXT1664(auVar41);
  lVar26 = param_1;
  if ((0 < iVar15) && (iVar34 = *(int *)(param_1 + 8), 0 < iVar34)) {
    uVar32 = param_1 + 0x10;
    uVar28 = 0;
    auVar44 = ZEXT464(DAT_1804fb6e8);
    local_a8 = uVar32;
    local_1a0 = piVar39;
    do {
      while( true ) {
        auVar41 = auVar42._0_16_;
        uVar27 = (uint)uVar28;
        if (0 < iVar34) break;
LAB_1803a82c9:
        uVar28 = (ulonglong)(uVar27 + 1);
        if (iVar15 <= (int)(uVar27 + 1)) goto LAB_1803a82e3;
      }
      auVar45 = ZEXT464((uint)((float)(int)uVar27 + auVar44._0_4_));
      uVar31 = uVar27 + 1;
      iVar22 = *(int *)(lVar26 + 0xc);
      if (iVar22 < 1) goto LAB_1803a82c9;
      local_140 = uVar27 - 1;
      uVar27 = uVar27 & 0xff;
      local_138 = uVar27 + 0x1000000;
      uVar33 = uVar31 & 0xff;
      local_134 = uVar27 + 0x3000000;
      local_130 = uVar33 + 0x3000000;
      local_12c = uVar27 + 0x2000000;
      local_128 = uVar33 + 0x2000000;
      local_124 = uVar27 + 0x5000000;
      local_120 = uVar33 + 0x5000000;
      local_1b0 = (ulonglong)(uVar27 | 0x4000000);
      local_1a8 = (ulonglong)uVar33;
      local_11c = uVar33 + 0x4000000;
      uVar23 = 0;
      local_e8 = CONCAT44(local_e8._4_4_,uVar31);
      local_b0 = uVar28;
      do {
        iVar15 = (int)uVar23;
        if (iVar22 < 1) {
          uVar27 = iVar15 + 1;
        }
        else {
          auVar46 = ZEXT464((uint)((float)iVar15 + auVar44._0_4_));
          uVar27 = iVar15 + 1;
          if ((int)uVar28 < *(int *)(lVar26 + 4)) {
            uVar11 = iVar15 * 0x100 & 0xffff;
            local_148 = uVar11 | local_138;
            uVar33 = iVar15 * 0x100 + 0x100U & 0xffff;
            local_144 = uVar33 | local_138;
            local_1c8 = (ulonglong)(uVar33 | (uint)local_1a8);
            local_f8 = uVar11 | local_134;
            local_110 = CONCAT44(local_110._4_4_,uVar11 | local_130);
            local_f4 = uVar27;
            uVar27 = (uVar27 & 0xff) << 8;
            local_15c = uVar27 | local_12c;
            local_158 = uVar27 | local_128;
            local_dc = uVar11 | local_124;
            local_cc = uVar27 | local_124;
            local_108 = CONCAT44(local_108._4_4_,uVar27 | local_120);
            local_160 = uVar11 | local_120;
            local_150 = uVar11 | (uint)local_1b0;
            local_1c0 = (ulonglong)((uint)local_1a8 + uVar11);
            local_1b8 = (ulonglong)(uVar11 | local_11c);
            local_14c = uVar27 | local_11c;
            local_154 = uVar27 | (uint)local_1b0;
            local_13c = iVar15 + -1;
            uVar27 = 0;
            local_a0 = uVar23;
            do {
              iVar15 = *(int *)(lVar26 + 4);
              iVar34 = (int)uVar28;
              if (iVar34 < iVar15) {
                iVar14 = *(int *)(lVar26 + 8);
                if ((int)uVar23 < iVar14) {
                  local_100 = CONCAT44(local_100._4_4_,iVar22);
                  local_118 = CONCAT44(local_118._4_4_,iVar14);
                  iVar14 = (iVar14 * uVar27 + (int)uVar23) * iVar15;
                  uVar33 = iVar14 + iVar34;
                  lVar25 = (ulonglong)uVar33 * 3;
                  bVar4 = *(byte *)(uVar32 + 1 + lVar25);
                  uVar11 = (uint)bVar4;
                  bVar5 = *(byte *)(uVar32 + 2 + lVar25);
                  if (bVar4 == 0 && *(byte *)(uVar32 + lVar25) == 0) {
                    if (bVar5 == 0) goto LAB_1803a6c80;
                    uVar11 = 0;
                  }
                  if (0x1ffff < uVar33) goto LAB_1803a85bd;
                  local_c0 = (ulonglong)*(byte *)(uVar32 + lVar25);
                  local_d8 = 1L << ((byte)uVar33 & 0x3f) &
                             *(ulonglong *)(lVar26 + 0x60010 + (ulonglong)(uVar33 >> 6) * 8);
                  local_b8 = CONCAT44(local_b8._4_4_,(uint)bVar5);
                  uVar23 = (ulonglong)(local_d8 != 0);
                  lVar25 = uVar23 * 0x38;
                  puVar36 = local_238 + uVar23 * 0xe;
                  local_c8 = CONCAT44(local_c8._4_4_,uVar11);
                  if ((iVar15 < iVar34 || iVar34 == 0) ||
                     (((lVar38 = (ulonglong)(uint)(iVar14 + local_140) * 3, iVar34 = iVar15,
                       *(char *)(uVar32 + lVar38) == '\0' &&
                       (*(char *)(uVar32 + 1 + lVar38) == '\0')) &&
                      (*(char *)(uVar32 + 2 + lVar38) == '\0')))) {
                    piVar37 = local_210[uVar23 * 7 + 1];
                    uVar31 = *puVar36;
                    uVar32 = *(ulonglong *)(piVar37 + 8);
                    if (uVar32 == 0 || uVar31 - 0xbffd < 0xffff3fff) {
                      piVar39 = local_210[uVar23 * 7];
                      if (*(ulonglong *)(piVar39 + 8) <= uVar32) {
                        return 0;
                      }
                      if (uVar32 == 0) {
                        lVar38 = 0;
                      }
                      else {
                        uVar31 = piVar37[uVar32 - 1];
                        auVar42 = ZEXT1664(auVar42._0_16_);
                        auVar44 = ZEXT1664(auVar44._0_16_);
                        auVar45 = ZEXT1664(auVar45._0_16_);
                        auVar46 = ZEXT1664(auVar46._0_16_);
                        FUN_18027dec0(&DAT_18071e5b0,local_198 + 3,(ulonglong)uVar31,
                                      local_238[uVar23 * 0xe + 1]);
                        puVar2 = (undefined8 *)(DAT_180739970 + (ulonglong)uVar31 * 0x20);
                        *puVar2 = local_198[3];
                        puVar2[1] = uStack_178;
                        puVar2[2] = uStack_170;
                        puVar2[3] = uStack_168;
                        LOCK();
                        puVar3 = (ulonglong *)(DAT_18072ee90 + (ulonglong)(uVar31 >> 6) * 8);
                        *puVar3 = *puVar3 | 1L << ((byte)uVar31 & 0x3f);
                        UNLOCK();
                        lVar38 = *(longlong *)(piVar37 + 8);
                        lVar26 = local_f0;
                      }
                      uVar31 = piVar39[lVar38];
                      *puVar36 = 0;
                      uVar32 = (ulonglong)uVar31 % (ulonglong)DAT_18073a42c;
                      local_238[uVar23 * 0xe + 2] = (int)uVar32 * 0xc000;
                      local_238[uVar23 * 0xe + 1] = 0;
                      lVar38 = ((ulonglong)uVar31 / (ulonglong)DAT_18073a42c) * 0x150;
                      *(ulonglong *)(local_228 + lVar25) =
                           *(longlong *)(&DAT_180739a68 + lVar38) + uVar32 * 0x30000;
                      *(ulonglong *)(local_228 + lVar25 + 8) =
                           uVar32 * 0x30000 + *(longlong *)(&DAT_180739ac0 + lVar38);
                      (&local_218)[uVar23 * 7] =
                           uVar32 * 0x48000 + *(longlong *)(&DAT_180739a10 + lVar38);
                      lVar38 = *(longlong *)(piVar37 + 8);
                      *(longlong *)(piVar37 + 8) = lVar38 + 1;
                      piVar37[lVar38] = uVar31;
                      uVar31 = *puVar36;
                    }
                    uVar33 = uVar27 * 0x10000 & 0xff0000;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)uVar31 * 4) =
                         uVar33 | local_148;
                    iVar34 = (int)local_c0 + ((int)local_c8 << 8 | (int)local_b8 << 0x10) +
                             -0x1000000;
                    *(int *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)*puVar36 * 4) =
                         iVar34;
                    uVar31 = uVar27 * 0x10000 + 0x10000 & 0xff0000;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 1) * 4) =
                         uVar31 | local_148;
                    *(int *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 1) * 4)
                         = iVar34;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 2) * 4) =
                         uVar31 | local_144;
                    *(int *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 2) * 4)
                         = iVar34;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 3) * 4) =
                         uVar33 | local_144;
                    *(int *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 3) * 4)
                         = iVar34;
                    uVar31 = *puVar36;
                    if ((uVar31 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                      uVar32 = (ulonglong)uVar31;
                      lVar38 = uVar32 * 4;
                      do {
                        auVar42 = ZEXT1664(auVar42._0_16_);
                        auVar44 = ZEXT1664(auVar44._0_16_);
                        auVar45 = ZEXT1664(auVar45._0_16_);
                        auVar46 = ZEXT1664(auVar46._0_16_);
                        FUN_1803a5c00(lVar26,*(longlong *)(local_228 + lVar25) + lVar38,
                                      *(longlong *)(local_228 + lVar25 + 8) + lVar38);
                        uVar32 = uVar32 + 1;
                        uVar31 = *puVar36;
                        lVar38 = lVar38 + 4;
                      } while (uVar32 < uVar31 + 4);
                    }
                    lVar38 = (&local_218)[uVar23 * 7];
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2]
                    ;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 1 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2]
                    ;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 3 + uVar31;
                    *puVar36 = *puVar36 + 4;
                    iVar34 = *(int *)(lVar26 + 4);
                    uVar28 = local_b0;
                    uVar31 = (uint)local_e8;
                  }
                  if ((int)uVar31 < iVar34) {
                    if ((*(int *)(lVar26 + 8) <= (int)local_a0) ||
                       (*(int *)(lVar26 + 0xc) <= (int)uVar27)) goto LAB_1803a7143;
                    lVar38 = (ulonglong)
                             ((*(int *)(lVar26 + 8) * uVar27 + (int)local_a0) * iVar34 +
                             (uint)local_e8) * 3;
                    if ((*(char *)(local_a8 + lVar38) == '\0') &&
                       ((*(char *)(local_a8 + 1 + lVar38) == '\0' &&
                        (*(char *)(local_a8 + 2 + lVar38) == '\0')))) goto LAB_1803a7143;
                  }
                  else {
LAB_1803a7143:
                    piVar37 = local_210[uVar23 * 7 + 1];
                    uVar31 = *puVar36;
                    uVar32 = *(ulonglong *)(piVar37 + 8);
                    if (uVar32 == 0 || uVar31 - 0xbffd < 0xffff3fff) {
                      piVar39 = local_210[uVar23 * 7];
                      if (*(ulonglong *)(piVar39 + 8) <= uVar32) {
                        return 0;
                      }
                      if (uVar32 == 0) {
                        lVar38 = 0;
                      }
                      else {
                        uVar31 = piVar37[uVar32 - 1];
                        auVar42 = ZEXT1664(auVar42._0_16_);
                        auVar44 = ZEXT1664(auVar44._0_16_);
                        auVar45 = ZEXT1664(auVar45._0_16_);
                        auVar46 = ZEXT1664(auVar46._0_16_);
                        FUN_18027dec0(&DAT_18071e5b0,local_198 + 3,(ulonglong)uVar31,
                                      local_238[uVar23 * 0xe + 1]);
                        puVar2 = (undefined8 *)(DAT_180739970 + (ulonglong)uVar31 * 0x20);
                        *puVar2 = local_198[3];
                        puVar2[1] = uStack_178;
                        puVar2[2] = uStack_170;
                        puVar2[3] = uStack_168;
                        LOCK();
                        puVar3 = (ulonglong *)(DAT_18072ee90 + (ulonglong)(uVar31 >> 6) * 8);
                        *puVar3 = *puVar3 | 1L << ((byte)uVar31 & 0x3f);
                        UNLOCK();
                        lVar38 = *(longlong *)(piVar37 + 8);
                        lVar26 = local_f0;
                      }
                      uVar31 = piVar39[lVar38];
                      *puVar36 = 0;
                      uVar32 = (ulonglong)uVar31 % (ulonglong)DAT_18073a42c;
                      local_238[uVar23 * 0xe + 2] = (int)uVar32 * 0xc000;
                      local_238[uVar23 * 0xe + 1] = 0;
                      lVar38 = ((ulonglong)uVar31 / (ulonglong)DAT_18073a42c) * 0x150;
                      *(ulonglong *)(local_228 + lVar25) =
                           *(longlong *)(&DAT_180739a68 + lVar38) + uVar32 * 0x30000;
                      *(ulonglong *)(local_228 + lVar25 + 8) =
                           uVar32 * 0x30000 + *(longlong *)(&DAT_180739ac0 + lVar38);
                      (&local_218)[uVar23 * 7] =
                           uVar32 * 0x48000 + *(longlong *)(&DAT_180739a10 + lVar38);
                      lVar38 = *(longlong *)(piVar37 + 8);
                      *(longlong *)(piVar37 + 8) = lVar38 + 1;
                      piVar37[lVar38] = uVar31;
                      uVar31 = *puVar36;
                    }
                    uVar11 = uVar27 * 0x10000 & 0xff0000;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)uVar31 * 4) =
                         (uint)local_1c0 + uVar11;
                    uVar33 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                             0xff000000;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)*puVar36 * 4) =
                         uVar33;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 1) * 4) =
                         uVar11 | (uint)local_1c8;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 1) * 4)
                         = uVar33;
                    uVar31 = uVar27 * 0x10000 + 0x10000 & 0xff0000;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 2) * 4) =
                         (uint)local_1c8 + uVar31;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 2) * 4)
                         = uVar33;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 3) * 4) =
                         uVar31 | (uint)local_1c0;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 3) * 4)
                         = uVar33;
                    uVar31 = *puVar36;
                    if ((uVar31 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                      uVar32 = (ulonglong)uVar31;
                      lVar38 = uVar32 * 4;
                      do {
                        auVar42 = ZEXT1664(auVar42._0_16_);
                        auVar44 = ZEXT1664(auVar44._0_16_);
                        auVar45 = ZEXT1664(auVar45._0_16_);
                        auVar46 = ZEXT1664(auVar46._0_16_);
                        FUN_1803a5c00(lVar26,*(longlong *)(local_228 + lVar25) + lVar38,
                                      *(longlong *)(local_228 + lVar25 + 8) + lVar38);
                        uVar32 = uVar32 + 1;
                        uVar31 = *puVar36;
                        lVar38 = lVar38 + 4;
                      } while (uVar32 < uVar31 + 4);
                    }
                    lVar38 = (&local_218)[uVar23 * 7];
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2]
                    ;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 1 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2]
                    ;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 3 + uVar31;
                    *puVar36 = *puVar36 + 4;
                    uVar28 = local_b0;
                  }
                  if ((int)local_a0 == 0) {
LAB_1803a74e4:
                    piVar37 = local_210[uVar23 * 7 + 1];
                    uVar31 = *puVar36;
                    uVar32 = *(ulonglong *)(piVar37 + 8);
                    if (uVar32 == 0 || uVar31 - 0xbffd < 0xffff3fff) {
                      piVar39 = local_210[uVar23 * 7];
                      if (*(ulonglong *)(piVar39 + 8) <= uVar32) {
                        return 0;
                      }
                      if (uVar32 == 0) {
                        lVar38 = 0;
                      }
                      else {
                        uVar31 = piVar37[uVar32 - 1];
                        auVar42 = ZEXT1664(auVar42._0_16_);
                        auVar44 = ZEXT1664(auVar44._0_16_);
                        auVar45 = ZEXT1664(auVar45._0_16_);
                        auVar46 = ZEXT1664(auVar46._0_16_);
                        FUN_18027dec0(&DAT_18071e5b0,local_198 + 3,(ulonglong)uVar31,
                                      local_238[uVar23 * 0xe + 1]);
                        puVar2 = (undefined8 *)(DAT_180739970 + (ulonglong)uVar31 * 0x20);
                        *puVar2 = local_198[3];
                        puVar2[1] = uStack_178;
                        puVar2[2] = uStack_170;
                        puVar2[3] = uStack_168;
                        LOCK();
                        puVar3 = (ulonglong *)(DAT_18072ee90 + (ulonglong)(uVar31 >> 6) * 8);
                        *puVar3 = *puVar3 | 1L << ((byte)uVar31 & 0x3f);
                        UNLOCK();
                        lVar38 = *(longlong *)(piVar37 + 8);
                        lVar26 = local_f0;
                      }
                      uVar31 = piVar39[lVar38];
                      *puVar36 = 0;
                      uVar32 = (ulonglong)uVar31 % (ulonglong)DAT_18073a42c;
                      local_238[uVar23 * 0xe + 2] = (int)uVar32 * 0xc000;
                      local_238[uVar23 * 0xe + 1] = 0;
                      lVar38 = ((ulonglong)uVar31 / (ulonglong)DAT_18073a42c) * 0x150;
                      *(ulonglong *)(local_228 + lVar25) =
                           *(longlong *)(&DAT_180739a68 + lVar38) + uVar32 * 0x30000;
                      *(ulonglong *)(local_228 + lVar25 + 8) =
                           uVar32 * 0x30000 + *(longlong *)(&DAT_180739ac0 + lVar38);
                      (&local_218)[uVar23 * 7] =
                           uVar32 * 0x48000 + *(longlong *)(&DAT_180739a10 + lVar38);
                      lVar38 = *(longlong *)(piVar37 + 8);
                      *(longlong *)(piVar37 + 8) = lVar38 + 1;
                      piVar37[lVar38] = uVar31;
                      uVar31 = *puVar36;
                    }
                    uVar33 = uVar27 * 0x10000 & 0xff0000;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)uVar31 * 4) =
                         uVar33 | local_f8;
                    iVar34 = (int)local_c0 + ((int)local_c8 << 8 | (int)local_b8 << 0x10) +
                             -0x1000000;
                    *(int *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)*puVar36 * 4) =
                         iVar34;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 1) * 4) =
                         uVar33 | (uint)local_110;
                    *(int *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 1) * 4)
                         = iVar34;
                    uVar31 = uVar27 * 0x10000 + 0x10000 & 0xff0000;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 2) * 4) =
                         uVar31 | (uint)local_110;
                    *(int *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 2) * 4)
                         = iVar34;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 3) * 4) =
                         uVar31 | local_f8;
                    *(int *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 3) * 4)
                         = iVar34;
                    uVar31 = *puVar36;
                    if ((uVar31 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                      uVar32 = (ulonglong)uVar31;
                      lVar38 = uVar32 * 4;
                      do {
                        auVar42 = ZEXT1664(auVar42._0_16_);
                        auVar44 = ZEXT1664(auVar44._0_16_);
                        auVar45 = ZEXT1664(auVar45._0_16_);
                        auVar46 = ZEXT1664(auVar46._0_16_);
                        FUN_1803a5c00(lVar26,*(longlong *)(local_228 + lVar25) + lVar38,
                                      *(longlong *)(local_228 + lVar25 + 8) + lVar38);
                        uVar32 = uVar32 + 1;
                        uVar31 = *puVar36;
                        lVar38 = lVar38 + 4;
                      } while (uVar32 < uVar31 + 4);
                    }
                    lVar38 = (&local_218)[uVar23 * 7];
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2]
                    ;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 1 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2]
                    ;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 3 + uVar31;
                    *puVar36 = *puVar36 + 4;
                    iVar34 = *(int *)(lVar26 + 4);
                    uVar28 = local_b0;
                  }
                  else {
                    iVar34 = *(int *)(lVar26 + 4);
                    if ((((iVar34 <= (int)uVar28) || (*(int *)(lVar26 + 8) < (int)local_a0)) ||
                        (*(int *)(lVar26 + 0xc) <= (int)uVar27)) ||
                       (((lVar38 = (ulonglong)
                                   ((*(int *)(lVar26 + 8) * uVar27 + local_13c) * iVar34 +
                                   (int)uVar28) * 3, *(char *)(local_a8 + lVar38) == '\0' &&
                         (*(char *)(local_a8 + 1 + lVar38) == '\0')) &&
                        (*(char *)(local_a8 + 2 + lVar38) == '\0')))) goto LAB_1803a74e4;
                  }
                  if (((iVar34 <= (int)uVar28) || (*(int *)(lVar26 + 8) <= (int)local_f4)) ||
                     ((*(int *)(lVar26 + 0xc) <= (int)uVar27 ||
                      (((lVar38 = (ulonglong)
                                  ((*(int *)(lVar26 + 8) * uVar27 + local_f4) * iVar34 + (int)uVar28
                                  ) * 3, *(char *)(local_a8 + lVar38) == '\0' &&
                        (*(char *)(local_a8 + 1 + lVar38) == '\0')) &&
                       (*(char *)(local_a8 + 2 + lVar38) == '\0')))))) {
                    piVar37 = local_210[uVar23 * 7 + 1];
                    uVar31 = *puVar36;
                    uVar32 = *(ulonglong *)(piVar37 + 8);
                    if (uVar32 == 0 || uVar31 - 0xbffd < 0xffff3fff) {
                      piVar39 = local_210[uVar23 * 7];
                      if (*(ulonglong *)(piVar39 + 8) <= uVar32) {
                        return 0;
                      }
                      if (uVar32 == 0) {
                        lVar38 = 0;
                      }
                      else {
                        uVar31 = piVar37[uVar32 - 1];
                        auVar42 = ZEXT1664(auVar42._0_16_);
                        auVar44 = ZEXT1664(auVar44._0_16_);
                        auVar45 = ZEXT1664(auVar45._0_16_);
                        auVar46 = ZEXT1664(auVar46._0_16_);
                        FUN_18027dec0(&DAT_18071e5b0,local_198 + 3,(ulonglong)uVar31,
                                      local_238[uVar23 * 0xe + 1]);
                        puVar2 = (undefined8 *)(DAT_180739970 + (ulonglong)uVar31 * 0x20);
                        *puVar2 = local_198[3];
                        puVar2[1] = uStack_178;
                        puVar2[2] = uStack_170;
                        puVar2[3] = uStack_168;
                        LOCK();
                        puVar3 = (ulonglong *)(DAT_18072ee90 + (ulonglong)(uVar31 >> 6) * 8);
                        *puVar3 = *puVar3 | 1L << ((byte)uVar31 & 0x3f);
                        UNLOCK();
                        lVar38 = *(longlong *)(piVar37 + 8);
                        lVar26 = local_f0;
                      }
                      uVar31 = piVar39[lVar38];
                      *puVar36 = 0;
                      uVar32 = (ulonglong)uVar31 % (ulonglong)DAT_18073a42c;
                      local_238[uVar23 * 0xe + 2] = (int)uVar32 * 0xc000;
                      local_238[uVar23 * 0xe + 1] = 0;
                      lVar38 = ((ulonglong)uVar31 / (ulonglong)DAT_18073a42c) * 0x150;
                      *(ulonglong *)(local_228 + lVar25) =
                           *(longlong *)(&DAT_180739a68 + lVar38) + uVar32 * 0x30000;
                      *(ulonglong *)(local_228 + lVar25 + 8) =
                           uVar32 * 0x30000 + *(longlong *)(&DAT_180739ac0 + lVar38);
                      (&local_218)[uVar23 * 7] =
                           uVar32 * 0x48000 + *(longlong *)(&DAT_180739a10 + lVar38);
                      lVar38 = *(longlong *)(piVar37 + 8);
                      *(longlong *)(piVar37 + 8) = lVar38 + 1;
                      piVar37[lVar38] = uVar31;
                      uVar31 = *puVar36;
                    }
                    uVar33 = uVar27 * 0x10000 & 0xff0000;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)uVar31 * 4) =
                         uVar33 | local_15c;
                    uVar31 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                             0xff000000;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)*puVar36 * 4) =
                         uVar31;
                    uVar11 = uVar27 * 0x10000 + 0x10000 & 0xff0000;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 1) * 4) =
                         uVar11 | local_15c;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 1) * 4)
                         = uVar31;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 2) * 4) =
                         uVar11 | local_158;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 2) * 4)
                         = uVar31;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 3) * 4) =
                         uVar33 | local_158;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 3) * 4)
                         = uVar31;
                    uVar31 = *puVar36;
                    if ((uVar31 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                      uVar32 = (ulonglong)uVar31;
                      lVar38 = uVar32 * 4;
                      do {
                        auVar42 = ZEXT1664(auVar42._0_16_);
                        auVar44 = ZEXT1664(auVar44._0_16_);
                        auVar45 = ZEXT1664(auVar45._0_16_);
                        auVar46 = ZEXT1664(auVar46._0_16_);
                        FUN_1803a5c00(lVar26,*(longlong *)(local_228 + lVar25) + lVar38,
                                      *(longlong *)(local_228 + lVar25 + 8) + lVar38);
                        uVar32 = uVar32 + 1;
                        uVar31 = *puVar36;
                        lVar38 = lVar38 + 4;
                      } while (uVar32 < uVar31 + 4);
                    }
                    lVar38 = (&local_218)[uVar23 * 7];
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2]
                    ;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 1 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2]
                    ;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 3 + uVar31;
                    *puVar36 = *puVar36 + 4;
                    uVar28 = local_b0;
                  }
                  auVar41 = auVar42._0_16_;
                  if (uVar27 == 0) {
LAB_1803a7c32:
                    piVar37 = local_210[uVar23 * 7 + 1];
                    uVar31 = *puVar36;
                    uVar32 = *(ulonglong *)(piVar37 + 8);
                    if (uVar32 == 0 || uVar31 - 0xbffd < 0xffff3fff) {
                      piVar39 = local_210[uVar23 * 7];
                      if (*(ulonglong *)(piVar39 + 8) <= uVar32) {
                        return 0;
                      }
                      if (uVar32 == 0) {
                        lVar38 = 0;
                      }
                      else {
                        uVar31 = piVar37[uVar32 - 1];
                        auVar42 = ZEXT1664(auVar41);
                        auVar44 = ZEXT1664(auVar44._0_16_);
                        auVar45 = ZEXT1664(auVar45._0_16_);
                        auVar46 = ZEXT1664(auVar46._0_16_);
                        FUN_18027dec0(&DAT_18071e5b0,local_198 + 3,(ulonglong)uVar31,
                                      local_238[uVar23 * 0xe + 1]);
                        puVar2 = (undefined8 *)(DAT_180739970 + (ulonglong)uVar31 * 0x20);
                        *puVar2 = local_198[3];
                        puVar2[1] = uStack_178;
                        puVar2[2] = uStack_170;
                        puVar2[3] = uStack_168;
                        LOCK();
                        puVar3 = (ulonglong *)(DAT_18072ee90 + (ulonglong)(uVar31 >> 6) * 8);
                        *puVar3 = *puVar3 | 1L << ((byte)uVar31 & 0x3f);
                        UNLOCK();
                        lVar38 = *(longlong *)(piVar37 + 8);
                        lVar26 = local_f0;
                      }
                      uVar31 = piVar39[lVar38];
                      *puVar36 = 0;
                      uVar32 = (ulonglong)uVar31 % (ulonglong)DAT_18073a42c;
                      local_238[uVar23 * 0xe + 2] = (int)uVar32 * 0xc000;
                      local_238[uVar23 * 0xe + 1] = 0;
                      lVar38 = ((ulonglong)uVar31 / (ulonglong)DAT_18073a42c) * 0x150;
                      *(ulonglong *)(local_228 + lVar25) =
                           *(longlong *)(&DAT_180739a68 + lVar38) + uVar32 * 0x30000;
                      *(ulonglong *)(local_228 + lVar25 + 8) =
                           uVar32 * 0x30000 + *(longlong *)(&DAT_180739ac0 + lVar38);
                      (&local_218)[uVar23 * 7] =
                           uVar32 * 0x48000 + *(longlong *)(&DAT_180739a10 + lVar38);
                      lVar38 = *(longlong *)(piVar37 + 8);
                      *(longlong *)(piVar37 + 8) = lVar38 + 1;
                      piVar37[lVar38] = uVar31;
                      uVar31 = *puVar36;
                    }
                    auVar41 = auVar42._0_16_;
                    uVar33 = (uVar27 & 0xff) << 0x10;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)uVar31 * 4) =
                         uVar33 | local_dc;
                    uVar31 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 |
                             0xff000000;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)*puVar36 * 4) =
                         uVar31;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 1) * 4) =
                         uVar33 | local_cc;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 1) * 4)
                         = uVar31;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 2) * 4) =
                         uVar33 | (uint)local_108;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 2) * 4)
                         = uVar31;
                    *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 3) * 4) =
                         uVar33 | local_160;
                    *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 3) * 4)
                         = uVar31;
                    uVar31 = *puVar36;
                    if ((uVar31 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                      uVar32 = (ulonglong)uVar31;
                      lVar38 = uVar32 * 4;
                      do {
                        auVar42 = ZEXT1664(auVar42._0_16_);
                        auVar44 = ZEXT1664(auVar44._0_16_);
                        auVar45 = ZEXT1664(auVar45._0_16_);
                        auVar46 = ZEXT1664(auVar46._0_16_);
                        FUN_1803a5c00(lVar26,*(longlong *)(local_228 + lVar25) + lVar38,
                                      *(longlong *)(local_228 + lVar25 + 8) + lVar38);
                        auVar41 = auVar42._0_16_;
                        uVar32 = uVar32 + 1;
                        uVar31 = *puVar36;
                        lVar38 = lVar38 + 4;
                      } while (uVar32 < uVar31 + 4);
                    }
                    lVar38 = (&local_218)[uVar23 * 7];
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2]
                    ;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 1 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2]
                    ;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                    uVar31 = *puVar36;
                    uVar33 = local_238[uVar23 * 0xe + 1];
                    lVar38 = (&local_218)[uVar23 * 7];
                    local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                    *(uint *)(lVar38 + (ulonglong)uVar33 * 4) =
                         local_238[uVar23 * 0xe + 2] + 3 + uVar31;
                    *puVar36 = *puVar36 + 4;
                    iVar34 = *(int *)(lVar26 + 4);
                    uVar28 = local_b0;
                  }
                  else {
                    iVar34 = *(int *)(lVar26 + 4);
                    if (iVar34 <= (int)uVar28) goto LAB_1803a7c32;
                    if (((*(int *)(lVar26 + 8) <= (int)local_a0) ||
                        (*(int *)(lVar26 + 0xc) < (int)uVar27)) ||
                       ((lVar38 = (ulonglong)
                                  ((*(int *)(lVar26 + 8) * (uVar27 - 1) + (int)local_a0) * iVar34 +
                                  (int)uVar28) * 3, *(char *)(local_a8 + lVar38) == '\0' &&
                        ((*(char *)(local_a8 + 1 + lVar38) == '\0' &&
                         (*(char *)(local_a8 + 2 + lVar38) == '\0')))))) goto LAB_1803a7c32;
                  }
                  fVar43 = auVar44._0_4_;
                  fVar40 = ((float)(int)uVar27 + fVar43) - (float)(int)local_100 * fVar43;
                  fVar7 = auVar46._0_4_ - (float)(int)local_118 * fVar43;
                  fVar43 = auVar45._0_4_ - (float)iVar15 * fVar43;
                  auVar41 = vmaxss_avx(ZEXT416((uint)(fVar40 * fVar40 +
                                                     fVar43 * fVar43 + fVar7 * fVar7)),auVar41);
                  auVar42 = ZEXT1664(auVar41);
                  uVar31 = uVar27 + 1;
                  if ((int)uVar28 < iVar34) {
                    iVar22 = *(int *)(lVar26 + 0xc);
                    if (((int)uVar31 < iVar22 && (int)local_a0 < *(int *)(lVar26 + 8)) &&
                       (((lVar38 = (ulonglong)
                                   ((*(int *)(lVar26 + 8) * uVar31 + (int)local_a0) * iVar34 +
                                   (int)uVar28) * 3, *(char *)(local_a8 + lVar38) != '\0' ||
                         (*(char *)(local_a8 + 1 + lVar38) != '\0')) ||
                        (*(char *)(local_a8 + 2 + lVar38) != '\0')))) {
                      uVar32 = local_a8;
                      uVar23 = local_a0;
                      uVar31 = (uint)local_e8;
                      goto LAB_1803a6c80;
                    }
                  }
                  piVar37 = local_210[uVar23 * 7 + 1];
                  uVar33 = *puVar36;
                  uVar32 = *(ulonglong *)(piVar37 + 8);
                  if (uVar32 == 0 || uVar33 - 0xbffd < 0xffff3fff) {
                    piVar39 = local_210[uVar23 * 7];
                    if (*(ulonglong *)(piVar39 + 8) <= uVar32) {
                      return 0;
                    }
                    if (uVar32 == 0) {
                      lVar38 = 0;
                    }
                    else {
                      uVar33 = piVar37[uVar32 - 1];
                      auVar42 = ZEXT1664(auVar41);
                      auVar44 = ZEXT1664(auVar44._0_16_);
                      auVar45 = ZEXT1664(auVar45._0_16_);
                      auVar46 = ZEXT1664(auVar46._0_16_);
                      FUN_18027dec0(&DAT_18071e5b0,local_198 + 3,(ulonglong)uVar33,
                                    local_238[uVar23 * 0xe + 1]);
                      auVar9._8_8_ = uStack_178;
                      auVar9._0_8_ = local_198[3];
                      auVar9._16_8_ = uStack_170;
                      auVar9._24_8_ = uStack_168;
                      *(undefined1 (*) [32])(DAT_180739970 + (ulonglong)uVar33 * 0x20) = auVar9;
                      LOCK();
                      puVar3 = (ulonglong *)(DAT_18072ee90 + (ulonglong)(uVar33 >> 6) * 8);
                      *puVar3 = *puVar3 | 1L << ((byte)uVar33 & 0x3f);
                      UNLOCK();
                      lVar38 = *(longlong *)(piVar37 + 8);
                      lVar26 = local_f0;
                    }
                    uVar33 = piVar39[lVar38];
                    *puVar36 = 0;
                    uVar32 = (ulonglong)uVar33 % (ulonglong)DAT_18073a42c;
                    local_238[uVar23 * 0xe + 2] = (int)uVar32 * 0xc000;
                    local_238[uVar23 * 0xe + 1] = 0;
                    lVar38 = ((ulonglong)uVar33 / (ulonglong)DAT_18073a42c) * 0x150;
                    *(ulonglong *)(local_228 + lVar25) =
                         *(longlong *)(&DAT_180739a68 + lVar38) + uVar32 * 0x30000;
                    *(ulonglong *)(local_228 + lVar25 + 8) =
                         uVar32 * 0x30000 + *(longlong *)(&DAT_180739ac0 + lVar38);
                    (&local_218)[uVar23 * 7] =
                         uVar32 * 0x48000 + *(longlong *)(&DAT_180739a10 + lVar38);
                    lVar38 = *(longlong *)(piVar37 + 8);
                    *(longlong *)(piVar37 + 8) = lVar38 + 1;
                    piVar37[lVar38] = uVar33;
                    uVar33 = *puVar36;
                  }
                  uVar31 = (uVar31 & 0xff) << 0x10;
                  *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)uVar33 * 4) =
                       uVar31 | local_150;
                  uVar33 = ((int)local_c8 << 8 | (int)local_b8 << 0x10) + (int)local_c0 | 0xff000000
                  ;
                  *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)*puVar36 * 4) =
                       uVar33;
                  *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 1) * 4) =
                       uVar31 | (uint)local_1b8;
                  *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 1) * 4) =
                       uVar33;
                  *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 2) * 4) =
                       uVar31 | local_14c;
                  *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 2) * 4) =
                       uVar33;
                  *(uint *)(*(longlong *)(local_228 + lVar25) + (ulonglong)(*puVar36 + 3) * 4) =
                       uVar31 | local_154;
                  *(uint *)(*(longlong *)(local_228 + lVar25 + 8) + (ulonglong)(*puVar36 + 3) * 4) =
                       uVar33;
                  uVar31 = *puVar36;
                  if ((uVar31 < 0xfffffffc & local_d8 == 0 & local_91) == 1) {
                    uVar32 = (ulonglong)uVar31;
                    lVar38 = uVar32 * 4;
                    do {
                      auVar42 = ZEXT1664(auVar42._0_16_);
                      auVar44 = ZEXT1664(auVar44._0_16_);
                      auVar45 = ZEXT1664(auVar45._0_16_);
                      auVar46 = ZEXT1664(auVar46._0_16_);
                      FUN_1803a5c00(lVar26,*(longlong *)(local_228 + lVar25) + lVar38,
                                    *(longlong *)(local_228 + lVar25 + 8) + lVar38);
                      uVar32 = uVar32 + 1;
                      uVar31 = *puVar36;
                      lVar38 = lVar38 + 4;
                    } while (uVar32 < uVar31 + 4);
                  }
                  lVar25 = (&local_218)[uVar23 * 7];
                  uVar33 = local_238[uVar23 * 0xe + 1];
                  local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                  *(uint *)(lVar25 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2];
                  uVar31 = *puVar36;
                  uVar33 = local_238[uVar23 * 0xe + 1];
                  lVar25 = (&local_218)[uVar23 * 7];
                  local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                  *(uint *)(lVar25 + (ulonglong)uVar33 * 4) =
                       local_238[uVar23 * 0xe + 2] + 1 + uVar31;
                  uVar31 = *puVar36;
                  uVar33 = local_238[uVar23 * 0xe + 1];
                  lVar25 = (&local_218)[uVar23 * 7];
                  local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                  *(uint *)(lVar25 + (ulonglong)uVar33 * 4) =
                       local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                  uVar31 = *puVar36;
                  uVar33 = local_238[uVar23 * 0xe + 1];
                  lVar25 = (&local_218)[uVar23 * 7];
                  local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                  *(uint *)(lVar25 + (ulonglong)uVar33 * 4) = uVar31 + local_238[uVar23 * 0xe + 2];
                  uVar31 = *puVar36;
                  uVar33 = local_238[uVar23 * 0xe + 1];
                  lVar25 = (&local_218)[uVar23 * 7];
                  local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                  *(uint *)(lVar25 + (ulonglong)uVar33 * 4) =
                       local_238[uVar23 * 0xe + 2] + 2 + uVar31;
                  uVar31 = *puVar36;
                  uVar33 = local_238[uVar23 * 0xe + 1];
                  lVar25 = (&local_218)[uVar23 * 7];
                  local_238[uVar23 * 0xe + 1] = uVar33 + 1;
                  *(uint *)(lVar25 + (ulonglong)uVar33 * 4) =
                       local_238[uVar23 * 0xe + 2] + 3 + uVar31;
                  *puVar36 = *puVar36 + 4;
                  iVar22 = *(int *)(lVar26 + 0xc);
                  uVar28 = local_b0;
                  uVar32 = local_a8;
                  uVar23 = local_a0;
                  uVar31 = (uint)local_e8;
                }
              }
LAB_1803a6c80:
              uVar27 = uVar27 + 1;
            } while ((int)uVar27 < iVar22);
            iVar34 = *(int *)(lVar26 + 8);
            piVar39 = local_1a0;
            uVar27 = local_f4;
          }
        }
        auVar41 = auVar42._0_16_;
        uVar23 = (ulonglong)uVar27;
      } while ((int)uVar27 < iVar34);
      iVar15 = *(int *)(lVar26 + 4);
      uVar28 = (ulonglong)uVar31;
    } while ((int)uVar31 < iVar15);
LAB_1803a82e3:
    if (*(longlong *)((longlong)local_210[1] + 0x20) != 0) {
      uVar27 = *(uint *)((longlong)local_210[1] +
                        *(longlong *)((longlong)local_210[1] + 0x20) * 4 + -4);
      FUN_18027dec0(&DAT_18071e5b0,local_198 + 3,uVar27,local_238[1]);
      puVar2 = (undefined8 *)(DAT_180739970 + (ulonglong)uVar27 * 0x20);
      *puVar2 = local_198[3];
      puVar2[1] = uStack_178;
      puVar2[2] = uStack_170;
      puVar2[3] = uStack_168;
      LOCK();
      puVar3 = (ulonglong *)(DAT_18072ee90 + (ulonglong)(uVar27 >> 6) * 8);
      *puVar3 = *puVar3 | 1L << ((byte)uVar27 & 0x3f);
      UNLOCK();
    }
  }
  if (local_1d0[4] != 0) {
    uVar27 = *(uint *)((longlong)local_1d0 + local_1d0[4] * 4 + -4);
    FUN_18027dec0(&DAT_18071e5b0,local_198 + 3,uVar27,uStack_1fc);
    puVar2 = (undefined8 *)(DAT_180739970 + (ulonglong)uVar27 * 0x20);
    *puVar2 = local_198[3];
    puVar2[1] = uStack_178;
    puVar2[2] = uStack_170;
    puVar2[3] = uStack_168;
    LOCK();
    puVar3 = (ulonglong *)(DAT_18072ee90 + (ulonglong)(uVar27 >> 6) * 8);
    *puVar3 = *puVar3 | 1L << ((byte)uVar27 & 0x3f);
    UNLOCK();
  }
  auVar42 = ZEXT1664(auVar41);
  iVar15 = _Mtx_lock();
  if (iVar15 == 0) {
    if (*(int *)(lVar26 + 0x640b4) != 0x7fffffff) {
      local_c8 = lVar26 + 0x64068;
      lVar25 = *(longlong *)(lVar26 + 0x64030);
      if (lVar25 != 0) {
        piVar37 = piVar1;
        do {
          if (local_268 != 0) {
            lVar38 = 0;
            do {
              if (*(int *)((longlong)&local_288 + lVar38) == *piVar37) goto LAB_1803a8408;
              lVar38 = lVar38 + 4;
            } while (local_268 << 2 != lVar38);
          }
          FUN_1800df0a0();
LAB_1803a8408:
          piVar37 = piVar37 + 1;
        } while (piVar37 != piVar1 + lVar25);
      }
      auVar41 = auVar42._0_16_;
      lVar25 = *(longlong *)(lVar26 + 0x64058);
      if (lVar25 != 0) {
        piVar37 = piVar39;
        do {
          if (local_240 != 0) {
            lVar38 = 0;
            do {
              if (*(int *)((longlong)&local_260 + lVar38) == *piVar37) goto LAB_1803a8518;
              lVar38 = lVar38 + 4;
            } while (local_240 << 2 != lVar38);
          }
          FUN_1800df0a0();
LAB_1803a8518:
          auVar41 = auVar42._0_16_;
          piVar37 = piVar37 + 1;
        } while (piVar37 != piVar39 + lVar25);
      }
      *(longlong *)(param_1 + 0x64030) = local_268;
      *(undefined8 *)piVar1 = local_288;
      *(undefined8 *)(param_1 + 0x64018) = uStack_280;
      *(undefined8 *)(param_1 + 0x64020) = uStack_278;
      *(undefined8 *)(param_1 + 0x64028) = uStack_270;
      *(longlong *)(piVar39 + 8) = local_240;
      *(undefined8 *)piVar39 = local_260;
      *(undefined8 *)(piVar39 + 2) = uStack_258;
      *(undefined8 *)(piVar39 + 4) = uStack_250;
      *(undefined8 *)(piVar39 + 6) = uStack_248;
      _Mtx_unlock(local_c8);
      if (auVar41._0_4_ < 0.0) {
        fVar40 = sqrtf(auVar41._0_4_);
      }
      else {
        auVar41 = vsqrtss_avx(auVar41,auVar41);
        fVar40 = auVar41._0_4_;
      }
      *(float *)(lVar26 + 0x64060) = fVar40 + DAT_1804fb290;
      *(undefined1 *)(lVar26 + 0x640b8) = 0;
      return 1;
    }
    goto LAB_1803a85cf;
  }
  goto LAB_1803a85c5;
LAB_1803a85bd:
  FUN_18013ae60();
LAB_1803a85c5:
  std::_Throw_Cpp_error(5);
LAB_1803a85cf:
  *(undefined4 *)(lVar26 + 0x640b4) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
  pcVar6 = (code *)swi(3);
  uVar19 = (*pcVar6)();
  return uVar19;
}
