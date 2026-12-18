// FUN_1803cd6e0 @ 1803cd6e0 size 1442
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_1803cd6e0(longlong param_1,int param_2,int param_3,uint param_4,float *param_5,
                  float *param_6,int param_7)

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
  float fVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int local_12c;
  
  fVar18 = DAT_1804fb6e8;
  fVar3 = *param_6;
  fVar4 = param_6[1];
  fVar5 = param_6[2];
  fVar6 = *param_5;
  fVar7 = param_5[1];
  fVar8 = param_5[2];
  iVar9 = *(int *)(param_1 + 4);
  iVar10 = *(int *)(param_1 + 8);
  iVar11 = *(int *)(param_1 + 0xc);
  lVar1 = param_1 + 0x10;
  local_12c = param_3 - param_4;
  iVar23 = param_4 - param_3;
  uVar24 = 0;
  do {
    local_12c = local_12c + 1;
    iVar22 = (uVar24 - (param_4 - 1)) + param_3;
    if (iVar22 != 0) {
      iVar26 = uVar24 + 4;
      fVar29 = (float)(int)uVar24 / (float)(int)param_4;
      fVar30 = fVar29 * (fVar3 - fVar6) + fVar6;
      fVar14 = fVar29 * (fVar4 - fVar7) + fVar7;
      fVar29 = fVar29 * (fVar5 - fVar8) + fVar8;
      iVar19 = (iVar10 * iVar26 + 9) * iVar9;
      if (uVar24 < param_4 - 1 && uVar24 != 0) {
        fVar31 = fVar30;
        fVar16 = fVar14;
        fVar17 = fVar29;
        if (uVar24 == 0) {
          fVar31 = fVar6;
          fVar16 = fVar7;
          fVar17 = fVar8;
        }
        iVar27 = 0;
        iVar21 = 0;
        do {
          iVar25 = iVar21;
          if (param_7 == 0) {
            iVar25 = iVar27;
          }
          iVar25 = iVar25 + param_2;
          bVar28 = iVar27 != 0;
          iVar27 = iVar27 + -1;
          if (((bVar28 || uVar24 != param_4 - 2) && iVar22 + -2 <= iVar21) &&
             ((iVar25 < iVar9 && -1 < iVar25) && (iVar26 < iVar11 && 9 < iVar10))) {
            uVar20 = iVar19 + iVar25;
            lVar15 = (ulonglong)uVar20 * 3;
            *(char *)(lVar1 + lVar15) = (char)(int)(fVar31 * fVar18);
            *(char *)(param_1 + 0x11 + lVar15) = (char)(int)(fVar16 * fVar18);
            *(char *)(param_1 + 0x12 + lVar15) = (char)(int)(fVar17 * fVar18);
            if (0x1ffff < uVar20) goto LAB_1803cdc9e;
            bVar13 = (byte)uVar20 & 0x3f;
            puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar20 >> 6) * 8);
            *puVar2 = *puVar2 & (-2L << bVar13 | 0xfffffffffffffffeU >> 0x40 - bVar13);
          }
          if (((-1 < iVar25 && 8 < iVar10) && (iVar25 < iVar9 && iVar21 < iVar22 + -1)) &&
              iVar26 < iVar11) {
            uVar20 = iVar25 + (iVar10 * iVar26 + 8) * iVar9;
            lVar15 = (ulonglong)uVar20 * 3;
            *(char *)(lVar1 + lVar15) = (char)(int)(fVar30 * fVar18);
            *(char *)(param_1 + 0x11 + lVar15) = (char)(int)(fVar14 * fVar18);
            *(char *)(param_1 + 0x12 + lVar15) = (char)(int)(fVar29 * fVar18);
            if (0x1ffff < uVar20) goto LAB_1803cdc9e;
            bVar13 = (byte)uVar20 & 0x3f;
            puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar20 >> 6) * 8);
            *puVar2 = *puVar2 & (-2L << bVar13 | 0xfffffffffffffffeU >> 0x40 - bVar13);
          }
          iVar21 = iVar21 + 1;
        } while (iVar23 + -1 != iVar27);
      }
      else if (iVar26 < iVar11 && 9 < iVar10) {
        if (param_2 < iVar9 && uVar24 != param_4 - 2) {
          fVar31 = fVar30;
          fVar16 = fVar29;
          fVar17 = fVar14;
          if (uVar24 == 0) {
            fVar31 = fVar6;
            fVar16 = fVar8;
            fVar17 = fVar7;
          }
          uVar20 = param_2 + iVar19;
          lVar15 = (ulonglong)uVar20 * 3;
          *(char *)(lVar1 + lVar15) = (char)(int)(fVar31 * fVar18);
          *(char *)(param_1 + 0x11 + lVar15) = (char)(int)(fVar17 * fVar18);
          *(char *)(param_1 + 0x12 + lVar15) = (char)(int)(fVar16 * fVar18);
          if (0x1ffff < uVar20) {
LAB_1803cdc9e:
            FUN_18013ae60();
            pcVar12 = (code *)swi(3);
            (*pcVar12)();
            return;
          }
          bVar13 = (byte)uVar20 & 0x3f;
          puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar20 >> 6) * 8);
          *puVar2 = *puVar2 & (-2L << bVar13 | 0xfffffffffffffffeU >> 0x40 - bVar13);
        }
        if (local_12c != 1) {
          if (uVar24 == 0) {
            fVar30 = fVar6;
            fVar14 = fVar7;
            fVar29 = fVar8;
          }
          iVar26 = 1;
          iVar22 = -1;
          do {
            iVar21 = iVar26;
            if (param_7 == 0) {
              iVar21 = iVar22;
            }
            iVar21 = iVar21 + param_2;
            if (iVar21 < iVar9 && -1 < iVar21) {
              uVar20 = iVar21 + iVar19;
              lVar15 = (ulonglong)uVar20 * 3;
              *(char *)(lVar1 + lVar15) = (char)(int)(fVar30 * fVar18);
              *(char *)(param_1 + 0x11 + lVar15) = (char)(int)(fVar14 * fVar18);
              *(char *)(param_1 + 0x12 + lVar15) = (char)(int)(fVar29 * fVar18);
              if (0x1ffff < uVar20) goto LAB_1803cdc9e;
              bVar13 = (byte)uVar20 & 0x3f;
              puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar20 >> 6) * 8);
              *puVar2 = *puVar2 & (-2L << bVar13 | 0xfffffffffffffffeU >> 0x40 - bVar13);
            }
            iVar21 = iVar23 + iVar26;
            iVar26 = iVar26 + 1;
            iVar22 = iVar22 + -1;
          } while (iVar21 != 0);
        }
      }
    }
    uVar24 = uVar24 + 1;
    iVar23 = iVar23 + -1;
    if (uVar24 == param_4) {
      return;
    }
  } while( true );
}


