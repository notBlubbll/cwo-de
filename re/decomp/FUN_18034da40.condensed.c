=== FUN_18034da40 @ 18034da40  (size 22816) === (GhidraScript)  

void FUN_18034da40(int param_1,int param_2,uint param_3,uint param_4,byte param_5,longlong param_6)

{
  longlong lVar1;
  undefined2 *puVar2;
  longlong lVar3;
  short *psVar4;
  byte *pbVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  ulonglong uVar23;
  sbyte sVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined8 *puVar36;
  ulonglong uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  byte bVar54;
  undefined2 uVar55;
  uint uVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  int iVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  longlong lVar75;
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
  ulonglong uVar91;
  uint uVar92;
  int iVar93;
  uint uVar94;
  ushort uVar95;
  uint uVar96;
  uint uVar97;
  longlong lVar98;
  uint uVar99;
  uint uVar100;
  int iVar101;
  char cVar102;
  ushort uVar103;
  uint uVar104;
  ulonglong uVar105;
  longlong lVar106;
  bool bVar107;
  bool bVar108;
  undefined1 auVar109 [16];
  undefined1 uVar110;
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 local_2c8;
  ulonglong local_240;
  undefined8 local_208;
  uint local_1e8;
  uint local_1b0;
  uint local_1ac;
  
  uVar56 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x2f72b049;
  uVar66 = (uVar56 >> 0xd ^ uVar56) * 0x4bf19f61;
  uVar66 = uVar66 >> 0x10 ^ uVar66;
  uVar56 = param_4 * 0x27d4eb2f + param_3 * 0x165667b1;
  uVar67 = (uVar56 >> 0xd ^ uVar56) * 0x4bf19f61;
  uVar67 = uVar67 >> 0x10 ^ uVar67;
  uVar56 = uVar67 + uVar66;
  local_240 = (ulonglong)uVar56;
  uVar85 = uVar67 + uVar66 + 1;
  uVar56 = (uVar56 >> 0x10 ^ uVar56 ^ 0x3d) * 9;
  uVar56 = (uVar56 >> 4 ^ uVar56) * 0x27d4eb2d;
  uVar68 = (uVar56 >> 0xf ^ uVar56) & 3;
  uVar67 = uVar66 + uVar67 + 2;
  uVar56 = (uVar85 >> 0x10 ^ uVar85 ^ 0x3d) * 9;
  uVar66 = (uVar56 >> 4 ^ uVar56) * 0x27d4eb2d;
  uVar66 = uVar66 >> 0xf ^ uVar66;
  uVar56 = (uVar67 >> 0x10 ^ uVar67 ^ 0x3d) * 9;
  uVar67 = (uVar56 >> 4 ^ uVar56) * 0x27d4eb2d;
  uVar67 = uVar67 >> 0xf ^ uVar67;
  uVar56 = ((uint)param_5 * 0x3f5 + param_1) * 0x165667b1 + param_2 * 0x27d4eb2f + 0x9edcbf47;
  uVar56 = (uVar56 >> 0xd ^ uVar56) * 0x4bf19f61;
  uVar56 = (uVar56 >> 0x10 ^ uVar56) % 9;
  puVar36 = &DAT_18050fca0;
  uVar23 = (&DAT_18050fca0)[uVar56];
  local_208 = *(undefined8 *)
               ((longlong)&DAT_18050fc60 + (ulonglong)(((uint)(uVar56 < 8) * 9 + uVar56) * 8));
  local_1e8 = (uint)((ulonglong)local_208 >> 0x20);
  uVar85 = ~(local_1e8 * 5);
  uVar56 = (int)local_208 * 5;
  uVar86 = ~uVar56;
  switch(uVar68) {
  case 0:
    uVar85 = local_1e8 * 5 + param_4 + 1;
    uVar56 = uVar56 + param_3 + 1;
    break;
  case 1:
    uVar56 = local_1e8 * 5 + 1 + param_3;
    uVar85 = param_4 + uVar86 + 0x13;
    break;
  case 2:
    uVar56 = param_3 + uVar86 + 0x13;
    uVar85 = param_4 + uVar85 + 0x13;
    break;
  case 3:
    uVar56 = param_3 + uVar85 + 0x13;
    uVar85 = (int)local_208 * 5 + 1 + param_4;
  }
  uVar105 = uVar23 >> 0x20;
  iVar42 = param_3 * 2 + 0x13;
  uVar86 = iVar42 - uVar56;
  if ((uVar66 & 1) == 0) {
    uVar86 = uVar56;
  }
  iVar57 = param_4 * 2 + 0x13;
  uVar56 = iVar57 - uVar85;
  if ((uVar67 & 1) == 0) {
    uVar56 = uVar85;
  }
  lVar1 = param_6 + 6;
  local_2c8 = (undefined1)uVar67;
  uVar85 = (uint)uVar23;
  uVar21 = (uint)(uVar23 >> 0x20);
  if (0x1f9 < *(ushort *)(param_6 + 6 + (ulonglong)((uVar56 & 0x3f) << 6 | uVar86 & 0x3f) * 0x18))
  goto LAB_18034e266;
  if (uVar85 == 0 && uVar105 == 0) {
LAB_18034dda1:
    if (uVar85 == 0 && uVar21 == 1) {
LAB_18034ddb4:
      switch(uVar68) {
      case 0:
        uVar56 = param_4 + 0xb;
        uVar86 = param_3 + 1;
        break;
      case 1:
        uVar86 = param_3 + 0xb;
        uVar56 = param_4 + 0x12;
        break;
      case 2:
        uVar86 = param_3 + 0x12;
        uVar56 = param_4 + 8;
        break;
      case 3:
        uVar86 = param_3 + 8;
        uVar56 = param_4 + 1;
      }
      uVar51 = iVar42 - uVar86;
      if ((uVar66 & 1) == 0) {
        uVar51 = uVar86;
      }
      uVar86 = iVar57 - uVar56;
      if ((uVar67 & 1) == 0) {
        uVar86 = uVar56;
      }
      if (*(ushort *)(lVar1 + (ulonglong)((uVar86 & 0x3f) << 6 | uVar51 & 0x3f) * 0x18) < 0x1fa) {
        bVar108 = uVar21 == 3;
        if (uVar85 != 0 || !bVar108) goto LAB_18034deeb;
        bVar107 = false;
LAB_18034df86:
        switch(uVar68) {
        case 0:
          uVar56 = param_4 + 1;
          uVar86 = param_3 + 6;
          break;
        case 1:
          uVar86 = param_3 + 1;
          uVar56 = param_4 + 0xd;
          break;
        case 2:
          uVar86 = param_3 + 0xd;
          uVar56 = param_4 + 0x12;
          break;
        case 3:
          uVar86 = param_3 + 0x12;
          uVar56 = param_4 + 6;
        }
        uVar51 = iVar42 - uVar86;
        if ((uVar66 & 1) == 0) {
          uVar51 = uVar86;
        }
        uVar86 = iVar57 - uVar56;
        if ((uVar67 & 1) == 0) {
          uVar86 = uVar56;
        }
        if (*(ushort *)(lVar1 + (ulonglong)((uVar86 & 0x3f) << 6 | uVar51 & 0x3f) * 0x18) < 0x1fa) {
LAB_18034e00e:
          if (!(bool)(bVar107 & bVar108)) {
            switch(uVar68) {
            case 0:
              uVar56 = param_4 + 0x10;
              uVar86 = param_3 + 6;
              break;
            case 1:
              uVar86 = param_3 + 0x10;
              uVar56 = param_4 + 0xd;
              break;
            case 2:
              uVar86 = param_3 + 0xd;
              uVar56 = param_4 + 3;
              break;
            case 3:
              uVar86 = param_3 + 3;
              uVar56 = param_4 + 6;
            }
            uVar51 = iVar42 - uVar86;
            if ((uVar66 & 1) == 0) {
              uVar51 = uVar86;
            }
            uVar86 = iVar57 - uVar56;
            if ((uVar67 & 1) == 0) {
              uVar86 = uVar56;
            }
            if (0x1f9 < *(ushort *)
                         (lVar1 + (ulonglong)((uVar86 & 0x3f) << 6 | uVar51 & 0x3f) * 0x18)) {
              puVar36 = &DAT_18050fcc8;
              goto LAB_18034e24f;
            }
          }
          if (uVar85 == 2 && uVar105 == 0) {
            bVar108 = false;
LAB_18034e0a6:
            switch(uVar68) {
            case 0:
              uVar56 = param_4 + 1;
              uVar86 = param_3 + 0x10;
              break;
            case 1:
              uVar86 = param_3 + 1;
              uVar56 = param_4 + 3;
              break;
            case 2:
              uVar86 = param_3 + 3;
              uVar56 = param_4 + 0x12;
              break;
            case 3:
              uVar86 = param_3 + 0x12;
              uVar56 = param_4 + 0x10;
            }
            uVar51 = iVar42 - uVar86;
            if ((uVar66 & 1) == 0) {
              uVar51 = uVar86;
            }
            uVar86 = iVar57 - uVar56;
            if ((uVar67 & 1) == 0) {
              uVar86 = uVar56;
            }
            if (*(ushort *)(lVar1 + (ulonglong)((uVar86 & 0x3f) << 6 | uVar51 & 0x3f) * 0x18) <
                0x1fa) {
LAB_18034e1c5:
              if ((bool)(bVar108 & uVar21 == 1)) goto LAB_18034e266;
              switch(uVar68) {
              case 0:
                uVar56 = param_4 + 6;
                uVar86 = param_3 + 0x10;
                break;
              case 1:
                uVar86 = param_3 + 6;
                uVar56 = param_4 + 3;
                break;
              case 2:
                uVar86 = param_3 + 3;
                uVar56 = param_4 + 0xd;
                break;
              case 3:
                uVar86 = param_3 + 0xd;
                uVar56 = param_4 + 0x10;
              }
              uVar51 = iVar42 - uVar86;
              if ((uVar66 & 1) == 0) {
                uVar51 = uVar86;
              }
              uVar86 = iVar57 - uVar56;
              if ((uVar67 & 1) == 0) {
                uVar86 = uVar56;
              }
              if (*(ushort *)(lVar1 + (ulonglong)((uVar86 & 0x3f) << 6 | uVar51 & 0x3f) * 0x18) <
                  0x1fa) goto LAB_18034e266;
              puVar36 = &DAT_18050fce0;
            }
            else {
              puVar36 = &DAT_18050fcd8;
            }
          }
          else {
            switch(uVar68) {
            case 0:
              uVar56 = param_4 + 1;
              uVar86 = param_3 + 0xb;
              break;
            case 1:
              uVar86 = param_3 + 1;
              uVar56 = param_4 + 8;
              break;
            case 2:
              uVar86 = param_3 + 8;
              uVar56 = param_4 + 0x12;
              break;
            case 3:
              uVar86 = param_3 + 0x12;
              uVar56 = param_4 + 0xb;
            }
            uVar51 = iVar42 - uVar86;
            if ((uVar66 & 1) == 0) {
              uVar51 = uVar86;
            }
            uVar86 = iVar57 - uVar56;
            if ((uVar67 & 1) == 0) {
              uVar86 = uVar56;
            }
            if (*(ushort *)(lVar1 + (ulonglong)((uVar86 & 0x3f) << 6 | uVar51 & 0x3f) * 0x18) <
                0x1fa) {
              bVar108 = uVar85 == 3;
              if (!bVar108 || uVar105 != 0) goto LAB_18034e0a6;
              goto LAB_18034e1c5;
            }
            puVar36 = &DAT_18050fcd0;
          }
        }
        else {
          puVar36 = &DAT_18050fcc0;
        }
      }
      else {
        puVar36 = &DAT_18050fcb0;
      }
    }
    else {
      switch(uVar68) {
      case 0:
        uVar56 = param_4 + 6;
        uVar86 = param_3 + 1;
        break;
      case 1:
        uVar86 = param_3 + 6;
        uVar56 = param_4 + 0x12;
        break;
      case 2:
        uVar86 = param_3 + 0x12;
        uVar56 = param_4 + 0xd;
        break;
      case 3:
        uVar86 = param_3 + 0xd;
        uVar56 = param_4 + 1;
      }
      uVar51 = iVar42 - uVar86;
      if ((uVar66 & 1) == 0) {
        uVar51 = uVar86;
      }
      uVar86 = iVar57 - uVar56;
      if ((uVar67 & 1) == 0) {
        uVar86 = uVar56;
      }
      if (*(ushort *)(lVar1 + (ulonglong)((uVar86 & 0x3f) << 6 | uVar51 & 0x3f) * 0x18) < 0x1fa) {
        if (uVar85 != 0 || uVar21 != 2) goto LAB_18034ddb4;
        bVar108 = false;
LAB_18034deeb:
        switch(uVar68) {
        case 0:
          uVar56 = param_4 + 0x10;
          uVar86 = param_3 + 1;
          break;
        case 1:
          uVar86 = param_3 + 0x10;
          uVar56 = param_4 + 0x12;
          break;
        case 2:
          uVar86 = param_3 + 0x12;
          uVar56 = param_4 + 3;
          break;
        case 3:
          uVar86 = param_3 + 3;
          uVar56 = param_4 + 1;
        }
        uVar51 = iVar42 - uVar86;
        if ((uVar66 & 1) == 0) {
          uVar51 = uVar86;
        }
        uVar86 = iVar57 - uVar56;
        if ((uVar67 & 1) == 0) {
          uVar86 = uVar56;
        }
        if (*(ushort *)(lVar1 + (ulonglong)((uVar86 & 0x3f) << 6 | uVar51 & 0x3f) * 0x18) < 0x1fa) {
          bVar107 = uVar85 == 1;
          if (!bVar107 || uVar105 != 0) goto LAB_18034df86;
          goto LAB_18034e00e;
        }
        puVar36 = &DAT_18050fcb8;
      }
      else {
        puVar36 = &DAT_18050fca8;
      }
    }
  }
  else {
    uVar56 = param_4 + 1;
    uVar86 = param_3 + 1;
    switch(uVar68) {
    case 1:
      uVar56 = param_4 + 0x12;
      break;
    case 2:
      uVar86 = param_3 + 0x12;
      uVar56 = param_4 + 0x12;
      break;
    case 3:
      uVar86 = param_3 + 0x12;
    }
    uVar51 = iVar42 - uVar86;
    if ((uVar66 & 1) == 0) {
      uVar51 = uVar86;
    }
    uVar86 = iVar57 - uVar56;
    if ((uVar67 & 1) == 0) {
      uVar86 = uVar56;
    }
    if (*(ushort *)(lVar1 + (ulonglong)((uVar86 & 0x3f) << 6 | uVar51 & 0x3f) * 0x18) < 0x1fa)
    goto LAB_18034dda1;
  }
LAB_18034e24f:
  local_208 = *puVar36;
  local_1e8 = (uint)((ulonglong)local_208 >> 0x20);
LAB_18034e266:
  uVar56 = 2;
  if (2 < (int)param_3) {
    uVar56 = param_3;
  }
  uVar56 = uVar56 - 2;
  uVar86 = param_3 + 0x16;
  if (0x3f < (int)uVar86) {
    uVar86 = 0x40;
  }
  if ((int)uVar56 < (int)uVar86) {
    uVar51 = 2;
    if (2 < (int)param_4) {
      uVar51 = param_4;
    }
    uVar43 = uVar51 - 2;
    iVar69 = 0x40;
    if ((int)(param_4 + 0x16) < 0x40) {
      iVar69 = param_4 + 0x16;
    }
    if ((int)uVar43 < iVar69) {
      do {
        uVar92 = uVar56 & 0x3f;
        uVar103 = 0x1fa;
        uVar99 = uVar43;
        if ((iVar69 - uVar51 & 1) != 0) {
          uVar23 = (ulonglong)((uVar43 & 0x3f) << 6 | uVar92);
          uVar95 = *(ushort *)(lVar1 + uVar23 * 0x18);
          if (uVar95 < 0x1fb) {
            uVar95 = uVar103;
          }
          *(ushort *)(lVar1 + uVar23 * 0x18) = uVar95;
          uVar99 = uVar51 - 1;
        }
        if (iVar69 + 1U != uVar51) {
          iVar58 = iVar69 - uVar99;
          uVar99 = uVar99 << 6;
          do {
            uVar23 = (ulonglong)(uVar99 & 0xfc0 | uVar92);
            uVar95 = *(ushort *)(lVar1 + uVar23 * 0x18);
            if (uVar95 < 0x1fb) {
              uVar95 = uVar103;
            }
            *(ushort *)(lVar1 + uVar23 * 0x18) = uVar95;
            uVar23 = (ulonglong)(uVar99 + 0x40 & 0xfc0 | uVar92);
            uVar95 = *(ushort *)(lVar1 + uVar23 * 0x18);
            if (uVar95 < 0x1fb) {
              uVar95 = uVar103;
            }
            *(ushort *)(lVar1 + uVar23 * 0x18) = uVar95;
            uVar99 = uVar99 + 0x80;
            iVar58 = iVar58 + -2;
          } while (iVar58 != 0);
        }
        uVar56 = uVar56 + 1;
      } while (uVar56 != uVar86);
    }
  }
  uVar56 = param_3 - 1;
  uVar86 = param_3 + 0x15;
  if (uVar56 < uVar86) {
    uVar51 = param_4 - 1;
    iVar58 = param_3 + 0x13;
    iVar69 = param_4 + 0x13;
    if (uVar51 < param_4 + 0x15) {
      uVar43 = uVar56;
      if ((uVar66 & 1) == 0) {
        do {
          iVar59 = uVar43 - param_3;
          iVar93 = 0x14;
          uVar99 = uVar51;
          do {
            switch(uVar68) {
            case 0:
              uVar92 = uVar99;
              uVar70 = uVar43;
              break;
            case 1:
              uVar92 = iVar69 - iVar59;
              uVar70 = (uVar99 - param_4) + param_3;
              break;
            case 2:
              uVar92 = iVar69 - (uVar99 - param_4);
              uVar70 = iVar58 - iVar59;
              break;
            case 3:
              uVar92 = param_4 + iVar59;
              uVar70 = param_3 + iVar93;
            }
            uVar76 = iVar57 - uVar92;
            if ((uVar67 & 1) == 0) {
              uVar76 = uVar92;
            }
            uVar23 = (ulonglong)((uVar76 & 0x3f) << 6 | uVar70 & 0x3f);
            lVar22 = lVar1 + uVar23 * 0x18;
            *(undefined1 *)(param_6 + 0x1b + uVar23 * 0x18) = 1;
            *(byte *)(param_6 + 0x1c + uVar23 * 0x18) = param_5;
            if ((byte)(*(char *)(param_6 + 0x14 + uVar23 * 0x18) - 7U) < 3) {
              *(undefined1 *)(lVar22 + 0xe) = 0;
            }
            *(undefined1 *)(lVar22 + 0xc) = 0;
            uVar99 = uVar99 + 1;
            iVar93 = iVar93 + -1;
          } while (iVar93 != -2);
          uVar43 = uVar43 + 1;
        } while (uVar43 != uVar86);
      }
      else if ((uVar67 & 1) == 0) {
        do {
          iVar59 = uVar43 - param_3;
          iVar93 = 0x14;
          uVar99 = uVar51;
          do {
            switch(uVar68) {
            case 0:
              uVar92 = uVar43;
              uVar70 = uVar99;
              break;
            case 1:
              uVar92 = (uVar99 - param_4) + param_3;
              uVar70 = iVar69 - iVar59;
              break;
            case 2:
              uVar92 = iVar58 - iVar59;
              uVar70 = iVar69 - (uVar99 - param_4);
              break;
            case 3:
              uVar92 = param_3 + iVar93;
              uVar70 = param_4 + iVar59;
            }
            uVar23 = (ulonglong)((uVar70 & 0x3f) << 6 | iVar42 - uVar92 & 0x3f);
            lVar22 = lVar1 + uVar23 * 0x18;
            *(undefined1 *)(param_6 + 0x1b + uVar23 * 0x18) = 1;
            *(byte *)(param_6 + 0x1c + uVar23 * 0x18) = param_5;
            if ((byte)(*(char *)(param_6 + 0x14 + uVar23 * 0x18) - 7U) < 3) {
              *(undefined1 *)(lVar22 + 0xe) = 0;
            }
            *(undefined1 *)(lVar22 + 0xc) = 0;
            uVar99 = uVar99 + 1;
            iVar93 = iVar93 + -1;
          } while (iVar93 != -2);
          uVar43 = uVar43 + 1;
        } while (uVar43 != uVar86);
      }
      else {
        do {
          iVar59 = uVar43 - param_3;
          iVar93 = 0x14;
          uVar99 = uVar51;
          do {
            switch(uVar68) {
            case 0:
              uVar92 = uVar43;
              uVar70 = uVar99;
              break;
            case 1:
              uVar92 = (uVar99 - param_4) + param_3;
              uVar70 = iVar69 - iVar59;
              break;
            case 2:
              uVar92 = iVar58 - iVar59;
              uVar70 = iVar69 - (uVar99 - param_4);
              break;
            case 3:
              uVar92 = param_3 + iVar93;
              uVar70 = param_4 + iVar59;
            }
            uVar23 = (ulonglong)((iVar57 - uVar70 & 0x3f) << 6 | iVar42 - uVar92 & 0x3f);
            lVar22 = lVar1 + uVar23 * 0x18;
            *(undefined1 *)(param_6 + 0x1b + uVar23 * 0x18) = 1;
            *(byte *)(param_6 + 0x1c + uVar23 * 0x18) = param_5;
            if ((byte)(*(char *)(param_6 + 0x14 + uVar23 * 0x18) - 7U) < 3) {
              *(undefined1 *)(lVar22 + 0xe) = 0;
            }
            *(undefined1 *)(lVar22 + 0xc) = 0;
            uVar99 = uVar99 + 1;
            iVar93 = iVar93 + -1;
          } while (iVar93 != -2);
          uVar43 = uVar43 + 1;
        } while (uVar43 != uVar86);
      }
    }
  }
  uVar86 = param_3 + 0x13;
  uVar43 = param_4 + 0x13;
  lVar22 = param_6 + 0x13;
  iVar69 = (uint)param_5 * 0xdf + 0x2ab5;
  iVar58 = (uint)param_5 * 4 + (uint)param_5 * 9 + 0x337;
  auVar117[1] = local_2c8;
  auVar117[0] = local_2c8;
  auVar117[2] = local_2c8;
  auVar117[3] = local_2c8;
  auVar117[4] = local_2c8;
  auVar117[5] = local_2c8;
  auVar117[6] = local_2c8;
  auVar117[7] = local_2c8;
  auVar117[8] = local_2c8;
  auVar117[9] = local_2c8;
  auVar117[10] = local_2c8;
  auVar117[0xb] = local_2c8;
  auVar117[0xc] = local_2c8;
  auVar117[0xd] = local_2c8;
  auVar117[0xe] = local_2c8;
  auVar117[0xf] = local_2c8;
  auVar109._4_4_ = iVar57;
  auVar109._0_4_ = iVar57;
  auVar109._8_4_ = iVar57;
  auVar109._12_4_ = iVar57;
  uVar110 = (undefined1)uVar66;
  auVar116[1] = uVar110;
  auVar116[0] = uVar110;
  auVar116[2] = uVar110;
  auVar116[3] = uVar110;
  auVar116[4] = uVar110;
  auVar116[5] = uVar110;
  auVar116[6] = uVar110;
  auVar116[7] = uVar110;
  auVar116[8] = uVar110;
  auVar116[9] = uVar110;
  auVar116[10] = uVar110;
  auVar116[0xb] = uVar110;
  auVar116[0xc] = uVar110;
  auVar116[0xd] = uVar110;
  auVar116[0xe] = uVar110;
  auVar116[0xf] = uVar110;
  auVar111._4_4_ = iVar42;
  auVar111._0_4_ = iVar42;
  auVar111._8_4_ = iVar42;
  auVar111._12_4_ = iVar42;
  auVar112._4_4_ = param_4;
  auVar112._0_4_ = param_4;
  auVar112._8_4_ = param_4;
  auVar112._12_4_ = param_4;
  auVar113._4_4_ = param_3;
  auVar113._0_4_ = param_3;
  auVar113._8_4_ = param_3;
  auVar113._12_4_ = param_3;
  auVar114._4_4_ = uVar43;
  auVar114._0_4_ = uVar43;
  auVar114._8_4_ = uVar43;
  auVar114._12_4_ = uVar43;
  auVar115._4_4_ = uVar86;
  auVar115._0_4_ = uVar86;
  auVar115._8_4_ = uVar86;
  auVar115._12_4_ = uVar86;
  cVar102 = '\0';
  auVar6 = vpmovsxbd_avx(ZEXT416(DAT_1805101f4));
  auVar116 = vpslld_avx(auVar116,0x1f);
  auVar117 = vpslld_avx(auVar117,0x1f);
  auVar118._4_4_ = DAT_1805101f0;
  auVar118._0_4_ = DAT_1805101f0;
  auVar118._8_4_ = DAT_1805101f0;
  auVar118._12_4_ = DAT_1805101f0;
  auVar119._4_4_ = DAT_180510180;
  auVar119._0_4_ = DAT_180510180;
  auVar119._8_4_ = DAT_180510180;
  auVar119._12_4_ = DAT_180510180;
  auVar120._4_4_ = DAT_180510184;
  auVar120._0_4_ = DAT_180510184;
  auVar120._8_4_ = DAT_180510184;
  auVar120._12_4_ = DAT_180510184;
  uVar51 = 0;
  local_1b0 = uVar43;
  local_1ac = uVar86;
  do {
    iVar59 = uVar51 * 5;
    uVar104 = param_3 + iVar59 + 3;
    uVar92 = param_3 + iVar59 + 2;
    uVar76 = (param_3 - uVar92) + uVar43;
    uVar70 = (param_3 - uVar104) + uVar43;
    uVar99 = iVar57 - uVar70;
    if ((uVar67 & 1) == 0) {
      uVar99 = uVar70;
    }
    iVar93 = uVar51 * 5 + 1;
    uVar70 = iVar57 - uVar76;
    if ((uVar67 & 1) == 0) {
      uVar70 = uVar76;
    }
    uVar77 = uVar43 - iVar93;
    uVar12 = iVar57 - uVar77;
    uVar76 = uVar77;
    if ((uVar67 & 1) != 0) {
      uVar76 = uVar12;
    }
    uVar78 = uVar43 + uVar51 * -5;
    uVar87 = param_4 + 3 + iVar59;
    uVar16 = iVar57 - uVar78;
    if ((uVar67 & 1) == 0) {
      uVar16 = uVar78;
    }
    uVar71 = param_4 + 2 + iVar59;
    uVar78 = iVar57 - uVar87;
    if ((uVar67 & 1) == 0) {
      uVar78 = uVar87;
    }
    uVar13 = iVar57 - uVar71;
    uVar87 = uVar71;
    if ((uVar67 & 1) != 0) {
      uVar87 = uVar13;
    }
    uVar72 = param_4 + iVar59 + 1;
    uVar14 = iVar57 - uVar72;
    uVar15 = uVar72;
    if ((uVar67 & 1) != 0) {
      uVar15 = uVar14;
    }
    uVar17 = iVar57 - (iVar59 + param_4);
    if ((uVar67 & 1) == 0) {
      uVar17 = iVar59 + param_4;
    }
    uVar25 = (param_3 - uVar92) + uVar86;
    uVar60 = (param_3 - uVar104) + uVar86;
    uVar38 = iVar42 - uVar60;
    if ((uVar66 & 1) == 0) {
      uVar38 = uVar60;
    }
    uVar60 = iVar42 - uVar25;
    if ((uVar66 & 1) == 0) {
      uVar60 = uVar25;
    }
    uVar61 = uVar86 - iVar93;
    uVar26 = iVar42 - uVar61;
    uVar25 = uVar61;
    if ((uVar66 & 1) != 0) {
      uVar25 = uVar26;
    }
    uVar27 = uVar86 + uVar51 * -5;
    uVar7 = iVar42 - uVar27;
    if ((uVar66 & 1) == 0) {
      uVar7 = uVar27;
    }
    uVar27 = iVar42 - uVar104;
    if ((uVar66 & 1) == 0) {
      uVar27 = uVar104;
    }
    uVar8 = iVar42 - uVar92;
    if ((uVar66 & 1) == 0) {
      uVar8 = uVar92;
    }
    uVar39 = param_3 + iVar59 + 1;
    uVar9 = uVar39;
    if ((uVar66 & 1) != 0) {
      uVar9 = iVar42 - uVar39;
    }
    uVar28 = iVar59 + param_3;
    uVar10 = iVar42 - uVar28;
    if ((uVar66 & 1) == 0) {
      uVar10 = uVar28;
    }
    bVar108 = uVar51 == 3;
    iVar93 = uVar51 * 5 + 2;
    uVar62 = uVar86 - iVar93;
    uVar73 = uVar43 - iVar93;
    uVar29 = param_3 + iVar59 + 4;
    uVar44 = iVar59 + param_4 + 4;
    uVar96 = (uVar17 & 0x3f) << 6;
    uVar15 = (uVar15 & 0x3f) << 6;
    uVar87 = (uVar87 & 0x3f) << 6;
    uVar52 = (uVar78 & 0x3f) << 6;
    uVar30 = (uVar16 & 0x3f) << 6;
    uVar31 = (uVar76 & 0x3f) << 6;
    uVar32 = (uVar70 & 0x3f) << 6;
    uVar33 = (uVar99 & 0x3f) << 6;
    uVar34 = uVar86 + (param_3 - uVar29);
    uVar99 = (param_3 - uVar29) + uVar43;
    uVar70 = uVar39 & 0x3f;
    uVar76 = (uVar72 & 0x3f) << 6;
    uVar16 = uVar61 & 0x3f;
    uVar78 = (uVar77 & 0x3f) << 6;
    uVar17 = (uVar14 & 0x3f) << 6;
    uVar18 = (uVar12 & 0x3f) << 6;
    uVar97 = 0;
    do {
      uVar20 = uVar97 * 5;
      uVar35 = param_4 + uVar20;
      if ((uVar51 == (uint)local_208) && (uVar97 == local_1e8)) {
        iVar59 = (uVar35 + 1) - param_4;
        uVar20 = uVar35 + 1;
        uVar35 = uVar39;
        switch(uVar68) {
        case 1:
          uVar35 = iVar59 + param_3;
          uVar20 = uVar77;
          break;
        case 2:
          uVar20 = uVar43 - iVar59;
          uVar35 = uVar61;
          break;
        case 3:
          uVar20 = uVar72;
          uVar35 = uVar86 - iVar59;
        }
        uVar50 = iVar42 - uVar35;
        if ((uVar66 & 1) == 0) {
          uVar50 = uVar35;
        }
        uVar35 = iVar57 - uVar20;
        if ((uVar67 & 1) == 0) {
          uVar35 = uVar20;
        }
        uVar23 = (ulonglong)((uVar35 & 0x3f) << 6 | uVar50 & 0x3f);
        uVar103 = *(ushort *)(lVar1 + uVar23 * 0x18);
        if (uVar103 < 0x1fb) {
          uVar103 = 0x1fa;
        }
        *(ushort *)(lVar1 + uVar23 * 0x18) = uVar103;
        *(undefined1 *)(param_6 + 0x16 + uVar23 * 0x18) = 0;
        *(undefined2 *)(param_6 + 0x14 + uVar23 * 0x18) = 0x1b00;
        *(undefined2 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x18 + uVar23 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x10 + uVar23 * 0x18) = 0;
        pbVar5 = (byte *)(param_6 + 0x1a + uVar23 * 0x18);
        *pbVar5 = *pbVar5 & 0xdf;
        goto LAB_18034edaf;
      }
      if (uVar97 == uVar21 && uVar51 == uVar85) {
        if ((uVar28 < 0xfffffffc) && (uVar35 < 0xfffffffc)) {
          uVar19 = uVar35 + 4;
          uVar63 = uVar86 + uVar97 * -5;
          uVar79 = uVar43 + uVar97 * -5;
          uVar100 = uVar35 + 1;
          iVar59 = uVar100 - param_4;
          uVar45 = uVar86 - iVar59;
          uVar46 = uVar43 - iVar59;
          uVar80 = iVar59 + param_3;
          uVar94 = uVar35 + 2;
          iVar59 = uVar94 - param_4;
          uVar47 = uVar86 - iVar59;
          uVar48 = uVar43 - iVar59;
          uVar81 = iVar59 + param_3;
          uVar82 = uVar35 + 3;
          iVar59 = uVar82 - param_4;
          uVar49 = uVar86 - iVar59;
          uVar64 = uVar43 - iVar59;
          uVar83 = iVar59 + param_3;
          uVar65 = uVar20 + param_3;
          iVar59 = 0;
          uVar50 = local_1ac;
          uVar89 = local_1b0;
          uVar74 = uVar28;
          do {
            uVar40 = uVar86 - (uVar74 - param_3);
            uVar84 = (uVar74 - param_3) + param_4;
            if ((uVar66 & 1) == 0) {
              if ((uVar67 & 1) == 0) {
                uVar53 = uVar35;
                uVar88 = uVar74;
                switch(uVar68) {
                case 1:
                  uVar53 = uVar89;
                  uVar88 = uVar65;
                  break;
                case 2:
                  uVar53 = uVar79;
                  uVar88 = uVar50;
                  break;
                case 3:
                  uVar53 = uVar84;
                  uVar88 = uVar63;
                }
                iVar59 = iVar59 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)((uVar53 & 0x3f) << 6 | uVar88 & 0x3f)
                                                  * 0x18);
                if (uVar100 < uVar19) {
                  switch(uVar68) {
                  case 0:
                    uVar53 = uVar100;
                    uVar88 = uVar74;
                    break;
                  case 1:
                    uVar53 = uVar89;
                    uVar88 = uVar80;
                    break;
                  case 2:
                    uVar53 = uVar46;
                    uVar88 = uVar40;
                    break;
                  case 3:
                    uVar53 = uVar84;
                    uVar88 = uVar45;
                  }
                  iVar59 = iVar59 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((uVar53 & 0x3f) << 6 | uVar88 & 0x3f) * 0x18);
                  if (uVar94 < uVar19) {
                    switch(uVar68) {
                    case 0:
                      uVar53 = uVar94;
                      uVar88 = uVar74;
                      break;
                    case 1:
                      uVar53 = uVar89;
                      uVar88 = uVar81;
                      break;
                    case 2:
                      uVar53 = uVar48;
                      uVar88 = uVar40;
                      break;
                    case 3:
                      uVar53 = uVar84;
                      uVar88 = uVar47;
                    }
                    iVar59 = iVar59 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((uVar53 & 0x3f) << 6 | uVar88 & 0x3f) * 0x18)
                    ;
                    if (uVar82 < uVar19) {
                      switch(uVar68) {
                      case 0:
                        uVar40 = uVar74;
                        uVar84 = uVar82;
                        break;
                      case 1:
                        uVar40 = uVar83;
                        uVar84 = uVar89;
                        break;
                      case 2:
                        uVar84 = uVar64;
                        break;
                      case 3:
                        uVar40 = uVar49;
                      }
                      iVar59 = iVar59 + (uint)*(ushort *)
                                               (lVar1 + (ulonglong)
                                                        ((uVar84 & 0x3f) << 6 | uVar40 & 0x3f) *
                                                        0x18);
                    }
                  }
                }
              }
              else {
                switch(uVar68) {
                case 0:
                  uVar53 = uVar35;
                  uVar88 = uVar74;
                  break;
                case 1:
                  uVar53 = uVar89;
                  uVar88 = uVar65;
                  break;
                case 2:
                  uVar53 = uVar79;
                  uVar88 = uVar40;
                  break;
                case 3:
                  uVar53 = uVar84;
                  uVar88 = uVar63;
                }
                iVar59 = iVar59 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)
                                                  ((iVar57 - uVar53 & 0x3f) << 6 | uVar88 & 0x3f) *
                                                  0x18);
                if (uVar100 < uVar19) {
                  switch(uVar68) {
                  case 0:
                    uVar53 = uVar100;
                    uVar88 = uVar74;
                    break;
                  case 1:
                    uVar53 = uVar89;
                    uVar88 = uVar80;
                    break;
                  case 2:
                    uVar53 = uVar46;
                    uVar88 = uVar40;
                    break;
                  case 3:
                    uVar53 = uVar84;
                    uVar88 = uVar45;
                  }
                  iVar59 = iVar59 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((iVar57 - uVar53 & 0x3f) << 6 | uVar88 & 0x3f)
                                                    * 0x18);
                  if (uVar94 < uVar19) {
                    switch(uVar68) {
                    case 0:
                      uVar53 = uVar94;
                      uVar88 = uVar74;
                      break;
                    case 1:
                      uVar53 = uVar89;
                      uVar88 = uVar81;
                      break;
                    case 2:
                      uVar53 = uVar48;
                      uVar88 = uVar40;
                      break;
                    case 3:
                      uVar53 = uVar84;
                      uVar88 = uVar47;
                    }
                    iVar59 = iVar59 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((iVar57 - uVar53 & 0x3f) << 6 | uVar88 & 0x3f
                                                      ) * 0x18);
                    if (uVar82 < uVar19) {
                      switch(uVar68) {
                      case 0:
                        uVar40 = uVar74;
                        uVar84 = uVar82;
                        break;
                      case 1:
                        uVar40 = uVar83;
                        uVar84 = uVar89;
                        break;
                      case 2:
                        uVar84 = uVar64;
                        break;
                      case 3:
                        uVar40 = uVar49;
                      }
                      iVar59 = iVar59 + (uint)*(ushort *)
                                               (lVar1 + (ulonglong)
                                                        ((iVar57 - uVar84 & 0x3f) << 6 |
                                                        uVar40 & 0x3f) * 0x18);
                    }
                  }
                }
              }
            }
            else {
              switch(uVar68) {
              case 0:
                uVar53 = uVar74;
                uVar88 = uVar35;
                break;
              case 1:
                uVar53 = uVar65;
                uVar88 = uVar89;
                break;
              case 2:
                uVar53 = uVar40;
                uVar88 = uVar79;
                break;
              case 3:
                uVar53 = uVar63;
                uVar88 = uVar84;
              }
              uVar11 = iVar57 - uVar88;
              if ((uVar67 & 1) == 0) {
                uVar11 = uVar88;
              }
              iVar59 = iVar59 + (uint)*(ushort *)
                                       (lVar1 + (ulonglong)
                                                ((uVar11 & 0x3f) << 6 | iVar42 - uVar53 & 0x3f) *
                                                0x18);
              if (uVar100 < uVar19) {
                switch(uVar68) {
                case 0:
                  uVar53 = uVar100;
                  uVar88 = uVar74;
                  break;
                case 1:
                  uVar53 = uVar89;
                  uVar88 = uVar80;
                  break;
                case 2:
                  uVar53 = uVar46;
                  uVar88 = uVar40;
                  break;
                case 3:
                  uVar53 = uVar84;
                  uVar88 = uVar45;
                }
                uVar11 = iVar57 - uVar53;
                if ((uVar67 & 1) == 0) {
                  uVar11 = uVar53;
                }
                iVar59 = iVar59 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)
                                                  ((uVar11 & 0x3f) << 6 | iVar42 - uVar88 & 0x3f) *
                                                  0x18);
                if (uVar94 < uVar19) {
                  switch(uVar68) {
                  case 0:
                    uVar53 = uVar94;
                    uVar88 = uVar74;
                    break;
                  case 1:
                    uVar53 = uVar89;
                    uVar88 = uVar81;
                    break;
                  case 2:
                    uVar53 = uVar48;
                    uVar88 = uVar40;
                    break;
                  case 3:
                    uVar53 = uVar84;
                    uVar88 = uVar47;
                  }
                  uVar11 = iVar57 - uVar53;
                  if ((uVar67 & 1) == 0) {
                    uVar11 = uVar53;
                  }
                  iVar59 = iVar59 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((uVar11 & 0x3f) << 6 | iVar42 - uVar88 & 0x3f)
                                                    * 0x18);
                  if (uVar82 < uVar19) {
                    switch(uVar68) {
                    case 0:
                      uVar40 = uVar74;
                      uVar84 = uVar82;
                      break;
                    case 1:
                      uVar40 = uVar83;
                      uVar84 = uVar89;
                      break;
                    case 2:
                      uVar84 = uVar64;
                      break;
                    case 3:
                      uVar40 = uVar49;
                    }
                    uVar53 = iVar57 - uVar84;
                    if ((uVar67 & 1) == 0) {
                      uVar53 = uVar84;
                    }
                    iVar59 = iVar59 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((uVar53 & 0x3f) << 6 | iVar42 - uVar40 & 0x3f
                                                      ) * 0x18);
                  }
                }
              }
            }
            uVar74 = uVar74 + 1;
            uVar89 = uVar89 - 1;
            uVar50 = uVar50 - 1;
          } while (uVar74 < uVar29);
          uVar46 = uVar86 + uVar97 * -5;
          uVar47 = uVar43 + uVar97 * -5;
          uVar48 = uVar35 + 1;
          iVar93 = uVar48 - param_4;
          uVar45 = uVar35 + 2;
          iVar101 = uVar45 - param_4;
          uVar49 = uVar35 + 3;
          iVar90 = uVar49 - param_4;
          uVar50 = local_1ac;
          uVar89 = local_1b0;
          uVar74 = uVar28;
          do {
            uVar64 = uVar86 - (uVar74 - param_3);
            uVar63 = (uVar74 - param_3) + param_4;
            uVar55 = (undefined2)(iVar59 + 8U >> 4);
            if ((uVar66 & 1) == 0) {
              uVar65 = uVar35;
              uVar79 = uVar74;
              switch(uVar68) {
              case 1:
                uVar65 = uVar89;
                uVar79 = uVar20 + param_3;
                break;
              case 2:
                uVar65 = uVar47;
                uVar79 = uVar50;
                break;
              case 3:
                uVar65 = uVar63;
                uVar79 = uVar46;
              }
              uVar80 = iVar57 - uVar65;
              if ((uVar67 & 1) == 0) {
                uVar80 = uVar65;
              }
              uVar23 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar79 & 0x3f);
              pbVar5 = (byte *)(param_6 + 0x1a + uVar23 * 0x18);
              *pbVar5 = *pbVar5 & 0xe0;
              *(undefined2 *)(lVar1 + uVar23 * 0x18) = uVar55;
              *(undefined1 *)(param_6 + 0x12 + uVar23 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x18 + uVar23 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar23 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
              *(undefined2 *)(param_6 + 0x13 + uVar23 * 0x18) = 2;
              if (uVar48 < uVar19) {
                switch(uVar68) {
                case 0:
                  uVar65 = uVar48;
                  uVar79 = uVar74;
                  break;
                case 1:
                  uVar65 = uVar89;
                  uVar79 = iVar93 + param_3;
                  break;
                case 2:
                  uVar65 = uVar43 - iVar93;
                  uVar79 = uVar64;
                  break;
                case 3:
                  uVar65 = uVar63;
                  uVar79 = uVar86 - iVar93;
                }
                uVar80 = iVar57 - uVar65;
                if ((uVar67 & 1) == 0) {
                  uVar80 = uVar65;
                }
                uVar23 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar79 & 0x3f);
                pbVar5 = (byte *)(param_6 + 0x1a + uVar23 * 0x18);
                *pbVar5 = *pbVar5 & 0xe0;
                *(undefined2 *)(lVar1 + uVar23 * 0x18) = uVar55;
                *(undefined1 *)(param_6 + 0x12 + uVar23 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x18 + uVar23 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar23 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
                *(undefined2 *)(param_6 + 0x13 + uVar23 * 0x18) = 2;
                if (uVar45 < uVar19) {
                  switch(uVar68) {
                  case 0:
                    uVar65 = uVar45;
                    uVar79 = uVar74;
                    break;
                  case 1:
                    uVar65 = uVar89;
                    uVar79 = iVar101 + param_3;
                    break;
                  case 2:
                    uVar65 = uVar43 - iVar101;
                    uVar79 = uVar64;
                    break;
                  case 3:
                    uVar65 = uVar63;
                    uVar79 = uVar86 - iVar101;
                  }
                  uVar80 = iVar57 - uVar65;
                  if ((uVar67 & 1) == 0) {
                    uVar80 = uVar65;
                  }
                  uVar23 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar79 & 0x3f);
                  pbVar5 = (byte *)(param_6 + 0x1a + uVar23 * 0x18);
                  *pbVar5 = *pbVar5 & 0xe0;
                  *(undefined2 *)(lVar1 + uVar23 * 0x18) = uVar55;
                  *(undefined1 *)(param_6 + 0x12 + uVar23 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x18 + uVar23 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x10 + uVar23 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
                  *(undefined2 *)(param_6 + 0x13 + uVar23 * 0x18) = 2;
                  if (uVar49 < uVar19) {
                    switch(uVar68) {
                    case 0:
                      uVar63 = uVar49;
                      uVar64 = uVar74;
                      break;
                    case 1:
                      uVar63 = uVar89;
                      uVar64 = iVar90 + param_3;
                      break;
                    case 2:
                      uVar63 = uVar43 - iVar90;
                      break;
                    case 3:
                      uVar64 = uVar86 - iVar90;
                    }
                    uVar65 = iVar57 - uVar63;
                    if ((uVar67 & 1) == 0) {
                      uVar65 = uVar63;
                    }
                    uVar63 = (uVar65 & 0x3f) << 6 | uVar64 & 0x3f;
                    goto LAB_18034fa2b;
                  }
                }
              }
            }
            else {
              switch(uVar68) {
              case 0:
                uVar65 = uVar74;
                uVar79 = uVar35;
                break;
              case 1:
                uVar65 = uVar20 + param_3;
                uVar79 = uVar89;
                break;
              case 2:
                uVar65 = uVar64;
                uVar79 = uVar47;
                break;
              case 3:
                uVar65 = uVar46;
                uVar79 = uVar63;
              }
              uVar80 = iVar57 - uVar79;
              if ((uVar67 & 1) == 0) {
                uVar80 = uVar79;
              }
              uVar23 = (ulonglong)((uVar80 & 0x3f) << 6 | iVar42 - uVar65 & 0x3f);
              pbVar5 = (byte *)(param_6 + 0x1a + uVar23 * 0x18);
              *pbVar5 = *pbVar5 & 0xe0;
              *(undefined2 *)(lVar1 + uVar23 * 0x18) = uVar55;
              *(undefined1 *)(param_6 + 0x12 + uVar23 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x18 + uVar23 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar23 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
              *(undefined2 *)(param_6 + 0x13 + uVar23 * 0x18) = 2;
              if (uVar48 < uVar19) {
                switch(uVar68) {
                case 0:
                  uVar65 = uVar48;
                  uVar79 = uVar74;
                  break;
                case 1:
                  uVar65 = uVar89;
                  uVar79 = iVar93 + param_3;
                  break;
                case 2:
                  uVar65 = uVar43 - iVar93;
                  uVar79 = uVar64;
                  break;
                case 3:
                  uVar65 = uVar63;
                  uVar79 = uVar86 - iVar93;
                }
                uVar80 = iVar57 - uVar65;
                if ((uVar67 & 1) == 0) {
                  uVar80 = uVar65;
                }
                uVar23 = (ulonglong)((uVar80 & 0x3f) << 6 | iVar42 - uVar79 & 0x3f);
                pbVar5 = (byte *)(param_6 + 0x1a + uVar23 * 0x18);
                *pbVar5 = *pbVar5 & 0xe0;
                *(undefined2 *)(lVar1 + uVar23 * 0x18) = uVar55;
                *(undefined1 *)(param_6 + 0x12 + uVar23 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x18 + uVar23 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar23 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
                *(undefined2 *)(param_6 + 0x13 + uVar23 * 0x18) = 2;
                if (uVar45 < uVar19) {
                  switch(uVar68) {
                  case 0:
                    uVar65 = uVar45;
                    uVar79 = uVar74;
                    break;
                  case 1:
                    uVar65 = uVar89;
                    uVar79 = iVar101 + param_3;
                    break;
                  case 2:
                    uVar65 = uVar43 - iVar101;
                    uVar79 = uVar64;
                    break;
                  case 3:
                    uVar65 = uVar63;
                    uVar79 = uVar86 - iVar101;
                  }
                  uVar80 = iVar57 - uVar65;
                  if ((uVar67 & 1) == 0) {
                    uVar80 = uVar65;
                  }
                  uVar23 = (ulonglong)((uVar80 & 0x3f) << 6 | iVar42 - uVar79 & 0x3f);
                  pbVar5 = (byte *)(param_6 + 0x1a + uVar23 * 0x18);
                  *pbVar5 = *pbVar5 & 0xe0;
                  *(undefined2 *)(lVar1 + uVar23 * 0x18) = uVar55;
                  *(undefined1 *)(param_6 + 0x12 + uVar23 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x18 + uVar23 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x10 + uVar23 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
                  *(undefined2 *)(param_6 + 0x13 + uVar23 * 0x18) = 2;
                  if (uVar49 < uVar19) {
                    switch(uVar68) {
                    case 0:
                      uVar63 = uVar49;
                      uVar64 = uVar74;
                      break;
                    case 1:
                      uVar63 = uVar89;
                      uVar64 = iVar90 + param_3;
                      break;
                    case 2:
                      uVar63 = uVar43 - iVar90;
                      break;
                    case 3:
                      uVar64 = uVar86 - iVar90;
                    }
                    uVar65 = iVar57 - uVar63;
                    if ((uVar67 & 1) == 0) {
                      uVar65 = uVar63;
                    }
                    uVar63 = (uVar65 & 0x3f) << 6 | iVar42 - uVar64 & 0x3f;
LAB_18034fa2b:
                    uVar23 = (ulonglong)uVar63;
                    *(undefined2 *)(lVar1 + uVar23 * 0x18) = uVar55;
                    *(undefined1 *)(param_6 + 0x12 + uVar23 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0x18 + uVar23 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0x10 + uVar23 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
                    *(undefined2 *)(param_6 + 0x13 + uVar23 * 0x18) = 2;
                    pbVar5 = (byte *)(param_6 + 0x1a + uVar23 * 0x18);
                    *pbVar5 = *pbVar5 & 0xe0;
                  }
                }
              }
            }
            uVar74 = uVar74 + 1;
            uVar89 = uVar89 - 1;
            uVar50 = uVar50 - 1;
          } while (uVar74 < uVar29);
        }
        if ((uVar104 <= uVar39) || (uVar20 = uVar35 + 1, uVar35 + 3 <= uVar20)) goto LAB_18034edaf;
        iVar59 = uVar20 - param_4;
        if ((uVar66 & 1) == 0) {
          if ((uVar67 & 1) == 0) {
            switch(uVar68) {
            case 0:
              pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)((uVar20 & 0x3f) << 6 | uVar70) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar35 + 2 & 0x3f) << 6 | uVar70) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              switch(uVar68) {
              case 0:
                goto switchD_180351209_caseD_0;
              case 1:
switchD_180351209_caseD_1:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)(iVar59 + param_3 & 0x3f | (uVar73 & 0x3f) << 6) * 0x18)
                ;
                *pbVar5 = *pbVar5 | 4;
                uVar20 = uVar73;
                uVar35 = (uVar35 - param_4) + param_3 + 2;
                break;
              case 2:
switchD_180351209_caseD_2:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)((uVar43 - iVar59 & 0x3f) * 0x40 + (uVar62 & 0x3f)) *
                                 0x18);
                *pbVar5 = *pbVar5 | 4;
                uVar20 = ((param_4 - uVar35) + uVar43) - 2;
                uVar35 = uVar62;
                break;
              case 3:
switchD_180351209_caseD_3:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)(uVar86 - iVar59 & 0x3f | (uVar71 & 0x3f) << 6) * 0x18);
                *pbVar5 = *pbVar5 | 4;
                uVar20 = uVar71;
                uVar35 = ((param_4 - uVar35) + uVar86) - 2;
              }
              goto LAB_180351470;
            case 1:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(iVar59 + param_3 & 0x3f | uVar78) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar35 - param_4) + param_3 + 2 & 0x3f | uVar78) * 0x18)
              ;
              *pbVar5 = *pbVar5 | 4;
              switch(uVar68) {
              case 1:
                goto switchD_180351209_caseD_1;
              case 2:
                goto switchD_180351209_caseD_2;
              case 3:
                goto switchD_180351209_caseD_3;
              }
              break;
            case 2:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar43 - iVar59 & 0x3f) << 6 | uVar16) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((((param_4 - uVar35) + uVar43) - 2 & 0x3f) << 6 | uVar16)
                               * 0x18);
              *pbVar5 = *pbVar5 | 4;
              switch(uVar68) {
              case 1:
                goto switchD_180351209_caseD_1;
              case 2:
                goto switchD_180351209_caseD_2;
              case 3:
                goto switchD_180351209_caseD_3;
              }
              break;
            case 3:
              pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)(uVar86 - iVar59 & 0x3f | uVar76) * 0x18
                               );
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(((param_4 - uVar35) + uVar86) - 2 & 0x3f | uVar76) * 0x18
                               );
              *pbVar5 = *pbVar5 | 4;
              switch(uVar68) {
              case 1:
                goto switchD_180351209_caseD_1;
              case 2:
                goto switchD_180351209_caseD_2;
              case 3:
                goto switchD_180351209_caseD_3;
              }
            }
