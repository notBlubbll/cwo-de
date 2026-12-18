=== FUN_180363600 @ 180363600  (size 1109) === (GhidraScript)  

undefined8 FUN_180363600(int param_1,int param_2,longlong param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  
  if (*(char *)(param_3 + 4) != '\r') {
    iVar12 = param_1 * 0x165667b1;
    iVar5 = param_2 * 0x27d4eb2f;
    uVar10 = iVar12 + iVar5 + 0x5e9ee855;
    uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
    if ((uVar10 >> 0x10 ^ uVar10) % 100 < 0x23) {
      uVar10 = iVar12 + iVar5 + 0xa0c658f6;
      uVar10 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
      uVar10 = uVar10 >> 0x10 ^ uVar10;
      uVar15 = uVar10 * 0x165667b1;
      uVar16 = uVar10 * 0x27d4eb2f + iVar12 + 0x82961683;
      uVar10 = iVar5 + 0x2067c77 + uVar15;
      iVar5 = 0xc0;
      do {
        uVar6 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
        uVar6 = uVar6 >> 0x10 ^ uVar6;
        uVar19 = uVar6 >> 1;
        uVar6 = uVar19 / 0x1f + uVar19 / 0x1f + (uVar19 / 0x1f) * -0x40 + uVar6;
        uVar19 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
        uVar19 = uVar19 >> 0x10 ^ uVar19;
        uVar17 = uVar19 >> 1;
        iVar18 = uVar17 / 0x1f + uVar17 / 0x1f + (uVar17 / 0x1f) * -0x40 + uVar19;
        iVar12 = uVar6 + param_1 * 0x40 + 1;
        iVar9 = iVar18 + param_2 * 0x40 + 1;
        cVar3 = FUN_18036f1e0(param_3,iVar12);
        if ((cVar3 != '\0') && (cVar3 = FUN_180372bf0(param_3,iVar12,iVar9), cVar3 != '\0')) {
          uVar10 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
          uVar10 = iVar18 * 8 + 8U & 0x38 | uVar6 + 1 & 7 | (uVar10 >> 0x10 ^ uVar10) & 0xc0;
          cVar4 = (char)uVar10;
          uVar15 = iVar9 * 0x40;
          uVar16 = uVar15 & 0xfc0;
          uVar7 = (ulonglong)(uVar16 + uVar6 + 1);
          uVar2 = *(undefined2 *)(param_3 + 6 + uVar7 * 0x18);
          uVar1 = *(undefined1 *)(param_3 + 0x12 + uVar7 * 0x18);
          uVar19 = uVar15 + 0xfc0 & 0xfc0;
          uVar13 = (ulonglong)(uVar19 + uVar6 + 1);
          uVar8 = (ulonglong)(uVar19 + uVar6 + 2);
          uVar11 = (ulonglong)(uVar19 | uVar6);
          *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar11 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar11 * 0x18) = 0;
          *(undefined2 *)(param_3 + 6 + uVar11 * 0x18) = uVar2;
          *(undefined1 *)(param_3 + 0x12 + uVar11 * 0x18) = uVar1;
          *(undefined2 *)(param_3 + 0x1b + uVar11 * 0x18) = 0;
          uVar14 = (ulonglong)(uVar16 + uVar6 + 2);
          uVar11 = (ulonglong)(uVar16 | uVar6);
          *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar11 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar11 * 0x18) = 0;
          *(undefined2 *)(param_3 + 6 + uVar11 * 0x18) = uVar2;
          *(undefined1 *)(param_3 + 0x12 + uVar11 * 0x18) = uVar1;
          *(undefined2 *)(param_3 + 0x1b + uVar11 * 0x18) = 0;
          uVar15 = uVar15 + 0x40 & 0xfc0;
          uVar11 = (ulonglong)(uVar6 | uVar15);
          *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar11 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar11 * 0x18) = 0;
          *(undefined2 *)(param_3 + 6 + uVar11 * 0x18) = uVar2;
          *(undefined1 *)(param_3 + 0x12 + uVar11 * 0x18) = uVar1;
          *(undefined2 *)(param_3 + 0x1b + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined2 *)(param_3 + 6 + uVar13 * 0x18) = uVar2;
          *(undefined1 *)(param_3 + 0x12 + uVar13 * 0x18) = uVar1;
          *(undefined2 *)(param_3 + 0x1b + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 8 + uVar7 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar7 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar7 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar7 * 0x18) = 0;
          *(undefined2 *)(param_3 + 6 + uVar7 * 0x18) = uVar2;
          *(undefined1 *)(param_3 + 0x12 + uVar7 * 0x18) = uVar1;
          *(undefined2 *)(param_3 + 0x1b + uVar7 * 0x18) = 0;
          uVar11 = (ulonglong)(uVar15 + 1 + uVar6);
          *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar11 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar11 * 0x18) = 0;
          *(undefined2 *)(param_3 + 6 + uVar11 * 0x18) = uVar2;
          *(undefined1 *)(param_3 + 0x12 + uVar11 * 0x18) = uVar1;
          *(undefined2 *)(param_3 + 0x1b + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 8 + uVar8 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar8 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar8 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar8 * 0x18) = 0;
          *(undefined2 *)(param_3 + 6 + uVar8 * 0x18) = uVar2;
          *(undefined1 *)(param_3 + 0x12 + uVar8 * 0x18) = uVar1;
          *(undefined2 *)(param_3 + 0x1b + uVar8 * 0x18) = 0;
          *(undefined4 *)(param_3 + 8 + uVar14 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar14 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar14 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar14 * 0x18) = 0;
          *(undefined2 *)(param_3 + 6 + uVar14 * 0x18) = uVar2;
          *(undefined1 *)(param_3 + 0x12 + uVar14 * 0x18) = uVar1;
          *(undefined2 *)(param_3 + 0x1b + uVar14 * 0x18) = 0;
          uVar8 = (ulonglong)(uVar15 + 2 + uVar6);
          *(undefined4 *)(param_3 + 8 + uVar8 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar8 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar8 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar8 * 0x18) = 0;
          *(undefined2 *)(param_3 + 6 + uVar8 * 0x18) = uVar2;
          *(undefined1 *)(param_3 + 0x12 + uVar8 * 0x18) = uVar1;
          *(undefined2 *)(param_3 + 0x1b + uVar8 * 0x18) = 0;
          cVar3 = cVar4 + '\x02';
          if (uVar10 < 0xfe) {
            cVar3 = cVar4;
          }
          *(undefined1 *)(param_3 + 0x14 + uVar7 * 0x18) = 0xc;
          *(char *)(param_3 + 0x11 + uVar7 * 0x18) = cVar3 + '\x01';
          return 1;
        }
        uVar15 = uVar15 + 0x27d4eb2f;
        uVar16 = uVar16 + 0xd2c87ab1;
        uVar10 = uVar10 + 0x7bbce2c1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return 0;
}

 (GhidraScript)  

INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
