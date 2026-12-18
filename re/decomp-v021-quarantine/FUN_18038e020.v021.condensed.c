// FUN_18038e020 @ 18038e020 size 576
// from cwo-tgen-settlement-temple-decompile-2026-12-03 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
  (GhidraScript)  
=== FUN_18038e020 @ 18038e020  (size 576) === (GhidraScript)  

/* WARNING: Removing unreachable block (ram,0x00018038e0dc) */

ulonglong FUN_18038e020(int param_1,uint param_2,ulonglong param_3)

{
  char cVar1;
  undefined7 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  param_3 = param_3 & 0xffffffff;
  uVar3 = (param_1 + 0x9e3779b9U >> 0x10 ^ param_1 + 0x9e3779b9U ^ 0x3d) * 9;
  uVar5 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar5 = uVar5 >> 0xf ^ uVar5;
  uVar6 = uVar5 % 6;
  uVar3 = (param_1 + 0x85ebca6bU >> 0x10 ^ param_1 + 0x85ebca6bU ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  if (((uVar3 >> 0xf ^ uVar3) & 1) == 0) {
    uVar4 = (uVar6 + param_2) % 6;
    if (param_2 != 0) {
      if (param_2 == 1) {
        iVar7 = 0;
      }
      else {
        uVar5 = uVar5 % 6 + 1;
        iVar7 = 0;
        uVar3 = uVar6;
        do {
          cVar1 = (char)uVar3 + (char)(uVar3 / 6) * -6;
          uVar2 = (undefined7)(param_3 >> 8);
          if (cVar1 == '\x02') {
            param_3 = CONCAT71(uVar2,(char)param_3 + '\x03');
          }
          else if (cVar1 == '\x01') {
            param_3 = CONCAT71(uVar2,(char)param_3 + '\x01');
          }
          else {
            param_3 = param_3 ^ 2;
          }
          cVar1 = (char)uVar5 + (char)(uVar5 / 6) * -6;
          uVar2 = (undefined7)(param_3 >> 8);
          if (cVar1 == '\x02') {
            param_3 = CONCAT71(uVar2,(char)param_3 + '\x03');
          }
          else if (cVar1 == '\x01') {
            param_3 = CONCAT71(uVar2,(char)param_3 + '\x01');
          }
          else {
            param_3 = param_3 ^ 2;
          }
          uVar5 = uVar5 + 2;
          iVar7 = iVar7 + -2;
          uVar3 = uVar3 + 2;
        } while (-(param_2 & 0xfffffffe) != iVar7);
        iVar7 = -iVar7;
        if ((param_2 & 1) == 0) goto LAB_18038e27e;
      }
      uVar3 = (iVar7 + uVar6) % 6;
      uVar2 = (undefined7)(param_3 >> 8);
      if (uVar3 != 2) {
        cVar1 = (char)uVar4;
        if (uVar3 == 1) {
          param_3 = CONCAT71(uVar2,(char)param_3 + '\x01');
        }
        else {
          param_3 = param_3 ^ 2;
        }
        goto joined_r0x00018038e281;
      }
      param_3 = CONCAT71(uVar2,(char)param_3 + '\x03');
    }
  }
  else {
    iVar7 = (param_2 / 6) * 6 - param_2;
    uVar3 = uVar6 + iVar7;
    uVar4 = iVar7 + uVar6 + 6;
    if (uVar3 < 0xfffffffa) {
      uVar4 = uVar3;
    }
    if (param_2 != 0) {
      iVar7 = uVar6 + 6;
      uVar3 = 0;
      do {
        cVar1 = (char)(uVar3 / 6) * '\x06' + (char)iVar7 +
                (char)((iVar7 + (uVar3 / 6) * 6) / 6) * -6;
        uVar2 = (undefined7)(param_3 >> 8);
        if (cVar1 == '\x01') {
          param_3 = CONCAT71(uVar2,(char)param_3 + '\x01');
        }
        else if (cVar1 == '\x02') {
          param_3 = CONCAT71(uVar2,(char)param_3 + '\x03');
        }
        else {
          param_3 = param_3 ^ 2;
        }
        uVar3 = uVar3 + 1;
        iVar7 = iVar7 + -1;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
    }
  }
LAB_18038e27e:
  cVar1 = (char)uVar4;
joined_r0x00018038e281:
  if (cVar1 == '\x01') {
    cVar1 = (char)param_3 + '\x01';
  }
  else {
    if ((uVar4 & 0xff) != 2) {
      return param_3 & 0xffffffffffffff03 ^ 2;
    }
    cVar1 = (char)param_3 + -1;
  }
  return CONCAT71((int7)(param_3 >> 8),cVar1) & 0xffffffffffffff03;
}