switchD_180351209_caseD_0:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar20 & 0x3f) * 0x40 + (uVar92 & 0x3f)) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            uVar20 = uVar35 + 2;
            uVar35 = uVar92;
LAB_180351470:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar20 & 0x3f) << 6 | uVar35 & 0x3f) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            goto LAB_18034edaf;
          }
          switch(uVar68) {
          case 0:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((iVar57 - uVar20 & 0x3f) << 6 | uVar70) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((iVar57 - (uVar35 + 2) & 0x3f) << 6 | uVar70) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar68) {
            case 0:
              goto switchD_1803511ae_caseD_0;
            case 1:
switchD_1803511ae_caseD_1:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(iVar59 + param_3 & 0x3f | (iVar57 - uVar73 & 0x3f) << 6)
                               * 0x18);
              *pbVar5 = *pbVar5 | 4;
              uVar35 = (uVar35 - param_4) + param_3 + 2;
              uVar20 = uVar73;
              break;
            case 2:
switchD_1803511ae_caseD_2:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)
                               (((iVar59 - uVar43) + iVar57 & 0x3f) * 0x40 + (uVar62 & 0x3f)) * 0x18
                               );
              *pbVar5 = *pbVar5 | 4;
              uVar20 = ((param_4 - uVar35) + uVar43) - 2;
              uVar35 = uVar62;
              break;
            case 3:
