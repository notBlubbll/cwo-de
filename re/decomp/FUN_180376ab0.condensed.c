// FUN_180376ab0 @ 180376ab0 size 9905
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
undefined8 FUN_180376ab0(undefined4 param_1,undefined4 param_2,char *param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  short *psVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  char cVar28;
  ushort uVar29;
  ushort uVar30;
  ushort uVar31;
  ushort uVar32;
  ushort uVar33;
  ushort uVar34;
  ushort uVar35;
  ushort uVar36;
  ushort uVar37;
  ushort uVar38;
  ushort uVar39;
  ushort uVar40;
  ushort uVar41;
  ushort uVar42;
  ushort uVar43;
  ushort uVar44;
  ushort uVar45;
  ushort uVar46;
  ushort uVar47;
  ushort uVar48;
  ushort uVar49;
  ushort uVar50;
  ushort uVar51;
  ushort uVar52;
  ushort uVar53;
  short sVar54;
  bool bVar55;
  bool bVar56;
  undefined1 uVar57;
  byte bVar58;
  int iVar59;
  undefined *puVar60;
  ulonglong uVar61;
  undefined8 uVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  uint uVar66;
  int iVar67;
  uint uVar68;
  int iVar69;
  undefined1 uVar70;
  int iVar71;
  undefined2 uVar72;
  int iVar73;
  undefined1 uVar74;
  int iVar75;
  uint uVar76;
  uint uVar77;
  char cVar78;
  uint uVar79;
  uint uVar80;
  int iVar81;
  uint uVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  ulonglong uVar86;
  char cVar87;
  int iVar88;
  byte local_130;
  char local_68 [4];
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  byte local_4c;
  
  if (((*param_3 != '\x02') || (param_3[1] == '\0')) ||
     (FUN_18038ebc0(local_68,param_1,param_2,param_4,*(undefined4 *)(param_3 + 8)),
     local_68[0] != '\x01')) {
    return 0;
  }
  if ((byte)(param_3[1] - 1U) < 8) {
    bVar63 = (param_3[1] - 1U) * '\b';
    cVar87 = (char)(0x1d00001c1b001a19 >> (bVar63 & 0x3f));
    bVar63 = (byte)(0x6020206060206060 >> (bVar63 & 0x3f));
  }
  else {
    bVar63 = 0x20;
    cVar87 = '\0';
  }
  uVar79 = (local_5c & 7) + (local_58 & 7) * 8 | (byte)param_3[5] & 0xffffffc0;
  uVar66 = local_58 * 0x40;
  uVar77 = uVar66 + 0xf80 & 0xfc0;
  uVar76 = local_5c + 0x3e & 0x3f;
  uVar29 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar77 + uVar76) * 0x18);
  bVar65 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar77 + uVar76) * 0x18);
  uVar80 = uVar66 + 0xfc0 & 0xfc0;
  uVar30 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar80 + uVar76) * 0x18);
  bVar58 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar80 + uVar76) * 0x18);
  uVar68 = uVar66 & 0xfc0;
  uVar31 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar68 + uVar76) * 0x18);
  bVar64 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar68 + uVar76) * 0x18);
  uVar82 = uVar66 + 0x40 & 0xfc0;
  uVar32 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 + uVar82) * 0x18);
  bVar6 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 + uVar82) * 0x18);
  uVar66 = uVar66 + 0x80 & 0xfc0;
  uVar33 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 | uVar66) * 0x18);
  bVar7 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 | uVar66) * 0x18);
  uVar76 = local_5c - 1 & 0x3f;
  uVar34 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar77 + uVar76) * 0x18);
  bVar8 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar77 + uVar76) * 0x18);
  uVar35 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar80 + uVar76) * 0x18);
  bVar9 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar80 + uVar76) * 0x18);
  uVar36 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar68 + uVar76) * 0x18);
  bVar10 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar68 + uVar76) * 0x18);
  uVar37 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 + uVar82) * 0x18);
  bVar11 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 + uVar82) * 0x18);
  uVar38 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 | uVar66) * 0x18);
  bVar12 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 | uVar66) * 0x18);
  uVar76 = local_5c & 0x3f;
  uVar39 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar77 + uVar76) * 0x18);
  bVar13 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar77 + uVar76) * 0x18);
  uVar40 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar80 + uVar76) * 0x18);
  bVar14 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar80 + uVar76) * 0x18);
  uVar61 = (ulonglong)(uVar68 + uVar76);
  uVar41 = *(ushort *)(param_4 + 6 + uVar61 * 0x18);
  bVar15 = *(byte *)(param_4 + 0x12 + uVar61 * 0x18);
  uVar42 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 + uVar82) * 0x18);
  bVar16 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 + uVar82) * 0x18);
  uVar43 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 | uVar66) * 0x18);
  bVar17 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 | uVar66) * 0x18);
  uVar76 = local_5c + 1 & 0x3f;
  uVar44 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar77 + uVar76) * 0x18);
  bVar18 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar77 + uVar76) * 0x18);
  uVar45 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar80 + uVar76) * 0x18);
  bVar19 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar80 + uVar76) * 0x18);
  uVar46 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar68 + uVar76) * 0x18);
  bVar20 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar68 + uVar76) * 0x18);
  uVar47 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 + uVar82) * 0x18);
  bVar21 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 + uVar82) * 0x18);
  uVar48 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 | uVar66) * 0x18);
  bVar22 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 | uVar66) * 0x18);
  uVar76 = local_5c + 2 & 0x3f;
  uVar49 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar77 + uVar76) * 0x18);
  bVar23 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar77 + uVar76) * 0x18);
  uVar50 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar80 + uVar76) * 0x18);
  bVar24 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar80 + uVar76) * 0x18);
  uVar51 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar68 + uVar76) * 0x18);
  bVar25 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar68 + uVar76) * 0x18);
  uVar52 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 + uVar82) * 0x18);
  bVar26 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 + uVar82) * 0x18);
  uVar53 = *(ushort *)(param_4 + 6 + (ulonglong)(uVar76 | uVar66) * 0x18);
  lVar1 = param_4 + 6;
  lVar2 = param_4 + uVar61 * 0x18;
  bVar27 = *(byte *)(param_4 + 0x12 + (ulonglong)(uVar76 | uVar66) * 0x18);
  iVar71 = -2;
  do {
    uVar76 = local_5c + iVar71 & 0x3f;
    uVar61 = (ulonglong)(uVar77 | uVar76);
    *(undefined4 *)(param_4 + 8 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
    *(undefined1 *)(param_4 + 0x18 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xc0;
    uVar72 = (undefined2)
             ((ulonglong)
              ((uint)bVar27 +
               (uint)uVar53 + (uint)bVar26 +
               (uint)uVar52 +
               (uint)bVar25 +
               (uint)uVar51 +
               (uint)bVar24 +
               (uint)uVar50 + (uint)bVar23 + (uint)uVar49 + (uint)bVar22 + (uint)uVar48 +
               (uint)bVar21 +
               (uint)uVar47 +
               (uint)bVar20 +
               (uint)uVar46 + (uint)bVar19 + (uint)uVar45 + (uint)bVar18 + (uint)uVar44 +
               (uint)bVar17 +
               (uint)uVar43 +
               (uint)bVar16 + (uint)uVar42 + (uint)bVar15 + (uint)uVar41 + (uint)bVar14 +
               (uint)uVar40 +
               (uint)bVar13 + (uint)uVar39 + (uint)bVar12 + (uint)uVar38 + (uint)bVar11 +
               (uint)uVar37 + (uint)bVar10 + (uint)uVar36 + (uint)bVar9 + (uint)uVar35 +
               (uint)bVar8 + (uint)uVar34 + (uint)bVar7 + (uint)uVar33 +
               (uint)bVar6 + (uint)uVar32 + (uint)bVar64 + (uint)uVar31 +
               (uint)bVar58 + (uint)uVar30 + (uint)bVar65 + (uint)uVar29 + 0xc) / 0x19);
    *(undefined2 *)(lVar1 + uVar61 * 0x18) = uVar72;
    *(undefined1 *)(param_4 + 0x12 + uVar61 * 0x18) = 0;
    *(char *)(param_4 + 0x1b + uVar61 * 0x18) = cVar87;
    cVar78 = (char)uVar79;
    *(char *)(param_4 + 0x1c + uVar61 * 0x18) = cVar78;
    pbVar5 = (byte *)(param_4 + 0x1d + uVar61 * 0x18);
    *pbVar5 = *pbVar5 | bVar63;
    uVar61 = (ulonglong)(uVar80 | uVar76);
    *(undefined4 *)(param_4 + 8 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
    *(undefined1 *)(param_4 + 0x18 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xc0;
    *(undefined2 *)(lVar1 + uVar61 * 0x18) = uVar72;
    *(undefined1 *)(param_4 + 0x12 + uVar61 * 0x18) = 0;
    *(char *)(param_4 + 0x1b + uVar61 * 0x18) = cVar87;
    *(char *)(param_4 + 0x1c + uVar61 * 0x18) = cVar78;
    pbVar5 = (byte *)(param_4 + 0x1d + uVar61 * 0x18);
    *pbVar5 = *pbVar5 | bVar63;
    uVar61 = (ulonglong)(uVar68 | uVar76);
    *(undefined4 *)(param_4 + 8 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
    *(undefined1 *)(param_4 + 0x18 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xc0;
    *(undefined2 *)(lVar1 + uVar61 * 0x18) = uVar72;
    *(undefined1 *)(param_4 + 0x12 + uVar61 * 0x18) = 0;
    *(char *)(param_4 + 0x1b + uVar61 * 0x18) = cVar87;
    *(char *)(param_4 + 0x1c + uVar61 * 0x18) = cVar78;
    pbVar5 = (byte *)(param_4 + 0x1d + uVar61 * 0x18);
    *pbVar5 = *pbVar5 | bVar63;
    uVar61 = (ulonglong)(uVar82 | uVar76);
    *(undefined4 *)(param_4 + 8 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
    *(undefined1 *)(param_4 + 0x18 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xc0;
    *(undefined2 *)(lVar1 + uVar61 * 0x18) = uVar72;
    *(undefined1 *)(param_4 + 0x12 + uVar61 * 0x18) = 0;
    *(char *)(param_4 + 0x1b + uVar61 * 0x18) = cVar87;
    *(char *)(param_4 + 0x1c + uVar61 * 0x18) = cVar78;
    pbVar5 = (byte *)(param_4 + 0x1d + uVar61 * 0x18);
    *pbVar5 = *pbVar5 | bVar63;
    uVar61 = (ulonglong)(uVar76 | uVar66);
    *(undefined4 *)(param_4 + 8 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
    *(undefined1 *)(param_4 + 0x18 + uVar61 * 0x18) = 0;
    *(undefined4 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xc0;
    *(undefined2 *)(lVar1 + uVar61 * 0x18) = uVar72;
    *(undefined1 *)(param_4 + 0x12 + uVar61 * 0x18) = 0;
    *(char *)(param_4 + 0x1b + uVar61 * 0x18) = cVar87;
    *(char *)(param_4 + 0x1c + uVar61 * 0x18) = cVar78;
    pbVar5 = (byte *)(param_4 + 0x1d + uVar61 * 0x18);
    *pbVar5 = *pbVar5 | bVar63;
    iVar71 = iVar71 + 1;
  } while (iVar71 != 3);
  cVar28 = param_3[1];
  bVar63 = cVar28 - 1;
  uVar57 = 2;
  if (bVar63 < 8) {
    uVar57 = (undefined1)(0x302020302020303 >> (bVar63 * '\b' & 0x3f));
  }
  if (1 < local_4c) {
    uVar68 = (local_60 + local_50) * 0x40;
    uVar66 = 3;
    do {
      local_64 = local_64 + local_54;
      uVar61 = (ulonglong)(uVar68 & 0xfc0 | local_64 & 0x3f);
      *(undefined1 *)(param_4 + 0x14 + uVar61 * 0x18) = 0;
      *(undefined1 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
      pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
      *pbVar5 = *pbVar5 & 0xdf;
      *(byte *)(param_4 + 0x13 + uVar61 * 0x18) =
           local_4c <= uVar66 & bVar63 < 8 & 0x93U >> (bVar63 & 0x1f) | 2;
      iVar71 = uVar66 - local_4c;
      uVar66 = uVar66 + 1;
      uVar68 = uVar68 + local_50 * 0x40;
    } while (iVar71 != 1);
    cVar28 = param_3[1];
  }
  iVar83 = -local_50;
  iVar71 = *(int *)(param_3 + 8);
  uVar66 = (iVar71 + 0x53494445U >> 0x10 ^ iVar71 + 0x53494445U ^ 0x3d) * 9;
  uVar66 = (uVar66 >> 4 ^ uVar66) * 0x27d4eb2d;
  uVar68 = (uVar66 >> 0xf ^ uVar66) & 1;
  iVar59 = iVar71 * 0x165667b1;
  iVar67 = uVar79 * 0x27d4eb2f;
  uVar66 = (uint)(byte)(cVar78 + 3);
  if (uVar79 < 0xfd) {
    uVar66 = uVar79;
  }
  cVar78 = (char)uVar66 + '\x01';
  if (cVar28 == '\b') {
    *(undefined2 *)(lVar2 + 0x15) = 0x30a;
    *(ushort *)(lVar2 + 8) = (ushort)*(byte *)(lVar2 + 0x12) + *(short *)(lVar2 + 6);
    *(undefined1 *)(lVar2 + 0xf) = 0x24;
    *(undefined2 *)(lVar2 + 10) = 0;
    *(undefined1 *)(lVar2 + 0x17) = 1;
    *(char *)(lVar2 + 0x11) = cVar78;
    bVar63 = 5;
    local_130 = 0;
  }
  else {
    uVar76 = -(uint)(uVar68 == 0) | 1;
    uVar77 = (iVar59 + 0xac3d7d3cU >> 0xd ^ iVar59 + 0xac3d7d3cU) * 0x4bf19f61;
    switch((uVar77 >> 0x10 ^ uVar77) % 5) {
    case 0:
      bVar63 = 5;
      if (cVar28 != '\x02') break;
      iVar69 = (iVar59 + 0xb593b67bU >> 0xd ^ iVar59 + 0xb593b67bU) * 0x4bf19f61;
      local_130 = ((byte)((uint)iVar69 >> 0x10) ^ (byte)iVar69) & 1;
      bVar55 = true;
      bVar58 = 1;
      uVar74 = 3;
      goto LAB_180377358;
    case 1:
      bVar63 = 6;
      break;
    case 2:
      bVar63 = 7;
      break;
    case 3:
      bVar63 = 8;
      break;
    default:
      bVar63 = 9;
    }
    uVar62 = 0;
    bVar55 = false;
    switch(cVar28) {
    case '\x01':
      bVar58 = 2;
      uVar74 = 6;
      break;
    case '\x02':
    case '\x04':
      bVar55 = true;
      bVar58 = 1;
      uVar74 = 3;
      break;
    default:
      goto switchD_180377330_caseD_3;
    case '\x05':
      bVar65 = 0xf;
      uVar74 = 1;
      bVar58 = 2;
      bVar56 = false;
      local_130 = 0;
      bVar55 = false;
      bVar64 = 2;
      goto LAB_1803774db;
    }
    local_130 = 0;
LAB_180377358:
    uVar77 = (iVar59 + 0x9a88d113U >> 0xd ^ iVar59 + 0x9a88d113U) * 0x4bf19f61;
    uVar77 = (uVar77 >> 0x10 ^ uVar77) % 3;
    if (uVar77 == 0) {
      uVar77 = (iVar71 + 0x3254494cU >> 0x10 ^ iVar71 + 0x3254494cU ^ 0x3d) * 9;
      uVar77 = (uVar77 >> 4 ^ uVar77) * 0x27d4eb2d;
      uVar77 = (uVar77 >> 0xf ^ uVar77) & 1;
      puVar60 = &DAT_180510290;
LAB_180377420:
      bVar65 = puVar60[uVar77];
      bVar56 = true;
      if ((bVar65 & 1) != 0) goto LAB_180377454;
    }
    else {
      if (uVar77 == 1) {
        uVar77 = (iVar71 + 0x3354494cU >> 0x10 ^ iVar71 + 0x3354494cU ^ 0x3d) * 9;
        uVar77 = (uVar77 >> 4 ^ uVar77) * 0x27d4eb2d;
        uVar77 = (uVar77 >> 0xf ^ uVar77) % 3;
        puVar60 = &DAT_180510292;
        goto LAB_180377420;
      }
      bVar65 = 0xf;
LAB_180377454:
      bVar56 = true;
      bVar64 = bVar58;
      if (cVar28 != '\x01') {
        uVar77 = iVar59 + iVar67 + 0x38d5b2;
        uVar77 = (uVar77 >> 0xd ^ uVar77) * 0x4bf19f61;
        bVar64 = ((uVar77 >> 0x10 ^ uVar77) * -0x55555555 < 0x55555556) + 1;
      }
LAB_1803774db:
      *(undefined1 *)(lVar2 + 0x14) = 0;
      *(undefined1 *)(lVar2 + 0xe) = 0;
      *(undefined1 *)(lVar2 + 0x15) = uVar74;
      *(ushort *)(lVar2 + 8) = (ushort)*(byte *)(lVar2 + 0x12) + *(short *)(lVar2 + 6);
      *(byte *)(lVar2 + 0xf) = bVar64 * '\b';
      *(undefined2 *)(lVar2 + 10) = 0;
      *(byte *)(lVar2 + 0x16) = ~(byte)(-1 << bVar64);
      *(char *)(lVar2 + 0x11) = cVar78;
      if ((bVar56) && (1 < bVar64)) {
        *(byte *)(lVar2 + 0x17) = ~(byte)(-1 << (bVar64 - 1 & 0x1f));
      }
    }
    iVar69 = uVar76 * local_54;
    iVar71 = uVar76 * iVar83;
    if ((bVar65 & 4) != 0) {
      psVar3 = (short *)(lVar1 + (ulonglong)
                                 ((local_58 + iVar69 & 0x3f) << 6 | local_5c + iVar71 & 0x3f) * 0x18
                        );
      uVar70 = 3;
      if (param_3[1] != '\x01') {
        uVar70 = uVar74;
      }
      bVar64 = bVar58;
      if (bVar56) {
        uVar76 = *(int *)(param_3 + 8) * 0x165667b1 + iVar67 + 0x12e0584;
        uVar76 = (uVar76 >> 0xd ^ uVar76) * 0x4bf19f61;
        bVar64 = ((uVar76 >> 0x10 ^ uVar76) * -0x55555555 < 0x55555556) + 1;
      }
      *(undefined1 *)(psVar3 + 7) = 0;
      *(undefined1 *)(psVar3 + 4) = 0;
      *(undefined1 *)((longlong)psVar3 + 0xf) = uVar70;
      psVar3[1] = (ushort)*(byte *)(psVar3 + 6) + *psVar3;
      *(byte *)((longlong)psVar3 + 9) = bVar64 * '\b';
      psVar3[2] = 0;
      *(byte *)(psVar3 + 8) = ~(byte)(-1 << bVar64);
      *(char *)((longlong)psVar3 + 0xb) = cVar78;
      if (bVar56 && 1 < bVar64) {
        *(byte *)((longlong)psVar3 + 0x11) = ~(byte)(-1 << (bVar64 - 1 & 0x1f));
      }
    }
    uVar76 = local_58 + local_50;
    uVar77 = local_54 + local_5c;
    if ((bVar65 & 2) != 0) {
      psVar3 = (short *)(lVar1 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar77 & 0x3f) * 0x18);
      uVar70 = 3;
      if (param_3[1] != '\x01') {
        uVar70 = uVar74;
      }
      bVar64 = bVar58;
      if (bVar56) {
        uVar79 = *(int *)(param_3 + 8) * 0x165667b1 + iVar67 + 0x80b36d9b;
        uVar79 = (uVar79 >> 0xd ^ uVar79) * 0x4bf19f61;
        bVar64 = ((uVar79 >> 0x10 ^ uVar79) * -0x55555555 < 0x55555556) + 1;
      }
      *(undefined1 *)(psVar3 + 7) = 0;
      *(undefined1 *)(psVar3 + 4) = 0;
      *(undefined1 *)((longlong)psVar3 + 0xf) = uVar70;
      psVar3[1] = (ushort)*(byte *)(psVar3 + 6) + *psVar3;
      *(byte *)((longlong)psVar3 + 9) = bVar64 * '\b';
      psVar3[2] = 0;
      *(byte *)(psVar3 + 8) = ~(byte)(-1 << bVar64);
      *(char *)((longlong)psVar3 + 0xb) = cVar78;
      if (bVar56 && 1 < bVar64) {
        *(byte *)((longlong)psVar3 + 0x11) = ~(byte)(-1 << (bVar64 - 1 & 0x1f));
      }
    }
    if ((bVar65 & 8) != 0) {
      psVar3 = (short *)(lVar1 + (ulonglong)((uVar76 + iVar69 & 0x3f) << 6 | uVar77 + iVar71 & 0x3f)
                                 * 0x18);
      uVar70 = 3;
      if (param_3[1] != '\x01') {
        uVar70 = uVar74;
      }
      bVar65 = bVar58;
      if (bVar56) {
        uVar79 = *(int *)(param_3 + 8) * 0x165667b1 + iVar67 + 0x81a89d6d;
        uVar79 = (uVar79 >> 0xd ^ uVar79) * 0x4bf19f61;
        bVar65 = ((uVar79 >> 0x10 ^ uVar79) * -0x55555555 < 0x55555556) + 1;
      }
      *(undefined1 *)(psVar3 + 7) = 0;
      *(undefined1 *)(psVar3 + 4) = 0;
      *(undefined1 *)((longlong)psVar3 + 0xf) = uVar70;
      psVar3[1] = (ushort)*(byte *)(psVar3 + 6) + *psVar3;
      *(byte *)((longlong)psVar3 + 9) = bVar65 * '\b';
      psVar3[2] = 0;
      *(byte *)(psVar3 + 8) = ~(byte)(-1 << bVar65);
      *(char *)((longlong)psVar3 + 0xb) = cVar78;
      if (bVar56 && 1 < bVar65) {
        *(byte *)((longlong)psVar3 + 0x11) = ~(byte)(-1 << (bVar65 - 1 & 0x1f));
      }
    }
    if (!bVar56 && !bVar55) {
      *(bool *)(param_4 + 0x17 +
               (ulonglong)((iVar69 + uVar76 & 0x3f) << 6 | iVar71 + uVar77 & 0x3f) * 0x18) =
           bVar58 != 1;
    }
  }
  uVar80 = local_54 + local_5c;
  uVar76 = local_50 + local_58;
  uVar77 = -uVar68 | 1;
  uVar68 = iVar59 + iVar67 + 0xc5ae4004;
  uVar68 = (uVar68 >> 0xd ^ uVar68) * 0x4bf19f61;
  *(undefined1 *)(lVar2 + 0x14) = 0;
  *(undefined1 *)(lVar2 + 0xe) = 0;
  *(byte *)(lVar2 + 0x1a) = *(byte *)(lVar2 + 0x1a) & 0xe0;
  *(undefined1 *)(lVar2 + 0x13) = uVar57;
  uVar79 = local_58 - local_50;
  uVar82 = local_5c - local_54;
  pbVar5 = (byte *)(param_4 + 0x1d + (ulonglong)((uVar79 & 0x3f) << 6 | uVar82 & 0x3f) * 0x18);
  *pbVar5 = *pbVar5 | 0x80;
  iVar71 = uVar77 * 2 * local_54;
  iVar59 = uVar77 * 2 * iVar83;
  uVar61 = (ulonglong)((uVar76 + iVar71 & 0x3f) << 6 | iVar59 + uVar80 & 0x3f);
  bVar65 = *(byte *)(param_4 + 0x12 + uVar61 * 0x18);
  sVar54 = *(short *)(lVar1 + uVar61 * 0x18);
  lVar2 = lVar1 + uVar61 * 0x18;
  if (local_130 == 0) {
    uVar57 = 1;
    uVar70 = 8;
    uVar74 = 5;
  }
  else {
    *(undefined1 *)(lVar2 + 0x11) = 1;
    uVar57 = 3;
    uVar70 = 0x24;
    uVar74 = 10;
  }
  *(undefined1 *)(lVar2 + 0xf) = uVar74;
  *(ushort *)(lVar2 + 2) = (ushort)bVar65 + sVar54;
  *(undefined1 *)(lVar2 + 9) = uVar70;
  *(undefined2 *)(lVar2 + 4) = 0;
  *(undefined1 *)(lVar2 + 0x10) = uVar57;
  *(char *)(lVar2 + 0xb) = (char)uVar66 + '\x02';
  if (((uVar68 >> 0x10 ^ uVar68) & 1) == 0) {
    uVar61 = (ulonglong)((uVar77 * local_54 + uVar79 & 0x3f) << 6 | uVar77 * iVar83 + uVar82 & 0x3f)
    ;
    *(undefined1 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xe0;
    *(undefined2 *)(param_4 + 0x13 + uVar61 * 0x18) = 2;
    uVar61 = (ulonglong)((uVar79 + iVar71 & 0x3f) << 6 | uVar82 + iVar59 & 0x3f);
    *(undefined1 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xe0;
    *(undefined2 *)(param_4 + 0x13 + uVar61 * 0x18) = 2;
    uVar76 = local_58 + iVar71;
    uVar80 = local_5c + iVar59;
  }
  else {
    uVar61 = (ulonglong)((uVar76 & 0x3f) << 6 | uVar80 & 0x3f);
    *(undefined1 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
    pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
    *pbVar5 = *pbVar5 & 0xe0;
    *(undefined2 *)(param_4 + 0x13 + uVar61 * 0x18) = 2;
    uVar76 = uVar77 * local_54 + uVar76;
    uVar80 = uVar77 * iVar83 + uVar80;
  }
  uVar61 = (ulonglong)((uVar76 & 0x3f) << 6 | uVar80 & 0x3f);
  *(undefined1 *)(param_4 + 0xe + uVar61 * 0x18) = 0;
  pbVar5 = (byte *)(param_4 + 0x1a + uVar61 * 0x18);
  *pbVar5 = *pbVar5 & 0xe0;
  *(undefined2 *)(param_4 + 0x13 + uVar61 * 0x18) = 2;
  *(undefined1 *)(lVar2 + 8) = 0;
  *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) & 0xe0;
  *(undefined2 *)(lVar2 + 0xd) = 2;
  if ((cVar28 == '\x02') || (cVar28 == '\b')) {
    iVar71 = local_54 * 2;
    uVar66 = local_58 * 0x40 + local_50 * 0x80;
    iVar59 = iVar71 - local_50;
    iVar84 = local_50 * 0x3d + local_54 * 2;
    iVar69 = iVar71 + local_50 * -2;
    iVar81 = local_50 * 2 + local_54 * 2;
    iVar75 = local_50 * 3 + local_54 * 2;
    iVar67 = local_50 + local_54 * 2;
    iVar85 = 2;
    do {
      uVar61 = (ulonglong)(local_54 * 0xf40 + uVar66 & 0xfc0 | local_5c + iVar75 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if ((((cVar78 == '\0') || (cVar78 == cVar87)) &&
          (puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18), *(char *)((longlong)puVar4 + 0xf) == '\0'
          )) && (((*(char *)(puVar4 + 9) == '\0' &&
                  ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2)) &&
                 (*(byte *)(puVar4 + 10) < 0x20)))) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(local_54 * -0x80 + uVar66 & 0xfc0 | local_5c + iVar81 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if (((cVar78 == '\0') || (cVar78 == cVar87)) &&
         ((puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18), *(char *)((longlong)puVar4 + 0xf) == '\0'
          && (((*(char *)(puVar4 + 9) == '\0' && ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2))
              && (*(byte *)(puVar4 + 10) < 0x20)))))) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(local_54 * -0x40 + uVar66 & 0xfc0 | local_5c + iVar67 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if (((cVar78 == '\0') || (cVar78 == cVar87)) &&
         (((puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18),
           *(char *)((longlong)puVar4 + 0xf) == '\0' &&
           ((*(char *)(puVar4 + 9) == '\0' && ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2))))
          && (*(byte *)(puVar4 + 10) < 0x20)))) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(uVar66 & 0xfc0 | local_5c + iVar71 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if (((((cVar78 == '\0') || (cVar78 == cVar87)) &&
           (puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18),
           *(char *)((longlong)puVar4 + 0xf) == '\0')) &&
          ((*(char *)(puVar4 + 9) == '\0' && ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2)))) &&
         (*(byte *)(puVar4 + 10) < 0x20)) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(local_54 * 0x40 + uVar66 & 0xfc0 | local_5c + iVar59 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if (((cVar78 == '\0') || (cVar78 == cVar87)) &&
         ((puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18), *(char *)((longlong)puVar4 + 0xf) == '\0'
          && (((*(char *)(puVar4 + 9) == '\0' && ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2))
              && (*(byte *)(puVar4 + 10) < 0x20)))))) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(local_54 * 0x80 + uVar66 & 0xfc0 | local_5c + iVar69 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if ((((cVar78 == '\0') || (cVar78 == cVar87)) &&
          ((puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18),
           *(char *)((longlong)puVar4 + 0xf) == '\0' &&
           ((*(char *)(puVar4 + 9) == '\0' && ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2))))))
         && (*(byte *)(puVar4 + 10) < 0x20)) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar61 = (ulonglong)(local_54 * 0xc0 + uVar66 & 0xfc0 | local_5c + iVar84 & 0x3f);
      cVar78 = *(char *)(param_4 + 0x1b + uVar61 * 0x18);
      if ((((cVar78 == '\0') || (cVar78 == cVar87)) &&
          (puVar4 = (undefined2 *)(lVar1 + uVar61 * 0x18), *(char *)((longlong)puVar4 + 0xf) == '\0'
          )) && (((*(char *)(puVar4 + 9) == '\0' &&
                  ((*(byte *)((longlong)puVar4 + 0xd) & 0xfe) != 2)) &&
                 (*(byte *)(puVar4 + 10) < 0x20)))) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 10) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *puVar4 = uVar72;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(byte *)((longlong)puVar4 + 0xd) = bVar63;
      }
      uVar66 = uVar66 + local_50 * 0x40;
      iVar59 = iVar59 + local_54;
      iVar71 = iVar71 + local_54;
      iVar84 = iVar84 + local_54;
      iVar69 = iVar69 + local_54;
      iVar67 = iVar67 + local_54;
      iVar81 = iVar81 + local_54;
      iVar75 = iVar75 + local_54;
      iVar85 = iVar85 + -1;
    } while (iVar85 != 0);
  }
  iVar59 = local_54 * -2;
  uVar66 = (*(int *)(param_3 + 8) + 0x4c494748U >> 0x10 ^ *(int *)(param_3 + 8) + 0x4c494748U ^ 0x3d
           ) * 9;
  uVar66 = (uVar66 >> 4 ^ uVar66) * 0x27d4eb2d;
  uVar68 = (uVar66 >> 0xf ^ uVar66) & 1;
  uVar77 = -(uint)(uVar68 == 0) | 1;
  iVar71 = local_50 * 2;
  uVar76 = local_58 + local_50 * -2;
  uVar66 = local_5c + iVar59;
  uVar61 = (ulonglong)((uVar77 * local_54 + uVar76 & 0x3f) << 6 | uVar77 * iVar83 + uVar66 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) & 0xe0 | 4;
  }
  if (((((4 < local_4c) &&
        (uVar68 = -uVar68 | 1,
        uVar61 = (ulonglong)
                 ((uVar68 * local_54 + local_50 * 0x3d + local_58 & 0x3f) << 6 |
                 uVar68 * iVar83 + local_54 * 0x3d + local_5c & 0x3f),
        *(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0')) &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      (*(char *)(lVar2 + 0x12) == '\0')) &&
     ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) & 0xe0 | 4;
  }
  bVar65 = (local_54 == 0) + 1;
  uVar68 = local_58 + iVar71;
  uVar77 = local_5c + local_54 * 2;
  uVar61 = (ulonglong)((uVar76 + iVar59 & 0x3f) << 6 | uVar66 + local_50 * 2 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar68 + iVar59 & 0x3f) << 6 | uVar77 + iVar71 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     (((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar76 - local_54 & 0x3f) << 6 | local_50 + uVar66 & 0x3f);
  if ((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      (*(char *)(lVar2 + 0x12) == '\0')) &&
     (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar68 - local_54 & 0x3f) << 6 | uVar77 + local_50 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar76 & 0x3f) << 6 | uVar66 & 0x3f);
  if ((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      ((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0))))))
     && ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar68 & 0x3f) << 6 | uVar77 & 0x3f);
  if (((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
        (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
       (*(char *)(lVar2 + 0x12) == '\0')) &&
      ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
     ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((local_54 + uVar76 & 0x3f) << 6 | uVar66 - local_50 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar68 + local_54 & 0x3f) << 6 | uVar77 - local_50 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     (((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar76 + local_54 * 2 & 0x3f) << 6 | uVar66 + local_50 * -2 & 0x3f);
  if ((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      (*(char *)(lVar2 + 0x12) == '\0')) &&
     (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  uVar61 = (ulonglong)((uVar68 + local_54 * 2 & 0x3f) << 6 | uVar77 + local_50 * -2 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
  }
  bVar58 = (local_50 == 0) + 1;
  uVar68 = iVar59 + local_58;
  uVar77 = local_5c + iVar71;
  uVar66 = local_5c + local_50 * -2;
  iVar59 = local_54 * 0x80;
  iVar71 = local_54 * 2;
  uVar61 = (ulonglong)((uVar68 + local_50 * -2 & 0x3f) << 6 | uVar77 + local_54 * -2 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     (((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)(uVar76 * 0x40 + iVar59 & 0xfc0 | local_54 * -2 + uVar66 & 0x3f);
  if (((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
        (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
       (*(char *)(lVar2 + 0x12) == '\0')) &&
      ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
     ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((uVar68 - local_50 & 0x3f) << 6 | uVar77 - local_54 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((local_58 - local_50) * 0x40 + iVar59 & 0xfc0 | uVar66 - local_54 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     (((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((uVar68 & 0x3f) << 6 | uVar77 & 0x3f);
  if ((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      (*(char *)(lVar2 + 0x12) == '\0')) &&
     (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)(local_58 * 0x40 + iVar59 & 0xfc0 | uVar66 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((local_50 + uVar68 & 0x3f) << 6 | local_54 + uVar77 & 0x3f);
  if ((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
       (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
      ((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0))))))
     && ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((local_50 + local_58) * 0x40 + iVar59 & 0xfc0 | local_54 + uVar66 & 0x3f);
  if (((((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
        (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
       (*(char *)(lVar2 + 0x12) == '\0')) &&
      ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
     ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((uVar68 + local_50 * 2 & 0x3f) << 6 | uVar77 + local_54 * 2 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     ((*(char *)(lVar2 + 0x12) == '\0' &&
      (((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
       ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar61 = (ulonglong)((local_58 + local_50 * 2) * 0x40 + iVar59 & 0xfc0 | uVar66 + iVar71 & 0x3f);
  if (((*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0') &&
      (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
     (((*(char *)(lVar2 + 0x12) == '\0' &&
       ((9 < *(byte *)(lVar2 + 0xd) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)))) &&
      ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
    *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
  }
  uVar62 = CONCAT71((uint7)(uint3)((uint)local_54 >> 8),1);
  if ((cVar28 == '\b') || (cVar28 == '\x02')) {
    iVar67 = local_54 * 3;
    iVar69 = local_50 * 3 + local_58;
    iVar81 = local_58 + local_50;
    iVar85 = local_58 + local_50 * 2;
    iVar59 = local_50 * 3;
    iVar83 = iVar59 + local_54 * 2;
    iVar75 = 2;
    iVar84 = 0;
    do {
      iVar75 = iVar75 + 1;
      iVar73 = 7;
      iVar88 = iVar84;
      uVar66 = local_5c;
      do {
        if (*(byte *)(param_4 + 0x13 +
                     (ulonglong)
                     (iVar88 + (iVar85 + local_54 * -3) * 0x40 & 0xfc0U | iVar83 + uVar66 & 0x3f) *
                     0x18) == bVar63) {
          uVar61 = (ulonglong)
                   ((iVar81 + local_54 * -3) * 0x40 + iVar88 & 0xfc0U |
                   local_54 + iVar59 + uVar66 & 0x3f);
          bVar64 = *(byte *)(param_4 + 0x13 + uVar61 * 0x18);
          if ((((bVar64 != bVar63) && (*(char *)(param_4 + 0x15 + uVar61 * 0x18) == '\0')) &&
              (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
             (((*(char *)(lVar2 + 0x12) == '\0' &&
               ((9 < bVar64 || ((0x3ecU >> (bVar64 & 0x1f) & 1) == 0)))) &&
              ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
            *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
          }
          uVar86 = (ulonglong)
                   ((iVar69 + local_54 * -3) * 0x40 + iVar88 & 0xfc0U |
                   iVar67 + iVar59 + uVar66 & 0x3f);
          bVar64 = *(byte *)(param_4 + 0x13 + uVar86 * 0x18);
          if ((((bVar64 != bVar63) && (*(char *)(param_4 + 0x15 + uVar86 * 0x18) == '\0')) &&
              ((lVar2 = lVar1 + uVar86 * 0x18, *(char *)(lVar2 + 0xe) == '\0' &&
               (*(char *)(lVar2 + 0x12) == '\0')))) &&
             (((9 < bVar64 || ((0x3ecU >> (bVar64 & 0x1f) & 1) == 0)) &&
              ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
            *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar65;
          }
          uVar68 = (iVar85 + local_54 * -4) * 0x40 + iVar88 & 0xfc0U |
                   iVar71 + local_50 * 4 + uVar66 & 0x3f;
          bVar64 = *(byte *)(param_4 + 0x13 + (ulonglong)uVar68 * 0x18);
          if ((((bVar64 != bVar63) && (*(char *)(param_4 + 0x15 + (ulonglong)uVar68 * 0x18) == '\0')
               ) && ((lVar2 = lVar1 + (ulonglong)uVar68 * 0x18, *(char *)(lVar2 + 0xe) == '\0' &&
                     (*(char *)(lVar2 + 0x12) == '\0')))) &&
             (((9 < bVar64 || ((0x3ecU >> (bVar64 & 0x1f) & 1) == 0)) &&
              ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
            *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
          }
          uVar68 = (iVar85 + local_54 * -2) * 0x40 + iVar88 & 0xfc0U |
                   iVar71 + local_50 * 2 + uVar66 & 0x3f;
          bVar6 = *(byte *)(param_4 + 0x13 + (ulonglong)uVar68 * 0x18);
          if ((((((bVar6 != bVar63) &&
                 (*(char *)(param_4 + 0x15 + (ulonglong)uVar68 * 0x18) == '\0')) &&
                (lVar2 = lVar1 + (ulonglong)uVar68 * 0x18, *(char *)(lVar2 + 0xe) == '\0')) &&
               (*(char *)(lVar2 + 0x12) == '\0')) &&
              ((9 < bVar6 || ((0x3ecU >> (bVar6 & 0x1f) & 1) == 0)))) &&
             ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
            *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | bVar58;
          }
          if (*(byte *)(param_4 + 0x13 + uVar61 * 0x18) != bVar63) {
            if (bVar64 != bVar63) {
              uVar61 = (ulonglong)
                       ((iVar81 + local_54 * -4) * 0x40 + iVar88 & 0xfc0U |
                       local_54 + local_50 * 4 + uVar66 & 0x3f);
              bVar7 = *(byte *)(param_4 + 0x13 + uVar61 * 0x18);
              if (((bVar7 != bVar63) &&
                  (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xf) == '\0')) &&
                 (((*(char *)(lVar2 + 0xe) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')) &&
                  (((9 < bVar7 || ((0x3ecU >> (bVar7 & 0x1f) & 1) == 0)) &&
                   ((*(byte *)(lVar2 + 0x14) & 4) == 0)))))) {
                *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | 3;
              }
            }
            if (bVar6 != bVar63) {
              uVar61 = (ulonglong)
                       ((iVar81 + local_54 * -2) * 0x40 + iVar88 & 0xfc0U |
                       local_54 + local_50 * 2 + uVar66 & 0x3f);
              bVar7 = *(byte *)(param_4 + 0x13 + uVar61 * 0x18);
              if ((((bVar7 != bVar63) &&
                   (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xf) == '\0')) &&
                  ((*(char *)(lVar2 + 0xe) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')))) &&
                 (((9 < bVar7 || ((0x3ecU >> (bVar7 & 0x1f) & 1) == 0)) &&
                  ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
                *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | 3;
              }
            }
          }
          if (*(byte *)(param_4 + 0x13 + uVar86 * 0x18) != bVar63) {
            if (bVar64 != bVar63) {
              uVar61 = (ulonglong)
                       ((iVar69 + local_54 * -4) * 0x40 + iVar88 & 0xfc0U |
                       iVar67 + local_50 * 4 + uVar66 & 0x3f);
              bVar64 = *(byte *)(param_4 + 0x13 + uVar61 * 0x18);
              if (((((bVar64 != bVar63) &&
                    (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xf) == '\0')) &&
                   (*(char *)(lVar2 + 0xe) == '\0')) &&
                  ((*(char *)(lVar2 + 0x12) == '\0' &&
                   ((9 < bVar64 || ((0x3ecU >> (bVar64 & 0x1f) & 1) == 0)))))) &&
                 ((*(byte *)(lVar2 + 0x14) & 4) == 0)) {
                *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | 3;
              }
            }
            if (bVar6 != bVar63) {
              uVar61 = (ulonglong)
                       ((iVar69 + local_54 * -2) * 0x40 + iVar88 & 0xfc0U |
                       iVar67 + local_50 * 2 + uVar66 & 0x3f);
              bVar64 = *(byte *)(param_4 + 0x13 + uVar61 * 0x18);
              if ((((bVar64 != bVar63) &&
                   (lVar2 = lVar1 + uVar61 * 0x18, *(char *)(lVar2 + 0xf) == '\0')) &&
                  ((*(char *)(lVar2 + 0xe) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')))) &&
                 (((9 < bVar64 || ((0x3ecU >> (bVar64 & 0x1f) & 1) == 0)) &&
                  ((*(byte *)(lVar2 + 0x14) & 4) == 0)))) {
                *(byte *)(lVar2 + 0x14) = *(byte *)(lVar2 + 0x14) | 3;
              }
            }
          }
        }
        uVar66 = uVar66 - local_50;
        iVar88 = iVar88 + local_54 * 0x40;
        iVar73 = iVar73 + -1;
      } while (iVar73 != 0);
      local_5c = local_5c + local_54;
      iVar84 = iVar84 + local_50 * 0x40;
    } while (iVar75 != 4);
    uVar62 = CONCAT71((uint7)(uint3)((uint)iVar83 >> 8),1);
  }
switchD_180377330_caseD_3:
  return uVar62;
}

 (GhidraScript)  
