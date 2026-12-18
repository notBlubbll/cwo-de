// FUN_1800f08c0 @ 1800f08c0 size 7223
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800f08c0(longlong param_1,ulonglong param_2,ulonglong param_3,longlong param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  byte bVar21;
  char cVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  ulonglong uVar26;
  uint uVar27;
  byte bVar28;
  longlong lVar29;
  undefined *puVar30;
  uint uVar31;
  uint uVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  ulonglong uVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined4 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  uint local_368;
  uint local_350;
  uint local_34c;
  uint local_348;
  undefined4 local_344;
  longlong local_340;
  undefined8 local_338;
  undefined8 local_330;
  ulonglong local_328;
  ulonglong local_320;
  ulonglong local_318;
  ulonglong local_310;
  uint local_304;
  uint local_300;
  undefined1 local_2fc [3];
  char local_2f9;
  ulonglong local_2f8;
  longlong local_2f0;
  uint local_2e8;
  uint local_2e4;
  uint local_2e0;
  undefined4 local_2dc;
  undefined2 local_2d8;
  undefined8 local_2d4;
  undefined8 uStack_2cc;
  byte local_2c4 [4];
  undefined2 local_2c0;
  undefined8 local_2bc;
  undefined8 uStack_2b4;
  byte local_2ac;
  undefined2 local_2a8;
  undefined8 local_2a4;
  undefined8 uStack_29c;
  byte local_294;
  undefined2 local_290;
  undefined8 local_28c;
  undefined8 uStack_284;
  byte local_27c;
  uint *local_270;
  ulonglong local_268;
  uint local_260;
  uint local_25c;
  ulonglong local_258;
  ulonglong local_250;
  ulonglong local_248;
  ulonglong local_240;
  ulonglong local_238;
  ulonglong local_230;
  ulonglong local_228;
  ulonglong local_220;
  ulonglong local_218;
  ulonglong local_210;
  ulonglong local_208;
  ulonglong local_200;
  ulonglong local_1f8;
  ulonglong local_1f0;
  ulonglong local_1e8;
  longlong local_1e0;
  ulonglong local_1d8;
  ulonglong local_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  undefined1 local_198 [40];
  int local_170;
  char local_12e;
  
  uVar27 = (int)param_2 * 2 & 0xffffffe;
  local_310 = (ulonglong)uVar27;
  uVar6 = (int)param_3 * 2 & 0xffffffe;
  local_210 = (ulonglong)uVar6;
  local_1e8 = (ulonglong)(uVar6 + 3);
  local_218 = (ulonglong)(uVar27 + 3);
  uVar6 = (int)param_2 * 0x20;
  uVar27 = (int)param_3 * 0x20;
  local_258 = (ulonglong)uVar6;
  local_248 = (ulonglong)(uVar6 + 0x20);
  local_250 = (ulonglong)uVar27;
  local_240 = (ulonglong)(uVar27 + 0x20);
  local_230 = param_2;
  local_1f0 = param_2 << 0x25;
  local_238 = param_3;
  local_1f8 = param_3 << 0x25;
  local_200 = local_248 << 0x20;
  local_208 = local_240 << 0x20;
  uVar47 = 0;
  uVar46 = 0;
  local_270 = (uint *)(param_1 + 0xa0);
  uVar48 = DAT_1804fe670;
  uVar51 = DAT_1804fe5d0;
  uVar52 = DAT_1804fe758;
  uVar49 = _DAT_180501da0;
  uVar50 = _UNK_180501da8;
  local_340 = param_1;
  local_2f0 = param_4;
  do {
    uVar6 = (int)local_310 * 0x10;
    local_1c8 = (ulonglong)(uVar6 + 1);
    local_1d0 = (ulonglong)(uVar6 + 1) << 0x20 | 0x43333380;
    local_228 = (ulonglong)uVar6;
    local_260 = uVar6 - 2;
    local_1c0 = (ulonglong)(uVar6 - 1);
    local_1d8 = ((ulonglong)(uVar6 - 1) << 0x20) - 0x43333380;
    uVar6 = (int)local_310 - 1;
    local_328 = local_210;
    do {
      bVar39 = local_310 < 0x10000000;
      bVar44 = local_310 != 0;
      uVar27 = (int)local_328 * 0x10;
      bVar45 = local_328 != 0;
      bVar40 = local_328 < 0x10000000;
      local_25c = uVar27 - 2;
      local_1a0 = (ulonglong)(uVar27 - 1);
      local_1a8 = ((ulonglong)(uVar27 - 1) << 0x20) - 0x43333380;
      local_220 = (ulonglong)uVar27;
      local_1b0 = (ulonglong)(uVar27 + 1);
      local_1b8 = (ulonglong)(uVar27 + 1) << 0x20 | 0x43333380;
      uVar27 = (int)local_328 - 1;
      local_2f8 = 0;
      do {
        uVar17 = *(uint *)(local_2f0 + 0x360);
        puVar30 = &DAT_180587398;
        if (uVar17 <= uVar6) {
          puVar30 = &DAT_180587398;
          if (((*(uint *)(local_2f0 + 0x364) <= uVar27) &&
              (puVar30 = &DAT_180587398, uVar6 <= *(int *)(local_2f0 + 0x368) - 1U)) &&
             (puVar30 = &DAT_180587398, uVar27 <= *(int *)(local_2f0 + 0x36c) - 1U)) {
            puVar30 = (undefined *)
                      (local_2f0 +
                      ((ulonglong)(uVar6 - uVar17) +
                      (ulonglong)(uVar27 - *(uint *)(local_2f0 + 0x364)) * 6) * 0x18);
          }
        }
        local_2c4[0] = puVar30[0xf];
        local_330 = (ulonglong)local_2c4[0];
        uVar18 = (uint)local_2f8;
        bVar28 = (byte)local_2f8;
        if ((local_2c4[0] < 0x1d) && ((0x1041c000U >> (local_2c4[0] & 0x1f) & 1) != 0)) {
          if ((local_2c4[0] == 0x1c) && (puVar30[0x15] == '#')) goto LAB_1800f0be3;
LAB_1800f0c30:
          uVar23 = 8;
          if ((byte)(local_2c4[0] - 0xe) < 0xf) {
            uVar23 = *(uint *)(&DAT_1805016b0 + (ulonglong)(byte)(local_2c4[0] - 0xe) * 4);
          }
          bVar33 = puVar30[9];
          if ((bVar33 == 0) ||
             (uVar7 = ((uVar23 + bVar33) - 1 & 0xffff) / (uVar23 & 0xffff), uVar7 <= uVar18)) {
            local_2d8 = 0;
            local_2d4 = uVar46;
            uStack_2cc = uVar47;
            local_2c4[0] = 0;
            local_330 = 0;
            local_34c = 0;
            uVar9 = 0;
            bVar33 = 0;
          }
          else {
            iVar8 = *(ushort *)(puVar30 + 2) + 2;
            uVar9 = *(ushort *)(puVar30 + 4) >> (bVar28 * '\x04' & 0x1f) & 0xf;
            if (3 < uVar18) {
              uVar9 = 0;
            }
            uVar16 = uVar18 + 1;
            if (uVar16 < uVar7) {
              uVar7 = *(ushort *)(puVar30 + 4) >> ((char)uVar16 * '\x04' & 0x1fU) & 0xf;
              if (2 < uVar18) {
                uVar7 = 0;
              }
              uVar7 = uVar7 + iVar8 + uVar23 * uVar16;
            }
            else {
              uVar7 = iVar8 + (uint)bVar33;
            }
            uVar9 = (uint)*(ushort *)(puVar30 + 2) + uVar23 * uVar18 + 2 + uVar9;
            local_34c = uVar7 - uVar9;
            if (local_34c < 4) {
              local_34c = 3;
            }
            local_34c = local_34c - 2;
            uVar23 = 1;
            if (uVar9 < uVar7) {
              uVar23 = local_34c;
            }
            if (uVar23 < 4) goto LAB_1800f0be3;
            bVar33 = (byte)puVar30[0x10] >> (bVar28 & 0x1f);
            local_2d8 = CONCAT11(1,bVar33 & 1);
            local_2d4 = CONCAT44(uVar27,uVar6);
            uStack_2cc = CONCAT44(uVar23,uVar9);
          }
        }
        else {
          if ((byte)(local_2c4[0] - 0x17) < 2) goto LAB_1800f0c30;
LAB_1800f0be3:
          local_2d8 = 0;
          local_2d4 = uVar46;
          uStack_2cc = uVar47;
          local_2c4[0] = 0;
          local_330 = 0;
          local_34c = 0;
          uVar9 = 0;
          bVar33 = 0;
        }
        puVar30 = &DAT_180587398;
        if (uVar17 <= local_310) {
          puVar30 = &DAT_180587398;
          if (((*(uint *)(local_2f0 + 0x364) <= uVar27) &&
              (puVar30 = &DAT_180587398, local_310 <= *(int *)(local_2f0 + 0x368) - 1)) &&
             (puVar30 = &DAT_180587398, uVar27 <= *(int *)(local_2f0 + 0x36c) - 1U)) {
            puVar30 = (undefined *)
                      (local_2f0 +
                      ((ulonglong)((int)local_310 - uVar17) +
                      (ulonglong)(uVar27 - *(uint *)(local_2f0 + 0x364)) * 6) * 0x18);
          }
        }
        local_2ac = puVar30[0xf];
        local_338 = (ulonglong)local_2ac;
        iVar8 = (int)local_328;
        if ((local_2ac < 0x1d) && ((0x1041c000U >> (local_2ac & 0x1f) & 1) != 0)) {
          if ((local_2ac != 0x1c) || (puVar30[0x15] != '#')) goto LAB_1800f0e90;
LAB_1800f0e40:
          local_2c0 = 0;
          local_2bc = uVar46;
          uStack_2b4 = uVar47;
          local_2ac = 0;
          local_338 = 0;
          local_368 = 0;
          uVar23 = 0;
          bVar37 = 0;
        }
        else {
          if (1 < (byte)(local_2ac - 0x17)) goto LAB_1800f0e40;
LAB_1800f0e90:
          uVar7 = 8;
          if ((byte)(local_2ac - 0xe) < 0xf) {
            uVar7 = *(uint *)(&DAT_1805016b0 + (ulonglong)(byte)(local_2ac - 0xe) * 4);
          }
          bVar37 = puVar30[9];
          if ((bVar37 != 0) &&
             (uVar16 = ((uVar7 + bVar37) - 1 & 0xffff) / (uVar7 & 0xffff), uVar18 < uVar16)) {
            iVar24 = *(ushort *)(puVar30 + 2) + 2;
            uVar23 = *(ushort *)(puVar30 + 4) >> (bVar28 * '\x04' & 0x1f) & 0xf;
            if (3 < uVar18) {
              uVar23 = 0;
            }
            uVar12 = uVar18 + 1;
            if (uVar12 < uVar16) {
              uVar16 = *(ushort *)(puVar30 + 4) >> ((char)uVar12 * '\x04' & 0x1fU) & 0xf;
              if (2 < uVar18) {
                uVar16 = 0;
              }
              uVar16 = uVar16 + iVar24 + uVar7 * uVar12;
            }
            else {
              uVar16 = iVar24 + (uint)bVar37;
            }
            uVar23 = (uint)*(ushort *)(puVar30 + 2) + uVar7 * uVar18 + 2 + uVar23;
            local_368 = uVar16 - uVar23;
            if (local_368 < 4) {
              local_368 = 3;
            }
            local_368 = local_368 - 2;
            uVar7 = 1;
            if (uVar23 < uVar16) {
              uVar7 = local_368;
            }
            if (3 < uVar7) {
              bVar37 = (byte)puVar30[0x10] >> (bVar28 & 0x1f);
              local_2c0 = CONCAT11(1,bVar37 & 1);
              local_2bc = CONCAT44(uVar27,(int)local_310);
              uStack_2b4 = CONCAT44(uVar7,uVar23);
              goto joined_r0x0001800f0fb9;
            }
          }
          local_2c0 = 0;
          local_2bc = uVar46;
          uStack_2b4 = uVar47;
          local_2ac = 0;
          local_338 = 0;
          local_368 = 0;
          uVar23 = 0;
          bVar37 = 0;
        }
joined_r0x0001800f0fb9:
        puVar30 = &DAT_180587398;
        if (uVar17 <= uVar6) {
          puVar30 = &DAT_180587398;
          if (((*(uint *)(local_2f0 + 0x364) <= local_328) &&
              (puVar30 = &DAT_180587398, uVar6 <= *(int *)(local_2f0 + 0x368) - 1U)) &&
             (puVar30 = &DAT_180587398, local_328 <= *(int *)(local_2f0 + 0x36c) - 1)) {
            puVar30 = (undefined *)
                      (local_2f0 +
                      ((ulonglong)(uVar6 - uVar17) +
                      (ulonglong)(iVar8 - *(uint *)(local_2f0 + 0x364)) * 6) * 0x18);
          }
        }
        local_294 = puVar30[0xf];
        local_268 = (ulonglong)local_294;
        if ((local_294 < 0x1d) && ((0x1041c000U >> (local_294 & 0x1f) & 1) != 0)) {
          if ((local_294 != 0x1c) || (puVar30[0x15] != '#')) goto LAB_1800f1120;
LAB_1800f10c9:
          local_2a8 = 0;
          local_2a4 = uVar46;
          uStack_29c = uVar47;
          local_294 = 0;
          local_268 = 0;
          local_350 = 0;
          local_348 = 0;
          bVar35 = 0;
        }
        else {
          if (1 < (byte)(local_294 - 0x17)) goto LAB_1800f10c9;
LAB_1800f1120:
          uVar7 = 8;
          if ((byte)(local_294 - 0xe) < 0xf) {
            uVar7 = *(uint *)(&DAT_1805016b0 + (ulonglong)(byte)(local_294 - 0xe) * 4);
          }
          bVar35 = puVar30[9];
          if ((bVar35 != 0) &&
             (uVar16 = ((uVar7 + bVar35) - 1 & 0xffff) / (uVar7 & 0xffff), uVar18 < uVar16)) {
            iVar24 = *(ushort *)(puVar30 + 2) + 2;
            local_348 = *(ushort *)(puVar30 + 4) >> (bVar28 * '\x04' & 0x1f) & 0xf;
            if (3 < uVar18) {
              local_348 = 0;
            }
            uVar12 = uVar18 + 1;
            if (uVar12 < uVar16) {
              uVar16 = *(ushort *)(puVar30 + 4) >> ((char)uVar12 * '\x04' & 0x1fU) & 0xf;
              if (2 < uVar18) {
                uVar16 = 0;
              }
              uVar16 = uVar16 + iVar24 + uVar7 * uVar12;
            }
            else {
              uVar16 = iVar24 + (uint)bVar35;
            }
            local_348 = (uint)*(ushort *)(puVar30 + 2) + uVar7 * uVar18 + 2 + local_348;
            local_350 = uVar16 - local_348;
            if (local_350 < 4) {
              local_350 = 3;
            }
            local_350 = local_350 - 2;
            uVar7 = 1;
            if (local_348 < uVar16) {
              uVar7 = local_350;
            }
            if (3 < uVar7) {
              bVar35 = (byte)puVar30[0x10] >> (bVar28 & 0x1f);
              local_2a8 = CONCAT11(1,bVar35 & 1);
              local_2a4 = CONCAT44(iVar8,uVar6);
              uStack_29c = CONCAT44(uVar7,local_348);
              goto joined_r0x0001800f125b;
            }
          }
          local_2a8 = 0;
          local_2a4 = uVar46;
          uStack_29c = uVar47;
          local_294 = 0;
          local_268 = 0;
          local_350 = 0;
          local_348 = 0;
          bVar35 = 0;
        }
joined_r0x0001800f125b:
        puVar30 = &DAT_180587398;
        if (uVar17 <= local_310) {
          puVar30 = &DAT_180587398;
          if (((*(uint *)(local_2f0 + 0x364) <= local_328) &&
              (puVar30 = &DAT_180587398, local_310 <= *(int *)(local_2f0 + 0x368) - 1)) &&
             (puVar30 = &DAT_180587398, local_328 <= *(int *)(local_2f0 + 0x36c) - 1)) {
            puVar30 = (undefined *)
                      (local_2f0 +
                      ((ulonglong)((int)local_310 - uVar17) +
                      (ulonglong)(iVar8 - *(uint *)(local_2f0 + 0x364)) * 6) * 0x18);
          }
        }
        local_27c = puVar30[0xf];
        local_320._0_4_ = (uint)local_27c;
        if ((local_27c < 0x1d) && ((0x1041c000U >> (local_27c & 0x1f) & 1) != 0)) {
          if ((local_27c == 0x1c) && (puVar30[0x15] == '#')) goto LAB_1800f1470;
LAB_1800f1380:
          uVar17 = 8;
          if ((byte)(local_27c - 0xe) < 0xf) {
            uVar17 = *(uint *)(&DAT_1805016b0 + (ulonglong)(byte)(local_27c - 0xe) * 4);
          }
          bVar21 = puVar30[9];
          if ((bVar21 == 0) ||
             (uVar7 = ((uVar17 + bVar21) - 1 & 0xffff) / (uVar17 & 0xffff), uVar7 <= uVar18))
          goto LAB_1800f1470;
          iVar24 = *(ushort *)(puVar30 + 2) + 2;
          uVar16 = *(ushort *)(puVar30 + 4) >> (bVar28 * '\x04' & 0x1f) & 0xf;
          if (3 < uVar18) {
            uVar16 = 0;
          }
          uVar12 = uVar18 + 1;
          if (uVar12 < uVar7) {
            uVar7 = *(ushort *)(puVar30 + 4) >> ((char)uVar12 * '\x04' & 0x1fU) & 0xf;
            if (2 < uVar18) {
              uVar7 = 0;
            }
            uVar7 = uVar7 + iVar24 + uVar17 * uVar12;
          }
          else {
            uVar7 = iVar24 + (uint)bVar21;
          }
          uVar16 = uVar17 * uVar18 + (uint)*(ushort *)(puVar30 + 2) + 2 + uVar16;
          uVar17 = uVar7 - uVar16;
          if (uVar17 < 4) {
            uVar17 = 3;
          }
          uVar17 = uVar17 - 2;
          uVar12 = 1;
          if (uVar16 < uVar7) {
            uVar12 = uVar17;
          }
          if (uVar12 < 4) goto LAB_1800f1470;
          bVar28 = (byte)puVar30[0x10] >> (bVar28 & 0x1f);
          local_290 = CONCAT11(1,bVar28 & 1);
          local_28c = CONCAT44(iVar8,(int)local_310);
          uStack_284 = CONCAT44(uVar12,uVar16);
        }
        else {
          if ((byte)(local_27c - 0x17) < 2) goto LAB_1800f1380;
LAB_1800f1470:
          local_290 = 0;
          local_28c = uVar46;
          uStack_284 = uVar47;
          local_27c = 0;
          local_320._0_4_ = 0;
          uVar17 = 0;
          uVar16 = 0;
          bVar28 = 0;
        }
        local_344 = 0;
        lVar10 = 0;
        bVar21 = 0;
        do {
          if ((*(char *)(&local_2d8 + lVar10 * 0xc) == '\x01') &&
             (uVar7 = 1 << ((byte)lVar10 & 0x1f), (bVar21 >> ((uint)lVar10 & 0x1f) & 1) == 0)) {
            uVar12 = 0;
            do {
              uVar13 = 0xffffffff;
              do {
                uVar13 = uVar13 + 1;
                uVar31 = 1 << ((byte)uVar13 & 0x1f);
              } while (((uVar7 & 0xff) >> (uVar13 & 0x1f) & 1) == 0);
              bVar36 = (byte)uVar31;
              bVar34 = (byte)uVar7 & ~bVar36;
              uVar7 = (uint)bVar34;
              if ((uVar31 & uVar12) == 0) {
                bVar36 = (byte)uVar12 | bVar36;
                uVar12 = (uint)bVar36;
                uVar38 = (ulonglong)uVar13;
                bVar2 = (&DAT_180501630)[uVar38];
                lVar29 = uVar38 * 0x18;
                pbVar14 = (byte *)(&local_2d8 + uVar38 * 0xc);
                if (((((((bVar2 & 1) != 0) && ((bVar36 & 1) == 0)) && ((*pbVar14 & bVar33) == 1)) &&
                     ((*(uint *)(local_2c4 + lVar29 + -8) == uVar9 &&
                      (*(uint *)(local_2c4 + lVar29 + -4) == local_34c)))) &&
                    (local_2c4[lVar29] < 0x19)) &&
                   ((((0x1c1c000U >> (local_2c4[lVar29] & 0x1f) & 1) != 0 &&
                     ((byte)local_330 < 0x19)) &&
                    ((0x1c1c000U >> ((uint)local_330 & 0x1f) & 1) != 0)))) {
                  uVar7 = (uint)(bVar34 | 1);
                }
                if ((((((bVar2 & 2) != 0) && ((bVar36 & 2) == 0)) && ((*pbVar14 & bVar37) == 1)) &&
                    ((*(uint *)(local_2c4 + lVar29 + -8) == uVar23 &&
                     (*(uint *)(local_2c4 + lVar29 + -4) == local_368)))) &&
                   (((local_2c4[lVar29] < 0x19 &&
                     (((0x1c1c000U >> (local_2c4[lVar29] & 0x1f) & 1) != 0 &&
                      ((byte)local_338 < 0x19)))) &&
                    ((0x1c1c000U >> ((uint)local_338 & 0x1f) & 1) != 0)))) {
                  uVar7 = (uint)(byte)((byte)uVar7 | 2);
                }
                if ((((((bVar2 & 4) != 0) && ((bVar36 & 4) == 0)) && ((*pbVar14 & bVar35) == 1)) &&
                    (((*(uint *)(local_2c4 + lVar29 + -8) == local_348 &&
                      (*(uint *)(local_2c4 + lVar29 + -4) == local_350)) &&
                     ((local_2c4[lVar29] < 0x19 &&
                      (((0x1c1c000U >> (local_2c4[lVar29] & 0x1f) & 1) != 0 &&
                       ((byte)local_268 < 0x19)))))))) &&
                   ((0x1c1c000U >> ((uint)local_268 & 0x1f) & 1) != 0)) {
                  uVar7 = (uint)(byte)((byte)uVar7 | 4);
                }
                if (((((((bVar2 & 8) != 0) && ((bVar36 & 8) == 0)) && ((*pbVar14 & bVar28) == 1)) &&
                     ((*(uint *)(local_2c4 + lVar29 + -8) == uVar16 &&
                      (*(uint *)(local_2c4 + lVar29 + -4) == uVar17)))) &&
                    ((local_2c4[lVar29] < 0x19 &&
                     (((0x1c1c000U >> (local_2c4[lVar29] & 0x1f) & 1) != 0 &&
                      ((byte)(uint)local_320 < 0x19)))))) &&
                   ((0x1c1c000U >> ((uint)local_320 & 0x1f) & 1) != 0)) {
                  uVar7 = (uint)(byte)((byte)uVar7 | 8);
                }
              }
            } while ((char)uVar7 != '\0');
            bVar21 = bVar21 | (byte)uVar12;
            *(byte *)((longlong)&local_344 + lVar10) = (byte)uVar12;
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 != 4);
        if ((bVar40 && bVar39) && (bVar45 && bVar44)) {
          iVar8 = uVar18 * 0x3d1 + (int)local_310;
          local_300 = local_344 & 0xff;
          uVar17 = local_344 & 1;
          bVar28 = (byte)local_344 >> 1;
          bVar33 = (byte)local_344 >> 2;
          bVar37 = (byte)local_344 >> 3;
          local_304 = (uint)local_344._1_1_;
          uVar18 = (local_344._1_1_ >> 2 & 1) +
                   (local_304 & 1) + (uint)((local_344._1_1_ >> 1 & 1) != 0) +
                   (uint)((local_344._1_1_ >> 3 & 1) != 0);
          bVar35 = local_344._2_1_;
          local_268 = (ulonglong)
                      ((local_344._2_1_ >> 2 & 1) +
                       (local_344._2_1_ & 1) + (uint)((local_344._2_1_ >> 1 & 1) != 0) +
                      (uint)((local_344._2_1_ >> 3 & 1) != 0));
          bVar21 = local_344._3_1_;
          local_320 = (ulonglong)
                      ((local_344._3_1_ >> 2 & 1) +
                       (local_344._3_1_ & 1) + (uint)((local_344._3_1_ >> 1 & 1) != 0) +
                      (uint)((local_344._3_1_ >> 3 & 1) != 0));
          uVar38 = 0;
          do {
            bVar36 = *(byte *)((longlong)&local_344 + uVar38);
            if (bVar36 != 0) {
              uVar23 = bVar36 & 1;
              uVar7 = (bVar36 >> 2 & 1) + uVar23 + ((bVar36 >> 1 & 1) != 0) +
                      (uint)((bVar36 >> 3 & 1) != 0);
              if (uVar38 == 0) {
LAB_1800f1852:
                if ((char)local_304 == '\0') {
LAB_1800f1872:
                  if (uVar38 != 2) goto LAB_1800f1890;
                  if ((bVar21 != 0) && (uVar7 < (uint)local_320)) goto LAB_1800f18d0;
LAB_1800f18d5:
                  bVar41 = true;
                }
                else {
                  bVar41 = false;
                  if ((uVar18 <= uVar7) && (uVar38 == 0 || uVar18 != uVar7)) goto LAB_1800f1872;
                }
              }
              else {
                if (((char)local_300 == '\0') ||
                   ((bVar33 & 1) + uVar17 + ((bVar28 & 1) != 0) + (uint)((bVar37 & 1) != 0) < uVar7)
                   ) {
                  if (uVar38 != 1) goto LAB_1800f1852;
LAB_1800f1890:
                  if (bVar35 != 0) {
                    if ((uVar7 < (uint)local_268) || (2 < uVar38 && (uint)local_268 == uVar7))
                    goto LAB_1800f18d0;
                  }
                  if ((uVar38 == 3) || ((bVar21 == 0 || ((uint)local_320 <= uVar7))))
                  goto LAB_1800f18d5;
                }
LAB_1800f18d0:
                bVar41 = false;
              }
              lVar10 = uVar38 * 0x18;
              iVar24 = *(int *)(local_2c4 + lVar10 + -8);
              uVar7 = *(uint *)(local_2c4 + lVar10 + -4);
              FUN_18010ed80(local_198,local_2f0,*(undefined4 *)(&local_2d4 + uVar38 * 3),
                            *(undefined4 *)((longlong)&local_2d4 + lVar10 + 4));
              if (local_170 == 8) {
                if ((bool)(bVar41 & (byte)(local_12e - 0x19U) < 0xfe)) {
LAB_1800f1949:
                  uVar12 = (uint)bVar36;
                  uVar9 = (uVar12 * 0x26b + (int)local_328) * 0x27d4eb2f + iVar8 * 0x165667b1;
                  uVar16 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
                  uVar16 = uVar16 >> 0x10 ^ uVar16;
                  uVar9 = (uVar16 + 0x1f7 >> 0x10 ^ uVar16 + 0x1f7 ^ 0x3d) * 9;
                  uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
                  if ((((uVar9 >> 0xf ^ uVar9) & 3) == 0) && (1 < uVar7)) {
                    iVar25 = 5;
                    if (uVar7 < 6) {
                      if (uVar7 < 4) goto LAB_1800f1800;
                      iVar25 = uVar7 - 1;
                    }
                    uVar7 = (uVar16 + 0x2b >> 0x10 ^ uVar16 + 0x2b ^ 0x3d) * 9;
                    uVar19 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
                    uVar13 = uVar12 & 5;
                    uVar31 = (uVar13 >> 2) + uVar23;
                    uVar32 = uVar12 & 10;
                    uVar7 = (uVar32 >> 3) + (uint)((uVar32 >> 1 & 1) != 0);
                    uVar9 = 2;
                    bVar41 = false;
                    if (uVar7 <= uVar31) {
                      bVar41 = uVar31 != 0;
                      uVar9 = bVar41 + 2;
                      if (uVar7 == 0) {
                        uVar9 = (uint)bVar41;
                      }
                      bVar42 = uVar7 != uVar31;
                      uVar7 = uVar31;
                      if (bVar42) {
                        uVar9 = (uint)bVar41;
                      }
                    }
                    uVar23 = ((uVar12 & 2) >> 1) + uVar23;
                    uVar20 = 4;
                    bVar42 = false;
                    if (uVar23 <= uVar7) {
                      uVar31 = uVar9 + 4;
                      if (uVar23 != uVar7) {
                        uVar31 = uVar9;
                      }
                      uVar20 = (ulonglong)uVar31;
                      bVar43 = uVar23 == 0;
                      uVar23 = uVar7;
                      bVar42 = bVar41;
                      if (bVar43) {
                        uVar20 = (ulonglong)uVar9;
                      }
                    }
                    uVar7 = ((uVar12 & 0xc) >> 3) + (uint)(((uVar12 & 0xc) >> 2 & 1) != 0);
                    uVar26 = 8;
                    bVar41 = false;
                    if (uVar7 <= uVar23) {
                      uVar26 = (ulonglong)((int)uVar20 + 8);
                      if (uVar7 != uVar23) {
                        uVar26 = uVar20;
                      }
                      bVar41 = bVar42;
                      if (uVar7 == 0) {
                        uVar26 = uVar20;
                      }
                    }
                    uVar23 = (int)(uVar26 >> 3) + (uint)bVar41 + ((uint)(uVar26 >> 1) & 1) +
                             (uint)(((uint)uVar26 >> 2 & 1) != 0);
                    if (uVar23 != 0) {
                      uVar7 = (uVar16 + 0x3b >> 0x10 ^ uVar16 + 0x3b ^ 0x3d) * 9;
                      uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
                      uVar23 = (uVar7 >> 0xf ^ uVar7) % uVar23;
                      if ((bVar41) && (bVar41 = uVar23 == 0, uVar23 = uVar23 - 1, bVar41)) {
                        uVar7 = 0;
                        uVar9 = 4;
                        bVar34 = 5;
                      }
                      else if (((uVar26 & 2) == 0) ||
                              (bVar41 = uVar23 != 0, uVar23 = uVar23 - 1, bVar41)) {
                        if ((uVar26 & 4) == 0) {
LAB_1800f1b3a:
                          uVar7 = 0;
                          uVar9 = 4;
                          bVar34 = 5;
                          if (((uVar26 & 8) == 0) || (uVar23 != 0)) goto LAB_1800f1b73;
                          uVar7 = 3;
                          uVar9 = 8;
                        }
                        else {
                          uVar9 = 2;
                          uVar7 = 2;
                          bVar41 = uVar23 != 0;
                          uVar23 = uVar23 - 1;
                          if (bVar41) goto LAB_1800f1b3a;
                        }
                        bVar34 = (&DAT_180501634)[uVar7];
                        uVar13 = (uint)(bVar36 & bVar34);
                      }
                      else {
                        uVar9 = 8;
                        uVar7 = 1;
                        bVar34 = 10;
                        uVar13 = uVar32;
                      }
LAB_1800f1b73:
                      if ((uVar9 & uVar13) == 0) {
                        uVar23 = 1;
                      }
                      else if ((byte)(bVar34 & (byte)uVar13 & ~(byte)uVar9) == 0) {
                        uVar23 = 0;
                      }
                      else {
                        uVar23 = (uVar16 + 0x43 >> 0x10 ^ uVar16 + 0x43 ^ 0x3d) * 9;
                        uVar23 = (uVar23 >> 4 ^ uVar23) * 0x27d4eb2d;
                        uVar23 = ~(uVar23 >> 0xf ^ uVar23) & 1;
                      }
                      uVar9 = (uint)local_228;
                      if (uVar7 < 2) {
                        uVar9 = (uint)local_220;
                      }
                      uVar9 = uVar9 - uVar23;
                      uVar20 = (ulonglong)uVar9;
                      uVar26 = uVar20 << 0x20 | 0x80000000;
                      local_318 = uVar26;
                      uVar23 = uVar9;
                      if (uVar7 == 0) {
                        uVar53 = uVar48;
                        uVar16 = local_260;
                        uVar26 = local_1d8;
                        uVar9 = (uint)local_1c0;
                        uVar12 = (uint)(local_1d8 >> 0x20);
                      }
                      else {
                        uVar16 = uVar9;
                        uVar12 = uVar9;
                        if (uVar7 == 2) {
                          local_318 = local_1a8;
                          uVar20 = (ulonglong)local_25c;
                          uVar53 = uVar51;
                          uVar23 = (uint)local_1a0;
                        }
                        else if (uVar7 == 1) {
                          uVar53 = uVar52;
                          uVar16 = (uint)local_1c8;
                          uVar26 = local_1d0;
                          uVar9 = (uint)local_228;
                          uVar12 = (uint)(local_1d0 >> 0x20);
                        }
                        else {
                          uVar53 = 0;
                          local_318 = local_1b8;
                          uVar20 = local_1b0;
                          uVar23 = (uint)local_220;
                        }
                      }
                      local_330 = CONCAT44(local_330._4_4_,uVar9);
                      local_338 = CONCAT44(local_338._4_4_,uVar23);
                      if (((uint)local_230 == uVar12 >> 5) &&
                         ((uint)local_238 == (uint)(local_318 >> 0x25))) {
                        uVar7 = iVar24 + 3;
                        uVar12 = (uVar19 >> 0xf ^ uVar19) % (iVar25 - 2U) + iVar24 + 3;
                        if (uVar7 <= uVar12) {
                          bVar41 = (uint)uVar20 < (uint)local_240;
                          bVar42 = uVar16 < (uint)local_248;
                          bVar43 = (uint)local_250 <= (uint)uVar20;
                          if (((((uint)local_258 <= uVar9) && (uVar23 < (uint)local_240)) &&
                              (uVar9 < (uint)local_248)) && ((uint)local_250 <= uVar23)) {
                            local_2e0 = uVar16 >> 5;
                            local_2e4 = (uint)(uVar20 >> 5) & 0x7ffffff;
                            do {
                              uVar13 = *(uint *)(local_340 + 4);
                              uVar3 = (ulonglong)(uVar9 >> 5) % (ulonglong)uVar13;
                              uVar4 = (ulonglong)(uVar23 >> 5) % (ulonglong)uVar13;
                              puVar11 = (uint *)(*(longlong *)(local_340 + 0xb8) * uVar4 * 0x90d20 +
                                                 0x18 + uVar3 * 0x90d20 +
                                                        *(longlong *)(local_340 + 0xb0));
                              uVar31 = uVar12 - *puVar11;
                              if ((*puVar11 <= uVar12) &&
                                 (uVar31 < (uint)(*(int *)(local_340 + 8) << 5))) {
                                lVar10 = *(longlong *)(local_340 + 0x10);
                                lVar29 = *(longlong *)(local_340 + 0x18) * lVar10;
                                if (*(int *)(*(longlong *)(local_340 + 0x30) + uVar3 * 4 +
                                             uVar4 * lVar10 * 4 +
                                            (ulonglong)(uVar31 >> 5) * lVar29 * 4) == -1) {
                                  FUN_1800e05e0(local_340,&local_2dc,local_330 & 0xffffffff,
                                                local_338 & 0xffffffff,uVar12);
                                  bVar36 = local_2dc._3_1_;
                                  uVar5 = local_2dc;
                                }
                                else {
                                  uVar15 = 0;
                                  uVar3 = (local_338 & 0xffffffff) % (ulonglong)(uVar13 << 5);
                                  uVar4 = (local_330 & 0xffffffff) % (ulonglong)(uVar13 << 5);
                                  if (((uVar3 < (ulonglong)(*(longlong *)(local_340 + 0x18) << 5))
                                      && (uVar4 < (ulonglong)(lVar10 << 5))) &&
                                     ((ulonglong)uVar31 <
                                      (ulonglong)(*(longlong *)(local_340 + 0x20) << 5))) {
                                    uVar15 = (ulonglong)
                                             *(uint *)(*(longlong *)(local_340 + 0x30) +
                                                       (uVar4 >> 5) * 4 + (uVar3 >> 5) * lVar10 * 4
                                                      + lVar29 * (ulonglong)(uVar31 >> 5) * 4);
                                    puVar11 = local_270;
                                    if (uVar15 != 0xffffffff) {
                                      puVar11 = (uint *)(((ulonglong)((uVar31 & 0x1f) << 10) |
                                                         (ulonglong)(((uint)uVar3 & 0x1f) << 5) |
                                                         (ulonglong)((uint)uVar4 & 0x1f) |
                                                         uVar15 << 0xf) * 4 +
                                                        *(longlong *)(local_340 + 0x28));
                                    }
                                    uVar15 = (ulonglong)*puVar11;
                                  }
                                  bVar36 = (byte)(uVar15 >> 0x18);
                                  uVar5 = (int)uVar15;
                                  if ((uVar12 < 0x1f5) &&
                                     ((bVar36 == 0 || ((int)(uVar15 >> 0x18) == 0x14))))
                                  goto LAB_1800f1fb0;
                                }
                                local_2dc = uVar5;
                                if ((0x14 < bVar36) || ((0x100403U >> (bVar36 & 0x1f) & 1) == 0)) {
                                  if (((uint)local_258 <= uVar16) && ((bVar42 && bVar41) && bVar43))
                                  {
                                    uVar13 = *(uint *)(local_340 + 4);
                                    uVar3 = (ulonglong)local_2e0 % (ulonglong)uVar13;
                                    uVar4 = (ulonglong)local_2e4 % (ulonglong)uVar13;
                                    puVar11 = (uint *)(*(longlong *)(local_340 + 0xb8) * uVar4 *
                                                       0x90d20 + 0x18 +
                                                      uVar3 * 0x90d20 +
                                                      *(longlong *)(local_340 + 0xb0));
                                    uVar31 = uVar12 - *puVar11;
                                    if ((*puVar11 <= uVar12) &&
                                       (uVar31 < (uint)(*(int *)(local_340 + 8) << 5))) {
                                      lVar10 = *(longlong *)(local_340 + 0x10);
                                      lVar29 = *(longlong *)(local_340 + 0x18) * lVar10;
                                      if (*(int *)(*(longlong *)(local_340 + 0x30) + uVar3 * 4 +
                                                   uVar4 * lVar10 * 4 +
                                                  (ulonglong)(uVar31 >> 5) * lVar29 * 4) == -1) {
                                        FUN_1800e05e0(local_340,local_2fc,uVar16,uVar20 & 0xffffffff
                                                      ,uVar12);
                                        cVar22 = local_2f9;
                                      }
                                      else {
                                        cVar22 = '\0';
                                        uVar3 = (uVar20 & 0xffffffff) % (ulonglong)(uVar13 << 5);
                                        uVar4 = (ulonglong)uVar16 % (ulonglong)(uVar13 << 5);
                                        if ((uVar3 < (ulonglong)
                                                     (*(longlong *)(local_340 + 0x18) << 5)) &&
                                           (uVar4 < (ulonglong)(lVar10 << 5))) {
                                          if ((ulonglong)uVar31 <
                                              (ulonglong)(*(longlong *)(local_340 + 0x20) << 5)) {
                                            uVar15 = (ulonglong)
                                                     *(uint *)(*(longlong *)(local_340 + 0x30) +
                                                               (uVar4 >> 5) * 4 +
                                                               (uVar3 >> 5) * lVar10 * 4 +
                                                              lVar29 * (ulonglong)(uVar31 >> 5) * 4)
                                            ;
                                            puVar11 = local_270;
                                            if (uVar15 != 0xffffffff) {
                                              puVar11 = (uint *)(((ulonglong)((uVar31 & 0x1f) << 10)
                                                                 | (ulonglong)
                                                                   (((uint)uVar3 & 0x1f) << 5) |
                                                                   (ulonglong)((uint)uVar4 & 0x1f) |
                                                                   uVar15 << 0xf) * 4 +
                                                                *(longlong *)(local_340 + 0x28));
                                            }
                                            cVar22 = *(char *)((longlong)puVar11 + 3);
                                          }
                                          else {
                                            cVar22 = '\0';
                                          }
                                        }
                                        if ((uVar12 < 0x1f5) &&
                                           ((cVar22 == '\0' || (cVar22 == '\x14'))))
                                        goto LAB_1800f1fb0;
                                      }
                                      if ((cVar22 != '\0') && (cVar22 != '\x14'))
                                      goto LAB_1800f1fb0;
                                    }
                                    uVar19 = uVar12 + 1;
                                    uVar13 = *(uint *)(local_340 + 4);
                                    uVar3 = (ulonglong)local_2e0 % (ulonglong)uVar13;
                                    uVar4 = (ulonglong)local_2e4 % (ulonglong)uVar13;
                                    puVar11 = (uint *)(*(longlong *)(local_340 + 0xb8) * uVar4 *
                                                       0x90d20 + 0x18 +
                                                      uVar3 * 0x90d20 +
                                                      *(longlong *)(local_340 + 0xb0));
                                    uVar31 = uVar19 - *puVar11;
                                    if ((*puVar11 <= uVar19) &&
                                       (uVar31 < (uint)(*(int *)(local_340 + 8) << 5))) {
                                      local_1e0 = *(longlong *)(local_340 + 0x30);
                                      lVar10 = *(longlong *)(local_340 + 0x10);
                                      lVar29 = *(longlong *)(local_340 + 0x18) * lVar10;
                                      local_2e8 = uVar19;
                                      if (*(int *)(local_1e0 + uVar3 * 4 + uVar4 * lVar10 * 4 +
                                                  (ulonglong)(uVar31 >> 5) * lVar29 * 4) == -1) {
                                        FUN_1800e05e0(local_340,local_2fc,uVar16,uVar20 & 0xffffffff
                                                      ,uVar19);
                                        cVar22 = local_2f9;
                                      }
                                      else {
                                        uVar3 = (uVar20 & 0xffffffff) % (ulonglong)(uVar13 << 5);
                                        uVar4 = (ulonglong)uVar16 % (ulonglong)(uVar13 << 5);
                                        if (((uVar3 < (ulonglong)
                                                      (*(longlong *)(local_340 + 0x18) << 5)) &&
                                            (uVar4 < (ulonglong)(lVar10 << 5))) &&
                                           ((ulonglong)uVar31 <
                                            (ulonglong)(*(longlong *)(local_340 + 0x20) << 5))) {
                                          uVar15 = (ulonglong)
                                                   *(uint *)(local_1e0 + (uVar4 >> 5) * 4 +
                                                             (uVar3 >> 5) * lVar10 * 4 +
                                                            lVar29 * (ulonglong)(uVar31 >> 5) * 4);
                                          puVar11 = local_270;
                                          if (uVar15 != 0xffffffff) {
                                            puVar11 = (uint *)(((ulonglong)((uVar31 & 0x1f) << 10) |
                                                               (ulonglong)
                                                               (((uint)uVar3 & 0x1f) << 5) |
                                                               (ulonglong)((uint)uVar4 & 0x1f) |
                                                               uVar15 << 0xf) * 4 +
                                                              *(longlong *)(local_340 + 0x28));
                                          }
                                          cVar22 = *(char *)((longlong)puVar11 + 3);
                                        }
                                        else {
                                          cVar22 = '\0';
                                        }
                                        if ((uVar19 < 0x1f5) &&
                                           ((cVar22 == '\0' || (cVar22 == '\x14'))))
                                        goto LAB_1800f1fb0;
                                      }
                                      if ((cVar22 != '\0') && (cVar22 != '\x14'))
                                      goto LAB_1800f1fb0;
                                    }
                                  }
                                  if (((local_1f0 <= uVar26) && (local_1f8 <= local_318)) &&
                                     ((uVar26 < local_200 && (local_318 < local_208)))) {
                                    lVar29 = ((local_230 & 0xffffffff) %
                                             (ulonglong)*(uint *)(local_340 + 4)) * 0x90d20 +
                                             *(longlong *)(local_340 + 0xb0);
                                    lVar10 = ((local_238 & 0xffffffff) %
                                             (ulonglong)*(uint *)(local_340 + 4)) *
                                             *(longlong *)(local_340 + 0xb8) * 0x90d20;
                                    uVar20 = *(ulonglong *)(lVar10 + 0x80048 + lVar29);
                                    if (uVar20 < 0x2000) {
                                      lVar10 = lVar10 + lVar29;
                                      *(ulonglong *)(lVar10 + 0x80048) = uVar20 + 1;
                                      lVar29 = uVar20 * 0x40;
                                      *(undefined2 *)(lVar10 + 0x48 + lVar29) = 0x53;
                                      *(ulonglong *)(lVar10 + 0x50 + lVar29) = uVar26;
                                      *(ulonglong *)(lVar10 + 0x58 + lVar29) = local_318;
                                      *(ulonglong *)(lVar10 + 0x60 + lVar29) =
                                           (ulonglong)uVar12 << 0x20;
                                      *(undefined4 *)(lVar10 + 0x68 + lVar29) = 0x3d99999a;
                                      *(undefined4 *)(lVar10 + 0x6c + lVar29) = uVar53;
                                      puVar1 = (undefined8 *)(lVar10 + 0x70 + lVar29);
                                      *puVar1 = uVar49;
                                      puVar1[1] = uVar50;
                                      *(undefined1 *)(lVar10 + 0x80 + lVar29) = 1;
                                    }
                                  }
                                  break;
                                }
                              }
LAB_1800f1fb0:
                              if (uVar12 == uVar7) break;
                              uVar12 = uVar12 - 1;
                            } while( true );
                          }
                        }
                      }
                    }
                  }
                }
              }
              else if (bVar41) goto LAB_1800f1949;
            }
LAB_1800f1800:
            uVar38 = uVar38 + 1;
          } while (uVar38 != 4);
        }
        uVar17 = (int)local_2f8 + 1;
        local_2f8 = (ulonglong)uVar17;
      } while (uVar17 != 8);
      local_328 = local_328 + 1;
    } while (local_328 != local_1e8);
    local_310 = local_310 + 1;
    if (local_310 == local_218) {
      return;
    }
  } while( true );
}