switchD_1803511ae_caseD_3:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(uVar86 - iVar59 & 0x3f | (uVar13 & 0x3f) << 6) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              uVar35 = ((param_4 - uVar35) + uVar86) - 2;
              uVar20 = uVar71;
            }
            goto LAB_18035141c;
          case 1:
            pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)(iVar59 + param_3 & 0x3f | uVar18) * 0x18)
            ;
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar35 - param_4) + param_3 + 2 & 0x3f | uVar18) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar68) {
            case 1:
              goto switchD_1803511ae_caseD_1;
            case 2:
              goto switchD_1803511ae_caseD_2;
            case 3:
              goto switchD_1803511ae_caseD_3;
            }
            break;
          case 2:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)(((iVar59 - uVar43) + iVar57 & 0x3f) << 6 | uVar16) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)
                             ((iVar57 - ((param_4 - uVar35) + uVar43 + -2) & 0x3f) << 6 | uVar16) *
                             0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar68) {
            case 1:
              goto switchD_1803511ae_caseD_1;
            case 2:
              goto switchD_1803511ae_caseD_2;
            case 3:
              goto switchD_1803511ae_caseD_3;
            }
            break;
          case 3:
            pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)(uVar86 - iVar59 & 0x3f | uVar17) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)(((param_4 - uVar35) + uVar86) - 2 & 0x3f | uVar17) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            switch(uVar68) {
            case 1:
              goto switchD_1803511ae_caseD_1;
            case 2:
              goto switchD_1803511ae_caseD_2;
            case 3:
              goto switchD_1803511ae_caseD_3;
            }
          }
switchD_1803511ae_caseD_0:
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((iVar57 - uVar20 & 0x3f) * 0x40 + (uVar92 & 0x3f)) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          uVar20 = uVar35 + 2;
          uVar35 = uVar92;
LAB_18035141c:
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((iVar57 - uVar20 & 0x3f) << 6 | uVar35 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          goto LAB_18034edaf;
        }
        uVar50 = uVar20;
        uVar89 = uVar39;
        uVar19 = uVar92;
        uVar74 = uVar92;
        switch(uVar68) {
        case 1:
          uVar89 = iVar59 + param_3;
          uVar50 = uVar77;
        case 0:
          uVar45 = iVar57 - uVar50;
          if ((uVar67 & 1) == 0) {
            uVar45 = uVar50;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar45 & 0x3f) << 6 | iVar42 - uVar89 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar59 = (uVar35 + 2) - param_4;
          switch(uVar68) {
          case 0:
            goto switchD_180350b2a_caseD_0;
          case 1:
switchD_180350b2a_caseD_1:
            uVar50 = uVar77;
            if ((uVar67 & 1) != 0) {
              uVar50 = uVar12;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar50 & 0x3f) << 6 | iVar42 - (iVar59 + param_3) & 0x3f)
                             * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar59 = uVar20 - param_4;
            switch(uVar68) {
            case 0:
              goto switchD_180350c3a_caseD_0;
            case 2:
              goto switchD_180350c3a_caseD_2;
            case 3:
              goto switchD_180350c3a_caseD_3;
            }
            goto switchD_180350c3a_caseD_1;
          case 2:
switchD_180350b2a_caseD_2:
            uVar50 = iVar57 - (uVar43 - iVar59);
            if ((uVar67 & 1) == 0) {
              uVar50 = uVar43 - iVar59;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar50 & 0x3f) << 6 | uVar26 & 0x3f) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar59 = uVar20 - param_4;
            switch(uVar68) {
            case 1:
              goto switchD_180350c3a_caseD_1;
            case 2:
              goto switchD_180350c3a_caseD_2;
            case 3:
              goto switchD_180350c3a_caseD_3;
            }
            break;
          case 3:
switchD_180350b2a_caseD_3:
            uVar50 = uVar72;
            if ((uVar67 & 1) != 0) {
              uVar50 = uVar14;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar50 & 0x3f) << 6 | iVar42 - (uVar86 - iVar59) & 0x3f) *
                             0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar59 = uVar20 - param_4;
            switch(uVar68) {
            case 1:
              goto switchD_180350c3a_caseD_1;
            case 2:
              goto switchD_180350c3a_caseD_2;
            case 3:
              goto switchD_180350c3a_caseD_3;
            }
          }
          goto switchD_180350c3a_caseD_0;
        case 2:
          uVar50 = iVar57 - (uVar43 - iVar59);
          if ((uVar67 & 1) == 0) {
            uVar50 = uVar43 - iVar59;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar50 & 0x3f) << 6 | uVar26 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar59 = (uVar35 + 2) - param_4;
          switch(uVar68) {
          case 1:
            goto switchD_180350b2a_caseD_1;
          case 2:
            goto switchD_180350b2a_caseD_2;
          case 3:
            goto switchD_180350b2a_caseD_3;
          }
          break;
        case 3:
          uVar50 = uVar72;
          if ((uVar67 & 1) != 0) {
            uVar50 = uVar14;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar50 & 0x3f) << 6 | iVar42 - (uVar86 - iVar59) & 0x3f) *
                           0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar59 = (uVar35 + 2) - param_4;
          switch(uVar68) {
          case 1:
            goto switchD_180350b2a_caseD_1;
          case 2:
            goto switchD_180350b2a_caseD_2;
          case 3:
            goto switchD_180350b2a_caseD_3;
          }
        }
switchD_180350b2a_caseD_0:
        uVar50 = iVar57 - (uVar35 + 2);
        if ((uVar67 & 1) == 0) {
          uVar50 = uVar35 + 2;
        }
        pbVar5 = (byte *)(param_6 + 0x1d +
                         (ulonglong)((uVar50 & 0x3f) << 6 | iVar42 - uVar39 & 0x3f) * 0x18);
        *pbVar5 = *pbVar5 | 4;
        iVar59 = uVar20 - param_4;
        switch(uVar68) {
        case 1:
switchD_180350c3a_caseD_1:
          uVar19 = iVar59 + param_3;
          uVar20 = uVar73;
        case 0:
switchD_180350c3a_caseD_0:
          uVar50 = iVar57 - uVar20;
          if ((uVar67 & 1) == 0) {
            uVar50 = uVar20;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar50 & 0x3f) << 6 | iVar42 - uVar19 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar59 = (uVar35 + 2) - param_4;
          uVar20 = uVar35 + 2;
          switch(uVar68) {
          case 1:
switchD_180350da1_caseD_1:
            uVar74 = iVar59 + param_3;
            uVar20 = uVar73;
            break;
          case 2:
switchD_180350da1_caseD_2:
            uVar20 = uVar43 - iVar59;
            uVar74 = uVar62;
            break;
          case 3:
switchD_180350da1_caseD_3:
            uVar20 = uVar71;
            uVar74 = uVar86 - iVar59;
          }
          break;
        case 2:
switchD_180350c3a_caseD_2:
          uVar20 = iVar57 - (uVar43 - iVar59);
          if ((uVar67 & 1) == 0) {
            uVar20 = uVar43 - iVar59;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar20 & 0x3f) << 6 | iVar42 - uVar62 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar59 = (uVar35 + 2) - param_4;
          uVar20 = uVar35 + 2;
          switch(uVar68) {
          case 0:
            goto switchD_180350da1_caseD_0;
          case 2:
            goto switchD_180350da1_caseD_2;
          case 3:
            goto switchD_180350da1_caseD_3;
          }
          goto switchD_180350da1_caseD_1;
        case 3:
switchD_180350c3a_caseD_3:
          uVar20 = uVar71;
          if ((uVar67 & 1) != 0) {
            uVar20 = uVar13;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar20 & 0x3f) << 6 | iVar42 - (uVar86 - iVar59) & 0x3f) *
                           0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar59 = (uVar35 + 2) - param_4;
          uVar20 = uVar35 + 2;
          switch(uVar68) {
          case 1:
            goto switchD_180350da1_caseD_1;
          case 2:
            goto switchD_180350da1_caseD_2;
          case 3:
            goto switchD_180350da1_caseD_3;
          }
        }
switchD_180350da1_caseD_0:
        uVar35 = iVar57 - uVar20;
        if ((uVar67 & 1) == 0) {
          uVar35 = uVar20;
        }
        pbVar5 = (byte *)(param_6 + 0x1d +
                         (ulonglong)((uVar35 & 0x3f) << 6 | iVar42 - uVar74 & 0x3f) * 0x18);
        *pbVar5 = *pbVar5 | 4;
        goto LAB_18034edaf;
      }
      uVar89 = uVar51 ^ 2;
      uVar50 = uVar97 ^ 2;
      if (uVar89 != 0 || uVar50 != 0) {
        if (((uVar97 - 1 & 0xfffffffd) != 0 || uVar89 != 0) && ((uVar51 ^ 1) != 0 || uVar50 != 0)) {
          if ((uVar51 != 3 || uVar97 < 2) &&
             (((uVar51 ^ 1) != 0 || uVar97 != 1 &&
              (uVar23 = (ulonglong)((uint)local_240 + 1),
              uVar74 = ((uint)(local_240 >> 0x10) ^ (uint)local_240 ^ 0x3d) * 9,
              uVar74 = (uVar74 >> 4 ^ uVar74) * 0x27d4eb2d, local_240 = uVar23,
              (uVar74 >> 0xf ^ uVar74) * -0x55555555 < 0x55555556)))) {
            iVar59 = (uVar35 + 1) - param_4;
            uVar20 = uVar35 + 1;
            uVar35 = uVar39;
            switch(uVar68) {
            case 1:
              uVar35 = iVar59 + param_3;
              uVar20 = uVar77;
              break;
            case 2:
              uVar20 = uVar43 - iVar59;
              uVar35 = uVar61;
              break;
            case 3:
              uVar20 = uVar72;
              uVar35 = uVar86 - iVar59;
            }
            uVar50 = iVar42 - uVar35;
            if ((uVar66 & 1) == 0) {
              uVar50 = uVar35;
            }
            uVar35 = iVar57 - uVar20;
            if ((uVar67 & 1) == 0) {
              uVar35 = uVar20;
            }
            uVar23 = (ulonglong)((uVar35 & 0x3f) << 6 | uVar50 & 0x3f);
            *(undefined1 *)(param_6 + 0x14 + uVar23 * 0x18) = 1;
            *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0x19;
            goto LAB_18034edaf;
          }
        }
      }
      uVar74 = (uint)local_240;
      uVar19 = ((uint)(local_240 >> 0x10) ^ uVar74 ^ 0x3d) * 9;
      uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
      uVar45 = (uVar19 >> 0xf ^ uVar19) % 3 + uVar28;
      uVar19 = (uVar74 + 1 >> 0x10 ^ uVar74 + 1 ^ 0x3d) * 9;
      uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
      uVar46 = (uVar19 >> 0xf ^ uVar19) % 3 + uVar35;
      uVar19 = (uVar74 + 2 >> 0x10 ^ uVar74 + 2 ^ 0x3d) * 9;
      uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
      uVar63 = (uVar19 >> 0xf ^ uVar19) & 1;
      uVar48 = uVar45 + uVar63;
      uVar19 = (uVar74 + 3 >> 0x10 ^ uVar74 + 3 ^ 0x3d) * 9;
      uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
      uVar49 = (uVar19 >> 0xf ^ uVar19) & 1;
      uVar47 = uVar46 + uVar49;
      uVar19 = (uVar74 + 4 >> 0x10 ^ uVar74 + 4 ^ 0x3d) * 9;
      uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
      if (((uVar19 >> 0xf ^ uVar19) & 1) != 0) {
        uVar19 = uVar29;
        if (uVar49 == 0) {
          uVar64 = uVar47 - 2;
          iVar59 = uVar64 - param_4;
          switch(uVar68) {
          case 0:
            uVar20 = iVar57 - uVar64;
            if ((uVar67 & 1) == 0) {
              uVar20 = uVar64;
            }
            iVar59 = (uVar20 & 0x3f) * 0x40;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar10 & 0x3f) + iVar59) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar9 & 0x3f) + iVar59) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar8 & 0x3f) + iVar59) * 0x18) = 2;
            uVar20 = iVar59 + (uVar27 & 0x3f);
            uVar65 = uVar47 - 1;
            break;
          case 1:
            uVar19 = iVar59 + param_3;
            uVar20 = iVar42 - uVar19;
            if ((uVar66 & 1) == 0) {
              uVar20 = uVar19;
            }
            uVar20 = uVar20 & 0x3f;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar30 | uVar20) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar31 | uVar20) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar32 | uVar20) * 0x18) = 2;
            uVar20 = uVar20 | uVar33;
            uVar65 = uVar47 - 1;
            uVar64 = uVar99;
            break;
          case 2:
            uVar64 = uVar43 - iVar59;
            uVar20 = iVar57 - uVar64;
            if ((uVar67 & 1) == 0) {
              uVar20 = uVar64;
            }
            iVar59 = (uVar20 & 0x3f) * 0x40;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar7 & 0x3f) + iVar59) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar25 & 0x3f) + iVar59) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar60 & 0x3f) + iVar59) * 0x18) = 2;
            uVar20 = iVar59 + (uVar38 & 0x3f);
            uVar65 = uVar47 - 1;
            uVar19 = uVar34;
            break;
          case 3:
            uVar19 = uVar86 - iVar59;
            uVar20 = iVar42 - uVar19;
            if ((uVar66 & 1) == 0) {
              uVar20 = uVar19;
            }
            uVar20 = uVar20 & 0x3f;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar96 | uVar20) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar15 | uVar20) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar87 | uVar20) * 0x18) = 2;
            uVar20 = uVar20 | uVar52;
            uVar65 = uVar47 - 1;
            uVar64 = uVar44;
          }
        }
        else {
          uVar64 = uVar47 + 2;
          iVar59 = uVar64 - param_4;
          switch(uVar68) {
          case 0:
            uVar20 = iVar57 - uVar64;
            if ((uVar67 & 1) == 0) {
              uVar20 = uVar64;
            }
            iVar59 = (uVar20 & 0x3f) * 0x40;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar10 & 0x3f) + iVar59) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar9 & 0x3f) + iVar59) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar8 & 0x3f) + iVar59) * 0x18) = 2;
            uVar20 = iVar59 + (uVar27 & 0x3f);
            break;
          case 1:
            uVar19 = iVar59 + param_3;
            uVar20 = iVar42 - uVar19;
            if ((uVar66 & 1) == 0) {
              uVar20 = uVar19;
            }
            uVar20 = uVar20 & 0x3f;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar30 | uVar20) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar31 | uVar20) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar32 | uVar20) * 0x18) = 2;
            uVar20 = uVar20 | uVar33;
            uVar64 = uVar99;
            break;
          case 2:
            uVar64 = uVar43 - iVar59;
            uVar20 = iVar57 - uVar64;
            if ((uVar67 & 1) == 0) {
              uVar20 = uVar64;
            }
            iVar59 = (uVar20 & 0x3f) * 0x40;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar7 & 0x3f) + iVar59) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar25 & 0x3f) + iVar59) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)((uVar60 & 0x3f) + iVar59) * 0x18) = 2;
            uVar20 = iVar59 + (uVar38 & 0x3f);
            uVar19 = uVar34;
            break;
          case 3:
            uVar19 = uVar86 - iVar59;
            uVar20 = iVar42 - uVar19;
            if ((uVar66 & 1) == 0) {
              uVar20 = uVar19;
            }
            uVar20 = uVar20 & 0x3f;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar96 | uVar20) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar15 | uVar20) * 0x18) = 2;
            *(undefined1 *)(lVar22 + (ulonglong)(uVar87 | uVar20) * 0x18) = 2;
            uVar20 = uVar20 | uVar52;
            uVar64 = uVar44;
          }
          uVar65 = uVar47 + 1;
        }
        *(undefined1 *)(lVar22 + (ulonglong)uVar20 * 0x18) = 2;
        uVar79 = uVar48;
        goto LAB_180350596;
      }
      uVar65 = uVar47;
      if (uVar63 == 0) {
        uVar79 = uVar48 - 1;
        uVar19 = uVar48 - 2;
        iVar59 = uVar19 - param_3;
        switch(uVar68) {
        case 0:
          goto switchD_18034f67d_caseD_0;
        case 1:
switchD_18034f67d_caseD_1:
          uVar64 = uVar43 - iVar59;
          auVar123._4_4_ = uVar35;
          auVar123._0_4_ = uVar35;
          auVar123._8_4_ = uVar35;
          auVar123._12_4_ = uVar35;
          auVar122 = vpsubd_avx(auVar123,auVar112);
          auVar122 = vpaddd_avx(auVar122,auVar6);
          auVar126 = vpinsrd_avx(ZEXT416(uVar20),(uVar35 - param_4) + 1,1);
          auVar122 = vpunpcklqdq_avx(auVar126,auVar122);
          auVar122 = vpaddd_avx(auVar122,auVar113);
          auVar126 = vpsubd_avx(auVar111,auVar122);
          auVar122 = vblendvps_avx(auVar122,auVar126,auVar116);
          auVar127._4_4_ = uVar64;
          auVar127._0_4_ = uVar64;
          auVar127._8_4_ = uVar64;
          auVar127._12_4_ = uVar64;
          auVar126 = vpsubd_avx(auVar109,auVar127);
          auVar126 = vblendvps_avx(auVar127,auVar126,auVar117);
          auVar122 = vandps_avx(auVar122,auVar118);
          auVar126 = vpslld_avx(auVar126,6);
          auVar126 = vpand_avx(auVar126,auVar119);
          auVar122 = vpor_avx(auVar126,auVar122);
          auVar122 = vpmaddwd_avx(auVar122,auVar120);
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._0_4_) = 2;
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._4_4_) = 2;
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._8_4_) = 2;
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._12_4_) = 2;
          uVar19 = param_3 + (uVar35 - param_4) + 4;
          break;
        case 2:
switchD_18034f67d_caseD_2:
          uVar19 = uVar86 - iVar59;
          auVar126._4_4_ = uVar35;
          auVar126._0_4_ = uVar35;
          auVar126._8_4_ = uVar35;
          auVar126._12_4_ = uVar35;
          auVar122 = vpsubd_avx(auVar112,auVar126);
          auVar126 = vpsubd_avx(auVar122,auVar6);
          auVar122 = vpinsrd_avx(ZEXT416(uVar20),~uVar35 + param_4,1);
          auVar122 = vpunpcklqdq_avx(auVar122,auVar126);
          auVar126 = vpsubd_avx(auVar114,ZEXT416(uVar20));
          auVar122 = vpaddd_avx(auVar122,auVar114);
          auVar125 = vpblendd_avx2(auVar122,auVar126,1);
          auVar124._4_4_ = uVar19;
          auVar124._0_4_ = uVar19;
          auVar124._8_4_ = uVar19;
          auVar124._12_4_ = uVar19;
          auVar122 = vpsubd_avx(auVar111,auVar124);
          auVar122 = vblendvps_avx(auVar124,auVar122,auVar116);
          auVar126 = vpsubd_avx(auVar109,auVar125);
          auVar126 = vblendvps_avx(auVar125,auVar126,auVar117);
          auVar122 = vandps_avx(auVar122,auVar118);
          auVar126 = vpslld_avx(auVar126,6);
          auVar126 = vpand_avx(auVar126,auVar119);
          auVar122 = vpor_avx(auVar126,auVar122);
          auVar122 = vpmaddwd_avx(auVar122,auVar120);
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._0_4_) = 2;
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._4_4_) = 2;
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._8_4_) = 2;
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._12_4_) = 2;
          uVar64 = (uVar43 + (param_4 - uVar35)) - 4;
          break;
        case 3:
switchD_18034f67d_caseD_3:
          uVar64 = iVar59 + param_4;
          auVar122._4_4_ = uVar35;
          auVar122._0_4_ = uVar35;
          auVar122._8_4_ = uVar35;
          auVar122._12_4_ = uVar35;
          auVar122 = vpsubd_avx(auVar112,auVar122);
          auVar126 = vpsubd_avx(auVar122,auVar6);
          auVar122 = vpinsrd_avx(ZEXT416(uVar20),~uVar35 + param_4,1);
          auVar122 = vpunpcklqdq_avx(auVar122,auVar126);
          auVar126 = vpsubd_avx(auVar115,ZEXT416(uVar20));
          auVar122 = vpaddd_avx(auVar122,auVar115);
          auVar126 = vpblendd_avx2(auVar122,auVar126,1);
          auVar122 = vpsubd_avx(auVar111,auVar126);
          auVar122 = vblendvps_avx(auVar126,auVar122,auVar116);
          auVar125._4_4_ = uVar64;
          auVar125._0_4_ = uVar64;
          auVar125._8_4_ = uVar64;
          auVar125._12_4_ = uVar64;
          auVar126 = vpsubd_avx(auVar109,auVar125);
          auVar126 = vblendvps_avx(auVar125,auVar126,auVar117);
          auVar122 = vandps_avx(auVar122,auVar118);
          auVar126 = vpslld_avx(auVar126,6);
          auVar126 = vpand_avx(auVar126,auVar119);
          auVar122 = vpor_avx(auVar126,auVar122);
          auVar122 = vpmaddwd_avx(auVar122,auVar120);
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._0_4_) = 2;
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._4_4_) = 2;
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._8_4_) = 2;
          *(undefined1 *)(lVar22 + (ulonglong)auVar122._12_4_) = 2;
          uVar19 = ((param_4 - uVar35) + uVar86) - 4;
        }
      }
      else {
        uVar79 = uVar48 + 1;
        uVar19 = uVar48 + 2;
        iVar59 = uVar19 - param_3;
        switch(uVar68) {
        case 1:
          goto switchD_18034f67d_caseD_1;
        case 2:
          goto switchD_18034f67d_caseD_2;
        case 3:
          goto switchD_18034f67d_caseD_3;
        }
switchD_18034f67d_caseD_0:
        auVar121._4_4_ = uVar19;
        auVar121._0_4_ = uVar19;
        auVar121._8_4_ = uVar19;
        auVar121._12_4_ = uVar19;
        auVar122 = vpsubd_avx(auVar111,auVar121);
        auVar128._4_4_ = uVar35;
        auVar128._0_4_ = uVar35;
        auVar128._8_4_ = uVar35;
        auVar128._12_4_ = uVar35;
        auVar126 = vpaddd_avx(auVar128,auVar6);
        auVar122 = vblendvps_avx(auVar121,auVar122,auVar116);
        auVar125 = vpinsrd_avx(auVar128,uVar35 + 1,1);
        auVar125 = vpunpcklqdq_avx(auVar125,auVar126);
        auVar126 = vpsubd_avx(auVar109,auVar125);
        auVar126 = vblendvps_avx(auVar125,auVar126,auVar117);
        auVar122 = vandps_avx(auVar122,auVar118);
        auVar126 = vpslld_avx(auVar126,6);
        auVar126 = vpand_avx(auVar126,auVar119);
        auVar122 = vpor_avx(auVar126,auVar122);
        auVar122 = vpmaddwd_avx(auVar122,auVar120);
        *(undefined1 *)(lVar22 + (ulonglong)auVar122._0_4_) = 2;
        *(undefined1 *)(lVar22 + (ulonglong)auVar122._4_4_) = 2;
        *(undefined1 *)(lVar22 + (ulonglong)auVar122._8_4_) = 2;
        *(undefined1 *)(lVar22 + (ulonglong)auVar122._12_4_) = 2;
        uVar64 = uVar35 + 4;
      }
