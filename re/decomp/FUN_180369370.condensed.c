=== FUN_180369370 @ 180369370  (size 5394) === (GhidraScript)  

undefined8 FUN_180369370(int param_1,int param_2,longlong param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  byte *pbVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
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
  uint uVar26;
  uint uVar27;
  uint uVar28;
  ulonglong uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined1 uVar33;
  ulonglong uVar34;
  longlong lVar35;
  ulonglong uVar36;
  uint uVar37;
  ulonglong uVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  ulonglong uVar48;
  ulonglong uVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  
  lVar35 = param_3 + 6;
  uVar8 = param_4 * 0x165667b1;
  uVar30 = param_4 * 0x27d4eb2f + param_1 * 0x165667b1 + 0xc1a2693d;
  uVar31 = param_2 * 0x27d4eb2f + uVar8 + 0x41b7e1df;
  iVar40 = 0x80;
  do {
    uVar26 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
    uVar26 = uVar26 >> 0x10 ^ uVar26;
    uVar32 = uVar26 % 0x3a;
    uVar27 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
    uVar27 = uVar27 >> 0x10 ^ uVar27;
    uVar39 = uVar27 % 0x3a + 3;
    uVar28 = (uVar39 & 0x3f) * 0x40;
    uVar34 = (ulonglong)(uVar28 | uVar32);
    if (*(char *)(param_3 + 0x1b + uVar34 * 0x18) == '\0') {
      lVar4 = lVar35 + uVar34 * 0x18;
      if ((((9 < *(byte *)(lVar4 + 0xd)) || ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0))
          && (*(char *)(lVar4 + 0xf) == '\0')) && (*(char *)(lVar4 + 0x12) == '\0')) {
        uVar37 = (uVar27 % 0x3a) * 0x40;
        uVar27 = uVar37 + 0x40 & 0xfc0;
        uVar44 = (ulonglong)(uVar27 + uVar32 + 1);
        if (*(char *)(param_3 + 0x1b + uVar44 * 0x18) == '\0') {
          lVar4 = lVar35 + uVar44 * 0x18;
          if (((9 < *(byte *)(lVar4 + 0xd)) ||
              ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0)) &&
             ((*(char *)(lVar4 + 0xf) == '\0' && (*(char *)(lVar4 + 0x12) == '\0')))) {
            uVar1 = uVar32 + 1;
            uVar41 = uVar37 + 0x80 & 0xfc0;
            uVar44 = (ulonglong)(uVar41 | uVar1);
            if (*(char *)(param_3 + 0x1b + uVar44 * 0x18) == '\0') {
              lVar4 = lVar35 + uVar44 * 0x18;
              if (((9 < *(byte *)(lVar4 + 0xd)) ||
                  ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0)) &&
                 ((*(char *)(lVar4 + 0xf) == '\0' &&
                  ((*(char *)(lVar4 + 0x12) == '\0' &&
                   (uVar45 = (ulonglong)(uVar28 | uVar1),
                   *(char *)(param_3 + 0x1b + uVar45 * 0x18) == '\0')))))) {
                lVar4 = lVar35 + uVar45 * 0x18;
                if (((9 < *(byte *)(lVar4 + 0xd)) ||
                    ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0)) &&
                   ((*(char *)(lVar4 + 0xf) == '\0' && (*(char *)(lVar4 + 0x12) == '\0')))) {
                  uVar42 = uVar37 + 0x100 & 0xfc0;
                  uVar46 = (ulonglong)(uVar42 | uVar1);
                  if (*(char *)(param_3 + 0x1b + uVar46 * 0x18) == '\0') {
                    lVar4 = lVar35 + uVar46 * 0x18;
                    if ((((9 < *(byte *)(lVar4 + 0xd)) ||
                         ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0)) &&
                        (*(char *)(lVar4 + 0xf) == '\0')) && (*(char *)(lVar4 + 0x12) == '\0')) {
                      uVar43 = uVar37 + 0x140 & 0xfc0;
                      uVar47 = (ulonglong)(uVar43 | uVar1);
                      if (*(char *)(param_3 + 0x1b + uVar47 * 0x18) == '\0') {
                        lVar4 = lVar35 + uVar47 * 0x18;
                        if (((9 < *(byte *)(lVar4 + 0xd)) ||
                            ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0)) &&
                           ((*(char *)(lVar4 + 0xf) == '\0' &&
                            ((*(char *)(lVar4 + 0x12) == '\0' &&
                             (uVar48 = (ulonglong)(uVar27 + uVar32 + 2),
                             *(char *)(param_3 + 0x1b + uVar48 * 0x18) == '\0')))))) {
                          lVar4 = lVar35 + uVar48 * 0x18;
                          if (((9 < *(byte *)(lVar4 + 0xd)) ||
                              ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0)) &&
                             ((*(char *)(lVar4 + 0xf) == '\0' && (*(char *)(lVar4 + 0x12) == '\0')))
                             ) {
                            uVar2 = uVar32 + 2;
                            uVar48 = (ulonglong)(uVar41 | uVar2);
                            if (*(char *)(param_3 + 0x1b + uVar48 * 0x18) == '\0') {
                              lVar4 = lVar35 + uVar48 * 0x18;
                              if ((((9 < *(byte *)(lVar4 + 0xd)) ||
                                   ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0)) &&
                                  (*(char *)(lVar4 + 0xf) == '\0')) &&
                                 ((*(char *)(lVar4 + 0x12) == '\0' &&
                                  (uVar49 = (ulonglong)(uVar28 | uVar2),
                                  *(char *)(param_3 + 0x1b + uVar49 * 0x18) == '\0')))) {
                                lVar4 = lVar35 + uVar49 * 0x18;
                                if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                    ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0)) &&
                                   (((*(char *)(lVar4 + 0xf) == '\0' &&
                                     (*(char *)(lVar4 + 0x12) == '\0')) &&
                                    (uVar50 = (ulonglong)(uVar42 | uVar2),
                                    *(char *)(param_3 + 0x1b + uVar50 * 0x18) == '\0')))) {
                                  lVar4 = lVar35 + uVar50 * 0x18;
                                  if ((((9 < *(byte *)(lVar4 + 0xd)) ||
                                       ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0)) &&
                                      (*(char *)(lVar4 + 0xf) == '\0')) &&
                                     ((*(char *)(lVar4 + 0x12) == '\0' &&
                                      (uVar51 = (ulonglong)(uVar43 | uVar2),
                                      *(char *)(param_3 + 0x1b + uVar51 * 0x18) == '\0')))) {
                                    lVar4 = lVar35 + uVar51 * 0x18;
                                    if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                        ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0)) &&
                                       ((*(char *)(lVar4 + 0xf) == '\0' &&
                                        (*(char *)(lVar4 + 0x12) == '\0')))) {
                                      uVar26 = uVar26 % 0x3a + 3;
                                      uVar9 = (ulonglong)(uVar37 | uVar26);
                                      if (*(char *)(param_3 + 0x1b + uVar9 * 0x18) == '\0') {
                                        lVar4 = lVar35 + uVar9 * 0x18;
                                        if ((((9 < *(byte *)(lVar4 + 0xd)) ||
                                             ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0))
                                            && (*(char *)(lVar4 + 0xf) == '\0')) &&
                                           ((*(char *)(lVar4 + 0x12) == '\0' &&
                                            (uVar10 = (ulonglong)(uVar27 | uVar26),
                                            *(char *)(param_3 + 0x1b + uVar10 * 0x18) == '\0')))) {
                                          lVar4 = lVar35 + uVar10 * 0x18;
                                          if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                              ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) == 0)
                                              ) && (((*(char *)(lVar4 + 0xf) == '\0' &&
                                                     (*(char *)(lVar4 + 0x12) == '\0')) &&
                                                    (uVar11 = (ulonglong)(uVar41 | uVar26),
                                                    *(char *)(param_3 + 0x1b + uVar11 * 0x18) ==
                                                    '\0')))) {
                                            lVar4 = lVar35 + uVar11 * 0x18;
                                            if ((((9 < *(byte *)(lVar4 + 0xd)) ||
                                                 ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1) ==
                                                  0)) && (*(char *)(lVar4 + 0xf) == '\0')) &&
                                               ((*(char *)(lVar4 + 0x12) == '\0' &&
                                                (uVar12 = (ulonglong)(uVar28 | uVar26),
                                                *(char *)(param_3 + 0x1b + uVar12 * 0x18) == '\0')))
                                               ) {
                                              lVar4 = lVar35 + uVar12 * 0x18;
                                              if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                                  ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1)
                                                   == 0)) &&
                                                 (((*(char *)(lVar4 + 0xf) == '\0' &&
                                                   (*(char *)(lVar4 + 0x12) == '\0')) &&
                                                  (uVar13 = (ulonglong)(uVar42 | uVar26),
                                                  *(char *)(param_3 + 0x1b + uVar13 * 0x18) == '\0')
                                                  ))) {
                                                lVar4 = lVar35 + uVar13 * 0x18;
                                                if ((((9 < *(byte *)(lVar4 + 0xd)) ||
                                                     ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) & 1
                                                      ) == 0)) && (*(char *)(lVar4 + 0xf) == '\0'))
                                                   && ((*(char *)(lVar4 + 0x12) == '\0' &&
                                                       (uVar14 = (ulonglong)(uVar43 | uVar26),
                                                       *(char *)(param_3 + 0x1b + uVar14 * 0x18) ==
                                                       '\0')))) {
                                                  lVar4 = lVar35 + uVar14 * 0x18;
                                                  if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                                      ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f) &
                                                       1) == 0)) &&
                                                     (((*(char *)(lVar4 + 0xf) == '\0' &&
                                                       (*(char *)(lVar4 + 0x12) == '\0')) &&
                                                      (uVar38 = (ulonglong)
                                                                (uVar37 + 0x180 & 0xfc0 | uVar26),
                                                      *(char *)(param_3 + 0x1b + uVar38 * 0x18) ==
                                                      '\0')))) {
                                                    lVar4 = lVar35 + uVar38 * 0x18;
                                                    if ((((9 < *(byte *)(lVar4 + 0xd)) ||
                                                         ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f)
                                                          & 1) == 0)) &&
                                                        (*(char *)(lVar4 + 0xf) == '\0')) &&
                                                       ((*(char *)(lVar4 + 0x12) == '\0' &&
                                                        (uVar15 = (ulonglong)(uVar27 + uVar32 + 4),
                                                        *(char *)(param_3 + 0x1b + uVar15 * 0x18) ==
                                                        '\0')))) {
                                                      lVar4 = lVar35 + uVar15 * 0x18;
                                                      if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                                          ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f
                                                                      ) & 1) == 0)) &&
                                                         ((*(char *)(lVar4 + 0xf) == '\0' &&
                                                          (*(char *)(lVar4 + 0x12) == '\0')))) {
                                                        uVar37 = uVar32 + 4;
                                                        uVar15 = (ulonglong)(uVar41 | uVar37);
                                                        if (*(char *)(param_3 + 0x1b + uVar15 * 0x18
                                                                     ) == '\0') {
                                                          lVar4 = lVar35 + uVar15 * 0x18;
                                                          if ((((9 < *(byte *)(lVar4 + 0xd)) ||
                                                               ((0x3ecU >> (*(byte *)(lVar4 + 0xd) &
                                                                           0x1f) & 1) == 0)) &&
                                                              (*(char *)(lVar4 + 0xf) == '\0')) &&
                                                             ((*(char *)(lVar4 + 0x12) == '\0' &&
                                                              (uVar16 = (ulonglong)(uVar28 | uVar37)
                                                              , *(char *)(param_3 + 0x1b +
                                                                         uVar16 * 0x18) == '\0'))))
                                                          {
                                                            lVar4 = lVar35 + uVar16 * 0x18;
                                                            if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                                                ((0x3ecU >> (*(byte *)(lVar4 + 0xd)
                                                                            & 0x1f) & 1) == 0)) &&
                                                               (((*(char *)(lVar4 + 0xf) == '\0' &&
                                                                 (*(char *)(lVar4 + 0x12) == '\0'))
                                                                && (uVar17 = (ulonglong)
                                                                             (uVar42 | uVar37),
                                                                   *(char *)(param_3 + 0x1b +
                                                                            uVar17 * 0x18) == '\0'))
                                                               )) {
                                                              lVar4 = lVar35 + uVar17 * 0x18;
                                                              if ((((9 < *(byte *)(lVar4 + 0xd)) ||
                                                                   ((0x3ecU >> (*(byte *)(lVar4 + 
                                                  0xd) & 0x1f) & 1) == 0)) &&
                                                  (*(char *)(lVar4 + 0xf) == '\0')) &&
                                                  ((*(char *)(lVar4 + 0x12) == '\0' &&
                                                   (uVar18 = (ulonglong)(uVar43 | uVar37),
                                                   *(char *)(param_3 + 0x1b + uVar18 * 0x18) == '\0'
                                                   )))) {
                                                    lVar4 = lVar35 + uVar18 * 0x18;
                                                    if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                                        ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f)
                                                         & 1) == 0)) &&
                                                       (((*(char *)(lVar4 + 0xf) == '\0' &&
                                                         (*(char *)(lVar4 + 0x12) == '\0')) &&
                                                        (uVar19 = (ulonglong)(uVar27 + uVar32 + 5),
                                                        *(char *)(param_3 + 0x1b + uVar19 * 0x18) ==
                                                        '\0')))) {
                                                      lVar4 = lVar35 + uVar19 * 0x18;
                                                      if ((((9 < *(byte *)(lVar4 + 0xd)) ||
                                                           ((0x3ecU >> (*(byte *)(lVar4 + 0xd) &
                                                                       0x1f) & 1) == 0)) &&
                                                          (*(char *)(lVar4 + 0xf) == '\0')) &&
                                                         (*(char *)(lVar4 + 0x12) == '\0')) {
                                                        uVar3 = uVar32 + 5;
                                                        uVar19 = (ulonglong)(uVar41 | uVar3);
                                                        if (*(char *)(param_3 + 0x1b + uVar19 * 0x18
                                                                     ) == '\0') {
                                                          lVar4 = lVar35 + uVar19 * 0x18;
                                                          if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                                              ((0x3ecU >> (*(byte *)(lVar4 + 0xd) &
                                                                          0x1f) & 1) == 0)) &&
                                                             ((*(char *)(lVar4 + 0xf) == '\0' &&
                                                              ((*(char *)(lVar4 + 0x12) == '\0' &&
                                                               (uVar20 = (ulonglong)(uVar28 | uVar3)
                                                               , *(char *)(param_3 + 0x1b +
                                                                          uVar20 * 0x18) == '\0'))))
                                                             )) {
                                                            lVar4 = lVar35 + uVar20 * 0x18;
                                                            if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                                                ((0x3ecU >> (*(byte *)(lVar4 + 0xd)
                                                                            & 0x1f) & 1) == 0)) &&
                                                               (((*(char *)(lVar4 + 0xf) == '\0' &&
                                                                 (*(char *)(lVar4 + 0x12) == '\0'))
                                                                && (uVar21 = (ulonglong)
                                                                             (uVar42 | uVar3),
                                                                   *(char *)(param_3 + 0x1b +
                                                                            uVar21 * 0x18) == '\0'))
                                                               )) {
                                                              lVar4 = lVar35 + uVar21 * 0x18;
                                                              if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                                                  ((0x3ecU >> (*(byte *)(lVar4 + 0xd
                                                                                        ) & 0x1f) &
                                                                   1) == 0)) &&
                                                                 ((*(char *)(lVar4 + 0xf) == '\0' &&
                                                                  ((*(char *)(lVar4 + 0x12) == '\0'
                                                                   && (uVar22 = (ulonglong)
                                                                                (uVar43 | uVar3),
                                                                      *(char *)(param_3 + 0x1b +
                                                                               uVar22 * 0x18) ==
                                                                      '\0')))))) {
                                                                lVar4 = lVar35 + uVar22 * 0x18;
                                                                if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                                                    ((0x3ecU >> (*(byte *)(lVar4 + 
                                                  0xd) & 0x1f) & 1) == 0)) &&
                                                  (((*(char *)(lVar4 + 0xf) == '\0' &&
                                                    (*(char *)(lVar4 + 0x12) == '\0')) &&
                                                   (uVar23 = (ulonglong)(uVar28 + uVar32 + 6),
                                                   *(char *)(param_3 + 0x1b + uVar23 * 0x18) == '\0'
                                                   )))) {
                                                    lVar4 = lVar35 + uVar23 * 0x18;
                                                    if (((9 < *(byte *)(lVar4 + 0xd)) ||
                                                        ((0x3ecU >> (*(byte *)(lVar4 + 0xd) & 0x1f)
                                                         & 1) == 0)) &&
                                                       ((*(char *)(lVar4 + 0xf) == '\0' &&
                                                        (*(char *)(lVar4 + 0x12) == '\0')))) {
                                                      uVar30 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
                                                      uVar6 = *(undefined1 *)
                                                               (param_3 + 0x12 + uVar12 * 0x18);
                                                      uVar7 = *(undefined2 *)
                                                               (lVar35 + uVar12 * 0x18);
                                                      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar34 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar34 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar34 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      uVar30 = (uVar26 & 7 |
                                                               (uVar30 >> 0x10 ^ uVar30) & 0xc0) +
                                                               (uVar39 & 7) * 8;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar34 * 0x18) = 0xe;
                                                      uVar33 = (undefined1)uVar30;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar34 * 0x18) = uVar33;
                                                      uVar36 = (ulonglong)(uVar1 | uVar27);
                                                      *(undefined4 *)(param_3 + 8 + uVar36 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar36 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar36 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar36 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar36 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar36 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar36 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar44 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar44 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar44 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar44 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar44 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar44 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar44 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar45 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar45 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar45 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar45 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar45 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar45 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar45 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar46 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar46 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar46 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar46 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar46 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar46 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar46 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar47 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar47 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar47 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar47 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar47 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar47 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar47 * 0x18) = uVar33;
                                                      uVar23 = (ulonglong)(uVar2 | uVar27);
                                                      *(undefined4 *)(param_3 + 8 + uVar23 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar23 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar23 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar23 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar23 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar23 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar23 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar48 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar48 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar48 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar48 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar48 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar48 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar48 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar49 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar49 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar49 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar49 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar49 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar49 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar49 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar50 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar50 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar50 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar50 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar50 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar50 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar50 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar51 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar51 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar51 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar51 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar51 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar51 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar51 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar9 * 0x18) =
                                                           0;
                                                      *(undefined4 *)(param_3 + 0x14 + uVar9 * 0x18)
                                                           = 0;
                                                      *(undefined1 *)(param_3 + 0x18 + uVar9 * 0x18)
                                                           = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar9 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar9 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)(param_3 + 0x1b + uVar9 * 0x18)
                                                           = 0xe;
                                                      *(undefined1 *)(param_3 + 0x1c + uVar9 * 0x18)
                                                           = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar10 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar10 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar10 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar10 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar10 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar10 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar10 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar11 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar11 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar11 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar11 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar11 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar12 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar12 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar12 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar12 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar12 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar12 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar12 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar13 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar13 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar13 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar13 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar13 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar14 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar14 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar14 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar14 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar14 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar14 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar14 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar38 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar38 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar38 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar38 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar38 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar38 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar38 * 0x18) = uVar33;
                                                      uVar24 = (ulonglong)(uVar37 | uVar27);
                                                      *(undefined4 *)(param_3 + 8 + uVar24 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar24 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar24 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar24 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar24 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar24 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar24 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar15 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar15 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar15 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar15 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar15 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar15 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar15 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar16 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar16 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar16 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar16 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar16 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar16 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar16 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar17 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar17 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar17 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar17 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar17 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar17 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar17 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar18 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar18 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar18 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar18 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar18 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      uVar25 = (ulonglong)(uVar3 | uVar27);
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar18 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar18 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar25 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar25 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar25 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar25 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar25 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar25 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar25 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar19 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar19 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar19 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar19 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar19 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar19 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar19 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar20 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar20 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar20 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar20 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar20 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar20 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar20 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar21 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar21 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar21 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar21 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar21 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar21 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar21 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar22 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar22 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar22 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar22 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar22 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      uVar29 = (ulonglong)(uVar28 | uVar32 + 6);
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar22 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar22 * 0x18) = uVar33;
                                                      *(undefined4 *)(param_3 + 8 + uVar29 * 0x18) =
                                                           0;
                                                      *(undefined4 *)
                                                       (param_3 + 0x14 + uVar29 * 0x18) = 0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x18 + uVar29 * 0x18) = 0;
                                                      *(undefined4 *)(param_3 + 0xe + uVar29 * 0x18)
                                                           = 0;
                                                      pbVar5 = (byte *)(param_3 + 0x1a +
                                                                       uVar29 * 0x18);
                                                      *pbVar5 = *pbVar5 & 0xc0;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1b + uVar29 * 0x18) = 0xe;
                                                      *(undefined1 *)
                                                       (param_3 + 0x1c + uVar29 * 0x18) = uVar33;
                                                      *(undefined2 *)(lVar35 + uVar34 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar34 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar36 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar36 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar44 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar44 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar45 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar45 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar46 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar46 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar47 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar47 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar23 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar23 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar48 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar48 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar49 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar49 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar50 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar50 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar51 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar51 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar9 * 0x18) = uVar7
                                                      ;
                                                      *(undefined1 *)(param_3 + 0x12 + uVar9 * 0x18)
                                                           = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar10 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar10 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar11 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar11 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar12 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar12 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar13 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar13 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar14 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar14 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar38 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar38 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar24 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar24 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar15 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar15 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar16 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar16 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar17 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar17 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar18 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar18 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar25 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar25 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar19 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar19 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar20 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar20 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar21 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar21 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar22 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar22 * 0x18) = uVar6;
                                                      *(undefined2 *)(lVar35 + uVar29 * 0x18) =
                                                           uVar7;
                                                      *(undefined1 *)
                                                       (param_3 + 0x12 + uVar29 * 0x18) = uVar6;
                                                      uVar31 = (uVar8 + 0x463a4a13 >> 0xd ^
                                                               uVar8 + 0x463a4a13) * 0x4bf19f61;
                                                      uVar31 = uVar31 >> 0x10 ^ uVar31;
                                                      uVar8 = uVar30 + 2 & 0xff;
                                                      if (uVar30 < 0xfe) {
                                                        uVar8 = uVar30;
                                                      }
                                                      *(undefined1 *)
                                                       (param_3 + 0x14 + uVar12 * 0x18) = 1;
                                                      *(char *)(param_3 + 0xe + uVar12 * 0x18) =
                                                           (char)uVar31 +
                                                           (char)(uVar31 / 0xf) * -0xf + '&';
                                                      *(char *)(param_3 + 0x11 + uVar12 * 0x18) =
                                                           (char)uVar8 + '\x01';
                                                      return CONCAT71((uint7)(uint3)(uVar8 >> 8),1);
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
    uVar8 = uVar8 + 0x27d4eb2f;
    uVar30 = uVar30 + 0x7dbc0a33;
    uVar31 = uVar31 + 0xc0836abb;
    iVar40 = iVar40 + -1;
    if (iVar40 == 0) {
      return 0;
    }
  } while( true );
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
