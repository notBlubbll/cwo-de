=== FUN_1803644d0 @ 1803644d0  (size 2024) === (GhidraScript)  

undefined8 FUN_1803644d0(int param_1,int param_2,longlong param_3,int param_4)

{
  short *psVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  
  if (*(char *)(param_3 + 4) != '\r') {
    uVar19 = param_4 * 0x165667b1 + 0x94fa6a2c;
    iVar12 = param_4 * -0x165667b1 + -0x479f81f7;
    uVar10 = param_4 * 0x27d4eb2f + param_1 * 0x165667b1 + 0x948240e1;
    uVar11 = param_2 * 0x27d4eb2f + param_4 * 0x165667b1 + 0x289563e9;
    iVar7 = 0x60;
    do {
      uVar5 = (uVar11 >> 0xd ^ uVar11) * 0x4bf19f61;
      uVar5 = uVar5 >> 0x10 ^ uVar5;
      uVar16 = uVar5 >> 1;
      uVar17 = uVar16 / 0x1f + uVar16 / 0x1f + (uVar16 / 0x1f) * -0x40 + uVar5;
      uVar6 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
      uVar6 = uVar6 >> 0x10 ^ uVar6;
      uVar14 = uVar6 >> 1;
      iVar15 = uVar14 / 0x1f + uVar14 / 0x1f + (uVar14 / 0x1f) * -0x40 + uVar6;
      cVar4 = FUN_18036f1e0(param_3,param_1 * 0x40 + 1 + uVar17);
      if (cVar4 != '\0') {
        uVar19 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
        uVar6 = (uVar19 >> 0x10 ^ uVar19) & 0xc0;
        uVar19 = uVar17 + 1 & 7;
        uVar14 = iVar15 * 8 + 8U & 0x38;
        bVar9 = (char)uVar19 + (char)uVar6 | (byte)uVar14;
        uVar10 = (iVar15 + param_2 * 0x40 + 1) * 0x40;
        uVar13 = uVar10 & 0xfc0;
        uVar8 = (ulonglong)(uVar13 + uVar17 + 1);
        uVar3 = *(undefined2 *)(param_3 + 6 + uVar8 * 0x18);
        uVar2 = *(undefined1 *)(param_3 + 0x12 + uVar8 * 0x18);
        uVar11 = uVar10 + 0xfc0 & 0xfc0;
        uVar18 = (ulonglong)(uVar11 | uVar17);
        *(undefined4 *)(param_3 + 8 + uVar18 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar18 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar18 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar18 * 0x18) = 0;
        *(undefined2 *)(param_3 + 6 + uVar18 * 0x18) = uVar3;
        *(undefined1 *)(param_3 + 0x12 + uVar18 * 0x18) = uVar2;
        *(undefined1 *)(param_3 + 0x1b + uVar18 * 0x18) = 6;
        *(byte *)(param_3 + 0x1c + uVar18 * 0x18) = bVar9;
        uVar18 = (ulonglong)(uVar13 | uVar17);
        *(undefined4 *)(param_3 + 8 + uVar18 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar18 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar18 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar18 * 0x18) = 0;
        *(undefined2 *)(param_3 + 6 + uVar18 * 0x18) = uVar3;
        *(undefined1 *)(param_3 + 0x12 + uVar18 * 0x18) = uVar2;
        *(undefined1 *)(param_3 + 0x1b + uVar18 * 0x18) = 6;
        *(byte *)(param_3 + 0x1c + uVar18 * 0x18) = bVar9;
        uVar10 = uVar10 + 0x40 & 0xfc0;
        uVar18 = (ulonglong)(uVar17 | uVar10);
        *(undefined4 *)(param_3 + 8 + uVar18 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar18 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar18 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar18 * 0x18) = 0;
        *(undefined2 *)(param_3 + 6 + uVar18 * 0x18) = uVar3;
        *(undefined1 *)(param_3 + 0x12 + uVar18 * 0x18) = uVar2;
        *(undefined1 *)(param_3 + 0x1b + uVar18 * 0x18) = 6;
        *(byte *)(param_3 + 0x1c + uVar18 * 0x18) = bVar9;
        uVar18 = (ulonglong)(uVar11 + 1 + uVar17);
        *(undefined4 *)(param_3 + 8 + uVar18 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar18 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar18 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar18 * 0x18) = 0;
        *(undefined2 *)(param_3 + 6 + uVar18 * 0x18) = uVar3;
        *(undefined1 *)(param_3 + 0x12 + uVar18 * 0x18) = uVar2;
        *(undefined1 *)(param_3 + 0x1b + uVar18 * 0x18) = 6;
        *(byte *)(param_3 + 0x1c + uVar18 * 0x18) = bVar9;
        *(undefined4 *)(param_3 + 8 + uVar8 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar8 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar8 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar8 * 0x18) = 0;
        *(undefined2 *)(param_3 + 6 + uVar8 * 0x18) = uVar3;
        *(undefined1 *)(param_3 + 0x12 + uVar8 * 0x18) = uVar2;
        *(undefined1 *)(param_3 + 0x1b + uVar8 * 0x18) = 6;
        *(byte *)(param_3 + 0x1c + uVar8 * 0x18) = bVar9;
        uVar8 = (ulonglong)(uVar10 + 1 + uVar17);
        *(undefined4 *)(param_3 + 8 + uVar8 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar8 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar8 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar8 * 0x18) = 0;
        *(undefined2 *)(param_3 + 6 + uVar8 * 0x18) = uVar3;
        *(undefined1 *)(param_3 + 0x12 + uVar8 * 0x18) = uVar2;
        *(undefined1 *)(param_3 + 0x1b + uVar8 * 0x18) = 6;
        *(byte *)(param_3 + 0x1c + uVar8 * 0x18) = bVar9;
        uVar8 = (ulonglong)(uVar11 + 2 + uVar17);
        *(undefined4 *)(param_3 + 8 + uVar8 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar8 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar8 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar8 * 0x18) = 0;
        *(undefined2 *)(param_3 + 6 + uVar8 * 0x18) = uVar3;
        *(undefined1 *)(param_3 + 0x12 + uVar8 * 0x18) = uVar2;
        *(undefined1 *)(param_3 + 0x1b + uVar8 * 0x18) = 6;
        *(byte *)(param_3 + 0x1c + uVar8 * 0x18) = bVar9;
        uVar8 = (ulonglong)(uVar13 + 2 + uVar17);
        *(undefined4 *)(param_3 + 8 + uVar8 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar8 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar8 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar8 * 0x18) = 0;
        *(undefined2 *)(param_3 + 6 + uVar8 * 0x18) = uVar3;
        *(undefined1 *)(param_3 + 0x12 + uVar8 * 0x18) = uVar2;
        *(undefined1 *)(param_3 + 0x1b + uVar8 * 0x18) = 6;
        *(byte *)(param_3 + 0x1c + uVar8 * 0x18) = bVar9;
        uVar8 = (ulonglong)(uVar10 + 2 + uVar17);
        *(undefined4 *)(param_3 + 8 + uVar8 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar8 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar8 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar8 * 0x18) = 0;
        *(undefined2 *)(param_3 + 6 + uVar8 * 0x18) = uVar3;
        *(undefined1 *)(param_3 + 0x12 + uVar8 * 0x18) = uVar2;
        *(undefined1 *)(param_3 + 0x1b + uVar8 * 0x18) = 6;
        *(byte *)(param_3 + 0x1c + uVar8 * 0x18) = bVar9;
        param_3 = param_3 + 6;
        uVar19 = ((uVar14 | uVar6) + uVar19) * 0x27d4eb2f - iVar12;
        uVar19 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
        uVar19 = uVar19 >> 0x10 ^ uVar19;
        uVar10 = (iVar15 + 1U & 0x3f) << 6;
        cVar4 = '\x01';
        iVar7 = 0;
        goto LAB_18036498f;
      }
      uVar19 = uVar19 + 0x27d4eb2f;
      iVar12 = iVar12 + 0x2fe9172b;
      uVar10 = uVar10 + 0x3f14b0bb;
      uVar11 = uVar11 + 0x3a7cfc95;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return 0;
LAB_18036498f:
  uVar14 = uVar5 + (uVar16 / 0x1f) * -0x3f + uVar16 / 0x1f + iVar7 & 0x3f;
  uVar11 = uVar19 + 1;
  uVar6 = (uVar19 >> 0x10 ^ uVar19 ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  if (((uVar6 >> 0xf ^ uVar6) & 3) == 0) {
    psVar1 = (short *)(param_3 + (ulonglong)(iVar15 * 0x40 | uVar14) * 0x18);
    uVar11 = (uVar11 >> 0x10 ^ uVar11 ^ 0x3d) * 9;
    uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
    switch((uVar11 >> 0xf ^ uVar11) & 3) {
    case 0:
      psVar1[7] = 0x1200;
      break;
    case 1:
      psVar1[7] = 0x1100;
      break;
    case 2:
      psVar1[7] = 0x1300;
      break;
    case 3:
      psVar1[7] = 0x1400;
      psVar1[4] = 0x800;
      psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
      psVar1[2] = 0;
      *(undefined1 *)(psVar1 + 8) = 1;
      goto LAB_180364a85;
    }
    psVar1[4] = 0x800;
    psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
    psVar1[2] = 0;
LAB_180364a85:
    uVar11 = uVar19 + 2;
    *(char *)((longlong)psVar1 + 0xb) = cVar4;
    cVar4 = cVar4 + '\x01';
    uVar19 = uVar11;
    if (iVar7 != 1) goto LAB_180364a9d;
LAB_180364ad6:
    uVar19 = (uVar11 >> 0x10 ^ uVar11 ^ 0x3d) * 9;
    uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
    uVar19 = uVar19 >> 0xf ^ uVar19;
    psVar1 = (short *)(param_3 + (ulonglong)(uVar10 | uVar14) * 0x18);
    if (iVar7 == 1) {
      *(undefined1 *)(psVar1 + 7) = 0;
      *(undefined1 *)(psVar1 + 4) = 0;
      uVar19 = uVar19 % 3;
      if (uVar19 == 0) {
        *(undefined2 *)((longlong)psVar1 + 0xf) = 0x114;
      }
      else if (uVar19 == 1) {
        *(undefined1 *)((longlong)psVar1 + 0xf) = 0x13;
      }
      else {
        *(undefined1 *)((longlong)psVar1 + 0xf) = 0x11;
      }
      psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
      *(undefined1 *)((longlong)psVar1 + 9) = 8;
    }
    else {
      switch(uVar19 & 3) {
      case 0:
        psVar1[7] = 0x1200;
        break;
      case 1:
        psVar1[7] = 0x1100;
        break;
      case 2:
        psVar1[7] = 0x1300;
        break;
      case 3:
        psVar1[7] = 0x1400;
        psVar1[4] = 0x800;
        psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
        psVar1[2] = 0;
        *(undefined1 *)(psVar1 + 8) = 1;
        goto LAB_180364be9;
      }
      psVar1[4] = 0x800;
      psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
    }
    psVar1[2] = 0;
LAB_180364be9:
    uVar11 = uVar11 + 1;
    *(char *)((longlong)psVar1 + 0xb) = cVar4;
    cVar4 = cVar4 + '\x01';
  }
  else {
    uVar19 = uVar11;
    if (iVar7 == 1) goto LAB_180364ad6;
LAB_180364a9d:
    uVar11 = uVar19 + 1;
    uVar19 = (uVar19 >> 0x10 ^ uVar19 ^ 0x3d) * 9;
    uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
    if (((uVar19 >> 0xf ^ uVar19) & 3) == 0) goto LAB_180364ad6;
  }
  uVar19 = uVar11 + 1;
  uVar6 = (uVar11 >> 0x10 ^ uVar11 ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  if (((uVar6 >> 0xf ^ uVar6) & 3) == 0) {
    psVar1 = (short *)(param_3 + (ulonglong)(uVar14 | iVar15 * 0x40 + 0x80U & 0xfc0) * 0x18);
    uVar19 = (uVar19 >> 0x10 ^ uVar19 ^ 0x3d) * 9;
    uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
    switch((uVar19 >> 0xf ^ uVar19) & 3) {
    case 0:
      psVar1[7] = 0x1200;
      break;
    case 1:
      psVar1[7] = 0x1100;
      break;
    case 2:
      psVar1[7] = 0x1300;
      break;
    case 3:
      psVar1[7] = 0x1400;
      psVar1[4] = 0x800;
      psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
      psVar1[2] = 0;
      *(undefined1 *)(psVar1 + 8) = 1;
      goto LAB_180364974;
    }
    psVar1[4] = 0x800;
    psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
    psVar1[2] = 0;
LAB_180364974:
    uVar19 = uVar11 + 2;
    *(char *)((longlong)psVar1 + 0xb) = cVar4;
    cVar4 = cVar4 + '\x01';
  }
  iVar7 = iVar7 + 1;
  if (iVar7 == 3) {
    return CONCAT71((uint7)(uint3)(uVar10 >> 8),1);
  }
  goto LAB_18036498f;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