LAB_180350596:
      uVar20 = iVar42 - uVar19;
      if ((uVar66 & 1) == 0) {
        uVar20 = uVar19;
      }
      uVar35 = iVar57 - uVar64;
      if ((uVar67 & 1) == 0) {
        uVar35 = uVar64;
      }
      *(undefined1 *)(lVar22 + (ulonglong)((uVar35 & 0x3f) << 6 | uVar20 & 0x3f) * 0x18) = 2;
      iVar59 = uVar79 - param_3;
      iVar93 = uVar65 - param_4;
      switch(uVar68) {
      case 0:
        uVar20 = iVar42 - uVar79;
        if ((uVar66 & 1) == 0) {
          uVar20 = uVar79;
        }
        uVar35 = iVar57 - uVar65;
        if ((uVar67 & 1) == 0) {
          uVar35 = uVar65;
        }
        *(undefined1 *)(lVar22 + (ulonglong)((uVar35 & 0x3f) << 6 | uVar20 & 0x3f) * 0x18) = 2;
        iVar59 = uVar48 - param_3;
        iVar93 = uVar47 - param_4;
        uVar20 = uVar48;
        uVar35 = uVar47;
        break;
      case 1:
        uVar20 = iVar42 - (iVar93 + param_3);
        if ((uVar66 & 1) == 0) {
          uVar20 = iVar93 + param_3;
        }
        uVar35 = iVar57 - (uVar43 - iVar59);
        if ((uVar67 & 1) == 0) {
          uVar35 = uVar43 - iVar59;
        }
        *(undefined1 *)(lVar22 + (ulonglong)((uVar35 & 0x3f) << 6 | uVar20 & 0x3f) * 0x18) = 2;
        iVar101 = uVar48 - param_3;
        iVar93 = uVar47 - param_4;
        uVar20 = iVar93 + param_3;
        iVar59 = iVar101;
        goto LAB_1803507c1;
      case 2:
        uVar20 = (param_3 - iVar59) + 0x13;
        if ((uVar66 & 1) != 0) {
          uVar20 = param_3 * 2 - (param_3 - iVar59);
        }
        uVar35 = iVar57 - (uVar43 - iVar93);
        if ((uVar67 & 1) == 0) {
          uVar35 = uVar43 - iVar93;
        }
        *(undefined1 *)(lVar22 + (ulonglong)((uVar35 & 0x3f) << 6 | uVar20 & 0x3f) * 0x18) = 2;
        iVar101 = uVar47 - param_4;
        uVar20 = uVar86 - (uVar48 - param_3);
        iVar59 = uVar48 - param_3;
        iVar93 = iVar101;
LAB_1803507c1:
        uVar35 = uVar43 - iVar101;
        break;
      case 3:
        uVar20 = (param_3 - iVar93) + 0x13;
        if ((uVar66 & 1) != 0) {
          uVar20 = param_3 * 2 - (param_3 - iVar93);
        }
        uVar35 = iVar57 - (iVar59 + param_4);
        if ((uVar67 & 1) == 0) {
          uVar35 = iVar59 + param_4;
        }
        *(undefined1 *)(lVar22 + (ulonglong)((uVar35 & 0x3f) << 6 | uVar20 & 0x3f) * 0x18) = 2;
        iVar59 = uVar48 - param_3;
        iVar93 = uVar47 - param_4;
        uVar20 = uVar86 - iVar93;
        uVar35 = iVar59 + param_4;
      }
      uVar19 = iVar42 - uVar20;
      if ((uVar66 & 1) == 0) {
        uVar19 = uVar20;
      }
      uVar20 = iVar57 - uVar35;
      if ((uVar67 & 1) == 0) {
        uVar20 = uVar35;
      }
      uVar35 = uVar74 + 5;
      local_240 = (ulonglong)uVar35;
      *(undefined1 *)(lVar22 + (ulonglong)((uVar20 & 0x3f) << 6 | uVar19 & 0x3f) * 0x18) = 2;
      cVar102 = cVar102 + '\x01';
      if (uVar89 == 0 && (uVar97 ^ 1) == 0) {
        uVar110 = 9;
        switch(uVar68) {
        case 0:
switchD_180350831_caseD_0:
          uVar20 = uVar48;
          uVar35 = uVar47;
          break;
        case 1:
switchD_180350831_caseD_1:
          uVar20 = iVar93 + param_3;
          uVar35 = uVar43 - iVar59;
          break;
        case 2:
switchD_180350831_caseD_2:
          uVar20 = uVar86 - iVar59;
          uVar35 = uVar43 - iVar93;
          break;
        case 3:
switchD_180350831_caseD_3:
          uVar20 = uVar86 - iVar93;
          uVar35 = iVar59 + param_4;
        }
        uVar74 = iVar42 - uVar20;
        if ((uVar66 & 1) == 0) {
          uVar74 = uVar20;
        }
        uVar20 = iVar57 - uVar35;
        if ((uVar67 & 1) == 0) {
          uVar20 = uVar35;
        }
        uVar23 = (ulonglong)((uVar20 & 0x3f) << 6 | uVar74 & 0x3f);
        *(undefined1 *)(param_6 + 0x14 + uVar23 * 0x18) = 0;
        *(undefined2 *)(param_6 + 0xe + uVar23 * 0x18) = 0x800;
        *(undefined1 *)(param_6 + 0x15 + uVar23 * 0x18) = uVar110;
        *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) + *(short *)(lVar1 + uVar23 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x16 + uVar23 * 0x18) = 1;
      }
      else {
        if ((uVar51 ^ 1) == 0 && uVar50 == 0) {
          uVar110 = 8;
          switch(uVar68) {
          case 1:
            goto switchD_180350831_caseD_1;
          case 2:
            goto switchD_180350831_caseD_2;
          case 3:
            goto switchD_180350831_caseD_3;
          }
          goto switchD_180350831_caseD_0;
        }
        bVar107 = bVar108;
        if (uVar89 == 0 && (uVar97 ^ 3) == 0) {
          uVar20 = uVar48;
          uVar35 = uVar47;
          switch(uVar68) {
          case 1:
            uVar20 = iVar93 + param_3;
            uVar35 = uVar43 - iVar59;
            break;
          case 2:
            uVar20 = uVar86 - iVar59;
            uVar35 = uVar43 - iVar93;
            break;
          case 3:
            uVar20 = uVar86 - iVar93;
            uVar35 = iVar59 + param_4;
          }
          uVar74 = iVar42 - uVar20;
          if ((uVar66 & 1) == 0) {
            uVar74 = uVar20;
          }
          uVar20 = iVar57 - uVar35;
          if ((uVar67 & 1) == 0) {
            uVar20 = uVar35;
          }
          uVar23 = (ulonglong)((uVar20 & 0x3f) << 6 | uVar74 & 0x3f);
          *(undefined2 *)(param_6 + 0x14 + uVar23 * 0x18) = 0x700;
          *(undefined2 *)(param_6 + 0xe + uVar23 * 0x18) = 0x800;
          *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
               (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) + *(short *)(lVar1 + uVar23 * 0x18)
          ;
          *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x16 + uVar23 * 0x18) = 1;
          goto LAB_180350ea6;
        }
        if (uVar50 == 0 && (uVar51 ^ 3) == 0) {
          uVar110 = 0xc;
          switch(uVar68) {
          case 0:
switchD_1803509d9_caseD_0:
            uVar20 = uVar48;
            uVar35 = uVar47;
            break;
          case 1:
switchD_1803509d9_caseD_1:
            uVar20 = iVar93 + param_3;
            uVar35 = uVar43 - iVar59;
            break;
          case 2:
switchD_1803509d9_caseD_2:
            uVar20 = uVar86 - iVar59;
            uVar35 = uVar43 - iVar93;
            break;
          case 3:
switchD_1803509d9_caseD_3:
            uVar20 = uVar86 - iVar93;
            uVar35 = iVar59 + param_4;
          }
          uVar74 = iVar42 - uVar20;
          if ((uVar66 & 1) == 0) {
            uVar74 = uVar20;
          }
          uVar20 = iVar57 - uVar35;
          if ((uVar67 & 1) == 0) {
            uVar20 = uVar35;
          }
          uVar23 = (ulonglong)((uVar20 & 0x3f) << 6 | uVar74 & 0x3f);
          *(undefined1 *)(param_6 + 0x14 + uVar23 * 0x18) = 0;
          *(undefined2 *)(param_6 + 0xe + uVar23 * 0x18) = 0x800;
          *(undefined1 *)(param_6 + 0x15 + uVar23 * 0x18) = uVar110;
          *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
               (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) + *(short *)(lVar1 + uVar23 * 0x18)
          ;
          *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
        }
        else {
          if ((uVar51 ^ 1) == 0 && (uVar97 ^ 1) == 0) {
            uVar110 = 0xd;
            switch(uVar68) {
            case 1:
              goto switchD_1803509d9_caseD_1;
            case 2:
              goto switchD_1803509d9_caseD_2;
            case 3:
              goto switchD_1803509d9_caseD_3;
            }
            goto switchD_1803509d9_caseD_0;
          }
          if ((uVar51 ^ 3) == 0 && (uVar97 ^ 3) == 0) {
            uVar20 = uVar48;
            uVar35 = uVar47;
            switch(uVar68) {
            case 1:
              uVar20 = param_3 + iVar93;
              uVar35 = uVar43 - iVar59;
              break;
            case 2:
              uVar20 = uVar86 - iVar59;
              uVar35 = uVar43 - iVar93;
              break;
            case 3:
              uVar20 = uVar86 - iVar93;
              uVar35 = iVar59 + param_4;
            }
            uVar74 = iVar42 - uVar20;
            if ((uVar66 & 1) == 0) {
              uVar74 = uVar20;
            }
            uVar20 = iVar57 - uVar35;
            if ((uVar67 & 1) == 0) {
              uVar20 = uVar35;
            }
            uVar23 = (ulonglong)((uVar20 & 0x3f) << 6 | uVar74 & 0x3f);
            *(undefined2 *)(param_6 + 0x14 + uVar23 * 0x18) = 0xb00;
            *(undefined2 *)(param_6 + 0xe + uVar23 * 0x18) = 0x800;
            *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
                 (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) +
                 *(short *)(lVar1 + uVar23 * 0x18);
            *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
            bVar107 = true;
          }
          else if ((uVar45 < 0xfffffffe) && (uVar46 < 0xfffffffe)) {
            iVar101 = uVar45 - param_3;
            if ((uVar63 == 0) || (uVar49 == 0)) {
LAB_18035153b:
              iVar90 = uVar46 - param_4;
              uVar20 = uVar45;
              uVar35 = uVar46;
              switch(uVar68) {
              case 1:
                uVar20 = iVar90 + param_3;
                uVar35 = uVar43 - iVar101;
                break;
              case 2:
                uVar20 = uVar86 - iVar101;
                uVar35 = uVar43 - iVar90;
                break;
              case 3:
                uVar20 = uVar86 - iVar90;
                uVar35 = iVar101 + param_4;
              }
              uVar74 = iVar42 - uVar20;
              if ((uVar66 & 1) == 0) {
                uVar74 = uVar20;
              }
              uVar20 = iVar57 - uVar35;
              if ((uVar67 & 1) == 0) {
                uVar20 = uVar35;
              }
              uVar23 = (ulonglong)((uVar20 & 0x3f) << 6 | uVar74 & 0x3f);
              uVar74 = (uint)local_240 + 1;
              uVar20 = ((uint)(local_240 >> 0x10) ^ (uint)local_240 ^ 0x3d) * 9;
              uVar35 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
              uVar35 = uVar35 >> 0xf ^ uVar35;
              uVar20 = (uVar35 / 3) * 3;
              sVar24 = (uVar35 == uVar20) + 1;
              *(undefined2 *)(param_6 + 0x14 + uVar23 * 0x18) = 0x300;
              *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
              *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
                   (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) +
                   *(short *)(lVar1 + uVar23 * 0x18);
              *(sbyte *)(param_6 + 0xf + uVar23 * 0x18) = sVar24 * '\b';
              *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
              *(byte *)(param_6 + 0x16 + uVar23 * 0x18) = ~(byte)(-1 << sVar24);
              *(char *)(param_6 + 0x11 + uVar23 * 0x18) = cVar102;
              if (uVar35 == uVar20) {
                *(undefined1 *)(lVar1 + uVar23 * 0x18 + 0x11) = 1;
              }
            }
            else {
              uVar74 = uVar74 + 6;
              uVar20 = (uVar35 >> 0x10 ^ uVar35 ^ 0x3d) * 9;
              uVar20 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
              local_240 = (ulonglong)uVar74;
              if (((uVar20 >> 0xf ^ uVar20) & 1) == 0) goto LAB_18035153b;
            }
            uVar20 = uVar46 + 1;
            if ((uVar20 < uVar46 + 2) &&
               (((uVar35 = uVar74, uVar63 == 0 || (uVar49 != 0)) ||
                (uVar35 = uVar74 + 1, uVar74 = (uVar74 >> 0x10 ^ uVar74 ^ 0x3d) * 9,
                uVar19 = (uVar74 >> 4 ^ uVar74) * 0x27d4eb2d, uVar74 = uVar35,
                ((uVar19 >> 0xf ^ uVar19) & 1) == 0)))) {
              iVar90 = uVar20 - param_4;
              uVar74 = uVar45;
              switch(uVar68) {
              case 1:
                uVar74 = iVar90 + param_3;
                uVar20 = uVar43 - iVar101;
                break;
              case 2:
                uVar20 = uVar43 - iVar90;
                uVar74 = uVar86 - iVar101;
                break;
              case 3:
                uVar20 = iVar101 + param_4;
                uVar74 = uVar86 - iVar90;
              }
              uVar19 = iVar42 - uVar74;
              if ((uVar66 & 1) == 0) {
                uVar19 = uVar74;
              }
              uVar74 = iVar57 - uVar20;
              if ((uVar67 & 1) == 0) {
                uVar74 = uVar20;
              }
              uVar23 = (ulonglong)((uVar74 & 0x3f) << 6 | uVar19 & 0x3f);
              uVar74 = uVar35 + 1;
              uVar20 = (uVar35 >> 0x10 ^ uVar35 ^ 0x3d) * 9;
              uVar35 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
              uVar35 = uVar35 >> 0xf ^ uVar35;
              uVar20 = (uVar35 / 3) * 3;
              sVar24 = (uVar35 == uVar20) + 1;
              *(undefined2 *)(param_6 + 0x14 + uVar23 * 0x18) = 0x300;
              *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
              *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
                   (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) +
                   *(short *)(lVar1 + uVar23 * 0x18);
              *(sbyte *)(param_6 + 0xf + uVar23 * 0x18) = sVar24 * '\b';
              *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
              *(byte *)(param_6 + 0x16 + uVar23 * 0x18) = ~(byte)(-1 << sVar24);
              *(char *)(param_6 + 0x11 + uVar23 * 0x18) = cVar102;
              if (uVar35 == uVar20) {
                *(undefined1 *)(lVar1 + uVar23 * 0x18 + 0x11) = 1;
              }
            }
            local_240 = (ulonglong)uVar74;
            if (uVar45 + 1 < uVar45 + 2) {
              uVar20 = uVar45 + 1;
              iVar101 = uVar20 - param_3;
              if (((uVar63 != 0) || (uVar49 == 0)) ||
                 (uVar19 = uVar74 + 1, uVar35 = (uVar74 >> 0x10 ^ uVar74 ^ 0x3d) * 9,
                 uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d, uVar74 = uVar19,
                 ((uVar35 >> 0xf ^ uVar35) & 1) == 0)) {
                iVar90 = uVar46 - param_4;
                uVar35 = uVar20;
                uVar19 = uVar46;
                switch(uVar68) {
                case 1:
                  uVar35 = iVar90 + param_3;
                  uVar19 = uVar43 - iVar101;
                  break;
                case 2:
                  uVar35 = uVar86 - iVar101;
                  uVar19 = uVar43 - iVar90;
                  break;
                case 3:
                  uVar35 = uVar86 - iVar90;
                  uVar19 = param_4 + iVar101;
                }
                uVar64 = iVar42 - uVar35;
                if ((uVar66 & 1) == 0) {
                  uVar64 = uVar35;
                }
                uVar35 = iVar57 - uVar19;
                if ((uVar67 & 1) == 0) {
                  uVar35 = uVar19;
                }
                uVar23 = (ulonglong)((uVar35 & 0x3f) << 6 | uVar64 & 0x3f);
                uVar19 = uVar74 + 1;
                uVar35 = (uVar74 >> 0x10 ^ uVar74 ^ 0x3d) * 9;
                uVar74 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                uVar74 = uVar74 >> 0xf ^ uVar74;
                uVar35 = (uVar74 / 3) * 3;
                sVar24 = (uVar74 == uVar35) + 1;
                *(undefined2 *)(param_6 + 0x14 + uVar23 * 0x18) = 0x300;
                *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
                *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
                     (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) +
                     *(short *)(lVar1 + uVar23 * 0x18);
                *(sbyte *)(param_6 + 0xf + uVar23 * 0x18) = sVar24 * '\b';
                *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
                *(byte *)(param_6 + 0x16 + uVar23 * 0x18) = ~(byte)(-1 << sVar24);
                *(char *)(param_6 + 0x11 + uVar23 * 0x18) = cVar102;
                if (uVar74 == uVar35) {
                  *(undefined1 *)(lVar1 + uVar23 * 0x18 + 0x11) = 1;
                }
              }
              uVar35 = uVar46 + 1;
              if (uVar35 < uVar46 + 2) {
                uVar74 = uVar19;
                if (uVar63 == 0 && uVar49 == 0) {
                  uVar74 = uVar19 + 1;
                  local_240 = (ulonglong)uVar74;
                  uVar19 = (uVar19 >> 0x10 ^ uVar19 ^ 0x3d) * 9;
                  uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
                  if (((uVar19 >> 0xf ^ uVar19) & 1) != 0) goto LAB_180350ea6;
                }
                iVar90 = uVar35 - param_4;
                switch(uVar68) {
                case 1:
                  uVar20 = iVar90 + param_3;
                  uVar35 = uVar43 - iVar101;
                  break;
                case 2:
                  uVar20 = uVar86 - iVar101;
                  uVar35 = uVar43 - iVar90;
                  break;
                case 3:
                  uVar20 = uVar86 - iVar90;
                  uVar35 = param_4 + iVar101;
                }
                uVar19 = iVar42 - uVar20;
                if ((uVar66 & 1) == 0) {
                  uVar19 = uVar20;
                }
                uVar20 = iVar57 - uVar35;
                if ((uVar67 & 1) == 0) {
                  uVar20 = uVar35;
                }
                uVar23 = (ulonglong)((uVar20 & 0x3f) << 6 | uVar19 & 0x3f);
                local_240 = (ulonglong)(uVar74 + 1);
                uVar20 = (uVar74 >> 0x10 ^ uVar74 ^ 0x3d) * 9;
                uVar35 = (uVar20 >> 4 ^ uVar20) * 0x27d4eb2d;
                uVar35 = uVar35 >> 0xf ^ uVar35;
                uVar20 = (uVar35 / 3) * 3;
                sVar24 = (uVar35 == uVar20) + 1;
                *(undefined2 *)(param_6 + 0x14 + uVar23 * 0x18) = 0x300;
                *(undefined1 *)(param_6 + 0xe + uVar23 * 0x18) = 0;
                *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
                     (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) +
                     *(short *)(lVar1 + uVar23 * 0x18);
                *(sbyte *)(param_6 + 0xf + uVar23 * 0x18) = sVar24 * '\b';
                *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
                *(byte *)(param_6 + 0x16 + uVar23 * 0x18) = ~(byte)(-1 << sVar24);
                *(char *)(param_6 + 0x11 + uVar23 * 0x18) = cVar102;
                if (uVar35 == uVar20) {
                  *(undefined1 *)(lVar1 + uVar23 * 0x18 + 0x11) = 1;
                }
              }
              else {
                local_240 = (ulonglong)uVar19;
              }
            }
          }
LAB_180350ea6:
          if (!(bool)(uVar97 == 3 & bVar107)) goto LAB_18035094a;
        }
        if (uVar45 < 0xfffffffe) {
          if (uVar46 < 0xfffffffe) {
            iVar101 = uVar45 - param_3;
            iVar90 = (iVar58 + uVar45) * 0x165667b1;
            bVar54 = (byte)uVar45 ^ (byte)uVar48;
            if (uVar63 != 0 || uVar49 != 0) {
              iVar41 = uVar46 - param_4;
              uVar20 = uVar45;
              uVar35 = uVar46;
              switch(uVar68) {
              case 1:
                uVar20 = iVar41 + param_3;
                uVar35 = uVar43 - iVar101;
                break;
              case 2:
                uVar20 = uVar86 - iVar101;
                uVar35 = uVar43 - iVar41;
                break;
              case 3:
                uVar20 = uVar86 - iVar41;
                uVar35 = param_4 + iVar101;
              }
              uVar74 = iVar42 - uVar20;
              if ((uVar66 & 1) == 0) {
                uVar74 = uVar20;
              }
              uVar20 = iVar57 - uVar35;
              if ((uVar67 & 1) == 0) {
                uVar20 = uVar35;
              }
              uVar23 = (ulonglong)((uVar20 & 0x3f) << 6 | uVar74 & 0x3f);
              lVar98 = lVar1 + uVar23 * 0x18;
              *(undefined2 *)(param_6 + 0x14 + uVar23 * 0x18) = 0x400;
              *(undefined2 *)(param_6 + 0xe + uVar23 * 0x18) = 0x800;
              *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
                   (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) +
                   *(short *)(lVar1 + uVar23 * 0x18);
              *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
              uVar20 = (iVar69 + uVar46) * 0x27d4eb2f + iVar90;
              uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
              if ((((uVar20 >> 0x10 ^ uVar20) & 3) == 0) || ((uVar49 == 0 & bVar54) != 0)) {
                *(undefined2 *)(lVar98 + 8) = 0x800;
                *(undefined1 *)(lVar98 + 0xf) = 5;
              }
              *(char *)(lVar98 + 0xb) = cVar102;
            }
            uVar20 = uVar46 + 1;
            if ((uVar20 < uVar46 + 2) && ((uVar63 != 0 || (uVar49 == 0)))) {
              iVar41 = uVar20 - param_4;
              uVar35 = uVar20;
              uVar74 = uVar45;
              switch(uVar68) {
              case 1:
                uVar74 = iVar41 + param_3;
                uVar35 = uVar43 - iVar101;
                break;
              case 2:
                uVar35 = uVar43 - iVar41;
                uVar74 = uVar86 - iVar101;
                break;
              case 3:
                uVar35 = param_4 + iVar101;
                uVar74 = uVar86 - iVar41;
              }
              uVar19 = iVar42 - uVar74;
              if ((uVar66 & 1) == 0) {
                uVar19 = uVar74;
              }
              uVar74 = iVar57 - uVar35;
              if ((uVar67 & 1) == 0) {
                uVar74 = uVar35;
              }
              uVar23 = (ulonglong)((uVar74 & 0x3f) << 6 | uVar19 & 0x3f);
              lVar98 = lVar1 + uVar23 * 0x18;
              *(undefined2 *)(param_6 + 0x14 + uVar23 * 0x18) = 0x400;
              *(undefined2 *)(param_6 + 0xe + uVar23 * 0x18) = 0x800;
              *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
                   (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) +
                   *(short *)(lVar1 + uVar23 * 0x18);
              *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
              uVar20 = (uVar20 + iVar69) * 0x27d4eb2f + iVar90;
              uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
              if ((((uVar20 >> 0x10 ^ uVar20) & 3) == 0) || ((bVar54 & uVar49 != 0) != 0)) {
                *(undefined2 *)(lVar98 + 8) = 0x800;
                *(undefined1 *)(lVar98 + 0xf) = 5;
              }
              *(char *)(lVar98 + 0xb) = cVar102;
            }
            if (uVar45 + 1 < uVar45 + 2) {
              uVar45 = uVar45 + 1;
              iVar101 = uVar45 - param_3;
              iVar90 = (iVar58 + uVar45) * 0x165667b1;
              bVar54 = (byte)uVar45 ^ (byte)uVar48;
              if ((uVar63 == 0) || (uVar49 != 0)) {
                iVar41 = uVar46 - param_4;
                uVar20 = uVar45;
                uVar35 = uVar46;
                switch(uVar68) {
                case 1:
                  uVar20 = iVar41 + param_3;
                  uVar35 = uVar43 - iVar101;
                  break;
                case 2:
                  uVar20 = uVar86 - iVar101;
                  uVar35 = uVar43 - iVar41;
                  break;
                case 3:
                  uVar20 = uVar86 - iVar41;
                  uVar35 = param_4 + iVar101;
                }
                uVar74 = iVar42 - uVar20;
                if ((uVar66 & 1) == 0) {
                  uVar74 = uVar20;
                }
                uVar20 = iVar57 - uVar35;
                if ((uVar67 & 1) == 0) {
                  uVar20 = uVar35;
                }
                uVar23 = (ulonglong)((uVar20 & 0x3f) << 6 | uVar74 & 0x3f);
                lVar98 = lVar1 + uVar23 * 0x18;
                *(undefined2 *)(param_6 + 0x14 + uVar23 * 0x18) = 0x400;
                *(undefined2 *)(param_6 + 0xe + uVar23 * 0x18) = 0x800;
                *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
                     (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) +
                     *(short *)(lVar1 + uVar23 * 0x18);
                *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
                uVar20 = (iVar69 + uVar46) * 0x27d4eb2f + iVar90;
                uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
                if ((((uVar20 >> 0x10 ^ uVar20) & 3) == 0) || ((uVar49 == 0 & bVar54) != 0)) {
                  *(undefined2 *)(lVar98 + 8) = 0x800;
                  *(undefined1 *)(lVar98 + 0xf) = 5;
                }
                *(char *)(lVar98 + 0xb) = cVar102;
              }
              uVar20 = uVar46 + 1;
              if ((uVar20 < uVar46 + 2) && ((uVar63 == 0 || (uVar49 == 0)))) {
                iVar41 = uVar20 - param_4;
                uVar35 = uVar20;
                switch(uVar68) {
                case 1:
                  uVar45 = iVar41 + param_3;
                  uVar35 = uVar43 - iVar101;
                  break;
                case 2:
                  uVar45 = uVar86 - iVar101;
                  uVar35 = uVar43 - iVar41;
                  break;
                case 3:
                  uVar45 = uVar86 - iVar41;
                  uVar35 = param_4 + iVar101;
                }
                uVar74 = iVar42 - uVar45;
                if ((uVar66 & 1) == 0) {
                  uVar74 = uVar45;
                }
                uVar19 = iVar57 - uVar35;
                if ((uVar67 & 1) == 0) {
                  uVar19 = uVar35;
                }
                uVar23 = (ulonglong)((uVar19 & 0x3f) << 6 | uVar74 & 0x3f);
                lVar98 = lVar1 + uVar23 * 0x18;
                *(undefined2 *)(param_6 + 0x14 + uVar23 * 0x18) = 0x400;
                *(undefined2 *)(param_6 + 0xe + uVar23 * 0x18) = 0x800;
                *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
                     (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) +
                     *(short *)(lVar1 + uVar23 * 0x18);
                *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
                uVar20 = (uVar20 + iVar69) * 0x27d4eb2f + iVar90;
                uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
                if ((((uVar20 >> 0x10 ^ uVar20) & 3) == 0) || ((bVar54 & uVar49 != 0) != 0)) {
                  *(undefined2 *)(lVar98 + 8) = 0x800;
                  *(undefined1 *)(lVar98 + 0xf) = 5;
                }
                *(char *)(lVar98 + 0xb) = cVar102;
              }
            }
          }
        }
      }
