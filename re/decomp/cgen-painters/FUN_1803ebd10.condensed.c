// FUN_1803ebd10 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_1803ebd10(longlong param_1,int param_2,uint param_3,int param_4,int param_5,uint param_6,
                  float *param_7,float *param_8,int param_9)

{
  uint uVar1;
  longlong lVar2;
  ulonglong *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  float fVar14;
  float fVar15;
  longlong lVar16;
  float fVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined1 uVar28;
  bool bVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  int local_134;
  int iVar27;
  undefined1 uVar29;
  undefined1 uVar30;
  
  fVar17 = DAT_1804fb6e8;
  fVar4 = *param_8;
  fVar5 = param_8[1];
  fVar6 = param_8[2];
  fVar7 = *param_7;
  fVar8 = param_7[1];
  fVar9 = param_7[2];
  uVar1 = param_6 - 1;
  iVar10 = *(int *)(param_1 + 4);
  iVar11 = *(int *)(param_1 + 8);
  iVar12 = *(int *)(param_1 + 0xc);
  lVar2 = param_1 + 0x10;
  uVar18 = param_3 + 1;
  local_134 = param_5 - param_6;
  uVar25 = 0;
  do {
    local_134 = local_134 + 1;
    iVar19 = (uVar25 - uVar1) + param_5;
    if (0 < iVar19) {
      fVar33 = (float)(int)uVar25 / (float)(int)param_6;
      fVar14 = fVar33 * (fVar4 - fVar7) + fVar7;
      fVar15 = fVar33 * (fVar5 - fVar8) + fVar8;
      fVar33 = fVar33 * (fVar6 - fVar9) + fVar9;
      bVar32 = uVar25 != 0;
      fVar36 = fVar9;
      fVar35 = fVar8;
      fVar34 = fVar7;
      if (bVar32) {
        fVar36 = fVar33;
        fVar35 = fVar15;
        fVar34 = fVar14;
      }
      uVar20 = param_4 + uVar25;
      iVar24 = iVar11 * uVar20;
      iVar22 = 0;
      iVar23 = 0;
      do {
        iVar27 = iVar23;
        if (param_9 == 0) {
          iVar27 = iVar22;
        }
        uVar26 = iVar27 + param_2;
        bVar31 = iVar22 != 0;
        iVar22 = iVar22 + -1;
        uVar28 = (undefined1)(int)(fVar34 * fVar17);
        uVar29 = (undefined1)(int)(fVar35 * fVar17);
        uVar30 = (undefined1)(int)(fVar36 * fVar17);
        if ((((!bVar32 || uVar1 <= uVar25) || iVar19 + -2 <= iVar23) &&
            (uVar25 != param_6 - 2 || bVar31)) &&
           ((-1 < (int)(uVar26 | uVar20 | param_3) && (int)uVar20 < iVar12) &&
            ((int)uVar26 < iVar10 && (int)param_3 < iVar11))) {
          uVar21 = (param_3 + iVar24) * iVar10 + uVar26;
          lVar16 = (ulonglong)uVar21 * 3;
          *(undefined1 *)(lVar2 + lVar16) = uVar28;
          *(undefined1 *)(param_1 + 0x11 + lVar16) = uVar29;
          *(undefined1 *)(param_1 + 0x12 + lVar16) = uVar30;
          if (0x1ffff < uVar21) goto LAB_1803ec14d;
          bVar13 = (byte)uVar21 & 0x3f;
          puVar3 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar21 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar13 | 0xfffffffffffffffeU >> 0x40 - bVar13);
        }
        if ((uVar25 == uVar1) &&
           ((-1 < (int)(uVar26 | uVar20 | uVar18) && (int)uVar20 < iVar12) &&
            ((int)uVar26 < iVar10 && (int)uVar18 < iVar11))) {
          uVar21 = (uVar18 + iVar24) * iVar10 + uVar26;
          lVar16 = (ulonglong)uVar21 * 3;
          *(undefined1 *)(lVar2 + lVar16) = uVar28;
          *(undefined1 *)(param_1 + 0x11 + lVar16) = uVar29;
          *(undefined1 *)(param_1 + 0x12 + lVar16) = uVar30;
          if (0x1ffff < uVar21) goto LAB_1803ec14d;
          bVar13 = (byte)uVar21 & 0x3f;
          puVar3 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar21 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar13 | 0xfffffffffffffffeU >> 0x40 - bVar13);
        }
        if ((((int)uVar26 < iVar10 && (int)param_3 <= iVar11) &&
            (-1 < (int)(uVar26 | uVar20 | param_3 - 1) &&
            (iVar23 < iVar19 + -1 && (bVar32 && uVar1 > uVar25)))) && (int)uVar20 < iVar12) {
          uVar26 = uVar26 + (iVar24 + (param_3 - 1)) * iVar10;
          lVar16 = (ulonglong)uVar26 * 3;
          *(char *)(lVar2 + lVar16) = (char)(int)(fVar14 * fVar17);
          *(char *)(param_1 + 0x11 + lVar16) = (char)(int)(fVar15 * fVar17);
          *(char *)(param_1 + 0x12 + lVar16) = (char)(int)(fVar33 * fVar17);
          if (0x1ffff < uVar26) {
LAB_1803ec14d:
            FUN_18013ae60();
            return;
          }
          bVar13 = (byte)uVar26 & 0x3f;
          puVar3 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar26 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar13 | 0xfffffffffffffffeU >> 0x40 - bVar13);
        }
        iVar23 = iVar23 + 1;
      } while (local_134 + iVar22 != 0);
    }
    uVar25 = uVar25 + 1;
    if (uVar25 == param_6) {
      return;
    }
  } while( true );
}
