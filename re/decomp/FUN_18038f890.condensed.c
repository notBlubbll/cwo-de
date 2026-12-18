// FUN_18038f890 @ 18038f890 size 962
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
undefined8 FUN_18038f890(longlong *param_1,byte *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  if (param_2[2] == 0) {
    if (0x3f < param_2[1]) {
      return 0;
    }
    bVar4 = *param_2;
    uVar5 = (uint)bVar4;
    plVar2 = (longlong *)*param_1;
    uVar9 = (uint)param_2[1] * 0x40;
    uVar11 = (uint)bVar4;
    while (uVar11 = uVar11 - 1, uVar11 < 0x40) {
      if (((*(char *)(*plVar2 + 0x1b + (ulonglong)(uVar9 + uVar11) * 0x18) != '\x01') ||
          (lVar6 = *plVar2 + (ulonglong)(uVar9 + uVar11) * 0x18,
          *(char *)(lVar6 + 0x1c) != *(char *)plVar2[1])) || ((*(byte *)(lVar6 + 0x13) & 0xfe) != 2)
         ) break;
    }
    uVar7 = 0x3f;
    if (0x3f < bVar4) {
      uVar7 = (uint)bVar4;
    }
    uVar8 = (uint)bVar4;
    while( true ) {
      uVar8 = uVar8 + 1;
      uVar12 = uVar7 + 1;
      if (uVar8 - uVar7 == 1) break;
      uVar5 = uVar5 + 1;
      uVar10 = (ulonglong)(uVar8 & 0x3f | uVar9);
      uVar12 = uVar5;
      if (((*(char *)(*plVar2 + 0x1b + uVar10 * 0x18) != '\x01') ||
          (lVar6 = *plVar2 + uVar10 * 0x18, *(char *)(lVar6 + 0x1c) != *(char *)plVar2[1])) ||
         (uVar12 = uVar8, (*(byte *)(lVar6 + 0x13) & 0xfe) != 2)) break;
    }
    if (0x3f < uVar11) {
      return 0;
    }
    lVar6 = *(longlong *)param_1[1];
    if (*(char *)(lVar6 + 0x1b + (ulonglong)(uVar11 + uVar9) * 0x18) != '\x01') {
      return 0;
    }
    lVar1 = lVar6 + (ulonglong)(uVar11 + uVar9) * 0x18;
    if (*(char *)(lVar1 + 0x1c) != *(char *)((longlong *)param_1[1])[1]) {
      return 0;
    }
    if ((*(byte *)(lVar1 + 0x13) & 0xfe) == 2) {
      return 0;
    }
    bVar4 = *(char *)(lVar1 + 0x15) - 1;
    if ((bVar4 < 0x1c) && ((0x8fffffdU >> (bVar4 & 0x1f) & 1) != 0)) {
      return 0;
    }
    if (*(char *)(lVar1 + 0x14) != '\0') {
      return 0;
    }
    if (uVar8 - uVar7 == 1) {
      return 0;
    }
    if (*(char *)(lVar1 + 0x18) != '\0') {
      return 0;
    }
    uVar10 = (ulonglong)(uVar12 & 0x3f | uVar9);
    if (*(char *)(lVar6 + 0x1b + uVar10 * 0x18) != '\x01') {
      return 0;
    }
    lVar6 = lVar6 + 6 + uVar10 * 0x18;
    if (*(char *)(lVar6 + 0x16) != *(char *)(lVar1 + 0x1c)) {
      return 0;
    }
  }
  else {
    if (0x3f < *param_2) {
      return 0;
    }
    bVar4 = param_2[1];
    uVar5 = (uint)bVar4;
    plVar2 = (longlong *)*param_1;
    uVar7 = (uint)*param_2;
    uVar9 = (uint)bVar4;
    uVar8 = uVar9 * 0x40;
    uVar11 = uVar8 + uVar7;
    do {
      uVar11 = uVar11 - 0x40;
      uVar9 = uVar9 - 1;
      uVar10 = (ulonglong)uVar11;
      if (((0x3f < uVar9) || (*(char *)(*plVar2 + 0x1b + uVar10 * 0x18) != '\x01')) ||
         (lVar6 = *plVar2 + uVar10 * 0x18, *(char *)(lVar6 + 0x1c) != *(char *)plVar2[1])) break;
    } while ((*(byte *)(lVar6 + 0x13) & 0xfe) == 2);
    uVar11 = 0x3f;
    if (0x3f < bVar4) {
      uVar11 = (uint)bVar4;
    }
    uVar12 = (uint)bVar4;
    while( true ) {
      uVar8 = uVar8 + 0x40;
      uVar12 = uVar12 + 1;
      uVar3 = uVar11 + 1;
      if (uVar12 - uVar11 == 1) break;
      uVar5 = uVar5 + 1;
      uVar13 = (ulonglong)(uVar8 & 0xfc0 | uVar7);
      uVar3 = uVar5;
      if (((*(char *)(*plVar2 + 0x1b + uVar13 * 0x18) != '\x01') ||
          (lVar6 = *plVar2 + uVar13 * 0x18, *(char *)(lVar6 + 0x1c) != *(char *)plVar2[1])) ||
         (uVar3 = uVar12, (*(byte *)(lVar6 + 0x13) & 0xfe) != 2)) break;
    }
    if (0x3f < uVar9) {
      return 0;
    }
    lVar6 = *(longlong *)param_1[1];
    if (*(char *)(lVar6 + 0x1b + uVar10 * 0x18) != '\x01') {
      return 0;
    }
    lVar1 = lVar6 + uVar10 * 0x18;
    if (*(char *)(lVar1 + 0x1c) != *(char *)((longlong *)param_1[1])[1]) {
      return 0;
    }
    if ((*(byte *)(lVar1 + 0x13) & 0xfe) == 2) {
      return 0;
    }
    bVar4 = *(char *)(lVar1 + 0x15) - 1;
    if ((bVar4 < 0x1c) && ((0x8fffffdU >> (bVar4 & 0x1f) & 1) != 0)) {
      return 0;
    }
    if (*(char *)(lVar1 + 0x14) != '\0') {
      return 0;
    }
    if (uVar12 - uVar11 == 1) {
      return 0;
    }
    if (*(char *)(lVar1 + 0x18) != '\0') {
      return 0;
    }
    uVar10 = (ulonglong)((uVar3 & 0x3f) << 6 | uVar7);
    if (*(char *)(lVar6 + 0x1b + uVar10 * 0x18) != '\x01') {
      return 0;
    }
    lVar6 = lVar6 + 6 + uVar10 * 0x18;
    if (*(char *)(lVar6 + 0x16) != *(char *)(lVar1 + 0x1c)) {
      return 0;
    }
  }
  if (((*(byte *)(lVar6 + 0xd) & 0xfe) != 2) &&
     (((bVar4 = *(char *)(lVar6 + 0xf) - 1, 0x1b < bVar4 ||
       ((0x8fffffdU >> (bVar4 & 0x1f) & 1) == 0)) && (*(char *)(lVar6 + 0xe) == '\0')))) {
    return CONCAT71((int7)((ulonglong)lVar6 >> 8),*(char *)(lVar6 + 0x12) == '\0');
  }
  return 0;
}

 (GhidraScript)  
