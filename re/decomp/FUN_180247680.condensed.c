/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat2.txt
INFO  DecompCreate.java> === FUN_180247680 @ 180247680  (size 2675) === (GhidraScript)  
undefined8 FUN_180247680(int param_1,int param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  float fVar24;
  float extraout_XMM0_Da;
  float fVar25;
  uint local_114;
  
  bVar5 = *(char *)(param_3 + 4) - 6;
  if ((8 < bVar5) || ((0x1c1U >> (bVar5 & 0x1f) & 1) == 0)) {
    lVar1 = param_3 + 6;
    iVar13 = 0;
    fVar25 = DAT_1804fe5c0;
    do {
      uVar6 = (iVar13 * 0x3d + param_4) * 0x165667b1 + param_2 * 0x27d4eb2f + -0x76c04adf;
      uVar6 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
      uVar6 = uVar6 >> 0x10 ^ uVar6;
      uVar17 = uVar6 % 0x34;
      iVar18 = uVar6 % 0x34 + 6;
      uVar6 = (iVar13 * 0x4f + param_4) * 0x27d4eb2f + param_1 * 0x165667b1 + -0x36c608af;
      uVar6 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
      uVar6 = uVar6 >> 0x10 ^ uVar6;
      uVar14 = uVar6 % 0x34;
      iVar10 = param_1 * 0x40 + 6 + uVar17;
      iVar11 = param_2 * 0x40 + uVar14 + 6;
      uVar12 = param_4 * 0x165667b1 + 0x5e720be8 + iVar13 * 0x27d4eb2f;
      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
      uVar12 = uVar12 >> 0x10 ^ uVar12;
      iVar16 = -7;
      do {
        iVar20 = -7;
        uVar19 = (~((uVar6 / 0x34) * 0x34) + uVar6) * 0x40;
        do {
          if ((uint)(iVar20 * iVar20 + iVar16 * iVar16) < 0x32) {
            uVar8 = (ulonglong)(uVar19 & 0xfc0 | iVar18 + iVar16 & 0x3fU);
            if (*(char *)(param_3 + 0x1b + uVar8 * 0x18) != '\0') goto LAB_180247770;
            lVar2 = lVar1 + uVar8 * 0x18;
            if ((((*(byte *)(lVar2 + 0xd) < 10) &&
                 ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) != 0)) ||
                (*(char *)(lVar2 + 0xf) != '\0')) || (*(char *)(lVar2 + 0x12) != '\0'))
            goto LAB_180247770;
          }
          iVar20 = iVar20 + 1;
          uVar19 = uVar19 + 0x40;
        } while (iVar20 != 8);
        bVar23 = iVar16 != 7;
        iVar16 = iVar16 + 1;
      } while (bVar23);
      iVar16 = uVar6 * 0x40;
      iVar20 = -6;
      do {
        iVar21 = -6;
        uVar19 = iVar16 + (uVar6 / 0x34) * -0xd00;
        do {
          fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,iVar21,uVar12);
          if (fVar24 <= fVar25) {
            uVar8 = (ulonglong)((uVar19 & 0xfc0) + (iVar20 + iVar18 & 0x3fU));
            if (*(char *)(param_3 + 0x1b + uVar8 * 0x18) != '\0') goto LAB_180247770;
            lVar2 = lVar1 + uVar8 * 0x18;
            if (((*(byte *)(lVar2 + 0xd) < 10) &&
                ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) != 0)) ||
               ((*(char *)(lVar2 + 0xf) != '\0' || (*(char *)(lVar2 + 0x12) != '\0'))))
            goto LAB_180247770;
          }
          iVar21 = iVar21 + 1;
          uVar19 = uVar19 + 0x40;
        } while (iVar21 != 7);
        iVar20 = iVar20 + 1;
      } while (iVar20 != 7);
      uVar15 = uVar14 * 0x40;
      local_114 = 0;
      uVar19 = 0xffffffff;
      iVar20 = -6;
      do {
        uVar22 = uVar17 + iVar20 + 6 & 0x3f;
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,0xfffffffa,uVar12);
        if (fVar24 <= fVar25) {
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar15 | uVar22) * 0x18) +
                  (uint)*(ushort *)(lVar1 + (ulonglong)(uVar15 | uVar22) * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,0xfffffffb,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)(uVar15 + 0x40 & 0xfc0 | uVar22);
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                  (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,0xfffffffc,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)(uVar15 + 0x80 & 0xfc0 | uVar22);
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                  (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,0xfffffffd,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)(uVar15 + 0xc0 & 0xfc0 | uVar22);
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                  (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,0xfffffffe,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)(uVar15 + 0x100 & 0xfc0 | uVar22);
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                  (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,0xffffffff,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)(uVar15 + 0x140 & 0xfc0 | uVar22);
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                  (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,0,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)((uVar14 + 6 & 0x3f) << 6 | uVar22);
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                  (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,1,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)(uVar15 + 0x1c0 & 0xfc0 | uVar22);
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                  (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,2,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)(uVar15 + 0x200 & 0xfc0 | uVar22);
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                  (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,3,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)(uVar15 + 0x240 & 0xfc0 | uVar22);
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                  (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,4,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)(uVar15 + 0x280 & 0xfc0 | uVar22);
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                  (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,5,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)(uVar15 + 0x2c0 & 0xfc0 | uVar22);
          uVar7 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                  (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          uVar4 = uVar7;
          if (uVar19 <= uVar7) {
            uVar4 = uVar19;
          }
          uVar19 = uVar4;
          if (local_114 <= uVar7) {
            local_114 = uVar7;
          }
        }
        fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,6,uVar12);
        if (fVar24 <= fVar25) {
          uVar8 = (ulonglong)(uVar22 | uVar15 + 0x300 & 0xfc0);
          uVar22 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                   (uint)*(ushort *)(lVar1 + uVar8 * 0x18);
          if (uVar22 < uVar19) {
            uVar19 = uVar22;
          }
          if (local_114 <= uVar22) {
            local_114 = uVar22;
          }
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 != 7);
      if (local_114 - uVar19 < 7) {
        uVar17 = iVar13 * 0x27d4eb2f + param_4 * 0x165667b1;
        iVar13 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
        iVar20 = -6;
        do {
          iVar21 = -6;
          uVar17 = iVar16 + (uVar6 / 0x34) * -0xd00;
          do {
            fVar24 = (float)FUN_18024be30(iVar10,iVar11,iVar20,iVar21,uVar12);
            if (fVar24 <= fVar25) {
              uVar8 = (ulonglong)(uVar17 & 0xfc0 | iVar20 + iVar18 & 0x3fU);
              *(undefined4 *)(param_3 + 8 + uVar8 * 0x18) = 0;
              *(undefined4 *)(param_3 + 0x14 + uVar8 * 0x18) = 0;
              *(undefined1 *)(param_3 + 0x18 + uVar8 * 0x18) = 0;
              *(undefined4 *)(param_3 + 0xe + uVar8 * 0x18) = 0;
              pbVar3 = (byte *)(param_3 + 0x1a + uVar8 * 0x18);
              *pbVar3 = *pbVar3 & 0xc0;
              *(undefined1 *)(param_3 + 0x1b + uVar8 * 0x18) = 0x12;
              *(byte *)(param_3 + 0x1c + uVar8 * 0x18) =
                   ((byte)iVar18 & 7 | ((byte)((uint)iVar13 >> 0x10) ^ (byte)iVar13) & 0xc0) +
                   ((byte)(uVar14 + 6) & 7) * '\b';
            }
            iVar21 = iVar21 + 1;
            uVar17 = uVar17 + 0x40;
          } while (iVar21 != 7);
          iVar20 = iVar20 + 1;
        } while (iVar20 != 7);
        iVar13 = -6;
        fVar24 = DAT_1804fe5ec;
        do {
          iVar20 = -6;
          uVar14 = iVar16 + (uVar6 / 0x34) * -0xd00;
          do {
            FUN_18024be30(iVar10,iVar11,iVar13,iVar20,uVar12);
            if (extraout_XMM0_Da <= fVar25) {
              uVar8 = (ulonglong)(uVar14 & 0xfc0 | iVar13 + iVar18 & 0x3fU);
              uVar17 = (uint)*(byte *)(param_3 + 0x12 + uVar8 * 0x18) +
                       (int)(longlong)((fVar24 - extraout_XMM0_Da) * fVar25);
              uVar9 = (undefined1)uVar17;
              if (0xfe < uVar17) {
                uVar9 = 0xff;
              }
              *(undefined1 *)(param_3 + 0x12 + uVar8 * 0x18) = uVar9;
            }
            iVar20 = iVar20 + 1;
            uVar14 = uVar14 + 0x40;
          } while (iVar20 != 7);
          iVar13 = iVar13 + 1;
        } while (iVar13 != 7);
        return 1;
      }
LAB_180247770:
      iVar13 = iVar13 + 1;
    } while (iVar13 != 0xa0);
  }
  return 0;
}

