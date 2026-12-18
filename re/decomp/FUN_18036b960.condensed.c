=== FUN_18036b960 @ 18036b960  (size 487) === (GhidraScript)  

undefined8 FUN_18036b960(int param_1,int param_2,longlong param_3,int param_4)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  uVar2 = param_4 * 0x165667b1;
  uVar5 = param_1 * 0x165667b1 + param_4 * 0x27d4eb2f + 0x4efb403b;
  uVar10 = param_2 * 0x27d4eb2f + -0x2b195a23 + uVar2;
  iVar3 = 0x80;
  do {
    uVar6 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
    uVar6 = uVar6 >> 0x10 ^ uVar6;
    uVar8 = uVar6 >> 1;
    iVar9 = uVar8 / 0x1f + uVar8 / 0x1f + (uVar8 / 0x1f) * -0x40;
    uVar8 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
    uVar8 = uVar8 >> 0x10 ^ uVar8;
    uVar11 = uVar8 >> 1;
    uVar8 = uVar8 + uVar11 / 0x1f + uVar11 / 0x1f + 1;
    uVar7 = (ulonglong)(uVar6 + iVar9 + (uVar8 & 0x3f) * 0x40 + 1);
    if (*(char *)(param_3 + 0x1b + uVar7 * 0x18) == '\0') {
      psVar1 = (short *)(param_3 + 6 + uVar7 * 0x18);
      if ((((9 < *(byte *)((longlong)psVar1 + 0xd)) ||
           ((0x3ecU >> (*(byte *)((longlong)psVar1 + 0xd) & 0x1f) & 1) == 0)) &&
          ((char)psVar1[9] == '\0')) && (*(char *)((longlong)psVar1 + 0xf) == '\0')) {
        uVar10 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
        uVar10 = (uVar6 + iVar9 + 1 & 7 | (uVar10 >> 0x10 ^ uVar10) & 0xc0) + (uVar8 & 7) * 8;
        psVar1[7] = 0x1600;
        psVar1[8] = 0;
        *(undefined1 *)(psVar1 + 9) = 0;
        psVar1[5] = 0;
        *(byte *)(psVar1 + 10) = *(byte *)(psVar1 + 10) & 0xc0;
        *(undefined1 *)((longlong)psVar1 + 0x15) = 0x10;
        *(char *)(psVar1 + 0xb) = (char)uVar10;
        iVar3 = (uVar2 + 0x8f6bb6b3 >> 0xd ^ uVar2 + 0x8f6bb6b3) * 0x4bf19f61;
        *(undefined1 *)(psVar1 + 4) = 0;
        psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
        bVar4 = ((byte)((uint)iVar3 >> 0x10) ^ (byte)iVar3) & 1;
        *(byte *)((longlong)psVar1 + 9) = bVar4 * '\x0f' + '(';
        psVar1[2] = 0;
        *(byte *)(psVar1 + 8) = ~(byte)(-4 << bVar4);
        uVar2 = uVar10 + 2 & 0xff;
        if (uVar10 < 0xfe) {
          uVar2 = uVar10;
        }
        *(byte *)((longlong)psVar1 + 0x11) = ~(byte)(-2 << bVar4);
        *(char *)((longlong)psVar1 + 0xb) = (char)uVar2 + '\x01';
        return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
      }
    }
    uVar2 = uVar2 + 0x27d4eb2f;
    uVar5 = uVar5 + 0xc0d3a09;
    uVar10 = uVar10 + 0x9fe377a5;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  } while( true );
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
