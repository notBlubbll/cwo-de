/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat2.txt
INFO  DecompCreate.java> === FUN_180246ea0 @ 180246ea0  (size 1024) === (GhidraScript)  
void FUN_180246ea0(int param_1,int param_2,longlong param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  
  uVar16 = param_4 * 0x165667b1;
  uVar10 = param_4 * 0x27d4eb2f + param_1 * 0x165667b1 + 0x1c6a9551;
  uVar17 = param_2 * 0x27d4eb2f + uVar16 + 0x2f132d7f;
  iVar11 = 0x80;
  do {
    uVar4 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
    uVar4 = uVar4 >> 0x10 ^ uVar4;
    uVar18 = uVar4 >> 1;
    uVar4 = uVar18 / 0x1f + uVar18 / 0x1f + (uVar18 / 0x1f) * -0x40 + uVar4;
    uVar18 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
    uVar18 = uVar18 >> 0x10 ^ uVar18;
    uVar7 = uVar18 >> 1;
    iVar8 = uVar7 / 0x1f + uVar7 / 0x1f + (uVar7 / 0x1f) * -0x40 + uVar18;
    iVar13 = iVar8 + param_2 * 0x40 + 1;
    cVar3 = FUN_18024a530(param_3,uVar4 + param_1 * 0x40 + 1,iVar13);
    if (cVar3 != '\0') {
      uVar10 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
      uVar10 = iVar8 * 8 + 8U & 0x38 | uVar4 + 1 & 7 | (uVar10 >> 0x10 ^ uVar10) & 0xc0;
      uVar17 = iVar13 * 0x40;
      uVar18 = uVar17 & 0xfc0;
      uVar6 = (ulonglong)(uVar18 + uVar4 + 1);
      uVar2 = *(undefined2 *)(param_3 + 6 + uVar6 * 0x18);
      uVar1 = *(undefined1 *)(param_3 + 0x12 + uVar6 * 0x18);
      uVar16 = uVar17 + 0xfc0 & 0xfc0;
      uVar15 = (ulonglong)(uVar16 + uVar4 + 1);
      uVar9 = (ulonglong)(uVar16 + uVar4 + 2);
      uVar12 = (ulonglong)(uVar16 | uVar4);
      *(undefined4 *)(param_3 + 8 + uVar12 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar12 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar12 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar12 * 0x18) = 0;
      *(undefined2 *)(param_3 + 6 + uVar12 * 0x18) = uVar2;
      *(undefined1 *)(param_3 + 0x12 + uVar12 * 0x18) = uVar1;
      *(undefined1 *)(param_3 + 0x1b + uVar12 * 0x18) = 0x11;
      cVar5 = (char)uVar10;
      *(char *)(param_3 + 0x1c + uVar12 * 0x18) = cVar5;
      uVar12 = (ulonglong)(uVar18 + uVar4 + 2);
      uVar14 = (ulonglong)(uVar18 | uVar4);
      *(undefined4 *)(param_3 + 8 + uVar14 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar14 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar14 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar14 * 0x18) = 0;
      *(undefined2 *)(param_3 + 6 + uVar14 * 0x18) = uVar2;
      *(undefined1 *)(param_3 + 0x12 + uVar14 * 0x18) = uVar1;
      *(undefined1 *)(param_3 + 0x1b + uVar14 * 0x18) = 0x11;
      *(char *)(param_3 + 0x1c + uVar14 * 0x18) = cVar5;
      uVar16 = uVar17 + 0x40 & 0xfc0;
      uVar14 = (ulonglong)(uVar4 | uVar16);
      *(undefined4 *)(param_3 + 8 + uVar14 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar14 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar14 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar14 * 0x18) = 0;
      *(undefined2 *)(param_3 + 6 + uVar14 * 0x18) = uVar2;
      *(undefined1 *)(param_3 + 0x12 + uVar14 * 0x18) = uVar1;
      *(undefined1 *)(param_3 + 0x1b + uVar14 * 0x18) = 0x11;
      *(char *)(param_3 + 0x1c + uVar14 * 0x18) = cVar5;
      *(undefined4 *)(param_3 + 8 + uVar15 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar15 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar15 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar15 * 0x18) = 0;
      *(undefined2 *)(param_3 + 6 + uVar15 * 0x18) = uVar2;
      *(undefined1 *)(param_3 + 0x12 + uVar15 * 0x18) = uVar1;
      *(undefined1 *)(param_3 + 0x1b + uVar15 * 0x18) = 0x11;
      *(char *)(param_3 + 0x1c + uVar15 * 0x18) = cVar5;
      *(undefined4 *)(param_3 + 0xe + uVar6 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar6 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar6 * 0x18) = 0;
      *(undefined2 *)(param_3 + 6 + uVar6 * 0x18) = uVar2;
      *(undefined1 *)(param_3 + 0x12 + uVar6 * 0x18) = uVar1;
      *(undefined1 *)(param_3 + 0x1b + uVar6 * 0x18) = 0x11;
      *(char *)(param_3 + 0x1c + uVar6 * 0x18) = cVar5;
      uVar14 = (ulonglong)(uVar16 + 1 + uVar4);
      *(undefined4 *)(param_3 + 8 + uVar14 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar14 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar14 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar14 * 0x18) = 0;
      *(undefined2 *)(param_3 + 6 + uVar14 * 0x18) = uVar2;
      *(undefined1 *)(param_3 + 0x12 + uVar14 * 0x18) = uVar1;
      *(undefined1 *)(param_3 + 0x1b + uVar14 * 0x18) = 0x11;
      *(char *)(param_3 + 0x1c + uVar14 * 0x18) = cVar5;
      *(undefined4 *)(param_3 + 8 + uVar9 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
      *(undefined2 *)(param_3 + 6 + uVar9 * 0x18) = uVar2;
      *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = uVar1;
      *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x11;
      *(char *)(param_3 + 0x1c + uVar9 * 0x18) = cVar5;
      *(undefined4 *)(param_3 + 8 + uVar12 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar12 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar12 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar12 * 0x18) = 0;
      *(undefined2 *)(param_3 + 6 + uVar12 * 0x18) = uVar2;
      *(undefined1 *)(param_3 + 0x12 + uVar12 * 0x18) = uVar1;
      *(undefined1 *)(param_3 + 0x1b + uVar12 * 0x18) = 0x11;
      *(char *)(param_3 + 0x1c + uVar12 * 0x18) = cVar5;
      uVar9 = (ulonglong)(uVar16 + 2 + uVar4);
      *(undefined4 *)(param_3 + 8 + uVar9 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
      *(undefined2 *)(param_3 + 6 + uVar9 * 0x18) = uVar2;
      *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = uVar1;
      *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x11;
      *(char *)(param_3 + 0x1c + uVar9 * 0x18) = cVar5;
      *(undefined2 *)(param_3 + 0x14 + uVar6 * 0x18) = 0x1500;
      *(undefined2 *)(param_3 + 0xe + uVar6 * 0x18) = 0x800;
      *(ushort *)(param_3 + 8 + uVar6 * 0x18) =
           (ushort)*(byte *)(param_3 + 0x12 + uVar6 * 0x18) + *(short *)(param_3 + 6 + uVar6 * 0x18)
      ;
      *(undefined2 *)(param_3 + 10 + uVar6 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x16 + uVar6 * 0x18) = 1;
      cVar3 = cVar5 + '\x02';
      if (uVar10 < 0xfe) {
        cVar3 = cVar5;
      }
      *(char *)(param_3 + 0x11 + uVar6 * 0x18) = cVar3 + '\x01';
      return;
    }
    uVar16 = uVar16 + 0x27d4eb2f;
    uVar10 = uVar10 + 0x5bb71067;
    uVar17 = uVar17 + 0x25e9e5cb;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  return;
}

