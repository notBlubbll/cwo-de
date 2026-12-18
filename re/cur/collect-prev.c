// plasma::controller_ui::collect lambda bodies - decompiled Sat Oct 31 23:51:20 CET 2026

// ===== FUN_1801296a0 @ 1801296a0 =====

ulonglong FUN_1801296a0(longlong param_1,ulonglong *param_2,char param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char cVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 (*pauVar14) [16];
  longlong lVar15;
  
  *(ulonglong *)(param_1 + 0x21c30) = *param_2 + 200;
  uVar12 = 0xffffffff;
  uVar10 = 0;
  lVar15 = 0;
  pauVar14 = (undefined1 (*) [16])(param_2 + 0xb);
  do {
    *(uint *)(pauVar14[3] + 8) =
         (uint)(*(int *)pauVar14[3] == 0) + (uint)(*(int *)(pauVar14[3] + 4) == 0) * 2 +
         ((byte)pauVar14[2][0xe] ^ 1) * 4;
    if (*(undefined1 (*) [16])(param_1 + lVar15) != *pauVar14) {
      uVar3 = *(undefined8 *)(*pauVar14 + 8);
      *(undefined8 *)(param_1 + lVar15) = *(undefined8 *)*pauVar14;
      ((undefined8 *)(param_1 + lVar15))[1] = uVar3;
      *(undefined2 *)(param_1 + 0x10 + lVar15) = 0;
      *(undefined8 *)(param_1 + 0x18 + lVar15) = 0;
    }
    if ((((pauVar14[2][8] == '\x01') && (pauVar14[2][9] == '\x01')) && (pauVar14[2][10] == '\x01'))
       && (*(char *)((longlong)param_2 + 0x21) != '\0')) {
      if (*(int *)(pauVar14[3] + 8) == 0) {
        *(undefined2 *)(param_1 + 0x10 + lVar15) = 1;
        goto LAB_180129780;
      }
      if ((*(char *)(param_1 + 0x10 + lVar15) != '\0') || (pauVar14[2][0xe] == '\0')) {
        uVar11 = *(ulonglong *)(param_1 + 0x18 + lVar15);
        if (uVar11 == 0) {
          uVar11 = *param_2;
          *(ulonglong *)(param_1 + 0x18 + lVar15) = uVar11;
          cVar9 = *(char *)(param_1 + 0x11 + lVar15);
        }
        else {
          cVar9 = *(char *)(param_1 + 0x11 + lVar15);
        }
        if ((cVar9 == '\0') && (uVar11 + 600 <= *param_2)) {
          uVar12 = (ulonglong)uVar10;
        }
      }
    }
    else {
LAB_180129780:
      *(undefined8 *)(param_1 + 0x18 + lVar15) = 0;
    }
    lVar15 = lVar15 + 0x20;
    uVar10 = uVar10 + 1;
    pauVar14 = pauVar14 + 0x98;
    if (lVar15 == 0x420) {
      lVar15 = *(longlong *)(param_1 + 0x21c28) * 0x860;
      *(ulonglong *)(param_1 + 0x420 + lVar15) = *param_2;
      *(ulonglong *)(param_1 + 0x428 + lVar15) = param_2[1];
      *(ulonglong *)(param_1 + 0x430 + lVar15) = param_2[2];
      *(ulonglong *)(param_1 + 0x438 + lVar15) = param_2[3];
      uVar3 = *(undefined8 *)*(undefined1 (*) [16])(param_2 + 0xb);
      uVar11 = param_2[0xc];
      uVar13 = param_2[0xd];
      uVar4 = param_2[0xe];
      uVar5 = param_2[0x10];
      uVar6 = param_2[0x11];
      uVar7 = param_2[0x12];
      puVar1 = (ulonglong *)(param_1 + 0x460 + lVar15);
      *puVar1 = param_2[0xf];
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[3] = uVar7;
      puVar2 = (undefined8 *)(param_1 + 0x440 + lVar15);
      *puVar2 = uVar3;
      puVar2[1] = uVar11;
      puVar2[2] = uVar13;
      puVar2[3] = uVar4;
      uVar11 = param_2[0x13b];
      uVar13 = param_2[0x13c];
      uVar4 = param_2[0x13d];
      uVar5 = param_2[0x13e];
      uVar6 = param_2[0x140];
      uVar7 = param_2[0x141];
      uVar8 = param_2[0x142];
      puVar1 = (ulonglong *)(param_1 + 0x4a0 + lVar15);
      *puVar1 = param_2[0x13f];
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (ulonglong *)(param_1 + 0x480 + lVar15);
      *puVar1 = uVar11;
      puVar1[1] = uVar13;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar11 = param_2[0x26b];
      uVar13 = param_2[0x26c];
      uVar4 = param_2[0x26d];
      uVar5 = param_2[0x26e];
      uVar6 = param_2[0x270];
      uVar7 = param_2[0x271];
      uVar8 = param_2[0x272];
      puVar1 = (ulonglong *)(param_1 + 0x4e0 + lVar15);
      *puVar1 = param_2[0x26f];
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (ulonglong *)(param_1 + 0x4c0 + lVar15);
      *puVar1 = uVar11;
      puVar1[1] = uVar13;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar11 = param_2[0x39b];
      uVar13 = param_2[0x39c];
      uVar4 = param_2[0x39d];
      uVar5 = param_2[0x39e];
      uVar6 = param_2[0x3a0];
      uVar7 = param_2[0x3a1];
      uVar8 = param_2[0x3a2];
      puVar1 = (ulonglong *)(param_1 + 0x520 + lVar15);
      *puVar1 = param_2[0x39f];
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (ulonglong *)(param_1 + 0x500 + lVar15);
      *puVar1 = uVar11;
      puVar1[1] = uVar13;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar11 = param_2[0x4cb];
      uVar13 = param_2[0x4cc];
      uVar4 = param_2[0x4cd];
      uVar5 = param_2[0x4ce];
      uVar6 = param_2[0x4d0];
      uVar7 = param_2[0x4d1];
      uVar8 = param_2[0x4d2];
      puVar1 = (ulonglong *)(param_1 + 0x560 + lVar15);
      *puVar1 = param_2[0x4cf];
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (ulonglong *)(param_1 + 0x540 + lVar15);
      *puVar1 = uVar11;
      puVar1[1] = uVar13;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar11 = param_2[0x5fc];
      uVar13 = param_2[0x5fd];
      uVar4 = param_2[0x5fe];
      uVar5 = param_2[0x5ff];
      uVar6 = param_2[0x600];
      uVar7 = param_2[0x601];
      uVar8 = param_2[0x602];
      puVar1 = (ulonglong *)(param_1 + 0x580 + lVar15);
      *puVar1 = param_2[0x5fb];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x5a0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x72c];
      uVar13 = param_2[0x72d];
      uVar4 = param_2[0x72e];
      uVar5 = param_2[0x72f];
      uVar6 = param_2[0x730];
      uVar7 = param_2[0x731];
      uVar8 = param_2[0x732];
      puVar1 = (ulonglong *)(param_1 + 0x5c0 + lVar15);
      *puVar1 = param_2[0x72b];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x5e0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x85c];
      uVar13 = param_2[0x85d];
      uVar4 = param_2[0x85e];
      uVar5 = param_2[0x85f];
      uVar6 = param_2[0x860];
      uVar7 = param_2[0x861];
      uVar8 = param_2[0x862];
      puVar1 = (ulonglong *)(param_1 + 0x600 + lVar15);
      *puVar1 = param_2[0x85b];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x620 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x98c];
      uVar13 = param_2[0x98d];
      uVar4 = param_2[0x98e];
      uVar5 = param_2[0x98f];
      uVar6 = param_2[0x990];
      uVar7 = param_2[0x991];
      uVar8 = param_2[0x992];
      puVar1 = (ulonglong *)(param_1 + 0x640 + lVar15);
      *puVar1 = param_2[0x98b];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x660 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0xabc];
      uVar13 = param_2[0xabd];
      uVar4 = param_2[0xabe];
      uVar5 = param_2[0xabf];
      uVar6 = param_2[0xac0];
      uVar7 = param_2[0xac1];
      uVar8 = param_2[0xac2];
      puVar1 = (ulonglong *)(param_1 + 0x680 + lVar15);
      *puVar1 = param_2[0xabb];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x6a0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0xbec];
      uVar13 = param_2[0xbed];
      uVar4 = param_2[0xbee];
      uVar5 = param_2[0xbef];
      uVar6 = param_2[0xbf0];
      uVar7 = param_2[0xbf1];
      uVar8 = param_2[0xbf2];
      puVar1 = (ulonglong *)(param_1 + 0x6c0 + lVar15);
      *puVar1 = param_2[0xbeb];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x6e0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0xd1c];
      uVar13 = param_2[0xd1d];
      uVar4 = param_2[0xd1e];
      uVar5 = param_2[0xd1f];
      uVar6 = param_2[0xd20];
      uVar7 = param_2[0xd21];
      uVar8 = param_2[0xd22];
      puVar1 = (ulonglong *)(param_1 + 0x700 + lVar15);
      *puVar1 = param_2[0xd1b];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x720 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0xe4b];
      uVar13 = param_2[0xe4c];
      uVar4 = param_2[0xe4d];
      uVar5 = param_2[0xe4e];
      uVar6 = param_2[0xe50];
      uVar7 = param_2[0xe51];
      uVar8 = param_2[0xe52];
      puVar1 = (ulonglong *)(param_1 + 0x760 + lVar15);
      *puVar1 = param_2[0xe4f];
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (ulonglong *)(param_1 + 0x740 + lVar15);
      *puVar1 = uVar11;
      puVar1[1] = uVar13;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar11 = param_2[0xf7c];
      uVar13 = param_2[0xf7d];
      uVar4 = param_2[0xf7e];
      uVar5 = param_2[0xf7f];
      uVar6 = param_2[0xf80];
      uVar7 = param_2[0xf81];
      uVar8 = param_2[0xf82];
      puVar1 = (ulonglong *)(param_1 + 0x780 + lVar15);
      *puVar1 = param_2[0xf7b];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x7a0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x10ac];
      uVar13 = param_2[0x10ad];
      uVar4 = param_2[0x10ae];
      uVar5 = param_2[0x10af];
      uVar6 = param_2[0x10b0];
      uVar7 = param_2[0x10b1];
      uVar8 = param_2[0x10b2];
      puVar1 = (ulonglong *)(param_1 + 0x7c0 + lVar15);
      *puVar1 = param_2[0x10ab];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x7e0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x11dc];
      uVar13 = param_2[0x11dd];
      uVar4 = param_2[0x11de];
      uVar5 = param_2[0x11df];
      uVar6 = param_2[0x11e0];
      uVar7 = param_2[0x11e1];
      uVar8 = param_2[0x11e2];
      puVar1 = (ulonglong *)(param_1 + 0x800 + lVar15);
      *puVar1 = param_2[0x11db];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x820 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x130b];
      uVar13 = param_2[0x130c];
      uVar4 = param_2[0x130d];
      uVar5 = param_2[0x130e];
      uVar6 = param_2[0x1310];
      uVar7 = param_2[0x1311];
      uVar8 = param_2[0x1312];
      puVar1 = (ulonglong *)(param_1 + 0x860 + lVar15);
      *puVar1 = param_2[0x130f];
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (ulonglong *)(param_1 + 0x840 + lVar15);
      *puVar1 = uVar11;
      puVar1[1] = uVar13;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar11 = param_2[0x143c];
      uVar13 = param_2[0x143d];
      uVar4 = param_2[0x143e];
      uVar5 = param_2[0x143f];
      uVar6 = param_2[0x1440];
      uVar7 = param_2[0x1441];
      uVar8 = param_2[0x1442];
      puVar1 = (ulonglong *)(param_1 + 0x880 + lVar15);
      *puVar1 = param_2[0x143b];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x8a0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x156c];
      uVar13 = param_2[0x156d];
      uVar4 = param_2[0x156e];
      uVar5 = param_2[0x156f];
      uVar6 = param_2[0x1570];
      uVar7 = param_2[0x1571];
      uVar8 = param_2[0x1572];
      puVar1 = (ulonglong *)(param_1 + 0x8c0 + lVar15);
      *puVar1 = param_2[0x156b];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x8e0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x169b];
      uVar13 = param_2[0x169c];
      uVar4 = param_2[0x169d];
      uVar5 = param_2[0x169e];
      uVar6 = param_2[0x16a0];
      uVar7 = param_2[0x16a1];
      uVar8 = param_2[0x16a2];
      puVar1 = (ulonglong *)(param_1 + 0x920 + lVar15);
      *puVar1 = param_2[0x169f];
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (ulonglong *)(param_1 + 0x900 + lVar15);
      *puVar1 = uVar11;
      puVar1[1] = uVar13;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar11 = param_2[0x17cb];
      uVar13 = param_2[0x17cc];
      uVar4 = param_2[0x17cd];
      uVar5 = param_2[0x17ce];
      uVar6 = param_2[0x17d0];
      uVar7 = param_2[0x17d1];
      uVar8 = param_2[0x17d2];
      puVar1 = (ulonglong *)(param_1 + 0x960 + lVar15);
      *puVar1 = param_2[0x17cf];
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (ulonglong *)(param_1 + 0x940 + lVar15);
      *puVar1 = uVar11;
      puVar1[1] = uVar13;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar11 = param_2[0x18fc];
      uVar13 = param_2[0x18fd];
      uVar4 = param_2[0x18fe];
      uVar5 = param_2[0x18ff];
      uVar6 = param_2[0x1900];
      uVar7 = param_2[0x1901];
      uVar8 = param_2[0x1902];
      puVar1 = (ulonglong *)(param_1 + 0x980 + lVar15);
      *puVar1 = param_2[0x18fb];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x9a0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x1a2c];
      uVar13 = param_2[0x1a2d];
      uVar4 = param_2[0x1a2e];
      uVar5 = param_2[0x1a2f];
      uVar6 = param_2[0x1a30];
      uVar7 = param_2[0x1a31];
      uVar8 = param_2[0x1a32];
      puVar1 = (ulonglong *)(param_1 + 0x9c0 + lVar15);
      *puVar1 = param_2[0x1a2b];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0x9e0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x1b5c];
      uVar13 = param_2[0x1b5d];
      uVar4 = param_2[0x1b5e];
      uVar5 = param_2[0x1b5f];
      uVar6 = param_2[0x1b60];
      uVar7 = param_2[0x1b61];
      uVar8 = param_2[0x1b62];
      puVar1 = (ulonglong *)(param_1 + 0xa00 + lVar15);
      *puVar1 = param_2[0x1b5b];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0xa20 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x1c8b];
      uVar13 = param_2[0x1c8c];
      uVar4 = param_2[0x1c8d];
      uVar5 = param_2[0x1c8e];
      uVar6 = param_2[0x1c90];
      uVar7 = param_2[0x1c91];
      uVar8 = param_2[0x1c92];
      puVar1 = (ulonglong *)(param_1 + 0xa60 + lVar15);
      *puVar1 = param_2[0x1c8f];
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (ulonglong *)(param_1 + 0xa40 + lVar15);
      *puVar1 = uVar11;
      puVar1[1] = uVar13;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar11 = param_2[0x1dbc];
      uVar13 = param_2[0x1dbd];
      uVar4 = param_2[0x1dbe];
      uVar5 = param_2[0x1dbf];
      uVar6 = param_2[0x1dc0];
      uVar7 = param_2[0x1dc1];
      uVar8 = param_2[0x1dc2];
      puVar1 = (ulonglong *)(param_1 + 0xa80 + lVar15);
      *puVar1 = param_2[0x1dbb];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0xaa0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x1eec];
      uVar13 = param_2[0x1eed];
      uVar4 = param_2[0x1eee];
      uVar5 = param_2[0x1eef];
      uVar6 = param_2[0x1ef0];
      uVar7 = param_2[0x1ef1];
      uVar8 = param_2[0x1ef2];
      puVar1 = (ulonglong *)(param_1 + 0xac0 + lVar15);
      *puVar1 = param_2[0x1eeb];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0xae0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x201c];
      uVar13 = param_2[0x201d];
      uVar4 = param_2[0x201e];
      uVar5 = param_2[0x201f];
      uVar6 = param_2[0x2020];
      uVar7 = param_2[0x2021];
      uVar8 = param_2[0x2022];
      puVar1 = (ulonglong *)(param_1 + 0xb00 + lVar15);
      *puVar1 = param_2[0x201b];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0xb20 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x214b];
      uVar13 = param_2[0x214c];
      uVar4 = param_2[0x214d];
      uVar5 = param_2[0x214e];
      uVar6 = param_2[0x2150];
      uVar7 = param_2[0x2151];
      uVar8 = param_2[0x2152];
      puVar1 = (ulonglong *)(param_1 + 0xb60 + lVar15);
      *puVar1 = param_2[0x214f];
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (ulonglong *)(param_1 + 0xb40 + lVar15);
      *puVar1 = uVar11;
      puVar1[1] = uVar13;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      uVar11 = param_2[0x227c];
      uVar13 = param_2[0x227d];
      uVar4 = param_2[0x227e];
      uVar5 = param_2[0x227f];
      uVar6 = param_2[0x2280];
      uVar7 = param_2[0x2281];
      uVar8 = param_2[0x2282];
      puVar1 = (ulonglong *)(param_1 + 0xb80 + lVar15);
      *puVar1 = param_2[0x227b];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0xba0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x23ac];
      uVar13 = param_2[0x23ad];
      uVar4 = param_2[0x23ae];
      uVar5 = param_2[0x23af];
      uVar6 = param_2[0x23b0];
      uVar7 = param_2[0x23b1];
      uVar8 = param_2[0x23b2];
      puVar1 = (ulonglong *)(param_1 + 0xbc0 + lVar15);
      *puVar1 = param_2[0x23ab];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0xbe0 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x24dc];
      uVar13 = param_2[0x24dd];
      uVar4 = param_2[0x24de];
      uVar5 = param_2[0x24df];
      uVar6 = param_2[0x24e0];
      uVar7 = param_2[0x24e1];
      uVar8 = param_2[0x24e2];
      puVar1 = (ulonglong *)(param_1 + 0xc00 + lVar15);
      *puVar1 = param_2[0x24db];
      puVar1[1] = uVar11;
      puVar1[2] = uVar13;
      puVar1[3] = uVar4;
      puVar1 = (ulonglong *)(param_1 + 0xc20 + lVar15);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uVar11 = param_2[0x260b];
      uVar13 = param_2[0x260c];
      uVar4 = param_2[0x260d];
      uVar5 = param_2[0x260e];
      uVar6 = param_2[0x2610];
      uVar7 = param_2[0x2611];
      uVar8 = param_2[0x2612];
      puVar1 = (ulonglong *)(param_1 + 0xc60 + lVar15);
      *puVar1 = param_2[0x260f];
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (ulonglong *)(param_1 + 0xc40 + lVar15);
      *puVar1 = uVar11;
      puVar1[1] = uVar13;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      *(ulonglong *)(param_1 + 0x21c28) = (ulonglong)(*(int *)(param_1 + 0x21c28) + 1U & 0x3f);
      uVar11 = *(longlong *)(param_1 + 0x21c20) + 1;
      uVar13 = 0x40;
      if (uVar11 < 0x40) {
        uVar13 = uVar11;
      }
      *(ulonglong *)(param_1 + 0x21c20) = uVar13;
      if (param_3 == '\0') {
        if ((((-1 < (int)uVar12) && (*(uint *)(param_1 + 0x21c48) < 5)) &&
            (uVar11 = *param_2, *(ulonglong *)(param_1 + 0x21c40) <= uVar11)) &&
           (uVar11 = FUN_1801267b0(param_1,param_2,0,uVar12), (char)uVar11 != '\0')) {
          *(undefined1 *)(param_1 + 0x11 + uVar12 * 0x20) = 1;
          *(int *)(param_1 + 0x21c48) = *(int *)(param_1 + 0x21c48) + 1;
          uVar11 = *param_2 + 60000;
          *(ulonglong *)(param_1 + 0x21c40) = uVar11;
        }
      }
      else if ((*param_2 < *(ulonglong *)(param_1 + 0x21c38)) ||
              (cVar9 = FUN_1801267b0(param_1,param_2,1,0xffffffff), cVar9 == '\0')) {
        LOCK();
        uVar10 = *(uint *)(param_1 + 0x56f0c);
        *(uint *)(param_1 + 0x56f0c) = 3;
        uVar11 = (ulonglong)uVar10;
        UNLOCK();
      }
      else {
        uVar11 = *param_2 + 2000;
        *(ulonglong *)(param_1 + 0x21c38) = uVar11;
      }
      return uVar11;
    }
  } while( true );
}



