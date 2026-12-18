// FUN_1800f03e0 @ 1800f03e0 size 1240
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_1800f03e0(undefined8 param_1,undefined4 param_2,undefined4 param_3,longlong param_4,
                  ulonglong *param_5)

{
  longlong lVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 local_168 [56];
  uint local_130;
  uint local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  ushort local_118;
  uint local_cc;
  
  uVar6 = *param_5;
  uVar7 = (uint)(uVar6 >> 0x20);
  uVar8 = (uint)uVar6;
  uVar13 = uVar8;
  uVar11 = uVar7;
  switch((char)param_5[1]) {
  case '\0':
    uVar11 = uVar7 - 1;
    break;
  case '\x01':
    uVar13 = uVar8 + 1;
    break;
  case '\x02':
    uVar11 = uVar7 + 1;
    break;
  case '\x03':
    uVar13 = uVar8 - 1;
  }
  uVar9 = *(uint *)(param_4 + 0x360);
  uVar5 = *(uint *)(param_4 + 0x364);
  if (*(uint *)(param_4 + 0x36c) <= uVar7 ||
      ((uVar7 < uVar5 || uVar8 < uVar9) || *(uint *)(param_4 + 0x368) <= uVar8)) {
    return;
  }
  if (*(uint *)(param_4 + 0x36c) <= uVar11 ||
      ((*(uint *)(param_4 + 0x368) <= uVar13 || uVar13 < uVar9) || uVar11 < uVar5)) {
    return;
  }
  bVar2 = *(byte *)((longlong)param_5 + 9);
  lVar1 = (ulonglong)(uVar8 - uVar9) + (ulonglong)(uVar7 - uVar5) * 6;
  cVar3 = *(char *)(param_4 + 0xf + lVar1 * 0x18);
  if ((cVar3 == '\x1c') && (*(char *)(param_4 + 0x15 + lVar1 * 0x18) == '#')) {
    return;
  }
  if ((0xe < (byte)(cVar3 - 0xeU)) ||
     (bVar14 = true, (0x4107U >> ((byte)(cVar3 - 0xeU) & 0x1f) & 1) == 0)) {
    bVar14 = (byte)(cVar3 - 0x17U) < 2;
  }
  if (!(bool)(bVar2 < 8 & bVar14)) {
    return;
  }
  if ((*(byte *)(param_4 + lVar1 * 0x18 + 0x10) >> (bVar2 & 0x1f) & 1) == 0) {
    return;
  }
  lVar1 = (ulonglong)(uVar13 - uVar9) + (ulonglong)(uVar11 - uVar5) * 6;
  bVar4 = *(byte *)(param_4 + 0xf + lVar1 * 0x18);
  if ((bVar4 == 0x1c) && (*(char *)(param_4 + 0x15 + lVar1 * 0x18) == '#')) {
    return;
  }
  if (((0x1c < bVar4) || ((0x1041c000U >> (bVar4 & 0x1f) & 1) == 0)) && (1 < (byte)(bVar4 - 0x17)))
  {
    return;
  }
  if ((1 << (bVar2 & 0x1f) & (uint)*(byte *)(param_4 + lVar1 * 0x18 + 0x10)) == 0) {
    return;
  }
  FUN_18010ed80(&local_130,param_4,uVar6,uVar6 >> 0x20);
  bVar2 = *(byte *)((longlong)param_5 + 9);
  if (local_cc <= bVar2) {
    return;
  }
  iVar12 = local_11c * (uint)bVar2 + local_128;
  uVar13 = local_118 >> (bVar2 * '\x04' & 0x1f) & 0xf;
  if (3 < bVar2) {
    uVar13 = 0;
  }
  uVar11 = iVar12 + uVar13;
  uVar8 = bVar2 + 1;
  if (uVar8 < local_cc) {
    uVar7 = local_118 >> ((char)uVar8 * '\x04' & 0x1fU) & 0xf;
    if (2 < bVar2) {
      uVar7 = 0;
    }
    uVar7 = uVar7 + local_11c * uVar8 + local_128;
  }
  else {
    uVar7 = local_128 + local_120;
  }
  uVar9 = uVar7 - uVar11;
  uVar8 = 3;
  if (3 < uVar9) {
    uVar8 = uVar9;
  }
  uVar9 = 1;
  if (uVar11 < uVar7) {
    uVar9 = uVar8 - 2;
  }
  if (uVar9 < 6) {
    return;
  }
  FUN_1800e5c60(local_168,&local_130);
  if (3 < (byte)param_5[1]) {
    return;
  }
  iVar10 = (local_12c + local_124 >> 1) + (local_12c >> 1);
  iVar12 = iVar12 + uVar13 + 1;
  switch((byte)param_5[1]) {
  case 0:
    FUN_180110440(param_1,param_2,param_3,local_168,local_130,local_12c,iVar12,local_124,2,uVar9);
    break;
  case 1:
    uVar13 = (local_124 + local_130) - 2;
    FUN_180110440(param_1,param_2,param_3,local_168,uVar13,local_12c,iVar12,2,local_124,uVar9);
    local_12c = iVar10 - 3;
    uVar9 = uVar9 & 0xffffff00;
    uVar16 = 6;
    uVar15 = 2;
    goto LAB_1800f089e;
  case 2:
    uVar13 = (local_12c + local_124) - 2;
    FUN_180110440(param_1,param_2,param_3,local_168,local_130,uVar13,iVar12,local_124,2,uVar9);
    local_12c = uVar13;
    break;
  case 3:
    FUN_180110440(param_1,param_2,param_3,local_168,local_130,local_12c,iVar12,2,local_124,uVar9);
    local_12c = iVar10 - 3;
    uVar9 = uVar9 & 0xffffff00;
    uVar16 = 6;
    uVar15 = 2;
    uVar13 = local_130;
    goto LAB_1800f089e;
  }
  uVar13 = ((local_124 + local_130 >> 1) + (local_130 >> 1)) - 3;
  uVar9 = uVar9 & 0xffffff00;
  uVar16 = 2;
  uVar15 = 6;
LAB_1800f089e:
  FUN_180111840(param_1,param_2,param_3,uVar13,local_12c,iVar12,uVar15,uVar16,6,uVar9);
  return;
}


