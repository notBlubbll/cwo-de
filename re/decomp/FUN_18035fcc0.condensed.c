// FUN_18035fcc0 @ 18035fcc0 size 664
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
undefined8 FUN_18035fcc0(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar5 = *(uint *)(param_2 + 4);
  uVar1 = *(uint *)(param_2 + 8);
  if ((int)uVar5 <= (int)uVar1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    if (*(char *)(param_2 + 1) == '\0') {
      uVar3 = uVar2 & 0x3f;
      uVar4 = uVar5 << 6;
      do {
        if ((((((int)uVar5 < 0x40) && ((int)uVar2 < 0x40)) && (-1 < (int)(uVar5 | uVar2))) &&
            (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 & 0xfc0 | uVar3) * 0x18) == '\n')) ||
           ((((((int)uVar5 < 0x40 && ((int)uVar2 < 0x41)) &&
              ((-1 < (int)(uVar5 | uVar2 - 1) &&
               (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 & 0xfc0 | uVar2 - 1 & 0x3f) * 0x18) ==
                '\n')))) ||
             ((((int)uVar5 < 0x40 && ((int)uVar2 < 0x3f)) &&
              ((-1 < (int)(uVar5 | uVar2 + 1) &&
               (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 & 0xfc0 | uVar2 + 1 & 0x3f) * 0x18) ==
                '\n')))))) ||
            (((((int)uVar5 < 0x41 && (int)uVar2 < 0x40) && -1 < (int)(uVar5 - 1 | uVar2) &&
              (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 - 0x40 & 0xfc0 | uVar3) * 0x18) == '\n')
              ) || ((uVar6 = uVar5 + 1,
                    ((int)uVar6 < 0x40 && (int)uVar2 < 0x40) && -1 < (int)(uVar6 | uVar2) &&
                    (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 + 0x40 & 0xfc0 | uVar3) * 0x18) ==
                     '\n')))))))) goto LAB_18035ff55;
        uVar4 = uVar4 + 0x40;
        bVar7 = uVar5 != uVar1;
        uVar5 = uVar6;
      } while (bVar7);
    }
    else {
      uVar3 = (uVar2 & 0x3f) << 6;
      do {
        if ((((((((int)uVar2 < 0x40) && ((int)uVar5 < 0x40)) && (-1 < (int)(uVar2 | uVar5))) &&
              (*(char *)(param_1 + 0x14 + (ulonglong)(uVar5 & 0x3f | uVar3) * 0x18) == '\n')) ||
             ((((int)uVar2 < 0x40 && ((int)uVar5 < 0x41)) &&
              ((-1 < (int)(uVar2 | uVar5 - 1) &&
               (*(char *)(param_1 + 0x14 + (ulonglong)(uVar5 - 1 & 0x3f | uVar3) * 0x18) == '\n'))))
             )) || ((((uVar4 = uVar5 + 1, (int)uVar2 < 0x40 && ((int)uVar4 < 0x40)) &&
                     (-1 < (int)(uVar2 | uVar4))) &&
                    (*(char *)(param_1 + 0x14 + (ulonglong)(uVar4 & 0x3f | uVar3) * 0x18) == '\n')))
            ) || (((((-1 < (int)(uVar2 - 1 | uVar5) && ((int)uVar2 < 0x41)) && ((int)uVar5 < 0x40))
                   && (*(char *)(param_1 + 0x14 +
                                (ulonglong)(uVar5 & 0x3f | (uVar2 - 1 & 0x3f) << 6) * 0x18) == '\n')
                   ) || (((-1 < (int)(uVar2 + 1 | uVar5) && ((int)uVar2 < 0x3f)) &&
                         (((int)uVar5 < 0x40 &&
                          (*(char *)(param_1 + 0x14 +
                                    (ulonglong)(uVar5 & 0x3f | (uVar2 + 1 & 0x3f) << 6) * 0x18) ==
                           '\n')))))))) {
LAB_18035ff55:
          return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
        }
        bVar7 = uVar5 != uVar1;
        uVar5 = uVar5 + 1;
      } while (bVar7);
    }
  }
  return 0;
}

 (GhidraScript)  
