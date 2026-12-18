=== FUN_180364cd0 @ 180364cd0  (size 5186) === (GhidraScript)  

undefined8 FUN_180364cd0(int param_1,int param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte *pbVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  char cVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  uint uVar29;
  uint uVar30;
  ulonglong uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  undefined4 uVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  ulonglong uVar48;
  uint uVar49;
  ulonglong uVar50;
  uint uVar51;
  int iVar52;
  uint uVar53;
  uint uVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  
  if ((*(byte *)(param_3 + 4) < 0x13) && ((0x48224U >> (*(byte *)(param_3 + 4) & 0x1f) & 1) != 0)) {
    lVar1 = param_3 + 6;
    uVar32 = param_4 * 0x165667b1;
    uVar29 = param_4 * 0x27d4eb2f + param_1 * 0x165667b1 + 0x67be8001;
    uVar30 = param_2 * 0x27d4eb2f + -0x482487ef + uVar32;
    iVar52 = 0xa0;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = DAT_180510188;
    auVar8 = vpmovsxwd_avx(auVar4);
    auVar55._4_4_ = DAT_180510180;
    auVar55._0_4_ = DAT_180510180;
    auVar55._8_4_ = DAT_180510180;
    auVar55._12_4_ = DAT_180510180;
    auVar56._4_4_ = DAT_180510184;
    auVar56._0_4_ = DAT_180510184;
    auVar56._8_4_ = DAT_180510184;
    auVar56._12_4_ = DAT_180510184;
    auVar4 = vpcmpeqd_avx(in_ZMM3._0_16_,in_ZMM3._0_16_);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = DAT_180510190;
    auVar5 = vpmovsxwd_avx(auVar5);
    auVar57[1] = DAT_18050f110;
    auVar57[0] = DAT_18050f110;
    auVar57[2] = DAT_18050f110;
    auVar57[3] = DAT_18050f110;
    auVar57[4] = DAT_18050f110;
    auVar57[5] = DAT_18050f110;
    auVar57[6] = DAT_18050f110;
    auVar57[7] = DAT_18050f110;
    auVar57[8] = DAT_18050f110;
    auVar57[9] = DAT_18050f110;
    auVar57[10] = DAT_18050f110;
    auVar57[0xb] = DAT_18050f110;
    auVar57[0xc] = DAT_18050f110;
    auVar57[0xd] = DAT_18050f110;
    auVar57[0xe] = DAT_18050f110;
    auVar57[0xf] = DAT_18050f110;
    auVar58[1] = DAT_18050f111;
    auVar58[0] = DAT_18050f111;
    auVar58[2] = DAT_18050f111;
    auVar58[3] = DAT_18050f111;
    auVar58[4] = DAT_18050f111;
    auVar58[5] = DAT_18050f111;
    auVar58[6] = DAT_18050f111;
    auVar58[7] = DAT_18050f111;
    auVar58[8] = DAT_18050f111;
    auVar58[9] = DAT_18050f111;
    auVar58[10] = DAT_18050f111;
    auVar58[0xb] = DAT_18050f111;
    auVar58[0xc] = DAT_18050f111;
    auVar58[0xd] = DAT_18050f111;
    auVar58[0xe] = DAT_18050f111;
    auVar58[0xf] = DAT_18050f111;
    auVar59[1] = DAT_18050f111;
    auVar59[0] = DAT_18050f111;
    auVar59[2] = DAT_18050f111;
    auVar59[3] = DAT_18050f111;
    auVar59[4] = DAT_18050f111;
    auVar59[5] = DAT_18050f111;
    auVar59[6] = DAT_18050f111;
    auVar59[7] = DAT_18050f111;
    auVar59[8] = DAT_18050f111;
    auVar59[9] = DAT_18050f111;
    auVar59[10] = DAT_18050f111;
    auVar59[0xb] = DAT_18050f111;
    auVar59[0xc] = DAT_18050f111;
    auVar59[0xd] = DAT_18050f111;
    auVar59[0xe] = DAT_18050f111;
    auVar59[0xf] = DAT_18050f111;
    do {
      uVar9 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
      uVar9 = uVar9 >> 0x10 ^ uVar9;
      uVar49 = uVar9 % 0x3a;
      uVar10 = (uVar29 >> 0xd ^ uVar29) * 0x4bf19f61;
      uVar10 = uVar10 >> 0x10 ^ uVar10;
      uVar51 = uVar10 % 0x3a + 3;
      uVar11 = (uVar51 & 0x3f) * 0x40;
      uVar31 = (ulonglong)(uVar11 | uVar49);
      if (*(char *)(param_3 + 0x1b + uVar31 * 0x18) == '\0') {
        lVar2 = lVar1 + uVar31 * 0x18;
        uVar33 = (uint)*(byte *)(lVar2 + 0xd);
        if (((9 < uVar33) || ((0x3ecU >> (uVar33 & 0x1f) & 1) == 0)) &&
           (*(char *)(lVar2 + 0xf) == '\0')) {
          uVar10 = uVar10 % 0x3a;
          uVar33 = uVar10 * 0x40;
          uVar34 = uVar33 + 0x40 & 0xfc0;
          uVar40 = (ulonglong)(uVar34 + uVar49 + 1);
          if (*(char *)(param_3 + 0x1b + uVar40 * 0x18) == '\0') {
            lVar2 = lVar1 + uVar40 * 0x18;
            uVar53 = (uint)*(byte *)(lVar2 + 0xd);
            if (((9 < uVar53) || ((0x3ecU >> (uVar53 & 0x1f) & 1) == 0)) &&
               (*(char *)(lVar2 + 0xf) == '\0')) {
              uVar53 = uVar49 + 1;
              uVar35 = uVar33 + 0x80 & 0xfc0;
              uVar40 = (ulonglong)(uVar35 | uVar53);
              if (*(char *)(param_3 + 0x1b + uVar40 * 0x18) == '\0') {
                lVar2 = lVar1 + uVar40 * 0x18;
                uVar36 = (uint)*(byte *)(lVar2 + 0xd);
                if (((9 < uVar36) || ((0x3ecU >> (uVar36 & 0x1f) & 1) == 0)) &&
                   ((*(char *)(lVar2 + 0xf) == '\0' &&
                    (uVar41 = (ulonglong)(uVar11 | uVar53),
                    *(char *)(param_3 + 0x1b + uVar41 * 0x18) == '\0')))) {
                  lVar2 = lVar1 + uVar41 * 0x18;
                  uVar36 = (uint)*(byte *)(lVar2 + 0xd);
                  if (((9 < uVar36) || ((0x3ecU >> (uVar36 & 0x1f) & 1) == 0)) &&
                     (*(char *)(lVar2 + 0xf) == '\0')) {
                    uVar36 = uVar33 + 0x100 & 0xfc0;
                    uVar42 = (ulonglong)(uVar36 | uVar53);
                    if (*(char *)(param_3 + 0x1b + uVar42 * 0x18) == '\0') {
                      lVar2 = lVar1 + uVar42 * 0x18;
                      uVar37 = (uint)*(byte *)(lVar2 + 0xd);
                      if (((9 < uVar37) || ((0x3ecU >> (uVar37 & 0x1f) & 1) == 0)) &&
                         (*(char *)(lVar2 + 0xf) == '\0')) {
                        uVar37 = uVar33 + 0x140 & 0xfc0;
                        uVar43 = (ulonglong)(uVar37 | uVar53);
                        if (*(char *)(param_3 + 0x1b + uVar43 * 0x18) == '\0') {
                          lVar2 = lVar1 + uVar43 * 0x18;
                          uVar54 = (uint)*(byte *)(lVar2 + 0xd);
                          if (((9 < uVar54) || ((0x3ecU >> (uVar54 & 0x1f) & 1) == 0)) &&
                             ((*(char *)(lVar2 + 0xf) == '\0' &&
                              (uVar44 = (ulonglong)(uVar34 + uVar49 + 2),
                              *(char *)(param_3 + 0x1b + uVar44 * 0x18) == '\0')))) {
                            lVar2 = lVar1 + uVar44 * 0x18;
                            uVar54 = (uint)*(byte *)(lVar2 + 0xd);
                            if (((9 < uVar54) || ((0x3ecU >> (uVar54 & 0x1f) & 1) == 0)) &&
                               (*(char *)(lVar2 + 0xf) == '\0')) {
                              uVar54 = uVar49 + 2;
                              uVar44 = (ulonglong)(uVar35 | uVar54);
                              if (*(char *)(param_3 + 0x1b + uVar44 * 0x18) == '\0') {
                                lVar2 = lVar1 + uVar44 * 0x18;
                                uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                if (((9 < uVar38) || ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0)) &&
                                   ((*(char *)(lVar2 + 0xf) == '\0' &&
                                    (uVar45 = (ulonglong)(uVar11 | uVar54),
                                    *(char *)(param_3 + 0x1b + uVar45 * 0x18) == '\0')))) {
                                  lVar2 = lVar1 + uVar45 * 0x18;
                                  uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                  if ((((9 < uVar38) || ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0)) &&
                                      (*(char *)(lVar2 + 0xf) == '\0')) &&
                                     (uVar46 = (ulonglong)(uVar36 | uVar54),
                                     *(char *)(param_3 + 0x1b + uVar46 * 0x18) == '\0')) {
                                    lVar2 = lVar1 + uVar46 * 0x18;
                                    uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                    if ((((9 < uVar38) || ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0)) &&
                                        (*(char *)(lVar2 + 0xf) == '\0')) &&
                                       (uVar47 = (ulonglong)(uVar37 | uVar54),
                                       *(char *)(param_3 + 0x1b + uVar47 * 0x18) == '\0')) {
                                      lVar2 = lVar1 + uVar47 * 0x18;
                                      uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                      if (((9 < uVar38) || ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0))
                                         && (*(char *)(lVar2 + 0xf) == '\0')) {
                                        uVar9 = uVar9 % 0x3a + 3;
                                        uVar14 = (ulonglong)(uVar33 | uVar9);
                                        if (*(char *)(param_3 + 0x1b + uVar14 * 0x18) == '\0') {
                                          lVar2 = lVar1 + uVar14 * 0x18;
                                          uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                          if (((9 < uVar38) ||
                                              ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0)) &&
                                             ((*(char *)(lVar2 + 0xf) == '\0' &&
                                              (uVar15 = (ulonglong)(uVar34 | uVar9),
                                              *(char *)(param_3 + 0x1b + uVar15 * 0x18) == '\0'))))
                                          {
                                            lVar2 = lVar1 + uVar15 * 0x18;
                                            uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                            if ((((9 < uVar38) ||
                                                 ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0)) &&
                                                (*(char *)(lVar2 + 0xf) == '\0')) &&
                                               (uVar16 = (ulonglong)(uVar35 | uVar9),
                                               *(char *)(param_3 + 0x1b + uVar16 * 0x18) == '\0')) {
                                              lVar2 = lVar1 + uVar16 * 0x18;
                                              uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                              if (((9 < uVar38) ||
                                                  ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0)) &&
                                                 ((*(char *)(lVar2 + 0xf) == '\0' &&
                                                  (uVar17 = (ulonglong)(uVar11 | uVar9),
                                                  *(char *)(param_3 + 0x1b + uVar17 * 0x18) == '\0')
                                                  ))) {
                                                lVar2 = lVar1 + uVar17 * 0x18;
                                                uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                                if (((9 < uVar38) ||
                                                    ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0)) &&
                                                   ((*(char *)(lVar2 + 0xf) == '\0' &&
                                                    (uVar18 = (ulonglong)(uVar36 | uVar9),
                                                    *(char *)(param_3 + 0x1b + uVar18 * 0x18) ==
                                                    '\0')))) {
                                                  lVar2 = lVar1 + uVar18 * 0x18;
                                                  uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                                  if ((((9 < uVar38) ||
                                                       ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0)) &&
                                                      (*(char *)(lVar2 + 0xf) == '\0')) &&
                                                     (uVar19 = (ulonglong)(uVar37 | uVar9),
                                                     *(char *)(param_3 + 0x1b + uVar19 * 0x18) ==
                                                     '\0')) {
                                                    lVar2 = lVar1 + uVar19 * 0x18;
                                                    uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                                    if (((9 < uVar38) ||
                                                        ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0)) &&
                                                       ((*(char *)(lVar2 + 0xf) == '\0' &&
                                                        (uVar20 = (ulonglong)
                                                                  (uVar33 + 0x180 & 0xfc0 | uVar9),
                                                        *(char *)(param_3 + 0x1b + uVar20 * 0x18) ==
                                                        '\0')))) {
                                                      lVar2 = lVar1 + uVar20 * 0x18;
                                                      uVar33 = (uint)*(byte *)(lVar2 + 0xd);
                                                      if (((9 < uVar33) ||
                                                          ((0x3ecU >> (uVar33 & 0x1f) & 1) == 0)) &&
                                                         ((*(char *)(lVar2 + 0xf) == '\0' &&
                                                          (uVar21 = (ulonglong)(uVar34 + uVar49 + 4)
                                                          , *(char *)(param_3 + 0x1b + uVar21 * 0x18
                                                                     ) == '\0')))) {
                                                        lVar2 = lVar1 + uVar21 * 0x18;
                                                        uVar33 = (uint)*(byte *)(lVar2 + 0xd);
                                                        if (((9 < uVar33) ||
                                                            ((0x3ecU >> (uVar33 & 0x1f) & 1) == 0))
                                                           && (*(char *)(lVar2 + 0xf) == '\0')) {
                                                          uVar33 = uVar49 + 4;
                                                          uVar21 = (ulonglong)(uVar35 | uVar33);
                                                          if (*(char *)(param_3 + 0x1b +
                                                                       uVar21 * 0x18) == '\0') {
                                                            lVar2 = lVar1 + uVar21 * 0x18;
                                                            uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                                            if (((9 < uVar38) ||
                                                                ((0x3ecU >> (uVar38 & 0x1f) & 1) ==
                                                                 0)) && ((*(char *)(lVar2 + 0xf) ==
                                                                          '\0' && (uVar22 = (
                                                  ulonglong)(uVar11 | uVar33),
                                                  *(char *)(param_3 + 0x1b + uVar22 * 0x18) == '\0')
                                                  ))) {
                                                    lVar2 = lVar1 + uVar22 * 0x18;
                                                    uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                                    if (((9 < uVar38) ||
                                                        ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0)) &&
                                                       ((*(char *)(lVar2 + 0xf) == '\0' &&
                                                        (uVar23 = (ulonglong)(uVar36 | uVar33),
                                                        *(char *)(param_3 + 0x1b + uVar23 * 0x18) ==
                                                        '\0')))) {
                                                      lVar2 = lVar1 + uVar23 * 0x18;
                                                      uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                                      if ((((9 < uVar38) ||
                                                           ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0))
                                                          && (*(char *)(lVar2 + 0xf) == '\0')) &&
                                                         (uVar24 = (ulonglong)(uVar37 | uVar33),
                                                         *(char *)(param_3 + 0x1b + uVar24 * 0x18)
                                                         == '\0')) {
                                                        lVar2 = lVar1 + uVar24 * 0x18;
                                                        uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                                        if (((9 < uVar38) ||
                                                            ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0))
                                                           && ((*(char *)(lVar2 + 0xf) == '\0' &&
                                                               (uVar25 = (ulonglong)
                                                                         (uVar34 + uVar49 + 5),
                                                               *(char *)(param_3 + 0x1b +
                                                                        uVar25 * 0x18) == '\0')))) {
                                                          lVar2 = lVar1 + uVar25 * 0x18;
                                                          uVar38 = (uint)*(byte *)(lVar2 + 0xd);
                                                          if (((9 < uVar38) ||
                                                              ((0x3ecU >> (uVar38 & 0x1f) & 1) == 0)
                                                              ) && (*(char *)(lVar2 + 0xf) == '\0'))
                                                          {
                                                            uVar38 = uVar49 + 5;
                                                            uVar25 = (ulonglong)(uVar35 | uVar38);
                                                            if (*(char *)(param_3 + 0x1b +
                                                                         uVar25 * 0x18) == '\0') {
                                                              lVar2 = lVar1 + uVar25 * 0x18;
                                                              uVar35 = (uint)*(byte *)(lVar2 + 0xd);
                                                              if ((((9 < uVar35) ||
                                                                   ((0x3ecU >> (uVar35 & 0x1f) & 1)
                                                                    == 0)) &&
                                                                  (*(char *)(lVar2 + 0xf) == '\0'))
                                                                 && (uVar26 = (ulonglong)
                                                                              (uVar11 | uVar38),
                                                                    *(char *)(param_3 + 0x1b +
                                                                             uVar26 * 0x18) == '\0')
                                                                 ) {
                                                                lVar2 = lVar1 + uVar26 * 0x18;
                                                                uVar35 = (uint)*(byte *)(lVar2 + 0xd
                                                                                        );
                                                                if (((9 < uVar35) ||
                                                                    ((0x3ecU >> (uVar35 & 0x1f) & 1)
                                                                     == 0)) &&
                                                                   ((*(char *)(lVar2 + 0xf) == '\0'
                                                                    && (uVar27 = (ulonglong)
                                                                                 (uVar36 | uVar38),
                                                                       *(char *)(param_3 + 0x1b +
                                                                                uVar27 * 0x18) ==
                                                                       '\0')))) {
                                                                  lVar2 = lVar1 + uVar27 * 0x18;
                                                                  uVar35 = (uint)*(byte *)(lVar2 + 
                                                  0xd);
                                                  if (((9 < uVar35) ||
                                                      ((0x3ecU >> (uVar35 & 0x1f) & 1) == 0)) &&
                                                     ((*(char *)(lVar2 + 0xf) == '\0' &&
                                                      (uVar28 = (ulonglong)(uVar37 | uVar38),
                                                      *(char *)(param_3 + 0x1b + uVar28 * 0x18) ==
                                                      '\0')))) {
                                                    lVar2 = lVar1 + uVar28 * 0x18;
                                                    uVar35 = (uint)*(byte *)(lVar2 + 0xd);
                                                    if ((((9 < uVar35) ||
                                                         ((0x3ecU >> (uVar35 & 0x1f) & 1) == 0)) &&
                                                        (*(char *)(lVar2 + 0xf) == '\0')) &&
                                                       (uVar12 = (ulonglong)(uVar11 + uVar49 + 6),
                                                       *(char *)(param_3 + 0x1b + uVar12 * 0x18) ==
                                                       '\0')) {
                                                      lVar2 = lVar1 + uVar12 * 0x18;
                                                      uVar35 = (uint)*(byte *)(lVar2 + 0xd);
                                                      if (((9 < uVar35) ||
                                                          ((0x3ecU >> (uVar35 & 0x1f) & 1) == 0)) &&
                                                         (*(char *)(lVar2 + 0xf) == '\0')) {
                                                        uVar48 = (ulonglong)(uVar34 | uVar53);
                                                        auVar60 = vpinsrb_avx(ZEXT416(*(uint *)(
                                                  param_3 + 0x14 + uVar31 * 0x18)),
                                                  (uint)*(byte *)(param_3 + 0x14 + uVar48 * 0x18),1)
                                                  ;
                                                  auVar6 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar40 * 0x18),2);
                                                  auVar60._4_4_ = uVar10;
                                                  auVar60._0_4_ = uVar10;
                                                  auVar60._8_4_ = uVar10;
                                                  auVar60._12_4_ = uVar10;
                                                  auVar61 = vpslld_avx(auVar60,6);
                                                  auVar60 = vpaddd_avx(auVar61,auVar8);
                                                  auVar60 = vpand_avx(auVar60,auVar55);
                                                  auVar7 = vpinsrd_avx(ZEXT416(uVar53),uVar54,1);
                                                  auVar7 = vpshufd_avx(auVar7,0x50);
                                                  auVar7 = vpor_avx(auVar60,auVar7);
                                                  auVar60 = vpinsrb_avx(auVar6,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar41 * 0x18),3);
                                                  auVar6 = vpmulld_avx(auVar7,auVar56);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + (ulonglong)auVar6._0_4_),4);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + (ulonglong)auVar6._4_4_),5);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + (ulonglong)auVar6._8_4_),6);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + (ulonglong)auVar6._12_4_),7);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar45 * 0x18),8);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar46 * 0x18),9);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar47 * 0x18),10);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar14 * 0x18),0xb);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar15 * 0x18),0xc);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar16 * 0x18),0xd);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar17 * 0x18),0xe);
                                                  auVar6 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar18 * 0x18),0xf);
                                                  auVar60 = vpaddd_avx(auVar61,auVar5);
                                                  auVar60 = vpand_avx(auVar60,auVar55);
                                                  auVar7 = vpinsrd_avx(ZEXT416(uVar9),uVar33,1);
                                                  auVar7 = vpshufd_avx(auVar7,0x50);
                                                  auVar60 = vpor_avx(auVar60,auVar7);
                                                  auVar7 = vpmulld_avx(auVar60,auVar56);
                                                  auVar60 = vpinsrb_avx(ZEXT416(*(uint *)(param_3 + 
                                                  0x14 + (ulonglong)auVar7._0_4_)),
                                                  (uint)*(byte *)(param_3 + 0x14 +
                                                                 (ulonglong)auVar7._4_4_),1);
                                                  auVar60 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + (ulonglong)auVar7._8_4_),2);
                                                  auVar7 = vpinsrb_avx(auVar60,(uint)*(byte *)(
                                                  param_3 + 0x14 + (ulonglong)auVar7._12_4_),3);
                                                  auVar60 = vpaddb_avx(auVar6,auVar4);
                                                  auVar6 = vpinsrb_avx(auVar7,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar22 * 0x18),4);
                                                  auVar6 = vpinsrb_avx(auVar6,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar23 * 0x18),5);
                                                  uVar50 = (ulonglong)(uVar38 | uVar34);
                                                  auVar6 = vpinsrb_avx(auVar6,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar24 * 0x18),6);
                                                  auVar6 = vpinsrb_avx(auVar6,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar50 * 0x18),7);
                                                  auVar6 = vpaddb_avx(auVar6,auVar4);
                                                  auVar7 = vpinsrb_avx(ZEXT416(*(uint *)(param_3 + 
                                                  0x14 + uVar25 * 0x18)),
                                                  (uint)*(byte *)(param_3 + 0x14 + uVar26 * 0x18),1)
                                                  ;
                                                  auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar27 * 0x18),2);
                                                  auVar7 = vpinsrb_avx(auVar7,(uint)*(byte *)(
                                                  param_3 + 0x14 + uVar28 * 0x18),3);
                                                  auVar7 = vpaddb_avx(auVar7,auVar4);
                                                  uVar12 = (ulonglong)(uVar11 | uVar49 + 6);
                                                  auVar61 = vpminub_avx(auVar60,auVar57);
                                                  auVar60 = vpcmpeqb_avx(auVar60,auVar61);
                                                  auVar61 = vpmaxub_avx(auVar6,auVar58);
                                                  auVar6 = vpcmpeqb_avx(auVar6,auVar61);
                                                  auVar61 = vpmaxub_avx(auVar7,auVar59);
                                                  auVar7 = vpcmpeqb_avx(auVar7,auVar61);
                                                  auVar7 = vpmovsxbd_avx(auVar7 ^ auVar4);
                                                  uVar39 = vmovmskps_avx(auVar7);
                                                  if (0xd < POPCOUNT(uVar39) +
                                                            POPCOUNT((uint)(byte)~(SUB161(auVar6 >> 
                                                  7,0) & 1 | (SUB161(auVar6 >> 0xf,0) & 1) << 1 |
                                                  (SUB161(auVar6 >> 0x17,0) & 1) << 2 |
                                                  (SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
                                                  (SUB161(auVar6 >> 0x27,0) & 1) << 4 |
                                                  (SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
                                                  (SUB161(auVar6 >> 0x37,0) & 1) << 6 |
                                                  SUB161(auVar6 >> 0x3f,0) << 7)) +
                                                  POPCOUNT((uint)(ushort)((ushort)(SUB161(auVar60 >>
                                                                                          7,0) & 1)
                                                                          | (ushort)(SUB161(auVar60 
                                                  >> 0xf,0) & 1) << 1 |
                                                  (ushort)(SUB161(auVar60 >> 0x17,0) & 1) << 2 |
                                                  (ushort)(SUB161(auVar60 >> 0x1f,0) & 1) << 3 |
                                                  (ushort)(SUB161(auVar60 >> 0x27,0) & 1) << 4 |
                                                  (ushort)(SUB161(auVar60 >> 0x2f,0) & 1) << 5 |
                                                  (ushort)(SUB161(auVar60 >> 0x37,0) & 1) << 6 |
                                                  (ushort)(SUB161(auVar60 >> 0x3f,0) & 1) << 7 |
                                                  (ushort)(SUB161(auVar60 >> 0x47,0) & 1) << 8 |
                                                  (ushort)(SUB161(auVar60 >> 0x4f,0) & 1) << 9 |
                                                  (ushort)(SUB161(auVar60 >> 0x57,0) & 1) << 10 |
                                                  (ushort)(SUB161(auVar60 >> 0x5f,0) & 1) << 0xb |
                                                  (ushort)(SUB161(auVar60 >> 0x67,0) & 1) << 0xc |
                                                  (ushort)(SUB161(auVar60 >> 0x6f,0) & 1) << 0xd |
                                                  (ushort)(SUB161(auVar60 >> 0x77,0) & 1) << 0xe |
                                                  (ushort)(byte)(auVar60[0xf] >> 7) << 0xf)) +
                                                  (uint)((byte)(*(char *)(param_3 + 0x14 +
                                                                         uVar12 * 0x18) - 1U) < 6))
                                                  {
                                                    iVar52 = (uVar32 >> 0xd ^ uVar32) * 0x4bf19f61;
                                                    *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar31 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    cVar13 = ((byte)uVar9 & 7 |
                                                             ((byte)((uint)iVar52 >> 0x10) ^
                                                             (byte)iVar52) & 0xc0) +
                                                             ((byte)uVar51 & 7) * '\b';
                                                    *(undefined1 *)(param_3 + 0x1b + uVar31 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar31 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar48 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar48 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar48 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar48 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar48 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar48 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar48 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar40 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar40 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar40 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar40 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar40 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar40 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar40 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar41 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar41 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar41 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar41 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar41 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar41 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar41 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar42 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar42 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar42 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar42 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar42 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar42 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar42 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar43 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar43 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar43 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar43 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar43 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar43 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar43 * 0x18) =
                                                         cVar13;
                                                    uVar31 = (ulonglong)(uVar54 | uVar34);
                                                    *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar31 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar31 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar31 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar44 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar44 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar44 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar44 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar44 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar44 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar44 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar45 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar45 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar45 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar45 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar45 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar45 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar45 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar46 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar46 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar46 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar46 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar46 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar46 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar46 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar47 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar47 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar47 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar47 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar47 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar47 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar47 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar14 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar14 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar14 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar14 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar14 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar14 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar14 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar15 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar15 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar15 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar15 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar15 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar15 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar15 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar16 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar16 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar16 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar16 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar16 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar16 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar16 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar17 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar17 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar17 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar17 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar17 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar17 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar17 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar18 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar18 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar18 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar18 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar18 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar18 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar18 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar19 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar19 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar19 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar19 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar19 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar19 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar19 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar20 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar20 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar20 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar20 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar20 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar20 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar20 * 0x18) =
                                                         cVar13;
                                                    uVar31 = (ulonglong)(uVar33 | uVar34);
                                                    *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar31 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar31 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar31 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar21 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar21 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar21 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar21 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar21 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar21 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar21 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar22 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar22 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar22 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar22 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar22 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar22 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar22 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar23 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar23 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar23 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar23 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar23 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar23 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar23 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar24 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar24 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar24 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar24 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar24 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar24 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar24 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar50 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar50 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar50 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar50 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar50 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar50 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar50 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar25 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar25 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar25 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar25 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar25 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar25 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar25 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar26 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar26 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar26 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar26 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar26 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar26 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar26 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar27 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar27 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar27 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar27 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar27 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar27 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar27 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar28 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar28 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar28 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar28 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar28 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar28 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar28 * 0x18) =
                                                         cVar13;
                                                    *(undefined4 *)(param_3 + 8 + uVar12 * 0x18) = 0
                                                    ;
                                                    *(undefined4 *)(param_3 + 0x14 + uVar12 * 0x18)
                                                         = 0;
                                                    *(undefined1 *)(param_3 + 0x18 + uVar12 * 0x18)
                                                         = 0;
                                                    *(undefined4 *)(param_3 + 0xe + uVar12 * 0x18) =
                                                         0;
                                                    pbVar3 = (byte *)(param_3 + 0x1a + uVar12 * 0x18
                                                                     );
                                                    *pbVar3 = *pbVar3 & 0xc0;
                                                    *(undefined1 *)(param_3 + 0x1b + uVar12 * 0x18)
                                                         = 7;
                                                    *(char *)(param_3 + 0x1c + uVar12 * 0x18) =
                                                         cVar13;
                                                    return CONCAT71((int7)((ulonglong)lVar1 >> 8),1)
                                                    ;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar32 = uVar32 + 0x27d4eb2f;
      uVar29 = uVar29 + 0x831ea453;
      uVar30 = uVar30 + 0xa869b223;
      iVar52 = iVar52 + -1;
    } while (iVar52 != 0);
  }
  return 0;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
