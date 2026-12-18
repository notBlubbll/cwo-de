=== FUN_1801459f0 @ 1801459f0  (size 3875) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801459f0(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  int iVar25;
  int iVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  ulonglong uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  int iVar45;
  int iVar46;
  ulonglong uVar47;
  ulonglong uVar48;
  int iVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  int iVar52;
  uint uVar53;
  ulonglong uVar54;
  ulonglong uVar55;
  uint uVar56;
  int iVar57;
  ulonglong uVar58;
  ulonglong uVar59;
  ulonglong uVar60;
  ulonglong local_e8;
  ulonglong local_e0;
  longlong local_d8;
  uint local_b0;

  cVar3 = FUN_180146970(&DAT_1805801dc);
  if (cVar3 != '\0') {
    _DAT_1805c01e4 = 0xc0000000a;
    memset(&DAT_1805c01ec,0,0x400);
    _DAT_1805c05ec = _DAT_1804e1260;
    uRam00000001805c05f4 = _UNK_1804e1268;
    uRam00000001805c05fc = _UNK_1804e1270;
    uRam00000001805c0604 = _UNK_1804e1278;
    _DAT_1805c060c = _DAT_1804f17a0;
    uRam00000001805c0614 = _UNK_1804f17a8;
    uRam00000001805c061c = _UNK_1804f17b0;
    uRam00000001805c0624 = _UNK_1804f17b8;
    _DAT_1805c062c = _DAT_1804f17c0;
    uRam00000001805c0634 = _UNK_1804f17c8;
    uRam00000001805c063c = _UNK_1804f17d0;
    uRam00000001805c0644 = _UNK_1804f17d8;
    _DAT_1805c064c = _DAT_1804f17e0;
    uRam00000001805c0654 = _UNK_1804f17e8;
    uRam00000001805c065c = _UNK_1804f17f0;
    uRam00000001805c0664 = _UNK_1804f17f8;
    _DAT_1805c066c = _DAT_1804f1800;
    uRam00000001805c0674 = _UNK_1804f1808;
    uRam00000001805c067c = _UNK_1804f1810;
    uRam00000001805c0684 = _UNK_1804f1818;
    _DAT_1805c068c = _DAT_1804f1820;
    uRam00000001805c0694 = _UNK_1804f1828;
    uRam00000001805c069c = _UNK_1804f1830;
    uRam00000001805c06a4 = _UNK_1804f1838;
    _DAT_1805c06ac = _DAT_1804f1840;
    uRam00000001805c06b4 = _UNK_1804f1848;
    uRam00000001805c06bc = _UNK_1804f1850;
    uRam00000001805c06c4 = _UNK_1804f1858;
    _DAT_1805c06cc = _DAT_1804f1860;
    uRam00000001805c06d4 = _UNK_1804f1868;
    uRam00000001805c06dc = _UNK_1804f1870;
    uRam00000001805c06e4 = _UNK_1804f1878;
    _DAT_1805c06ec = _DAT_1804f1880;
    uRam00000001805c06f4 = _UNK_1804f1888;
    uRam00000001805c06fc = _UNK_1804f1890;
    uRam00000001805c0704 = _UNK_1804f1898;
    _DAT_1805c070c = _DAT_1804f18a0;
    uRam00000001805c0714 = _UNK_1804f18a8;
    uRam00000001805c071c = _UNK_1804f18b0;
    uRam00000001805c0724 = _UNK_1804f18b8;
    _DAT_1805c072c = _DAT_1804f18c0;
    _DAT_1805c0734 = _UNK_1804f18c8;
    uRam00000001805c073c = _UNK_1804f18d0;
    uRam00000001805c0744 = _UNK_1804f18d8;
    _DAT_1805c074c = _DAT_1804f18e0;
    uRam00000001805c0754 = _UNK_1804f18e8;
    uRam00000001805c075c = _UNK_1804f18f0;
    uRam00000001805c0764 = _UNK_1804f18f8;
    _DAT_1805c076c = _DAT_1804f1900;
    uRam00000001805c0774 = _UNK_1804f1908;
    uRam00000001805c077c = _UNK_1804f1910;
    uRam00000001805c0784 = _UNK_1804f1918;
    _DAT_1805c078c = _DAT_1804f1920;
    uRam00000001805c0794 = _UNK_1804f1928;
    uRam00000001805c079c = _UNK_1804f1930;
    uRam00000001805c07a4 = _UNK_1804f1938;
    _DAT_1805c07ac = _DAT_1804f1940;
    uRam00000001805c07b4 = _UNK_1804f1948;
    uRam00000001805c07bc = _UNK_1804f1950;
    uRam00000001805c07c4 = _UNK_1804f1958;
    _DAT_1805c07cc = _DAT_1804f1960;
    uRam00000001805c07d4 = _UNK_1804f1968;
    uRam00000001805c07dc = _UNK_1804f1970;
    uRam00000001805c07e4 = _UNK_1804f1978;
    _DAT_1805c07ec = _DAT_1804f1980;
    uRam00000001805c07f4 = _UNK_1804f1988;
    uRam00000001805c07fc = _UNK_1804f1990;
    uRam00000001805c0804 = _UNK_1804f1998;
    _DAT_1805c080c = _DAT_1804f19a0;
    uRam00000001805c0814 = _UNK_1804f19a8;
    uRam00000001805c081c = _UNK_1804f19b0;
    uRam00000001805c0824 = _UNK_1804f19b8;
    _DAT_1805c082c = _DAT_1804f19c0;
    uRam00000001805c0834 = _UNK_1804f19c8;
    uRam00000001805c083c = _UNK_1804f19d0;
    uRam00000001805c0844 = _UNK_1804f19d8;
    _DAT_1805c084c = _DAT_1804f19e0;
    uRam00000001805c0854 = _UNK_1804f19e8;
    uRam00000001805c085c = _UNK_1804f19f0;
    uRam00000001805c0864 = _UNK_1804f19f8;
    _DAT_1805c086c = _DAT_1804f1a00;
    uRam00000001805c0874 = _UNK_1804f1a08;
    uRam00000001805c087c = _UNK_1804f1a10;
    uRam00000001805c0884 = _UNK_1804f1a18;
    _DAT_1805c088c = _DAT_1804f1a20;
    uRam00000001805c0894 = _UNK_1804f1a28;
    uRam00000001805c089c = _UNK_1804f1a30;
    uRam00000001805c08a4 = _UNK_1804f1a38;
    _DAT_1805c08ac = _DAT_1804f1a40;
    uRam00000001805c08b4 = _UNK_1804f1a48;
    uRam00000001805c08bc = _UNK_1804f1a50;
    uRam00000001805c08c4 = _UNK_1804f1a58;
    _DAT_1805c08cc = _DAT_1804f1a60;
    uRam00000001805c08d4 = _UNK_1804f1a68;
    uRam00000001805c08dc = _UNK_1804f1a70;
    uRam00000001805c08e4 = _UNK_1804f1a78;
    _DAT_1805c08ec = _DAT_1804f1a80;
    uRam00000001805c08f4 = _UNK_1804f1a88;
    uRam00000001805c08fc = _UNK_1804f1a90;
    uRam00000001805c0904 = _UNK_1804f1a98;
    _DAT_1805c090c = _DAT_1804f1aa0;
    uRam00000001805c0914 = _UNK_1804f1aa8;
    uRam00000001805c091c = _UNK_1804f1ab0;
    uRam00000001805c0924 = _UNK_1804f1ab8;
    _DAT_1805c092c = _DAT_1804f1ac0;
    uRam00000001805c0934 = _UNK_1804f1ac8;
    uRam00000001805c093c = _UNK_1804f1ad0;
    uRam00000001805c0944 = _UNK_1804f1ad8;
    _DAT_1805c094c = _DAT_1804f1ae0;
    uRam00000001805c0954 = _UNK_1804f1ae8;
    uRam00000001805c095c = _UNK_1804f1af0;
    uRam00000001805c0964 = _UNK_1804f1af8;
    _DAT_1805c096c = _DAT_1804f1b00;
    uRam00000001805c0974 = _UNK_1804f1b08;
    uRam00000001805c097c = _UNK_1804f1b10;
    uRam00000001805c0984 = _UNK_1804f1b18;
    _DAT_1805c098c = _DAT_1804f1b20;
    uRam00000001805c0994 = _UNK_1804f1b28;
    uRam00000001805c099c = _UNK_1804f1b30;
    uRam00000001805c09a4 = _UNK_1804f1b38;
    _DAT_1805c09ac = _DAT_1804f1b40;
    uRam00000001805c09b4 = _UNK_1804f1b48;
    uRam00000001805c09bc = _UNK_1804f1b50;
    uRam00000001805c09c4 = _UNK_1804f1b58;
    _DAT_1805c09cc = _DAT_1804f1b60;
    uRam00000001805c09d4 = _UNK_1804f1b68;
    uRam00000001805c09dc = _UNK_1804f1b70;
    uRam00000001805c09e4 = _UNK_1804f1b78;
    if ((0xb < DAT_1805c01e0) && (uVar36 = (ulonglong)DAT_1805c01dc, 9 < uVar36)) {
      local_b0 = DAT_1805c01e0 / 0xc;
      uVar58 = uVar36 / 10;
      uVar59 = (ulonglong)(DAT_1805c01dc * 5);
      uVar43 = (ulonglong)(DAT_1805c01dc * 0xb);
      uVar18 = (ulonglong)(DAT_1805c01dc * 4);
      uVar10 = (ulonglong)(DAT_1805c01dc * 0xc);
      uVar27 = (ulonglong)(DAT_1805c01dc * 2);
      uVar37 = (ulonglong)(DAT_1805c01dc * 10);
      uVar12 = (ulonglong)(DAT_1805c01dc * 9);
      uVar54 = (ulonglong)(DAT_1805c01dc * 8);
      uVar47 = (ulonglong)(DAT_1805c01dc * 7);
      uVar50 = (ulonglong)(DAT_1805c01dc * 6);
      uVar23 = (ulonglong)(DAT_1805c01dc * 3);
      lVar11 = 0;
      uVar31 = 0;
      uVar41 = 0;
      do {
        uVar32 = (ulonglong)uVar31;
        if (uVar31 < 0x101) {
          uVar31 = 0x100;
        }
        uVar6 = 0;
        uVar13 = uVar12;
        uVar19 = uVar18;
        uVar24 = uVar23;
        uVar28 = uVar27;
        uVar38 = uVar37;
        uVar44 = uVar43;
        uVar48 = uVar47;
        uVar51 = uVar50;
        uVar55 = uVar54;
        uVar60 = uVar59;
        local_e0 = uVar36;
        local_d8 = lVar11;
        do {
          if (0xff < uVar32) goto LAB_1801465a5;
          lVar15 = -10;
          do {
            iVar5 = (int)lVar15;
            if ((&DAT_1805801df)[(ulonglong)((int)local_d8 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)local_e0 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar28 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)(iVar5 + (int)uVar24 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar19 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar60 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)(iVar5 + (int)uVar51 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar48 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar55 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar13 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar38 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            if ((&DAT_1805801df)[(ulonglong)((int)uVar44 + iVar5 + 10) * 4] != '\0') {
              uVar30 = iVar5 + 10U;
              if (iVar5 + 10U < *(uint *)(&DAT_1805c01ec + uVar32 * 4)) {
                uVar30 = *(uint *)(&DAT_1805c01ec + uVar32 * 4);
              }
              *(uint *)(&DAT_1805c01ec + uVar32 * 4) = uVar30;
            }
            lVar15 = lVar15 + 1;
          } while (lVar15 != 0);
          if (*(int *)(&DAT_1805c01ec + uVar32 * 4) == 0) {
            *(undefined4 *)(&DAT_1805c01ec + uVar32 * 4) = 5;
          }
          uVar32 = uVar32 + 1;
          uVar6 = uVar6 + 1;
          uVar44 = uVar44 + 10;
          uVar38 = uVar38 + 10;
          uVar13 = uVar13 + 10;
          uVar55 = uVar55 + 10;
          uVar48 = uVar48 + 10;
          uVar51 = uVar51 + 10;
          uVar60 = uVar60 + 10;
          uVar19 = uVar19 + 10;
          uVar24 = uVar24 + 10;
          uVar28 = uVar28 + 10;
          local_e0 = local_e0 + 10;
          local_d8 = local_d8 + 10;
        } while (uVar6 != uVar58);
        uVar31 = (uint)uVar32;
LAB_1801465a5:
        uVar41 = uVar41 + 1;
        uVar43 = uVar43 + uVar10;
        uVar37 = uVar37 + uVar10;
        uVar12 = uVar12 + uVar10;
        uVar54 = uVar54 + uVar10;
        uVar47 = uVar47 + uVar10;
        uVar50 = uVar50 + uVar10;
        uVar59 = uVar59 + uVar10;
        uVar18 = uVar18 + uVar10;
        uVar23 = uVar23 + uVar10;
        uVar27 = uVar27 + uVar10;
        uVar36 = uVar36 + uVar10;
        lVar11 = lVar11 + uVar10;
      } while (uVar41 != local_b0);
    }
  }
  cVar3 = FUN_180146970(&DAT_1805c09ec);
  if (cVar3 == '\0') {
    uVar30 = DAT_1806009f4;
    uVar7 = DAT_1806009f8;
    uVar41 = DAT_1806009f0;
    uVar31 = DAT_1806009ec;
  }
  else {
    _DAT_1806009f4 = 0xc00000008;
    memset(&DAT_1806009fc,0,0x400);
    uVar41 = DAT_1806009f0;
    uVar31 = DAT_1806009ec;
    _DAT_180600dfc = _DAT_1804e1260;
    uRam0000000180600e04 = _UNK_1804e1268;
    uRam0000000180600e0c = _UNK_1804e1270;
    uRam0000000180600e14 = _UNK_1804e1278;
    _DAT_180600e1c = _DAT_1804f17a0;
    uRam0000000180600e24 = _UNK_1804f17a8;
    uRam0000000180600e2c = _UNK_1804f17b0;
    uRam0000000180600e34 = _UNK_1804f17b8;
    _DAT_180600e3c = _DAT_1804f17c0;
    uRam0000000180600e44 = _UNK_1804f17c8;
    uRam0000000180600e4c = _UNK_1804f17d0;
    uRam0000000180600e54 = _UNK_1804f17d8;
    _DAT_180600e5c = _DAT_1804f17e0;
    uRam0000000180600e64 = _UNK_1804f17e8;
    uRam0000000180600e6c = _UNK_1804f17f0;
    uRam0000000180600e74 = _UNK_1804f17f8;
    _DAT_180600e7c = _DAT_1804f1800;
    uRam0000000180600e84 = _UNK_1804f1808;
    uRam0000000180600e8c = _UNK_1804f1810;
    uRam0000000180600e94 = _UNK_1804f1818;
    _DAT_180600e9c = _DAT_1804f1820;
    uRam0000000180600ea4 = _UNK_1804f1828;
    uRam0000000180600eac = _UNK_1804f1830;
    uRam0000000180600eb4 = _UNK_1804f1838;
    _DAT_180600ebc = _DAT_1804f1840;
    uRam0000000180600ec4 = _UNK_1804f1848;
    uRam0000000180600ecc = _UNK_1804f1850;
    uRam0000000180600ed4 = _UNK_1804f1858;
    _DAT_180600edc = _DAT_1804f1860;
    uRam0000000180600ee4 = _UNK_1804f1868;
    uRam0000000180600eec = _UNK_1804f1870;
    uRam0000000180600ef4 = _UNK_1804f1878;
    _DAT_180600efc = _DAT_1804f1880;
    uRam0000000180600f04 = _UNK_1804f1888;
    uRam0000000180600f0c = _UNK_1804f1890;
    uRam0000000180600f14 = _UNK_1804f1898;
    _DAT_180600f1c = _DAT_1804f18a0;
    uRam0000000180600f24 = _UNK_1804f18a8;
    _DAT_180600f2c = _UNK_1804f18b0;
    uRam0000000180600f34 = _UNK_1804f18b8;
    _DAT_180600f3c = _DAT_1804f18c0;
    _DAT_180600f44 = _UNK_1804f18c8;
    uRam0000000180600f4c = _UNK_1804f18d0;
    uRam0000000180600f54 = _UNK_1804f18d8;
    _DAT_180600f5c = _DAT_1804f18e0;
    uRam0000000180600f64 = _UNK_1804f18e8;
    uRam0000000180600f6c = _UNK_1804f18f0;
    uRam0000000180600f74 = _UNK_1804f18f8;
    _DAT_180600f7c = _DAT_1804f1900;
    uRam0000000180600f84 = _UNK_1804f1908;
    uRam0000000180600f8c = _UNK_1804f1910;
    uRam0000000180600f94 = _UNK_1804f1918;
    _DAT_180600f9c = _DAT_1804f1920;
    uRam0000000180600fa4 = _UNK_1804f1928;
    uRam0000000180600fac = _UNK_1804f1930;
    uRam0000000180600fb4 = _UNK_1804f1938;
    _DAT_180600fbc = _DAT_1804f1940;
    uRam0000000180600fc4 = _UNK_1804f1948;
    uRam0000000180600fcc = _UNK_1804f1950;
    uRam0000000180600fd4 = _UNK_1804f1958;
    _DAT_180600fdc = _DAT_1804f1960;
    uRam0000000180600fe4 = _UNK_1804f1968;
    uRam0000000180600fec = _UNK_1804f1970;
    uRam0000000180600ff4 = _UNK_1804f1978;
    _DAT_180600ffc = _DAT_1804f1980;
    _DAT_180601004 = _UNK_1804f1988;
    uRam000000018060100c = _UNK_1804f1990;
    uRam0000000180601014 = _UNK_1804f1998;
    _DAT_18060101c = _DAT_1804f19a0;
    uRam0000000180601024 = _UNK_1804f19a8;
    uRam000000018060102c = _UNK_1804f19b0;
    uRam0000000180601034 = _UNK_1804f19b8;
    _DAT_18060103c = _DAT_1804f19c0;
    uRam0000000180601044 = _UNK_1804f19c8;
    uRam000000018060104c = _UNK_1804f19d0;
    uRam0000000180601054 = _UNK_1804f19d8;
    _DAT_18060105c = _DAT_1804f19e0;
    uRam0000000180601064 = _UNK_1804f19e8;
    uRam000000018060106c = _UNK_1804f19f0;
    uRam0000000180601074 = _UNK_1804f19f8;
    _DAT_18060107c = _DAT_1804f1a00;
    uRam0000000180601084 = _UNK_1804f1a08;
    uRam000000018060108c = _UNK_1804f1a10;
    uRam0000000180601094 = _UNK_1804f1a18;
    _DAT_18060109c = _DAT_1804f1a20;
    uRam00000001806010a4 = _UNK_1804f1a28;
    uRam00000001806010ac = _UNK_1804f1a30;
    uRam00000001806010b4 = _UNK_1804f1a38;
    _DAT_1806010bc = _DAT_1804f1a40;
    uRam00000001806010c4 = _UNK_1804f1a48;
    uRam00000001806010cc = _UNK_1804f1a50;
    uRam00000001806010d4 = _UNK_1804f1a58;
    _DAT_1806010dc = _DAT_1804f1a60;
    uRam00000001806010e4 = _UNK_1804f1a68;
    uRam00000001806010ec = _UNK_1804f1a70;
    uRam00000001806010f4 = _UNK_1804f1a78;
    _DAT_1806010fc = _DAT_1804f1a80;
    uRam0000000180601104 = _UNK_1804f1a88;
    uRam000000018060110c = _UNK_1804f1a90;
    uRam0000000180601114 = _UNK_1804f1a98;
    _DAT_18060111c = _DAT_1804f1aa0;
    uRam0000000180601124 = _UNK_1804f1aa8;
    uRam000000018060112c = _UNK_1804f1ab0;
    uRam0000000180601134 = _UNK_1804f1ab8;
    _DAT_18060113c = _DAT_1804f1ac0;
    uRam0000000180601144 = _UNK_1804f1ac8;
    uRam000000018060114c = _UNK_1804f1ad0;
    uRam0000000180601154 = _UNK_1804f1ad8;
    _DAT_18060115c = _DAT_1804f1ae0;
    uRam0000000180601164 = _UNK_1804f1ae8;
    uRam000000018060116c = _UNK_1804f1af0;
    uRam0000000180601174 = _UNK_1804f1af8;
    _DAT_18060117c = _DAT_1804f1b00;
    uRam0000000180601184 = _UNK_1804f1b08;
    uRam000000018060118c = _UNK_1804f1b10;
    uRam0000000180601194 = _UNK_1804f1b18;
    _DAT_18060119c = _DAT_1804f1b20;
    uRam00000001806011a4 = _UNK_1804f1b28;
    uRam00000001806011ac = _UNK_1804f1b30;
    uRam00000001806011b4 = _UNK_1804f1b38;
    _DAT_1806011bc = _DAT_1804f1b40;
    uRam00000001806011c4 = _UNK_1804f1b48;
    uRam00000001806011cc = _UNK_1804f1b50;
    uRam00000001806011d4 = _UNK_1804f1b58;
    _DAT_1806011dc = _DAT_1804f1b60;
    uRam00000001806011e4 = _UNK_1804f1b68;
    uRam00000001806011ec = _UNK_1804f1b70;
    uRam00000001806011f4 = _UNK_1804f1b78;
    uVar30 = 8;
    uVar7 = 0xc;
    if (7 < DAT_1806009ec && 0xb < DAT_1806009f0) {
      local_e8 = 0;
      local_b0 = DAT_1806009f0 / 0xc;
      uVar7 = DAT_1806009ec >> 3;
      iVar5 = DAT_1806009ec * 5;
      iVar33 = DAT_1806009ec * 0xb;
      iVar8 = DAT_1806009ec * 4;
      iVar1 = DAT_1806009ec * 0xc;
      iVar39 = DAT_1806009ec * 2;
      iVar57 = DAT_1806009ec * 10;
      iVar46 = DAT_1806009ec * 9;
      iVar16 = DAT_1806009ec * 8;
      iVar20 = DAT_1806009ec * 7;
      iVar52 = DAT_1806009ec * 6;
      iVar49 = DAT_1806009ec * 3;
      iVar25 = 0;
      uVar56 = 0;
      uVar30 = DAT_1806009ec;
      do {
        uVar58 = local_e8 & 0xffffffff;
        uVar36 = local_e8 & 0xffffffff;
        if ((uint)local_e8 < 0x101) {
          uVar36 = 0x100;
        }
        uVar10 = 0;
        uVar35 = uVar30;
        iVar2 = iVar25;
        iVar14 = iVar39;
        iVar40 = iVar49;
        iVar26 = iVar8;
        iVar29 = iVar5;
        iVar4 = iVar52;
        iVar21 = iVar20;
        iVar17 = iVar16;
        iVar45 = iVar46;
        iVar42 = iVar57;
        iVar34 = iVar33;
        do {
          local_e8 = uVar36;
          if (0xff < uVar58) break;
          lVar11 = -8;
          do {
            iVar9 = (int)lVar11;
            if ((&DAT_1805c09ef)[(ulonglong)(iVar2 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(uVar35 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar14 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar40 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar26 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar29 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar4 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar9 + iVar21 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar17 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar45 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar42 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar34 + iVar9 + 8) * 4] != '\0') {
              uVar53 = iVar9 + 8U;
              if (iVar9 + 8U < *(uint *)(&DAT_1806009fc + uVar58 * 4)) {
                uVar53 = *(uint *)(&DAT_1806009fc + uVar58 * 4);
              }
              *(uint *)(&DAT_1806009fc + uVar58 * 4) = uVar53;
            }
            lVar11 = lVar11 + 1;
          } while (lVar11 != 0);
          if (*(int *)(&DAT_1806009fc + uVar58 * 4) == 0) {
            *(undefined4 *)(&DAT_1806009fc + uVar58 * 4) = 4;
          }
          uVar58 = uVar58 + 1;
          uVar10 = uVar10 + 1;
          iVar34 = iVar34 + 8;
          iVar42 = iVar42 + 8;
          iVar45 = iVar45 + 8;
          iVar17 = iVar17 + 8;
          iVar21 = iVar21 + 8;
          iVar4 = iVar4 + 8;
          iVar29 = iVar29 + 8;
          iVar26 = iVar26 + 8;
          iVar40 = iVar40 + 8;
          iVar14 = iVar14 + 8;
          uVar35 = uVar35 + 8;
          iVar2 = iVar2 + 8;
          local_e8 = uVar58;
        } while (uVar10 != uVar7);
        uVar56 = uVar56 + 1;
        iVar33 = iVar33 + iVar1;
        iVar57 = iVar57 + iVar1;
        iVar46 = iVar46 + iVar1;
        iVar16 = iVar16 + iVar1;
        iVar20 = iVar20 + iVar1;
        iVar52 = iVar52 + iVar1;
        iVar5 = iVar5 + iVar1;
        iVar8 = iVar8 + iVar1;
        iVar49 = iVar49 + iVar1;
        iVar39 = iVar39 + iVar1;
        uVar30 = uVar30 + iVar1;
        iVar25 = iVar25 + iVar1;
      } while (uVar56 != local_b0);
      uVar30 = 8;
      uVar7 = 0xc;
    }
  }
  if ((uVar41 != 0 && uVar31 != 0) && (uVar7 != 0 && uVar30 != 0)) {
    uVar36 = 0;
    do {
      uVar56 = (uVar41 / uVar7 - 1) * (uVar31 / uVar30) + (int)uVar36;
      if (uVar56 < (uVar41 / uVar7) * (uVar31 / uVar30)) {
        *(uint *)(&DAT_180600dfc + (uVar36 | 0x80) * 4) = uVar56;
        uVar53 = 0;
        iVar5 = ((uVar56 * uVar30) / uVar31) * uVar7;
        uVar35 = 0;
        do {
          iVar57 = uVar53 + (uVar56 * uVar30) % uVar31;
          if (uVar7 == 1) {
            iVar46 = 0;
            uVar22 = uVar35;
LAB_1801464f5:
            uVar35 = uVar53;
            if (uVar53 < uVar22) {
              uVar35 = uVar22;
            }
            if ((&DAT_1805c09ef)[(ulonglong)(iVar57 + (iVar46 + iVar5) * uVar31) * 4] == '\0') {
              uVar35 = uVar22;
            }
          }
          else {
            lVar11 = 0;
            iVar46 = 0;
            do {
              uVar22 = uVar35;
              if (uVar35 <= uVar53) {
                uVar22 = uVar53;
              }
              if ((&DAT_1805c09ef)[(ulonglong)((iVar5 + iVar46) * uVar31 + iVar57) * 4] == '\0') {
                uVar22 = uVar35;
              }
              uVar35 = uVar22;
              if (uVar22 <= uVar53) {
                uVar35 = uVar53;
              }
              if ((&DAT_1805c09ef)[(ulonglong)((iVar5 + iVar46 + 1) * uVar31 + iVar57) * 4] == '\0')
              {
                uVar35 = uVar22;
              }
              iVar46 = iVar46 + 2;
              lVar11 = lVar11 + -2;
            } while (-lVar11 != (ulonglong)(uVar7 & 0xfffffffe));
            iVar46 = -(int)lVar11;
            uVar22 = uVar35;
            if ((uVar7 & 1) != 0) goto LAB_1801464f5;
          }
          uVar53 = uVar53 + 1;
        } while (uVar53 != uVar30);
        if (uVar35 == 0) {
          uVar35 = uVar30 >> 1;
        }
        *(uint *)(&DAT_1806009fc + (uVar36 | 0x80) * 4) = uVar35;
      }
      uVar36 = uVar36 + 1;
    } while (uVar36 != 0x12);
  }
  return;
}

 (GhidraScript)
=== FUN_1802b4750 @ 1802b4750  (size 19453) === (GhidraScript)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802b4750(longlong param_1)

{
  ulonglong *puVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined1 *puVar6;
  byte bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  size_t _MaxCount;
  undefined8 uVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  int iVar44;
  undefined8 uVar45;
  undefined8 *puVar46;
  undefined *puVar47;
  undefined1 (*pauVar48) [16];
  longlong *plVar49;
  int *piVar50;
  undefined *puVar51;
  ulonglong uVar52;
  byte bVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  ulonglong uVar58;
  longlong lVar59;
  ulonglong uVar60;
  void *pvVar61;
  void *_Memory;
  uint uVar62;
  uint *puVar63;
  char cVar64;
  undefined2 uVar65;
  undefined8 unaff_RSI;
  undefined1 *puVar66;
  char *_Str;
  int iVar67;
  uint uVar68;
  undefined *puVar69;
  bool bVar70;
  uint uVar71;
  longlong lVar72;
  uint *puVar73;
  undefined *puVar74;
  byte bVar75;
  int iVar76;
  undefined *puVar77;
  uint uVar78;
  uint uVar79;
  int iVar80;
  uint *puVar81;
  longlong lVar82;
  int *piVar83;
  uint uVar84;
  uint uVar85;
  undefined8 *puVar86;
  uint *puVar87;
  uint uVar88;
  byte bVar89;
  uint *puVar90;
  undefined8 *puVar91;
  int iVar95;
  undefined1 auVar92 [16];
  int iVar96;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  int iVar97;
  int iVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  int iVar102;
  int iVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  undefined1 auVar110 [16];
  undefined1 auVar111 [64];
  float fVar112;
  float fVar113;
  undefined1 auVar114 [16];
  undefined1 auVar115 [64];
  float fVar116;
  undefined1 auVar117 [16];
  undefined1 auVar118 [64];
  undefined1 in_ZMM9 [64];
  undefined1 auVar119 [16];
  undefined1 auVar120 [64];
  float fVar121;
  undefined1 auVar122 [16];
  undefined1 auVar123 [64];
  undefined1 auVar124 [16];
  undefined1 auVar125 [64];
  undefined1 auVar126 [16];
  undefined1 auVar127 [64];
  undefined1 auVar128 [16];
  undefined1 auVar129 [64];
  float fVar130;
  undefined1 auVar131 [64];
  int *local_308;
  undefined8 local_300;
  char *local_2f8;
  ulonglong local_2f0;
  undefined2 local_2e8;
  ushort uStack_2e6;
  undefined4 uStack_2e4;
  float fStack_2e0;
  undefined1 uStack_2dc;
  undefined1 uStack_2db;
  undefined2 uStack_2da;
  uint *puStack_2d8;
  ulonglong uStack_2d0;
  int local_2c8;
  undefined4 uStack_2c4;
  undefined *puStack_2c0;
  uint *local_288;
  ulonglong local_248;
  longlong local_240;
  ulonglong local_238;
  uint local_230;
  uint local_22c;
  ulonglong local_228;
  longlong local_220;
  undefined1 local_218 [16];
  undefined8 *local_208;
  undefined8 *local_200;
  undefined1 local_1f8 [24];
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  undefined8 *local_1d0;
  ulonglong local_1c8;
  undefined *local_1c0;
  undefined8 *local_1b8;
  uint *local_1b0;
  undefined *local_1a8;
  undefined8 *local_1a0;
  undefined1 local_198 [16];
  undefined1 auStack_188 [16];
  uint *local_170;
  ulonglong local_168;
  undefined8 *local_160;
  uint *local_158;
  undefined *local_150;
  uint *local_148;
  undefined *local_140;
  uint *local_138;
  ulonglong local_130;
  uint *local_128;
  uint *local_120;
  int *local_118;
  uint *local_110;
  undefined *local_108;
  uint *local_100;
  longlong local_f8;
  undefined8 local_f0;
  undefined1 local_b8 [16];

  local_b8 = in_ZMM9._0_16_;
  local_f0 = 0xfffffffffffffffe;
  if (*(char *)(param_1 + 0xc8295) == '\x01') {
    FUN_1802b2000(param_1);
    if (*(char *)(param_1 + 0xc8294) != '\x01') goto LAB_1802b47e3;
LAB_1802b480e:
    FUN_1802b2fd0(param_1);
    cVar64 = *(char *)(param_1 + 0xc8296);
  }
  else {
    if (*(char *)(param_1 + 0xc8294) == '\x01') goto LAB_1802b480e;
LAB_1802b47e3:
    cVar64 = *(char *)(param_1 + 0xc8296);
  }
  local_f8 = param_1;
  if (cVar64 == '\0') {
    local_220 = param_1 + 0xf0500;
    uVar58 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
    lVar72 = 0;
LAB_1802b4854:
    lVar72 = lVar72 * 0x640c0;
    cVar64 = (char)uVar58;
    lVar59 = 0x76;
    if (cVar64 != '\0') {
      lVar59 = 0xfa;
    }
    *(undefined4 *)(local_220 + lVar72) = 0;
    uVar40 = (uint)lVar59;
    *(uint *)(local_220 + 4 + lVar72) = uVar40;
    *(undefined8 *)(local_220 + 8 + lVar72) = 0x2000000f8;
    pvVar5 = (void *)(local_220 + 0x60010 + lVar72);
    pvVar61 = (void *)(local_220 + 0x10 + lVar72);
    lVar82 = 0;
    if (cVar64 != '\0') {
      lVar82 = 0x76;
    }
    memset(pvVar61,0,(ulonglong)(uVar40 * 0x5d0));
    memset(pvVar5,0,0x4000);
    iVar67 = (int)lVar82;
    uVar56 = 1 - iVar67;
    local_200 = (undefined8 *)(ulonglong)uVar56;
    uVar43 = 2 - iVar67;
    local_228 = (ulonglong)uVar43;
    uVar55 = 0x16d - iVar67;
    local_1d8 = (undefined8 *)(ulonglong)uVar55;
    uVar79 = 0x16e - iVar67;
    local_108 = (undefined *)(ulonglong)uVar79;
    uVar41 = 0x16f - iVar67;
    local_128 = (uint *)(ulonglong)uVar41;
    uVar57 = 3 - iVar67;
    local_238 = (ulonglong)uVar57;
    local_230 = 0x16c - iVar67;
    local_22c = 0x16b - iVar67;
    local_1e0 = (undefined8 *)CONCAT44(local_1e0._4_4_,uVar40 * 0xf8);
    local_148 = (uint *)(3 - lVar82);
    local_1d0 = (undefined8 *)(lVar72 + lVar82 * -3 + local_f8);
    uVar68 = -iVar67;
    local_110 = (uint *)(ulonglong)uVar68;
    uVar45 = CONCAT71((int7)((ulonglong)(lVar82 * 3) >> 8),1);
    iVar39 = 0;
    local_100 = (uint *)CONCAT44(local_100._4_4_,(int)uVar58);
LAB_1802b49bd:
    local_160 = (undefined8 *)CONCAT44(local_160._4_4_,(int)uVar45);
    puVar46 = local_160;
    uVar88 = iVar39 * uVar40 * 0xf8;
    local_118 = (int *)(ulonglong)uVar88;
    local_168 = CONCAT44(local_168._4_4_,iVar39);
    uVar42 = iVar39 * 0xf8;
    local_1b0 = (uint *)(ulonglong)uVar42;
    uVar78 = (uVar42 + 1) * uVar40;
    local_130 = (ulonglong)uVar78;
    uVar84 = (uVar42 + 2) * uVar40;
    local_138 = (uint *)(ulonglong)uVar84;
    uVar71 = (uVar42 + 0xf5) * uVar40;
    local_1c8 = (ulonglong)uVar71;
    uVar85 = (uVar42 + 0xf6) * uVar40;
    local_1c0 = (undefined *)(ulonglong)uVar85;
    uVar62 = (uVar42 + 0xf7) * uVar40;
    local_1a8 = (undefined *)(ulonglong)uVar62;
    local_158 = (uint *)((longlong)local_148 + local_130);
    local_1a0 = (undefined8 *)(local_130 * 3);
    local_1b8 = (undefined8 *)((longlong)local_148 + (longlong)local_138);
    local_150 = (undefined *)((longlong)local_148 + local_1c8);
    local_170 = (uint *)((longlong)local_148 + (longlong)local_1c0);
    local_140 = (undefined *)((longlong)local_148 + (longlong)local_1a8);
    local_120 = (uint *)((longlong)local_148 + (longlong)local_118);
    lVar72 = 0;
    puVar86 = local_1d0;
    do {
      puVar69 = (undefined *)((longlong)local_148 + lVar72);
      local_240 = lVar82;
      local_160 = puVar46;
      if (-1 < (longlong)puVar69) {
        if ((longlong)puVar69 < lVar59) {
          puVar47 = (undefined *)((longlong)local_120 + lVar72);
          *(undefined2 *)((longlong)puVar86 + (longlong)local_118 * 3 + 0xf0519) = 0x202;
          *(undefined1 *)((longlong)puVar86 + (longlong)local_118 * 3 + 0xf051b) = 2;
          if ((undefined *)0x1ffff < puVar47) goto LAB_1802b58c4;
          bVar53 = (byte)puVar47 & 0x3f;
          puVar1 = (ulonglong *)((longlong)pvVar5 + ((ulonglong)puVar47 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
        }
        if ((longlong)puVar69 < lVar59) {
          puVar69 = (undefined *)((longlong)local_158 + lVar72);
          *(undefined2 *)((longlong)puVar86 + 0xf0519 + (longlong)local_1a0) = 0x7f7f;
          *(undefined1 *)((longlong)puVar86 + 0xf051b + (longlong)local_1a0) = 0x7f;
          if ((undefined *)0x1ffff < puVar69) goto LAB_1802b58c4;
          bVar53 = (byte)puVar69 & 0x3f;
          puVar1 = (ulonglong *)((longlong)pvVar5 + ((ulonglong)puVar69 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
          puVar69 = (undefined *)((longlong)local_1b8 + lVar72);
          *(undefined2 *)((longlong)puVar86 + (longlong)local_138 * 3 + 0xf0519) = 0x202;
          *(undefined1 *)((longlong)puVar86 + (longlong)local_138 * 3 + 0xf051b) = 2;
          if ((undefined *)0x1ffff < puVar69) goto LAB_1802b58c4;
          bVar53 = (byte)puVar69 & 0x3f;
          puVar1 = (ulonglong *)((longlong)pvVar5 + ((ulonglong)puVar69 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
          puVar69 = local_150 + lVar72;
          *(undefined2 *)((longlong)puVar86 + local_1c8 * 3 + 0xf0519) = 0x202;
          *(undefined1 *)((longlong)puVar86 + local_1c8 * 3 + 0xf051b) = 2;
          if ((undefined *)0x1ffff < puVar69) goto LAB_1802b58c4;
          bVar53 = (byte)puVar69 & 0x3f;
          puVar1 = (ulonglong *)((longlong)pvVar5 + ((ulonglong)puVar69 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
          puVar69 = (undefined *)((longlong)local_170 + lVar72);
          *(undefined2 *)((longlong)puVar86 + (longlong)local_1c0 * 3 + 0xf0519) = 0x7f7f;
          *(undefined1 *)((longlong)puVar86 + (longlong)local_1c0 * 3 + 0xf051b) = 0x7f;
          if ((undefined *)0x1ffff < puVar69) goto LAB_1802b58c4;
          bVar53 = (byte)puVar69 & 0x3f;
          puVar1 = (ulonglong *)((longlong)pvVar5 + ((ulonglong)puVar69 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
          puVar69 = local_140 + lVar72;
          *(undefined2 *)((longlong)puVar86 + (longlong)local_1a8 * 3 + 0xf0519) = 0x202;
          *(undefined1 *)((longlong)puVar86 + (longlong)local_1a8 * 3 + 0xf051b) = 2;
          if ((undefined *)0x1ffff < puVar69) goto LAB_1802b58c4;
          bVar53 = (byte)puVar69 & 0x3f;
          puVar1 = (ulonglong *)((longlong)pvVar5 + ((ulonglong)puVar69 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
        }
      }
      lVar72 = lVar72 + 1;
      puVar86 = (undefined8 *)((longlong)puVar86 + 3);
    } while (lVar72 != 0x16a);
    uVar37 = iVar39 * 0x7250;
    local_120 = (uint *)(ulonglong)uVar37;
    uVar38 = uVar37 + 0x162;
    iVar44 = (uVar42 + 3) * uVar40;
    iVar80 = iVar44 + 0x16d;
    iVar76 = iVar44 + 0x16e;
    iVar44 = iVar44 + 0x16f;
    uVar60 = 3;
    do {
      if ((uVar58 & 1) == 0) {
        if (uVar60 < 0xf8) {
          *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x202;
          *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 2;
          if ((uint)((int)uVar60 + iVar39 * 0xf8) < 0x457) {
            bVar53 = (byte)uVar38 & 0x3e;
            puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
            uVar54 = uVar68 + uVar38 + 1;
            *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar54 * 3) = 0x7f7f;
            *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar54 * 3 + 2) = 0x7f;
            if (uVar54 < 0x20000) {
              bVar53 = (byte)uVar54 & 0x3f;
              puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar54 >> 6) * 8);
              *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
              uVar54 = uVar68 + uVar38 + 2;
              *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar54 * 3) = 0x202;
              *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar54 * 3 + 2) = 2;
              if (uVar54 < 0x20000) {
                bVar53 = (byte)uVar54 & 0x3e;
                puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar54 >> 6) * 8);
                *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
                goto LAB_1802b4dd6;
              }
            }
          }
          goto LAB_1802b58c4;
        }
      }
      else {
LAB_1802b4dd6:
        if (uVar60 < 0xf8 && uVar55 < uVar40) {
          uVar54 = uVar68 + iVar80;
          *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar54 * 3) = 0x202;
          *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar54 * 3 + 2) = 2;
          if (0x1ffff < uVar54) goto LAB_1802b58c4;
          bVar53 = (byte)uVar54 & 0x3f;
          puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar54 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
        }
        if (uVar79 < uVar40 && uVar60 < 0xf8) {
          uVar54 = uVar68 + iVar76;
          *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar54 * 3) = 0x7f7f;
          *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar54 * 3 + 2) = 0x7f;
          if (0x1ffff < uVar54) goto LAB_1802b58c4;
          bVar53 = (byte)uVar54 & 0x3e;
          puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar54 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
        }
        if (uVar41 < uVar40 && uVar60 < 0xf8) {
          uVar54 = uVar68 + iVar44;
          *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar54 * 3) = 0x202;
          *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar54 * 3 + 2) = 2;
          if (0x1ffff < uVar54) goto LAB_1802b58c4;
          bVar53 = (byte)uVar54 & 0x3f;
          puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar54 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
        }
        if (uVar60 == 0xf4) goto LAB_1802b4ed0;
      }
      uVar60 = uVar60 + 1;
      uVar38 = uVar38 + 0x76;
      iVar80 = iVar80 + uVar40;
      iVar76 = iVar76 + uVar40;
      iVar44 = iVar44 + uVar40;
    } while( true );
  }
  cVar64 = *(char *)(param_1 + 0xc8295);
joined_r0x0001802b5de1:
  if ((cVar64 != '\0') || (*(longlong *)(param_1 + 0xf04f0) == 0)) {
    puVar46 = (undefined8 *)FUN_1804d5294(0x64100);
    puVar46[1] = 0x100000001;
    *puVar46 = std::_Ref_count_obj2<plasma::journal_widget::pane>::vftable;
    memset(puVar46 + 2,0,0x640c0);
    *(undefined4 *)(puVar46 + 0xc818) = 0xffffffff;
    *(undefined4 *)(puVar46 + 0xc80f) = 2;
    puVar46[0xc81a] = 0;
    puVar46[0xc81b] = 0;
    puVar46[0xc81c] = 0;
    puVar46[0xc81d] = 0;
    puVar46[0xc81c] = 0;
    puVar46[0xc81d] = 0;
    puVar46[0xc81e] = 0;
    puVar46[0xc81f] = 0;
    local_198._8_8_ = puVar46;
    local_198._0_8_ = puVar46 + 2;
    local_1c8 = 0xffffffc4;
    local_160 = (undefined8 *)0xffffffd0;
    auVar110 = vpmovzxbd_avx(ZEXT416(DAT_18050482c));
    auVar111 = ZEXT1664(auVar110);
    auVar120 = ZEXT1664((undefined1  [16])0x0);
    auVar123 = ZEXT464(DAT_1804e476c);
    auVar125 = ZEXT464(DAT_1804e4758);
    auVar127 = ZEXT464(DAT_1804e45b0);
    auVar129 = ZEXT464((uint)DAT_1804e45e8);
    auVar131 = ZEXT464(DAT_180504430);
    auVar115 = ZEXT464((uint)DAT_1804e4f54);
    auVar118 = ZEXT464((uint)DAT_1804e16e8);
    puVar69 = (undefined *)0x0;
LAB_1802b5f05:
    auVar92 = auVar131._0_16_;
    auVar128 = auVar129._0_16_;
    auVar126 = auVar127._0_16_;
    auVar124 = auVar125._0_16_;
    auVar122 = auVar123._0_16_;
    auVar119 = auVar120._0_16_;
    auVar117 = auVar118._0_16_;
    auVar114 = auVar115._0_16_;
    auVar110 = auVar111._0_16_;
    lVar72 = *(longlong *)(local_f8 + 0xc8468);
    puVar47 = (undefined *)((*(longlong *)(local_f8 + 0xc8470) - lVar72 >> 3) * 0x2e8ba2e8ba2e8ba3);
    uVar45 = local_198._0_8_;
    if (puVar69 <= puVar47 && (longlong)puVar47 - (longlong)puVar69 != 0) {
      uVar40 = (int)puVar69 * 0x12;
      local_108 = (undefined *)(ulonglong)uVar40;
      iVar39 = (int)puVar69 * 0x12 + 0x2e;
      local_1a8 = (undefined *)CONCAT44(local_1a8._4_4_,iVar39);
      iVar39 = (int)((ulonglong)((longlong)iVar39 * -0x6db6db6d) >> 0x20) + uVar40 + 0x2e;
      uVar40 = ((iVar39 >> 6) - (iVar39 >> 0x1f)) * 0x70;
      local_130 = (ulonglong)uVar40;
      plVar3 = *(longlong **)(local_198._0_8_ + 0x640c8);
      for (plVar49 = *(longlong **)(local_198._0_8_ + 0x640c0); local_1c0 = puVar69,
          local_118 = (int *)lVar72, plVar49 != plVar3; plVar49 = plVar49 + 1) {
        puVar73 = (uint *)*plVar49;
        if (puVar73[0x19030] == uVar40) goto LAB_1802b60c5;
      }
      auVar111 = ZEXT1664(auVar110);
      auVar115 = ZEXT1664(auVar114);
      auVar118 = ZEXT1664(auVar117);
      auVar120 = ZEXT1664(auVar119);
      auVar123 = ZEXT1664(auVar122);
      auVar125 = ZEXT1664(auVar124);
      auVar127 = ZEXT1664(auVar126);
      auVar129 = ZEXT1664(auVar128);
      auVar131 = ZEXT1664(auVar92);
      pauVar48 = (undefined1 (*) [16])FUN_1804d5294(0x640c8);
      memset(pauVar48 + 0x1621,0,0x4deb8);
      *(undefined4 *)pauVar48[0x640b] = 0xffffffff;
      *(undefined4 *)(pauVar48[0x6406] + 8) = 2;
      local_2e8 = SUB82(pauVar48,0);
      uStack_2e6 = (ushort)((ulonglong)pauVar48 >> 0x10);
      uStack_2e4 = (undefined4)((ulonglong)pauVar48 >> 0x20);
      *(int *)pauVar48[0x640c] = (int)local_130;
      *pauVar48 = auVar111._0_16_;
      memset(pauVar48 + 1,0,0x16200);
      memset(pauVar48 + 0x6001,0,0x4000);
      auVar92 = auVar131._0_16_;
      auVar128 = auVar129._0_16_;
      auVar126 = auVar127._0_16_;
      auVar124 = auVar125._0_16_;
      auVar122 = auVar123._0_16_;
      auVar119 = auVar120._0_16_;
      auVar117 = auVar118._0_16_;
      auVar114 = auVar115._0_16_;
      auVar110 = auVar111._0_16_;
      if (plVar3 == *(longlong **)(uVar45 + 0x640d0)) {
        FUN_1802cb830(uVar45 + 0x640c0,plVar3,&local_2e8);
        auVar92 = auVar131._0_16_;
        auVar128 = auVar129._0_16_;
        auVar126 = auVar127._0_16_;
        auVar124 = auVar125._0_16_;
        auVar122 = auVar123._0_16_;
        auVar119 = auVar120._0_16_;
        auVar117 = auVar118._0_16_;
        auVar114 = auVar115._0_16_;
        auVar110 = auVar111._0_16_;
        pvVar61 = (void *)CONCAT44(uStack_2e4,CONCAT22(uStack_2e6,local_2e8));
        puVar73 = *(uint **)(*(longlong *)(uVar45 + 0x640c8) + -8);
        if (pvVar61 != (void *)0x0) {
          free(pvVar61);
          auVar92 = auVar131._0_16_;
          auVar128 = auVar129._0_16_;
          auVar126 = auVar127._0_16_;
          auVar124 = auVar125._0_16_;
          auVar122 = auVar123._0_16_;
          auVar119 = auVar120._0_16_;
          auVar117 = auVar118._0_16_;
          auVar114 = auVar115._0_16_;
          auVar110 = auVar111._0_16_;
        }
      }
      else {
        *plVar3 = (longlong)pauVar48;
        puVar46 = *(undefined8 **)(uVar45 + 0x640c8);
        *(undefined8 **)(uVar45 + 0x640c8) = puVar46 + 1;
        puVar73 = (uint *)*puVar46;
      }
      local_130 = (ulonglong)puVar73[0x19030];
LAB_1802b60c5:
      local_118 = (int *)((longlong)local_118 + (longlong)puVar69 * 0x58);
      local_140 = (undefined *)(ulonglong)(uint)(local_118[10] * 9);
      uVar40 = local_118[10] * 9 + 8;
      puVar46 = (undefined8 *)(ulonglong)uVar40;
      iVar39 = local_118[9];
      bVar70 = local_118[8] == *(int *)(local_f8 + 0xc8304);
      local_138 = (uint *)CONCAT71(local_138._1_7_,iVar39 == -1 && bVar70);
      local_100 = puVar73;
      if (iVar39 == -1 && bVar70) {
        if (1 < (int)puVar73[3]) {
          uVar56 = puVar73[1];
          uVar55 = puVar73[2];
          iVar39 = (int)local_130 + (int)local_1c8;
          iVar67 = iVar39 + uVar55;
          uVar58 = (ulonglong)((iVar39 + uVar55 * 2) * uVar56);
          puVar69 = (undefined *)((longlong)puVar73 + uVar58 * 3 + 0x21);
          uVar58 = uVar58 + 5;
          lVar72 = 5;
          do {
            if (lVar72 < (int)uVar56 && (iVar67 < (int)uVar55 && -1 < iVar67)) {
              *(undefined2 *)(puVar69 + -2) = 0x6276;
              *puVar69 = 0x3e;
              if (0x1ffff < (uint)uVar58) {
                    /* WARNING: Subroutine does not return */
                FUN_1801345c0();
              }
              bVar53 = (byte)uVar58 & 0x3f;
              *(ulonglong *)(puVar73 + (uVar58 >> 6) * 2 + 0x18004) =
                   *(ulonglong *)(puVar73 + (uVar58 >> 6) * 2 + 0x18004) &
                   (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
            }
            lVar72 = lVar72 + 1;
            puVar69 = puVar69 + 3;
            uVar58 = uVar58 + 1;
          } while (lVar72 != 0x62);
          iVar39 = local_118[9];
          goto LAB_1802b61ca;
        }
LAB_1802b6210:
        piVar83 = local_118;
        if (0xf < *(ulonglong *)(local_118 + 6)) {
          piVar83 = *(int **)local_118;
        }
        uVar58 = *(ulonglong *)(local_118 + 4);
        if (uVar58 < 0xc) {
LAB_1802b63d0:
          if (10 < uVar58) goto LAB_1802b63da;
        }
        else {
          auVar111 = ZEXT1664(auVar110);
          auVar115 = ZEXT1664(auVar114);
          auVar118 = ZEXT1664(auVar117);
          auVar120 = ZEXT1664(auVar119);
          auVar123 = ZEXT1664(auVar122);
          auVar125 = ZEXT1664(auVar124);
          auVar127 = ZEXT1664(auVar126);
          auVar129 = ZEXT1664(auVar128);
          auVar131 = ZEXT1664(auVar92);
          for (plVar49 = memchr(piVar83,0x43,uVar58 - 0xb); plVar49 != (longlong *)0x0;
              plVar49 = memchr((void *)((longlong)plVar49 + 1),0x43,
                               (longlong)piVar83 + ((uVar58 - 0xb) - ((longlong)plVar49 + 1)))) {
            if ((int)plVar49[1] == 0x4d4f4f44 && *plVar49 == 0x20464f20544c5543) {
              if ((longlong)plVar49 - (longlong)piVar83 != -1) {
                puVar73 = (uint *)0x0;
                goto LAB_1802b6f59;
              }
              break;
            }
          }
          auVar92 = auVar131._0_16_;
          auVar128 = auVar129._0_16_;
          auVar126 = auVar127._0_16_;
          auVar124 = auVar125._0_16_;
          auVar122 = auVar123._0_16_;
          auVar119 = auVar120._0_16_;
          auVar117 = auVar118._0_16_;
          auVar114 = auVar115._0_16_;
          auVar110 = auVar111._0_16_;
          if (uVar58 < 0xe) goto LAB_1802b63d0;
          for (plVar49 = memchr(piVar83,0x44,uVar58 - 0xd); plVar49 != (longlong *)0x0;
              plVar49 = memchr((void *)((longlong)plVar49 + 1),0x44,
                               (longlong)piVar83 + ((uVar58 - 0xd) - ((longlong)plVar49 + 1)))) {
            if (*(longlong *)((longlong)plVar49 + 6) == 0x414e414d20464f20 &&
                *plVar49 == 0x4f20534449555244) {
              puVar73 = (uint *)0x1;
              if ((longlong)plVar49 - (longlong)piVar83 != -1) goto LAB_1802b6f59;
              break;
            }
          }
          auVar92 = auVar131._0_16_;
          auVar128 = auVar129._0_16_;
          auVar126 = auVar127._0_16_;
          auVar124 = auVar125._0_16_;
          auVar122 = auVar123._0_16_;
          auVar119 = auVar120._0_16_;
          auVar117 = auVar118._0_16_;
          auVar114 = auVar115._0_16_;
          auVar110 = auVar111._0_16_;
          if (uVar58 < 0x12) goto LAB_1802b63d0;
          pauVar48 = memchr(piVar83,0x4f,uVar58 - 0x11);
          auVar92 = auVar131._0_16_;
          auVar128 = auVar129._0_16_;
          auVar126 = auVar127._0_16_;
          auVar124 = auVar125._0_16_;
          auVar122 = auVar123._0_16_;
          auVar119 = auVar120._0_16_;
          auVar117 = auVar118._0_16_;
          auVar114 = auVar115._0_16_;
          auVar110 = auVar111._0_16_;
          if (pauVar48 != (undefined1 (*) [16])0x0) {
            do {
              auVar92 = auVar131._0_16_;
              auVar128 = auVar129._0_16_;
              auVar126 = auVar127._0_16_;
              auVar124 = auVar125._0_16_;
              auVar122 = auVar123._0_16_;
              auVar119 = auVar120._0_16_;
              auVar117 = auVar118._0_16_;
              auVar114 = auVar115._0_16_;
              auVar110 = auVar111._0_16_;
              auVar13 = vpor_avx(s_ORDER_OF_THE_LIGHT_1805047f0._0_16_ ^ *pauVar48,
                                 ZEXT216(*(ushort *)pauVar48[1]) ^ ram0x000180504800);
              if (auVar13 == (undefined1  [16])0x0) {
                puVar73 = (uint *)0x2;
                if ((longlong)pauVar48 - (longlong)piVar83 != -1) goto LAB_1802b6f59;
                break;
              }
              pauVar48 = memchr(*pauVar48 + 1,0x4f,
                                (longlong)piVar83 + ((uVar58 - 0x11) - (longlong)(*pauVar48 + 1)));
              auVar92 = auVar131._0_16_;
              auVar128 = auVar129._0_16_;
              auVar126 = auVar127._0_16_;
              auVar124 = auVar125._0_16_;
              auVar122 = auVar123._0_16_;
              auVar119 = auVar120._0_16_;
              auVar117 = auVar118._0_16_;
              auVar114 = auVar115._0_16_;
              auVar110 = auVar111._0_16_;
            } while (pauVar48 != (undefined1 (*) [16])0x0);
            goto LAB_1802b63d0;
          }
LAB_1802b63da:
          _MaxCount = uVar58 - 10;
          auVar111 = ZEXT1664(auVar110);
          auVar115 = ZEXT1664(auVar114);
          auVar118 = ZEXT1664(auVar117);
          auVar120 = ZEXT1664(auVar119);
          auVar123 = ZEXT1664(auVar122);
          auVar125 = ZEXT1664(auVar124);
          auVar127 = ZEXT1664(auVar126);
          auVar129 = ZEXT1664(auVar128);
          auVar131 = ZEXT1664(auVar92);
          for (plVar49 = memchr(piVar83,0x55,_MaxCount); plVar49 != (longlong *)0x0;
              plVar49 = memchr((void *)((longlong)plVar49 + 1),0x55,
                               (longlong)piVar83 + (_MaxCount - ((longlong)plVar49 + 1)))) {
            if (*(longlong *)((longlong)plVar49 + 3) == 0x5443415020594c4f &&
                *plVar49 == 0x5020594c4f484e55) {
              puVar73 = (uint *)0x3;
              if ((longlong)plVar49 - (longlong)piVar83 != -1) goto LAB_1802b6f59;
              break;
            }
          }
          plVar49 = memchr(piVar83,0x53,_MaxCount);
          auVar119 = auVar120._0_16_;
          auVar92 = auVar131._0_16_;
          auVar128 = auVar129._0_16_;
          auVar126 = auVar127._0_16_;
          auVar124 = auVar125._0_16_;
          auVar122 = auVar123._0_16_;
          auVar117 = auVar118._0_16_;
          auVar114 = auVar115._0_16_;
          auVar110 = auVar111._0_16_;
          while (plVar49 != (longlong *)0x0) {
            auVar119 = auVar120._0_16_;
            auVar92 = auVar131._0_16_;
            auVar128 = auVar129._0_16_;
            auVar126 = auVar127._0_16_;
            auVar124 = auVar125._0_16_;
            auVar122 = auVar123._0_16_;
            auVar117 = auVar118._0_16_;
            auVar114 = auVar115._0_16_;
            auVar110 = auVar111._0_16_;
            if (*(longlong *)((longlong)plVar49 + 3) == 0x444e414820544e45 &&
                *plVar49 == 0x4820544e454c4953) {
              puVar73 = (uint *)0x4;
              if ((longlong)plVar49 - (longlong)piVar83 != -1) goto LAB_1802b6f59;
              break;
            }
            plVar49 = memchr((void *)((longlong)plVar49 + 1),0x53,
                             (longlong)piVar83 + (_MaxCount - ((longlong)plVar49 + 1)));
            auVar119 = auVar120._0_16_;
            auVar92 = auVar131._0_16_;
            auVar128 = auVar129._0_16_;
            auVar126 = auVar127._0_16_;
            auVar124 = auVar125._0_16_;
            auVar122 = auVar123._0_16_;
            auVar117 = auVar118._0_16_;
            auVar114 = auVar115._0_16_;
            auVar110 = auVar111._0_16_;
          }
        }
LAB_1802b64b0:
        auVar31._4_4_ = DAT_1806009f0;
        auVar31._0_4_ = DAT_1806009ec;
        auVar31._8_4_ = DAT_1806009f4;
        auVar31._12_4_ = DAT_1806009f8;
        auVar13 = vpcmpeqd_avx(auVar119,auVar31);
        iVar39 = (int)local_140;
        if ((((SUB161(auVar13 >> 0x1f,0) & 1) == 0 && (SUB161(auVar13 >> 0x3f,0) & 1) == 0) &&
            (SUB161(auVar13 >> 0x5f,0) & 1) == 0) && -1 < auVar13[0xf]) {
          uVar55 = (uint)*(byte *)(local_118 + 0xc) * 2 + 0x2b;
          uVar56 = *(uint *)(&DAT_180600dfc + (ulonglong)uVar55 * 4) * DAT_1806009f4;
          local_150 = (undefined *)((ulonglong)uVar56 % (ulonglong)DAT_1806009ec);
          puVar73 = (uint *)0x0;
          iVar67 = (uVar56 / DAT_1806009ec) * DAT_1806009f8;
          fVar109 = *(float *)(&DAT_180504820 +
                              (ulonglong)
                              (*(uint *)(&DAT_180600dfc + (ulonglong)uVar55 * 4) == uVar55) * 4);
          uVar56 = local_100[1];
          uVar55 = local_100[2];
          local_110 = (uint *)(ulonglong)uVar55;
          local_148 = local_100 + 4;
          uVar79 = local_100[3];
          local_108 = (undefined *)CONCAT44(local_108._4_4_,uVar79);
          iVar80 = (int)local_160 + (int)local_130;
          uVar68 = iVar80 + uVar55;
          local_170 = (uint *)CONCAT44(local_170._4_4_,uVar68);
          uVar62 = uVar56 * uVar68 + iVar39 + 8;
          uVar42 = iVar39 + (iVar80 + uVar55 * 2) * uVar56 + 8;
          uVar43 = 1;
          uVar41 = DAT_1806009f4;
          uVar57 = DAT_1806009f8;
          do {
            iVar80 = (int)puVar73;
            local_1b8 = puVar46;
            if (uVar43 == 0) {
              uVar43 = 0;
            }
            else {
              uVar71 = iVar80 + uVar40;
              local_128 = (uint *)CONCAT44(local_128._4_4_,uVar71);
              uVar43 = uVar57;
              if ((int)uVar71 < (int)uVar56) {
                local_1a0 = (undefined8 *)CONCAT44(local_1a0._4_4_,uVar42);
                local_158 = (uint *)CONCAT44(local_158._4_4_,uVar62);
                uVar58 = 0;
                uVar78 = uVar62;
                uVar88 = uVar68;
                uVar84 = uVar42;
                do {
                  uVar41 = *(uint *)(&DAT_1805c09ec +
                                    (ulonglong)
                                    ((iVar67 + (int)uVar58) * DAT_1806009ec +
                                    iVar80 + (int)local_150) * 4);
                  local_120 = puVar73;
                  if (0xffffff < uVar41) {
                    bVar53 = (byte)(int)(fVar109 * (float)(uVar41 >> 8 & 0xff));
                    bVar89 = (byte)(int)(fVar109 * (float)(uVar41 >> 0x10 & 0xff));
                    bVar75 = (byte)(int)(fVar109 * (float)(uVar41 & 0xff));
                    if (bVar75 < 3) {
                      bVar75 = 2;
                    }
                    if (bVar53 < 3) {
                      bVar53 = 2;
                    }
                    if (bVar89 < 3) {
                      bVar89 = 2;
                    }
                    if ((int)uVar88 < (int)uVar55) {
                      if ((-1 < (int)(uVar88 | uVar71)) && (0 < (int)uVar79)) {
                        lVar72 = (ulonglong)uVar78 * 3;
                        *(byte *)((longlong)local_148 + lVar72) = bVar75;
                        *(byte *)((longlong)local_100 + lVar72 + 0x11) = bVar53;
                        *(byte *)((longlong)local_100 + lVar72 + 0x12) = bVar89;
                        if (0x1ffff < uVar78) goto LAB_1802b946f;
                        bVar7 = (byte)uVar78 & 0x3f;
                        *(ulonglong *)(local_100 + (ulonglong)(uVar78 >> 6) * 2 + 0x18004) =
                             *(ulonglong *)(local_100 + (ulonglong)(uVar78 >> 6) * 2 + 0x18004) &
                             (-2L << bVar7 | 0xfffffffffffffffeU >> 0x40 - bVar7);
                      }
                      uVar57 = DAT_1806009f8;
                      if ((-1 < (int)(uVar88 | uVar71)) && (1 < (int)uVar79)) {
                        lVar72 = (ulonglong)uVar84 * 3;
                        *(byte *)((longlong)local_148 + lVar72) = bVar75;
                        *(byte *)((longlong)local_100 + lVar72 + 0x11) = bVar53;
                        *(byte *)((longlong)local_100 + lVar72 + 0x12) = bVar89;
                        if (0x1ffff < uVar84) {
LAB_1802b946f:
                    /* WARNING: Subroutine does not return */
                          FUN_1801345c0();
                        }
                        bVar53 = (byte)uVar84 & 0x3f;
                        *(ulonglong *)(local_100 + (ulonglong)(uVar84 >> 6) * 2 + 0x18004) =
                             *(ulonglong *)(local_100 + (ulonglong)(uVar84 >> 6) * 2 + 0x18004) &
                             (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
                        uVar57 = DAT_1806009f8;
                      }
                    }
                  }
                  uVar58 = uVar58 + 1;
                  uVar78 = uVar78 - uVar56;
                  uVar84 = uVar84 - uVar56;
                  uVar88 = uVar88 - 1;
                  uVar41 = DAT_1806009f4;
                  uVar43 = uVar57;
                } while (uVar58 < uVar57);
              }
            }
            puVar73 = (uint *)(ulonglong)(iVar80 + 1U);
            uVar62 = uVar62 + 1;
            uVar42 = uVar42 + 1;
          } while (iVar80 + 1U < uVar41);
        }
        puVar46 = (undefined8 *)(ulonglong)(iVar39 + 0x10);
        local_110 = (uint *)0xffffffff;
        bVar70 = false;
        local_300 = *(undefined8 *)(local_118 + 4);
        uVar58 = *(ulonglong *)(local_118 + 6);
      }
      else {
LAB_1802b61ca:
        if (iVar39 < 0) goto LAB_1802b6210;
        if (-1 < local_118[0xb]) goto LAB_1802b64b0;
        local_110 = (uint *)0xffffffff;
        bVar70 = false;
        local_300 = *(undefined8 *)(local_118 + 4);
        uVar58 = *(ulonglong *)(local_118 + 6);
      }
      goto joined_r0x0001802b700b;
    }
    puVar86 = *(undefined8 **)(local_198._0_8_ + 0x640c8);
    for (puVar46 = *(undefined8 **)(local_198._0_8_ + 0x640c0); puVar46 != puVar86;
        puVar46 = puVar46 + 1) {
      FUN_1803908d0(*puVar46);
    }
    uVar36 = local_198._8_8_;
    _local_198 = ZEXT1632(auStack_188) << 0x80;
    *(undefined8 *)(local_f8 + 0xf04f0) = uVar45;
    plVar49 = *(longlong **)(local_f8 + 0xf04f8);
    *(undefined8 *)(local_f8 + 0xf04f8) = uVar36;
    if (plVar49 != (longlong *)0x0) {
      LOCK();
      plVar3 = plVar49 + 1;
      *(int *)plVar3 = (int)*plVar3 + -1;
      UNLOCK();
      if ((int)*plVar3 == 0) {
        (**(code **)*plVar49)(plVar49);
        LOCK();
        piVar83 = (int *)((longlong)plVar49 + 0xc);
        *piVar83 = *piVar83 + -1;
        UNLOCK();
        if (*piVar83 == 0) {
          (**(code **)(*plVar49 + 8))(plVar49);
        }
      }
    }
    uVar45 = local_198._8_8_;
    param_1 = local_f8;
    if ((longlong *)local_198._8_8_ != (longlong *)0x0) {
      LOCK();
      plVar49 = (longlong *)(local_198._8_8_ + 8);
      *(int *)plVar49 = (int)*plVar49 + -1;
      UNLOCK();
      if ((int)*plVar49 == 0) {
        (*(code *)**(undefined8 **)local_198._8_8_)(local_198._8_8_);
        LOCK();
        piVar83 = (int *)(uVar45 + 0xc);
        *piVar83 = *piVar83 + -1;
        UNLOCK();
        param_1 = local_f8;
        if (*piVar83 == 0) {
          (**(code **)(*(longlong *)uVar45 + 8))(uVar45);
          param_1 = local_f8;
        }
      }
    }
  }
  if ((*(char *)(param_1 + 0xc8294) != '\0') || (*(longlong *)(param_1 + 0xf04e0) == 0)) {
    puVar46 = (undefined8 *)FUN_1804d5294(0x64100);
    *puVar46 = std::_Ref_count_obj2<plasma::journal_widget::pane>::vftable;
    memset(puVar46 + 0xb5a8,0,0x9390);
    *(undefined4 *)(puVar46 + 0xc818) = 0xffffffff;
    *(undefined4 *)(puVar46 + 0xc80f) = 2;
    puVar46[0xc81a] = 0;
    puVar46[0xc81b] = 0;
    puVar46[0xc81c] = 0;
    puVar46[0xc81d] = 0;
    puVar46[0xc81c] = 0;
    puVar46[0xc81d] = 0;
    puVar46[0xc81e] = 0;
    puVar46[0xc81f] = 0;
    local_1f8._8_8_ = puVar46;
    local_1f8._0_8_ = puVar46 + 2;
    auVar110 = vpmovzxbd_avx(ZEXT416(DAT_180504830));
    *(undefined1 (*) [16])(puVar46 + 1) = auVar110;
    puVar46[3] = 0x2000000f8;
    local_1a0 = puVar46 + 4;
    local_200 = puVar46;
    local_1e0 = puVar46 + 2;
    memset(local_1a0,0,0x5ad20);
    local_1b8 = puVar46 + 0xc004;
    memset(puVar46 + 0xc004,0,0x4000);
    lVar72 = *(longlong *)(param_1 + 0xc8368);
    if (lVar72 == *(longlong *)(param_1 + 0xc8370)) {
      local_198._8_8_ = 0;
      auStack_188._0_8_ = 7;
      auStack_188._8_8_ = 0xf;
      local_198._0_8_ = 0x4c414e52554f4a;
      puVar73 = (uint *)0x7;
      puVar69 = local_198;
    }
    else {
      lVar59 = (ulonglong)*(uint *)(param_1 + 0xc8304) * 0x78;
      local_198 = ZEXT816(0);
      auVar110 = local_198;
      _local_198 = ZEXT1632(local_198);
      puVar73 = *(uint **)(lVar72 + 0x18 + lVar59);
      if (*(ulonglong *)(lVar72 + 0x20 + lVar59) < 0x10) {
        pauVar48 = (undefined1 (*) [16])(lVar72 + lVar59 + 8);
      }
      else {
        pauVar48 = *(undefined1 (**) [16])(lVar72 + 8 + lVar59);
      }
      if ((longlong)puVar73 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1800a72f0();
      }
      if (puVar73 < (uint *)0x10) {
        auStack_188._0_8_ = puVar73;
        _local_198 = CONCAT816(auStack_188._0_8_,auVar110);
        auStack_188._8_8_ = 0xf;
        local_198 = *pauVar48;
        puVar69 = local_198;
        param_1 = local_f8;
      }
      else {
        uVar60 = (ulonglong)puVar73 | 0xf;
        uVar58 = 0x16;
        if (0x16 < uVar60) {
          uVar58 = uVar60;
        }
        if (uVar60 < 0xfff) {
          pvVar61 = (void *)FUN_1804d5294(uVar58 + 1);
        }
        else {
          lVar72 = FUN_1804d5294(uVar58 + 0x28);
          pvVar61 = (void *)(lVar72 + 0x27U & 0xffffffffffffffe0);
          *(longlong *)((longlong)pvVar61 - 8) = lVar72;
        }
        local_198._0_8_ = pvVar61;
        auStack_188._0_8_ = puVar73;
        auStack_188._8_8_ = uVar58;
        memcpy(pvVar61,pauVar48,(size_t)((longlong)puVar73 + 1));
        if ((ulonglong)auStack_188._8_8_ < 0x10) {
          puVar69 = local_198;
        }
        else {
          puVar69 = (undefined *)local_198._0_8_;
        }
        puVar73 = (uint *)auStack_188._0_8_;
        param_1 = local_f8;
      }
    }
    auVar111 = ZEXT1664((undefined1  [16])0x0);
    local_218 = (undefined1  [16])0x0;
    local_208 = (undefined8 *)0x0;
    local_138 = (uint *)-(longlong)puVar69;
    iVar39 = 10;
    if (puVar73 != (uint *)0x0) {
LAB_1802b772a:
      auVar110 = auVar111._0_16_;
      puVar47 = puVar69 + 0x1f;
      puVar77 = puVar69 + 7;
      puVar81 = (uint *)0x0;
      puVar51 = puVar69;
      while (cVar64 = puVar69[(longlong)puVar81], cVar64 == ' ') {
        puVar81 = (uint *)((longlong)puVar81 + 1);
        puVar47 = puVar47 + 1;
        puVar77 = puVar77 + 1;
        puVar51 = puVar51 + 1;
        if (puVar73 == puVar81) goto LAB_1802b7ece;
      }
      local_168 = CONCAT71(local_168._1_7_,cVar64);
      auVar30._4_4_ = DAT_1805c01e0;
      auVar30._0_4_ = DAT_1805c01dc;
      auVar30._8_4_ = DAT_1805c01e4;
      auVar30._12_4_ = DAT_1805c01e8;
      auVar114 = vpcmpeqd_avx(auVar110,auVar30);
      local_150 = puVar69 + (longlong)puVar81;
      local_170 = (uint *)((longlong)puVar73 - (longlong)puVar81);
      local_158 = puVar81;
      local_140 = puVar69;
      if ((((SUB161(auVar114 >> 0x1f,0) & 1) == 0 && (SUB161(auVar114 >> 0x3f,0) & 1) == 0) &&
          (SUB161(auVar114 >> 0x5f,0) & 1) == 0) && -1 < auVar114[0xf]) {
        local_108 = (undefined *)0x1;
        puVar90 = (uint *)0x0;
        local_1b0 = puVar73;
        local_130 = CONCAT44(local_130._4_4_,iVar39);
        puVar87 = (uint *)0x0;
        do {
          cVar2 = *(char *)((longlong)puVar81 + (longlong)(puVar69 + (longlong)puVar87));
          if (cVar2 == '\n') goto LAB_1802b7cde;
          local_110 = (uint *)((longlong)puVar87 + 1);
          local_128 = puVar90;
          local_100 = puVar87;
          local_148 = (uint *)CONCAT71(local_148._1_7_,cVar2);
          if (local_110 < (uint *)0x8) {
            puVar63 = (uint *)0x0;
            iVar67 = 0;
LAB_1802b7c4f:
            lVar72 = 0;
            do {
              iVar67 = iVar67 + *(int *)(&DAT_1805c01ec +
                                        (ulonglong)(byte)(puVar51 + (longlong)puVar63)[lVar72] * 4);
              lVar72 = lVar72 + 1;
            } while ((longlong)local_108 - (longlong)puVar63 != lVar72);
          }
          else if (local_110 < (uint *)0x20) {
            puVar63 = (uint *)0x0;
            iVar67 = 0;
LAB_1802b7b2b:
            puVar74 = puVar77 + (longlong)puVar63;
            lVar72 = ((ulonglong)local_108 & 0xfffffffffffffff8) - (longlong)puVar63;
            puVar63 = (uint *)((ulonglong)local_110 & 0xfffffffffffffff8);
            local_120 = puVar63;
            iVar80 = 0;
            iVar76 = 0;
            iVar44 = 0;
            iVar95 = 0;
            iVar99 = 0;
            iVar96 = 0;
            iVar102 = 0;
            lVar59 = 0;
            do {
              auVar117 = ZEXT116(0) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec +
                                          (ulonglong)(byte)puVar74[lVar59 + -3] * 4)) |
                         ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec +
                                          (ulonglong)(byte)puVar74[lVar59 + -7] * 4));
              auVar114 = ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec +
                                          (ulonglong)(byte)puVar74[lVar59 + -3] * 4));
              iVar67 = auVar117._0_4_ + iVar67;
              iVar80 = auVar117._4_4_ + iVar80;
              iVar76 = auVar117._8_4_ + iVar76;
              iVar44 = auVar117._12_4_ + iVar44;
              iVar95 = auVar114._0_4_ + iVar95;
              iVar99 = auVar114._4_4_ + iVar99;
              iVar96 = auVar114._8_4_ + iVar96;
              iVar102 = auVar114._12_4_ + iVar102;
              lVar59 = lVar59 + 8;
            } while (lVar72 != lVar59);
            auVar11._0_4_ = iVar67 + iVar95;
            auVar11._4_4_ = iVar80 + iVar99;
            auVar11._8_4_ = iVar76 + iVar96;
            auVar11._12_4_ = iVar44 + iVar102;
            auVar114 = vpshufd_avx(auVar11,0xee);
            auVar12._0_4_ = auVar11._0_4_ + auVar114._0_4_;
            auVar12._4_4_ = auVar11._4_4_ + auVar114._4_4_;
            auVar12._8_4_ = auVar11._8_4_ + auVar114._8_4_;
            auVar12._12_4_ = auVar11._12_4_ + auVar114._12_4_;
            auVar114 = vpshufd_avx(auVar12,0x55);
            iVar67 = auVar12._0_4_ + auVar114._0_4_;
            if (local_110 != puVar63) goto LAB_1802b7c4f;
          }
          else {
            uVar58 = (ulonglong)local_108 & 0xffffffffffffffe0;
            puVar63 = (uint *)((ulonglong)local_110 & 0xffffffffffffffe0);
            local_120 = puVar63;
            iVar67 = 0;
            iVar76 = 0;
            iVar95 = 0;
            iVar96 = 0;
            iVar97 = 0;
            iVar98 = 0;
            iVar100 = 0;
            iVar101 = 0;
            iVar80 = 0;
            iVar44 = 0;
            iVar99 = 0;
            iVar102 = 0;
            iVar103 = 0;
            iVar104 = 0;
            iVar105 = 0;
            iVar106 = 0;
            auVar111 = ZEXT1664((undefined1  [16])0x0);
            auVar115 = ZEXT1664((undefined1  [16])0x0);
            puVar74 = puVar47;
            do {
              auVar117 = ZEXT116(0) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-0x1b] * 4)) |
                         ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-0x1f] * 4));
              auVar114 = ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-0x1b] * 4));
              iVar67 = auVar117._0_4_ + iVar67;
              iVar76 = auVar117._4_4_ + iVar76;
              iVar95 = auVar117._8_4_ + iVar95;
              iVar96 = auVar117._12_4_ + iVar96;
              iVar97 = auVar114._0_4_ + iVar97;
              iVar98 = auVar114._4_4_ + iVar98;
              iVar100 = auVar114._8_4_ + iVar100;
              iVar101 = auVar114._12_4_ + iVar101;
              auVar117 = ZEXT116(0) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-0x13] * 4)) |
                         ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-0x17] * 4));
              auVar114 = ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-0x13] * 4));
              iVar80 = auVar117._0_4_ + iVar80;
              iVar44 = auVar117._4_4_ + iVar44;
              iVar99 = auVar117._8_4_ + iVar99;
              iVar102 = auVar117._12_4_ + iVar102;
              iVar103 = auVar114._0_4_ + iVar103;
              iVar104 = auVar114._4_4_ + iVar104;
              iVar105 = auVar114._8_4_ + iVar105;
              iVar106 = auVar114._12_4_ + iVar106;
              auVar117 = ZEXT116(0) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-0xb] * 4)) |
                         ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-0xf] * 4));
              auVar114 = ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-0xb] * 4));
              iVar14 = auVar117._0_4_ + auVar111._0_4_;
              iVar16 = auVar117._4_4_ + auVar111._4_4_;
              iVar18 = auVar117._8_4_ + auVar111._8_4_;
              iVar20 = auVar117._12_4_ + auVar111._12_4_;
              iVar22 = auVar114._0_4_ + auVar111._16_4_;
              iVar24 = auVar114._4_4_ + auVar111._20_4_;
              iVar26 = auVar114._8_4_ + auVar111._24_4_;
              iVar28 = auVar114._12_4_ + auVar111._28_4_;
              auVar111 = ZEXT3264(CONCAT428(iVar28,CONCAT424(iVar26,CONCAT420(iVar24,CONCAT416(
                                                  iVar22,CONCAT412(iVar20,CONCAT48(iVar18,CONCAT44(
                                                  iVar16,iVar14))))))));
              auVar117 = ZEXT116(0) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-3] * 4)) |
                         ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-7] * 4));
              auVar114 = ZEXT116(1) *
                         ZEXT416(*(uint *)(&DAT_1805c01ec + (ulonglong)(byte)puVar74[-3] * 4));
              iVar15 = auVar117._0_4_ + auVar115._0_4_;
              iVar17 = auVar117._4_4_ + auVar115._4_4_;
              iVar19 = auVar117._8_4_ + auVar115._8_4_;
              iVar21 = auVar117._12_4_ + auVar115._12_4_;
              iVar23 = auVar114._0_4_ + auVar115._16_4_;
              iVar25 = auVar114._4_4_ + auVar115._20_4_;
              iVar27 = auVar114._8_4_ + auVar115._24_4_;
              iVar29 = auVar114._12_4_ + auVar115._28_4_;
              auVar115 = ZEXT3264(CONCAT428(iVar29,CONCAT424(iVar27,CONCAT420(iVar25,CONCAT416(
                                                  iVar23,CONCAT412(iVar21,CONCAT48(iVar19,CONCAT44(
                                                  iVar17,iVar15))))))));
              puVar74 = puVar74 + 0x20;
              uVar58 = uVar58 - 0x20;
            } while (uVar58 != 0);
            auVar9._0_4_ = iVar15 + iVar14 + iVar80 + iVar67 + iVar23 + iVar22 + iVar103 + iVar97;
            auVar9._4_4_ = iVar17 + iVar16 + iVar44 + iVar76 + iVar25 + iVar24 + iVar104 + iVar98;
            auVar9._8_4_ = iVar19 + iVar18 + iVar99 + iVar95 + iVar27 + iVar26 + iVar105 + iVar100;
            auVar9._12_4_ = iVar21 + iVar20 + iVar102 + iVar96 + iVar29 + iVar28 + iVar106 + iVar101
            ;
            auVar114 = vpshufd_avx(auVar9,0xee);
            auVar10._0_4_ = auVar9._0_4_ + auVar114._0_4_;
            auVar10._4_4_ = auVar9._4_4_ + auVar114._4_4_;
            auVar10._8_4_ = auVar9._8_4_ + auVar114._8_4_;
            auVar10._12_4_ = auVar9._12_4_ + auVar114._12_4_;
            auVar114 = vpshufd_avx(auVar10,0x55);
            iVar67 = auVar10._0_4_ + auVar114._0_4_;
            if (local_110 != puVar63) {
              if (((ulonglong)local_110 & 0x18) == 0) goto LAB_1802b7c4f;
              goto LAB_1802b7b2b;
            }
          }
          if (0xd7 < iVar67) goto LAB_1802b7cde;
          if (cVar2 == ' ') {
            puVar90 = puVar87;
          }
          local_108 = local_108 + 1;
          puVar87 = local_110;
        } while (local_170 != local_110);
      }
      else {
        puVar90 = (uint *)0x0;
        puVar87 = (uint *)0x0;
        do {
          if (local_150[(longlong)puVar87] == '\n') goto LAB_1802b7cde;
          if (local_150[(longlong)puVar87] == ' ') {
            puVar90 = puVar87;
          }
          puVar87 = (uint *)((longlong)puVar87 + 1);
        } while ((undefined *)(((longlong)puVar81 - (longlong)puVar73) + (longlong)puVar87) !=
                 (undefined *)0x0);
      }
      bVar53 = 0;
      puVar87 = local_170;
      puVar63 = local_170;
      goto LAB_1802b7d20;
    }
