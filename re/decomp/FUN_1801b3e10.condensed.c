// FUN_1801b3e10 @ 1801b3e10 size 27156
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_1801b3e10(int param_1,int param_2,uint param_3,uint param_4,byte param_5,longlong param_6)

{
  longlong lVar1;
  undefined2 *puVar2;
  longlong lVar3;
  short *psVar4;
  byte *pbVar5;
  undefined1 auVar6 [16];
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  longlong lVar27;
  sbyte sVar28;
  ushort uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  undefined8 *puVar42;
  ulonglong uVar43;
  undefined2 uVar44;
  int iVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  int iVar54;
  ulonglong uVar55;
  int iVar56;
  uint uVar57;
  byte bVar58;
  uint uVar59;
  uint uVar60;
  char cVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  int iVar70;
  int iVar71;
  uint uVar72;
  int iVar73;
  uint uVar74;
  int iVar75;
  uint uVar76;
  uint uVar77;
  int iVar78;
  int iVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  longlong lVar86;
  undefined1 uVar87;
  uint uVar88;
  uint uVar89;
  uint uVar90;
  uint uVar91;
  uint uVar92;
  uint uVar93;
  uint uVar94;
  uint uVar95;
  uint uVar96;
  uint uVar97;
  uint uVar98;
  uint uVar99;
  uint uVar100;
  uint uVar101;
  uint uVar102;
  uint uVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  ulonglong uVar107;
  uint uVar108;
  uint uVar109;
  ushort uVar110;
  int iVar111;
  uint uVar112;
  uint uVar113;
  ulonglong uVar114;
  longlong lVar115;
  uint uVar116;
  uint uVar117;
  uint uVar118;
  longlong lVar119;
  bool bVar120;
  bool bVar121;
  undefined1 auVar122 [16];
  undefined1 uVar123;
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  ulonglong local_268;
  undefined8 local_250;
  uint local_248;
  uint local_1d0;
  uint local_1cc;
  
  uVar76 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x2f72b049;
  uVar94 = (uVar76 >> 0xd ^ uVar76) * 0x4bf19f61;
  uVar94 = uVar94 >> 0x10 ^ uVar94;
  uVar76 = param_4 * 0x27d4eb2f + param_3 * 0x165667b1;
  uVar95 = (uVar76 >> 0xd ^ uVar76) * 0x4bf19f61;
  uVar95 = uVar95 >> 0x10 ^ uVar95;
  uVar76 = uVar95 + uVar94;
  local_268 = (ulonglong)uVar76;
  uVar72 = uVar95 + uVar94 + 1;
  uVar76 = (uVar76 >> 0x10 ^ uVar76 ^ 0x3d) * 9;
  uVar76 = (uVar76 >> 4 ^ uVar76) * 0x27d4eb2d;
  uVar96 = (uVar76 >> 0xf ^ uVar76) & 3;
  uVar94 = uVar94 + uVar95 + 2;
  uVar76 = (uVar72 >> 0x10 ^ uVar72 ^ 0x3d) * 9;
  uVar95 = (uVar76 >> 4 ^ uVar76) * 0x27d4eb2d;
  uVar95 = uVar95 >> 0xf ^ uVar95;
  uVar76 = (uVar94 >> 0x10 ^ uVar94 ^ 0x3d) * 9;
  uVar72 = (uVar76 >> 4 ^ uVar76) * 0x27d4eb2d;
  uVar72 = uVar72 >> 0xf ^ uVar72;
  uVar76 = ((uint)param_5 * 0x3f5 + param_1) * 0x165667b1 + param_2 * 0x27d4eb2f + 0x9edcbf47;
  uVar76 = (uVar76 >> 0xd ^ uVar76) * 0x4bf19f61;
  uVar76 = (uVar76 >> 0x10 ^ uVar76) % 9;
  puVar42 = &DAT_1805104f0;
  uVar55 = (&DAT_1805104f0)[uVar76];
  local_250 = *(undefined8 *)
               ((longlong)&DAT_1805104b0 + (ulonglong)(((uint)(uVar76 < 8) * 9 + uVar76) * 8));
  local_248 = (uint)((ulonglong)local_250 >> 0x20);
  uVar94 = ~(local_248 * 5);
  uVar76 = (int)local_250 * 5;
  uVar77 = ~uVar76;
  switch(uVar96) {
  case 0:
    uVar94 = param_4 + local_248 * 5 + 1;
    uVar76 = param_3 + uVar76 + 1;
    break;
  case 1:
    uVar76 = local_248 * 5 + 1 + param_3;
    uVar94 = uVar77 + param_4 + 0x13;
    break;
  case 2:
    uVar76 = param_3 + uVar77 + 0x13;
    uVar94 = param_4 + uVar94 + 0x13;
    break;
  case 3:
    uVar76 = param_3 + uVar94 + 0x13;
    uVar94 = (int)local_250 * 5 + 1 + param_4;
  }
  uVar114 = uVar55 >> 0x20;
  iVar56 = param_3 * 2 + 0x13;
  uVar77 = iVar56 - uVar76;
  if ((uVar95 & 1) == 0) {
    uVar77 = uVar76;
  }
  iVar73 = param_4 * 2 + 0x13;
  uVar76 = iVar73 - uVar94;
  if ((uVar72 & 1) == 0) {
    uVar76 = uVar94;
  }
  lVar1 = param_6 + 6;
  uVar94 = (uint)uVar55;
  uVar26 = (uint)(uVar55 >> 0x20);
  if (0x1f9 < *(ushort *)(param_6 + 6 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar77 & 0x3f) * 0x18))
  goto LAB_1801b4620;
  if (uVar94 == 0 && uVar114 == 0) {
LAB_1801b4167:
    if (uVar94 == 0 && uVar26 == 1) {
LAB_1801b417e:
      switch(uVar96) {
      case 0:
        uVar76 = param_4 + 0xb;
        uVar77 = param_3 + 1;
        break;
      case 1:
        uVar77 = param_3 + 0xb;
        uVar76 = param_4 + 0x12;
        break;
      case 2:
        uVar77 = param_3 + 0x12;
        uVar76 = param_4 + 8;
        break;
      case 3:
        uVar77 = param_3 + 8;
        uVar76 = param_4 + 1;
      }
      uVar30 = iVar56 - uVar77;
      if ((uVar95 & 1) == 0) {
        uVar30 = uVar77;
      }
      uVar77 = iVar73 - uVar76;
      if ((uVar72 & 1) == 0) {
        uVar77 = uVar76;
      }
      if (*(ushort *)(lVar1 + (ulonglong)((uVar77 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18) < 0x1fa) {
        bVar120 = uVar26 == 3;
        if (uVar94 != 0 || !bVar120) {
          switch(uVar96) {
          case 0:
            goto switchD_1801b4242_caseD_0;
          case 1:
switchD_1801b4242_caseD_1:
            uVar77 = param_3 + 0x10;
            uVar76 = param_4 + 0x12;
            break;
          case 2:
switchD_1801b4242_caseD_2:
            uVar77 = param_3 + 0x12;
            uVar76 = param_4 + 3;
            break;
          case 3:
switchD_1801b4242_caseD_3:
            uVar77 = param_3 + 3;
            uVar76 = param_4 + 1;
          }
          goto LAB_1801b42f7;
        }
        bVar121 = false;
LAB_1801b4350:
        switch(uVar96) {
        case 0:
          uVar77 = param_4 + 1;
          uVar76 = param_3 + 6;
          break;
        case 1:
          uVar76 = param_3 + 1;
          uVar77 = param_4 + 0xd;
          break;
        case 2:
          uVar76 = param_3 + 0xd;
          uVar77 = param_4 + 0x12;
          break;
        case 3:
          uVar76 = param_3 + 0x12;
          uVar77 = param_4 + 6;
        }
        uVar30 = iVar56 - uVar76;
        if ((uVar95 & 1) == 0) {
          uVar30 = uVar76;
        }
        uVar76 = iVar73 - uVar77;
        if ((uVar72 & 1) == 0) {
          uVar76 = uVar77;
        }
        if (*(ushort *)(lVar1 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18) < 0x1fa) {
LAB_1801b43ca:
          if (!(bool)(bVar121 & bVar120)) {
            switch(uVar96) {
            case 0:
              uVar76 = param_4 + 0x10;
              uVar77 = param_3 + 6;
              break;
            case 1:
              uVar77 = param_3 + 0x10;
              uVar76 = param_4 + 0xd;
              break;
            case 2:
              uVar77 = param_3 + 0xd;
              uVar76 = param_4 + 3;
              break;
            case 3:
              uVar77 = param_3 + 3;
              uVar76 = param_4 + 6;
            }
            uVar30 = iVar56 - uVar77;
            if ((uVar95 & 1) == 0) {
              uVar30 = uVar77;
            }
            uVar77 = iVar73 - uVar76;
            if ((uVar72 & 1) == 0) {
              uVar77 = uVar76;
            }
            if (0x1f9 < *(ushort *)
                         (lVar1 + (ulonglong)((uVar77 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18)) {
              puVar42 = &DAT_180510518;
              goto LAB_1801b4609;
            }
          }
          if (uVar94 == 2 && uVar114 == 0) {
            bVar120 = false;
LAB_1801b4465:
            switch(uVar96) {
            case 0:
              uVar76 = param_4 + 1;
              uVar77 = param_3 + 0x10;
              break;
            case 1:
              uVar77 = param_3 + 1;
              uVar76 = param_4 + 3;
              break;
            case 2:
              uVar77 = param_3 + 3;
              uVar76 = param_4 + 0x12;
              break;
            case 3:
              uVar77 = param_3 + 0x12;
              uVar76 = param_4 + 0x10;
            }
            uVar30 = iVar56 - uVar77;
            if ((uVar95 & 1) == 0) {
              uVar30 = uVar77;
            }
            uVar77 = iVar73 - uVar76;
            if ((uVar72 & 1) == 0) {
              uVar77 = uVar76;
            }
            if (*(ushort *)(lVar1 + (ulonglong)((uVar77 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18) <
                0x1fa) {
LAB_1801b457c:
              if ((bool)(bVar120 & uVar26 == 1)) goto LAB_1801b4620;
              switch(uVar96) {
              case 0:
                uVar76 = param_4 + 6;
                uVar77 = param_3 + 0x10;
                break;
              case 1:
                uVar77 = param_3 + 6;
                uVar76 = param_4 + 3;
                break;
              case 2:
                uVar77 = param_3 + 3;
                uVar76 = param_4 + 0xd;
                break;
              case 3:
                uVar77 = param_3 + 0xd;
                uVar76 = param_4 + 0x10;
              }
              uVar30 = iVar56 - uVar77;
              if ((uVar95 & 1) == 0) {
                uVar30 = uVar77;
              }
              uVar77 = iVar73 - uVar76;
              if ((uVar72 & 1) == 0) {
                uVar77 = uVar76;
              }
              if (*(ushort *)(lVar1 + (ulonglong)((uVar77 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18) <
                  0x1fa) goto LAB_1801b4620;
              puVar42 = &DAT_180510530;
            }
            else {
              puVar42 = &DAT_180510528;
            }
          }
          else {
            switch(uVar96) {
            case 0:
              uVar76 = param_4 + 1;
              uVar77 = param_3 + 0xb;
              break;
            case 1:
              uVar77 = param_3 + 1;
              uVar76 = param_4 + 8;
              break;
            case 2:
              uVar77 = param_3 + 8;
              uVar76 = param_4 + 0x12;
              break;
            case 3:
              uVar77 = param_3 + 0x12;
              uVar76 = param_4 + 0xb;
            }
            uVar30 = iVar56 - uVar77;
            if ((uVar95 & 1) == 0) {
              uVar30 = uVar77;
            }
            uVar77 = iVar73 - uVar76;
            if ((uVar72 & 1) == 0) {
              uVar77 = uVar76;
            }
            if (*(ushort *)(lVar1 + (ulonglong)((uVar77 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18) <
                0x1fa) {
              bVar120 = uVar94 == 3;
              if (!bVar120 || uVar114 != 0) goto LAB_1801b4465;
              goto LAB_1801b457c;
            }
            puVar42 = &DAT_180510520;
          }
        }
        else {
          puVar42 = &DAT_180510510;
        }
      }
      else {
        puVar42 = &DAT_180510500;
      }
    }
    else {
      switch(uVar96) {
      case 0:
        uVar76 = param_4 + 6;
        uVar77 = param_3 + 1;
        break;
      case 1:
        uVar77 = param_3 + 6;
        uVar76 = param_4 + 0x12;
        break;
      case 2:
        uVar77 = param_3 + 0x12;
        uVar76 = param_4 + 0xd;
        break;
      case 3:
        uVar77 = param_3 + 0xd;
        uVar76 = param_4 + 1;
      }
      uVar30 = iVar56 - uVar77;
      if ((uVar95 & 1) == 0) {
        uVar30 = uVar77;
      }
      uVar77 = iVar73 - uVar76;
      if ((uVar72 & 1) == 0) {
        uVar77 = uVar76;
      }
      if (*(ushort *)(lVar1 + (ulonglong)((uVar77 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18) < 0x1fa) {
        if (uVar94 != 0 || uVar26 != 2) goto LAB_1801b417e;
        bVar120 = false;
        switch(uVar96) {
        case 1:
          goto switchD_1801b4242_caseD_1;
        case 2:
          goto switchD_1801b4242_caseD_2;
        case 3:
          goto switchD_1801b4242_caseD_3;
        }
switchD_1801b4242_caseD_0:
        uVar76 = param_4 + 0x10;
        uVar77 = param_3 + 1;
LAB_1801b42f7:
        uVar30 = iVar56 - uVar77;
        if ((uVar95 & 1) == 0) {
          uVar30 = uVar77;
        }
        uVar77 = iVar73 - uVar76;
        if ((uVar72 & 1) == 0) {
          uVar77 = uVar76;
        }
        if (*(ushort *)(lVar1 + (ulonglong)((uVar77 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18) < 0x1fa) {
          bVar121 = uVar94 == 1;
          if (!bVar121 || uVar114 != 0) goto LAB_1801b4350;
          goto LAB_1801b43ca;
        }
        puVar42 = &DAT_180510508;
      }
      else {
        puVar42 = &DAT_1805104f8;
      }
    }
  }
  else {
    uVar76 = param_4 + 1;
    uVar77 = param_3 + 1;
    switch(uVar96) {
    case 1:
      uVar76 = param_4 + 0x12;
      break;
    case 2:
      uVar77 = param_3 + 0x12;
      uVar76 = param_4 + 0x12;
      break;
    case 3:
      uVar77 = param_3 + 0x12;
    }
    uVar30 = iVar56 - uVar77;
    if ((uVar95 & 1) == 0) {
      uVar30 = uVar77;
    }
    uVar77 = iVar73 - uVar76;
    if ((uVar72 & 1) == 0) {
      uVar77 = uVar76;
    }
    if (*(ushort *)(lVar1 + (ulonglong)((uVar77 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18) < 0x1fa)
    goto LAB_1801b4167;
  }
LAB_1801b4609:
  local_250 = *puVar42;
  local_248 = (uint)((ulonglong)local_250 >> 0x20);
LAB_1801b4620:
  uVar76 = param_1 * 0x165667b1 + (param_2 + param_4) * 0x27d4eb2f + 0xc9fd418c;
  uVar77 = (uVar76 >> 0xd ^ uVar76) * 0x4bf19f61;
  uVar77 = uVar77 >> 0x10 ^ uVar77;
  uVar30 = 0;
  uVar76 = uVar77;
  do {
    uVar114 = (&DAT_1805104f0)[uVar77 + (uVar76 / 9) * -9 + uVar30];
    uVar62 = (uint)(uVar114 >> 0x20);
    if (((uint)uVar114 == uVar94) && (uVar62 == uVar26)) {
      if (7 < uVar30) {
        uVar114 = uVar55 & 0xffffffff;
        break;
      }
    }
    else if (((uint)local_250 != (uint)uVar114) || ((local_248 != uVar62 || (7 < uVar30)))) break;
    uVar30 = uVar30 + 1;
    uVar76 = uVar76 + 1;
  } while( true );
  iVar7 = (int)uVar114;
  iVar106 = iVar7 * 5;
  iVar8 = uVar62 * 5;
  uVar76 = iVar8 + param_4 + 2;
  iVar45 = iVar7 * 5 + 2;
  iVar78 = uVar62 * 5 + 2;
  switch(uVar96) {
  case 0:
    uVar30 = iVar106 + param_3 + 2;
    uVar77 = uVar76;
    goto LAB_1801b4756;
  case 1:
    uVar30 = iVar78 + param_3;
    break;
  case 2:
    uVar30 = (param_3 - iVar45) + 0x13;
    iVar45 = iVar78;
    break;
  case 3:
    uVar30 = (param_3 - iVar78) + 0x13;
    uVar77 = iVar45 + param_4;
    goto LAB_1801b4756;
  }
  uVar77 = (param_4 - iVar45) + 0x13;
LAB_1801b4756:
  uVar15 = iVar56 - uVar30;
  if ((uVar95 & 1) == 0) {
    uVar15 = uVar30;
  }
  uVar30 = iVar73 - uVar77;
  if ((uVar72 & 1) == 0) {
    uVar30 = uVar77;
  }
  uVar110 = *(ushort *)(lVar1 + (ulonglong)((uVar30 & 0x3f) << 6 | uVar15 & 0x3f) * 0x18);
  uVar29 = 0x1fe;
  if (0x1fe < uVar110) {
    uVar29 = uVar110;
  }
  uVar77 = 2;
  if (2 < (int)param_3) {
    uVar77 = param_3;
  }
  uVar77 = uVar77 - 2;
  uVar30 = param_3 + 0x16;
  if (0x3f < (int)uVar30) {
    uVar30 = 0x40;
  }
  if ((int)uVar77 < (int)uVar30) {
    uVar15 = 2;
    if (2 < (int)param_4) {
      uVar15 = param_4;
    }
    uVar63 = uVar15 - 2;
    iVar45 = 0x40;
    if ((int)(param_4 + 0x16) < 0x40) {
      iVar45 = param_4 + 0x16;
    }
    if ((int)uVar63 < iVar45) {
      do {
        uVar108 = uVar77 & 0x3f;
        uVar116 = uVar63;
        if ((iVar45 - uVar15 & 1) != 0) {
          uVar55 = (ulonglong)((uVar63 & 0x3f) << 6 | uVar108);
          uVar110 = *(ushort *)(lVar1 + uVar55 * 0x18);
          if (uVar110 < 0x1fb) {
            uVar110 = 0x1fa;
          }
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar110;
          uVar116 = uVar15 - 1;
        }
        if (iVar45 + 1U != uVar15) {
          iVar79 = iVar45 - uVar116;
          uVar116 = uVar116 << 6;
          do {
            uVar55 = (ulonglong)(uVar116 & 0xfc0 | uVar108);
            uVar110 = *(ushort *)(lVar1 + uVar55 * 0x18);
            if (uVar110 < 0x1fb) {
              uVar110 = 0x1fa;
            }
            *(ushort *)(lVar1 + uVar55 * 0x18) = uVar110;
            uVar55 = (ulonglong)(uVar116 + 0x40 & 0xfc0 | uVar108);
            uVar110 = *(ushort *)(lVar1 + uVar55 * 0x18);
            if (uVar110 < 0x1fb) {
              uVar110 = 0x1fa;
            }
            *(ushort *)(lVar1 + uVar55 * 0x18) = uVar110;
            uVar116 = uVar116 + 0x80;
            iVar79 = iVar79 + -2;
          } while (iVar79 != 0);
        }
        uVar77 = uVar77 + 1;
      } while (uVar77 != uVar30);
    }
  }
  uVar77 = param_3 - 1;
  uVar123 = (undefined1)uVar72;
  if (uVar77 < param_3 + 0x15) {
    uVar30 = param_4 - 1;
    iVar45 = param_4 + 0x13;
    if (uVar30 < param_4 + 0x15) {
      uVar15 = uVar77;
LAB_1801b496e:
      iVar79 = uVar15 - param_3;
      uVar63 = (param_3 + 0x13) - iVar79;
      iVar23 = 0x14;
      if ((uVar95 & 1) == 0) {
        iVar111 = uVar30 - param_4;
        uVar116 = uVar30;
        switch(uVar96) {
        case 1:
          goto switchD_1801b49c5_caseD_1;
        case 2:
          goto switchD_1801b49c5_caseD_2;
        case 3:
          goto switchD_1801b49c5_caseD_3;
        }
switchD_1801b49c5_caseD_0:
        uVar108 = uVar116;
        uVar19 = uVar15;
        do {
          uVar16 = iVar73 - uVar108;
          if ((uVar72 & 1) == 0) {
            uVar16 = uVar108;
          }
          uVar55 = (ulonglong)((uVar16 & 0x3f) << 6 | uVar19 & 0x3f);
          lVar27 = lVar1 + uVar55 * 0x18;
          *(undefined1 *)(param_6 + 0x1b + uVar55 * 0x18) = 1;
          *(byte *)(param_6 + 0x1c + uVar55 * 0x18) = param_5;
          if ((byte)(*(char *)(param_6 + 0x14 + uVar55 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar27 + 0xe) = 0;
          }
          *(undefined1 *)(lVar27 + 0xc) = 0;
          iVar23 = iVar23 + -1;
          if (iVar23 == -2) goto LAB_1801b4950;
          uVar116 = uVar116 + 1;
          iVar111 = uVar116 - param_4;
          switch(uVar96) {
          case 0:
            goto switchD_1801b49c5_caseD_0;
          case 1:
switchD_1801b49c5_caseD_1:
            uVar108 = iVar45 - iVar79;
            uVar19 = iVar111 + param_3;
            break;
          case 2:
switchD_1801b49c5_caseD_2:
            uVar108 = iVar45 - iVar111;
            uVar19 = uVar63;
            break;
          case 3:
switchD_1801b49c5_caseD_3:
            uVar108 = param_4 + iVar79;
            uVar19 = param_3 + iVar23;
          }
        } while( true );
      }
      uVar116 = uVar30;
      iVar111 = uVar30 - param_4;
      switch(uVar96) {
      case 1:
        goto switchD_1801b49ab_caseD_1;
      case 2:
        goto switchD_1801b49ab_caseD_2;
      case 3:
        goto switchD_1801b49ab_caseD_3;
      }
switchD_1801b49ab_caseD_0:
      uVar108 = uVar116;
      uVar19 = uVar15;
      do {
        uVar16 = iVar73 - uVar108;
        if ((uVar72 & 1) == 0) {
          uVar16 = uVar108;
        }
        uVar55 = (ulonglong)((uVar16 & 0x3f) << 6 | iVar56 - uVar19 & 0x3f);
        lVar27 = lVar1 + uVar55 * 0x18;
        *(undefined1 *)(param_6 + 0x1b + uVar55 * 0x18) = 1;
        *(byte *)(param_6 + 0x1c + uVar55 * 0x18) = param_5;
        if ((byte)(*(char *)(param_6 + 0x14 + uVar55 * 0x18) - 7U) < 3) {
          *(undefined1 *)(lVar27 + 0xe) = 0;
        }
        *(undefined1 *)(lVar27 + 0xc) = 0;
        iVar23 = iVar23 + -1;
        if (iVar23 == -2) goto LAB_1801b4950;
        uVar116 = uVar116 + 1;
        iVar111 = uVar116 - param_4;
        switch(uVar96) {
        case 0:
          goto switchD_1801b49ab_caseD_0;
        case 1:
switchD_1801b49ab_caseD_1:
          uVar108 = iVar45 - iVar79;
          uVar19 = iVar111 + param_3;
          break;
        case 2:
switchD_1801b49ab_caseD_2:
          uVar108 = iVar45 - iVar111;
          uVar19 = uVar63;
          break;
        case 3:
switchD_1801b49ab_caseD_3:
          uVar108 = param_4 + iVar79;
          uVar19 = param_3 + iVar23;
        }
      } while( true );
    }
  }
LAB_1801b4b9c:
  uVar116 = param_4 + 0x13;
  uVar63 = param_3 + 0x13;
  uVar30 = iVar106 + param_3;
  uVar15 = iVar8 + param_4;
  lVar27 = param_6 + 0x13;
  iVar45 = (uint)param_5 * 0xdf + 0x2ab5;
  iVar79 = (uint)param_5 * 4 + (uint)param_5 * 9 + 0x337;
  auVar132[1] = uVar123;
  auVar132[0] = uVar123;
  auVar132[2] = uVar123;
  auVar132[3] = uVar123;
  auVar132[4] = uVar123;
  auVar132[5] = uVar123;
  auVar132[6] = uVar123;
  auVar132[7] = uVar123;
  auVar132[8] = uVar123;
  auVar132[9] = uVar123;
  auVar132[10] = uVar123;
  auVar132[0xb] = uVar123;
  auVar132[0xc] = uVar123;
  auVar132[0xd] = uVar123;
  auVar132[0xe] = uVar123;
  auVar132[0xf] = uVar123;
  auVar122._4_4_ = iVar73;
  auVar122._0_4_ = iVar73;
  auVar122._8_4_ = iVar73;
  auVar122._12_4_ = iVar73;
  uVar123 = (undefined1)uVar95;
  auVar129[1] = uVar123;
  auVar129[0] = uVar123;
  auVar129[2] = uVar123;
  auVar129[3] = uVar123;
  auVar129[4] = uVar123;
  auVar129[5] = uVar123;
  auVar129[6] = uVar123;
  auVar129[7] = uVar123;
  auVar129[8] = uVar123;
  auVar129[9] = uVar123;
  auVar129[10] = uVar123;
  auVar129[0xb] = uVar123;
  auVar129[0xc] = uVar123;
  auVar129[0xd] = uVar123;
  auVar129[0xe] = uVar123;
  auVar129[0xf] = uVar123;
  auVar124._4_4_ = iVar56;
  auVar124._0_4_ = iVar56;
  auVar124._8_4_ = iVar56;
  auVar124._12_4_ = iVar56;
  auVar125._4_4_ = param_4;
  auVar125._0_4_ = param_4;
  auVar125._8_4_ = param_4;
  auVar125._12_4_ = param_4;
  auVar126._4_4_ = param_3;
  auVar126._0_4_ = param_3;
  auVar126._8_4_ = param_3;
  auVar126._12_4_ = param_3;
  auVar127._4_4_ = uVar116;
  auVar127._0_4_ = uVar116;
  auVar127._8_4_ = uVar116;
  auVar127._12_4_ = uVar116;
  auVar128._4_4_ = uVar63;
  auVar128._0_4_ = uVar63;
  auVar128._8_4_ = uVar63;
  auVar128._12_4_ = uVar63;
  cVar14 = '\0';
  auVar6 = vpmovsxbd_avx(ZEXT416(DAT_180513464));
  auVar129 = vpslld_avx(auVar129,0x1f);
  auVar130._4_4_ = DAT_180513460;
  auVar130._0_4_ = DAT_180513460;
  auVar130._8_4_ = DAT_180513460;
  auVar130._12_4_ = DAT_180513460;
  auVar131._4_4_ = DAT_1805133e0;
  auVar131._0_4_ = DAT_1805133e0;
  auVar131._8_4_ = DAT_1805133e0;
  auVar131._12_4_ = DAT_1805133e0;
  auVar132 = vpslld_avx(auVar132,0x1f);
  auVar133._4_4_ = DAT_1805133e4;
  auVar133._0_4_ = DAT_1805133e4;
  auVar133._8_4_ = DAT_1805133e4;
  auVar133._12_4_ = DAT_1805133e4;
  uVar108 = 0;
  local_1d0 = uVar116;
  local_1cc = uVar63;
  do {
    iVar23 = uVar108 * 5;
    uVar59 = param_3 + iVar23 + 3;
    uVar16 = param_3 + iVar23 + 2;
    uVar88 = (param_3 - uVar16) + uVar116;
    uVar80 = (param_3 - uVar59) + uVar116;
    uVar19 = iVar73 - uVar80;
    if ((uVar72 & 1) == 0) {
      uVar19 = uVar80;
    }
    iVar111 = uVar108 * 5 + 1;
    uVar80 = iVar73 - uVar88;
    if ((uVar72 & 1) == 0) {
      uVar80 = uVar88;
    }
    uVar89 = uVar116 - iVar111;
    uVar81 = iVar73 - uVar89;
    uVar88 = uVar89;
    if ((uVar72 & 1) != 0) {
      uVar88 = uVar81;
    }
    uVar90 = uVar116 + uVar108 * -5;
    uVar97 = param_4 + 3 + iVar23;
    uVar20 = iVar73 - uVar90;
    if ((uVar72 & 1) == 0) {
      uVar20 = uVar90;
    }
    uVar91 = param_4 + 2 + iVar23;
    uVar90 = iVar73 - uVar97;
    if ((uVar72 & 1) == 0) {
      uVar90 = uVar97;
    }
    uVar82 = iVar73 - uVar91;
    uVar97 = uVar91;
    if ((uVar72 & 1) != 0) {
      uVar97 = uVar82;
    }
    uVar92 = param_4 + iVar23 + 1;
    uVar83 = iVar73 - uVar92;
    uVar18 = uVar92;
    if ((uVar72 & 1) != 0) {
      uVar18 = uVar83;
    }
    uVar21 = iVar73 - (iVar23 + param_4);
    if ((uVar72 & 1) == 0) {
      uVar21 = iVar23 + param_4;
    }
    uVar31 = (param_3 - uVar16) + uVar63;
    uVar46 = (param_3 - uVar59) + uVar63;
    uVar84 = iVar56 - uVar46;
    if ((uVar95 & 1) == 0) {
      uVar84 = uVar46;
    }
    uVar46 = iVar56 - uVar31;
    if ((uVar95 & 1) == 0) {
      uVar46 = uVar31;
    }
    uVar47 = uVar63 - iVar111;
    uVar32 = iVar56 - uVar47;
    uVar31 = uVar47;
    if ((uVar95 & 1) != 0) {
      uVar31 = uVar32;
    }
    uVar33 = uVar63 + uVar108 * -5;
    uVar9 = iVar56 - uVar33;
    if ((uVar95 & 1) == 0) {
      uVar9 = uVar33;
    }
    uVar33 = iVar56 - uVar59;
    if ((uVar95 & 1) == 0) {
      uVar33 = uVar59;
    }
    uVar10 = iVar56 - uVar16;
    if ((uVar95 & 1) == 0) {
      uVar10 = uVar16;
    }
    uVar17 = iVar23 + param_3 + 1;
    uVar11 = uVar17;
    if ((uVar95 & 1) != 0) {
      uVar11 = iVar56 - uVar17;
    }
    uVar34 = iVar23 + param_3;
    uVar12 = iVar56 - uVar34;
    if ((uVar95 & 1) == 0) {
      uVar12 = uVar34;
    }
    bVar120 = uVar108 == 3;
    iVar111 = uVar108 * 5 + 2;
    uVar85 = uVar63 - iVar111;
    uVar93 = uVar116 - iVar111;
    uVar35 = iVar23 + param_3 + 4;
    uVar64 = iVar23 + param_4 + 4;
    uVar98 = (uVar21 & 0x3f) << 6;
    uVar18 = (uVar18 & 0x3f) << 6;
    uVar97 = (uVar97 & 0x3f) << 6;
    uVar112 = (uVar90 & 0x3f) << 6;
    uVar36 = (uVar20 & 0x3f) << 6;
    uVar37 = (uVar88 & 0x3f) << 6;
    uVar38 = (uVar80 & 0x3f) << 6;
    uVar39 = (uVar19 & 0x3f) << 6;
    uVar40 = uVar63 + (param_3 - uVar35);
    uVar19 = (param_3 - uVar35) + uVar116;
    uVar80 = uVar17 & 0x3f;
    uVar88 = (uVar92 & 0x3f) << 6;
    uVar20 = uVar47 & 0x3f;
    uVar90 = (uVar89 & 0x3f) << 6;
    uVar21 = (uVar83 & 0x3f) << 6;
    uVar22 = (uVar81 & 0x3f) << 6;
    uVar117 = 0;
    do {
      uVar25 = uVar117 * 5;
      uVar41 = uVar25 + param_4;
      if ((uVar108 == (uint)local_250) && (uVar117 == local_248)) {
        iVar23 = (uVar41 + 1) - param_4;
        uVar25 = uVar41 + 1;
        uVar41 = uVar17;
        switch(uVar96) {
        case 1:
          uVar41 = iVar23 + param_3;
          uVar25 = uVar89;
          break;
        case 2:
          uVar25 = uVar116 - iVar23;
          uVar41 = uVar47;
          break;
        case 3:
          uVar25 = uVar92;
          uVar41 = uVar63 - iVar23;
        }
        uVar69 = iVar56 - uVar41;
        if ((uVar95 & 1) == 0) {
          uVar69 = uVar41;
        }
        uVar41 = iVar73 - uVar25;
        if ((uVar72 & 1) == 0) {
          uVar41 = uVar25;
        }
        uVar55 = (ulonglong)((uVar41 & 0x3f) << 6 | uVar69 & 0x3f);
        uVar110 = *(ushort *)(lVar1 + uVar55 * 0x18);
        if (uVar110 < 0x1fb) {
          uVar110 = 0x1fa;
        }
        *(ushort *)(lVar1 + uVar55 * 0x18) = uVar110;
        *(undefined1 *)(param_6 + 0x16 + uVar55 * 0x18) = 0;
        *(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x1b00;
        *(undefined2 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
        pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
        *pbVar5 = *pbVar5 & 0xdf;
      }
      else {
        if (uVar117 != uVar26 || uVar108 != uVar94) {
          uVar69 = uVar108 ^ 2;
          uVar103 = uVar117 ^ 2;
          if (uVar69 != 0 || uVar103 != 0) {
            if (((uVar117 - 1 & 0xfffffffd) != 0 || uVar69 != 0) &&
               ((uVar108 ^ 1) != 0 || uVar103 != 0)) {
              if ((uVar108 != 3 || uVar117 < 2) &&
                 (((uVar108 ^ 1) != 0 || uVar117 != 1 &&
                  (uVar55 = (ulonglong)((uint)local_268 + 1),
                  uVar53 = ((uint)(local_268 >> 0x10) ^ (uint)local_268 ^ 0x3d) * 9,
                  uVar53 = (uVar53 >> 4 ^ uVar53) * 0x27d4eb2d, local_268 = uVar55,
                  (uVar53 >> 0xf ^ uVar53) * -0x55555555 < 0x55555556)))) {
                iVar23 = (uVar41 + 1) - param_4;
                uVar25 = uVar41 + 1;
                uVar41 = uVar17;
                switch(uVar96) {
                case 1:
                  uVar41 = iVar23 + param_3;
                  uVar25 = uVar89;
                  break;
                case 2:
                  uVar25 = uVar116 - iVar23;
                  uVar41 = uVar47;
                  break;
                case 3:
                  uVar25 = uVar92;
                  uVar41 = uVar63 - iVar23;
                }
                uVar69 = iVar56 - uVar41;
                if ((uVar95 & 1) == 0) {
                  uVar69 = uVar41;
                }
                uVar41 = iVar73 - uVar25;
                if ((uVar72 & 1) == 0) {
                  uVar41 = uVar25;
                }
                uVar55 = (ulonglong)((uVar41 & 0x3f) << 6 | uVar69 & 0x3f);
                *(undefined1 *)(param_6 + 0x14 + uVar55 * 0x18) = 1;
                *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0x19;
                goto LAB_1801b51d7;
              }
            }
          }
          uVar53 = (uint)local_268;
          uVar24 = ((uint)(local_268 >> 0x10) ^ uVar53 ^ 0x3d) * 9;
          uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
          uVar49 = (uVar24 >> 0xf ^ uVar24) % 3 + uVar34;
          uVar24 = (uVar53 + 1 >> 0x10 ^ uVar53 + 1 ^ 0x3d) * 9;
          uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
          uVar52 = (uVar24 >> 0xf ^ uVar24) % 3 + uVar41;
          uVar24 = (uVar53 + 2 >> 0x10 ^ uVar53 + 2 ^ 0x3d) * 9;
          uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
          uVar60 = (uVar24 >> 0xf ^ uVar24) & 1;
          uVar48 = uVar60 + uVar49;
          uVar24 = (uVar53 + 3 >> 0x10 ^ uVar53 + 3 ^ 0x3d) * 9;
          uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
          uVar51 = (uVar24 >> 0xf ^ uVar24) & 1;
          uVar50 = uVar52 + uVar51;
          uVar24 = (uVar53 + 4 >> 0x10 ^ uVar53 + 4 ^ 0x3d) * 9;
          uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
          if (((uVar24 >> 0xf ^ uVar24) & 1) != 0) {
            uVar24 = uVar35;
            if (uVar51 == 0) {
              uVar65 = uVar50 - 2;
              iVar23 = uVar65 - param_4;
              switch(uVar96) {
              case 0:
                uVar25 = iVar73 - uVar65;
                if ((uVar72 & 1) == 0) {
                  uVar25 = uVar65;
                }
                iVar23 = (uVar25 & 0x3f) * 0x40;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar12 & 0x3f)) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar11 & 0x3f)) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar10 & 0x3f)) * 0x18) = 2;
                uVar25 = iVar23 + (uVar33 & 0x3f);
                uVar66 = uVar50 - 1;
                break;
              case 1:
                uVar24 = iVar23 + param_3;
                uVar25 = iVar56 - uVar24;
                if ((uVar95 & 1) == 0) {
                  uVar25 = uVar24;
                }
                uVar25 = uVar25 & 0x3f;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar36 | uVar25) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar37 | uVar25) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar38 | uVar25) * 0x18) = 2;
                uVar25 = uVar25 | uVar39;
                uVar66 = uVar50 - 1;
                uVar65 = uVar19;
                break;
              case 2:
                uVar65 = uVar116 - iVar23;
                uVar25 = iVar73 - uVar65;
                if ((uVar72 & 1) == 0) {
                  uVar25 = uVar65;
                }
                iVar23 = (uVar25 & 0x3f) * 0x40;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar9 & 0x3f)) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar31 & 0x3f)) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar46 & 0x3f)) * 0x18) = 2;
                uVar25 = iVar23 + (uVar84 & 0x3f);
                uVar66 = uVar50 - 1;
                uVar24 = uVar40;
                break;
              case 3:
                uVar24 = uVar63 - iVar23;
                uVar25 = iVar56 - uVar24;
                if ((uVar95 & 1) == 0) {
                  uVar25 = uVar24;
                }
                uVar25 = uVar25 & 0x3f;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar98 | uVar25) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar18 | uVar25) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar97 | uVar25) * 0x18) = 2;
                uVar25 = uVar25 | uVar112;
                uVar66 = uVar50 - 1;
                uVar65 = uVar64;
              }
            }
            else {
              uVar65 = uVar50 + 2;
              iVar23 = uVar65 - param_4;
              switch(uVar96) {
              case 0:
                uVar25 = iVar73 - uVar65;
                if ((uVar72 & 1) == 0) {
                  uVar25 = uVar65;
                }
                iVar23 = (uVar25 & 0x3f) * 0x40;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar12 & 0x3f)) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar11 & 0x3f)) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar10 & 0x3f)) * 0x18) = 2;
                uVar25 = iVar23 + (uVar33 & 0x3f);
                break;
              case 1:
                uVar24 = iVar23 + param_3;
                uVar25 = iVar56 - uVar24;
                if ((uVar95 & 1) == 0) {
                  uVar25 = uVar24;
                }
                uVar25 = uVar25 & 0x3f;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar36 | uVar25) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar37 | uVar25) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar38 | uVar25) * 0x18) = 2;
                uVar25 = uVar25 | uVar39;
                uVar65 = uVar19;
                break;
              case 2:
                uVar65 = uVar116 - iVar23;
                uVar25 = iVar73 - uVar65;
                if ((uVar72 & 1) == 0) {
                  uVar25 = uVar65;
                }
                iVar23 = (uVar25 & 0x3f) * 0x40;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar9 & 0x3f)) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar31 & 0x3f)) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(iVar23 + (uVar46 & 0x3f)) * 0x18) = 2;
                uVar25 = iVar23 + (uVar84 & 0x3f);
                uVar24 = uVar40;
                break;
              case 3:
                uVar24 = uVar63 - iVar23;
                uVar25 = iVar56 - uVar24;
                if ((uVar95 & 1) == 0) {
                  uVar25 = uVar24;
                }
                uVar25 = uVar25 & 0x3f;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar98 | uVar25) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar18 | uVar25) * 0x18) = 2;
                *(undefined1 *)(lVar27 + (ulonglong)(uVar97 | uVar25) * 0x18) = 2;
                uVar25 = uVar25 | uVar112;
                uVar65 = uVar64;
              }
              uVar66 = uVar50 + 1;
            }
            *(undefined1 *)(lVar27 + (ulonglong)uVar25 * 0x18) = 2;
            uVar67 = uVar48;
            goto LAB_1801b6a18;
          }
          uVar66 = uVar50;
          if (uVar60 == 0) {
            uVar67 = uVar48 - 1;
            uVar24 = uVar48 - 2;
            iVar23 = uVar24 - param_3;
            switch(uVar96) {
            case 0:
              goto switchD_1801b5a91_caseD_0;
            case 1:
switchD_1801b5a91_caseD_1:
              uVar65 = uVar116 - iVar23;
              auVar136._4_4_ = uVar41;
              auVar136._0_4_ = uVar41;
              auVar136._8_4_ = uVar41;
              auVar136._12_4_ = uVar41;
              auVar135 = vpsubd_avx(auVar136,auVar125);
              auVar135 = vpaddd_avx(auVar135,auVar6);
              auVar139 = vpinsrd_avx(ZEXT416(uVar25),(uVar41 - param_4) + 1,1);
              auVar135 = vpunpcklqdq_avx(auVar139,auVar135);
              auVar135 = vpaddd_avx(auVar135,auVar126);
              auVar139 = vpsubd_avx(auVar124,auVar135);
              auVar135 = vblendvps_avx(auVar135,auVar139,auVar129);
              auVar140._4_4_ = uVar65;
              auVar140._0_4_ = uVar65;
              auVar140._8_4_ = uVar65;
              auVar140._12_4_ = uVar65;
              auVar139 = vpsubd_avx(auVar122,auVar140);
              auVar139 = vblendvps_avx(auVar140,auVar139,auVar132);
              auVar135 = vandps_avx(auVar135,auVar130);
              auVar139 = vpslld_avx(auVar139,6);
              auVar139 = vpand_avx(auVar139,auVar131);
              auVar135 = vpor_avx(auVar139,auVar135);
              auVar135 = vpmaddwd_avx(auVar135,auVar133);
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._0_4_) = 2;
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._4_4_) = 2;
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._8_4_) = 2;
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._12_4_) = 2;
              uVar24 = (uVar41 - param_4) + 4 + param_3;
              break;
            case 2:
switchD_1801b5a91_caseD_2:
              uVar24 = uVar63 - iVar23;
              auVar139._4_4_ = uVar41;
              auVar139._0_4_ = uVar41;
              auVar139._8_4_ = uVar41;
              auVar139._12_4_ = uVar41;
              auVar135 = vpsubd_avx(auVar125,auVar139);
              auVar139 = vpsubd_avx(auVar135,auVar6);
              auVar135 = vpinsrd_avx(ZEXT416(uVar25),~uVar41 + param_4,1);
              auVar135 = vpunpcklqdq_avx(auVar135,auVar139);
              auVar139 = vpsubd_avx(auVar127,ZEXT416(uVar25));
              auVar135 = vpaddd_avx(auVar135,auVar127);
              auVar138 = vpblendd_avx2(auVar135,auVar139,1);
              auVar137._4_4_ = uVar24;
              auVar137._0_4_ = uVar24;
              auVar137._8_4_ = uVar24;
              auVar137._12_4_ = uVar24;
              auVar135 = vpsubd_avx(auVar124,auVar137);
              auVar135 = vblendvps_avx(auVar137,auVar135,auVar129);
              auVar139 = vpsubd_avx(auVar122,auVar138);
              auVar139 = vblendvps_avx(auVar138,auVar139,auVar132);
              auVar135 = vandps_avx(auVar135,auVar130);
              auVar139 = vpslld_avx(auVar139,6);
              auVar139 = vpand_avx(auVar139,auVar131);
              auVar135 = vpor_avx(auVar139,auVar135);
              auVar135 = vpmaddwd_avx(auVar135,auVar133);
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._0_4_) = 2;
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._4_4_) = 2;
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._8_4_) = 2;
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._12_4_) = 2;
              uVar65 = (uVar116 + (param_4 - uVar41)) - 4;
              break;
            case 3:
