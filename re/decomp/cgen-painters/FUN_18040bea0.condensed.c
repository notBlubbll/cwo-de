// FUN_18040bea0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_18040bea0(longlong param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,
                  float *param_7,float *param_8,int param_9)

{
  longlong lVar1;
  ulonglong *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  byte bVar13;
  longlong lVar14;
  float fVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  fVar15 = DAT_1804fb6e8;
  fVar3 = *param_8;
  fVar4 = param_8[1];
  fVar5 = param_8[2];
  fVar6 = *param_7;
  fVar7 = param_7[1];
  fVar8 = param_7[2];
  uVar16 = param_3 + 1;
  iVar9 = *(int *)(param_1 + 4);
  iVar10 = *(int *)(param_1 + 8);
  iVar26 = iVar10 * iVar9;
  lVar1 = param_1 + 0x10;
  iVar11 = *(int *)(param_1 + 0xc);
  uVar24 = 0;
  do {
    uVar22 = (uint)(uVar24 != 0);
    uVar23 = -uVar24;
    if (param_9 != 0) {
      uVar23 = uVar24;
    }
    uVar23 = uVar23 + param_2;
    iVar17 = -(uint)(uVar24 != 0);
    if (uVar24 == param_5 - 1) {
      uVar22 = 2;
      iVar17 = -3;
    }
    uVar19 = iVar17 + param_6;
    iVar17 = param_4 + uVar22;
    if (((int)uVar23 < iVar9) && ((int)uVar16 < iVar10)) {
      uVar25 = (iVar10 * iVar17 + uVar16) * iVar9 + uVar23;
      uVar20 = uVar22;
      do {
        uVar21 = param_4 + uVar20;
        fVar28 = fVar6;
        fVar29 = fVar7;
        fVar27 = fVar8;
        if ((param_4 < (int)uVar21) &&
           (fVar28 = fVar3, fVar29 = fVar4, fVar27 = fVar5, (int)uVar21 < param_6 + param_4)) {
          fVar27 = (float)(int)uVar20 / (float)param_6;
          fVar28 = fVar27 * (fVar3 - fVar6) + fVar6;
          fVar29 = fVar27 * (fVar4 - fVar7) + fVar7;
          fVar27 = (fVar5 - fVar8) * fVar27 + fVar8;
        }
        if ((-1 < (int)(uVar16 | uVar23 | uVar21)) && ((int)uVar21 < iVar11)) {
          lVar14 = (ulonglong)uVar25 * 3;
          *(char *)(lVar1 + lVar14) = (char)(int)(fVar28 * fVar15);
          *(char *)(param_1 + 0x11 + lVar14) = (char)(int)(fVar29 * fVar15);
          *(char *)(param_1 + 0x12 + lVar14) = (char)(int)(fVar27 * fVar15);
          if (0x1ffff < uVar25) goto LAB_18040c3a2;
          bVar13 = (byte)uVar25 & 0x3f;
          puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar25 >> 6) * 8);
          *puVar2 = *puVar2 & (-2L << bVar13 | 0xfffffffffffffffeU >> 0x40 - bVar13);
        }
        iVar18 = param_4 + uVar20;
        uVar20 = uVar20 + 1;
        uVar25 = uVar25 + iVar26;
      } while (iVar18 + 1 < (int)(iVar17 + uVar19));
    }
    if (uVar24 < param_5 - 1) {
      if (((2 < uVar19) && ((int)uVar23 < iVar9)) && ((int)param_3 < iVar10)) {
        uVar20 = (iVar10 * (iVar17 + 1) + param_3) * iVar9 + uVar23;
        do {
          uVar22 = uVar22 + 1;
          uVar25 = param_4 + uVar22;
          fVar28 = fVar6;
          fVar29 = fVar7;
          fVar27 = fVar8;
          if ((param_4 < (int)uVar25) &&
             (fVar28 = fVar3, fVar29 = fVar4, fVar27 = fVar5, (int)uVar25 < param_6 + param_4)) {
            fVar27 = (float)(int)uVar22 / (float)param_6;
            fVar28 = fVar27 * (fVar3 - fVar6) + fVar6;
            fVar29 = fVar27 * (fVar4 - fVar7) + fVar7;
            fVar27 = (fVar5 - fVar8) * fVar27 + fVar8;
          }
          if ((-1 < (int)(param_3 | uVar23 | uVar25)) && ((int)uVar25 < iVar11)) {
            lVar14 = (ulonglong)uVar20 * 3;
            *(char *)(lVar1 + lVar14) = (char)(int)(fVar28 * fVar15);
            *(char *)(param_1 + 0x11 + lVar14) = (char)(int)(fVar29 * fVar15);
            *(char *)(param_1 + 0x12 + lVar14) = (char)(int)(fVar27 * fVar15);
            if (0x1ffff < uVar20) goto LAB_18040c3a2;
            bVar13 = (byte)uVar20 & 0x3f;
            puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar20 >> 6) * 8);
            *puVar2 = *puVar2 & (-2L << bVar13 | 0xfffffffffffffffeU >> 0x40 - bVar13);
          }
          uVar20 = uVar20 + iVar26;
        } while ((int)(param_4 + uVar22 + 1) < (int)(uVar19 + iVar17 + -1));
      }
      iVar18 = iVar17 + 1;
      if (param_5 == 3) {
        iVar18 = iVar17;
      }
      if ((((int)(param_5 == 3 ^ 3) < (int)uVar19) && ((int)uVar23 < iVar9)) &&
         ((int)uVar16 < iVar10)) {
        uVar22 = iVar18 + 1;
        uVar20 = (iVar10 * uVar22 + uVar16) * iVar9 + uVar23;
        do {
          if ((-1 < (int)(uVar16 | uVar23 | uVar22)) && ((int)uVar22 < iVar11)) {
            *(undefined2 *)(lVar1 + (ulonglong)uVar20 * 3) = 0;
            *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar20 * 3) = 0;
            if (0x1ffff < uVar20) {
LAB_18040c3a2:
              FUN_18013ae60();
              pcVar12 = (code *)swi(3);
              (*pcVar12)();
              return;
            }
            bVar13 = (byte)uVar20 & 0x3f;
            puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar20 >> 6) * 8);
            *puVar2 = *puVar2 & (-2L << bVar13 | 0xfffffffffffffffeU >> 0x40 - bVar13);
          }
          uVar22 = uVar22 + 1;
          uVar20 = uVar20 + iVar26;
        } while ((int)uVar22 < (int)(uVar19 + (param_5 == 3) + iVar18 + -2));
      }
    }
    uVar24 = uVar24 + 1;
    if (uVar24 == param_5) {
      return;
    }
  } while( true );
}
