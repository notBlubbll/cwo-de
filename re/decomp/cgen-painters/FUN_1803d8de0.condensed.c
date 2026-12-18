// FUN_1803d8de0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_1803d8de0(longlong param_1,int param_2,int param_3,int param_4,int param_5,uint *param_6)

{
  longlong lVar1;
  ulonglong *puVar2;
  byte bVar3;
  longlong lVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  fVar5 = DAT_1804fb6e8;
  lVar1 = param_1 + 0x10;
  iVar10 = 0;
  do {
    iVar6 = param_4 + iVar10;
    bVar12 = iVar10 == 0;
    iVar10 = iVar10 + -1;
    bVar13 = iVar6 == 1;
    if (bVar13 || bVar12) {
      uVar7 = *param_6;
      uVar9 = uVar7 + 1;
      *param_6 = uVar9;
      uVar11 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
      uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
      uVar11 = (uVar11 >> 0xf ^ uVar11) * -0x55555555;
      if (0x2aaaaaaa < (uVar11 >> 1 | (uint)((uVar11 & 1) != 0) << 0x1f)) {
        uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
        uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
        *param_6 = uVar7 + 2;
        if (((param_2 < *(int *)(param_1 + 4)) && (0xd < *(int *)(param_1 + 8))) &&
           (param_3 < *(int *)(param_1 + 0xc))) {
          uVar7 = (*(int *)(param_1 + 8) * param_3 + 0xd) * *(int *)(param_1 + 4) + param_2;
          lVar4 = (ulonglong)uVar7 * 3;
          uVar8 = (undefined1)(int)((float)((uVar9 >> 0xf ^ uVar9) % 0x32 + 200) * fVar5);
          *(undefined1 *)(lVar1 + lVar4) = uVar8;
          *(undefined1 *)(param_1 + 0x11 + lVar4) = uVar8;
          *(undefined1 *)(param_1 + 0x12 + lVar4) = uVar8;
          if (0x1ffff < uVar7) goto LAB_1803d9183;
          bVar3 = (byte)uVar7 & 0x3f;
          puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
          *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      }
    }
    if (!(bool)(~(bVar13 || bVar12) & param_5 != 2)) {
      uVar7 = *param_6;
      uVar9 = uVar7 + 1;
      *param_6 = uVar9;
      uVar11 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
      uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
      uVar11 = (uVar11 >> 0xf ^ uVar11) * -0x55555555;
      if (0x2aaaaaaa < (uVar11 >> 1 | (uint)((uVar11 & 1) != 0) << 0x1f)) {
        uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
        uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
        *param_6 = uVar7 + 2;
        if (((param_2 < *(int *)(param_1 + 4)) && (0xe < *(int *)(param_1 + 8))) &&
           (param_3 < *(int *)(param_1 + 0xc))) {
          uVar7 = (*(int *)(param_1 + 8) * param_3 + 0xe) * *(int *)(param_1 + 4) + param_2;
          lVar4 = (ulonglong)uVar7 * 3;
          uVar8 = (undefined1)(int)((float)((uVar9 >> 0xf ^ uVar9) % 0x32 + 200) * fVar5);
          *(undefined1 *)(lVar1 + lVar4) = uVar8;
          *(undefined1 *)(param_1 + 0x11 + lVar4) = uVar8;
          *(undefined1 *)(param_1 + 0x12 + lVar4) = uVar8;
          if (0x1ffff < uVar7) goto LAB_1803d9183;
          bVar3 = (byte)uVar7 & 0x3f;
          puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
          *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      }
    }
    if ((param_5 != 2) && ((bVar13 || bVar12) || param_5 == 3)) {
      uVar7 = *param_6;
      uVar9 = uVar7 + 1;
      *param_6 = uVar9;
      uVar11 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
      uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
      uVar11 = (uVar11 >> 0xf ^ uVar11) * -0x55555555;
      if (0x2aaaaaaa < (uVar11 >> 1 | (uint)((uVar11 & 1) != 0) << 0x1f)) {
        uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
        uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
        *param_6 = uVar7 + 2;
        if (((param_2 < *(int *)(param_1 + 4)) && (0xf < *(int *)(param_1 + 8))) &&
           (param_3 < *(int *)(param_1 + 0xc))) {
          uVar7 = (*(int *)(param_1 + 8) * param_3 + 0xf) * *(int *)(param_1 + 4) + param_2;
          lVar4 = (ulonglong)uVar7 * 3;
          uVar8 = (undefined1)(int)((float)((uVar9 >> 0xf ^ uVar9) % 0x32 + 200) * fVar5);
          *(undefined1 *)(lVar1 + lVar4) = uVar8;
          *(undefined1 *)(param_1 + 0x11 + lVar4) = uVar8;
          *(undefined1 *)(param_1 + 0x12 + lVar4) = uVar8;
          if (0x1ffff < uVar7) {
LAB_1803d9183:
            FUN_18013ae60();
            return;
          }
          bVar3 = (byte)uVar7 & 0x3f;
          puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
          *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      }
    }
    param_2 = param_2 + 1;
    if (param_4 + iVar10 == 0) {
      return;
    }
  } while( true );
}
