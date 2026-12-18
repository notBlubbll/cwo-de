=== FUN_18035bb20 @ 18035bb20  (size 7605) === (GhidraScript)  

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18035bb20(int param_1,int param_2,longlong param_3)

{
  short *psVar1;
  undefined2 *puVar2;
  longlong lVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  byte *pbVar14;
  sbyte sVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  int iVar20;
  uint uVar21;
  byte *pbVar22;
  char *pcVar23;
  undefined2 uVar24;
  char *pcVar25;
  uint uVar26;
  ulonglong uVar27;
  longlong lVar28;
  undefined4 *puVar29;
  uint uVar30;
  longlong lVar31;
  int iVar32;
  longlong lVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  undefined4 *puVar36;
  ulonglong uVar37;
  uint uVar38;
  uint uVar39;
  bool bVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [64];
  undefined1 auVar46 [64];
  undefined1 auVar47 [64];
  undefined1 auVar48 [64];
  uint local_278;
  uint local_270;
  uint local_268;
  uint local_260;
  uint local_230;
  uint local_228;
  uint local_208;
  uint local_1fc;
  uint local_1f8;
  byte local_1f4;
  char local_1f3;
  char local_1f2;
  ulonglong local_1f0;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  undefined1 local_1c8 [24];
  undefined1 local_1b0 [368];
  
  FUN_1801ef5b0(local_1b0,param_1,param_2);
  FUN_180353b60(local_1b0,param_1,param_2,param_3,(byte)(*(char *)(param_3 + 4) - 0x14U) < 0xfb);
  FUN_180374650(&local_1fc,param_1,param_2,param_3);
  if (local_1f2 == '\x01') {
    uVar27 = (ulonglong)local_1fc;
    uVar37 = (ulonglong)local_1f8;
    if (local_1f3 == '\x05') {
      if ((local_1fc < 0xfffffff1) && (local_1f8 < 0xfffffff1)) {
        uVar12 = local_1f8 * 0x40;
        local_268 = uVar12 + 0xc0 & 0xfc0;
        local_228 = uVar12 + 0x140 & 0xfc0;
        lVar19 = param_3 + 6;
        iVar32 = 0;
        do {
          uVar21 = local_1fc + iVar32 & 0x3f;
          uVar34 = (ulonglong)(uVar21 | uVar12 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x40 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x80 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | local_268);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x100 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | local_228);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x180 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x1c0 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x200 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x240 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x280 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x2c0 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x300 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x340 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          uVar34 = (ulonglong)(uVar21 | uVar12 + 0x380 & 0xfc0);
          lVar31 = lVar19 + uVar34 * 0x18;
          *(undefined1 *)(param_3 + 0x1b + uVar34 * 0x18) = 5;
          *(byte *)(param_3 + 0x1c + uVar34 * 0x18) = local_1f4;
          if ((byte)(*(char *)(param_3 + 0x14 + uVar34 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar31 + 0xe) = 0;
          }
          *(undefined1 *)(lVar31 + 0xc) = 0;
          iVar32 = iVar32 + 1;
        } while (iVar32 != 0xf);
      }
      uVar12 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0xbd86f7d8;
      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
      uVar21 = local_1fc * 0x165667b1 + local_1f8 * 0x27d4eb2f + 0xb62ae3fa;
      uVar21 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
      uVar12 = (uVar21 >> 0x10 ^ uVar21) + (uVar12 >> 0x10 ^ uVar12);
      lVar19 = param_3 + 6;
      iVar32 = local_1fc + 1;
      local_260 = 1;
      local_268 = 0xd;
      cVar8 = '\0';
      do {
        uVar9 = 0xd;
        uVar21 = 1;
        do {
          uVar10 = uVar12 + 1;
          uVar11 = (uVar12 >> 0x10 ^ uVar12 ^ 0x3d) * 9;
          uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
          if (((uVar11 >> 0xf ^ uVar11) & 3) != 0) {
            uVar10 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
            uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
            uVar11 = ((uVar10 >> 0xf ^ uVar10) & 1) + 1;
            uVar10 = uVar12 + 3;
            uVar12 = (uVar12 + 2 >> 0x10 ^ uVar12 + 2 ^ 0x3d) * 9;
            uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
            uVar12 = ((uVar12 >> 0xf ^ uVar12) & 1) + 1;
            cVar8 = cVar8 + '\x01';
            if (uVar9 < uVar12) {
              uVar12 = uVar9;
            }
            uVar38 = (uVar21 + local_1f8) * 0x40;
            if (local_268 < uVar11) {
              uVar11 = local_268;
            }
            uVar30 = 0;
            do {
              uVar39 = iVar32 + uVar30 & 0x3f;
              if ((uVar30 == 0) ||
                 (uVar26 = uVar10 >> 0x10 ^ uVar10, uVar10 = uVar10 + 1,
                 uVar26 = (uVar26 ^ 0x3d) * 9, uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d,
                 uVar17 = (uVar26 >> 0xf ^ uVar26) * -0x55555555, uVar26 = uVar10,
                 0x2aaaaaaa < (uVar17 >> 1 | (uint)((uVar17 & 1) != 0) << 0x1f))) {
                psVar1 = (short *)(lVar19 + (ulonglong)(uVar38 & 0xfc0 | uVar39) * 0x18);
                uVar17 = uVar10 + 1;
                uVar26 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
                uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
                uVar26 = (uVar26 >> 0xf ^ uVar26) & 7;
                if (uVar26 < 2) {
                  psVar1[7] = 0x1200;
LAB_18035cf70:
                  psVar1[4] = 0x800;
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  psVar1[2] = 0;
                  uVar26 = uVar17;
                }
                else {
                  if (uVar26 < 4) {
                    psVar1[7] = 0x1100;
                    goto LAB_18035cf70;
                  }
                  if (uVar26 < 6) {
                    psVar1[7] = 0x1300;
                    goto LAB_18035cf70;
                  }
                  uVar26 = uVar10 + 2;
                  uVar10 = (uVar17 >> 0x10 ^ uVar17 ^ 0x3d) * 9;
                  uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
                  uVar10 = uVar10 >> 0xf ^ uVar10;
                  sVar15 = ((uVar10 & 3) == 0) + 1;
                  psVar1[7] = 0x1400;
                  *(undefined1 *)(psVar1 + 4) = 0;
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  *(sbyte *)((longlong)psVar1 + 9) = sVar15 * '\b';
                  psVar1[2] = 0;
                  *(byte *)(psVar1 + 8) = ~(byte)(-1 << sVar15);
                  if ((uVar10 & 3) == 0) {
                    *(undefined1 *)((longlong)psVar1 + 0x11) = 1;
                  }
                }
                *(char *)((longlong)psVar1 + 0xb) = cVar8;
              }
              uVar10 = uVar26;
              if ((uVar12 != 1) &&
                 (uVar10 = uVar26 + 1, uVar17 = (uVar26 >> 0x10 ^ uVar26 ^ 0x3d) * 9,
                 uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d,
                 uVar17 = (uVar17 >> 0xf ^ uVar17) * -0x55555555,
                 0x2aaaaaaa < (uVar17 >> 1 | (uint)((uVar17 & 1) != 0) << 0x1f))) {
                psVar1 = (short *)(lVar19 + (ulonglong)(uVar39 | uVar38 + 0x40 & 0xfc0) * 0x18);
                uVar39 = uVar26 + 2;
                uVar10 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
                uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
                uVar10 = (uVar10 >> 0xf ^ uVar10) & 7;
                if (uVar10 < 2) {
                  psVar1[7] = 0x1200;
LAB_18035ce8a:
                  psVar1[4] = 0x800;
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  psVar1[2] = 0;
                  uVar10 = uVar39;
                }
                else {
                  if (uVar10 < 4) {
                    psVar1[7] = 0x1100;
                    goto LAB_18035ce8a;
                  }
                  if (uVar10 < 6) {
                    psVar1[7] = 0x1300;
                    goto LAB_18035ce8a;
                  }
                  uVar10 = uVar26 + 3;
                  uVar39 = (uVar39 >> 0x10 ^ uVar39 ^ 0x3d) * 9;
                  uVar39 = (uVar39 >> 4 ^ uVar39) * 0x27d4eb2d;
                  uVar39 = uVar39 >> 0xf ^ uVar39;
                  sVar15 = ((uVar39 & 3) == 0) + 1;
                  psVar1[7] = 0x1400;
                  *(undefined1 *)(psVar1 + 4) = 0;
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  *(sbyte *)((longlong)psVar1 + 9) = sVar15 * '\b';
                  psVar1[2] = 0;
                  *(byte *)(psVar1 + 8) = ~(byte)(-1 << sVar15);
                  if ((uVar39 & 3) == 0) {
                    *(undefined1 *)((longlong)psVar1 + 0x11) = 1;
                  }
                }
                *(char *)((longlong)psVar1 + 0xb) = cVar8;
              }
              uVar30 = uVar30 + 1;
            } while (uVar11 != uVar30);
          }
          uVar12 = uVar10;
          uVar9 = uVar9 - 3;
          bVar40 = uVar21 < 0xb;
          uVar21 = uVar21 + 3;
        } while (bVar40);
        local_268 = local_268 - 3;
        iVar32 = iVar32 + 3;
        bVar40 = local_260 < 0xb;
        local_260 = local_260 + 3;
      } while (bVar40);
      if (local_1f8 < 0xfffffff1 && local_1fc < 0xfffffff1) {
        lVar31 = uVar37 * 0x600 + uVar27 * 0x18 + 0x630;
        iVar20 = local_1f8 * 0x40;
        uVar12 = local_1fc - 1;
        iVar32 = local_1fc + iVar20 + -0x41;
        iVar16 = (local_1fc - 0x3f) + iVar20;
        iVar20 = iVar20 + local_1fc + -0x40;
        do {
          lVar28 = uVar37 * 0x600 + (ulonglong)uVar12 * 0x18 + 0x618;
          uVar34 = uVar27 + 1;
          lVar33 = 0;
          lVar18 = param_3;
          uVar35 = uVar37;
          do {
            iVar7 = (int)lVar33;
            uVar13 = (ulonglong)((int)(uVar37 * 0x40) + iVar7 & 0xfc0U | (uint)uVar27 & 0x3f);
            puVar2 = (undefined2 *)(lVar19 + uVar13 * 0x18);
            cVar8 = *(char *)(param_3 + 0x14 + uVar13 * 0x18);
            if ((((cVar8 == '\n') || (bVar4 = *(byte *)((longlong)puVar2 + 0xf), bVar4 - 3 < 0x16))
                || (bVar4 == 1)) ||
               ((bVar4 == 0x1c || (cVar8 == '\x02' || (byte)(bVar4 - 0xb) < 3)))) {
              lVar3 = uVar37 * 0x40 + lVar33;
              if ((uint)uVar27 - 1 < 0x40) {
                if ((int)uVar35 - 1U < 0x40) {
                  uVar13 = (ulonglong)(uint)(iVar32 + iVar7);
                  *(undefined2 *)(lVar19 + uVar13 * 0x18) = *puVar2;
                  *(undefined1 *)(param_3 + 0x12 + uVar13 * 0x18) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
                  *(undefined1 *)(param_3 + 0x10 + uVar13 * 0x18) = 0;
                }
                if (uVar35 < 0x40) {
                  uVar24 = *puVar2;
                  *(undefined2 *)(lVar18 + -0x612 + lVar28) = uVar24;
                  uVar5 = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(lVar18 + -0x606 + lVar28) = uVar5;
                  *(undefined1 *)(lVar18 + -0x600 + lVar28) = 0;
                  *(undefined1 *)(lVar18 + -0x608 + lVar28) = 0;
                  if (lVar3 != 0xfc0) {
                    *(undefined2 *)(lVar18 + -0x12 + lVar28) = uVar24;
                    *(undefined1 *)(lVar18 + -6 + lVar28) = uVar5;
                    *(undefined1 *)(lVar18 + lVar28) = 0;
                    *(undefined1 *)(lVar18 + -8 + lVar28) = 0;
                  }
                }
              }
              if (uVar27 < 0x40) {
                uVar21 = (int)uVar35 - 1;
                if (uVar21 < 0x40) {
                  uVar13 = (ulonglong)(uint)(iVar20 + iVar7);
                  *(undefined2 *)(lVar19 + uVar13 * 0x18) = *puVar2;
                  *(undefined1 *)(param_3 + 0x12 + uVar13 * 0x18) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
                  *(undefined1 *)(param_3 + 0x10 + uVar13 * 0x18) = 0;
                }
                if (uVar35 < 0x40) {
                  uVar24 = *puVar2;
                  *(undefined2 *)(lVar18 + -0x62a + lVar31) = uVar24;
                  uVar5 = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(lVar18 + -0x61e + lVar31) = uVar5;
                  *(undefined1 *)(lVar18 + -0x618 + lVar31) = 0;
                  *(undefined1 *)(lVar18 + -0x620 + lVar31) = 0;
                  if (lVar3 != 0xfc0) {
                    *(undefined2 *)(lVar18 + -0x2a + lVar31) = uVar24;
                    *(undefined1 *)(lVar18 + -0x1e + lVar31) = uVar5;
                    *(undefined1 *)(lVar18 + -0x18 + lVar31) = 0;
                    *(undefined1 *)(lVar18 + -0x20 + lVar31) = 0;
                  }
                }
                if (uVar27 < 0x3f) {
                  if (uVar21 < 0x40) {
                    uVar13 = (ulonglong)(uint)(iVar16 + iVar7);
                    *(undefined2 *)(lVar19 + uVar13 * 0x18) = *puVar2;
                    *(undefined1 *)(param_3 + 0x12 + uVar13 * 0x18) = *(undefined1 *)(puVar2 + 6);
                    *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
                    *(undefined1 *)(param_3 + 0x10 + uVar13 * 0x18) = 0;
                  }
                  if (uVar35 < 0x40) {
                    uVar24 = *puVar2;
                    *(undefined2 *)(lVar18 + -0x612 + lVar31) = uVar24;
                    uVar5 = *(undefined1 *)(puVar2 + 6);
                    *(undefined1 *)(lVar18 + -0x606 + lVar31) = uVar5;
                    *(undefined1 *)(lVar18 + -0x600 + lVar31) = 0;
                    *(undefined1 *)(lVar18 + -0x608 + lVar31) = 0;
                    if (lVar3 != 0xfc0) {
                      *(undefined2 *)(lVar18 + -0x12 + lVar31) = uVar24;
                      *(undefined1 *)(lVar18 + -6 + lVar31) = uVar5;
                      *(undefined1 *)(lVar18 + lVar31) = 0;
                      *(undefined1 *)(lVar18 + -8 + lVar31) = 0;
                    }
                  }
                }
              }
            }
            uVar35 = uVar35 + 1;
            lVar33 = lVar33 + 0x40;
            lVar18 = lVar18 + 0x600;
          } while (uVar37 + 0xf != uVar35);
          lVar31 = lVar31 + 0x18;
          uVar12 = uVar12 + 1;
          iVar32 = iVar32 + 1;
          iVar16 = iVar16 + 1;
          iVar20 = iVar20 + 1;
          uVar27 = uVar34;
        } while (uVar34 != local_1fc + 0xf);
      }
    }
    else if (local_1f3 == '\x02') {
      if ((((byte)(*(char *)(param_3 + 4) - 0xfU) < 5) ||
          (uVar12 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x7d39f51d,
          uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61, ((uVar12 >> 0x10 ^ uVar12) & 1) == 0)) ||
         (cVar8 = FUN_180375440(param_1,param_2,param_3), cVar8 == '\0')) {
        uVar12 = local_1f8 * 0x40 - 0x40 & 0xfc0;
        uVar38 = local_1f8 * 0x40;
        uVar21 = uVar38 & 0xfc0;
        local_270 = uVar38 + 0x40 & 0xfc0;
        uVar9 = (local_1f8 + 2 & 0x3f) << 6;
        local_278 = uVar38 + 0xc0 & 0xfc0;
        local_268 = uVar38 + 0x100 & 0xfc0;
        local_260 = uVar38 + 0x140 & 0xfc0;
        uVar10 = uVar38 + 0x180 & 0xfc0;
        local_228 = uVar38 + 0x1c0 & 0xfc0;
        local_230 = uVar38 + 0x200 & 0xfc0;
        local_208 = uVar38 + 0x240 & 0xfc0;
        uVar11 = uVar38 + 0x280 & 0xfc0;
        local_1d4 = uVar38 + 0x2c0 & 0xfc0;
        local_1d8 = uVar38 + 0x300 & 0xfc0;
        local_1dc = (local_1f8 + 0xd & 0x3f) << 6;
        uVar39 = uVar38 + 0x380 & 0xfc0;
        uVar30 = local_1f8 * 0x40 + 0x3c0 & 0xfc0;
        local_1e4 = (uint)local_1f4;
        lVar19 = param_3 + 6;
        uVar38 = 0;
        iVar32 = -1;
        do {
          uVar26 = local_1fc + iVar32 & 0x3f;
          uVar38 = (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | uVar30) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | uVar39) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | local_1dc) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | local_1d8) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | local_1d4) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | uVar11) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | local_208) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | local_230) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | local_228) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | uVar10) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | local_260) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | local_268) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | local_278) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | uVar9) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | local_270) * 0x18) +
                   (uint)*(ushort *)(lVar19 + (ulonglong)(uVar26 | uVar21) * 0x18) +
                   *(ushort *)(lVar19 + (ulonglong)(uVar26 | uVar12) * 0x18) + uVar38;
          iVar32 = iVar32 + 1;
        } while (iVar32 != 0x10);
        iVar32 = -1;
        do {
          uVar26 = local_1fc + iVar32 & 0x3f;
          uVar34 = (ulonglong)(uVar26 | uVar12);
          uVar24 = (undefined2)((ulonglong)uVar38 * 0xe2c4a689 >> 0x28);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | uVar21);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | local_270);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | uVar9);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | local_278);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | local_268);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | local_260);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | uVar10);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | local_228);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | local_230);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | local_208);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | uVar11);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | local_1d4);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | local_1d8);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | local_1dc);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | uVar39);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          uVar34 = (ulonglong)(uVar26 | uVar30);
          *(undefined2 *)(lVar19 + uVar34 * 0x18) = uVar24;
          *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = 0;
          pbVar14 = (byte *)(param_3 + 0x1a + uVar34 * 0x18);
          *pbVar14 = *pbVar14 & 0xdf;
          *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
          *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 0x102;
          iVar32 = iVar32 + 1;
        } while (iVar32 != 0x10);
        if ((local_1fc < 0xfffffff1) && (local_1f8 < 0xfffffff1)) {
          local_1cc = local_1fc + 0xd;
          local_1d0 = local_1fc + 0xe;
          local_1e0 = local_1f8 << 6;
          uVar34 = uVar27;
          do {
            uVar12 = (uint)uVar34;
            uVar38 = uVar12 & 0x3f;
            if (uVar12 < local_1fc + 2 || local_1cc <= uVar12) {
              iVar32 = 0;
              uVar30 = local_1e0;
              do {
                uVar34 = (ulonglong)(uVar30 & 0xfc0 | uVar38);
                cVar8 = (local_1f8 + 0xd <= local_1f8 + iVar32) * '\x02' + '\x0e';
                if (local_1f8 + iVar32 < local_1f8 + 2) {
                  cVar8 = '\x10';
                }
                *(undefined1 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
                *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
                *(char *)(param_3 + 0x15 + uVar34 * 0x18) = cVar8;
                *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                     (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                     *(short *)(lVar19 + uVar34 * 0x18);
                *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
                *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
                *(undefined2 *)(param_3 + 0x16 + uVar34 * 0x18) = 0;
                iVar32 = iVar32 + 1;
                uVar30 = uVar30 + 0x40;
              } while (iVar32 != 0xf);
            }
            else {
              uVar34 = (ulonglong)(uVar38 | uVar21);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | local_270);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | uVar9);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | local_278);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | local_268);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | local_260);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | uVar10);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | local_228);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | local_230);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | local_208);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | uVar11);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | local_1d4);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | local_1d8);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | local_1dc);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
              uVar34 = (ulonglong)(uVar38 | uVar39);
              *(undefined2 *)(param_3 + 0xe + uVar34 * 0x18) = 0x3700;
              *(ushort *)(param_3 + 8 + uVar34 * 0x18) =
                   (ushort)*(byte *)(param_3 + 0x12 + uVar34 * 0x18) +
                   *(short *)(lVar19 + uVar34 * 0x18);
              *(undefined2 *)(param_3 + 10 + uVar34 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x11 + uVar34 * 0x18) = 1;
              *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0xe00;
            }
            uVar34 = (ulonglong)(uVar12 + 1);
          } while (uVar12 != local_1d0);
        }
        uVar12 = (local_1e4 * 0x1eef + param_2 + local_1f8 * 0x4273) * 0x27d4eb2f +
                 (local_1fc * 0x32cf + param_1) * 0x165667b1;
        uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
        auVar6._14_2_ = 0;
        auVar6._0_14_ = local_1c8._2_14_;
        local_1c8._0_16_ = auVar6 << 0x10;
        FUN_18037ecb0(param_3,uVar27,uVar37,uVar12 >> 0x10 ^ uVar12,local_1c8);
        *(undefined1 *)(param_3 + 0x15 + (ulonglong)(uVar21 | local_1fc + 7 & 0x3f) * 0x18) = 0xf;
      }
    }
    else if (local_1f3 == '\x01') {
      FUN_18034da40(param_1,param_2,uVar27,uVar37,local_1f4,param_3);
      local_1c8._0_16_ = ZEXT816(0) << 0x40;
      pcVar25 = (char *)(param_3 + 0x18);
      uVar37 = 0;
      auVar45 = ZEXT864(DAT_1805100e0);
      uVar27 = 0;
      do {
        uVar34 = 0;
        pcVar23 = pcVar25;
        do {
          FUN_180374c80(&local_1f0,param_1,param_2,uVar37 & 0xffffffff,uVar34 & 0xffffffff);
          auVar44._8_8_ = 0;
          auVar44._0_8_ = local_1f0;
          auVar43._8_8_ = local_1f0;
          auVar43._0_8_ = local_1f0;
          auVar6 = vcmpps_avx(auVar45._0_16_,auVar43,1);
          auVar43 = vcmpps_avx(auVar43,auVar45._0_16_,1);
          auVar6 = vblendps_avx(auVar43,auVar6,3);
          if ((((auVar6 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
               (auVar6 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
              (auVar6 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar6[0xf]
             ) {
            iVar16 = (int)(float)local_1f0;
            auVar6 = vmovshdup_avx(auVar44);
            iVar20 = (int)auVar6._0_4_;
            iVar32 = iVar16 + 0xf;
            if (-1 < iVar16) {
              iVar32 = iVar16;
            }
            iVar16 = iVar20 + 0xf;
            if (-1 < iVar20) {
              iVar16 = iVar20;
            }
            if (((((*(ushort *)(pcVar23 + -0x12) < 0x1fa) || (pcVar23[-6] != '\0')) ||
                 (*pcVar23 != '\0')) || (pcVar23[-3] != '\0')) &&
               (uVar12 = (iVar32 >> 4) + (iVar16 >> 4) * 4, uVar12 < 0x10)) {
              uVar27 = uVar27 | 1L << ((ulonglong)uVar12 & 0x3f);
            }
            if (pcVar23[-4] != '\0') {
              local_1c8[(iVar32 >> 4) + (iVar16 >> 4) * 4] =
                   local_1c8[(iVar32 >> 4) + (iVar16 >> 4) * 4] + '\x01';
            }
          }
          uVar34 = uVar34 + 1;
          pcVar23 = pcVar23 + 0x600;
        } while (uVar34 != 0x40);
        uVar37 = uVar37 + 1;
        pcVar25 = pcVar25 + 0x18;
      } while (uVar37 != 0x40);
      auVar6 = vpmaxub_avx(local_1c8._0_16_,_DAT_1805100f0);
      auVar6 = vpcmpeqb_avx(local_1c8._0_16_,auVar6);
      puVar36 = (undefined4 *)(param_3 + 0x14);
      auVar46 = ZEXT1664(CONCAT412(DAT_1804e16f8,
                                   CONCAT48(DAT_1804e16f8,CONCAT44(DAT_1804e16f8,DAT_1804e16f8))));
      auVar47 = ZEXT1664(CONCAT412(DAT_1804e7d60,
                                   CONCAT48(DAT_1804e7d60,CONCAT44(DAT_1804e7d60,DAT_1804e7d60))));
      auVar48 = ZEXT1664((undefined1  [16])0x0);
      uVar34 = 0;
      uVar37 = 0;
      do {
        uVar35 = 0;
        puVar29 = puVar36;
        do {
          FUN_180374c80(&local_1f0,param_1,param_2,uVar34 & 0xffffffff,uVar35 & 0xffffffff);
          auVar42._8_8_ = local_1f0;
          auVar42._0_8_ = local_1f0;
          auVar43 = vcmpps_avx(auVar45._0_16_,auVar42,1);
          auVar44 = vcmpps_avx(auVar42,auVar45._0_16_,1);
          auVar43 = vblendps_avx(auVar44,auVar43,3);
          if ((((auVar43 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
               (auVar43 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
              (auVar43 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
              -1 < auVar43[0xf]) {
            auVar41._0_4_ = (int)(float)local_1f0;
            auVar41._4_4_ = (int)(float)(local_1f0 >> 0x20);
            auVar41._8_8_ = 0;
            auVar43 = vpsrad_avx(auVar41,0x1f);
            auVar43 = vpsrld_avx(auVar43,0x1c);
            auVar43 = vpaddd_avx(auVar41,auVar43);
            auVar43 = vpsrad_avx(auVar43,4);
            uVar12 = auVar43._0_4_ + auVar43._4_4_ * 4;
            uVar13 = 1L << ((byte)uVar12 & 0x3f);
            if ((0xf < uVar12) ||
               ((uVar13 & ((ushort)((ushort)(SUB161(auVar6 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar6[0xf] >> 7) << 0xf) | uVar27)) == 0)) {
              auVar44 = vpslld_avx(auVar43,4);
              auVar42 = vpsubd_avx(auVar41,auVar44);
              auVar44 = vpcmpeqd_avx(auVar42,auVar46._0_16_);
              auVar44 = vpmovsxdq_avx(auVar44);
              iVar32 = vmovmskpd_avx(auVar44);
              if (iVar32 == 0) {
                auVar44 = vpand_avx(auVar47._0_16_,auVar42);
                auVar44 = vpcmpeqd_avx(auVar48._0_16_,auVar44);
                auVar44 = vpmovsxdq_avx(auVar44);
                if ((auVar44 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
                    -1 < auVar44[0xf]) {
                  uVar12 = (auVar43._0_4_ + param_1 * 4) * 0x165667b1 +
                           (auVar43._4_4_ + param_2 * 4) * 0x27d4eb2f + 0x90b53b88;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  uVar12 = uVar12 >> 0x10 ^ uVar12;
                  *(char *)((longlong)puVar29 + -1) =
                       (char)uVar12 + (char)(uVar12 / 5) * -5 + '\x05';
                }
              }
              else {
                *(undefined1 *)((longlong)puVar29 + -1) = 2;
                if ((((byte)((byte)iVar32 >> 1 & (byte)iVar32) == 1) &&
                    ((0xf < uVar12 || ((uVar13 & uVar37) == 0)))) &&
                   (uVar21 = (auVar41._4_4_ + param_2 * 0x40) * 0x27d4eb2f +
                             (auVar41._0_4_ + param_1 * 0x40) * 0x165667b1,
                   uVar21 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61,
                   ((uVar21 >> 0x10 ^ uVar21) & 1) == 0)) {
                  *(undefined2 *)((longlong)puVar29 + -6) = 0x2400;
                  *(ushort *)(puVar29 + -3) =
                       (ushort)*(byte *)((longlong)puVar29 + -2) +
                       *(short *)((longlong)puVar29 + -0xe);
                  *(undefined2 *)((longlong)puVar29 + -10) = 0;
                  *puVar29 = 0x1030a00;
                  if (0xf < uVar12) {
                    uVar13 = 0;
                  }
                  uVar37 = uVar37 | uVar13;
                }
              }
            }
          }
          uVar35 = uVar35 + 1;
          puVar29 = puVar29 + 0x180;
        } while (uVar35 != 0x40);
        uVar34 = uVar34 + 1;
        puVar36 = puVar36 + 6;
      } while (uVar34 != 0x40);
    }
  }
  FUN_180376490(local_1c8,param_1,param_2,&local_1fc);
  FUN_180376ab0(param_1,param_2,local_1c8,param_3);
  FUN_18035a9c0(param_1,param_2,param_3,1);
  pbVar14 = (byte *)(param_3 + 0x1d);
  lVar19 = 0;
  do {
    lVar31 = 0;
    pbVar22 = pbVar14;
    do {
      if ((*pbVar22 & 0x20) != 0) {
        if (pbVar22[-2] == 0x24) {
          if (pbVar22[-8] == 0x1e) {
LAB_18035d87f:
            uVar24 = *(undefined2 *)(pbVar22 + -0x17);
            lVar19 = 0;
            do {
              if ((*(byte *)(param_3 + 0x1d + lVar19) & 0x20) != 0) {
                *(undefined2 *)(param_3 + 6 + lVar19) = uVar24;
                *(undefined1 *)(param_3 + 0x12 + lVar19) = 0;
                if (*(char *)(param_3 + 0x15 + lVar19) != '\0') {
                  *(undefined2 *)(param_3 + 8 + lVar19) = uVar24;
                }
              }
              if ((*(byte *)(param_3 + 0x35 + lVar19) & 0x20) != 0) {
                *(undefined2 *)(param_3 + 0x1e + lVar19) = uVar24;
                *(undefined1 *)(param_3 + 0x2a + lVar19) = 0;
                if (*(char *)(param_3 + 0x2d + lVar19) != '\0') {
                  *(undefined2 *)(param_3 + 0x20 + lVar19) = uVar24;
                }
              }
              lVar19 = lVar19 + 0x30;
            } while (lVar19 != 0x18000);
            goto LAB_18035d8d9;
          }
        }
        else if ((((uint)lVar31 ^ (uint)(pbVar22[-1] >> 3) | (uint)pbVar22[-1] ^ (uint)lVar19) & 7)
                 == 0) goto LAB_18035d87f;
      }
      lVar31 = lVar31 + 1;
      pbVar22 = pbVar22 + 0x600;
    } while (lVar31 != 0x40);
    lVar19 = lVar19 + 1;
    pbVar14 = pbVar14 + 0x18;
  } while (lVar19 != 0x40);
LAB_18035d8d9:
  if ((local_1f2 == '\x01') && (local_1f3 == '\x01')) {
    FUN_1803791a0(param_1,param_2,local_1f4,param_3);
  }
  return;
}

 (GhidraScript)  

INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