switchD_1801b5a91_caseD_3:
              uVar65 = iVar23 + param_4;
              auVar135._4_4_ = uVar41;
              auVar135._0_4_ = uVar41;
              auVar135._8_4_ = uVar41;
              auVar135._12_4_ = uVar41;
              auVar135 = vpsubd_avx(auVar125,auVar135);
              auVar139 = vpsubd_avx(auVar135,auVar6);
              auVar135 = vpinsrd_avx(ZEXT416(uVar25),~uVar41 + param_4,1);
              auVar135 = vpunpcklqdq_avx(auVar135,auVar139);
              auVar139 = vpsubd_avx(auVar128,ZEXT416(uVar25));
              auVar135 = vpaddd_avx(auVar135,auVar128);
              auVar139 = vpblendd_avx2(auVar135,auVar139,1);
              auVar135 = vpsubd_avx(auVar124,auVar139);
              auVar135 = vblendvps_avx(auVar139,auVar135,auVar129);
              auVar138._4_4_ = uVar65;
              auVar138._0_4_ = uVar65;
              auVar138._8_4_ = uVar65;
              auVar138._12_4_ = uVar65;
              auVar139 = vpsubd_avx(auVar122,auVar138);
              auVar139 = vblendvps_avx(auVar138,auVar139,auVar132);
              auVar135 = vandps_avx(auVar135,auVar130);
              auVar139 = vpslld_avx(auVar139,6);
              auVar139 = vpand_avx(auVar139,auVar131);
              auVar135 = vpor_avx(auVar139,auVar135);
              auVar135 = vpmaddwd_avx(auVar135,auVar133);
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._0_4_) = 2;
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._4_4_) = 2;
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._8_4_) = 2;
              *(undefined1 *)(lVar27 + (ulonglong)auVar135._12_4_) = 2;
              uVar24 = ((param_4 - uVar41) + uVar63) - 4;
            }
          }
          else {
            uVar67 = uVar48 + 1;
            uVar24 = uVar48 + 2;
            iVar23 = uVar24 - param_3;
            switch(uVar96) {
            case 1:
              goto switchD_1801b5a91_caseD_1;
            case 2:
              goto switchD_1801b5a91_caseD_2;
            case 3:
              goto switchD_1801b5a91_caseD_3;
            }
switchD_1801b5a91_caseD_0:
            auVar134._4_4_ = uVar24;
            auVar134._0_4_ = uVar24;
            auVar134._8_4_ = uVar24;
            auVar134._12_4_ = uVar24;
            auVar135 = vpsubd_avx(auVar124,auVar134);
            auVar141._4_4_ = uVar41;
            auVar141._0_4_ = uVar41;
            auVar141._8_4_ = uVar41;
            auVar141._12_4_ = uVar41;
            auVar139 = vpaddd_avx(auVar141,auVar6);
            auVar135 = vblendvps_avx(auVar134,auVar135,auVar129);
            auVar138 = vpinsrd_avx(auVar141,uVar41 + 1,1);
            auVar138 = vpunpcklqdq_avx(auVar138,auVar139);
            auVar139 = vpsubd_avx(auVar122,auVar138);
            auVar139 = vblendvps_avx(auVar138,auVar139,auVar132);
            auVar135 = vandps_avx(auVar135,auVar130);
            auVar139 = vpslld_avx(auVar139,6);
            auVar139 = vpand_avx(auVar139,auVar131);
            auVar135 = vpor_avx(auVar139,auVar135);
            auVar135 = vpmaddwd_avx(auVar135,auVar133);
            *(undefined1 *)(lVar27 + (ulonglong)auVar135._0_4_) = 2;
            *(undefined1 *)(lVar27 + (ulonglong)auVar135._4_4_) = 2;
            *(undefined1 *)(lVar27 + (ulonglong)auVar135._8_4_) = 2;
            *(undefined1 *)(lVar27 + (ulonglong)auVar135._12_4_) = 2;
            uVar65 = uVar41 + 4;
          }