// ===== FUN_1801267b0 @ 1801267b0 =====

ulonglong FUN_1801267b0(longlong param_1,void *param_2,undefined1 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  
  iVar2 = _Mtx_trylock(param_1 + 0x56e60);
  if (iVar2 == 0) {
    if ((*(char *)(param_1 + 0x56f08) == '\0') && (*(char *)(param_1 + 0x56f09) == '\0')) {
      *(undefined1 *)(param_1 + 0x21c70) = param_3;
      *(undefined4 *)(param_1 + 0x21c74) = param_4;
      memcpy((void *)(param_1 + 0x21c78),param_2,0x139d8);
      memcpy((void *)(param_1 + 0x35650),(void *)(param_1 + 0x420),0x21800);
      *(undefined8 *)(param_1 + 0x56e50) = *(undefined8 *)(param_1 + 0x21c20);
      *(undefined8 *)(param_1 + 0x56e58) = *(undefined8 *)(param_1 + 0x21c28);
      *(undefined1 *)(param_1 + 0x56f08) = 1;
      lVar1 = *(longlong *)(param_1 + 0x56eb0);
      iVar2 = _Mtx_lock(lVar1);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lVar1 + 0x4c) == 0x7fffffff) {
        *(undefined4 *)(lVar1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      _Cnd_signal(param_1 + 0x56ec0);
      _Mtx_unlock(lVar1);
      uVar3 = CONCAT71((int7)((ulonglong)(param_1 + 0x56ec0) >> 8),1);
    }
    else {
      uVar3 = 0;
    }
    _Mtx_unlock(param_1 + 0x56e60);
  }
  else {
    uVar3 = 0;
  }
  return uVar3 & 0xffffffff;
}



// ===== _Mtx_lock @ 1804d9730 =====

void _Mtx_lock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_lock();
  return;
}



// ===== _Throw_Cpp_error @ 1804d95e0 =====

void __cdecl std::_Throw_Cpp_error(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d95e0. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _Throw_Cpp_error(param_1);
  return;
}



// ===== memcpy @ 1804d9c30 =====

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}



// ===== _Cnd_signal @ 1804d9710 =====

void _Cnd_signal(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Cnd_signal();
  return;
}



// ===== _Mtx_unlock @ 1804d9750 =====

void _Mtx_unlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_unlock();
  return;
}



// ===== _Mtx_trylock @ 1804d9740 =====

void _Mtx_trylock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_trylock();
  return;
}


