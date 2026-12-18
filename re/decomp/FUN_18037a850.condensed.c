=== FUN_18037a850 @ 18037a850  (size 13921) ===

undefined4 FUN_18037a850(int param_1,int param_2,longlong param_3)

{
  ushort uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [32];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  uint uVar86;
  uint uVar87;
  uint uVar88;
  uint uVar89;
  int iVar90;
  uint uVar91;
  uint uVar92;
  uint uVar93;
  uint uVar94;
  uint uVar95;
  uint uVar96;
  uint uVar97;
  uint uVar98;
  longlong lVar99;
  uint uVar100;
  uint uVar101;
  uint uVar102;
  uint uVar103;
  uint uVar104;
  uint uVar105;
  uint uVar106;
  uint uVar107;
  uint uVar108;
  uint uVar109;
  uint uVar110;
  uint uVar111;
  bool bVar112;
  undefined1 auVar113 [32];
  undefined1 auVar114 [64];
  undefined1 auVar115 [64];
  undefined1 auVar116 [64];
  undefined1 auVar117 [64];
  undefined8 local_468;
  undefined8 local_458;
  undefined8 local_448;
  undefined8 local_428;
  undefined8 local_418;
  undefined8 local_408;
  undefined8 local_3f8;
  undefined8 local_3e8;
  undefined8 local_3c8;
  undefined8 local_378;
  undefined8 local_358;
  undefined8 local_338;
  undefined8 local_2f8;
  undefined8 local_2d8;
  undefined8 local_2b8;
  undefined8 local_298;
  undefined8 local_288;
  undefined8 local_268;
  undefined8 local_238;
  undefined8 local_218;
  undefined8 local_1f8;
  undefined8 local_1e8;
  undefined8 local_1c8;
  undefined8 local_1a8;
  undefined8 local_178;
  undefined8 local_158;
  undefined8 local_138;
  undefined8 local_118;
  undefined8 local_108;
  
  lVar99 = param_3 + 6;
  uVar92 = param_2 * 0x40;
  uVar104 = uVar92 - 0x40 & 0xfc0;
  uVar70 = uVar92 & 0xfc0;
  uVar71 = uVar92 + 0x40 & 0xfc0;
  uVar72 = uVar92 + 0x80 & 0xfc0;
  uVar73 = uVar92 + 0xc0 & 0xfc0;
  uVar74 = uVar92 + 0x100 & 0xfc0;
  uVar75 = uVar92 + 0x140 & 0xfc0;
  uVar76 = uVar92 + 0x180 & 0xfc0;
  uVar77 = uVar92 + 0x1c0 & 0xfc0;
  uVar78 = uVar92 + 0x200 & 0xfc0;
  uVar79 = uVar92 + 0x240 & 0xfc0;
  uVar80 = uVar92 + 0x280 & 0xfc0;
  uVar81 = uVar92 + 0x2c0 & 0xfc0;
  uVar82 = uVar92 + 0x300 & 0xfc0;
  uVar83 = uVar92 + 0x340 & 0xfc0;
  uVar84 = uVar92 + 0x380 & 0xfc0;
  uVar85 = uVar92 + 0x3c0 & 0xfc0;
  uVar86 = uVar92 + 0x400 & 0xfc0;
  uVar87 = uVar92 + 0x440 & 0xfc0;
  uVar88 = uVar92 + 0x480 & 0xfc0;
  uVar89 = uVar92 + 0x4c0 & 0xfc0;
  uVar92 = uVar92 + 0x500 & 0xfc0;
  uVar100 = param_1 - 1;
  if (((char)param_1 + 0x14U & 0x3f) < ((char)param_1 - 1U & 0x3f)) {
    uVar93 = 100000;
    uVar108 = 0;
    uVar91 = 0;
    uVar101 = uVar100;
  }
  else {
    uVar101 = param_1 + 0xf;
    auVar113._4_4_ = DAT_18051023c;
    auVar113._0_4_ = DAT_18051023c;
    auVar113._8_4_ = DAT_18051023c;
    auVar113._12_4_ = DAT_18051023c;
    auVar113._16_4_ = DAT_18051023c;
    auVar113._20_4_ = DAT_18051023c;
    auVar113._24_4_ = DAT_18051023c;
    auVar113._28_4_ = DAT_18051023c;
    auVar115 = ZEXT1664((undefined1  [16])0x0);
    iVar90 = 0;
    auVar116 = ZEXT1664((undefined1  [16])0x0);
    auVar114 = ZEXT1664((undefined1  [16])0x0);
    auVar117 = ZEXT1664((undefined1  [16])0x0);
    auVar63 = auVar113;
    do {
      uVar96 = uVar100 + iVar90 & 0x3f;
      uVar98 = param_1 + iVar90 & 0x3f;
      uVar97 = uVar100 + iVar90 + 2 & 0x3f;
      uVar103 = param_1 + 2 + iVar90 & 0x3f;
      uVar111 = param_1 + 3 + iVar90 & 0x3f;
      uVar102 = param_1 + 4 + iVar90 & 0x3f;
      uVar93 = param_1 + 5 + iVar90 & 0x3f;
      uVar105 = param_1 + 6 + iVar90 & 0x3f;
      uVar95 = param_1 + 7 + iVar90 & 0x3f;
      auVar2 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar104 | uVar96) * 0x18))
                           ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar104 | uVar98) * 0x18),1
                          );
      auVar3 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar96) * 0x18)),
                           (uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar98) * 0x18),1);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar97) * 0x18),2);
      auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar97) * 0x18),2
                          );
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar103) * 0x18),3);
      auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar103) * 0x18),
                           3);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar111) * 0x18),4);
      auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar111) * 0x18),
                           4);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar102) * 0x18),5);
      auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar102) * 0x18),
                           5);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar93) * 0x18),6);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar105) * 0x18),7);
      auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar93) * 0x18),6
                          );
      auVar4 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar105) * 0x18),
                           7);
      uVar106 = param_1 + 8 + iVar90 & 0x3f;
      auVar3 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar104 | uVar95) * 0x18))
                           ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar104 | uVar106) * 0x18),
                           1);
      uVar109 = uVar100 + iVar90 + 10 & 0x3f;
      auVar5 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar95) * 0x18)),
                           (uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar106) * 0x18),1);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar109) * 0x18),2);
      uVar110 = param_1 + 10 + iVar90 & 0x3f;
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar109) * 0x18),
                           2);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar110) * 0x18),3);
      uVar91 = uVar100 + iVar90 + 0xc & 0x3f;
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar110) * 0x18),
                           3);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar91) * 0x18),4);
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar91) * 0x18),4
                          );
      uVar108 = uVar100 + iVar90 + 0xd & 0x3f;
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar108) * 0x18),5);
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar108) * 0x18),
                           5);
      uVar94 = uVar100 + iVar90 + 0xe & 0x3f;
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar94) * 0x18),6);
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar94) * 0x18),6
                          );
      uVar107 = uVar100 + iVar90 + 0xf & 0x3f;
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar104 | uVar107) * 0x18),7);
      auVar6 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar107) * 0x18),
                           7);
      auVar5 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar70 | uVar96) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar70 | uVar98) * 0x18),1);
      auVar7 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar96) * 0x18)),
                           (uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar98) * 0x18),1);
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar97) * 0x18),2);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar97) * 0x18),2)
      ;
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar103) * 0x18),3);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar103) * 0x18),3
                          );
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar111) * 0x18),4);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar111) * 0x18),4
                          );
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar102) * 0x18),5);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar102) * 0x18),5
                          );
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar93) * 0x18),6);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar93) * 0x18),6)
      ;
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar105) * 0x18),7);
      auVar8 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar105) * 0x18),7
                          );
      auVar7 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar70 | uVar95) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar70 | uVar106) * 0x18),1)
      ;
      auVar9 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar95) * 0x18)),
                           (uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar106) * 0x18),1);
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar109) * 0x18),2);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar109) * 0x18),2
                          );
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar110) * 0x18),3);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar110) * 0x18),3
                          );
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar91) * 0x18),4);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar91) * 0x18),4)
      ;
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar108) * 0x18),5);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar108) * 0x18),5
                          );
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar94) * 0x18),6);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar94) * 0x18),6)
      ;
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar70 | uVar107) * 0x18),7);
      auVar10 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar107) * 0x18),
                            7);
      auVar9 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar71 | uVar96) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar71 | uVar98) * 0x18),1);
      auVar11 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar98) * 0x18),1);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar71 | uVar97) * 0x18),2);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar97) * 0x18),
                            2);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar71 | uVar103) * 0x18),3);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar103) * 0x18)
                            ,3);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar71 | uVar111) * 0x18),4);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar111) * 0x18)
                            ,4);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar71 | uVar102) * 0x18),5);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar102) * 0x18)
                            ,5);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar71 | uVar93) * 0x18),6);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar93) * 0x18),
                            6);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar71 | uVar105) * 0x18),7);
      auVar12 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar105) * 0x18)
                            ,7);
      auVar11 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar71 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar71 | uVar106) * 0x18),
                            1);
      auVar13 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar106) * 0x18),1);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar71 | uVar109) * 0x18),2);
      auVar13 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar109) * 0x18)
                            ,2);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar71 | uVar110) * 0x18),3);
      auVar13 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar110) * 0x18)
                            ,3);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar71 | uVar91) * 0x18),4);
      auVar13 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar91) * 0x18),
                            4);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar71 | uVar108) * 0x18),5);
      auVar13 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar108) * 0x18)
                            ,5);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar71 | uVar94) * 0x18),6);
      auVar13 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar94) * 0x18),
                            6);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar71 | uVar107) * 0x18),7);
      auVar14 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar107) * 0x18)
                            ,7);
      auVar13 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar72 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar72 | uVar98) * 0x18),1
                           );
      auVar15 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar98) * 0x18),1);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar97) * 0x18),2);
      auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar97) * 0x18),
                            2);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar103) * 0x18),3);
      auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar103) * 0x18)
                            ,3);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar111) * 0x18),4);
      auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar111) * 0x18)
                            ,4);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar102) * 0x18),5);
      auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar102) * 0x18)
                            ,5);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar93) * 0x18),6);
      auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar93) * 0x18),
                            6);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar105) * 0x18),7);
      auVar16 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar105) * 0x18)
                            ,7);
      auVar15 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar72 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar72 | uVar106) * 0x18),
                            1);
      auVar17 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar106) * 0x18),1);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar109) * 0x18),2);
      auVar17 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar109) * 0x18)
                            ,2);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar110) * 0x18),3);
      auVar17 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar110) * 0x18)
                            ,3);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar91) * 0x18),4);
      auVar17 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar91) * 0x18),
                            4);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar108) * 0x18),5);
      auVar17 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar108) * 0x18)
                            ,5);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar94) * 0x18),6);
      auVar17 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar94) * 0x18),
                            6);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar72 | uVar107) * 0x18),7);
      auVar18 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar107) * 0x18)
                            ,7);
      auVar17 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar73 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar73 | uVar98) * 0x18),1
                           );
      auVar19 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar98) * 0x18),1);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar97) * 0x18),2);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar97) * 0x18),
                            2);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar103) * 0x18),3);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar103) * 0x18)
                            ,3);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar111) * 0x18),4);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar111) * 0x18)
                            ,4);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar102) * 0x18),5);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar102) * 0x18)
                            ,5);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar93) * 0x18),6);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar93) * 0x18),
                            6);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar105) * 0x18),7);
      auVar20 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar105) * 0x18)
                            ,7);
      auVar19 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar73 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar73 | uVar106) * 0x18),
                            1);
      auVar21 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar106) * 0x18),1);
      auVar19 = vpinsrb_avx(auVar19,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar109) * 0x18),2);
      auVar21 = vpinsrw_avx(auVar21,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar109) * 0x18)
                            ,2);
      auVar19 = vpinsrb_avx(auVar19,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar110) * 0x18),3);
      auVar21 = vpinsrw_avx(auVar21,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar110) * 0x18)
                            ,3);
      auVar19 = vpinsrb_avx(auVar19,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar91) * 0x18),4);
      auVar21 = vpinsrw_avx(auVar21,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar91) * 0x18),
                            4);
      auVar19 = vpinsrb_avx(auVar19,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar108) * 0x18),5);
      auVar21 = vpinsrw_avx(auVar21,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar108) * 0x18)
                            ,5);
      auVar19 = vpinsrb_avx(auVar19,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar94) * 0x18),6);
      auVar21 = vpinsrw_avx(auVar21,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar94) * 0x18),
                            6);
      auVar19 = vpinsrb_avx(auVar19,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar73 | uVar107) * 0x18),7);
      auVar22 = vpinsrw_avx(auVar21,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar107) * 0x18)
                            ,7);
      auVar21 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar74 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar74 | uVar98) * 0x18),1
                           );
      auVar23 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar98) * 0x18),1);
      auVar21 = vpinsrb_avx(auVar21,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar97) * 0x18),2);
      auVar23 = vpinsrw_avx(auVar23,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar97) * 0x18),
                            2);
      auVar21 = vpinsrb_avx(auVar21,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar103) * 0x18),3);
      auVar23 = vpinsrw_avx(auVar23,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar103) * 0x18)
                            ,3);
      auVar21 = vpinsrb_avx(auVar21,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar111) * 0x18),4);
      auVar23 = vpinsrw_avx(auVar23,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar111) * 0x18)
                            ,4);
      auVar21 = vpinsrb_avx(auVar21,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar102) * 0x18),5);
      auVar23 = vpinsrw_avx(auVar23,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar102) * 0x18)
                            ,5);
      auVar21 = vpinsrb_avx(auVar21,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar93) * 0x18),6);
      auVar23 = vpinsrw_avx(auVar23,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar93) * 0x18),
                            6);
      auVar21 = vpinsrb_avx(auVar21,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar105) * 0x18),7);
      auVar24 = vpinsrw_avx(auVar23,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar105) * 0x18)
                            ,7);
      auVar23 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar74 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar74 | uVar106) * 0x18),
                            1);
      auVar25 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar106) * 0x18),1);
      auVar23 = vpinsrb_avx(auVar23,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar109) * 0x18),2);
      auVar25 = vpinsrw_avx(auVar25,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar109) * 0x18)
                            ,2);
      auVar23 = vpinsrb_avx(auVar23,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar110) * 0x18),3);
      auVar25 = vpinsrw_avx(auVar25,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar110) * 0x18)
                            ,3);
      auVar23 = vpinsrb_avx(auVar23,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar91) * 0x18),4);
      auVar25 = vpinsrw_avx(auVar25,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar91) * 0x18),
                            4);
      auVar23 = vpinsrb_avx(auVar23,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar108) * 0x18),5);
      auVar25 = vpinsrw_avx(auVar25,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar108) * 0x18)
                            ,5);
      auVar23 = vpinsrb_avx(auVar23,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar94) * 0x18),6);
      auVar25 = vpinsrw_avx(auVar25,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar94) * 0x18),
                            6);
      auVar23 = vpinsrb_avx(auVar23,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar74 | uVar107) * 0x18),7);
      auVar26 = vpinsrw_avx(auVar25,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar107) * 0x18)
                            ,7);
      auVar25 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar75 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar75 | uVar98) * 0x18),1
                           );
      auVar27 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar98) * 0x18),1);
      auVar25 = vpinsrb_avx(auVar25,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar97) * 0x18),2);
      auVar27 = vpinsrw_avx(auVar27,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar97) * 0x18),
                            2);
      auVar25 = vpinsrb_avx(auVar25,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar103) * 0x18),3);
      auVar27 = vpinsrw_avx(auVar27,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar103) * 0x18)
                            ,3);
      auVar25 = vpinsrb_avx(auVar25,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar111) * 0x18),4);
      auVar27 = vpinsrw_avx(auVar27,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar111) * 0x18)
                            ,4);
      auVar25 = vpinsrb_avx(auVar25,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar102) * 0x18),5);
      auVar27 = vpinsrw_avx(auVar27,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar102) * 0x18)
                            ,5);
      auVar25 = vpinsrb_avx(auVar25,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar93) * 0x18),6);
      auVar27 = vpinsrw_avx(auVar27,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar93) * 0x18),
                            6);
      auVar25 = vpinsrb_avx(auVar25,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar105) * 0x18),7);
      auVar28 = vpinsrw_avx(auVar27,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar105) * 0x18)
                            ,7);
      auVar27 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar75 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar75 | uVar106) * 0x18),
                            1);
      auVar29 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar106) * 0x18),1);
      auVar27 = vpinsrb_avx(auVar27,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar109) * 0x18),2);
      auVar29 = vpinsrw_avx(auVar29,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar109) * 0x18)
                            ,2);
      auVar27 = vpinsrb_avx(auVar27,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar110) * 0x18),3);
      auVar29 = vpinsrw_avx(auVar29,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar110) * 0x18)
                            ,3);
      auVar27 = vpinsrb_avx(auVar27,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar91) * 0x18),4);
      auVar29 = vpinsrw_avx(auVar29,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar91) * 0x18),
                            4);
      auVar27 = vpinsrb_avx(auVar27,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar108) * 0x18),5);
      auVar29 = vpinsrw_avx(auVar29,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar108) * 0x18)
                            ,5);
      auVar27 = vpinsrb_avx(auVar27,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar94) * 0x18),6);
      auVar29 = vpinsrw_avx(auVar29,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar94) * 0x18),
                            6);
      auVar27 = vpinsrb_avx(auVar27,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar75 | uVar107) * 0x18),7);
      auVar30 = vpinsrw_avx(auVar29,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar107) * 0x18)
                            ,7);
      auVar29 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar76 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar76 | uVar98) * 0x18),1
                           );
      auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar98) * 0x18),1);
      auVar29 = vpinsrb_avx(auVar29,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar97) * 0x18),2);
      auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar97) * 0x18),
                            2);
      auVar29 = vpinsrb_avx(auVar29,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar103) * 0x18),3);
      auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar103) * 0x18)
                            ,3);
      auVar29 = vpinsrb_avx(auVar29,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar111) * 0x18),4);
      auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar111) * 0x18)
                            ,4);
      auVar29 = vpinsrb_avx(auVar29,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar102) * 0x18),5);
      auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar102) * 0x18)
                            ,5);
      auVar29 = vpinsrb_avx(auVar29,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar93) * 0x18),6);
      auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar93) * 0x18),
                            6);
      auVar29 = vpinsrb_avx(auVar29,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar105) * 0x18),7);
      auVar32 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar105) * 0x18)
                            ,7);
      auVar31 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar76 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar76 | uVar106) * 0x18),
                            1);
      auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar106) * 0x18),1);
      auVar31 = vpinsrb_avx(auVar31,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar109) * 0x18),2);
      auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar109) * 0x18)
                            ,2);
      auVar31 = vpinsrb_avx(auVar31,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar110) * 0x18),3);
      auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar110) * 0x18)
                            ,3);
      auVar31 = vpinsrb_avx(auVar31,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar91) * 0x18),4);
      auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar91) * 0x18),
                            4);
      auVar31 = vpinsrb_avx(auVar31,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar108) * 0x18),5);
      auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar108) * 0x18)
                            ,5);
      auVar31 = vpinsrb_avx(auVar31,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar94) * 0x18),6);
      auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar94) * 0x18),
                            6);
      auVar31 = vpinsrb_avx(auVar31,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar76 | uVar107) * 0x18),7);
      auVar34 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar107) * 0x18)
                            ,7);
      auVar33 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar77 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar77 | uVar98) * 0x18),1
                           );
      auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar98) * 0x18),1);
      auVar33 = vpinsrb_avx(auVar33,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar97) * 0x18),2);
      auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar97) * 0x18),
                            2);
      auVar33 = vpinsrb_avx(auVar33,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar103) * 0x18),3);
      auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar103) * 0x18)
                            ,3);
      auVar33 = vpinsrb_avx(auVar33,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar111) * 0x18),4);
      auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar111) * 0x18)
                            ,4);
      auVar33 = vpinsrb_avx(auVar33,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar102) * 0x18),5);
      auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar102) * 0x18)
                            ,5);
      auVar33 = vpinsrb_avx(auVar33,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar93) * 0x18),6);
      auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar93) * 0x18),
                            6);
      auVar33 = vpinsrb_avx(auVar33,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar105) * 0x18),7);
      auVar36 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar105) * 0x18)
                            ,7);
      auVar35 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar77 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar77 | uVar106) * 0x18),
                            1);
      auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar106) * 0x18),1);
      auVar35 = vpinsrb_avx(auVar35,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar109) * 0x18),2);
      auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar109) * 0x18)
                            ,2);
      auVar35 = vpinsrb_avx(auVar35,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar110) * 0x18),3);
      auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar110) * 0x18)
                            ,3);
      auVar35 = vpinsrb_avx(auVar35,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar91) * 0x18),4);
      auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar91) * 0x18),
                            4);
      auVar35 = vpinsrb_avx(auVar35,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar108) * 0x18),5);
      auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar108) * 0x18)
                            ,5);
      auVar35 = vpinsrb_avx(auVar35,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar94) * 0x18),6);
      auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar94) * 0x18),
                            6);
      auVar35 = vpinsrb_avx(auVar35,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar77 | uVar107) * 0x18),7);
      auVar38 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar107) * 0x18)
                            ,7);
      auVar37 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar78 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar78 | uVar98) * 0x18),1
                           );
      auVar39 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar98) * 0x18),1);
      auVar37 = vpinsrb_avx(auVar37,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar97) * 0x18),2);
      auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar97) * 0x18),
                            2);
      auVar37 = vpinsrb_avx(auVar37,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar103) * 0x18),3);
      auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar103) * 0x18)
                            ,3);
      auVar37 = vpinsrb_avx(auVar37,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar111) * 0x18),4);
      auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar111) * 0x18)
                            ,4);
      auVar37 = vpinsrb_avx(auVar37,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar102) * 0x18),5);
      auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar102) * 0x18)
                            ,5);
      auVar37 = vpinsrb_avx(auVar37,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar93) * 0x18),6);
      auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar93) * 0x18),
                            6);
      auVar37 = vpinsrb_avx(auVar37,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar105) * 0x18),7);
      auVar40 = vpinsrw_avx(auVar39,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar105) * 0x18)
                            ,7);
      auVar39 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar78 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar78 | uVar106) * 0x18),
                            1);
      auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar106) * 0x18),1);
      auVar39 = vpinsrb_avx(auVar39,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar109) * 0x18),2);
      auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar109) * 0x18)
                            ,2);
      auVar39 = vpinsrb_avx(auVar39,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar110) * 0x18),3);
      auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar110) * 0x18)
                            ,3);
      auVar39 = vpinsrb_avx(auVar39,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar91) * 0x18),4);
      auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar91) * 0x18),
                            4);
      auVar39 = vpinsrb_avx(auVar39,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar108) * 0x18),5);
      auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar108) * 0x18)
                            ,5);
      auVar39 = vpinsrb_avx(auVar39,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar94) * 0x18),6);
      auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar94) * 0x18),
                            6);
      auVar39 = vpinsrb_avx(auVar39,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar78 | uVar107) * 0x18),7);
      auVar42 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar107) * 0x18)
                            ,7);
      auVar41 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar79 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar79 | uVar98) * 0x18),1
                           );
      auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar98) * 0x18),1);
      auVar41 = vpinsrb_avx(auVar41,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar97) * 0x18),2);
      auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar97) * 0x18),
                            2);
      auVar41 = vpinsrb_avx(auVar41,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar103) * 0x18),3);
      auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar103) * 0x18)
                            ,3);
      auVar41 = vpinsrb_avx(auVar41,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar111) * 0x18),4);
      auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar111) * 0x18)
                            ,4);
      auVar41 = vpinsrb_avx(auVar41,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar102) * 0x18),5);
      auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar102) * 0x18)
                            ,5);
      auVar41 = vpinsrb_avx(auVar41,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar93) * 0x18),6);
      auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar93) * 0x18),
                            6);
      auVar41 = vpinsrb_avx(auVar41,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar105) * 0x18),7);
      auVar44 = vpinsrw_avx(auVar43,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar105) * 0x18)
                            ,7);
      auVar43 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar79 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar79 | uVar106) * 0x18),
                            1);
      auVar45 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar106) * 0x18),1);
      auVar43 = vpinsrb_avx(auVar43,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar109) * 0x18),2);
      auVar45 = vpinsrw_avx(auVar45,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar109) * 0x18)
                            ,2);
      auVar43 = vpinsrb_avx(auVar43,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar110) * 0x18),3);
      auVar45 = vpinsrw_avx(auVar45,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar110) * 0x18)
                            ,3);
      auVar43 = vpinsrb_avx(auVar43,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar91) * 0x18),4);
      auVar45 = vpinsrw_avx(auVar45,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar91) * 0x18),
                            4);
      auVar43 = vpinsrb_avx(auVar43,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar108) * 0x18),5);
      auVar45 = vpinsrw_avx(auVar45,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar108) * 0x18)
                            ,5);
      auVar43 = vpinsrb_avx(auVar43,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar94) * 0x18),6);
      auVar45 = vpinsrw_avx(auVar45,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar94) * 0x18),
                            6);
      auVar43 = vpinsrb_avx(auVar43,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar79 | uVar107) * 0x18),7);
      auVar46 = vpinsrw_avx(auVar45,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar107) * 0x18)
                            ,7);
      auVar45 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar80 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar80 | uVar98) * 0x18),1
                           );
      auVar47 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar98) * 0x18),1);
      auVar45 = vpinsrb_avx(auVar45,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar97) * 0x18),2);
      auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar97) * 0x18),
                            2);
      auVar45 = vpinsrb_avx(auVar45,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar103) * 0x18),3);
      auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar103) * 0x18)
                            ,3);
      auVar45 = vpinsrb_avx(auVar45,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar111) * 0x18),4);
      auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar111) * 0x18)
                            ,4);
      auVar45 = vpinsrb_avx(auVar45,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar102) * 0x18),5);
      auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar102) * 0x18)
                            ,5);
      auVar45 = vpinsrb_avx(auVar45,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar93) * 0x18),6);
      auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar93) * 0x18),
                            6);
      auVar45 = vpinsrb_avx(auVar45,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar105) * 0x18),7);
      auVar48 = vpinsrw_avx(auVar47,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar105) * 0x18)
                            ,7);
      auVar47 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar80 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar80 | uVar106) * 0x18),
                            1);
      auVar49 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar106) * 0x18),1);
      auVar47 = vpinsrb_avx(auVar47,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar109) * 0x18),2);
      auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar109) * 0x18)
                            ,2);
      auVar47 = vpinsrb_avx(auVar47,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar110) * 0x18),3);
      auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar110) * 0x18)
                            ,3);
      auVar47 = vpinsrb_avx(auVar47,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar91) * 0x18),4);
      auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar91) * 0x18),
                            4);
      auVar47 = vpinsrb_avx(auVar47,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar108) * 0x18),5);
      auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar108) * 0x18)
                            ,5);
      auVar47 = vpinsrb_avx(auVar47,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar94) * 0x18),6);
      auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar94) * 0x18),
                            6);
      auVar47 = vpinsrb_avx(auVar47,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar80 | uVar107) * 0x18),7);
      auVar50 = vpinsrw_avx(auVar49,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar107) * 0x18)
                            ,7);
      auVar49 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar81 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar81 | uVar98) * 0x18),1
                           );
      auVar51 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar98) * 0x18),1);
      auVar49 = vpinsrb_avx(auVar49,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar97) * 0x18),2);
      auVar51 = vpinsrw_avx(auVar51,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar97) * 0x18),
                            2);
      auVar49 = vpinsrb_avx(auVar49,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar103) * 0x18),3);
      auVar51 = vpinsrw_avx(auVar51,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar103) * 0x18)
                            ,3);
      auVar49 = vpinsrb_avx(auVar49,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar111) * 0x18),4);
      auVar51 = vpinsrw_avx(auVar51,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar111) * 0x18)
                            ,4);
      auVar49 = vpinsrb_avx(auVar49,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar102) * 0x18),5);
      auVar51 = vpinsrw_avx(auVar51,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar102) * 0x18)
                            ,5);
      auVar49 = vpinsrb_avx(auVar49,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar93) * 0x18),6);
      auVar51 = vpinsrw_avx(auVar51,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar93) * 0x18),
                            6);
      auVar49 = vpinsrb_avx(auVar49,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar105) * 0x18),7);
      auVar52 = vpinsrw_avx(auVar51,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar105) * 0x18)
                            ,7);
      auVar51 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar81 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar81 | uVar106) * 0x18),
                            1);
      auVar53 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar106) * 0x18),1);
      auVar51 = vpinsrb_avx(auVar51,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar109) * 0x18),2);
      auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar109) * 0x18)
                            ,2);
      auVar51 = vpinsrb_avx(auVar51,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar110) * 0x18),3);
      auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar110) * 0x18)
                            ,3);
      auVar51 = vpinsrb_avx(auVar51,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar91) * 0x18),4);
      auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar91) * 0x18),
                            4);
      auVar51 = vpinsrb_avx(auVar51,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar108) * 0x18),5);
      auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar108) * 0x18)
                            ,5);
      auVar51 = vpinsrb_avx(auVar51,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar94) * 0x18),6);
      auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar94) * 0x18),
                            6);
      auVar51 = vpinsrb_avx(auVar51,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar81 | uVar107) * 0x18),7);
      auVar54 = vpinsrw_avx(auVar53,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar107) * 0x18)
                            ,7);
      auVar53 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar82 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar82 | uVar98) * 0x18),1
                           );
      auVar55 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar98) * 0x18),1);
      auVar53 = vpinsrb_avx(auVar53,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar97) * 0x18),2);
      auVar55 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar97) * 0x18),
                            2);
      auVar53 = vpinsrb_avx(auVar53,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar103) * 0x18),3);
      auVar55 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar103) * 0x18)
                            ,3);
      auVar53 = vpinsrb_avx(auVar53,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar111) * 0x18),4);
      auVar55 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar111) * 0x18)
                            ,4);
      auVar53 = vpinsrb_avx(auVar53,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar102) * 0x18),5);
      auVar55 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar102) * 0x18)
                            ,5);
      auVar53 = vpinsrb_avx(auVar53,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar93) * 0x18),6);
      auVar55 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar93) * 0x18),
                            6);
      auVar53 = vpinsrb_avx(auVar53,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar105) * 0x18),7);
      auVar56 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar105) * 0x18)
                            ,7);
      auVar55 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar82 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar82 | uVar106) * 0x18),
                            1);
      auVar57 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar106) * 0x18),1);
      auVar55 = vpinsrb_avx(auVar55,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar109) * 0x18),2);
      auVar57 = vpinsrw_avx(auVar57,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar109) * 0x18)
                            ,2);
      auVar55 = vpinsrb_avx(auVar55,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar110) * 0x18),3);
      auVar57 = vpinsrw_avx(auVar57,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar110) * 0x18)
                            ,3);
      auVar55 = vpinsrb_avx(auVar55,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar91) * 0x18),4);
      auVar57 = vpinsrw_avx(auVar57,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar91) * 0x18),
                            4);
      auVar55 = vpinsrb_avx(auVar55,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar108) * 0x18),5);
      auVar57 = vpinsrw_avx(auVar57,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar108) * 0x18)
                            ,5);
      auVar55 = vpinsrb_avx(auVar55,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar94) * 0x18),6);
      auVar57 = vpinsrw_avx(auVar57,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar94) * 0x18),
                            6);
      auVar61 = vpmovzxbd_avx2(auVar2);
      auVar55 = vpinsrb_avx(auVar55,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar82 | uVar107) * 0x18),7);
      auVar61 = vpaddd_avx2(auVar115._0_32_,auVar61);
      auVar57 = vpinsrw_avx(auVar57,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar107) * 0x18)
                            ,7);
      auVar62 = vpmovzxbd_avx2(auVar3);
      auVar62 = vpaddd_avx2(auVar116._0_32_,auVar62);
      auVar2 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar83 | uVar96) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar83 | uVar98) * 0x18),1);
      auVar3 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar96) * 0x18)),
                           (uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar98) * 0x18),1);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar97) * 0x18),2);
      auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar97) * 0x18),2)
      ;
      auVar64 = vpmovzxwd_avx2(auVar4);
      auVar58 = vpmaxud_avx2(auVar114._0_32_,auVar64);
      auVar59 = vpminud_avx2(auVar113,auVar64);
      auVar113 = vpmovzxwd_avx2(auVar6);
      auVar64 = vpmaxud_avx2(auVar117._0_32_,auVar113);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar103) * 0x18),3);
      auVar60 = vpminud_avx2(auVar63,auVar113);
      auVar4 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar103) * 0x18),3
                          );
      auVar3 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar111) * 0x18),4);
      auVar4 = vpinsrw_avx(auVar4,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar111) * 0x18),4
                          );
      auVar113 = vpmovzxbd_avx2(auVar5);
      local_358 = auVar9._0_8_;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = local_358;
      auVar63 = vpmovzxbd_avx2(auVar2);
      auVar113 = vpaddd_avx2(auVar113,auVar63);
      auVar2 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar102) * 0x18),5);
      auVar9 = vpinsrw_avx(auVar4,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar102) * 0x18),5
                          );
      auVar113 = vpaddd_avx2(auVar113,auVar61);
      local_2f8 = auVar7._0_8_;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = local_2f8;
      auVar63 = vpmovzxbd_avx2(auVar3);
      local_378 = auVar11._0_8_;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = local_378;
      auVar61 = vpmovzxbd_avx2(auVar5);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar93) * 0x18),6);
      auVar63 = vpaddd_avx2(auVar63,auVar61);
      auVar3 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar93) * 0x18),6)
      ;
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar105) * 0x18),7);
      auVar4 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar105) * 0x18),7
                          );
      auVar3 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar83 | uVar95) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar83 | uVar106) * 0x18),1)
      ;
      auVar5 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar95) * 0x18)),
                           (uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar106) * 0x18),1);
      auVar63 = vpaddd_avx2(auVar63,auVar62);
      auVar62 = vpmovzxwd_avx2(auVar8);
      auVar65 = vpmovzxwd_avx2(auVar12);
      auVar61 = vpmaxud_avx2(auVar62,auVar65);
      auVar58 = vpmaxud_avx2(auVar58,auVar61);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar109) * 0x18),2);
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar109) * 0x18),2
                          );
      auVar66 = vpmovzxwd_avx2(auVar10);
      auVar67 = vpmovzxwd_avx2(auVar14);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar110) * 0x18),3);
      auVar61 = vpmaxud_avx2(auVar66,auVar67);
      auVar64 = vpmaxud_avx2(auVar64,auVar61);
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar110) * 0x18),3
                          );
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar91) * 0x18),4);
      auVar61 = vpminud_avx2(auVar62,auVar65);
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar91) * 0x18),4)
      ;
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar108) * 0x18),5);
      auVar65 = vpminud_avx2(auVar59,auVar61);
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar108) * 0x18),5
                          );
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar94) * 0x18),6);
      auVar61 = vpminud_avx2(auVar66,auVar67);
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar94) * 0x18),6)
      ;
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar83 | uVar107) * 0x18),7);
      auVar6 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar107) * 0x18),7
                          );
      auVar5 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar84 | uVar96) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar84 | uVar98) * 0x18),1);
      auVar11 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar98) * 0x18),1);
      auVar66 = vpminud_avx2(auVar60,auVar61);
      local_3c8 = auVar13._0_8_;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = local_3c8;
      auVar61 = vpmovzxbd_avx2(auVar7);
      local_408 = auVar17._0_8_;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = local_408;
      auVar62 = vpmovzxbd_avx2(auVar9);
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar97) * 0x18),2);
      auVar61 = vpaddd_avx2(auVar62,auVar61);
      auVar7 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar97) * 0x18),2
                          );
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar103) * 0x18),3);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar103) * 0x18),3
                          );
      local_3e8 = auVar15._0_8_;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = local_3e8;
      auVar62 = vpmovzxbd_avx2(auVar11);
      local_428 = auVar19._0_8_;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = local_428;
      auVar59 = vpmovzxbd_avx2(auVar13);
      auVar62 = vpaddd_avx2(auVar62,auVar59);
      auVar60 = vpmovzxwd_avx2(auVar16);
      auVar67 = vpmovzxwd_avx2(auVar20);
      auVar59 = vpmaxud_avx2(auVar60,auVar67);
      auVar67 = vpminud_avx2(auVar60,auVar67);
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar111) * 0x18),4);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar111) * 0x18),4
                          );
      auVar68 = vpmovzxwd_avx2(auVar18);
      auVar69 = vpmovzxwd_avx2(auVar22);
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar102) * 0x18),5);
      auVar60 = vpmaxud_avx2(auVar68,auVar69);
      auVar68 = vpminud_avx2(auVar68,auVar69);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar102) * 0x18),5
                          );
      local_108 = auVar21._0_8_;
      auVar15._8_8_ = 0;
      auVar15._0_8_ = local_108;
      auVar69 = vpmovzxbd_avx2(auVar15);
      auVar61 = vpaddd_avx2(auVar69,auVar61);
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar93) * 0x18),6);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar93) * 0x18),6)
      ;
      auVar113 = vpaddd_avx2(auVar113,auVar61);
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar105) * 0x18),7);
      auVar10 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar105) * 0x18),
                            7);
      auVar7 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar84 | uVar95) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar84 | uVar106) * 0x18),1)
      ;
      auVar9 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar95) * 0x18)),
                           (uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar106) * 0x18),1);
      local_468 = auVar23._0_8_;
      auVar17._8_8_ = 0;
      auVar17._0_8_ = local_468;
      auVar61 = vpmovzxbd_avx2(auVar17);
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar109) * 0x18),2);
      auVar61 = vpaddd_avx2(auVar62,auVar61);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar109) * 0x18),2
                          );
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar110) * 0x18),3);
      auVar63 = vpaddd_avx2(auVar61,auVar63);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar110) * 0x18),3
                          );
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar91) * 0x18),4);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar91) * 0x18),4)
      ;
      auVar62 = vpmovzxwd_avx2(auVar24);
      auVar61 = vpmaxud_avx2(auVar59,auVar62);
      auVar58 = vpmaxud_avx2(auVar58,auVar61);
      auVar59 = vpmovzxwd_avx2(auVar26);
      auVar61 = vpmaxud_avx2(auVar60,auVar59);
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar108) * 0x18),5);
      auVar64 = vpmaxud_avx2(auVar64,auVar61);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar108) * 0x18),5
                          );
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar94) * 0x18),6);
      auVar61 = vpminud_avx2(auVar67,auVar62);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar94) * 0x18),6)
      ;
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar84 | uVar107) * 0x18),7);
      auVar12 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar107) * 0x18),
                            7);
      auVar9 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar85 | uVar96) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar85 | uVar98) * 0x18),1);
      auVar11 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar98) * 0x18),1);
      auVar65 = vpminud_avx2(auVar65,auVar61);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar85 | uVar97) * 0x18),2);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar97) * 0x18),
                            2);
      auVar61 = vpminud_avx2(auVar68,auVar59);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar85 | uVar103) * 0x18),3);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar103) * 0x18)
                            ,3);
      auVar66 = vpminud_avx2(auVar66,auVar61);
      local_458 = auVar25._0_8_;
      auVar19._8_8_ = 0;
      auVar19._0_8_ = local_458;
      auVar61 = vpmovzxbd_avx2(auVar19);
      local_138 = auVar29._0_8_;
      auVar21._8_8_ = 0;
      auVar21._0_8_ = local_138;
      auVar62 = vpmovzxbd_avx2(auVar21);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar85 | uVar111) * 0x18),4);
      auVar61 = vpaddd_avx2(auVar62,auVar61);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar111) * 0x18)
                            ,4);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar85 | uVar102) * 0x18),5);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar102) * 0x18)
                            ,5);
      local_118 = auVar27._0_8_;
      auVar23._8_8_ = 0;
      auVar23._0_8_ = local_118;
      auVar62 = vpmovzxbd_avx2(auVar23);
      local_158 = auVar31._0_8_;
      auVar25._8_8_ = 0;
      auVar25._0_8_ = local_158;
      auVar59 = vpmovzxbd_avx2(auVar25);
      auVar62 = vpaddd_avx2(auVar62,auVar59);
      auVar60 = vpmovzxwd_avx2(auVar28);
      auVar67 = vpmovzxwd_avx2(auVar32);
      auVar59 = vpmaxud_avx2(auVar60,auVar67);
      auVar67 = vpminud_avx2(auVar60,auVar67);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar85 | uVar93) * 0x18),6);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar93) * 0x18),
                            6);
      auVar68 = vpmovzxwd_avx2(auVar30);
      auVar69 = vpmovzxwd_avx2(auVar34);
      auVar9 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar85 | uVar105) * 0x18),7);
      auVar60 = vpmaxud_avx2(auVar68,auVar69);
      auVar68 = vpminud_avx2(auVar68,auVar69);
      auVar21 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar105) * 0x18)
                            ,7);
      local_178 = auVar33._0_8_;
      auVar27._8_8_ = 0;
      auVar27._0_8_ = local_178;
      auVar69 = vpmovzxbd_avx2(auVar27);
      auVar61 = vpaddd_avx2(auVar61,auVar69);
      auVar11 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar85 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar85 | uVar106) * 0x18),
                            1);
      auVar13 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar106) * 0x18),1);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar85 | uVar109) * 0x18),2);
      auVar13 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar109) * 0x18)
                            ,2);
      local_1a8 = auVar35._0_8_;
      auVar29._8_8_ = 0;
      auVar29._0_8_ = local_1a8;
      auVar69 = vpmovzxbd_avx2(auVar29);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar85 | uVar110) * 0x18),3);
      auVar62 = vpaddd_avx2(auVar69,auVar62);
      auVar13 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar110) * 0x18)
                            ,3);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar85 | uVar91) * 0x18),4);
      auVar13 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar91) * 0x18),
                            4);
      auVar69 = vpmovzxwd_avx2(auVar36);
      auVar59 = vpmaxud_avx2(auVar59,auVar69);
      auVar67 = vpminud_avx2(auVar67,auVar69);
      auVar69 = vpmovzxwd_avx2(auVar38);
      auVar60 = vpmaxud_avx2(auVar60,auVar69);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar85 | uVar108) * 0x18),5);
      auVar68 = vpminud_avx2(auVar68,auVar69);
      auVar13 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar108) * 0x18)
                            ,5);
      local_1f8 = auVar37._0_8_;
      auVar31._8_8_ = 0;
      auVar31._0_8_ = local_1f8;
      auVar69 = vpmovzxbd_avx2(auVar31);
      auVar61 = vpaddd_avx2(auVar61,auVar69);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar85 | uVar94) * 0x18),6);
      auVar13 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar94) * 0x18),
                            6);
      auVar113 = vpaddd_avx2(auVar61,auVar113);
      auVar11 = vpinsrb_avx(auVar11,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar85 | uVar107) * 0x18),7);
      auVar23 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar107) * 0x18)
                            ,7);
      auVar13 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar86 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar86 | uVar98) * 0x18),1
                           );
      auVar15 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar98) * 0x18),1);
      local_1c8 = auVar39._0_8_;
      auVar33._8_8_ = 0;
      auVar33._0_8_ = local_1c8;
      auVar61 = vpmovzxbd_avx2(auVar33);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar97) * 0x18),2);
      auVar61 = vpaddd_avx2(auVar61,auVar62);
      auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar97) * 0x18),
                            2);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar103) * 0x18),3);
      auVar63 = vpaddd_avx2(auVar63,auVar61);
      auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar103) * 0x18)
                            ,3);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar111) * 0x18),4);
      auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar111) * 0x18)
                            ,4);
      auVar62 = vpmovzxwd_avx2(auVar40);
      auVar61 = vpmaxud_avx2(auVar59,auVar62);
      auVar58 = vpmaxud_avx2(auVar58,auVar61);
      auVar59 = vpmovzxwd_avx2(auVar42);
      auVar61 = vpmaxud_avx2(auVar60,auVar59);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar102) * 0x18),5);
      auVar64 = vpmaxud_avx2(auVar64,auVar61);
      auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar102) * 0x18)
                            ,5);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar93) * 0x18),6);
      auVar61 = vpminud_avx2(auVar67,auVar62);
      auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar93) * 0x18),
                            6);
      auVar13 = vpinsrb_avx(auVar13,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar105) * 0x18),7);
      auVar25 = vpinsrw_avx(auVar15,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar105) * 0x18)
                            ,7);
      auVar15 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar86 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar86 | uVar106) * 0x18),
                            1);
      auVar17 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar106) * 0x18),1);
      auVar65 = vpminud_avx2(auVar65,auVar61);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar109) * 0x18),2);
      auVar17 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar109) * 0x18)
                            ,2);
      auVar61 = vpminud_avx2(auVar68,auVar59);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar110) * 0x18),3);
      auVar17 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar110) * 0x18)
                            ,3);
      auVar66 = vpminud_avx2(auVar66,auVar61);
      local_1e8 = auVar41._0_8_;
      auVar35._8_8_ = 0;
      auVar35._0_8_ = local_1e8;
      auVar61 = vpmovzxbd_avx2(auVar35);
      local_238 = auVar45._0_8_;
      auVar37._8_8_ = 0;
      auVar37._0_8_ = local_238;
      auVar62 = vpmovzxbd_avx2(auVar37);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar91) * 0x18),4);
      auVar61 = vpaddd_avx2(auVar61,auVar62);
      auVar17 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar91) * 0x18),
                            4);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar108) * 0x18),5);
      auVar17 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar108) * 0x18)
                            ,5);
      local_218 = auVar43._0_8_;
      auVar39._8_8_ = 0;
      auVar39._0_8_ = local_218;
      auVar62 = vpmovzxbd_avx2(auVar39);
      local_268 = auVar47._0_8_;
      auVar41._8_8_ = 0;
      auVar41._0_8_ = local_268;
      auVar59 = vpmovzxbd_avx2(auVar41);
      auVar62 = vpaddd_avx2(auVar62,auVar59);
      auVar60 = vpmovzxwd_avx2(auVar44);
      auVar67 = vpmovzxwd_avx2(auVar48);
      auVar59 = vpmaxud_avx2(auVar60,auVar67);
      auVar67 = vpminud_avx2(auVar60,auVar67);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar94) * 0x18),6);
      auVar17 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar94) * 0x18),
                            6);
      auVar68 = vpmovzxwd_avx2(auVar46);
      auVar69 = vpmovzxwd_avx2(auVar50);
      auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar86 | uVar107) * 0x18),7);
      auVar60 = vpmaxud_avx2(auVar68,auVar69);
      auVar68 = vpminud_avx2(auVar68,auVar69);
      auVar27 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar107) * 0x18)
                            ,7);
      local_298 = auVar49._0_8_;
      auVar43._8_8_ = 0;
      auVar43._0_8_ = local_298;
      auVar69 = vpmovzxbd_avx2(auVar43);
      auVar61 = vpaddd_avx2(auVar61,auVar69);
      auVar17 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar87 | uVar96) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar87 | uVar98) * 0x18),1
                           );
      auVar19 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar98) * 0x18),1);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar87 | uVar97) * 0x18),2);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar97) * 0x18),
                            2);
      local_288 = auVar51._0_8_;
      auVar45._8_8_ = 0;
      auVar45._0_8_ = local_288;
      auVar69 = vpmovzxbd_avx2(auVar45);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar87 | uVar103) * 0x18),3);
      auVar62 = vpaddd_avx2(auVar62,auVar69);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar103) * 0x18)
                            ,3);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar87 | uVar111) * 0x18),4);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar111) * 0x18)
                            ,4);
      auVar69 = vpmovzxwd_avx2(auVar52);
      auVar59 = vpmaxud_avx2(auVar59,auVar69);
      auVar67 = vpminud_avx2(auVar67,auVar69);
      auVar69 = vpmovzxwd_avx2(auVar54);
      auVar60 = vpmaxud_avx2(auVar60,auVar69);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar87 | uVar102) * 0x18),5);
      auVar68 = vpminud_avx2(auVar68,auVar69);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar102) * 0x18)
                            ,5);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar87 | uVar93) * 0x18),6);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar93) * 0x18),
                            6);
      local_2b8 = auVar53._0_8_;
      auVar47._8_8_ = 0;
      auVar47._0_8_ = local_2b8;
      auVar69 = vpmovzxbd_avx2(auVar47);
      auVar17 = vpinsrb_avx(auVar17,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar87 | uVar105) * 0x18),7);
      auVar61 = vpaddd_avx2(auVar61,auVar69);
      auVar29 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar105) * 0x18)
                            ,7);
      local_2d8 = auVar55._0_8_;
      auVar49._8_8_ = 0;
      auVar49._0_8_ = local_2d8;
      auVar69 = vpmovzxbd_avx2(auVar49);
      auVar62 = vpaddd_avx2(auVar69,auVar62);
      auVar19 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar87 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar87 | uVar106) * 0x18),
                            1);
      auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar106) * 0x18),1);
      auVar19 = vpinsrb_avx(auVar19,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar87 | uVar109) * 0x18),2);
      auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar109) * 0x18)
                            ,2);
      auVar69 = vpmovzxwd_avx2(auVar56);
      auVar59 = vpmaxud_avx2(auVar59,auVar69);
      auVar67 = vpminud_avx2(auVar67,auVar69);
      auVar69 = vpmovzxwd_avx2(auVar57);
      auVar60 = vpmaxud_avx2(auVar60,auVar69);
      auVar19 = vpinsrb_avx(auVar19,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar87 | uVar110) * 0x18),3);
      auVar68 = vpminud_avx2(auVar68,auVar69);
      auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar110) * 0x18)
                            ,3);
      auVar19 = vpinsrb_avx(auVar19,(uint)*(byte *)(param_3 + 0x12 +
                                                   (ulonglong)(uVar87 | uVar91) * 0x18),4);
      auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar91) * 0x18),
                            4);
      local_358 = auVar2._0_8_;
      auVar51._8_8_ = 0;
      auVar51._0_8_ = local_358;
      auVar69 = vpmovzxbd_avx2(auVar51);
      auVar2 = vpinsrb_avx(auVar19,(uint)*(byte *)(param_3 + 0x12 +
                                                  (ulonglong)(uVar87 | uVar108) * 0x18),5);
      auVar61 = vpaddd_avx2(auVar69,auVar61);
      auVar19 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar108) * 0x18)
                            ,5);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar87 | uVar94) * 0x18),6);
      auVar113 = vpaddd_avx2(auVar113,auVar61);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar94) * 0x18),
                            6);
      local_338 = auVar3._0_8_;
      auVar53._8_8_ = 0;
      auVar53._0_8_ = local_338;
      auVar61 = vpmovzxbd_avx2(auVar53);
      auVar61 = vpaddd_avx2(auVar62,auVar61);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar87 | uVar107) * 0x18),7);
      auVar31 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar107) * 0x18)
                            ,7);
      auVar63 = vpaddd_avx2(auVar63,auVar61);
      auVar3 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar88 | uVar96) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar88 | uVar98) * 0x18),1);
      auVar19 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar98) * 0x18),1);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar88 | uVar97) * 0x18),2);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar97) * 0x18),
                            2);
      auVar62 = vpmovzxwd_avx2(auVar4);
      auVar61 = vpmaxud_avx2(auVar59,auVar62);
      auVar58 = vpmaxud_avx2(auVar61,auVar58);
      auVar59 = vpmovzxwd_avx2(auVar6);
      auVar61 = vpmaxud_avx2(auVar60,auVar59);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar88 | uVar103) * 0x18),3);
      auVar64 = vpmaxud_avx2(auVar64,auVar61);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar103) * 0x18)
                            ,3);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar88 | uVar111) * 0x18),4);
      auVar61 = vpminud_avx2(auVar67,auVar62);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar111) * 0x18)
                            ,4);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar88 | uVar102) * 0x18),5);
      auVar65 = vpminud_avx2(auVar65,auVar61);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar102) * 0x18)
                            ,5);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar88 | uVar93) * 0x18),6);
      auVar61 = vpminud_avx2(auVar68,auVar59);
      auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar93) * 0x18),
                            6);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar88 | uVar105) * 0x18),7);
      auVar33 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar105) * 0x18)
                            ,7);
      auVar19 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar88 | uVar95) * 0x18))
                            ,(uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar88 | uVar106) * 0x18),
                            1);
      auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar106) * 0x18),1);
      auVar66 = vpminud_avx2(auVar66,auVar61);
      local_3c8 = auVar5._0_8_;
      auVar55._8_8_ = 0;
      auVar55._0_8_ = local_3c8;
      auVar61 = vpmovzxbd_avx2(auVar55);
      local_3f8 = auVar9._0_8_;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = local_3f8;
      auVar62 = vpmovzxbd_avx2(auVar4);
      auVar5 = vpinsrb_avx(auVar19,(uint)*(byte *)(param_3 + 0x12 +
                                                  (ulonglong)(uVar88 | uVar109) * 0x18),2);
      auVar61 = vpaddd_avx2(auVar61,auVar62);
      auVar9 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar109) * 0x18),
                           2);
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar88 | uVar110) * 0x18),3);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar110) * 0x18),3
                          );
      local_3e8 = auVar7._0_8_;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = local_3e8;
      auVar62 = vpmovzxbd_avx2(auVar6);
      local_418 = auVar11._0_8_;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = local_418;
      auVar59 = vpmovzxbd_avx2(auVar8);
      auVar62 = vpaddd_avx2(auVar62,auVar59);
      auVar60 = vpmovzxwd_avx2(auVar10);
      auVar67 = vpmovzxwd_avx2(auVar21);
      auVar59 = vpmaxud_avx2(auVar60,auVar67);
      auVar67 = vpminud_avx2(auVar60,auVar67);
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar88 | uVar91) * 0x18),4);
      auVar7 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar91) * 0x18),4)
      ;
      auVar68 = vpmovzxwd_avx2(auVar12);
      auVar69 = vpmovzxwd_avx2(auVar23);
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar88 | uVar108) * 0x18),5);
      auVar60 = vpmaxud_avx2(auVar68,auVar69);
      auVar68 = vpminud_avx2(auVar68,auVar69);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar108) * 0x18),5
                          );
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar88 | uVar94) * 0x18),6);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar94) * 0x18),6)
      ;
      local_448 = auVar13._0_8_;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = local_448;
      auVar69 = vpmovzxbd_avx2(auVar10);
      auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar88 | uVar107) * 0x18),7);
      auVar61 = vpaddd_avx2(auVar69,auVar61);
      auVar9 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar107) * 0x18),7
                          );
      local_458 = auVar15._0_8_;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = local_458;
      auVar69 = vpmovzxbd_avx2(auVar12);
      auVar62 = vpaddd_avx2(auVar69,auVar62);
      auVar7 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar89 | uVar96) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar89 | uVar98) * 0x18),1);
      auVar11 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar96) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar98) * 0x18),1);
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar97) * 0x18),2);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar97) * 0x18),
                            2);
      auVar69 = vpmovzxwd_avx2(auVar25);
      auVar59 = vpmaxud_avx2(auVar59,auVar69);
      auVar67 = vpminud_avx2(auVar67,auVar69);
      auVar69 = vpmovzxwd_avx2(auVar27);
      auVar60 = vpmaxud_avx2(auVar60,auVar69);
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar103) * 0x18),3);
      auVar68 = vpminud_avx2(auVar68,auVar69);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar103) * 0x18)
                            ,3);
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar111) * 0x18),4);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar111) * 0x18)
                            ,4);
      local_468 = auVar17._0_8_;
      auVar14._8_8_ = 0;
      auVar14._0_8_ = local_468;
      auVar69 = vpmovzxbd_avx2(auVar14);
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar102) * 0x18),5);
      auVar61 = vpaddd_avx2(auVar61,auVar69);
      auVar11 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar102) * 0x18)
                            ,5);
      auVar69 = vpmovzxbd_avx2(auVar2);
      auVar62 = vpaddd_avx2(auVar62,auVar69);
      auVar69 = vpmovzxwd_avx2(auVar29);
      auVar59 = vpmaxud_avx2(auVar59,auVar69);
      auVar2 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar93) * 0x18),6);
      auVar67 = vpminud_avx2(auVar67,auVar69);
      auVar7 = vpinsrw_avx(auVar11,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar93) * 0x18),6
                          );
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar105) * 0x18),7);
      auVar11 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar105) * 0x18),
                            7);
      auVar69 = vpmovzxwd_avx2(auVar31);
      auVar60 = vpmaxud_avx2(auVar60,auVar69);
      auVar68 = vpminud_avx2(auVar68,auVar69);
      auVar7 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar89 | uVar95) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar89 | uVar106) * 0x18),1)
      ;
      auVar13 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar95) * 0x18)),
                            (uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar106) * 0x18),1);
      auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar109) * 0x18),2);
      auVar13 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar109) * 0x18)
                            ,2);
      auVar69 = vpmovzxbd_avx2(auVar3);
      auVar3 = vpinsrb_avx(auVar7,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar110) * 0x18),3);
      auVar61 = vpaddd_avx2(auVar69,auVar61);
      auVar7 = vpinsrw_avx(auVar13,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar110) * 0x18),
                           3);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar91) * 0x18),4);
      auVar7 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar91) * 0x18),4)
      ;
      auVar69 = vpmovzxbd_avx2(auVar5);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar108) * 0x18),5);
      auVar62 = vpaddd_avx2(auVar69,auVar62);
      auVar5 = vpinsrw_avx(auVar7,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar108) * 0x18),5
                          );
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar94) * 0x18),6);
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar94) * 0x18),6)
      ;
      auVar69 = vpmovzxwd_avx2(auVar33);
      auVar59 = vpmaxud_avx2(auVar59,auVar69);
      auVar67 = vpminud_avx2(auVar67,auVar69);
      auVar69 = vpmovzxwd_avx2(auVar9);
      auVar60 = vpmaxud_avx2(auVar60,auVar69);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar89 | uVar107) * 0x18),7);
      auVar68 = vpminud_avx2(auVar68,auVar69);
      auVar5 = vpinsrw_avx(auVar5,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar107) * 0x18),7
                          );
      auVar69 = vpmovzxbd_avx2(auVar2);
      auVar61 = vpaddd_avx2(auVar61,auVar69);
      auVar113 = vpaddd_avx2(auVar61,auVar113);
      auVar61 = vpmovzxbd_avx2(auVar3);
      auVar61 = vpaddd_avx2(auVar61,auVar62);
      auVar2 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar96 | uVar92) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar98 | uVar92) * 0x18),1);
      auVar3 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar96 | uVar92) * 0x18)),
                           (uint)*(ushort *)(lVar99 + (ulonglong)(uVar98 | uVar92) * 0x18),1);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar97 | uVar92) * 0x18),2);
      auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar97 | uVar92) * 0x18),2)
      ;
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar103 | uVar92) * 0x18),3);
      auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar103 | uVar92) * 0x18),3
                          );
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar111 | uVar92) * 0x18),4);
      auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar111 | uVar92) * 0x18),4
                          );
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar102 | uVar92) * 0x18),5);
      auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar102 | uVar92) * 0x18),5
                          );
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar93 | uVar92) * 0x18),6);
      auVar3 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar93 | uVar92) * 0x18),6)
      ;
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar105 | uVar92) * 0x18),7);
      auVar7 = vpinsrw_avx(auVar3,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar105 | uVar92) * 0x18),7
                          );
      auVar3 = vpinsrb_avx(ZEXT116(*(byte *)(param_3 + 0x12 + (ulonglong)(uVar95 | uVar92) * 0x18)),
                           (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar106 | uVar92) * 0x18),1)
      ;
      auVar9 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar99 + (ulonglong)(uVar95 | uVar92) * 0x18)),
                           (uint)*(ushort *)(lVar99 + (ulonglong)(uVar106 | uVar92) * 0x18),1);
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar109 | uVar92) * 0x18),2);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar109 | uVar92) * 0x18),2
                          );
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar110 | uVar92) * 0x18),3);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar110 | uVar92) * 0x18),3
                          );
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar91 | uVar92) * 0x18),4);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar91 | uVar92) * 0x18),4)
      ;
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar108 | uVar92) * 0x18),5);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar108 | uVar92) * 0x18),5
                          );
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar94 | uVar92) * 0x18),6);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar94 | uVar92) * 0x18),6)
      ;
      auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x12 +
                                                 (ulonglong)(uVar107 | uVar92) * 0x18),7);
      auVar9 = vpinsrw_avx(auVar9,(uint)*(ushort *)(lVar99 + (ulonglong)(uVar107 | uVar92) * 0x18),7
                          );
      auVar63 = vpaddd_avx2(auVar61,auVar63);
      auVar62 = vpmovzxwd_avx2(auVar11);
      auVar61 = vpmaxud_avx2(auVar59,auVar62);
      auVar58 = vpmaxud_avx2(auVar61,auVar58);
      auVar69 = vpmovzxwd_avx2(auVar5);
      auVar61 = vpmaxud_avx2(auVar60,auVar69);
      auVar64 = vpmaxud_avx2(auVar61,auVar64);
      auVar61 = vpminud_avx2(auVar67,auVar62);
      auVar59 = vpminud_avx2(auVar61,auVar65);
      auVar61 = vpminud_avx2(auVar68,auVar69);
      auVar60 = vpminud_avx2(auVar61,auVar66);
      auVar61 = vpmovzxbd_avx2(auVar2);
      auVar61 = vpaddd_avx2(auVar113,auVar61);
      auVar115 = ZEXT3264(auVar61);
      auVar113 = vpmovzxbd_avx2(auVar3);
      auVar62 = vpaddd_avx2(auVar63,auVar113);
      auVar116 = ZEXT3264(auVar62);
      auVar113 = vpmovzxwd_avx2(auVar7);
      auVar63 = vpmovzxwd_avx2(auVar9);
      auVar58 = vpmaxud_avx2(auVar58,auVar113);
      auVar114 = ZEXT3264(auVar58);
      auVar64 = vpmaxud_avx2(auVar64,auVar63);
      auVar117 = ZEXT3264(auVar64);
      auVar113 = vpminud_avx2(auVar59,auVar113);
      auVar63 = vpminud_avx2(auVar60,auVar63);
      bVar112 = iVar90 != 0;
      iVar90 = iVar90 + 0x10;
    } while (bVar112);
    auVar61 = vpaddd_avx2(auVar62,auVar61);
    auVar2 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
    auVar3 = vpshufd_avx(auVar2,0xee);
    auVar2 = vpaddd_avx(auVar2,auVar3);
    auVar3 = vpshufd_avx(auVar2,0x55);
    auVar2 = vpaddd_avx(auVar2,auVar3);
    uVar108 = auVar2._0_4_;
    auVar61 = vpmaxud_avx2(auVar58,auVar64);
    auVar2 = vpmaxud_avx(auVar61._0_16_,auVar61._16_16_);
    auVar3 = vpshufd_avx(auVar2,0xee);
    auVar2 = vpmaxud_avx(auVar2,auVar3);
    auVar3 = vpshufd_avx(auVar2,0x55);
    auVar2 = vpmaxud_avx(auVar2,auVar3);
    uVar91 = auVar2._0_4_;
    auVar113 = vpminud_avx2(auVar113,auVar63);
    auVar2 = vpminud_avx(auVar113._0_16_,auVar113._16_16_);
    auVar3 = vpshufd_avx(auVar2,0xee);
    auVar2 = vpminud_avx(auVar2,auVar3);
    auVar3 = vpshufd_avx(auVar2,0x55);
    auVar2 = vpminud_avx(auVar2,auVar3);
    uVar93 = auVar2._0_4_;
  }
  do {
    uVar100 = uVar101 & 0x3f;
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar104 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar70 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar71 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar72 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar73 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar74 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar75 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar76 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar77 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar78 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar79 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar80 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar81 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar82 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar83 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar84 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar85 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar86 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar87 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar88 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar89 | uVar100) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar1 = *(ushort *)(lVar99 + (ulonglong)(uVar100 | uVar92) * 0x18);
    uVar94 = (uint)uVar1;
    if (uVar91 <= uVar1) {
      uVar91 = uVar94;
    }
    if (uVar94 <= uVar93) {
      uVar93 = uVar94;
    }
    uVar108 = (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar84 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar85 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar86 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar87 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar88 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar89 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar79 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar80 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar81 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar82 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar83 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar75 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar76 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar77 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar78 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar72 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar73 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar74 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar70 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar71 | uVar100) * 0x18) +
              uVar108 + *(byte *)(param_3 + 0x12 + (ulonglong)(uVar104 | uVar100) * 0x18) +
              (uint)*(byte *)(param_3 + 0x12 + (ulonglong)(uVar100 | uVar92) * 0x18);
    uVar101 = uVar101 + 1;
  } while (param_1 + 0x15U != uVar101);
  return CONCAT31((int3)(uVar91 - uVar93 >> 8),uVar91 - uVar93 < 0x29 && uVar108 < 0x974);
}