LAB_1801b6a18:
          uVar25 = iVar56 - uVar24;
          if ((uVar95 & 1) == 0) {
            uVar25 = uVar24;
          }
          uVar41 = iVar73 - uVar65;
          if ((uVar72 & 1) == 0) {
            uVar41 = uVar65;
          }
          *(undefined1 *)(lVar27 + (ulonglong)((uVar41 & 0x3f) << 6 | uVar25 & 0x3f) * 0x18) = 2;
          iVar23 = uVar67 - param_3;
          iVar111 = uVar66 - param_4;
          switch(uVar96) {
          case 0:
            uVar25 = iVar56 - uVar67;
            if ((uVar95 & 1) == 0) {
              uVar25 = uVar67;
            }
            uVar41 = iVar73 - uVar66;
            if ((uVar72 & 1) == 0) {
              uVar41 = uVar66;
            }
            *(undefined1 *)(lVar27 + (ulonglong)((uVar41 & 0x3f) << 6 | uVar25 & 0x3f) * 0x18) = 2;
            iVar23 = uVar48 - param_3;
            iVar111 = uVar50 - param_4;
            uVar25 = uVar48;
            uVar41 = uVar50;
            break;
          case 1:
            uVar25 = iVar56 - (iVar111 + param_3);
            if ((uVar95 & 1) == 0) {
              uVar25 = iVar111 + param_3;
            }
            uVar41 = iVar73 - (uVar116 - iVar23);
            if ((uVar72 & 1) == 0) {
              uVar41 = uVar116 - iVar23;
            }
            *(undefined1 *)(lVar27 + (ulonglong)((uVar41 & 0x3f) << 6 | uVar25 & 0x3f) * 0x18) = 2;
            iVar23 = uVar48 - param_3;
            iVar111 = uVar50 - param_4;
            uVar25 = iVar111 + param_3;
            uVar41 = uVar116 - iVar23;
            break;
          case 2:
            uVar25 = (param_3 - iVar23) + 0x13;
            if ((uVar95 & 1) != 0) {
              uVar25 = param_3 * 2 - (param_3 - iVar23);
            }
            uVar41 = iVar73 - (uVar116 - iVar111);
            if ((uVar72 & 1) == 0) {
              uVar41 = uVar116 - iVar111;
            }
            *(undefined1 *)(lVar27 + (ulonglong)((uVar41 & 0x3f) << 6 | uVar25 & 0x3f) * 0x18) = 2;
            iVar23 = uVar48 - param_3;
            iVar111 = uVar50 - param_4;
            uVar25 = uVar63 - iVar23;
            uVar41 = uVar116 - iVar111;
            break;
          case 3:
            uVar25 = (param_3 - iVar111) + 0x13;
            if ((uVar95 & 1) != 0) {
              uVar25 = param_3 * 2 - (param_3 - iVar111);
            }
            uVar41 = iVar73 - (iVar23 + param_4);
            if ((uVar72 & 1) == 0) {
              uVar41 = iVar23 + param_4;
            }
            *(undefined1 *)(lVar27 + (ulonglong)((uVar41 & 0x3f) << 6 | uVar25 & 0x3f) * 0x18) = 2;
            iVar23 = uVar48 - param_3;
            iVar111 = uVar50 - param_4;
            uVar25 = uVar63 - iVar111;
            uVar41 = iVar23 + param_4;
          }
          uVar24 = iVar56 - uVar25;
          if ((uVar95 & 1) == 0) {
            uVar24 = uVar25;
          }
          uVar25 = iVar73 - uVar41;
          if ((uVar72 & 1) == 0) {
            uVar25 = uVar41;
          }
          uVar65 = uVar53 + 5;
          local_268 = (ulonglong)uVar65;
          *(undefined1 *)(lVar27 + (ulonglong)((uVar25 & 0x3f) << 6 | uVar24 & 0x3f) * 0x18) = 2;
          cVar14 = cVar14 + '\x01';
          uVar25 = uVar48;
          uVar41 = uVar50;
          if (uVar69 == 0 && (uVar117 ^ 1) == 0) {
            uVar123 = 9;
            switch(uVar96) {
            case 0:
              break;
            case 1:
              uVar25 = iVar111 + param_3;
              uVar41 = uVar116 - iVar23;
              break;
            case 2:
              uVar25 = uVar63 - iVar23;
              uVar41 = uVar116 - iVar111;
              break;
            case 3:
              uVar25 = uVar63 - iVar111;
              uVar41 = iVar23 + param_4;
            }
LAB_1801b6e84:
            uVar53 = iVar56 - uVar25;
            if ((uVar95 & 1) == 0) {
              uVar53 = uVar25;
            }
            uVar25 = iVar73 - uVar41;
            if ((uVar72 & 1) == 0) {
              uVar25 = uVar41;
            }
            uVar55 = (ulonglong)((uVar25 & 0x3f) << 6 | uVar53 & 0x3f);
            *(undefined1 *)(param_6 + 0x14 + uVar55 * 0x18) = 0;
            *(undefined2 *)(param_6 + 0xe + uVar55 * 0x18) = 0x800;
            *(undefined1 *)(param_6 + 0x15 + uVar55 * 0x18) = uVar123;
            *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                 (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                 *(short *)(lVar1 + uVar55 * 0x18);
            *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
            *(undefined1 *)(param_6 + 0x16 + uVar55 * 0x18) = 1;
          }
          else {
            if ((uVar108 ^ 1) == 0 && uVar103 == 0) {
              uVar123 = 8;
              switch(uVar96) {
              case 0:
                break;
              case 1:
                uVar25 = iVar111 + param_3;
                uVar41 = uVar116 - iVar23;
                break;
              case 2:
                uVar25 = uVar63 - iVar23;
                uVar41 = uVar116 - iVar111;
                break;
              case 3:
                uVar25 = uVar63 - iVar111;
                uVar41 = iVar23 + param_4;
              }
              goto LAB_1801b6e84;
            }
            bVar121 = bVar120;
            if (uVar69 == 0 && (uVar117 ^ 3) == 0) {
              switch(uVar96) {
              case 1:
                uVar25 = iVar111 + param_3;
                uVar41 = uVar116 - iVar23;
                break;
              case 2:
                uVar25 = uVar63 - iVar23;
                uVar41 = uVar116 - iVar111;
                break;
              case 3:
                uVar25 = uVar63 - iVar111;
                uVar41 = iVar23 + param_4;
              }
              uVar53 = iVar56 - uVar25;
              if ((uVar95 & 1) == 0) {
                uVar53 = uVar25;
              }
              uVar25 = iVar73 - uVar41;
              if ((uVar72 & 1) == 0) {
                uVar25 = uVar41;
              }
              uVar55 = (ulonglong)((uVar25 & 0x3f) << 6 | uVar53 & 0x3f);
              *(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x700;
              *(undefined2 *)(param_6 + 0xe + uVar55 * 0x18) = 0x800;
              *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                   (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                   *(short *)(lVar1 + uVar55 * 0x18);
              *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x16 + uVar55 * 0x18) = 1;
              goto LAB_1801b73cb;
            }
            if (uVar103 == 0 && (uVar108 ^ 3) == 0) {
              uVar123 = 0xc;
              switch(uVar96) {
              case 0:
switchD_1801b6dd7_caseD_0:
                break;
              case 1:
LAB_1801b7a0e:
                uVar25 = iVar111 + param_3;
                uVar41 = uVar116 - iVar23;
                break;
              case 2:
switchD_1801b6dd7_caseD_2:
                uVar25 = uVar63 - iVar23;
                uVar41 = uVar116 - iVar111;
                break;
              case 3:
switchD_1801b6dd7_caseD_3:
                uVar25 = uVar63 - iVar111;
                uVar41 = iVar23 + param_4;
              }
              uVar53 = iVar56 - uVar25;
              if ((uVar95 & 1) == 0) {
                uVar53 = uVar25;
              }
              uVar25 = iVar73 - uVar41;
              if ((uVar72 & 1) == 0) {
                uVar25 = uVar41;
              }
              uVar55 = (ulonglong)((uVar25 & 0x3f) << 6 | uVar53 & 0x3f);
              *(undefined1 *)(param_6 + 0x14 + uVar55 * 0x18) = 0;
              *(undefined2 *)(param_6 + 0xe + uVar55 * 0x18) = 0x800;
              *(undefined1 *)(param_6 + 0x15 + uVar55 * 0x18) = uVar123;
              *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                   (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                   *(short *)(lVar1 + uVar55 * 0x18);
              *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
joined_r0x0001801b73fa:
              if (uVar49 < 0xfffffffe) {
                if (uVar52 < 0xfffffffe) {
                  iVar104 = uVar49 - param_3;
                  iVar70 = (uVar49 + iVar79) * 0x165667b1;
                  bVar58 = (byte)uVar49 ^ (byte)uVar48;
                  if (uVar60 != 0 || uVar51 != 0) {
                    iVar71 = uVar52 - param_4;
                    uVar25 = uVar49;
                    uVar41 = uVar52;
                    switch(uVar96) {
                    case 1:
                      uVar25 = iVar71 + param_3;
                      uVar41 = uVar116 - iVar104;
                      break;
                    case 2:
                      uVar25 = uVar63 - iVar104;
                      uVar41 = uVar116 - iVar71;
                      break;
                    case 3:
                      uVar25 = uVar63 - iVar71;
                      uVar41 = iVar104 + param_4;
                    }
                    uVar53 = iVar56 - uVar25;
                    if ((uVar95 & 1) == 0) {
                      uVar53 = uVar25;
                    }
                    uVar25 = iVar73 - uVar41;
                    if ((uVar72 & 1) == 0) {
                      uVar25 = uVar41;
                    }
                    uVar55 = (ulonglong)((uVar25 & 0x3f) << 6 | uVar53 & 0x3f);
                    lVar115 = lVar1 + uVar55 * 0x18;
                    *(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x400;
                    *(undefined2 *)(param_6 + 0xe + uVar55 * 0x18) = 0x800;
                    *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                         (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                         *(short *)(lVar1 + uVar55 * 0x18);
                    *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
                    uVar25 = (iVar45 + uVar52) * 0x27d4eb2f + iVar70;
                    uVar25 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                    if ((((uVar25 >> 0x10 ^ uVar25) & 3) == 0) || ((uVar51 == 0 & bVar58) != 0)) {
                      *(undefined2 *)(lVar115 + 8) = 0x800;
                      *(undefined1 *)(lVar115 + 0xf) = 5;
                    }
                    *(char *)(lVar115 + 0xb) = cVar14;
                  }
                  uVar25 = uVar52 + 1;
                  if ((uVar25 < uVar52 + 2) && ((uVar60 != 0 || (uVar51 == 0)))) {
                    iVar71 = uVar25 - param_4;
                    uVar41 = uVar25;
                    uVar53 = uVar49;
                    switch(uVar96) {
                    case 1:
                      uVar53 = iVar71 + param_3;
                      uVar41 = uVar116 - iVar104;
                      break;
                    case 2:
                      uVar41 = uVar116 - iVar71;
                      uVar53 = uVar63 - iVar104;
                      break;
                    case 3:
                      uVar41 = iVar104 + param_4;
                      uVar53 = uVar63 - iVar71;
                    }
                    uVar24 = iVar56 - uVar53;
                    if ((uVar95 & 1) == 0) {
                      uVar24 = uVar53;
                    }
                    uVar53 = iVar73 - uVar41;
                    if ((uVar72 & 1) == 0) {
                      uVar53 = uVar41;
                    }
                    uVar55 = (ulonglong)((uVar53 & 0x3f) << 6 | uVar24 & 0x3f);
                    lVar115 = lVar1 + uVar55 * 0x18;
                    *(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x400;
                    *(undefined2 *)(param_6 + 0xe + uVar55 * 0x18) = 0x800;
                    *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                         (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                         *(short *)(lVar1 + uVar55 * 0x18);
                    *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
                    uVar25 = (uVar25 + iVar45) * 0x27d4eb2f + iVar70;
                    uVar25 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                    if ((((uVar25 >> 0x10 ^ uVar25) & 3) == 0) || ((bVar58 & uVar51 != 0) != 0)) {
                      *(undefined2 *)(lVar115 + 8) = 0x800;
                      *(undefined1 *)(lVar115 + 0xf) = 5;
                    }
                    *(char *)(lVar115 + 0xb) = cVar14;
                  }
                  if (uVar49 + 1 < uVar49 + 2) {
                    uVar49 = uVar49 + 1;
                    iVar70 = uVar49 - param_3;
                    iVar104 = (iVar79 + uVar49) * 0x165667b1;
                    bVar58 = (byte)uVar49 ^ (byte)uVar48;
                    if ((uVar60 == 0) || (uVar51 != 0)) {
                      iVar71 = uVar52 - param_4;
                      uVar25 = uVar49;
                      uVar41 = uVar52;
                      switch(uVar96) {
                      case 1:
                        uVar25 = iVar71 + param_3;
                        uVar41 = uVar116 - iVar70;
                        break;
                      case 2:
                        uVar25 = uVar63 - iVar70;
                        uVar41 = uVar116 - iVar71;
                        break;
                      case 3:
                        uVar25 = uVar63 - iVar71;
                        uVar41 = iVar70 + param_4;
                      }
                      uVar53 = iVar56 - uVar25;
                      if ((uVar95 & 1) == 0) {
                        uVar53 = uVar25;
                      }
                      uVar25 = iVar73 - uVar41;
                      if ((uVar72 & 1) == 0) {
                        uVar25 = uVar41;
                      }
                      uVar55 = (ulonglong)((uVar25 & 0x3f) << 6 | uVar53 & 0x3f);
                      lVar115 = lVar1 + uVar55 * 0x18;
                      *(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x400;
                      *(undefined2 *)(param_6 + 0xe + uVar55 * 0x18) = 0x800;
                      *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                           (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                           *(short *)(lVar1 + uVar55 * 0x18);
                      *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
                      uVar25 = (iVar45 + uVar52) * 0x27d4eb2f + iVar104;
                      uVar25 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                      if ((((uVar25 >> 0x10 ^ uVar25) & 3) == 0) || ((uVar51 == 0 & bVar58) != 0)) {
                        *(undefined2 *)(lVar115 + 8) = 0x800;
                        *(undefined1 *)(lVar115 + 0xf) = 5;
                      }
                      *(char *)(lVar115 + 0xb) = cVar14;
                    }
                    uVar25 = uVar52 + 1;
                    if ((uVar25 < uVar52 + 2) && ((uVar60 == 0 || (uVar51 == 0)))) {
                      iVar71 = uVar25 - param_4;
                      uVar41 = uVar25;
                      switch(uVar96) {
                      case 1:
                        uVar49 = iVar71 + param_3;
                        uVar41 = uVar116 - iVar70;
                        break;
                      case 2:
                        uVar41 = uVar116 - iVar71;
                        uVar49 = uVar63 - iVar70;
                        break;
                      case 3:
                        uVar41 = iVar70 + param_4;
                        uVar49 = uVar63 - iVar71;
                      }
                      uVar53 = iVar56 - uVar49;
                      if ((uVar95 & 1) == 0) {
                        uVar53 = uVar49;
                      }
                      uVar24 = iVar73 - uVar41;
                      if ((uVar72 & 1) == 0) {
                        uVar24 = uVar41;
                      }
                      uVar55 = (ulonglong)((uVar24 & 0x3f) << 6 | uVar53 & 0x3f);
                      lVar115 = lVar1 + uVar55 * 0x18;
                      *(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x400;
                      *(undefined2 *)(param_6 + 0xe + uVar55 * 0x18) = 0x800;
                      *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                           (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                           *(short *)(lVar1 + uVar55 * 0x18);
                      *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
                      uVar25 = (uVar25 + iVar45) * 0x27d4eb2f + iVar104;
                      uVar25 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
                      if ((((uVar25 >> 0x10 ^ uVar25) & 3) == 0) || ((bVar58 & uVar51 != 0) != 0)) {
                        *(undefined2 *)(lVar115 + 8) = 0x800;
                        *(undefined1 *)(lVar115 + 0xf) = 5;
                      }
                      *(char *)(lVar115 + 0xb) = cVar14;
                    }
                  }
                }
              }
            }
            else {
              if ((uVar108 ^ 1) == 0 && (uVar117 ^ 1) == 0) {
                uVar123 = 0xd;
                switch(uVar96) {
                case 1:
                  goto LAB_1801b7a0e;
                case 2:
                  goto switchD_1801b6dd7_caseD_2;
                case 3:
                  goto switchD_1801b6dd7_caseD_3;
                }
                goto switchD_1801b6dd7_caseD_0;
              }
              if ((uVar108 ^ 3) == 0 && (uVar117 ^ 3) == 0) {
                switch(uVar96) {
                case 1:
                  uVar25 = param_3 + iVar111;
                  uVar41 = uVar116 - iVar23;
                  break;
                case 2:
                  uVar25 = uVar63 - iVar23;
                  uVar41 = uVar116 - iVar111;
                  break;
                case 3:
                  uVar25 = uVar63 - iVar111;
                  uVar41 = iVar23 + param_4;
                }
                uVar53 = iVar56 - uVar25;
                if ((uVar95 & 1) == 0) {
                  uVar53 = uVar25;
                }
                uVar25 = iVar73 - uVar41;
                if ((uVar72 & 1) == 0) {
                  uVar25 = uVar41;
                }
                uVar55 = (ulonglong)((uVar25 & 0x3f) << 6 | uVar53 & 0x3f);
                *(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0xb00;
                *(undefined2 *)(param_6 + 0xe + uVar55 * 0x18) = 0x800;
                *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                     (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                     *(short *)(lVar1 + uVar55 * 0x18);
                *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
                bVar121 = true;
              }
              else if ((uVar49 < 0xfffffffe) && (uVar52 < 0xfffffffe)) {
                iVar70 = uVar49 - param_3;
                if ((uVar60 == 0) || (uVar51 == 0)) {
LAB_1801b7966:
                  iVar104 = uVar52 - param_4;
                  uVar25 = uVar49;
                  uVar41 = uVar52;
                  switch(uVar96) {
                  case 1:
                    uVar25 = iVar104 + param_3;
                    uVar41 = uVar116 - iVar70;
                    break;
                  case 2:
                    uVar25 = uVar63 - iVar70;
                    uVar41 = uVar116 - iVar104;
                    break;
                  case 3:
                    uVar25 = uVar63 - iVar104;
                    uVar41 = iVar70 + param_4;
                  }
                  uVar53 = iVar56 - uVar25;
                  if ((uVar95 & 1) == 0) {
                    uVar53 = uVar25;
                  }
                  uVar25 = iVar73 - uVar41;
                  if ((uVar72 & 1) == 0) {
                    uVar25 = uVar41;
                  }
                  uVar55 = (ulonglong)((uVar25 & 0x3f) << 6 | uVar53 & 0x3f);
                  uVar53 = (uint)local_268 + 1;
                  uVar25 = ((uint)(local_268 >> 0x10) ^ (uint)local_268 ^ 0x3d) * 9;
                  uVar41 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
                  uVar41 = uVar41 >> 0xf ^ uVar41;
                  uVar25 = (uVar41 / 3) * 3;
                  sVar28 = (uVar41 == uVar25) + 1;
                  *(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x300;
                  *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
                  *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                       (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                       *(short *)(lVar1 + uVar55 * 0x18);
                  *(sbyte *)(param_6 + 0xf + uVar55 * 0x18) = sVar28 * '\b';
                  *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
                  *(byte *)(param_6 + 0x16 + uVar55 * 0x18) = ~(byte)(-1 << sVar28);
                  *(char *)(param_6 + 0x11 + uVar55 * 0x18) = cVar14;
                  if (uVar41 == uVar25) {
                    *(undefined1 *)(lVar1 + uVar55 * 0x18 + 0x11) = 1;
                  }
                }
                else {
                  uVar53 = uVar53 + 6;
                  uVar25 = (uVar65 >> 0x10 ^ uVar65 ^ 0x3d) * 9;
                  uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
                  local_268 = (ulonglong)uVar53;
                  if (((uVar25 >> 0xf ^ uVar25) & 1) == 0) goto LAB_1801b7966;
                }
                uVar25 = uVar52 + 1;
                if ((uVar25 < uVar52 + 2) &&
                   (((uVar41 = uVar53, uVar60 == 0 || (uVar51 != 0)) ||
                    (uVar41 = uVar53 + 1, uVar53 = (uVar53 >> 0x10 ^ uVar53 ^ 0x3d) * 9,
                    uVar24 = (uVar53 >> 4 ^ uVar53) * 0x27d4eb2d, uVar53 = uVar41,
                    ((uVar24 >> 0xf ^ uVar24) & 1) == 0)))) {
                  iVar104 = uVar25 - param_4;
                  uVar53 = uVar49;
                  switch(uVar96) {
                  case 1:
                    uVar53 = iVar104 + param_3;
                    uVar25 = uVar116 - iVar70;
                    break;
                  case 2:
                    uVar25 = uVar116 - iVar104;
                    uVar53 = uVar63 - iVar70;
                    break;
                  case 3:
                    uVar25 = iVar70 + param_4;
                    uVar53 = uVar63 - iVar104;
                  }
                  uVar24 = iVar56 - uVar53;
                  if ((uVar95 & 1) == 0) {
                    uVar24 = uVar53;
                  }
                  uVar53 = iVar73 - uVar25;
                  if ((uVar72 & 1) == 0) {
                    uVar53 = uVar25;
                  }
                  uVar55 = (ulonglong)((uVar53 & 0x3f) << 6 | uVar24 & 0x3f);
                  uVar53 = uVar41 + 1;
                  uVar25 = (uVar41 >> 0x10 ^ uVar41 ^ 0x3d) * 9;
                  uVar41 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
                  uVar41 = uVar41 >> 0xf ^ uVar41;
                  uVar25 = (uVar41 / 3) * 3;
                  sVar28 = (uVar41 == uVar25) + 1;
                  *(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x300;
                  *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
                  *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                       (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                       *(short *)(lVar1 + uVar55 * 0x18);
                  *(sbyte *)(param_6 + 0xf + uVar55 * 0x18) = sVar28 * '\b';
                  *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
                  *(byte *)(param_6 + 0x16 + uVar55 * 0x18) = ~(byte)(-1 << sVar28);
                  *(char *)(param_6 + 0x11 + uVar55 * 0x18) = cVar14;
                  if (uVar41 == uVar25) {
                    *(undefined1 *)(lVar1 + uVar55 * 0x18 + 0x11) = 1;
                  }
                }
                local_268 = (ulonglong)uVar53;
                if (uVar49 + 1 < uVar49 + 2) {
                  uVar25 = uVar49 + 1;
                  iVar70 = uVar25 - param_3;
                  if (((uVar60 != 0) || (uVar51 == 0)) ||
                     (uVar24 = uVar53 + 1, uVar41 = (uVar53 >> 0x10 ^ uVar53 ^ 0x3d) * 9,
                     uVar41 = (uVar41 >> 4 ^ uVar41) * 0x27d4eb2d, uVar53 = uVar24,
                     ((uVar41 >> 0xf ^ uVar41) & 1) == 0)) {
                    iVar104 = uVar52 - param_4;
                    uVar41 = uVar25;
                    uVar24 = uVar52;
                    switch(uVar96) {
                    case 1:
                      uVar41 = iVar104 + param_3;
                      uVar24 = uVar116 - iVar70;
                      break;
                    case 2:
                      uVar41 = uVar63 - iVar70;
                      uVar24 = uVar116 - iVar104;
                      break;
                    case 3:
                      uVar41 = uVar63 - iVar104;
                      uVar24 = iVar70 + param_4;
                    }
                    uVar65 = iVar56 - uVar41;
                    if ((uVar95 & 1) == 0) {
                      uVar65 = uVar41;
                    }
                    uVar41 = iVar73 - uVar24;
                    if ((uVar72 & 1) == 0) {
                      uVar41 = uVar24;
                    }
                    uVar55 = (ulonglong)((uVar41 & 0x3f) << 6 | uVar65 & 0x3f);
                    uVar24 = uVar53 + 1;
                    uVar41 = (uVar53 >> 0x10 ^ uVar53 ^ 0x3d) * 9;
                    uVar53 = (uVar41 >> 4 ^ uVar41) * 0x27d4eb2d;
                    uVar53 = uVar53 >> 0xf ^ uVar53;
                    uVar41 = (uVar53 / 3) * 3;
                    sVar28 = (uVar53 == uVar41) + 1;
                    *(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x300;
                    *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
                    *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                         (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                         *(short *)(lVar1 + uVar55 * 0x18);
                    *(sbyte *)(param_6 + 0xf + uVar55 * 0x18) = sVar28 * '\b';
                    *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
                    *(byte *)(param_6 + 0x16 + uVar55 * 0x18) = ~(byte)(-1 << sVar28);
                    *(char *)(param_6 + 0x11 + uVar55 * 0x18) = cVar14;
                    if (uVar53 == uVar41) {
                      *(undefined1 *)(lVar1 + uVar55 * 0x18 + 0x11) = 1;
                    }
                  }
                  uVar41 = uVar52 + 1;
                  if (uVar41 < uVar52 + 2) {
                    uVar53 = uVar24;
                    if (uVar60 == 0 && uVar51 == 0) {
                      uVar53 = uVar24 + 1;
                      local_268 = (ulonglong)uVar53;
                      uVar24 = (uVar24 >> 0x10 ^ uVar24 ^ 0x3d) * 9;
                      uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
                      if (((uVar24 >> 0xf ^ uVar24) & 1) != 0) goto LAB_1801b73cb;
                    }
                    iVar104 = uVar41 - param_4;
                    switch(uVar96) {
                    case 1:
                      uVar25 = iVar104 + param_3;
                      uVar41 = uVar116 - iVar70;
                      break;
                    case 2:
                      uVar25 = uVar63 - iVar70;
                      uVar41 = uVar116 - iVar104;
                      break;
                    case 3:
                      uVar25 = uVar63 - iVar104;
                      uVar41 = iVar70 + param_4;
                    }
                    uVar24 = iVar56 - uVar25;
                    if ((uVar95 & 1) == 0) {
                      uVar24 = uVar25;
                    }
                    uVar25 = iVar73 - uVar41;
                    if ((uVar72 & 1) == 0) {
                      uVar25 = uVar41;
                    }
                    uVar55 = (ulonglong)((uVar25 & 0x3f) << 6 | uVar24 & 0x3f);
                    local_268 = (ulonglong)(uVar53 + 1);
                    uVar25 = (uVar53 >> 0x10 ^ uVar53 ^ 0x3d) * 9;
                    uVar41 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
                    uVar41 = uVar41 >> 0xf ^ uVar41;
                    uVar25 = (uVar41 / 3) * 3;
                    sVar28 = (uVar41 == uVar25) + 1;
                    *(undefined2 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x300;
                    *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
                    *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                         (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                         *(short *)(lVar1 + uVar55 * 0x18);
                    *(sbyte *)(param_6 + 0xf + uVar55 * 0x18) = sVar28 * '\b';
                    *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
                    *(byte *)(param_6 + 0x16 + uVar55 * 0x18) = ~(byte)(-1 << sVar28);
                    *(char *)(param_6 + 0x11 + uVar55 * 0x18) = cVar14;
                    if (uVar41 == uVar25) {
                      *(undefined1 *)(lVar1 + uVar55 * 0x18 + 0x11) = 1;
                    }
                  }
                  else {
                    local_268 = (ulonglong)uVar24;
                  }
                }
              }
LAB_1801b73cb:
              if ((bool)(uVar117 == 3 & bVar121)) goto joined_r0x0001801b73fa;
            }
          }
          if (uVar69 == 0 && uVar103 == 0) {
            switch(uVar96) {
            case 1:
              uVar48 = iVar111 + param_3;
              uVar50 = uVar116 - iVar23;
              break;
            case 2:
              uVar48 = uVar63 - iVar23;
              uVar50 = uVar116 - iVar111;
              break;
            case 3:
              uVar48 = uVar63 - iVar111;
              uVar50 = iVar23 + param_4;
            }
            uVar25 = iVar56 - uVar48;
            if ((uVar95 & 1) == 0) {
              uVar25 = uVar48;
            }
            uVar41 = iVar73 - uVar50;
            if ((uVar72 & 1) == 0) {
              uVar41 = uVar50;
            }
            uVar55 = (ulonglong)((uVar41 & 0x3f) << 6 | uVar25 & 0x3f);
            *(undefined2 *)(param_6 + 0xe + uVar55 * 0x18) = 0x1800;
            *(ushort *)(param_6 + 8 + uVar55 * 0x18) =
                 (ushort)*(byte *)(param_6 + 0x12 + uVar55 * 0x18) +
                 *(short *)(lVar1 + uVar55 * 0x18);
            *(undefined2 *)(param_6 + 10 + uVar55 * 0x18) = 0;
            *(undefined4 *)(param_6 + 0x14 + uVar55 * 0x18) = 0x3070600;
          }
          goto LAB_1801b51d7;
        }
        if ((uVar34 < 0xfffffffc) && (uVar41 < 0xfffffffc)) {
          uVar24 = uVar41 + 4;
          uVar48 = uVar63 + uVar117 * -5;
          uVar49 = uVar116 + uVar117 * -5;
          uVar60 = uVar41 + 1;
          iVar23 = uVar60 - param_4;
          uVar65 = uVar63 - iVar23;
          uVar66 = uVar116 - iVar23;
          uVar99 = iVar23 + param_3;
          uVar113 = uVar41 + 2;
          iVar23 = uVar113 - param_4;
          uVar67 = uVar63 - iVar23;
          uVar68 = uVar116 - iVar23;
          uVar100 = iVar23 + param_3;
          uVar101 = uVar41 + 3;
          iVar23 = uVar101 - param_4;
          uVar50 = uVar63 - iVar23;
          uVar51 = uVar116 - iVar23;
          uVar102 = iVar23 + param_3;
          uVar52 = uVar25 + param_3;
          iVar23 = 0;
          uVar69 = local_1cc;
          uVar103 = local_1d0;
          uVar53 = uVar34;
          do {
            uVar109 = uVar63 - (uVar53 - param_3);
            uVar57 = (uVar53 - param_3) + param_4;
            if ((uVar95 & 1) == 0) {
              if ((uVar72 & 1) == 0) {
                uVar118 = uVar41;
                uVar74 = uVar53;
                switch(uVar96) {
                case 1:
                  uVar118 = uVar103;
                  uVar74 = uVar52;
                  break;
                case 2:
                  uVar118 = uVar49;
                  uVar74 = uVar69;
                  break;
                case 3:
                  uVar118 = uVar57;
                  uVar74 = uVar48;
                }
                iVar23 = iVar23 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)((uVar118 & 0x3f) << 6 | uVar74 & 0x3f)
                                                  * 0x18);
                if (uVar60 < uVar24) {
                  switch(uVar96) {
                  case 0:
                    uVar118 = uVar60;
                    uVar74 = uVar53;
                    break;
                  case 1:
                    uVar118 = uVar103;
                    uVar74 = uVar99;
                    break;
                  case 2:
                    uVar118 = uVar66;
                    uVar74 = uVar109;
                    break;
                  case 3:
                    uVar118 = uVar57;
                    uVar74 = uVar65;
                  }
                  iVar23 = iVar23 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((uVar118 & 0x3f) << 6 | uVar74 & 0x3f) * 0x18);
                  if (uVar113 < uVar24) {
                    switch(uVar96) {
                    case 0:
                      uVar118 = uVar113;
                      uVar74 = uVar53;
                      break;
                    case 1:
                      uVar118 = uVar103;
                      uVar74 = uVar100;
                      break;
                    case 2:
                      uVar118 = uVar68;
                      uVar74 = uVar109;
                      break;
                    case 3:
                      uVar118 = uVar57;
                      uVar74 = uVar67;
                    }
                    iVar23 = iVar23 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((uVar118 & 0x3f) << 6 | uVar74 & 0x3f) * 0x18
                                             );
                    if (uVar101 < uVar24) {
                      switch(uVar96) {
                      case 0:
                        uVar109 = uVar53;
                        uVar57 = uVar101;
                        break;
                      case 1:
                        uVar109 = uVar102;
                        uVar57 = uVar103;
                        break;
                      case 2:
                        uVar57 = uVar51;
                        break;
                      case 3:
                        uVar109 = uVar50;
                      }
                      iVar23 = iVar23 + (uint)*(ushort *)
                                               (lVar1 + (ulonglong)
                                                        ((uVar57 & 0x3f) << 6 | uVar109 & 0x3f) *
                                                        0x18);
                    }
                  }
                }
              }
              else {
                switch(uVar96) {
                case 0:
                  uVar118 = uVar41;
                  uVar74 = uVar53;
                  break;
                case 1:
                  uVar118 = uVar103;
                  uVar74 = uVar52;
                  break;
                case 2:
                  uVar118 = uVar49;
                  uVar74 = uVar109;
                  break;
                case 3:
                  uVar118 = uVar57;
                  uVar74 = uVar48;
                }
                iVar23 = iVar23 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)
                                                  ((iVar73 - uVar118 & 0x3f) << 6 | uVar74 & 0x3f) *
                                                  0x18);
                if (uVar60 < uVar24) {
                  switch(uVar96) {
                  case 0:
                    uVar118 = uVar60;
                    uVar74 = uVar53;
                    break;
                  case 1:
                    uVar118 = uVar103;
                    uVar74 = uVar99;
                    break;
                  case 2:
                    uVar118 = uVar66;
                    uVar74 = uVar109;
                    break;
                  case 3:
                    uVar118 = uVar57;
                    uVar74 = uVar65;
                  }
                  iVar23 = iVar23 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((iVar73 - uVar118 & 0x3f) << 6 | uVar74 & 0x3f)
                                                    * 0x18);
                  if (uVar113 < uVar24) {
                    switch(uVar96) {
                    case 0:
                      uVar118 = uVar113;
                      uVar74 = uVar53;
                      break;
                    case 1:
                      uVar118 = uVar103;
                      uVar74 = uVar100;
                      break;
                    case 2:
                      uVar118 = uVar68;
                      uVar74 = uVar109;
                      break;
                    case 3:
                      uVar118 = uVar57;
                      uVar74 = uVar67;
                    }
                    iVar23 = iVar23 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((iVar73 - uVar118 & 0x3f) << 6 |
                                                      uVar74 & 0x3f) * 0x18);
                    if (uVar101 < uVar24) {
                      switch(uVar96) {
                      case 0:
                        uVar109 = uVar53;
                        uVar57 = uVar101;
                        break;
                      case 1:
                        uVar109 = uVar102;
                        uVar57 = uVar103;
                        break;
                      case 2:
                        uVar57 = uVar51;
                        break;
                      case 3:
                        uVar109 = uVar50;
                      }
                      iVar23 = iVar23 + (uint)*(ushort *)
                                               (lVar1 + (ulonglong)
                                                        ((iVar73 - uVar57 & 0x3f) << 6 |
                                                        uVar109 & 0x3f) * 0x18);
                    }
                  }
                }
              }
            }
            else {
              switch(uVar96) {
              case 0:
                uVar118 = uVar53;
                uVar74 = uVar41;
                break;
              case 1:
                uVar118 = uVar52;
                uVar74 = uVar103;
                break;
              case 2:
                uVar118 = uVar109;
                uVar74 = uVar49;
                break;
              case 3:
                uVar118 = uVar48;
                uVar74 = uVar57;
              }
              uVar13 = iVar73 - uVar74;
              if ((uVar72 & 1) == 0) {
                uVar13 = uVar74;
              }
              iVar23 = iVar23 + (uint)*(ushort *)
                                       (lVar1 + (ulonglong)
                                                ((uVar13 & 0x3f) << 6 | iVar56 - uVar118 & 0x3f) *
                                                0x18);
              if (uVar60 < uVar24) {
                switch(uVar96) {
                case 0:
                  uVar118 = uVar60;
                  uVar74 = uVar53;
                  break;
                case 1:
                  uVar118 = uVar103;
                  uVar74 = uVar99;
                  break;
                case 2:
                  uVar118 = uVar66;
                  uVar74 = uVar109;
                  break;
                case 3:
                  uVar118 = uVar57;
                  uVar74 = uVar65;
                }
                uVar13 = iVar73 - uVar118;
                if ((uVar72 & 1) == 0) {
                  uVar13 = uVar118;
                }
                iVar23 = iVar23 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)
                                                  ((uVar13 & 0x3f) << 6 | iVar56 - uVar74 & 0x3f) *
                                                  0x18);
                if (uVar113 < uVar24) {
                  switch(uVar96) {
                  case 0:
                    uVar118 = uVar113;
                    uVar74 = uVar53;
                    break;
                  case 1:
                    uVar118 = uVar103;
                    uVar74 = uVar100;
                    break;
                  case 2:
                    uVar118 = uVar68;
                    uVar74 = uVar109;
                    break;
                  case 3:
                    uVar118 = uVar57;
                    uVar74 = uVar67;
                  }
                  uVar13 = iVar73 - uVar118;
                  if ((uVar72 & 1) == 0) {
                    uVar13 = uVar118;
                  }
                  iVar23 = iVar23 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((uVar13 & 0x3f) << 6 | iVar56 - uVar74 & 0x3f)
                                                    * 0x18);
                  if (uVar101 < uVar24) {
                    switch(uVar96) {
                    case 0:
                      uVar109 = uVar53;
                      uVar57 = uVar101;
                      break;
                    case 1:
                      uVar109 = uVar102;
                      uVar57 = uVar103;
                      break;
                    case 2:
                      uVar57 = uVar51;
                      break;
                    case 3:
                      uVar109 = uVar50;
                    }
                    uVar118 = iVar73 - uVar57;
                    if ((uVar72 & 1) == 0) {
                      uVar118 = uVar57;
                    }
                    iVar23 = iVar23 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((uVar118 & 0x3f) << 6 |
                                                      iVar56 - uVar109 & 0x3f) * 0x18);
                  }
                }
              }
            }
            uVar53 = uVar53 + 1;
            uVar103 = uVar103 - 1;
            uVar69 = uVar69 - 1;
          } while (uVar53 < uVar35);
          uVar50 = uVar63 + uVar117 * -5;
          uVar51 = uVar116 + uVar117 * -5;
          uVar48 = uVar41 + 1;
          iVar104 = uVar48 - param_4;
          uVar52 = uVar41 + 2;
          iVar111 = uVar52 - param_4;
          uVar49 = uVar41 + 3;
          iVar70 = uVar49 - param_4;
          uVar69 = local_1cc;
          uVar103 = local_1d0;
          uVar53 = uVar34;
          do {
            uVar65 = uVar63 - (uVar53 - param_3);
            uVar60 = (uVar53 - param_3) + param_4;
            uVar44 = (undefined2)(iVar23 + 8U >> 4);
            if ((uVar95 & 1) == 0) {
              uVar66 = uVar41;
              uVar67 = uVar53;
              switch(uVar96) {
              case 1:
                uVar66 = uVar103;
                uVar67 = uVar25 + param_3;
                break;
              case 2:
                uVar66 = uVar51;
                uVar67 = uVar69;
                break;
              case 3:
                uVar66 = uVar60;
                uVar67 = uVar50;
              }
              uVar68 = iVar73 - uVar66;
              if ((uVar72 & 1) == 0) {
                uVar68 = uVar66;
              }
              uVar55 = (ulonglong)((uVar68 & 0x3f) << 6 | uVar67 & 0x3f);
              pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
              *pbVar5 = *pbVar5 & 0xe0;
              *(undefined2 *)(lVar1 + uVar55 * 0x18) = uVar44;
              *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
              *(undefined2 *)(param_6 + 0x13 + uVar55 * 0x18) = 2;
              if (uVar48 < uVar24) {
                switch(uVar96) {
                case 0:
                  uVar66 = uVar48;
                  uVar67 = uVar53;
                  break;
                case 1:
                  uVar66 = uVar103;
                  uVar67 = iVar104 + param_3;
                  break;
                case 2:
                  uVar66 = uVar116 - iVar104;
                  uVar67 = uVar65;
                  break;
                case 3:
                  uVar66 = uVar60;
                  uVar67 = uVar63 - iVar104;
                }
                uVar68 = iVar73 - uVar66;
                if ((uVar72 & 1) == 0) {
                  uVar68 = uVar66;
                }
                uVar55 = (ulonglong)((uVar68 & 0x3f) << 6 | uVar67 & 0x3f);
                pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
                *pbVar5 = *pbVar5 & 0xe0;
                *(undefined2 *)(lVar1 + uVar55 * 0x18) = uVar44;
                *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
                *(undefined2 *)(param_6 + 0x13 + uVar55 * 0x18) = 2;
                if (uVar52 < uVar24) {
                  switch(uVar96) {
                  case 0:
                    uVar66 = uVar52;
                    uVar67 = uVar53;
                    break;
                  case 1:
                    uVar66 = uVar103;
                    uVar67 = iVar111 + param_3;
                    break;
                  case 2:
                    uVar66 = uVar116 - iVar111;
                    uVar67 = uVar65;
                    break;
                  case 3:
                    uVar66 = uVar60;
                    uVar67 = uVar63 - iVar111;
                  }
                  uVar68 = iVar73 - uVar66;
                  if ((uVar72 & 1) == 0) {
                    uVar68 = uVar66;
                  }
                  uVar55 = (ulonglong)((uVar68 & 0x3f) << 6 | uVar67 & 0x3f);
                  pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
                  *pbVar5 = *pbVar5 & 0xe0;
                  *(undefined2 *)(lVar1 + uVar55 * 0x18) = uVar44;
                  *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
                  *(undefined2 *)(param_6 + 0x13 + uVar55 * 0x18) = 2;
                  if (uVar49 < uVar24) {
                    switch(uVar96) {
                    case 0:
                      uVar60 = uVar49;
                      uVar65 = uVar53;
                      break;
                    case 1:
                      uVar60 = uVar103;
                      uVar65 = iVar70 + param_3;
                      break;
                    case 2:
                      uVar60 = uVar116 - iVar70;
                      break;
                    case 3:
                      uVar65 = uVar63 - iVar70;
                    }
                    uVar66 = iVar73 - uVar60;
                    if ((uVar72 & 1) == 0) {
                      uVar66 = uVar60;
                    }
                    uVar60 = (uVar66 & 0x3f) << 6 | uVar65 & 0x3f;
                    goto LAB_1801b5e5f;
                  }
                }
              }
            }
            else {
              switch(uVar96) {
              case 0:
                uVar66 = uVar53;
                uVar67 = uVar41;
                break;
              case 1:
                uVar66 = uVar25 + param_3;
                uVar67 = uVar103;
                break;
              case 2:
                uVar66 = uVar65;
                uVar67 = uVar51;
                break;
              case 3:
                uVar66 = uVar50;
                uVar67 = uVar60;
              }
              uVar68 = iVar73 - uVar67;
              if ((uVar72 & 1) == 0) {
                uVar68 = uVar67;
              }
              uVar55 = (ulonglong)((uVar68 & 0x3f) << 6 | iVar56 - uVar66 & 0x3f);
              pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
              *pbVar5 = *pbVar5 & 0xe0;
              *(undefined2 *)(lVar1 + uVar55 * 0x18) = uVar44;
              *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
              *(undefined2 *)(param_6 + 0x13 + uVar55 * 0x18) = 2;
              if (uVar48 < uVar24) {
                switch(uVar96) {
                case 0:
                  uVar66 = uVar48;
                  uVar67 = uVar53;
                  break;
                case 1:
                  uVar66 = uVar103;
                  uVar67 = iVar104 + param_3;
                  break;
                case 2:
                  uVar66 = uVar116 - iVar104;
                  uVar67 = uVar65;
                  break;
                case 3:
                  uVar66 = uVar60;
                  uVar67 = uVar63 - iVar104;
                }
                uVar68 = iVar73 - uVar66;
                if ((uVar72 & 1) == 0) {
                  uVar68 = uVar66;
                }
                uVar55 = (ulonglong)((uVar68 & 0x3f) << 6 | iVar56 - uVar67 & 0x3f);
                pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
                *pbVar5 = *pbVar5 & 0xe0;
                *(undefined2 *)(lVar1 + uVar55 * 0x18) = uVar44;
                *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
                *(undefined2 *)(param_6 + 0x13 + uVar55 * 0x18) = 2;
                if (uVar52 < uVar24) {
                  switch(uVar96) {
                  case 0:
                    uVar66 = uVar52;
                    uVar67 = uVar53;
                    break;
                  case 1:
                    uVar66 = uVar103;
                    uVar67 = iVar111 + param_3;
                    break;
                  case 2:
                    uVar66 = uVar116 - iVar111;
                    uVar67 = uVar65;
                    break;
                  case 3:
                    uVar66 = uVar60;
                    uVar67 = uVar63 - iVar111;
                  }
                  uVar68 = iVar73 - uVar66;
                  if ((uVar72 & 1) == 0) {
                    uVar68 = uVar66;
                  }
                  uVar55 = (ulonglong)((uVar68 & 0x3f) << 6 | iVar56 - uVar67 & 0x3f);
                  pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
                  *pbVar5 = *pbVar5 & 0xe0;
                  *(undefined2 *)(lVar1 + uVar55 * 0x18) = uVar44;
                  *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
                  *(undefined2 *)(param_6 + 0x13 + uVar55 * 0x18) = 2;
                  if (uVar49 < uVar24) {
                    switch(uVar96) {
                    case 0:
                      uVar60 = uVar49;
                      uVar65 = uVar53;
                      break;
                    case 1:
                      uVar60 = uVar103;
                      uVar65 = iVar70 + param_3;
                      break;
                    case 2:
                      uVar60 = uVar116 - iVar70;
                      break;
                    case 3:
                      uVar65 = uVar63 - iVar70;
                    }
                    uVar66 = iVar73 - uVar60;
                    if ((uVar72 & 1) == 0) {
                      uVar66 = uVar60;
                    }
                    uVar60 = (uVar66 & 0x3f) << 6 | iVar56 - uVar65 & 0x3f;
LAB_1801b5e5f:
                    uVar55 = (ulonglong)uVar60;
                    *(undefined2 *)(lVar1 + uVar55 * 0x18) = uVar44;
                    *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0xe + uVar55 * 0x18) = 0;
                    *(undefined2 *)(param_6 + 0x13 + uVar55 * 0x18) = 2;
                    pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
                    *pbVar5 = *pbVar5 & 0xe0;
                  }
                }
              }
            }
            uVar53 = uVar53 + 1;
            uVar103 = uVar103 - 1;
            uVar69 = uVar69 - 1;
          } while (uVar53 < uVar35);
        }
        if ((uVar59 <= uVar17) || (uVar25 = uVar41 + 1, uVar41 + 3 <= uVar25)) goto LAB_1801b51d7;
        iVar23 = uVar25 - param_4;
        if ((uVar95 & 1) == 0) {
          if ((uVar72 & 1) == 0) {
            switch(uVar96) {
            case 0:
              pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)((uVar25 & 0x3f) << 6 | uVar80) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar41 + 2 & 0x3f) << 6 | uVar80) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              switch(uVar96) {
              case 0:
                goto switchD_1801b7618_caseD_0;
              case 1:
switchD_1801b7618_caseD_1:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)(iVar23 + param_3 & 0x3f | (uVar93 & 0x3f) << 6) * 0x18)
                ;
                *pbVar5 = *pbVar5 | 4;
                uVar25 = uVar93;
                uVar41 = (uVar41 - param_4) + param_3 + 2;
                break;
              case 2:
switchD_1801b7618_caseD_2:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)((uVar116 - iVar23 & 0x3f) * 0x40 + (uVar85 & 0x3f)) *
                                 0x18);
                *pbVar5 = *pbVar5 | 4;
                uVar25 = ((param_4 - uVar41) + uVar116) - 2;
                uVar41 = uVar85;
                break;
              case 3:
switchD_1801b7618_caseD_3:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)(uVar63 - iVar23 & 0x3f | (uVar91 & 0x3f) << 6) * 0x18);
                *pbVar5 = *pbVar5 | 4;
                uVar25 = uVar91;
                uVar41 = ((param_4 - uVar41) + uVar63) - 2;
              }
              goto LAB_1801b78a2;
            case 1:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(iVar23 + param_3 & 0x3f | uVar90) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar41 - param_4) + param_3 + 2 & 0x3f | uVar90) * 0x18)
              ;
              *pbVar5 = *pbVar5 | 4;
              switch(uVar96) {
              case 1:
                goto switchD_1801b7618_caseD_1;
              case 2:
                goto switchD_1801b7618_caseD_2;
              case 3:
                goto switchD_1801b7618_caseD_3;
              }
              break;
            case 2:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar116 - iVar23 & 0x3f) << 6 | uVar20) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)
                               ((((param_4 - uVar41) + uVar116) - 2 & 0x3f) << 6 | uVar20) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              switch(uVar96) {
              case 1:
                goto switchD_1801b7618_caseD_1;
              case 2:
                goto switchD_1801b7618_caseD_2;
              case 3:
                goto switchD_1801b7618_caseD_3;
              }
              break;
            case 3:
              pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)(uVar63 - iVar23 & 0x3f | uVar88) * 0x18
                               );
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(((param_4 - uVar41) + uVar63) - 2 & 0x3f | uVar88) * 0x18
                               );
              *pbVar5 = *pbVar5 | 4;
              switch(uVar96) {
              case 1:
                goto switchD_1801b7618_caseD_1;
              case 2:
                goto switchD_1801b7618_caseD_2;
              case 3:
                goto switchD_1801b7618_caseD_3;
              }
            }
