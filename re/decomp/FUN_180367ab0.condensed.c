=== FUN_180367ab0 @ 180367ab0  (size 1113) === (GhidraScript)  

void FUN_180367ab0(int param_1,int param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  
  iVar11 = param_4 * -0x165667b1;
  uVar14 = param_4 * 0x27d4eb2f + param_1 * 0x165667b1 + 0x2bc357c1;
  uVar8 = param_2 * 0x27d4eb2f + param_4 * 0x165667b1 + 0xbeb0ec41;
  iVar6 = 0x80;
  while( true ) {
    uVar4 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
    uVar4 = uVar4 >> 0x10 ^ uVar4;
    uVar15 = uVar4 >> 1;
    iVar12 = uVar15 / 0x1f + uVar15 / 0x1f + (uVar15 / 0x1f) * -0x40 + uVar4;
    uVar5 = (uVar14 >> 0xd ^ uVar14) * 0x4bf19f61;
    uVar5 = uVar5 >> 0x10 ^ uVar5;
    uVar16 = uVar5 >> 1;
    iVar17 = uVar16 / 0x1f + uVar16 / 0x1f + (uVar16 / 0x1f) * -0x40 + uVar5;
    cVar3 = FUN_18036f1e0(param_3,iVar12 + param_1 * 0x40 + 1,iVar17 + param_2 * 0x40 + 1);
    if (cVar3 != '\0') break;
    iVar11 = iVar11 + -0x27d4eb2f;
    uVar14 = uVar14 + 0x50172da1;
    uVar8 = uVar8 + 0x3a7cfc95;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return;
    }
  }
  uVar8 = ((uint)-iVar11 >> 0xd ^ -iVar11) * 0x4bf19f61;
  uVar8 = (iVar12 + 1U & 7 | (uVar8 >> 0x10 ^ uVar8) & 0xc0) + (iVar17 + 1U & 7) * 8;
  lVar7 = param_3 + 6;
  uVar14 = (0xb700c98bU - iVar11 >> 0xd ^ 0xb700c98bU - iVar11) * 0x4bf19f61;
  cVar3 = (char)uVar8;
  cVar10 = cVar3 + '\x02';
  if (uVar8 < 0xfe) {
    cVar10 = cVar3;
  }
  cVar10 = cVar10 + '\x01';
  uVar8 = 0x14579dfc - iVar11;
  iVar6 = 0;
  do {
    uVar16 = iVar6 + uVar4 + uVar15 / 0x1f + uVar15 / 0x1f & 0x3f;
    uVar9 = (ulonglong)(iVar17 * 0x40 | uVar16);
    *(undefined4 *)(param_3 + 8 + uVar9 * 0x18) = 0;
    *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
    *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
    *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
    pbVar2 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
    *pbVar2 = *pbVar2 & 0xc0;
    *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 9;
    *(char *)(param_3 + 0x1c + uVar9 * 0x18) = cVar3;
    uVar5 = (uVar8 + 0x67ff07c4 >> 0xd ^ uVar8 + 0x67ff07c4) * 0x4bf19f61;
    if (((uVar5 >> 0x10 ^ uVar5) & 1) == 0) {
      lVar1 = lVar7 + uVar9 * 0x18;
      *(undefined1 *)(lVar1 + 0xe) = 7;
      uVar5 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
      uVar5 = uVar5 >> 0x10 ^ uVar5;
      *(char *)(lVar1 + 8) =
           ((char)uVar5 - ((char)(uVar5 / 0xb) + (char)(uVar5 / 0xb) * '\n')) + '\b';
      *(char *)(lVar1 + 0xb) = cVar10;
    }
    uVar9 = (ulonglong)((iVar17 + 1U & 0x3f) << 6 | uVar16);
    *(undefined4 *)(param_3 + 8 + uVar9 * 0x18) = 0;
    *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
    *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
    *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
    pbVar2 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
    *pbVar2 = *pbVar2 & 0xc0;
    lVar1 = lVar7 + uVar9 * 0x18;
    *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 9;
    *(char *)(param_3 + 0x1c + uVar9 * 0x18) = cVar3;
    if (iVar6 == 1) {
      *(undefined1 *)(lVar1 + 0xe) = 7;
      cVar13 = (char)((uVar14 >> 0x10 ^ uVar14) % 0xf) + '\x1e';
LAB_180367e5a:
      *(char *)(lVar1 + 8) = cVar13;
      *(char *)(lVar1 + 0xb) = cVar10;
    }
    else {
      uVar5 = (uVar8 + 0x8fd3f2f3 >> 0xd ^ uVar8 + 0x8fd3f2f3) * 0x4bf19f61;
      if (((uVar5 >> 0x10 ^ uVar5) & 1) == 0) {
        *(undefined1 *)(lVar1 + 0xe) = 7;
        uVar5 = (uVar8 + 0x27d4eb2f >> 0xd ^ uVar8 + 0x27d4eb2f) * 0x4bf19f61;
        uVar5 = uVar5 >> 0x10 ^ uVar5;
        cVar13 = ((char)uVar5 - ((char)(uVar5 / 0xb) + (char)(uVar5 / 0xb) * '\n')) + '\b';
        goto LAB_180367e5a;
      }
    }
    uVar9 = (ulonglong)(uVar16 | iVar17 * 0x40 + 0x80U & 0xfc0);
    *(undefined4 *)(param_3 + 8 + uVar9 * 0x18) = 0;
    *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0;
    *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
    *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0;
    pbVar2 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
    *pbVar2 = *pbVar2 & 0xc0;
    *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 9;
    *(char *)(param_3 + 0x1c + uVar9 * 0x18) = cVar3;
    uVar5 = (uVar8 + 0xb7a8de22 >> 0xd ^ uVar8 + 0xb7a8de22) * 0x4bf19f61;
    if (((uVar5 >> 0x10 ^ uVar5) & 1) == 0) {
      lVar1 = lVar7 + uVar9 * 0x18;
      *(undefined1 *)(lVar1 + 0xe) = 7;
      uVar5 = (uVar8 + 0x4fa9d65e >> 0xd ^ uVar8 + 0x4fa9d65e) * 0x4bf19f61;
      uVar5 = uVar5 >> 0x10 ^ uVar5;
      *(char *)(lVar1 + 8) =
           ((char)uVar5 - ((char)(uVar5 / 0xb) + (char)(uVar5 / 0xb) * '\n')) + '\b';
      *(char *)(lVar1 + 0xb) = cVar10;
    }
    iVar6 = iVar6 + 1;
    uVar8 = uVar8 + 0x165667b1;
    if (iVar6 == 3) {
      return;
    }
  } while( true );
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
