=== FUN_18036f1e0 @ 18036f1e0  (size 735) === (GhidraScript)  

undefined8 FUN_18036f1e0(longlong param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = param_2 - 1 & 0x3f;
  uVar6 = param_3 * 0x40 + 0xfc0 & 0xfc0;
  if (*(char *)(param_1 + 0x1b + (ulonglong)(uVar6 + uVar7) * 0x18) == '\0') {
    lVar3 = param_1 + (ulonglong)(uVar6 + uVar7) * 0x18;
    bVar4 = *(char *)(lVar3 + 0x13) - 2;
    if ((((7 < bVar4) || ((0xfbU >> (bVar4 & 0x1f) & 1) == 0)) && (*(char *)(lVar3 + 0x18) == '\0'))
       && (*(char *)(lVar3 + 0x15) == '\0')) {
      lVar3 = param_1 + 6;
      uVar5 = (param_3 & 0x3f) * 0x40;
      if (*(char *)(param_1 + 0x1b + (ulonglong)(uVar5 + uVar7) * 0x18) == '\0') {
        lVar1 = lVar3 + (ulonglong)(uVar5 + uVar7) * 0x18;
        bVar4 = *(char *)(lVar1 + 0xd) - 2;
        if (((7 < bVar4) || ((0xfbU >> (bVar4 & 0x1f) & 1) == 0)) &&
           ((*(char *)(lVar1 + 0x12) == '\0' && (*(char *)(lVar1 + 0xf) == '\0')))) {
          uVar2 = param_3 * 0x40 + 0x40 & 0xfc0;
          if (*(char *)(param_1 + 0x1b + (ulonglong)(uVar7 | uVar2) * 0x18) == '\0') {
            lVar1 = lVar3 + (ulonglong)(uVar7 | uVar2) * 0x18;
            bVar4 = *(char *)(lVar1 + 0xd) - 2;
            if (((7 < bVar4) || ((0xfbU >> (bVar4 & 0x1f) & 1) == 0)) &&
               ((*(char *)(lVar1 + 0x12) == '\0' && (*(char *)(lVar1 + 0xf) == '\0')))) {
              uVar7 = param_2 & 0x3f;
              if (*(char *)(param_1 + 0x1b + (ulonglong)(uVar6 | uVar7) * 0x18) == '\0') {
                lVar1 = lVar3 + (ulonglong)(uVar6 | uVar7) * 0x18;
                bVar4 = *(char *)(lVar1 + 0xd) - 2;
                if ((((7 < bVar4) || ((0xfbU >> (bVar4 & 0x1f) & 1) == 0)) &&
                    (*(char *)(lVar1 + 0x12) == '\0')) &&
                   ((*(char *)(lVar1 + 0xf) == '\0' &&
                    (*(char *)(param_1 + 0x1b + (ulonglong)(uVar5 | uVar7) * 0x18) == '\0')))) {
                  lVar1 = lVar3 + (ulonglong)(uVar5 | uVar7) * 0x18;
                  bVar4 = *(char *)(lVar1 + 0xd) - 2;
                  if (((7 < bVar4) || ((0xfbU >> (bVar4 & 0x1f) & 1) == 0)) &&
                     (((*(char *)(lVar1 + 0x12) == '\0' && (*(char *)(lVar1 + 0xf) == '\0')) &&
                      (*(char *)(param_1 + 0x1b + (ulonglong)(uVar7 | uVar2) * 0x18) == '\0')))) {
                    lVar1 = lVar3 + (ulonglong)(uVar7 | uVar2) * 0x18;
                    bVar4 = *(char *)(lVar1 + 0xd) - 2;
                    if ((((7 < bVar4) || ((0xfbU >> (bVar4 & 0x1f) & 1) == 0)) &&
                        (*(char *)(lVar1 + 0x12) == '\0')) && (*(char *)(lVar1 + 0xf) == '\0')) {
                      uVar7 = param_2 + 1 & 0x3f;
                      if (*(char *)(param_1 + 0x1b + (ulonglong)(uVar6 | uVar7) * 0x18) == '\0') {
                        lVar1 = lVar3 + (ulonglong)(uVar6 | uVar7) * 0x18;
                        bVar4 = *(char *)(lVar1 + 0xd) - 2;
                        if (((7 < bVar4) || ((0xfbU >> (bVar4 & 0x1f) & 1) == 0)) &&
                           ((*(char *)(lVar1 + 0x12) == '\0' &&
                            ((*(char *)(lVar1 + 0xf) == '\0' &&
                             (*(char *)(param_1 + 0x1b + (ulonglong)(uVar5 | uVar7) * 0x18) == '\0')
                             ))))) {
                          lVar1 = lVar3 + (ulonglong)(uVar5 | uVar7) * 0x18;
                          bVar4 = *(char *)(lVar1 + 0xd) - 2;
                          if (((7 < bVar4) || ((0xfbU >> (bVar4 & 0x1f) & 1) == 0)) &&
                             (((*(char *)(lVar1 + 0x12) == '\0' && (*(char *)(lVar1 + 0xf) == '\0'))
                              && (*(char *)(param_1 + 0x1b + (ulonglong)(uVar2 | uVar7) * 0x18) ==
                                  '\0')))) {
                            lVar3 = lVar3 + (ulonglong)(uVar2 | uVar7) * 0x18;
                            bVar4 = *(char *)(lVar3 + 0xd) - 2;
                            if (((7 < bVar4) || ((0xfbU >> (bVar4 & 0x1f) & 1) == 0)) &&
                               ((*(char *)(lVar3 + 0x12) == '\0' && (*(char *)(lVar3 + 0xf) == '\0')
                                ))) {
                              return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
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
  return 0;
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
