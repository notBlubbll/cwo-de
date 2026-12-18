=== FUN_18036a890 @ 18036a890  (size 3242) === (GhidraScript)  

undefined8 FUN_18036a890(int param_1,int param_2,longlong param_3,int param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  undefined1 uVar15;
  uint uVar16;
  char cVar17;
  uint uVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  
  lVar19 = param_3 + 6;
  uVar16 = param_4 * 0x165667b1;
  uVar18 = param_4 * 0x27d4eb2f + param_1 * 0x165667b1 + 0xae38ba87;
  uVar13 = param_2 * 0x27d4eb2f + uVar16 + 0xcfc68eb9;
  iVar14 = 0x80;
  do {
    uVar7 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61;
    uVar7 = uVar7 >> 0x10 ^ uVar7;
    uVar8 = uVar7 % 0x3b;
    uVar20 = (uVar18 >> 0xd ^ uVar18) * 0x4bf19f61;
    uVar20 = uVar20 >> 0x10 ^ uVar20;
    uVar21 = uVar20 % 0x3b + 1;
    uVar22 = (uVar21 & 0x3f) * 0x40;
    uVar9 = (ulonglong)(uVar22 + uVar8 + 1);
    puVar1 = (ushort *)(lVar19 + uVar9 * 0x18);
    if ((*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') &&
       (((bVar24 = *(char *)((longlong)puVar1 + 0xd) - 2, 7 < bVar24 ||
         ((0xfbU >> (bVar24 & 0x1f) & 1) == 0)) && ((char)puVar1[9] == '\0')))) {
      bVar28 = *(char *)((longlong)puVar1 + 0xf) == '\0';
    }
    else {
      bVar28 = false;
    }
    uVar25 = uVar7 % 0x3b + 1;
    iVar10 = (uVar20 % 0x3b) * 0x40;
    uVar7 = iVar10 + 0x80U & 0xfc0;
    puVar2 = (ushort *)(lVar19 + (ulonglong)(uVar7 | uVar25) * 0x18);
    if (((*(char *)(param_3 + 0x1b + (ulonglong)(uVar7 | uVar25) * 0x18) == '\0') &&
        ((bVar24 = *(char *)((longlong)puVar2 + 0xd) - 2, 7 < bVar24 ||
         ((0xfbU >> (bVar24 & 0x1f) & 1) == 0)))) && ((char)puVar2[9] == '\0')) {
      bVar29 = *(char *)((longlong)puVar2 + 0xf) == '\0';
    }
    else {
      bVar29 = false;
    }
    uVar20 = iVar10 + 0xc0U & 0xfc0;
    puVar3 = (ushort *)(lVar19 + (ulonglong)(uVar20 | uVar25) * 0x18);
    if (((*(char *)(param_3 + 0x1b + (ulonglong)(uVar20 | uVar25) * 0x18) == '\0') &&
        ((bVar24 = *(char *)((longlong)puVar3 + 0xd) - 2, 7 < bVar24 ||
         ((0xfbU >> (bVar24 & 0x1f) & 1) == 0)))) && ((char)puVar3[9] == '\0')) {
      bVar30 = *(char *)((longlong)puVar3 + 0xf) == '\0';
    }
    else {
      bVar30 = false;
    }
    uVar11 = iVar10 + 0x100U & 0xfc0;
    puVar4 = (ushort *)(lVar19 + (ulonglong)(uVar11 | uVar25) * 0x18);
    if ((*(char *)(param_3 + 0x1b + (ulonglong)(uVar11 | uVar25) * 0x18) == '\0') &&
       (((bVar24 = *(char *)((longlong)puVar4 + 0xd) - 2, 7 < bVar24 ||
         ((0xfbU >> (bVar24 & 0x1f) & 1) == 0)) && ((char)puVar4[9] == '\0')))) {
      bVar31 = *(char *)((longlong)puVar4 + 0xf) == '\0';
      uVar9 = (ulonglong)(uVar22 + uVar8 + 2);
      if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) != '\0') goto LAB_18036ab90;
LAB_18036aaff:
      lVar5 = lVar19 + uVar9 * 0x18;
      bVar24 = *(char *)(lVar5 + 0xd) - 2;
      if (((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) ||
         (*(char *)(lVar5 + 0x12) != '\0')) goto LAB_18036ab90;
      bVar27 = *(char *)(lVar5 + 0xf) == '\0';
    }
    else {
      bVar31 = false;
      uVar9 = (ulonglong)(uVar22 + uVar8 + 2);
      if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') goto LAB_18036aaff;
LAB_18036ab90:
      bVar27 = false;
    }
    uVar26 = uVar8 + 2;
    if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar7 | uVar26) * 0x18) == '\0') {
      lVar5 = lVar19 + (ulonglong)(uVar7 | uVar26) * 0x18;
      bVar24 = *(char *)(lVar5 + 0xd) - 2;
      if (((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) ||
         (*(char *)(lVar5 + 0x12) != '\0')) goto LAB_18036abe0;
      bVar33 = *(char *)(lVar5 + 0xf) == '\0';
    }
    else {
LAB_18036abe0:
      bVar33 = false;
    }
    if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar20 | uVar26) * 0x18) == '\0') {
      lVar5 = lVar19 + (ulonglong)(uVar20 | uVar26) * 0x18;
      bVar24 = *(char *)(lVar5 + 0xd) - 2;
      if (((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) ||
         (*(char *)(lVar5 + 0x12) != '\0')) goto LAB_18036ac30;
      bVar34 = *(char *)(lVar5 + 0xf) == '\0';
    }
    else {
LAB_18036ac30:
      bVar34 = false;
    }
    if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar11 | uVar26) * 0x18) == '\0') {
      lVar5 = lVar19 + (ulonglong)(uVar11 | uVar26) * 0x18;
      bVar24 = *(char *)(lVar5 + 0xd) - 2;
      if (((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) ||
         (*(char *)(lVar5 + 0x12) != '\0')) goto LAB_18036ac70;
      bVar35 = *(char *)(lVar5 + 0xf) == '\0';
      uVar9 = (ulonglong)(uVar22 + uVar8 + 3);
      if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') goto LAB_18036ac8b;
LAB_18036ad00:
      bVar32 = false;
    }
    else {
LAB_18036ac70:
      bVar35 = false;
      uVar9 = (ulonglong)(uVar22 + uVar8 + 3);
      if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) != '\0') goto LAB_18036ad00;