switchD_1801b7618_caseD_0:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar25 & 0x3f) * 0x40 + (uVar16 & 0x3f)) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            uVar25 = uVar41 + 2;
            uVar41 = uVar16;
LAB_1801b78a2:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar25 & 0x3f) << 6 | uVar41 & 0x3f) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            goto LAB_1801b51d7;
          }
          switch(uVar96) {
          case 0:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((iVar73 - uVar25 & 0x3f) << 6 | uVar80) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((iVar73 - (uVar41 + 2) & 0x3f) << 6 | uVar80) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar96) {
            case 0:
              goto switchD_1801b75bc_caseD_0;
            case 1:
switchD_1801b75bc_caseD_1:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(iVar23 + param_3 & 0x3f | (iVar73 - uVar93 & 0x3f) << 6)
                               * 0x18);
              *pbVar5 = *pbVar5 | 4;
              uVar25 = uVar93;
              uVar41 = (uVar41 - param_4) + param_3 + 2;
              break;
            case 2:
switchD_1801b75bc_caseD_2:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)
                               (((iVar23 - uVar116) + iVar73 & 0x3f) * 0x40 + (uVar85 & 0x3f)) *
                               0x18);
              *pbVar5 = *pbVar5 | 4;
              uVar25 = ((param_4 - uVar41) + uVar116) - 2;
              uVar41 = uVar85;
              break;
            case 3:
switchD_1801b75bc_caseD_3:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(uVar63 - iVar23 & 0x3f | (uVar82 & 0x3f) << 6) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              uVar25 = uVar91;
              uVar41 = ((param_4 - uVar41) + uVar63) - 2;
            }
            goto LAB_1801b784e;
          case 1:
            pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)(iVar23 + param_3 & 0x3f | uVar22) * 0x18)
            ;
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar41 - param_4) + param_3 + 2 & 0x3f | uVar22) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar96) {
            case 1:
              goto switchD_1801b75bc_caseD_1;
            case 2:
              goto switchD_1801b75bc_caseD_2;
            case 3:
              goto switchD_1801b75bc_caseD_3;
            }
            break;
          case 2:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)(((iVar23 - uVar116) + iVar73 & 0x3f) << 6 | uVar20) * 0x18)
            ;
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)
                             ((iVar73 - ((param_4 - uVar41) + uVar116 + -2) & 0x3f) << 6 | uVar20) *
                             0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar96) {
            case 1:
              goto switchD_1801b75bc_caseD_1;
            case 2:
              goto switchD_1801b75bc_caseD_2;
            case 3:
              goto switchD_1801b75bc_caseD_3;
            }
            break;
          case 3:
            pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)(uVar63 - iVar23 & 0x3f | uVar21) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)(((param_4 - uVar41) + uVar63) - 2 & 0x3f | uVar21) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar96) {
            case 1:
              goto switchD_1801b75bc_caseD_1;
            case 2:
              goto switchD_1801b75bc_caseD_2;
            case 3:
              goto switchD_1801b75bc_caseD_3;
            }
          }
switchD_1801b75bc_caseD_0:
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((iVar73 - uVar25 & 0x3f) * 0x40 + (uVar16 & 0x3f)) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          uVar25 = uVar41 + 2;
          uVar41 = uVar16;
LAB_1801b784e:
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((iVar73 - uVar25 & 0x3f) << 6 | uVar41 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          goto LAB_1801b51d7;
        }
        uVar69 = uVar25;
        uVar103 = uVar17;
        uVar24 = uVar16;
        uVar53 = uVar16;
        switch(uVar96) {
        case 1:
          uVar103 = iVar23 + param_3;
          uVar69 = uVar89;
        case 0:
          uVar48 = iVar73 - uVar69;
          if ((uVar72 & 1) == 0) {
            uVar48 = uVar69;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar48 & 0x3f) << 6 | iVar56 - uVar103 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar23 = (uVar41 + 2) - param_4;
          switch(uVar96) {
          case 0:
            goto switchD_1801b706f_caseD_0;
          case 1:
switchD_1801b706f_caseD_1:
            uVar69 = uVar89;
            if ((uVar72 & 1) != 0) {
              uVar69 = uVar81;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar69 & 0x3f) << 6 | iVar56 - (iVar23 + param_3) & 0x3f)
                             * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar23 = uVar25 - param_4;
            switch(uVar96) {
            case 0:
              goto switchD_1801b7171_caseD_0;
            case 2:
              goto switchD_1801b7171_caseD_2;
            case 3:
              goto switchD_1801b7171_caseD_3;
            }
            goto switchD_1801b7171_caseD_1;
          case 2:
switchD_1801b706f_caseD_2:
            uVar69 = iVar73 - (uVar116 - iVar23);
            if ((uVar72 & 1) == 0) {
              uVar69 = uVar116 - iVar23;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar69 & 0x3f) << 6 | uVar32 & 0x3f) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar23 = uVar25 - param_4;
            switch(uVar96) {
            case 1:
              goto switchD_1801b7171_caseD_1;
            case 2:
              goto switchD_1801b7171_caseD_2;
            case 3:
              goto switchD_1801b7171_caseD_3;
            }
            break;
          case 3:
switchD_1801b706f_caseD_3:
            uVar69 = uVar92;
            if ((uVar72 & 1) != 0) {
              uVar69 = uVar83;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar69 & 0x3f) << 6 | iVar56 - (uVar63 - iVar23) & 0x3f) *
                             0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar23 = uVar25 - param_4;
            switch(uVar96) {
            case 1:
              goto switchD_1801b7171_caseD_1;
            case 2:
              goto switchD_1801b7171_caseD_2;
            case 3:
              goto switchD_1801b7171_caseD_3;
            }
          }
          goto switchD_1801b7171_caseD_0;
        case 2:
          uVar69 = iVar73 - (uVar116 - iVar23);
          if ((uVar72 & 1) == 0) {
            uVar69 = uVar116 - iVar23;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar69 & 0x3f) << 6 | uVar32 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar23 = (uVar41 + 2) - param_4;
          switch(uVar96) {
          case 1:
            goto switchD_1801b706f_caseD_1;
          case 2:
            goto switchD_1801b706f_caseD_2;
          case 3:
            goto switchD_1801b706f_caseD_3;
          }
          break;
        case 3:
          uVar69 = uVar92;
          if ((uVar72 & 1) != 0) {
            uVar69 = uVar83;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar69 & 0x3f) << 6 | iVar56 - (uVar63 - iVar23) & 0x3f) *
                           0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar23 = (uVar41 + 2) - param_4;
          switch(uVar96) {
          case 1:
            goto switchD_1801b706f_caseD_1;
          case 2:
            goto switchD_1801b706f_caseD_2;
          case 3:
            goto switchD_1801b706f_caseD_3;
          }
        }
switchD_1801b706f_caseD_0:
        uVar69 = iVar73 - (uVar41 + 2);
        if ((uVar72 & 1) == 0) {
          uVar69 = uVar41 + 2;
        }
        pbVar5 = (byte *)(param_6 + 0x1d +
                         (ulonglong)((uVar69 & 0x3f) << 6 | iVar56 - uVar17 & 0x3f) * 0x18);
        *pbVar5 = *pbVar5 | 4;
        iVar23 = uVar25 - param_4;
        switch(uVar96) {
        case 1:
switchD_1801b7171_caseD_1:
          uVar24 = iVar23 + param_3;
          uVar25 = uVar93;
        case 0:
switchD_1801b7171_caseD_0:
          uVar69 = iVar73 - uVar25;
          if ((uVar72 & 1) == 0) {
            uVar69 = uVar25;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar69 & 0x3f) << 6 | iVar56 - uVar24 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar23 = (uVar41 + 2) - param_4;
          uVar25 = uVar41 + 2;
          switch(uVar96) {
          case 1:
switchD_1801b72e0_caseD_1:
            uVar53 = iVar23 + param_3;
            uVar25 = uVar93;
            break;
          case 2:
switchD_1801b72e0_caseD_2:
            uVar25 = uVar116 - iVar23;
            uVar53 = uVar85;
            break;
          case 3:
switchD_1801b72e0_caseD_3:
            uVar25 = uVar91;
            uVar53 = uVar63 - iVar23;
          }
          break;
        case 2:
switchD_1801b7171_caseD_2:
          uVar25 = iVar73 - (uVar116 - iVar23);
          if ((uVar72 & 1) == 0) {
            uVar25 = uVar116 - iVar23;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar25 & 0x3f) << 6 | iVar56 - uVar85 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar23 = (uVar41 + 2) - param_4;
          uVar25 = uVar41 + 2;
          switch(uVar96) {
          case 0:
            goto switchD_1801b72e0_caseD_0;
          case 2:
            goto switchD_1801b72e0_caseD_2;
          case 3:
            goto switchD_1801b72e0_caseD_3;
          }
          goto switchD_1801b72e0_caseD_1;
        case 3:
switchD_1801b7171_caseD_3:
          uVar25 = uVar91;
          if ((uVar72 & 1) != 0) {
            uVar25 = uVar82;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar25 & 0x3f) << 6 | iVar56 - (uVar63 - iVar23) & 0x3f) *
                           0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar23 = (uVar41 + 2) - param_4;
          uVar25 = uVar41 + 2;
          switch(uVar96) {
          case 1:
            goto switchD_1801b72e0_caseD_1;
          case 2:
            goto switchD_1801b72e0_caseD_2;
          case 3:
            goto switchD_1801b72e0_caseD_3;
          }
        }
switchD_1801b72e0_caseD_0:
        uVar41 = iVar73 - uVar25;
        if ((uVar72 & 1) == 0) {
          uVar41 = uVar25;
        }
        pbVar5 = (byte *)(param_6 + 0x1d +
                         (ulonglong)((uVar41 & 0x3f) << 6 | iVar56 - uVar53 & 0x3f) * 0x18);
        *pbVar5 = *pbVar5 | 4;
      }
LAB_1801b51d7:
      uVar117 = uVar117 + 1;
    } while (uVar117 != 4);
    uVar108 = uVar108 + 1;
    local_1d0 = local_1d0 - 5;
    local_1cc = local_1cc - 5;
  } while (uVar108 != 4);
  cVar14 = cVar14 + '\x01';
  uVar16 = uVar15 + 1;
  iVar79 = uVar16 - param_4;
  uVar88 = uVar15 + 3;
  iVar111 = uVar88 - param_4;
  uVar80 = uVar15 + 4;
  iVar23 = uVar80 - param_4;
  iVar45 = param_4 + iVar7 * -5;
  uVar59 = uVar63 - (uVar30 - param_3);
  uVar94 = (uVar30 - param_3) + param_4;
  uVar108 = iVar45 + 0x13;
  uVar19 = 0;
  uVar26 = uVar30;
  switch(uVar96) {
  case 1:
    goto switchD_1801b888e_caseD_1;
  case 2:
    goto switchD_1801b888e_caseD_2;
  case 3:
    goto switchD_1801b888e_caseD_3;
  }
switchD_1801b888e_caseD_0:
  uVar81 = uVar26;
  uVar89 = uVar15;
  do {
    uVar20 = iVar56 - uVar81;
    if ((uVar95 & 1) == 0) {
      uVar20 = uVar81;
    }
    uVar81 = iVar73 - uVar89;
    if ((uVar72 & 1) == 0) {
      uVar81 = uVar89;
    }
    uVar55 = (ulonglong)((uVar81 & 0x3f) << 6 | uVar20 & 0x3f);
    *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
    *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
    pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
    *pbVar5 = *pbVar5 & 0xdf;
    lVar115 = lVar1 + uVar55 * 0x18;
    *(undefined2 *)(param_6 + 0x17 + uVar55 * 0x18) = 0;
    if (*(char *)(param_6 + 0x15 + uVar55 * 0x18) == '\x03') {
      *(undefined2 *)(lVar115 + 0xe) = 0;
      *(undefined2 *)(lVar115 + 8) = 0;
      *(ushort *)(lVar115 + 2) = *(byte *)(lVar115 + 0xc) + uVar29;
      *(undefined2 *)(lVar115 + 4) = 0;
      *(undefined1 *)(lVar115 + 0x10) = 0;
      *(undefined1 *)(lVar115 + 0xb) = 0;
    }
    if (uVar19 == 0) {
      *(undefined1 *)(lVar115 + 0xd) = 2;
    }
    switch(uVar96) {
    case 0:
      uVar81 = uVar16;
      uVar89 = uVar26;
      break;
    case 1:
      uVar81 = uVar108;
      uVar89 = iVar79 + param_3;
      break;
    case 2:
      uVar81 = uVar116 - iVar79;
      uVar89 = uVar59;
      break;
    case 3:
      uVar81 = uVar94;
      uVar89 = uVar63 - iVar79;
    }
    uVar20 = iVar56 - uVar89;
    if ((uVar95 & 1) == 0) {
      uVar20 = uVar89;
    }
    uVar89 = iVar73 - uVar81;
    if ((uVar72 & 1) == 0) {
      uVar89 = uVar81;
    }
    uVar55 = (ulonglong)((uVar89 & 0x3f) << 6 | uVar20 & 0x3f);
    pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
    *pbVar5 = *pbVar5 & 0xdf;
    lVar115 = lVar1 + uVar55 * 0x18;
    *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
    *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
    *(undefined2 *)(param_6 + 0x17 + uVar55 * 0x18) = 0;
    if ((uVar19 & 3) == 0) {
      if (*(char *)(lVar115 + 0xf) == '\x03') {
        *(undefined2 *)(lVar115 + 0xe) = 0;
        *(undefined1 *)(lVar115 + 8) = 0;
        uVar123 = 0;
        cVar61 = '\0';
        uVar87 = 0;
        goto LAB_1801ba5e6;
      }
    }
    else {
      *(undefined2 *)(lVar115 + 0xe) = 0x2000;
      *(undefined1 *)(lVar115 + 8) = 0;
      uVar87 = 1;
      uVar123 = 0xf;
      cVar61 = cVar14;
LAB_1801ba5e6:
      *(ushort *)(lVar115 + 2) = *(byte *)(lVar115 + 0xc) + uVar29;
      *(undefined1 *)(lVar115 + 9) = uVar123;
      *(undefined2 *)(lVar115 + 4) = 0;
      *(undefined1 *)(lVar115 + 0x10) = uVar87;
      *(char *)(lVar115 + 0xb) = cVar61;
    }
    if (uVar19 == 0) {
      *(undefined1 *)(lVar115 + 0xd) = 2;
    }
    switch(uVar96) {
    case 0:
      uVar81 = uVar76;
      uVar89 = uVar26;
      break;
    case 1:
      uVar81 = uVar108;
      uVar89 = iVar78 + param_3;
      break;
    case 2:
      uVar81 = uVar116 - iVar78;
      uVar89 = uVar59;
      break;
    case 3:
      uVar81 = uVar94;
      uVar89 = uVar63 - iVar78;
    }
    uVar20 = iVar56 - uVar89;
    if ((uVar95 & 1) == 0) {
      uVar20 = uVar89;
    }
    uVar89 = iVar73 - uVar81;
    if ((uVar72 & 1) == 0) {
      uVar89 = uVar81;
    }
    uVar55 = (ulonglong)((uVar89 & 0x3f) << 6 | uVar20 & 0x3f);
    pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
    *pbVar5 = *pbVar5 & 0xdf;
    lVar115 = lVar1 + uVar55 * 0x18;
    *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
    *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
    *(undefined2 *)(param_6 + 0x17 + uVar55 * 0x18) = 0;
    if ((uVar19 & 3) == 0) {
      if (*(char *)(lVar115 + 0xf) == '\x03') {
        *(undefined2 *)(lVar115 + 0xe) = 0;
        *(undefined1 *)(lVar115 + 8) = 0;
        uVar123 = 0;
        cVar61 = '\0';
        uVar87 = 0;
        goto LAB_1801ba6dd;
      }
    }
    else {
      *(undefined2 *)(lVar115 + 0xe) = 0x2000;
      *(undefined1 *)(lVar115 + 8) = 0;
      uVar87 = 1;
      uVar123 = 0xf;
      cVar61 = cVar14;
LAB_1801ba6dd:
      *(ushort *)(lVar115 + 2) = *(byte *)(lVar115 + 0xc) + uVar29;
      *(undefined1 *)(lVar115 + 9) = uVar123;
      *(undefined2 *)(lVar115 + 4) = 0;
      *(undefined1 *)(lVar115 + 0x10) = uVar87;
      *(char *)(lVar115 + 0xb) = cVar61;
    }
    if (uVar19 == 0) {
      *(undefined1 *)(lVar115 + 0xd) = 2;
    }
    switch(uVar96) {
    case 0:
      uVar81 = uVar88;
      uVar89 = uVar26;
      break;
    case 1:
      uVar81 = uVar108;
      uVar89 = iVar111 + param_3;
      break;
    case 2:
      uVar81 = uVar116 - iVar111;
      uVar89 = uVar59;
      break;
    case 3:
      uVar81 = uVar94;
      uVar89 = uVar63 - iVar111;
    }
    uVar20 = iVar56 - uVar89;
    if ((uVar95 & 1) == 0) {
      uVar20 = uVar89;
    }
    uVar89 = iVar73 - uVar81;
    if ((uVar72 & 1) == 0) {
      uVar89 = uVar81;
    }
    uVar55 = (ulonglong)((uVar89 & 0x3f) << 6 | uVar20 & 0x3f);
    pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
    *pbVar5 = *pbVar5 & 0xdf;
    lVar115 = lVar1 + uVar55 * 0x18;
    *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
    *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
    *(undefined2 *)(param_6 + 0x17 + uVar55 * 0x18) = 0;
    if ((uVar19 & 3) == 0) {
      if (*(char *)(lVar115 + 0xf) == '\x03') {
        *(undefined2 *)(lVar115 + 0xe) = 0;
        *(undefined1 *)(lVar115 + 8) = 0;
        uVar123 = 0;
        cVar61 = '\0';
        uVar87 = 0;
        goto LAB_1801ba7d3;
      }
    }
    else {
      *(undefined2 *)(lVar115 + 0xe) = 0x2000;
      *(undefined1 *)(lVar115 + 8) = 0;
      uVar87 = 1;
      uVar123 = 0xf;
      cVar61 = cVar14;
LAB_1801ba7d3:
      *(ushort *)(lVar115 + 2) = *(byte *)(lVar115 + 0xc) + uVar29;
      *(undefined1 *)(lVar115 + 9) = uVar123;
      *(undefined2 *)(lVar115 + 4) = 0;
      *(undefined1 *)(lVar115 + 0x10) = uVar87;
      *(char *)(lVar115 + 0xb) = cVar61;
    }
    if (uVar19 == 0) {
      *(undefined1 *)(lVar115 + 0xd) = 2;
    }
    switch(uVar96) {
    case 0:
      uVar94 = uVar80;
      break;
    case 1:
      uVar94 = uVar108;
      uVar26 = iVar23 + param_3;
      break;
    case 2:
      uVar94 = uVar116 - iVar23;
      uVar26 = uVar59;
      break;
    case 3:
      uVar26 = uVar63 - iVar23;
    }
    uVar59 = iVar56 - uVar26;
    if ((uVar95 & 1) == 0) {
      uVar59 = uVar26;
    }
    uVar26 = iVar73 - uVar94;
    if ((uVar72 & 1) == 0) {
      uVar26 = uVar94;
    }
    uVar55 = (ulonglong)((uVar26 & 0x3f) << 6 | uVar59 & 0x3f);
    *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
    *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
    pbVar5 = (byte *)(param_6 + 0x1a + uVar55 * 0x18);
    *pbVar5 = *pbVar5 & 0xdf;
    lVar115 = lVar1 + uVar55 * 0x18;
    *(undefined2 *)(param_6 + 0x17 + uVar55 * 0x18) = 0;
    if (*(char *)(param_6 + 0x15 + uVar55 * 0x18) == '\x03') {
      *(undefined2 *)(lVar115 + 0xe) = 0;
      *(undefined2 *)(lVar115 + 8) = 0;
      *(ushort *)(lVar115 + 2) = *(byte *)(lVar115 + 0xc) + uVar29;
      *(undefined2 *)(lVar115 + 4) = 0;
      *(undefined1 *)(lVar115 + 0x10) = 0;
      *(undefined1 *)(lVar115 + 0xb) = 0;
    }
    if (uVar19 == 0) {
      *(undefined1 *)(lVar115 + 0xd) = 2;
    }
    if (uVar19 == 4) {
      uVar26 = param_3 + 0x14;
      uVar94 = param_3 + 1;
      if ((uVar26 <= uVar94) || (uVar108 = uVar94, uVar19 = param_3, param_4 + 0x14 <= param_4 + 1))
      goto LAB_1801b8e68;
      goto LAB_1801b8922;
    }
    uVar19 = uVar19 + 1;
    uVar108 = uVar108 - 1;
    uVar26 = uVar19 + uVar30;
    uVar59 = uVar63 - (uVar26 - param_3);
    uVar94 = (uVar26 - param_3) + param_4;
    switch(uVar96) {
    case 0:
      goto switchD_1801b888e_caseD_0;
    case 1:
switchD_1801b888e_caseD_1:
      uVar81 = iVar8 + param_3;
      uVar89 = uVar108;
      break;
    case 2:
switchD_1801b888e_caseD_2:
      uVar81 = uVar59;
      uVar89 = uVar116 + uVar62 * -5;
      break;
    case 3:
switchD_1801b888e_caseD_3:
      uVar81 = uVar63 + uVar62 * -5;
      uVar89 = uVar94;
    }
  } while( true );
