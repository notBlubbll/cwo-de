=== FUN_18036b540 @ 18036b540  (size 1039) === (GhidraScript)  

undefined8 FUN_18036b540(int param_1,int param_2,longlong param_3,int param_4)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short sVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  longlong lVar18;
  uint uVar19;
  char cVar20;
  short sVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  
  lVar18 = param_3 + 6;
  uVar10 = param_4 * 0x165667b1;
  uVar12 = param_1 * 0x165667b1 + param_4 * 0x27d4eb2f + 0xae38ba87;
  uVar19 = param_2 * 0x27d4eb2f + uVar10 + 0xcfc68eb9;
  iVar11 = 0x80;
  do {
    uVar7 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
    uVar7 = uVar7 >> 0x10 ^ uVar7;
    uVar24 = uVar7 % 0x3d;
    uVar8 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
    uVar8 = uVar8 >> 0x10 ^ uVar8;
    uVar14 = uVar8 % 0x3d + 1;
    iVar23 = (uVar14 & 0x3f) * 0x40;
    uVar9 = (ulonglong)(iVar23 + uVar24 + 1);
    psVar1 = (short *)(lVar18 + uVar9 * 0x18);
    if ((*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') &&
       (((bVar15 = *(char *)((longlong)psVar1 + 0xd) - 2, 7 < bVar15 ||
         ((0xfbU >> (bVar15 & 0x1f) & 1) == 0)) && ((char)psVar1[9] == '\0')))) {
      bVar25 = *(char *)((longlong)psVar1 + 0xf) == '\0';
    }
    else {
      bVar25 = false;
    }
    uVar22 = uVar7 % 0x3d + 1;
    uVar7 = (uVar8 % 0x3d) * 0x40 + 0x80 & 0xfc0;
    uVar9 = (ulonglong)(uVar7 | uVar22);
    psVar2 = (short *)(lVar18 + uVar9 * 0x18);
    if (((*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') &&
        ((bVar15 = *(char *)((longlong)psVar2 + 0xd) - 2, 7 < bVar15 ||
         ((0xfbU >> (bVar15 & 0x1f) & 1) == 0)))) && ((char)psVar2[9] == '\0')) {
      bVar26 = *(char *)((longlong)psVar2 + 0xf) == '\0';
    }
    else {
      bVar26 = false;
    }
    uVar9 = (ulonglong)(iVar23 + uVar24 + 2);
    psVar3 = (short *)(lVar18 + uVar9 * 0x18);
    if (((*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') &&
        ((bVar15 = *(char *)((longlong)psVar3 + 0xd) - 2, 7 < bVar15 ||
         ((0xfbU >> (bVar15 & 0x1f) & 1) == 0)))) && ((char)psVar3[9] == '\0')) {
      bVar27 = *(char *)((longlong)psVar3 + 0xf) == '\0';
    }
    else {
      bVar27 = false;
    }
    uVar9 = (ulonglong)(uVar7 | uVar24 + 2);
    if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') {
      psVar4 = (short *)(lVar18 + uVar9 * 0x18);
      if ((((9 < *(byte *)((longlong)psVar4 + 0xd)) ||
           ((0x3ecU >> (*(byte *)((longlong)psVar4 + 0xd) & 0x1f) & 1) == 0)) &&
          ((char)psVar4[9] == '\0')) &&
         ((bool)(bVar25 & bVar26 & bVar27) && *(char *)((longlong)psVar4 + 0xf) == '\0')) {
        sVar5 = *psVar1;
        bVar15 = *(byte *)(psVar1 + 6);
        uVar12 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
        uVar12 = (uVar22 & 7 | (uVar12 >> 0x10 ^ uVar12) & 0xc0) + (uVar14 & 7) * 8;
        iVar11 = (uVar10 + 0x4fa4c769 >> 0xd ^ uVar10 + 0x4fa4c769) * 0x4bf19f61;
        cVar6 = (char)uVar12;
        cVar20 = cVar6 + '\x02';
        if (uVar12 < 0xfe) {
          cVar20 = cVar6;
        }
        cVar20 = cVar20 + '\x01';
        sVar21 = sVar5 + (ushort)bVar15;
        bVar16 = ((byte)((uint)iVar11 >> 0x10) ^ (byte)iVar11) & 1;
        psVar1[7] = 0x1600;
        psVar1[8] = 0;
        *(undefined1 *)(psVar1 + 9) = 0;
        psVar1[5] = 0;
        *(byte *)(psVar1 + 10) = *(byte *)(psVar1 + 10) & 0xc0;
        cVar13 = bVar16 * '\x0f' + 'F';
        bVar17 = ~(byte)(-0x10 << bVar16);
        *(undefined1 *)((longlong)psVar1 + 0x15) = 0xf;
        *(char *)(psVar1 + 0xb) = cVar6;
        *(undefined1 *)(psVar1 + 4) = 0;
        psVar1[1] = sVar21;
        *(char *)((longlong)psVar1 + 9) = cVar13;
        psVar1[2] = 0;
        *(byte *)(psVar1 + 8) = bVar17;
        *(char *)((longlong)psVar1 + 0xb) = cVar20;
        psVar2[7] = 0x1600;
        psVar2[8] = 0;
        *(undefined1 *)(psVar2 + 9) = 0;
        psVar2[5] = 0;
        *(byte *)(psVar2 + 10) = *(byte *)(psVar2 + 10) & 0xc0;
        *psVar2 = sVar5;
        *(byte *)(psVar2 + 6) = bVar15;
        *(undefined1 *)((longlong)psVar2 + 0x15) = 0xf;
        *(char *)(psVar2 + 0xb) = cVar6;
        *(undefined1 *)(psVar2 + 4) = 0;
        psVar2[1] = sVar21;
        *(char *)((longlong)psVar2 + 9) = cVar13;
        psVar2[2] = 0;
        *(byte *)(psVar2 + 8) = bVar17;
        *(char *)((longlong)psVar2 + 0xb) = cVar20;
        psVar3[7] = 0x1600;
        psVar3[8] = 0;
        *(undefined1 *)(psVar3 + 9) = 0;
        psVar3[5] = 0;
        *(byte *)(psVar3 + 10) = *(byte *)(psVar3 + 10) & 0xc0;
        *psVar3 = sVar5;
        *(byte *)(psVar3 + 6) = bVar15;
        *(undefined1 *)((longlong)psVar3 + 0x15) = 0xf;
        *(char *)(psVar3 + 0xb) = cVar6;
        *(undefined1 *)(psVar3 + 4) = 0;
        psVar3[1] = sVar21;
        *(char *)((longlong)psVar3 + 9) = cVar13;
        psVar3[2] = 0;
        *(byte *)(psVar3 + 8) = bVar17;
        *(char *)((longlong)psVar3 + 0xb) = cVar20;
        psVar4[7] = 0x1600;
        psVar4[8] = 0;
        *(undefined1 *)(psVar4 + 9) = 0;
        psVar4[5] = 0;
        *(byte *)(psVar4 + 10) = *(byte *)(psVar4 + 10) & 0xc0;
        *psVar4 = sVar5;
        *(byte *)(psVar4 + 6) = bVar15;
        *(undefined1 *)((longlong)psVar4 + 0x15) = 0xf;
        *(char *)(psVar4 + 0xb) = cVar6;
        *(undefined1 *)(psVar4 + 4) = 0;
        psVar4[1] = sVar21;
        *(char *)((longlong)psVar4 + 9) = cVar13;
        psVar4[2] = 0;
        *(byte *)(psVar4 + 8) = bVar17;
        *(char *)((longlong)psVar4 + 0xb) = cVar20;
        *(byte *)((longlong)psVar1 + 0x11) = ~(byte)(-8 << bVar16);
        return CONCAT71((int7)((ulonglong)psVar1 >> 8),1);
      }
    }
    uVar10 = uVar10 + 0x27d4eb2f;
    uVar12 = uVar12 + 0x6cb98d4d;
    uVar19 = uVar19 + 0x19dd097f;
    iVar11 = iVar11 + -1;
    if (iVar11 == 0) {
      return 0;
    }
  } while( true );
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