LAB_18036ac8b:
      lVar5 = lVar19 + uVar9 * 0x18;
      bVar24 = *(char *)(lVar5 + 0xd) - 2;
      if (((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) ||
         (*(char *)(lVar5 + 0x12) != '\0')) goto LAB_18036ad00;
      bVar32 = *(char *)(lVar5 + 0xf) == '\0';
    }
    uVar23 = uVar8 + 3;
    if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar7 | uVar23) * 0x18) == '\0') {
      lVar5 = lVar19 + (ulonglong)(uVar7 | uVar23) * 0x18;
      bVar24 = *(char *)(lVar5 + 0xd) - 2;
      if (((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) ||
         (*(char *)(lVar5 + 0x12) != '\0')) goto LAB_18036ad50;
      bVar37 = *(char *)(lVar5 + 0xf) == '\0';
    }
    else {
LAB_18036ad50:
      bVar37 = false;
    }
    if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar20 | uVar23) * 0x18) == '\0') {
      lVar5 = lVar19 + (ulonglong)(uVar20 | uVar23) * 0x18;
      bVar24 = *(char *)(lVar5 + 0xd) - 2;
      if (((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) ||
         (*(char *)(lVar5 + 0x12) != '\0')) goto LAB_18036ada0;
      bVar38 = *(char *)(lVar5 + 0xf) == '\0';
    }
    else {
LAB_18036ada0:
      bVar38 = false;
    }
    if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar11 | uVar23) * 0x18) == '\0') {
      lVar5 = lVar19 + (ulonglong)(uVar11 | uVar23) * 0x18;
      bVar24 = *(char *)(lVar5 + 0xd) - 2;
      if (((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) ||
         (*(char *)(lVar5 + 0x12) != '\0')) goto LAB_18036ade0;
      bVar39 = *(char *)(lVar5 + 0xf) == '\0';
      uVar9 = (ulonglong)(uVar22 + uVar8 + 4);
      if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') goto LAB_18036adfb;
LAB_18036ae70:
      bVar36 = false;
    }
    else {
LAB_18036ade0:
      bVar39 = false;
      uVar9 = (ulonglong)(uVar22 + uVar8 + 4);
      if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) != '\0') goto LAB_18036ae70;
