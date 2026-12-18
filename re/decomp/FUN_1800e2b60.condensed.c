// FUN_1800e2b60 @ 1800e2b60 size 4346
void FUN_1800e2b60(undefined8 param_1,int param_2,int param_3,longlong param_4)

{
  longlong lVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined *puVar20;
  byte bVar21;
  uint uVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  uint uVar26;
  ulonglong uVar27;
  byte bVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int *piVar32;
  byte bVar33;
  bool bVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  uint local_2c0;
  uint local_2bc;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  uint local_2a0;
  undefined4 local_29c;
  ulonglong local_298;
  ulonglong local_290;
  undefined2 local_288;
  undefined8 local_284;
  undefined8 uStack_27c;
  byte local_274 [4];
  undefined2 local_270;
  undefined8 local_26c;
  undefined8 uStack_264;
  byte local_25c;
  undefined2 local_258;
  undefined8 local_254;
  undefined8 uStack_24c;
  byte local_244;
  undefined2 local_240;
  undefined8 local_23c;
  undefined8 uStack_234;
  byte local_22c;
  ulonglong local_220;
  ulonglong local_218;
  ulonglong local_210;
  ulonglong local_208;
  int local_200;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  uint local_1d0;
  byte local_1cc;
  char local_1cb;
  undefined1 local_1ca;
  longlong local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  undefined8 local_1b0;
  int *local_1a8;
  undefined8 local_1a0;
  int *local_198;
  int *local_190;
  undefined4 *local_188;
  undefined4 local_180 [4];
  undefined4 local_170;
  undefined4 local_160;
  undefined4 local_15c;
  undefined1 local_158;
  undefined8 local_150;
  undefined1 local_148 [28];
  undefined4 local_12c;
  int local_120;
  
  local_1b0 = param_1;
  local_1ec = param_3;
  local_1f0 = param_2;
  uVar29 = param_2 * 2 & 0xffffffe;
  uVar19 = param_3 * 2 & 0xffffffe;
  local_1c0 = (ulonglong)uVar19;
  local_1fc = uVar19 + 2;
  local_200 = uVar29 + 2;
  uVar36 = 0;
  uVar35 = 0;
  local_1c8 = param_4;
  do {
    uVar19 = uVar29 - 1;
    local_1f8 = uVar29 << 4;
    uVar9 = local_1c0 & 0xffffffff;
    local_220 = (ulonglong)uVar29;
    do {
      uVar30 = (uint)local_220;
      uVar17 = (uint)uVar9;
      uVar29 = uVar17 - 1;
      local_1f4 = uVar17 << 4;
      local_298 = 0;
      local_208 = uVar9;
      do {
        uVar22 = *(uint *)(local_1c8 + 0x360);
        puVar20 = &DAT_180587398;
        if (uVar22 <= uVar19) {
          puVar20 = &DAT_180587398;
          if (((*(uint *)(local_1c8 + 0x364) <= uVar29) &&
              (puVar20 = &DAT_180587398, uVar19 <= *(int *)(local_1c8 + 0x368) - 1U)) &&
             (puVar20 = &DAT_180587398, uVar29 <= *(int *)(local_1c8 + 0x36c) - 1U)) {
            puVar20 = (undefined *)
                      (local_1c8 +
                      ((ulonglong)(uVar19 - uVar22) +
                      (ulonglong)(uVar29 - *(uint *)(local_1c8 + 0x364)) * 6) * 0x18);
          }
        }
        local_274[0] = puVar20[0xf];
        local_1b8 = (ulonglong)local_274[0];
        uVar31 = (uint)local_220;
        uVar26 = (uint)local_298;
        bVar16 = (byte)local_298;
        if ((local_274[0] < 0x1d) && ((0x1041c000U >> (local_274[0] & 0x1f) & 1) != 0)) {
          if ((local_274[0] == 0x1c) && (puVar20[0x15] == '#')) goto LAB_1800e2d37;
LAB_1800e2d80:
          uVar6 = 8;
          if ((byte)(local_274[0] - 0xe) < 0xf) {
            uVar6 = *(uint *)(&DAT_1805016b0 + (ulonglong)(byte)(local_274[0] - 0xe) * 4);
          }
          bVar24 = puVar20[9];
          if ((bVar24 == 0) ||
             (uVar13 = ((uVar6 + bVar24) - 1 & 0xffff) / (uVar6 & 0xffff), uVar13 <= uVar26)) {
LAB_1800e2e60:
            local_288 = 0;
            local_284 = uVar35;
            uStack_27c = uVar36;
            local_274[0] = 0;
            local_1b8 = 0;
            local_2a4 = 0;
            local_2a0 = 0;
            bVar24 = 0;
          }
          else {
            iVar15 = *(ushort *)(puVar20 + 2) + 2;
            local_2a0 = *(ushort *)(puVar20 + 4) >> (bVar16 * '\x04' & 0x1f) & 0xf;
            if (3 < uVar26) {
              local_2a0 = 0;
            }
            uVar8 = uVar26 + 1;
            if (uVar8 < uVar13) {
              uVar13 = *(ushort *)(puVar20 + 4) >> ((char)uVar8 * '\x04' & 0x1fU) & 0xf;
              if (2 < uVar26) {
                uVar13 = 0;
              }
              uVar13 = uVar13 + iVar15 + uVar6 * uVar8;
            }
            else {
              uVar13 = iVar15 + (uint)bVar24;
            }
            local_2a0 = (uint)*(ushort *)(puVar20 + 2) + uVar6 * uVar26 + 2 + local_2a0;
            local_2a4 = uVar13 - local_2a0;
            if (local_2a4 < 4) {
              local_2a4 = 3;
            }
            local_2a4 = local_2a4 - 2;
            uVar6 = 1;
            if (local_2a0 < uVar13) {
              uVar6 = local_2a4;
            }
            if (uVar6 < 4) goto LAB_1800e2e60;
            bVar24 = (byte)puVar20[0x10] >> (bVar16 & 0x1f);
            local_288 = CONCAT11(1,bVar24 & 1);
            local_284 = CONCAT44(uVar29,uVar19);
            uStack_27c = CONCAT44(uVar6,local_2a0);
          }
        }
        else {
          if ((byte)(local_274[0] - 0x17) < 2) goto LAB_1800e2d80;
LAB_1800e2d37:
          local_288 = 0;
          local_284 = uVar35;
          uStack_27c = uVar36;
          local_274[0] = 0;
          local_1b8 = 0;
          local_2a4 = 0;
          local_2a0 = 0;
          bVar24 = 0;
        }
        puVar20 = &DAT_180587398;
        if (uVar22 <= uVar31) {
          puVar20 = &DAT_180587398;
          if (((*(uint *)(local_1c8 + 0x364) <= uVar29) &&
              (puVar20 = &DAT_180587398, uVar31 <= *(int *)(local_1c8 + 0x368) - 1U)) &&
             (puVar20 = &DAT_180587398, uVar29 <= *(int *)(local_1c8 + 0x36c) - 1U)) {
            puVar20 = (undefined *)
                      (local_1c8 +
                      ((ulonglong)(uVar31 - uVar22) +
                      (ulonglong)(uVar29 - *(uint *)(local_1c8 + 0x364)) * 6) * 0x18);
          }
        }
        local_25c = puVar20[0xf];
        local_210 = (ulonglong)local_25c;
        uVar6 = (uint)uVar9;
        if ((local_25c < 0x1d) && ((0x1041c000U >> (local_25c & 0x1f) & 1) != 0)) {
          if ((local_25c == 0x1c) && (puVar20[0x15] == '#')) goto LAB_1800e2f10;
LAB_1800e2f60:
          uVar13 = 8;
          if ((byte)(local_25c - 0xe) < 0xf) {
            uVar13 = *(uint *)(&DAT_1805016b0 + (ulonglong)(byte)(local_25c - 0xe) * 4);
          }
          bVar25 = puVar20[9];
          if ((bVar25 == 0) ||
             (uVar8 = ((uVar13 + bVar25) - 1 & 0xffff) / (uVar13 & 0xffff), uVar8 <= uVar26)) {
            local_270 = 0;
            local_26c = uVar35;
            uStack_264 = uVar36;
            local_25c = 0;
            local_210 = 0;
            local_2a8 = 0;
            local_2bc = 0;
            bVar25 = 0;
          }
          else {
            iVar15 = *(ushort *)(puVar20 + 2) + 2;
            local_2bc = *(ushort *)(puVar20 + 4) >> (bVar16 * '\x04' & 0x1f) & 0xf;
            if (3 < uVar26) {
              local_2bc = 0;
            }
            uVar14 = uVar26 + 1;
            if (uVar14 < uVar8) {
              uVar8 = *(ushort *)(puVar20 + 4) >> ((char)uVar14 * '\x04' & 0x1fU) & 0xf;
              if (2 < uVar26) {
                uVar8 = 0;
              }
              uVar8 = uVar8 + iVar15 + uVar13 * uVar14;
            }
            else {
              uVar8 = iVar15 + (uint)bVar25;
            }
            local_2bc = (uint)*(ushort *)(puVar20 + 2) + uVar13 * uVar26 + 2 + local_2bc;
            local_2a8 = uVar8 - local_2bc;
            if (local_2a8 < 4) {
              local_2a8 = 3;
            }
            local_2a8 = local_2a8 - 2;
            uVar13 = 1;
            if (local_2bc < uVar8) {
              uVar13 = local_2a8;
            }
            if (uVar13 < 4) {
              local_270 = 0;
              local_26c = uVar35;
              uStack_264 = uVar36;
              local_25c = 0;
              local_210 = 0;
              local_2a8 = 0;
              local_2bc = 0;
              bVar25 = 0;
            }
            else {
              bVar25 = (byte)puVar20[0x10] >> (bVar16 & 0x1f);
              local_270 = CONCAT11(1,bVar25 & 1);
              local_26c = CONCAT44(uVar29,uVar31);
              uStack_264 = CONCAT44(uVar13,local_2bc);
            }
          }
        }
        else {
          if ((byte)(local_25c - 0x17) < 2) goto LAB_1800e2f60;
LAB_1800e2f10:
          local_270 = 0;
          local_26c = uVar35;
          uStack_264 = uVar36;
          local_25c = 0;
          local_210 = 0;
          local_2a8 = 0;
          local_2bc = 0;
          bVar25 = 0;
        }
        puVar20 = &DAT_180587398;
        if (uVar22 <= uVar19) {
          puVar20 = &DAT_180587398;
          if (((*(uint *)(local_1c8 + 0x364) <= uVar6) &&
              (puVar20 = &DAT_180587398, uVar19 <= *(int *)(local_1c8 + 0x368) - 1U)) &&
             (puVar20 = &DAT_180587398, uVar6 <= *(int *)(local_1c8 + 0x36c) - 1U)) {
            puVar20 = (undefined *)
                      (local_1c8 +
                      ((ulonglong)(uVar19 - uVar22) +
                      (ulonglong)(uVar6 - *(uint *)(local_1c8 + 0x364)) * 6) * 0x18);
          }
        }
        local_244 = puVar20[0xf];
        local_218 = (ulonglong)local_244;
        if ((local_244 < 0x1d) && ((0x1041c000U >> (local_244 & 0x1f) & 1) != 0)) {
          if ((local_244 == 0x1c) && (puVar20[0x15] == '#')) goto LAB_1800e31b9;
LAB_1800e3200:
          uVar13 = 8;
          if ((byte)(local_244 - 0xe) < 0xf) {
            uVar13 = *(uint *)(&DAT_1805016b0 + (ulonglong)(byte)(local_244 - 0xe) * 4);
          }
          bVar33 = puVar20[9];
          if ((bVar33 == 0) ||
             (uVar8 = ((uVar13 + bVar33) - 1 & 0xffff) / (uVar13 & 0xffff), uVar8 <= uVar26)) {
            local_258 = 0;
            local_254 = uVar35;
            uStack_24c = uVar36;
            local_244 = 0;
            local_218 = 0;
            local_2ac = 0;
            uVar14 = 0;
            bVar33 = 0;
          }
          else {
            iVar15 = *(ushort *)(puVar20 + 2) + 2;
            uVar14 = *(ushort *)(puVar20 + 4) >> (bVar16 * '\x04' & 0x1f) & 0xf;
            if (3 < uVar26) {
              uVar14 = 0;
            }
            uVar18 = uVar26 + 1;
            if (uVar18 < uVar8) {
              uVar8 = *(ushort *)(puVar20 + 4) >> ((char)uVar18 * '\x04' & 0x1fU) & 0xf;
              if (2 < uVar26) {
                uVar8 = 0;
              }
              uVar8 = uVar8 + iVar15 + uVar13 * uVar18;
            }
            else {
              uVar8 = iVar15 + (uint)bVar33;
            }
            uVar14 = uVar13 * uVar26 + (uint)*(ushort *)(puVar20 + 2) + 2 + uVar14;
            local_2ac = uVar8 - uVar14;
            if (local_2ac < 4) {
              local_2ac = 3;
            }
            local_2ac = local_2ac - 2;
            uVar13 = 1;
            if (uVar14 < uVar8) {
              uVar13 = local_2ac;
            }
            if (uVar13 < 4) {
              local_258 = 0;
              local_254 = uVar35;
              uStack_24c = uVar36;
              local_244 = 0;
              local_218 = 0;
              local_2ac = 0;
              uVar14 = 0;
              bVar33 = 0;
            }
            else {
              bVar33 = (byte)puVar20[0x10] >> (bVar16 & 0x1f);
              local_258 = CONCAT11(1,bVar33 & 1);
              local_254 = CONCAT44(uVar6,uVar19);
              uStack_24c = CONCAT44(uVar13,uVar14);
            }
          }
        }
        else {
          if ((byte)(local_244 - 0x17) < 2) goto LAB_1800e3200;
LAB_1800e31b9:
          local_258 = 0;
          local_254 = uVar35;
          uStack_24c = uVar36;
          local_244 = 0;
          local_218 = 0;
          local_2ac = 0;
          uVar14 = 0;
          bVar33 = 0;
        }
        puVar20 = &DAT_180587398;
        if (uVar22 <= uVar31) {
          puVar20 = &DAT_180587398;
          if (((*(uint *)(local_1c8 + 0x364) <= uVar6) &&
              (puVar20 = &DAT_180587398, uVar31 <= *(int *)(local_1c8 + 0x368) - 1U)) &&
             (puVar20 = &DAT_180587398, uVar6 <= *(int *)(local_1c8 + 0x36c) - 1U)) {
            puVar20 = (undefined *)
                      (local_1c8 +
                      ((ulonglong)(uVar31 - uVar22) +
                      (ulonglong)(uVar6 - *(uint *)(local_1c8 + 0x364)) * 6) * 0x18);
          }
        }
        local_22c = puVar20[0xf];
        local_290 = (ulonglong)local_22c;
        if ((local_22c < 0x1d) && ((0x1041c000U >> (local_22c & 0x1f) & 1) != 0)) {
          if ((local_22c == 0x1c) && (puVar20[0x15] == '#')) goto LAB_1800e3510;
LAB_1800e3430:
          uVar22 = 8;
          if ((byte)(local_22c - 0xe) < 0xf) {
            uVar22 = *(uint *)(&DAT_1805016b0 + (ulonglong)(byte)(local_22c - 0xe) * 4);
          }
          bVar28 = puVar20[9];
          if ((bVar28 == 0) ||
             (uVar6 = ((uVar22 + bVar28) - 1 & 0xffff) / (uVar22 & 0xffff), uVar6 <= uVar26))
          goto LAB_1800e3510;
          iVar15 = *(ushort *)(puVar20 + 2) + 2;
          uVar13 = *(ushort *)(puVar20 + 4) >> (bVar16 * '\x04' & 0x1f) & 0xf;
          if (3 < uVar26) {
            uVar13 = 0;
          }
          uVar8 = uVar26 + 1;
          if (uVar8 < uVar6) {
            uVar6 = *(ushort *)(puVar20 + 4) >> ((char)uVar8 * '\x04' & 0x1fU) & 0xf;
            if (2 < uVar26) {
              uVar6 = 0;
            }
            uVar6 = uVar6 + iVar15 + uVar22 * uVar8;
          }
          else {
            uVar6 = iVar15 + (uint)bVar28;
          }
          uVar13 = (uint)*(ushort *)(puVar20 + 2) + uVar22 * uVar26 + 2 + uVar13;
          local_2c0 = uVar6 - uVar13;
          if (local_2c0 < 4) {
            local_2c0 = 3;
          }
          local_2c0 = local_2c0 - 2;
          uVar22 = 1;
          if (uVar13 < uVar6) {
            uVar22 = local_2c0;
          }
          if (uVar22 < 4) goto LAB_1800e3510;
          bVar16 = (byte)puVar20[0x10] >> (bVar16 & 0x1f);
          local_240 = CONCAT11(1,bVar16 & 1);
          local_23c = CONCAT44((int)local_208,uVar31);
          uStack_234 = CONCAT44(uVar22,uVar13);
        }
        else {
          if ((byte)(local_22c - 0x17) < 2) goto LAB_1800e3430;
LAB_1800e3510:
          local_240 = 0;
          local_23c = uVar35;
          uStack_234 = uVar36;
          local_22c = 0;
          local_290 = 0;
          local_2c0 = 0;
          uVar13 = 0;
          bVar16 = 0;
        }
        local_29c = 0;
        lVar7 = 0;
        bVar28 = 0;
        do {
          if ((*(char *)(&local_288 + lVar7 * 0xc) == '\x01') &&
             (uVar22 = 1 << ((byte)lVar7 & 0x1f), (bVar28 >> ((uint)lVar7 & 0x1f) & 1) == 0)) {
            uVar6 = 0;
            do {
              uVar8 = 0xffffffff;
              do {
                uVar8 = uVar8 + 1;
                uVar18 = 1 << ((byte)uVar8 & 0x1f);
              } while (((uVar22 & 0xff) >> (uVar8 & 0x1f) & 1) == 0);
              bVar23 = (byte)uVar18;
              bVar21 = (byte)uVar22 & ~bVar23;
              uVar22 = (uint)bVar21;
              if ((uVar18 & uVar6) == 0) {
                bVar23 = (byte)uVar6 | bVar23;
                uVar6 = (uint)bVar23;
                uVar9 = (ulonglong)uVar8;
                bVar3 = (&DAT_180501630)[uVar9];
                lVar1 = uVar9 * 0x18;
                pbVar10 = (byte *)(&local_288 + uVar9 * 0xc);
                if (((((((bVar3 & 1) != 0) && ((bVar23 & 1) == 0)) && ((*pbVar10 & bVar24) == 1)) &&
                     ((*(uint *)(local_274 + lVar1 + -8) == local_2a0 &&
                      (*(uint *)(local_274 + lVar1 + -4) == local_2a4)))) &&
                    ((local_274[lVar1] < 0x19 &&
                     (((0x1c1c000U >> (local_274[lVar1] & 0x1f) & 1) != 0 &&
                      ((byte)local_1b8 < 0x19)))))) &&
                   ((0x1c1c000U >> ((uint)local_1b8 & 0x1f) & 1) != 0)) {
                  uVar22 = (uint)(bVar21 | 1);
                }
                if ((((((bVar3 & 2) != 0) && ((bVar23 & 2) == 0)) && ((*pbVar10 & bVar25) == 1)) &&
                    (((*(uint *)(local_274 + lVar1 + -8) == local_2bc &&
                      (*(uint *)(local_274 + lVar1 + -4) == local_2a8)) &&
                     ((local_274[lVar1] < 0x19 &&
                      (((0x1c1c000U >> (local_274[lVar1] & 0x1f) & 1) != 0 &&
                       ((byte)local_210 < 0x19)))))))) &&
                   ((0x1c1c000U >> ((uint)local_210 & 0x1f) & 1) != 0)) {
                  uVar22 = (uint)(byte)((byte)uVar22 | 2);
                }
                if (((((bVar3 & 4) != 0) && ((bVar23 & 4) == 0)) && ((*pbVar10 & bVar33) == 1)) &&
                   (((*(uint *)(local_274 + lVar1 + -8) == uVar14 &&
                     (*(uint *)(local_274 + lVar1 + -4) == local_2ac)) &&
                    (((local_274[lVar1] < 0x19 &&
                      (((0x1c1c000U >> (local_274[lVar1] & 0x1f) & 1) != 0 &&
                       ((byte)local_218 < 0x19)))) &&
                     ((0x1c1c000U >> ((uint)local_218 & 0x1f) & 1) != 0)))))) {
                  uVar22 = (uint)(byte)((byte)uVar22 | 4);
                }
                if ((((((bVar3 & 8) != 0) && ((bVar23 & 8) == 0)) && ((*pbVar10 & bVar16) == 1)) &&
                    ((*(uint *)(local_274 + lVar1 + -8) == uVar13 &&
                     (*(uint *)(local_274 + lVar1 + -4) == local_2c0)))) &&
                   (((local_274[lVar1] < 0x19 &&
                     (((0x1c1c000U >> (local_274[lVar1] & 0x1f) & 1) != 0 &&
                      ((byte)local_290 < 0x19)))) &&
                    ((0x1c1c000U >> ((uint)local_290 & 0x1f) & 1) != 0)))) {
                  uVar22 = (uint)(byte)((byte)uVar22 | 8);
                }
              }
            } while ((char)uVar22 != '\0');
            bVar28 = bVar28 | (byte)uVar6;
            *(byte *)((longlong)&local_29c + lVar7) = (byte)uVar6;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 != 4);
        uVar9 = local_208;
        if ((uVar17 < 0x10000000 && uVar30 < 0x10000000) && (uVar17 != 0 && uVar30 != 0)) {
          bVar21 = (byte)local_29c;
          uVar22 = local_29c & 1;
          bVar16 = (byte)local_29c >> 1;
          bVar33 = (byte)local_29c >> 2;
          bVar24 = (byte)local_29c >> 3;
          bVar3 = local_29c._1_1_;
          uVar13 = (local_29c._1_1_ >> 2 & 1) +
                   (local_29c._1_1_ & 1) + (uint)((local_29c._1_1_ >> 1 & 1) != 0) +
                   (uint)((local_29c._1_1_ >> 3 & 1) != 0);
          bVar4 = local_29c._2_1_;
          uVar8 = (local_29c._2_1_ >> 2 & 1) +
                  (local_29c._2_1_ & 1) + (uint)((local_29c._2_1_ >> 1 & 1) != 0) +
                  (uint)((local_29c._2_1_ >> 3 & 1) != 0);
          bVar5 = local_29c._3_1_;
          uVar6 = (uint)local_29c._3_1_;
          bVar25 = local_29c._3_1_ >> 1;
          bVar28 = local_29c._3_1_ >> 2;
          bVar23 = local_29c._3_1_ >> 3;
          piVar32 = (int *)((longlong)&uStack_27c + 4);
          uVar27 = 0;
          do {
            local_1cc = *(byte *)((longlong)&local_29c + uVar27);
            if (local_1cc != 0) {
              uVar14 = (local_1cc >> 2 & 1) + (local_1cc & 1) + (uint)((local_1cc >> 1 & 1) != 0) +
                       (uint)((local_1cc >> 3 & 1) != 0);
              if (uVar27 == 0) {
LAB_1800e39d5:
                if (bVar3 == 0) {
LAB_1800e39f4:
                  if (uVar27 != 2) goto LAB_1800e3a20;
                  if (bVar5 != 0) goto LAB_1800e3a58;
                  local_1ca = true;
                  local_1d8 = piVar32[-1];
                }
                else {
                  local_1ca = false;
                  if ((uVar13 <= uVar14) && (local_1ca = false, uVar27 == 0 || uVar13 != uVar14))
                  goto LAB_1800e39f4;
LAB_1800e3a5f:
                  local_1d8 = piVar32[-1];
                }
              }
              else {
                if ((bVar21 == 0) ||
                   ((bVar33 & 1) + uVar22 + ((bVar16 & 1) != 0) + (uint)((bVar24 & 1) != 0) < uVar14
                   )) {
                  if (uVar27 != 1) goto LAB_1800e39d5;
LAB_1800e3a20:
                  if ((bVar4 == 0) || ((uVar8 <= uVar14 && (uVar27 < 3 || uVar8 != uVar14)))) {
                    local_1ca = true;
                    if (uVar27 != 3 && bVar5 != 0) {
LAB_1800e3a58:
                      local_1ca = (bVar28 & 1) + (uVar6 & 1) + (uint)((bVar25 & 1) != 0) +
                                  (uint)((bVar23 & 1) != 0) <= uVar14;
                    }
                    goto LAB_1800e3a5f;
                  }
                }
                local_1ca = false;
                local_1d8 = piVar32[-1];
              }
              bVar34 = false;
              if (local_288._1_1_ == '\x01') {
                bVar34 = false;
                if ((int)uStack_27c == local_1d8) {
                  bVar34 = uStack_27c._4_4_ == *piVar32;
                }
              }
              cVar11 = bVar34;
              if ((local_270._1_1_ == '\x01') && ((int)uStack_264 == local_1d8)) {
                cVar11 = bVar34 + '\x02';
                if (uStack_264._4_4_ != *piVar32) {
                  cVar11 = bVar34;
                }
              }
              cVar12 = cVar11;
              if ((local_258._1_1_ == '\x01') && ((int)uStack_24c == local_1d8)) {
                cVar12 = cVar11 + '\x04';
                if (uStack_24c._4_4_ != *piVar32) {
                  cVar12 = cVar11;
                }
              }
              if (local_240._1_1_ == '\0') {
                local_1d4 = *piVar32;
                local_1cb = cVar12;
              }
              else {
                local_1d4 = *piVar32;
                local_1cb = cVar12 + '\b';
                if (local_1d4 != uStack_234._4_4_ || (int)uStack_234 != local_1d8) {
                  local_1cb = cVar12;
                }
              }
              local_1e8 = piVar32[-3];
              local_1e4 = piVar32[-2];
              local_1e0 = local_1f8;
              local_1dc = local_1f4;
              uVar14 = ((uint)local_1cc * 0x26b + (int)uVar9) * 0x27d4eb2f +
                       (uVar26 * 0x3d1 + uVar31) * 0x165667b1;
              local_1d0 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
              local_1d0 = local_1d0 >> 0x10 ^ local_1d0;
              FUN_18010ed80(local_148,local_1c8);
              iVar15 = local_1d8;
              local_180[0] = 0;
              local_170 = 0;
              local_160 = 5;
              if (local_120 - 2U < 5) {
                local_160 = *(undefined4 *)(&DAT_180501708 + (ulonglong)(local_120 - 2U) * 4);
              }
              local_15c = local_12c;
              local_158 = 6;
              local_150 = 0;
              iVar2 = local_1d4 + -1 + local_1d8;
              local_1a8 = &local_1e8;
              local_1a0 = local_1b0;
              local_198 = &local_1f0;
              local_190 = &local_1ec;
              local_188 = local_180;
              FUN_18010ec00(&local_1a8,local_1d8 + 1,4,2);
              FUN_18010ec00(&local_1a8,iVar15 + 3,2,local_1d4 + -4);
              FUN_18010ec00(&local_1a8,iVar2,4,2);
              uVar9 = local_208;
            }
            uVar27 = uVar27 + 1;
            piVar32 = piVar32 + 6;
          } while (uVar27 != 4);
        }
        uVar22 = (int)local_298 + 1;
        local_298 = (ulonglong)uVar22;
      } while (uVar22 != 8);
      iVar15 = (int)uVar9;
      uVar9 = (ulonglong)(iVar15 + 1);
    } while (iVar15 != local_1fc);
    uVar29 = (int)local_220 + 1;
    if ((int)local_220 == local_200) {
      return;
    }
  } while( true );
}
