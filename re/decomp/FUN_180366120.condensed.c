=== FUN_180366120 @ 180366120  (size 6536) === (GhidraScript)  

undefined8 FUN_180366120(int param_1,int param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  char cVar18;
  uint uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  ulonglong uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  ulonglong uVar48;
  ulonglong uVar49;
  uint uVar50;
  uint uVar51;
  
  if ((*(byte *)(param_3 + 4) < 0x14) && ((0x84040U >> (*(byte *)(param_3 + 4) & 0x1f) & 1) != 0)) {
    lVar20 = param_3 + 6;
    uVar17 = param_4 * 0x165667b1;
    uVar19 = param_4 * 0x27d4eb2f + param_1 * 0x165667b1 + 0xf566e5cd;
    uVar15 = param_2 * 0x27d4eb2f + uVar17 + 0xd7e891d5;
    iVar16 = 0x80;
    do {
      uVar5 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
      uVar5 = uVar5 >> 0x10 ^ uVar5;
      uVar35 = uVar5 % 0x3a;
      uVar6 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
      uVar6 = uVar6 >> 0x10 ^ uVar6;
      uVar7 = uVar6 % 0x3a + 3;
      uVar8 = (uVar7 & 0x3f) * 0x40;
      uVar38 = (ulonglong)(uVar8 | uVar35);
      if (*(char *)(param_3 + 0x1b + uVar38 * 0x18) == '\0') {
        lVar1 = lVar20 + uVar38 * 0x18;
        if ((((9 < *(byte *)(lVar1 + 0xd)) || ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)
             ) && (*(char *)(lVar1 + 0xf) == '\0')) && (*(char *)(lVar1 + 0x12) == '\0')) {
          uVar6 = (uVar6 % 0x3a) * 0x40;
          uVar37 = uVar6 + 0x40 & 0xfc0;
          uVar42 = (ulonglong)(uVar37 + uVar35 + 1);
          if (*(char *)(param_3 + 0x1b + uVar42 * 0x18) == '\0') {
            lVar1 = lVar20 + uVar42 * 0x18;
            if (((9 < *(byte *)(lVar1 + 0xd)) ||
                ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
               ((*(char *)(lVar1 + 0xf) == '\0' && (*(char *)(lVar1 + 0x12) == '\0')))) {
              uVar50 = uVar35 + 1;
              uVar39 = uVar6 + 0x80 & 0xfc0;
              uVar42 = (ulonglong)(uVar39 | uVar50);
              if (*(char *)(param_3 + 0x1b + uVar42 * 0x18) == '\0') {
                lVar1 = lVar20 + uVar42 * 0x18;
                if (((9 < *(byte *)(lVar1 + 0xd)) ||
                    ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
                   ((*(char *)(lVar1 + 0xf) == '\0' &&
                    ((*(char *)(lVar1 + 0x12) == '\0' &&
                     (uVar43 = (ulonglong)(uVar8 | uVar50),
                     *(char *)(param_3 + 0x1b + uVar43 * 0x18) == '\0')))))) {
                  lVar1 = lVar20 + uVar43 * 0x18;
                  if (((9 < *(byte *)(lVar1 + 0xd)) ||
                      ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
                     ((*(char *)(lVar1 + 0xf) == '\0' && (*(char *)(lVar1 + 0x12) == '\0')))) {
                    uVar40 = uVar6 + 0x100 & 0xfc0;
                    uVar44 = (ulonglong)(uVar40 | uVar50);
                    if (*(char *)(param_3 + 0x1b + uVar44 * 0x18) == '\0') {
                      lVar1 = lVar20 + uVar44 * 0x18;
                      if ((((9 < *(byte *)(lVar1 + 0xd)) ||
                           ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
                          (*(char *)(lVar1 + 0xf) == '\0')) && (*(char *)(lVar1 + 0x12) == '\0')) {
                        uVar41 = uVar6 + 0x140 & 0xfc0;
                        uVar45 = (ulonglong)(uVar41 | uVar50);
                        if (*(char *)(param_3 + 0x1b + uVar45 * 0x18) == '\0') {
                          lVar1 = lVar20 + uVar45 * 0x18;
                          if (((9 < *(byte *)(lVar1 + 0xd)) ||
                              ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
                             ((*(char *)(lVar1 + 0xf) == '\0' &&
                              ((*(char *)(lVar1 + 0x12) == '\0' &&
                               (uVar46 = (ulonglong)(uVar37 + uVar35 + 2),
                               *(char *)(param_3 + 0x1b + uVar46 * 0x18) == '\0')))))) {
                            lVar1 = lVar20 + uVar46 * 0x18;
                            if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
                               ((*(char *)(lVar1 + 0xf) == '\0' && (*(char *)(lVar1 + 0x12) == '\0')
                                ))) {
                              uVar51 = uVar35 + 2;
                              uVar46 = (ulonglong)(uVar39 | uVar51);
                              if (*(char *)(param_3 + 0x1b + uVar46 * 0x18) == '\0') {
                                lVar1 = lVar20 + uVar46 * 0x18;
                                if ((((9 < *(byte *)(lVar1 + 0xd)) ||
                                     ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
                                    (*(char *)(lVar1 + 0xf) == '\0')) &&
                                   ((*(char *)(lVar1 + 0x12) == '\0' &&
                                    (uVar47 = (ulonglong)(uVar8 | uVar51),
                                    *(char *)(param_3 + 0x1b + uVar47 * 0x18) == '\0')))) {
                                  lVar1 = lVar20 + uVar47 * 0x18;
                                  if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                      ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
                                     (((*(char *)(lVar1 + 0xf) == '\0' &&
                                       (*(char *)(lVar1 + 0x12) == '\0')) &&
                                      (uVar48 = (ulonglong)(uVar40 | uVar51),
                                      *(char *)(param_3 + 0x1b + uVar48 * 0x18) == '\0')))) {
                                    lVar1 = lVar20 + uVar48 * 0x18;
                                    if ((((9 < *(byte *)(lVar1 + 0xd)) ||
                                         ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
                                        (*(char *)(lVar1 + 0xf) == '\0')) &&
                                       ((*(char *)(lVar1 + 0x12) == '\0' &&
                                        (uVar49 = (ulonglong)(uVar41 | uVar51),
                                        *(char *)(param_3 + 0x1b + uVar49 * 0x18) == '\0')))) {
                                      lVar1 = lVar20 + uVar49 * 0x18;
                                      if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                          ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
                                         ((*(char *)(lVar1 + 0xf) == '\0' &&
                                          (*(char *)(lVar1 + 0x12) == '\0')))) {
                                        uVar5 = uVar5 % 0x3a + 3;
                                        uVar21 = (ulonglong)(uVar6 | uVar5);
                                        if (*(char *)(param_3 + 0x1b + uVar21 * 0x18) == '\0') {
                                          lVar1 = lVar20 + uVar21 * 0x18;
                                          if ((((9 < *(byte *)(lVar1 + 0xd)) ||
                                               ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0
                                               )) && (*(char *)(lVar1 + 0xf) == '\0')) &&
                                             ((*(char *)(lVar1 + 0x12) == '\0' &&
                                              (uVar22 = (ulonglong)(uVar37 | uVar5),
                                              *(char *)(param_3 + 0x1b + uVar22 * 0x18) == '\0'))))
                                          {
                                            lVar1 = lVar20 + uVar22 * 0x18;
                                            if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                                ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) ==
                                                 0)) && (((*(char *)(lVar1 + 0xf) == '\0' &&
                                                          (*(char *)(lVar1 + 0x12) == '\0')) &&
                                                         (uVar23 = (ulonglong)(uVar39 | uVar5),
                                                         *(char *)(param_3 + 0x1b + uVar23 * 0x18)
                                                         == '\0')))) {
                                              lVar1 = lVar20 + uVar23 * 0x18;
                                              if ((((9 < *(byte *)(lVar1 + 0xd)) ||
                                                   ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1)
                                                    == 0)) && (*(char *)(lVar1 + 0xf) == '\0')) &&
                                                 ((*(char *)(lVar1 + 0x12) == '\0' &&
                                                  (uVar24 = (ulonglong)(uVar8 | uVar5),
                                                  *(char *)(param_3 + 0x1b + uVar24 * 0x18) == '\0')
                                                  ))) {
                                                lVar1 = lVar20 + uVar24 * 0x18;
                                                if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                                    ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1)
                                                     == 0)) &&
                                                   (((*(char *)(lVar1 + 0xf) == '\0' &&
                                                     (*(char *)(lVar1 + 0x12) == '\0')) &&
                                                    (uVar25 = (ulonglong)(uVar40 | uVar5),
                                                    *(char *)(param_3 + 0x1b + uVar25 * 0x18) ==
                                                    '\0')))) {
                                                  lVar1 = lVar20 + uVar25 * 0x18;
                                                  if ((((9 < *(byte *)(lVar1 + 0xd)) ||
                                                       ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) &
                                                        1) == 0)) &&
                                                      (*(char *)(lVar1 + 0xf) == '\0')) &&
                                                     ((*(char *)(lVar1 + 0x12) == '\0' &&
                                                      (uVar26 = (ulonglong)(uVar41 | uVar5),
                                                      *(char *)(param_3 + 0x1b + uVar26 * 0x18) ==
                                                      '\0')))) {
                                                    lVar1 = lVar20 + uVar26 * 0x18;
                                                    if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                                        ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f)
                                                         & 1) == 0)) &&
                                                       (((*(char *)(lVar1 + 0xf) == '\0' &&
                                                         (*(char *)(lVar1 + 0x12) == '\0')) &&
                                                        (uVar14 = (ulonglong)
                                                                  (uVar6 + 0x180 & 0xfc0 | uVar5),
                                                        *(char *)(param_3 + 0x1b + uVar14 * 0x18) ==
                                                        '\0')))) {
                                                      lVar1 = lVar20 + uVar14 * 0x18;
                                                      if ((((9 < *(byte *)(lVar1 + 0xd)) ||
                                                           ((0x3ecU >> (*(byte *)(lVar1 + 0xd) &
                                                                       0x1f) & 1) == 0)) &&
                                                          (*(char *)(lVar1 + 0xf) == '\0')) &&
                                                         ((*(char *)(lVar1 + 0x12) == '\0' &&
                                                          (uVar27 = (ulonglong)(uVar37 + uVar35 + 4)
                                                          , *(char *)(param_3 + 0x1b + uVar27 * 0x18
                                                                     ) == '\0')))) {
                                                        lVar1 = lVar20 + uVar27 * 0x18;
                                                        if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                                            ((0x3ecU >> (*(byte *)(lVar1 + 0xd) &
                                                                        0x1f) & 1) == 0)) &&
                                                           ((*(char *)(lVar1 + 0xf) == '\0' &&
                                                            (*(char *)(lVar1 + 0x12) == '\0')))) {
                                                          uVar6 = uVar35 + 4;
                                                          uVar27 = (ulonglong)(uVar39 | uVar6);
                                                          if (*(char *)(param_3 + 0x1b +
                                                                       uVar27 * 0x18) == '\0') {
                                                            lVar1 = lVar20 + uVar27 * 0x18;
                                                            if ((((9 < *(byte *)(lVar1 + 0xd)) ||
                                                                 ((0x3ecU >> (*(byte *)(lVar1 + 0xd)
                                                                             & 0x1f) & 1) == 0)) &&
                                                                (*(char *)(lVar1 + 0xf) == '\0')) &&
                                                               ((*(char *)(lVar1 + 0x12) == '\0' &&
                                                                (uVar28 = (ulonglong)(uVar8 | uVar6)
                                                                , *(char *)(param_3 + 0x1b +
                                                                           uVar28 * 0x18) == '\0')))
                                                               ) {
                                                              lVar1 = lVar20 + uVar28 * 0x18;
                                                              if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                                                  ((0x3ecU >> (*(byte *)(lVar1 + 0xd
                                                                                        ) & 0x1f) &
                                                                   1) == 0)) &&
                                                                 (((*(char *)(lVar1 + 0xf) == '\0'
                                                                   && (*(char *)(lVar1 + 0x12) ==
                                                                       '\0')) &&
                                                                  (uVar29 = (ulonglong)
                                                                            (uVar40 | uVar6),
                                                                  *(char *)(param_3 + 0x1b +
                                                                           uVar29 * 0x18) == '\0')))
                                                                 ) {
                                                                lVar1 = lVar20 + uVar29 * 0x18;
                                                                if ((((9 < *(byte *)(lVar1 + 0xd))
                                                                     || ((0x3ecU >> (*(byte *)(lVar1
                                                                                              + 0xd)
                                                                                    & 0x1f) & 1) ==
                                                                         0)) &&
                                                                    (*(char *)(lVar1 + 0xf) == '\0')
                                                                    ) && ((*(char *)(lVar1 + 0x12)
                                                                           == '\0' &&
                                                                          (uVar30 = (ulonglong)
                                                                                    (uVar41 | uVar6)
                                                                          , *(char *)(param_3 + 0x1b
                                                                                     + uVar30 * 0x18
                                                                                     ) == '\0')))) {
                                                                  lVar1 = lVar20 + uVar30 * 0x18;
                                                                  if (((9 < *(byte *)(lVar1 + 0xd))
                                                                      || ((0x3ecU >> (*(byte *)(
                                                  lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
                                                  (((*(char *)(lVar1 + 0xf) == '\0' &&
                                                    (*(char *)(lVar1 + 0x12) == '\0')) &&
                                                   (uVar31 = (ulonglong)(uVar37 + uVar35 + 5),
                                                   *(char *)(param_3 + 0x1b + uVar31 * 0x18) == '\0'
                                                   )))) {
                                                    lVar1 = lVar20 + uVar31 * 0x18;
                                                    if ((((9 < *(byte *)(lVar1 + 0xd)) ||
                                                         ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f)
                                                          & 1) == 0)) &&
                                                        (*(char *)(lVar1 + 0xf) == '\0')) &&
                                                       (*(char *)(lVar1 + 0x12) == '\0')) {
                                                      uVar36 = uVar35 + 5;
                                                      uVar31 = (ulonglong)(uVar39 | uVar36);
                                                      if (*(char *)(param_3 + 0x1b + uVar31 * 0x18)
                                                          == '\0') {
                                                        lVar1 = lVar20 + uVar31 * 0x18;
                                                        if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                                            ((0x3ecU >> (*(byte *)(lVar1 + 0xd) &
                                                                        0x1f) & 1) == 0)) &&
                                                           ((*(char *)(lVar1 + 0xf) == '\0' &&
                                                            ((*(char *)(lVar1 + 0x12) == '\0' &&
                                                             (uVar32 = (ulonglong)(uVar8 | uVar36),
                                                             *(char *)(param_3 + 0x1b +
                                                                      uVar32 * 0x18) == '\0')))))) {
                                                          lVar1 = lVar20 + uVar32 * 0x18;
                                                          if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                                              ((0x3ecU >> (*(byte *)(lVar1 + 0xd) &
                                                                          0x1f) & 1) == 0)) &&
                                                             (((*(char *)(lVar1 + 0xf) == '\0' &&
                                                               (*(char *)(lVar1 + 0x12) == '\0')) &&
                                                              (uVar33 = (ulonglong)(uVar40 | uVar36)
                                                              , *(char *)(param_3 + 0x1b +
                                                                         uVar33 * 0x18) == '\0'))))
                                                          {
                                                            lVar1 = lVar20 + uVar33 * 0x18;
                                                            if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                                                ((0x3ecU >> (*(byte *)(lVar1 + 0xd)
                                                                            & 0x1f) & 1) == 0)) &&
                                                               ((*(char *)(lVar1 + 0xf) == '\0' &&
                                                                ((*(char *)(lVar1 + 0x12) == '\0' &&
                                                                 (uVar34 = (ulonglong)
                                                                           (uVar41 | uVar36),
                                                                 *(char *)(param_3 + 0x1b +
                                                                          uVar34 * 0x18) == '\0'))))
                                                               )) {
                                                              lVar1 = lVar20 + uVar34 * 0x18;
                                                              if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                                                  ((0x3ecU >> (*(byte *)(lVar1 + 0xd
                                                                                        ) & 0x1f) &
                                                                   1) == 0)) &&
                                                                 (((*(char *)(lVar1 + 0xf) == '\0'
                                                                   && (*(char *)(lVar1 + 0x12) ==
                                                                       '\0')) &&
                                                                  (uVar10 = (ulonglong)
                                                                            (uVar8 + uVar35 + 6),
                                                                  *(char *)(param_3 + 0x1b +
                                                                           uVar10 * 0x18) == '\0')))
                                                                 ) {
                                                                lVar1 = lVar20 + uVar10 * 0x18;
                                                                if (((9 < *(byte *)(lVar1 + 0xd)) ||
                                                                    ((0x3ecU >> (*(byte *)(lVar1 + 
                                                  0xd) & 0x1f) & 1) == 0)) &&
                                                  ((*(char *)(lVar1 + 0xf) == '\0' &&
                                                   (*(char *)(lVar1 + 0x12) == '\0')))) {
                                                    uVar40 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar38 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar38 * 0x18);
                                                    uVar10 = (ulonglong)(uVar50 | uVar37);
                                                    uVar50 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar10 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar10 * 0x18);
                                                    uVar39 = uVar50;
                                                    if (uVar50 < uVar40) {
                                                      uVar39 = uVar40;
                                                      uVar40 = uVar50;
                                                    }
                                                    uVar50 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar42 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar42 * 0x18);
                                                    if (uVar50 < uVar40) {
                                                      uVar40 = uVar50;
                                                    }
                                                    if (uVar50 < uVar39) {
                                                      uVar50 = uVar39;
                                                    }
                                                    uVar39 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar43 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar43 * 0x18);
                                                    if (uVar39 < uVar40) {
                                                      uVar40 = uVar39;
                                                    }
                                                    if (uVar39 < uVar50) {
                                                      uVar39 = uVar50;
                                                    }
                                                    uVar50 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar44 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar44 * 0x18);
                                                    if (uVar50 < uVar40) {
                                                      uVar40 = uVar50;
                                                    }
                                                    if (uVar39 <= uVar50) {
                                                      uVar39 = uVar50;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar45 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar45 * 0x18);
                                                    uVar50 = uVar41;
                                                    if (uVar40 <= uVar41) {
                                                      uVar50 = uVar40;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar11 = (ulonglong)(uVar51 | uVar37);
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar11 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar11 * 0x18);
                                                    uVar40 = uVar41;
                                                    if (uVar50 <= uVar41) {
                                                      uVar40 = uVar50;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar46 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar46 * 0x18);
                                                    uVar50 = uVar41;
                                                    if (uVar40 <= uVar41) {
                                                      uVar50 = uVar40;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar47 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar47 * 0x18);
                                                    uVar40 = uVar41;
                                                    if (uVar50 <= uVar41) {
                                                      uVar40 = uVar50;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar48 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar48 * 0x18);
                                                    uVar50 = uVar41;
                                                    if (uVar40 <= uVar41) {
                                                      uVar50 = uVar40;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar49 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar49 * 0x18);
                                                    uVar40 = uVar41;
                                                    if (uVar50 <= uVar41) {
                                                      uVar40 = uVar50;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar21 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar21 * 0x18);
                                                    uVar50 = uVar41;
                                                    if (uVar40 <= uVar41) {
                                                      uVar50 = uVar40;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar22 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar22 * 0x18);
                                                    uVar40 = uVar41;
                                                    if (uVar50 <= uVar41) {
                                                      uVar40 = uVar50;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar23 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar23 * 0x18);
                                                    uVar50 = uVar41;
                                                    if (uVar40 <= uVar41) {
                                                      uVar50 = uVar40;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar24 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar24 * 0x18);
                                                    uVar40 = uVar41;
                                                    if (uVar50 <= uVar41) {
                                                      uVar40 = uVar50;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar25 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar25 * 0x18);
                                                    uVar50 = uVar41;
                                                    if (uVar40 <= uVar41) {
                                                      uVar50 = uVar40;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar26 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar26 * 0x18);
                                                    uVar40 = uVar41;
                                                    if (uVar50 <= uVar41) {
                                                      uVar40 = uVar50;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar41 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar14 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar14 * 0x18);
                                                    uVar50 = uVar41;
                                                    if (uVar40 <= uVar41) {
                                                      uVar50 = uVar40;
                                                    }
                                                    if (uVar39 <= uVar41) {
                                                      uVar39 = uVar41;
                                                    }
                                                    uVar12 = (ulonglong)(uVar6 | uVar37);
                                                    uVar40 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar12 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar12 * 0x18);
                                                    uVar6 = uVar40;
                                                    if (uVar50 <= uVar40) {
                                                      uVar6 = uVar50;
                                                    }
                                                    if (uVar39 <= uVar40) {
                                                      uVar39 = uVar40;
                                                    }
                                                    uVar40 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar27 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar27 * 0x18);
                                                    uVar50 = uVar40;
                                                    if (uVar6 <= uVar40) {
                                                      uVar50 = uVar6;
                                                    }
                                                    if (uVar39 <= uVar40) {
                                                      uVar39 = uVar40;
                                                    }
                                                    uVar40 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar28 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar28 * 0x18);
                                                    uVar6 = uVar40;
                                                    if (uVar50 <= uVar40) {
                                                      uVar6 = uVar50;
                                                    }
                                                    if (uVar39 <= uVar40) {
                                                      uVar39 = uVar40;
                                                    }
                                                    uVar40 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar29 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar29 * 0x18);
                                                    uVar50 = uVar40;
                                                    if (uVar6 <= uVar40) {
                                                      uVar50 = uVar6;
                                                    }
                                                    if (uVar39 <= uVar40) {
                                                      uVar39 = uVar40;
                                                    }
                                                    uVar40 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar30 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar30 * 0x18);
                                                    uVar6 = uVar40;
                                                    if (uVar50 <= uVar40) {
                                                      uVar6 = uVar50;
                                                    }
                                                    if (uVar39 <= uVar40) {
                                                      uVar39 = uVar40;
                                                    }
                                                    uVar13 = (ulonglong)(uVar37 | uVar36);
                                                    uVar50 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar13 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar13 * 0x18);
                                                    uVar37 = uVar50;
                                                    if (uVar6 <= uVar50) {
                                                      uVar37 = uVar6;
                                                    }
                                                    if (uVar39 <= uVar50) {
                                                      uVar39 = uVar50;
                                                    }
                                                    uVar50 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar31 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar31 * 0x18);
                                                    uVar6 = uVar50;
                                                    if (uVar37 <= uVar50) {
                                                      uVar6 = uVar37;
                                                    }
                                                    if (uVar39 <= uVar50) {
                                                      uVar39 = uVar50;
                                                    }
                                                    uVar50 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar32 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar32 * 0x18);
                                                    uVar37 = uVar50;
                                                    if (uVar6 <= uVar50) {
                                                      uVar37 = uVar6;
                                                    }
                                                    if (uVar39 <= uVar50) {
                                                      uVar39 = uVar50;
                                                    }
                                                    uVar50 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar33 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar33 * 0x18);
                                                    uVar6 = uVar50;
                                                    if (uVar37 <= uVar50) {
                                                      uVar6 = uVar37;
                                                    }
                                                    if (uVar39 <= uVar50) {
                                                      uVar39 = uVar50;
                                                    }
                                                    uVar50 = (uint)*(byte *)(param_3 + 0x12 +
                                                                            uVar34 * 0x18) +
                                                             (uint)*(ushort *)
                                                                    (lVar20 + uVar34 * 0x18);
                                                    uVar37 = uVar50;
                                                    if (uVar6 <= uVar50) {
                                                      uVar37 = uVar6;
                                                    }
                                                    if (uVar39 <= uVar50) {
                                                      uVar39 = uVar50;
                                                    }
                                                    uVar9 = (ulonglong)(uVar8 | uVar35 + 6);
                                                    uVar8 = (uint)*(byte *)(param_3 + 0x12 +
                                                                           uVar9 * 0x18) +
                                                            (uint)*(ushort *)(lVar20 + uVar9 * 0x18)
                                                    ;
                                                    uVar6 = uVar8;
                                                    if (uVar37 <= uVar8) {
                                                      uVar6 = uVar37;
                                                    }
                                                    if (uVar39 <= uVar8) {
                                                      uVar39 = uVar8;
                                                    }
                                                    if (7 < uVar39 - uVar6) {
                                                      iVar16 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61
                                                      ;
                                                      uVar3 = *(undefined1 *)
                                                               (param_3 + 0x12 + uVar24 * 0x18);
                                                      uVar4 = *(undefined2 *)
                                                               (lVar20 + uVar24 * 0x18);
                                                      *(undefined4 *)(param_3 + 8 + uVar38 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar38 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar38 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar38 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar38 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      cVar18 = ((byte)uVar5 & 7 |
                                                               ((byte)((uint)iVar16 >> 0x10) ^
                                                               (byte)iVar16) & 0xc0) +
                                                               ((byte)uVar7 & 7) * '\b';
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar38 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar38 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar10 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar10 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar10 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar10 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar10 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar10 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar10 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar42 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar42 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar42 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar42 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar42 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar42 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar42 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar43 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar43 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar43 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar43 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar43 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar43 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar43 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar44 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar44 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar44 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar44 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar44 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar44 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar44 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar45 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar45 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar45 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar45 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar45 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar45 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar45 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar11 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar11 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar11 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar11 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar11 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar46 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar46 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar46 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar46 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar46 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar46 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar46 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar47 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar47 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar47 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar47 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar47 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar47 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar47 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar48 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar48 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar48 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar48 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar48 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar48 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar48 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar49 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar49 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar49 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar49 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar49 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar49 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar49 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar21 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar21 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar21 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar21 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar21 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar21 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar21 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar22 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar22 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar22 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar22 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar22 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar22 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar22 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar23 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar23 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar23 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar23 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar23 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar23 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar23 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar24 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar24 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar24 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar24 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar24 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar24 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar24 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar25 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar25 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar25 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar25 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar25 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar25 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar25 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar26 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar26 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar26 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar26 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar26 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar26 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar26 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar14 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar14 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar14 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar14 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar14 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar14 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar14 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar12 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar12 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar12 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar12 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar12 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar12 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar12 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar27 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar27 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar27 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar27 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar27 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar27 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar27 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar28 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar28 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar28 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar28 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar28 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar28 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar28 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar29 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar29 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar29 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar29 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar29 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar29 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar29 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar30 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar30 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar30 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar30 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar30 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar30 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar30 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar13 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar13 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar13 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar13 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar13 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar31 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar31 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar31 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar31 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar31 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar32 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar32 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar32 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar32 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar32 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar32 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar32 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar33 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar33 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar33 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar33 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar33 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar33 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar33 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar34 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar34 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar34 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar34 * 0x18) = 8;
                                                      *(char *)(param_3 + 0x1c + uVar34 * 0x18) =
                                                           cVar18;
                                                      *(undefined4 *)(param_3 + 8 + uVar9 * 0x18) =
                                                           0;
                                                      *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18)
                                                           = 0;
                                                      *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18)
                                                           = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18)
                                                           = 0;
                                                      pbVar2 = (byte *)(param_3 + 0x1a +
                                                                       uVar9 * 0x18);
                                                      *pbVar2 = *pbVar2 & 0xc0;
                                                      *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18)
                                                           = 8;
                                                      *(char *)(param_3 + 0x1c + uVar9 * 0x18) =
                                                           cVar18;
                                                      *(undefined2 *)(lVar20 + uVar38 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar38 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar10 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar10 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar42 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar42 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar43 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar43 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar44 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar44 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar45 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar45 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar11 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar11 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar46 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar46 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar47 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar47 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar48 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar48 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar49 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar49 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar21 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar21 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar22 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar22 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar23 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar23 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar24 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar24 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar25 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar25 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar26 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar26 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar14 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar14 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar12 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar12 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar27 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar27 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar28 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar28 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar29 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar29 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar30 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar30 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar13 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar13 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar31 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar31 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar32 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar32 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar33 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar33 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar34 * 0x18) =
                                                           uVar4;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar34 * 0x18) = uVar3;
                                                      *(undefined2 *)(lVar20 + uVar9 * 0x18) = uVar4
                                                      ;
                                                      *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18)
                                                           = uVar3;
                                                      return CONCAT71((int7)(uVar9 * 3 >> 8),1);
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
      uVar17 = uVar17 + 0x27d4eb2f;
      uVar19 = uVar19 + 0xb0c380e5;
      uVar15 = uVar15 + 0xb4768e6f;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  return 0;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
