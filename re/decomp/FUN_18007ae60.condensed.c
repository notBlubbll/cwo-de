/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat2.txt
INFO  DecompCreate.java> === FUN_18007ae60 @ 18007ae60  (size 478) === (GhidraScript)  
void FUN_18007ae60(uint param_1,uint param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (param_1 == 0) {
    if (param_2 != 0 && param_3 != (undefined1 *)0x0) {
      uVar5 = 0;
      do {
        uVar1 = FUN_180031d20(0,(ulonglong)param_2,uVar5 & 0xffffffff);
        param_3[uVar5] = uVar1;
        if (param_2 <= (uint)(uVar5 + 1)) {
          return;
        }
        bVar6 = (ulonglong)param_2 - 1 != uVar5;
        uVar5 = uVar5 + 1;
      } while (bVar6);
    }
  }
  else if ((param_2 == 1 & (byte)((param_1 & 4) >> 2)) == 0) {
    if (param_2 != 0) {
      uVar3 = 0;
      uVar2 = 0;
      do {
        uVar4 = 1 << ((byte)uVar2 & 0x1f) & param_1;
        if (0x1ff < (int)uVar4) {
          if ((int)uVar4 < 0x2000) {
            if ((int)uVar4 < 0x800) {
              if (uVar4 == 0x200) {
                uVar1 = 0xb;
              }
              else {
                if (uVar4 != 0x400) goto switchD_18007aed5_caseD_3;
                uVar1 = 0xc;
              }
            }
            else if (uVar4 == 0x800) {
              uVar1 = 0xd;
            }
            else {
              if (uVar4 != 0x1000) goto switchD_18007aed5_caseD_3;
              uVar1 = 0xe;
            }
          }
          else if ((int)uVar4 < 0x8000) {
            if (uVar4 == 0x2000) {
              uVar1 = 0xf;
            }
            else {
              if (uVar4 != 0x4000) goto switchD_18007aed5_caseD_3;
              uVar1 = 0x10;
            }
          }
          else if (uVar4 == 0x8000) {
            uVar1 = 0x11;
          }
          else if (uVar4 == 0x10000) {
            uVar1 = 0x12;
          }
          else {
            if (uVar4 != 0x20000) goto switchD_18007aed5_caseD_3;
            uVar1 = 0x13;
          }
          goto LAB_18007afd0;
        }
        switch(uVar4) {
        case 0:
          goto switchD_18007aed5_caseD_0;
        case 1:
          uVar1 = 2;
          break;
        case 2:
          uVar1 = 3;
          break;
        case 3:
        case 5:
        case 6:
        case 7:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x3f:
switchD_18007aed5_caseD_3:
          uVar1 = 0;
          break;
        case 4:
          uVar1 = 4;
          break;
        case 8:
          uVar1 = 5;
          break;
        case 0x10:
          uVar1 = 6;
          break;
        case 0x20:
          uVar1 = 7;
          break;
        case 0x40:
          uVar1 = 8;
          break;
        default:
          if (uVar4 == 0x80) {
            uVar1 = 9;
          }
          else {
            if (uVar4 != 0x100) goto switchD_18007aed5_caseD_3;
            uVar1 = 10;
          }
        }
LAB_18007afd0:
        param_3[uVar3] = uVar1;
        uVar3 = uVar3 + 1;
switchD_18007aed5_caseD_0:
      } while ((uVar2 < 0x1f) && (uVar2 = uVar2 + 1, uVar3 < param_2));
    }
  }
  else {
    *param_3 = 1;
  }
  return;
}