LAB_18036adfb:
      lVar5 = lVar19 + uVar9 * 0x18;
      bVar24 = *(char *)(lVar5 + 0xd) - 2;
      if (((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) ||
         (*(char *)(lVar5 + 0x12) != '\0')) goto LAB_18036ae70;
      bVar36 = *(char *)(lVar5 + 0xf) == '\0';
    }
    uVar8 = uVar8 + 4;
    if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar7 | uVar8) * 0x18) == '\0') {
      lVar5 = lVar19 + (ulonglong)(uVar7 | uVar8) * 0x18;
      bVar24 = *(char *)(lVar5 + 0xd) - 2;
      if (((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) ||
         (*(char *)(lVar5 + 0x12) != '\0')) goto LAB_18036aec0;
      bVar40 = *(char *)(lVar5 + 0xf) == '\0';
    }
    else {
LAB_18036aec0:
      bVar40 = false;
    }
    if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar20 | uVar8) * 0x18) == '\0') {
      lVar5 = lVar19 + (ulonglong)(uVar20 | uVar8) * 0x18;
      bVar24 = *(char *)(lVar5 + 0xd) - 2;
      if (((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) ||
         (*(char *)(lVar5 + 0x12) != '\0')) goto LAB_18036af00;
      bVar41 = *(char *)(lVar5 + 0xf) == '\0';
    }
    else {
LAB_18036af00:
      bVar41 = false;
    }
    if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar11 | uVar8) * 0x18) == '\0') {
      lVar5 = lVar19 + (ulonglong)(uVar11 | uVar8) * 0x18;
      if ((((9 < *(byte *)(lVar5 + 0xd)) || ((0x3ecU >> (*(byte *)(lVar5 + 0xd) & 0x1f) & 1) == 0))
          && (*(char *)(lVar5 + 0x12) == '\0')) &&
         ((bool)(bVar28 & bVar29 & bVar30 & bVar31 & bVar27 & bVar33 & bVar34 & bVar35 & bVar32 &
                 bVar37 & bVar38 & bVar39 & bVar36 & bVar40 & bVar41) &&
          *(char *)(lVar5 + 0xf) == '\0')) {
        uVar18 = (uint)(byte)puVar1[6] + (uint)*puVar1;
        uVar13 = 0x1f5;
        if (0x1f5 < uVar18) {
          uVar13 = uVar18;
        }
        uVar16 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
        uVar16 = (uVar25 & 7 | (uVar16 >> 0x10 ^ uVar16) & 0xc0) + (uVar21 & 7) * 8;
        uVar18 = uVar16 + 2 & 0xff;
        if (uVar16 < 0xfe) {
          uVar18 = uVar16;
        }
        puVar1[7] = 0x1c00;
        puVar1[8] = 0xf;
        *(undefined1 *)(puVar1 + 9) = 0;
        *(byte *)(puVar1 + 10) = (byte)puVar1[10] & 0xc0;
        cVar17 = (char)uVar18 + '\x01';
        uVar12 = (ushort)uVar13;
        *puVar1 = uVar12;
        *(undefined1 *)(puVar1 + 6) = 0;
        *(undefined1 *)((longlong)puVar1 + 0x15) = 0x23;
        uVar15 = (undefined1)uVar16;
        *(undefined1 *)(puVar1 + 0xb) = uVar15;
        puVar1[4] = 0x4600;
        puVar1[5] = 0;
        puVar1[1] = uVar12;
        puVar1[2] = 0;
        *(char *)((longlong)puVar1 + 0xb) = cVar17;
        puVar2[7] = 0x1c00;
        puVar2[8] = 0;
        *(undefined1 *)(puVar2 + 9) = 0;
        *(byte *)(puVar2 + 10) = (byte)puVar2[10] & 0xc0;
        *puVar2 = uVar12;
        *(undefined1 *)(puVar2 + 6) = 0;
        *(undefined1 *)((longlong)puVar2 + 0x15) = 0x23;
        *(undefined1 *)(puVar2 + 0xb) = uVar15;
        puVar2[4] = 0x4600;
        puVar2[5] = 0;
        puVar2[1] = uVar12;
        puVar2[2] = 0;
        *(char *)((longlong)puVar2 + 0xb) = cVar17;
        puVar3[7] = 0x1c00;
        puVar3[8] = 0;
        *(undefined1 *)(puVar3 + 9) = 0;
        *(byte *)(puVar3 + 10) = (byte)puVar3[10] & 0xc0;
        *puVar3 = uVar12;
        *(undefined1 *)(puVar3 + 6) = 0;
        *(undefined1 *)((longlong)puVar3 + 0x15) = 0x23;
        *(undefined1 *)(puVar3 + 0xb) = uVar15;
        puVar3[4] = 0x4600;
        puVar3[5] = 0;
        puVar3[1] = uVar12;
        puVar3[2] = 0;
        *(char *)((longlong)puVar3 + 0xb) = cVar17;
        puVar4[7] = 0x1c00;
        puVar4[8] = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(byte *)(puVar4 + 10) = (byte)puVar4[10] & 0xc0;
        *puVar4 = uVar12;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(undefined1 *)((longlong)puVar4 + 0x15) = 0x23;
        *(undefined1 *)(puVar4 + 0xb) = uVar15;
        puVar4[4] = 0x4600;
        puVar4[5] = 0;
        puVar4[1] = uVar12;
        puVar4[2] = 0;
        *(char *)((longlong)puVar4 + 0xb) = cVar17;
        uVar26 = uVar26 & 0x3f;
        uVar9 = (ulonglong)(uVar22 | uVar26);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0x1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        uVar9 = (ulonglong)(uVar7 | uVar26);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0xf1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        uVar9 = (ulonglong)(uVar20 | uVar26);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0xf1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        uVar9 = (ulonglong)(uVar26 | uVar11);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0x1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        uVar23 = uVar23 & 0x3f;
        uVar9 = (ulonglong)(uVar22 | uVar23);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0x1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        uVar9 = (ulonglong)(uVar7 | uVar23);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0xf1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        uVar9 = (ulonglong)(uVar20 | uVar23);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0xf1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        uVar9 = (ulonglong)(uVar23 | uVar11);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0x1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        uVar8 = uVar8 & 0x3f;
        uVar9 = (ulonglong)(uVar22 | uVar8);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0x1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        uVar9 = (ulonglong)(uVar7 | uVar8);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0xf1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        *(undefined1 *)(param_3 + 0x16 + uVar9 * 0x18) = 0;
        uVar9 = (ulonglong)(uVar20 | uVar8);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0xf1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        *(undefined1 *)(param_3 + 0x16 + uVar9 * 0x18) = 0;
        uVar9 = (ulonglong)(uVar8 | uVar11);
        *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18) = 0x1c00;
        *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18) = 0;
        pbVar6 = (byte *)(param_3 + 0x1a + uVar9 * 0x18);
        *pbVar6 = *pbVar6 & 0xc0;
        *(ushort *)(lVar19 + uVar9 * 0x18) = uVar12;
        *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18) = 0x23;
        *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18) = uVar15;
        *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18) = 0x4600;
        *(ushort *)(param_3 + 8 + uVar9 * 0x18) = uVar12;
        *(undefined2 *)(param_3 + 10 + uVar9 * 0x18) = 0;
        *(char *)(param_3 + 0x11 + uVar9 * 0x18) = cVar17;
        *(undefined1 *)((longlong)puVar1 + 0x11) = 7;
        return CONCAT71((int7)(uVar9 * 3 >> 8),1);
      }
    }
    uVar16 = uVar16 + 0x27d4eb2f;
    uVar18 = uVar18 + 0x6cb98d4d;
    uVar13 = uVar13 + 0x19dd097f;
    iVar14 = iVar14 + -1;
    if (iVar14 == 0) {
      return 0;
    }
  } while( true );
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