LAB_1801b4950:
  uVar15 = uVar15 + 1;
  if (uVar15 == param_3 + 0x15) goto LAB_1801b4b9c;
  goto LAB_1801b496e;
LAB_1801b8922:
  uVar81 = uVar108;
  iVar70 = uVar81 - param_3;
  uVar90 = iVar70 + param_4;
  uVar20 = uVar63 - iVar70;
  uVar89 = uVar116 - iVar70;
  uVar97 = uVar19 + 2;
  iVar104 = uVar97 - param_3;
  iVar71 = (uVar19 + 3) - param_3;
  iVar70 = 0x13;
  uVar108 = param_4 + 1;
  uVar59 = param_4;
  do {
    uVar91 = uVar108;
    iVar105 = uVar91 - param_4;
    switch(uVar96) {
    case 0:
      uVar108 = uVar81;
      uVar82 = uVar91;
      break;
    case 1:
      uVar108 = iVar105 + param_3;
      uVar82 = uVar89;
      break;
    case 2:
      uVar108 = uVar20;
      uVar82 = uVar116 - iVar105;
      break;
    case 3:
      uVar108 = (param_3 + iVar70) - 1;
      uVar82 = uVar90;
    }
    uVar18 = iVar56 - uVar108;
    if ((uVar95 & 1) == 0) {
      uVar18 = uVar108;
    }
    uVar108 = iVar73 - uVar82;
    if ((uVar72 & 1) == 0) {
      uVar108 = uVar82;
    }
    if ((*(byte *)(lVar27 + (ulonglong)((uVar108 & 0x3f) << 6 | uVar18 & 0x3f) * 0x18) & 0xfe) == 2)
    {
      switch(uVar96) {
      case 0:
        uVar108 = uVar97;
        uVar82 = uVar91;
        break;
      case 1:
        uVar108 = iVar105 + param_3;
        uVar82 = uVar116 - iVar104;
        break;
      case 2:
        uVar108 = uVar63 - iVar104;
        uVar82 = uVar116 - iVar105;
        break;
      case 3:
        uVar108 = (param_3 + iVar70) - 1;
        uVar82 = iVar104 + param_4;
      }
      uVar18 = iVar56 - uVar108;
      if ((uVar95 & 1) == 0) {
        uVar18 = uVar108;
      }
      uVar108 = iVar73 - uVar82;
      if ((uVar72 & 1) == 0) {
        uVar108 = uVar82;
      }
      if ((*(byte *)(lVar27 + (ulonglong)((uVar108 & 0x3f) << 6 | uVar18 & 0x3f) * 0x18) & 0xfe) ==
          2) goto LAB_1801b8c00;
      switch(uVar96) {
      case 0:
        uVar108 = uVar19 + 3;
        uVar82 = uVar91;
        break;
      case 1:
        uVar108 = iVar105 + param_3;
        uVar82 = uVar116 - iVar71;
        break;
      case 2:
        uVar108 = uVar63 - iVar71;
        uVar82 = uVar116 - iVar105;
        break;
      case 3:
        uVar108 = (param_3 + iVar70) - 1;
        uVar82 = iVar71 + param_4;
      }
      uVar18 = iVar56 - uVar108;
      if ((uVar95 & 1) == 0) {
        uVar18 = uVar108;
      }
      uVar108 = iVar73 - uVar82;
      if ((uVar72 & 1) == 0) {
        uVar108 = uVar82;
      }
      if ((*(byte *)(lVar27 + (ulonglong)((uVar108 & 0x3f) << 6 | uVar18 & 0x3f) * 0x18) & 0xfe) !=
          2) goto LAB_1801b8c00;
      switch(uVar96) {
      case 0:
        uVar108 = uVar97;
        uVar82 = uVar91;
        break;
      case 1:
        uVar108 = iVar105 + param_3;
        uVar82 = uVar116 - iVar104;
        break;
      case 2:
        uVar108 = uVar63 - iVar104;
        uVar82 = uVar116 - iVar105;
        break;
      case 3:
        uVar108 = (param_3 + iVar70) - 1;
        uVar82 = iVar104 + param_4;
      }
      uVar18 = iVar56 - uVar108;
      if ((uVar95 & 1) == 0) {
        uVar18 = uVar108;
      }
      uVar108 = iVar73 - uVar82;
      if ((uVar72 & 1) == 0) {
        uVar108 = uVar82;
      }
      *(undefined1 *)(lVar27 + (ulonglong)((uVar108 & 0x3f) << 6 | uVar18 & 0x3f) * 0x18) = 2;
      switch(uVar96) {
      case 1:
        goto switchD_1801b8c0c_caseD_1;
      case 2:
        goto switchD_1801b8c0c_caseD_2;
      case 3:
        goto switchD_1801b8c0c_caseD_3;
      }
switchD_1801b8c0c_caseD_0:
      uVar108 = uVar81;
      uVar82 = uVar91;
    }
    else {
LAB_1801b8c00:
      switch(uVar96) {
      case 0:
        goto switchD_1801b8c0c_caseD_0;
      case 1:
switchD_1801b8c0c_caseD_1:
        uVar108 = iVar105 + param_3;
        uVar82 = uVar89;
        break;
      case 2:
switchD_1801b8c0c_caseD_2:
        uVar108 = uVar20;
        uVar82 = uVar116 - iVar105;
        break;
      case 3:
switchD_1801b8c0c_caseD_3:
        uVar108 = (param_3 + iVar70) - 1;
        uVar82 = uVar90;
      }
    }
    uVar18 = iVar56 - uVar108;
    if ((uVar95 & 1) == 0) {
      uVar18 = uVar108;
    }
    uVar108 = iVar73 - uVar82;
    if ((uVar72 & 1) == 0) {
      uVar108 = uVar82;
    }
    if ((*(byte *)(lVar27 + (ulonglong)((uVar108 & 0x3f) << 6 | uVar18 & 0x3f) * 0x18) & 0xfe) == 2)
    {
      uVar108 = uVar91 + 1;
      iVar105 = (uVar59 - param_4) + 2;
      switch(uVar96) {
      case 0:
        uVar82 = uVar108;
        uVar18 = uVar81;
        break;
      case 1:
        uVar82 = uVar89;
        uVar18 = param_3 + iVar105;
        break;
      case 2:
        uVar82 = uVar116 - iVar105;
        uVar18 = uVar20;
        break;
      case 3:
        uVar82 = uVar90;
        uVar18 = (param_3 + iVar70) - 2;
      }
      uVar83 = iVar56 - uVar18;
      if ((uVar95 & 1) == 0) {
        uVar83 = uVar18;
      }
      uVar18 = iVar73 - uVar82;
      if ((uVar72 & 1) == 0) {
        uVar18 = uVar82;
      }
      if ((*(byte *)(lVar27 + (ulonglong)((uVar18 & 0x3f) << 6 | uVar83 & 0x3f) * 0x18) & 0xfe) != 2
         ) {
        iVar54 = (uVar59 - param_4) + 3;
        switch(uVar96) {
        case 0:
          uVar59 = uVar91 + 2;
          uVar82 = uVar81;
          break;
        case 1:
          uVar59 = uVar89;
          uVar82 = iVar54 + param_3;
          break;
        case 2:
          uVar59 = uVar116 - iVar54;
          uVar82 = uVar20;
          break;
        case 3:
          uVar59 = uVar90;
          uVar82 = (param_3 + iVar70) - 3;
        }
        uVar18 = iVar56 - uVar82;
        if ((uVar95 & 1) == 0) {
          uVar18 = uVar82;
        }
        uVar82 = iVar73 - uVar59;
        if ((uVar72 & 1) == 0) {
          uVar82 = uVar59;
        }
        if ((*(byte *)(lVar27 + (ulonglong)((uVar82 & 0x3f) << 6 | uVar18 & 0x3f) * 0x18) & 0xfe) ==
            2) {
          switch(uVar96) {
          case 0:
            uVar59 = uVar81;
            break;
          case 1:
            uVar108 = uVar89;
            uVar59 = iVar105 + param_3;
            break;
          case 2:
            uVar108 = uVar116 - iVar105;
            uVar59 = uVar20;
            break;
          case 3:
            uVar108 = uVar90;
            uVar59 = (param_3 + iVar70) - 2;
          }
          uVar82 = iVar56 - uVar59;
          if ((uVar95 & 1) == 0) {
            uVar82 = uVar59;
          }
          uVar59 = iVar73 - uVar108;
          if ((uVar72 & 1) == 0) {
            uVar59 = uVar108;
          }
          *(undefined1 *)(lVar27 + (ulonglong)((uVar59 & 0x3f) << 6 | uVar82 & 0x3f) * 0x18) = 2;
        }
      }
    }
    iVar70 = iVar70 + -1;
    uVar108 = uVar91 + 1;
    uVar59 = uVar91;
  } while (iVar70 != 0);
  uVar108 = uVar81 + 1;
  uVar19 = uVar81;
  if (uVar81 + 1 == uVar26) {
LAB_1801b8e68:
    if ((uVar94 < uVar63) && (param_4 + 1 < uVar116)) {
      iVar70 = ((int)local_268 * 0x165667b1 - (param_4 * 0x48322358 + param_3 * 0x39ce4e73)) +
               0x5a87a773;
      uVar108 = param_3;
      do {
        uVar91 = uVar94;
        iVar104 = uVar91 - param_3;
        uVar20 = iVar104 + param_4;
        uVar90 = uVar63 - iVar104;
        uVar82 = uVar116 - iVar104;
        iVar71 = uVar108 - param_3;
        uVar89 = uVar108 + 2;
        iVar105 = uVar89 - param_3;
        iVar54 = 0;
        uVar97 = param_3 + 0x13;
        uVar94 = param_3 + 0x11;
        uVar19 = param_3 + 0x12;
        uVar59 = param_4 + 1;
        iVar104 = iVar70;
        uVar81 = param_4;
        do {
          uVar18 = uVar59;
          uVar59 = param_4 + iVar54 + 1;
          iVar75 = uVar18 - param_4;
          switch(uVar96) {
          case 0:
            uVar83 = uVar59;
            uVar92 = uVar91;
            break;
          case 1:
            uVar83 = uVar82;
            uVar92 = iVar75 + param_3;
            break;
          case 2:
            uVar83 = uVar116 - iVar75;
            uVar92 = uVar90;
            break;
          case 3:
            uVar83 = uVar20;
            uVar92 = uVar19;
          }
          uVar21 = iVar56 - uVar92;
          if ((uVar95 & 1) == 0) {
            uVar21 = uVar92;
          }
          uVar92 = iVar73 - uVar83;
          if ((uVar72 & 1) == 0) {
            uVar92 = uVar83;
          }
          uVar55 = (ulonglong)((uVar92 & 0x3f) << 6 | uVar21 & 0x3f);
          bVar58 = *(byte *)(param_6 + 0x15 + uVar55 * 0x18);
          if (((bVar58 - 3 < 0x16) ||
              ((bVar58 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar58 & 0x3f) & 1) != 0)))) &&
             (bVar58 != 0x20)) {
            switch(uVar96) {
            case 0:
              uVar83 = uVar59;
              uVar92 = uVar108;
              break;
            case 1:
              uVar83 = uVar116 - iVar71;
              uVar92 = iVar75 + param_3;
              break;
            case 2:
              uVar83 = uVar116 - iVar75;
              uVar92 = uVar63 - iVar71;
              break;
            case 3:
              uVar83 = iVar71 + param_4;
              uVar92 = uVar19;
            }
            uVar21 = iVar56 - uVar92;
            if ((uVar95 & 1) == 0) {
              uVar21 = uVar92;
            }
            uVar92 = iVar73 - uVar83;
            if ((uVar72 & 1) == 0) {
              uVar92 = uVar83;
            }
            bVar58 = *(byte *)(param_6 + 0x15 +
                              (ulonglong)((uVar92 & 0x3f) << 6 | uVar21 & 0x3f) * 0x18);
            uVar83 = (uint)*(byte *)(lVar1 + uVar55 * 0x18 + 0xb);
            if ((0x15 < bVar58 - 3) &&
               ((0x20 < bVar58 || ((0x110000002U >> ((ulonglong)(uint)bVar58 & 0x3f) & 1) == 0)))) {
              switch(uVar96) {
              case 0:
                uVar92 = uVar59;
                uVar21 = uVar108;
                break;
              case 1:
                uVar92 = uVar116 - iVar71;
                uVar21 = iVar75 + param_3;
                break;
              case 2:
                uVar92 = uVar116 - iVar75;
                uVar21 = uVar63 - iVar71;
                break;
              case 3:
                uVar92 = iVar71 + param_4;
                uVar21 = uVar19;
              }
              uVar84 = iVar56 - uVar21;
              if ((uVar95 & 1) == 0) {
                uVar84 = uVar21;
              }
              uVar21 = iVar73 - uVar92;
              if ((uVar72 & 1) == 0) {
                uVar21 = uVar92;
              }
              uVar55 = (ulonglong)((uVar21 & 0x3f) << 6 | uVar84 & 0x3f);
              if ((*(byte *)(param_6 + 0x13 + uVar55 * 0x18) & 0xfe) != 2) {
                lVar27 = lVar1 + uVar55 * 0x18;
                bVar58 = *(byte *)(lVar27 + 0xf);
                if ((0x15 < bVar58 - 3) &&
                   (((0x20 < bVar58 || ((0x118000002U >> ((ulonglong)(uint)bVar58 & 0x3f) & 1) == 0)
                     ) && (uVar92 = uVar83 * -0x3dbe7927 + iVar104 + 0x5d463535,
                          uVar92 = (uVar92 >> 0xd ^ uVar92) * 0x4bf19f61,
                          ((uVar92 >> 0x10 ^ uVar92) & 3) == 0)))) {
                  pbVar5 = (byte *)(lVar27 + 0x14);
                  *pbVar5 = *pbVar5 | 2;
                }
              }
            }
            switch(uVar96) {
            case 0:
              uVar92 = uVar59;
              uVar21 = uVar89;
              break;
            case 1:
              uVar92 = uVar116 - iVar105;
              uVar21 = iVar75 + param_3;
              break;
            case 2:
              uVar92 = uVar116 - iVar75;
              uVar21 = uVar63 - iVar105;
              break;
            case 3:
              uVar92 = iVar105 + param_4;
              uVar21 = uVar19;
            }
            uVar84 = iVar56 - uVar21;
            if ((uVar95 & 1) == 0) {
              uVar84 = uVar21;
            }
            uVar21 = iVar73 - uVar92;
            if ((uVar72 & 1) == 0) {
              uVar21 = uVar92;
            }
            bVar58 = *(byte *)(param_6 + 0x15 +
                              (ulonglong)((uVar21 & 0x3f) << 6 | uVar84 & 0x3f) * 0x18);
            if ((0x15 < bVar58 - 3) &&
               ((0x20 < bVar58 || ((0x110000002U >> ((ulonglong)(uint)bVar58 & 0x3f) & 1) == 0)))) {
              switch(uVar96) {
              case 0:
                uVar92 = uVar89;
                break;
              case 1:
                uVar59 = uVar116 - iVar105;
                uVar92 = iVar75 + param_3;
                break;
              case 2:
                uVar59 = uVar116 - iVar75;
                uVar92 = uVar63 - iVar105;
                break;
              case 3:
                uVar59 = iVar105 + param_4;
                uVar92 = uVar19;
              }
              uVar21 = iVar56 - uVar92;
              if ((uVar95 & 1) == 0) {
                uVar21 = uVar92;
              }
              uVar92 = iVar73 - uVar59;
              if ((uVar72 & 1) == 0) {
                uVar92 = uVar59;
              }
              uVar55 = (ulonglong)((uVar92 & 0x3f) << 6 | uVar21 & 0x3f);
              if ((*(byte *)(param_6 + 0x13 + uVar55 * 0x18) & 0xfe) != 2) {
                lVar27 = lVar1 + uVar55 * 0x18;
                bVar58 = *(byte *)(lVar27 + 0xf);
                if (((0x15 < bVar58 - 3) &&
                    ((0x20 < bVar58 || ((0x118000002U >> ((ulonglong)(uint)bVar58 & 0x3f) & 1) == 0)
                     ))) && (uVar59 = uVar83 * -0x3dbe7927 + iVar104,
                            uVar59 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61,
                            ((uVar59 >> 0x10 ^ uVar59) & 3) == 0)) {
                  pbVar5 = (byte *)(lVar27 + 0x14);
                  *pbVar5 = *pbVar5 | 2;
                }
              }
            }
            uVar59 = param_4 + iVar54;
            iVar75 = uVar81 - param_4;
            switch(uVar96) {
            case 0:
              uVar81 = uVar59;
              uVar92 = uVar91;
              break;
            case 1:
              uVar81 = uVar82;
              uVar92 = iVar75 + param_3;
              break;
            case 2:
              uVar81 = uVar116 - iVar75;
              uVar92 = uVar90;
              break;
            case 3:
              uVar81 = uVar20;
              uVar92 = uVar97;
            }
            uVar21 = iVar56 - uVar92;
            if ((uVar95 & 1) == 0) {
              uVar21 = uVar92;
            }
            uVar92 = iVar73 - uVar81;
            if ((uVar72 & 1) == 0) {
              uVar92 = uVar81;
            }
            bVar58 = *(byte *)(param_6 + 0x15 +
                              (ulonglong)((uVar92 & 0x3f) << 6 | uVar21 & 0x3f) * 0x18);
            if ((0x15 < bVar58 - 3) &&
               ((0x20 < bVar58 || ((0x110000002U >> ((ulonglong)(uint)bVar58 & 0x3f) & 1) == 0)))) {
              switch(uVar96) {
              case 0:
                uVar81 = uVar91;
                break;
              case 1:
                uVar59 = uVar82;
                uVar81 = param_3 + iVar75;
                break;
              case 2:
                uVar59 = uVar116 - iVar75;
                uVar81 = uVar90;
                break;
              case 3:
                uVar59 = uVar20;
                uVar81 = uVar97;
              }
              uVar92 = iVar56 - uVar81;
              if ((uVar95 & 1) == 0) {
                uVar92 = uVar81;
              }
              uVar81 = iVar73 - uVar59;
              if ((uVar72 & 1) == 0) {
                uVar81 = uVar59;
              }
              uVar55 = (ulonglong)((uVar81 & 0x3f) << 6 | uVar92 & 0x3f);
              if ((*(byte *)(param_6 + 0x13 + uVar55 * 0x18) & 0xfe) != 2) {
                lVar27 = lVar1 + uVar55 * 0x18;
                bVar58 = *(byte *)(lVar27 + 0xf);
                if ((0x15 < bVar58 - 3) &&
                   (((0x20 < bVar58 || ((0x118000002U >> ((ulonglong)(uint)bVar58 & 0x3f) & 1) == 0)
                     ) && (uVar59 = uVar83 * -0x3dbe7927 + iVar104 + 0x9856d97c,
                          uVar59 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61,
                          ((uVar59 >> 0x10 ^ uVar59) & 3) == 0)))) {
                  pbVar5 = (byte *)(lVar27 + 0x14);
                  *pbVar5 = *pbVar5 | 1;
                }
              }
            }
            uVar59 = param_4 + iVar54 + 2;
            iVar75 = iVar75 + 2;
            switch(uVar96) {
            case 0:
              uVar81 = uVar59;
              uVar92 = uVar91;
              break;
            case 1:
              uVar81 = uVar82;
              uVar92 = iVar75 + param_3;
              break;
            case 2:
              uVar81 = uVar116 - iVar75;
              uVar92 = uVar90;
              break;
            case 3:
              uVar81 = uVar20;
              uVar92 = uVar94;
            }
            uVar21 = iVar56 - uVar92;
            if ((uVar95 & 1) == 0) {
              uVar21 = uVar92;
            }
            uVar92 = iVar73 - uVar81;
            if ((uVar72 & 1) == 0) {
              uVar92 = uVar81;
            }
            bVar58 = *(byte *)(param_6 + 0x15 +
                              (ulonglong)((uVar92 & 0x3f) << 6 | uVar21 & 0x3f) * 0x18);
            if ((0x15 < bVar58 - 3) &&
               ((0x20 < bVar58 || ((0x110000002U >> ((ulonglong)(uint)bVar58 & 0x3f) & 1) == 0)))) {
              switch(uVar96) {
              case 0:
                uVar81 = uVar91;
                break;
              case 1:
                uVar59 = uVar82;
                uVar81 = iVar75 + param_3;
                break;
              case 2:
                uVar59 = uVar116 - iVar75;
                uVar81 = uVar90;
                break;
              case 3:
                uVar59 = uVar20;
                uVar81 = uVar94;
              }
              uVar92 = iVar56 - uVar81;
              if ((uVar95 & 1) == 0) {
                uVar92 = uVar81;
              }
              uVar81 = iVar73 - uVar59;
              if ((uVar72 & 1) == 0) {
                uVar81 = uVar59;
              }
              uVar55 = (ulonglong)((uVar81 & 0x3f) << 6 | uVar92 & 0x3f);
              if ((*(byte *)(param_6 + 0x13 + uVar55 * 0x18) & 0xfe) != 2) {
                lVar27 = lVar1 + uVar55 * 0x18;
                bVar58 = *(byte *)(lVar27 + 0xf);
                if (((0x15 < bVar58 - 3) &&
                    ((0x20 < bVar58 || ((0x118000002U >> ((ulonglong)(uint)bVar58 & 0x3f) & 1) == 0)
                     ))) && (uVar59 = uVar83 * -0x3dbe7927 + iVar104 + 0x1e48fa7d,
                            uVar59 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61,
                            ((uVar59 >> 0x10 ^ uVar59) & 3) == 0)) {
                  pbVar5 = (byte *)(lVar27 + 0x14);
                  *pbVar5 = *pbVar5 | 1;
                }
              }
            }
          }
          iVar54 = iVar54 + 1;
          iVar104 = iVar104 + -0x48322358;
          uVar19 = uVar19 - 1;
          uVar94 = uVar94 - 1;
          uVar97 = uVar97 - 1;
          uVar59 = uVar18 + 1;
          uVar81 = uVar18;
        } while (iVar54 != 0x12);
        iVar70 = iVar70 + -0x39ce4e73;
        uVar94 = uVar91 + 1;
        uVar108 = uVar91;
      } while (uVar91 + 1 != uVar63);
    }
    if (param_4 < 0xffffffec && param_3 < 0xffffffec) {
      uVar114 = (ulonglong)param_4;
      uVar55 = (ulonglong)param_3;
      lVar27 = uVar114 * 0x600 + uVar55 * 0x18 + 0x630;
      iVar71 = param_4 * 0x40;
      iVar70 = param_3 + iVar71 + -0x3f;
      iVar104 = (param_3 - 0x40) + iVar71;
      iVar71 = param_3 + iVar71 + -0x41;
      do {
        lVar119 = uVar114 * 0x600 + (ulonglong)uVar77 * 0x18 + 0x618;
        lVar86 = 0;
        uVar43 = uVar114;
        lVar115 = param_6;
        do {
          iVar105 = (int)lVar86;
          uVar107 = (ulonglong)((int)(uVar114 * 0x40) + iVar105 & 0xfc0U | (uint)uVar55 & 0x3f);
          puVar2 = (undefined2 *)(lVar1 + uVar107 * 0x18);
          cVar14 = *(char *)(param_6 + 0x14 + uVar107 * 0x18);
          if ((((cVar14 == '\n') || (bVar58 = *(byte *)((longlong)puVar2 + 0xf), bVar58 - 3 < 0x16))
              || ((bVar58 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar58 & 0x3f) & 1) != 0))))
             || (cVar14 == '\x02' || (byte)(bVar58 - 0xb) < 3)) {
            lVar3 = uVar114 * 0x40 + lVar86;
            iVar54 = (int)uVar43;
            if ((uint)uVar55 - 1 < 0x40) {
              if (iVar54 - 1U < 0x40) {
                uVar107 = (ulonglong)(uint)(iVar71 + iVar105);
                *(undefined2 *)(lVar1 + uVar107 * 0x18) = *puVar2;
                *(undefined1 *)(param_6 + 0x12 + uVar107 * 0x18) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(param_6 + 0x18 + uVar107 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar107 * 0x18) = 0;
              }
              if (uVar43 < 0x40) {
                *(undefined2 *)(lVar115 + -0x612 + lVar119) = *puVar2;
                *(undefined1 *)(lVar115 + -0x606 + lVar119) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(lVar115 + -0x600 + lVar119) = 0;
                *(undefined1 *)(lVar115 + -0x608 + lVar119) = 0;
                if (lVar3 != 0xfc0) {
                  *(undefined2 *)(lVar115 + -0x12 + lVar119) = *puVar2;
                  *(undefined1 *)(lVar115 + -6 + lVar119) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(lVar115 + lVar119) = 0;
                  *(undefined1 *)(lVar115 + -8 + lVar119) = 0;
                }
              }
            }
            if (uVar55 < 0x40) {
              if (iVar54 - 1U < 0x40) {
                uVar107 = (ulonglong)(uint)(iVar104 + iVar105);
                *(undefined2 *)(lVar1 + uVar107 * 0x18) = *puVar2;
                *(undefined1 *)(param_6 + 0x12 + uVar107 * 0x18) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(param_6 + 0x18 + uVar107 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar107 * 0x18) = 0;
              }
              if (uVar43 < 0x40) {
                *(undefined2 *)(lVar115 + -0x62a + lVar27) = *puVar2;
                *(undefined1 *)(lVar115 + -0x61e + lVar27) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(lVar115 + -0x618 + lVar27) = 0;
                *(undefined1 *)(lVar115 + -0x620 + lVar27) = 0;
                if (lVar3 != 0xfc0) {
                  *(undefined2 *)(lVar115 + -0x2a + lVar27) = *puVar2;
                  *(undefined1 *)(lVar115 + -0x1e + lVar27) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(lVar115 + -0x18 + lVar27) = 0;
                  *(undefined1 *)(lVar115 + -0x20 + lVar27) = 0;
                }
              }
              if (uVar55 < 0x3f) {
                if (iVar54 - 1U < 0x40) {
                  uVar107 = (ulonglong)(uint)(iVar70 + iVar105);
                  *(undefined2 *)(lVar1 + uVar107 * 0x18) = *puVar2;
                  *(undefined1 *)(param_6 + 0x12 + uVar107 * 0x18) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(param_6 + 0x18 + uVar107 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x10 + uVar107 * 0x18) = 0;
                }
                if (uVar43 < 0x40) {
                  *(undefined2 *)(lVar115 + -0x612 + lVar27) = *puVar2;
                  *(undefined1 *)(lVar115 + -0x606 + lVar27) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(lVar115 + -0x600 + lVar27) = 0;
                  *(undefined1 *)(lVar115 + -0x608 + lVar27) = 0;
                  if (lVar3 != 0xfc0) {
                    *(undefined2 *)(lVar115 + -0x12 + lVar27) = *puVar2;
                    *(undefined1 *)(lVar115 + -6 + lVar27) = *(undefined1 *)(puVar2 + 6);
                    *(undefined1 *)(lVar115 + lVar27) = 0;
                    *(undefined1 *)(lVar115 + -8 + lVar27) = 0;
                  }
                }
              }
            }
          }
          uVar43 = uVar43 + 1;
          lVar86 = lVar86 + 0x40;
          lVar115 = lVar115 + 0x600;
        } while (param_4 + 0x14 != uVar43);
        uVar55 = uVar55 + 1;
        lVar27 = lVar27 + 0x18;
        uVar77 = uVar77 + 1;
        iVar70 = iVar70 + 1;
        iVar104 = iVar104 + 1;
        iVar71 = iVar71 + 1;
      } while (uVar55 != uVar26);
    }
    uVar94 = iVar73 - (uVar116 - iVar111);
    if ((uVar72 & 1) == 0) {
      uVar94 = uVar116 - iVar111;
    }
    uVar77 = iVar73 - (uVar116 - iVar78);
    if ((uVar72 & 1) == 0) {
      uVar77 = uVar116 - iVar78;
    }
    uVar108 = iVar73 - (uVar116 - iVar79);
    if ((uVar72 & 1) == 0) {
      uVar108 = uVar116 - iVar79;
    }
    uVar59 = uVar116 + uVar62 * -5;
    uVar19 = iVar73 - uVar59;
    if ((uVar72 & 1) == 0) {
      uVar19 = uVar59;
    }
    uVar59 = iVar73 - uVar88;
    if ((uVar72 & 1) == 0) {
      uVar59 = uVar88;
    }
    uVar88 = iVar73 - uVar76;
    if ((uVar72 & 1) == 0) {
      uVar88 = uVar76;
    }
    uVar76 = iVar73 - uVar16;
    if ((uVar72 & 1) == 0) {
      uVar76 = uVar16;
    }
    uVar16 = iVar73 - uVar15;
    if ((uVar72 & 1) == 0) {
      uVar16 = uVar15;
    }
    uVar16 = (uVar16 & 0x3f) << 6;
    uVar15 = (uVar76 & 0x3f) << 6;
    uVar88 = (uVar88 & 0x3f) << 6;
    uVar81 = (uVar59 & 0x3f) << 6;
    uVar59 = (uVar19 & 0x3f) << 6;
    uVar19 = (uVar108 & 0x3f) << 6;
    uVar77 = (uVar77 & 0x3f) << 6;
    uVar108 = (uVar94 & 0x3f) << 6;
    iVar45 = iVar45 + 0x13;
    uVar94 = iVar106 + param_4;
    iVar106 = 0;
    iVar70 = 0;
    uVar76 = uVar30;
    do {
      iVar104 = (iVar70 + uVar30) - param_3;
      uVar20 = uVar63 - iVar104;
      uVar90 = iVar104 + param_4;
      uVar89 = param_3 + iVar7 * -5 + 0x13 + iVar106;
      uVar97 = iVar45 + iVar106;
      if ((uVar95 & 1) == 0) {
        switch(uVar96) {
        case 0:
          uVar89 = uVar76 & 0x3f;
          uVar55 = (ulonglong)(uVar16 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(uVar15 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(uVar88 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar89 = uVar89 | uVar81;
          uVar20 = uVar76;
          uVar90 = uVar80;
          break;
        case 1:
          uVar89 = uVar97;
          if ((uVar72 & 1) != 0) {
            uVar89 = uVar94;
          }
          iVar104 = (uVar89 & 0x3f) * 0x40;
          uVar55 = (ulonglong)((iVar8 + param_3 & 0x3f) + iVar104);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(iVar104 + (iVar79 + param_3 & 0x3f));
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)((iVar78 + param_3 & 0x3f) + iVar104);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar89 = iVar104 + (param_3 + iVar111 & 0x3f);
          uVar20 = iVar23 + param_3;
          uVar90 = uVar97;
          break;
        case 2:
          uVar89 = uVar89 & 0x3f;
          uVar55 = (ulonglong)(uVar59 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(uVar19 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(uVar77 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar89 = uVar89 | uVar108;
          uVar90 = uVar116 - iVar23;
          break;
        case 3:
          uVar89 = iVar45 + iVar106;
          if ((uVar72 & 1) == 0) {
            uVar89 = uVar94;
          }
          iVar104 = (uVar89 & 0x3f) * 0x40;
          uVar55 = (ulonglong)((uVar63 + uVar62 * -5 & 0x3f) + iVar104);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(iVar104 + (uVar63 - iVar79 & 0x3f));
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)((uVar63 - iVar78 & 0x3f) + iVar104);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar89 = iVar104 + (uVar63 - iVar111 & 0x3f);
          uVar20 = uVar63 - iVar23;
        }
        uVar55 = (ulonglong)uVar89;
        *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
        *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
      }
      else {
        switch(uVar96) {
        case 0:
          uVar89 = uVar89 & 0x3f;
          uVar55 = (ulonglong)(uVar16 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(uVar15 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(uVar88 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar89 = uVar89 | uVar81;
          uVar20 = uVar76;
          uVar90 = uVar80;
          break;
        case 1:
          uVar89 = uVar97;
          if ((uVar72 & 1) != 0) {
            uVar89 = uVar94;
          }
          iVar104 = (uVar89 & 0x3f) * 0x40;
          uVar55 = (ulonglong)((iVar56 - (iVar8 + param_3) & 0x3f) + iVar104);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(iVar104 + (iVar56 - (iVar79 + param_3) & 0x3f));
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)((iVar56 - (iVar78 + param_3) & 0x3f) + iVar104);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar89 = iVar104 + (iVar56 - (param_3 + iVar111) & 0x3f);
          uVar20 = iVar23 + param_3;
          uVar90 = uVar97;
          break;
        case 2:
          uVar89 = uVar76 & 0x3f;
          uVar55 = (ulonglong)(uVar59 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(uVar19 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(uVar77 | uVar89);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar89 = uVar89 | uVar108;
          uVar90 = uVar116 - iVar23;
          break;
        case 3:
          uVar89 = iVar45 + iVar106;
          if ((uVar72 & 1) == 0) {
            uVar89 = uVar94;
          }
          iVar104 = (uVar89 & 0x3f) * 0x40;
          uVar55 = (ulonglong)(((iVar8 - uVar63) + iVar56 & 0x3f) + iVar104);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(iVar104 + ((iVar79 - uVar63) + iVar56 & 0x3f));
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar55 = (ulonglong)(((iVar78 - uVar63) + iVar56 & 0x3f) + iVar104);
          *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
          *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
          uVar89 = iVar104 + ((iVar111 - uVar63) + iVar56 & 0x3f);
          uVar20 = uVar63 - iVar23;
        }
        uVar55 = (ulonglong)uVar89;
        *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
        *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
        uVar20 = iVar56 - uVar20;
      }
      uVar89 = iVar73 - uVar90;
      if ((uVar72 & 1) == 0) {
        uVar89 = uVar90;
      }
      uVar55 = (ulonglong)((uVar89 & 0x3f) << 6 | uVar20 & 0x3f);
      *(ushort *)(lVar1 + uVar55 * 0x18) = uVar29;
      *(undefined1 *)(param_6 + 0x12 + uVar55 * 0x18) = 0;
      *(undefined1 *)(param_6 + 0x18 + uVar55 * 0x18) = 0;
      *(undefined1 *)(param_6 + 0x10 + uVar55 * 0x18) = 0;
      iVar70 = iVar70 + 1;
      iVar106 = iVar106 + -1;
      uVar76 = uVar76 + 1;
      uVar94 = uVar94 + 1;
    } while (iVar106 != -5);
    if (param_4 < 0xffffffec && param_3 < 0xffffffec) {
      do {
        iVar56 = 0;
        do {
          uVar55 = (ulonglong)(param_4 * 0x40 + iVar56 & 0xfc0 | param_3 & 0x3f);
          bVar58 = *(byte *)(param_6 + 0x15 + uVar55 * 0x18);
          if ((bVar58 - 3 < 0x16) ||
             (((bVar58 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar58 & 0x3f) & 1) != 0)) ||
              ((byte)(bVar58 - 0xb) < 3)))) {
            psVar4 = (short *)(lVar1 + uVar55 * 0x18);
            psVar4[1] = (ushort)*(byte *)(psVar4 + 6) + *psVar4;
          }
          iVar56 = iVar56 + 0x40;
        } while (iVar56 != 0x500);
        param_3 = param_3 + 1;
      } while (param_3 != uVar26);
    }
    return;
  }
  goto LAB_1801b8922;
}