LAB_18035094a:
      if (uVar89 == 0 && uVar50 == 0) {
        switch(uVar68) {
        case 1:
          uVar48 = iVar93 + param_3;
          uVar47 = uVar43 - iVar59;
          break;
        case 2:
          uVar48 = uVar86 - iVar59;
          uVar47 = uVar43 - iVar93;
          break;
        case 3:
          uVar48 = uVar86 - iVar93;
          uVar47 = iVar59 + param_4;
        }
        uVar20 = iVar42 - uVar48;
        if ((uVar66 & 1) == 0) {
          uVar20 = uVar48;
        }
        uVar35 = iVar57 - uVar47;
        if ((uVar67 & 1) == 0) {
          uVar35 = uVar47;
        }
        uVar23 = (ulonglong)((uVar35 & 0x3f) << 6 | uVar20 & 0x3f);
        *(undefined2 *)(param_6 + 0xe + uVar23 * 0x18) = 0x1800;
        *(ushort *)(param_6 + 8 + uVar23 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar23 * 0x18) + *(short *)(lVar1 + uVar23 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar23 * 0x18) = 0;
        *(undefined4 *)(param_6 + 0x14 + uVar23 * 0x18) = 0x3070600;
      }
LAB_18034edaf:
      uVar97 = uVar97 + 1;
    } while (uVar97 != 4);
    uVar51 = uVar51 + 1;
    local_1b0 = local_1b0 - 5;
    local_1ac = local_1ac - 5;
  } while (uVar51 != 4);
  uVar21 = param_3 + 0x14;
  uVar85 = param_3 + 1;
  if ((uVar85 < uVar21) && (uVar51 = uVar85, uVar99 = param_3, param_4 + 1 < param_4 + 0x14)) {
    do {
      uVar70 = uVar51;
      iVar69 = uVar70 - param_3;
      uVar104 = iVar69 + param_4;
      uVar12 = uVar86 - iVar69;
      uVar77 = uVar43 - iVar69;
      uVar76 = uVar99 + 2;
      iVar69 = uVar76 - param_3;
      iVar58 = (uVar99 + 3) - param_3;
      iVar59 = 0x13;
      uVar51 = param_4 + 1;
      uVar92 = param_4;
      do {
        uVar16 = uVar51;
        iVar93 = uVar16 - param_4;
        switch(uVar68) {
        case 0:
          uVar51 = uVar70;
          uVar78 = uVar16;
          break;
        case 1:
          uVar51 = iVar93 + param_3;
          uVar78 = uVar77;
          break;
        case 2:
          uVar51 = uVar12;
          uVar78 = uVar43 - iVar93;
          break;
        case 3:
          uVar51 = (param_3 + iVar59) - 1;
          uVar78 = uVar104;
        }
        uVar87 = iVar42 - uVar51;
        if ((uVar66 & 1) == 0) {
          uVar87 = uVar51;
        }
        uVar51 = iVar57 - uVar78;
        if ((uVar67 & 1) == 0) {
          uVar51 = uVar78;
        }
        if ((*(byte *)(lVar22 + (ulonglong)((uVar51 & 0x3f) << 6 | uVar87 & 0x3f) * 0x18) & 0xfe) ==
            2) {
          switch(uVar68) {
          case 0:
            uVar51 = uVar76;
            uVar78 = uVar16;
            break;
          case 1:
            uVar51 = iVar93 + param_3;
            uVar78 = uVar43 - iVar69;
            break;
          case 2:
            uVar51 = uVar86 - iVar69;
            uVar78 = uVar43 - iVar93;
            break;
          case 3:
            uVar51 = (param_3 + iVar59) - 1;
            uVar78 = iVar69 + param_4;
          }
          uVar87 = iVar42 - uVar51;
          if ((uVar66 & 1) == 0) {
            uVar87 = uVar51;
          }
          uVar51 = iVar57 - uVar78;
          if ((uVar67 & 1) == 0) {
            uVar51 = uVar78;
          }
          if ((*(byte *)(lVar22 + (ulonglong)((uVar51 & 0x3f) << 6 | uVar87 & 0x3f) * 0x18) & 0xfe)
              == 2) goto LAB_180352490;
          switch(uVar68) {
          case 0:
            uVar51 = uVar99 + 3;
            uVar78 = uVar16;
            break;
          case 1:
            uVar51 = iVar93 + param_3;
            uVar78 = uVar43 - iVar58;
            break;
          case 2:
            uVar51 = uVar86 - iVar58;
            uVar78 = uVar43 - iVar93;
            break;
          case 3:
            uVar51 = (param_3 + iVar59) - 1;
            uVar78 = iVar58 + param_4;
          }
          uVar87 = iVar42 - uVar51;
          if ((uVar66 & 1) == 0) {
            uVar87 = uVar51;
          }
          uVar51 = iVar57 - uVar78;
          if ((uVar67 & 1) == 0) {
            uVar51 = uVar78;
          }
          if ((*(byte *)(lVar22 + (ulonglong)((uVar51 & 0x3f) << 6 | uVar87 & 0x3f) * 0x18) & 0xfe)
              != 2) goto LAB_180352490;
          switch(uVar68) {
          case 0:
            uVar51 = uVar76;
            uVar78 = uVar16;
            break;
          case 1:
            uVar51 = iVar93 + param_3;
            uVar78 = uVar43 - iVar69;
            break;
          case 2:
            uVar51 = uVar86 - iVar69;
            uVar78 = uVar43 - iVar93;
            break;
          case 3:
            uVar51 = (param_3 + iVar59) - 1;
            uVar78 = iVar69 + param_4;
          }
          uVar87 = iVar42 - uVar51;
          if ((uVar66 & 1) == 0) {
            uVar87 = uVar51;
          }
          uVar51 = iVar57 - uVar78;
          if ((uVar67 & 1) == 0) {
            uVar51 = uVar78;
          }
          *(undefined1 *)(lVar22 + (ulonglong)((uVar51 & 0x3f) << 6 | uVar87 & 0x3f) * 0x18) = 2;
          switch(uVar68) {
          case 1:
            goto switchD_18035249c_caseD_1;
          case 2:
            goto switchD_18035249c_caseD_2;
          case 3:
            goto switchD_18035249c_caseD_3;
          }
switchD_18035249c_caseD_0:
          uVar51 = uVar70;
          uVar78 = uVar16;
        }
        else {
LAB_180352490:
          switch(uVar68) {
          case 0:
            goto switchD_18035249c_caseD_0;
          case 1:
switchD_18035249c_caseD_1:
            uVar51 = iVar93 + param_3;
            uVar78 = uVar77;
            break;
          case 2:
switchD_18035249c_caseD_2:
            uVar51 = uVar12;
            uVar78 = uVar43 - iVar93;
            break;
          case 3:
switchD_18035249c_caseD_3:
            uVar51 = (param_3 + iVar59) - 1;
            uVar78 = uVar104;
          }
        }
        uVar87 = iVar42 - uVar51;
        if ((uVar66 & 1) == 0) {
          uVar87 = uVar51;
        }
        uVar51 = iVar57 - uVar78;
        if ((uVar67 & 1) == 0) {
          uVar51 = uVar78;
        }
        if ((*(byte *)(lVar22 + (ulonglong)((uVar51 & 0x3f) << 6 | uVar87 & 0x3f) * 0x18) & 0xfe) ==
            2) {
          uVar51 = uVar16 + 1;
          iVar93 = (uVar92 - param_4) + 2;
          switch(uVar68) {
          case 0:
            uVar78 = uVar51;
            uVar87 = uVar70;
            break;
          case 1:
            uVar78 = uVar77;
            uVar87 = param_3 + iVar93;
            break;
          case 2:
            uVar78 = uVar43 - iVar93;
            uVar87 = uVar12;
            break;
          case 3:
            uVar78 = uVar104;
            uVar87 = (param_3 + iVar59) - 2;
          }
          uVar71 = iVar42 - uVar87;
          if ((uVar66 & 1) == 0) {
            uVar71 = uVar87;
          }
          uVar87 = iVar57 - uVar78;
          if ((uVar67 & 1) == 0) {
            uVar87 = uVar78;
          }
          if ((*(byte *)(lVar22 + (ulonglong)((uVar87 & 0x3f) << 6 | uVar71 & 0x3f) * 0x18) & 0xfe)
              != 2) {
            iVar101 = (uVar92 - param_4) + 3;
            switch(uVar68) {
            case 0:
              uVar92 = uVar16 + 2;
              uVar78 = uVar70;
              break;
            case 1:
              uVar92 = uVar77;
              uVar78 = iVar101 + param_3;
              break;
            case 2:
              uVar92 = uVar43 - iVar101;
              uVar78 = uVar12;
              break;
            case 3:
              uVar92 = uVar104;
              uVar78 = (param_3 + iVar59) - 3;
            }
            uVar87 = iVar42 - uVar78;
            if ((uVar66 & 1) == 0) {
              uVar87 = uVar78;
            }
            uVar78 = iVar57 - uVar92;
            if ((uVar67 & 1) == 0) {
              uVar78 = uVar92;
            }
            if ((*(byte *)(lVar22 + (ulonglong)((uVar78 & 0x3f) << 6 | uVar87 & 0x3f) * 0x18) & 0xfe
                ) == 2) {
              switch(uVar68) {
              case 0:
                uVar92 = uVar70;
                break;
              case 1:
                uVar51 = uVar77;
                uVar92 = iVar93 + param_3;
                break;
              case 2:
                uVar51 = uVar43 - iVar93;
                uVar92 = uVar12;
                break;
              case 3:
                uVar51 = uVar104;
                uVar92 = (param_3 + iVar59) - 2;
              }
              uVar78 = iVar42 - uVar92;
              if ((uVar66 & 1) == 0) {
                uVar78 = uVar92;
              }
              uVar92 = iVar57 - uVar51;
              if ((uVar67 & 1) == 0) {
                uVar92 = uVar51;
              }
              *(undefined1 *)(lVar22 + (ulonglong)((uVar92 & 0x3f) << 6 | uVar78 & 0x3f) * 0x18) = 2
              ;
            }
          }
        }
        iVar59 = iVar59 + -1;
        uVar51 = uVar16 + 1;
        uVar92 = uVar16;
      } while (iVar59 != 0);
      uVar51 = uVar70 + 1;
      uVar99 = uVar70;
    } while (uVar70 + 1 != uVar21);
  }
  if ((uVar85 < uVar86) && (param_4 + 1 < uVar43)) {
    iVar69 = ((int)local_240 * 0x165667b1 - (param_4 * 0x48322358 + param_3 * 0x39ce4e73)) +
             0x5a87a773;
    uVar51 = param_3;
    do {
      uVar16 = uVar85;
      iVar58 = uVar16 - param_3;
      uVar12 = iVar58 + param_4;
      uVar77 = uVar86 - iVar58;
      uVar78 = uVar43 - iVar58;
      iVar59 = uVar51 - param_3;
      uVar104 = uVar51 + 2;
      iVar93 = uVar104 - param_3;
      iVar101 = 0;
      uVar85 = param_3 + 0x11;
      uVar99 = param_3 + 0x12;
      uVar92 = param_4 + 1;
      iVar58 = iVar69;
      uVar70 = param_4;
      uVar76 = uVar86;
      do {
        uVar87 = uVar92;
        uVar92 = param_4 + iVar101 + 1;
        iVar90 = uVar87 - param_4;
        switch(uVar68) {
        case 0:
          uVar71 = uVar92;
          uVar13 = uVar16;
          break;
        case 1:
          uVar71 = uVar78;
          uVar13 = iVar90 + param_3;
          break;
        case 2:
          uVar71 = uVar43 - iVar90;
          uVar13 = uVar77;
          break;
        case 3:
          uVar71 = uVar12;
          uVar13 = uVar99;
        }
        uVar15 = iVar42 - uVar13;
        if ((uVar66 & 1) == 0) {
          uVar15 = uVar13;
        }
        uVar13 = iVar57 - uVar71;
        if ((uVar67 & 1) == 0) {
          uVar13 = uVar71;
        }
        uVar23 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar15 & 0x3f);
        bVar54 = *(byte *)(param_6 + 0x15 + uVar23 * 0x18);
        if (((bVar54 - 3 < 0x16) || (bVar54 == 0x1c)) || (bVar54 == 1)) {
          switch(uVar68) {
          case 0:
            uVar71 = uVar92;
            uVar13 = uVar51;
            break;
          case 1:
            uVar71 = uVar43 - iVar59;
            uVar13 = iVar90 + param_3;
            break;
          case 2:
            uVar71 = uVar43 - iVar90;
            uVar13 = uVar86 - iVar59;
            break;
          case 3:
            uVar71 = iVar59 + param_4;
            uVar13 = uVar99;
          }
          uVar15 = iVar42 - uVar13;
          if ((uVar66 & 1) == 0) {
            uVar15 = uVar13;
          }
          uVar13 = iVar57 - uVar71;
          if ((uVar67 & 1) == 0) {
            uVar13 = uVar71;
          }
          bVar54 = *(byte *)(param_6 + 0x15 +
                            (ulonglong)((uVar13 & 0x3f) << 6 | uVar15 & 0x3f) * 0x18);
          uVar71 = (uint)*(byte *)(lVar1 + uVar23 * 0x18 + 0xb);
          if (((0x15 < bVar54 - 3) && (bVar54 != 1)) && (bVar54 != 0x1c)) {
            switch(uVar68) {
            case 0:
              uVar13 = uVar92;
              uVar15 = uVar51;
              break;
            case 1:
              uVar13 = uVar43 - iVar59;
              uVar15 = iVar90 + param_3;
              break;
            case 2:
              uVar13 = uVar43 - iVar90;
              uVar15 = uVar86 - iVar59;
              break;
            case 3:
              uVar13 = iVar59 + param_4;
              uVar15 = uVar99;
            }
            uVar14 = iVar42 - uVar15;
            if ((uVar66 & 1) == 0) {
              uVar14 = uVar15;
            }
            uVar15 = iVar57 - uVar13;
            if ((uVar67 & 1) == 0) {
              uVar15 = uVar13;
            }
            uVar23 = (ulonglong)((uVar15 & 0x3f) << 6 | uVar14 & 0x3f);
            if ((*(byte *)(param_6 + 0x13 + uVar23 * 0x18) & 0xfe) != 2) {
              lVar22 = lVar1 + uVar23 * 0x18;
              bVar54 = *(byte *)(lVar22 + 0xf);
              if (((0x15 < bVar54 - 3) &&
                  ((0x1c < bVar54 || ((0x18000002U >> (bVar54 & 0x1f) & 1) == 0)))) &&
                 (uVar13 = uVar71 * -0x3dbe7927 + iVar58 + 0x5d463535,
                 uVar13 = (uVar13 >> 0xd ^ uVar13) * 0x4bf19f61,
                 ((uVar13 >> 0x10 ^ uVar13) & 3) == 0)) {
                pbVar5 = (byte *)(lVar22 + 0x14);
                *pbVar5 = *pbVar5 | 2;
              }
            }
          }
          switch(uVar68) {
          case 0:
            uVar13 = uVar92;
            uVar15 = uVar104;
            break;
          case 1:
            uVar13 = uVar43 - iVar93;
            uVar15 = iVar90 + param_3;
            break;
          case 2:
            uVar13 = uVar43 - iVar90;
            uVar15 = uVar86 - iVar93;
            break;
          case 3:
            uVar13 = iVar93 + param_4;
            uVar15 = uVar99;
          }
          uVar14 = iVar42 - uVar15;
          if ((uVar66 & 1) == 0) {
            uVar14 = uVar15;
          }
          uVar15 = iVar57 - uVar13;
          if ((uVar67 & 1) == 0) {
            uVar15 = uVar13;
          }
          bVar54 = *(byte *)(param_6 + 0x15 +
                            (ulonglong)((uVar15 & 0x3f) << 6 | uVar14 & 0x3f) * 0x18);
          if (((0x15 < bVar54 - 3) && (bVar54 != 1)) && (bVar54 != 0x1c)) {
            switch(uVar68) {
            case 0:
              uVar13 = uVar104;
              break;
            case 1:
              uVar92 = uVar43 - iVar93;
              uVar13 = iVar90 + param_3;
              break;
            case 2:
              uVar92 = uVar43 - iVar90;
              uVar13 = uVar86 - iVar93;
              break;
            case 3:
              uVar92 = iVar93 + param_4;
              uVar13 = uVar99;
            }
            uVar15 = iVar42 - uVar13;
            if ((uVar66 & 1) == 0) {
              uVar15 = uVar13;
            }
            uVar13 = iVar57 - uVar92;
            if ((uVar67 & 1) == 0) {
              uVar13 = uVar92;
            }
            uVar23 = (ulonglong)((uVar13 & 0x3f) << 6 | uVar15 & 0x3f);
            if ((*(byte *)(param_6 + 0x13 + uVar23 * 0x18) & 0xfe) != 2) {
              lVar22 = lVar1 + uVar23 * 0x18;
              bVar54 = *(byte *)(lVar22 + 0xf);
              if (((0x15 < bVar54 - 3) &&
                  ((0x1c < bVar54 || ((0x18000002U >> (bVar54 & 0x1f) & 1) == 0)))) &&
                 (uVar92 = uVar71 * -0x3dbe7927 + iVar58,
                 uVar92 = (uVar92 >> 0xd ^ uVar92) * 0x4bf19f61,
                 ((uVar92 >> 0x10 ^ uVar92) & 3) == 0)) {
                pbVar5 = (byte *)(lVar22 + 0x14);
                *pbVar5 = *pbVar5 | 2;
              }
            }
          }
          uVar92 = param_4 + iVar101;
          iVar90 = uVar70 - param_4;
          switch(uVar68) {
          case 0:
            uVar70 = uVar92;
            uVar13 = uVar16;
            break;
          case 1:
            uVar70 = uVar78;
            uVar13 = iVar90 + param_3;
            break;
          case 2:
            uVar70 = uVar43 - iVar90;
            uVar13 = uVar77;
            break;
          case 3:
            uVar70 = uVar12;
            uVar13 = uVar76;
          }
          uVar15 = iVar42 - uVar13;
          if ((uVar66 & 1) == 0) {
            uVar15 = uVar13;
          }
          uVar13 = iVar57 - uVar70;
          if ((uVar67 & 1) == 0) {
            uVar13 = uVar70;
          }
          bVar54 = *(byte *)(param_6 + 0x15 +
                            (ulonglong)((uVar13 & 0x3f) << 6 | uVar15 & 0x3f) * 0x18);
          if (((0x15 < bVar54 - 3) && (bVar54 != 1)) && (bVar54 != 0x1c)) {
            switch(uVar68) {
            case 0:
              uVar70 = uVar16;
              break;
            case 1:
              uVar92 = uVar78;
              uVar70 = iVar90 + param_3;
              break;
            case 2:
              uVar92 = uVar43 - iVar90;
              uVar70 = uVar77;
              break;
            case 3:
              uVar92 = uVar12;
              uVar70 = uVar76;
            }
            uVar13 = iVar42 - uVar70;
            if ((uVar66 & 1) == 0) {
              uVar13 = uVar70;
            }
            uVar70 = iVar57 - uVar92;
            if ((uVar67 & 1) == 0) {
              uVar70 = uVar92;
            }
            uVar23 = (ulonglong)((uVar70 & 0x3f) << 6 | uVar13 & 0x3f);
            if ((*(byte *)(param_6 + 0x13 + uVar23 * 0x18) & 0xfe) != 2) {
              lVar22 = lVar1 + uVar23 * 0x18;
              bVar54 = *(byte *)(lVar22 + 0xf);
              if ((0x15 < bVar54 - 3) &&
                 (((0x1c < bVar54 || ((0x18000002U >> (bVar54 & 0x1f) & 1) == 0)) &&
                  (uVar92 = uVar71 * -0x3dbe7927 + iVar58 + 0x9856d97c,
                  uVar92 = (uVar92 >> 0xd ^ uVar92) * 0x4bf19f61,
                  ((uVar92 >> 0x10 ^ uVar92) & 3) == 0)))) {
                pbVar5 = (byte *)(lVar22 + 0x14);
                *pbVar5 = *pbVar5 | 1;
              }
            }
          }
          uVar92 = param_4 + iVar101 + 2;
          iVar90 = iVar90 + 2;
          switch(uVar68) {
          case 0:
            uVar70 = uVar92;
            uVar13 = uVar16;
            break;
          case 1:
            uVar70 = uVar78;
            uVar13 = iVar90 + param_3;
            break;
          case 2:
            uVar70 = uVar43 - iVar90;
            uVar13 = uVar77;
            break;
          case 3:
            uVar70 = uVar12;
            uVar13 = uVar85;
          }
          uVar15 = iVar42 - uVar13;
          if ((uVar66 & 1) == 0) {
            uVar15 = uVar13;
          }
          uVar13 = iVar57 - uVar70;
          if ((uVar67 & 1) == 0) {
            uVar13 = uVar70;
          }
          bVar54 = *(byte *)(param_6 + 0x15 +
                            (ulonglong)((uVar13 & 0x3f) << 6 | uVar15 & 0x3f) * 0x18);
          if (((0x15 < bVar54 - 3) && (bVar54 != 1)) && (bVar54 != 0x1c)) {
            switch(uVar68) {
            case 0:
              uVar70 = uVar16;
              break;
            case 1:
              uVar92 = uVar78;
              uVar70 = iVar90 + param_3;
              break;
            case 2:
              uVar92 = uVar43 - iVar90;
              uVar70 = uVar77;
              break;
            case 3:
              uVar92 = uVar12;
              uVar70 = uVar85;
            }
            uVar13 = iVar42 - uVar70;
            if ((uVar66 & 1) == 0) {
              uVar13 = uVar70;
            }
            uVar70 = iVar57 - uVar92;
            if ((uVar67 & 1) == 0) {
              uVar70 = uVar92;
            }
            uVar23 = (ulonglong)((uVar70 & 0x3f) << 6 | uVar13 & 0x3f);
            if ((*(byte *)(param_6 + 0x13 + uVar23 * 0x18) & 0xfe) != 2) {
              lVar22 = lVar1 + uVar23 * 0x18;
              bVar54 = *(byte *)(lVar22 + 0xf);
              if (((0x15 < bVar54 - 3) &&
                  ((0x1c < bVar54 || ((0x18000002U >> (bVar54 & 0x1f) & 1) == 0)))) &&
                 (uVar92 = uVar71 * -0x3dbe7927 + iVar58 + 0x1e48fa7d,
                 uVar92 = (uVar92 >> 0xd ^ uVar92) * 0x4bf19f61,
                 ((uVar92 >> 0x10 ^ uVar92) & 3) == 0)) {
                pbVar5 = (byte *)(lVar22 + 0x14);
                *pbVar5 = *pbVar5 | 1;
              }
            }
          }
        }
        iVar101 = iVar101 + 1;
        iVar58 = iVar58 + -0x48322358;
        uVar99 = uVar99 - 1;
        uVar85 = uVar85 - 1;
        uVar76 = uVar76 - 1;
        uVar92 = uVar87 + 1;
        uVar70 = uVar87;
      } while (iVar101 != 0x12);
      iVar69 = iVar69 + -0x39ce4e73;
      uVar85 = uVar16 + 1;
      uVar51 = uVar16;
    } while (uVar16 + 1 != uVar86);
  }
  if (param_4 < 0xffffffec && param_3 < 0xffffffec) {
    uVar23 = (ulonglong)param_4;
    uVar105 = (ulonglong)param_3;
    lVar22 = uVar23 * 0x600 + uVar105 * 0x18 + 0x630;
    iVar58 = param_4 * 0x40;
    iVar42 = param_3 + iVar58 + -0x3f;
    iVar57 = (param_3 - 0x40) + iVar58;
    iVar69 = param_3 + iVar58 + -0x41;
    do {
      lVar106 = uVar23 * 0x600 + (ulonglong)uVar56 * 0x18 + 0x618;
      lVar75 = 0;
      uVar37 = uVar23;
      lVar98 = param_6;
      do {
        iVar59 = (int)lVar75;
        uVar91 = (ulonglong)((int)(uVar23 * 0x40) + iVar59 & 0xfc0U | (uint)uVar105 & 0x3f);
        puVar2 = (undefined2 *)(lVar1 + uVar91 * 0x18);
        cVar102 = *(char *)(param_6 + 0x14 + uVar91 * 0x18);
        if ((((cVar102 == '\n') || (bVar54 = *(byte *)((longlong)puVar2 + 0xf), bVar54 - 3 < 0x16))
            || (bVar54 == 1)) ||
           ((bVar54 == 0x1c || (cVar102 == '\x02' || (byte)(bVar54 - 0xb) < 3)))) {
          lVar3 = uVar23 * 0x40 + lVar75;
          iVar93 = (int)uVar37;
          if ((uint)uVar105 - 1 < 0x40) {
            if (iVar93 - 1U < 0x40) {
              uVar91 = (ulonglong)(uint)(iVar69 + iVar59);
              *(undefined2 *)(lVar1 + uVar91 * 0x18) = *puVar2;
              *(undefined1 *)(param_6 + 0x12 + uVar91 * 0x18) = *(undefined1 *)(puVar2 + 6);
              *(undefined1 *)(param_6 + 0x18 + uVar91 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar91 * 0x18) = 0;
            }
            if (uVar37 < 0x40) {
              *(undefined2 *)(lVar98 + -0x612 + lVar106) = *puVar2;
              *(undefined1 *)(lVar98 + -0x606 + lVar106) = *(undefined1 *)(puVar2 + 6);
              *(undefined1 *)(lVar98 + -0x600 + lVar106) = 0;
              *(undefined1 *)(lVar98 + -0x608 + lVar106) = 0;
              if (lVar3 != 0xfc0) {
                *(undefined2 *)(lVar98 + -0x12 + lVar106) = *puVar2;
                *(undefined1 *)(lVar98 + -6 + lVar106) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(lVar98 + lVar106) = 0;
                *(undefined1 *)(lVar98 + -8 + lVar106) = 0;
              }
            }
          }
          if (uVar105 < 0x40) {
            if (iVar93 - 1U < 0x40) {
              uVar91 = (ulonglong)(uint)(iVar57 + iVar59);
              *(undefined2 *)(lVar1 + uVar91 * 0x18) = *puVar2;
              *(undefined1 *)(param_6 + 0x12 + uVar91 * 0x18) = *(undefined1 *)(puVar2 + 6);
              *(undefined1 *)(param_6 + 0x18 + uVar91 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar91 * 0x18) = 0;
            }
            if (uVar37 < 0x40) {
              *(undefined2 *)(lVar98 + -0x62a + lVar22) = *puVar2;
              *(undefined1 *)(lVar98 + -0x61e + lVar22) = *(undefined1 *)(puVar2 + 6);
              *(undefined1 *)(lVar98 + -0x618 + lVar22) = 0;
              *(undefined1 *)(lVar98 + -0x620 + lVar22) = 0;
              if (lVar3 != 0xfc0) {
                *(undefined2 *)(lVar98 + -0x2a + lVar22) = *puVar2;
                *(undefined1 *)(lVar98 + -0x1e + lVar22) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(lVar98 + -0x18 + lVar22) = 0;
                *(undefined1 *)(lVar98 + -0x20 + lVar22) = 0;
              }
            }
            if (uVar105 < 0x3f) {
              if (iVar93 - 1U < 0x40) {
                uVar91 = (ulonglong)(uint)(iVar42 + iVar59);
                *(undefined2 *)(lVar1 + uVar91 * 0x18) = *puVar2;
                *(undefined1 *)(param_6 + 0x12 + uVar91 * 0x18) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(param_6 + 0x18 + uVar91 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar91 * 0x18) = 0;
              }
              if (uVar37 < 0x40) {
                *(undefined2 *)(lVar98 + -0x612 + lVar22) = *puVar2;
                *(undefined1 *)(lVar98 + -0x606 + lVar22) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(lVar98 + -0x600 + lVar22) = 0;
                *(undefined1 *)(lVar98 + -0x608 + lVar22) = 0;
                if (lVar3 != 0xfc0) {
                  *(undefined2 *)(lVar98 + -0x12 + lVar22) = *puVar2;
                  *(undefined1 *)(lVar98 + -6 + lVar22) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(lVar98 + lVar22) = 0;
                  *(undefined1 *)(lVar98 + -8 + lVar22) = 0;
                }
              }
            }
          }
        }
        uVar37 = uVar37 + 1;
        lVar75 = lVar75 + 0x40;
        lVar98 = lVar98 + 0x600;
      } while (param_4 + 0x14 != uVar37);
      uVar105 = uVar105 + 1;
      lVar22 = lVar22 + 0x18;
      uVar56 = uVar56 + 1;
      iVar42 = iVar42 + 1;
      iVar57 = iVar57 + 1;
      iVar69 = iVar69 + 1;
    } while (uVar105 != uVar21);
    do {
      iVar42 = 0;
      do {
        uVar23 = (ulonglong)(iVar58 + iVar42 & 0xfc0U | param_3 & 0x3f);
        bVar54 = *(byte *)(param_6 + 0x15 + uVar23 * 0x18);
        if (((bVar54 - 3 < 0x16) || (bVar54 == 1)) ||
           ((bVar54 == 0x1c || ((byte)(bVar54 - 0xb) < 3)))) {
          psVar4 = (short *)(lVar1 + uVar23 * 0x18);
          psVar4[1] = (ushort)*(byte *)(psVar4 + 6) + *psVar4;
        }
        iVar42 = iVar42 + 0x40;
      } while (iVar42 != 0x500);
      param_3 = param_3 + 1;
    } while (param_3 != uVar21);
  }
  return;
}

 (GhidraScript)  

INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