LAB_1802b7ece:
    if (0xf < (ulonglong)auStack_188._8_8_) {
      pvVar61 = (void *)local_198._0_8_;
      if ((0xfff < auStack_188._8_8_ + 1) &&
         (pvVar61 = *(void **)(local_198._0_8_ + -8),
         0x1f < (ulonglong)(local_198._0_8_ + (-8 - (longlong)pvVar61)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar61);
    }
    uVar55 = DAT_1805c01e8;
    uVar56 = DAT_1805c01e4;
    uVar40 = DAT_1805c01dc;
    local_1d8 = (undefined8 *)local_218._8_8_;
    if (local_218._0_8_ != local_218._8_8_) {
      uVar58 = (ulonglong)DAT_1805c01e8;
      local_108 = (undefined *)CONCAT44(local_108._4_4_,DAT_1805c01dc);
      bVar70 = (DAT_1805c01e0 != 0 && DAT_1805c01dc != 0) && (uVar58 != 0 && DAT_1805c01e4 != 0);
      local_228 = CONCAT71(local_228._1_7_,bVar70);
      local_130 = CONCAT44(local_130._4_4_,DAT_1805c01e4);
      puVar46 = (undefined8 *)local_218._0_8_;
      do {
        local_1d0 = puVar46;
        local_160 = local_1d0;
        if (0xf < (ulonglong)local_1d0[3]) {
          local_160 = (undefined8 *)*local_1d0;
        }
        local_1c8 = local_1d0[2];
        if ((local_1c8 != 0) && (bVar70)) {
          iVar39 = *(int *)((longlong)local_200 + 0x14);
          uVar79 = *(uint *)(local_200 + 3);
          local_100 = (uint *)(ulonglong)uVar79;
          iVar67 = *(int *)((longlong)local_200 + 0x1c);
          uVar41 = (uVar79 - *(int *)(local_1d0 + 4)) - 2;
          local_148 = (uint *)(ulonglong)uVar41;
          local_1c0 = (undefined *)(ulonglong)(iVar39 * uVar41);
          uVar57 = ((uVar79 * 2 - *(int *)(local_1d0 + 4)) + -2) * iVar39;
          local_1a8 = (undefined *)(ulonglong)uVar57;
          local_120 = (uint *)CONCAT44(local_120._4_4_,iVar67);
          uVar60 = 0;
          puVar73 = (uint *)0xc;
          do {
            local_1b0 = puVar73;
            local_168 = uVar60;
            local_118 = (int *)(ulonglong)*(byte *)((longlong)local_160 + local_168);
            uVar43 = *(uint *)(&DAT_1805c05ec + (longlong)local_118 * 4) * uVar56;
            local_138 = (uint *)((ulonglong)uVar43 % (ulonglong)uVar40);
            puVar69 = (undefined *)0x0;
            uVar43 = (uVar43 / uVar40) * uVar55;
            local_128 = (uint *)(ulonglong)uVar43;
            lVar72 = (ulonglong)
                     (*(uint *)(&DAT_1805c05ec + (longlong)local_118 * 4) ==
                     (uint)*(byte *)((longlong)local_160 + local_168)) * 4;
            fVar109 = *(float *)(&DAT_1805047b8 + lVar72);
            fVar121 = *(float *)(&DAT_1805047c0 + lVar72);
            fVar130 = *(float *)(&DAT_1805047c8 + lVar72);
            iVar80 = (int)local_1b0;
            uVar68 = iVar39 * uVar41 + iVar80;
            uVar42 = uVar57 + iVar80;
            uVar60 = 1;
            do {
              iVar44 = (int)uVar60;
              iVar76 = (int)puVar69;
              uVar60 = 0;
              if (iVar44 != 0) {
                uVar62 = iVar76 + iVar80;
                local_158 = (uint *)CONCAT44(local_158._4_4_,uVar62);
                uVar60 = uVar58;
                if ((int)uVar62 < iVar39) {
                  iVar44 = (int)local_138 + iVar76;
                  local_110 = (uint *)CONCAT44(local_110._4_4_,iVar44);
                  lVar72 = 0;
                  local_140 = (undefined *)CONCAT44(local_140._4_4_,uVar42);
                  local_170 = (uint *)CONCAT44(local_170._4_4_,uVar68);
                  iVar95 = 0;
                  uVar71 = uVar42;
                  uVar84 = uVar68;
                  do {
                    uVar78 = *(uint *)(&DAT_1805801dc +
                                      (ulonglong)((uVar43 + iVar95) * uVar40 + iVar44) * 4);
                    local_150 = puVar69;
                    if (0xffffff < uVar78) {
                      bVar89 = (byte)(int)(fVar121 * (float)(uVar78 >> 8 & 0xff));
                      bVar75 = (byte)(int)(fVar130 * (float)(uVar78 >> 0x10 & 0xff));
                      bVar53 = (byte)(int)(fVar109 * (float)(uVar78 & 0xff));
                      if (bVar53 < 3) {
                        bVar53 = 2;
                      }
                      if (bVar89 < 3) {
                        bVar89 = 2;
                      }
                      if (bVar75 < 3) {
                        bVar75 = 2;
                      }
                      uVar78 = uVar41 + (int)lVar72;
                      if ((int)uVar78 < (int)uVar79) {
                        uVar78 = uVar78 | uVar62;
                        if (-1 < (int)uVar78 && 0 < iVar67) {
                          lVar59 = (ulonglong)uVar84 * 3;
                          *(byte *)((longlong)local_1a0 + lVar59) = bVar53;
                          *(byte *)((longlong)local_1a0 + lVar59 + 1) = bVar89;
                          *(byte *)((longlong)local_1a0 + lVar59 + 2) = bVar75;
                          if (0x1ffff < uVar84) goto LAB_1802b9467;
                          bVar7 = (byte)uVar84 & 0x3f;
                          local_1b8[uVar84 >> 6] =
                               local_1b8[uVar84 >> 6] &
                               (-2L << bVar7 | 0xfffffffffffffffeU >> 0x40 - bVar7);
                        }
                        if (-1 < (int)uVar78 && 1 < iVar67) {
                          lVar59 = (ulonglong)uVar71 * 3;
                          *(byte *)((longlong)local_1a0 + lVar59) = bVar53;
                          *(byte *)((longlong)local_1a0 + lVar59 + 1) = bVar89;
                          *(byte *)((longlong)local_1a0 + lVar59 + 2) = bVar75;
                          if (0x1ffff < uVar71) {
LAB_1802b9467:
                    /* WARNING: Subroutine does not return */
                            FUN_1801345c0();
                          }
                          bVar53 = (byte)uVar71 & 0x3f;
                          local_1b8[uVar71 >> 6] =
                               local_1b8[uVar71 >> 6] &
                               (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
                        }
                      }
                    }
                    iVar95 = iVar95 + 1;
                    uVar84 = uVar84 - iVar39;
                    uVar71 = uVar71 - iVar39;
                    lVar72 = lVar72 + -1;
                    param_1 = local_f8;
                  } while (uVar58 + lVar72 != 0);
                }
              }
              puVar69 = (undefined *)(ulonglong)(iVar76 + 1U);
              uVar68 = uVar68 + 1;
              uVar42 = uVar42 + 1;
            } while (iVar76 + 1U != uVar56);
            uVar60 = local_168 + 1;
            puVar73 = (uint *)(ulonglong)
                              (uint)(iVar80 + *(int *)(&DAT_1805c01ec + (longlong)local_118 * 4));
          } while (local_168 + 1 != local_1c8);
        }
        puVar46 = local_1d0 + 6;
      } while (local_1d0 + 6 != (undefined8 *)local_218._8_8_);
    }
    FUN_1802cc000(local_218);
    auVar93._4_4_ = DAT_1804e45b0;
    auVar93._0_4_ = DAT_1804e45b0;
    auVar93._8_4_ = DAT_1804e45b0;
    auVar93._12_4_ = DAT_1804e45b0;
    uVar45 = vmovlps_avx(auVar93);
    local_218._8_4_ = 0x43340000;
    local_218._0_8_ = uVar45;
    lVar72 = *(longlong *)(param_1 + 0xc8368);
    if (lVar72 == *(longlong *)(param_1 + 0xc8370)) {
      _local_198 = ZEXT432(0) << 0x20;
      local_2f8 = (char *)FUN_1804d5294(0x20);
      uVar45 = s_WAITING_FOR_SERVER____18052bd3b._8_8_;
      local_198._0_8_ = local_2f8;
      auStack_188._0_8_ = 0x15;
      auStack_188._8_8_ = 0x1f;
      *(undefined8 *)local_2f8 = s_WAITING_FOR_SERVER____18052bd3b._0_8_;
      *(undefined8 *)(local_2f8 + 8) = uVar45;
      local_2f8[0xd] = 'E';
      local_2f8[0xe] = 'R';
      local_2f8[0xf] = 'V';
      local_2f8[0x10] = 'E';
      local_2f8[0x11] = 'R';
      local_2f8[0x12] = '.';
      local_2f8[0x13] = '.';
      local_2f8[0x14] = '.';
      local_2f8[0x15] = '\0';
      local_2f0 = 0x15;
    }
    else {
      lVar59 = (ulonglong)*(uint *)(param_1 + 0xc8304) * 0x78;
      _local_198 = ZEXT432(0) << 0x20;
      uVar58 = *(ulonglong *)(lVar72 + 0x38 + lVar59);
      if (*(ulonglong *)(lVar72 + 0x40 + lVar59) < 0x10) {
        pauVar48 = (undefined1 (*) [16])(lVar72 + lVar59 + 0x28);
      }
      else {
        pauVar48 = *(undefined1 (**) [16])(lVar72 + 0x28 + lVar59);
      }
      if ((longlong)uVar58 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1800a72f0();
      }
      if (uVar58 < 0x10) {
        auStack_188._0_8_ = uVar58;
        auStack_188._8_8_ = 0xf;
        local_198 = *pauVar48;
        local_2f8 = local_198;
        local_2f0 = uVar58;
      }
      else {
        uVar52 = uVar58 | 0xf;
        uVar60 = 0x16;
        if (0x16 < uVar52) {
          uVar60 = uVar52;
        }
        if (uVar52 < 0xfff) {
          pvVar61 = (void *)FUN_1804d5294(uVar60 + 1);
        }
        else {
          lVar72 = FUN_1804d5294(uVar60 + 0x28);
          pvVar61 = (void *)(lVar72 + 0x27U & 0xffffffffffffffe0);
          *(longlong *)((longlong)pvVar61 - 8) = lVar72;
        }
        local_198._0_8_ = pvVar61;
        auStack_188._0_8_ = uVar58;
        auStack_188._8_8_ = uVar60;
        memcpy(pvVar61,pauVar48,uVar58 + 1);
        if ((ulonglong)auStack_188._8_8_ < 0x10) {
          local_2f8 = local_198;
        }
        else {
          local_2f8 = (char *)local_198._0_8_;
        }
        local_2f0 = auStack_188._0_8_;
      }
    }
    FUN_1802c2d00(&local_2e8,&DAT_1805c09ec,&local_2f8,0xd8);
    if (local_248 != 0) {
      iVar39 = 0xc;
      uVar58 = 0;
      auVar111 = ZEXT1664((undefined1  [16])0x0);
      do {
        bVar53 = *(byte *)((longlong)&local_2e8 + uVar58);
        FUN_1801e2840(&DAT_1805c09ec,(ulonglong)bVar53,local_1e0,iVar39,0x1d,0,2,local_218);
        auVar32._4_4_ = DAT_1806009f0;
        auVar32._0_4_ = DAT_1806009ec;
        auVar32._8_4_ = DAT_1806009f4;
        auVar32._12_4_ = DAT_1806009f8;
        auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar32);
        iVar67 = 0;
        if ((((SUB161(auVar110 >> 0x1f,0) & 1) == 0 && (SUB161(auVar110 >> 0x3f,0) & 1) == 0) &&
            (SUB161(auVar110 >> 0x5f,0) & 1) == 0) && -1 < auVar110[0xf]) {
          iVar67 = *(int *)(&DAT_1806009fc + (ulonglong)bVar53 * 4);
        }
        iVar39 = iVar39 + iVar67;
        uVar58 = uVar58 + 1;
      } while (uVar58 < local_248);
    }
    lVar72 = local_f8;
    if (0xf < (ulonglong)auStack_188._8_8_) {
      pvVar61 = (void *)local_198._0_8_;
      if ((0xfff < auStack_188._8_8_ + 1) &&
         (pvVar61 = *(void **)(local_198._0_8_ + -8),
         0x1f < (ulonglong)(local_198._0_8_ + (-8 - (longlong)pvVar61)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar61);
    }
    auVar94._4_4_ = DAT_180504400;
    auVar94._0_4_ = DAT_180504400;
    auVar94._8_4_ = DAT_180504400;
    auVar94._12_4_ = DAT_180504400;
    uVar45 = vmovlps_avx(auVar94);
    local_2e8 = (undefined2)uVar45;
    uStack_2e6 = (ushort)((ulonglong)uVar45 >> 0x10);
    uStack_2e4 = (undefined4)((ulonglong)uVar45 >> 0x20);
    fStack_2e0 = 175.0;
    if (*(longlong *)(lVar72 + 0xc8368) == *(longlong *)(lVar72 + 0xc8370)) {
      _Str = "LOADING...";
      uVar58 = strlen("LOADING...");
    }
    else {
      _Str = "KNOWLEDGE JOURNAL";
      if ((*(uint *)(*(longlong *)(lVar72 + 0xc83d8) +
                    (ulonglong)(*(uint *)(lVar72 + 0xc8304) >> 5) * 4) >>
           (*(uint *)(lVar72 + 0xc8304) & 0x1f) & 1) == 0) {
        _Str = "LOADING...";
      }
      uVar58 = strlen(_Str);
    }
    if (uVar58 != 0) {
      iVar39 = 0xc;
      uVar60 = 0;
      auVar111 = ZEXT1664((undefined1  [16])0x0);
      do {
        bVar53 = _Str[uVar60];
        FUN_1801e2840(&DAT_1805c09ec,(ulonglong)bVar53,local_1e0,iVar39,0xe4,0,2,&local_2e8);
        auVar33._4_4_ = DAT_1806009f0;
        auVar33._0_4_ = DAT_1806009ec;
        auVar33._8_4_ = DAT_1806009f4;
        auVar33._12_4_ = DAT_1806009f8;
        auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar33);
        iVar67 = 0;
        if ((((SUB161(auVar110 >> 0x1f,0) & 1) == 0 && (SUB161(auVar110 >> 0x3f,0) & 1) == 0) &&
            (SUB161(auVar110 >> 0x5f,0) & 1) == 0) && -1 < auVar110[0xf]) {
          iVar67 = *(int *)(&DAT_1806009fc + (ulonglong)bVar53 * 4);
        }
        iVar39 = iVar39 + iVar67;
        uVar60 = uVar60 + 1;
      } while (uVar60 < uVar58);
    }
    local_1d8 = *(undefined8 **)(local_f8 + 0xc8458);
    auVar118 = ZEXT464(DAT_1804e45b0);
    auVar111 = ZEXT464(DAT_1804e4758);
    auVar115 = ZEXT464((uint)DAT_1804e16e8);
    lVar72 = local_f8;
    fVar109 = DAT_1805047e8;
    fVar121 = DAT_1804e45cc;
    for (puVar46 = *(undefined8 **)(local_f8 + 0xc8450); puVar46 != local_1d8;
        puVar46 = puVar46 + 10) {
      iVar39 = *(int *)(puVar46 + 4);
      uVar45 = local_1f8._0_8_;
      iVar67 = (iVar39 / 0x70) * 0x70;
      puVar4 = *(undefined8 **)(local_1f8._0_8_ + 0x640c8);
      for (puVar86 = *(undefined8 **)(local_1f8._0_8_ + 0x640c0); puVar86 != puVar4;
          puVar86 = puVar86 + 1) {
        puVar91 = (undefined8 *)*puVar86;
        if (*(int *)(puVar91 + 0xc818) == iVar67) goto LAB_1802b886a;
      }
      pauVar48 = (undefined1 (*) [16])FUN_1804d5294(0x640c8);
      memset(pauVar48 + 0x2ee1,0,0x352b8);
      *(undefined4 *)pauVar48[0x640b] = 0xffffffff;
      *(undefined4 *)(pauVar48[0x6406] + 8) = 2;
      local_2e8 = SUB82(pauVar48,0);
      uStack_2e6 = (ushort)((ulonglong)pauVar48 >> 0x10);
      uStack_2e4 = (undefined4)((ulonglong)pauVar48 >> 0x20);
      *(int *)pauVar48[0x640c] = iVar67;
      *pauVar48 = _DAT_1805047d0;
      memset(pauVar48 + 1,0,0x2ee00);
      memset(pauVar48 + 0x6001,0,0x4000);
      if (puVar4 == *(undefined8 **)(uVar45 + 0x640d0)) {
        FUN_1802cb830(uVar45 + 0x640c0,puVar4,&local_2e8);
        lVar72 = local_f8;
        pvVar61 = (void *)CONCAT44(uStack_2e4,CONCAT22(uStack_2e6,local_2e8));
        puVar91 = *(undefined8 **)(*(longlong *)(uVar45 + 0x640c8) + -8);
        if (pvVar61 != (void *)0x0) {
          free(pvVar61);
        }
      }
      else {
        *puVar4 = pauVar48;
        puVar91 = *(undefined8 **)(uVar45 + 0x640c8);
        *(undefined8 **)(uVar45 + 0x640c8) = puVar91 + 1;
        puVar91 = (undefined8 *)*puVar91;
        lVar72 = local_f8;
      }
      iVar39 = *(int *)(puVar46 + 4);
      iVar67 = *(int *)(puVar91 + 0xc818);
LAB_1802b886a:
      if (*(char *)((longlong)puVar46 + 0x4d) == '\0') {
        local_1c0 = &DAT_180600dfc;
        local_110 = &DAT_1806009ec;
        local_138 = &DAT_1806009f4;
        auVar120 = ZEXT464(DAT_1805047e0);
        auVar123 = ZEXT464(DAT_1805047e0);
        auVar125 = ZEXT464(DAT_1804f830c);
        local_108 = &DAT_1805c09ec;
        local_120 = &DAT_1806009f8;
        local_118 = &DAT_1806009f0;
        local_1a8 = &DAT_1806009fc;
        if ((*(byte *)((longlong)puVar46 + 0x4c) & 1) != 0) {
          local_1c0 = &DAT_1805c05ec;
          local_110 = &DAT_1805c01dc;
          local_138 = &DAT_1805c01e4;
          auVar123 = ZEXT464((uint)DAT_1804e45e8);
          auVar120 = ZEXT1664(auVar118._0_16_);
          auVar125 = ZEXT1664(auVar111._0_16_);
          local_108 = &DAT_1805801dc;
          local_120 = &DAT_1805c01e8;
          local_118 = &DAT_1805c01e0;
          local_1a8 = &DAT_1805c01ec;
        }
      }
      else {
        bVar70 = (*(byte *)((longlong)puVar46 + 0x4c) & 1) != 0;
        local_1c0 = &DAT_180600dfc;
        if (bVar70) {
          local_1c0 = &DAT_1805c05ec;
        }
        local_110 = &DAT_1806009ec;
        if (bVar70) {
          local_110 = &DAT_1805c01dc;
        }
        local_138 = &DAT_1806009f4;
        if (bVar70) {
          local_138 = &DAT_1805c01e4;
        }
        local_108 = &DAT_1805c09ec;
        if (bVar70) {
          local_108 = &DAT_1805801dc;
        }
        local_120 = &DAT_1806009f8;
        if (bVar70) {
          local_120 = &DAT_1805c01e8;
        }
        local_118 = &DAT_1806009f0;
        if (bVar70) {
          local_118 = &DAT_1805c01e0;
        }
        local_1a8 = &DAT_1806009fc;
        if (bVar70) {
          local_1a8 = &DAT_1805c01ec;
        }
        auVar123 = ZEXT464(DAT_1804fdc2c);
        auVar120 = ZEXT464(DAT_1805047e4);
        auVar125 = ZEXT464(DAT_1804fdc60);
      }
      local_158 = (uint *)(puVar91 + 2);
      local_1d0 = (undefined8 *)(ulonglong)((iVar67 - iVar39) - 2);
      uVar40 = 0;
      puVar69 = (undefined *)0xc;
      local_1a0 = puVar91;
      local_160 = puVar46;
      while( true ) {
        local_168 = CONCAT44(local_168._4_4_,uVar40);
        uVar58 = (ulonglong)uVar40;
        if ((ulonglong)puVar46[2] <= uVar58) break;
        puVar86 = puVar46;
        if (0xf < (ulonglong)puVar46[3]) {
          puVar86 = (undefined8 *)*puVar46;
        }
        bVar53 = *(byte *)((longlong)puVar86 + uVar58);
        uVar60 = (ulonglong)bVar53;
        iVar39 = *(int *)(puVar46[6] + uVar58 * 4);
        iVar67 = (int)puVar69;
        lVar72 = local_f8;
        local_140 = puVar69;
        if (bVar53 == 1) {
          uVar65 = (undefined2)(0x1a501a201a401a1 >> ((char)(iVar39 - 6U) * '\x10' & 0x3fU));
          if (3 < iVar39 - 6U) {
            uVar65 = 0x1a3;
          }
          uVar45 = local_1f8._0_8_;
          fVar130 = fVar109 + (float)iVar67;
          fVar112 = fVar121 + (float)*(int *)(puVar46 + 4);
          puVar73 = *(uint **)(local_1f8._0_8_ + 0x640e0);
          if (puVar73 == *(uint **)(local_1f8._0_8_ + 0x640e8)) {
            lVar72 = (longlong)puVar73 - *(longlong *)(local_1f8._0_8_ + 0x640d8);
            uVar58 = (lVar72 >> 2) * -0x3333333333333333;
            local_100 = (uint *)(uVar58 + 1);
            uVar60 = 0xccccccccccccccc - (uVar58 >> 1);
            puVar81 = (uint *)((uVar58 >> 1) + uVar58);
            if (puVar81 <= local_100) {
              puVar81 = local_100;
            }
            if (uVar60 <= uVar58 && uVar58 - uVar60 != 0) {
              puVar81 = (uint *)0xccccccccccccccc;
            }
            local_128 = puVar73;
            if ((uint *)0xccccccccccccccc < puVar81) {
                    /* WARNING: Subroutine does not return */
              FUN_1800a56e0();
            }
            if (puVar81 == (uint *)0x0) {
              pvVar61 = (void *)0x0;
            }
            else if (puVar81 < (uint *)0xcd) {
              pvVar61 = (void *)FUN_1804d5294((longlong)puVar81 * 0x14);
            }
            else {
              if ((uint *)0xcccccccccccccca < puVar81) {
                    /* WARNING: Subroutine does not return */
                FUN_1800a56e0();
              }
              lVar59 = FUN_1804d5294((longlong)puVar81 * 0x14 + 0x27);
              pvVar61 = (void *)(lVar59 + 0x27U & 0xffffffffffffffe0);
              *(longlong *)((longlong)pvVar61 - 8) = lVar59;
            }
            puVar73 = local_128;
            *(undefined2 *)((longlong)pvVar61 + lVar72) = uVar65;
            *(float *)((longlong)pvVar61 + lVar72 + 4) = fVar130;
            *(float *)((longlong)pvVar61 + lVar72 + 8) = fVar112;
            *(undefined2 *)((longlong)pvVar61 + lVar72 + 0xc) = 0;
            *(undefined4 *)((longlong)pvVar61 + lVar72 + 0x10) = 0x41200000;
            if (local_128 == *(uint **)(uVar45 + 0x640e0)) {
              memmove(pvVar61,*(void **)(uVar45 + 0x640d8),
                      (longlong)local_128 - (longlong)*(void **)(uVar45 + 0x640d8));
              pvVar5 = *(void **)(uVar45 + 0x640d8);
            }
            else {
              memmove(pvVar61,*(void **)(uVar45 + 0x640d8),
                      (longlong)local_128 - (longlong)*(void **)(uVar45 + 0x640d8));
              memmove((void *)((longlong)pvVar61 + lVar72 + 0x14),puVar73,
                      *(longlong *)(uVar45 + 0x640e0) - (longlong)puVar73);
              pvVar5 = *(void **)(uVar45 + 0x640d8);
            }
            if (pvVar5 != (void *)0x0) {
              _Memory = pvVar5;
              if ((0xfff < (ulonglong)(*(longlong *)(uVar45 + 0x640e8) - (longlong)pvVar5)) &&
                 (_Memory = *(void **)((longlong)pvVar5 + -8),
                 0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(_Memory);
            }
            *(void **)(uVar45 + 0x640d8) = pvVar61;
            *(void **)(uVar45 + 0x640e0) = (void *)((longlong)pvVar61 + (longlong)local_100 * 0x14);
            *(void **)(uVar45 + 0x640e8) = (void *)((longlong)pvVar61 + (longlong)puVar81 * 0x14);
            uVar40 = (int)local_168 + 1;
            lVar72 = local_f8;
            puVar69 = (undefined *)(ulonglong)((int)local_140 + 0xd);
          }
          else {
            *(undefined2 *)puVar73 = uVar65;
            puVar73[1] = (uint)fVar130;
            puVar73[2] = (uint)fVar112;
            *(undefined2 *)(puVar73 + 3) = 0;
            puVar73[4] = 0x41200000;
            *(longlong *)(local_1f8._0_8_ + 0x640e0) =
                 *(longlong *)(local_1f8._0_8_ + 0x640e0) + 0x14;
            uVar40 = uVar40 + 1;
            puVar69 = (undefined *)(ulonglong)(iVar67 + 0xd);
          }
        }
        else {
          if (*(char *)((longlong)puVar46 + 0x4c) == '\x01') {
            fVar112 = auVar111._0_4_;
            fVar116 = auVar118._0_4_;
            fVar130 = DAT_1804e45e8;
            if (iVar39 != 1) goto LAB_1802b8b7c;
          }
          else {
LAB_1802b8b7c:
            fVar112 = auVar125._0_4_;
            fVar116 = auVar120._0_4_;
            fVar130 = auVar123._0_4_;
            if (iVar39 - 1U < 9) {
              uVar58 = (ulonglong)(iVar39 - 1U);
              fVar112 = *(float *)(&DAT_18050467c + uVar58 * 4);
              fVar116 = *(float *)(&DAT_1805046a0 + uVar58 * 4);
              fVar130 = *(float *)(&DAT_1805046c4 + uVar58 * 4);
            }
          }
          uVar56 = *local_138;
          uVar55 = *local_120;
          uVar79 = *local_110;
          iVar39 = *local_118;
          if ((((uVar56 != 0) && (uVar55 != 0)) && (uVar79 != 0)) && (iVar39 != 0)) {
            uVar41 = *(uint *)(local_1c0 + uVar60 * 4) * uVar56;
            local_1b0 = (uint *)((ulonglong)uVar41 % (ulonglong)uVar79);
            uVar57 = 0;
            iVar39 = (uVar41 / uVar79) * uVar55;
            fVar113 = auVar115._0_4_;
            fVar107 = fVar113;
            fVar108 = fVar113;
            if (*(uint *)(local_1c0 + uVar60 * 4) == (uint)bVar53) {
              fVar107 = (fVar116 / DAT_1804e4f54) * fVar113;
              fVar108 = (fVar112 / DAT_1804e4f54) * fVar113;
              fVar113 = (fVar130 / DAT_1804e4f54) * fVar113;
            }
            iVar80 = *(int *)((longlong)puVar91 + 4);
            uVar79 = *(uint *)(puVar91 + 1);
            local_128 = (uint *)(ulonglong)uVar79;
            iVar76 = *(int *)((longlong)puVar91 + 0xc);
            local_100 = (uint *)CONCAT44(local_100._4_4_,iVar76);
            uVar68 = (int)local_1d0 + uVar79;
            local_130 = CONCAT44(local_130._4_4_,uVar68);
            uVar43 = iVar80 * uVar68 + iVar67;
            uVar42 = ((int)local_1d0 + uVar79 * 2) * iVar80 + iVar67;
            uVar41 = 1;
            do {
              local_1c8 = uVar60;
              if (uVar41 == 0) {
                uVar41 = 0;
              }
              else {
                uVar62 = uVar57 + iVar67;
                local_148 = (uint *)CONCAT44(local_148._4_4_,uVar62);
                uVar41 = uVar55;
                if ((int)uVar62 < iVar80) {
                  local_170 = (uint *)CONCAT44(local_170._4_4_,uVar42);
                  local_150 = (undefined *)CONCAT44(local_150._4_4_,uVar43);
                  uVar58 = 0;
                  uVar71 = uVar68;
                  uVar56 = uVar42;
                  uVar41 = uVar43;
                  do {
                    uVar84 = *(uint *)(local_108 +
                                      (ulonglong)
                                      ((iVar39 + (int)uVar58) * *local_110 + uVar57 + (int)local_1b0
                                      ) * 4);
                    local_1b8 = (undefined8 *)(ulonglong)uVar57;
                    if (0xffffff < uVar84) {
                      bVar89 = (byte)(int)(fVar107 * (float)(uVar84 >> 8 & 0xff));
                      bVar75 = (byte)(int)(fVar108 * (float)(uVar84 >> 0x10 & 0xff));
                      bVar53 = (byte)(int)(fVar113 * (float)(uVar84 & 0xff));
                      if (bVar53 < 3) {
                        bVar53 = 2;
                      }
                      if (bVar89 < 3) {
                        bVar89 = 2;
                      }
                      if (bVar75 < 3) {
                        bVar75 = 2;
                      }
                      if ((int)uVar71 < (int)uVar79) {
                        if ((-1 < (int)(uVar71 | uVar62)) && (0 < iVar76)) {
                          lVar59 = (ulonglong)uVar41 * 3;
                          *(byte *)((longlong)local_158 + lVar59) = bVar53;
                          *(byte *)((longlong)local_158 + lVar59 + 1) = bVar89;
                          *(byte *)((longlong)local_158 + lVar59 + 2) = bVar75;
                          if (0x1ffff < uVar41) goto LAB_1802b9462;
                          bVar7 = (byte)uVar41 & 0x3f;
                          local_1a0[(ulonglong)(uVar41 >> 6) + 0xc002] =
                               local_1a0[(ulonglong)(uVar41 >> 6) + 0xc002] &
                               (-2L << bVar7 | 0xfffffffffffffffeU >> 0x40 - bVar7);
                          puVar91 = local_1a0;
                        }
                        if ((-1 < (int)(uVar71 | uVar62)) && (1 < iVar76)) {
                          lVar59 = (ulonglong)uVar56 * 3;
                          *(byte *)((longlong)local_158 + lVar59) = bVar53;
                          *(byte *)((longlong)local_158 + lVar59 + 1) = bVar89;
                          *(byte *)((longlong)local_158 + lVar59 + 2) = bVar75;
                          if (0x1ffff < uVar56) {
LAB_1802b9462:
                    /* WARNING: Subroutine does not return */
                            FUN_1801345c0();
                          }
                          bVar53 = (byte)uVar56 & 0x3f;
                          local_1a0[(ulonglong)(uVar56 >> 6) + 0xc002] =
                               local_1a0[(ulonglong)(uVar56 >> 6) + 0xc002] &
                               (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
                          puVar91 = local_1a0;
                        }
                        uVar55 = *local_120;
                      }
                    }
                    uVar58 = uVar58 + 1;
                    uVar41 = uVar41 - iVar80;
                    uVar56 = uVar56 - iVar80;
                    uVar71 = uVar71 - 1;
                  } while (uVar58 < uVar55);
                  uVar56 = *local_138;
                  uVar41 = uVar55;
                }
              }
              uVar57 = uVar57 + 1;
              uVar43 = uVar43 + 1;
              uVar42 = uVar42 + 1;
            } while (uVar57 < uVar56);
            uVar79 = *local_110;
            iVar39 = *local_118;
          }
          iVar80 = 0;
          if ((((uVar56 != 0) && (uVar55 != 0)) && (uVar79 != 0)) && (iVar39 != 0)) {
            iVar80 = *(int *)(local_1a8 + uVar60 * 4);
          }
          uVar40 = uVar40 + 1;
          puVar69 = (undefined *)(ulonglong)(uint)(iVar80 + iVar67);
          puVar46 = local_160;
        }
      }
    }
    puVar6 = *(undefined1 **)(lVar72 + 0xc8438);
    fVar109 = DAT_1804e16e8;
    for (puVar66 = *(undefined1 **)(lVar72 + 0xc8430); puVar66 != puVar6; puVar66 = puVar66 + 0xc) {
      while( true ) {
        local_2e8 = 0;
        uStack_2e4 = 0x433c8000;
        fStack_2e0 = (float)(*(int *)(puVar66 + 8) + *(int *)(puVar66 + 4)) * fVar109;
        uStack_2dc = 0;
        uStack_2db = *puVar66;
        puStack_2d8 = (uint *)CONCAT44(puStack_2d8._4_4_,0x42780000);
        puVar46 = *(undefined8 **)(local_1f8._0_8_ + 0x640e0);
        if (puVar46 != *(undefined8 **)(local_1f8._0_8_ + 0x640e8)) break;
        FUN_1802cbe20(local_1f8._0_8_ + 0x640d8,puVar46,&local_2e8);
        puVar66 = puVar66 + 0xc;
        if (puVar66 == puVar6) goto LAB_1802b91c0;
      }
      *(undefined4 *)(puVar46 + 2) = 0x42780000;
      *puVar46 = CONCAT44(0x433c8000,(uint)uStack_2e6 << 0x10);
      puVar46[1] = CONCAT26(uStack_2da,CONCAT15(uStack_2db,(uint5)(uint)fStack_2e0));
      *(longlong *)(local_1f8._0_8_ + 0x640e0) = *(longlong *)(local_1f8._0_8_ + 0x640e0) + 0x14;
    }
LAB_1802b91c0:
    FUN_1803908d0(local_1e0,0);
    uVar45 = local_1f8._0_8_;
    puVar86 = *(undefined8 **)(local_1f8._0_8_ + 0x640c8);
    for (puVar46 = *(undefined8 **)(local_1f8._0_8_ + 0x640c0); puVar46 != puVar86;
        puVar46 = puVar46 + 1) {
      FUN_1803908d0(*puVar46,0);
    }
    uVar36 = local_1f8._8_8_;
    local_1f8._0_16_ = (undefined1  [16])0x0;
    *(undefined8 *)(local_f8 + 0xf04e0) = uVar45;
    plVar49 = *(longlong **)(local_f8 + 0xf04e8);
    *(undefined8 *)(local_f8 + 0xf04e8) = uVar36;
    if (plVar49 != (longlong *)0x0) {
      LOCK();
      plVar3 = plVar49 + 1;
      *(int *)plVar3 = (int)*plVar3 + -1;
      UNLOCK();
      if ((int)*plVar3 == 0) {
        (**(code **)*plVar49)(plVar49);
        LOCK();
        piVar83 = (int *)((longlong)plVar49 + 0xc);
        *piVar83 = *piVar83 + -1;
        UNLOCK();
        if (*piVar83 == 0) {
          (**(code **)(*plVar49 + 8))(plVar49);
        }
      }
    }
    uVar45 = local_1f8._8_8_;
    param_1 = local_f8;
    if ((longlong *)local_1f8._8_8_ != (longlong *)0x0) {
      LOCK();
      plVar49 = (longlong *)(local_1f8._8_8_ + 8);
      *(int *)plVar49 = (int)*plVar49 + -1;
      UNLOCK();
      if ((int)*plVar49 == 0) {
        (*(code *)**(undefined8 **)local_1f8._8_8_)(local_1f8._8_8_);
        LOCK();
        piVar83 = (int *)(uVar45 + 0xc);
        *piVar83 = *piVar83 + -1;
        UNLOCK();
        param_1 = local_f8;
        if (*piVar83 == 0) {
          (**(code **)(*(longlong *)uVar45 + 8))(uVar45);
          param_1 = local_f8;
        }
      }
    }
  }
  iVar39 = *(int *)(param_1 + 0x1b8680);
  puVar46 = *(undefined8 **)(param_1 + 0xf04d0 + (ulonglong)(iVar39 == 0) * 8);
  if (*(longlong *)(param_1 + 0xf04e8) == 0) {
    uVar45 = 0;
  }
  else {
    LOCK();
    piVar83 = (int *)(*(longlong *)(param_1 + 0xf04e8) + 8);
    *piVar83 = *piVar83 + 1;
    UNLOCK();
    uVar45 = *(undefined8 *)(param_1 + 0xf04e8);
  }
  *puVar46 = *(undefined8 *)(param_1 + 0xf04e0);
  plVar49 = (longlong *)puVar46[1];
  puVar46[1] = uVar45;
  if (plVar49 != (longlong *)0x0) {
    LOCK();
    plVar3 = plVar49 + 1;
    *(int *)plVar3 = (int)*plVar3 + -1;
    UNLOCK();
    if ((int)*plVar3 == 0) {
      (**(code **)*plVar49)(plVar49);
      LOCK();
      piVar83 = (int *)((longlong)plVar49 + 0xc);
      *piVar83 = *piVar83 + -1;
      UNLOCK();
      if (*piVar83 == 0) {
        (**(code **)(*plVar49 + 8))(plVar49);
      }
    }
  }
  if (*(longlong *)(local_f8 + 0xf04f8) == 0) {
    uVar45 = 0;
  }
  else {
    LOCK();
    piVar83 = (int *)(*(longlong *)(local_f8 + 0xf04f8) + 8);
    *piVar83 = *piVar83 + 1;
    UNLOCK();
    uVar45 = *(undefined8 *)(local_f8 + 0xf04f8);
  }
  puVar46[2] = *(undefined8 *)(local_f8 + 0xf04f0);
  plVar49 = (longlong *)puVar46[3];
  puVar46[3] = uVar45;
  if (plVar49 != (longlong *)0x0) {
    LOCK();
    plVar3 = plVar49 + 1;
    *(int *)plVar3 = (int)*plVar3 + -1;
    UNLOCK();
    if ((int)*plVar3 == 0) {
      (**(code **)*plVar49)(plVar49);
      LOCK();
      piVar83 = (int *)((longlong)plVar49 + 0xc);
      *piVar83 = *piVar83 + -1;
      UNLOCK();
      if (*piVar83 == 0) {
        (**(code **)(*plVar49 + 8))(plVar49);
      }
    }
  }
  lVar72 = local_f8;
  *(undefined4 *)(puVar46 + 7) = *(undefined4 *)(local_f8 + 0xc8304);
  puVar46[8] = *(undefined8 *)(local_f8 + 0xc8348);
  *(undefined4 *)(puVar46 + 10) = *(undefined4 *)(local_f8 + 0xc8448);
  iVar80 = (int)((ulonglong)(*(longlong *)(local_f8 + 0xc8470) - *(longlong *)(local_f8 + 0xc8468))
                >> 3) * 0x1745d176;
  iVar67 = 0xb8;
  if (0xb8 < iVar80) {
    iVar67 = iVar80;
  }
  *(int *)((longlong)puVar46 + 0x54) = iVar67 + -0xb8;
  if (puVar46 + 4 != (undefined8 *)(local_f8 + 0xc8468)) {
    FUN_1802cc150(puVar46 + 4,*(longlong *)(local_f8 + 0xc8468),
                  (*(longlong *)(local_f8 + 0xc8470) - *(longlong *)(local_f8 + 0xc8468) >> 3) *
                  0x2e8ba2e8ba2e8ba3);
  }
  *(uint *)(lVar72 + 0x1b8684) = (uint)(iVar39 == 0);
  *(undefined1 *)(lVar72 + 0xc8292) = 0;
  *(undefined2 *)(lVar72 + 0xc8294) = 0;
  return;
LAB_1802b4ed0:
  if ((uVar58 & 1) == 0) {
    *(undefined2 *)((longlong)pvVar61 + (longlong)local_138 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (longlong)local_138 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3c;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar38 = uVar84 + uVar56;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 2;
    bVar53 = (byte)uVar38 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar38 = uVar78 + uVar56;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 2;
    bVar53 = (byte)uVar38 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar38 = uVar78 + uVar43;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 2;
    bVar53 = (byte)uVar38 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar38 = uVar88 + uVar43;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 2;
    if (0x1ffff < uVar38) goto LAB_1802b58c4;
    bVar53 = (byte)uVar38 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar38 = uVar84 + uVar43;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar38 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    iVar39 = uVar37 - iVar67;
    uVar38 = iVar39 + 0x164;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar38 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar38 = uVar84 + uVar57;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar38 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar38 = iVar39 + 0x165;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 2;
    bVar53 = (byte)uVar38 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar38 = iVar39 + 0x1db;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 2;
    bVar53 = (byte)uVar38 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar38 = iVar39 + 0x166;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 2;
    bVar53 = (byte)uVar38 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  if (uVar41 < uVar40) {
    uVar38 = uVar84 + uVar41;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 2;
    bVar53 = (byte)uVar38 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  if (uVar79 < uVar40) {
    uVar38 = uVar84 + uVar79;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 2;
    bVar53 = (byte)uVar38 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar38 = uVar78 + uVar79;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar38 * 3 + 2) = 2;
    bVar53 = (byte)uVar38 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar38 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  if (uVar55 < uVar40) {
    uVar78 = uVar78 + uVar55;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar78 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar78 * 3 + 2) = 2;
    bVar53 = (byte)uVar78 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar78 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar88 = uVar88 + uVar55;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar88 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar88 * 3 + 2) = 2;
    bVar53 = (byte)uVar88 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar88 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar78 = uVar84 + uVar55;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar78 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar78 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar78 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar78 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar78 = (uVar42 | 3) * uVar40 + uVar55;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar78 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar78 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar78 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar78 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  if (local_230 < uVar40) {
    uVar84 = uVar84 + local_230;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar84 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = (uVar42 | 3) * uVar40 + local_230;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = (uVar42 | 4) * uVar40 + local_230;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  if (local_22c < uVar40) {
    uVar84 = (uVar42 | 3) * uVar40 + local_22c;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  if (cVar64 == '\0') {
    *(undefined2 *)((longlong)pvVar61 + local_1c8 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + local_1c8 * 3 + 2) = 2;
    bVar53 = (byte)uVar71 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar71 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = uVar71 + uVar56;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = uVar56 + uVar85;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = uVar43 + uVar85;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = uVar62 + uVar43;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = uVar71 + uVar43;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar84 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    iVar39 = uVar37 - iVar67;
    uVar84 = iVar39 + 0x707a;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar84 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = uVar71 + uVar57;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar84 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = iVar39 + 0x707b;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = iVar39 + 0x7005;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = iVar39 + 0x707c;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  if (uVar41 < uVar40) {
    uVar84 = uVar71 + uVar41;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  if (uVar79 < uVar40) {
    uVar84 = uVar71 + uVar79;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar84 = uVar79 + uVar85;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar84 * 3 + 2) = 2;
    bVar53 = (byte)uVar84 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar84 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  if (uVar55 < uVar40) {
    uVar85 = uVar85 + uVar55;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar85 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar85 * 3 + 2) = 2;
    bVar53 = (byte)uVar85 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar85 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar62 = uVar62 + uVar55;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar62 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar62 * 3 + 2) = 2;
    bVar53 = (byte)uVar62 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar62 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar62 = uVar71 + uVar55;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar62 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar62 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar62 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar62 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar62 = (uVar42 + 0xf4) * uVar40 + uVar55;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar62 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar62 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar62 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar62 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  if (local_230 < uVar40) {
    uVar71 = uVar71 + local_230;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar71 * 3) = 0x7f7f;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar71 * 3 + 2) = 0x7f;
    bVar53 = (byte)uVar71 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar71 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar62 = (uVar42 + 0xf4) * uVar40 + local_230;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar62 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar62 * 3 + 2) = 2;
    bVar53 = (byte)uVar62 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar62 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    uVar62 = (uVar42 + 0xf3) * uVar40 + local_230;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar62 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar62 * 3 + 2) = 2;
    bVar53 = (byte)uVar62 & 0x3e;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar62 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  if (local_22c < uVar40) {
    uVar42 = (uVar42 + 0xf4) * uVar40 + local_22c;
    *(undefined2 *)((longlong)pvVar61 + (ulonglong)uVar42 * 3) = 0x202;
    *(undefined1 *)((longlong)pvVar61 + (ulonglong)uVar42 * 3 + 2) = 2;
    bVar53 = (byte)uVar42 & 0x3f;
    puVar1 = (ulonglong *)((longlong)pvVar5 + (ulonglong)(uVar42 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
  }
  iVar39 = 1;
  local_160._0_1_ = (char)uVar45;
  bVar70 = (char)local_160 == '\0';
  uVar45 = 0;
  if (bVar70) goto LAB_1802b4840;
  goto LAB_1802b49bd;
LAB_1802b4840:
  lVar72 = 1;
  uVar60 = uVar58 & 1;
  uVar58 = 0;
  if (uVar60 == 0) goto LAB_1802b581e;
  goto LAB_1802b4854;
LAB_1802b581e:
  iVar39 = *(int *)(local_f8 + 0x1545c4);
  if (0x75 < iVar39 && 1 < *(int *)(local_f8 + 0x1545cc)) {
    iVar67 = *(int *)(local_f8 + 0x1545c8);
    uVar40 = (iVar67 * 2 + -9) * iVar39;
    lVar72 = 0;
    do {
      iVar80 = iVar67 + -9 + (int)lVar72;
      if (iVar80 < iVar67 && -1 < iVar80) {
        uVar56 = uVar40 + 0x75;
        *(undefined2 *)(local_f8 + 0x1545d0 + (ulonglong)uVar56 * 3) = 0x3535;
        *(undefined1 *)(local_f8 + 0x1545d2 + (ulonglong)uVar56 * 3) = 0x35;
        if (0x1ff8a < uVar40) goto LAB_1802b58c4;
        bVar53 = (byte)uVar56 & 0x3f;
        puVar1 = (ulonglong *)(local_f8 + 0x1b45d0 + (ulonglong)(uVar56 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
      }
      uVar40 = uVar40 - iVar39;
      lVar72 = lVar72 + -1;
    } while (lVar72 != -0xe8);
  }
  lVar72 = local_f8 + 0x1545c0;
  FUN_1801e2840(&DAT_1805801dc,0x4a,lVar72,10,10,0,2,&DAT_180504540);
  auVar111 = ZEXT1664((undefined1  [16])0x0);
  auVar110._4_4_ = DAT_1805c01e0;
  auVar110._0_4_ = DAT_1805c01dc;
  auVar110._8_4_ = DAT_1805c01e4;
  auVar110._12_4_ = DAT_1805c01e8;
  auVar110 = vpcmpeqd_avx((undefined1  [16])0x0,auVar110);
  iVar39 = DAT_1805c0314 + 10;
  if ((((SUB161(auVar110 >> 0x1f,0) & 1) != 0 || (SUB161(auVar110 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar110 >> 0x5f,0) & 1) != 0) || auVar110[0xf] < '\0') {
    iVar39 = 10;
  }
  FUN_1801e2840(&DAT_1805801dc,0x4f,lVar72,iVar39,10,0,2,&DAT_180504540);
  auVar114._4_4_ = DAT_1805c01e0;
  auVar114._0_4_ = DAT_1805c01dc;
  auVar114._8_4_ = DAT_1805c01e4;
  auVar114._12_4_ = DAT_1805c01e8;
  auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar114);
  iVar67 = 0;
  if ((((SUB161(auVar110 >> 0x1f,0) & 1) == 0 && (SUB161(auVar110 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar110 >> 0x5f,0) & 1) == 0) && -1 < auVar110[0xf]) {
    iVar67 = DAT_1805c0328;
  }
  FUN_1801e2840(&DAT_1805801dc,0x55,lVar72,iVar67 + iVar39,10,0,2,&DAT_180504540);
  auVar117._4_4_ = DAT_1805c01e0;
  auVar117._0_4_ = DAT_1805c01dc;
  auVar117._8_4_ = DAT_1805c01e4;
  auVar117._12_4_ = DAT_1805c01e8;
  auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar117);
  iVar80 = 0;
  if ((((SUB161(auVar110 >> 0x1f,0) & 1) == 0 && (SUB161(auVar110 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar110 >> 0x5f,0) & 1) == 0) && -1 < auVar110[0xf]) {
    iVar80 = DAT_1805c0340;
  }
  iVar80 = iVar80 + iVar67 + iVar39;
  FUN_1801e2840(&DAT_1805801dc,0x52,lVar72,iVar80,10,0,2,&DAT_180504540);
  auVar122._4_4_ = DAT_1805c01e0;
  auVar122._0_4_ = DAT_1805c01dc;
  auVar122._8_4_ = DAT_1805c01e4;
  auVar122._12_4_ = DAT_1805c01e8;
  auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar122);
  iVar39 = 0;
  if ((((SUB161(auVar110 >> 0x1f,0) & 1) == 0 && (SUB161(auVar110 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar110 >> 0x5f,0) & 1) == 0) && -1 < auVar110[0xf]) {
    iVar39 = DAT_1805c0334;
  }
  iVar39 = iVar39 + iVar80;
  FUN_1801e2840(&DAT_1805801dc,0x4e,lVar72,iVar39,10,0,2,&DAT_180504540);
  auVar124._4_4_ = DAT_1805c01e0;
  auVar124._0_4_ = DAT_1805c01dc;
  auVar124._8_4_ = DAT_1805c01e4;
  auVar124._12_4_ = DAT_1805c01e8;
  auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar124);
  iVar67 = 0;
  if ((((SUB161(auVar110 >> 0x1f,0) & 1) == 0 && (SUB161(auVar110 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar110 >> 0x5f,0) & 1) == 0) && -1 < auVar110[0xf]) {
    iVar67 = DAT_1805c0324;
  }
  iVar67 = iVar67 + iVar39;
  FUN_1801e2840(&DAT_1805801dc,0x41,lVar72,iVar67,10,0,2,&DAT_180504540);
  auVar126._4_4_ = DAT_1805c01e0;
  auVar126._0_4_ = DAT_1805c01dc;
  auVar126._8_4_ = DAT_1805c01e4;
  auVar126._12_4_ = DAT_1805c01e8;
  auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar126);
  iVar39 = 0;
  if ((((SUB161(auVar110 >> 0x1f,0) & 1) == 0 && (SUB161(auVar110 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar110 >> 0x5f,0) & 1) == 0) && -1 < auVar110[0xf]) {
    iVar39 = DAT_1805c02f0;
  }
  FUN_1801e2840(&DAT_1805801dc,0x4c,lVar72,iVar39 + iVar67,10,0,2,&DAT_180504540);
  auVar92._4_4_ = DAT_1805047b0;
  auVar92._0_4_ = DAT_1805047b0;
  auVar92._8_4_ = DAT_1805047b0;
  auVar92._12_4_ = DAT_1805047b0;
  uVar45 = vmovlps_avx(auVar92);
  local_2e8 = (undefined2)uVar45;
  uStack_2e6 = (ushort)((ulonglong)uVar45 >> 0x10);
  uStack_2e4 = (undefined4)((ulonglong)uVar45 >> 0x20);
  fStack_2e0 = 155.0;
  FUN_1801e2840(&DAT_1805c09ec,0x54,lVar72,10,0x1d,0,2,&local_2e8);
  auVar128._4_4_ = DAT_1806009f0;
  auVar128._0_4_ = DAT_1806009ec;
  auVar128._8_4_ = DAT_1806009f4;
  auVar128._12_4_ = DAT_1806009f8;
  auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar128);
  iVar39 = DAT_180600b4c + 10;
  if ((((SUB161(auVar110 >> 0x1f,0) & 1) != 0 || (SUB161(auVar110 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar110 >> 0x5f,0) & 1) != 0) || auVar110[0xf] < '\0') {
    iVar39 = 10;
  }
  FUN_1801e2840(&DAT_1805c09ec,0x4f,lVar72,iVar39,0x1d,0,2,&local_2e8);
  auVar119._4_4_ = DAT_1806009f0;
  auVar119._0_4_ = DAT_1806009ec;
  auVar119._8_4_ = DAT_1806009f4;
  auVar119._12_4_ = DAT_1806009f8;
  auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar119);
  iVar67 = 0;
  if ((((SUB161(auVar110 >> 0x1f,0) & 1) == 0 && (SUB161(auVar110 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar110 >> 0x5f,0) & 1) == 0) && -1 < auVar110[0xf]) {
    iVar67 = DAT_180600b38;
  }
  FUN_1801e2840(&DAT_1805c09ec,0x50,lVar72,iVar67 + iVar39,0x1d,0,2,&local_2e8);
  auVar13._4_4_ = DAT_1806009f0;
  auVar13._0_4_ = DAT_1806009ec;
  auVar13._8_4_ = DAT_1806009f4;
  auVar13._12_4_ = DAT_1806009f8;
  auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar13);
  iVar80 = 0;
  if ((((SUB161(auVar110 >> 0x1f,0) & 1) == 0 && (SUB161(auVar110 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar110 >> 0x5f,0) & 1) == 0) && -1 < auVar110[0xf]) {
    iVar80 = DAT_180600b3c;
  }
  iVar80 = iVar80 + iVar67 + iVar39;
  FUN_1801e2840(&DAT_1805c09ec,0x49,lVar72,iVar80,0x1d,0,2,&local_2e8);
  auVar34._4_4_ = DAT_1806009f0;
  auVar34._0_4_ = DAT_1806009ec;
  auVar34._8_4_ = DAT_1806009f4;
  auVar34._12_4_ = DAT_1806009f8;
  auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar34);
  iVar39 = 0;
  if ((((SUB161(auVar110 >> 0x1f,0) & 1) == 0 && (SUB161(auVar110 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar110 >> 0x5f,0) & 1) == 0) && -1 < auVar110[0xf]) {
    iVar39 = DAT_180600b20;
  }
  iVar39 = iVar39 + iVar80;
  FUN_1801e2840(&DAT_1805c09ec,0x43,lVar72,iVar39,0x1d,0,2,&local_2e8);
  auVar35._4_4_ = DAT_1806009f0;
  auVar35._0_4_ = DAT_1806009ec;
  auVar35._8_4_ = DAT_1806009f4;
  auVar35._12_4_ = DAT_1806009f8;
  auVar110 = vpcmpeqd_avx(auVar111._0_16_,auVar35);
  iVar67 = 0;
  if ((((SUB161(auVar110 >> 0x1f,0) & 1) == 0 && (SUB161(auVar110 >> 0x3f,0) & 1) == 0) &&
      (SUB161(auVar110 >> 0x5f,0) & 1) == 0) && -1 < auVar110[0xf]) {
    iVar67 = DAT_180600b08;
  }
  FUN_1801e2840(&DAT_1805c09ec,0x53,lVar72,iVar67 + iVar39,0x1d,0,2,&local_2e8);
  local_2e8 = (undefined2)DAT_1804e7cc0;
  uStack_2e6 = (ushort)((uint)DAT_1804e7cc0 >> 0x10);
  uStack_2e4 = DAT_1804e7cc0;
  fStack_2e0 = 220.0;
  FUN_1801e2840(&DAT_1805c09ec,0x58,local_220,0xeb,8,0,2,&local_2e8);
  param_1 = local_f8;
  if (1 < *(int *)(local_f8 + 0xf050c)) {
    iVar39 = *(int *)(local_f8 + 0xf0504);
    iVar67 = *(int *)(local_f8 + 0xf0508);
    uVar58 = (ulonglong)(uint)((iVar67 * 2 + -0xdd) * iVar39);
    puVar66 = (undefined1 *)(uVar58 * 3 + local_f8 + 0xf0536);
    uVar58 = uVar58 + 0xc;
    lVar59 = 0xc;
    do {
      if (lVar59 < iVar39 && 0xdc < iVar67) {
        *(undefined2 *)(puVar66 + -2) = 0x363b;
        *puVar66 = 0x2b;
        if (0x1ffff < (uint)uVar58) {
LAB_1802b58c4:
                    /* WARNING: Subroutine does not return */
          FUN_1801345c0();
        }
        bVar53 = (byte)uVar58 & 0x3f;
        puVar1 = (ulonglong *)(local_f8 + 0x150510 + (uVar58 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
      }
      lVar59 = lVar59 + 1;
      puVar66 = puVar66 + 3;
      uVar58 = uVar58 + 1;
    } while (lVar59 != 0xe2);
  }
  FUN_1803908d0(local_220);
  FUN_1803908d0(lVar72);
  *(undefined1 *)(param_1 + 0xc8296) = 1;
  cVar64 = *(char *)(param_1 + 0xc8295);
  goto joined_r0x0001802b5de1;
LAB_1802b6f59:
  auVar92 = auVar131._0_16_;
  auVar128 = auVar129._0_16_;
  auVar126 = auVar127._0_16_;
  auVar124 = auVar125._0_16_;
  auVar122 = auVar123._0_16_;
  auVar119 = auVar120._0_16_;
  auVar117 = auVar118._0_16_;
  auVar114 = auVar115._0_16_;
  auVar110 = auVar111._0_16_;
  local_2e8 = (&DAT_18050454c)[(longlong)puVar73];
  auVar8._0_4_ = (int)local_140 + _DAT_180504810;
  auVar8._4_4_ = _UNK_180504814;
  auVar8._8_4_ = _UNK_180504818;
  auVar8._12_4_ = _UNK_18050481c;
  auVar13 = vcvtdq2ps_avx(auVar8);
  uVar45 = vmovlps_avx(auVar13);
  uStack_2e4 = (undefined4)uVar45;
  fStack_2e0 = (float)((ulonglong)uVar45 >> 0x20);
  uStack_2dc = 1;
  uStack_2db = 0;
  puStack_2d8 = (uint *)CONCAT44(puStack_2d8._4_4_,0x41200000);
  puVar46 = *(undefined8 **)(local_198._0_8_ + 0x640e0);
  local_110 = puVar73;
  if (puVar46 == *(undefined8 **)(local_198._0_8_ + 0x640e8)) {
    FUN_1802cbe20(local_198._0_8_ + 0x640d8,puVar46,&local_2e8);
    auVar92 = auVar131._0_16_;
    auVar128 = auVar129._0_16_;
    auVar126 = auVar127._0_16_;
    auVar124 = auVar125._0_16_;
    auVar122 = auVar123._0_16_;
    auVar119 = auVar120._0_16_;
    auVar117 = auVar118._0_16_;
    auVar114 = auVar115._0_16_;
    auVar110 = auVar111._0_16_;
  }
  else {
    *(undefined4 *)(puVar46 + 2) = 0x41200000;
    *puVar46 = CONCAT44(uStack_2e4,CONCAT22(uStack_2e6,local_2e8));
    puVar46[1] = CONCAT26(uStack_2da,(uint6)CONCAT14(1,fStack_2e0));
    *(longlong *)(local_198._0_8_ + 0x640e0) = *(longlong *)(local_198._0_8_ + 0x640e0) + 0x14;
  }
  puVar46 = (undefined8 *)(ulonglong)((int)local_140 + 0x16);
  bVar70 = true;
  local_300 = *(undefined8 *)(local_118 + 4);
  uVar58 = *(ulonglong *)(local_118 + 6);
joined_r0x0001802b700b:
  local_308 = local_118;
  if (0xf < uVar58) {
    local_308 = *(int **)local_118;
  }
  auVar111 = ZEXT1664(auVar110);
  auVar115 = ZEXT1664(auVar114);
  auVar118 = ZEXT1664(auVar117);
  auVar120 = ZEXT1664(auVar119);
  auVar123 = ZEXT1664(auVar122);
  auVar125 = ZEXT1664(auVar124);
  auVar127 = ZEXT1664(auVar126);
  auVar129 = ZEXT1664(auVar128);
  auVar131 = ZEXT1664(auVar92);
  FUN_1802c2260(&local_2e8,&DAT_1805c09ec,&local_308,99 - (int)puVar46);
  piVar83 = local_118;
  if (0xf < *(ulonglong *)(local_118 + 6)) {
    piVar83 = *(int **)local_118;
  }
  uVar58 = *(ulonglong *)(local_118 + 4);
  if (2 < uVar58) {
    uVar60 = 0;
    while (piVar50 = memchr((void *)(uVar60 + (longlong)piVar83),0x44,
                            (longlong)piVar83 +
                            ((uVar58 - 2) - (longlong)(uVar60 + (longlong)piVar83))),
          piVar50 != (int *)0x0) {
      while (*(char *)((longlong)piVar50 + 2) != 'W' || (short)*piVar50 != 0x4f44) {
        piVar50 = memchr((void *)((longlong)piVar50 + 1),0x44,
                         (longlong)piVar83 + ((uVar58 - 2) - ((longlong)piVar50 + 1)));
        if (piVar50 == (int *)0x0) goto LAB_1802b6610;
      }
      lVar72 = (longlong)piVar50 - (longlong)piVar83;
      if (lVar72 == -1) break;
      uVar60 = lVar72 + 3;
      if (((piVar50 == piVar83) ||
          (0x19 < (byte)(*(char *)((longlong)piVar83 + lVar72 + -1) + 0xbfU))) &&
         ((uVar60 == uVar58 || (0x19 < (byte)(*(char *)((longlong)piVar83 + uVar60) + 0xbfU)))))
      goto LAB_1802b7016;
      if (uVar58 - 3 < uVar60) break;
    }
LAB_1802b6610:
    if (5 < uVar58) {
      uVar60 = 0;
      while (piVar50 = memchr((void *)(uVar60 + (longlong)piVar83),0x58,
                              (longlong)piVar83 +
                              ((uVar58 - 5) - (longlong)(uVar60 + (longlong)piVar83))),
            piVar50 != (int *)0x0) {
        while ((short)piVar50[1] != 0x524f || *piVar50 != 0x444e4158) {
          piVar50 = memchr((void *)((longlong)piVar50 + 1),0x58,
                           (longlong)piVar83 + ((uVar58 - 5) - ((longlong)piVar50 + 1)));
          if (piVar50 == (int *)0x0) goto LAB_1802b661a;
        }
        lVar72 = (longlong)piVar50 - (longlong)piVar83;
        if (lVar72 == -1) break;
        uVar60 = lVar72 + 6;
        if (((piVar50 == piVar83) ||
            (0x19 < (byte)(*(char *)((longlong)piVar83 + lVar72 + -1) + 0xbfU))) &&
           ((uVar60 == uVar58 || (0x19 < (byte)(*(char *)((longlong)piVar83 + uVar60) + 0xbfU)))))
        goto LAB_1802b7016;
        if (uVar58 - 6 < uVar60) break;
      }
    }
LAB_1802b661a:
    if (4 < uVar58) {
      uVar60 = 0;
      while (piVar50 = memchr((void *)(uVar60 + (longlong)piVar83),0x5a,
                              (longlong)piVar83 +
                              ((uVar58 - 4) - (longlong)(uVar60 + (longlong)piVar83))),
            piVar50 != (int *)0x0) {
        while ((char)piVar50[1] != 'S' || *piVar50 != 0x4f4d4f5a) {
          piVar50 = memchr((void *)((longlong)piVar50 + 1),0x5a,
                           (longlong)piVar83 + ((uVar58 - 4) - ((longlong)piVar50 + 1)));
          if (piVar50 == (int *)0x0) goto LAB_1802b662b;
        }
        lVar72 = (longlong)piVar50 - (longlong)piVar83;
        if (lVar72 == -1) break;
        uVar60 = lVar72 + 5;
        if (((piVar50 == piVar83) ||
            (0x19 < (byte)(*(char *)((longlong)piVar83 + lVar72 + -1) + 0xbfU))) &&
           ((uVar60 == uVar58 || (0x19 < (byte)(*(char *)((longlong)piVar83 + uVar60) + 0xbfU))))) {
          local_1b0 = local_288;
          uVar40 = DAT_1806009ec;
          iVar39 = DAT_1806009f0;
          uVar56 = DAT_1806009f4;
          uVar55 = DAT_1806009f8;
          fVar109 = auVar129._0_4_;
          fVar121 = auVar127._0_4_;
          fVar130 = auVar125._0_4_;
          goto joined_r0x0001802b703e;
        }
        if (uVar58 - 5 < uVar60) break;
      }
    }
  }
LAB_1802b662b:
  uVar55 = DAT_1806009f8;
  uVar40 = DAT_1806009ec;
  iVar39 = DAT_1806009f0;
  uVar56 = DAT_1806009f4;
  if (bVar70) {
    fVar109 = auVar123._0_4_;
    fVar121 = fVar109;
    fVar130 = fVar109;
    if (*(int *)(&DAT_180504560 + (longlong)local_110 * 4) - 1U < 9) {
      uVar58 = (ulonglong)(*(int *)(&DAT_180504560 + (longlong)local_110 * 4) - 1U);
      fVar109 = *(float *)(&DAT_1805046c4 + uVar58 * 4);
      fVar121 = *(float *)(&DAT_1805046a0 + uVar58 * 4);
      fVar130 = *(float *)(&DAT_18050467c + uVar58 * 4);
      local_1b0 = local_288;
    }
    else {
LAB_1802b66e0:
      local_1b0 = local_288;
    }
  }
  else {
    fVar109 = auVar129._0_4_;
    fVar121 = auVar127._0_4_;
    fVar130 = auVar125._0_4_;
    if (((char)local_138 != '\0') ||
       (fVar109 = auVar131._0_4_, fVar121 = fVar109, fVar130 = fVar109, -1 < local_118[9]))
    goto LAB_1802b66e0;
    local_1b0 = local_288;
    fVar109 = DAT_180504828;
    fVar121 = DAT_180504828;
    fVar130 = DAT_180504828;
  }
joined_r0x0001802b703e:
  DAT_1806009ec = uVar40;
  DAT_1806009f0 = iVar39;
  DAT_1806009f4 = uVar56;
  DAT_1806009f8 = uVar55;
  if (local_288 != (uint *)0x0) {
    fVar112 = auVar115._0_4_;
    fVar116 = auVar118._0_4_;
    uVar79 = (int)local_160 + (int)local_130;
    local_168 = (ulonglong)uVar79;
    puVar73 = (uint *)0x0;
    do {
      local_138 = puVar73;
      puVar69 = (undefined *)(ulonglong)*(byte *)((longlong)&local_2e8 + (longlong)puVar73);
      if ((iVar39 != 0 && uVar40 != 0) && (uVar55 != 0 && uVar56 != 0)) {
        uVar41 = *(uint *)(&DAT_180600dfc + (longlong)puVar69 * 4) * uVar56;
        local_150 = (undefined *)((ulonglong)uVar41 % (ulonglong)uVar40);
        puVar81 = (uint *)0x0;
        fVar107 = fVar116 * (fVar109 / fVar112);
        fVar108 = fVar116 * (fVar121 / fVar112);
        fVar113 = fVar116 * (fVar130 / fVar112);
        if (*(uint *)(&DAT_180600dfc + (longlong)puVar69 * 4) !=
            (uint)*(byte *)((longlong)&local_2e8 + (longlong)puVar73)) {
          fVar107 = fVar116;
          fVar108 = fVar116;
          fVar113 = fVar116;
        }
        uVar42 = (uVar41 / uVar40) * uVar55;
        local_148 = (uint *)(ulonglong)uVar42;
        uVar41 = local_100[1];
        uVar57 = local_100[2];
        uVar43 = local_100[3];
        local_108 = (undefined *)CONCAT44(local_108._4_4_,uVar43);
        uVar62 = uVar79 + uVar57;
        local_170 = (uint *)CONCAT44(local_170._4_4_,uVar62);
        uVar84 = uVar41 * uVar62 + (int)puVar46;
        local_110 = (uint *)(ulonglong)uVar57;
        uVar71 = (uVar79 + uVar57 * 2) * uVar41 + (int)puVar46;
        uVar68 = 1;
        local_1b8 = puVar46;
        local_140 = puVar69;
        do {
          if (uVar68 == 0) {
            uVar68 = 0;
          }
          else {
            uVar40 = (int)puVar81 + (int)puVar46;
            local_128 = (uint *)CONCAT44(local_128._4_4_,uVar40);
            uVar68 = uVar55;
            if ((int)uVar40 < (int)uVar41) {
              local_120 = puVar81;
              local_1a0 = (undefined8 *)CONCAT44(local_1a0._4_4_,uVar71);
              local_158 = (uint *)CONCAT44(local_158._4_4_,uVar84);
              uVar58 = 0;
              uVar88 = uVar62;
              uVar78 = uVar71;
              uVar85 = uVar84;
              do {
                uVar56 = *(uint *)(&DAT_1805c09ec +
                                  (ulonglong)
                                  ((uVar42 + (int)uVar58) * DAT_1806009ec +
                                  (int)local_150 + (int)puVar81) * 4);
                if (0xffffff < uVar56) {
                  bVar89 = (byte)(int)((float)(uVar56 >> 8 & 0xff) * fVar108);
                  bVar75 = (byte)(int)((float)(uVar56 >> 0x10 & 0xff) * fVar113);
                  bVar53 = (byte)(int)((float)(uVar56 & 0xff) * fVar107);
                  if (bVar53 < 3) {
                    bVar53 = 2;
                  }
                  if (bVar89 < 3) {
                    bVar89 = 2;
                  }
                  if (bVar75 < 3) {
                    bVar75 = 2;
                  }
                  if ((int)uVar88 < (int)uVar57) {
                    if ((-1 < (int)(uVar88 | uVar40)) && (0 < (int)uVar43)) {
                      lVar72 = (ulonglong)uVar85 * 3;
                      *(byte *)((longlong)local_100 + lVar72 + 0x10) = bVar53;
                      *(byte *)((longlong)local_100 + lVar72 + 0x11) = bVar89;
                      *(byte *)((longlong)local_100 + lVar72 + 0x12) = bVar75;
                      if (0x1ffff < uVar85) goto LAB_1802b945d;
                      bVar7 = (byte)uVar85 & 0x3f;
                      *(ulonglong *)(local_100 + (ulonglong)(uVar85 >> 6) * 2 + 0x18004) =
                           *(ulonglong *)(local_100 + (ulonglong)(uVar85 >> 6) * 2 + 0x18004) &
                           (-2L << bVar7 | 0xfffffffffffffffeU >> 0x40 - bVar7);
                    }
                    uVar55 = DAT_1806009f8;
                    if ((-1 < (int)(uVar88 | uVar40)) && (1 < (int)uVar43)) {
                      lVar72 = (ulonglong)uVar78 * 3;
                      *(byte *)((longlong)local_100 + lVar72 + 0x10) = bVar53;
                      *(byte *)((longlong)local_100 + lVar72 + 0x11) = bVar89;
                      *(byte *)((longlong)local_100 + lVar72 + 0x12) = bVar75;
                      if (0x1ffff < uVar78) {
LAB_1802b945d:
                    /* WARNING: Subroutine does not return */
                        FUN_1801345c0();
                      }
                      bVar53 = (byte)uVar78 & 0x3f;
                      *(ulonglong *)(local_100 + (ulonglong)(uVar78 >> 6) * 2 + 0x18004) =
                           *(ulonglong *)(local_100 + (ulonglong)(uVar78 >> 6) * 2 + 0x18004) &
                           (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
                      uVar55 = DAT_1806009f8;
                    }
                  }
                }
                uVar58 = uVar58 + 1;
                uVar85 = uVar85 - uVar41;
                uVar78 = uVar78 - uVar41;
                uVar88 = uVar88 - 1;
                puVar81 = local_120;
                puVar69 = local_140;
                puVar46 = local_1b8;
                uVar56 = DAT_1806009f4;
                uVar68 = uVar55;
              } while (uVar58 < uVar55);
            }
          }
          uVar78 = (int)puVar81 + 1;
          puVar81 = (uint *)(ulonglong)uVar78;
          uVar84 = uVar84 + 1;
          uVar71 = uVar71 + 1;
          uVar40 = DAT_1806009ec;
          iVar39 = DAT_1806009f0;
        } while (uVar78 < uVar56);
      }
      iVar67 = 0;
      if ((iVar39 != 0 && uVar40 != 0) && (uVar55 != 0 && uVar56 != 0)) {
        iVar67 = *(int *)(&DAT_1806009fc + (longlong)puVar69 * 4);
      }
      puVar73 = (uint *)((longlong)puVar73 + 1);
      puVar46 = (undefined8 *)(ulonglong)(uint)(iVar67 + (int)puVar46);
    } while (puVar73 != local_288);
  }
  uVar40 = local_118[8];
  if ((((-1 < (int)uVar40) && (local_118[9] == -1)) &&
      ((*(uint *)(*(longlong *)(local_f8 + 0xc83f8) + (ulonglong)(uVar40 >> 5) * 4) >>
        (uVar40 & 0x1f) & 1) != 0)) &&
     (uVar40 = local_100[1], 1 < (int)local_100[3] && 0x62 < (int)uVar40)) {
    uVar56 = local_100[2];
    iVar39 = uVar56 - ((int)local_1a8 - (int)local_130);
    iVar67 = iVar39 + -4;
    if (iVar67 < (int)uVar56 && -1 < iVar67) {
      uVar79 = (iVar67 + uVar56) * uVar40;
      uVar55 = uVar79 + 0x62;
      *(undefined2 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x10) = 0x1cb4;
      *(undefined1 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x12) = 0x19;
      if (0x1ff9d < uVar79) goto LAB_1802b73f0;
      bVar53 = (byte)uVar55 & 0x3f;
      *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) =
           *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) &
           (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    }
    iVar80 = iVar39 + -5;
    if (iVar80 < (int)uVar56 && -1 < iVar80) {
      uVar79 = (iVar80 + uVar56) * uVar40;
      uVar55 = uVar79 + 0x62;
      *(undefined2 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x10) = 0x1cb4;
      *(undefined1 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x12) = 0x19;
      if (0x1ff9d < uVar79) goto LAB_1802b73f0;
      bVar53 = (byte)uVar55 & 0x3f;
      *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) =
           *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) &
           (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    }
    iVar39 = iVar39 + -6;
    if (iVar39 < (int)uVar56 && -1 < iVar39) {
      uVar79 = (iVar39 + uVar56) * uVar40;
      uVar55 = uVar79 + 0x62;
      *(undefined2 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x10) = 0x1cb4;
      *(undefined1 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x12) = 0x19;
      if (0x1ff9d < uVar79) goto LAB_1802b73f0;
      bVar53 = (byte)uVar55 & 0x3f;
      *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) =
           *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) &
           (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    }
    if (uVar40 == 99) goto LAB_1802b5ee0;
    if (iVar67 < (int)uVar56 && -1 < iVar67) {
      uVar79 = (iVar67 + uVar56) * uVar40;
      uVar55 = uVar79 + 99;
      *(undefined2 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x10) = 0x1cb4;
      *(undefined1 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x12) = 0x19;
      if (0x1ff9c < uVar79) goto LAB_1802b73f0;
      bVar53 = (byte)uVar55 & 0x3f;
      *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) =
           *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) &
           (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    }
    if (iVar80 < (int)uVar56 && -1 < iVar80) {
      uVar79 = (iVar80 + uVar56) * uVar40;
      uVar55 = uVar79 + 99;
      *(undefined2 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x10) = 0x1cb4;
      *(undefined1 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x12) = 0x19;
      if (0x1ff9c < uVar79) goto LAB_1802b73f0;
      bVar53 = (byte)uVar55 & 0x3f;
      *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) =
           *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) &
           (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    }
    if (iVar39 < (int)uVar56 && -1 < iVar39) {
      uVar79 = (iVar39 + uVar56) * uVar40;
      uVar55 = uVar79 + 99;
      *(undefined2 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x10) = 0x1cb4;
      *(undefined1 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x12) = 0x19;
      if (0x1ff9c < uVar79) goto LAB_1802b73f0;
      bVar53 = (byte)uVar55 & 0x3f;
      *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) =
           *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) &
           (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    }
    if ((int)uVar40 < 0x65) goto LAB_1802b5ee0;
    if (iVar67 < (int)uVar56 && -1 < iVar67) {
      uVar79 = (iVar67 + uVar56) * uVar40;
      uVar55 = uVar79 + 100;
      *(undefined2 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x10) = 0x1cb4;
      *(undefined1 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x12) = 0x19;
      if (0x1ff9b < uVar79) goto LAB_1802b73f0;
      bVar53 = (byte)uVar55 & 0x3f;
      *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) =
           *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) &
           (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    }
    if (iVar80 < (int)uVar56 && -1 < iVar80) {
      uVar79 = (iVar80 + uVar56) * uVar40;
      uVar55 = uVar79 + 100;
      *(undefined2 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x10) = 0x1cb4;
      *(undefined1 *)((longlong)local_100 + (ulonglong)uVar55 * 3 + 0x12) = 0x19;
      if (0x1ff9b < uVar79) goto LAB_1802b73f0;
      bVar53 = (byte)uVar55 & 0x3f;
      *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) =
           *(ulonglong *)(local_100 + (ulonglong)(uVar55 >> 6) * 2 + 0x18004) &
           (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    }
    if (iVar39 < (int)uVar56 && -1 < iVar39) {
      uVar40 = (iVar39 + uVar56) * uVar40;
      uVar56 = uVar40 + 100;
      *(undefined2 *)((longlong)local_100 + (ulonglong)uVar56 * 3 + 0x10) = 0x1cb4;
      *(undefined1 *)((longlong)local_100 + (ulonglong)uVar56 * 3 + 0x12) = 0x19;
      if (0x1ff9b < uVar40) {
LAB_1802b73f0:
                    /* WARNING: Subroutine does not return */
        FUN_1801345c0();
      }
      bVar53 = (byte)uVar56 & 0x3f;
      *(ulonglong *)(local_100 + (ulonglong)(uVar56 >> 6) * 2 + 0x18004) =
           *(ulonglong *)(local_100 + (ulonglong)(uVar56 >> 6) * 2 + 0x18004) &
           (-2L << bVar53 | 0xfffffffffffffffeU >> 0x40 - bVar53);
    }
  }
LAB_1802b5ee0:
  puVar69 = (undefined *)(ulonglong)((int)local_1c0 + 1);
  local_1c8 = (ulonglong)((int)local_1c8 - 0x12);
  local_160 = (undefined8 *)(ulonglong)((int)local_160 - 0x12);
  local_1b0 = local_288;
  goto LAB_1802b5f05;
LAB_1802b7016:
  local_1b0 = local_288;
  uVar40 = DAT_1806009ec;
  iVar39 = DAT_1806009f0;
  uVar56 = DAT_1806009f4;
  uVar55 = DAT_1806009f8;
  fVar109 = auVar129._0_4_;
  fVar121 = auVar127._0_4_;
  fVar130 = auVar125._0_4_;
  goto joined_r0x0001802b703e;
LAB_1802b7cde:
  puVar63 = (uint *)(ulonglong)(cVar64 != '\n');
  if (puVar87 != (uint *)0x0) {
    puVar63 = puVar87;
  }
  if (puVar63 < local_170) {
    bVar53 = 1;
    puVar87 = puVar63;
    if (*(char *)((longlong)puVar81 + (longlong)(puVar69 + (longlong)puVar63)) == '\n')
    goto LAB_1802b7d20;
    if (puVar90 == (uint *)0x0) {
      puVar90 = puVar63;
    }
    if (*(char *)((longlong)puVar81 + (longlong)(puVar69 + (longlong)puVar63)) != ' ') {
      puVar63 = puVar90;
    }
  }
  bVar53 = 0;
  puVar87 = puVar63;
LAB_1802b7d20:
  do {
    puVar81 = puVar87;
    if (puVar81 == (uint *)0x0) break;
    puVar87 = (uint *)((longlong)puVar81 + -1);
  } while ((puVar51 + -1)[(longlong)puVar81] == ' ');
  if (local_170 < puVar81) {
    puVar81 = local_170;
  }
  local_2e8 = 0;
  uStack_2e6 = 0;
  uStack_2e4 = 0;
  fStack_2e0 = 0.0;
  uStack_2dc = 0;
  uStack_2db = 0;
  uStack_2da = 0;
  puStack_2d8 = (uint *)0x0;
  uStack_2d0 = 0;
  if ((longlong)puVar81 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (puVar81 < (uint *)0x10) {
    uStack_2d0 = 0xf;
    auVar111 = ZEXT1664(auVar110);
    puStack_2d8 = puVar81;
    memcpy(&local_2e8,local_150,(size_t)puVar81);
    *(undefined1 *)((longlong)&local_2e8 + (longlong)puVar81) = 0;
  }
  else {
    uVar60 = (ulonglong)puVar81 | 0xf;
    uVar58 = 0x16;
    if (0x16 < uVar60) {
      uVar58 = uVar60;
    }
    if (uVar60 < 0xfff) {
      auVar111 = ZEXT1664(auVar110);
      pvVar61 = (void *)FUN_1804d5294(uVar58 + 1);
    }
    else {
      auVar111 = ZEXT1664(auVar110);
      lVar72 = FUN_1804d5294(uVar58 + 0x28);
      pvVar61 = (void *)(lVar72 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)((longlong)pvVar61 - 8) = lVar72;
    }
    local_2e8 = SUB82(pvVar61,0);
    uStack_2e6 = (ushort)((ulonglong)pvVar61 >> 0x10);
    uStack_2e4 = (undefined4)((ulonglong)pvVar61 >> 0x20);
    puStack_2d8 = puVar81;
    uStack_2d0 = uVar58;
    memcpy(pvVar61,local_150,(size_t)puVar81);
    *(undefined1 *)((longlong)pvVar61 + (longlong)puVar81) = 0;
  }
  param_1 = local_f8;
  local_2c8 = iVar39;
  puStack_2c0 = local_140 + (longlong)local_138 + (longlong)local_158;
  if ((undefined8 *)local_218._8_8_ == local_208) {
    FUN_1802cb020(local_218,local_218._8_8_,&local_2e8);
    if (0xf < uStack_2d0) {
      pvVar5 = (void *)CONCAT44(uStack_2e4,CONCAT22(uStack_2e6,local_2e8));
      pvVar61 = pvVar5;
      if ((0xfff < uStack_2d0 + 1) &&
         (pvVar61 = *(void **)((longlong)pvVar5 + -8),
         0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar61)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar61);
    }
  }
  else {
    *(undefined8 *)local_218._8_8_ = 0;
    *(undefined8 *)(local_218._8_8_ + 8) = 0;
    *(undefined8 *)(local_218._8_8_ + 0x10) = 0;
    *(undefined8 *)(local_218._8_8_ + 0x18) = 0;
    *(ulonglong *)local_218._8_8_ = CONCAT44(uStack_2e4,CONCAT22(uStack_2e6,local_2e8));
    *(ulonglong *)(local_218._8_8_ + 8) =
         CONCAT26(uStack_2da,CONCAT15(uStack_2db,CONCAT14(uStack_2dc,fStack_2e0)));
    *(uint **)(local_218._8_8_ + 0x10) = puStack_2d8;
    *(ulonglong *)(local_218._8_8_ + 0x18) = uStack_2d0;
    *(ulonglong *)(local_218._8_8_ + 0x20) = CONCAT44(uStack_2c4,iVar39);
    *(undefined **)(local_218._8_8_ + 0x28) = local_140 + (longlong)local_138 + (longlong)local_158;
    local_218._8_8_ = (undefined8 *)(local_218._8_8_ + 0x30);
  }
  puVar69 = local_150 + (longlong)((longlong)puVar63 + (ulonglong)bVar53);
  puVar73 = (uint *)((longlong)puVar73 +
                    (-(longlong)local_158 - (longlong)((longlong)puVar63 + (ulonglong)bVar53)));
  iVar39 = iVar39 + 0xe;
  if (puVar73 == (uint *)0x0) goto LAB_1802b7ece;
  goto LAB_1802b772a;
}

 (GhidraScript)
=== FUN_1801ace70 @ 1801ace70  (size 5093) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801ace70(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  char cVar8;
  uint uVar9;
  basic_ostream<char,std::char_traits<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auVar16 [16];
  undefined1 extraout_var [56];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar27 [64];
  undefined2 local_140;
  undefined1 local_13e;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  longlong local_108;
  uint *local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  ulonglong local_88;
  undefined4 local_80;
  longlong local_78;
  undefined8 local_70;

  local_70 = 0xfffffffffffffffe;
  FUN_180287d00();
  *(undefined2 *)(param_1 + 0x191c70) = 0;
  *(undefined8 *)(param_1 + 0x191c78) = 0;
  *(undefined1 *)(param_1 + 0x191c80) = 0;
  *(undefined8 *)(param_1 + 0x191c84) = 0;
  *(undefined2 *)(param_1 + 0x191c8c) = 0x100;
  uVar12 = DAT_1804e16a0;
  *(ulonglong *)(param_1 + 0x191c90) = DAT_1804e16a0;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(param_1 + 0x191c98) = _DAT_1804f3220;
  *(undefined8 *)(param_1 + 0x191ca0) = uVar17;
  *(undefined8 *)(param_1 + 0x191ca8) = uVar18;
  *(undefined8 *)(param_1 + 0x191cb0) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(param_1 + 0x191cb8) = _DAT_1804f3240;
  *(undefined8 *)(param_1 + 0x191cc0) = uVar17;
  *(undefined8 *)(param_1 + 0x191cc8) = uVar18;
  *(undefined8 *)(param_1 + 0x191cd0) = uVar19;
  *(undefined8 *)(param_1 + 0x1f5d08) = 0;
  *(undefined8 *)(param_1 + 0x1f5d30) = 0;
  *(undefined4 *)(param_1 + 0x1f5d38) = 0;
  *(undefined8 *)(param_1 + 0x1f5d48) = 0;
  *(undefined8 *)(param_1 + 0x1f5d50) = 0;
  *(undefined8 *)(param_1 + 0x1f5d58) = 0;
  *(undefined8 *)(param_1 + 0x1f5d60) = 0;
  *(undefined8 *)(param_1 + 0x1f5d68) = 0;
  *(undefined8 *)(param_1 + 0x1f5d70) = 0;
  *(undefined8 *)(param_1 + 0x1f5d78) = 0;
  *(undefined8 *)(param_1 + 0x1f5d80) = 0;
  auVar27 = ZEXT864(uVar12);
  memset((void *)(param_1 + 0x191cd8),0,0x64010);
  *(undefined8 *)(param_1 + 0x1f5d88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1f5d40) = 2;
  *(undefined1 *)(param_1 + 0x1f5d90) = 0;
  *(undefined8 *)(param_1 + 0x259dc8) = 0;
  *(undefined8 *)(param_1 + 0x259df0) = 0;
  *(undefined4 *)(param_1 + 0x259df8) = 0;
  *(undefined8 *)(param_1 + 0x259e08) = 0;
  *(undefined8 *)(param_1 + 0x259e10) = 0;
  *(undefined8 *)(param_1 + 0x259e18) = 0;
  *(undefined8 *)(param_1 + 0x259e20) = 0;
  *(undefined8 *)(param_1 + 0x259e28) = 0;
  *(undefined8 *)(param_1 + 0x259e30) = 0;
  *(undefined8 *)(param_1 + 0x259e38) = 0;
  *(undefined8 *)(param_1 + 0x259e40) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(param_1 + 0x1f5d98),0,0x64010);
  *(undefined8 *)(param_1 + 0x259e48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259e00) = 2;
  *(undefined1 *)(param_1 + 0x259e50) = 0;
  *(undefined8 *)(param_1 + 0x259e78) = 0;
  *(undefined8 *)(param_1 + 0x259ea0) = 0;
  *(undefined ***)(param_1 + 0x191c68) = plasma::world_map_navigation_widget::vftable;
  *(undefined8 *)(param_1 + 0x259eb0) = 0;
  *(undefined8 *)(param_1 + 0x259eb8) = 0;
  *(undefined8 *)(param_1 + 0x259ec0) = 0;
  *(undefined8 *)(param_1 + 0x259ec8) = 0;
  *(undefined8 *)(param_1 + 0x259ed0) = 0;
  *(undefined8 *)(param_1 + 0x259ed8) = 0;
  *(undefined8 *)(param_1 + 0x259ee0) = 0;
  *(undefined8 *)(param_1 + 0x259ee8) = 0;
  *(undefined4 *)(param_1 + 0x259ef0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259ea8) = 2;
  *(undefined8 *)(param_1 + 0x259ef4) = 0;
  *(undefined8 *)(param_1 + 0x259efc) = 0;
  *(undefined8 *)(param_1 + 0x259f04) = 0;
  *(undefined8 *)(param_1 + 0x259f0c) = 0;
  *(undefined8 *)(param_1 + 0x259f14) = 0;
  *(undefined8 *)(param_1 + 0x259f1c) = 0;
  *(undefined8 *)(param_1 + 0x259f24) = 0;
  *(undefined8 *)(param_1 + 0x259f2c) = 0;
  *(undefined8 *)(param_1 + 0x259f34) = 0;
  *(undefined8 *)(param_1 + 0x259f3c) = 0;
  *(undefined8 *)(param_1 + 0x259f44) = 0;
  *(undefined8 *)(param_1 + 0x259f4c) = 0;
  *(undefined8 *)(param_1 + 0x259f54) = 0;
  *(undefined8 *)(param_1 + 0x259f5c) = 0;
  *(undefined8 *)(param_1 + 0x259f64) = 0;
  *(undefined8 *)(param_1 + 0x259f6c) = 0;
  *(undefined8 *)(param_1 + 0x259f74) = 0;
  *(undefined8 *)(param_1 + 0x259f7c) = 0;
  *(undefined8 *)(param_1 + 0x259f84) = 0;
  *(undefined8 *)(param_1 + 0x259f8c) = 0;
  *(undefined8 *)(param_1 + 0x259f94) = 0;
  *(undefined8 *)(param_1 + 0x259f9c) = 0;
  *(undefined8 *)(param_1 + 0x259fa4) = 0;
  *(undefined8 *)(param_1 + 0x259fac) = 0;
  *(undefined8 *)(param_1 + 0x259fb0) = 0;
  *(undefined8 *)(param_1 + 0x259fb8) = 0;
  *(undefined8 *)(param_1 + 0x259fc0) = 0;
  *(undefined8 *)(param_1 + 0x259fc8) = 0;
  *(undefined4 *)(param_1 + 0x259fd0) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x259fd4) = 0;
  local_f8 = param_1 + 0x259fd8;
  auVar27 = ZEXT1664(auVar27._0_16_);
  local_78 = param_1;
  FUN_180260950();
  FUN_1802e45e0(local_78 + 0x3ea580);
  local_f0 = local_78 + 0x4b2a08;
  FUN_1802deb90();
  local_e8 = local_78 + 0x57ad78;
  FUN_1802a3a20();
  local_e0 = local_78 + 0x643878;
  FUN_1802af920();
  FUN_18025c940(local_78 + 0x7fc0a0);
  FUN_180259cd0(local_78 + 0x8c4370);
  FUN_1802d1f40(local_78 + 0x98c5d0);
  local_d8 = local_78 + 0xa54818;
  FUN_1802d2ee0();
  FUN_1802d5ba0(local_78 + 0xc490c8);
  FUN_1802d9800(local_78 + 0xd11428);
  FUN_180259410(local_78 + 0xdd9748);
  FUN_180259410(local_78 + 0xea1998);
  local_88 = (ulonglong)DAT_1804e7cc0;
  local_80 = 0x41c80000;
  local_13e = 0;
  local_140 = 0x5048;
  local_120 = 2;
  FUN_180252b20(local_78 + 0xf69be8,0x50,0x11,&local_140,&local_88);
  local_88 = DAT_1804f7520;
  local_80 = 0x43340000;
  local_118 = DAT_1804f7530;
  local_110 = 0x43340000;
  local_13e = 0;
  local_140 = 0x504d;
  local_120 = 2;
  FUN_18025fd90(local_78 + 0x1031e70,0x50,0x11,&local_140,&local_118,&local_88);
  lVar13 = local_78;
  *(undefined2 *)(local_78 + 0x10fa110) = 0;
  *(undefined8 *)(local_78 + 0x10fa118) = 0;
  *(undefined1 *)(local_78 + 0x10fa120) = 0;
  *(undefined8 *)(local_78 + 0x10fa124) = 0;
  *(undefined2 *)(local_78 + 0x10fa12c) = 0x100;
  *(longlong *)(local_78 + 0x10fa130) = auVar27._0_8_;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(local_78 + 0x10fa138) = _DAT_1804f3220;
  *(undefined8 *)(local_78 + 0x10fa140) = uVar17;
  *(undefined8 *)(local_78 + 0x10fa148) = uVar18;
  *(undefined8 *)(local_78 + 0x10fa150) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(local_78 + 0x10fa158) = _DAT_1804f3240;
  *(undefined8 *)(local_78 + 0x10fa160) = uVar17;
  *(undefined8 *)(local_78 + 0x10fa168) = uVar18;
  *(undefined8 *)(local_78 + 0x10fa170) = uVar19;
  *(undefined8 *)(local_78 + 0x115e1a8) = 0;
  *(undefined8 *)(local_78 + 0x115e1d0) = 0;
  *(undefined4 *)(local_78 + 0x115e1d8) = 0;
  *(undefined1 (*) [32])(local_78 + 0x115e1e8) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(local_78 + 0x115e208) = ZEXT832(0) << 0x20;
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(local_78 + 0x10fa178),0,0x64010);
  *(undefined8 *)(lVar13 + 0x115e228) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x115e1e0) = 2;
  *(undefined1 *)(lVar13 + 0x115e230) = 0;
  *(undefined8 *)(lVar13 + 0x11c2268) = 0;
  *(undefined8 *)(lVar13 + 0x11c2290) = 0;
  *(undefined4 *)(lVar13 + 0x11c2298) = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c22a8) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(lVar13 + 0x11c22c8) = ZEXT1232(ZEXT812(0));
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(lVar13 + 0x115e238),0,0x64010);
  *(undefined8 *)(lVar13 + 0x11c22e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x11c22a0) = 2;
  *(undefined1 *)(lVar13 + 0x11c22f0) = 0;
  *(undefined8 *)(lVar13 + 0x11c2318) = 0;
  *(undefined8 *)(lVar13 + 0x11c2340) = 0;
  *(undefined ***)(lVar13 + 0x10fa108) = plasma::mini_bar_widget::vftable;
  auVar7 = _DAT_1804f7540;
  *(undefined1 (*) [16])(lVar13 + 0x11c2348) = _DAT_1804f7540;
  *(undefined1 *)(lVar13 + 0x11c2358) = 0;
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c2360) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2380) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2390) = ZEXT1632(auVar16);
  *(undefined8 *)(lVar13 + 0x11c23b0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x11c23b8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23c0) = 0;
  *(undefined2 *)(lVar13 + 0x11c23d0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23d8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23e0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23e4) = 0;
  *(undefined2 *)(lVar13 + 0x11c23ec) = 0x100;
  *(longlong *)(lVar13 + 0x11c23f0) = auVar27._0_8_;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(lVar13 + 0x11c23f8) = _DAT_1804f3220;
  *(undefined8 *)(lVar13 + 0x11c2400) = uVar17;
  *(undefined8 *)(lVar13 + 0x11c2408) = uVar18;
  *(undefined8 *)(lVar13 + 0x11c2410) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(lVar13 + 0x11c2418) = _DAT_1804f3240;
  *(undefined8 *)(lVar13 + 0x11c2420) = uVar17;
  *(undefined8 *)(lVar13 + 0x11c2428) = uVar18;
  *(undefined8 *)(lVar13 + 0x11c2430) = uVar19;
  *(undefined8 *)(lVar13 + 0x1226468) = 0;
  *(undefined8 *)(lVar13 + 0x1226490) = 0;
  *(undefined4 *)(lVar13 + 0x1226498) = 0;
  *(undefined8 *)(lVar13 + 0x12264a8) = 0;
  *(undefined8 *)(lVar13 + 0x12264b0) = 0;
  *(undefined8 *)(lVar13 + 0x12264b8) = 0;
  *(undefined8 *)(lVar13 + 0x12264c0) = 0;
  *(undefined8 *)(lVar13 + 0x12264c8) = 0;
  *(undefined8 *)(lVar13 + 0x12264d0) = 0;
  *(undefined8 *)(lVar13 + 0x12264d8) = 0;
  *(undefined8 *)(lVar13 + 0x12264e0) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  auVar25 = ZEXT1664(auVar7);
  memset((void *)(lVar13 + 0x11c2438),0,0x64010);
  *(undefined8 *)(lVar13 + 0x12264e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x12264a0) = 2;
  *(undefined1 *)(lVar13 + 0x12264f0) = 0;
  *(undefined8 *)(lVar13 + 0x128a528) = 0;
  *(undefined8 *)(lVar13 + 0x128a550) = 0;
  *(undefined4 *)(lVar13 + 0x128a558) = 0;
  *(undefined8 *)(lVar13 + 0x128a568) = 0;
  *(undefined8 *)(lVar13 + 0x128a570) = 0;
  *(undefined8 *)(lVar13 + 0x128a578) = 0;
  *(undefined8 *)(lVar13 + 0x128a580) = 0;
  *(undefined8 *)(lVar13 + 0x128a588) = 0;
  *(undefined8 *)(lVar13 + 0x128a590) = 0;
  *(undefined8 *)(lVar13 + 0x128a598) = 0;
  *(undefined8 *)(lVar13 + 0x128a5a0) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  auVar26 = ZEXT1664(auVar25._0_16_);
  memset((void *)(lVar13 + 0x12264f8),0,0x64010);
  *(undefined8 *)(lVar13 + 0x128a5a8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x128a560) = 2;
  *(undefined1 *)(lVar13 + 0x128a5b0) = 0;
  *(undefined8 *)(lVar13 + 0x128a5d8) = 0;
  *(undefined8 *)(lVar13 + 0x128a600) = 0;
  *(undefined ***)(lVar13 + 0x11c23c8) = plasma::mini_bar_widget::vftable;
  *(undefined1 (*) [16])(lVar13 + 0x128a608) = auVar26._0_16_;
  *(undefined1 *)(lVar13 + 0x128a618) = 0;
  *(undefined8 *)(lVar13 + 0x128a620) = 0;
  *(undefined8 *)(lVar13 + 0x128a628) = 0;
  *(undefined8 *)(lVar13 + 0x128a630) = 0;
  *(undefined8 *)(lVar13 + 0x128a638) = 0;
  *(undefined8 *)(lVar13 + 0x128a640) = 0;
  *(undefined8 *)(lVar13 + 0x128a648) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a660) = 0;
  *(undefined8 *)(lVar13 + 0x128a668) = 0;
  *(undefined8 *)(lVar13 + 0x128a670) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x128a678) = 0;
  *(undefined1 *)(lVar13 + 0x128a680) = 0;
  auVar25 = ZEXT1664(auVar27._0_16_);
  auVar26 = ZEXT1664(auVar26._0_16_);
  auVar27._0_8_ = FUN_180256f00(lVar13 + 0x128a688);
  lVar1 = local_78;
  auVar27._8_56_ = extraout_var;
  lVar13 = local_78 + 0x10fa108;
  local_108 = local_78 + 0x11c23c8;
  local_100 = (uint *)(local_78 + 0x14e3210);
  auVar7 = vpcmpeqd_avx(auVar27._0_16_,auVar27._0_16_);
  *(undefined1 (*) [16])(local_78 + 0x14e3210) = auVar7;
  lVar15 = 0x15ab4d8;
  uVar17 = _DAT_1804f3220;
  uVar18 = _UNK_1804f3228;
  uVar19 = _UNK_1804f3230;
  uVar20 = _UNK_1804f3238;
  uVar21 = _DAT_1804f3240;
  uVar22 = _UNK_1804f3248;
  uVar23 = _UNK_1804f3250;
  uVar24 = _UNK_1804f3258;
  do {
    *(undefined2 *)(lVar1 + -0xc82b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc82a8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc82a0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc829c + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc8294 + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8290 + lVar15) = auVar25._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8288 + lVar15);
    *puVar5 = uVar17;
    puVar5[1] = uVar18;
    puVar5[2] = uVar19;
    puVar5[3] = uVar20;
    puVar5 = (undefined8 *)(lVar1 + -0xc8268 + lVar15);
    *puVar5 = uVar21;
    puVar5[1] = uVar22;
    puVar5[2] = uVar23;
    puVar5[3] = uVar24;
    *(undefined8 *)(lVar1 + -0x64218 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x641f0 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x641e8 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641d8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641b8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar27 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + -0xc8248 + lVar15),0,0x64010);
    *(undefined8 *)(lVar1 + -0x64198 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x641e0 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -410000 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x158 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x130 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x128 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x118 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0xf8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar25 = ZEXT1664(auVar27._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64188),0,0x64010);
    uVar24 = _UNK_1804f3258;
    uVar23 = _UNK_1804f3250;
    uVar22 = _UNK_1804f3248;
    uVar21 = _DAT_1804f3240;
    uVar20 = _UNK_1804f3238;
    uVar19 = _UNK_1804f3230;
    uVar18 = _UNK_1804f3228;
    uVar17 = _DAT_1804f3220;
    *(undefined8 *)(lVar1 + -0xd8 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x120 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0xd0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xa8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x80 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc82b8 + lVar15) = plasma::mini_bar_widget::vftable;
    *(undefined1 (*) [16])(lVar1 + -0x78 + lVar15) = auVar26._0_16_;
    *(undefined1 *)(lVar1 + -0x68 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x60 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x40 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0x10 + lVar15) = 0xffffffffffffffff;
    *(undefined8 *)(lVar1 + -8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + lVar15) = 0;
    lVar15 = lVar15 + 0xc82c0;
  } while (lVar15 != 0x2eb0cd8);
  lVar15 = 0x2eb0de0;
  auVar27 = ZEXT1664(_DAT_1804f7550);
  do {
    *(undefined2 *)(lVar1 + -0xc83b8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83b0 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc83a8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83a4 + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc839c + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8398 + lVar15) = auVar25._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8390 + lVar15);
    *puVar5 = uVar17;
    puVar5[1] = uVar18;
    puVar5[2] = uVar19;
    puVar5[3] = uVar20;
    puVar5 = (undefined8 *)(lVar1 + -0xc8370 + lVar15);
    *puVar5 = uVar21;
    puVar5[1] = uVar22;
    puVar5[2] = uVar23;
    puVar5[3] = uVar24;
    *(undefined8 *)(lVar1 + -0x64320 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x642f8 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x642f0 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642e0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642c0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar25 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar27._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc3480),0,0x5b140);
    *(undefined8 *)(lVar1 + -0x642a0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x642e8 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x64298 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x260 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x238 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x230 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x220 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x200 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar27 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64290),0,0x64010);
    *(undefined8 *)(lVar1 + -0x1e0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x228 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x1d8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x1b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x188 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc83c0 + lVar15) = plasma::player_nameplate_widget::vftable;
    puVar5 = (undefined8 *)(lVar1 + -0x178 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x158 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined4 *)(lVar1 + -0x138 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x180 + lVar15) = 2;
    *(undefined8 *)(lVar1 + -0x134 + lVar15) = 0x200000000;
    puVar5 = (undefined8 *)(lVar1 + -0x128 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x108 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0xe8 + lVar15) = 0xffffffff;
    *(undefined1 *)(lVar1 + -0xb8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x8c + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x60 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x5c + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x58 + lVar15) = 1;
    *(undefined4 *)(lVar1 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x22 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x50 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined1 (*) [16])(lVar1 + -0xc8350 + lVar15) = auVar26._0_16_;
    auVar25 = ZEXT1664(auVar27._0_16_);
    auVar27 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc8340),0,0x4ec0);
    memset((void *)(lVar1 + lVar15 + -0x68340),0,0x4000);
    lVar15 = lVar15 + 0xc83c8;
    uVar17 = _DAT_1804f3220;
    uVar18 = _UNK_1804f3228;
    uVar19 = _UNK_1804f3230;
    uVar20 = _UNK_1804f3238;
    uVar21 = _DAT_1804f3240;
    uVar22 = _UNK_1804f3248;
    uVar23 = _UNK_1804f3250;
    uVar24 = _UNK_1804f3258;
  } while (lVar15 != 0x47b86e0);
  local_d0 = lVar1 + 0x46f0340;
  FUN_1801d0f20();
  lVar1 = local_78 + 0x47fca00;
  FUN_1801d2510(lVar1,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4860c70,&DAT_1805801dc);
  lVar15 = local_78;
  *(undefined8 *)(local_78 + 0x48c4f08) = 0;
  *(undefined8 *)(local_78 + 0x48c4f10) = 0;
  *(undefined8 *)(local_78 + 0x48c4f18) = 0;
  *(undefined8 *)(local_78 + 0x48c4f20) = 0;
  *(undefined8 *)(local_78 + 0x48c4ee8) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef0) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef8) = 0;
  *(undefined8 *)(local_78 + 0x48c4f00) = 0;
  *(undefined4 *)(local_78 + 0x48c4f28) = 0xffffffff;
  *(undefined4 *)(local_78 + 0x48c4ee0) = 2;
  *(undefined8 *)(local_78 + 0x48c4f2c) = 0x200000000;
  *(undefined8 *)(local_78 + 0x48c4f38) = 0;
  *(undefined8 *)(local_78 + 0x48c4f40) = 0;
  *(undefined8 *)(local_78 + 0x48c4f48) = 0;
  *(undefined8 *)(local_78 + 0x48c4f50) = 0;
  *(undefined8 *)(local_78 + 0x48c4f58) = 0;
  *(undefined8 *)(local_78 + 0x48c4f60) = 0;
  *(undefined8 *)(local_78 + 0x48c4f68) = 0;
  *(undefined8 *)(local_78 + 0x48c4f70) = 0;
  *(undefined8 *)(local_78 + 0x48c4f78) = 0xffffffff;
  *(undefined1 *)(local_78 + 0x48c509c) = 0;
  *(undefined1 *)(local_78 + 0x48c51bc) = 0;
  *(undefined1 *)(local_78 + 0x48c52dc) = 0;
  *(undefined1 *)(local_78 + 0x48c52e0) = 0;
  *(undefined8 *)(local_78 + 0x48c52e8) = 1;
  *(undefined8 *)(local_78 + 0x48c52f0) = 0;
  *(undefined8 *)(local_78 + 0x48c52f8) = 0;
  *(undefined8 *)(local_78 + 0x48c5300) = 0;
  *(undefined8 *)(local_78 + 0x48c5308) = 0;
  *(undefined8 *)(local_78 + 0x48c5310) = 0;
  *(undefined8 *)(local_78 + 0x48c5318) = 0;
  *(undefined8 *)(local_78 + 0x48c5320) = 0;
  *(undefined8 *)(local_78 + 0x48c5328) = 0;
  *(undefined8 *)(local_78 + 0x48c5330) = 0;
  *(undefined8 *)(local_78 + 0x48c5338) = 0;
  *(undefined8 *)(local_78 + 0x48c5340) = 0;
  *(undefined8 *)(local_78 + 0x48c5348) = 0;
  *(undefined8 *)(local_78 + 0x48c5350) = 0;
  *(undefined8 *)(local_78 + 0x48c5358) = 0;
  *(undefined8 *)(local_78 + 0x48c5360) = 0;
  *(undefined8 *)(local_78 + 0x48c5368) = 0;
  *(undefined8 *)(local_78 + 0x48c5370) = 0;
  *(undefined8 *)(local_78 + 0x48c5378) = 0;
  *(undefined8 *)(local_78 + 0x48c5380) = 0;
  *(undefined8 *)(local_78 + 0x48c5388) = 0;
  *(undefined8 *)(local_78 + 0x48c5390) = 0;
  *(undefined8 *)(local_78 + 0x48c5398) = 0;
  *(undefined8 *)(local_78 + 0x48c53a0) = 0;
  *(undefined8 *)(local_78 + 0x48c53a8) = 0;
  *(undefined8 *)(local_78 + 0x48c53b0) = 0;
  *(undefined8 *)(local_78 + 0x48c53b8) = 0;
  *(undefined8 *)(local_78 + 0x48c53c0) = 0;
  *(undefined8 *)(local_78 + 0x48c53c8) = 0;
  *(undefined8 *)(local_78 + 0x48c53d0) = 0;
  *(undefined8 *)(local_78 + 0x48c53d8) = 0;
  *(undefined8 *)(local_78 + 0x48c53e0) = 0;
  *(undefined8 *)(local_78 + 0x48c53e8) = 0;
  *(undefined8 *)(local_78 + 0x48c53f0) = 0;
  FUN_1801d1e70(local_78 + 0x48c53f8);
  *(undefined8 *)(lVar15 + 0x4f06380) = 0;
  *(undefined8 *)(lVar15 + 0x4f06388) = 0;
  *(undefined8 *)(lVar15 + 0x4f06390) = 0;
  *(undefined8 *)(lVar15 + 0x4f06398) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063c0) = 0xffffffff;
  *(undefined4 *)(lVar15 + 0x4f06378) = 2;
  FUN_1801d2510(lVar15 + 0x4f063c8,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4f6a638,&DAT_1805801dc);
  lVar15 = local_78 + 0x4fce8a8;
  FUN_1801d2510(lVar15,&DAT_1805801dc);
  lVar2 = local_78 + 0x5032b18;
  FUN_1801d2510(lVar2,&DAT_1805801dc);
  lVar3 = local_78 + 0x5096d88;
  FUN_1801d2510(lVar3,&DAT_1805c09ec);
  FUN_1801d2780(local_78 + 0x50faff8);
  FUN_1801d2f40(local_78 + 0x515f9a8);
  local_c8 = local_78 + 0x541d068;
  FUN_18026b560();
  local_c0 = local_78 + 0x54e55b8;
  FUN_180489fa0();
  lVar14 = local_78;
  local_b8 = local_78 + 0xe05a5f8;
  FUN_1802a2470();
  FUN_1802a2470(lVar14 + 0xe186938);
  FUN_1802a2470(lVar14 + 0xe2b2c78);
  FUN_1802a2470(lVar14 + 0xe3defb8);
  FUN_1802a2470(lVar14 + 0xe50b2f8);
  FUN_1802a2470(lVar14 + 0xe637638);
  FUN_1802a2470(lVar14 + 0xe763978);
  FUN_18029dad0(lVar14 + 0xe88fcb8);
  local_b0 = local_78 + 0xe9bc010;
  FUN_180253670();
  *(undefined8 *)(local_78 + 0xeae8858) = 0;
  *(undefined8 *)(local_78 + 0xeae8860) = 0;
  *(undefined8 *)(local_78 + 0xeae8868) = 0;
  *(undefined8 *)(local_78 + 0xeae8870) = 0;
  *(undefined8 *)(local_78 + 0xeae8838) = 0;
  *(undefined8 *)(local_78 + 0xeae8840) = 0;
  *(undefined8 *)(local_78 + 0xeae8848) = 0;
  *(undefined8 *)(local_78 + 0xeae8850) = 0;
  *(undefined8 *)(local_78 + 0xeae8878) = 0xffffffff;
  *(undefined4 *)(local_78 + 0xeae8830) = 2;
  *(undefined1 *)(local_78 + 0xeae8880) = 0;
  *(undefined4 *)(local_78 + 0xeae8884) = 0xffffffff;
  *(undefined1 *)(local_78 + 0xeae8888) = 0;
  *(undefined8 *)(local_78 + 0xeae888c) = 0;
  *(undefined8 *)(local_78 + 0xeae8894) = 0;
  *(undefined8 *)(local_78 + 0xeae889c) = 0;
  *(undefined8 *)(local_78 + 0xeae88a4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ac) = 0;
  *(undefined8 *)(local_78 + 0xeae88b4) = 0;
  *(undefined8 *)(local_78 + 0xeae88bc) = 0;
  *(undefined8 *)(local_78 + 0xeae88c4) = 0;
  *(undefined8 *)(local_78 + 0xeae88cc) = 0;
  *(undefined8 *)(local_78 + 0xeae88d4) = 0;
  *(undefined8 *)(local_78 + 0xeae88dc) = 0;
  *(undefined8 *)(local_78 + 0xeae88e4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ec) = 0;
  *(undefined8 *)(local_78 + 0xeae88f4) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae890c) = 0;
  *(undefined8 *)(local_78 + 0xeae8914) = 0;
  *(undefined8 *)(local_78 + 0xeae8920) = 0;
  *(undefined8 *)(local_78 + 0xeae8928) = 0;
  *(undefined8 *)(local_78 + 0xeae8930) = 0;
  *(undefined8 *)(local_78 + 0xeae8938) = 0;
  *(undefined1 *)(local_78 + 0xeae8920) = 0x24;
  *(undefined1 *)(local_78 + 0xeae8930) = 0x24;
  FUN_180254dd0(local_78 + 0xeae8940);
  FUN_180254dd0(local_78 + 0xebb0b90);
  *(undefined1 *)(local_78 + 0xec78de0) = 0x24;
  *(undefined8 *)(local_78 + 0xec78de8) = 0;
  *(undefined1 *)(local_78 + 0xec78df0) = 0;
  *(undefined1 *)(local_78 + 0xec78df8) = 0x24;
  *(undefined8 *)(local_78 + 0xec78e00) = 0;
  *(undefined1 *)(local_78 + 0xec78e08) = 0;
  local_a8 = local_78 + 0xec78e10;
  FUN_1801d39d0();
  local_a0 = local_78 + 0xf2ba768;
  FUN_1801d3dd0();
  local_98 = local_78 + 0xf4aec88;
  FUN_1801d4410();
  local_90 = local_78 + 0xf63f078;
  FUN_18029f2d0();
  lVar14 = 0x14e3220;
  do {
    FUN_18029c470(local_78 + lVar14,0x20,8,1);
    lVar14 = lVar14 + 0xc82c0;
  } while (lVar14 != 0x2de8a20);
  FUN_18029c470(lVar13,0x3c,8,0);
  FUN_18029c470(local_108,0x3c,8,0);
  lVar13 = 0x2de8a20;
  do {
    (**(code **)(*(longlong *)(local_78 + lVar13) + 0x18))(local_78 + lVar13);
    lVar13 = lVar13 + 0xc83c8;
  } while (lVar13 != 0x46f0320);
  FUN_1801b8dd0(lVar1);
  LOCK();
  bVar6 = *(byte *)(local_78 + 0x48c52e0);
  *(byte *)(local_78 + 0x48c52e0) = 0;
  UNLOCK();
  if ((bVar6 & 1) != 0) {
    LOCK();
    *(longlong *)(local_78 + 0x48c52e8) = *(longlong *)(local_78 + 0x48c52e8) + 1;
    UNLOCK();
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf0);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_1807176e8) {
    if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_18071c2c8 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_18071c2c8 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf4);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_180713b28) {
    if (((*(ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_1807171d0 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_1807171d0 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  FUN_1801b8dd0(lVar15);
  FUN_1801b8dd0(lVar2);
  FUN_1801b8dd0(lVar3);
  for (lVar13 = 0x48c53f8; lVar13 != 0x4f06378; lVar13 = lVar13 + 0x640f8) {
    uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                          &DAT_180717518);
    if (DAT_1807176c8 <= uVar9) {
      pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
      cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
    }
    *(uint *)(local_78 + 0x20 + lVar13) = uVar9;
  }
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *local_100 = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e3214) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e3218) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,&DAT_180717518
                       );
  if (DAT_1807176c8 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e321c) = uVar9;
  return;
}

 (GhidraScript)