=== FUN_1803791a0 @ 1803791a0  (size 5680) === (GhidraScript)  

void FUN_1803791a0(int param_1,ulonglong param_2,byte param_3,longlong param_4)

{
  longlong lVar1;
  undefined2 *puVar2;
  byte bVar3;
  longlong lVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte bVar14;
  int iVar12;
  longlong lVar13;
  byte *pbVar15;
  ulonglong uVar16;
  undefined1 uVar17;
  undefined1 *puVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined1 uVar25;
  undefined2 uVar26;
  uint uVar27;
  uint uVar28;
  ulonglong uVar29;
  uint uVar30;
  undefined1 auVar31 [16];
  byte local_25d;
  uint local_25c;
  uint local_258;
  uint local_254;
  ulonglong local_250;
  byte local_246;
  undefined1 local_245;
  uint local_244;
  undefined8 local_240;
  ulonglong local_238;
  undefined8 local_230;
  longlong local_228;
  uint local_21c;
  uint local_218;
  uint local_214;
  int local_210;
  uint local_20c;
  undefined8 local_208;
  undefined8 uStack_200;
  longlong local_1f8;
  byte *local_1f0;
  ulonglong local_1e8;
  longlong local_1e0;
  longlong *local_1d8;
  longlong *local_1d0;
  longlong local_1c8;
  byte *local_1c0;
  longlong **local_1b8;
  int *local_1b0;
  uint *local_1a8;
  longlong **local_1a0;
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  longlong *local_98;
  longlong local_90;
  longlong *local_88;
  longlong *local_80;
  longlong local_78;
  byte *local_70;
  undefined1 *local_68;
  undefined1 local_60 [8];
  undefined1 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  
  uVar10 = (uint)param_2;
  uVar27 = (uint)param_3;
  uVar7 = (uVar27 * 0x3f1 + uVar10) * 0x27d4eb2f + param_1 * 0x165667b1 + 0x988f0ba4;
  uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
  uVar7 = uVar7 >> 0x10 ^ uVar7;
  local_54 = 0;
  uStack_4c = 0;
  local_44 = 0;
  local_25d = param_3;
  local_228 = param_4;
  local_210 = param_1;
  local_20c = uVar10;
  FUN_1801122c0(param_1,param_2,local_60);
  uVar8 = FUN_1801141b0(param_1,param_2 & 0xffffffff,local_58,uVar27);
  lVar4 = local_228;
  local_246 = 1;
  local_245 = (uVar8 & 0xfffffffb) != 1;
  if ((bool)local_245) {
    uVar8 = (uVar27 * 0x3f5 + uVar10) * 0x27d4eb2f + param_1 * 0x165667b1 + 0x1cde2437;
    iVar9 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
    local_246 = ((byte)((uint)iVar9 >> 0x10) ^ (byte)iVar9) & 1;
  }
  lVar1 = local_228 + 6;
  pbVar11 = (byte *)(local_228 + 0x13);
  lVar13 = 0;
  uVar8 = 0x40;
  uVar27 = 0x40;
  uVar20 = 0;
  uVar30 = 0;
  do {
    lVar19 = 0;
    pbVar15 = pbVar11;
    do {
      if ((pbVar15[8] == 1) && (pbVar15[9] == param_3)) {
        uVar24 = (uint)lVar13;
        if (uVar24 < uVar8) {
          uVar8 = uVar24;
        }
        uVar21 = (uint)lVar19;
        if (uVar21 < uVar27) {
          uVar27 = uVar21;
        }
        if (uVar20 <= uVar24) {
          uVar20 = uVar24;
        }
        if (uVar30 <= uVar21) {
          uVar30 = uVar21;
        }
        if ((*pbVar15 & 0xfe) == 2) {
          *pbVar15 = (byte)uVar7 & 1 | 2;
        }
      }
      lVar19 = lVar19 + 1;
      pbVar15 = pbVar15 + 0x600;
    } while (lVar19 != 0x40);
    lVar13 = lVar13 + 1;
    pbVar11 = pbVar11 + 0x18;
  } while (lVar13 != 0x40);
  if (uVar8 != 0x40) {
    local_240._0_4_ = uVar10;
    uVar5 = local_240._4_4_;
    if (uVar20 < uVar8) {
      auVar31 = ZEXT816(0);
      local_b8 = ZEXT1632(auVar31);
      local_d8 = ZEXT1632(auVar31);
      local_f8 = ZEXT1632(auVar31);
      local_118 = local_f8;
      local_138 = local_f8;
      local_158 = local_f8;
      local_178 = ZEXT1632(auVar31);
      local_198 = ZEXT1632(auVar31);
      uVar7 = 0;
    }
    else {
      local_250 = CONCAT44(local_250._4_4_,param_1);
      local_25c = 0;
      local_238 = 0x40;
      uVar16 = 0;
      uVar21 = 0;
      uVar24 = 0x40;
      local_230 = CONCAT44(local_230._4_4_,uVar7) & 0xffffffffffffff01 | 2;
      if (uVar27 <= uVar30) {
        local_254 = uVar27 << 6;
        uVar16 = 0;
        local_238 = 0x40;
        uVar21 = 0;
        uVar24 = 0x40;
        uVar7 = uVar8;
        do {
          uVar22 = local_254;
          uVar28 = uVar27;
          do {
            uVar29 = (ulonglong)(uVar22 & 0xfc0 | uVar7 & 0x3f);
            if ((*(byte *)(local_228 + 0x1d + uVar29 * 0x18) & 4) != 0) {
              if (uVar7 < (uint)local_238) {
                local_238 = (ulonglong)uVar7;
              }
              if (uVar28 < uVar24) {
                uVar24 = uVar28;
              }
              if (uVar21 <= uVar7) {
                uVar21 = uVar7;
              }
              if ((uint)uVar16 <= uVar28) {
                uVar16 = (ulonglong)uVar28;
              }
              *(char *)(lVar1 + uVar29 * 0x18 + 0xd) = (char)local_230;
            }
            uVar28 = uVar28 + 1;
            uVar22 = uVar22 + 0x40;
          } while (uVar28 <= uVar30);
          uVar7 = uVar7 + 1;
        } while (uVar7 <= uVar20);
      }
      auVar31 = ZEXT816(0);
      local_b8 = ZEXT1632(auVar31);
      local_d8 = ZEXT1632(auVar31);
      local_f8 = ZEXT1632(auVar31);
      local_118 = local_f8;
      local_138 = local_f8;
      local_158 = local_f8;
      local_178 = ZEXT1632(auVar31);
      local_198 = ZEXT1632(auVar31);
      if (uVar27 <= uVar30) {
        local_21c = uVar27 << 6;
        local_25c = 0;
        uVar7 = (uVar27 * 0x27d4eb2f - (param_1 * 0x6a6613c0 + uVar10 * 0xac53440)) +
                uVar8 * 0x165667b1 + 0x2b5ab13c;
        do {
          local_218 = uVar7;
          uVar22 = uVar8 & 0x3f;
          local_240._0_4_ = uVar8 - 1;
          local_244 = (uint)local_240 & 0x3f;
          local_254 = uVar8 + 1;
          local_214 = local_254 & 0x3f;
          uVar28 = local_21c;
          uVar7 = uVar27;
          uVar10 = local_218;
          do {
            uVar23 = uVar28 & 0xfc0;
            if (((*(char *)(local_228 + 0x1b + (ulonglong)(uVar23 + uVar22) * 0x18) == '\x01') &&
                (lVar13 = lVar1 + (ulonglong)(uVar23 + uVar22) * 0x18,
                *(byte *)(lVar13 + 0x16) == param_3)) && ((*(byte *)(lVar13 + 0xd) & 0xfe) == 2)) {
              uVar17 = (undefined1)uVar7;
              uVar25 = (undefined1)uVar8;
              if (((((int)uVar7 < 0x40) && ((int)uVar8 < 0x41)) &&
                  ((-1 < (int)(uVar7 | (uint)local_240) &&
                   ((*(char *)(local_228 + 0x1b + (ulonglong)(uVar23 | local_244) * 0x18) != '\x01'
                    && ((*(byte *)(lVar1 + (ulonglong)(uVar23 | local_244) * 0x18 + 0xd) & 0xfe) ==
                        2)))))) && (local_25c != 0x20)) {
                local_1e8 = (ulonglong)local_25c;
                local_258 = (uVar10 + 0x4409f398 >> 0xd ^ uVar10 + 0x4409f398) * 0x4bf19f61;
                local_25c = local_25c + 1;
                local_198[local_1e8 * 8] = uVar25;
                local_198[local_1e8 * 8 + 1] = uVar17;
                *(undefined2 *)(local_198 + local_1e8 * 8 + 2) = 0xff;
                *(uint *)(local_198 + local_1e8 * 8 + 4) = local_258 >> 0x10 ^ local_258;
              }
              if ((((((int)uVar7 < 0x40) && ((int)uVar8 < 0x3f)) && (-1 < (int)(uVar7 | local_254)))
                  && ((*(char *)(local_228 + 0x1b + (ulonglong)(uVar23 | local_214) * 0x18) !=
                       '\x01' &&
                      ((*(byte *)(lVar1 + (ulonglong)(uVar23 | local_214) * 0x18 + 0xd) & 0xfe) == 2
                      )))) && (local_25c != 0x20)) {
                uVar29 = (ulonglong)local_25c;
                local_258 = (uVar10 + 0x71aed02a >> 0xd ^ uVar10 + 0x71aed02a) * 0x4bf19f61;
                local_25c = local_25c + 1;
                local_198[uVar29 * 8] = uVar25;
                local_198[uVar29 * 8 + 1] = uVar17;
                *(undefined2 *)(local_198 + uVar29 * 8 + 2) = 1;
                *(uint *)(local_198 + uVar29 * 8 + 4) = local_258 >> 0x10 ^ local_258;
              }
              if (((-1 < (int)(uVar7 - 1 | uVar8)) && ((int)uVar7 < 0x41)) &&
                 (((int)uVar8 < 0x40 &&
                  (((uVar29 = (ulonglong)(uVar28 - 0x40 & 0xfc0 | uVar22),
                    *(char *)(local_228 + 0x1b + uVar29 * 0x18) != '\x01' &&
                    ((*(byte *)(lVar1 + uVar29 * 0x18 + 0xd) & 0xfe) == 2)) && (local_25c != 0x20)))
                  ))) {
                uVar29 = (ulonglong)local_25c;
                local_258 = (uVar10 + 0xb5b8c3c2 >> 0xd ^ uVar10 + 0xb5b8c3c2) * 0x4bf19f61;
                local_25c = local_25c + 1;
                local_198[uVar29 * 8] = uVar25;
                local_198[uVar29 * 8 + 1] = uVar17;
                *(undefined2 *)(local_198 + uVar29 * 8 + 2) = 0xff00;
                *(uint *)(local_198 + uVar29 * 8 + 4) = local_258 >> 0x10 ^ local_258;
              }
              if ((((-1 < (int)(uVar7 + 1 | uVar8)) && ((int)uVar7 < 0x3f)) &&
                  (((int)uVar8 < 0x40 &&
                   ((uVar29 = (ulonglong)(uVar28 + 0x40 & 0xfc0 | uVar22),
                    *(char *)(local_228 + 0x1b + uVar29 * 0x18) != '\x01' &&
                    ((*(byte *)(lVar1 + uVar29 * 0x18 + 0xd) & 0xfe) == 2)))))) &&
                 (local_25c != 0x20)) {
                uVar29 = (ulonglong)local_25c;
                local_258 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
                local_25c = local_25c + 1;
                local_198[uVar29 * 8] = uVar25;
                local_198[uVar29 * 8 + 1] = uVar17;
                *(undefined2 *)(local_198 + uVar29 * 8 + 2) = 0x100;
                *(uint *)(local_198 + uVar29 * 8 + 4) = local_258 >> 0x10 ^ local_258;
              }
            }
            uVar7 = uVar7 + 1;
            uVar10 = uVar10 + 0x27d4eb2f;
            uVar28 = uVar28 + 0x40;
          } while (uVar7 <= uVar30);
          uVar8 = local_254;
          uVar7 = local_218 + 0x165667b1;
          local_250 = uVar16;
        } while (local_254 <= uVar20);
      }
      uVar8 = (uint)local_238;
      uVar7 = local_25c;
      if (uVar8 != 0x40) {
        local_240._0_4_ = uVar8 & 0x3f;
        local_240._4_4_ = 0;
        uVar10 = (uVar24 & 0x3f) * 0x40;
        local_250 = (ulonglong)uVar10;
        uVar27 = uVar8 - 1;
        iVar9 = (int)uVar16;
        if (((int)uVar27 <= (int)(uVar21 + 1)) &&
           (local_254 = uVar24 - 1, (int)local_254 <= iVar9 + 1)) {
          uVar26 = *(undefined2 *)(lVar1 + (ulonglong)((uint)local_240 + uVar10) * 0x18);
          do {
            if ((int)uVar27 < 0x40) {
              uVar20 = local_254;
              uVar30 = uVar24 * 0x40 - 0x40;
              do {
                if (((((int)uVar20 < 0x40) && (-1 < (int)(uVar20 | uVar27))) &&
                    (uVar16 = (ulonglong)(uVar30 & 0xfc0 | uVar27 & 0x3f),
                    *(char *)(local_228 + 0x1b + uVar16 * 0x18) == '\x01')) &&
                   (puVar2 = (undefined2 *)(lVar1 + uVar16 * 0x18),
                   *(byte *)(puVar2 + 0xb) == param_3)) {
                  *(undefined4 *)(puVar2 + 1) = 0;
                  *(undefined4 *)(puVar2 + 7) = 0;
                  *(undefined1 *)(puVar2 + 9) = 0;
                  *(undefined4 *)(puVar2 + 4) = 0;
                  *(byte *)(puVar2 + 10) = *(byte *)(puVar2 + 10) & 0xc0;
                  *puVar2 = uVar26;
                  *(undefined1 *)(puVar2 + 6) = 0;
                  *(char *)((longlong)puVar2 + 0xd) = (char)local_230;
                }
                iVar12 = uVar20 - iVar9;
                uVar20 = uVar20 + 1;
                uVar30 = uVar30 + 0x40;
              } while (iVar12 != 1);
            }
            uVar27 = uVar27 + 1;
          } while ((int)uVar27 <= (int)(uVar21 + 1));
        }
        if (((((int)uVar24 < 0x40) && ((int)uVar8 < 0x42)) &&
            ((-1 < (int)(uVar8 - 2 | uVar24) &&
             ((uVar16 = (ulonglong)(uVar8 - 2 & 0x3f | uVar10),
              *(char *)(local_228 + 0x1b + uVar16 * 0x18) == '\x01' &&
              (lVar13 = lVar1 + uVar16 * 0x18, *(byte *)(lVar13 + 0x16) == param_3)))))) &&
           (((*(byte *)(lVar13 + 0xd) & 0xfe) != 2 &&
            ((((bVar14 = *(byte *)(lVar13 + 0xf), 0x15 < bVar14 - 3 && (bVar14 != 1)) &&
              (bVar14 != 0x1c)) &&
             ((*(char *)(lVar13 + 0xe) == '\0' && (*(char *)(lVar13 + 0x12) == '\0')))))))) {
          *(byte *)(lVar13 + 0x14) = *(byte *)(lVar13 + 0x14) & 0xf8 | 4;
        }
        if (((((int)uVar24 < 0x40) && ((int)uVar21 < 0x3e)) &&
            (((-1 < (int)(uVar21 + 2 | uVar24) &&
              (((uVar16 = (ulonglong)(uVar21 + 2 & 0x3f | uVar10),
                *(char *)(local_228 + 0x1b + uVar16 * 0x18) == '\x01' &&
                (lVar13 = lVar1 + uVar16 * 0x18, *(byte *)(lVar13 + 0x16) == param_3)) &&
               ((*(byte *)(lVar13 + 0xd) & 0xfe) != 2)))) &&
             (((bVar14 = *(byte *)(lVar13 + 0xf), 0x15 < bVar14 - 3 && (bVar14 != 1)) &&
              (bVar14 != 0x1c)))))) &&
           ((*(char *)(lVar13 + 0xe) == '\0' && (*(char *)(lVar13 + 0x12) == '\0')))) {
          *(byte *)(lVar13 + 0x14) = *(byte *)(lVar13 + 0x14) & 0xf8 | 4;
        }
        if ((((((int)uVar8 < 0x40) && (-1 < (int)(uVar8 | uVar24 - 2))) &&
             (uVar16 = (ulonglong)((uVar24 - 2 & 0x3f) * 0x40 + (uint)local_240),
             *(char *)(local_228 + 0x1b + uVar16 * 0x18) == '\x01')) &&
            (((lVar13 = lVar1 + uVar16 * 0x18, *(byte *)(lVar13 + 0x16) == param_3 &&
              ((*(byte *)(lVar13 + 0xd) & 0xfe) != 2)) &&
             ((bVar14 = *(byte *)(lVar13 + 0xf), 0x15 < bVar14 - 3 &&
              ((bVar14 != 1 && (bVar14 != 0x1c)))))))) &&
           ((*(char *)(lVar13 + 0xe) == '\0' && (*(char *)(lVar13 + 0x12) == '\0')))) {
          *(byte *)(lVar13 + 0x14) = *(byte *)(lVar13 + 0x14) & 0xf8 | 4;
        }
        uVar5 = 0;
        if ((((((((int)uVar8 < 0x40) && (uVar5 = local_240._4_4_, iVar9 < 0x3e)) &&
               (-1 < (int)(uVar8 | iVar9 + 2U))) &&
              ((uVar16 = (ulonglong)((iVar9 + 2U & 0x3f) * 0x40 + (uint)local_240),
               *(char *)(local_228 + 0x1b + uVar16 * 0x18) == '\x01' &&
               (lVar13 = lVar1 + uVar16 * 0x18, *(byte *)(lVar13 + 0x16) == param_3)))) &&
             (uVar5 = 0, (*(byte *)(lVar13 + 0xd) & 0xfe) != 2)) &&
            ((bVar14 = *(byte *)(lVar13 + 0xf), uVar5 = local_240._4_4_, 0x15 < bVar14 - 3 &&
             (bVar14 != 1)))) &&
           ((bVar14 != 0x1c &&
            ((*(char *)(lVar13 + 0xe) == '\0' && (*(char *)(lVar13 + 0x12) == '\0')))))) {
          *(byte *)(lVar13 + 0x14) = *(byte *)(lVar13 + 0x14) & 0xf8 | 4;
        }
      }
    }
    local_240._4_4_ = uVar5;
    local_1f8 = local_228;
    local_1f0 = &local_25d;
    local_1c8 = local_228;
    local_1c0 = &local_25d;
    local_1d8 = &local_1f8;
    local_1d0 = &local_1c8;
    local_208 = 0;
    uStack_200 = 0;
    if (uVar7 != 0) {
      uVar16 = 0xffffffff;
      puVar18 = local_198;
      uVar29 = 0;
      do {
        if (((*(int *)(local_198 + uVar29 * 8 + 4) != -1) &&
            (cVar6 = FUN_18038f890(&local_1d8,puVar18), cVar6 != '\0')) &&
           (((int)uVar16 == -1 ||
            (*(uint *)(local_198 + uVar29 * 8 + 4) < *(uint *)(local_198 + uVar16 * 8 + 4))))) {
          uVar16 = uVar29 & 0xffffffff;
        }
        uVar29 = uVar29 + 1;
        puVar18 = puVar18 + 8;
      } while (uVar7 != uVar29);
      if ((int)uVar16 != -1) {
        local_208 = *(undefined8 *)(local_198 + uVar16 * 8);
        *(undefined4 *)(local_198 + uVar16 * 8 + 4) = 0xffffffff;
        uVar8 = (uint)local_208 & 0xff;
        bVar14 = (byte)((ulonglong)local_208 >> 8);
        uVar29 = 0xffffffff;
        puVar18 = local_198;
        uVar16 = 0;
        do {
          if ((*(int *)(local_198 + uVar16 * 8 + 4) != -1) &&
             (cVar6 = FUN_18038f890(&local_1d8,puVar18), cVar6 != '\0')) {
            bVar3 = local_198[uVar16 * 8];
            iVar9 = bVar3 - uVar8;
            if (bVar3 < uVar8) {
              iVar9 = uVar8 - bVar3;
            }
            bVar3 = local_198[uVar16 * 8 + 1];
            iVar12 = (uint)bVar3 - (uint)bVar14;
            if ((uint)bVar3 < (uint)bVar14) {
              iVar12 = (uint)bVar14 - (uint)bVar3;
            }
            if ((5 < (uint)(iVar12 + iVar9)) &&
               (((int)uVar29 == -1 ||
                (*(uint *)(local_198 + uVar16 * 8 + 4) < *(uint *)(local_198 + uVar29 * 8 + 4))))) {
              uVar29 = uVar16 & 0xffffffff;
            }
          }
          uVar16 = uVar16 + 1;
          puVar18 = puVar18 + 8;
        } while (uVar7 != uVar16);
        if ((int)uVar29 == -1) {
          local_240 = 1;
        }
        else {
          uStack_200 = *(undefined8 *)(local_198 + uVar29 * 8);
          *(undefined4 *)(local_198 + uVar29 * 8 + 4) = 0xffffffff;
          local_240 = 2;
        }
        local_230 = 0;
        do {
          bVar14 = *(byte *)(&local_208 + local_230);
          bVar3 = *(byte *)((longlong)&local_208 + local_230 * 8 + 1);
          iVar9 = (int)*(char *)((longlong)&local_208 + local_230 * 8 + 2);
          local_98 = &local_1c8;
          local_78 = local_228;
          local_70 = &local_246;
          local_68 = &local_245;
          local_1e0 = local_228;
          local_90 = local_228;
          local_88 = &local_1e0;
          local_1b8 = &local_80;
          local_1b0 = &local_210;
          local_1a8 = &local_20c;
          local_1a0 = &local_98;
          lVar13 = local_1f8 + 6;
          uVar7 = (uint)bVar14;
          local_80 = local_98;
          if (iVar9 == 0) {
            local_250 = CONCAT44(local_250._4_4_,
                                 (int)*(char *)((longlong)&local_208 + local_230 * 8 + 3));
            uVar8 = (uint)bVar3;
            uVar10 = uVar8 * 0x40;
            if (bVar3 < 0x40) {
              uVar27 = uVar7;
              do {
                uVar30 = uVar27;
                uVar20 = uVar30 - 1;
                if (((0x3f < uVar20) ||
                    (uVar16 = (ulonglong)((uVar10 - 1) + uVar30),
                    *(char *)(local_1f8 + 0x1b + uVar16 * 0x18) != '\x01')) ||
                   (lVar19 = lVar13 + uVar16 * 0x18, *(byte *)(lVar19 + 0x16) != *local_1f0)) {
                  local_244 = CONCAT31(local_244._1_3_,uVar30 < 0x41);
                  goto LAB_180379fb0;
                }
                uVar27 = uVar30 - 1;
              } while ((*(byte *)(lVar19 + 0xd) & 0xfe) == 2);
              local_244 = CONCAT31(local_244._1_3_,1);
LAB_180379fb0:
              uVar27 = 0x3f;
              if (0x3f < uVar7) {
                uVar27 = uVar7;
              }
              uVar24 = uVar7;
              while (uVar21 = uVar24, uVar24 = uVar27 + 1, uVar7 = uVar27, uVar27 != uVar21) {
                uVar24 = uVar21 + 1;
                uVar16 = (ulonglong)(uVar24 & 0x3f | uVar10);
                uVar7 = uVar21;
                if (((*(char *)(local_1f8 + 0x1b + uVar16 * 0x18) != '\x01') ||
                    (lVar19 = lVar13 + uVar16 * 0x18, *(byte *)(lVar19 + 0x16) != *local_1f0)) ||
                   ((*(byte *)(lVar19 + 0xd) & 0xfe) != 2)) break;
              }
              uVar27 = 0;
              if ((int)uVar20 <= (int)uVar24) goto LAB_18037a1da;
            }
            else {
              local_244 = CONCAT31(local_244._1_3_,bVar14 < 0x41);
              uVar20 = uVar7 - 1;
              uVar24 = uVar7 + 1;
              uVar27 = 0;
              uVar30 = uVar7;
              if ((int)uVar20 <= (int)uVar24) {
LAB_18037a1da:
                uVar21 = uVar8 - 1;
                local_238 = CONCAT44(local_238._4_4_,uVar21);
                local_25c = (uVar21 & 0x3f) << 6;
                local_254 = uVar10 + 0x40 & 0xfc0;
                uVar27 = 0;
                uVar28 = uVar20;
                do {
                  if ((int)uVar28 < 0x40) {
                    uVar22 = uVar28 & 0x3f;
                    if (((bVar3 < 0x41) && (-1 < (int)(uVar21 | uVar28))) &&
                       (uVar23 = (uint)*(byte *)(lVar4 + 0x12 +
                                                (ulonglong)(local_25c | uVar22) * 0x18) +
                                 (uint)*(ushort *)(lVar1 + (ulonglong)(local_25c | uVar22) * 0x18),
                       uVar27 <= uVar23)) {
                      uVar27 = uVar23;
                    }
                    if (((bVar3 < 0x40) && (-1 < (int)uVar28)) &&
                       (uVar23 = (uint)*(byte *)(lVar4 + 0x12 + (ulonglong)(uVar10 | uVar22) * 0x18)
                                 + (uint)*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar22) * 0x18),
                       uVar27 <= uVar23)) {
                      uVar27 = uVar23;
                    }
                    if (((bVar3 < 0x3f) && (-1 < (int)uVar28)) &&
                       (uVar22 = (uint)*(byte *)(lVar4 + 0x12 +
                                                (ulonglong)(uVar22 | local_254) * 0x18) +
                                 (uint)*(ushort *)(lVar1 + (ulonglong)(uVar22 | local_254) * 0x18),
                       uVar27 <= uVar22)) {
                      uVar27 = uVar22;
                    }
                  }
                  uVar28 = uVar28 + 1;
                } while (uVar24 + 1 != uVar28);
              }
            }
            if (0xfffe < uVar27) {
              uVar27 = 0xffff;
            }
            uVar26 = (undefined2)uVar27;
            if ((int)uVar30 <= (int)uVar7) {
              uVar10 = uVar10 & 0xfc0;
              uVar27 = uVar30;
              if ((uVar7 + uVar30 & 1) == 0) {
                uVar16 = (ulonglong)(uVar30 & 0x3f | uVar10);
                pbVar11 = (byte *)(lVar4 + 0x1d + uVar16 * 0x18);
                *pbVar11 = *pbVar11 | 2;
                pbVar11 = (byte *)(lVar4 + 0x1a + uVar16 * 0x18);
                *pbVar11 = *pbVar11 & 0xe4;
                *(undefined2 *)(lVar4 + 8 + uVar16 * 0x18) = uVar26;
                uVar27 = uVar30 + 1;
              }
              if (uVar7 != uVar30) {
                do {
                  uVar16 = (ulonglong)(uVar27 & 0x3f | uVar10);
                  pbVar11 = (byte *)(lVar4 + 0x1d + uVar16 * 0x18);
                  *pbVar11 = *pbVar11 | 2;
                  pbVar11 = (byte *)(lVar4 + 0x1a + uVar16 * 0x18);
                  *pbVar11 = *pbVar11 & 0xe4;
                  *(undefined2 *)(lVar4 + 8 + uVar16 * 0x18) = uVar26;
                  uVar16 = (ulonglong)(uVar27 + 1 & 0x3f | uVar10);
                  pbVar11 = (byte *)(lVar4 + 0x1d + uVar16 * 0x18);
                  *pbVar11 = *pbVar11 | 2;
                  pbVar11 = (byte *)(lVar4 + 0x1a + uVar16 * 0x18);
                  *pbVar11 = *pbVar11 & 0xe4;
                  *(undefined2 *)(lVar4 + 8 + uVar16 * 0x18) = uVar26;
                  uVar27 = uVar27 + 2;
                } while (uVar7 + 1 != uVar27);
              }
            }
            FUN_18038fc60(&local_1b8,uVar20,bVar3,0xffffffff,0,0x10,2,uVar26);
            FUN_18038fc60(&local_1b8,uVar24,uVar8,1,0,0x10,2,uVar26);
            uVar8 = uVar8 - (int)local_250;
            if ((int)uVar8 < 0x40) {
              bVar14 = (byte)local_244 & -1 < (int)(uVar20 | uVar8);
              local_244 = CONCAT31(local_244._1_3_,bVar14);
              if ((((bVar14 != 0) &&
                   (uVar16 = (ulonglong)((uVar8 & 0x3f) << 6 | uVar20 & 0x3f),
                   *(char *)(lVar4 + 0x1b + uVar16 * 0x18) == '\x01')) &&
                  ((lVar13 = lVar1 + uVar16 * 0x18, *(byte *)(lVar13 + 0x16) == local_25d &&
                   (((((*(byte *)(lVar13 + 0xd) & 0xfe) != 2 &&
                      (bVar14 = *(byte *)(lVar13 + 0xf), 0x15 < bVar14 - 3)) && (bVar14 != 1)) &&
                    ((bVar14 != 0x1c && (*(char *)(lVar13 + 0xe) == '\0')))))))) &&
                 (*(char *)(lVar13 + 0x12) == '\0')) {
                *(byte *)(lVar13 + 0x14) = *(byte *)(lVar13 + 0x14) & 0xf8 | 4;
              }
            }
            if (((int)uVar8 < 0x40) && ((int)uVar7 < 0x3f)) {
              uVar7 = uVar24 | uVar8;
              goto joined_r0x00018037a1a7;
            }
          }
          else {
            uVar10 = (uint)bVar3;
            local_238 = CONCAT44(local_238._4_4_,iVar9);
            if (bVar14 < 0x40) {
              uVar20 = uVar10 * 0x40;
              uVar8 = uVar20 + uVar7;
              uVar27 = uVar10;
              do {
                uVar24 = uVar27;
                uVar8 = uVar8 - 0x40;
                uVar30 = uVar24 - 1;
                if (((0x3f < uVar30) ||
                    (*(char *)(local_1f8 + 0x1b + (ulonglong)uVar8 * 0x18) != '\x01')) ||
                   (lVar19 = lVar13 + (ulonglong)uVar8 * 0x18,
                   *(byte *)(lVar19 + 0x16) != *local_1f0)) {
                  local_25c = CONCAT31(local_25c._1_3_,(int)uVar24 < 0x41);
                  goto LAB_180379e68;
                }
                uVar27 = uVar24 - 1;
              } while ((*(byte *)(lVar19 + 0xd) & 0xfe) == 2);
              local_25c = CONCAT31(local_25c._1_3_,1);
LAB_180379e68:
              uVar27 = 0x3f;
              if (0x3f < uVar10) {
                uVar27 = uVar10;
              }
              uVar8 = uVar10;
              while (uVar21 = uVar8, uVar20 = uVar20 + 0x40, uVar8 = uVar27 + 1, uVar10 = uVar27,
                    uVar27 != uVar21) {
                uVar8 = uVar21 + 1;
                uVar16 = (ulonglong)(uVar20 & 0xfc0 | uVar7);
                uVar10 = uVar21;
                if (((*(char *)(local_1f8 + 0x1b + uVar16 * 0x18) != '\x01') ||
                    (lVar19 = lVar13 + uVar16 * 0x18, *(byte *)(lVar19 + 0x16) != *local_1f0)) ||
                   ((*(byte *)(lVar19 + 0xd) & 0xfe) != 2)) break;
              }
              uVar27 = 0;
              if ((int)uVar30 <= (int)uVar8) goto LAB_180379edb;
            }
            else {
              local_25c = CONCAT31(local_25c._1_3_,bVar3 < 0x41);
              uVar30 = uVar10 - 1;
              uVar8 = uVar10 + 1;
              uVar27 = 0;
              uVar24 = uVar10;
              if ((int)uVar30 <= (int)uVar8) {
LAB_180379edb:
                uVar27 = 0;
                if (bVar14 < 0x41) {
                  uVar21 = uVar30 << 6;
                  uVar27 = 0;
                  uVar20 = uVar30;
                  do {
                    if ((((int)uVar20 < 0x40) && (-1 < (int)(uVar20 | uVar7 - 1))) &&
                       (uVar16 = (ulonglong)(uVar21 & 0xfc0 | uVar7 - 1 & 0x3f),
                       uVar28 = (uint)*(byte *)(lVar4 + 0x12 + uVar16 * 0x18) +
                                (uint)*(ushort *)(lVar1 + uVar16 * 0x18), uVar27 <= uVar28)) {
                      uVar27 = uVar28;
                    }
                    uVar20 = uVar20 + 1;
                    uVar21 = uVar21 + 0x40;
                  } while (uVar8 + 1 != uVar20);
                  if (bVar14 != 0x40) {
                    uVar21 = (uVar8 - uVar30) + 1;
                    uVar20 = uVar30;
                    if ((uVar21 & 1) != 0) {
                      if ((uVar30 < 0x40) &&
                         (uVar16 = (ulonglong)(uVar30 << 6 | uVar7),
                         uVar20 = (uint)*(byte *)(lVar4 + 0x12 + uVar16 * 0x18) +
                                  (uint)*(ushort *)(lVar1 + uVar16 * 0x18), uVar27 <= uVar20)) {
                        uVar27 = uVar20;
                      }
                      uVar20 = uVar30 + 1;
                    }
                    if (uVar8 != uVar30) {
                      uVar28 = uVar20 * 0x40 + uVar7;
                      do {
                        if ((uVar20 < 0x40) &&
                           (uVar22 = (uint)*(byte *)(lVar4 + 0x12 + (ulonglong)uVar28 * 0x18) +
                                     (uint)*(ushort *)(lVar1 + (ulonglong)uVar28 * 0x18),
                           uVar27 <= uVar22)) {
                          uVar27 = uVar22;
                        }
                        uVar22 = uVar20 + 1;
                        if ((uVar22 < 0x40) &&
                           (uVar23 = (uint)*(byte *)(lVar4 + 0x12 +
                                                    (ulonglong)(uVar28 + 0x40) * 0x18) +
                                     (uint)*(ushort *)(lVar1 + (ulonglong)(uVar28 + 0x40) * 0x18),
                           uVar27 <= uVar23)) {
                          uVar27 = uVar23;
                        }
                        uVar28 = uVar28 + 0x80;
                        uVar20 = uVar20 + 2;
                      } while (uVar22 != uVar8);
                    }
                    if (bVar14 < 0x3f) {
                      uVar28 = uVar7 + 1 & 0x3f;
                      uVar20 = uVar30;
                      if ((uVar21 & 1) != 0) {
                        if ((uVar30 < 0x40) &&
                           (uVar16 = (ulonglong)(uVar30 << 6 | uVar28),
                           uVar20 = (uint)*(byte *)(lVar4 + 0x12 + uVar16 * 0x18) +
                                    (uint)*(ushort *)(lVar1 + uVar16 * 0x18), uVar27 <= uVar20)) {
                          uVar27 = uVar20;
                        }
                        uVar20 = uVar30 + 1;
                      }
                      if (uVar8 != uVar30) {
                        uVar28 = uVar20 << 6 | uVar28;
                        do {
                          if ((uVar20 < 0x40) &&
                             (uVar21 = (uint)*(byte *)(lVar4 + 0x12 + (ulonglong)uVar28 * 0x18) +
                                       (uint)*(ushort *)(lVar1 + (ulonglong)uVar28 * 0x18),
                             uVar27 <= uVar21)) {
                            uVar27 = uVar21;
                          }
                          uVar21 = uVar20 + 1;
                          if ((uVar21 < 0x40) &&
                             (uVar22 = (uint)*(byte *)(lVar4 + 0x12 +
                                                      (ulonglong)(uVar28 + 0x40) * 0x18) +
                                       (uint)*(ushort *)(lVar1 + (ulonglong)(uVar28 + 0x40) * 0x18),
                             uVar27 <= uVar22)) {
                            uVar27 = uVar22;
                          }
                          uVar28 = uVar28 + 0x80;
                          uVar20 = uVar20 + 2;
                        } while (uVar21 != uVar8);
                      }
                    }
                  }
                }
              }
            }
            if (0xfffe < uVar27) {
              uVar27 = 0xffff;
            }
            uVar26 = (undefined2)uVar27;
            if ((int)uVar24 <= (int)uVar10) {
              uVar20 = uVar7 & 0x3f;
              uVar27 = uVar24;
              if ((uVar10 + uVar24 & 1) == 0) {
                uVar16 = (ulonglong)((uVar24 & 0x3f) << 6 | uVar20);
                pbVar11 = (byte *)(lVar4 + 0x1d + uVar16 * 0x18);
                *pbVar11 = *pbVar11 | 1;
                pbVar11 = (byte *)(lVar4 + 0x1a + uVar16 * 0x18);
                *pbVar11 = *pbVar11 & 0xe4;
                *(undefined2 *)(lVar4 + 8 + uVar16 * 0x18) = uVar26;
                uVar27 = uVar24 + 1;
              }
              if (uVar10 != uVar24) {
                iVar9 = (uVar10 - uVar27) + 1;
                uVar27 = uVar27 << 6;
                do {
                  uVar16 = (ulonglong)(uVar27 & 0xfc0 | uVar20);
                  pbVar11 = (byte *)(lVar4 + 0x1d + uVar16 * 0x18);
                  *pbVar11 = *pbVar11 | 1;
                  pbVar11 = (byte *)(lVar4 + 0x1a + uVar16 * 0x18);
                  *pbVar11 = *pbVar11 & 0xe4;
                  *(undefined2 *)(lVar4 + 8 + uVar16 * 0x18) = uVar26;
                  uVar16 = (ulonglong)(uVar27 + 0x40 & 0xfc0 | uVar20);
                  pbVar11 = (byte *)(lVar4 + 0x1d + uVar16 * 0x18);
                  *pbVar11 = *pbVar11 | 1;
                  pbVar11 = (byte *)(lVar4 + 0x1a + uVar16 * 0x18);
                  *pbVar11 = *pbVar11 & 0xe4;
                  *(undefined2 *)(lVar4 + 8 + uVar16 * 0x18) = uVar26;
                  uVar27 = uVar27 + 0x80;
                  iVar9 = iVar9 + -2;
                } while (iVar9 != 0);
              }
            }
            FUN_18038fc60(&local_1b8,uVar7,uVar30,0,0xffffffff,8,1,uVar26);
            FUN_18038fc60(&local_1b8,uVar7,uVar8,0,1,8,1,uVar26);
            uVar24 = uVar7 - (int)local_238;
            if ((int)uVar24 < 0x40) {
              bVar14 = (byte)local_25c & -1 < (int)(uVar30 | uVar24);
              local_25c = CONCAT31(local_25c._1_3_,bVar14);
              if (((((bVar14 != 0) &&
                    (uVar16 = (ulonglong)((uVar30 & 0x3f) << 6 | uVar24 & 0x3f),
                    *(char *)(lVar4 + 0x1b + uVar16 * 0x18) == '\x01')) &&
                   (lVar13 = lVar1 + uVar16 * 0x18, *(byte *)(lVar13 + 0x16) == local_25d)) &&
                  ((((*(byte *)(lVar13 + 0xd) & 0xfe) != 2 &&
                    (bVar14 = *(byte *)(lVar13 + 0xf), 0x15 < bVar14 - 3)) &&
                   ((bVar14 != 1 && ((bVar14 != 0x1c && (*(char *)(lVar13 + 0xe) == '\0')))))))) &&
                 (*(char *)(lVar13 + 0x12) == '\0')) {
                *(byte *)(lVar13 + 0x14) = *(byte *)(lVar13 + 0x14) & 0xf8 | 4;
              }
            }
            if (((int)uVar24 < 0x40) && ((int)uVar10 < 0x3f)) {
              uVar7 = uVar8 | uVar24;
joined_r0x00018037a1a7:
              if ((((((-1 < (int)uVar7) &&
                     (uVar16 = (ulonglong)((uVar8 & 0x3f) << 6 | uVar24 & 0x3f),
                     *(char *)(lVar4 + 0x1b + uVar16 * 0x18) == '\x01')) &&
                    (lVar13 = lVar1 + uVar16 * 0x18, *(byte *)(lVar13 + 0x16) == local_25d)) &&
                   (((*(byte *)(lVar13 + 0xd) & 0xfe) != 2 &&
                    (bVar14 = *(byte *)(lVar13 + 0xf), 0x15 < bVar14 - 3)))) &&
                  ((bVar14 != 1 && ((bVar14 != 0x1c && (*(char *)(lVar13 + 0xe) == '\0')))))) &&
                 (*(char *)(lVar13 + 0x12) == '\0')) {
                *(byte *)(lVar4 + 0x1a + uVar16 * 0x18) =
                     *(byte *)(lVar4 + 0x1a + uVar16 * 0x18) & 0xf8 | 4;
              }
            }
          }
          local_230 = local_230 + 1;
        } while (local_230 != local_240);
      }
    }
  }
  return;
}

 (GhidraScript)  

INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
