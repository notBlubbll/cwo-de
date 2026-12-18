=== FUN_180370f50 @ 180370f50  (size 381) === (GhidraScript)  

char FUN_180370f50(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = (param_1 & 1) + (param_2 & 1) * 2;
  uVar6 = (param_3 >> 0x10 ^ param_3 ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  iVar3 = (uVar6 >> 0xf ^ uVar6) + (param_2 >> 1);
  iVar4 = (param_1 >> 1) + param_3;
  uVar6 = iVar1 * 0x7730fa8e + iVar3 * 0x27d4eb2f + iVar4 * 0x165667b1;
  uVar6 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
  uVar6 = uVar6 >> 0x10 ^ uVar6;
  if (iVar1 == 0) {
    cVar2 = false;
LAB_18037100c:
    uVar5 = iVar4 * 0x165667b1 + iVar3 * 0x27d4eb2f + 0x7730fa8e;
    uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
    uVar5 = uVar5 >> 0x10 ^ uVar5;
    if ((uVar5 < uVar6) || ((iVar1 != 0 && (uVar5 == uVar6)))) {
      cVar2 = cVar2 + '\x01';
    }
    if (iVar1 == 2) goto LAB_18037109d;
  }
  else {
    uVar5 = iVar3 * 0x27d4eb2f + iVar4 * 0x165667b1;
    uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
    cVar2 = (uVar5 >> 0x10 ^ uVar5) <= uVar6;
    if (iVar1 != 1) goto LAB_18037100c;
  }
  uVar5 = iVar4 * 0x165667b1 + iVar3 * 0x27d4eb2f + 0xee61f51c;
  uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
  uVar5 = uVar5 >> 0x10 ^ uVar5;
  if ((uVar5 < uVar6) || ((iVar1 == 3 && (uVar5 == uVar6)))) {
    cVar2 = cVar2 + '\x01';
  }
  if (iVar1 == 3) {
    return cVar2;
  }
LAB_18037109d:
  uVar5 = iVar4 * 0x165667b1 + iVar3 * 0x27d4eb2f + 0x6592efaa;
  uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
  return cVar2 + ((uVar5 >> 0x10 ^ uVar5) < uVar6);
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
