// FUN_1803cce30 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_1803cce30(longlong param_1,int param_2,float *param_3,int param_4)

{
  ulonglong *puVar1;
  int iVar2;
  code *pcVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  int iVar6;
  longlong lVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  float fVar18;
  float fVar19;
  
  fVar8 = DAT_1804fb6e8;
  iVar9 = param_2 + -1;
  iVar6 = param_2 + 1;
  if (param_4 != 0) {
    iVar6 = iVar9;
    iVar9 = param_2 + 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  auVar15 = ZEXT816(0) << 0x40;
  fVar19 = 0.0;
  if (((iVar6 < iVar2) && (0xd < *(int *)(param_1 + 8))) && (3 < *(int *)(param_1 + 0xc))) {
    lVar7 = (ulonglong)(uint)((*(int *)(param_1 + 8) * 3 + 0xd) * iVar2 + iVar6) * 3;
    auVar15 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar7)));
    auVar15 = vcvtdq2ps_avx(auVar15);
    fVar14 = auVar15._0_4_ * DAT_1804fe5a0;
    fVar16 = auVar15._4_4_ * DAT_1804fe5a0;
    fVar17 = auVar15._8_4_ * DAT_1804fe5a0;
    fVar18 = auVar15._12_4_ * DAT_1804fe5a0;
    fVar19 = (float)*(byte *)(param_1 + 0x12 + lVar7) * DAT_1804fe5a0;
    auVar15._0_4_ = fVar14 + fVar14;
    auVar15._4_4_ = fVar16 + fVar16;
    auVar15._8_4_ = fVar17 + fVar17;
    auVar15._12_4_ = fVar18 + fVar18;
    fVar19 = fVar19 + fVar19;
  }
  fVar14 = *param_3;
  fVar16 = param_3[1];
  fVar17 = param_3[2];
  if (((iVar6 < iVar2) && (0xd < *(int *)(param_1 + 8))) && (3 < *(int *)(param_1 + 0xc))) {
    auVar5 = vmovshdup_avx(auVar15);
    fVar16 = (fVar16 * DAT_1804fe530 + auVar5._0_4_) * DAT_1804fb6e8;
    fVar19 = (fVar17 * DAT_1804fe530 + fVar19) * DAT_1804fb6e8;
    uVar10 = (*(int *)(param_1 + 8) * 3 + 0xd) * iVar2 + iVar6;
    lVar7 = (ulonglong)uVar10 * 3;
    *(char *)(param_1 + 0x10 + lVar7) =
         (char)(int)((fVar14 * DAT_1804fe530 + auVar15._0_4_) * DAT_1804fb6e8);
    *(char *)(param_1 + 0x11 + lVar7) = (char)(int)fVar16;
    *(char *)(param_1 + 0x12 + lVar7) = (char)(int)fVar19;
    if (0x1ffff < uVar10) goto LAB_1803cd071;
    bVar4 = (byte)uVar10 & 0x3f;
    puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    fVar14 = *param_3;
    fVar16 = param_3[1];
    fVar17 = param_3[2];
  }
  uVar13 = (undefined1)(int)(fVar14 * fVar8);
  uVar11 = (undefined1)(int)(fVar16 * fVar8);
  uVar12 = (undefined1)(int)(fVar17 * fVar8);
  if (((param_2 < iVar2) && (0xd < *(int *)(param_1 + 8))) && (3 < *(int *)(param_1 + 0xc))) {
    uVar10 = (*(int *)(param_1 + 8) * 3 + 0xd) * iVar2 + param_2;
    lVar7 = (ulonglong)uVar10 * 3;
    *(undefined1 *)(param_1 + 0x10 + lVar7) = uVar13;
    *(undefined1 *)(param_1 + 0x11 + lVar7) = uVar11;
    *(undefined1 *)(param_1 + 0x12 + lVar7) = uVar12;
    if (0x1ffff < uVar10) goto LAB_1803cd071;
    bVar4 = (byte)uVar10 & 0x3f;
    puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    uVar13 = (undefined1)(int)(fVar8 * *param_3);
    uVar11 = (undefined1)(int)(fVar8 * param_3[1]);
    uVar12 = (undefined1)(int)(fVar8 * param_3[2]);
  }
  if (((iVar9 < iVar2) && (0xd < *(int *)(param_1 + 8))) && (3 < *(int *)(param_1 + 0xc))) {
    uVar10 = (*(int *)(param_1 + 8) * 3 + 0xd) * iVar2 + iVar9;
    lVar7 = (ulonglong)uVar10 * 3;
    *(undefined1 *)(param_1 + 0x10 + lVar7) = uVar13;
    *(undefined1 *)(param_1 + 0x11 + lVar7) = uVar11;
    *(undefined1 *)(param_1 + 0x12 + lVar7) = uVar12;
    if (0x1ffff < uVar10) {
LAB_1803cd071:
      FUN_18013ae60();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    bVar4 = (byte)uVar10 & 0x3f;
    puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
  }
  return;
}
