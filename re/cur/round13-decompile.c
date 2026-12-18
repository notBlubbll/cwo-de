// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 06:57:23 CET 2026

// ===== FUN_180002c40 @ 180002c40 =====

undefined8 FUN_180002c40(longlong *param_1,undefined8 *param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar3 = 0xfffffffe;
  if (param_2 != (undefined8 *)0x0 && param_1 != (longlong *)0x0) {
    uVar6 = *(uint *)((longlong)param_1 + 0x14);
    if ((uVar6 & 0x1f) != 0 || uVar6 >> 5 != 0) {
      uVar4 = 0;
      do {
        while( true ) {
          puVar1 = (uint *)(*param_1 + uVar4 * 4);
          LOCK();
          uVar6 = *puVar1;
          if (uVar6 == 0) {
            *puVar1 = 0;
            uVar6 = 0;
          }
          UNLOCK();
          if (uVar6 == 0xffffffff) break;
          uVar5 = 0;
          if (((((((((uVar6 & 1) != 0) && (uVar5 = 1, (uVar6 & 2) != 0)) &&
                  (uVar5 = 2, (uVar6 & 4) != 0)) &&
                 (((uVar5 = 3, (uVar6 & 8) != 0 && (uVar5 = 4, (uVar6 & 0x10) != 0)) &&
                  ((uVar5 = 5, (uVar6 & 0x20) != 0 &&
                   ((uVar5 = 6, (uVar6 & 0x40) != 0 && (uVar5 = 7, (char)uVar6 < '\0')))))))) &&
                (uVar5 = 8, (uVar6 & 0x100) != 0)) &&
               (((((uVar5 = 9, (uVar6 & 0x200) != 0 && (uVar5 = 10, (uVar6 & 0x400) != 0)) &&
                  (uVar5 = 0xb, (uVar6 & 0x800) != 0)) &&
                 ((uVar5 = 0xc, (uVar6 & 0x1000) != 0 && (uVar5 = 0xd, (uVar6 & 0x2000) != 0)))) &&
                (uVar5 = 0xe, (uVar6 & 0x4000) != 0)))) &&
              (((uVar5 = 0xf, (short)uVar6 < 0 && (uVar5 = 0x10, (uVar6 & 0x10000) != 0)) &&
               (((uVar5 = 0x11, (uVar6 & 0x20000) != 0 &&
                 (((uVar5 = 0x12, (uVar6 & 0x40000) != 0 && (uVar5 = 0x13, (uVar6 & 0x80000) != 0))
                  && (uVar5 = 0x14, (uVar6 & 0x100000) != 0)))) &&
                (((uVar5 = 0x15, (uVar6 & 0x200000) != 0 && (uVar5 = 0x16, (uVar6 & 0x400000) != 0))
                 && (uVar5 = 0x17, (uVar6 & 0x800000) != 0)))))))) &&
             (((uVar5 = 0x18, (uVar6 & 0x1000000) != 0 && (uVar5 = 0x19, (uVar6 & 0x2000000) != 0))
              && ((uVar5 = 0x1a, (uVar6 & 0x4000000) != 0 &&
                  (((uVar5 = 0x1b, (uVar6 & 0x8000000) != 0 &&
                    (uVar5 = 0x1c, (uVar6 & 0x10000000) != 0)) &&
                   (uVar5 = 0x1d, (uVar6 & 0x20000000) != 0)))))))) {
            uVar5 = 0x1f - ((uVar6 & 0x40000000) == 0);
          }
          puVar1 = (uint *)(*param_1 + uVar4 * 4);
          LOCK();
          bVar7 = uVar6 == *puVar1;
          if (bVar7) {
            *puVar1 = uVar6 | 1 << (uVar5 & 0x1f);
          }
          UNLOCK();
          if (bVar7) goto LAB_18000313b;
        }
        uVar4 = uVar4 + 1;
        uVar6 = *(uint *)((longlong)param_1 + 0x14);
      } while (uVar4 < ((uVar6 >> 5) + 1) - (uint)((uVar6 & 0x1f) == 0));
    }
    uVar3 = 0xfffffffc;
    if (*(uint *)(param_1 + 2) < uVar6) {
      if ((*(uint *)((longlong)param_1 + 0x14) & 0x1f) != 0 ||
          *(uint *)((longlong)param_1 + 0x14) >> 5 != 0) {
        uVar4 = 0;
        do {
          while( true ) {
            puVar1 = (uint *)(*param_1 + uVar4 * 4);
            LOCK();
            uVar6 = *puVar1;
            if (uVar6 == 0) {
              *puVar1 = 0;
              uVar6 = 0;
            }
            UNLOCK();
            if (uVar6 == 0xffffffff) break;
            uVar5 = 0;
            if (((((((uVar6 & 1) != 0) && (uVar5 = 1, (uVar6 & 2) != 0)) &&
                  ((((uVar5 = 2, (uVar6 & 4) != 0 &&
                     ((uVar5 = 3, (uVar6 & 8) != 0 && (uVar5 = 4, (uVar6 & 0x10) != 0)))) &&
                    (uVar5 = 5, (uVar6 & 0x20) != 0)) &&
                   ((((uVar5 = 6, (uVar6 & 0x40) != 0 && (uVar5 = 7, (char)uVar6 < '\0')) &&
                     (uVar5 = 8, (uVar6 & 0x100) != 0)) &&
                    ((uVar5 = 9, (uVar6 & 0x200) != 0 && (uVar5 = 10, (uVar6 & 0x400) != 0))))))))
                 && (((uVar5 = 0xb, (uVar6 & 0x800) != 0 &&
                      ((uVar5 = 0xc, (uVar6 & 0x1000) != 0 && (uVar5 = 0xd, (uVar6 & 0x2000) != 0)))
                      ) && ((uVar5 = 0xe, (uVar6 & 0x4000) != 0 &&
                            (((uVar5 = 0xf, (short)uVar6 < 0 &&
                              (uVar5 = 0x10, (uVar6 & 0x10000) != 0)) &&
                             (uVar5 = 0x11, (uVar6 & 0x20000) != 0)))))))) &&
                (((uVar5 = 0x12, (uVar6 & 0x40000) != 0 && (uVar5 = 0x13, (uVar6 & 0x80000) != 0))
                 && ((uVar5 = 0x14, (uVar6 & 0x100000) != 0 &&
                     ((uVar5 = 0x15, (uVar6 & 0x200000) != 0 &&
                      (uVar5 = 0x16, (uVar6 & 0x400000) != 0)))))))) &&
               ((uVar5 = 0x17, (uVar6 & 0x800000) != 0 &&
                (((((uVar5 = 0x18, (uVar6 & 0x1000000) != 0 &&
                    (uVar5 = 0x19, (uVar6 & 0x2000000) != 0)) &&
                   (uVar5 = 0x1a, (uVar6 & 0x4000000) != 0)) &&
                  ((uVar5 = 0x1b, (uVar6 & 0x8000000) != 0 &&
                   (uVar5 = 0x1c, (uVar6 & 0x10000000) != 0)))) &&
                 (uVar5 = 0x1d, (uVar6 & 0x20000000) != 0)))))) {
              uVar5 = 0x1f - ((uVar6 & 0x40000000) == 0);
            }
            puVar1 = (uint *)(*param_1 + uVar4 * 4);
            LOCK();
            bVar7 = uVar6 == *puVar1;
            if (bVar7) {
              *puVar1 = uVar6 | 1 << (uVar5 & 0x1f);
            }
            UNLOCK();
            if (bVar7) {
LAB_18000313b:
              LOCK();
              *(int *)(param_1 + 2) = (int)param_1[2] + 1;
              UNLOCK();
              uVar5 = (int)uVar4 << 5 | uVar5;
              if (*(uint *)((longlong)param_1 + 0x14) <= uVar5) {
                return 0xfffffffc;
              }
              piVar2 = (int *)(param_1[1] + (ulonglong)uVar5 * 4);
              *piVar2 = *piVar2 + 1;
              *param_2 = CONCAT44(*(undefined4 *)(param_1[1] + (ulonglong)uVar5 * 4),uVar5);
              return 0;
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < ((*(uint *)((longlong)param_1 + 0x14) >> 5) + 1) -
                         (uint)((*(uint *)((longlong)param_1 + 0x14) & 0x1f) == 0));
      }
      uVar3 = 0xfffffffc;
    }
  }
  return uVar3;
}



// ===== FUN_18007e650 @ 18007e650 =====

undefined8
FUN_18007e650(longlong param_1,longlong *param_2,undefined2 *param_3,short *param_4,
             undefined4 *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_38;
  undefined8 local_34;
  int local_2c;
  
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  local_2c = 0;
  local_34 = 0;
  local_38 = 0x10;
  iVar3 = (**(code **)(*param_2 + 0x20))(param_2,&local_38);
  if (iVar3 < 0) {
    if (param_1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(param_1 + 0x70);
    }
    FUN_180001c70(uVar4,1,"[DirectSound] IDirectSoundCapture_GetCaps() failed for capture device.");
    uVar4 = FUN_1800790a0(iVar3);
    return uVar4;
  }
  *param_3 = (short)local_2c;
  sVar1 = 0x10;
  sVar2 = 0x10;
  if (local_2c == 2) {
    if ((short)(local_34 >> 0x20) < 0) goto LAB_18007e7e1;
    if ((local_34 & 0x80000000000) == 0) {
      if (-1 < (char)(local_34 >> 0x20)) {
        uVar5 = 0x2b11;
        if (((local_34 & 0x800000000) != 0) || (uVar5 = 96000, (local_34 & 0x8000000000000) != 0))
        goto LAB_18007e810;
        sVar1 = 8;
        sVar2 = 8;
        if ((local_34 & 0x200000000000) != 0) goto LAB_18007e7e1;
        if ((local_34 & 0x20000000000) != 0) goto LAB_18007e804;
        if ((local_34 & 0x2000000000) == 0) {
          uVar5 = 0x2b11;
          if ((local_34 & 0x200000000) != 0) goto LAB_18007e810;
          local_34._4_4_ = local_34._4_4_ & 0x20000;
          goto LAB_18007e7c8;
        }
      }
      goto LAB_18007e80b;
    }
  }
  else {
    if ((local_2c != 1) || ((local_34 & 0x400000000000) != 0)) {
LAB_18007e7e1:
      sVar2 = sVar1;
      uVar5 = 48000;
      goto LAB_18007e810;
    }
    if ((local_34 & 0x40000000000) == 0) {
      if ((local_34 & 0x4000000000) == 0) {
        uVar5 = 0x2b11;
        if (((local_34 & 0x400000000) != 0) || (uVar5 = 96000, (local_34 & 0x4000000000000) != 0))
        goto LAB_18007e810;
        sVar1 = 8;
        sVar2 = 8;
        if ((local_34 & 0x100000000000) != 0) goto LAB_18007e7e1;
        if ((local_34 & 0x10000000000) != 0) goto LAB_18007e804;
        if ((local_34 & 0x1000000000) == 0) {
          uVar5 = 0x2b11;
          if ((local_34 & 0x100000000) != 0) goto LAB_18007e810;
          local_34._4_4_ = local_34._4_4_ & 0x10000;
LAB_18007e7c8:
          sVar2 = (ushort)(local_34._4_4_ == 0) * 8 + 8;
          uVar5 = 96000;
          if (local_34._4_4_ == 0) {
            uVar5 = 48000;
          }
          goto LAB_18007e810;
        }
      }
LAB_18007e80b:
      sVar2 = sVar1;
      uVar5 = 0x5622;
      goto LAB_18007e810;
    }
  }
LAB_18007e804:
  sVar2 = sVar1;
  uVar5 = 0xac44;
LAB_18007e810:
  *param_4 = sVar2;
  *param_5 = uVar5;
  return 0;
}



// ===== FUN_1800881e0 @ 1800881e0 =====

ulonglong FUN_1800881e0(undefined8 *param_1,undefined1 *param_2)

{
  char *pcVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  byte bVar11;
  longlong lVar12;
  byte bVar13;
  byte bVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 *puVar17;
  uint local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  uint local_12c;
  uint local_128;
  undefined1 local_48;
  
  switch(*param_2) {
  case 0x4c:
    if (((param_2[1] == 'I') && (param_2[2] == 'S')) && (param_2[3] == 'T')) {
LAB_180088252:
      uVar10 = 0;
      if (*(longlong *)(param_2 + 0x10) == 0) {
        return 0;
      }
      uVar6 = 0;
      do {
        lVar12 = (*(code *)*param_1)(param_1[2],&local_148,4);
        uVar6 = uVar6 + lVar12;
        if (lVar12 != 4) {
          return uVar6;
        }
        if ((local_148 & 0xff) == 0x49) {
          if (((local_148._1_1_ != 'N') || (local_148._2_1_ != 'F')) || (local_148._3_1_ != 'O'))
          goto LAB_180088710;
          uVar10 = 2;
        }
        else if ((((local_148 & 0xff) == 0x61) && (local_148._1_1_ == 'd')) &&
                ((local_148._2_1_ == 't' && (local_148._3_1_ == 'l')))) {
          uVar10 = 3;
        }
        else {
LAB_180088710:
          lVar12 = (*(code *)*param_1)(param_1[2],&local_168,4);
          uVar3 = local_168;
          uVar16 = uVar6 + lVar12;
          if (lVar12 != 4) {
            return uVar16;
          }
          uVar15 = (ulonglong)local_168;
          if ((local_148 & 0xff) == 0x6c) {
            if (local_148._3_1_ == 0x6c && (local_148._2_1_ == 0x62 && local_148._1_1_ == 0x61)) {
LAB_1800887d6:
              if (local_168 < 4) {
LAB_18008881e:
                uVar7 = 0;
              }
              else {
                if (*(int *)(param_1 + 3) != 0) {
                  uVar7 = FUN_1800890d0(param_1,param_1[8] * 0x70 + param_1[4],uVar15,
                                        ((local_148 & 0xff) != 0x6c) * '@' + '@');
                  goto LAB_18008880c;
                }
                *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + 1;
                lVar12 = param_1[9] + uVar15 + -4;
LAB_1800888e9:
                param_1[9] = lVar12;
                uVar7 = 0;
              }
              goto LAB_1800889e3;
            }
            if (local_148._3_1_ != 0x74 || (local_148._2_1_ != 0x78 || local_148._1_1_ != 0x74)) {
LAB_1800889d2:
              uVar7 = FUN_180089260(param_1,&local_148,uVar15,uVar10);
              goto LAB_1800889e3;
            }
            if (local_168 < 0x14) goto LAB_18008881e;
            if (*(int *)(param_1 + 3) == 0) {
              *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + 1;
              lVar12 = param_1[9] + uVar15 + -0x14;
              goto LAB_1800888e9;
            }
            uVar7 = FUN_180089150(param_1,param_1[8] * 0x70 + param_1[4],uVar15);
LAB_18008880c:
            if (uVar7 != uVar15) goto LAB_1800889e3;
            param_1[8] = param_1[8] + 1;
LAB_180088a02:
            uVar6 = uVar16 + uVar15;
          }
          else {
            if ((local_148 & 0xff) != 0x49) {
              if (((((local_148 & 0xff) != 0x6e) || (local_148._1_1_ != 0x6f)) ||
                  (local_148._2_1_ != 0x74)) || (local_148._3_1_ != 0x65)) goto LAB_1800889d2;
              goto LAB_1800887d6;
            }
            bVar14 = local_148._3_1_ ^ 0x54;
            if ((local_148._2_1_ == 0x46 && local_148._1_1_ == 0x53) && bVar14 == 0) {
              uVar7 = FUN_1800891e0(param_1,uVar15,0x200);
            }
            else {
              bVar13 = local_148._1_1_ ^ 0x43;
              if (local_148._3_1_ == 0x50 && (local_148._2_1_ == 0x4f && bVar13 == 0)) {
                uVar7 = FUN_1800891e0(param_1,uVar15,0x400);
              }
              else if (local_148._3_1_ == 0x4d &&
                       (local_148._2_1_ == 0x41 && local_148._1_1_ == 0x4e)) {
                uVar7 = FUN_1800891e0(param_1,uVar15,0x800);
              }
              else {
                bVar11 = local_148._2_1_ ^ 0x52;
                if ((local_148._1_1_ == 0x41 && bVar11 == 0) && bVar14 == 0) {
                  uVar7 = FUN_1800891e0(param_1,uVar15,0x1000);
                }
                else if ((local_148._2_1_ == 0x4d && bVar13 == 0) && bVar14 == 0) {
                  uVar7 = FUN_1800891e0(param_1,uVar15,0x2000);
                }
                else if ((bVar13 == 0 && bVar11 == 0) && (local_148._3_1_ ^ 0x44) == 0) {
                  uVar7 = FUN_1800891e0(param_1,uVar15,0x4000);
                }
                else if (local_148._3_1_ == 0x52 &&
                         (local_148._2_1_ == 0x4e && local_148._1_1_ == 0x47)) {
                  uVar7 = FUN_1800891e0(param_1,uVar15,0x8000);
                }
                else if ((local_148._1_1_ == 0x50 && bVar11 == 0) && (local_148._3_1_ ^ 0x44) == 0)
                {
                  uVar7 = FUN_1800891e0(param_1,uVar15,0x10000);
                }
                else {
                  if (local_148._3_1_ != 0x4b || (local_148._1_1_ != 0x54 || bVar11 != 0))
                  goto LAB_1800889d2;
                  uVar7 = FUN_1800891e0(param_1,uVar15,0x20000);
                }
              }
            }
LAB_1800889e3:
            uVar6 = uVar7 + uVar16;
            if (uVar7 < uVar15) {
              iVar4 = (*(code *)param_1[1])(param_1[2],uVar3 - (int)uVar7,1);
              if (iVar4 == 0) {
                return uVar6;
              }
              goto LAB_180088a02;
            }
          }
          if ((uVar3 & 1) != 0) {
            iVar4 = (*(code *)param_1[1])(param_1[2],1,1);
            if (iVar4 == 0) {
              return uVar6;
            }
            uVar6 = uVar6 + 1;
          }
        }
        if (*(ulonglong *)(param_2 + 0x10) <= uVar6) {
          return uVar6;
        }
      } while( true );
    }
    break;
  case 0x61:
    if (((param_2[1] != 'c') || (param_2[2] != 'i')) || (param_2[3] != 'd')) break;
    if (*(longlong *)(param_2 + 0x10) != 0x18) {
      return 0;
    }
    if (*(int *)(param_1 + 3) == 0) {
LAB_180088a3b:
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + 1;
      return 0;
    }
    lVar12 = param_1[4];
    if (lVar12 == 0) goto LAB_180088a43;
    lVar5 = param_1[8];
    uVar6 = (*(code *)*param_1)(param_1[2],&local_148,0x18);
    if (uVar6 == 0x18) {
      puVar17 = (undefined4 *)(lVar12 + lVar5 * 0x70);
      *puVar17 = 0x10;
      puVar17[2] = local_148;
      *(undefined2 *)(puVar17 + 3) = (undefined2)local_144;
      *(undefined2 *)((longlong)puVar17 + 0xe) = local_144._2_2_;
      puVar17[4] = local_140;
      puVar17[5] = local_13c;
      *(undefined2 *)(puVar17 + 6) = (undefined2)local_138;
      *(undefined2 *)((longlong)puVar17 + 0x1a) = local_138._2_2_;
      puVar17[7] = local_134;
      uVar6 = 0x18;
    }
    goto LAB_180088a45;
  case 0x62:
    if (((param_2[1] != 'e') || (param_2[2] != 'x')) || (param_2[3] != 't')) break;
    if (*(ulonglong *)(param_2 + 0x10) < 0x25a) {
      return 0;
    }
    if (*(int *)(param_1 + 3) == 0) {
      local_48 = 0;
      uVar6 = (*(code *)*param_1)(param_1[2],&local_148,0x100);
      if (uVar6 != 0x100) {
        return uVar6;
      }
      if ((char)local_148 == '\0') {
        lVar12 = -0x217;
      }
      else {
        lVar5 = -0x217;
        do {
          lVar12 = lVar5 + 1;
          pcVar1 = &stack0x000000d0 + lVar5;
          lVar5 = lVar12;
        } while (*pcVar1 != '\0');
      }
      local_128 = local_128 & 0xffffff00;
      lVar5 = (*(code *)*param_1)(param_1[2],&local_148,0x20);
      if (lVar5 == 0x20) {
        if ((char)local_148 == '\0') {
          lVar5 = 0;
        }
        else {
          lVar8 = 0;
          do {
            lVar5 = lVar8 + 1;
            lVar9 = lVar8 + 1;
            lVar8 = lVar5;
          } while (*(char *)((longlong)&local_148 + lVar9) != '\0');
        }
        local_128 = local_128 & 0xffffff00;
        lVar8 = (*(code *)*param_1)(param_1[2],&local_148,0x20);
        if (lVar8 == 0x20) {
          if ((char)local_148 == '\0') {
            lVar8 = 0;
          }
          else {
            lVar9 = 0;
            do {
              lVar8 = lVar9 + 1;
              lVar2 = lVar9 + 1;
              lVar9 = lVar8;
            } while (*(char *)((longlong)&local_148 + lVar2) != '\0');
          }
          param_1[9] = param_1[9] + lVar12 + lVar5 + lVar8 + *(longlong *)(param_2 + 0x10);
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + 1;
          return 0x140;
        }
        return lVar8 + 0x120;
      }
      return lVar5 + 0x100;
    }
    uVar6 = FUN_180088e60(param_1,param_1[8] * 0x70 + param_1[4]);
    if (uVar6 != *(ulonglong *)(param_2 + 0x10)) {
      return uVar6;
    }
    goto LAB_180088a4f;
  case 99:
    if (((param_2[1] == 'u') && (param_2[2] == 'e')) && (param_2[3] == ' ')) {
      if (*(ulonglong *)(param_2 + 0x10) < 4) {
        return 0;
      }
      if (*(int *)(param_1 + 3) == 0) {
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + 1;
        uVar6 = *(longlong *)(param_2 + 0x10) - 4;
        param_1[9] = ~(uVar6 + (uVar6 / 3 & 0xfffffffffffffff8) * -3) + uVar6 + param_1[9] + 8;
        return 0;
      }
      uVar6 = FUN_180088cd0(param_1,param_2,param_1[8] * 0x70 + param_1[4]);
      if (uVar6 != *(ulonglong *)(param_2 + 0x10)) {
        return uVar6;
      }
      goto LAB_180088a4f;
    }
    break;
  case 0x69:
    if (((param_2[1] != 'n') || (param_2[2] != 's')) || (param_2[3] != 't')) break;
    if (*(longlong *)(param_2 + 0x10) != 7) {
      return 0;
    }
    if (*(int *)(param_1 + 3) == 0) goto LAB_180088a3b;
    lVar12 = param_1[4];
    if (lVar12 == 0) goto LAB_180088a43;
    lVar5 = param_1[8];
    uVar6 = (*(code *)*param_1)(param_1[2],&local_148,7);
    if (uVar6 == 7) {
      puVar17 = (undefined4 *)(lVar12 + lVar5 * 0x70);
      *puVar17 = 4;
      *(char *)(puVar17 + 2) = (char)local_148;
      *(byte *)((longlong)puVar17 + 9) = local_148._1_1_;
      *(byte *)((longlong)puVar17 + 10) = local_148._2_1_;
      *(byte *)((longlong)puVar17 + 0xb) = local_148._3_1_;
      *(undefined1 *)(puVar17 + 3) = (undefined1)local_144;
      *(undefined1 *)((longlong)puVar17 + 0xd) = local_144._1_1_;
      *(undefined1 *)((longlong)puVar17 + 0xe) = local_144._2_1_;
      uVar6 = 7;
    }
    goto LAB_180088a45;
  case 0x6c:
    if (((param_2[1] == 'i') && (param_2[2] == 's')) && (param_2[3] == 't')) goto LAB_180088252;
    break;
  case 0x73:
    if (((param_2[1] != 'm') || (param_2[2] != 'p')) || (param_2[3] != 'l')) break;
    if (*(ulonglong *)(param_2 + 0x10) < 0x24) {
      return 0;
    }
    if (*(int *)(param_1 + 3) == 0) {
      iVar4 = (*(code *)param_1[1])(param_1[2],0x1c,1);
      if (iVar4 == 0) {
        return 0;
      }
      lVar12 = (*(code *)*param_1)(param_1[2],&local_148,4);
      if (lVar12 != 4) {
        return lVar12 + 0x1c;
      }
      uVar6 = (*(longlong *)(param_2 + 0x10) - 0x24U) / 0x18;
      if (uVar6 != local_148) {
        return 0x20;
      }
      lVar12 = (*(code *)*param_1)(param_1[2],&local_148,4);
      if (lVar12 == 4) {
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + 1;
        param_1[9] = (ulonglong)local_148 + uVar6 * 0x18 + param_1[9] + 7;
        return 0x24;
      }
      return lVar12 + 0x20;
    }
    lVar12 = param_1[4];
    if (lVar12 == 0) {
LAB_180088a43:
      uVar6 = 0;
    }
    else {
      lVar5 = param_1[8];
      uVar6 = (*(code *)*param_1)(param_1[2],&local_148,0x24);
      if (uVar6 == 0x24) {
        puVar17 = (undefined4 *)(lVar12 + lVar5 * 0x70);
        *puVar17 = 2;
        puVar17[2] = local_148;
        puVar17[3] = local_144;
        puVar17[4] = local_140;
        puVar17[5] = local_13c;
        puVar17[6] = local_138;
        puVar17[7] = local_134;
        puVar17[8] = local_130;
        puVar17[9] = local_12c;
        puVar17[10] = local_128;
        uVar6 = 0x24;
        if ((*(longlong *)(param_2 + 0x10) - 0x24U) / 0x18 == (ulonglong)local_12c) {
          uVar16 = (ulonglong)((uint)param_1[7] & 7);
          lVar12 = 8 - uVar16;
          if (uVar16 == 0) {
            lVar12 = 0;
          }
          lVar12 = lVar12 + param_1[7];
          param_1[7] = lVar12 + (ulonglong)local_12c * 0x18;
          *(longlong *)(puVar17 + 0xc) = lVar12;
          if (puVar17[9] != 0) {
            lVar12 = 0;
            uVar16 = 0;
            do {
              lVar5 = (*(code *)*param_1)(param_1[2],&local_168,0x18);
              uVar6 = uVar6 + lVar5;
              if (lVar5 != 0x18) break;
              *(uint *)(*(longlong *)(puVar17 + 0xc) + lVar12) = local_168;
              *(undefined4 *)(*(longlong *)(puVar17 + 0xc) + 4 + lVar12) = local_164;
              *(undefined4 *)(*(longlong *)(puVar17 + 0xc) + 8 + lVar12) = local_160;
              *(undefined4 *)(*(longlong *)(puVar17 + 0xc) + 0xc + lVar12) = local_15c;
              *(undefined4 *)(*(longlong *)(puVar17 + 0xc) + 0x10 + lVar12) = local_158;
              *(undefined4 *)(*(longlong *)(puVar17 + 0xc) + 0x14 + lVar12) = local_154;
              uVar16 = uVar16 + 1;
              lVar12 = lVar12 + 0x18;
            } while (uVar16 < (uint)puVar17[9]);
          }
          if ((ulonglong)(uint)puVar17[10] != 0) {
            lVar12 = param_1[7];
            param_1[7] = (ulonglong)(uint)puVar17[10] + lVar12;
            *(longlong *)(puVar17 + 0xe) = lVar12;
            lVar12 = (*(code *)*param_1)(param_1[2],lVar12,puVar17[10]);
            uVar6 = uVar6 + lVar12;
          }
        }
      }
    }
LAB_180088a45:
    if (uVar6 != *(ulonglong *)(param_2 + 0x10)) {
      return uVar6;
    }
LAB_180088a4f:
    param_1[8] = param_1[8] + 1;
    return uVar6;
  }
  uVar6 = FUN_180089260(param_1,param_2,*(undefined8 *)(param_2 + 0x10),1);
  return uVar6;
}



// ===== FUN_1802fad70 @ 1802fad70 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802fad70(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  char *pcVar12;
  longlong *plVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte bVar20;
  longlong lVar22;
  uint uVar23;
  uint uVar24;
  byte bVar25;
  int iVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar46 [32];
  float fVar47;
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
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [64];
  undefined1 auVar61 [64];
  undefined1 auVar62 [16];
  undefined1 auVar63 [64];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [64];
  float fVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [64];
  undefined1 auVar72 [16];
  undefined1 auVar73 [64];
  undefined1 auVar74 [64];
  undefined1 auVar75 [64];
  undefined1 auVar76 [64];
  undefined1 local_3e8 [32];
  undefined **local_3c8;
  longlong local_3c0;
  undefined ***local_390;
  undefined **local_388;
  longlong local_380;
  undefined ***local_350;
  undefined **local_348;
  longlong local_340;
  undefined ***local_310;
  undefined1 local_308 [32];
  undefined1 local_2e8 [32];
  undefined **local_2c8;
  longlong local_2c0;
  undefined ***local_290;
  undefined1 local_288 [16];
  undefined8 local_278;
  undefined8 local_270;
  undefined1 local_268 [32];
  undefined1 local_248 [16];
  float local_234;
  float local_230;
  float local_22c;
  ulonglong local_228;
  undefined1 local_220 [16];
  undefined1 local_210 [16];
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  undefined1 local_1d8 [16];
  longlong lStack_1c8;
  longlong lStack_1c0;
  longlong local_1b8;
  longlong lStack_1b0;
  longlong lStack_1a8;
  longlong *plStack_1a0;
  longlong local_198;
  longlong lStack_190;
  longlong lStack_188;
  longlong lStack_180;
  longlong lStack_178;
  uint local_170;
  undefined4 uStack_16c;
  longlong lStack_168;
  undefined4 local_15c [5];
  longlong *local_148;
  longlong local_140;
  longlong local_138;
  float local_12c;
  undefined1 local_128 [16];
  longlong local_110;
  longlong local_108;
  float local_100;
  uint local_fc;
  longlong local_f8;
  undefined8 local_f0;
  undefined8 uVar21;
  undefined1 auVar71 [64];
  
  local_f0 = 0xfffffffffffffffe;
  plVar13 = param_1 + 1;
  iVar5 = _Mtx_lock(plVar13);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  local_148 = plVar13;
  if (*(int *)((longlong)param_1 + 0x54) == 0x7fffffff) {
    *(undefined4 *)((longlong)param_1 + 0x54) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  local_f8 = *param_1;
  local_110 = local_f8 + 0x9e4008;
  FUN_18011b560(local_110,&local_234);
  auVar65 = ZEXT416((uint)local_234);
  auVar69 = ZEXT416((uint)local_234);
  auVar57 = ZEXT416((uint)local_230);
  auVar56 = ZEXT416((uint)local_230);
  auVar55 = ZEXT416((uint)local_22c);
  auVar48 = ZEXT416((uint)local_22c);
  auVar72._8_8_ = 0;
  auVar72._0_8_ = local_228;
  auVar37 = ZEXT416((uint)fStack_200);
  auVar68 = ZEXT416((uint)fStack_200);
  auVar42 = ZEXT416((uint)fStack_1fc);
  auVar50 = ZEXT416((uint)fStack_1fc);
  auVar41 = ZEXT416((uint)fStack_1f8);
  auVar51 = ZEXT416((uint)fStack_1f8);
  local_308 = ZEXT1632(local_220);
  auVar46._16_4_ = fStack_200;
  auVar46._0_16_ = local_210;
  auVar46._20_4_ = fStack_1fc;
  auVar46._24_4_ = fStack_1f8;
  auVar46._28_4_ = fStack_1f4;
  auVar46 = vperm2f128_avx(local_308,auVar46,2);
  LOCK();
  local_fc = *(uint *)(local_f8 + 0x9e45b4);
  *(uint *)(local_f8 + 0x9e45b4) = 0;
  UNLOCK();
  auVar64 = SUB6416(ZEXT464(0x3f000000),0);
  auVar62 = vmovshdup_avx(auVar72);
  uVar15 = (uint)(0.5 < local_234) + (uint)(0.5 < local_230) * 2 + (uint)(0.5 < local_22c) * 4 +
           (uint)(0.5 < (float)local_228) * 8;
  uVar18 = (uint)(0.5 < auVar62._0_4_) << 4;
  auVar46 = vshufps_avx(auVar46,auVar46,0x1b);
  auVar45._8_4_ = 0x3f000000;
  auVar45._0_8_ = 0x3f0000003f000000;
  auVar45._12_4_ = 0x3f000000;
  auVar45._16_4_ = 0x3f000000;
  auVar45._20_4_ = 0x3f000000;
  auVar45._24_4_ = 0x3f000000;
  auVar45._28_4_ = 0x3f000000;
  auVar46 = vcmpps_avx(auVar45,auVar46,1);
  uVar16 = vmovmskps_avx(auVar46);
  bVar25 = (byte)uVar16;
  bVar20 = (byte)((ulonglong)uVar16 & 0xffffffffffffff08) >> 3;
  uVar21 = CONCAT71((int7)(((ulonglong)uVar16 & 0xffffffffffffff08) >> 8),bVar20);
  uVar19 = (uint)(bVar25 >> 7) << 5;
  uVar23 = (uint)(0.5 < fStack_200) << 0xd | (uVar16 & 1) << 0xc;
  uVar24 = uVar23 | (uint)((bVar25 & 2) >> 1) << 0xb | (uint)((bVar25 & 4) >> 2) << 10;
  bVar3 = *(byte *)(local_f8 + 0x9e4164);
  uVar17 = (uint)(0.5 < fStack_1f8) << 0xf | (uint)(0.5 < fStack_1fc) << 0xe |
           uVar24 | (uint)bVar20 << 9 | (uint)((bVar25 & 0x10) >> 4) << 8 |
                    (uint)((bVar25 & 0x20) >> 5) << 7 | uVar16 & 0x40 | uVar18 | uVar15 | uVar19;
  bVar25 = bVar3 & 1;
  if ((((bVar25 == 0) || ((*(byte *)((longlong)param_1 + 0x190b8b) & 1) != 0)) ||
      ((*(byte *)(param_1 + 0x32171) & 1) != 0)) ||
     ((*(byte *)((longlong)param_1 + 0x190b89) & 1) != 0)) {
    lVar11 = *param_1;
    *(uint *)((longlong)param_1 + 0x190b6c) = uVar17;
    *(undefined4 *)(param_1 + 0x3216d) = 0;
    *(undefined4 *)(param_1 + 0x3216e) = 0;
    *(undefined1 *)((longlong)param_1 + 0x190b74) = 0;
    if ((int)param_1[0x32170] != 0) {
      auVar61 = ZEXT464((uint)fStack_1f8);
      auVar63 = ZEXT1664(local_210);
      auVar66 = ZEXT464((uint)local_230);
      auVar73 = ZEXT1664(auVar72);
      auVar74 = ZEXT1664(auVar64);
      auVar75 = ZEXT464((uint)fStack_200);
      auVar76 = ZEXT464((uint)local_22c);
      auVar60 = ZEXT464((uint)local_234);
      auVar71 = ZEXT464((uint)fStack_1fc);
      FUN_1802ec9d0(lVar11 + 0xdcec00);
      auVar50 = auVar71._0_16_;
      auVar69 = auVar60._0_16_;
      auVar48 = auVar76._0_16_;
      auVar68 = auVar75._0_16_;
      auVar64 = auVar74._0_16_;
      auVar72 = auVar73._0_16_;
      auVar56 = auVar66._0_16_;
      local_210 = auVar63._0_16_;
      auVar51 = auVar61._0_16_;
    }
    *(undefined4 *)(param_1 + 0x32170) = 0;
    auVar61 = ZEXT1664(auVar51);
    auVar63 = ZEXT1664(local_210);
    auVar66 = ZEXT1664(auVar56);
    auVar73 = ZEXT1664(auVar72);
    auVar74 = ZEXT1664(auVar64);
    auVar75 = ZEXT1664(auVar68);
    auVar76 = ZEXT1664(auVar48);
    auVar60 = ZEXT1664(auVar69);
    auVar71 = ZEXT1664(auVar50);
    FUN_1802ecb60(lVar11 + 0xdcec00);
    auVar42 = auVar71._0_16_;
    auVar65 = auVar60._0_16_;
    auVar55 = auVar76._0_16_;
    auVar37 = auVar75._0_16_;
    auVar64 = auVar74._0_16_;
    auVar72 = auVar73._0_16_;
    auVar57 = auVar66._0_16_;
    local_210 = auVar63._0_16_;
    auVar41 = auVar61._0_16_;
    if ((bVar3 & 1) != 0) goto LAB_1802fb050;
LAB_1802fb06b:
    auVar61 = ZEXT1664(auVar41);
    auVar63 = ZEXT1664(local_210);
    auVar66 = ZEXT1664(auVar57);
    auVar73 = ZEXT1664(auVar72);
    auVar74 = ZEXT1664(auVar64);
    auVar75 = ZEXT1664(auVar37);
    auVar76 = ZEXT1664(auVar55);
    auVar60 = ZEXT1664(auVar65);
    auVar71 = ZEXT1664(auVar42);
    FUN_1802faa00(param_1,0,0,0);
    auVar42 = auVar71._0_16_;
    auVar65 = auVar60._0_16_;
    auVar55 = auVar76._0_16_;
    auVar37 = auVar75._0_16_;
    auVar64 = auVar74._0_16_;
    auVar72 = auVar73._0_16_;
    auVar57 = auVar66._0_16_;
    local_210 = auVar63._0_16_;
    auVar41 = auVar61._0_16_;
    if ((bVar3 & 1) != 0) goto LAB_1802fb084;
  }
  else {
LAB_1802fb050:
    if ((((*(byte *)((longlong)param_1 + 0x190b8b) & 1) != 0) ||
        ((*(byte *)(param_1 + 0x32171) & 1) != 0)) ||
       ((*(byte *)((longlong)param_1 + 0x190b89) & 1) != 0)) goto LAB_1802fb06b;
LAB_1802fb084:
    if ((((*(byte *)(local_f8 + 0x10f0188) & 1) != 0) &&
        ((*(byte *)((longlong)param_1 + 0x190b8b) & 1) == 0)) &&
       (((*(byte *)(param_1 + 0x32171) & 1) == 0 &&
        ((*(byte *)((longlong)param_1 + 0x190b89) & 1) == 0)))) {
      lVar11 = local_f8 + 0x1027ef8;
      bVar3 = *(int *)((longlong)param_1 + 0x190adc) == 1 & *(byte *)((longlong)param_1 + 0xbd);
      if (bVar3 == 0) {
        plVar13 = (longlong *)param_1[0x1b];
        plVar1 = (longlong *)param_1[0x1c];
        if (plVar13 != plVar1) {
          do {
            LOCK();
            *(undefined1 *)(*plVar13 + 0x18) = 0;
            UNLOCK();
            plVar13 = plVar13 + 1;
          } while (plVar13 != plVar1);
          if (param_1[0x1b] != param_1[0x1c]) {
            param_1[0x1c] = param_1[0x1b];
          }
        }
        lVar22 = param_1[0x18];
        lVar2 = param_1[0x19];
        if (lVar22 != lVar2) {
          do {
            plVar13 = *(longlong **)(lVar22 + 0x58);
            if (plVar13 != (longlong *)0x0) {
              (**(code **)(*plVar13 + 0x20))(plVar13,(longlong *)(lVar22 + 0x20) != plVar13);
              *(undefined8 *)(lVar22 + 0x58) = 0;
            }
            lVar22 = lVar22 + 0x60;
          } while (lVar22 != lVar2);
          param_1[0x19] = param_1[0x18];
        }
        param_1[0x32158] = 0;
        *(undefined4 *)((longlong)param_1 + 0x190adc) = 1;
        *(undefined4 *)(param_1 + 0x15) = 0;
        param_1[0x16] = 0;
        *(uint *)(param_1 + 0x17) = uVar17;
      }
      *(byte *)((longlong)param_1 + 0xbd) = bVar25;
      LOCK();
      *(undefined1 *)(param_1 + 0x32164) = 1;
      UNLOCK();
      FUN_1802ba750(lVar11);
      uVar16 = *(uint *)(param_1 + 0x17) & uVar17;
      *(uint *)(param_1 + 0x17) = uVar16;
      uVar15 = ~uVar16 & local_fc;
      local_108 = lVar11;
      uVar9 = _Query_perf_frequency();
      uVar10 = _Query_perf_counter();
      if (uVar9 == 10000000) {
        lVar11 = uVar10 * 100;
      }
      else if (uVar9 == 24000000) {
        lVar11 = (((longlong)uVar10 % 24000000) * 1000000000) / 24000000 +
                 ((longlong)uVar10 / 24000000) * 1000000000;
      }
      else {
        if ((uVar10 | uVar9) >> 0x20 == 0) {
          uVar14 = (uVar10 & 0xffffffff) / (uVar9 & 0xffffffff);
          uVar10 = (uVar10 & 0xffffffff) % (uVar9 & 0xffffffff);
        }
        else {
          uVar14 = (longlong)uVar10 / (longlong)uVar9;
          uVar10 = (longlong)uVar10 % (longlong)uVar9;
        }
        uVar10 = uVar10 * 1000000000;
        if ((uVar9 | uVar10) >> 0x20 == 0) {
          uVar10 = (uVar10 & 0xffffffff) / (uVar9 & 0xffffffff);
        }
        else {
          uVar10 = (longlong)uVar10 / (longlong)uVar9;
        }
        lVar11 = uVar10 + uVar14 * 1000000000;
      }
      uVar10 = lVar11 / 1000000;
      auVar61 = ZEXT1264(ZEXT812(0));
      if ((bVar3 != 0) && (param_1[0x32180] != 0)) {
        uVar14 = uVar10 - param_1[0x32180];
        uVar9 = 100;
        if (uVar14 < 100) {
          uVar9 = uVar14;
        }
        auVar61 = ZEXT464((uint)((float)(longlong)uVar9 * 0.001));
      }
      param_1[0x32180] = uVar10;
      uVar16 = uVar16 ^ uVar17;
      if ((uVar16 & 0x3c00) == 0) {
        fVar29 = _hypotf(fStack_1f4,local_1f0);
        auVar62._0_12_ = ZEXT812(0);
        auVar62._12_4_ = 0;
        fVar28 = 0.0;
        if (0.35 < fVar29) {
          auVar41._0_4_ = (fVar29 + -0.35) / 0.65;
          auVar41._4_12_ = SUB6012((undefined1  [60])0x0,0);
          auVar51._0_12_ = ZEXT812(0);
          auVar51._12_4_ = 0;
          auVar51 = vmaxss_avx(auVar51,auVar41);
          auVar62 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar41,1);
          auVar56._8_4_ = 0x3f800000;
          auVar56._0_8_ = 0x3f8000003f800000;
          auVar56._12_4_ = 0x3f800000;
          auVar62 = vblendvps_avx(auVar51,auVar56,auVar62);
          fVar28 = (fStack_1f4 / fVar29) * auVar62._0_4_;
          auVar62 = ZEXT416((uint)((local_1f0 / fVar29) * auVar62._0_4_));
        }
      }
      else {
        auVar63 = ZEXT464(0x3f800000);
        fVar28 = 1.0;
        if ((uVar16 & 0x800) == 0) {
          fVar29 = 0.0;
          fVar36 = 0.0;
          if ((uVar16 & 0x400) == 0) goto LAB_1802fc0c8;
LAB_1802fc097:
          fVar29 = fVar36;
          fVar47 = 1.0;
          fVar36 = fVar47;
          if ((uVar16 & 0x2000) != 0) goto LAB_1802fc0d9;
LAB_1802fc0a4:
          fVar36 = 0.0;
          fVar29 = fVar29 - fVar47;
        }
        else {
          fVar29 = fVar28;
          fVar36 = 1.0;
          if ((uVar16 & 0x400) != 0) goto LAB_1802fc097;
LAB_1802fc0c8:
          fVar36 = 0.0;
          fVar47 = 0.0;
          if ((uVar16 & 0x2000) == 0) goto LAB_1802fc0a4;
LAB_1802fc0d9:
          fVar29 = fVar29 - fVar36;
          fVar36 = fVar28;
        }
        auVar66 = ZEXT464((uint)fVar29);
        if ((uVar16 & 0x1000) == 0) {
          fVar28 = 0.0;
        }
        auVar73 = ZEXT464((uint)(fVar36 - fVar28));
        fVar29 = _hypotf(fVar29,fVar36 - fVar28);
        auVar62 = auVar73._0_16_;
        fVar28 = auVar66._0_4_;
        if (auVar63._0_4_ < fVar29) {
          fVar28 = fVar28 / fVar29;
          auVar62._0_4_ = auVar73._0_4_ / fVar29;
          auVar62._4_12_ = auVar73._4_12_;
        }
      }
      lVar11 = local_108;
      if (ABS(auVar62._0_4_) < ABS(fVar28)) {
LAB_1802fc20a:
        *(undefined4 *)(param_1 + 0x15) = 0;
        param_1[0x16] = 0;
        uVar17 = 0;
      }
      else {
        auVar51 = vcmpss_avx(auVar62,ZEXT816(0) << 0x20,1);
        auVar62 = vcmpss_avx(ZEXT816(0) << 0x20,auVar62,1);
        auVar57._8_4_ = 0x3f800000;
        auVar57._0_8_ = 0x3f8000003f800000;
        auVar57._12_4_ = 0x3f800000;
        auVar62 = vblendvps_avx(ZEXT416(auVar51._0_4_ & 0xbf800000),auVar57,auVar62);
        fVar28 = auVar62._0_4_;
        iVar5 = 1;
        if (0.0 <= fVar28) {
          iVar5 = (fVar28 <= 0.0) + 2 + (uint)(fVar28 <= 0.0);
        }
        if (fVar28 == 0.0) goto LAB_1802fc20a;
        if (iVar5 == (int)param_1[0x15]) {
          uVar17 = 0;
          if ((ulonglong)param_1[0x16] <= uVar10) {
            lVar22 = uVar10 + 100;
            goto LAB_1802fc3aa;
          }
        }
        else {
          *(int *)(param_1 + 0x15) = iVar5;
          lVar22 = uVar10 + 300;
LAB_1802fc3aa:
          param_1[0x16] = lVar22;
          uVar17 = 0xffffffff;
          if (0.0 <= fVar28) {
            uVar17 = (uint)(0.0 < fVar28);
          }
        }
      }
      cVar4 = FUN_1802ba8f0(local_108,uVar17);
      if (cVar4 == '\x01' && uVar17 != 0) {
        FUN_180150e40(local_f8,0x65,0x3f800000,0x3f800000);
      }
      uVar21 = auVar61._0_8_;
      if ((uVar15 & 1) != 0) {
        cVar4 = FUN_1802bad60(lVar11);
        uVar21 = auVar61._0_8_;
        if (cVar4 != '\0') {
          FUN_180150e40(local_f8,0x65,0x3f800000,0x3f800000);
          uVar21 = auVar61._0_8_;
        }
      }
      FUN_1802baf90(lVar11,local_1e8,uVar21);
      FUN_18011b5f0(local_110,local_1d8);
      if (((uVar15 & 0x102) != 0) ||
         (((local_170 & uVar15) != 0 &&
          (cVar4 = FUN_18011cd60(local_1d8,0x1a,uVar16), cVar4 != '\0')))) {
        FUN_1802b0420(lVar11);
        FUN_18011b030(local_110);
      }
      local_288._0_12_ = ZEXT812(0);
      local_288._12_4_ = 0;
      local_278 = 0;
      local_270 = 0xf;
      local_268 = ZEXT432(0) << 0x20;
      pcVar12 = (char *)FUN_1804d5294(0x50);
      local_268._0_8_ = pcVar12;
      local_268._16_8_ = 0x48;
      local_268._24_8_ = 0x4f;
      builtin_strncpy(pcVar12,
                      "[L-STICK]/[D-PAD] TOPICS   [A] OPEN/CLOSE   [R-STICK] SCROLL   [B] CLOSE",
                      0x49);
      FUN_1802ee850(param_1,local_268,local_288);
      goto LAB_1802fd2b6;
    }
  }
  auVar60 = ZEXT1664(auVar41);
  auVar61 = ZEXT1664(local_210);
  auVar71 = ZEXT1664(auVar57);
  auVar63 = ZEXT1664(auVar72);
  auVar66 = ZEXT1664(auVar64);
  auVar73 = ZEXT1664(auVar37);
  auVar74 = ZEXT1664(auVar55);
  auVar75 = ZEXT1664(auVar65);
  auVar76 = ZEXT1664(auVar42);
  FUN_1802ba750(local_f8 + 0x1027ef8);
  local_100 = (float)CONCAT31(local_100._1_3_,*(undefined1 *)((longlong)param_1 + 0xbd));
  *(byte *)((longlong)param_1 + 0xbd) = bVar25;
  LOCK();
  bVar20 = *(byte *)(local_f8 + 0x1027dbd);
  *(byte *)(local_f8 + 0x1027dbd) = bVar25;
  UNLOCK();
  local_138 = local_f8 + 0xf5f3f8;
  if ((((bVar20 ^ bVar3) & 1) != 0) && ((*(byte *)(local_f8 + 0x1027df0) & 1) != 0)) {
    *(undefined1 *)(local_f8 + 0x1027eeb) = 1;
    FUN_1802a42a0(local_138);
  }
  LOCK();
  bVar20 = *(byte *)(local_f8 + 0xaac8c1);
  *(byte *)(local_f8 + 0xaac8c1) = bVar25;
  UNLOCK();
  local_108 = local_f8 + 0x9e4680;
  if ((((bVar20 ^ bVar3) & 1) != 0) && ((*(byte *)(local_f8 + 0xaac8c0) & 1) != 0)) {
    FUN_180289e80(local_108);
  }
  LOCK();
  bVar20 = *(byte *)(local_f8 + 0xf5f2c9);
  *(byte *)(local_f8 + 0xf5f2c9) = bVar25;
  UNLOCK();
  if ((((bVar20 ^ bVar3) & 1) != 0) && ((*(byte *)(local_f8 + 0xf5f2c8) & 1) != 0)) {
    FUN_1802dfdf0(local_f8 + 0xe97088);
  }
  LOCK();
  bVar20 = *(byte *)(local_f8 + 0xd06899);
  *(byte *)(local_f8 + 0xd06899) = bVar25;
  UNLOCK();
  local_140 = local_f8 + 0xc3e658;
  if ((((bVar20 ^ bVar3) & 1) != 0) && ((*(byte *)(local_f8 + 0xd06898) & 1) != 0)) {
    FUN_180262940(local_140);
  }
  if ((bVar3 & 1) == 0) {
    if ((((*(byte *)((longlong)param_1 + 0x190b8b) & 1) != 0) ||
        ((*(byte *)(param_1 + 0x32171) & 1) != 0)) ||
       ((*(byte *)((longlong)param_1 + 0x190b89) & 1) != 0)) {
      LOCK();
      *(undefined1 *)(param_1 + 0x32164) = 1;
      UNLOCK();
      FUN_1802f84b0(param_1);
      goto LAB_1802fd2b6;
    }
    if ((((*(byte *)((longlong)param_1 + 0x190b8b) & 1) == 0) &&
        ((*(byte *)(param_1 + 0x32171) & 1) == 0)) &&
       ((*(byte *)((longlong)param_1 + 0x190b89) & 1) == 0)) {
      plVar1 = (longlong *)param_1[0x1c];
      for (plVar13 = (longlong *)param_1[0x1b]; plVar13 != plVar1; plVar13 = plVar13 + 1) {
                    /* WARNING: Read-only address (ram,0x000180509ef0) is written */
                    /* WARNING: Read-only address (ram,0x000180509f00) is written */
                    /* WARNING: Read-only address (ram,0x000180509f10) is written */
                    /* WARNING: Read-only address (ram,0x000180509f40) is written */
        LOCK();
        *(undefined1 *)(*plVar13 + 0x18) = 0;
        UNLOCK();
      }
                    /* WARNING: Read-only address (ram,0x000180509ef0) is written */
                    /* WARNING: Read-only address (ram,0x000180509f00) is written */
                    /* WARNING: Read-only address (ram,0x000180509f10) is written */
                    /* WARNING: Read-only address (ram,0x000180509f40) is written */
      LOCK();
      *(undefined1 *)(param_1 + 0x32164) = 0;
      UNLOCK();
      *(undefined4 *)(param_1 + 0x15) = 0;
      param_1[0x16] = 0;
      goto LAB_1802fd2b6;
    }
  }
  bVar25 = *(byte *)(param_1 + 0x32164);
  FUN_1802ef480(param_1);
  if (((*(int *)((longlong)param_1 + 0x190adc) != 0xe) || ((int)param_1[0x3215b] != 0)) ||
     ((*(byte *)(param_1 + 0x32164) & 1) == 0)) {
    lVar11 = *param_1;
    *(uint *)((longlong)param_1 + 0x190b6c) = uVar17;
    *(undefined4 *)(param_1 + 0x3216d) = 0;
    *(undefined4 *)(param_1 + 0x3216e) = 0;
    *(undefined1 *)((longlong)param_1 + 0x190b74) = 0;
    if ((int)param_1[0x32170] != 0) {
      FUN_1802ec9d0(lVar11 + 0xdcec00);
    }
    *(undefined4 *)(param_1 + 0x32170) = 0;
    FUN_1802ecb60(lVar11 + 0xdcec00);
  }
  if (((*(int *)((longlong)param_1 + 0x190adc) != 6) || ((int)param_1[0x3215b] != 0)) ||
     ((*(byte *)(param_1 + 0x32164) & 1) == 0)) {
    FUN_1802faa00(param_1,0,0,0);
  }
  if ((((*(byte *)((longlong)param_1 + 0x190b8b) & 1) != 0) ||
      ((*(byte *)(param_1 + 0x32171) & 1) != 0)) ||
     ((*(byte *)((longlong)param_1 + 0x190b89) & 1) != 0)) {
    LOCK();
    *(undefined1 *)(param_1 + 0x32164) = 1;
    UNLOCK();
  }
  if (((*(byte *)(param_1 + 0x32164) & 1) == 0) &&
     ((*(byte *)((longlong)param_1 + 0x190b8b) & 1) == 0)) goto LAB_1802fd2b6;
  if ((*(int *)((longlong)param_1 + 0x190adc) == 2) &&
     ((((*(byte *)((longlong)param_1 + 0x190b8b) & 1) == 0 &&
       ((*(byte *)(param_1 + 0x32171) & 1) == 0)) &&
      ((*(byte *)((longlong)param_1 + 0x190b89) & 1) == 0)))) {
    bVar3 = bVar25 ^ 1 | bVar3 & (local_100._0_1_ ^ 1);
    if ((bVar25 & 1) == 0) goto LAB_1802fb304;
LAB_1802fb300:
    if ((bVar3 & 1) != 0) goto LAB_1802fb304;
  }
  else {
    bVar3 = 0;
    if ((bVar25 & 1) != 0) goto LAB_1802fb300;
LAB_1802fb304:
    *(uint *)(param_1 + 0x17) = uVar17;
    local_fc = 0;
    if ((bVar3 & 1) != 0) {
      local_15c[0] = FUN_1802ef3b0(param_1);
      *(undefined4 *)(param_1 + 0x13) = local_15c[0];
      param_1[0x14] = 1;
      FUN_180304e70(param_1 + 0xb,local_1d8,local_15c);
      *(undefined8 *)(local_1d8._0_8_ + 0x18) = 1;
      *(undefined1 *)((longlong)param_1 + 0xbc) = 1;
      *(undefined4 *)(param_1 + 0x15) = 0;
      param_1[0x16] = 0;
    }
  }
  if ((((*(uint *)((longlong)param_1 + 0x190adc) < 0xe) &&
       ((0x20c0U >> (*(uint *)((longlong)param_1 + 0x190adc) & 0x1f) & 1) != 0)) &&
      (((*(byte *)((longlong)param_1 + 0x190b8b) & 1) == 0 &&
       (((*(byte *)(param_1 + 0x32171) & 1) == 0 &&
        ((*(byte *)((longlong)param_1 + 0x190b89) & 1) == 0)))))) && (0.5 < fStack_1f8 != 0)) {
    *(uint *)(param_1 + 0x17) = *(uint *)(param_1 + 0x17) | uVar23;
  }
  uVar23 = *(uint *)(param_1 + 0x17) & uVar17;
  *(uint *)(param_1 + 0x17) = uVar23;
  local_fc = local_fc & ~uVar23;
  if ((uVar23 & 1) != 0) {
    auVar75 = ZEXT1264(ZEXT812(0));
  }
  if ((uVar23 & 4) != 0) {
    auVar74 = ZEXT1264(ZEXT812(0));
  }
  FUN_1802f5d20(param_1);
  uVar9 = _Query_perf_frequency();
  uVar10 = _Query_perf_counter();
  local_100 = auVar71._0_4_;
  local_12c = auVar60._0_4_;
  if (uVar9 == 10000000) {
    lVar11 = uVar10 * 100;
  }
  else if (uVar9 == 24000000) {
    lVar11 = (((longlong)uVar10 % 24000000) * 1000000000) / 24000000 +
             ((longlong)uVar10 / 24000000) * 1000000000;
  }
  else {
    if ((uVar10 | uVar9) >> 0x20 == 0) {
      uVar14 = (uVar10 & 0xffffffff) / (uVar9 & 0xffffffff);
      uVar10 = (uVar10 & 0xffffffff) % (uVar9 & 0xffffffff);
    }
    else {
      uVar14 = (longlong)uVar10 / (longlong)uVar9;
      uVar10 = (longlong)uVar10 % (longlong)uVar9;
    }
    uVar10 = uVar10 * 1000000000;
    if ((uVar9 | uVar10) >> 0x20 == 0) {
      uVar10 = (uVar10 & 0xffffffff) / (uVar9 & 0xffffffff);
    }
    else {
      uVar10 = (longlong)uVar10 / (longlong)uVar9;
    }
    lVar11 = uVar10 + uVar14 * 1000000000;
  }
  if ((((*(int *)((longlong)param_1 + 0x190adc) == 0xd) && ((*(byte *)(param_1 + 0x1e) & 1) == 0))
      && ((*(byte *)((longlong)param_1 + 0x190b8b) & 1) == 0)) &&
     ((*(byte *)(param_1 + 0x32171) & 1) == 0)) {
    auVar60 = ZEXT1264(ZEXT812(0));
    local_128._0_12_ = ZEXT812(0);
    local_128._12_4_ = 0;
    if ((*(byte *)((longlong)param_1 + 0x190b89) & 1) != 0) goto LAB_1802fb46d;
  }
  else {
LAB_1802fb46d:
    auVar60 = ZEXT464((uint)fStack_1f4);
    local_128 = ZEXT416((uint)local_1f0);
  }
  if (((*(int *)((longlong)param_1 + 0x190adc) == 0xf) &&
      ((*(byte *)((longlong)param_1 + 0x190b8b) & 1) == 0)) &&
     (((*(byte *)(param_1 + 0x32171) & 1) == 0 &&
      ((*(byte *)((longlong)param_1 + 0x190b89) & 1) == 0)))) {
    uVar6 = uVar23 ^ uVar17;
    if ((uVar6 & 0xc00) == 0) {
      auVar52._0_8_ = auVar60._0_8_ & 0x7fffffff7fffffff;
      auVar52._8_4_ = auVar60._8_4_ & 0x7fffffff;
      auVar52._12_4_ = auVar60._12_4_ & 0x7fffffff;
      auVar62 = vcmpss_avx(auVar52,ZEXT416((uint)(ABS(local_128._0_4_) * 1.7320508)),6);
      fVar28 = (float)(auVar62._0_4_ & (uint)auVar60._0_4_);
      auVar71 = ZEXT1664(CONCAT412(auVar62._12_4_ & auVar60._12_4_,
                                   CONCAT48(auVar62._8_4_ & auVar60._8_4_,(ulonglong)(uint)fVar28)))
      ;
      auVar70 = ZEXT1264(ZEXT812(0));
      auVar32._0_4_ = _hypotf(fVar28,0.0);
      fVar28 = auVar60._0_4_;
      auVar42._0_12_ = ZEXT812(0);
      auVar42._12_4_ = 0.0;
      if (0.35 < auVar32._0_4_) {
        auVar43._0_4_ = (auVar32._0_4_ + -0.35) / 0.65;
        auVar43._4_12_ = SUB6012((undefined1  [60])0x0,0);
        auVar51 = vmaxss_avx(auVar70._0_16_,auVar43);
        auVar62 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar43,1);
        auVar58._8_4_ = 0x3f800000;
        auVar58._0_8_ = 0x3f8000003f800000;
        auVar58._12_4_ = 0x3f800000;
        auVar51 = vblendvps_avx(auVar51,auVar58,auVar62);
        auVar62 = vblendps_avx(ZEXT816(0) << 0x20,auVar71._0_16_,1);
        auVar32._4_4_ = auVar32._0_4_;
        auVar32._8_4_ = auVar32._0_4_;
        auVar32._12_4_ = auVar32._0_4_;
        auVar62 = vdivps_avx(auVar62,auVar32);
        fVar29 = auVar51._0_4_;
        auVar42._0_4_ = auVar62._0_4_ * fVar29;
        auVar42._4_4_ = auVar62._4_4_ * fVar29;
        auVar42._8_4_ = auVar62._8_4_ * fVar29;
        auVar42._12_4_ = auVar62._12_4_ * fVar29;
      }
    }
    else {
      auVar71 = ZEXT464(0x3f800000);
      fVar28 = 1.0;
      fVar29 = 1.0;
      if ((uVar6 & 0x800) == 0) {
        fVar28 = 0.0;
      }
      if ((uVar6 & 0x400) == 0) {
        fVar29 = 0.0;
      }
      auVar70 = ZEXT464((uint)(fVar28 - fVar29));
      auVar31._0_4_ = _hypotf(fVar28 - fVar29,0.0);
      fVar28 = auVar60._0_4_;
      auVar40._0_12_ = ZEXT812(0);
      auVar40._12_4_ = 0;
      auVar42 = vblendps_avx(auVar40,auVar70._0_16_,1);
      if (auVar71._0_4_ < auVar31._0_4_) {
        auVar31._4_4_ = auVar31._0_4_;
        auVar31._8_4_ = auVar31._0_4_;
        auVar31._12_4_ = auVar31._0_4_;
        auVar42 = vdivps_avx(auVar42,auVar31);
      }
    }
    fVar36 = auVar76._0_4_;
    fVar29 = auVar73._0_4_;
    auVar51 = auVar61._0_16_;
    auVar62 = auVar63._0_16_;
    auVar33._0_8_ = auVar42._0_8_ & 0x7fffffff7fffffff;
    auVar33._8_4_ = auVar42._8_4_ & 0x7fffffff;
    auVar33._12_4_ = auVar42._12_4_ & 0x7fffffff;
    auVar41 = vshufps_avx(auVar33,auVar33,0xf5);
    if (auVar41._0_4_ < ABS(auVar42._0_4_)) {
      auVar69._0_12_ = ZEXT812(0);
      auVar69._12_4_ = 0;
      auVar41 = vcmpss_avx(auVar69,auVar42,1);
LAB_1802fb655:
      fVar67 = 0.0;
      fVar36 = auVar76._0_4_;
      fVar29 = auVar73._0_4_;
      auVar51 = auVar61._0_16_;
      auVar62 = auVar63._0_16_;
      auVar38._8_4_ = 0x3f800000;
      auVar38._0_8_ = 0x3f8000003f800000;
      auVar38._12_4_ = 0x3f800000;
      auVar49._8_4_ = 0xbf800000;
      auVar49._0_8_ = 0xbf800000bf800000;
      auVar49._12_4_ = 0xbf800000;
      auVar65 = vblendvps_avx(auVar49,auVar38,auVar41);
      fVar47 = auVar65._0_4_;
      iVar5 = *(int *)((longlong)param_1 + 0x190adc);
    }
    else {
      auVar56 = vmovshdup_avx(auVar42);
      auVar65._0_12_ = ZEXT812(0);
      auVar65._12_4_ = 0;
      fVar47 = 0.0;
      auVar41 = vcmpss_avx(auVar56,auVar65,1);
      auVar56 = vcmpss_avx(auVar65,auVar56,1);
      auVar53._8_4_ = 0x3f800000;
      auVar53._0_8_ = 0x3f8000003f800000;
      auVar53._12_4_ = 0x3f800000;
      auVar69 = vblendvps_avx(ZEXT416(auVar41._0_4_ & 0xbf800000),auVar53,auVar56);
      fVar67 = auVar69._0_4_;
      iVar5 = *(int *)((longlong)param_1 + 0x190adc);
    }
  }
  else {
    uVar6 = uVar23 ^ uVar17;
    if ((uVar6 & 0x3c00) == 0) {
      fVar29 = _hypotf(auVar60._0_4_,local_128._0_4_);
      fVar28 = auVar60._0_4_;
      auVar68._0_12_ = ZEXT812(0);
      auVar68._12_4_ = 0;
      auVar64._0_12_ = ZEXT812(0);
      auVar64._12_4_ = 0;
      if (0.35 < fVar29) {
        auVar37._0_4_ = (fVar29 + -0.35) / 0.65;
        auVar37._4_12_ = SUB6012((undefined1  [60])0x0,0);
        auVar48._0_12_ = ZEXT812(0);
        auVar48._12_4_ = 0;
        auVar51 = vmaxss_avx(auVar48,auVar37);
        auVar62 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar37,1);
        auVar55._8_4_ = 0x3f800000;
        auVar55._0_8_ = 0x3f8000003f800000;
        auVar55._12_4_ = 0x3f800000;
        auVar62 = vblendvps_avx(auVar51,auVar55,auVar62);
        auVar64 = ZEXT416((uint)((fVar28 / fVar29) * auVar62._0_4_));
        auVar68 = ZEXT416((uint)(((float)local_128._0_4_ / fVar29) * auVar62._0_4_));
      }
    }
    else {
      local_248 = auVar63._0_16_;
      auVar60 = ZEXT1664(auVar60._0_16_);
      auVar61 = ZEXT1664(auVar61._0_16_);
      auVar63 = ZEXT1664(auVar73._0_16_);
      auVar73 = ZEXT1664(auVar76._0_16_);
      auVar76 = ZEXT1664(auVar75._0_16_);
      auVar75 = ZEXT1664(auVar74._0_16_);
      auVar74 = ZEXT464(0x3f800000);
      fVar28 = 1.0;
      if ((uVar6 & 0x800) == 0) {
        fVar29 = 0.0;
        fVar36 = 0.0;
        if ((uVar6 & 0x400) == 0) goto LAB_1802fb561;
LAB_1802fb502:
        fVar29 = fVar36;
        fVar47 = 1.0;
        fVar36 = fVar47;
        if ((uVar6 & 0x2000) != 0) goto LAB_1802fb570;
LAB_1802fb50d:
        fVar36 = 0.0;
        fVar29 = fVar29 - fVar47;
      }
      else {
        fVar29 = fVar28;
        fVar36 = 1.0;
        if ((uVar6 & 0x400) != 0) goto LAB_1802fb502;
LAB_1802fb561:
        fVar36 = 0.0;
        fVar47 = 0.0;
        if ((uVar6 & 0x2000) == 0) goto LAB_1802fb50d;
LAB_1802fb570:
        fVar29 = fVar29 - fVar36;
        fVar36 = fVar28;
      }
      auVar71 = ZEXT464((uint)fVar29);
      if ((uVar6 & 0x1000) == 0) {
        fVar28 = 0.0;
      }
      auVar70 = ZEXT464((uint)(fVar36 - fVar28));
      fVar28 = _hypotf(fVar29,fVar36 - fVar28);
      auVar68 = auVar70._0_16_;
      auVar64 = auVar71._0_16_;
      if (auVar74._0_4_ < fVar28) {
        auVar64._0_4_ = auVar71._0_4_ / fVar28;
        auVar64._4_12_ = auVar71._4_12_;
        auVar68._0_4_ = auVar70._0_4_ / fVar28;
        auVar68._4_12_ = auVar70._4_12_;
      }
      auVar74 = ZEXT1664(auVar75._0_16_);
      auVar75 = ZEXT1664(auVar76._0_16_);
      auVar76 = ZEXT1664(auVar73._0_16_);
      auVar73 = ZEXT1664(auVar63._0_16_);
      auVar61 = ZEXT1664(auVar61._0_16_);
      fVar28 = auVar60._0_4_;
      auVar63 = ZEXT1664(local_248);
    }
    fVar36 = auVar76._0_4_;
    fVar29 = auVar73._0_4_;
    auVar51 = auVar61._0_16_;
    auVar62 = auVar63._0_16_;
    if (ABS(auVar68._0_4_) < ABS(auVar64._0_4_)) {
      auVar69._0_12_ = ZEXT812(0);
      auVar69._12_4_ = 0;
      auVar41 = vcmpss_avx(auVar69,auVar64,1);
      goto LAB_1802fb655;
    }
    auVar65._0_12_ = ZEXT812(0);
    auVar65._12_4_ = 0;
    fVar47 = 0.0;
    auVar41 = vcmpss_avx(auVar68,auVar65,1);
    auVar56 = vcmpss_avx(auVar65,auVar68,1);
    auVar50._8_4_ = 0x3f800000;
    auVar50._0_8_ = 0x3f8000003f800000;
    auVar50._12_4_ = 0x3f800000;
    auVar69 = vblendvps_avx(ZEXT416(auVar41._0_4_ & 0xbf800000),auVar50,auVar56);
    fVar67 = auVar69._0_4_;
    iVar5 = *(int *)((longlong)param_1 + 0x190adc);
  }
  if (iVar5 == 2) {
    auVar71 = ZEXT1664(auVar69);
    auVar60 = ZEXT1664(auVar65);
    fVar67 = auVar69._0_4_;
    fVar47 = auVar65._0_4_;
    fVar36 = auVar76._0_4_;
    fVar29 = auVar73._0_4_;
    auVar51 = auVar61._0_16_;
    auVar62 = auVar63._0_16_;
    if ((((*(byte *)((longlong)param_1 + 0x190b8b) & 1) == 0) &&
        ((*(byte *)(param_1 + 0x32171) & 1) == 0)) &&
       ((*(byte *)((longlong)param_1 + 0x190b89) & 1) == 0)) {
      bVar27 = true;
      if (uVar24 == 0) {
        fVar28 = _hypotf(fVar28,local_128._0_4_);
        fVar67 = auVar71._0_4_;
        fVar47 = auVar60._0_4_;
        fVar36 = auVar76._0_4_;
        fVar29 = auVar73._0_4_;
        auVar51 = auVar61._0_16_;
        auVar62 = auVar63._0_16_;
        bVar27 = 0.2 < fVar28;
      }
      if (*(char *)((longlong)param_1 + 0xbc) == '\x01') {
        *(bool *)((longlong)param_1 + 0xbc) = bVar27;
        fVar47 = 0.0;
        fVar67 = 0.0;
      }
    }
    iVar5 = *(int *)((longlong)param_1 + 0x190adc);
  }
  uVar10 = lVar11 / 1000000;
  bVar3 = 1;
  if (((iVar5 == 0xf) && ((*(byte *)((longlong)param_1 + 0x190b8b) & 1) == 0)) &&
     ((*(byte *)(param_1 + 0x32171) & 1) == 0)) {
    bVar3 = *(byte *)((longlong)param_1 + 0x190b89);
  }
  iVar5 = 2;
  if (fVar67 <= 0.0) {
    iVar5 = (0.0 <= fVar47) + 3;
  }
  iVar7 = 1;
  if (0.0 <= fVar67) {
    iVar7 = iVar5;
  }
  local_128._0_8_ = uVar10;
  if ((fVar47 == 0.0) && (fVar67 == 0.0)) {
    *(undefined4 *)(param_1 + 0x15) = 0;
    param_1[0x16] = 0;
    iVar5 = 0;
    bVar3 = *(byte *)((longlong)param_1 + 0x190b8b);
  }
  else if (iVar7 == (int)param_1[0x15]) {
    iVar5 = 0;
    if (((bVar3 & 1) != 0) && ((ulonglong)param_1[0x16] <= uVar10)) {
      param_1[0x16] = uVar10 + 100;
      iVar5 = iVar7;
    }
    bVar3 = *(byte *)((longlong)param_1 + 0x190b8b);
  }
  else {
    *(int *)(param_1 + 0x15) = iVar7;
    param_1[0x16] = uVar10 + 300;
    bVar3 = *(byte *)((longlong)param_1 + 0x190b8b);
    iVar5 = iVar7;
  }
  if ((bVar3 & 1) != 0) {
    if (iVar5 - 1U < 4) {
      FUN_1802f80b0(param_1,iVar5);
    }
    uVar15 = local_fc;
    if ((((local_fc & 1) != 0) &&
        (lVar11 = (longlong)*(int *)((longlong)param_1 + 0x190bf4) +
                  (longlong)(int)param_1[0x3217e] * 10, (int)lVar11 < 0x28)) &&
       (uVar10 = param_1[0x32174], uVar10 < 0x5f)) {
      cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_- ."[lVar11];
      if (*(char *)((longlong)param_1 + 0x190b8a) == '\0') {
        iVar5 = tolower((int)cVar4);
        cVar4 = (char)iVar5;
      }
      plVar13 = param_1 + 0x32172;
      if (uVar10 < (ulonglong)param_1[0x32175]) {
        param_1[0x32174] = uVar10 + 1;
        if (0xf < (ulonglong)param_1[0x32175]) {
          plVar13 = (longlong *)param_1[0x32172];
        }
        *(char *)((longlong)plVar13 + uVar10) = cVar4;
        *(undefined1 *)((longlong)plVar13 + uVar10 + 1) = 0;
      }
      else {
        FUN_1800a7160(plVar13,1);
      }
    }
    if ((uVar15 & 2) != 0) {
      LOCK();
      *(undefined1 *)((longlong)param_1 + 0x190b8b) = 0;
      UNLOCK();
      plVar13 = (longlong *)param_1[0x32188];
      if (plVar13 != (longlong *)0x0) {
        (**(code **)(*plVar13 + 0x20))(plVar13,plVar13 != param_1 + 0x32181);
        param_1[0x32188] = 0;
      }
    }
    if (((local_fc & 4) != 0) && (lVar11 = param_1[0x32174], lVar11 != 0)) {
      param_1[0x32174] = lVar11 + -1;
      if ((ulonglong)param_1[0x32175] < 0x10) {
        plVar13 = param_1 + 0x32172;
      }
      else {
        plVar13 = (longlong *)param_1[0x32172];
      }
      *(undefined1 *)((longlong)plVar13 + lVar11 + -1) = 0;
    }
    if ((local_fc & 8) != 0) {
      *(byte *)((longlong)param_1 + 0x190b8a) = *(byte *)((longlong)param_1 + 0x190b8a) ^ 1;
    }
    if ((local_fc & 0x200) != 0) {
      FUN_1802f80b0(param_1,0xd);
    }
    FUN_1802f84b0(param_1);
    goto LAB_1802fd2b6;
  }
  if ((*(byte *)((longlong)param_1 + 0x190b89) & 1) != 0) {
    if ((local_fc & 2) == 0) {
      if ((local_fc & 1) != 0) {
        plStack_1a0 = (longlong *)0x0;
        plVar13 = (longlong *)param_1[0x32190];
        if (plVar13 != (longlong *)0x0) {
          if (plVar13 == param_1 + 0x32189) {
            plStack_1a0 = (longlong *)(**(code **)(*plVar13 + 8))(plVar13,local_1d8);
            plVar13 = (longlong *)param_1[0x32190];
            if (plVar13 == (longlong *)0x0) goto LAB_1802fc357;
            (**(code **)(*plVar13 + 0x20))(plVar13,plVar13 != param_1 + 0x32189);
            plVar13 = plStack_1a0;
          }
          plStack_1a0 = plVar13;
          param_1[0x32190] = 0;
        }
LAB_1802fc357:
        LOCK();
        *(undefined1 *)((longlong)param_1 + 0x190b89) = 0;
        UNLOCK();
        if ((plStack_1a0 != (longlong *)0x0) &&
           ((**(code **)(*plStack_1a0 + 0x10))(), plStack_1a0 != (longlong *)0x0)) {
          (**(code **)(*plStack_1a0 + 0x20))(plStack_1a0,plStack_1a0 != (longlong *)local_1d8);
        }
      }
    }
    else {
      LOCK();
      *(undefined1 *)((longlong)param_1 + 0x190b89) = 0;
      UNLOCK();
      plVar13 = (longlong *)param_1[0x32190];
      if (plVar13 != (longlong *)0x0) {
        (**(code **)(*plVar13 + 0x20))(plVar13,plVar13 != param_1 + 0x32189);
        param_1[0x32190] = 0;
      }
    }
    FUN_1802f84b0(param_1);
    goto LAB_1802fd2b6;
  }
  if ((*(byte *)(param_1 + 0x32171) & 1) == 0) {
    iVar7 = *(int *)((longlong)param_1 + 0x190adc);
    iVar26 = iVar5;
    if (iVar7 == 5) {
      if (*(char *)((longlong)param_1 + 0x190d19) == '\x01') {
        if ((local_fc & 0x100) == 0) {
          auVar30._4_4_ = uVar23;
          auVar30._0_4_ = uVar23;
          auVar30._8_4_ = uVar23;
          auVar30._12_4_ = uVar23;
          auVar41 = vpand_avx(auVar30,_DAT_180509ef0);
          auVar56 = vpand_avx(auVar30,_DAT_180509f00);
          auVar57 = vpand_avx(auVar30,_DAT_180509f10);
          auVar39._0_12_ = ZEXT812(0);
          auVar39._12_4_ = 0;
          auVar56 = vpcmpeqd_avx(auVar56,auVar39);
          auVar72 = vpcmpeqd_avx(auVar41,auVar39);
          fVar28 = auVar66._0_4_;
          auVar59._8_4_ = 0x3f000000;
          auVar59._0_8_ = 0x3f0000003f000000;
          auVar59._12_4_ = 0x3f000000;
          auVar62 = vcmpps_avx(auVar59,auVar62,1);
          auVar41 = vcmpps_avx(auVar59,local_308._0_16_,1);
          auVar41 = vpand_avx(auVar56,auVar41);
          auVar62 = vpand_avx(auVar72,auVar62);
          auVar56 = vpinsrw_avx(ZEXT416((uint)CONCAT71((int7)((ulonglong)uVar21 >> 8),
                                                       fVar28 < local_100 && (uVar23 & 2) == 0)),
                                (uint)(fVar28 < auVar74._0_4_),1);
          auVar56 = vpinsrw_avx(auVar56,auVar62._0_4_,2);
          auVar62 = vpinsrw_avx(auVar56,(uint)auVar62._4_2_,3);
          auVar62 = vpinsrw_avx(auVar62,auVar41._0_4_,4);
          auVar62 = vpinsrw_avx(auVar62,(uint)auVar41._4_2_,5);
          auVar62 = vpinsrw_avx(auVar62,(uint)auVar41._8_2_,6);
          auVar56 = vpcmpeqd_avx(auVar57,auVar39);
          auVar62 = vpinsrw_avx(auVar62,(uint)auVar41._12_2_,7);
          auVar46 = vpmovzxwd_avx2(auVar62);
          auVar46 = vpslld_avx2(auVar46,0x1f);
          auVar46 = vpsrad_avx2(auVar46,0x1f);
          auVar46 = vpand_avx2(auVar46,_DAT_180509f40);
          auVar62 = vcmpps_avx(auVar59,auVar51,1);
          auVar62 = vpand_avx(auVar56,auVar62);
          auVar62 = vpand_avx(auVar62,_DAT_180509f10);
          auVar51 = vpor_avx(auVar46._0_16_,auVar46._16_16_);
          auVar41 = vpshufd_avx(auVar51,0xee);
          auVar51 = vpor_avx(auVar51,auVar41);
          auVar41 = vpshufd_avx(auVar51,0x55);
          auVar51 = vpor_avx(auVar51,auVar41);
          auVar41 = vpshufd_avx(auVar62,0xee);
          auVar62 = vpor_avx(auVar62,auVar41);
          auVar41 = vpshufd_avx(auVar62,0x55);
          auVar62 = vpor_avx(auVar62,auVar41);
          uVar15 = auVar62._0_4_ | (uint)(fVar28 < fVar29 && (uVar23 & 0x2000) == 0) << 0xd |
                   (uint)(fVar28 < local_12c && -1 < (short)uVar23) << 0xf |
                   (uint)(fVar28 < fVar36 && (uVar23 & 0x4000) == 0) << 0xe | auVar51._0_4_ |
                   (uint)(fVar28 < auVar75._0_4_);
          if (uVar15 != 0) {
            if ((*(byte *)((longlong)param_1 + 0x190d1a) & 1) != 0) {
              *(uint *)((longlong)param_1 + 0x190d1c) =
                   *(uint *)((longlong)param_1 + 0x190d1c) | uVar15;
            }
            goto LAB_1802fd2b6;
          }
          *(undefined1 *)((longlong)param_1 + 0x190d1a) = 1;
          uVar15 = *(uint *)((longlong)param_1 + 0x190d1c);
          if (uVar15 == 0) goto LAB_1802fd2b6;
          if ((uVar15 & 0x300) != 0) {
            FUN_180302e80(param_1 + 0x3217a,"[VIEW] / [MENU] ARE RESERVED");
            goto LAB_1802fd2a5;
          }
          if (*(uint *)(param_1 + 0x32194) == uVar15) {
            *(undefined4 *)(param_1 + 0x32194) = 0;
            if (*(uint *)((longlong)param_1 + 0x190ca4) == uVar15) goto LAB_1802fd08d;
LAB_1802fcea0:
            if (*(uint *)(param_1 + 0x32195) != uVar15) goto LAB_1802fd0a3;
LAB_1802fceac:
            *(undefined4 *)(param_1 + 0x32195) = 0;
            if (*(uint *)((longlong)param_1 + 0x190cac) == uVar15) goto LAB_1802fd0af;
LAB_1802fcec2:
            if (*(uint *)(param_1 + 0x32196) != uVar15) goto LAB_1802fd0c5;
LAB_1802fcece:
            *(undefined4 *)(param_1 + 0x32196) = 0;
            if (*(uint *)((longlong)param_1 + 0x190cb4) == uVar15) goto LAB_1802fd0d1;
LAB_1802fcee4:
            if (*(uint *)(param_1 + 0x32197) != uVar15) goto LAB_1802fd0e7;
LAB_1802fcef0:
            *(undefined4 *)(param_1 + 0x32197) = 0;
            if (*(uint *)((longlong)param_1 + 0x190cbc) == uVar15) goto LAB_1802fd0f3;
LAB_1802fcf06:
            if (*(uint *)(param_1 + 0x32198) != uVar15) goto LAB_1802fd109;
LAB_1802fcf12:
            *(undefined4 *)(param_1 + 0x32198) = 0;
            if (*(uint *)((longlong)param_1 + 0x190cc4) == uVar15) goto LAB_1802fd115;
LAB_1802fcf28:
            if (*(uint *)(param_1 + 0x32199) != uVar15) goto LAB_1802fd12b;
LAB_1802fcf34:
            *(undefined4 *)(param_1 + 0x32199) = 0;
            if (*(uint *)((longlong)param_1 + 0x190ccc) == uVar15) goto LAB_1802fd137;
LAB_1802fcf4a:
            if (*(uint *)(param_1 + 0x3219a) != uVar15) goto LAB_1802fd14d;
LAB_1802fcf56:
            *(undefined4 *)(param_1 + 0x3219a) = 0;
            if (*(uint *)((longlong)param_1 + 0x190cd4) == uVar15) goto LAB_1802fd159;
LAB_1802fcf6c:
            if (*(uint *)(param_1 + 0x3219b) != uVar15) goto LAB_1802fd16f;
LAB_1802fcf78:
            *(undefined4 *)(param_1 + 0x3219b) = 0;
            if (*(uint *)((longlong)param_1 + 0x190cdc) == uVar15) goto LAB_1802fd17b;
LAB_1802fcf8e:
            if (*(uint *)(param_1 + 0x3219c) != uVar15) goto LAB_1802fd191;
LAB_1802fcf9a:
            *(undefined4 *)(param_1 + 0x3219c) = 0;
            if (*(uint *)((longlong)param_1 + 0x190ce4) == uVar15) goto LAB_1802fd19d;
LAB_1802fcfb0:
            if (*(uint *)(param_1 + 0x3219d) != uVar15) goto LAB_1802fd1b3;
LAB_1802fcfbc:
            *(undefined4 *)(param_1 + 0x3219d) = 0;
            if (*(uint *)((longlong)param_1 + 0x190cec) == uVar15) goto LAB_1802fd1bf;
LAB_1802fcfd2:
            if (*(uint *)(param_1 + 0x3219e) != uVar15) goto LAB_1802fd1d5;
LAB_1802fcfde:
            *(undefined4 *)(param_1 + 0x3219e) = 0;
            if (*(uint *)((longlong)param_1 + 0x190cf4) == uVar15) goto LAB_1802fd1e1;
LAB_1802fcff4:
            if (*(uint *)(param_1 + 0x3219f) != uVar15) goto LAB_1802fd1f7;
LAB_1802fd000:
            *(undefined4 *)(param_1 + 0x3219f) = 0;
            if (*(uint *)((longlong)param_1 + 0x190cfc) == uVar15) goto LAB_1802fd203;
LAB_1802fd016:
            if (*(uint *)(param_1 + 0x321a0) != uVar15) goto LAB_1802fd219;
LAB_1802fd022:
            *(undefined4 *)(param_1 + 0x321a0) = 0;
            if (*(uint *)((longlong)param_1 + 0x190d04) == uVar15) goto LAB_1802fd225;
LAB_1802fd038:
            if (*(uint *)(param_1 + 0x321a1) != uVar15) goto LAB_1802fd23b;
LAB_1802fd044:
            *(undefined4 *)(param_1 + 0x321a1) = 0;
            if (*(uint *)((longlong)param_1 + 0x190d0c) == uVar15) goto LAB_1802fd247;
LAB_1802fd05a:
            if (*(uint *)(param_1 + 0x321a2) != uVar15) goto LAB_1802fd25d;
LAB_1802fd066:
            *(undefined4 *)(param_1 + 0x321a2) = 0;
            uVar16 = *(uint *)((longlong)param_1 + 0x190d14);
          }
          else {
            if (*(uint *)((longlong)param_1 + 0x190ca4) != uVar15) goto LAB_1802fcea0;
LAB_1802fd08d:
            *(undefined4 *)((longlong)param_1 + 0x190ca4) = 0;
            if (*(uint *)(param_1 + 0x32195) == uVar15) goto LAB_1802fceac;
LAB_1802fd0a3:
            if (*(uint *)((longlong)param_1 + 0x190cac) != uVar15) goto LAB_1802fcec2;
LAB_1802fd0af:
            *(undefined4 *)((longlong)param_1 + 0x190cac) = 0;
            if (*(uint *)(param_1 + 0x32196) == uVar15) goto LAB_1802fcece;
LAB_1802fd0c5:
            if (*(uint *)((longlong)param_1 + 0x190cb4) != uVar15) goto LAB_1802fcee4;
LAB_1802fd0d1:
            *(undefined4 *)((longlong)param_1 + 0x190cb4) = 0;
            if (*(uint *)(param_1 + 0x32197) == uVar15) goto LAB_1802fcef0;
LAB_1802fd0e7:
            if (*(uint *)((longlong)param_1 + 0x190cbc) != uVar15) goto LAB_1802fcf06;
LAB_1802fd0f3:
            *(undefined4 *)((longlong)param_1 + 0x190cbc) = 0;
            if (*(uint *)(param_1 + 0x32198) == uVar15) goto LAB_1802fcf12;
LAB_1802fd109:
            if (*(uint *)((longlong)param_1 + 0x190cc4) != uVar15) goto LAB_1802fcf28;
LAB_1802fd115:
            *(undefined4 *)((longlong)param_1 + 0x190cc4) = 0;
            if (*(uint *)(param_1 + 0x32199) == uVar15) goto LAB_1802fcf34;
LAB_1802fd12b:
            if (*(uint *)((longlong)param_1 + 0x190ccc) != uVar15) goto LAB_1802fcf4a;
LAB_1802fd137:
            *(undefined4 *)((longlong)param_1 + 0x190ccc) = 0;
            if (*(uint *)(param_1 + 0x3219a) == uVar15) goto LAB_1802fcf56;
LAB_1802fd14d:
            if (*(uint *)((longlong)param_1 + 0x190cd4) != uVar15) goto LAB_1802fcf6c;
LAB_1802fd159:
            *(undefined4 *)((longlong)param_1 + 0x190cd4) = 0;
            if (*(uint *)(param_1 + 0x3219b) == uVar15) goto LAB_1802fcf78;
LAB_1802fd16f:
            if (*(uint *)((longlong)param_1 + 0x190cdc) != uVar15) goto LAB_1802fcf8e;
LAB_1802fd17b:
            *(undefined4 *)((longlong)param_1 + 0x190cdc) = 0;
            if (*(uint *)(param_1 + 0x3219c) == uVar15) goto LAB_1802fcf9a;
LAB_1802fd191:
            if (*(uint *)((longlong)param_1 + 0x190ce4) != uVar15) goto LAB_1802fcfb0;
LAB_1802fd19d:
            *(undefined4 *)((longlong)param_1 + 0x190ce4) = 0;
            if (*(uint *)(param_1 + 0x3219d) == uVar15) goto LAB_1802fcfbc;
LAB_1802fd1b3:
            if (*(uint *)((longlong)param_1 + 0x190cec) != uVar15) goto LAB_1802fcfd2;
LAB_1802fd1bf:
            *(undefined4 *)((longlong)param_1 + 0x190cec) = 0;
            if (*(uint *)(param_1 + 0x3219e) == uVar15) goto LAB_1802fcfde;
LAB_1802fd1d5:
            if (*(uint *)((longlong)param_1 + 0x190cf4) != uVar15) goto LAB_1802fcff4;
LAB_1802fd1e1:
            *(undefined4 *)((longlong)param_1 + 0x190cf4) = 0;
            if (*(uint *)(param_1 + 0x3219f) == uVar15) goto LAB_1802fd000;
LAB_1802fd1f7:
            if (*(uint *)((longlong)param_1 + 0x190cfc) != uVar15) goto LAB_1802fd016;
LAB_1802fd203:
            *(undefined4 *)((longlong)param_1 + 0x190cfc) = 0;
            if (*(uint *)(param_1 + 0x321a0) == uVar15) goto LAB_1802fd022;
LAB_1802fd219:
            if (*(uint *)((longlong)param_1 + 0x190d04) != uVar15) goto LAB_1802fd038;
LAB_1802fd225:
            *(undefined4 *)((longlong)param_1 + 0x190d04) = 0;
            if (*(uint *)(param_1 + 0x321a1) == uVar15) goto LAB_1802fd044;
LAB_1802fd23b:
            if (*(uint *)((longlong)param_1 + 0x190d0c) != uVar15) goto LAB_1802fd05a;
LAB_1802fd247:
            *(undefined4 *)((longlong)param_1 + 0x190d0c) = 0;
            if (*(uint *)(param_1 + 0x321a2) == uVar15) goto LAB_1802fd066;
LAB_1802fd25d:
            uVar16 = *(uint *)((longlong)param_1 + 0x190d14);
          }
          if (uVar16 == uVar15) {
            *(undefined4 *)((longlong)param_1 + 0x190d14) = 0;
          }
          *(uint *)((longlong)param_1 + (ulonglong)*(byte *)(param_1 + 0x321a4) * 4 + 0x190ca0) =
               uVar15;
          param_1[0x3217c] = 0;
          if ((ulonglong)param_1[0x3217d] < 0x10) {
            plVar13 = param_1 + 0x3217a;
          }
          else {
            plVar13 = (longlong *)param_1[0x3217a];
          }
          *(undefined1 *)plVar13 = 0;
        }
LAB_1802fd2a5:
        *(undefined1 *)((longlong)param_1 + 0x190d19) = 0;
        *(undefined4 *)((longlong)param_1 + 0x190d1c) = 0;
        goto LAB_1802fd2b6;
      }
    }
    else {
      if ((iVar7 == 0xe) && ((int)param_1[0x3215b] == 0)) {
        FUN_1802f76a0(param_1,(local_fc & 0x382) == 0,uVar23 ^ uVar17,&local_fc,uVar10);
        local_fc = local_fc & 0xffffff82;
        iVar7 = *(int *)((longlong)param_1 + 0x190adc);
      }
      if (iVar7 == 0xf) {
        FUN_18011b5f0(local_110,local_1d8);
        uVar24 = local_fc;
        if (((uint)lStack_1c0 & local_fc) == 0) {
LAB_1802fbdd1:
          if ((uVar24 & 3) == 0) {
            iVar7 = *(int *)((longlong)param_1 + 0x190adc);
            goto LAB_1802fc54a;
          }
          bVar27 = false;
        }
        else {
          cVar4 = FUN_18011cd60(local_1d8,6,uVar23 ^ uVar17);
          bVar27 = true;
          if (cVar4 == '\0') goto LAB_1802fbdd1;
        }
        FUN_1803041c0(local_f8,local_15c);
        FUN_1802f6f30(param_1);
        if (((bVar27) && (*(char *)(local_f8 + 0x443a98) == '\x01')) &&
           (0.0 < *(float *)(local_f8 + 0x443b6c))) {
          FUN_180182820(local_f8,local_15c);
        }
        FUN_1802ef480(param_1);
        FUN_1802f5d20(param_1);
        FUN_1802f84b0(param_1);
        goto LAB_1802fd2b6;
      }
LAB_1802fc54a:
      if (((iVar7 == 0xd) && ((*(byte *)(param_1 + 0x1e) & 1) == 0)) && (iVar26 = 0, 1 < iVar5 - 1U)
         ) {
        iVar26 = iVar5;
      }
    }
    if (iVar26 - 1U < 4) {
      FUN_1802f5f30(param_1,iVar26);
    }
    uVar17 = local_fc;
    if (*(int *)((longlong)param_1 + 0x190adc) != 0xd) {
      if ((((local_fc & 0x40) != 0) &&
          (FUN_1802f6b00(param_1,0xffffffff), *(int *)((longlong)param_1 + 0x190adc) == 0xe)) &&
         ((int)param_1[0x3215b] == 0)) {
        *(uint *)(param_1 + 0x17) =
             *(uint *)(param_1 + 0x17) | uVar16 & 0x40 | uVar18 | uVar15 & 0x7d | uVar19;
        uVar17 = uVar17 & 0xffffff82;
        local_fc = uVar17;
      }
      if ((char)uVar17 < '\0') {
        FUN_1802f6b00(param_1,1);
      }
    }
    if ((uVar17 & 0x10) != 0) {
      FUN_1802f6cb0(param_1,0xffffffff);
    }
    if ((uVar17 & 0x20) != 0) {
      FUN_1802f6cb0(param_1,1);
    }
    FUN_1802ef480(param_1);
    FUN_1802f5d20(param_1);
    if ((uVar17 & 1) != 0) {
      if (*(int *)((longlong)param_1 + 0x190adc) == 0xd) {
        if ((*(byte *)(param_1 + 0x1e) & 1) != 0) goto LAB_1802fc635;
        FUN_1802fd9f0(param_1);
      }
      else if (*(int *)((longlong)param_1 + 0x190adc) == 0xf) {
        FUN_1802f6f30(param_1);
      }
      else {
LAB_1802fc635:
        FUN_1802f69b0(param_1);
      }
    }
    uVar15 = local_fc;
    if ((local_fc & 2) != 0) {
      FUN_1802f6f30(param_1);
    }
    if ((uVar15 & 4) != 0) {
      uVar15 = *(uint *)((longlong)param_1 + 0x190adc);
      if ((uVar15 == 0xb) && ((int)param_1[0x3215b] == 0)) {
        if (((*(byte *)(local_f8 + 0x1027df0) & 1) != 0) &&
           (*(char *)(local_f8 + 0x1027dbc) == '\0')) {
          lVar11 = param_1[0x14];
          if (lVar11 == 100) {
            lVar22 = *(longlong *)(local_f8 + 0x1027dc8);
          }
          else {
            *(longlong *)(local_f8 + 0x1027dc8) = lVar11;
            lVar22 = 100;
            if (param_1[0x14] == 100) {
              lVar22 = lVar11;
            }
          }
          local_15c[0] = FUN_1802ef3b0(param_1);
          *(undefined4 *)(param_1 + 0x13) = local_15c[0];
          param_1[0x14] = lVar22;
          FUN_180304e70(param_1 + 0xb,local_1d8,local_15c);
          *(longlong *)(local_1d8._0_8_ + 0x18) = lVar22;
          goto LAB_1802fc661;
        }
        uVar15 = *(uint *)((longlong)param_1 + 0x190adc);
      }
      if (((uVar15 & 0xfffffffe) == 6) && (param_1[0x32158] == local_f8 + 0x12a89f0)) {
        FUN_18025c350();
      }
      else if (uVar15 == 0xd) {
        if (*(char *)(local_f8 + 0x10838430) == '\x01') {
          auVar35._8_8_ = 0;
          auVar35._0_8_ = *(ulonglong *)(local_f8 + 0x10838410);
          auVar44._8_8_ = 0;
          auVar44._0_8_ = *(ulonglong *)(local_f8 + 0x10838418);
          auVar54._0_12_ = ZEXT812(0);
          auVar54._12_4_ = 0;
          auVar62 = vmaxsd_avx(auVar35,auVar54);
          auVar51 = vmaxsd_avx(auVar44,auVar54);
          FUN_18021c6b0(local_f8,(longlong)auVar62._0_8_,(longlong)auVar51._0_8_,
                        local_f8 + 0x10838434);
          local_3c8 = std::
                      _Func_impl_no_alloc<`public:_void___cdecl_plasma::controller_ui::update(void)___ptr64'::`1'::<lambda_40>,void>
                      ::vftable;
          local_3c0 = local_f8;
          local_390 = &local_3c8;
          FUN_180160940();
        }
        else {
          local_388 = std::
                      _Func_impl_no_alloc<`public:_void___cdecl_plasma::controller_ui::update(void)___ptr64'::`1'::<lambda_41>,void>
                      ::vftable;
          local_380 = local_f8;
          local_350 = &local_388;
          FUN_180160940(local_f8);
        }
      }
      else if (uVar15 == 0xc) {
        if ((((*(char *)(local_f8 + 0x51cb86f) != '\0') || (*(char *)(local_f8 + 0x51e0174) != '\0')
             ) || (*(char *)(local_f8 + 0x51e0175) != '\0')) ||
           (*(char *)(local_f8 + 0x51e0176) != '\0')) goto LAB_1802fd2b6;
        local_2c0 = local_f8 + 0x50d49c0;
        *(undefined1 *)(local_f8 + 0x51cb871) = 5;
        auVar34._0_12_ = ZEXT812(0);
        auVar34._12_4_ = 0;
        *(undefined1 (*) [16])(local_f8 + 0x51dc4e6) = auVar34;
        *(undefined2 *)(local_f8 + 0x51dc4f6) = 0;
        *(undefined1 *)(local_f8 + 0x51cb86a) = 1;
        local_2c8 = std::
                    _Func_impl_no_alloc<`public:_void___cdecl_plasma::controller_ui::update(void)___ptr64'::`1'::<lambda_39>,void,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_>
                    ::vftable;
        local_290 = &local_2c8;
        FUN_1800a4d40(local_2e8,"");
        FUN_1800a4d40(local_3e8,"ENTER FRIEND HANDLE");
        FUN_1802f7920(param_1,local_3e8,local_2e8,&local_2c8);
      }
      else if (uVar15 == 5) {
        if (((char)*(uint *)((longlong)param_1 + 0x190af4) != '\x17') &&
           (uVar15 = *(uint *)((longlong)param_1 + 0x190af4) & 0xff, uVar15 != 0x19)) {
          *(undefined4 *)((longlong)param_1 + (ulonglong)uVar15 * 4 + 0x190ca0) = 0;
        }
      }
      else if (param_1[0x32158] == local_108) {
        FUN_1802f7320(param_1,2);
      }
    }
LAB_1802fc661:
    uVar15 = local_fc;
    auVar41 = auVar75._0_16_;
    auVar62 = auVar66._0_16_;
    auVar51 = auVar74._0_16_;
    if ((local_fc & 8) != 0) {
      iVar5 = *(int *)((longlong)param_1 + 0x190adc);
      if (iVar5 == 5) {
        FUN_180117da0(local_1d8);
        auVar41 = auVar75._0_16_;
        auVar62 = auVar66._0_16_;
        auVar51 = auVar74._0_16_;
        param_1[0x3219f] = lStack_180;
        param_1[0x321a0] = lStack_178;
        param_1[0x321a1] = CONCAT44(uStack_16c,local_170);
        param_1[0x321a2] = lStack_168;
        param_1[0x3219c] = local_198;
        param_1[0x3219d] = lStack_190;
        param_1[0x3219e] = lStack_188;
        param_1[0x3219f] = lStack_180;
        param_1[0x32198] = local_1b8;
        param_1[0x32199] = lStack_1b0;
        param_1[0x3219a] = lStack_1a8;
        param_1[0x3219b] = (longlong)plStack_1a0;
        param_1[0x32194] = local_1d8._0_8_;
        param_1[0x32195] = local_1d8._8_8_;
        param_1[0x32196] = lStack_1c8;
        param_1[0x32197] = lStack_1c0;
      }
      else if (iVar5 == 0xd) {
        local_348 = std::
                    _Func_impl_no_alloc<`public:_void___cdecl_plasma::controller_ui::update(void)___ptr64'::`1'::<lambda_42>,void>
                    ::vftable;
        local_340 = local_f8;
        local_310 = &local_348;
        FUN_180160940();
        auVar41 = auVar75._0_16_;
        auVar62 = auVar66._0_16_;
        auVar51 = auVar74._0_16_;
      }
      else if ((iVar5 == 0xb) && ((int)param_1[0x3215b] == 0)) {
        FUN_180289c70(local_108);
        FUN_180289e80(local_108);
        FUN_18028c900(local_108);
        auVar41 = auVar75._0_16_;
        auVar62 = auVar66._0_16_;
        auVar51 = auVar74._0_16_;
        *(undefined4 *)(param_1 + 0x3215b) = 1;
      }
      else if (param_1[0x32158] == local_108) {
        FUN_1802f7320(param_1,3);
        auVar41 = auVar75._0_16_;
        auVar62 = auVar66._0_16_;
        auVar51 = auVar74._0_16_;
      }
    }
    if (((short)uVar15 < 0) && (param_1[0x32158] == local_108)) {
      LOCK();
      *(byte *)(param_1 + 0x32168) = ~*(byte *)(param_1 + 0x32168) & 1;
      UNLOCK();
      uVar15 = local_fc;
    }
    if ((uVar15 & 0x200) != 0) {
      uVar16 = *(uint *)((longlong)param_1 + 0x190adc);
      if ((uVar16 & 0xfffffffe) == 6) {
        auVar61 = ZEXT1664(auVar62);
        auVar63 = ZEXT1664(auVar51);
        auVar66 = ZEXT1664(auVar41);
        uVar8 = FUN_1801b4b10(local_f8);
        cVar4 = FUN_18021c750(uVar8,local_f8 + 0x101d4ae0);
        auVar41 = auVar66._0_16_;
        auVar62 = auVar61._0_16_;
        auVar51 = auVar63._0_16_;
        if (cVar4 != '\0') {
          FUN_18025e890(local_f8 + 0x11e0720);
          FUN_18025bb10(local_f8 + 0x12a89f0);
          FUN_180259be0(local_f8 + 0x17bddc8);
          FUN_1801aaa20(local_1d8,local_f8 + 0x10088248);
          *(undefined1 *)(local_f8 + 0x101cb238) = 0;
          _Mtx_unlock(local_1d8._0_8_);
          FUN_18011b030(local_110);
          auVar41 = auVar66._0_16_;
          auVar62 = auVar61._0_16_;
          auVar51 = auVar63._0_16_;
        }
        uVar16 = *(uint *)((longlong)param_1 + 0x190adc);
      }
      if (uVar16 == 5) {
        local_1d8._0_12_ = ZEXT812(0);
        local_1d8._12_4_ = 0;
        lStack_1c8 = 0;
        lStack_1c0 = 7;
        auVar61 = ZEXT1664(auVar62);
        auVar63 = ZEXT1664(auVar51);
        auVar66 = ZEXT1664(auVar41);
        cVar4 = FUN_18011b790(local_110,param_1 + 0x32194,local_1d8);
        FUN_1800a5560(local_1d8);
        if (cVar4 == '\0') {
          FUN_180302e80(param_1 + 0x3217a,"COULD NOT SAVE CONTROLS");
          auVar41 = auVar66._0_16_;
          auVar62 = auVar61._0_16_;
          auVar51 = auVar63._0_16_;
        }
        else {
          FUN_1802d8030(local_f8 + 0x162d748);
          FUN_18011b030(local_110);
          auVar41 = auVar66._0_16_;
          auVar62 = auVar61._0_16_;
          auVar51 = auVar63._0_16_;
        }
        uVar16 = *(uint *)((longlong)param_1 + 0x190adc);
      }
      if ((7 < uVar16) || ((0xe4U >> (uVar16 & 0x1f) & 1) == 0)) {
        auVar61 = ZEXT1664(auVar62);
        auVar63 = ZEXT1664(auVar51);
        auVar66 = ZEXT1664(auVar41);
        FUN_1802f7250(param_1);
        auVar41 = auVar66._0_16_;
        auVar62 = auVar61._0_16_;
        auVar51 = auVar63._0_16_;
      }
    }
    fVar29 = auVar41._0_4_;
    fVar28 = auVar62._0_4_;
    if ((((uVar15 & 0x100) != 0) && (*(int *)((longlong)param_1 + 0x190adc) != 2)) &&
       (*(int *)((longlong)param_1 + 0x190adc) != 5)) {
      auVar61 = ZEXT1664(auVar62);
      auVar63 = ZEXT1664(auVar51);
      auVar66 = ZEXT1664(auVar41);
      FUN_1802f6f30(param_1);
      fVar29 = auVar66._0_4_;
      fVar28 = auVar61._0_4_;
      auVar51 = auVar63._0_16_;
    }
    if ((*(char *)((longlong)param_1 + 0x190b22) == '\x01') && (fVar29 < fVar28)) {
      auVar61 = ZEXT1664(auVar51);
      FUN_180265100(local_140);
      auVar51 = auVar61._0_16_;
      *(undefined1 *)((longlong)param_1 + 0x190b22) = 0;
    }
    iVar5 = *(int *)((longlong)param_1 + 0x190adc);
    if ((iVar5 == 0xe) && ((int)param_1[0x3215b] == 0)) {
      if ((ulonglong)*(uint *)((longlong)param_1 + 0x190bfc) == 0) {
        fVar28 = 0.016;
      }
      else {
        uVar9 = local_128._0_8_ - (ulonglong)*(uint *)((longlong)param_1 + 0x190bfc);
        uVar10 = 100;
        if (uVar9 < 100) {
          uVar10 = uVar9;
        }
        fVar28 = (float)(longlong)uVar10 * 0.001;
      }
      if ((0.2 < ABS(local_1ec)) || (0.2 < ABS(local_1e8))) {
        auVar61 = ZEXT1664(auVar51);
        FUN_1801aaa20(local_1d8,local_f8 + 0xe96e48);
        *(float *)(local_f8 + 0xe97038) =
             fVar28 * local_1ec * 120.0 + *(float *)(local_f8 + 0xe97038);
        *(float *)(local_f8 + 0xe97030) =
             fVar28 * local_1e8 * 120.0 + *(float *)(local_f8 + 0xe97030);
        _Mtx_unlock(local_1d8._0_8_);
        auVar51 = auVar61._0_16_;
        iVar5 = *(int *)((longlong)param_1 + 0x190adc);
        goto LAB_1802fccfb;
      }
    }
    else {
LAB_1802fccfb:
      if ((((iVar5 == 0xb) && ((*(byte *)((longlong)param_1 + 0x190b8b) & 1) == 0)) &&
          ((*(byte *)(param_1 + 0x32171) & 1) == 0)) &&
         ((((*(byte *)((longlong)param_1 + 0x190b89) & 1) == 0 && ((int)param_1[0x3215b] == 0)) &&
          (((*(byte *)(local_f8 + 0x1027df0) & 1) != 0 &&
           ((*(char *)(local_f8 + 0x1027dbc) == '\0' && (0.2 < ABS(local_1ec))))))))) {
        auVar61 = ZEXT1664(auVar51);
        FUN_1802a48a0(local_138);
        auVar51 = auVar61._0_16_;
      }
    }
    *(int *)((longlong)param_1 + 0x190bfc) = local_128._0_4_;
    auVar61 = ZEXT1664(auVar51);
    FUN_1802ef480(param_1);
    FUN_1802f5d20(param_1);
    bVar27 = false;
    if ((3 < iVar26 - 1U) && (0.5 < auVar61._0_4_)) {
      bVar27 = (local_fc & 0x3c2) == 0;
    }
    FUN_1802faa00(param_1,(local_fc & 4) >> 2,bVar27,local_128._0_8_);
    FUN_1802f84b0(param_1);
    goto LAB_1802fd2b6;
  }
  if (iVar5 == 2) {
    iVar7 = (int)param_1[0x3217f] + 1;
    iVar5 = (int)((ulonglong)(param_1[0x32192] - param_1[0x32191]) >> 5) * -0x55555555 + -1;
    if (iVar7 < iVar5) {
      iVar5 = iVar7;
    }
LAB_1802fbe7d:
    *(int *)(param_1 + 0x3217f) = iVar5;
  }
  else if (iVar5 == 1) {
    iVar5 = 1;
    if (1 < (int)param_1[0x3217f]) {
      iVar5 = (int)param_1[0x3217f];
    }
    iVar5 = iVar5 + -1;
    goto LAB_1802fbe7d;
  }
  if ((local_fc & 2) == 0) {
    if ((local_fc & 1) != 0) {
      FUN_1802f7810(param_1,(int)param_1[0x3217f]);
    }
  }
  else {
    LOCK();
    *(undefined1 *)(param_1 + 0x32171) = 0;
    UNLOCK();
  }
  FUN_1802f84b0(param_1);
LAB_1802fd2b6:
  _Mtx_unlock(local_148);
  return;
}



// ===== FUN_18022bc10 @ 18022bc10 =====

void FUN_18022bc10(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong *puVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  uint *puVar8;
  float *pfVar9;
  ulonglong uVar10;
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
  longlong lVar35;
  longlong lVar36;
  char cVar37;
  int iVar38;
  int iVar39;
  longlong lVar40;
  longlong lVar41;
  longlong lVar42;
  longlong lVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  longlong lVar47;
  uint uVar48;
  ulonglong uVar49;
  longlong lVar50;
  longlong lVar51;
  bool bVar52;
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [32];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined4 uVar99;
  undefined1 local_678 [32];
  undefined1 local_658 [16];
  undefined4 uStack_648;
  undefined8 local_638;
  undefined4 uStack_630;
  float fStack_62c;
  undefined4 uStack_628;
  float fStack_624;
  undefined4 uStack_620;
  float fStack_61c;
  undefined4 uStack_618;
  float fStack_614;
  undefined4 uStack_610;
  float fStack_60c;
  undefined4 uStack_608;
  float fStack_604;
  undefined4 uStack_600;
  float fStack_5fc;
  undefined8 local_5f8;
  longlong local_578;
  longlong local_98;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  longlong local_58;
  undefined8 local_50;
  
  local_50 = 0xfffffffffffffffe;
  *(char **)(param_1 + 0x8d0) = "swapchain";
  if (((*(int *)(param_1 + 0x7d8) != 0) && (*(int *)(param_1 + 0x7dc) != 0)) &&
     (((local_58 = param_1, *(char *)(param_1 + 0x1b260) == '\x01' &&
       ((*(char *)(param_1 + 0x7d5) == '\0' &&
        (*(int *)(param_1 + 0x7dc) == (int)((ulonglong)*(undefined8 *)(param_1 + 0x1b210) >> 0x20)
         && *(int *)(param_1 + 0x7d8) == (int)*(undefined8 *)(param_1 + 0x1b210))))) ||
      (cVar37 = FUN_18022d3e0(), cVar37 != '\0')))) {
    *(char **)(local_58 + 0x8d0) = "acquire next image";
    local_88 = local_58 + 0x10968;
    iVar38 = FUN_18023aef0(local_88,*(undefined8 *)(local_58 + 0x1b208),
                           *(undefined4 *)(local_58 + 0x1b238));
    if (iVar38 == 0) {
      if (*(longlong *)(local_58 + 0x10900) != 0) {
        lVar40 = 0;
        auVar54._0_12_ = ZEXT812(0);
        auVar54._12_4_ = 0;
        uVar46 = 0;
        do {
          lVar41 = *(longlong *)(local_58 + 0x108f8);
          *(undefined1 (*) [16])(lVar41 + lVar40) = auVar54;
          *(undefined8 *)(lVar41 + 0x10 + lVar40) = 0;
          uVar46 = uVar46 + 1;
          lVar40 = lVar40 + 0x18;
        } while (uVar46 < *(ulonglong *)(local_58 + 0x10900));
      }
      lVar40 = local_58 + 0x108f8;
      *(undefined8 *)(local_58 + 0x10900) = 0;
      lVar41 = 0x1b3f8;
      auVar55._0_12_ = ZEXT812(0);
      auVar55._12_4_ = 0;
      do {
        if (*(longlong *)(local_58 + 8 + lVar41) != 0) {
          lVar47 = 0;
          uVar46 = 0;
          do {
            lVar42 = *(longlong *)(local_58 + lVar41);
            *(undefined1 (*) [16])(lVar42 + lVar47) = auVar55;
            *(undefined8 *)(lVar42 + 0x10 + lVar47) = 0;
            uVar46 = uVar46 + 1;
            lVar47 = lVar47 + 0x18;
          } while (uVar46 < *(ulonglong *)(local_58 + 8 + lVar41));
        }
        *(undefined8 *)(local_58 + 8 + lVar41) = 0;
        if (*(longlong *)(local_58 + 0x20 + lVar41) != 0) {
          lVar47 = 0;
          uVar46 = 0;
          do {
            lVar42 = *(longlong *)(local_58 + 0x18 + lVar41);
            *(undefined1 (*) [16])(lVar42 + lVar47) = auVar55;
            *(undefined8 *)(lVar42 + 0x10 + lVar47) = 0;
            uVar46 = uVar46 + 1;
            lVar47 = lVar47 + 0x18;
          } while (uVar46 < *(ulonglong *)(local_58 + 0x20 + lVar41));
        }
        *(undefined8 *)(local_58 + 0x20 + lVar41) = 0;
        if (*(longlong *)(local_58 + 0x38 + lVar41) != 0) {
          lVar47 = 0;
          uVar46 = 0;
          do {
            lVar42 = *(longlong *)(local_58 + 0x30 + lVar41);
            *(undefined1 (*) [16])(lVar42 + lVar47) = auVar55;
            *(undefined8 *)(lVar42 + 0x10 + lVar47) = 0;
            uVar46 = uVar46 + 1;
            lVar47 = lVar47 + 0x18;
          } while (uVar46 < *(ulonglong *)(local_58 + 0x38 + lVar41));
        }
        *(undefined8 *)(local_58 + 0x38 + lVar41) = 0;
        lVar41 = lVar41 + 0x150;
      } while (lVar41 != 0x1be78);
      if (*(longlong *)(local_58 + 0x10918) != 0) {
        lVar41 = 0;
        uVar46 = 0;
        do {
          lVar47 = *(longlong *)(local_58 + 0x10910);
          auVar64 = ZEXT1232(ZEXT412(0)) << 0x20;
          *(undefined1 (*) [32])(lVar47 + 0x30 + lVar41) = auVar64;
          *(undefined1 (*) [32])(lVar47 + 0x20 + lVar41) = auVar64;
          *(undefined1 (*) [32])(lVar47 + lVar41) = ZEXT1232(ZEXT412(0)) << 0x20;
          uVar46 = uVar46 + 1;
          lVar41 = lVar41 + 0x50;
        } while (uVar46 < *(ulonglong *)(local_58 + 0x10918));
      }
      *(undefined8 *)(local_58 + 0x10918) = 0;
      plVar1 = (longlong *)(local_58 + 0x10928);
      uVar46 = *(longlong *)(local_58 + 0x108e8) + 0x3f;
      if (0x3f < uVar46) {
        if (uVar46 >> 6 == 1) {
          uVar49 = 0;
        }
        else {
          uVar49 = 0;
          do {
            *(undefined8 *)(*(longlong *)(local_58 + 0x10928) + uVar49 * 8) =
                 *(undefined8 *)(*(longlong *)(local_58 + 0x108e0) + uVar49 * 8);
            *(undefined8 *)(*(longlong *)(local_58 + 0x10928) + 8 + uVar49 * 8) =
                 *(undefined8 *)(*(longlong *)(local_58 + 0x108e0) + 8 + uVar49 * 8);
            uVar49 = uVar49 + 2;
          } while ((uVar46 >> 6 & 0xfffffffffffffffe) != uVar49);
        }
        if ((uVar46 & 0x40) != 0) {
          *(undefined8 *)(*(longlong *)(local_58 + 0x10928) + uVar49 * 8) =
               *(undefined8 *)(*(longlong *)(local_58 + 0x108e0) + uVar49 * 8);
        }
      }
      uVar48 = 0;
      FUN_18023afd0(plVar1,0x20,0);
      lVar41 = local_58 + 0x1b3f8;
      puVar2 = (undefined8 *)(local_58 + 0x10910);
      if (*(int *)(local_58 + 0x1be78) != 0) {
        do {
          lVar47 = (ulonglong)uVar48 * 0x150 + lVar41;
          FUN_18023b240(plVar1,*(int *)(local_58 + 0x1be7c) * uVar48,*(int *)(local_58 + 0x1be7c),
                        0x30000,0,lVar47);
          FUN_18023b240(plVar1,*(int *)(local_58 + 0x1be7c) * uVar48,*(int *)(local_58 + 0x1be7c),
                        0x48000,0,lVar47 + 0x30);
          FUN_18023b240(plVar1,*(int *)(local_58 + 0x1be7c) * uVar48,*(int *)(local_58 + 0x1be7c),
                        0x30000,0,lVar47 + 0x18);
          uVar48 = uVar48 + 1;
        } while (uVar48 < *(uint *)(local_58 + 0x1be78));
      }
      *(char **)(local_58 + 0x8d0) = "record mesh/instance uploads";
      iVar38 = vkResetCommandBuffer(*(undefined8 *)(local_58 + 0x1b368),0);
      if (iVar38 != 0) {
        FUN_1800a80d0(&local_638,iVar38,"vkResetCommandBuffer (uploads)",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_638,(ThrowInfo *)&DAT_180538390);
      }
      puVar3 = (undefined8 *)(local_58 + 0x1b368);
      stack0xfffffffffffff9ac = ZEXT828(SUB128(ZEXT812(0),4));
      local_658._0_4_ = 0x2a;
      _local_658 = ZEXT2032(CONCAT416(1,local_658));
      iVar38 = vkBeginCommandBuffer(*puVar3,local_658);
      if (iVar38 != 0) {
        FUN_1800a80d0(&local_638,iVar38,"vkBeginCommandBuffer (uploads)",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_638,(ThrowInfo *)&DAT_180538390);
      }
      local_80 = local_58 + 0x11978;
      FUN_18023b500(local_80,*(undefined8 *)(local_58 + 0x1b368),puVar2);
      local_78 = local_58 + 0x15538;
      FUN_18023bb20(local_78,*(undefined8 *)(local_58 + 0x1b368));
      lVar41 = local_58;
      if (*(char *)(local_58 + 0x7d4) == '\x01') {
        uVar7 = *(undefined8 *)(local_58 + 0x1b368);
        lVar47 = *(longlong *)(local_58 + 0x11420);
        local_578 = 0;
        lVar42 = -1;
        lVar50 = 0;
        lVar43 = 0;
        do {
          lVar51 = local_578;
          iVar38 = *(int *)(lVar41 + 0x794 + lVar50 * 4);
          if (iVar38 == *(int *)(lVar47 + lVar50 * 4)) {
            if (lVar42 == -1) {
              lVar42 = -1;
            }
            else {
              lVar35 = local_578 * 3;
              local_578 = local_578 + 1;
              (&local_638)[lVar35] = lVar42 << 2;
              *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
              *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
              lVar43 = 0;
              lVar42 = -1;
            }
          }
          else {
            *(int *)(lVar47 + lVar50 * 4) = iVar38;
            lVar43 = lVar43 + 4;
            if (lVar42 == -1) {
              lVar43 = 4;
              lVar42 = lVar50;
            }
          }
          lVar51 = local_578;
          lVar50 = lVar50 + 1;
        } while (lVar50 != 0x10);
        if (lVar42 != -1) {
          lVar47 = local_578 * 3;
          local_578 = local_578 + 1;
          (&local_638)[lVar47] = lVar42 << 2;
          *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
          *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
        }
        FUN_1802518e0(lVar41 + 0x113d8,uVar7,&local_638,puVar2,8,8);
      }
      iVar38 = *(int *)(local_58 + 0x1b218);
      puVar8 = *(uint **)(local_58 + 0x1a748);
      *puVar8 = (uint)*(byte *)(local_58 + 0x790);
      puVar8[1] = (uint)(iVar38 == 0x2b || iVar38 == 0x32);
      puVar8[2] = 0;
      puVar8[3] = 0;
      FUN_18023c140(local_58 + 0x1a700,*(undefined8 *)(local_58 + 0x1b368),puVar2,0x80,8);
      if (*(longlong *)(local_58 + 0x10900) != 0) {
        FUN_18023c360(local_58 + 0x1b3a0,*(undefined8 *)(local_58 + 0x1b368),lVar40,puVar2,0x804,
                      0x200000000);
      }
      lVar40 = local_58;
      for (lVar41 = 0x1b3f8; lVar41 != 0x1be78; lVar41 = lVar41 + 0x150) {
        lVar47 = lVar40 + lVar41;
        if (*(longlong *)(lVar47 + 8) != 0) {
          FUN_18023c360(lVar47 + 0xa0,*puVar3,lVar47,puVar2,4,4);
        }
        if (*(longlong *)(lVar47 + 0x20) != 0) {
          FUN_18023c360(lVar47 + 0xf8,*puVar3,lVar47 + 0x18,puVar2,4,4);
        }
        if (*(longlong *)(lVar47 + 0x38) != 0) {
          FUN_18023c360(lVar47 + 0x48,*puVar3,lVar47 + 0x30,puVar2,4,2);
        }
      }
      uVar48 = *(int *)(lVar40 + 0x844) - 1;
      if (uVar48 < 4) {
        uVar46 = *(ulonglong *)(&DAT_1804faec0 + (ulonglong)uVar48 * 8);
      }
      else {
        uVar46 = 0;
      }
      lVar41 = lVar40 + 8;
      local_70 = plVar1;
      local_68 = puVar3;
      local_60 = puVar2;
      FUN_1801bab60(&local_638,lVar40 + 0x48,lVar41);
      pfVar9 = *(float **)(lVar40 + 0x152e8);
      auVar11._4_4_ = local_638._4_4_;
      auVar11._0_4_ = (undefined4)local_638;
      auVar11._8_4_ = uStack_630;
      auVar11._12_4_ = fStack_62c;
      auVar27._4_4_ = uStack_608;
      auVar27._0_4_ = fStack_60c;
      auVar27._8_4_ = fStack_604;
      auVar27._12_4_ = uStack_600;
      auVar67._4_4_ = uStack_618;
      auVar67._0_4_ = fStack_61c;
      auVar67._8_8_ = 0;
      auVar83._4_4_ = uStack_628;
      auVar83._0_4_ = fStack_62c;
      auVar83._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar83,auVar67,0x1c);
      auVar54 = vmovlhps_avx(auVar54,auVar27);
      auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
      auVar55 = vinsertps_avx(auVar11,auVar83,0x50);
      auVar55 = vinsertps_avx(auVar55,auVar67,0x68);
      auVar55 = vinsertps_avx(auVar55,auVar27,0x70);
      *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
      pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
      pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
      pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
      auVar12._4_4_ = local_638._4_4_;
      auVar12._0_4_ = (undefined4)local_638;
      auVar12._8_4_ = uStack_630;
      auVar12._12_4_ = fStack_62c;
      auVar28._4_4_ = uStack_608;
      auVar28._0_4_ = fStack_60c;
      auVar28._8_4_ = fStack_604;
      auVar28._12_4_ = uStack_600;
      auVar68._4_4_ = uStack_618;
      auVar68._0_4_ = fStack_61c;
      auVar68._8_8_ = 0;
      auVar84._4_4_ = uStack_628;
      auVar84._0_4_ = fStack_62c;
      auVar84._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar84,auVar68,0x1c);
      auVar54 = vmovlhps_avx(auVar54,auVar28);
      auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
      auVar55 = vinsertps_avx(auVar12,auVar84,0x50);
      auVar55 = vinsertps_avx(auVar55,auVar68,0x68);
      auVar55 = vinsertps_avx(auVar55,auVar28,0x70);
      auVar54 = vsubps_avx(auVar54,auVar55);
      *(undefined1 (*) [16])(pfVar9 + 4) = auVar54;
      pfVar9[8] = fStack_62c + local_638._4_4_;
      pfVar9[9] = fStack_61c + fStack_624;
      pfVar9[10] = fStack_60c + fStack_614;
      pfVar9[0xb] = fStack_5fc + fStack_604;
      pfVar9[0xc] = fStack_62c - local_638._4_4_;
      pfVar9[0xd] = fStack_61c - fStack_624;
      pfVar9[0xe] = fStack_60c - fStack_614;
      pfVar9[0xf] = fStack_5fc - fStack_604;
      auVar56._4_4_ = fStack_5fc;
      auVar56._0_4_ = uStack_600;
      auVar56._8_8_ = 0;
      auVar19._4_4_ = fStack_60c;
      auVar19._0_4_ = uStack_610;
      auVar19._8_4_ = uStack_608;
      auVar19._12_4_ = fStack_604;
      auVar69._4_4_ = fStack_62c;
      auVar69._0_4_ = uStack_630;
      auVar69._8_8_ = 0;
      auVar85._4_4_ = fStack_61c;
      auVar85._0_4_ = uStack_620;
      auVar85._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar85,auVar69,0x4c);
      auVar54 = vshufps_avx(auVar54,auVar19,0xd4);
      auVar54 = vinsertps_avx(auVar54,auVar56,0x70);
      auVar55 = vinsertps_avx(auVar69,auVar85,0x1c);
      auVar55 = vmovlhps_avx(auVar55,auVar19);
      auVar55 = vinsertps_avx(auVar55,auVar56,0x30);
      pfVar9[0x10] = auVar54._0_4_ + auVar55._0_4_;
      pfVar9[0x11] = auVar54._4_4_ + auVar55._4_4_;
      pfVar9[0x12] = auVar54._8_4_ + auVar55._8_4_;
      pfVar9[0x13] = auVar54._12_4_ + auVar55._12_4_;
      auVar57._4_4_ = fStack_5fc;
      auVar57._0_4_ = uStack_600;
      auVar57._8_8_ = 0;
      auVar20._4_4_ = fStack_60c;
      auVar20._0_4_ = uStack_610;
      auVar20._8_4_ = uStack_608;
      auVar20._12_4_ = fStack_604;
      auVar70._4_4_ = fStack_62c;
      auVar70._0_4_ = uStack_630;
      auVar70._8_8_ = 0;
      auVar86._4_4_ = fStack_61c;
      auVar86._0_4_ = uStack_620;
      auVar86._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar86,auVar70,0x4c);
      auVar54 = vshufps_avx(auVar54,auVar20,0xd4);
      auVar54 = vinsertps_avx(auVar54,auVar57,0x70);
      auVar55 = vinsertps_avx(auVar70,auVar86,0x1c);
      auVar55 = vmovlhps_avx(auVar55,auVar20);
      auVar55 = vinsertps_avx(auVar55,auVar57,0x30);
      auVar54 = vsubps_avx(auVar54,auVar55);
      *(undefined1 (*) [16])(pfVar9 + 0x14) = auVar54;
      lVar42 = 0x60;
      uVar49 = 0;
      lVar47 = lVar40 + 0x1ec;
      do {
        if (uVar49 < uVar46) {
          FUN_18022b8b0(*(undefined8 *)(local_58 + 0x152e8),(int)uVar49 + 1,lVar47);
        }
        else {
          FUN_1801bab60(&local_638,lVar40 + 0x48,lVar41);
          lVar43 = *(longlong *)(local_58 + 0x152e8);
          auVar13._4_4_ = local_638._4_4_;
          auVar13._0_4_ = (undefined4)local_638;
          auVar13._8_4_ = uStack_630;
          auVar13._12_4_ = fStack_62c;
          auVar29._4_4_ = uStack_608;
          auVar29._0_4_ = fStack_60c;
          auVar29._8_4_ = fStack_604;
          auVar29._12_4_ = uStack_600;
          auVar71._4_4_ = uStack_618;
          auVar71._0_4_ = fStack_61c;
          auVar71._8_8_ = 0;
          auVar87._4_4_ = uStack_628;
          auVar87._0_4_ = fStack_62c;
          auVar87._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar87,auVar71,0x1c);
          auVar54 = vmovlhps_avx(auVar54,auVar29);
          auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
          auVar55 = vinsertps_avx(auVar13,auVar87,0x50);
          auVar55 = vinsertps_avx(auVar55,auVar71,0x68);
          auVar55 = vinsertps_avx(auVar55,auVar29,0x70);
          pfVar9 = (float *)(lVar43 + lVar42);
          *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
          pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
          pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
          pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
          auVar14._4_4_ = local_638._4_4_;
          auVar14._0_4_ = (undefined4)local_638;
          auVar14._8_4_ = uStack_630;
          auVar14._12_4_ = fStack_62c;
          auVar30._4_4_ = uStack_608;
          auVar30._0_4_ = fStack_60c;
          auVar30._8_4_ = fStack_604;
          auVar30._12_4_ = uStack_600;
          auVar72._4_4_ = uStack_618;
          auVar72._0_4_ = fStack_61c;
          auVar72._8_8_ = 0;
          auVar88._4_4_ = uStack_628;
          auVar88._0_4_ = fStack_62c;
          auVar88._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar88,auVar72,0x1c);
          auVar54 = vmovlhps_avx(auVar54,auVar30);
          auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
          auVar55 = vinsertps_avx(auVar14,auVar88,0x50);
          auVar55 = vinsertps_avx(auVar55,auVar72,0x68);
          auVar55 = vinsertps_avx(auVar55,auVar30,0x70);
          auVar54 = vsubps_avx(auVar54,auVar55);
          *(undefined1 (*) [16])(lVar43 + 0x10 + lVar42) = auVar54;
          *(float *)(lVar43 + 0x20 + lVar42) = fStack_62c + local_638._4_4_;
          *(float *)(lVar43 + 0x24 + lVar42) = fStack_61c + fStack_624;
          *(float *)(lVar43 + 0x28 + lVar42) = fStack_60c + fStack_614;
          *(float *)(lVar43 + 0x2c + lVar42) = fStack_5fc + fStack_604;
          *(float *)(lVar43 + 0x30 + lVar42) = fStack_62c - local_638._4_4_;
          *(float *)(lVar43 + 0x34 + lVar42) = fStack_61c - fStack_624;
          *(float *)(lVar43 + 0x38 + lVar42) = fStack_60c - fStack_614;
          *(float *)(lVar43 + 0x3c + lVar42) = fStack_5fc - fStack_604;
          auVar58._4_4_ = fStack_5fc;
          auVar58._0_4_ = uStack_600;
          auVar58._8_8_ = 0;
          auVar21._4_4_ = fStack_60c;
          auVar21._0_4_ = uStack_610;
          auVar21._8_4_ = uStack_608;
          auVar21._12_4_ = fStack_604;
          auVar73._4_4_ = fStack_62c;
          auVar73._0_4_ = uStack_630;
          auVar73._8_8_ = 0;
          auVar89._4_4_ = fStack_61c;
          auVar89._0_4_ = uStack_620;
          auVar89._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar89,auVar73,0x4c);
          auVar54 = vshufps_avx(auVar54,auVar21,0xd4);
          auVar54 = vinsertps_avx(auVar54,auVar58,0x70);
          auVar55 = vinsertps_avx(auVar73,auVar89,0x1c);
          auVar55 = vmovlhps_avx(auVar55,auVar21);
          auVar55 = vinsertps_avx(auVar55,auVar58,0x30);
          pfVar9 = (float *)(lVar43 + 0x40 + lVar42);
          *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
          pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
          pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
          pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
          auVar59._4_4_ = fStack_5fc;
          auVar59._0_4_ = uStack_600;
          auVar59._8_8_ = 0;
          auVar22._4_4_ = fStack_60c;
          auVar22._0_4_ = uStack_610;
          auVar22._8_4_ = uStack_608;
          auVar22._12_4_ = fStack_604;
          auVar74._4_4_ = fStack_62c;
          auVar74._0_4_ = uStack_630;
          auVar74._8_8_ = 0;
          auVar90._4_4_ = fStack_61c;
          auVar90._0_4_ = uStack_620;
          auVar90._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar90,auVar74,0x4c);
          auVar54 = vshufps_avx(auVar54,auVar22,0xd4);
          auVar54 = vinsertps_avx(auVar54,auVar59,0x70);
          auVar55 = vinsertps_avx(auVar74,auVar90,0x1c);
          auVar55 = vmovlhps_avx(auVar55,auVar22);
          auVar55 = vinsertps_avx(auVar55,auVar59,0x30);
          auVar54 = vsubps_avx(auVar54,auVar55);
          *(undefined1 (*) [16])(lVar43 + 0x50 + lVar42) = auVar54;
        }
        puVar2 = local_60;
        uVar49 = uVar49 + 1;
        lVar47 = lVar47 + 0x40;
        lVar42 = lVar42 + 0x60;
      } while (uVar49 != 5);
      lVar47 = 0;
      do {
        lVar42 = *(longlong *)(local_58 + 0x152e8);
        fVar5 = *(float *)(lVar42 + 4 + lVar47);
        fVar53 = SUB164(*(undefined1 (*) [16])(lVar42 + lVar47),0);
        fVar6 = *(float *)(lVar42 + 8 + lVar47);
        auVar65._0_4_ = SQRT(fVar6 * fVar6 + fVar53 * fVar53 + fVar5 * fVar5);
        auVar65._4_4_ = auVar65._0_4_;
        auVar65._8_4_ = auVar65._0_4_;
        auVar65._12_4_ = auVar65._0_4_;
        auVar54 = vdivps_avx(*(undefined1 (*) [16])(lVar42 + lVar47),auVar65);
        *(undefined1 (*) [16])(lVar42 + lVar47) = auVar54;
        lVar47 = lVar47 + 0x10;
      } while (lVar47 != 0x240);
      FUN_18023c5c0(local_58 + 0x152a0,*(undefined8 *)(local_58 + 0x1b368),local_60,0x800,8);
      lVar42 = local_58;
      uVar7 = *(undefined8 *)(local_58 + 0x1b368);
      lVar47 = *(longlong *)(local_58 + 0x15290);
      local_98 = 0;
      lVar43 = -1;
      lVar51 = 0;
      lVar50 = 0;
      do {
        lVar35 = local_98;
        iVar38 = *(int *)(lVar41 + lVar51 * 4);
        if (iVar38 == *(int *)(lVar47 + lVar51 * 4)) {
          if (lVar43 == -1) {
            lVar43 = -1;
          }
          else {
            lVar36 = local_98 * 3;
            local_98 = local_98 + 1;
            (&local_638)[lVar36] = lVar43 << 2;
            *(longlong *)(&uStack_630 + lVar35 * 6) = lVar43 << 2;
            *(longlong *)(&uStack_628 + lVar35 * 6) = lVar50;
            lVar50 = 0;
            lVar43 = -1;
          }
        }
        else {
          *(int *)(lVar47 + lVar51 * 4) = iVar38;
          lVar50 = lVar50 + 4;
          if (lVar43 == -1) {
            lVar50 = 4;
            lVar43 = lVar51;
          }
        }
        lVar35 = local_98;
        lVar51 = lVar51 + 1;
      } while (lVar51 != 0x79);
      if (lVar43 != -1) {
        lVar41 = local_98 * 3;
        local_98 = local_98 + 1;
        (&local_638)[lVar41] = lVar43 << 2;
        *(longlong *)(&uStack_630 + lVar35 * 6) = lVar43 << 2;
        *(longlong *)(&uStack_628 + lVar35 * 6) = lVar50;
      }
      FUN_180251b40(lVar42 + 0x15248,uVar7,&local_638,puVar2,0x888,8);
      lVar47 = local_58;
      uVar7 = *(undefined8 *)(local_58 + 0x1b368);
      lVar41 = *(longlong *)(local_58 + 0x15340);
      local_98 = 0;
      lVar42 = -1;
      lVar50 = 0;
      lVar43 = 0;
      do {
        lVar51 = local_98;
        iVar38 = *(int *)(lVar40 + 0x1ec + lVar50 * 4);
        if (iVar38 == *(int *)(lVar41 + lVar50 * 4)) {
          if (lVar42 == -1) {
            lVar42 = -1;
          }
          else {
            lVar35 = local_98 * 3;
            local_98 = local_98 + 1;
            (&local_638)[lVar35] = lVar42 << 2;
            *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
            *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
            lVar43 = 0;
            lVar42 = -1;
          }
        }
        else {
          *(int *)(lVar41 + lVar50 * 4) = iVar38;
          lVar43 = lVar43 + 4;
          if (lVar42 == -1) {
            lVar43 = 4;
            lVar42 = lVar50;
          }
        }
        lVar51 = local_98;
        lVar50 = lVar50 + 1;
      } while (lVar50 != 0x78);
      if (lVar42 != -1) {
        lVar40 = local_98 * 3;
        local_98 = local_98 + 1;
        (&local_638)[lVar40] = lVar42 << 2;
        *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
        *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
      }
      FUN_180251b40(lVar47 + 0x152f8,uVar7,&local_638,puVar2,0x88,8);
      lVar47 = local_58;
      lVar40 = local_58 + 0x3cc;
      lVar41 = local_58 + 0x40c;
      FUN_1801bab60(&local_638,lVar41,lVar40);
      pfVar9 = *(float **)(lVar47 + 0x1a3e0);
      auVar15._4_4_ = local_638._4_4_;
      auVar15._0_4_ = (undefined4)local_638;
      auVar15._8_4_ = uStack_630;
      auVar15._12_4_ = fStack_62c;
      auVar31._4_4_ = uStack_608;
      auVar31._0_4_ = fStack_60c;
      auVar31._8_4_ = fStack_604;
      auVar31._12_4_ = uStack_600;
      auVar75._4_4_ = uStack_618;
      auVar75._0_4_ = fStack_61c;
      auVar75._8_8_ = 0;
      auVar91._4_4_ = uStack_628;
      auVar91._0_4_ = fStack_62c;
      auVar91._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar91,auVar75,0x1c);
      auVar54 = vmovlhps_avx(auVar54,auVar31);
      auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
      auVar55 = vinsertps_avx(auVar15,auVar91,0x50);
      auVar55 = vinsertps_avx(auVar55,auVar75,0x68);
      auVar55 = vinsertps_avx(auVar55,auVar31,0x70);
      *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
      pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
      pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
      pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
      auVar16._4_4_ = local_638._4_4_;
      auVar16._0_4_ = (undefined4)local_638;
      auVar16._8_4_ = uStack_630;
      auVar16._12_4_ = fStack_62c;
      auVar32._4_4_ = uStack_608;
      auVar32._0_4_ = fStack_60c;
      auVar32._8_4_ = fStack_604;
      auVar32._12_4_ = uStack_600;
      auVar76._4_4_ = uStack_618;
      auVar76._0_4_ = fStack_61c;
      auVar76._8_8_ = 0;
      auVar92._4_4_ = uStack_628;
      auVar92._0_4_ = fStack_62c;
      auVar92._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar92,auVar76,0x1c);
      auVar54 = vmovlhps_avx(auVar54,auVar32);
      auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
      auVar55 = vinsertps_avx(auVar16,auVar92,0x50);
      auVar55 = vinsertps_avx(auVar55,auVar76,0x68);
      auVar55 = vinsertps_avx(auVar55,auVar32,0x70);
      auVar54 = vsubps_avx(auVar54,auVar55);
      *(undefined1 (*) [16])(pfVar9 + 4) = auVar54;
      pfVar9[8] = fStack_62c + local_638._4_4_;
      pfVar9[9] = fStack_61c + fStack_624;
      pfVar9[10] = fStack_60c + fStack_614;
      pfVar9[0xb] = fStack_5fc + fStack_604;
      pfVar9[0xc] = fStack_62c - local_638._4_4_;
      pfVar9[0xd] = fStack_61c - fStack_624;
      pfVar9[0xe] = fStack_60c - fStack_614;
      pfVar9[0xf] = fStack_5fc - fStack_604;
      auVar60._4_4_ = fStack_5fc;
      auVar60._0_4_ = uStack_600;
      auVar60._8_8_ = 0;
      auVar23._4_4_ = fStack_60c;
      auVar23._0_4_ = uStack_610;
      auVar23._8_4_ = uStack_608;
      auVar23._12_4_ = fStack_604;
      auVar77._4_4_ = fStack_62c;
      auVar77._0_4_ = uStack_630;
      auVar77._8_8_ = 0;
      auVar93._4_4_ = fStack_61c;
      auVar93._0_4_ = uStack_620;
      auVar93._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar93,auVar77,0x4c);
      auVar54 = vshufps_avx(auVar54,auVar23,0xd4);
      auVar54 = vinsertps_avx(auVar54,auVar60,0x70);
      auVar55 = vinsertps_avx(auVar77,auVar93,0x1c);
      auVar55 = vmovlhps_avx(auVar55,auVar23);
      auVar55 = vinsertps_avx(auVar55,auVar60,0x30);
      pfVar9[0x10] = auVar54._0_4_ + auVar55._0_4_;
      pfVar9[0x11] = auVar54._4_4_ + auVar55._4_4_;
      pfVar9[0x12] = auVar54._8_4_ + auVar55._8_4_;
      pfVar9[0x13] = auVar54._12_4_ + auVar55._12_4_;
      auVar61._4_4_ = fStack_5fc;
      auVar61._0_4_ = uStack_600;
      auVar61._8_8_ = 0;
      auVar24._4_4_ = fStack_60c;
      auVar24._0_4_ = uStack_610;
      auVar24._8_4_ = uStack_608;
      auVar24._12_4_ = fStack_604;
      auVar78._4_4_ = fStack_62c;
      auVar78._0_4_ = uStack_630;
      auVar78._8_8_ = 0;
      auVar94._4_4_ = fStack_61c;
      auVar94._0_4_ = uStack_620;
      auVar94._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar94,auVar78,0x4c);
      auVar54 = vshufps_avx(auVar54,auVar24,0xd4);
      auVar54 = vinsertps_avx(auVar54,auVar61,0x70);
      auVar55 = vinsertps_avx(auVar78,auVar94,0x1c);
      auVar55 = vmovlhps_avx(auVar55,auVar24);
      auVar55 = vinsertps_avx(auVar55,auVar61,0x30);
      auVar54 = vsubps_avx(auVar54,auVar55);
      *(undefined1 (*) [16])(pfVar9 + 0x14) = auVar54;
      lVar47 = lVar47 + 0x5b0;
      lVar43 = 0x60;
      uVar49 = 0;
      lVar42 = lVar47;
      do {
        if (uVar49 < uVar46) {
          FUN_18022b8b0(*(undefined8 *)(local_58 + 0x1a3e0),(int)uVar49 + 1,lVar42);
        }
        else {
          FUN_1801bab60(&local_638,lVar41,lVar40);
          lVar50 = *(longlong *)(local_58 + 0x1a3e0);
          auVar17._4_4_ = local_638._4_4_;
          auVar17._0_4_ = (undefined4)local_638;
          auVar17._8_4_ = uStack_630;
          auVar17._12_4_ = fStack_62c;
          auVar33._4_4_ = uStack_608;
          auVar33._0_4_ = fStack_60c;
          auVar33._8_4_ = fStack_604;
          auVar33._12_4_ = uStack_600;
          auVar79._4_4_ = uStack_618;
          auVar79._0_4_ = fStack_61c;
          auVar79._8_8_ = 0;
          auVar95._4_4_ = uStack_628;
          auVar95._0_4_ = fStack_62c;
          auVar95._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar95,auVar79,0x1c);
          auVar54 = vmovlhps_avx(auVar54,auVar33);
          auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
          auVar55 = vinsertps_avx(auVar17,auVar95,0x50);
          auVar55 = vinsertps_avx(auVar55,auVar79,0x68);
          auVar55 = vinsertps_avx(auVar55,auVar33,0x70);
          pfVar9 = (float *)(lVar50 + lVar43);
          *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
          pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
          pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
          pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
          auVar18._4_4_ = local_638._4_4_;
          auVar18._0_4_ = (undefined4)local_638;
          auVar18._8_4_ = uStack_630;
          auVar18._12_4_ = fStack_62c;
          auVar34._4_4_ = uStack_608;
          auVar34._0_4_ = fStack_60c;
          auVar34._8_4_ = fStack_604;
          auVar34._12_4_ = uStack_600;
          auVar80._4_4_ = uStack_618;
          auVar80._0_4_ = fStack_61c;
          auVar80._8_8_ = 0;
          auVar96._4_4_ = uStack_628;
          auVar96._0_4_ = fStack_62c;
          auVar96._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar96,auVar80,0x1c);
          auVar54 = vmovlhps_avx(auVar54,auVar34);
          auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
          auVar55 = vinsertps_avx(auVar18,auVar96,0x50);
          auVar55 = vinsertps_avx(auVar55,auVar80,0x68);
          auVar55 = vinsertps_avx(auVar55,auVar34,0x70);
          auVar54 = vsubps_avx(auVar54,auVar55);
          *(undefined1 (*) [16])(lVar50 + 0x10 + lVar43) = auVar54;
          *(float *)(lVar50 + 0x20 + lVar43) = fStack_62c + local_638._4_4_;
          *(float *)(lVar50 + 0x24 + lVar43) = fStack_61c + fStack_624;
          *(float *)(lVar50 + 0x28 + lVar43) = fStack_60c + fStack_614;
          *(float *)(lVar50 + 0x2c + lVar43) = fStack_5fc + fStack_604;
          *(float *)(lVar50 + 0x30 + lVar43) = fStack_62c - local_638._4_4_;
          *(float *)(lVar50 + 0x34 + lVar43) = fStack_61c - fStack_624;
          *(float *)(lVar50 + 0x38 + lVar43) = fStack_60c - fStack_614;
          *(float *)(lVar50 + 0x3c + lVar43) = fStack_5fc - fStack_604;
          auVar62._4_4_ = fStack_5fc;
          auVar62._0_4_ = uStack_600;
          auVar62._8_8_ = 0;
          auVar25._4_4_ = fStack_60c;
          auVar25._0_4_ = uStack_610;
          auVar25._8_4_ = uStack_608;
          auVar25._12_4_ = fStack_604;
          auVar81._4_4_ = fStack_62c;
          auVar81._0_4_ = uStack_630;
          auVar81._8_8_ = 0;
          auVar97._4_4_ = fStack_61c;
          auVar97._0_4_ = uStack_620;
          auVar97._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar97,auVar81,0x4c);
          auVar54 = vshufps_avx(auVar54,auVar25,0xd4);
          auVar54 = vinsertps_avx(auVar54,auVar62,0x70);
          auVar55 = vinsertps_avx(auVar81,auVar97,0x1c);
          auVar55 = vmovlhps_avx(auVar55,auVar25);
          auVar55 = vinsertps_avx(auVar55,auVar62,0x30);
          pfVar9 = (float *)(lVar50 + 0x40 + lVar43);
          *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
          pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
          pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
          pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
          auVar63._4_4_ = fStack_5fc;
          auVar63._0_4_ = uStack_600;
          auVar63._8_8_ = 0;
          auVar26._4_4_ = fStack_60c;
          auVar26._0_4_ = uStack_610;
          auVar26._8_4_ = uStack_608;
          auVar26._12_4_ = fStack_604;
          auVar82._4_4_ = fStack_62c;
          auVar82._0_4_ = uStack_630;
          auVar82._8_8_ = 0;
          auVar98._4_4_ = fStack_61c;
          auVar98._0_4_ = uStack_620;
          auVar98._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar98,auVar82,0x4c);
          auVar54 = vshufps_avx(auVar54,auVar26,0xd4);
          auVar54 = vinsertps_avx(auVar54,auVar63,0x70);
          auVar55 = vinsertps_avx(auVar82,auVar98,0x1c);
          auVar55 = vmovlhps_avx(auVar55,auVar26);
          auVar55 = vinsertps_avx(auVar55,auVar63,0x30);
          auVar54 = vsubps_avx(auVar54,auVar55);
          *(undefined1 (*) [16])(lVar50 + 0x50 + lVar43) = auVar54;
        }
        puVar2 = local_60;
        uVar49 = uVar49 + 1;
        lVar42 = lVar42 + 0x40;
        lVar43 = lVar43 + 0x60;
      } while (uVar49 != 5);
      lVar41 = 0;
      do {
        lVar42 = *(longlong *)(local_58 + 0x1a3e0);
        fVar5 = *(float *)(lVar42 + 4 + lVar41);
        fVar53 = SUB164(*(undefined1 (*) [16])(lVar42 + lVar41),0);
        fVar6 = *(float *)(lVar42 + 8 + lVar41);
        auVar66._0_4_ = SQRT(fVar6 * fVar6 + fVar53 * fVar53 + fVar5 * fVar5);
        auVar66._4_4_ = auVar66._0_4_;
        auVar66._8_4_ = auVar66._0_4_;
        auVar66._12_4_ = auVar66._0_4_;
        auVar54 = vdivps_avx(*(undefined1 (*) [16])(lVar42 + lVar41),auVar66);
        *(undefined1 (*) [16])(lVar42 + lVar41) = auVar54;
        lVar41 = lVar41 + 0x10;
      } while (lVar41 != 0x240);
      FUN_18023c5c0(local_58 + 0x1a398,*(undefined8 *)(local_58 + 0x1b368),local_60,0x800,8);
      lVar42 = local_58;
      plVar1 = local_70;
      uVar7 = *(undefined8 *)(local_58 + 0x1b368);
      lVar41 = *(longlong *)(local_58 + 0x1a388);
      local_98 = 0;
      lVar43 = -1;
      lVar51 = 0;
      lVar50 = 0;
      do {
        lVar35 = local_98;
        iVar38 = *(int *)(lVar40 + lVar51 * 4);
        if (iVar38 == *(int *)(lVar41 + lVar51 * 4)) {
          if (lVar43 == -1) {
            lVar43 = -1;
          }
          else {
            lVar36 = local_98 * 3;
            local_98 = local_98 + 1;
            (&local_638)[lVar36] = lVar43 << 2;
            *(longlong *)(&uStack_630 + lVar35 * 6) = lVar43 << 2;
            *(longlong *)(&uStack_628 + lVar35 * 6) = lVar50;
            lVar50 = 0;
            lVar43 = -1;
          }
        }
        else {
          *(int *)(lVar41 + lVar51 * 4) = iVar38;
          lVar50 = lVar50 + 4;
          if (lVar43 == -1) {
            lVar50 = 4;
            lVar43 = lVar51;
          }
        }
        lVar35 = local_98;
        lVar51 = lVar51 + 1;
      } while (lVar51 != 0x79);
      if (lVar43 != -1) {
        lVar40 = local_98 * 3;
        local_98 = local_98 + 1;
        (&local_638)[lVar40] = lVar43 << 2;
        *(longlong *)(&uStack_630 + lVar35 * 6) = lVar43 << 2;
        *(longlong *)(&uStack_628 + lVar35 * 6) = lVar50;
      }
      FUN_180251b40(lVar42 + 0x1a340,uVar7,&local_638,puVar2,0x888,8);
      lVar41 = local_58;
      uVar7 = *(undefined8 *)(local_58 + 0x1b368);
      lVar40 = *(longlong *)(local_58 + 0x1a438);
      local_98 = 0;
      lVar42 = -1;
      lVar50 = 0;
      lVar43 = 0;
      do {
        lVar51 = local_98;
        iVar38 = *(int *)(lVar47 + lVar50 * 4);
        if (iVar38 == *(int *)(lVar40 + lVar50 * 4)) {
          if (lVar42 == -1) {
            lVar42 = -1;
          }
          else {
            lVar35 = local_98 * 3;
            local_98 = local_98 + 1;
            (&local_638)[lVar35] = lVar42 << 2;
            *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
            *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
            lVar43 = 0;
            lVar42 = -1;
          }
        }
        else {
          *(int *)(lVar40 + lVar50 * 4) = iVar38;
          lVar43 = lVar43 + 4;
          if (lVar42 == -1) {
            lVar43 = 4;
            lVar42 = lVar50;
          }
        }
        lVar51 = local_98;
        lVar50 = lVar50 + 1;
      } while (lVar50 != 0x78);
      if (lVar42 != -1) {
        lVar40 = local_98 * 3;
        local_98 = local_98 + 1;
        (&local_638)[lVar40] = lVar42 << 2;
        *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
        *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
      }
      uVar99 = 0;
      FUN_180251b40(lVar41 + 0x1a3f0,uVar7,&local_638,puVar2,0x88,8);
      puVar3 = local_68;
      if (*(longlong *)(local_58 + 0x10918) != 0) {
        fStack_614 = 0.0;
        local_638._4_4_ = 0.0;
        uStack_630 = 0;
        fStack_62c = 0.0;
        uStack_628 = 0;
        fStack_624 = 0.0;
        uStack_620 = 0;
        fStack_61c = 0.0;
        uStack_608 = 0;
        fStack_604 = 0.0;
        uStack_600 = 0;
        fStack_5fc = 0.0;
        local_638._0_4_ = 0x3b9f9493;
        uStack_618 = (undefined4)*(longlong *)(local_58 + 0x10918);
        uStack_610 = (undefined4)*puVar2;
        fStack_60c = (float)((ulonglong)*puVar2 >> 0x20);
        vkCmdPipelineBarrier2(*local_68,&local_638);
      }
      iVar38 = vkEndCommandBuffer(*puVar3);
      if (iVar38 != 0) {
        FUN_1800a80d0(&local_638,iVar38,"vkEndCommandBuffer (uploads)",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_638,(ThrowInfo *)&DAT_180538390);
      }
      local_638._4_4_ = 0.0;
      uStack_630 = 0;
      fStack_62c = 0.0;
      uStack_628 = 0;
      fStack_624 = 0.0;
      uStack_620 = 0;
      fStack_61c = 0.0;
      uStack_618 = 0;
      fStack_60c = 0.0;
      uStack_600 = 0;
      fStack_5fc = 0.0;
      local_5f8 = 0;
      local_638._0_4_ = 4;
      uStack_610 = 1;
      uStack_608 = SUB84(puVar3,0);
      fStack_604 = (float)((ulonglong)puVar3 >> 0x20);
      *(char **)(local_58 + 0x8d0) = "submit mesh/instance uploads";
      fStack_614 = local_638._4_4_;
      iVar38 = vkQueueSubmit(*(undefined8 *)(local_58 + 0x880),1,&local_638,0);
      if (iVar38 != 0) {
        FUN_1800a80d0(local_678,iVar38,"vkQueueSubmit (uploads)",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_678,(ThrowInfo *)&DAT_180538390);
      }
      *(char **)(local_58 + 0x8d0) = "submit rendering/present";
      lVar40 = local_58 + 0x1b2c8;
      if (*(char *)(local_58 + 0x7d4) == '\0') {
        lVar40 = local_58 + 0x1b278;
      }
      iVar38 = FUN_18023c7e0(local_88,*(undefined8 *)(local_58 + 0x1b208),lVar40,local_58 + 0x1b318,
                             CONCAT44(uVar99,*(undefined4 *)(local_58 + 0x1b238)));
      *(char **)(local_58 + 0x8d0) = "wait for rendered frame";
      iVar39 = vkWaitForFences(*(undefined8 *)(local_58 + 0x10968),1,local_58 + 68000,1,
                               0xffffffffffffffff);
      lVar40 = local_58;
      if (iVar39 != 0) {
        FUN_1800a80d0(local_678,iVar39,"vkWaitForFences",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_678,(ThrowInfo *)&DAT_180538390);
      }
      *(byte *)(local_58 + 0x7d5) = *(byte *)(local_58 + 0x7d5) | iVar38 == 2;
      FUN_18023ca00(local_80);
      FUN_18023cca0(local_78);
      uVar46 = *(longlong *)(lVar40 + 0x108e8) + 0x3f;
      if (0x3f < uVar46) {
        uVar49 = 0;
        do {
          uVar10 = *(ulonglong *)(*plVar1 + uVar49 * 8);
          if (uVar10 != 0) {
            lVar41 = *(longlong *)(lVar40 + 0x108e0);
            uVar44 = *(ulonglong *)(lVar41 + uVar49 * 8);
            do {
              puVar4 = (ulonglong *)(lVar41 + uVar49 * 8);
              LOCK();
              uVar45 = *puVar4;
              bVar52 = uVar44 == uVar45;
              if (bVar52) {
                *puVar4 = uVar44 & ~uVar10;
                uVar45 = uVar44;
              }
              UNLOCK();
              uVar44 = uVar45;
            } while (!bVar52);
            if ((uVar45 & uVar10) != 0) {
              __std_atomic_notify_all_direct(uVar49 * 8 + *(longlong *)(lVar40 + 0x108e0));
            }
          }
          uVar49 = uVar49 + 1;
        } while (uVar49 != uVar46 >> 6);
      }
    }
    else {
      *(byte *)(local_58 + 0x7d5) = *(byte *)(local_58 + 0x7d5) | iVar38 == 2;
    }
  }
  return;
}



// ===== FUN_18036e020 @ 18036e020 =====

undefined8 FUN_18036e020(int param_1,int param_2,longlong param_3,undefined8 param_4,char param_5)

{
  longlong lVar1;
  longlong lVar2;
  short *psVar3;
  byte *pbVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  int iVar24;
  char cVar25;
  uint uVar26;
  uint uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  char cVar31;
  uint uVar32;
  ulonglong uVar33;
  char cVar34;
  uint uVar35;
  uint uVar36;
  ulonglong uVar37;
  uint uVar38;
  
  lVar1 = param_3 + 6;
  uVar9 = (uint)param_4;
  uVar38 = uVar9 * 0x165667b1;
  uVar26 = uVar9 * 0x27d4eb2f + param_1 * 0x165667b1 + 0x49a1af2b;
  uVar36 = param_2 * 0x27d4eb2f + uVar38 + 0xb467abb3;
  iVar24 = 0x80;
  do {
    uVar18 = (uVar36 >> 0xd ^ uVar36) * 0x4bf19f61;
    uVar18 = uVar18 >> 0x10 ^ uVar18;
    uVar35 = uVar18 % 0x3c;
    uVar21 = (uVar26 >> 0xd ^ uVar26) * 0x4bf19f61;
    uVar21 = uVar21 >> 0x10 ^ uVar21;
    uVar27 = uVar21 % 0x3c;
    uVar19 = uVar18 % 0x3c + 2;
    uVar18 = uVar21 % 0x3c + 2;
    if (param_5 == '\x17') {
      uVar21 = (uVar18 & 0x3f) * 0x40;
      if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar21 | uVar35) * 0x18) == '\0') {
        lVar2 = lVar1 + (ulonglong)(uVar21 | uVar35) * 0x18;
        if ((((9 < *(byte *)(lVar2 + 0xd)) || ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)
             ) && (*(char *)(lVar2 + 0xf) == '\0')) && (*(char *)(lVar2 + 0x12) == '\0')) {
          uVar32 = uVar27 * 0x40;
          uVar20 = uVar32 + 0x40 & 0xfc0;
          uVar10 = (ulonglong)(uVar35 + uVar20 + 1);
          if (*(char *)(param_3 + 0x1b + uVar10 * 0x18) == '\0') {
            lVar2 = lVar1 + uVar10 * 0x18;
            if (((9 < *(byte *)(lVar2 + 0xd)) ||
                ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
               ((*(char *)(lVar2 + 0xf) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')))) {
              uVar10 = (ulonglong)(uVar21 | uVar35 + 1);
              if (*(char *)(param_3 + 0x1b + uVar10 * 0x18) == '\0') {
                lVar2 = lVar1 + uVar10 * 0x18;
                if (((9 < *(byte *)(lVar2 + 0xd)) ||
                    ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                   ((*(char *)(lVar2 + 0xf) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')))) {
                  uVar22 = uVar32 + 0xc0 & 0xfc0;
                  uVar10 = (ulonglong)(uVar35 + 1 | uVar22);
                  if (*(char *)(param_3 + 0x1b + uVar10 * 0x18) == '\0') {
                    lVar2 = lVar1 + uVar10 * 0x18;
                    if ((((9 < *(byte *)(lVar2 + 0xd)) ||
                         ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                        (*(char *)(lVar2 + 0xf) == '\0')) &&
                       ((*(char *)(lVar2 + 0x12) == '\0' &&
                        (*(char *)(param_3 + 0x1b + (ulonglong)(uVar32 | uVar19) * 0x18) == '\0'))))
                    {
                      lVar2 = lVar1 + (ulonglong)(uVar32 | uVar19) * 0x18;
                      if (((9 < *(byte *)(lVar2 + 0xd)) ||
                          ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                         (((*(char *)(lVar2 + 0xf) == '\0' && (*(char *)(lVar2 + 0x12) == '\0')) &&
                          (*(char *)(param_3 + 0x1b + (ulonglong)(uVar20 | uVar19) * 0x18) == '\0'))
                         )) {
                        lVar2 = lVar1 + (ulonglong)(uVar20 | uVar19) * 0x18;
                        if ((((9 < *(byte *)(lVar2 + 0xd)) ||
                             ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                            (*(char *)(lVar2 + 0xf) == '\0')) &&
                           ((*(char *)(lVar2 + 0x12) == '\0' &&
                            (*(char *)(param_3 + 0x1b + (ulonglong)(uVar21 | uVar19) * 0x18) == '\0'
                            )))) {
                          lVar2 = lVar1 + (ulonglong)(uVar21 | uVar19) * 0x18;
                          if (((9 < *(byte *)(lVar2 + 0xd)) ||
                              ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                             (((*(char *)(lVar2 + 0xf) == '\0' && (*(char *)(lVar2 + 0x12) == '\0'))
                              && (*(char *)(param_3 + 0x1b + (ulonglong)(uVar22 | uVar19) * 0x18) ==
                                  '\0')))) {
                            lVar2 = lVar1 + (ulonglong)(uVar22 | uVar19) * 0x18;
                            if ((((9 < *(byte *)(lVar2 + 0xd)) ||
                                 ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                                (*(char *)(lVar2 + 0xf) == '\0')) &&
                               ((*(char *)(lVar2 + 0x12) == '\0' &&
                                (uVar10 = (ulonglong)(uVar32 + 0x100 & 0xfc0 | uVar19),
                                *(char *)(param_3 + 0x1b + uVar10 * 0x18) == '\0')))) {
                              lVar2 = lVar1 + uVar10 * 0x18;
                              if (((9 < *(byte *)(lVar2 + 0xd)) ||
                                  ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                                 (((*(char *)(lVar2 + 0xf) == '\0' &&
                                   (*(char *)(lVar2 + 0x12) == '\0')) &&
                                  (uVar10 = (ulonglong)(uVar20 + uVar35 + 3),
                                  *(char *)(param_3 + 0x1b + uVar10 * 0x18) == '\0')))) {
                                lVar2 = lVar1 + uVar10 * 0x18;
                                if ((((9 < *(byte *)(lVar2 + 0xd)) ||
                                     ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                                    (*(char *)(lVar2 + 0xf) == '\0')) &&
                                   (*(char *)(lVar2 + 0x12) == '\0')) {
                                  uVar10 = (ulonglong)(uVar21 | uVar35 + 3);
                                  if (*(char *)(param_3 + 0x1b + uVar10 * 0x18) == '\0') {
                                    lVar2 = lVar1 + uVar10 * 0x18;
                                    if (((9 < *(byte *)(lVar2 + 0xd)) ||
                                        ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                                       ((*(char *)(lVar2 + 0xf) == '\0' &&
                                        ((*(char *)(lVar2 + 0x12) == '\0' &&
                                         (uVar10 = (ulonglong)(uVar22 | uVar35 + 3),
                                         *(char *)(param_3 + 0x1b + uVar10 * 0x18) == '\0')))))) {
                                      lVar2 = lVar1 + uVar10 * 0x18;
                                      if (((9 < *(byte *)(lVar2 + 0xd)) ||
                                          ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0)) &&
                                         (((*(char *)(lVar2 + 0xf) == '\0' &&
                                           (*(char *)(lVar2 + 0x12) == '\0')) &&
                                          (uVar10 = (ulonglong)(uVar21 + uVar35 + 4),
                                          *(char *)(param_3 + 0x1b + uVar10 * 0x18) == '\0')))) {
                                        lVar2 = lVar1 + uVar10 * 0x18;
                                        if (((9 < *(byte *)(lVar2 + 0xd)) ||
                                            ((0x3ecU >> (*(byte *)(lVar2 + 0xd) & 0x1f) & 1) == 0))
                                           && ((*(char *)(lVar2 + 0xf) == '\0' &&
                                               (*(char *)(lVar2 + 0x12) == '\0'))))
                                        goto LAB_18036e58b;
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
    else {
      cVar7 = FUN_18036f1e0(param_3,uVar19 + param_1 * 0x40);
      if (cVar7 != '\0') {
LAB_18036e58b:
        uVar26 = (uVar38 >> 0xd ^ uVar38) * 0x4bf19f61;
        uVar26 = (uVar19 & 7 | (uVar26 >> 0x10 ^ uVar26) & 0xc0) + (uVar18 & 7) * 8;
        cVar7 = (char)uVar26;
        cVar25 = cVar7 + '\x02';
        if (uVar26 < 0xfe) {
          cVar25 = cVar7;
        }
        cVar25 = cVar25 + '\x01';
        if (param_5 == '\x17') {
          uVar26 = (uVar18 & 0x3f) * 0x40;
          uVar10 = (ulonglong)(uVar26 | uVar19);
          uVar6 = *(undefined2 *)(lVar1 + uVar10 * 0x18);
          uVar5 = *(undefined1 *)(param_3 + 0x12 + uVar10 * 0x18);
          uVar11 = (ulonglong)(uVar26 | uVar35);
          *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar11 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar11 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar11 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar11 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar11 * 0x18) = cVar7;
          uVar27 = uVar27 * 0x40;
          uVar38 = uVar27 + 0x40 & 0xfc0;
          uVar12 = (ulonglong)(uVar38 + uVar35 + 1);
          *(undefined4 *)(param_3 + 8 + uVar12 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar12 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar12 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar12 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar12 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar12 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar12 * 0x18) = cVar7;
          uVar13 = (ulonglong)(uVar26 + uVar35 + 1);
          *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar13 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar13 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar7;
          uVar36 = uVar27 + 0xc0 & 0xfc0;
          uVar14 = (ulonglong)(uVar36 + uVar35 + 1);
          *(undefined4 *)(param_3 + 8 + uVar14 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar14 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar14 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar14 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar14 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar14 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar14 * 0x18) = cVar7;
          uVar15 = (ulonglong)(uVar27 | uVar19);
          *(undefined4 *)(param_3 + 8 + uVar15 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar15 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar15 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar15 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar15 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar15 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar15 * 0x18) = cVar7;
          uVar16 = (ulonglong)(uVar38 | uVar19);
          *(undefined4 *)(param_3 + 8 + uVar16 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar16 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar16 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar16 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar16 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar16 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar16 * 0x18) = cVar7;
          *(undefined4 *)(param_3 + 8 + uVar10 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar10 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar10 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar10 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar10 * 0x18) = cVar7;
          uVar33 = (ulonglong)(uVar36 | uVar19);
          *(undefined4 *)(param_3 + 8 + uVar33 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar33 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar33 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar33 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar33 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          uVar28 = (ulonglong)(uVar27 + 0x100 & 0xfc0 | uVar19);
          *(undefined1 *)(param_3 + 0x1b + uVar33 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar33 * 0x18) = cVar7;
          *(undefined4 *)(param_3 + 8 + uVar28 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar28 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar28 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar28 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar28 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          uVar29 = (ulonglong)(uVar38 + uVar35 + 3);
          *(undefined1 *)(param_3 + 0x1b + uVar28 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar28 * 0x18) = cVar7;
          *(undefined4 *)(param_3 + 8 + uVar29 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar29 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar29 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar29 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar29 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar29 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar29 * 0x18) = cVar7;
          uVar30 = (ulonglong)(uVar26 + uVar35 + 3);
          *(undefined4 *)(param_3 + 8 + uVar30 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar30 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar30 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar30 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar30 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          uVar23 = (ulonglong)(uVar36 + uVar35 + 3);
          *(undefined1 *)(param_3 + 0x1b + uVar30 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar30 * 0x18) = cVar7;
          *(undefined4 *)(param_3 + 8 + uVar23 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar23 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar23 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar23 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar23 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          uVar37 = (ulonglong)(uVar35 + uVar26 + 4);
          *(undefined1 *)(param_3 + 0x1b + uVar23 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar23 * 0x18) = cVar7;
          *(undefined4 *)(param_3 + 8 + uVar37 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0x14 + uVar37 * 0x18) = 0;
          *(undefined1 *)(param_3 + 0x18 + uVar37 * 0x18) = 0;
          *(undefined4 *)(param_3 + 0xe + uVar37 * 0x18) = 0;
          pbVar4 = (byte *)(param_3 + 0x1a + uVar37 * 0x18);
          *pbVar4 = *pbVar4 & 0xc0;
          *(undefined1 *)(param_3 + 0x1b + uVar37 * 0x18) = 0x17;
          *(char *)(param_3 + 0x1c + uVar37 * 0x18) = cVar7;
          *(undefined2 *)(lVar1 + uVar11 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar11 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar12 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar12 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar13 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar13 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar14 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar14 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar15 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar15 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar16 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar16 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar10 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar10 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar33 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar33 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar28 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar28 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar29 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar29 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar30 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar30 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar23 * 0x18) = uVar6;
          *(undefined1 *)(param_3 + 0x12 + uVar23 * 0x18) = uVar5;
          *(undefined2 *)(lVar1 + uVar37 * 0x18) = uVar6;
          uVar26 = ((uint)((ulonglong)param_4 >> 0x10) & 0xffff ^ uVar9 ^ 0x3d) * 9;
          uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
          uVar26 = uVar26 >> 0xf ^ uVar26;
          *(undefined1 *)(param_3 + 0x12 + uVar37 * 0x18) = uVar5;
          *(undefined1 *)(param_3 + 0x14 + uVar11 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar11 * 0x18) = (char)uVar26 + (char)(uVar26 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar11 * 0x18) = cVar25;
          uVar26 = (uVar9 + 0x65 >> 0x10 ^ uVar9 + 0x65 ^ 0x3d) * 9;
          uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
          uVar26 = uVar26 >> 0xf ^ uVar26;
          *(undefined1 *)(param_3 + 0x14 + uVar12 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar12 * 0x18) = (char)uVar26 + (char)(uVar26 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar12 * 0x18) = cVar25;
          uVar26 = (uVar9 + 0xca >> 0x10 ^ uVar9 + 0xca ^ 0x3d) * 9;
          uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
          uVar26 = uVar26 >> 0xf ^ uVar26;
          *(undefined1 *)(param_3 + 0x14 + uVar15 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar15 * 0x18) = (char)uVar26 + (char)(uVar26 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar15 * 0x18) = cVar25;
          uVar26 = (uVar9 + 0x12f >> 0x10 ^ uVar9 + 0x12f ^ 0x3d) * 9;
          uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
          uVar26 = uVar26 >> 0xf ^ uVar26;
          *(undefined1 *)(param_3 + 0x14 + uVar29 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar29 * 0x18) = (char)uVar26 + (char)(uVar26 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar29 * 0x18) = cVar25;
          uVar26 = (uVar9 + 0x194 >> 0x10 ^ uVar9 + 0x194 ^ 0x3d) * 9;
          uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
          uVar26 = uVar26 >> 0xf ^ uVar26;
          *(undefined1 *)(param_3 + 0x14 + uVar37 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar37 * 0x18) = (char)uVar26 + (char)(uVar26 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar37 * 0x18) = cVar25;
          uVar26 = (uVar9 + 0x1f9 >> 0x10 ^ uVar9 + 0x1f9 ^ 0x3d) * 9;
          uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
          uVar26 = uVar26 >> 0xf ^ uVar26;
          *(undefined1 *)(param_3 + 0x14 + uVar23 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar23 * 0x18) = (char)uVar26 + (char)(uVar26 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar23 * 0x18) = cVar25;
          uVar26 = (uVar9 + 0x25e >> 0x10 ^ uVar9 + 0x25e ^ 0x3d) * 9;
          uVar26 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
          uVar26 = uVar26 >> 0xf ^ uVar26;
          *(undefined1 *)(param_3 + 0x14 + uVar28 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar28 * 0x18) = (char)uVar26 + (char)(uVar26 / 5) * -5 + '\x06'
          ;
          *(char *)(param_3 + 0x11 + uVar28 * 0x18) = cVar25;
          uVar26 = (uVar9 + 0x2c3 >> 0x10 ^ uVar9 + 0x2c3 ^ 0x3d) * 9;
          uVar9 = (uVar26 >> 4 ^ uVar26) * 0x27d4eb2d;
          uVar9 = uVar9 >> 0xf ^ uVar9;
          uVar26 = uVar9 / 5;
          *(undefined1 *)(param_3 + 0x14 + uVar14 * 0x18) = 8;
          *(char *)(param_3 + 0xe + uVar14 * 0x18) = (char)uVar9 + (char)uVar26 * -5 + '\x06';
          *(char *)(param_3 + 0x11 + uVar14 * 0x18) = cVar25;
          return CONCAT71((uint7)(uint3)(uVar26 * 5 >> 8),1);
        }
        uVar9 = (param_2 * 0x40 + uVar27 + 2) * 0x40;
        uVar26 = uVar9 & 0xfc0;
        uVar12 = (ulonglong)(uVar26 + uVar35 + 1);
        uVar13 = (ulonglong)(uVar26 + uVar35 + 3);
        uVar10 = (ulonglong)(uVar26 | uVar19);
        uVar6 = *(undefined2 *)(lVar1 + uVar10 * 0x18);
        uVar5 = *(undefined1 *)(param_3 + 0x12 + uVar10 * 0x18);
        uVar36 = uVar9 + 0xfc0 & 0xfc0;
        uVar11 = (ulonglong)(uVar36 + uVar35 + 1);
        *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar11 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar11 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar11 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar11 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar11 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar11 * 0x18) = cVar7;
        psVar3 = (short *)(lVar1 + uVar10 * 0x18);
        *(undefined4 *)(param_3 + 8 + uVar12 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar12 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar12 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar12 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar12 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar12 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar12 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar12 * 0x18) = cVar7;
        uVar26 = uVar9 + 0x40 & 0xfc0;
        uVar11 = (ulonglong)(uVar26 + uVar35 + 1);
        *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar11 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar11 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar11 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar11 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar11 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar11 * 0x18) = cVar7;
        uVar12 = (ulonglong)(uVar36 + uVar35 + 3);
        uVar11 = (ulonglong)(uVar36 | uVar19);
        *(undefined4 *)(param_3 + 8 + uVar11 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar11 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar11 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar11 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar11 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar11 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar11 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar11 * 0x18) = cVar7;
        *(undefined4 *)(param_3 + 8 + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar10 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar10 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar10 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar10 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar10 * 0x18) = cVar7;
        uVar10 = (ulonglong)(uVar26 | uVar19);
        *(undefined4 *)(param_3 + 8 + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar10 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar10 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar10 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar10 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar10 * 0x18) = cVar7;
        *(undefined4 *)(param_3 + 8 + uVar12 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar12 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar12 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar12 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar12 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar12 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar12 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar12 * 0x18) = cVar7;
        *(undefined4 *)(param_3 + 8 + uVar13 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar13 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar13 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar13 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar13 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar13 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar13 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar13 * 0x18) = cVar7;
        uVar10 = (ulonglong)(uVar26 + 3 + uVar35);
        *(undefined4 *)(param_3 + 8 + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
        *(undefined4 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0x18 + uVar10 * 0x18) = 0;
        *(undefined2 *)(lVar1 + uVar10 * 0x18) = uVar6;
        *(undefined1 *)(param_3 + 0x12 + uVar10 * 0x18) = uVar5;
        *(char *)(param_3 + 0x1b + uVar10 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar10 * 0x18) = cVar7;
        if (param_5 == '\x15') {
          psVar3[7] = 0x1500;
          psVar3[4] = 0x800;
          psVar3[1] = (ushort)*(byte *)(psVar3 + 6) + *psVar3;
          psVar3[2] = 0;
          *(undefined1 *)(psVar3 + 8) = 1;
          *(char *)((longlong)psVar3 + 0xb) = cVar25;
          return CONCAT71((uint7)(byte)((ushort)((ushort)*(byte *)(psVar3 + 6) + *psVar3) >> 8),1);
        }
        cVar31 = (param_5 == '\x16') * '\x02';
        cVar34 = cVar31 + '\x14';
        bVar8 = (param_5 == '\x16') << 5 | 8;
        cVar31 = cVar31 + '\x01';
        uVar26 = (uVar18 & 0x3f) * 0x40;
        uVar10 = (ulonglong)(uVar26 | uVar19);
        *(undefined1 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
        *(char *)(param_3 + 0x15 + uVar10 * 0x18) = cVar34;
        *(ushort *)(param_3 + 8 + uVar10 * 0x18) =
             (ushort)*(byte *)(param_3 + 0x12 + uVar10 * 0x18) + *(short *)(lVar1 + uVar10 * 0x18);
        *(byte *)(param_3 + 0xf + uVar10 * 0x18) = bVar8;
        *(undefined2 *)(param_3 + 10 + uVar10 * 0x18) = 0;
        *(char *)(param_3 + 0x16 + uVar10 * 0x18) = cVar31;
        *(char *)(param_3 + 0x1b + uVar10 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar10 * 0x18) = cVar7;
        *(char *)(param_3 + 0x11 + uVar10 * 0x18) = cVar25;
        uVar9 = uVar27 * 0x40 + 0xc0 & 0xfc0;
        uVar10 = (ulonglong)(uVar19 | uVar9);
        *(undefined1 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
        *(char *)(param_3 + 0x15 + uVar10 * 0x18) = cVar34;
        *(ushort *)(param_3 + 8 + uVar10 * 0x18) =
             (ushort)*(byte *)(param_3 + 0x12 + uVar10 * 0x18) + *(short *)(lVar1 + uVar10 * 0x18);
        *(byte *)(param_3 + 0xf + uVar10 * 0x18) = bVar8;
        *(undefined2 *)(param_3 + 10 + uVar10 * 0x18) = 0;
        *(char *)(param_3 + 0x16 + uVar10 * 0x18) = cVar31;
        *(char *)(param_3 + 0x1b + uVar10 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar10 * 0x18) = cVar7;
        *(char *)(param_3 + 0x11 + uVar10 * 0x18) = cVar25;
        uVar10 = (ulonglong)(uVar26 + 3 + uVar35);
        *(undefined1 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
        *(char *)(param_3 + 0x15 + uVar10 * 0x18) = cVar34;
        *(ushort *)(param_3 + 8 + uVar10 * 0x18) =
             (ushort)*(byte *)(param_3 + 0x12 + uVar10 * 0x18) + *(short *)(lVar1 + uVar10 * 0x18);
        *(byte *)(param_3 + 0xf + uVar10 * 0x18) = bVar8;
        *(undefined2 *)(param_3 + 10 + uVar10 * 0x18) = 0;
        *(char *)(param_3 + 0x16 + uVar10 * 0x18) = cVar31;
        *(char *)(param_3 + 0x1b + uVar10 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar10 * 0x18) = cVar7;
        *(char *)(param_3 + 0x11 + uVar10 * 0x18) = cVar25;
        uVar10 = (ulonglong)(uVar9 + uVar35 + 3);
        *(undefined1 *)(param_3 + 0x14 + uVar10 * 0x18) = 0;
        *(undefined1 *)(param_3 + 0xe + uVar10 * 0x18) = 0;
        *(char *)(param_3 + 0x15 + uVar10 * 0x18) = cVar34;
        *(ushort *)(param_3 + 8 + uVar10 * 0x18) =
             (ushort)*(byte *)(param_3 + 0x12 + uVar10 * 0x18) + *(short *)(lVar1 + uVar10 * 0x18);
        *(byte *)(param_3 + 0xf + uVar10 * 0x18) = bVar8;
        *(undefined2 *)(param_3 + 10 + uVar10 * 0x18) = 0;
        *(char *)(param_3 + 0x16 + uVar10 * 0x18) = cVar31;
        *(char *)(param_3 + 0x1b + uVar10 * 0x18) = param_5;
        *(char *)(param_3 + 0x1c + uVar10 * 0x18) = cVar7;
        *(char *)(param_3 + 0x11 + uVar10 * 0x18) = cVar25;
        uVar17 = CONCAT71((uint7)(byte)((ushort)uVar6 >> 8),1);
        if (param_5 != '\x16') {
          return uVar17;
        }
        *(undefined1 *)((longlong)psVar3 + 0x11) = 1;
        return uVar17;
      }
    }
    uVar38 = uVar38 + 0x27d4eb2f;
    uVar26 = uVar26 + 0x17ad1ccf;
    uVar36 = uVar36 + 0xe4a9ff9f;
    iVar24 = iVar24 + -1;
    if (iVar24 == 0) {
      return 0;
    }
  } while( true );
}



// ===== FUN_1802e51e0 @ 1802e51e0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802e51e0(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined1 auVar3 [32];
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  char *pcVar11;
  float fVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [64];
  undefined1 auVar28 [64];
  undefined1 auVar29 [64];
  undefined1 auVar30 [64];
  undefined1 auVar31 [64];
  undefined1 auVar32 [64];
  float fVar33;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar34 [64];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 in_ZMM13 [64];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 in_ZMM14 [64];
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 in_ZMM15 [64];
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  char local_198 [4];
  undefined8 local_194;
  int local_18c;
  undefined4 local_188;
  undefined1 local_184;
  int local_180;
  undefined4 local_17c;
  int local_178;
  undefined4 local_174;
  undefined1 local_170;
  undefined8 local_16c;
  undefined8 uStack_164;
  undefined1 local_15c;
  undefined8 local_158;
  float local_150;
  undefined8 local_14c;
  undefined4 local_144;
  undefined8 local_140;
  undefined4 local_138;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined1 local_108 [16];
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  
  local_58 = in_ZMM15._0_16_;
  local_68 = in_ZMM14._0_16_;
  local_78 = in_ZMM13._0_16_;
  iVar5 = *(int *)(param_1 + 0xc8478);
  iVar7 = 0;
  if (0 < iVar5) {
    iVar7 = iVar5;
  }
  local_198[0] = 0 < iVar5;
  local_18c = 0x27;
  if (iVar7 < 0x27) {
    local_18c = iVar7;
  }
  local_18c = local_18c + -1;
  if (iVar5 < 1) {
    local_18c = 0;
  }
  if (0x26 < iVar5) {
    local_18c = 0x25;
  }
  local_1a8 = 0x100000000;
  uStack_1a0 = 0xd00000001;
  local_194 = 1;
  local_188 = 0xf;
  local_184 = 1;
  local_15c = 0x26 < iVar5;
  local_180 = local_18c + 1;
  local_17c = 0;
  local_178 = 0x25 - local_18c;
  local_174 = 0xf;
  local_170 = 0;
  local_16c = 0x100000026;
  uStack_164 = 0xd00000001;
  uVar9 = *(uint *)(DAT_180601200 + 0xbc);
  if (*(uint *)(DAT_180601200 + 0xbc) == 0xffffffff) {
    uVar9 = *(uint *)(DAT_180601200 + 0xc0);
  }
  lVar8 = *(longlong *)(DAT_180601200 + 0x443820);
  lVar10 = lVar8 + (ulonglong)uVar9 * 0x640c0 + 0x64068;
  iVar5 = _Mtx_lock(lVar10);
  if (iVar5 == 0) {
    lVar8 = lVar8 + (ulonglong)uVar9 * 0x640c0;
    if (*(int *)(lVar8 + 0x640b4) != 0x7fffffff) {
      uVar9 = -(uint)(*(longlong *)(lVar8 + 0x64030) == 0) | *(uint *)(lVar8 + 0x64010);
      _Mtx_unlock(lVar10);
      uVar4 = DAT_180702744;
      if (uVar9 == 0xffffffff) {
        uVar9 = *(uint *)(param_1 + 0xc82a4);
        uVar6 = (ulonglong)uVar9;
        if (uVar9 < DAT_1807176e8) {
          if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar6 & 0x3f) & 1)
               == 0) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
            *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
            LOCK();
            puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
            *puVar1 = *puVar1 | 1L << ((byte)uVar9 & 0x3f);
            UNLOCK();
          }
        }
        uVar9 = *(uint *)(param_1 + 0xc82a8);
        uVar6 = (ulonglong)uVar9;
        if (uVar9 < DAT_1807176e8) {
          if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar6 & 0x3f) & 1)
               == 0) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
            *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
            LOCK();
            puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
            *puVar1 = *puVar1 | 1L << ((byte)uVar9 & 0x3f);
            UNLOCK();
          }
        }
        uVar9 = *(uint *)(param_1 + 0xc82ac);
        uVar6 = (ulonglong)uVar9;
        if (uVar9 < DAT_1807176e8) {
          if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar6 & 0x3f) & 1)
               == 0) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
            *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
            LOCK();
            puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
            *puVar1 = *puVar1 | 1L << ((byte)uVar9 & 0x3f);
            UNLOCK();
          }
        }
        uVar9 = *(uint *)(param_1 + 0xc82b0);
        uVar6 = (ulonglong)uVar9;
        if (uVar9 < DAT_1807176e8) {
          if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar6 & 0x3f) & 1)
               == 0) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
            *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
            LOCK();
            puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
            *puVar1 = *puVar1 | 1L << ((byte)uVar9 & 0x3f);
            UNLOCK();
          }
        }
      }
      else {
        auVar27 = ZEXT864(DAT_18070273c);
        pcVar11 = local_198;
        lVar8 = 0;
        auVar28 = ZEXT1664(CONCAT412(0x40000000,CONCAT48(0x40000000,0x4000000040000000)));
        auVar29 = ZEXT464(0x40000000);
        auVar30 = ZEXT1664(CONCAT412(0x42fe0000,CONCAT48(0x42fe0000,0x42fe000042fe0000)));
        auVar31 = ZEXT464(0x42fe0000);
        auVar32 = ZEXT464(0x3f800000);
        auVar34 = ZEXT1264(ZEXT812(0));
        do {
          uVar2 = *(uint *)(param_1 + 0xc82a4 + lVar8 * 4);
          uVar6 = (ulonglong)uVar2;
          if (*(int *)(pcVar11 + -8) == 0) {
            if (uVar2 < DAT_1807176e8) {
              if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8) >> (uVar6 & 0x3f) &
                   1) == 0) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
                *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
                LOCK();
                puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar2 >> 6) * 8);
                *puVar1 = *puVar1 | 1L << ((byte)uVar2 & 0x3f);
                UNLOCK();
              }
            }
          }
          else {
            fVar14 = auVar29._0_4_;
            auVar13 = auVar28._0_16_;
            if (*(int *)(param_1 + 0xc8478) != 0) {
              fVar14 = 35.0;
              auVar13 = ZEXT816(0x425c000043340000);
              if (*pcVar11 == '\0') {
                fVar14 = 15.0;
                auVar13._8_4_ = 0x41700000;
                auVar13._0_8_ = 0x4170000041700000;
                auVar13._12_4_ = 0x41700000;
              }
            }
            auVar13 = vdivps_avx(auVar13,auVar30._0_16_);
            local_158 = vmovlps_avx(auVar13);
            local_150 = fVar14 / auVar31._0_4_;
            local_14c = vmovlps_avx(auVar32._0_16_);
            local_144 = 0x3f000000;
            local_140 = *(undefined8 *)(param_1 + 0x28);
            fVar12 = (float)(*(int *)(pcVar11 + -0xc) + 5);
            local_138 = 0x3f800000;
            fVar14 = *(float *)(param_1 + 0x30);
            fVar15 = *(float *)(param_1 + 0x34);
            fVar16 = *(float *)(param_1 + 0x38);
            fVar17 = *(float *)(param_1 + 0x3c);
            fVar18 = *(float *)(param_1 + 0x40);
            fVar21 = *(float *)(param_1 + 0x44);
            fVar23 = *(float *)(param_1 + 0x48);
            fVar25 = *(float *)(param_1 + 0x4c);
            fVar33 = auVar34._0_4_;
            fVar35 = auVar34._4_4_;
            fVar36 = auVar34._8_4_;
            fVar37 = auVar34._12_4_;
            fVar38 = fVar33 * *(float *)(param_1 + 0x50);
            fVar39 = fVar35 * *(float *)(param_1 + 0x54);
            fVar40 = fVar36 * *(float *)(param_1 + 0x58);
            fVar41 = fVar37 * *(float *)(param_1 + 0x5c);
            fVar19 = fVar33 * *(float *)(param_1 + 0x60);
            fVar22 = fVar35 * *(float *)(param_1 + 100);
            fVar24 = fVar36 * *(float *)(param_1 + 0x68);
            fVar26 = fVar37 * *(float *)(param_1 + 0x6c);
            fVar46 = fVar38 + fVar14 + fVar33 * fVar18 + fVar19;
            fVar47 = fVar39 + fVar15 + fVar35 * fVar21 + fVar22;
            fVar48 = fVar40 + fVar16 + fVar36 * fVar23 + fVar24;
            fVar49 = fVar41 + fVar17 + fVar37 * fVar25 + fVar26;
            fVar42 = fVar38 + fVar33 * fVar14 + fVar18 + fVar19;
            fVar43 = fVar39 + fVar35 * fVar15 + fVar21 + fVar22;
            fVar44 = fVar40 + fVar36 * fVar16 + fVar23 + fVar24;
            fVar45 = fVar41 + fVar37 * fVar17 + fVar25 + fVar26;
            fVar19 = fVar19 + *(float *)(param_1 + 0x50) + fVar33 * fVar14 + fVar33 * fVar18;
            fVar22 = fVar22 + *(float *)(param_1 + 0x54) + fVar35 * fVar15 + fVar35 * fVar21;
            fVar24 = fVar24 + *(float *)(param_1 + 0x58) + fVar36 * fVar16 + fVar36 * fVar23;
            fVar26 = fVar26 + *(float *)(param_1 + 0x5c) + fVar37 * fVar17 + fVar37 * fVar25;
            fVar20 = (float)(*(int *)(pcVar11 + -0x10) + 0x56);
            local_f8 = *(float *)(param_1 + 0x60) + fVar38 + fVar20 * fVar14 + fVar18 * fVar12;
            fStack_f4 = *(float *)(param_1 + 100) + fVar39 + fVar20 * fVar15 + fVar21 * fVar12;
            fStack_f0 = *(float *)(param_1 + 0x68) + fVar40 + fVar20 * fVar16 + fVar23 * fVar12;
            fStack_ec = *(float *)(param_1 + 0x6c) + fVar41 + fVar20 * fVar17 + fVar25 * fVar12;
            auVar3 = vpshufb_avx2(ZEXT1632(CONCAT124(auVar27._4_12_,(float)*(int *)(pcVar11 + -8))),
                                  _DAT_1804fdc00);
            fVar14 = (float)*(int *)(pcVar11 + -4);
            fVar15 = fVar42 * fVar33;
            fVar16 = fVar43 * fVar35;
            fVar17 = fVar44 * fVar36;
            fVar18 = fVar45 * fVar37;
            fVar21 = fVar46 * fVar33 + fVar15;
            fVar23 = fVar47 * fVar35 + fVar16;
            fVar25 = fVar48 * fVar36 + fVar17;
            fVar12 = fVar49 * fVar37 + fVar18;
            local_128 = local_f8 * 0.0 + fVar19 * 0.0 + auVar3._0_4_ * fVar46 + fVar15;
            fStack_124 = fStack_f4 * 0.0 + fVar22 * 0.0 + auVar3._4_4_ * fVar47 + fVar16;
            fStack_120 = fStack_f0 * 0.0 + fVar24 * 0.0 + auVar3._8_4_ * fVar48 + fVar17;
            fStack_11c = fStack_ec * 0.0 + fVar26 * 0.0 + auVar3._12_4_ * fVar49 + fVar18;
            fStack_118 = local_f8 * 0.0 + fVar19 * 0.0 + auVar3._16_4_ * fVar46 + fVar42 * fVar14;
            fStack_114 = fStack_f4 * 0.0 + fVar22 * 0.0 + auVar3._20_4_ * fVar47 + fVar43 * fVar14;
            fStack_110 = fStack_f0 * 0.0 + fVar24 * 0.0 + auVar3._24_4_ * fVar48 + fVar44 * fVar14;
            fStack_10c = fStack_ec * 0.0 + fVar26 * 0.0 + auVar3._28_4_ * fVar49 + fVar45 * fVar14;
            local_108._0_4_ = fVar33 * local_f8 + fVar19 + fVar19 + fVar21;
            local_108._4_4_ = fVar35 * fStack_f4 + fVar22 + fVar22 + fVar23;
            local_108._8_4_ = fVar36 * fStack_f0 + fVar24 + fVar24 + fVar25;
            local_108._12_4_ = fVar37 * fStack_ec + fVar26 + fVar26 + fVar12;
            local_f8 = local_f8 + fVar33 * fVar19 + fVar21;
            fStack_f4 = fStack_f4 + fVar35 * fVar22 + fVar23;
            fStack_f0 = fStack_f0 + fVar36 * fVar24 + fVar25;
            fStack_ec = fStack_ec + fVar37 * fVar26 + fVar12;
            local_1b8 = vmovlps_avx(auVar27._0_16_);
            local_1b0 = uVar4;
            auVar27 = ZEXT1664(auVar27._0_16_);
            auVar28 = ZEXT1664(auVar28._0_16_);
            auVar29 = ZEXT1664(auVar29._0_16_);
            auVar30 = ZEXT1664(auVar30._0_16_);
            auVar31 = ZEXT1664(auVar31._0_16_);
            auVar32 = ZEXT1664(auVar32._0_16_);
            auVar34 = ZEXT1664(auVar34._0_16_);
            FUN_180207bf0(&DAT_1807176e8,uVar6,&local_128,&local_1b8,uVar9,5,&local_158);
          }
          lVar8 = lVar8 + 1;
          pcVar11 = pcVar11 + 0x14;
        } while (lVar8 != 4);
      }
      return;
    }
    *(undefined4 *)(lVar8 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}



// ===== FUN_1801e6b00 @ 1801e6b00 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1801e6b00(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [64];
  undefined1 auVar12 [64];
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  undefined1 auVar15 [64];
  undefined1 auVar16 [64];
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  
  auVar12 = ZEXT1664(_DAT_1804e19b0);
  auVar13 = ZEXT464(0x3f800000);
  auVar14 = ZEXT1664(CONCAT412(0x3f75c290,CONCAT48(0x3f75c290,0x3f75c2903f75c290)));
  auVar15 = ZEXT1264(ZEXT812(0));
  auVar16 = ZEXT1664(ZEXT816(0xc53b800000000000));
  auVar17 = ZEXT1664(_DAT_1804f7590);
  auVar18 = ZEXT1664(ZEXT816(0x3f80000000000000));
  auVar19 = ZEXT464(0x3f000000);
  auVar20 = ZEXT1664(ZEXT816(0x40c000003f800000));
  lVar4 = 0;
  lVar5 = 0;
  auVar21 = ZEXT1664(CONCAT412(0x3f800000,CONCAT48(0x3f800000,0x3f8000003f800000)));
  do {
    lVar3 = lVar4 * 0x3788;
    *(undefined2 *)(param_1 + lVar5) = 0x100;
    *(undefined1 *)(param_1 + 2 + lVar5) = 0;
    *(undefined4 *)(param_1 + 4 + lVar5) = 0;
    *(undefined1 *)(param_1 + 8 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0xc + lVar5) = auVar12._0_16_;
    auVar6._0_12_ = ZEXT812(0);
    auVar6._12_4_ = 0;
    *(undefined1 (*) [32])(param_1 + 0x1c + lVar5) = ZEXT1632(auVar6);
    *(undefined1 (*) [32])(param_1 + 0x30 + lVar5) = ZEXT1632(auVar6);
    *(undefined1 (*) [16])(param_1 + 0x50 + lVar5) = auVar13._0_16_;
    uVar2 = vmovlps_avx(auVar14._0_16_);
    *(undefined8 *)(param_1 + 0x60 + lVar5) = uVar2;
    *(undefined4 *)(param_1 + 0x68 + lVar5) = 0x400a3d71;
    auVar7 = auVar15._0_16_;
    *(undefined1 (*) [16])(param_1 + 0x6c + lVar5) = auVar7;
    *(undefined1 (*) [16])(param_1 + 0x7a + lVar5) = auVar7;
    *(longlong *)(param_1 + 0x8c + lVar5) = auVar16._0_8_;
    *(undefined1 (*) [16])(param_1 + 0x94 + lVar5) = auVar7;
    *(undefined4 *)(param_1 + 0xa4 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0xa8 + lVar5) = auVar17._0_16_;
    *(longlong *)(param_1 + 0xb8 + lVar5) = auVar18._0_8_;
    *(undefined1 (*) [32])(param_1 + 0xc0 + lVar5) = ZEXT1632(auVar6);
    *(undefined4 *)(param_1 + 0xe0 + lVar5) = 1;
    auVar12 = ZEXT1664(auVar12._0_16_);
    auVar13 = ZEXT1664(auVar13._0_16_);
    auVar14 = ZEXT1664(auVar14._0_16_);
    auVar15 = ZEXT1664(auVar7);
    auVar16 = ZEXT1664(auVar16._0_16_);
    auVar17 = ZEXT1664(auVar17._0_16_);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar19._0_16_);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    memset((void *)(param_1 + lVar5 + 0x118),0,0x600);
    auVar7._0_12_ = ZEXT812(0);
    auVar7._12_4_ = 0;
    *(undefined1 (*) [32])(param_1 + 0xe4 + lVar5) = ZEXT1632(auVar7);
    *(undefined1 (*) [32])(param_1 + 0xf5 + lVar5) = ZEXT1632(auVar7);
    *(undefined4 *)(param_1 + 0x160 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x168 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x16c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x170 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x178 + lVar5) = 0;
    auVar10 = ZEXT1632(auVar7);
    *(undefined1 (*) [32])(param_1 + 0x180 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x1a0 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x1c0 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x1c8 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x1cc + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x1d0 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x1d8 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x1e0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x200 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x220 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x228 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x22c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x230 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x238 + lVar5) = 0;
    auVar10 = ZEXT1632(auVar7);
    *(undefined1 (*) [32])(param_1 + 0x260 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x240 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x280 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x288 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x28c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x290 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x298 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x2a0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x2c0 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x2e0 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x2e8 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x2ec + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x2f0 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x2f8 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x300 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 800 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x340 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x348 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x34c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x350 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x358 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x380 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x360 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x3a0 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x3a8 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x3ac + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x3b0 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x3b8 + lVar5) = 0;
    auVar10 = ZEXT1632(auVar7);
    *(undefined1 (*) [32])(param_1 + 0x3c0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x3e0 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x400 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x408 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x40c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x410 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x418 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x420 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x440 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x460 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x468 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x46c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x470 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x478 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x4a0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x480 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x4c0 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x4c8 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x4cc + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x4d0 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x4d8 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x500 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x4e0 + lVar5) = auVar10;
    auVar8 = auVar19._0_16_;
    uVar2 = vmovlps_avx(auVar8);
    *(undefined8 *)(param_1 + 0x520 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x528 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x52a + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x52c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x530 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x534 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x538 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x560 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x540 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar8);
    *(undefined8 *)(param_1 + 0x580 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x588 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x58a + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x58c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x590 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x594 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x598 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x5c0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x5a0 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar8);
    *(undefined8 *)(param_1 + 0x5e0 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x5e8 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x5ea + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x5ec + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x5f0 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x5f4 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x5f8 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x620 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x600 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar8);
    *(undefined8 *)(param_1 + 0x640 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x648 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x64a + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x64c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x650 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x654 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x658 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x680 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x660 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar8);
    *(undefined8 *)(param_1 + 0x6a0 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x6a8 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x6aa + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x6ac + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x6b0 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x6b4 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x6b8 + lVar5) = 0;
    auVar10 = ZEXT1632(auVar7);
    *(undefined1 (*) [32])(param_1 + 0x6e0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x6c0 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar8);
    *(undefined8 *)(param_1 + 0x700 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x708 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x70a + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x70c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x710 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x714 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x718 + lVar5) = 0x100;
    *(undefined1 *)(param_1 + 0x71a + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x71c + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x720 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0x724 + lVar5) = auVar12._0_16_;
    *(undefined1 (*) [32])(param_1 + 0x748 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x734 + lVar5) = auVar10;
    *(undefined1 (*) [16])(param_1 + 0x768 + lVar5) = auVar13._0_16_;
    uVar2 = vmovlps_avx(auVar14._0_16_);
    *(undefined8 *)(param_1 + 0x778 + lVar5) = uVar2;
    *(undefined4 *)(param_1 + 0x780 + lVar5) = 0x400a3d71;
    auVar6 = auVar15._0_16_;
    *(undefined1 (*) [16])(param_1 + 0x792 + lVar5) = auVar6;
    *(undefined1 (*) [16])(param_1 + 0x784 + lVar5) = auVar6;
    *(longlong *)(param_1 + 0x7a4 + lVar5) = auVar16._0_8_;
    *(undefined1 (*) [16])(param_1 + 0x7ac + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x7bc + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0x7c0 + lVar5) = auVar17._0_16_;
    *(longlong *)(param_1 + 2000 + lVar5) = auVar18._0_8_;
    *(undefined1 (*) [32])(param_1 + 0x7d8 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x7f8 + lVar5) = 1;
    auVar12 = ZEXT1664(auVar12._0_16_);
    auVar13 = ZEXT1664(auVar13._0_16_);
    auVar14 = ZEXT1664(auVar14._0_16_);
    auVar15 = ZEXT1664(auVar6);
    auVar16 = ZEXT1664(auVar16._0_16_);
    auVar17 = ZEXT1664(auVar17._0_16_);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar8);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    memset((void *)(param_1 + lVar5 + 0x830),0,0x600);
    auVar8._0_12_ = ZEXT812(0);
    auVar8._12_4_ = 0;
    *(undefined1 (*) [32])(param_1 + 0x7fc + lVar5) = ZEXT1632(auVar8);
    *(undefined1 (*) [32])(param_1 + 0x80d + lVar5) = ZEXT1632(auVar8);
    *(undefined4 *)(param_1 + 0x878 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x880 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x884 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x888 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x890 + lVar5) = 0;
    auVar10 = ZEXT1632(auVar8);
    *(undefined1 (*) [32])(param_1 + 0x898 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x8b8 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x8d8 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x8e0 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x8e4 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x8e8 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x8f0 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x8f8 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x918 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x938 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x940 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x944 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x948 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x950 + lVar5) = 0;
    auVar10 = ZEXT1632(auVar8);
    *(undefined1 (*) [32])(param_1 + 0x978 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x958 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x998 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x9a0 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x9a4 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x9a8 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x9b0 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x9b8 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x9d8 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x9f8 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0xa00 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xa04 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xa08 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xa10 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0xa18 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xa38 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0xa58 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0xa60 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xa64 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xa68 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xa70 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0xa98 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xa78 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0xab8 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0xac0 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xac4 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xac8 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xad0 + lVar5) = 0;
    auVar10 = ZEXT1632(auVar8);
    *(undefined1 (*) [32])(param_1 + 0xad8 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xaf8 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0xb18 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0xb20 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xb24 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xb28 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xb30 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0xb38 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xb58 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0xb78 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0xb80 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xb84 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xb88 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xb90 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 3000 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xb98 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0xbd8 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0xbe0 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xbe4 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xbe8 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xbf0 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0xc18 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xbf8 + lVar5) = auVar10;
    auVar7 = auVar19._0_16_;
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0xc38 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0xc40 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xc42 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xc44 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xc48 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xc4c + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xc50 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0xc78 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xc58 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0xc98 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0xca0 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xca2 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xca4 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xca8 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xcac + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xcb0 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0xcd8 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xcb8 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0xcf8 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0xd00 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xd02 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xd04 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xd08 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xd0c + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xd10 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0xd38 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xd18 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0xd58 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0xd60 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xd62 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xd64 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xd68 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xd6c + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xd70 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0xd98 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xd78 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0xdb8 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0xdc0 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xdc2 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xdc4 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xdc8 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xdcc + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xdd0 + lVar5) = 0;
    auVar10 = ZEXT1632(auVar8);
    *(undefined1 (*) [32])(param_1 + 0xdf8 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xdd8 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0xe18 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0xe20 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xe22 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xe24 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xe28 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xe2c + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xe30 + lVar5) = 0x100;
    *(undefined1 *)(param_1 + 0xe32 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0xe34 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0xe38 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0xe3c + lVar5) = auVar12._0_16_;
    *(undefined1 (*) [32])(param_1 + 0xe60 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xe4c + lVar5) = auVar10;
    *(undefined1 (*) [16])(param_1 + 0xe80 + lVar5) = auVar13._0_16_;
    uVar2 = vmovlps_avx(auVar14._0_16_);
    *(undefined8 *)(param_1 + 0xe90 + lVar5) = uVar2;
    *(undefined4 *)(param_1 + 0xe98 + lVar5) = 0x400a3d71;
    auVar6 = auVar15._0_16_;
    *(undefined1 (*) [16])(param_1 + 0xeaa + lVar5) = auVar6;
    *(undefined1 (*) [16])(param_1 + 0xe9c + lVar5) = auVar6;
    *(longlong *)(param_1 + 0xebc + lVar5) = auVar16._0_8_;
    *(undefined1 (*) [16])(param_1 + 0xec4 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0xed4 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0xed8 + lVar5) = auVar17._0_16_;
    *(longlong *)(param_1 + 0xee8 + lVar5) = auVar18._0_8_;
    *(undefined1 (*) [32])(param_1 + 0xef0 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0xf10 + lVar5) = 1;
    auVar12 = ZEXT1664(auVar12._0_16_);
    auVar13 = ZEXT1664(auVar13._0_16_);
    auVar14 = ZEXT1664(auVar14._0_16_);
    auVar15 = ZEXT1664(auVar6);
    auVar16 = ZEXT1664(auVar16._0_16_);
    auVar17 = ZEXT1664(auVar17._0_16_);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar7);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    memset((void *)(param_1 + lVar5 + 0xf48),0,0x600);
    auVar9._0_12_ = ZEXT812(0);
    auVar9._12_4_ = 0;
    *(undefined1 (*) [32])(param_1 + 0xf14 + lVar5) = ZEXT1632(auVar9);
    *(undefined1 (*) [32])(param_1 + 0xf25 + lVar5) = ZEXT1632(auVar9);
    *(undefined4 *)(param_1 + 0xf90 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0xf98 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xf9c + lVar5) = 0;
    *(undefined4 *)(param_1 + 4000 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xfa8 + lVar5) = 0;
    auVar10 = ZEXT1632(auVar9);
    *(undefined1 (*) [32])(param_1 + 0xfb0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0xfd0 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0xff0 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0xff8 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0xffc + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x1000 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x1008 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x1010 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x1030 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x1050 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x1058 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x105c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x1060 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x1068 + lVar5) = 0;
    auVar10 = ZEXT1632(auVar9);
    *(undefined1 (*) [32])(param_1 + 0x1090 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x1070 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x10b0 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x10b8 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x10bc + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x10c0 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x10c8 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x10d0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x10f0 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x1110 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x1118 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x111c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x1120 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x1128 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x1130 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x1150 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x1170 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x1178 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x117c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x1180 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x1188 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x11b0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x1190 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x11d0 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x11d8 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x11dc + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x11e0 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x11e8 + lVar5) = 0;
    auVar10 = ZEXT1632(auVar9);
    *(undefined1 (*) [32])(param_1 + 0x11f0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x1210 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x1230 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x1238 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x123c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x1240 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x1248 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x1250 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x1270 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x1290 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x1298 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x129c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x12a0 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x12a8 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x12d0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x12b0 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x12f0 + lVar5) = 0x3f000000;
    *(undefined2 *)(param_1 + 0x12f8 + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x12fc + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x1300 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x1308 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x1330 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x1310 + lVar5) = auVar10;
    auVar7 = auVar19._0_16_;
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0x1350 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x1358 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x135a + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x135c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x1360 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x1364 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x1368 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x1390 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x1370 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0x13b0 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x13b8 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x13ba + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x13bc + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x13c0 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x13c4 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x13c8 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x13f0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x13d0 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0x1410 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x1418 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x141a + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x141c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x1420 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x1424 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x1428 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x1450 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x1430 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0x1470 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x1478 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x147a + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x147c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x1480 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x1484 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x1488 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x14b0 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x1490 + lVar5) = auVar10;
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0x14d0 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x14d8 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x14da + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x14dc + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x14e0 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x14e4 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x14e8 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x1510 + lVar5) = ZEXT1632(auVar9);
    *(undefined1 (*) [32])(param_1 + 0x14f0 + lVar5) = ZEXT1632(auVar9);
    uVar2 = vmovlps_avx(auVar7);
    *(undefined8 *)(param_1 + 0x1530 + lVar5) = uVar2;
    *(undefined2 *)(param_1 + 0x1538 + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x153a + lVar5) = 0;
    *(undefined2 *)(param_1 + 0x153c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x1540 + lVar5) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x1544 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x1548 + lVar5) = 0;
    puVar1 = (undefined8 *)(param_1 + 0x154c + lVar5);
    *puVar1 = 0xbf800000;
    puVar1[1] = 0xbf800000;
    puVar1[2] = 0xbf800000;
    puVar1[3] = 0xbf800000;
    puVar1 = (undefined8 *)(param_1 + 0x156c + lVar5);
    *puVar1 = 0xbf800000;
    puVar1[1] = 0xbf800000;
    puVar1[2] = 0xbf800000;
    puVar1[3] = 0xbf800000;
    puVar1 = (undefined8 *)(param_1 + 0x158c + lVar5);
    *puVar1 = 0xbf800000;
    puVar1[1] = 0xbf800000;
    puVar1[2] = 0xbf800000;
    puVar1[3] = 0xbf800000;
    puVar1 = (undefined8 *)(param_1 + 0x15ac + lVar5);
    *puVar1 = 0xbf800000;
    puVar1[1] = 0xbf800000;
    uVar2 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
    *(undefined8 *)(param_1 + 0x15bc + lVar5) = uVar2;
    puVar1 = (undefined8 *)(param_1 + 0x15c4 + lVar5);
    *puVar1 = 0xbf800000;
    puVar1[1] = 0x100000000;
    auVar6 = auVar15._0_16_;
    *(undefined1 (*) [16])(param_1 + 0x15d4 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x15e4 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x15e8 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x15f8 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x15fc + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x160c + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x1610 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x1620 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x1624 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x1634 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x1638 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x1648 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x164c + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x165c + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x1660 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x1670 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x1674 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x1684 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x1694 + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x16a1 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0x16ac + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x16b9 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0x16c4 + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x16d1 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0x16dc + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x16e9 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0x16f4 + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x1701 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0x170c + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x1719 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0x1724 + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x1731 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0x1748 + lVar5) = auVar6;
    *(undefined1 (*) [16])(param_1 + 0x173c + lVar5) = auVar6;
    *(undefined1 *)(param_1 + 0x1690 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x1688 + lVar5) = 0;
    puVar1 = (undefined8 *)(param_1 + 0x17c8 + lVar3);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = (undefined8 *)(param_1 + 0x17b8 + lVar3);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = (undefined8 *)(param_1 + 0x1798 + lVar3);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = (undefined8 *)(param_1 + 0x1778 + lVar3);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = (undefined8 *)(param_1 + 0x1758 + lVar3);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    auVar11 = ZEXT1664((undefined1  [16])0x0);
    auVar12 = ZEXT1664(auVar12._0_16_);
    auVar13 = ZEXT1664(auVar13._0_16_);
    auVar14 = ZEXT1664(auVar14._0_16_);
    auVar15 = ZEXT1664(auVar6);
    auVar16 = ZEXT1664(auVar16._0_16_);
    auVar17 = ZEXT1664(auVar17._0_16_);
    auVar18 = ZEXT1664(auVar18._0_16_);
    auVar19 = ZEXT1664(auVar7);
    auVar20 = ZEXT1664(auVar20._0_16_);
    auVar21 = ZEXT1664(auVar21._0_16_);
    memset((void *)(param_1 + lVar5 + 0x17e8),0,0x904);
    auVar10 = vpcmpeqd_avx2(auVar11._0_32_,auVar11._0_32_);
    *(undefined1 (*) [32])(param_1 + 0x20ec + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x210c + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x212c + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x2144 + lVar5) = auVar10;
    *(undefined8 *)(param_1 + 0x2168 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x2170 + lVar5) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x2174 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x2178 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x217c + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2180 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x2188 + lVar5) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x218c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x2190 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x2194 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x2198 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x21b8 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x21d8 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x21f8 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x2218 + lVar5) = auVar10;
    *(undefined1 (*) [32])(param_1 + 0x2238 + lVar5) = auVar10;
    *(undefined4 *)(param_1 + 0x2258 + lVar5) = 0xffffffff;
    auVar6 = auVar15._0_16_;
    *(undefined1 (*) [16])(param_1 + 0x2269 + lVar5) = auVar6;
    *(undefined1 (*) [16])(param_1 + 0x2260 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x227c + lVar5) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x22d0 + lVar5) = 0;
    *(undefined8 *)(param_1 + 9000 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2380 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x23d8 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2430 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2488 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x24e0 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2568 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2580 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x25a8 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x25b8 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2750 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2818 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x28e0 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x29a8 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2a70 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2b38 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2c00 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2cc8 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2d90 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2e58 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2f20 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x2fe8 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x30b0 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x3178 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x3240 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x3308 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0x33d0 + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x33e0 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x33e0 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x33e8 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x33ec + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x33fc + lVar5) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + 0x33f8 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x3404 + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x3414 + lVar5) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + 0x3410 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x341c + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x342c + lVar5) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + 0x3428 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x3434 + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x3444 + lVar5) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + 0x3440 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x344c + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x345c + lVar5) = 0xffffffff00000000;
    *(undefined4 *)(param_1 + 0x3458 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x3464 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x3474 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x3470 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3478 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x347c + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x348c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x3488 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3490 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x3494 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x34a4 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x34a0 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34a8 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x34ac + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x34bc + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x34b8 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34c0 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x34c4 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x34d4 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x34d0 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34d8 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x34dc + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x34ec + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x34e8 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34f0 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x34f4 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x3504 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x3500 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3508 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x350c + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x351c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x3518 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3520 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x3524 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x3534 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x3530 + lVar5) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3538 + lVar5) = 0xffffffff;
    *(undefined1 (*) [16])(param_1 + 0x353c + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x354c + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x3548 + lVar5) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x3550 + lVar5) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x3558 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x3560 + lVar5) = 0xc0c00000;
    *(undefined1 (*) [16])(param_1 + 0x3564 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x3574 + lVar5) = 0;
    *(longlong *)(param_1 + 0x3578 + lVar5) = auVar20._0_8_;
    *(undefined1 (*) [16])(param_1 + 0x3580 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x3590 + lVar5) = 0;
    puVar1 = (undefined8 *)(param_1 + 0x3594 + lVar5);
    *puVar1 = 0xc04000003f800000;
    puVar1[1] = 0xc12800003f800000;
    puVar1[2] = 0;
    puVar1[3] = 0x3f7ae14800000000;
    puVar1 = (undefined8 *)(param_1 + 0x35b4 + lVar5);
    *puVar1 = 0x3f80000040400000;
    puVar1[1] = 0xc1280000;
    puVar1[2] = 0;
    puVar1[3] = 0x3f7ae148;
    puVar1 = (undefined8 *)(param_1 + 0x35d4 + lVar5);
    *puVar1 = 0;
    puVar1[1] = 0x3f800000;
    puVar1[2] = 0;
    puVar1[3] = 0xc04000003f800000;
    puVar1 = (undefined8 *)(param_1 + 0x35f4 + lVar5);
    *puVar1 = 0xc0a00000;
    puVar1[1] = 0xc0a0000040400000;
    puVar1[2] = 0;
    puVar1[3] = 0x40000000c1000000;
    puVar1 = (undefined8 *)(param_1 + 0x3614 + lVar5);
    *puVar1 = 0;
    puVar1[1] = 0x3f80000000000000;
    puVar1[2] = 0;
    puVar1[3] = 0xc0a00000;
    puVar1 = (undefined8 *)(param_1 + 0x3634 + lVar5);
    *puVar1 = 0;
    puVar1[1] = 0x3f800000;
    puVar1[2] = 0x40a000003f000000;
    puVar1[3] = 0x3f8000003f8147ae;
    uVar2 = vmovlps_avx(auVar21._0_16_);
    *(undefined8 *)(param_1 + 0x3654 + lVar5) = uVar2;
    *(undefined4 *)(param_1 + 0x365c + lVar5) = 2;
    *(undefined8 *)(param_1 + 0x366c + lVar5) = 0;
    *(undefined1 *)(param_1 + 0x3668 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x3660 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x3674 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x3678 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x3688 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x368c + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x369c + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x36a0 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 14000 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x36b4 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x36c4 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x36c8 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x36d8 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x36dc + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x36ec + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x36f0 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x3700 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x3704 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x3714 + lVar5) = 1;
    *(undefined1 (*) [16])(param_1 + 0x3718 + lVar5) = auVar6;
    *(undefined4 *)(param_1 + 0x3728 + lVar5) = 1;
    *(undefined1 *)(param_1 + 0x3734 + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x372c + lVar5) = 0;
    *(undefined8 *)(param_1 + 0x3738 + lVar5) = 0;
    *(undefined4 *)(param_1 + 0x3740 + lVar5) = 0;
    *(undefined1 (*) [32])(param_1 + 0x3748 + lVar5) = ZEXT1232(ZEXT812(0));
    *(undefined8 *)(param_1 + 0x3767 + lVar5) = 0;
    *(undefined1 (*) [16])(param_1 + 0x3770 + lVar5) = auVar6;
    *(undefined8 *)(param_1 + 0x3780 + lVar5) = 0x4205555500000000;
    lVar5 = lVar5 + 0x3788;
    lVar4 = lVar4 + 1;
  } while (lVar5 != 0x72888);
  return param_1;
}



// ===== FUN_1802c46c0 @ 1802c46c0 =====

void FUN_1802c46c0(undefined2 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  void *_Memory;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  undefined1 auVar7 [64];
  undefined2 local_5eb;
  undefined1 local_5e9;
  undefined4 local_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined8 uStack_5d0;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined8 uStack_5b8;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined3 local_5a4;
  unkbyte9 Stack_5a1;
  undefined4 uStack_598;
  undefined8 local_594;
  undefined1 local_58c [12];
  undefined4 uStack_580;
  undefined8 local_57c;
  undefined1 local_574 [12];
  undefined4 uStack_568;
  undefined8 local_564;
  undefined1 local_55c [12];
  undefined4 uStack_550;
  undefined4 local_54c;
  undefined4 local_548;
  undefined1 local_544 [12];
  undefined4 uStack_538;
  undefined4 local_534;
  undefined4 local_530;
  undefined1 local_52c [12];
  undefined4 uStack_520;
  undefined4 local_51c;
  undefined4 local_518;
  undefined1 local_514 [12];
  undefined4 uStack_508;
  undefined4 local_504;
  undefined4 local_500;
  undefined1 local_4fc [12];
  undefined4 uStack_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  undefined1 local_4e4 [12];
  undefined4 uStack_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined1 local_4cc [12];
  undefined4 uStack_4c0;
  undefined4 local_4bc;
  undefined4 local_4b8;
  undefined1 local_4b4 [12];
  undefined4 uStack_4a8;
  undefined4 local_4a4;
  undefined4 local_4a0;
  undefined1 local_49c [12];
  undefined4 uStack_490;
  undefined4 local_48c;
  undefined4 local_488;
  undefined1 local_484 [12];
  undefined4 uStack_478;
  undefined4 local_474;
  undefined8 local_470;
  undefined1 local_468;
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined7 uStack_440;
  undefined1 uStack_439;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined7 uStack_428;
  undefined1 uStack_421;
  undefined7 uStack_420;
  undefined4 local_418;
  undefined4 uStack_414;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined7 uStack_3f8;
  undefined1 uStack_3f1;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined7 uStack_3e0;
  undefined1 uStack_3d9;
  undefined7 uStack_3d8;
  undefined4 local_3d0;
  undefined4 uStack_3cc;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined7 uStack_3b0;
  undefined1 uStack_3a9;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined7 uStack_398;
  undefined1 uStack_391;
  undefined7 uStack_390;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined7 uStack_368;
  undefined1 uStack_361;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined7 uStack_350;
  undefined1 uStack_349;
  undefined7 uStack_348;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined7 uStack_320;
  undefined1 uStack_319;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined7 uStack_308;
  undefined1 uStack_301;
  undefined7 uStack_300;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined7 uStack_2d8;
  undefined1 uStack_2d1;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined7 uStack_2c0;
  undefined1 uStack_2b9;
  undefined7 uStack_2b8;
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined7 uStack_290;
  undefined1 uStack_289;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined7 uStack_278;
  undefined1 uStack_271;
  undefined7 uStack_270;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined7 uStack_248;
  undefined1 uStack_241;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined7 uStack_230;
  undefined1 uStack_229;
  undefined7 uStack_228;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined7 uStack_200;
  undefined1 uStack_1f9;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined7 uStack_1e8;
  undefined1 uStack_1e1;
  undefined7 uStack_1e0;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined7 uStack_1b8;
  undefined1 uStack_1b1;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined7 uStack_1a0;
  undefined1 uStack_199;
  undefined7 uStack_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined7 uStack_170;
  undefined1 uStack_169;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined7 uStack_158;
  undefined1 uStack_151;
  undefined7 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined7 uStack_128;
  undefined1 uStack_121;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined7 uStack_110;
  undefined1 uStack_109;
  undefined7 uStack_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined7 uStack_e0;
  undefined1 uStack_d9;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined7 uStack_c8;
  undefined1 uStack_c1;
  undefined7 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined7 uStack_80;
  undefined1 uStack_79;
  undefined7 uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined7 uStack_50;
  undefined1 uStack_49;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  
  if (*(char *)(param_1 + 0x538) == '\x01') {
    local_58c = ZEXT812(0);
    auVar7 = ZEXT1264(local_58c);
    local_5e8 = 0;
    uStack_5e4 = 0;
    uStack_5dc = 0;
    uStack_5e0 = 0xffffffff;
    uStack_5d8 = 0xffffffff;
    uStack_5d0 = local_58c._4_8_;
    uStack_5c4 = 0;
    uStack_5c0 = 0xffffffff;
    uStack_5c8 = 0xffffffff;
    uStack_5ac = 0;
    uStack_5a8 = 0xffffffff;
    uStack_5b0 = 0xffffffff;
    local_5a4 = 0;
    Stack_5a1 = local_58c._3_9_;
    local_594 = 0xffffffff00000000;
    uStack_598 = 0xffffffff;
    local_57c = 0xffffffff00000000;
    uStack_580 = 0xffffffff;
    local_564 = 0xffffffff00000000;
    uStack_568 = 0xffffffff;
    local_574 = local_58c;
    local_54c = 0;
    uStack_550 = 0xffffffff;
    local_55c = local_58c;
    local_548 = 0xffffffff;
    local_534 = 0;
    uStack_538 = 0xffffffff;
    local_544 = local_58c;
    local_530 = 0xffffffff;
    local_51c = 0;
    uStack_520 = 0xffffffff;
    local_52c = local_58c;
    local_518 = 0xffffffff;
    local_504 = 0;
    uStack_508 = 0xffffffff;
    local_514 = local_58c;
    local_500 = 0xffffffff;
    local_4ec = 0;
    uStack_4f0 = 0xffffffff;
    local_4fc = local_58c;
    local_4e8 = 0xffffffff;
    local_4d4 = 0;
    uStack_4d8 = 0xffffffff;
    local_4e4 = local_58c;
    local_4d0 = 0xffffffff;
    local_4bc = 0;
    uStack_4c0 = 0xffffffff;
    local_4cc = local_58c;
    local_4b8 = 0xffffffff;
    local_4a4 = 0;
    uStack_4a8 = 0xffffffff;
    local_4b4 = local_58c;
    local_4a0 = 0xffffffff;
    local_48c = 0;
    uStack_490 = 0xffffffff;
    local_49c = local_58c;
    local_488 = 0xffffffff;
    local_474 = 0;
    uStack_478 = 0xffffffff;
    local_484 = local_58c;
    local_470 = 0xffffffff;
    local_468 = 0;
    uStack_5d4 = local_5e8;
    uStack_5bc = local_5e8;
    uStack_5b8 = uStack_5d0;
    FUN_180144eb0(param_1 + 0x40c,&local_5e8);
    FUN_180144fe0(&local_5e8);
    *(undefined8 *)(param_1 + 0x4d0) = 0;
    *(undefined4 *)(param_1 + 0x4d4) = 1;
    auVar4 = auVar7._0_16_;
    *(undefined1 (*) [16])(param_1 + 0x4d6) = auVar4;
    *(undefined4 *)(param_1 + 0x4de) = 1;
    *(undefined1 (*) [16])(param_1 + 0x4e0) = auVar4;
    *(undefined4 *)(param_1 + 0x4e8) = 1;
    *(undefined1 (*) [16])(param_1 + 0x4ea) = auVar4;
    *(undefined4 *)(param_1 + 0x4f2) = 1;
    *(undefined1 (*) [16])(param_1 + 0x4f4) = auVar4;
    *(undefined4 *)(param_1 + 0x4fc) = 1;
    *(undefined1 (*) [16])(param_1 + 0x4fe) = auVar4;
    *(undefined4 *)(param_1 + 0x506) = 1;
    *(undefined1 (*) [16])(param_1 + 0x508) = auVar4;
    *(undefined4 *)(param_1 + 0x510) = 1;
    *(undefined1 (*) [16])(param_1 + 0x512) = auVar4;
    *(undefined4 *)(param_1 + 0x51a) = 1;
    *(undefined1 (*) [16])(param_1 + 0x51c) = auVar4;
    *(undefined4 *)(param_1 + 0x524) = 1;
    *(undefined1 (*) [16])(param_1 + 0x526) = auVar4;
    *(undefined8 *)(param_1 + 0x52e) = 1;
    *(undefined4 *)(param_1 + 0x532) = 0;
    local_5e8 = 0;
    local_70 = 0;
    local_b8 = 0;
    local_100 = 0;
    local_148 = 0;
    local_190 = 0;
    local_1d8 = 0;
    local_220 = 0;
    local_268 = 0;
    local_2b0 = 0;
    local_2f8 = 0;
    local_340 = 0;
    local_388 = 0;
    local_3d0 = 0;
    local_418 = 0;
    local_460 = 0;
    auVar3 = ZEXT812(0);
    uStack_439 = 0;
    uStack_5e0 = 0;
    uStack_5bc = auVar3._5_4_;
    uStack_5b8 = 0;
    uStack_5b0 = 0;
    uStack_5ac = 0;
    uStack_5a8 = 0;
    local_5a4 = 0;
    uStack_5e4 = 0;
    uStack_5d8 = 0;
    uStack_5d4 = 0;
    uStack_5d0 = 0;
    uStack_5c8 = 0;
    uStack_5c4 = 0;
    uStack_48 = auVar3._1_8_;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_31 = 0;
    uStack_30 = 0;
    uStack_6c = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_79 = 0;
    uStack_78 = 0;
    uStack_b4 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_fc = 0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    uStack_e0 = 0;
    uStack_118 = 0;
    uStack_110 = 0;
    uStack_109 = 0;
    uStack_108 = 0;
    uStack_144 = 0;
    uStack_138 = 0;
    uStack_130 = 0;
    uStack_128 = 0;
    uStack_160 = 0;
    uStack_158 = 0;
    uStack_151 = 0;
    uStack_150 = 0;
    uStack_18c = 0;
    uStack_180 = 0;
    uStack_178 = 0;
    uStack_170 = 0;
    uStack_1a8 = 0;
    uStack_1a0 = 0;
    uStack_199 = 0;
    uStack_198 = 0;
    uStack_1d4 = 0;
    uStack_1c8 = 0;
    uStack_1c0 = 0;
    uStack_1b8 = 0;
    uStack_1f0 = 0;
    uStack_1e8 = 0;
    uStack_1e1 = 0;
    uStack_1e0 = 0;
    uStack_21c = 0;
    uStack_210 = 0;
    uStack_208 = 0;
    uStack_200 = 0;
    uStack_238 = 0;
    uStack_230 = 0;
    uStack_229 = 0;
    uStack_228 = 0;
    uStack_264 = 0;
    uStack_258 = 0;
    uStack_250 = 0;
    uStack_248 = 0;
    uStack_280 = 0;
    uStack_278 = 0;
    uStack_271 = 0;
    uStack_270 = 0;
    uStack_2ac = 0;
    uStack_2a0 = 0;
    uStack_298 = 0;
    uStack_290 = 0;
    uStack_2c8 = 0;
    uStack_2c0 = 0;
    uStack_2b9 = 0;
    uStack_2b8 = 0;
    uStack_2f4 = 0;
    uStack_2e8 = 0;
    uStack_2e0 = 0;
    uStack_2d8 = 0;
    uStack_310 = 0;
    uStack_308 = 0;
    uStack_301 = 0;
    uStack_300 = 0;
    uStack_33c = 0;
    uStack_330 = 0;
    uStack_328 = 0;
    uStack_320 = 0;
    uStack_358 = 0;
    uStack_350 = 0;
    uStack_349 = 0;
    uStack_348 = 0;
    uStack_384 = 0;
    uStack_378 = 0;
    uStack_370 = 0;
    uStack_368 = 0;
    uStack_3a0 = 0;
    uStack_398 = 0;
    uStack_391 = 0;
    uStack_390 = 0;
    uStack_3cc = 0;
    uStack_3c0 = 0;
    uStack_3b8 = 0;
    uStack_3b0 = 0;
    uStack_3e8 = 0;
    uStack_3e0 = 0;
    uStack_3d9 = 0;
    uStack_3d8 = 0;
    uStack_414 = 0;
    uStack_408 = 0;
    uStack_400 = 0;
    uStack_3f8 = 0;
    auVar5 = ZEXT1232(auVar3);
    uStack_430 = 0;
    uStack_428 = 0;
    uStack_421 = 0;
    uStack_420 = 0;
    uStack_45c = 0;
    uStack_450 = 0;
    uStack_448 = 0;
    uStack_440 = 0;
    *param_1 = 0x100;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 6) = 0;
    *(undefined8 *)(param_1 + 10) = 0x100000000;
    *(undefined1 (*) [32])(param_1 + 0xe) = auVar5;
    *(undefined1 (*) [32])(param_1 + 0x18) = auVar5;
    *(undefined1 (*) [16])(param_1 + 0x28) = SUB6416(ZEXT464(0x3f800000),0);
    auVar6._8_4_ = 0x3f75c290;
    auVar6._0_8_ = 0x3f75c2903f75c290;
    auVar6._12_4_ = 0x3f75c290;
    uVar1 = vmovlps_avx(auVar6);
    *(undefined8 *)(param_1 + 0x30) = uVar1;
    *(undefined4 *)(param_1 + 0x34) = 0x400a3d71;
    *(undefined1 (*) [16])(param_1 + 0x36) = auVar4;
    *(undefined1 (*) [16])(param_1 + 0x3d) = auVar4;
    *(undefined8 *)(param_1 + 0x46) = 0xc53b800000000000;
    *(undefined1 (*) [16])(param_1 + 0x4a) = auVar4;
    *(undefined4 *)(param_1 + 0x52) = 0;
    *(undefined8 *)(param_1 + 0x54) = 0x3f8000003f800000;
    *(undefined8 *)(param_1 + 0x58) = 0x42c8000000000000;
    *(undefined8 *)(param_1 + 0x5c) = 0x3f80000000000000;
    *(undefined1 (*) [32])(param_1 + 0x60) = auVar5;
    *(undefined4 *)(param_1 + 0x70) = 1;
    *(undefined1 (*) [32])((longlong)param_1 + 0xf5) = auVar5;
    *(undefined1 (*) [32])(param_1 + 0x72) = auVar5;
    *(undefined2 *)((longlong)param_1 + 0x115) = local_5eb;
    *(undefined1 *)((longlong)param_1 + 0x117) = local_5e9;
    *(undefined1 *)(param_1 + 0x8c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x119) = 0;
    *(undefined8 *)((longlong)param_1 + 0x121) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x129) = 0;
    *(undefined8 *)((longlong)param_1 + 0x131) = 0;
    *(undefined8 *)((longlong)param_1 + 0x139) = 0;
    *(undefined8 *)((longlong)param_1 + 0x141) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x149) = 0;
    *(undefined8 *)((longlong)param_1 + 0x151) = 0;
    *(undefined8 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0x3f000000;
    *(undefined8 *)(param_1 + 0xb2) = 0;
    *(undefined4 *)(param_1 + 0xb6) = 0;
    *(undefined8 *)(param_1 + 0xb8) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xbc) = 0;
    *(undefined8 *)((longlong)param_1 + 0x179) = 0;
    *(undefined8 *)((longlong)param_1 + 0x181) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x189) = 0;
    *(undefined8 *)((longlong)param_1 + 0x191) = 0;
    *(undefined8 *)((longlong)param_1 + 0x199) = 0;
    *(undefined8 *)((longlong)param_1 + 0x1a1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x1a9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x1b1) = 0;
    *(undefined8 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0x3f000000;
    *(undefined8 *)(param_1 + 0xe6) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0xe2) = 0;
    *(undefined4 *)(param_1 + 0xea) = 0;
    *(undefined1 *)(param_1 + 0xec) = 0;
    *(undefined8 *)((longlong)param_1 + 0x1d9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x1e1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x1e9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x1f1) = 0;
    *(undefined8 *)((longlong)param_1 + 0x1f9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x201) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x209) = 0;
    *(undefined8 *)((longlong)param_1 + 0x211) = 0;
    *(undefined8 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x116) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x112) = 0;
    *(undefined4 *)(param_1 + 0x11a) = 0;
    *(undefined1 *)(param_1 + 0x11c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x239) = 0;
    *(undefined8 *)((longlong)param_1 + 0x241) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x249) = 0;
    *(undefined8 *)((longlong)param_1 + 0x251) = 0;
    *(undefined8 *)((longlong)param_1 + 0x259) = 0;
    *(undefined8 *)((longlong)param_1 + 0x261) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x269) = 0;
    *(undefined8 *)((longlong)param_1 + 0x271) = 0;
    *(undefined8 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0x3f000000;
    *(undefined4 *)(param_1 + 0x146) = 0;
    *(undefined8 *)(param_1 + 0x142) = 0;
    *(undefined8 *)(param_1 + 0x148) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x14c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x299) = 0;
    *(undefined8 *)((longlong)param_1 + 0x2a1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x2a9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x2b1) = 0;
    *(undefined8 *)((longlong)param_1 + 0x2b9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x2c1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x2c9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x2d1) = 0;
    *(undefined8 *)(param_1 + 0x16c) = 0;
    *(undefined4 *)(param_1 + 0x170) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x176) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x172) = 0;
    *(undefined4 *)(param_1 + 0x17a) = 0;
    *(undefined1 *)(param_1 + 0x17c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x2f9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x301) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x309) = 0;
    *(undefined8 *)((longlong)param_1 + 0x311) = 0;
    *(undefined8 *)((longlong)param_1 + 0x319) = 0;
    *(undefined8 *)((longlong)param_1 + 0x321) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x329) = 0;
    *(undefined8 *)((longlong)param_1 + 0x331) = 0;
    *(undefined8 *)(param_1 + 0x19c) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x1a6) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x1a2) = 0;
    *(undefined4 *)(param_1 + 0x1aa) = 0;
    *(undefined1 *)(param_1 + 0x1ac) = 0;
    *(undefined8 *)((longlong)param_1 + 0x359) = 0;
    *(undefined8 *)((longlong)param_1 + 0x361) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x369) = 0;
    *(undefined8 *)((longlong)param_1 + 0x371) = 0;
    *(undefined8 *)((longlong)param_1 + 0x379) = 0;
    *(undefined8 *)((longlong)param_1 + 0x381) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x389) = 0;
    *(undefined8 *)((longlong)param_1 + 0x391) = 0;
    *(undefined8 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d0) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x1d6) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x1d2) = 0;
    *(undefined1 *)(param_1 + 0x1da) = 0;
    *(undefined1 *)((longlong)param_1 + 0x3b7) = 0;
    *(undefined2 *)((longlong)param_1 + 0x3b5) = 0;
    *(undefined1 *)(param_1 + 0x1dc) = 0;
    *(undefined8 *)((longlong)param_1 + 0x3b9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x3c1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x3c9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x3d1) = 0;
    *(undefined8 *)((longlong)param_1 + 0x3d9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x3e1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x3e9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x3f1) = 0;
    *(undefined8 *)(param_1 + 0x1fc) = 0;
    *(undefined4 *)(param_1 + 0x200) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x206) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x202) = 0;
    *(undefined1 *)(param_1 + 0x20a) = 0;
    *(undefined2 *)((longlong)param_1 + 0x415) = 0;
    *(undefined1 *)((longlong)param_1 + 0x417) = 0;
    *(undefined1 *)(param_1 + 0x20c) = 0;
    *(undefined8 *)(param_1 + 0x22c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x439) = 0;
    *(undefined8 *)((longlong)param_1 + 0x441) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x449) = 0;
    *(undefined8 *)((longlong)param_1 + 0x451) = 0;
    *(undefined8 *)((longlong)param_1 + 0x419) = 0;
    *(undefined8 *)((longlong)param_1 + 0x421) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x429) = 0;
    *(undefined8 *)((longlong)param_1 + 0x431) = 0;
    *(undefined4 *)(param_1 + 0x230) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x236) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x232) = 0;
    *(undefined1 *)(param_1 + 0x23a) = 0;
    *(undefined1 *)((longlong)param_1 + 0x477) = 0;
    *(undefined2 *)((longlong)param_1 + 0x475) = 0;
    *(undefined1 *)(param_1 + 0x23c) = 0;
    *(undefined8 *)(param_1 + 0x25c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x499) = 0;
    *(undefined8 *)((longlong)param_1 + 0x4a1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x4a9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x4b1) = 0;
    *(undefined8 *)((longlong)param_1 + 0x479) = 0;
    *(undefined8 *)((longlong)param_1 + 0x481) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x489) = 0;
    *(undefined8 *)((longlong)param_1 + 0x491) = 0;
    *(undefined4 *)(param_1 + 0x260) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x266) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x262) = 0;
    *(undefined1 *)(param_1 + 0x26a) = 0;
    *(undefined1 *)((longlong)param_1 + 0x4d7) = 0;
    *(undefined2 *)((longlong)param_1 + 0x4d5) = 0;
    *(undefined1 *)(param_1 + 0x26c) = 0;
    *(undefined8 *)(param_1 + 0x28c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x4f9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x501) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x509) = 0;
    *(undefined8 *)((longlong)param_1 + 0x511) = 0;
    *(undefined8 *)((longlong)param_1 + 0x4d9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x4e1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x4e9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x4f1) = 0;
    *(undefined4 *)(param_1 + 0x290) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x296) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x292) = 0;
    *(undefined1 *)(param_1 + 0x29a) = 0;
    *(undefined1 *)((longlong)param_1 + 0x537) = 0;
    *(undefined2 *)((longlong)param_1 + 0x535) = 0;
    *(undefined1 *)(param_1 + 0x29c) = 0;
    *(undefined8 *)(param_1 + 700) = 0;
    *(undefined8 *)((longlong)param_1 + 0x559) = 0;
    *(undefined8 *)((longlong)param_1 + 0x561) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x569) = 0;
    *(undefined8 *)((longlong)param_1 + 0x571) = 0;
    *(undefined8 *)((longlong)param_1 + 0x539) = 0;
    *(undefined8 *)((longlong)param_1 + 0x541) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x549) = 0;
    *(undefined8 *)((longlong)param_1 + 0x551) = 0;
    *(undefined4 *)(param_1 + 0x2c0) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x2c6) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x2c2) = 0;
    *(undefined1 *)(param_1 + 0x2ca) = 0;
    *(undefined1 *)((longlong)param_1 + 0x597) = 0;
    *(undefined2 *)((longlong)param_1 + 0x595) = 0;
    *(undefined1 *)(param_1 + 0x2cc) = 0;
    *(undefined8 *)(param_1 + 0x2ec) = 0;
    *(undefined8 *)((longlong)param_1 + 0x5b9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x5c1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x5c9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x5d1) = 0;
    *(undefined8 *)((longlong)param_1 + 0x599) = 0;
    *(undefined8 *)((longlong)param_1 + 0x5a1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x5a9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x5b1) = 0;
    *(undefined4 *)(param_1 + 0x2f0) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x2f6) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x2f2) = 0;
    *(undefined1 *)(param_1 + 0x2fa) = 0;
    *(undefined1 *)((longlong)param_1 + 0x5f7) = 0;
    *(undefined2 *)((longlong)param_1 + 0x5f5) = 0;
    *(undefined1 *)(param_1 + 0x2fc) = 0;
    *(undefined8 *)(param_1 + 0x31c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x619) = 0;
    *(undefined8 *)((longlong)param_1 + 0x621) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x629) = 0;
    *(undefined8 *)((longlong)param_1 + 0x631) = 0;
    *(undefined8 *)((longlong)param_1 + 0x5f9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x601) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x609) = 0;
    *(undefined8 *)((longlong)param_1 + 0x611) = 0;
    *(undefined4 *)(param_1 + 800) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x326) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x322) = 0;
    *(undefined1 *)(param_1 + 0x32a) = 0;
    *(undefined1 *)((longlong)param_1 + 0x657) = 0;
    *(undefined2 *)((longlong)param_1 + 0x655) = 0;
    *(undefined1 *)(param_1 + 0x32c) = 0;
    *(undefined8 *)(param_1 + 0x34c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x679) = 0;
    *(undefined8 *)((longlong)param_1 + 0x681) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x689) = 0;
    *(undefined8 *)((longlong)param_1 + 0x691) = 0;
    *(undefined8 *)((longlong)param_1 + 0x659) = 0;
    *(undefined8 *)((longlong)param_1 + 0x661) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x669) = 0;
    *(undefined8 *)((longlong)param_1 + 0x671) = 0;
    *(undefined4 *)(param_1 + 0x350) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x356) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x352) = 0;
    *(undefined1 *)(param_1 + 0x35a) = 0;
    *(undefined1 *)((longlong)param_1 + 0x6b7) = 0;
    *(undefined2 *)((longlong)param_1 + 0x6b5) = 0;
    *(undefined1 *)(param_1 + 0x35c) = 0;
    *(undefined8 *)(param_1 + 0x37c) = 0;
    *(undefined8 *)((longlong)param_1 + 0x6d9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x6e1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x6e9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x6f1) = 0;
    *(undefined8 *)((longlong)param_1 + 0x6b9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x6c1) = uStack_48;
    *(undefined8 *)((longlong)param_1 + 0x6c9) = 0;
    *(undefined8 *)((longlong)param_1 + 0x6d1) = 0;
    *(undefined4 *)(param_1 + 0x380) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x386) = 0xbf80000000000000;
    *(undefined8 *)(param_1 + 0x382) = 0;
    *(undefined1 *)(param_1 + 0x38a) = 0;
    *(undefined1 *)((longlong)param_1 + 0x717) = 0;
    *(undefined2 *)((longlong)param_1 + 0x715) = 0;
    *(undefined4 *)(param_1 + 0x38c) = 0xc0c00000;
    *(undefined1 (*) [16])(param_1 + 0x38e) = auVar4;
    *(undefined4 *)(param_1 + 0x396) = 0;
    *(undefined8 *)(param_1 + 0x398) = 0x40c000003f800000;
    *(undefined1 (*) [16])(param_1 + 0x39c) = auVar4;
    *(undefined4 *)(param_1 + 0x3a4) = 0;
    *(undefined8 *)(param_1 + 0x3a6) = 0xc04000003f800000;
    *(undefined8 *)(param_1 + 0x3aa) = 0xc12800003f800000;
    *(undefined8 *)(param_1 + 0x3ae) = 0;
    *(undefined8 *)(param_1 + 0x3b2) = 0x3f7ae14800000000;
    *(undefined8 *)(param_1 + 0x3b6) = 0x3f80000040400000;
    *(undefined8 *)(param_1 + 0x3ba) = 0xc1280000;
    *(undefined8 *)(param_1 + 0x3be) = 0;
    *(undefined8 *)(param_1 + 0x3c2) = 0x3f7ae148;
    *(undefined8 *)(param_1 + 0x3c6) = 0;
    *(undefined8 *)(param_1 + 0x3ca) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x3ce) = 0;
    *(undefined8 *)(param_1 + 0x3d2) = 0xc04000003f800000;
    *(undefined8 *)(param_1 + 0x3d6) = 0xc0a00000;
    *(undefined8 *)(param_1 + 0x3da) = 0xc0a0000040400000;
    *(undefined8 *)(param_1 + 0x3de) = 0;
    *(undefined8 *)(param_1 + 0x3e2) = 0x40000000c1000000;
    *(undefined8 *)(param_1 + 0x3e6) = 0;
    *(undefined8 *)(param_1 + 0x3ea) = 0x3f80000000000000;
    *(undefined8 *)(param_1 + 0x3ee) = 0;
    *(undefined8 *)(param_1 + 0x3f2) = 0xc0a00000;
    *(undefined8 *)(param_1 + 0x3f6) = 0;
    *(undefined8 *)(param_1 + 0x3fa) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x3fe) = 0x40a000003f000000;
    *(undefined8 *)(param_1 + 0x402) = 0x3f8000003f8147ae;
    auVar4._8_4_ = 0x3f800000;
    auVar4._0_8_ = 0x3f8000003f800000;
    auVar4._12_4_ = 0x3f800000;
    uVar1 = vmovlps_avx(auVar4);
    *(undefined8 *)(param_1 + 0x406) = uVar1;
    uStack_5dc = uStack_5bc;
    uStack_5c0 = uStack_5e0;
    uStack_458 = uStack_48;
    uStack_438 = uStack_48;
    uStack_410 = uStack_48;
    uStack_3f1 = uStack_439;
    uStack_3f0 = uStack_48;
    uStack_3c8 = uStack_48;
    uStack_3a9 = uStack_439;
    uStack_3a8 = uStack_48;
    uStack_380 = uStack_48;
    uStack_361 = uStack_439;
    uStack_360 = uStack_48;
    uStack_338 = uStack_48;
    uStack_319 = uStack_439;
    uStack_318 = uStack_48;
    uStack_2f0 = uStack_48;
    uStack_2d1 = uStack_439;
    uStack_2d0 = uStack_48;
    uStack_2a8 = uStack_48;
    uStack_289 = uStack_439;
    uStack_288 = uStack_48;
    uStack_260 = uStack_48;
    uStack_241 = uStack_439;
    uStack_240 = uStack_48;
    uStack_218 = uStack_48;
    uStack_1f9 = uStack_439;
    uStack_1f8 = uStack_48;
    uStack_1d0 = uStack_48;
    uStack_1b1 = uStack_439;
    uStack_1b0 = uStack_48;
    uStack_188 = uStack_48;
    uStack_169 = uStack_439;
    uStack_168 = uStack_48;
    uStack_140 = uStack_48;
    uStack_121 = uStack_439;
    uStack_120 = uStack_48;
    uStack_f8 = uStack_48;
    uStack_d9 = uStack_439;
    uStack_d8 = uStack_48;
    uStack_b0 = uStack_48;
    uStack_91 = uStack_439;
    uStack_90 = uStack_48;
    uStack_68 = uStack_48;
    uStack_49 = uStack_439;
    if (*(char *)(param_1 + 0x53a) == '\x01') {
      lVar2 = *(longlong *)(param_1 + 0x534);
      FUN_180390730(lVar2);
      FUN_180390730(lVar2 + 0x640c0);
      FUN_180390730(lVar2 + 0xc8180);
    }
    _Memory = *(void **)(param_1 + 0x534);
    *(undefined8 *)(param_1 + 0x534) = 0;
    if (_Memory != (void *)0x0) {
      free(_Memory);
    }
    *(undefined4 *)((longlong)param_1 + 0xa73) = 0;
    *(undefined4 *)(param_1 + 0x538) = 0;
  }
  return;
}



// ===== FUN_1802c7c60 @ 1802c7c60 =====

undefined2 * FUN_1802c7c60(undefined2 *param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [64];
  
  *param_1 = 0x100;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 10) = 0x100000000;
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0xe) = ZEXT1632(auVar3);
  *(undefined1 (*) [32])(param_1 + 0x18) = ZEXT1632(auVar3);
  *(undefined1 (*) [16])(param_1 + 0x28) = SUB6416(ZEXT464(0x3f800000),0);
  auVar2._8_4_ = 0x3f75c290;
  auVar2._0_8_ = 0x3f75c2903f75c290;
  auVar2._12_4_ = 0x3f75c290;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x34) = 0x400a3d71;
  auVar7._0_12_ = ZEXT812(0);
  auVar7._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x36) = auVar7;
  *(undefined1 (*) [16])(param_1 + 0x3d) = auVar7;
  *(undefined8 *)(param_1 + 0x46) = 0xc53b800000000000;
  *(undefined1 (*) [16])(param_1 + 0x4a) = auVar7;
  *(undefined4 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x58) = 0x42c8000000000000;
  *(undefined8 *)(param_1 + 0x5c) = 0x3f80000000000000;
  *(undefined1 (*) [32])(param_1 + 0x60) = ZEXT1632(auVar3);
  *(undefined4 *)(param_1 + 0x70) = 1;
  auVar8 = ZEXT1664(auVar7);
  memset(param_1 + 0x8c,0,0x600);
  auVar4._0_12_ = ZEXT812(0);
  auVar4._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x72) = ZEXT1632(auVar4);
  *(undefined1 (*) [32])((longlong)param_1 + 0xf5) = ZEXT1632(auVar4);
  *(undefined4 *)(param_1 + 0xb0) = 0x3f000000;
  param_1[0xb4] = 0;
  param_1[0xb6] = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0xbf800000;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  auVar6 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0xc0) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0xd0) = auVar6;
  *(undefined4 *)(param_1 + 0xe0) = 0x3f000000;
  param_1[0xe4] = 0;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0xbf800000;
  *(undefined1 *)(param_1 + 0xec) = 0;
  *(undefined1 (*) [32])(param_1 + 0xf0) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x100) = auVar6;
  *(undefined4 *)(param_1 + 0x110) = 0x3f000000;
  param_1[0x114] = 0;
  param_1[0x116] = 0;
  *(undefined4 *)(param_1 + 0x118) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x11c) = 0;
  auVar6 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x130) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x120) = auVar6;
  *(undefined4 *)(param_1 + 0x140) = 0x3f000000;
  param_1[0x144] = 0;
  param_1[0x146] = 0;
  *(undefined4 *)(param_1 + 0x148) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x14c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x150) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x160) = auVar6;
  *(undefined4 *)(param_1 + 0x170) = 0x3f000000;
  param_1[0x174] = 0;
  param_1[0x176] = 0;
  *(undefined4 *)(param_1 + 0x178) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x17c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x180) = auVar6;
  *(undefined1 (*) [32])(param_1 + 400) = auVar6;
  *(undefined4 *)(param_1 + 0x1a0) = 0x3f000000;
  param_1[0x1a4] = 0;
  param_1[0x1a6] = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x1ac) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1c0) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x1b0) = auVar6;
  *(undefined4 *)(param_1 + 0x1d0) = 0x3f000000;
  param_1[0x1d4] = 0;
  param_1[0x1d6] = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x1dc) = 0;
  auVar6 = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x1e0) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x1f0) = auVar6;
  *(undefined4 *)(param_1 + 0x200) = 0x3f000000;
  param_1[0x204] = 0;
  param_1[0x206] = 0;
  *(undefined4 *)(param_1 + 0x208) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x20c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x210) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x220) = auVar6;
  *(undefined4 *)(param_1 + 0x230) = 0x3f000000;
  param_1[0x234] = 0;
  param_1[0x236] = 0;
  *(undefined4 *)(param_1 + 0x238) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x23c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x250) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x240) = auVar6;
  *(undefined4 *)(param_1 + 0x260) = 0x3f000000;
  param_1[0x264] = 0;
  param_1[0x266] = 0;
  *(undefined4 *)(param_1 + 0x268) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x26c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x280) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x270) = auVar6;
  auVar2 = SUB6416(ZEXT464(0x3f000000),0);
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_1 + 0x290) = uVar1;
  param_1[0x294] = 0;
  *(undefined1 *)(param_1 + 0x295) = 0;
  param_1[0x296] = 0;
  *(undefined4 *)(param_1 + 0x298) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x29a) = 0;
  *(undefined1 *)(param_1 + 0x29c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x2b0) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x2a0) = auVar6;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_1 + 0x2c0) = uVar1;
  param_1[0x2c4] = 0;
  *(undefined1 *)(param_1 + 0x2c5) = 0;
  param_1[0x2c6] = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x2ca) = 0;
  *(undefined1 *)(param_1 + 0x2cc) = 0;
  *(undefined1 (*) [32])(param_1 + 0x2e0) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x2d0) = auVar6;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_1 + 0x2f0) = uVar1;
  param_1[0x2f4] = 0;
  *(undefined1 *)(param_1 + 0x2f5) = 0;
  param_1[0x2f6] = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x2fa) = 0;
  *(undefined1 *)(param_1 + 0x2fc) = 0;
  *(undefined1 (*) [32])(param_1 + 0x310) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x300) = auVar6;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_1 + 800) = uVar1;
  param_1[0x324] = 0;
  *(undefined1 *)(param_1 + 0x325) = 0;
  param_1[0x326] = 0;
  *(undefined4 *)(param_1 + 0x328) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x32a) = 0;
  *(undefined1 *)(param_1 + 0x32c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x340) = auVar6;
  *(undefined1 (*) [32])(param_1 + 0x330) = auVar6;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_1 + 0x350) = uVar1;
  param_1[0x354] = 0;
  *(undefined1 *)(param_1 + 0x355) = 0;
  param_1[0x356] = 0;
  *(undefined4 *)(param_1 + 0x358) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x35a) = 0;
  *(undefined1 *)(param_1 + 0x35c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x370) = ZEXT1632(auVar4);
  *(undefined1 (*) [32])(param_1 + 0x360) = ZEXT1632(auVar4);
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_1 + 0x380) = uVar1;
  param_1[900] = 0;
  *(undefined1 *)(param_1 + 0x385) = 0;
  param_1[0x386] = 0;
  *(undefined4 *)(param_1 + 0x388) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x38a) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0xc0c00000;
  auVar2 = auVar8._0_16_;
  *(undefined1 (*) [16])(param_1 + 0x38e) = auVar2;
  *(undefined4 *)(param_1 + 0x396) = 0;
  *(undefined8 *)(param_1 + 0x398) = 0x40c000003f800000;
  *(undefined1 (*) [16])(param_1 + 0x39c) = auVar2;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined8 *)(param_1 + 0x3a6) = 0xc04000003f800000;
  *(undefined8 *)(param_1 + 0x3aa) = 0xc12800003f800000;
  *(undefined8 *)(param_1 + 0x3ae) = 0;
  *(undefined8 *)(param_1 + 0x3b2) = 0x3f7ae14800000000;
  *(undefined8 *)(param_1 + 0x3b6) = 0x3f80000040400000;
  *(undefined8 *)(param_1 + 0x3ba) = 0xc1280000;
  *(undefined8 *)(param_1 + 0x3be) = 0;
  *(undefined8 *)(param_1 + 0x3c2) = 0x3f7ae148;
  *(undefined8 *)(param_1 + 0x3c6) = 0;
  *(undefined8 *)(param_1 + 0x3ca) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x3ce) = 0;
  *(undefined8 *)(param_1 + 0x3d2) = 0xc04000003f800000;
  *(undefined8 *)(param_1 + 0x3d6) = 0xc0a00000;
  *(undefined8 *)(param_1 + 0x3da) = 0xc0a0000040400000;
  *(undefined8 *)(param_1 + 0x3de) = 0;
  *(undefined8 *)(param_1 + 0x3e2) = 0x40000000c1000000;
  *(undefined8 *)(param_1 + 0x3e6) = 0;
  *(undefined8 *)(param_1 + 0x3ea) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x3ee) = 0;
  *(undefined8 *)(param_1 + 0x3f2) = 0xc0a00000;
  *(undefined8 *)(param_1 + 0x3f6) = 0;
  *(undefined8 *)(param_1 + 0x3fa) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x3fe) = 0x40a000003f000000;
  *(undefined8 *)(param_1 + 0x402) = 0x3f8000003f8147ae;
  auVar5._8_4_ = 0x3f800000;
  auVar5._0_8_ = 0x3f8000003f800000;
  auVar5._12_4_ = 0x3f800000;
  uVar1 = vmovlps_avx(auVar5);
  *(undefined8 *)(param_1 + 0x406) = uVar1;
  *(undefined8 *)(param_1 + 0x40c) = 0;
  *(undefined4 *)(param_1 + 0x410) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x412) = 0;
  *(undefined8 *)(param_1 + 0x414) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x418) = 0;
  *(undefined4 *)(param_1 + 0x41c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x41e) = 0;
  *(undefined8 *)(param_1 + 0x420) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x424) = 0;
  *(undefined4 *)(param_1 + 0x428) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x42a) = 0;
  *(undefined8 *)(param_1 + 0x42c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x430) = 0;
  *(undefined4 *)(param_1 + 0x434) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x436) = 0;
  *(undefined8 *)(param_1 + 0x438) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x43c) = 0;
  *(undefined4 *)(param_1 + 0x440) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x442) = 0;
  *(undefined8 *)(param_1 + 0x444) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x44e) = 0;
  *(undefined8 *)(param_1 + 0x450) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x454) = 0;
  *(undefined4 *)(param_1 + 0x458) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x45a) = 0;
  *(undefined8 *)(param_1 + 0x45c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x460) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x466) = 0;
  *(undefined8 *)(param_1 + 0x468) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x46c) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x472) = 0;
  *(undefined8 *)(param_1 + 0x474) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x47e) = 0;
  *(undefined8 *)(param_1 + 0x480) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x48a) = 0;
  *(undefined8 *)(param_1 + 0x48c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x496) = 0;
  *(undefined8 *)(param_1 + 0x498) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x49c) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4a2) = 0;
  *(undefined8 *)(param_1 + 0x4a4) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4ac) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4ae) = 0;
  *(undefined8 *)(param_1 + 0x4b0) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x4b4) = 0;
  *(undefined4 *)(param_1 + 0x4b8) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4ba) = 0;
  *(undefined8 *)(param_1 + 0x4bc) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x4c0) = 0;
  *(undefined4 *)(param_1 + 0x4c4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4c6) = 0;
  *(undefined8 *)(param_1 + 0x4c8) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4cc) = 0;
  *(undefined8 *)(param_1 + 0x4d0) = 0;
  *(undefined4 *)(param_1 + 0x4d4) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4d6) = auVar2;
  *(undefined4 *)(param_1 + 0x4de) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4e0) = auVar2;
  *(undefined4 *)(param_1 + 0x4e8) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4ea) = auVar2;
  *(undefined4 *)(param_1 + 0x4f2) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4f4) = auVar2;
  *(undefined4 *)(param_1 + 0x4fc) = 1;
  *(undefined1 (*) [16])(param_1 + 0x4fe) = auVar2;
  *(undefined4 *)(param_1 + 0x506) = 1;
  *(undefined1 (*) [16])(param_1 + 0x508) = auVar2;
  *(undefined4 *)(param_1 + 0x510) = 1;
  *(undefined1 (*) [16])(param_1 + 0x512) = auVar2;
  *(undefined4 *)(param_1 + 0x51a) = 1;
  *(undefined1 (*) [16])(param_1 + 0x51c) = auVar2;
  *(undefined4 *)(param_1 + 0x524) = 1;
  *(undefined1 (*) [16])(param_1 + 0x526) = auVar2;
  *(undefined4 *)(param_1 + 0x52e) = 1;
  *(undefined1 (*) [16])(param_1 + 0x530) = auVar2;
  *(undefined8 *)((longlong)param_1 + 0xa6f) = 0;
  *(undefined8 *)(param_1 + 0x53c) = 0;
  *(undefined8 *)(param_1 + 0x540) = 0x3f80000000000000;
  return param_1;
}



// ===== FUN_1801616a0 @ 1801616a0 =====

/* WARNING: Removing unreachable block (ram,0x00018016678f) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801616a0(ulonglong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined4 uVar8;
  uint3 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  char cVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;
  uint7 uVar29;
  uint7 extraout_var;
  uint7 extraout_var_00;
  longlong lVar28;
  ushort uVar30;
  ulonglong uVar31;
  longlong lVar32;
  longlong lVar33;
  undefined *puVar34;
  ulonglong uVar35;
  undefined2 uVar36;
  short sVar37;
  longlong lVar38;
  ulonglong uVar39;
  char *pcVar40;
  undefined4 *puVar41;
  byte bVar42;
  longlong lVar43;
  longlong lVar44;
  longlong lVar45;
  longlong lVar46;
  float fVar47;
  uint uVar48;
  undefined8 uVar49;
  undefined1 auVar50 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 extraout_var_01 [56];
  uint uVar75;
  float fVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [64];
  undefined1 auVar102 [16];
  float fVar100;
  float fVar101;
  undefined1 auVar103 [64];
  undefined1 auVar104 [64];
  undefined1 auVar105 [64];
  undefined8 uVar107;
  undefined1 auVar106 [64];
  undefined4 uVar108;
  undefined1 auVar109 [64];
  undefined1 auVar110 [64];
  undefined1 auVar111 [64];
  undefined1 auVar112 [64];
  undefined1 auVar113 [64];
  undefined4 local_728;
  undefined2 uStack_724;
  undefined1 uStack_722;
  undefined1 uStack_721;
  undefined6 uStack_720;
  undefined2 uStack_71a;
  undefined6 uStack_718;
  undefined2 uStack_712;
  undefined6 uStack_710;
  undefined2 uStack_70a;
  undefined7 uStack_708;
  undefined1 uStack_701;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined7 uStack_6f0;
  undefined1 uStack_6e9;
  undefined7 uStack_6e8;
  void *local_6d8;
  float local_6cc;
  longlong local_6c8;
  undefined2 local_6c0;
  undefined1 local_6be;
  undefined2 local_6bc;
  undefined1 local_6ba;
  undefined2 local_6b8;
  undefined1 local_6b6;
  undefined2 local_6b4;
  undefined1 local_6b2;
  undefined2 local_6b0;
  undefined1 local_6ae;
  undefined2 local_6ac;
  undefined1 local_6aa;
  undefined2 local_6a8;
  undefined1 local_6a6;
  undefined2 local_6a4;
  undefined1 local_6a2;
  undefined2 local_6a0;
  undefined1 local_69e;
  undefined2 local_69c;
  undefined1 local_69a;
  undefined2 local_698;
  undefined1 local_696;
  undefined2 local_694;
  undefined1 local_692;
  undefined2 local_690;
  undefined1 local_68e;
  undefined2 local_68c;
  undefined1 local_68a;
  undefined1 local_688 [16];
  undefined8 *local_678;
  undefined8 *local_670;
  undefined2 local_666;
  char local_664;
  undefined2 local_663;
  char local_661;
  float local_660;
  float local_65c;
  longlong local_658;
  longlong local_650;
  longlong local_648;
  longlong local_640;
  uint3 uStack_637;
  undefined4 local_634;
  undefined4 uStack_630;
  undefined4 local_62c;
  uint local_628;
  undefined4 uStack_624;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined7 uStack_608;
  undefined1 uStack_601;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined7 uStack_5f0;
  undefined1 uStack_5e9;
  undefined7 uStack_5e8;
  undefined3 local_5df;
  undefined5 uStack_5dc;
  undefined8 uStack_5d7;
  undefined3 uStack_5cf;
  undefined5 uStack_5cc;
  undefined3 local_5c7;
  undefined5 uStack_5c4;
  undefined8 uStack_5bf;
  undefined3 uStack_5b7;
  undefined5 uStack_5b4;
  undefined3 local_5af;
  undefined5 uStack_5ac;
  undefined8 uStack_5a7;
  undefined3 uStack_59f;
  undefined5 uStack_59c;
  undefined3 local_597;
  undefined5 uStack_594;
  undefined8 uStack_58f;
  undefined3 uStack_587;
  undefined5 uStack_584;
  undefined3 local_57f;
  undefined5 uStack_57c;
  undefined8 uStack_577;
  undefined3 uStack_56f;
  undefined5 uStack_56c;
  undefined3 local_567;
  undefined5 uStack_564;
  undefined8 uStack_55f;
  undefined3 uStack_557;
  undefined5 uStack_554;
  undefined3 local_54f;
  undefined5 uStack_54c;
  undefined8 uStack_547;
  undefined3 uStack_53f;
  undefined5 uStack_53c;
  undefined3 local_537;
  undefined5 uStack_534;
  undefined7 uStack_52f;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined8 uStack_520;
  undefined4 local_518;
  undefined4 uStack_514;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined7 uStack_4f8;
  undefined1 uStack_4f1;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined7 uStack_4e0;
  undefined1 uStack_4d9;
  undefined7 uStack_4d8;
  undefined4 local_4d0;
  undefined4 uStack_4cc;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined7 uStack_4b0;
  undefined1 uStack_4a9;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined7 uStack_498;
  undefined1 uStack_491;
  undefined7 uStack_490;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined7 uStack_468;
  undefined1 uStack_461;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined7 uStack_450;
  undefined1 uStack_449;
  undefined7 uStack_448;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined7 uStack_420;
  undefined1 uStack_419;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined7 uStack_408;
  undefined1 uStack_401;
  undefined7 uStack_400;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined7 uStack_3d8;
  undefined1 uStack_3d1;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined7 uStack_3c0;
  undefined1 uStack_3b9;
  undefined7 uStack_3b8;
  undefined4 local_3b0;
  undefined4 uStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined7 uStack_390;
  undefined1 uStack_389;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined7 uStack_378;
  undefined1 uStack_371;
  undefined7 uStack_370;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined7 uStack_348;
  undefined1 uStack_341;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined7 uStack_330;
  undefined1 uStack_329;
  undefined7 uStack_328;
  undefined4 local_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined7 uStack_300;
  undefined1 uStack_2f9;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined7 uStack_2e8;
  undefined1 uStack_2e1;
  undefined7 uStack_2e0;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined7 uStack_2b8;
  undefined1 uStack_2b1;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined7 uStack_2a0;
  undefined1 uStack_299;
  undefined7 uStack_298;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined7 uStack_270;
  undefined1 uStack_269;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined7 uStack_258;
  undefined1 uStack_251;
  undefined7 uStack_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined7 uStack_228;
  undefined1 uStack_221;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined7 uStack_210;
  undefined1 uStack_209;
  undefined7 uStack_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined7 uStack_1e0;
  undefined1 uStack_1d9;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined7 uStack_1c8;
  undefined1 uStack_1c1;
  undefined7 uStack_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined7 uStack_198;
  undefined1 uStack_191;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined7 uStack_180;
  undefined1 uStack_179;
  undefined7 uStack_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined7 uStack_150;
  undefined1 uStack_149;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined7 uStack_138;
  undefined1 uStack_131;
  undefined7 uStack_130;
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  
  auVar109 = ZEXT1664(in_ZMM1._0_16_);
  auVar111 = ZEXT464(*(uint *)(&DAT_1804f76f0 +
                              (ulonglong)((*(byte *)(param_1 + 0x10831361) & 0xfe) == 2) * 4));
  local_640 = param_1 + 0x443838;
  lVar28 = param_1 + 0x443a98;
  lVar38 = param_1 + 0x106b1fb8;
  uVar1 = param_1 + 0x10088158;
  auVar110 = ZEXT464((uint)(in_ZMM1._0_4_ * 0.001));
  lVar2 = param_1 + 0x108313d8;
  auVar112 = ZEXT464(0x3fa947ae);
  auVar103 = ZEXT464(0xc0400000);
  auVar113 = ZEXT1264(ZEXT812(0));
  lVar46 = param_1 + 0x106b26f8;
  lVar33 = param_1 + 0x455458;
  lVar45 = param_1 + 0x443c28;
  lVar43 = 0;
  auVar104 = ZEXT1264(ZEXT812(0));
  uVar49 = 0;
  uVar107 = 0x100000000;
  auVar99 = ZEXT464(0xbf800000);
  auVar105 = ZEXT1664(CONCAT412(0xbf800000,CONCAT48(0xbf800000,0xbf800000bf800000)));
  uVar39 = param_1;
  local_658 = lVar38;
LAB_1801617fc:
  auVar51 = auVar103._0_16_;
  pcVar40 = (char *)(lVar43 * 0x848 + lVar38);
  if (*(char *)(lVar28 + lVar43 * 0x121e0) != '\0') {
    lVar44 = lVar43 * 0x121e0 + lVar28;
    lVar38 = *(longlong *)(param_1 + 0x699878 + lVar43 * 8);
    auVar61 = auVar104._0_16_;
    if (((((*pcVar40 != '\x01') || (*(longlong *)(pcVar40 + 0x10) != lVar38)) ||
         (*(int *)(pcVar40 + 4) != *(int *)(lVar44 + 4))) ||
        ((*(int *)(pcVar40 + 8) != *(int *)(lVar44 + 8) ||
         (*(short *)(pcVar40 + 0xc) != *(short *)(lVar44 + 0xc))))) ||
       (*(short *)(pcVar40 + 0xe) != *(short *)(lVar44 + 0xe))) {
      local_62c = 0;
      local_634 = 0;
      uStack_630 = 0;
      uStack_724 = 0;
      uStack_722 = 0;
      local_728 = 0;
      local_628 = 0;
      local_170 = 0;
      local_68c = 0;
      local_68a = 0;
      local_1b8 = 0;
      local_690 = 0;
      local_68e = 0;
      local_200 = 0;
      local_692 = 0;
      local_694 = 0;
      local_248 = 0;
      local_696 = 0;
      local_698 = 0;
      local_290 = 0;
      local_69c = 0;
      local_69a = 0;
      local_2d8 = 0;
      local_6a0 = 0;
      local_69e = 0;
      local_320 = 0;
      local_6a4 = 0;
      local_6a2 = 0;
      local_368 = 0;
      local_6a6 = 0;
      local_6a8 = 0;
      local_3b0 = 0;
      local_6aa = 0;
      local_6ac = 0;
      local_3f8 = 0;
      local_6ae = 0;
      local_6b0 = 0;
      local_440 = 0;
      local_6b2 = 0;
      local_6b4 = 0;
      local_488 = 0;
      local_6b6 = 0;
      local_6b8 = 0;
      local_4d0 = 0;
      local_6ba = 0;
      local_6bc = 0;
      local_518 = 0;
      local_6be = 0;
      local_6c0 = 0;
      auVar50 = ZEXT812(0);
      uStack_721 = 0;
      uStack_700 = auVar50._1_8_;
      uStack_6f8 = 0;
      uStack_6f0 = 0;
      uStack_6e9 = 0;
      uStack_6e8 = 0;
      uStack_720 = 0;
      uStack_71a = auVar50._7_2_;
      uStack_718 = 0;
      uStack_712 = 0;
      uStack_710 = 0;
      uStack_70a = 0;
      uStack_708 = 0;
      uStack_5f8 = 0;
      uStack_5f0 = 0;
      uStack_5e9 = 0;
      uStack_5e8 = 0;
      uStack_624 = 0;
      uStack_618 = 0;
      uStack_610 = 0;
      uStack_608 = 0;
      uStack_140 = 0;
      uStack_138 = 0;
      uStack_131 = 0;
      uStack_130 = 0;
      uStack_16c = 0;
      uStack_160 = 0;
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_188 = 0;
      uStack_180 = 0;
      uStack_179 = 0;
      uStack_178 = 0;
      uStack_1b4 = 0;
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      uStack_198 = 0;
      uStack_1d0 = 0;
      uStack_1c8 = 0;
      uStack_1c1 = 0;
      uStack_1c0 = 0;
      uStack_1fc = 0;
      uStack_1f0 = 0;
      uStack_1e8 = 0;
      uStack_1e0 = 0;
      uStack_218 = 0;
      uStack_210 = 0;
      uStack_209 = 0;
      uStack_208 = 0;
      uStack_244 = 0;
      uStack_238 = 0;
      uStack_230 = 0;
      uStack_228 = 0;
      uStack_260 = 0;
      uStack_258 = 0;
      uStack_251 = 0;
      uStack_250 = 0;
      uStack_28c = 0;
      uStack_280 = 0;
      uStack_278 = 0;
      uStack_270 = 0;
      uStack_2a8 = 0;
      uStack_2a0 = 0;
      uStack_299 = 0;
      uStack_298 = 0;
      uStack_2d4 = 0;
      uStack_2c8 = 0;
      uStack_2c0 = 0;
      uStack_2b8 = 0;
      uStack_2f0 = 0;
      uStack_2e8 = 0;
      uStack_2e1 = 0;
      uStack_2e0 = 0;
      uStack_31c = 0;
      uStack_310 = 0;
      uStack_308 = 0;
      uStack_300 = 0;
      uStack_338 = 0;
      uStack_330 = 0;
      uStack_329 = 0;
      uStack_328 = 0;
      uStack_364 = 0;
      uStack_358 = 0;
      uStack_350 = 0;
      uStack_348 = 0;
      uStack_380 = 0;
      uStack_378 = 0;
      uStack_371 = 0;
      uStack_370 = 0;
      uStack_3ac = 0;
      uStack_3a0 = 0;
      uStack_398 = 0;
      uStack_390 = 0;
      uStack_3c8 = 0;
      uStack_3c0 = 0;
      uStack_3b9 = 0;
      uStack_3b8 = 0;
      uStack_3f4 = 0;
      uStack_3e8 = 0;
      uStack_3e0 = 0;
      uStack_3d8 = 0;
      uStack_410 = 0;
      uStack_408 = 0;
      uStack_401 = 0;
      uStack_400 = 0;
      uStack_43c = 0;
      uStack_430 = 0;
      uStack_428 = 0;
      uStack_420 = 0;
      uStack_458 = 0;
      uStack_450 = 0;
      uStack_449 = 0;
      uStack_448 = 0;
      uStack_484 = 0;
      uStack_478 = 0;
      uStack_470 = 0;
      uStack_468 = 0;
      uStack_4a0 = 0;
      uStack_498 = 0;
      uStack_491 = 0;
      uStack_490 = 0;
      uStack_4cc = 0;
      uStack_4c0 = 0;
      uStack_4b8 = 0;
      uStack_4b0 = 0;
      local_128 = ZEXT1232(auVar50);
      uStack_4e8 = 0;
      uStack_4e0 = 0;
      uStack_4d9 = 0;
      uStack_4d8 = 0;
      uStack_514 = 0;
      uStack_508 = 0;
      uStack_500 = 0;
      uStack_4f8 = 0;
      uStack_54c = auVar104._0_5_;
      uStack_547 = auVar104._5_8_;
      uStack_53f = 0;
      uStack_53c = 0;
      uStack_557 = 0;
      uStack_554 = 0;
      uStack_56f = 0;
      uStack_56c = 0;
      uStack_587 = 0;
      uStack_584 = 0;
      uStack_59f = 0;
      uStack_59c = 0;
      uStack_5b7 = 0;
      uStack_5b4 = 0;
      uStack_5cf = 0;
      uStack_5cc = 0;
      uStack_524 = auVar104._4_4_;
      uStack_520 = auVar104._8_8_;
      uStack_52f = auVar104._5_7_;
      uStack_528 = auVar104._12_4_;
      *pcVar40 = '\0';
      *(ulonglong *)(pcVar40 + 1) = (ulonglong)uStack_637;
      pcVar40[8] = '\0';
      pcVar40[9] = '\0';
      pcVar40[10] = '\0';
      pcVar40[0xb] = '\0';
      pcVar40[0xc] = '\0';
      pcVar40[0xd] = '\0';
      pcVar40[0xe] = '\0';
      pcVar40[0xf] = '\0';
      *(undefined1 (*) [16])(pcVar40 + 0x10) = auVar61;
      *(undefined1 (*) [16])(pcVar40 + 0x19) = auVar61;
      pcVar40[0x29] = '\x01';
      pcVar40[0x2a] = '\0';
      pcVar40[0x2c] = '\0';
      pcVar40[0x2d] = '\0';
      pcVar40[0x2e] = '\0';
      pcVar40[0x2f] = '\0';
      pcVar40[0x30] = '\0';
      *(undefined2 *)(pcVar40 + 0x31) = local_663;
      pcVar40[0x33] = local_661;
      *(undefined8 *)(pcVar40 + 0x34) = uVar49;
      *(undefined8 *)(pcVar40 + 0x3c) = uVar107;
      *(undefined1 (*) [32])(pcVar40 + 0x44) = local_128;
      *(undefined1 (*) [32])(pcVar40 + 0x58) = local_128;
      *(undefined1 (*) [16])(pcVar40 + 0x78) = SUB6416(ZEXT464(0x3f800000),0);
      auVar94._8_4_ = 0x3f75c290;
      auVar94._0_8_ = 0x3f75c2903f75c290;
      auVar94._12_4_ = 0x3f75c290;
      uVar5 = vmovlps_avx(auVar94);
      *(undefined8 *)(pcVar40 + 0x88) = uVar5;
      pcVar40[0x90] = 'q';
      pcVar40[0x91] = '=';
      pcVar40[0x92] = '\n';
      pcVar40[0x93] = '@';
      *(undefined1 (*) [16])(pcVar40 + 0xa2) = auVar61;
      *(undefined1 (*) [16])(pcVar40 + 0x94) = auVar61;
      pcVar40[0xb4] = '\0';
      pcVar40[0xb5] = '\0';
      pcVar40[0xb6] = '\0';
      pcVar40[0xb7] = '\0';
      pcVar40[0xb8] = '\0';
      pcVar40[0xb9] = -0x80;
      pcVar40[0xba] = ';';
      pcVar40[0xbb] = -0x3b;
      *(undefined1 (*) [16])(pcVar40 + 0xbc) = auVar61;
      pcVar40[0xcc] = '\0';
      pcVar40[0xcd] = '\0';
      pcVar40[0xce] = '\0';
      pcVar40[0xcf] = '\0';
      pcVar40[0xd0] = '\0';
      pcVar40[0xd1] = '\0';
      pcVar40[0xd2] = -0x80;
      pcVar40[0xd3] = '?';
      pcVar40[0xd4] = '\0';
      pcVar40[0xd5] = '\0';
      pcVar40[0xd6] = -0x80;
      pcVar40[0xd7] = '?';
      pcVar40[0xd8] = '\0';
      pcVar40[0xd9] = '\0';
      pcVar40[0xda] = '\0';
      pcVar40[0xdb] = '\0';
      pcVar40[0xdc] = '\0';
      pcVar40[0xdd] = '\0';
      pcVar40[0xde] = -0x38;
      pcVar40[0xdf] = 'B';
      pcVar40[0xe0] = '\0';
      pcVar40[0xe1] = '\0';
      pcVar40[0xe2] = '\0';
      pcVar40[0xe3] = '\0';
      pcVar40[0xe4] = '\0';
      pcVar40[0xe5] = '\0';
      pcVar40[0xe6] = -0x80;
      pcVar40[0xe7] = '?';
      *(undefined1 (*) [32])(pcVar40 + 0xe8) = local_128;
      pcVar40[0x108] = '\x01';
      pcVar40[0x109] = '\0';
      pcVar40[0x10a] = '\0';
      pcVar40[0x10b] = '\0';
      *(undefined1 (*) [32])(pcVar40 + 0x11d) = local_128;
      *(undefined1 (*) [32])(pcVar40 + 0x10c) = local_128;
      *(undefined2 *)(pcVar40 + 0x13d) = local_666;
      pcVar40[0x13f] = local_664;
      pcVar40[0x140] = '\0';
      pcVar40[0x141] = '\0';
      pcVar40[0x142] = '\0';
      pcVar40[0x143] = '\0';
      pcVar40[0x144] = '\0';
      pcVar40[0x145] = '\0';
      pcVar40[0x146] = '\0';
      pcVar40[0x147] = '\0';
      pcVar40[0x148] = '\0';
      *(undefined8 *)(pcVar40 + 0x149) = uStack_700;
      pcVar40[0x151] = '\0';
      pcVar40[0x152] = '\0';
      pcVar40[0x153] = '\0';
      pcVar40[0x154] = '\0';
      pcVar40[0x155] = '\0';
      pcVar40[0x156] = '\0';
      pcVar40[0x157] = '\0';
      pcVar40[0x158] = '\0';
      pcVar40[0x159] = '\0';
      pcVar40[0x15a] = '\0';
      pcVar40[0x15b] = '\0';
      pcVar40[0x15c] = '\0';
      pcVar40[0x15d] = '\0';
      pcVar40[0x15e] = '\0';
      pcVar40[0x15f] = '\0';
      pcVar40[0x160] = '\0';
      pcVar40[0x161] = '\0';
      pcVar40[0x162] = '\0';
      pcVar40[0x163] = '\0';
      pcVar40[0x164] = '\0';
      pcVar40[0x165] = '\0';
      pcVar40[0x166] = '\0';
      pcVar40[0x167] = '\0';
      pcVar40[0x168] = '\0';
      *(undefined8 *)(pcVar40 + 0x169) = uStack_700;
      pcVar40[0x171] = '\0';
      pcVar40[0x172] = '\0';
      pcVar40[0x173] = '\0';
      pcVar40[0x174] = '\0';
      pcVar40[0x175] = '\0';
      pcVar40[0x176] = '\0';
      pcVar40[0x177] = '\0';
      pcVar40[0x178] = '\0';
      pcVar40[0x179] = '\0';
      pcVar40[0x17a] = '\0';
      pcVar40[0x17b] = '\0';
      pcVar40[0x17c] = '\0';
      pcVar40[0x17d] = '\0';
      pcVar40[0x17e] = '\0';
      pcVar40[0x17f] = '\0';
      pcVar40[0x180] = '\0';
      pcVar40[0x180] = '\0';
      pcVar40[0x181] = '\0';
      pcVar40[0x182] = '\0';
      pcVar40[0x183] = '\0';
      pcVar40[0x184] = '\0';
      pcVar40[0x185] = '\0';
      pcVar40[0x186] = '\0';
      pcVar40[0x187] = '\0';
      pcVar40[0x188] = '\0';
      pcVar40[0x189] = '\0';
      pcVar40[0x18a] = '\0';
      pcVar40[0x18b] = '?';
      pcVar40[0x18c] = '\0';
      pcVar40[0x18d] = '\0';
      pcVar40[0x18e] = '\0';
      pcVar40[399] = '\0';
      pcVar40[400] = '\0';
      pcVar40[0x191] = '\0';
      pcVar40[0x192] = '\0';
      pcVar40[0x193] = '\0';
      pcVar40[0x194] = '\0';
      pcVar40[0x195] = '\0';
      pcVar40[0x196] = '\0';
      pcVar40[0x197] = '\0';
      pcVar40[0x198] = '\0';
      pcVar40[0x199] = '\0';
      pcVar40[0x19a] = -0x80;
      pcVar40[0x19b] = -0x41;
      pcVar40[0x19c] = '\0';
      pcVar40[0x19d] = '\0';
      pcVar40[0x19e] = '\0';
      pcVar40[0x19f] = '\0';
      pcVar40[0x1a0] = '\0';
      pcVar40[0x1a1] = '\0';
      pcVar40[0x1a2] = '\0';
      pcVar40[0x1a3] = '\0';
      pcVar40[0x1a4] = '\0';
      pcVar40[0x1a5] = '\0';
      pcVar40[0x1a6] = '\0';
      pcVar40[0x1a7] = '\0';
      pcVar40[0x1a8] = '\0';
      *(undefined8 *)(pcVar40 + 0x1a9) = uStack_700;
      pcVar40[0x1b1] = '\0';
      pcVar40[0x1b2] = '\0';
      pcVar40[0x1b3] = '\0';
      pcVar40[0x1b4] = '\0';
      pcVar40[0x1b5] = '\0';
      pcVar40[0x1b6] = '\0';
      pcVar40[0x1b7] = '\0';
      pcVar40[0x1b8] = '\0';
      pcVar40[0x1b9] = '\0';
      pcVar40[0x1ba] = '\0';
      pcVar40[0x1bb] = '\0';
      pcVar40[0x1bc] = '\0';
      pcVar40[0x1bd] = '\0';
      pcVar40[0x1be] = '\0';
      pcVar40[0x1bf] = '\0';
      pcVar40[0x1c0] = '\0';
      pcVar40[0x1c1] = '\0';
      pcVar40[0x1c2] = '\0';
      pcVar40[0x1c3] = '\0';
      pcVar40[0x1c4] = '\0';
      pcVar40[0x1c5] = '\0';
      pcVar40[0x1c6] = '\0';
      pcVar40[0x1c7] = '\0';
      pcVar40[0x1c8] = '\0';
      *(undefined8 *)(pcVar40 + 0x1c9) = uStack_700;
      pcVar40[0x1d1] = '\0';
      pcVar40[0x1d2] = '\0';
      pcVar40[0x1d3] = '\0';
      pcVar40[0x1d4] = '\0';
      pcVar40[0x1d5] = '\0';
      pcVar40[0x1d6] = '\0';
      pcVar40[0x1d7] = '\0';
      pcVar40[0x1d8] = '\0';
      pcVar40[0x1d9] = '\0';
      pcVar40[0x1da] = '\0';
      pcVar40[0x1db] = '\0';
      pcVar40[0x1dc] = '\0';
      pcVar40[0x1dd] = '\0';
      pcVar40[0x1de] = '\0';
      pcVar40[0x1df] = '\0';
      pcVar40[0x1e0] = '\0';
      pcVar40[0x1e0] = '\0';
      pcVar40[0x1e1] = '\0';
      pcVar40[0x1e2] = '\0';
      pcVar40[0x1e3] = '\0';
      pcVar40[0x1e4] = '\0';
      pcVar40[0x1e5] = '\0';
      pcVar40[0x1e6] = '\0';
      pcVar40[0x1e7] = '\0';
      pcVar40[0x1e8] = '\0';
      pcVar40[0x1e9] = '\0';
      pcVar40[0x1ea] = '\0';
      pcVar40[0x1eb] = '?';
      pcVar40[500] = '\0';
      pcVar40[0x1f5] = '\0';
      pcVar40[0x1f6] = '\0';
      pcVar40[0x1f7] = '\0';
      pcVar40[0x1f8] = '\0';
      pcVar40[0x1f9] = '\0';
      pcVar40[0x1fa] = -0x80;
      pcVar40[0x1fb] = -0x41;
      pcVar40[0x1ec] = '\0';
      pcVar40[0x1ed] = '\0';
      pcVar40[0x1ee] = '\0';
      pcVar40[0x1ef] = '\0';
      pcVar40[0x1f0] = '\0';
      pcVar40[0x1f1] = '\0';
      pcVar40[0x1f2] = '\0';
      pcVar40[499] = '\0';
      pcVar40[0x1fc] = '\0';
      pcVar40[0x1fd] = '\0';
      pcVar40[0x1fe] = '\0';
      pcVar40[0x1ff] = '\0';
      pcVar40[0x200] = '\0';
      pcVar40[0x201] = '\0';
      pcVar40[0x202] = '\0';
      pcVar40[0x203] = '\0';
      pcVar40[0x204] = '\0';
      pcVar40[0x205] = '\0';
      pcVar40[0x206] = '\0';
      pcVar40[0x207] = '\0';
      pcVar40[0x208] = '\0';
      *(undefined8 *)(pcVar40 + 0x209) = uStack_700;
      pcVar40[0x211] = '\0';
      pcVar40[0x212] = '\0';
      pcVar40[0x213] = '\0';
      pcVar40[0x214] = '\0';
      pcVar40[0x215] = '\0';
      pcVar40[0x216] = '\0';
      pcVar40[0x217] = '\0';
      pcVar40[0x218] = '\0';
      pcVar40[0x219] = '\0';
      pcVar40[0x21a] = '\0';
      pcVar40[0x21b] = '\0';
      pcVar40[0x21c] = '\0';
      pcVar40[0x21d] = '\0';
      pcVar40[0x21e] = '\0';
      pcVar40[0x21f] = '\0';
      pcVar40[0x220] = '\0';
      pcVar40[0x221] = '\0';
      pcVar40[0x222] = '\0';
      pcVar40[0x223] = '\0';
      pcVar40[0x224] = '\0';
      pcVar40[0x225] = '\0';
      pcVar40[0x226] = '\0';
      pcVar40[0x227] = '\0';
      pcVar40[0x228] = '\0';
      *(undefined8 *)(pcVar40 + 0x229) = uStack_700;
      pcVar40[0x231] = '\0';
      pcVar40[0x232] = '\0';
      pcVar40[0x233] = '\0';
      pcVar40[0x234] = '\0';
      pcVar40[0x235] = '\0';
      pcVar40[0x236] = '\0';
      pcVar40[0x237] = '\0';
      pcVar40[0x238] = '\0';
      pcVar40[0x239] = '\0';
      pcVar40[0x23a] = '\0';
      pcVar40[0x23b] = '\0';
      pcVar40[0x23c] = '\0';
      pcVar40[0x23d] = '\0';
      pcVar40[0x23e] = '\0';
      pcVar40[0x23f] = '\0';
      pcVar40[0x240] = '\0';
      pcVar40[0x240] = '\0';
      pcVar40[0x241] = '\0';
      pcVar40[0x242] = '\0';
      pcVar40[0x243] = '\0';
      pcVar40[0x244] = '\0';
      pcVar40[0x245] = '\0';
      pcVar40[0x246] = '\0';
      pcVar40[0x247] = '\0';
      pcVar40[0x248] = '\0';
      pcVar40[0x249] = '\0';
      pcVar40[0x24a] = '\0';
      pcVar40[0x24b] = '?';
      pcVar40[0x254] = '\0';
      pcVar40[0x255] = '\0';
      pcVar40[0x256] = '\0';
      pcVar40[599] = '\0';
      pcVar40[600] = '\0';
      pcVar40[0x259] = '\0';
      pcVar40[0x25a] = -0x80;
      pcVar40[0x25b] = -0x41;
      pcVar40[0x24c] = '\0';
      pcVar40[0x24d] = '\0';
      pcVar40[0x24e] = '\0';
      pcVar40[0x24f] = '\0';
      pcVar40[0x250] = '\0';
      pcVar40[0x251] = '\0';
      pcVar40[0x252] = '\0';
      pcVar40[0x253] = '\0';
      pcVar40[0x25c] = '\0';
      pcVar40[0x25f] = '\0';
      pcVar40[0x25d] = '\0';
      pcVar40[0x25e] = '\0';
      pcVar40[0x260] = '\0';
      pcVar40[0x261] = '\0';
      pcVar40[0x262] = '\0';
      pcVar40[0x263] = '\0';
      pcVar40[0x264] = '\0';
      pcVar40[0x265] = '\0';
      pcVar40[0x266] = '\0';
      pcVar40[0x267] = '\0';
      pcVar40[0x268] = '\0';
      *(undefined8 *)(pcVar40 + 0x269) = uStack_700;
      pcVar40[0x271] = '\0';
      pcVar40[0x272] = '\0';
      pcVar40[0x273] = '\0';
      pcVar40[0x274] = '\0';
      pcVar40[0x275] = '\0';
      pcVar40[0x276] = '\0';
      pcVar40[0x277] = '\0';
      pcVar40[0x278] = '\0';
      pcVar40[0x279] = '\0';
      pcVar40[0x27a] = '\0';
      pcVar40[0x27b] = '\0';
      pcVar40[0x27c] = '\0';
      pcVar40[0x27d] = '\0';
      pcVar40[0x27e] = '\0';
      pcVar40[0x27f] = '\0';
      pcVar40[0x280] = '\0';
      pcVar40[0x281] = '\0';
      pcVar40[0x282] = '\0';
      pcVar40[0x283] = '\0';
      pcVar40[0x284] = '\0';
      pcVar40[0x285] = '\0';
      pcVar40[0x286] = '\0';
      pcVar40[0x287] = '\0';
      pcVar40[0x288] = '\0';
      *(undefined8 *)(pcVar40 + 0x289) = uStack_700;
      pcVar40[0x291] = '\0';
      pcVar40[0x292] = '\0';
      pcVar40[0x293] = '\0';
      pcVar40[0x294] = '\0';
      pcVar40[0x295] = '\0';
      pcVar40[0x296] = '\0';
      pcVar40[0x297] = '\0';
      pcVar40[0x298] = '\0';
      pcVar40[0x299] = '\0';
      pcVar40[0x29a] = '\0';
      pcVar40[0x29b] = '\0';
      pcVar40[0x29c] = '\0';
      pcVar40[0x29d] = '\0';
      pcVar40[0x29e] = '\0';
      pcVar40[0x29f] = '\0';
      pcVar40[0x2a0] = '\0';
      pcVar40[0x2a0] = '\0';
      pcVar40[0x2a1] = '\0';
      pcVar40[0x2a2] = '\0';
      pcVar40[0x2a3] = '\0';
      pcVar40[0x2a4] = '\0';
      pcVar40[0x2a5] = '\0';
      pcVar40[0x2a6] = '\0';
      pcVar40[0x2a7] = '\0';
      pcVar40[0x2a8] = '\0';
      pcVar40[0x2a9] = '\0';
      pcVar40[0x2aa] = '\0';
      pcVar40[0x2ab] = '?';
      pcVar40[0x2b4] = '\0';
      pcVar40[0x2b5] = '\0';
      pcVar40[0x2b6] = '\0';
      pcVar40[0x2b7] = '\0';
      pcVar40[0x2b8] = '\0';
      pcVar40[0x2b9] = '\0';
      pcVar40[0x2ba] = -0x80;
      pcVar40[699] = -0x41;
      pcVar40[0x2ac] = '\0';
      pcVar40[0x2ad] = '\0';
      pcVar40[0x2ae] = '\0';
      pcVar40[0x2af] = '\0';
      pcVar40[0x2b0] = '\0';
      pcVar40[0x2b1] = '\0';
      pcVar40[0x2b2] = '\0';
      pcVar40[0x2b3] = '\0';
      pcVar40[700] = '\0';
      pcVar40[0x2bf] = '\0';
      pcVar40[0x2bd] = '\0';
      pcVar40[0x2be] = '\0';
      pcVar40[0x2c0] = '\0';
      pcVar40[0x300] = '\0';
      pcVar40[0x301] = '\0';
      pcVar40[0x302] = '\0';
      pcVar40[0x303] = '\0';
      pcVar40[0x304] = '\0';
      pcVar40[0x305] = '\0';
      pcVar40[0x306] = '\0';
      pcVar40[0x307] = '\0';
      pcVar40[0x2e1] = '\0';
      pcVar40[0x2e2] = '\0';
      pcVar40[0x2e3] = '\0';
      pcVar40[0x2e4] = '\0';
      pcVar40[0x2e5] = '\0';
      pcVar40[0x2e6] = '\0';
      pcVar40[0x2e7] = '\0';
      pcVar40[0x2e8] = '\0';
      *(undefined8 *)(pcVar40 + 0x2e9) = uStack_700;
      pcVar40[0x2f1] = '\0';
      pcVar40[0x2f2] = '\0';
      pcVar40[0x2f3] = '\0';
      pcVar40[0x2f4] = '\0';
      pcVar40[0x2f5] = '\0';
      pcVar40[0x2f6] = '\0';
      pcVar40[0x2f7] = '\0';
      pcVar40[0x2f8] = '\0';
      pcVar40[0x2f9] = '\0';
      pcVar40[0x2fa] = '\0';
      pcVar40[0x2fb] = '\0';
      pcVar40[0x2fc] = '\0';
      pcVar40[0x2fd] = '\0';
      pcVar40[0x2fe] = '\0';
      pcVar40[0x2ff] = '\0';
      pcVar40[0x300] = '\0';
      pcVar40[0x2c1] = '\0';
      pcVar40[0x2c2] = '\0';
      pcVar40[0x2c3] = '\0';
      pcVar40[0x2c4] = '\0';
      pcVar40[0x2c5] = '\0';
      pcVar40[0x2c6] = '\0';
      pcVar40[0x2c7] = '\0';
      pcVar40[0x2c8] = '\0';
      *(undefined8 *)(pcVar40 + 0x2c9) = uStack_700;
      pcVar40[0x2d1] = '\0';
      pcVar40[0x2d2] = '\0';
      pcVar40[0x2d3] = '\0';
      pcVar40[0x2d4] = '\0';
      pcVar40[0x2d5] = '\0';
      pcVar40[0x2d6] = '\0';
      pcVar40[0x2d7] = '\0';
      pcVar40[0x2d8] = '\0';
      pcVar40[0x2d9] = '\0';
      pcVar40[0x2da] = '\0';
      pcVar40[0x2db] = '\0';
      pcVar40[0x2dc] = '\0';
      pcVar40[0x2dd] = '\0';
      pcVar40[0x2de] = '\0';
      pcVar40[0x2df] = '\0';
      pcVar40[0x2e0] = '\0';
      pcVar40[0x308] = '\0';
      pcVar40[0x309] = '\0';
      pcVar40[0x30a] = '\0';
      pcVar40[0x30b] = '?';
      pcVar40[0x314] = '\0';
      pcVar40[0x315] = '\0';
      pcVar40[0x316] = '\0';
      pcVar40[0x317] = '\0';
      pcVar40[0x318] = '\0';
      pcVar40[0x319] = '\0';
      pcVar40[0x31a] = -0x80;
      pcVar40[0x31b] = -0x41;
      pcVar40[0x30c] = '\0';
      pcVar40[0x30d] = '\0';
      pcVar40[0x30e] = '\0';
      pcVar40[0x30f] = '\0';
      pcVar40[0x310] = '\0';
      pcVar40[0x311] = '\0';
      pcVar40[0x312] = '\0';
      pcVar40[0x313] = '\0';
      pcVar40[0x31c] = '\0';
      pcVar40[799] = '\0';
      pcVar40[0x31d] = '\0';
      pcVar40[0x31e] = '\0';
      pcVar40[800] = '\0';
      pcVar40[0x360] = '\0';
      pcVar40[0x361] = '\0';
      pcVar40[0x362] = '\0';
      pcVar40[0x363] = '\0';
      pcVar40[0x364] = '\0';
      pcVar40[0x365] = '\0';
      pcVar40[0x366] = '\0';
      pcVar40[0x367] = '\0';
      pcVar40[0x341] = '\0';
      pcVar40[0x342] = '\0';
      pcVar40[0x343] = '\0';
      pcVar40[0x344] = '\0';
      pcVar40[0x345] = '\0';
      pcVar40[0x346] = '\0';
      pcVar40[0x347] = '\0';
      pcVar40[0x348] = '\0';
      *(undefined8 *)(pcVar40 + 0x349) = uStack_700;
      pcVar40[0x351] = '\0';
      pcVar40[0x352] = '\0';
      pcVar40[0x353] = '\0';
      pcVar40[0x354] = '\0';
      pcVar40[0x355] = '\0';
      pcVar40[0x356] = '\0';
      pcVar40[0x357] = '\0';
      pcVar40[0x358] = '\0';
      pcVar40[0x359] = '\0';
      pcVar40[0x35a] = '\0';
      pcVar40[0x35b] = '\0';
      pcVar40[0x35c] = '\0';
      pcVar40[0x35d] = '\0';
      pcVar40[0x35e] = '\0';
      pcVar40[0x35f] = '\0';
      pcVar40[0x360] = '\0';
      pcVar40[0x321] = '\0';
      pcVar40[0x322] = '\0';
      pcVar40[0x323] = '\0';
      pcVar40[0x324] = '\0';
      pcVar40[0x325] = '\0';
      pcVar40[0x326] = '\0';
      pcVar40[0x327] = '\0';
      pcVar40[0x328] = '\0';
      *(undefined8 *)(pcVar40 + 0x329) = uStack_700;
      pcVar40[0x331] = '\0';
      pcVar40[0x332] = '\0';
      pcVar40[0x333] = '\0';
      pcVar40[0x334] = '\0';
      pcVar40[0x335] = '\0';
      pcVar40[0x336] = '\0';
      pcVar40[0x337] = '\0';
      pcVar40[0x338] = '\0';
      pcVar40[0x339] = '\0';
      pcVar40[0x33a] = '\0';
      pcVar40[0x33b] = '\0';
      pcVar40[0x33c] = '\0';
      pcVar40[0x33d] = '\0';
      pcVar40[0x33e] = '\0';
      pcVar40[0x33f] = '\0';
      pcVar40[0x340] = '\0';
      pcVar40[0x368] = '\0';
      pcVar40[0x369] = '\0';
      pcVar40[0x36a] = '\0';
      pcVar40[0x36b] = '?';
      pcVar40[0x374] = '\0';
      pcVar40[0x375] = '\0';
      pcVar40[0x376] = '\0';
      pcVar40[0x377] = '\0';
      pcVar40[0x378] = '\0';
      pcVar40[0x379] = '\0';
      pcVar40[0x37a] = -0x80;
      pcVar40[0x37b] = -0x41;
      pcVar40[0x36c] = '\0';
      pcVar40[0x36d] = '\0';
      pcVar40[0x36e] = '\0';
      pcVar40[0x36f] = '\0';
      pcVar40[0x370] = '\0';
      pcVar40[0x371] = '\0';
      pcVar40[0x372] = '\0';
      pcVar40[0x373] = '\0';
      pcVar40[0x37c] = '\0';
      pcVar40[0x37f] = '\0';
      pcVar40[0x37d] = '\0';
      pcVar40[0x37e] = '\0';
      pcVar40[0x380] = '\0';
      pcVar40[0x3c0] = '\0';
      pcVar40[0x3c1] = '\0';
      pcVar40[0x3c2] = '\0';
      pcVar40[0x3c3] = '\0';
      pcVar40[0x3c4] = '\0';
      pcVar40[0x3c5] = '\0';
      pcVar40[0x3c6] = '\0';
      pcVar40[0x3c7] = '\0';
      pcVar40[0x3a1] = '\0';
      pcVar40[0x3a2] = '\0';
      pcVar40[0x3a3] = '\0';
      pcVar40[0x3a4] = '\0';
      pcVar40[0x3a5] = '\0';
      pcVar40[0x3a6] = '\0';
      pcVar40[0x3a7] = '\0';
      pcVar40[0x3a8] = '\0';
      *(undefined8 *)(pcVar40 + 0x3a9) = uStack_700;
      pcVar40[0x3b1] = '\0';
      pcVar40[0x3b2] = '\0';
      pcVar40[0x3b3] = '\0';
      pcVar40[0x3b4] = '\0';
      pcVar40[0x3b5] = '\0';
      pcVar40[0x3b6] = '\0';
      pcVar40[0x3b7] = '\0';
      pcVar40[0x3b8] = '\0';
      pcVar40[0x3b9] = '\0';
      pcVar40[0x3ba] = '\0';
      pcVar40[0x3bb] = '\0';
      pcVar40[0x3bc] = '\0';
      pcVar40[0x3bd] = '\0';
      pcVar40[0x3be] = '\0';
      pcVar40[0x3bf] = '\0';
      pcVar40[0x3c0] = '\0';
      pcVar40[0x381] = '\0';
      pcVar40[0x382] = '\0';
      pcVar40[899] = '\0';
      pcVar40[900] = '\0';
      pcVar40[0x385] = '\0';
      pcVar40[0x386] = '\0';
      pcVar40[0x387] = '\0';
      pcVar40[0x388] = '\0';
      *(undefined8 *)(pcVar40 + 0x389) = uStack_700;
      pcVar40[0x391] = '\0';
      pcVar40[0x392] = '\0';
      pcVar40[0x393] = '\0';
      pcVar40[0x394] = '\0';
      pcVar40[0x395] = '\0';
      pcVar40[0x396] = '\0';
      pcVar40[0x397] = '\0';
      pcVar40[0x398] = '\0';
      pcVar40[0x399] = '\0';
      pcVar40[0x39a] = '\0';
      pcVar40[0x39b] = '\0';
      pcVar40[0x39c] = '\0';
      pcVar40[0x39d] = '\0';
      pcVar40[0x39e] = '\0';
      pcVar40[0x39f] = '\0';
      pcVar40[0x3a0] = '\0';
      pcVar40[0x3c8] = '\0';
      pcVar40[0x3c9] = '\0';
      pcVar40[0x3ca] = '\0';
      pcVar40[0x3cb] = '?';
      pcVar40[0x3d4] = '\0';
      pcVar40[0x3d5] = '\0';
      pcVar40[0x3d6] = '\0';
      pcVar40[0x3d7] = '\0';
      pcVar40[0x3d8] = '\0';
      pcVar40[0x3d9] = '\0';
      pcVar40[0x3da] = -0x80;
      pcVar40[0x3db] = -0x41;
      pcVar40[0x3cc] = '\0';
      pcVar40[0x3cd] = '\0';
      pcVar40[0x3ce] = '\0';
      pcVar40[0x3cf] = '\0';
      pcVar40[0x3d0] = '\0';
      pcVar40[0x3d1] = '\0';
      pcVar40[0x3d2] = '\0';
      pcVar40[0x3d3] = '\0';
      pcVar40[0x3dc] = '\0';
      pcVar40[0x3df] = '\0';
      pcVar40[0x3dd] = '\0';
      pcVar40[0x3de] = '\0';
      pcVar40[0x3e0] = '\0';
      pcVar40[0x420] = '\0';
      pcVar40[0x421] = '\0';
      pcVar40[0x422] = '\0';
      pcVar40[0x423] = '\0';
      pcVar40[0x424] = '\0';
      pcVar40[0x425] = '\0';
      pcVar40[0x426] = '\0';
      pcVar40[0x427] = '\0';
      pcVar40[0x401] = '\0';
      pcVar40[0x402] = '\0';
      pcVar40[0x403] = '\0';
      pcVar40[0x404] = '\0';
      pcVar40[0x405] = '\0';
      pcVar40[0x406] = '\0';
      pcVar40[0x407] = '\0';
      pcVar40[0x408] = '\0';
      *(undefined8 *)(pcVar40 + 0x409) = uStack_700;
      pcVar40[0x411] = '\0';
      pcVar40[0x412] = '\0';
      pcVar40[0x413] = '\0';
      pcVar40[0x414] = '\0';
      pcVar40[0x415] = '\0';
      pcVar40[0x416] = '\0';
      pcVar40[0x417] = '\0';
      pcVar40[0x418] = '\0';
      pcVar40[0x419] = '\0';
      pcVar40[0x41a] = '\0';
      pcVar40[0x41b] = '\0';
      pcVar40[0x41c] = '\0';
      pcVar40[0x41d] = '\0';
      pcVar40[0x41e] = '\0';
      pcVar40[0x41f] = '\0';
      pcVar40[0x420] = '\0';
      pcVar40[0x3e1] = '\0';
      pcVar40[0x3e2] = '\0';
      pcVar40[0x3e3] = '\0';
      pcVar40[0x3e4] = '\0';
      pcVar40[0x3e5] = '\0';
      pcVar40[0x3e6] = '\0';
      pcVar40[999] = '\0';
      pcVar40[1000] = '\0';
      *(undefined8 *)(pcVar40 + 0x3e9) = uStack_700;
      pcVar40[0x3f1] = '\0';
      pcVar40[0x3f2] = '\0';
      pcVar40[0x3f3] = '\0';
      pcVar40[0x3f4] = '\0';
      pcVar40[0x3f5] = '\0';
      pcVar40[0x3f6] = '\0';
      pcVar40[0x3f7] = '\0';
      pcVar40[0x3f8] = '\0';
      pcVar40[0x3f9] = '\0';
      pcVar40[0x3fa] = '\0';
      pcVar40[0x3fb] = '\0';
      pcVar40[0x3fc] = '\0';
      pcVar40[0x3fd] = '\0';
      pcVar40[0x3fe] = '\0';
      pcVar40[0x3ff] = '\0';
      pcVar40[0x400] = '\0';
      pcVar40[0x428] = '\0';
      pcVar40[0x429] = '\0';
      pcVar40[0x42a] = '\0';
      pcVar40[0x42b] = '?';
      pcVar40[0x434] = '\0';
      pcVar40[0x435] = '\0';
      pcVar40[0x436] = '\0';
      pcVar40[0x437] = '\0';
      pcVar40[0x438] = '\0';
      pcVar40[0x439] = '\0';
      pcVar40[0x43a] = -0x80;
      pcVar40[0x43b] = -0x41;
      pcVar40[0x42c] = '\0';
      pcVar40[0x42d] = '\0';
      pcVar40[0x42e] = '\0';
      pcVar40[0x42f] = '\0';
      pcVar40[0x430] = '\0';
      pcVar40[0x431] = '\0';
      pcVar40[0x432] = '\0';
      pcVar40[0x433] = '\0';
      pcVar40[0x43c] = '\0';
      pcVar40[0x43f] = '\0';
      pcVar40[0x43d] = '\0';
      pcVar40[0x43e] = '\0';
      pcVar40[0x440] = '\0';
      pcVar40[0x480] = '\0';
      pcVar40[0x481] = '\0';
      pcVar40[0x482] = '\0';
      pcVar40[0x483] = '\0';
      pcVar40[0x484] = '\0';
      pcVar40[0x485] = '\0';
      pcVar40[0x486] = '\0';
      pcVar40[0x487] = '\0';
      pcVar40[0x461] = '\0';
      pcVar40[0x462] = '\0';
      pcVar40[0x463] = '\0';
      pcVar40[0x464] = '\0';
      pcVar40[0x465] = '\0';
      pcVar40[0x466] = '\0';
      pcVar40[0x467] = '\0';
      pcVar40[0x468] = '\0';
      *(undefined8 *)(pcVar40 + 0x469) = uStack_700;
      pcVar40[0x471] = '\0';
      pcVar40[0x472] = '\0';
      pcVar40[0x473] = '\0';
      pcVar40[0x474] = '\0';
      pcVar40[0x475] = '\0';
      pcVar40[0x476] = '\0';
      pcVar40[0x477] = '\0';
      pcVar40[0x478] = '\0';
      pcVar40[0x479] = '\0';
      pcVar40[0x47a] = '\0';
      pcVar40[0x47b] = '\0';
      pcVar40[0x47c] = '\0';
      pcVar40[0x47d] = '\0';
      pcVar40[0x47e] = '\0';
      pcVar40[0x47f] = '\0';
      pcVar40[0x480] = '\0';
      pcVar40[0x441] = '\0';
      pcVar40[0x442] = '\0';
      pcVar40[0x443] = '\0';
      pcVar40[0x444] = '\0';
      pcVar40[0x445] = '\0';
      pcVar40[0x446] = '\0';
      pcVar40[0x447] = '\0';
      pcVar40[0x448] = '\0';
      *(undefined8 *)(pcVar40 + 0x449) = uStack_700;
      pcVar40[0x451] = '\0';
      pcVar40[0x452] = '\0';
      pcVar40[0x453] = '\0';
      pcVar40[0x454] = '\0';
      pcVar40[0x455] = '\0';
      pcVar40[0x456] = '\0';
      pcVar40[0x457] = '\0';
      pcVar40[0x458] = '\0';
      pcVar40[0x459] = '\0';
      pcVar40[0x45a] = '\0';
      pcVar40[0x45b] = '\0';
      pcVar40[0x45c] = '\0';
      pcVar40[0x45d] = '\0';
      pcVar40[0x45e] = '\0';
      pcVar40[0x45f] = '\0';
      pcVar40[0x460] = '\0';
      pcVar40[0x488] = '\0';
      pcVar40[0x489] = '\0';
      pcVar40[0x48a] = '\0';
      pcVar40[0x48b] = '?';
      pcVar40[0x494] = '\0';
      pcVar40[0x495] = '\0';
      pcVar40[0x496] = '\0';
      pcVar40[0x497] = '\0';
      pcVar40[0x498] = '\0';
      pcVar40[0x499] = '\0';
      pcVar40[0x49a] = -0x80;
      pcVar40[0x49b] = -0x41;
      pcVar40[0x48c] = '\0';
      pcVar40[0x48d] = '\0';
      pcVar40[0x48e] = '\0';
      pcVar40[0x48f] = '\0';
      pcVar40[0x490] = '\0';
      pcVar40[0x491] = '\0';
      pcVar40[0x492] = '\0';
      pcVar40[0x493] = '\0';
      pcVar40[0x49c] = '\0';
      pcVar40[0x49f] = '\0';
      pcVar40[0x49d] = '\0';
      pcVar40[0x49e] = '\0';
      pcVar40[0x4a0] = '\0';
      pcVar40[0x4e0] = '\0';
      pcVar40[0x4e1] = '\0';
      pcVar40[0x4e2] = '\0';
      pcVar40[0x4e3] = '\0';
      pcVar40[0x4e4] = '\0';
      pcVar40[0x4e5] = '\0';
      pcVar40[0x4e6] = '\0';
      pcVar40[0x4e7] = '\0';
      pcVar40[0x4c1] = '\0';
      pcVar40[0x4c2] = '\0';
      pcVar40[0x4c3] = '\0';
      pcVar40[0x4c4] = '\0';
      pcVar40[0x4c5] = '\0';
      pcVar40[0x4c6] = '\0';
      pcVar40[0x4c7] = '\0';
      pcVar40[0x4c8] = '\0';
      *(undefined8 *)(pcVar40 + 0x4c9) = uStack_700;
      pcVar40[0x4d1] = '\0';
      pcVar40[0x4d2] = '\0';
      pcVar40[0x4d3] = '\0';
      pcVar40[0x4d4] = '\0';
      pcVar40[0x4d5] = '\0';
      pcVar40[0x4d6] = '\0';
      pcVar40[0x4d7] = '\0';
      pcVar40[0x4d8] = '\0';
      pcVar40[0x4d9] = '\0';
      pcVar40[0x4da] = '\0';
      pcVar40[0x4db] = '\0';
      pcVar40[0x4dc] = '\0';
      pcVar40[0x4dd] = '\0';
      pcVar40[0x4de] = '\0';
      pcVar40[0x4df] = '\0';
      pcVar40[0x4e0] = '\0';
      pcVar40[0x4a1] = '\0';
      pcVar40[0x4a2] = '\0';
      pcVar40[0x4a3] = '\0';
      pcVar40[0x4a4] = '\0';
      pcVar40[0x4a5] = '\0';
      pcVar40[0x4a6] = '\0';
      pcVar40[0x4a7] = '\0';
      pcVar40[0x4a8] = '\0';
      *(undefined8 *)(pcVar40 + 0x4a9) = uStack_700;
      pcVar40[0x4b1] = '\0';
      pcVar40[0x4b2] = '\0';
      pcVar40[0x4b3] = '\0';
      pcVar40[0x4b4] = '\0';
      pcVar40[0x4b5] = '\0';
      pcVar40[0x4b6] = '\0';
      pcVar40[0x4b7] = '\0';
      pcVar40[0x4b8] = '\0';
      pcVar40[0x4b9] = '\0';
      pcVar40[0x4ba] = '\0';
      pcVar40[0x4bb] = '\0';
      pcVar40[0x4bc] = '\0';
      pcVar40[0x4bd] = '\0';
      pcVar40[0x4be] = '\0';
      pcVar40[0x4bf] = '\0';
      pcVar40[0x4c0] = '\0';
      pcVar40[0x4e8] = '\0';
      pcVar40[0x4e9] = '\0';
      pcVar40[0x4ea] = '\0';
      pcVar40[0x4eb] = '?';
      pcVar40[0x4f4] = '\0';
      pcVar40[0x4f5] = '\0';
      pcVar40[0x4f6] = '\0';
      pcVar40[0x4f7] = '\0';
      pcVar40[0x4f8] = '\0';
      pcVar40[0x4f9] = '\0';
      pcVar40[0x4fa] = -0x80;
      pcVar40[0x4fb] = -0x41;
      pcVar40[0x4ec] = '\0';
      pcVar40[0x4ed] = '\0';
      pcVar40[0x4ee] = '\0';
      pcVar40[0x4ef] = '\0';
      pcVar40[0x4f0] = '\0';
      pcVar40[0x4f1] = '\0';
      pcVar40[0x4f2] = '\0';
      pcVar40[0x4f3] = '\0';
      pcVar40[0x4fc] = '\0';
      pcVar40[0x4ff] = '\0';
      pcVar40[0x4fd] = '\0';
      pcVar40[0x4fe] = '\0';
      pcVar40[0x500] = '\0';
      pcVar40[0x540] = '\0';
      pcVar40[0x541] = '\0';
      pcVar40[0x542] = '\0';
      pcVar40[0x543] = '\0';
      pcVar40[0x544] = '\0';
      pcVar40[0x545] = '\0';
      pcVar40[0x546] = '\0';
      pcVar40[0x547] = '\0';
      pcVar40[0x521] = '\0';
      pcVar40[0x522] = '\0';
      pcVar40[0x523] = '\0';
      pcVar40[0x524] = '\0';
      pcVar40[0x525] = '\0';
      pcVar40[0x526] = '\0';
      pcVar40[0x527] = '\0';
      pcVar40[0x528] = '\0';
      *(undefined8 *)(pcVar40 + 0x529) = uStack_700;
      pcVar40[0x531] = '\0';
      pcVar40[0x532] = '\0';
      pcVar40[0x533] = '\0';
      pcVar40[0x534] = '\0';
      pcVar40[0x535] = '\0';
      pcVar40[0x536] = '\0';
      pcVar40[0x537] = '\0';
      pcVar40[0x538] = '\0';
      pcVar40[0x539] = '\0';
      pcVar40[0x53a] = '\0';
      pcVar40[0x53b] = '\0';
      pcVar40[0x53c] = '\0';
      pcVar40[0x53d] = '\0';
      pcVar40[0x53e] = '\0';
      pcVar40[0x53f] = '\0';
      pcVar40[0x540] = '\0';
      pcVar40[0x501] = '\0';
      pcVar40[0x502] = '\0';
      pcVar40[0x503] = '\0';
      pcVar40[0x504] = '\0';
      pcVar40[0x505] = '\0';
      pcVar40[0x506] = '\0';
      pcVar40[0x507] = '\0';
      pcVar40[0x508] = '\0';
      *(undefined8 *)(pcVar40 + 0x509) = uStack_700;
      pcVar40[0x511] = '\0';
      pcVar40[0x512] = '\0';
      pcVar40[0x513] = '\0';
      pcVar40[0x514] = '\0';
      pcVar40[0x515] = '\0';
      pcVar40[0x516] = '\0';
      pcVar40[0x517] = '\0';
      pcVar40[0x518] = '\0';
      pcVar40[0x519] = '\0';
      pcVar40[0x51a] = '\0';
      pcVar40[0x51b] = '\0';
      pcVar40[0x51c] = '\0';
      pcVar40[0x51d] = '\0';
      pcVar40[0x51e] = '\0';
      pcVar40[0x51f] = '\0';
      pcVar40[0x520] = '\0';
      pcVar40[0x548] = '\0';
      pcVar40[0x549] = '\0';
      pcVar40[0x54a] = '\0';
      pcVar40[0x54b] = '?';
      pcVar40[0x554] = '\0';
      pcVar40[0x555] = '\0';
      pcVar40[0x556] = '\0';
      pcVar40[0x557] = '\0';
      pcVar40[0x558] = '\0';
      pcVar40[0x559] = '\0';
      pcVar40[0x55a] = -0x80;
      pcVar40[0x55b] = -0x41;
      pcVar40[0x54c] = '\0';
      pcVar40[0x54d] = '\0';
      pcVar40[0x54e] = '\0';
      pcVar40[0x54f] = '\0';
      pcVar40[0x550] = '\0';
      pcVar40[0x551] = '\0';
      pcVar40[0x552] = '\0';
      pcVar40[0x553] = '\0';
      pcVar40[0x55c] = '\0';
      pcVar40[0x55f] = '\0';
      pcVar40[0x55d] = '\0';
      pcVar40[0x55e] = '\0';
      pcVar40[0x560] = '\0';
      pcVar40[0x5a0] = '\0';
      pcVar40[0x5a1] = '\0';
      pcVar40[0x5a2] = '\0';
      pcVar40[0x5a3] = '\0';
      pcVar40[0x5a4] = '\0';
      pcVar40[0x5a5] = '\0';
      pcVar40[0x5a6] = '\0';
      pcVar40[0x5a7] = '\0';
      pcVar40[0x581] = '\0';
      pcVar40[0x582] = '\0';
      pcVar40[0x583] = '\0';
      pcVar40[0x584] = '\0';
      pcVar40[0x585] = '\0';
      pcVar40[0x586] = '\0';
      pcVar40[0x587] = '\0';
      pcVar40[0x588] = '\0';
      *(undefined8 *)(pcVar40 + 0x589) = uStack_700;
      pcVar40[0x591] = '\0';
      pcVar40[0x592] = '\0';
      pcVar40[0x593] = '\0';
      pcVar40[0x594] = '\0';
      pcVar40[0x595] = '\0';
      pcVar40[0x596] = '\0';
      pcVar40[0x597] = '\0';
      pcVar40[0x598] = '\0';
      pcVar40[0x599] = '\0';
      pcVar40[0x59a] = '\0';
      pcVar40[0x59b] = '\0';
      pcVar40[0x59c] = '\0';
      pcVar40[0x59d] = '\0';
      pcVar40[0x59e] = '\0';
      pcVar40[0x59f] = '\0';
      pcVar40[0x5a0] = '\0';
      pcVar40[0x561] = '\0';
      pcVar40[0x562] = '\0';
      pcVar40[0x563] = '\0';
      pcVar40[0x564] = '\0';
      pcVar40[0x565] = '\0';
      pcVar40[0x566] = '\0';
      pcVar40[0x567] = '\0';
      pcVar40[0x568] = '\0';
      *(undefined8 *)(pcVar40 + 0x569) = uStack_700;
      pcVar40[0x571] = '\0';
      pcVar40[0x572] = '\0';
      pcVar40[0x573] = '\0';
      pcVar40[0x574] = '\0';
      pcVar40[0x575] = '\0';
      pcVar40[0x576] = '\0';
      pcVar40[0x577] = '\0';
      pcVar40[0x578] = '\0';
      pcVar40[0x579] = '\0';
      pcVar40[0x57a] = '\0';
      pcVar40[0x57b] = '\0';
      pcVar40[0x57c] = '\0';
      pcVar40[0x57d] = '\0';
      pcVar40[0x57e] = '\0';
      pcVar40[0x57f] = '\0';
      pcVar40[0x580] = '\0';
      pcVar40[0x5a8] = '\0';
      pcVar40[0x5a9] = '\0';
      pcVar40[0x5aa] = '\0';
      pcVar40[0x5ab] = '?';
      pcVar40[0x5b4] = '\0';
      pcVar40[0x5b5] = '\0';
      pcVar40[0x5b6] = '\0';
      pcVar40[0x5b7] = '\0';
      pcVar40[0x5b8] = '\0';
      pcVar40[0x5b9] = '\0';
      pcVar40[0x5ba] = -0x80;
      pcVar40[0x5bb] = -0x41;
      pcVar40[0x5ac] = '\0';
      pcVar40[0x5ad] = '\0';
      pcVar40[0x5ae] = '\0';
      pcVar40[0x5af] = '\0';
      pcVar40[0x5b0] = '\0';
      pcVar40[0x5b1] = '\0';
      pcVar40[0x5b2] = '\0';
      pcVar40[0x5b3] = '\0';
      pcVar40[0x5bc] = '\0';
      pcVar40[0x5bf] = '\0';
      pcVar40[0x5bd] = '\0';
      pcVar40[0x5be] = '\0';
      pcVar40[0x5c0] = '\0';
      pcVar40[0x600] = '\0';
      pcVar40[0x601] = '\0';
      pcVar40[0x602] = '\0';
      pcVar40[0x603] = '\0';
      pcVar40[0x604] = '\0';
      pcVar40[0x605] = '\0';
      pcVar40[0x606] = '\0';
      pcVar40[0x607] = '\0';
      pcVar40[0x5e1] = '\0';
      pcVar40[0x5e2] = '\0';
      pcVar40[0x5e3] = '\0';
      pcVar40[0x5e4] = '\0';
      pcVar40[0x5e5] = '\0';
      pcVar40[0x5e6] = '\0';
      pcVar40[0x5e7] = '\0';
      pcVar40[0x5e8] = '\0';
      *(undefined8 *)(pcVar40 + 0x5e9) = uStack_700;
      pcVar40[0x5f1] = '\0';
      pcVar40[0x5f2] = '\0';
      pcVar40[0x5f3] = '\0';
      pcVar40[0x5f4] = '\0';
      pcVar40[0x5f5] = '\0';
      pcVar40[0x5f6] = '\0';
      pcVar40[0x5f7] = '\0';
      pcVar40[0x5f8] = '\0';
      pcVar40[0x5f9] = '\0';
      pcVar40[0x5fa] = '\0';
      pcVar40[0x5fb] = '\0';
      pcVar40[0x5fc] = '\0';
      pcVar40[0x5fd] = '\0';
      pcVar40[0x5fe] = '\0';
      pcVar40[0x5ff] = '\0';
      pcVar40[0x600] = '\0';
      pcVar40[0x5c1] = '\0';
      pcVar40[0x5c2] = '\0';
      pcVar40[0x5c3] = '\0';
      pcVar40[0x5c4] = '\0';
      pcVar40[0x5c5] = '\0';
      pcVar40[0x5c6] = '\0';
      pcVar40[0x5c7] = '\0';
      pcVar40[0x5c8] = '\0';
      *(undefined8 *)(pcVar40 + 0x5c9) = uStack_700;
      pcVar40[0x5d1] = '\0';
      pcVar40[0x5d2] = '\0';
      pcVar40[0x5d3] = '\0';
      pcVar40[0x5d4] = '\0';
      pcVar40[0x5d5] = '\0';
      pcVar40[0x5d6] = '\0';
      pcVar40[0x5d7] = '\0';
      pcVar40[0x5d8] = '\0';
      pcVar40[0x5d9] = '\0';
      pcVar40[0x5da] = '\0';
      pcVar40[0x5db] = '\0';
      pcVar40[0x5dc] = '\0';
      pcVar40[0x5dd] = '\0';
      pcVar40[0x5de] = '\0';
      pcVar40[0x5df] = '\0';
      pcVar40[0x5e0] = '\0';
      pcVar40[0x608] = '\0';
      pcVar40[0x609] = '\0';
      pcVar40[0x60a] = '\0';
      pcVar40[0x60b] = '?';
      pcVar40[0x614] = '\0';
      pcVar40[0x615] = '\0';
      pcVar40[0x616] = '\0';
      pcVar40[0x617] = '\0';
      pcVar40[0x618] = '\0';
      pcVar40[0x619] = '\0';
      pcVar40[0x61a] = -0x80;
      pcVar40[0x61b] = -0x41;
      pcVar40[0x60c] = '\0';
      pcVar40[0x60d] = '\0';
      pcVar40[0x60e] = '\0';
      pcVar40[0x60f] = '\0';
      pcVar40[0x610] = '\0';
      pcVar40[0x611] = '\0';
      pcVar40[0x612] = '\0';
      pcVar40[0x613] = '\0';
      pcVar40[0x61c] = '\0';
      pcVar40[0x61f] = '\0';
      pcVar40[0x61d] = '\0';
      pcVar40[0x61e] = '\0';
      pcVar40[0x620] = '\0';
      pcVar40[0x660] = '\0';
      pcVar40[0x661] = '\0';
      pcVar40[0x662] = '\0';
      pcVar40[0x663] = '\0';
      pcVar40[0x664] = '\0';
      pcVar40[0x665] = '\0';
      pcVar40[0x666] = '\0';
      pcVar40[0x667] = '\0';
      pcVar40[0x641] = '\0';
      pcVar40[0x642] = '\0';
      pcVar40[0x643] = '\0';
      pcVar40[0x644] = '\0';
      pcVar40[0x645] = '\0';
      pcVar40[0x646] = '\0';
      pcVar40[0x647] = '\0';
      pcVar40[0x648] = '\0';
      *(undefined8 *)(pcVar40 + 0x649) = uStack_700;
      pcVar40[0x651] = '\0';
      pcVar40[0x652] = '\0';
      pcVar40[0x653] = '\0';
      pcVar40[0x654] = '\0';
      pcVar40[0x655] = '\0';
      pcVar40[0x656] = '\0';
      pcVar40[0x657] = '\0';
      pcVar40[0x658] = '\0';
      pcVar40[0x659] = '\0';
      pcVar40[0x65a] = '\0';
      pcVar40[0x65b] = '\0';
      pcVar40[0x65c] = '\0';
      pcVar40[0x65d] = '\0';
      pcVar40[0x65e] = '\0';
      pcVar40[0x65f] = '\0';
      pcVar40[0x660] = '\0';
      pcVar40[0x621] = '\0';
      pcVar40[0x622] = '\0';
      pcVar40[0x623] = '\0';
      pcVar40[0x624] = '\0';
      pcVar40[0x625] = '\0';
      pcVar40[0x626] = '\0';
      pcVar40[0x627] = '\0';
      pcVar40[0x628] = '\0';
      *(undefined8 *)(pcVar40 + 0x629) = uStack_700;
      pcVar40[0x631] = '\0';
      pcVar40[0x632] = '\0';
      pcVar40[0x633] = '\0';
      pcVar40[0x634] = '\0';
      pcVar40[0x635] = '\0';
      pcVar40[0x636] = '\0';
      pcVar40[0x637] = '\0';
      pcVar40[0x638] = '\0';
      pcVar40[0x639] = '\0';
      pcVar40[0x63a] = '\0';
      pcVar40[0x63b] = '\0';
      pcVar40[0x63c] = '\0';
      pcVar40[0x63d] = '\0';
      pcVar40[0x63e] = '\0';
      pcVar40[0x63f] = '\0';
      pcVar40[0x640] = '\0';
      pcVar40[0x668] = '\0';
      pcVar40[0x669] = '\0';
      pcVar40[0x66a] = '\0';
      pcVar40[0x66b] = '?';
      pcVar40[0x674] = '\0';
      pcVar40[0x675] = '\0';
      pcVar40[0x676] = '\0';
      pcVar40[0x677] = '\0';
      pcVar40[0x678] = '\0';
      pcVar40[0x679] = '\0';
      pcVar40[0x67a] = -0x80;
      pcVar40[0x67b] = -0x41;
      pcVar40[0x66c] = '\0';
      pcVar40[0x66d] = '\0';
      pcVar40[0x66e] = '\0';
      pcVar40[0x66f] = '\0';
      pcVar40[0x670] = '\0';
      pcVar40[0x671] = '\0';
      pcVar40[0x672] = '\0';
      pcVar40[0x673] = '\0';
      pcVar40[0x67c] = '\0';
      pcVar40[0x67f] = '\0';
      pcVar40[0x67d] = '\0';
      pcVar40[0x67e] = '\0';
      pcVar40[0x680] = '\0';
      pcVar40[0x6c0] = '\0';
      pcVar40[0x6c1] = '\0';
      pcVar40[0x6c2] = '\0';
      pcVar40[0x6c3] = '\0';
      pcVar40[0x6c4] = '\0';
      pcVar40[0x6c5] = '\0';
      pcVar40[0x6c6] = '\0';
      pcVar40[0x6c7] = '\0';
      pcVar40[0x6a1] = '\0';
      pcVar40[0x6a2] = '\0';
      pcVar40[0x6a3] = '\0';
      pcVar40[0x6a4] = '\0';
      pcVar40[0x6a5] = '\0';
      pcVar40[0x6a6] = '\0';
      pcVar40[0x6a7] = '\0';
      pcVar40[0x6a8] = '\0';
      *(undefined8 *)(pcVar40 + 0x6a9) = uStack_700;
      pcVar40[0x6b1] = '\0';
      pcVar40[0x6b2] = '\0';
      pcVar40[0x6b3] = '\0';
      pcVar40[0x6b4] = '\0';
      pcVar40[0x6b5] = '\0';
      pcVar40[0x6b6] = '\0';
      pcVar40[0x6b7] = '\0';
      pcVar40[0x6b8] = '\0';
      pcVar40[0x6b9] = '\0';
      pcVar40[0x6ba] = '\0';
      pcVar40[0x6bb] = '\0';
      pcVar40[0x6bc] = '\0';
      pcVar40[0x6bd] = '\0';
      pcVar40[0x6be] = '\0';
      pcVar40[0x6bf] = '\0';
      pcVar40[0x6c0] = '\0';
      pcVar40[0x681] = '\0';
      pcVar40[0x682] = '\0';
      pcVar40[0x683] = '\0';
      pcVar40[0x684] = '\0';
      pcVar40[0x685] = '\0';
      pcVar40[0x686] = '\0';
      pcVar40[0x687] = '\0';
      pcVar40[0x688] = '\0';
      *(undefined8 *)(pcVar40 + 0x689) = uStack_700;
      pcVar40[0x691] = '\0';
      pcVar40[0x692] = '\0';
      pcVar40[0x693] = '\0';
      pcVar40[0x694] = '\0';
      pcVar40[0x695] = '\0';
      pcVar40[0x696] = '\0';
      pcVar40[0x697] = '\0';
      pcVar40[0x698] = '\0';
      pcVar40[0x699] = '\0';
      pcVar40[0x69a] = '\0';
      pcVar40[0x69b] = '\0';
      pcVar40[0x69c] = '\0';
      pcVar40[0x69d] = '\0';
      pcVar40[0x69e] = '\0';
      pcVar40[0x69f] = '\0';
      pcVar40[0x6a0] = '\0';
      pcVar40[0x6c8] = '\0';
      pcVar40[0x6c9] = '\0';
      pcVar40[0x6ca] = '\0';
      pcVar40[0x6cb] = '?';
      pcVar40[0x6d4] = '\0';
      pcVar40[0x6d5] = '\0';
      pcVar40[0x6d6] = '\0';
      pcVar40[0x6d7] = '\0';
      pcVar40[0x6d8] = '\0';
      pcVar40[0x6d9] = '\0';
      pcVar40[0x6da] = -0x80;
      pcVar40[0x6db] = -0x41;
      pcVar40[0x6cc] = '\0';
      pcVar40[0x6cd] = '\0';
      pcVar40[0x6ce] = '\0';
      pcVar40[0x6cf] = '\0';
      pcVar40[0x6d0] = '\0';
      pcVar40[0x6d1] = '\0';
      pcVar40[0x6d2] = '\0';
      pcVar40[0x6d3] = '\0';
      pcVar40[0x6dc] = '\0';
      pcVar40[0x6df] = '\0';
      pcVar40[0x6dd] = '\0';
      pcVar40[0x6de] = '\0';
      pcVar40[0x6e0] = '\0';
      pcVar40[0x720] = '\0';
      pcVar40[0x721] = '\0';
      pcVar40[0x722] = '\0';
      pcVar40[0x723] = '\0';
      pcVar40[0x724] = '\0';
      pcVar40[0x725] = '\0';
      pcVar40[0x726] = '\0';
      pcVar40[0x727] = '\0';
      pcVar40[0x701] = '\0';
      pcVar40[0x702] = '\0';
      pcVar40[0x703] = '\0';
      pcVar40[0x704] = '\0';
      pcVar40[0x705] = '\0';
      pcVar40[0x706] = '\0';
      pcVar40[0x707] = '\0';
      pcVar40[0x708] = '\0';
      *(undefined8 *)(pcVar40 + 0x709) = uStack_700;
      pcVar40[0x711] = '\0';
      pcVar40[0x712] = '\0';
      pcVar40[0x713] = '\0';
      pcVar40[0x714] = '\0';
      pcVar40[0x715] = '\0';
      pcVar40[0x716] = '\0';
      pcVar40[0x717] = '\0';
      pcVar40[0x718] = '\0';
      pcVar40[0x719] = '\0';
      pcVar40[0x71a] = '\0';
      pcVar40[0x71b] = '\0';
      pcVar40[0x71c] = '\0';
      pcVar40[0x71d] = '\0';
      pcVar40[0x71e] = '\0';
      pcVar40[0x71f] = '\0';
      pcVar40[0x720] = '\0';
      pcVar40[0x6e1] = '\0';
      pcVar40[0x6e2] = '\0';
      pcVar40[0x6e3] = '\0';
      pcVar40[0x6e4] = '\0';
      pcVar40[0x6e5] = '\0';
      pcVar40[0x6e6] = '\0';
      pcVar40[0x6e7] = '\0';
      pcVar40[0x6e8] = '\0';
      *(undefined8 *)(pcVar40 + 0x6e9) = uStack_700;
      pcVar40[0x6f1] = '\0';
      pcVar40[0x6f2] = '\0';
      pcVar40[0x6f3] = '\0';
      pcVar40[0x6f4] = '\0';
      pcVar40[0x6f5] = '\0';
      pcVar40[0x6f6] = '\0';
      pcVar40[0x6f7] = '\0';
      pcVar40[0x6f8] = '\0';
      pcVar40[0x6f9] = '\0';
      pcVar40[0x6fa] = '\0';
      pcVar40[0x6fb] = '\0';
      pcVar40[0x6fc] = '\0';
      pcVar40[0x6fd] = '\0';
      pcVar40[0x6fe] = '\0';
      pcVar40[0x6ff] = '\0';
      pcVar40[0x700] = '\0';
      pcVar40[0x728] = '\0';
      pcVar40[0x729] = '\0';
      pcVar40[0x72a] = '\0';
      pcVar40[0x72b] = '?';
      pcVar40[0x734] = '\0';
      pcVar40[0x735] = '\0';
      pcVar40[0x736] = '\0';
      pcVar40[0x737] = '\0';
      pcVar40[0x738] = '\0';
      pcVar40[0x739] = '\0';
      pcVar40[0x73a] = -0x80;
      pcVar40[0x73b] = -0x41;
      pcVar40[0x72c] = '\0';
      pcVar40[0x72d] = '\0';
      pcVar40[0x72e] = '\0';
      pcVar40[0x72f] = '\0';
      pcVar40[0x730] = '\0';
      pcVar40[0x731] = '\0';
      pcVar40[0x732] = '\0';
      pcVar40[0x733] = '\0';
      pcVar40[0x73c] = '\0';
      pcVar40[0x73f] = '\0';
      pcVar40[0x73d] = '\0';
      pcVar40[0x73e] = '\0';
      pcVar40[0x740] = '\0';
      pcVar40[0x751] = '\0';
      pcVar40[0x752] = '\0';
      pcVar40[0x753] = '\0';
      pcVar40[0x754] = '\0';
      pcVar40[0x755] = '\0';
      pcVar40[0x756] = '\0';
      pcVar40[0x757] = '\0';
      pcVar40[0x758] = '\0';
      *(ulonglong *)(pcVar40 + 0x741) = CONCAT53(uStack_54c,local_54f);
      *(undefined8 *)(pcVar40 + 0x749) = uStack_547;
      pcVar40[0x769] = '\0';
      pcVar40[0x76a] = '\0';
      pcVar40[0x76b] = '\0';
      pcVar40[0x76c] = '\0';
      pcVar40[0x76d] = '\0';
      pcVar40[0x76e] = '\0';
      pcVar40[0x76f] = '\0';
      pcVar40[0x770] = '\0';
      *(ulonglong *)(pcVar40 + 0x759) = CONCAT53(uStack_54c,local_567);
      *(undefined8 *)(pcVar40 + 0x761) = uStack_547;
      pcVar40[0x781] = '\0';
      pcVar40[0x782] = '\0';
      pcVar40[0x783] = '\0';
      pcVar40[0x784] = '\0';
      pcVar40[0x785] = '\0';
      pcVar40[0x786] = '\0';
      pcVar40[0x787] = '\0';
      pcVar40[0x788] = '\0';
      *(ulonglong *)(pcVar40 + 0x771) = CONCAT53(uStack_54c,local_57f);
      *(undefined8 *)(pcVar40 + 0x779) = uStack_547;
      pcVar40[0x799] = '\0';
      pcVar40[0x79a] = '\0';
      pcVar40[0x79b] = '\0';
      pcVar40[0x79c] = '\0';
      pcVar40[0x79d] = '\0';
      pcVar40[0x79e] = '\0';
      pcVar40[0x79f] = '\0';
      pcVar40[0x7a0] = '\0';
      *(ulonglong *)(pcVar40 + 0x789) = CONCAT53(uStack_54c,local_597);
      *(undefined8 *)(pcVar40 + 0x791) = uStack_547;
      pcVar40[0x7b1] = '\0';
      pcVar40[0x7b2] = '\0';
      pcVar40[0x7b3] = '\0';
      pcVar40[0x7b4] = '\0';
      pcVar40[0x7b5] = '\0';
      pcVar40[0x7b6] = '\0';
      pcVar40[0x7b7] = '\0';
      pcVar40[0x7b8] = '\0';
      *(ulonglong *)(pcVar40 + 0x7a1) = CONCAT53(uStack_54c,local_5af);
      *(undefined8 *)(pcVar40 + 0x7a9) = uStack_547;
      pcVar40[0x7c9] = '\0';
      pcVar40[0x7ca] = '\0';
      pcVar40[0x7cb] = '\0';
      pcVar40[0x7cc] = '\0';
      pcVar40[0x7cd] = '\0';
      pcVar40[0x7ce] = '\0';
      pcVar40[1999] = '\0';
      pcVar40[2000] = '\0';
      *(ulonglong *)(pcVar40 + 0x7b9) = CONCAT53(uStack_54c,local_5c7);
      *(undefined8 *)(pcVar40 + 0x7c1) = uStack_547;
      pcVar40[0x7e1] = '\0';
      pcVar40[0x7e2] = '\0';
      pcVar40[0x7e3] = '\0';
      pcVar40[0x7e4] = '\0';
      pcVar40[0x7e5] = '\0';
      pcVar40[0x7e6] = '\0';
      pcVar40[0x7e7] = '\0';
      pcVar40[0x7e8] = '\0';
      *(ulonglong *)(pcVar40 + 0x7d1) = CONCAT53(uStack_54c,local_5df);
      *(undefined8 *)(pcVar40 + 0x7d9) = uStack_547;
      *(ulonglong *)(pcVar40 + 0x7f8) = CONCAT44(uStack_524,uStack_528);
      *(undefined8 *)(pcVar40 + 0x800) = uStack_520;
      *(ulonglong *)(pcVar40 + 0x7e9) = CONCAT53(uStack_54c,local_537);
      *(undefined8 *)(pcVar40 + 0x7f1) = uStack_547;
      pcVar40[0x828] = '\0';
      pcVar40[0x829] = '\0';
      pcVar40[0x82a] = '\0';
      pcVar40[0x82b] = '\0';
      pcVar40[0x82c] = '\0';
      pcVar40[0x82d] = '\0';
      pcVar40[0x82e] = '\0';
      pcVar40[0x82f] = '\0';
      pcVar40[0x830] = '\0';
      pcVar40[0x831] = '\0';
      pcVar40[0x832] = '\0';
      pcVar40[0x833] = '\0';
      pcVar40[0x834] = '\0';
      pcVar40[0x835] = '\0';
      pcVar40[0x836] = '\0';
      pcVar40[0x837] = '\0';
      pcVar40[0x838] = '\0';
      pcVar40[0x839] = '\0';
      pcVar40[0x83a] = '\0';
      pcVar40[0x83b] = '\0';
      pcVar40[0x83c] = '\0';
      pcVar40[0x83d] = '\0';
      pcVar40[0x83e] = '\0';
      pcVar40[0x83f] = '\0';
      pcVar40[0x840] = '\0';
      pcVar40[0x841] = '\0';
      pcVar40[0x842] = '\0';
      pcVar40[0x843] = '\0';
      pcVar40[0x844] = '\0';
      pcVar40[0x845] = '\0';
      pcVar40[0x846] = '\0';
      pcVar40[0x847] = '\0';
      pcVar40[0x808] = '\0';
      pcVar40[0x809] = '\0';
      pcVar40[0x80a] = '\0';
      pcVar40[0x80b] = '\0';
      pcVar40[0x80c] = '\0';
      pcVar40[0x80d] = '\0';
      pcVar40[0x80e] = '\0';
      pcVar40[0x80f] = '\0';
      pcVar40[0x810] = '\0';
      pcVar40[0x811] = '\0';
      pcVar40[0x812] = '\0';
      pcVar40[0x813] = '\0';
      pcVar40[0x814] = '\0';
      pcVar40[0x815] = '\0';
      pcVar40[0x816] = '\0';
      pcVar40[0x817] = '\0';
      pcVar40[0x818] = '\0';
      pcVar40[0x819] = '\0';
      pcVar40[0x81a] = '\0';
      pcVar40[0x81b] = '\0';
      pcVar40[0x81c] = '\0';
      pcVar40[0x81d] = '\0';
      pcVar40[0x81e] = '\0';
      pcVar40[0x81f] = '\0';
      pcVar40[0x820] = '\0';
      pcVar40[0x821] = '\0';
      pcVar40[0x822] = '\0';
      pcVar40[0x823] = '\0';
      pcVar40[0x824] = '\0';
      pcVar40[0x825] = '\0';
      pcVar40[0x826] = '\0';
      pcVar40[0x827] = '\0';
      *pcVar40 = '\x01';
      *(undefined8 *)(pcVar40 + 4) = *(undefined8 *)(lVar44 + 4);
      *(undefined4 *)(pcVar40 + 0xc) = *(undefined4 *)(lVar44 + 0xc);
      *(longlong *)(pcVar40 + 0x10) = lVar38;
      *(undefined4 *)(pcVar40 + 0x18) = *(undefined4 *)(lVar44 + 0xc0);
      auVar99 = ZEXT1664(auVar99._0_16_);
      auVar103 = ZEXT1664(auVar51);
      auVar104 = ZEXT1664(auVar61);
      auVar105 = ZEXT1664(auVar105._0_16_);
      auVar109 = ZEXT1664(auVar109._0_16_);
      auVar110 = ZEXT1664(auVar110._0_16_);
      auVar111 = ZEXT1664(auVar111._0_16_);
      auVar112 = ZEXT1664(auVar112._0_16_);
      auVar113 = ZEXT1664(auVar113._0_16_);
      uStack_701 = uStack_721;
      uStack_620 = uStack_700;
      uStack_601 = uStack_721;
      uStack_600 = uStack_700;
      uStack_5dc = uStack_54c;
      uStack_5d7 = uStack_547;
      uStack_5c4 = uStack_54c;
      uStack_5bf = uStack_547;
      uStack_5ac = uStack_54c;
      uStack_5a7 = uStack_547;
      uStack_594 = uStack_54c;
      uStack_58f = uStack_547;
      uStack_57c = uStack_54c;
      uStack_577 = uStack_547;
      uStack_564 = uStack_54c;
      uStack_55f = uStack_547;
      uStack_534 = uStack_54c;
      uStack_510 = uStack_700;
      uStack_4f1 = uStack_721;
      uStack_4f0 = uStack_700;
      uStack_4c8 = uStack_700;
      uStack_4a9 = uStack_721;
      uStack_4a8 = uStack_700;
      uStack_480 = uStack_700;
      uStack_461 = uStack_721;
      uStack_460 = uStack_700;
      uStack_438 = uStack_700;
      uStack_419 = uStack_721;
      uStack_418 = uStack_700;
      uStack_3f0 = uStack_700;
      uStack_3d1 = uStack_721;
      uStack_3d0 = uStack_700;
      uStack_3a8 = uStack_700;
      uStack_389 = uStack_721;
      uStack_388 = uStack_700;
      uStack_360 = uStack_700;
      uStack_341 = uStack_721;
      uStack_340 = uStack_700;
      uStack_318 = uStack_700;
      uStack_2f9 = uStack_721;
      uStack_2f8 = uStack_700;
      uStack_2d0 = uStack_700;
      uStack_2b1 = uStack_721;
      uStack_2b0 = uStack_700;
      uStack_288 = uStack_700;
      uStack_269 = uStack_721;
      uStack_268 = uStack_700;
      uStack_240 = uStack_700;
      uStack_221 = uStack_721;
      uStack_220 = uStack_700;
      uStack_1f8 = uStack_700;
      uStack_1d9 = uStack_721;
      uStack_1d8 = uStack_700;
      uStack_1b0 = uStack_700;
      uStack_191 = uStack_721;
      uStack_190 = uStack_700;
      uStack_168 = uStack_700;
      uStack_149 = uStack_721;
      uStack_148 = uStack_700;
      local_108 = local_128;
      memcpy(pcVar40 + 0x28,(void *)(lVar44 + 0x20),0x718);
      uVar5 = *(undefined8 *)(lVar44 + 0x119c8);
      uVar10 = *(undefined8 *)(lVar44 + 0x119d0);
      uVar11 = *(undefined8 *)(lVar44 + 0x119d8);
      uVar12 = *(undefined8 *)(lVar44 + 0x119e0);
      uVar13 = *(undefined8 *)(lVar44 + 0x119e8);
      uVar14 = *(undefined8 *)(lVar44 + 0x119f0);
      uVar15 = *(undefined8 *)(lVar44 + 0x119f8);
      uVar16 = *(undefined8 *)(lVar44 + 0x11a00);
      uVar17 = *(undefined8 *)(lVar44 + 0x11a08);
      uVar18 = *(undefined8 *)(lVar44 + 0x11a10);
      uVar19 = *(undefined8 *)(lVar44 + 0x11a18);
      auVar6 = *(undefined1 (*) [32])(lVar44 + 0x11a20);
      *(undefined8 *)(pcVar40 + 0x740) = *(undefined8 *)(lVar44 + 0x119c0);
      *(undefined8 *)(pcVar40 + 0x748) = uVar5;
      *(undefined8 *)(pcVar40 + 0x750) = uVar10;
      *(undefined8 *)(pcVar40 + 0x758) = uVar11;
      *(undefined8 *)(pcVar40 + 0x760) = uVar12;
      *(undefined8 *)(pcVar40 + 0x768) = uVar13;
      *(undefined8 *)(pcVar40 + 0x770) = uVar14;
      *(undefined8 *)(pcVar40 + 0x778) = uVar15;
      *(undefined8 *)(pcVar40 + 0x780) = uVar16;
      *(undefined8 *)(pcVar40 + 0x788) = uVar17;
      *(undefined8 *)(pcVar40 + 0x790) = uVar18;
      *(undefined8 *)(pcVar40 + 0x798) = uVar19;
      *(undefined1 (*) [32])(pcVar40 + 0x7a0) = auVar6;
      uVar5 = *(undefined8 *)(lVar44 + 0x11a48);
      uVar10 = *(undefined8 *)(lVar44 + 0x11a50);
      uVar11 = *(undefined8 *)(lVar44 + 0x11a58);
      *(undefined8 *)(pcVar40 + 0x7c0) = *(undefined8 *)(lVar44 + 0x11a40);
      *(undefined8 *)(pcVar40 + 0x7c8) = uVar5;
      *(undefined8 *)(pcVar40 + 2000) = uVar10;
      *(undefined8 *)(pcVar40 + 0x7d8) = uVar11;
      uVar5 = *(undefined8 *)(lVar44 + 0x11a68);
      uVar10 = *(undefined8 *)(lVar44 + 0x11a70);
      uVar11 = *(undefined8 *)(lVar44 + 0x11a78);
      *(undefined8 *)(pcVar40 + 0x7e0) = *(undefined8 *)(lVar44 + 0x11a60);
      *(undefined8 *)(pcVar40 + 0x7e8) = uVar5;
      *(undefined8 *)(pcVar40 + 0x7f0) = uVar10;
      *(undefined8 *)(pcVar40 + 0x7f8) = uVar11;
      *(undefined8 *)(pcVar40 + 0x800) = *(undefined8 *)(lVar44 + 0x11a80);
      auVar51 = vcmpss_avx(auVar113._0_16_,ZEXT416(*(uint *)(lVar44 + 400)),2);
      auVar51 = vblendvps_avx(auVar99._0_16_,ZEXT416(*(uint *)(lVar44 + 400)),auVar51);
      *(int *)(pcVar40 + 0x808) = auVar51._0_4_;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x1f0)),ZEXT416(*(uint *)(lVar44 + 0x250)),
                              0x10);
      auVar94 = auVar104._0_16_;
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar52 = auVar105._0_16_;
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x80c) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x2b0)),ZEXT416(*(uint *)(lVar44 + 0x310)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x814) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x370)),ZEXT416(*(uint *)(lVar44 + 0x3d0)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x81c) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x430)),ZEXT416(*(uint *)(lVar44 + 0x490)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x824) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x4f0)),ZEXT416(*(uint *)(lVar44 + 0x550)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x82c) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x5b0)),ZEXT416(*(uint *)(lVar44 + 0x610)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x834) = uVar5;
      auVar61 = vinsertps_avx(ZEXT416(*(uint *)(lVar44 + 0x670)),ZEXT416(*(uint *)(lVar44 + 0x6d0)),
                              0x10);
      auVar51 = vcmpps_avx(auVar94,auVar61,2);
      auVar51 = vblendvps_avx(auVar52,auVar61,auVar51);
      uVar5 = vmovlps_avx(auVar51);
      *(undefined8 *)(pcVar40 + 0x83c) = uVar5;
      auVar51 = vcmpss_avx(auVar113._0_16_,ZEXT416(*(uint *)(lVar44 + 0x730)),2);
      auVar51 = vblendvps_avx(auVar99._0_16_,ZEXT416(*(uint *)(lVar44 + 0x730)),auVar51);
      *(int *)(pcVar40 + 0x844) = auVar51._0_4_;
      lVar38 = local_658;
      goto LAB_1801617d3;
    }
    local_6cc = *(float *)(&DAT_1804f76f8 + (ulonglong)(lVar43 == 0) * 4);
    fVar100 = auVar112._0_4_ * local_6cc;
    lVar27 = *(longlong *)(pcVar40 + 0x800);
    local_6c8 = lVar33;
    if (lVar27 != 0) {
      lVar32 = 0;
      do {
        if (*(char *)(lVar46 + lVar32) == '\x0e') goto joined_r0x0001801629d6;
        lVar32 = lVar32 + 0x18;
      } while (lVar27 * 0x18 != lVar32);
    }
    if (*(longlong *)(lVar44 + 0x11a80) != 0) {
      lVar32 = 0;
      do {
        if (*(char *)(lVar33 + lVar32) == '\x0e') {
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *(undefined8 *)(lVar44 + 0x40);
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          auVar99 = ZEXT1664(auVar99._0_16_);
          auVar103 = ZEXT1664(auVar51);
          auVar104 = ZEXT1664(auVar61);
          auVar105 = ZEXT1664(auVar105._0_16_);
          auVar109 = ZEXT1664(auVar109._0_16_);
          auVar110 = ZEXT1664(auVar110._0_16_);
          auVar111 = ZEXT1664(auVar111._0_16_);
          auVar112 = ZEXT1664(auVar112._0_16_);
          auVar113 = ZEXT1664(auVar113._0_16_);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar33 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar33) = 0x6c;
            puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
            *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar3[1] = CONCAT26(uStack_71a,uStack_720);
            puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
            *puVar3 = CONCAT62(uStack_718,uStack_71a);
            puVar3[1] = CONCAT62(uStack_710,uStack_712);
            auVar51._8_4_ = 0x3f800000;
            auVar51._0_8_ = 0x3f8000003f800000;
            auVar51._12_4_ = 0x3f800000;
            uVar49 = vmovlps_avx(auVar51);
            *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
            *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
            *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
            *(undefined1 *)(param_1 + 0x108383dc) = 1;
          }
          _Mtx_unlock(uVar1);
          auVar51 = auVar103._0_16_;
          lVar27 = *(longlong *)(pcVar40 + 0x800);
          break;
        }
        lVar32 = lVar32 + 0x18;
      } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar32);
    }
joined_r0x0001801629d6:
    if (lVar27 != 0) {
      lVar33 = 0;
      do {
        if (*(char *)(lVar46 + lVar33) == '\x06') goto LAB_180162a10;
        lVar33 = lVar33 + 0x18;
      } while (lVar27 * 0x18 != lVar33);
    }
    if (*(longlong *)(lVar44 + 0x11a80) != 0) {
      lVar33 = 0;
      do {
        if (*(char *)(local_6c8 + lVar33) == '\x06') goto LAB_180162a75;
        lVar33 = lVar33 + 0x18;
      } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
    }
LAB_180162a10:
    if (lVar27 != 0) {
      lVar33 = 0;
      do {
        if (*(char *)(lVar46 + lVar33) == '\x16') goto LAB_180162b3f;
        lVar33 = lVar33 + 0x18;
      } while (lVar27 * 0x18 != lVar33);
    }
    if (*(longlong *)(lVar44 + 0x11a80) != 0) {
      lVar33 = 0;
      do {
        if (*(char *)(local_6c8 + lVar33) == '\x16') goto LAB_180162a75;
        lVar33 = lVar33 + 0x18;
      } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
    }
    goto LAB_180162b3f;
  }
  *pcVar40 = '\0';
  goto LAB_1801617d3;
LAB_180162a75:
  uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
  uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
  uVar49 = *(undefined8 *)(lVar44 + 0x40);
  uStack_722 = (undefined1)uVar49;
  uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
  uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
  uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
  uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
  auVar99 = ZEXT1664(auVar99._0_16_);
  auVar103 = ZEXT1664(auVar51);
  auVar104 = ZEXT1664(auVar104._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  auVar113 = ZEXT1664(auVar113._0_16_);
  iVar25 = _Mtx_lock(uVar1);
  if (iVar25 != 0) goto LAB_18016691c;
  if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
  uVar26 = *(uint *)(param_1 + 0x108383d8);
  if ((ulonglong)uVar26 < 0x200) {
    *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
    lVar33 = (ulonglong)uVar26 * 0x38;
    *(undefined2 *)(lVar2 + lVar33) = 0x6b;
    puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
    *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
    puVar3[1] = CONCAT26(uStack_71a,uStack_720);
    puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
    *puVar3 = CONCAT62(uStack_718,uStack_71a);
    puVar3[1] = CONCAT62(uStack_710,uStack_712);
    auVar61._8_4_ = 0x3f800000;
    auVar61._0_8_ = 0x3f8000003f800000;
    auVar61._12_4_ = 0x3f800000;
    uVar49 = vmovlps_avx(auVar61);
    *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
    *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
    *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
    *(undefined1 *)(param_1 + 0x108383dc) = 1;
  }
  _Mtx_unlock(uVar1);
  auVar51 = auVar103._0_16_;
  lVar27 = *(longlong *)(pcVar40 + 0x800);
LAB_180162b3f:
  if (lVar27 != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(lVar46 + lVar33) == '\x01') goto LAB_180162ba0;
      lVar33 = lVar33 + 0x18;
    } while (lVar27 * 0x18 != lVar33);
  }
  if (*(longlong *)(lVar44 + 0x11a80) != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(local_6c8 + lVar33) == '\x01') goto LAB_180162c05;
      lVar33 = lVar33 + 0x18;
    } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
  }
LAB_180162ba0:
  if (lVar27 != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(lVar46 + lVar33) == '\x04') goto LAB_180162ccf;
      lVar33 = lVar33 + 0x18;
    } while (lVar27 * 0x18 != lVar33);
  }
  if (*(longlong *)(lVar44 + 0x11a80) != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(local_6c8 + lVar33) == '\x04') goto LAB_180162c05;
      lVar33 = lVar33 + 0x18;
    } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
  }
  goto LAB_180162ccf;
LAB_180162c05:
  uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
  uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
  uVar49 = *(undefined8 *)(lVar44 + 0x40);
  uStack_722 = (undefined1)uVar49;
  uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
  uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
  uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
  uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
  auVar99 = ZEXT1664(auVar99._0_16_);
  auVar103 = ZEXT1664(auVar51);
  auVar104 = ZEXT1664(auVar104._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  auVar113 = ZEXT1664(auVar113._0_16_);
  iVar25 = _Mtx_lock(uVar1);
  if (iVar25 != 0) goto LAB_18016691c;
  if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
  uVar26 = *(uint *)(param_1 + 0x108383d8);
  if ((ulonglong)uVar26 < 0x200) {
    *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
    lVar33 = (ulonglong)uVar26 * 0x38;
    *(undefined2 *)(lVar2 + lVar33) = 0x6d;
    puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
    *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
    puVar3[1] = CONCAT26(uStack_71a,uStack_720);
    puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
    *puVar3 = CONCAT62(uStack_718,uStack_71a);
    puVar3[1] = CONCAT62(uStack_710,uStack_712);
    auVar52._8_4_ = 0x3f800000;
    auVar52._0_8_ = 0x3f8000003f800000;
    auVar52._12_4_ = 0x3f800000;
    uVar49 = vmovlps_avx(auVar52);
    *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
    *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
    *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
    *(undefined1 *)(param_1 + 0x108383dc) = 1;
  }
  _Mtx_unlock();
  auVar51 = auVar103._0_16_;
  lVar27 = *(longlong *)(pcVar40 + 0x800);
LAB_180162ccf:
  if (lVar27 != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(lVar46 + lVar33) == '\x15') goto LAB_180162d24;
      lVar33 = lVar33 + 0x18;
    } while (lVar27 * 0x18 != lVar33);
  }
  if (*(longlong *)(lVar44 + 0x11a80) != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(local_6c8 + lVar33) == '\x15') {
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        auVar99 = ZEXT1664(auVar99._0_16_);
        auVar103 = ZEXT1664(auVar51);
        auVar104 = ZEXT1664(auVar104._0_16_);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        auVar113 = ZEXT1664(auVar113._0_16_);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar33 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar33) = 0x3f;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          auVar53._8_4_ = 0x3f800000;
          auVar53._0_8_ = 0x3f8000003f800000;
          auVar53._12_4_ = 0x3f800000;
          uVar49 = vmovlps_avx(auVar53);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
          *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock();
        auVar51 = auVar103._0_16_;
        uVar26 = *(uint *)(pcVar40 + 0xa0);
        goto joined_r0x000180162ee4;
      }
      lVar33 = lVar33 + 0x18;
    } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
  }
LAB_180162d24:
  uVar26 = *(uint *)(pcVar40 + 0xa0);
joined_r0x000180162ee4:
  if ((((uVar26 & 4) == 0) && ((*(byte *)(lVar44 + 0x98) & 4) != 0)) &&
     (*(float *)(lVar44 + 0x60) < auVar51._0_4_)) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar103 = ZEXT1664(auVar51);
    auVar104 = ZEXT1664(auVar104._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar33 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar33) = 0x1f;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = 0x3f8000003fb33333;
      *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock();
    auVar51 = auVar103._0_16_;
    uVar26 = *(uint *)(pcVar40 + 0xa0);
  }
  auVar102._0_4_ = auVar51._0_4_;
  if ((((uVar26 & 0x100) == 0) && ((*(byte *)(lVar44 + 0x99) & 1) != 0)) &&
     (*(float *)(lVar44 + 0x60) < auVar102._0_4_)) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar103 = ZEXT1664(auVar51);
    auVar104 = ZEXT1664(auVar104._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar33 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar33) = 0x1f;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = 0x3f8000003f8ccccd;
      *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock();
    auVar102._0_4_ = auVar103._0_4_;
    uVar26 = *(uint *)(pcVar40 + 0xa0);
  }
  if (((-1 < (char)uVar26) && ((*(byte *)(lVar44 + 0x98) & 0x80) != 0)) &&
     (*(float *)(lVar44 + 0x60) < auVar102._0_4_)) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar104 = ZEXT1664(auVar104._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar33 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar33) = 0x37;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = 0x3f8000003fb33333;
      *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock();
  }
  if (((*(short *)(pcVar40 + 0xb0) == 0x78) && (*(short *)(lVar44 + 0xa8) != 0x78)) &&
     ((*(float *)(pcVar40 + 0xb8) <= auVar113._0_4_ && (auVar113._0_4_ < *(float *)(lVar44 + 0xb0)))
     )) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar104 = ZEXT1664(auVar104._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar33 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar33) = 0x17;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      auVar54._8_4_ = 0x3f800000;
      auVar54._0_8_ = 0x3f8000003f800000;
      auVar54._12_4_ = 0x3f800000;
      uVar49 = vmovlps_avx(auVar54);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
      *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock();
  }
  if (((*(float *)(pcVar40 + 0xb4) <= auVar113._0_4_) &&
      (auVar113._0_4_ < *(float *)(lVar44 + 0xac))) ||
     ((590.0 <= *(float *)(pcVar40 + 0xb4) && (*(float *)(lVar44 + 0xac) < 590.0)))) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar104 = ZEXT1664(auVar104._0_16_);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar33 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar33) = 0x1a;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      auVar55._8_4_ = 0x3f800000;
      auVar55._0_8_ = 0x3f8000003f800000;
      auVar55._12_4_ = 0x3f800000;
      uVar49 = vmovlps_avx(auVar55);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
      *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock();
  }
  if (*(longlong *)(lVar44 + 0x11a80) != 0) {
    lVar33 = 0;
    do {
      if (*(char *)(local_6c8 + lVar33) == '/') {
        auVar102._0_4_ = *(float *)(pcVar40 + 0x24);
        fVar47 = auVar109._0_4_ + auVar102._0_4_;
        *(float *)(pcVar40 + 0x24) = fVar47;
        if (fVar47 <= auVar102._0_4_) goto LAB_1801632fb;
        auVar51 = vinsertps_avx(ZEXT416((uint)fVar47),ZEXT416((uint)auVar102._0_4_),0x10);
        auVar51 = vmaxps_avx(auVar51,auVar104._0_16_);
        auVar79._8_4_ = 0x43fa0000;
        auVar79._0_8_ = 0x43fa000043fa0000;
        auVar79._12_4_ = 0x43fa0000;
        auVar51 = vdivps_avx(auVar51,auVar79);
        auVar51 = vroundps_avx(auVar51,9);
        auVar58._0_4_ = (int)auVar51._0_4_;
        auVar58._4_4_ = (int)auVar51._4_4_;
        auVar58._8_4_ = (int)auVar51._8_4_;
        auVar58._12_4_ = (int)auVar51._12_4_;
        auVar51 = vpshufd_avx(auVar58,0x55);
        auVar51 = vpcmpgtd_avx(auVar58,auVar51);
        if ((auVar51._0_4_ & 1) == 0) goto LAB_1801632fb;
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        auVar99 = ZEXT1664(auVar99._0_16_);
        auVar104 = ZEXT1664(auVar104._0_16_);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        auVar113 = ZEXT1664(auVar113._0_16_);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar33 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar33) = 0x3d;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = 0x3f8000003f59999a;
          *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock();
        goto LAB_1801632fb;
      }
      lVar33 = lVar33 + 0x18;
    } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
  }
  pcVar40[0x24] = '\0';
  pcVar40[0x25] = '\0';
  pcVar40[0x26] = '\0';
  pcVar40[0x27] = '\0';
LAB_1801632fb:
  if (((*(byte *)(lVar44 + 0x98) & 0x80) == 0) || (*(float *)(lVar44 + 0xd4) <= auVar113._0_4_)) {
LAB_180163460:
    pcVar40[0x20] = '\0';
    pcVar40[0x21] = '\0';
    pcVar40[0x22] = '\0';
    pcVar40[0x23] = '\0';
  }
  else {
    if (*(longlong *)(lVar44 + 0x11a80) != 0) {
      lVar33 = 0;
      do {
        if (*(char *)(local_6c8 + lVar33) == '&') goto LAB_180163460;
        lVar33 = lVar33 + 0x18;
      } while (*(longlong *)(lVar44 + 0x11a80) * 0x18 != lVar33);
    }
    auVar102._0_4_ = *(float *)(pcVar40 + 0x20);
    fVar47 = auVar109._0_4_ + auVar102._0_4_;
    *(float *)(pcVar40 + 0x20) = fVar47;
    if (auVar102._0_4_ < fVar47) {
      auVar51 = vinsertps_avx(ZEXT416((uint)fVar47),ZEXT416((uint)auVar102._0_4_),0x10);
      auVar51 = vmaxps_avx(auVar51,auVar104._0_16_);
      auVar77._8_4_ = 0x43480000;
      auVar77._0_8_ = 0x4348000043480000;
      auVar77._12_4_ = 0x43480000;
      auVar51 = vdivps_avx(auVar51,auVar77);
      auVar51 = vroundps_avx(auVar51,9);
      auVar56._0_4_ = (int)auVar51._0_4_;
      auVar56._4_4_ = (int)auVar51._4_4_;
      auVar56._8_4_ = (int)auVar51._8_4_;
      auVar56._12_4_ = (int)auVar51._12_4_;
      auVar51 = vpshufd_avx(auVar56,0x55);
      auVar51 = vpcmpgtd_avx(auVar56,auVar51);
      if ((auVar51._0_4_ & 1) != 0) {
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        auVar99 = ZEXT1664(auVar99._0_16_);
        auVar104 = ZEXT1664(auVar104._0_16_);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        auVar113 = ZEXT1664(auVar113._0_16_);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar33 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar33) = 0x37;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar33);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          auVar57._8_4_ = 0x3f800000;
          auVar57._0_8_ = 0x3f8000003f800000;
          auVar57._12_4_ = 0x3f800000;
          uVar49 = vmovlps_avx(auVar57);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
          *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
      }
    }
  }
  local_678 = (undefined8 *)CONCAT44(local_678._4_4_,fVar100);
  if (*(short *)(lVar44 + 0xa8) == 0) {
    pcVar40[0x18] = '\0';
    pcVar40[0x19] = '\0';
    pcVar40[0x1a] = '\0';
    pcVar40[0x1b] = '\0';
    local_688._0_12_ = ZEXT812(0);
    local_688._12_4_ = 0;
    auVar78._0_12_ = ZEXT812(0);
    auVar78._12_4_ = 0;
    auVar91._0_12_ = ZEXT812(0);
    auVar91._12_4_ = 0;
  }
  else {
    if (*(short *)(pcVar40 + 0xb0) == *(short *)(lVar44 + 0xa8)) {
      fVar100 = *(float *)(lVar44 + 0xc0);
      if (*(float *)(pcVar40 + 200) <= fVar100 + 0.5) {
        auVar102._0_4_ = *(float *)(pcVar40 + 0x18);
        auVar91 = ZEXT416((uint)auVar102._0_4_);
        auVar78 = vmaxss_avx(ZEXT416((uint)(auVar109._0_4_ + auVar102._0_4_)),ZEXT416((uint)fVar100)
                            );
        *(float *)(pcVar40 + 0x18) = auVar78._0_4_;
        local_688 = vinsertps_avx(ZEXT416((uint)auVar102._0_4_),auVar78,0x10);
        goto LAB_180163642;
      }
    }
    else {
      fVar100 = *(float *)(lVar44 + 0xc0);
    }
    auVar78 = vmaxss_avx(ZEXT416((uint)fVar100),auVar113._0_16_);
    *(int *)(pcVar40 + 0x18) = auVar78._0_4_;
    auVar59._8_4_ = 0xba83126f;
    auVar59._0_8_ = 0xba83126fba83126f;
    auVar59._12_4_ = 0xba83126f;
    local_688 = vinsertps_avx(auVar59,auVar78,0x10);
    auVar91 = SUB6416(ZEXT464(0xba83126f),0);
  }
LAB_180163642:
  local_670 = (undefined8 *)(lVar44 + 0x119c0);
  fVar100 = auVar78._0_4_;
  local_650 = lVar38;
  local_648 = lVar28;
  if (*(short *)(lVar44 + 0xa8) == 0) goto LAB_18016557b;
  uVar26 = *(uint *)(lVar44 + 0x98);
  auVar99 = ZEXT1664(auVar99._0_16_);
  auVar104 = ZEXT1664(auVar104._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  auVar113 = ZEXT1664(auVar113._0_16_);
  auVar103._0_8_ =
       FUN_1800dca70(*(short *)(lVar44 + 0xa8),*(undefined1 *)(lVar44 + 0x20),
                     *(undefined1 *)(lVar44 + 0x21),*(undefined1 *)(lVar44 + 0x22),
                     *(undefined4 *)(lVar44 + 0x24),lVar44 + 0x740,local_670,
                     *(undefined4 *)(lVar44 + 0x38),*(undefined4 *)(lVar44 + 0x9c));
  auVar103._8_56_ = extraout_var_01;
  auVar103 = ZEXT1664(auVar103._0_16_);
  auVar102._0_4_ = 1.0;
  if ((uVar26 & 0x40100000) != 0) {
    auVar102._0_4_ = 0.75;
  }
  if ((uVar26 & 0x8000000) != 0) {
    auVar102._0_4_ = auVar102._0_4_ * 0.6;
  }
  uVar26 = *(uint *)(lVar44 + 0x98);
  fVar47 = (float)FUN_1800dce60(*(undefined2 *)(lVar44 + 0xa8),*(undefined1 *)(lVar44 + 0x20),
                                *(undefined1 *)(lVar44 + 0x21),*(undefined1 *)(lVar44 + 0x22),
                                *(undefined4 *)(lVar44 + 0x24),lVar44 + 0x740,local_670,
                                *(undefined4 *)(lVar44 + 0x38),*(undefined4 *)(lVar44 + 0x9c));
  fVar76 = 1.0;
  fVar101 = auVar91._0_4_;
  if ((uVar26 & 0x40100000) == 0) {
    if ((uVar26 & 0x8000000) != 0) goto LAB_1801637a4;
LAB_180163782:
    if (fVar100 <= fVar101) goto LAB_180163788;
LAB_1801637b2:
    auVar51 = vmaxps_avx(local_688,auVar104._0_16_);
    auVar98._8_4_ = 0x43480000;
    auVar98._0_8_ = 0x4348000043480000;
    auVar98._12_4_ = 0x43480000;
    auVar51 = vdivps_avx(auVar51,auVar98);
    auVar51 = vroundps_avx(auVar51,9);
    auVar92._0_4_ = (int)auVar51._0_4_;
    auVar92._4_4_ = (int)auVar51._4_4_;
    auVar92._8_4_ = (int)auVar51._8_4_;
    auVar92._12_4_ = (int)auVar51._12_4_;
    auVar51 = vpshufd_avx(auVar92,0x55);
    auVar51 = vpcmpgtd_avx(auVar51,auVar92);
    uVar26 = auVar51._0_4_;
  }
  else {
    fVar76 = 0.75;
    if ((uVar26 & 0x8000000) == 0) goto LAB_180163782;
LAB_1801637a4:
    fVar76 = fVar76 * 0.6;
    if (fVar101 < fVar100) goto LAB_1801637b2;
LAB_180163788:
    uVar26 = 0;
  }
  auVar102._0_4_ = auVar103._0_4_ / auVar102._0_4_;
  auVar102._4_12_ = auVar103._4_12_;
  auVar103 = ZEXT1664(auVar102);
  fVar47 = fVar47 / fVar76;
  local_6d8 = (void *)CONCAT44(local_6d8._4_4_,fVar47);
  auVar51 = vcmpps_avx(auVar91,auVar113._0_16_,1);
  auVar61 = vcmpps_avx(auVar113._0_16_,auVar78,2);
  uVar48 = auVar61._0_4_ & auVar51._0_4_;
  auVar51 = vcmpps_avx(auVar102,auVar78,2);
  auVar61 = vcmpps_avx(auVar91,auVar102,1);
  uVar75 = auVar61._0_4_ & auVar51._0_4_;
  uVar30 = *(ushort *)(lVar44 + 0xa8);
  bVar42 = (byte)uVar26;
  if (0xa6 < uVar30 - 8) goto switchD_180163847_caseD_9;
  uVar29 = (uint7)(byte)(uVar30 >> 8);
  uVar9 = (uint3)(uVar26 >> 8);
  switch((uint)uVar30) {
  case 8:
    if ((uVar75 & 1) != 0) {
      FUN_180166950(param_1,&DAT_1804f0010,lVar44 + 0x40,0x3f900000,0x3f800000);
    }
    if ((uVar26 & 1) != 0) {
      auVar102._0_4_ = *(float *)(lVar44 + 0xe0) * 0.5 + 1.0;
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      puVar34 = (undefined *)0x47;
      goto LAB_1801647bb;
    }
    goto LAB_1801648d3;
  case 0x18:
  case 0x19:
  case 0x1b:
  case 0x25:
  case 0x3c:
  case 0x40:
  case 0x41:
  case 0x93:
    if ((uVar26 & 1) == 0) goto LAB_1801648d3;
    auVar102._0_4_ = *(float *)(lVar44 + 0xe0);
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar28 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar28) = 0x47;
      auVar20._2_6_ = uStack_718;
      auVar20._0_2_ = uStack_71a;
      auVar20._8_2_ = uStack_712;
      auVar20._10_6_ = uStack_710;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      *(undefined1 (*) [16])(param_1 + 0x108313e8 + lVar28) = auVar20;
      *(float *)(param_1 + 0x108313f8 + lVar28) = auVar102._0_4_ * 0.5 + 1.0;
      *(undefined4 *)(param_1 + 0x108313fc + lVar28) = 0x3f800000;
LAB_180164271:
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
LAB_18016428b:
    _Mtx_unlock(uVar1);
    break;
  case 0x1d:
    if ((uVar26 & 1) == 0) goto LAB_1801648d3;
    goto LAB_1801643f4;
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x34;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      _Mtx_unlock(uVar1);
    }
    if ((uVar75 & 1) != 0) {
      uVar108 = *(undefined4 *)(lVar44 + 0xa8);
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(ushort *)(lVar2 + lVar28) = (ushort)((ushort)((short)uVar108 - 0x21U) < 2) * 3 + 0x36;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        auVar60._8_4_ = 0x3f800000;
        auVar60._0_8_ = 0x3f8000003f800000;
        auVar60._12_4_ = 0x3f800000;
        uVar49 = vmovlps_avx(auVar60);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = uVar49;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
LAB_180163bd0:
      _Mtx_unlock(uVar1);
    }
    break;
  case 0x23:
    uVar31 = (ulonglong)uVar9 << 8;
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      uVar31 = param_1;
      FUN_180166950(param_1,&DAT_1804f0034,lVar44 + 0x40,0x3f900000,0x3f800000);
      uVar29 = extraout_var_00;
    }
    auVar102._0_4_ = auVar103._0_4_;
    if (auVar102._0_4_ <= fVar100) {
      fVar47 = auVar102._0_4_ + local_6d8._0_4_;
      if (fVar101 < fVar47) {
        auVar51 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar29,fVar101 < auVar102._0_4_)),
                              (int)CONCAT71((int7)(uVar31 >> 8),fVar47 < fVar100),4);
        auVar61 = vpslld_avx(auVar51,0x1f);
        auVar51 = vinsertps_avx(auVar103._0_16_,ZEXT416((uint)fVar47),0x10);
        auVar51 = vblendvps_avx(local_688,auVar51,auVar61);
        auVar61 = vmovshdup_avx(auVar51);
        if (auVar51._0_4_ < auVar61._0_4_) {
          auVar61 = vmaxss_avx(ZEXT416((uint)(local_6d8._0_4_ * 0.125)),ZEXT416(0x3f800000));
          auVar93._4_4_ = auVar102._0_4_;
          auVar93._0_4_ = auVar102._0_4_;
          auVar93._8_4_ = auVar102._0_4_;
          auVar93._12_4_ = auVar102._0_4_;
          auVar51 = vsubps_avx(auVar51,auVar93);
          auVar83._0_4_ = auVar61._0_4_;
          auVar83._4_4_ = auVar83._0_4_;
          auVar83._8_4_ = auVar83._0_4_;
          auVar83._12_4_ = auVar83._0_4_;
          auVar51 = vdivps_avx(auVar51,auVar83);
          auVar51 = vroundps_avx(auVar51,9);
          auVar66._0_4_ = (int)auVar51._0_4_;
          auVar66._4_4_ = (int)auVar51._4_4_;
          auVar66._8_4_ = (int)auVar51._8_4_;
          auVar66._12_4_ = (int)auVar51._12_4_;
          auVar51 = vpshufd_avx(auVar66,0x55);
          auVar51 = vpcmpgtd_avx(auVar51,auVar66);
          if ((auVar51._0_4_ & 1) != 0) {
            puVar41 = (undefined4 *)(lVar44 + 0x40);
            uVar49 = 0x3f800000;
            auVar102._0_4_ = 1.0;
            puVar34 = (undefined *)0x39;
            goto LAB_1801647bb;
          }
        }
      }
    }
    break;
  case 0x31:
  case 0x32:
  case 0x52:
    if ((uVar48 & 1) != 0) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0xe;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        uVar49 = 0x3f8000003f900000;
LAB_18016426b:
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = uVar49;
        goto LAB_180164271;
      }
      goto LAB_18016428b;
    }
    break;
  case 0x4a:
    if ((uVar75 & 1) != 0) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 0.725;
      puVar34 = &DAT_1804f003b;
      goto LAB_1801647bb;
    }
    break;
  case 0x53:
    if (fVar100 <= fVar101) break;
    auVar51 = vmaxps_avx(local_688,ZEXT816(0) << 0x20);
    auVar82._8_4_ = 0x43fa0000;
    auVar82._0_8_ = 0x43fa000043fa0000;
    auVar82._12_4_ = 0x43fa0000;
    auVar51 = vdivps_avx(auVar51,auVar82);
    auVar51 = vroundps_avx(auVar51,9);
    auVar65._0_4_ = (int)auVar51._0_4_;
    auVar65._4_4_ = (int)auVar51._4_4_;
    auVar65._8_4_ = (int)auVar51._8_4_;
    auVar65._12_4_ = (int)auVar51._12_4_;
    auVar51 = vpshufd_avx(auVar65,0x55);
    auVar51 = vpcmpgtd_avx(auVar51,auVar65);
    if ((auVar51._0_4_ & 1) == 0) break;
    uVar49 = 0x3f200000;
    auVar102._0_4_ = 0.625;
    goto LAB_180164408;
  case 0x54:
  case 0x55:
  case 0x82:
    if ((uVar48 & 1) != 0) {
LAB_180163af5:
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        uVar108 = *(undefined4 *)(&DAT_1804f7758 + (ulonglong)(uVar30 == 0x82) * 4);
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x3c;
        auVar21._2_6_ = uStack_718;
        auVar21._0_2_ = uStack_71a;
        auVar21._8_2_ = uStack_712;
        auVar21._10_6_ = uStack_710;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        *(undefined1 (*) [16])(param_1 + 0x108313e8 + lVar28) = auVar21;
        *(undefined4 *)(param_1 + 0x108313f8 + lVar28) = uVar108;
        *(undefined4 *)(param_1 + 0x108313fc + lVar28) = 0x3f800000;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      goto LAB_180163bd0;
    }
    if (fVar101 < fVar100) {
      auVar51 = vmaxps_avx(local_688,ZEXT816(0) << 0x20);
      auVar81._8_4_ = 0x43fa0000;
      auVar81._0_8_ = 0x43fa000043fa0000;
      auVar81._12_4_ = 0x43fa0000;
      auVar51 = vdivps_avx(auVar51,auVar81);
      auVar51 = vroundps_avx(auVar51,9);
      auVar64._0_4_ = (int)auVar51._0_4_;
      auVar64._4_4_ = (int)auVar51._4_4_;
      auVar64._8_4_ = (int)auVar51._8_4_;
      auVar64._12_4_ = (int)auVar51._12_4_;
      auVar51 = vpshufd_avx(auVar64,0x55);
      auVar51 = vpcmpgtd_avx(auVar51,auVar64);
      if ((auVar51._0_4_ & 1) != 0) goto LAB_180163af5;
    }
    break;
  case 0x60:
  case 0x61:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x34;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      _Mtx_unlock(uVar1);
    }
    if ((uVar75 & 1) != 0) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x61;
LAB_180164004:
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        auVar63._8_4_ = 0x3f800000;
        auVar63._0_8_ = 0x3f8000003f800000;
        auVar63._12_4_ = 0x3f800000;
        uVar49 = vmovlps_avx(auVar63);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = uVar49;
LAB_180164188:
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
LAB_1801641a2:
      _Mtx_unlock(uVar1);
    }
    break;
  case 0x68:
  case 0x6b:
    if ((uVar75 & 1) != 0) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x38;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        uVar49 = 0x3f8000003f866666;
        goto LAB_18016426b;
      }
      goto LAB_18016428b;
    }
    break;
  case 0x69:
  case 0x6a:
    auVar61 = vcmpps_avx(auVar91,ZEXT416((uint)(auVar102._0_4_ + fVar47)),1);
    if ((auVar51[0] & auVar61[0] & bVar42 & 1) != 0) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x34;
LAB_18016415c:
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
        goto LAB_180164188;
      }
      goto LAB_1801641a2;
    }
    break;
  case 0x74:
    if ((uVar75 & 1) != 0) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.125;
      puVar34 = &DAT_1804f0010;
      goto LAB_1801647bb;
    }
    break;
  case 0x7e:
    if ((uVar75 & 1) != 0) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.0;
      puVar34 = &DAT_1804f003c;
      goto LAB_1801647bb;
    }
    break;
  case 0x80:
    if ((50.0 <= fVar100) && (fVar101 < 50.0)) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.05;
      puVar34 = &DAT_1804f003d;
      goto LAB_1801647bb;
    }
    break;
  case 0x81:
    if ((50.0 <= fVar100) && (fVar101 < 50.0)) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      auVar102._0_4_ = 2.05;
LAB_1801647ae:
      uVar49 = 0x3f800000;
      puVar34 = &DAT_1804f000f;
      goto LAB_1801647bb;
    }
    break;
  case 0x86:
  case 0x87:
    fVar47 = auVar102._0_4_ + fVar47;
    auVar106 = ZEXT464((uint)fVar47);
    auVar51 = ZEXT416((uint)fVar47);
    uVar31 = (ulonglong)uVar9 << 8;
    if ((~bVar42 & 1) == 0 && fVar101 < fVar47) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x34;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      uVar31 = uVar1;
      _Mtx_unlock(uVar1);
      auVar51 = auVar106._0_16_;
      uVar29 = extraout_var;
    }
    if ((0.0 <= fVar100) && (auVar102._0_4_ = auVar51._0_4_, fVar101 < auVar102._0_4_)) {
      auVar61 = vpinsrb_avx(ZEXT416((uint)CONCAT71(uVar29,fVar101 < 0.0)),
                            (int)CONCAT71((int7)(uVar31 >> 8),auVar102._0_4_ < fVar100),4);
      auVar61 = vpslld_avx(auVar61,0x1f);
      auVar51 = vinsertps_avx(auVar61,auVar51,0x1d);
      auVar51 = vblendvps_avx(local_688,auVar51,auVar61);
      auVar61 = vmovshdup_avx(auVar51);
      if (auVar51._0_4_ < auVar61._0_4_) {
        auVar61 = vmaxss_avx(ZEXT416((uint)(auVar102._0_4_ * 0.0625)),ZEXT416(0x3f800000));
        auVar80._0_4_ = auVar61._0_4_;
        auVar80._4_4_ = auVar80._0_4_;
        auVar80._8_4_ = auVar80._0_4_;
        auVar80._12_4_ = auVar80._0_4_;
        auVar51 = vdivps_avx(auVar51,auVar80);
        auVar51 = vroundps_avx(auVar51,9);
        auVar62._0_4_ = (int)auVar51._0_4_;
        auVar62._4_4_ = (int)auVar51._4_4_;
        auVar62._8_4_ = (int)auVar51._8_4_;
        auVar62._12_4_ = (int)auVar51._12_4_;
        auVar51 = vpshufd_avx(auVar62,0x55);
        auVar51 = vpcmpgtd_avx(auVar51,auVar62);
        if ((auVar51._0_4_ & 1) != 0) {
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *(undefined8 *)(lVar44 + 0x40);
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar28 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar28) = 0x39;
            goto LAB_180164004;
          }
          goto LAB_1801641a2;
        }
      }
    }
    break;
  case 0x88:
    auVar102._0_4_ = auVar102._0_4_ + fVar47;
    goto LAB_180164310;
  case 0x89:
    if ((uVar48 & 1) != 0) {
      auVar102._0_4_ = 1.05;
LAB_1801644c8:
      uVar49 = 0x3f800000;
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      puVar34 = &DAT_1804f0049;
      goto LAB_1801647bb;
    }
    break;
  case 0x95:
    if ((uVar75 & 1) != 0) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.0;
      puVar34 = &DAT_1804f0077;
      goto LAB_1801647bb;
    }
    break;
  case 0x9b:
    if (((uVar48 & 1) != 0) && (*(int *)(lVar44 + 0x98) < 0)) {
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.0;
      puVar34 = &DAT_1804f0088;
      goto LAB_1801647bb;
    }
    break;
  case 0xa1:
  case 0xae:
LAB_180164310:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
LAB_1801643f4:
      uVar49 = 0x3f800000;
      auVar102._0_4_ = 1.125;
LAB_180164408:
      puVar41 = (undefined4 *)(lVar44 + 0x40);
      puVar34 = &DAT_1804f0034;
LAB_1801647bb:
      FUN_180166950(param_1,puVar34,puVar41,auVar102._0_4_,uVar49);
    }
    break;
  case 0xaa:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      auVar102._0_4_ = 1.25;
      goto LAB_1801644c8;
    }
    break;
  case 0xab:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      lVar28 = (longlong)(*(float *)(lVar44 + 0xbc) * 4.2949673e+09) + *(longlong *)(lVar44 + 0x50);
      auVar67._0_4_ = (float)*(undefined8 *)(lVar44 + 0xb4) * 4.2949673e+09;
      auVar67._4_4_ = (float)((ulonglong)*(undefined8 *)(lVar44 + 0xb4) >> 0x20) * 4.2949673e+09;
      auVar67._8_8_ = 0;
      auVar51 = vmovshdup_avx(auVar67);
      auVar68._8_8_ = 0;
      auVar68._0_8_ = (longlong)auVar51._0_4_;
      auVar84._8_8_ = 0;
      auVar84._0_8_ = (longlong)auVar67._0_4_;
      auVar51 = vpunpcklqdq_avx(auVar84,auVar68);
      auVar51 = vpaddq_avx(auVar51,*(undefined1 (*) [16])(lVar44 + 0x40));
      local_728 = auVar51._0_4_;
      uStack_724 = auVar51._4_2_;
      uStack_722 = auVar51[6];
      uStack_721 = auVar51[7];
      uStack_720 = auVar51._8_6_;
      uStack_71a = auVar51._14_2_;
      uStack_718 = (undefined6)lVar28;
      uStack_712 = (undefined2)((ulonglong)lVar28 >> 0x30);
      puVar41 = &local_728;
      auVar102._0_4_ = 1.125;
      goto LAB_1801647ae;
    }
    break;
  case 0xac:
  case 0xad:
    if ((~bVar42 & 1) == 0 && fVar101 < auVar102._0_4_) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x47;
        goto LAB_18016415c;
      }
      goto LAB_1801641a2;
    }
  }
switchD_180163847_caseD_9:
  uVar26 = *(uint *)(lVar44 + 0xa8);
  if ((bVar42 & (ushort)((short)uVar26 - 0x26U) < 0xb & fVar101 < auVar103._0_4_) == 1) {
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar28 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar28) = 0x34;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    _Mtx_unlock(uVar1);
LAB_1801648d3:
    uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
  }
  sVar37 = (short)uVar26;
  switch(uVar26 & 0xffff) {
  case 1:
  case 2:
  case 3:
  case 4:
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
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x35:
  case 0x37:
  case 0x3a:
  case 0x3b:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x49:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x5f:
  case 100:
  case 0x67:
  case 0x8b:
  case 0x94:
  case 0x9e:
  case 0x9f:
  case 0xa1:
  case 0xa9:
  case 0xab:
  case 0xb1:
    if (((uVar48 & 1) != 0) &&
       ((((uVar26 = FUN_1800dc9f0(lVar44 + 0x7cc), uVar26 < 0x17 &&
          ((0x479bc0U >> (uVar26 & 0x1f) & 1) != 0)) ||
         ((uVar26 = FUN_1800dc9f0(lVar44 + 0x7b8), uVar26 < 0x17 &&
          ((0x479bc0U >> (uVar26 & 0x1f) & 1) != 0)))) && (*(short *)(lVar44 + 0xa8) != 100)))) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 0x11;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f866666;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      _Mtx_unlock(uVar1);
    }
    auVar106 = ZEXT464(0x3f800000);
    auVar51 = auVar106._0_16_;
    if ((uVar75 & 1) != 0) {
      if (*(short *)(lVar44 + 0xa8) == 100) {
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar28 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar28) = 0xf;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
          *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar28 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar28) = 0x62;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f0ccccd;
          *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
        auVar51 = auVar106._0_16_;
      }
      else {
        auVar112 = ZEXT1664(auVar111._0_16_);
        auVar111 = ZEXT1664(auVar110._0_16_);
        auVar110 = ZEXT1664(auVar51);
        iVar25 = FUN_1800dc9f0(lVar44 + 0x7cc);
        if ((0x10 < iVar25 - 6U) ||
           (auVar106 = ZEXT464(0x3f400000), (0x11e6fU >> (iVar25 - 6U & 0x1f) & 1) == 0)) {
          iVar25 = FUN_1800dc9f0(lVar44 + 0x7b8);
          auVar106 = ZEXT464(0x3fc00000);
          if (iVar25 - 6U < 0x11) {
            auVar106 = ZEXT464(*(uint *)(&DAT_1804f6750 + (ulonglong)(iVar25 - 6U) * 4));
          }
        }
        uVar30 = *(ushort *)(lVar44 + 0xa8);
        if (uVar30 < 0x9e) {
          if (uVar30 == 10) {
            uVar36 = 0x10;
            auVar106 = ZEXT1664(auVar110._0_16_);
          }
          else {
            if (uVar30 == 0xb) goto LAB_180164c3b;
            if (uVar30 != 0x37) goto LAB_180164c98;
            uVar36 = 0xe;
            auVar106 = ZEXT1664(auVar110._0_16_);
          }
        }
        else if (uVar30 - 0x9e < 2) {
LAB_180164c3b:
          auVar106 = ZEXT464(*(uint *)(&DAT_1804f7798 + (ulonglong)(uVar30 == 0xb) * 4));
          uVar36 = 0x40;
        }
        else {
LAB_180164c98:
          uVar36 = 0xf;
        }
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar28 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar28) = uVar36;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(int *)(param_1 + 0x108313f8 + lVar28) = auVar106._0_4_;
          *(undefined4 *)(param_1 + 0x108313fc + lVar28) = 0x3f800000;
          *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
        auVar51 = auVar110._0_16_;
        auVar110 = ZEXT1664(auVar111._0_16_);
        auVar111 = ZEXT1664(auVar112._0_16_);
        auVar112 = ZEXT464(0x3fa947ae);
      }
    }
    uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
    uVar31 = (ulonglong)uVar26;
    auVar102._0_4_ = local_6d8._0_4_;
    if (0x9d < uVar26) {
      uVar35 = (ulonglong)(uVar26 - 0x9e);
      if (uVar26 - 0x9e < 2) goto switchD_180164da8_caseD_2a;
      if (uVar26 != 0xab) goto switchD_180164da8_caseD_4;
      fVar47 = 10.0;
      goto switchD_180164da8_caseD_0;
    }
    uVar35 = (ulonglong)(uVar26 - 0x1f);
    if (0x45 < uVar26 - 0x1f) {
      if (uVar26 == 0xb) goto switchD_180164da8_caseD_2a;
switchD_180164da8_caseD_4:
joined_r0x00018016504b:
      uVar31 = (ulonglong)(uVar26 - 0x3a);
      if (0x11 < uVar26 - 0x3a) goto LAB_1801652d0;
LAB_180165051:
      auVar51 = auVar103._0_16_;
      uVar35 = 0x2000b;
      if ((0x2000bU >> ((uint)uVar31 & 0x1f) & 1) == 0) goto LAB_1801652d0;
      fVar47 = auVar102._0_4_ * 0.5 + auVar103._0_4_;
      if ((fVar101 < fVar47) && (fVar47 <= fVar100)) {
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar28 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar28) = 0xc;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
          *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        uVar31 = uVar1;
        uVar35 = param_1;
        _Mtx_unlock(uVar1);
        uVar30 = *(ushort *)(lVar44 + 0xa8);
        if (uVar30 == 0x3d) {
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *(undefined8 *)(lVar44 + 0x40);
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar28 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar28) = 1;
            puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
            *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar3[1] = CONCAT26(uStack_71a,uStack_720);
            puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
            *puVar3 = CONCAT62(uStack_718,uStack_71a);
            puVar3[1] = CONCAT62(uStack_710,uStack_712);
            *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f666666;
            *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
            *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
            *(undefined1 *)(param_1 + 0x108383dc) = 1;
          }
          uVar31 = uVar1;
          uVar35 = param_1;
          _Mtx_unlock(uVar1);
          uVar30 = *(ushort *)(lVar44 + 0xa8);
        }
        uVar26 = (uint)uVar30;
        if (uVar30 == 0x4b) {
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *(undefined8 *)(lVar44 + 0x40);
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar28 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar28) = 0x62;
            puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
            *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar3[1] = CONCAT26(uStack_71a,uStack_720);
            puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
            *puVar3 = CONCAT62(uStack_718,uStack_71a);
            puVar3[1] = CONCAT62(uStack_710,uStack_712);
            *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f0ccccd;
            *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
            *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
            *(undefined1 *)(param_1 + 0x108383dc) = 1;
          }
          uVar31 = uVar1;
          uVar35 = param_1;
          _Mtx_unlock(uVar1);
          uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
        }
        goto LAB_1801652d0;
      }
      auVar61 = ZEXT416((uint)(auVar102._0_4_ + auVar103._0_4_));
LAB_1801653f0:
      sVar37 = (short)uVar26;
      if ((((sVar37 == 0x46) || (uVar31 = (ulonglong)uVar26, uVar26 == 0xa9)) || (uVar26 == 0x94))
         && ((auVar102._0_4_ = auVar51._0_4_, auVar102._0_4_ <= fVar100 && (fVar101 < auVar61._0_4_)
             ))) {
        auVar94 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)(uVar31 >> 8),fVar101 < auVar102._0_4_)),
                              (int)CONCAT71((int7)(uVar35 >> 8),auVar61._0_4_ < fVar100),4);
        auVar94 = vpslld_avx(auVar94,0x1f);
        auVar51 = vinsertps_avx(auVar51,auVar61,0x10);
        auVar51 = vblendvps_avx(local_688,auVar51,auVar94);
        auVar61 = vmovshdup_avx(auVar51);
        if (auVar51._0_4_ < auVar61._0_4_) {
          auVar85._4_4_ = auVar102._0_4_;
          auVar85._0_4_ = auVar102._0_4_;
          auVar85._8_4_ = auVar102._0_4_;
          auVar85._12_4_ = auVar102._0_4_;
          auVar51 = vsubps_avx(auVar51,auVar85);
          auVar86._8_4_ = 0x42480000;
          auVar86._0_8_ = 0x4248000042480000;
          auVar86._12_4_ = 0x42480000;
          auVar51 = vdivps_avx(auVar51,auVar86);
          auVar51 = vroundps_avx(auVar51,9);
          auVar71._0_4_ = (int)auVar51._0_4_;
          auVar71._4_4_ = (int)auVar51._4_4_;
          auVar71._8_4_ = (int)auVar51._8_4_;
          auVar71._12_4_ = (int)auVar51._12_4_;
          auVar51 = vpshufd_avx(auVar71,0x55);
          auVar51 = vpcmpgtd_avx(auVar51,auVar71);
          if ((auVar51._0_4_ & 1) != 0) {
            uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
            uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
            uVar49 = *(undefined8 *)(lVar44 + 0x40);
            uStack_722 = (undefined1)uVar49;
            uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
            uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
            uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
            uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
            iVar25 = _Mtx_lock(uVar1);
            if (iVar25 != 0) goto LAB_18016691c;
            if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
            uVar26 = *(uint *)(param_1 + 0x108383d8);
            if ((ulonglong)uVar26 < 0x200) {
              *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
              lVar28 = (ulonglong)uVar26 * 0x38;
              *(undefined2 *)(lVar2 + lVar28) = 1;
              puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
              *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
              puVar3[1] = CONCAT26(uStack_71a,uStack_720);
              puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
              *puVar3 = CONCAT62(uStack_718,uStack_71a);
              puVar3[1] = CONCAT62(uStack_710,uStack_712);
              *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f666666;
              *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
              *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
              *(undefined1 *)(param_1 + 0x108383dc) = 1;
            }
            _Mtx_unlock(uVar1);
            sVar37 = *(short *)(lVar44 + 0xa8);
          }
        }
      }
      goto switchD_1801648fa_caseD_8;
    }
    uVar31 = (longlong)&switchD_180164da8::switchdataD_1804f2110 +
             (longlong)(int)(&switchD_180164da8::switchdataD_1804f2110)[uVar35];
    fVar47 = 6.0;
    switch(uVar35) {
    case 0:
    case 2:
      break;
    case 1:
    case 3:
      fVar47 = 12.0;
      break;
    default:
      goto switchD_180164da8_caseD_4;
    case 0x2a:
    case 0x40:
    case 0x45:
switchD_180164da8_caseD_2a:
      fVar47 = 8.0;
    }
switchD_180164da8_caseD_0:
    auVar51 = vmaxss_avx(ZEXT416((uint)(local_6d8._0_4_ / fVar47)),auVar51);
    fVar47 = auVar103._0_4_;
    if ((fVar100 < fVar47) || (fVar76 = fVar47 + local_6d8._0_4_, fVar76 <= fVar101))
    goto joined_r0x00018016504b;
    uVar35 = CONCAT71((int7)(uVar35 >> 8),fVar76 < fVar100);
    auVar61 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)(uVar31 >> 8),fVar101 < fVar47)),(int)uVar35,
                          4);
    auVar94 = vpslld_avx(auVar61,0x1f);
    auVar61 = vinsertps_avx(auVar103._0_16_,ZEXT416((uint)fVar76),0x10);
    auVar61 = vblendvps_avx(local_688,auVar61,auVar94);
    auVar94 = vmovshdup_avx(auVar61);
    if (auVar94._0_4_ <= auVar61._0_4_) goto joined_r0x00018016504b;
    auVar95._4_4_ = fVar47;
    auVar95._0_4_ = fVar47;
    auVar95._8_4_ = fVar47;
    auVar95._12_4_ = fVar47;
    auVar61 = vsubps_avx(auVar61,auVar95);
    auVar69._0_4_ = auVar51._0_4_;
    auVar69._4_4_ = auVar69._0_4_;
    auVar69._8_4_ = auVar69._0_4_;
    auVar69._12_4_ = auVar69._0_4_;
    auVar51 = vdivps_avx(auVar61,auVar69);
    auVar51 = vroundps_avx(auVar51,9);
    auVar70._0_4_ = (int)auVar51._0_4_;
    auVar70._4_4_ = (int)auVar51._4_4_;
    auVar70._8_4_ = (int)auVar51._8_4_;
    auVar70._12_4_ = (int)auVar51._12_4_;
    auVar51 = vpshufd_avx(auVar70,0x55);
    auVar51 = vpcmpgtd_avx(auVar51,auVar70);
    if ((auVar51._0_4_ & 1) == 0) goto joined_r0x00018016504b;
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar28 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar28) = 0xf;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f900000;
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    uVar35 = param_1;
    _Mtx_unlock(uVar1);
    uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
    if (*(ushort *)(lVar44 + 0xa8) != 100) goto joined_r0x00018016504b;
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
    uVar26 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar26 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
      lVar28 = (ulonglong)uVar26 * 0x38;
      *(undefined2 *)(lVar2 + lVar28) = 0x62;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f0ccccd;
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
    uVar35 = param_1;
    _Mtx_unlock(uVar1);
    uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
    uVar31 = (ulonglong)(uVar26 - 0x3a);
    if (uVar26 - 0x3a < 0x12) goto LAB_180165051;
LAB_1801652d0:
    auVar51 = auVar103._0_16_;
    auVar102._0_4_ = auVar102._0_4_ + auVar103._0_4_;
    auVar106 = ZEXT464((uint)auVar102._0_4_);
    auVar61 = ZEXT416((uint)auVar102._0_4_);
    if ((((short)uVar26 != 0x37) || (fVar100 < auVar103._0_4_)) ||
       (auVar61 = ZEXT416((uint)auVar102._0_4_), auVar102._0_4_ <= fVar100)) goto LAB_1801653f0;
    if (((pcVar40[0xa0] & 2U) == 0) && ((*(byte *)(lVar44 + 0x98) & 2) != 0)) {
      uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
      uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
      uVar49 = *(undefined8 *)(lVar44 + 0x40);
      uStack_722 = (undefined1)uVar49;
      uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
      uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
      uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
      uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
      iVar25 = _Mtx_lock(uVar1);
      if (iVar25 != 0) goto LAB_18016691c;
      if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_18016693a;
      uVar26 = *(uint *)(param_1 + 0x108383d8);
      if ((ulonglong)uVar26 < 0x200) {
        *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
        lVar28 = (ulonglong)uVar26 * 0x38;
        *(undefined2 *)(lVar2 + lVar28) = 1;
        puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
        *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
        puVar3[1] = CONCAT26(uStack_71a,uStack_720);
        puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
        *puVar3 = CONCAT62(uStack_718,uStack_71a);
        puVar3[1] = CONCAT62(uStack_710,uStack_712);
        *(undefined8 *)(param_1 + 0x108313f8 + lVar28) = 0x3f8000003f666666;
        *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
        *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
        *(undefined1 *)(param_1 + 0x108383dc) = 1;
      }
      uVar31 = uVar1;
      uVar35 = param_1;
      _Mtx_unlock(uVar1);
      auVar61 = auVar106._0_16_;
      auVar51 = auVar103._0_16_;
      uVar26 = (uint)*(ushort *)(lVar44 + 0xa8);
      goto LAB_1801653f0;
    }
    break;
  default:
switchD_1801648fa_caseD_8:
    if ((((sVar37 == 0x79) && ((*(byte *)(lVar44 + 0x98) & 8) != 0)) && (fVar101 < fVar100)) &&
       (4.0 < SQRT(*(float *)(lVar44 + 0x58) * *(float *)(lVar44 + 0x58) +
                   *(float *)(lVar44 + 0x5c) * *(float *)(lVar44 + 0x5c)))) {
      auVar51 = vmaxps_avx(local_688,auVar104._0_16_);
      auVar89._8_4_ = 0x42c80000;
      auVar89._0_8_ = 0x42c8000042c80000;
      auVar89._12_4_ = 0x42c80000;
      auVar51 = vdivps_avx(auVar51,auVar89);
      auVar51 = vroundps_avx(auVar51,9);
      auVar74._0_4_ = (int)auVar51._0_4_;
      auVar74._4_4_ = (int)auVar51._4_4_;
      auVar74._8_4_ = (int)auVar51._8_4_;
      auVar74._12_4_ = (int)auVar51._12_4_;
      auVar51 = vpshufd_avx(auVar74,0x55);
      auVar51 = vpcmpgtd_avx(auVar51,auVar74);
      if ((auVar51._0_4_ & 1) != 0) {
        uVar26 = (int)(longlong)(fVar100 / 100.0) * -0x3d4d51cb ^
                 (*(int *)(lVar44 + 0xc) << 0x10 | (uint)*(ushort *)(lVar44 + 0xe)) ^
                 *(int *)(lVar44 + 8) * -0x7a143595 ^ *(int *)(lVar44 + 4) * -0x61c88647;
        uVar26 = (uVar26 >> 0x10 ^ uVar26) * 0x7feb352d;
        uVar26 = uVar26 >> 0xf ^ uVar26;
        fVar47 = local_6cc * 0.75;
        auVar102._0_4_ = ((float)(uVar26 & 0xffff) / 65535.0) * 1.5 + 0.6;
        uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
        uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
        uVar49 = *(undefined8 *)(lVar44 + 0x40);
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
        uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
        uVar48 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar48 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar48 + 1;
          lVar28 = (ulonglong)uVar48 * 0x38;
          *(short *)(lVar2 + lVar28) = (short)(uVar26 / 3) * -3 + (short)uVar26 + 0x31;
          puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
          *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar3[1] = CONCAT26(uStack_71a,uStack_720);
          puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
          *puVar3 = CONCAT62(uStack_718,uStack_71a);
          puVar3[1] = CONCAT62(uStack_710,uStack_712);
          *(float *)(param_1 + 0x108313f8 + lVar28) = auVar102._0_4_;
          *(float *)(param_1 + 0x108313fc + lVar28) = fVar47;
          *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
      }
    }
  }
LAB_18016557b:
  puVar3 = local_670;
  cVar24 = *(char *)(lVar44 + 0x20);
  if (((cVar24 == '\n') ||
      (auVar102._0_4_ =
            SQRT(*(float *)(lVar44 + 0x58) * *(float *)(lVar44 + 0x58) +
                 *(float *)(lVar44 + 0x5c) * *(float *)(lVar44 + 0x5c)), auVar102._0_4_ <= 2.0)) ||
     ((*(float *)(lVar44 + 0xac) != auVar113._0_4_ ||
      ((NAN(*(float *)(lVar44 + 0xac)) || NAN(auVar113._0_4_) ||
       (uVar30 = *(ushort *)(lVar44 + 0xa8), uVar30 == 0x79)))))) goto LAB_1801655cd;
  fVar101 = auVar111._0_4_ * local_678._0_4_;
  fVar47 = *(float *)(pcVar40 + 0x1c);
  auVar61 = ZEXT416((uint)fVar47);
  auVar51 = vmaxss_avx(ZEXT416(*(uint *)(lVar44 + 0x80)),ZEXT416(0x3c23d70a));
  fVar76 = SQRT(0.8 / auVar51._0_4_);
  uVar26 = *(uint *)(lVar44 + 0x98);
  auVar51 = auVar104._0_16_;
  if ((uVar26 & 4) == 0) {
    if ((uVar26 & 2) == 0) goto LAB_1801655cd;
    fVar76 = auVar102._0_4_ * 0.001 * 1.5 * fVar76;
    if (uVar30 == 0x32) {
LAB_180166232:
      fVar76 = fVar76 * 0.1;
    }
    else {
      auVar61 = ZEXT416((uint)fVar47);
      if (uVar30 == 0x37) {
        uVar108 = *(undefined4 *)(lVar44 + 0x9c);
        uVar8 = *(undefined4 *)(lVar44 + 0x38);
        local_678 = (undefined8 *)(lVar44 + 0x740);
        local_6cc = *(float *)(lVar44 + 0x24);
        local_688[0] = *(undefined1 *)(lVar44 + 0x21);
        local_6d8 = (void *)CONCAT71(local_6d8._1_7_,*(undefined1 *)(lVar44 + 0x22));
        auVar99 = ZEXT1664(auVar99._0_16_);
        auVar103 = ZEXT1664(ZEXT416((uint)fVar47));
        auVar104 = ZEXT1664(auVar51);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        auVar113 = ZEXT1664(auVar113._0_16_);
        local_65c = (float)FUN_1800dca70(CONCAT62((int6)((ulonglong)local_678 >> 0x10),0x37),cVar24,
                                         *(undefined1 *)(lVar44 + 0x21),
                                         *(undefined1 *)(lVar44 + 0x22),local_6cc,local_678,
                                         local_670,uVar8,uVar108);
        local_660 = (float)FUN_1800dce60(0x37,cVar24,local_688[0],(ulonglong)local_6d8 & 0xff,
                                         local_6cc,local_678,puVar3,uVar8,uVar108);
        fVar47 = (float)FUN_1800dd140(0x37,cVar24,local_688[0],(ulonglong)local_6d8 & 0xff,local_6cc
                                      ,local_678,puVar3,uVar8,uVar108);
        auVar61 = auVar103._0_16_;
        auVar102._0_4_ = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar26 & 0x40100000) == 0) * 4);
        if ((uVar26 & 0x8000000) != 0) {
          auVar102._0_4_ =
               *(float *)(&DAT_1804ea330 + (ulonglong)((uVar26 & 0x40100000) == 0) * 4) * 0.6;
        }
        if (fVar100 < (local_660 + local_65c + fVar47) / auVar102._0_4_) goto LAB_180166232;
        uVar30 = *(ushort *)(lVar44 + 0xa8);
      }
      if ((uVar30 < 0x15) && ((0x1e04c0U >> (uVar30 & 0x1f) & 1) != 0)) {
        uVar26 = *(uint *)(lVar44 + 0x98);
        auVar99 = ZEXT1664(auVar99._0_16_);
        auVar103 = ZEXT1664(auVar61);
        auVar104 = ZEXT1664(auVar104._0_16_);
        auVar105 = ZEXT1664(auVar105._0_16_);
        auVar109 = ZEXT1664(auVar109._0_16_);
        auVar110 = ZEXT1664(auVar110._0_16_);
        auVar111 = ZEXT1664(auVar111._0_16_);
        auVar112 = ZEXT1664(auVar112._0_16_);
        auVar113 = ZEXT1664(auVar113._0_16_);
        fVar47 = (float)FUN_1800dca70(uVar30,*(undefined1 *)(lVar44 + 0x20),
                                      *(undefined1 *)(lVar44 + 0x21),*(undefined1 *)(lVar44 + 0x22),
                                      *(undefined4 *)(lVar44 + 0x24),lVar44 + 0x740,local_670,
                                      *(undefined4 *)(lVar44 + 0x38),*(undefined4 *)(lVar44 + 0x9c))
        ;
        auVar61 = auVar103._0_16_;
        auVar102._0_4_ = *(float *)(&DAT_1804ea330 + (ulonglong)((uVar26 & 0x40100000) == 0) * 4);
        if ((uVar26 & 0x8000000) != 0) {
          auVar102._0_4_ =
               *(float *)(&DAT_1804ea330 + (ulonglong)((uVar26 & 0x40100000) == 0) * 4) * 0.6;
        }
        if (fVar100 < fVar47 / auVar102._0_4_) goto LAB_180166232;
        uVar30 = *(ushort *)(lVar44 + 0xa8);
      }
      if (uVar30 == 0x50) {
        fVar76 = fVar76 + fVar76;
      }
    }
    auVar51 = ZEXT416((uint)fVar101);
    auVar56 = auVar113._0_16_;
    auVar79 = auVar112._0_16_;
    auVar58 = auVar111._0_16_;
    auVar55 = auVar110._0_16_;
    auVar54 = auVar109._0_16_;
    auVar53 = auVar105._0_16_;
    auVar52 = auVar104._0_16_;
    auVar94 = auVar99._0_16_;
    fVar100 = auVar109._0_4_ * fVar76 + *(float *)(pcVar40 + 0x1c);
    *(float *)(pcVar40 + 0x1c) = fVar100;
    if (fVar100 <= auVar61._0_4_) goto LAB_1801655cd;
    auVar61 = vinsertps_avx(ZEXT416((uint)fVar100),auVar61,0x10);
    auVar61 = vmaxps_avx(auVar61,auVar52);
    auVar96._8_4_ = 0x40490fdb;
    auVar96._0_8_ = 0x40490fdb40490fdb;
    auVar96._12_4_ = 0x40490fdb;
    auVar61 = vdivps_avx(auVar61,auVar96);
    auVar61 = vroundps_avx(auVar61,9);
    auVar88._0_4_ = (int)auVar61._0_4_;
    auVar88._4_4_ = (int)auVar61._4_4_;
    auVar88._8_4_ = (int)auVar61._8_4_;
    auVar88._12_4_ = (int)auVar61._12_4_;
    auVar61 = vpshufd_avx(auVar88,0x55);
    auVar61 = vpcmpgtd_avx(auVar88,auVar61);
    if ((auVar61._0_4_ & 1) == 0) goto LAB_1801655cd;
    uVar48 = (int)(longlong)(fVar100 / 3.1415927) * -0x3d4d51cb;
    uVar26 = (*(int *)(lVar44 + 0xc) << 0x10 | (uint)*(ushort *)(lVar44 + 0xe)) ^
             *(int *)(lVar44 + 8) * -0x7a143595 ^ *(int *)(lVar44 + 4) * -0x61c88647 ^ uVar48;
    uVar26 = (uVar26 >> 0x10 ^ uVar26) * 0x7feb352d;
    auVar102._0_4_ = 1.0;
    fVar100 = *(float *)(lVar44 + 0x88) * -0.5 +
              (float)*(ulonglong *)(lVar44 + 0x50) * 2.3283064e-10 + -0.5;
    local_628 = 0;
    sVar37 = 0x20;
    if (auVar113._0_4_ <= fVar100) {
      auVar99 = ZEXT1664(auVar94);
      auVar104 = ZEXT1664(auVar51);
      auVar105 = ZEXT1664(auVar52);
      auVar109 = ZEXT1664(auVar53);
      auVar102._0_4_ = 1.0;
      auVar110 = ZEXT1664(auVar54);
      auVar111 = ZEXT1664(auVar55);
      auVar112 = ZEXT1664(auVar58);
      auVar113 = ZEXT1664(auVar79);
      auVar103 = ZEXT1664(auVar56);
      cVar24 = FUN_1801bd720(local_640,*(undefined4 *)(lVar44 + 0x44),*(undefined4 *)(lVar44 + 0x4c)
                             ,(longlong)fVar100,&local_628);
      auVar56 = auVar103._0_16_;
      auVar79 = auVar113._0_16_;
      auVar58 = auVar112._0_16_;
      auVar55 = auVar111._0_16_;
      auVar54 = auVar110._0_16_;
      auVar53 = auVar109._0_16_;
      auVar52 = auVar105._0_16_;
      auVar51 = auVar104._0_16_;
      auVar94 = auVar99._0_16_;
      if (cVar24 != '\0') {
        uVar75 = (local_628 >> 0x18) - 3;
        if (uVar75 < 0xf) {
                    /* WARNING: Could not recover jumptable at 0x000180166769. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(&DAT_1804f2228 + *(int *)(&DAT_1804f2228 + (ulonglong)uVar75 * 4)))
                    (1,&DAT_1804f2228 + *(int *)(&DAT_1804f2228 + (ulonglong)uVar75 * 4));
          return;
        }
        uVar48 = (*(int *)(lVar44 + 0xc) << 0x10 | (uint)*(ushort *)(lVar44 + 0xe)) ^
                 *(int *)(lVar44 + 8) * -0x7a143595 ^ *(int *)(lVar44 + 4) * -0x61c88647 ^ uVar48;
        uVar48 = (uVar48 >> 0x10 ^ uVar48) * 0x7feb352d;
        sVar37 = (((ushort)(uVar48 >> 0xf) ^ (ushort)uVar48) & 3) + 0x2d;
        auVar102._0_4_ = 0.49;
      }
    }
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar94);
    auVar103 = ZEXT1664(auVar51);
    auVar104 = ZEXT1664(auVar52);
    auVar105 = ZEXT1664(auVar53);
    auVar109 = ZEXT1664(auVar54);
    auVar110 = ZEXT1664(auVar55);
    auVar111 = ZEXT1664(auVar58);
    auVar112 = ZEXT1664(auVar79);
    auVar113 = ZEXT1664(auVar56);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) {
LAB_18016691c:
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) {
LAB_180166926:
      *(undefined4 *)(param_1 + 0x100881a4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    uVar48 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar48 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar48 + 1;
      lVar28 = (ulonglong)uVar48 * 0x38;
      *(short *)(lVar2 + lVar28) = sVar37;
      auVar23._2_6_ = uStack_718;
      auVar23._0_2_ = uStack_71a;
      auVar23._8_2_ = uStack_712;
      auVar23._10_6_ = uStack_710;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      *(undefined1 (*) [16])(param_1 + 0x108313e8 + lVar28) = auVar23;
      *(float *)(param_1 + 0x108313f8 + lVar28) =
           ((float)((uVar26 >> 0xf ^ uVar26) & 0xffff) / 65535.0) * 0.2 + 1.0;
      *(float *)(param_1 + 0x108313fc + lVar28) = auVar102._0_4_ * auVar103._0_4_;
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
  }
  else {
    fVar100 = auVar110._0_4_ * auVar102._0_4_ * 3.0 * fVar76 + fVar47;
    *(float *)(pcVar40 + 0x1c) = fVar100;
    if (((uVar26 & 8) == 0) || (fVar100 <= fVar47)) goto LAB_1801655cd;
    auVar61 = vinsertps_avx(ZEXT416((uint)fVar100),ZEXT416((uint)fVar47),0x10);
    auVar61 = vmaxps_avx(auVar61,auVar51);
    auVar97._8_4_ = 0x40490fdb;
    auVar97._0_8_ = 0x40490fdb40490fdb;
    auVar97._12_4_ = 0x40490fdb;
    auVar61 = vdivps_avx(auVar61,auVar97);
    auVar61 = vroundps_avx(auVar61,9);
    auVar90._0_4_ = (int)auVar61._0_4_;
    auVar90._4_4_ = (int)auVar61._4_4_;
    auVar90._8_4_ = (int)auVar61._8_4_;
    auVar90._12_4_ = (int)auVar61._12_4_;
    auVar61 = vpshufd_avx(auVar90,0x55);
    auVar61 = vpcmpgtd_avx(auVar90,auVar61);
    if ((auVar61._0_4_ & 1) == 0) goto LAB_1801655cd;
    uVar26 = (int)(longlong)(fVar100 / 3.1415927) * -0x3d4d51cb ^
             (*(int *)(lVar44 + 0xc) << 0x10 | (uint)*(ushort *)(lVar44 + 0xe)) ^
             *(int *)(lVar44 + 8) * -0x7a143595 ^ *(int *)(lVar44 + 4) * -0x61c88647;
    uVar26 = (uVar26 >> 0x10 ^ uVar26) * 0x7feb352d;
    uVar26 = uVar26 >> 0xf ^ uVar26;
    fVar101 = fVar101 * 0.75;
    fVar100 = ((float)(uVar26 & 0xffff) / 65535.0) * 1.5 + 0.6;
    uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
    uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
    uVar49 = *(undefined8 *)(lVar44 + 0x40);
    uStack_722 = (undefined1)uVar49;
    uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
    uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
    uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
    uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
    auVar99 = ZEXT1664(auVar99._0_16_);
    auVar104 = ZEXT1664(auVar51);
    auVar105 = ZEXT1664(auVar105._0_16_);
    auVar109 = ZEXT1664(auVar109._0_16_);
    auVar110 = ZEXT1664(auVar110._0_16_);
    auVar111 = ZEXT1664(auVar111._0_16_);
    auVar112 = ZEXT1664(auVar112._0_16_);
    auVar113 = ZEXT1664(auVar113._0_16_);
    iVar25 = _Mtx_lock(uVar1);
    if (iVar25 != 0) goto LAB_18016691c;
    if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) {
LAB_18016693a:
      *(undefined4 *)(param_1 + 0x100881a4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    uVar48 = *(uint *)(param_1 + 0x108383d8);
    if ((ulonglong)uVar48 < 0x200) {
      *(uint *)(param_1 + 0x108383d8) = uVar48 + 1;
      lVar28 = (ulonglong)uVar48 * 0x38;
      *(short *)(lVar2 + lVar28) = (short)(uVar26 / 3) * -3 + (short)uVar26 + 0x31;
      puVar3 = (undefined8 *)(param_1 + 0x108313da + lVar28);
      *puVar3 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
      puVar3[1] = CONCAT26(uStack_71a,uStack_720);
      puVar3 = (undefined8 *)(param_1 + 0x108313e8 + lVar28);
      *puVar3 = CONCAT62(uStack_718,uStack_71a);
      puVar3[1] = CONCAT62(uStack_710,uStack_712);
      *(float *)(param_1 + 0x108313f8 + lVar28) = fVar100;
      *(float *)(param_1 + 0x108313fc + lVar28) = fVar101;
      *(undefined1 *)(param_1 + 0x10831400 + lVar28) = 1;
      *(undefined8 *)(param_1 + 0x10831404 + lVar28) = 0x4300000041200000;
      *(undefined1 *)(param_1 + 0x108383dc) = 1;
    }
  }
  _Mtx_unlock(uVar1);
LAB_1801655cd:
  local_678 = (undefined8 *)(lVar44 + 4);
  local_688._0_8_ = pcVar40 + 0x28;
  local_6d8 = (void *)(lVar44 + 0x20);
  puVar3 = (undefined8 *)(lVar44 + 0x40);
  lVar38 = 0x41ac9f0;
  lVar28 = 0;
  do {
    fVar100 = *(float *)(lVar45 + lVar28 * 4);
    fVar47 = auVar113._0_4_;
    auVar102._0_4_ = *(float *)(uVar39 + 0x106b2150 + lVar28 * 4);
    auVar58 = auVar113._0_16_;
    auVar51 = auVar99._0_16_;
    auVar61 = auVar104._0_16_;
    auVar94 = auVar105._0_16_;
    auVar52 = auVar109._0_16_;
    auVar53 = auVar110._0_16_;
    auVar54 = auVar111._0_16_;
    auVar55 = auVar112._0_16_;
    if (fVar100 < fVar47) {
      if (((fVar47 <= auVar102._0_4_) && (*(char *)(uVar39 + 0x106b20f8 + lVar28 * 4) == '\x04')) &&
         (*(short *)(uVar39 + 0x106b2148 + lVar28 * 4) == 0x2f)) {
        uVar49 = *(undefined8 *)(uVar39 + 0x106b2110 + lVar28 * 4);
        uStack_712 = (undefined2)uVar49;
        uStack_710 = (undefined6)((ulonglong)uVar49 >> 0x10);
        puVar4 = (undefined8 *)(uVar39 + 0x106b2100 + lVar28 * 4);
        uVar49 = *puVar4;
        uVar107 = puVar4[1];
        uStack_722 = (undefined1)uVar49;
        uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
        uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
        uStack_71a = (undefined2)uVar107;
        uStack_718 = (undefined6)((ulonglong)uVar107 >> 0x10);
        auVar99 = ZEXT1664(auVar51);
        auVar104 = ZEXT1664(auVar61);
        auVar105 = ZEXT1664(auVar94);
        auVar109 = ZEXT1664(auVar52);
        auVar110 = ZEXT1664(auVar53);
        auVar111 = ZEXT1664(auVar54);
        auVar112 = ZEXT1664(auVar55);
        auVar113 = ZEXT1664(auVar58);
        iVar25 = _Mtx_lock(uVar1);
        if (iVar25 != 0) goto LAB_18016691c;
        if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
        uVar26 = *(uint *)(param_1 + 0x108383d8);
        if ((ulonglong)uVar26 < 0x200) {
          *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
          lVar33 = (ulonglong)uVar26 * 0x38;
          *(undefined2 *)(lVar2 + lVar33) = 0x61;
          puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
          *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
          puVar4[1] = CONCAT26(uStack_71a,uStack_720);
          puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
          *puVar4 = CONCAT62(uStack_718,uStack_71a);
          puVar4[1] = CONCAT62(uStack_710,uStack_712);
          auVar72._8_4_ = 0x3f800000;
          auVar72._0_8_ = 0x3f8000003f800000;
          auVar72._12_4_ = 0x3f800000;
          uVar49 = vmovlps_avx(auVar72);
          *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
          *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
          *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
          *(undefined1 *)(param_1 + 0x108383dc) = 1;
        }
        _Mtx_unlock(uVar1);
      }
      *(undefined4 *)(uVar39 + lVar38 * 4) = 0xbf800000;
    }
    else {
      if (((auVar102._0_4_ < fVar47) || (fVar100 + 0.5 < auVar102._0_4_)) ||
         (*(short *)(uVar39 + 0x106b2148 + lVar28 * 4) != *(short *)(lVar45 + -8 + lVar28 * 4))) {
        auVar79 = vmaxss_avx(ZEXT416((uint)fVar100),auVar58);
        *(int *)(uVar39 + lVar38 * 4) = auVar79._0_4_;
        uVar30 = *(ushort *)(lVar45 + -8 + lVar28 * 4);
        if (0x9f < uVar30) {
          if (uVar30 - 0xac < 2) goto switchD_180165794_caseD_17;
          if (uVar30 == 0xa0) goto switchD_180165794_caseD_1a;
          if (uVar30 != 0xae) goto switchD_180165794_caseD_18;
          uVar49 = *(undefined8 *)(lVar45 + -0x40 + lVar28 * 4);
          uStack_712 = (undefined2)uVar49;
          uStack_710 = (undefined6)((ulonglong)uVar49 >> 0x10);
          puVar4 = (undefined8 *)(lVar45 + -0x50 + lVar28 * 4);
          uVar49 = *puVar4;
          uVar107 = puVar4[1];
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)uVar107;
          uStack_718 = (undefined6)((ulonglong)uVar107 >> 0x10);
          auVar99 = ZEXT1664(auVar51);
          auVar103 = ZEXT1664(auVar79);
          auVar104 = ZEXT1664(auVar61);
          auVar105 = ZEXT1664(auVar94);
          auVar109 = ZEXT1664(auVar52);
          auVar110 = ZEXT1664(auVar53);
          auVar111 = ZEXT1664(auVar54);
          auVar112 = ZEXT1664(auVar55);
          auVar113 = ZEXT1664(auVar58);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 == 0) {
            if (*(int *)(param_1 + 0x100881a4) != 0x7fffffff) {
              uVar26 = *(uint *)(param_1 + 0x108383d8);
              if ((ulonglong)uVar26 < 0x200) {
                *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
                lVar33 = (ulonglong)uVar26 * 0x38;
                *(undefined2 *)(lVar2 + lVar33) = 0x39;
                puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
                *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
                puVar4[1] = CONCAT26(uStack_71a,uStack_720);
                puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
                *puVar4 = CONCAT62(uStack_718,uStack_71a);
                puVar4[1] = CONCAT62(uStack_710,uStack_712);
                uVar49 = 0x3f6666663f800000;
                goto LAB_180165a9a;
              }
              goto LAB_180165aba;
            }
            goto LAB_180166926;
          }
          goto LAB_18016691c;
        }
        switch(uVar30) {
        case 0x16:
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *puVar3;
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          auVar99 = ZEXT1664(auVar51);
          auVar103 = ZEXT1664(auVar79);
          auVar104 = ZEXT1664(auVar61);
          auVar105 = ZEXT1664(auVar94);
          auVar109 = ZEXT1664(auVar52);
          auVar110 = ZEXT1664(auVar53);
          auVar111 = ZEXT1664(auVar54);
          auVar112 = ZEXT1664(auVar55);
          auVar113 = ZEXT1664(auVar58);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 == 0) {
            if (*(int *)(param_1 + 0x100881a4) != 0x7fffffff) {
              uVar26 = *(uint *)(param_1 + 0x108383d8);
              if (0x1ff < (ulonglong)uVar26) goto LAB_180165aba;
              *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
              lVar33 = (ulonglong)uVar26 * 0x38;
              *(undefined2 *)(lVar2 + lVar33) = 0xf;
              puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
              *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
              puVar4[1] = CONCAT26(uStack_71a,uStack_720);
              puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
              *puVar4 = CONCAT62(uStack_718,uStack_71a);
              puVar4[1] = CONCAT62(uStack_710,uStack_712);
              uVar49 = 0x3f80000040100000;
              goto LAB_180165a9a;
            }
            goto LAB_180166926;
          }
          goto LAB_18016691c;
        case 0x18:
        case 0x19:
        case 0x1b:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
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
switchD_180165794_caseD_18:
          cVar24 = *(char *)(lVar45 + -6 + lVar28 * 4);
          auVar56 = vblendps_avx(auVar79,_DAT_1804f77e0,0xe);
          if (cVar24 == '\x01') {
            local_6cc = (float)CONCAT31(local_6cc._1_3_,(ushort)(uVar30 - 0x27) < 3);
            uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
            uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
            uVar49 = *puVar3;
            uStack_722 = (undefined1)uVar49;
            uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
            uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
            uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
            uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
            auVar99 = ZEXT1664(auVar51);
            auVar103 = ZEXT1664(auVar79);
            auVar104 = ZEXT1664(auVar61);
            auVar105 = ZEXT1664(auVar94);
            auVar106 = ZEXT1664(auVar56);
            auVar109 = ZEXT1664(auVar52);
            auVar110 = ZEXT1664(auVar53);
            auVar111 = ZEXT1664(auVar54);
            auVar112 = ZEXT1664(auVar55);
            auVar113 = ZEXT1664(auVar58);
            iVar25 = _Mtx_lock(uVar1);
            if (iVar25 == 0) {
              if (*(int *)(param_1 + 0x100881a4) != 0x7fffffff) {
                uVar26 = *(uint *)(param_1 + 0x108383d8);
                if ((ulonglong)uVar26 < 0x200) {
                  uVar108 = *(undefined4 *)(&DAT_1804f76f0 + (ulonglong)local_6cc._0_1_ * 4);
                  *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
                  lVar33 = (ulonglong)uVar26 * 0x38;
                  *(undefined2 *)(lVar2 + lVar33) = 0x36;
                  auVar22._2_6_ = uStack_718;
                  auVar22._0_2_ = uStack_71a;
                  auVar22._8_2_ = uStack_712;
                  auVar22._10_6_ = uStack_710;
                  puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
                  *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)))
                  ;
                  puVar4[1] = CONCAT26(uStack_71a,uStack_720);
                  *(undefined1 (*) [16])(param_1 + 0x108313e8 + lVar33) = auVar22;
                  *(undefined4 *)(param_1 + 0x108313f8 + lVar33) = uVar108;
                  *(undefined4 *)(param_1 + 0x108313fc + lVar33) = 0x3f666666;
                  *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
                  *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
                  *(undefined1 *)(param_1 + 0x108383dc) = 1;
                }
                _Mtx_unlock(uVar1);
                auVar56 = auVar106._0_16_;
                auVar79 = auVar103._0_16_;
                sVar37 = *(short *)(lVar45 + -8 + lVar28 * 4);
                goto joined_r0x000180165e9b;
              }
              goto LAB_180166926;
            }
          }
          else {
            if (cVar24 != '\x02') goto LAB_180165ace;
            uVar108 = 0x3fa00000;
            if ((uVar30 != 0x2a) && (uVar108 = 0x3fa00000, uVar30 != 0x2d)) {
              uVar108 = *(undefined4 *)(&DAT_1804f7820 + (ulonglong)(uVar30 == 0x2b) * 4);
            }
            uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
            uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
            uVar49 = *puVar3;
            uStack_722 = (undefined1)uVar49;
            uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
            uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
            uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
            uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
            auVar99 = ZEXT1664(auVar51);
            auVar109 = ZEXT1664(auVar79);
            auVar104 = ZEXT1664(auVar61);
            auVar105 = ZEXT1664(auVar94);
            auVar110 = ZEXT1664(auVar56);
            auVar111 = ZEXT1664(auVar54);
            auVar112 = ZEXT1664(auVar52);
            auVar103 = ZEXT1664(auVar53);
            auVar113 = ZEXT1664(auVar58);
            iVar25 = _Mtx_lock(uVar1);
            if (iVar25 == 0) {
              if (*(int *)(param_1 + 0x100881a4) != 0x7fffffff) {
                uVar26 = *(uint *)(param_1 + 0x108383d8);
                if ((ulonglong)uVar26 < 0x200) {
                  *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
                  lVar33 = (ulonglong)uVar26 * 0x38;
                  *(undefined2 *)(lVar2 + lVar33) = 0x39;
                  puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
                  *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)))
                  ;
                  puVar4[1] = CONCAT26(uStack_71a,uStack_720);
                  puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
                  *puVar4 = CONCAT62(uStack_718,uStack_71a);
                  puVar4[1] = CONCAT62(uStack_710,uStack_712);
                  *(undefined4 *)(param_1 + 0x108313f8 + lVar33) = uVar108;
                  *(undefined4 *)(param_1 + 0x108313fc + lVar33) = 0x3f666666;
                  *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
                  *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
                  *(undefined1 *)(param_1 + 0x108383dc) = 1;
                }
                _Mtx_unlock(uVar1);
                auVar56 = auVar110._0_16_;
                auVar79 = auVar109._0_16_;
                auVar109 = ZEXT1664(auVar112._0_16_);
                auVar111 = ZEXT1664(auVar111._0_16_);
                auVar110 = ZEXT1664(auVar103._0_16_);
                auVar112 = ZEXT464(0x3fa947ae);
                sVar37 = *(short *)(lVar45 + -8 + lVar28 * 4);
                goto joined_r0x000180165e9b;
              }
              goto LAB_180166926;
            }
          }
          goto LAB_18016691c;
        case 0x1a:
        case 0x1c:
switchD_180165794_caseD_1a:
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *puVar3;
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          auVar99 = ZEXT1664(auVar51);
          auVar103 = ZEXT1664(auVar79);
          auVar104 = ZEXT1664(auVar61);
          auVar105 = ZEXT1664(auVar94);
          auVar109 = ZEXT1664(auVar52);
          auVar110 = ZEXT1664(auVar53);
          auVar111 = ZEXT1664(auVar54);
          auVar112 = ZEXT1664(auVar55);
          auVar113 = ZEXT1664(auVar58);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 == 0) {
            if (*(int *)(param_1 + 0x100881a4) != 0x7fffffff) {
              uVar26 = *(uint *)(param_1 + 0x108383d8);
              if ((ulonglong)uVar26 < 0x200) {
                *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
                lVar33 = (ulonglong)uVar26 * 0x38;
                *(undefined2 *)(lVar2 + lVar33) = 0xf;
                puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
                *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
                puVar4[1] = CONCAT26(uStack_71a,uStack_720);
                puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
                *puVar4 = CONCAT62(uStack_718,uStack_71a);
                puVar4[1] = CONCAT62(uStack_710,uStack_712);
                uVar49 = 0x3f8000003f733333;
                goto LAB_180165a9a;
              }
              goto LAB_180165aba;
            }
            goto LAB_180166926;
          }
          goto LAB_18016691c;
        default:
          if (uVar30 != 0x6c) goto switchD_180165794_caseD_18;
        case 0x17:
        case 0x38:
switchD_180165794_caseD_17:
          uStack_712 = (undefined2)*(undefined8 *)(lVar44 + 0x50);
          uStack_710 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x50) >> 0x10);
          uVar49 = *puVar3;
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)*(undefined8 *)(lVar44 + 0x48);
          uStack_718 = (undefined6)((ulonglong)*(undefined8 *)(lVar44 + 0x48) >> 0x10);
          auVar99 = ZEXT1664(auVar51);
          auVar103 = ZEXT1664(auVar79);
          auVar104 = ZEXT1664(auVar61);
          auVar105 = ZEXT1664(auVar94);
          auVar109 = ZEXT1664(auVar52);
          auVar110 = ZEXT1664(auVar53);
          auVar111 = ZEXT1664(auVar54);
          auVar112 = ZEXT1664(auVar55);
          auVar113 = ZEXT1664(auVar58);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar33 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar33) = 0x16;
            puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
            *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar4[1] = CONCAT26(uStack_71a,uStack_720);
            puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
            *puVar4 = CONCAT62(uStack_718,uStack_71a);
            puVar4[1] = CONCAT62(uStack_710,uStack_712);
            uVar49 = 0x3f6666663fa00000;
LAB_180165a9a:
            *(undefined8 *)(param_1 + 0x108313f8 + lVar33) = uVar49;
            *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
            *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
            *(undefined1 *)(param_1 + 0x108383dc) = 1;
          }
LAB_180165aba:
          _Mtx_unlock(uVar1);
          auVar79 = auVar103._0_16_;
          auVar56 = vblendps_avx(auVar79,_DAT_1804f77e0,0xe);
LAB_180165ace:
          sVar37 = *(short *)(lVar45 + -8 + lVar28 * 4);
joined_r0x000180165e9b:
          auVar102._0_4_ = -0.001;
        }
      }
      else {
        auVar102._0_4_ = *(float *)(uVar39 + lVar38 * 4);
        auVar79 = vmaxss_avx(ZEXT416((uint)(auVar109._0_4_ + auVar102._0_4_)),ZEXT416((uint)fVar100)
                            );
        *(int *)(uVar39 + lVar38 * 4) = auVar79._0_4_;
        auVar56 = vinsertps_avx(auVar79,ZEXT416((uint)auVar102._0_4_),0x10);
        sVar37 = *(short *)(lVar45 + -8 + lVar28 * 4);
      }
      if ((sVar37 == 0xae) && (auVar102._0_4_ < auVar79._0_4_)) {
        auVar51 = vmaxps_avx(auVar56,auVar104._0_16_);
        auVar87._8_4_ = 0x437a0000;
        auVar87._0_8_ = 0x437a0000437a0000;
        auVar87._12_4_ = 0x437a0000;
        auVar51 = vdivps_avx(auVar51,auVar87);
        auVar51 = vroundps_avx(auVar51,9);
        auVar73._0_4_ = (int)auVar51._0_4_;
        auVar73._4_4_ = (int)auVar51._4_4_;
        auVar73._8_4_ = (int)auVar51._8_4_;
        auVar73._12_4_ = (int)auVar51._12_4_;
        auVar51 = vpshufd_avx(auVar73,0x55);
        auVar51 = vpcmpgtd_avx(auVar73,auVar51);
        if ((auVar51._0_4_ & 1) != 0) {
          uVar26 = (int)(longlong)(auVar79._0_4_ / 250.0) * -0x3d4d51cb ^
                   (*(int *)(lVar44 + 0xc) << 0x10 | (uint)*(ushort *)(lVar44 + 0xe)) ^
                   *(int *)(lVar44 + 8) * -0x7a143595 ^ *(int *)(lVar44 + 4) * -0x61c88647;
          uVar26 = (uVar26 >> 0x10 ^ uVar26) * 0x7feb352d;
          fVar100 = ((float)((uVar26 >> 0xf ^ uVar26) & 0xffff) / 65535.0) * 0.08 + 0.42;
          uVar49 = *(undefined8 *)(lVar45 + -0x40 + lVar28 * 4);
          uStack_712 = (undefined2)uVar49;
          uStack_710 = (undefined6)((ulonglong)uVar49 >> 0x10);
          puVar4 = (undefined8 *)(lVar45 + -0x50 + lVar28 * 4);
          uVar49 = *puVar4;
          uVar107 = puVar4[1];
          uStack_722 = (undefined1)uVar49;
          uStack_721 = (undefined1)((ulonglong)uVar49 >> 8);
          uStack_720 = (undefined6)((ulonglong)uVar49 >> 0x10);
          uStack_71a = (undefined2)uVar107;
          uStack_718 = (undefined6)((ulonglong)uVar107 >> 0x10);
          auVar99 = ZEXT1664(auVar99._0_16_);
          auVar104 = ZEXT1664(auVar104._0_16_);
          auVar105 = ZEXT1664(auVar105._0_16_);
          auVar109 = ZEXT1664(auVar109._0_16_);
          auVar110 = ZEXT1664(auVar110._0_16_);
          auVar111 = ZEXT1664(auVar111._0_16_);
          auVar112 = ZEXT1664(auVar112._0_16_);
          auVar113 = ZEXT1664(auVar113._0_16_);
          iVar25 = _Mtx_lock(uVar1);
          if (iVar25 != 0) goto LAB_18016691c;
          if (*(int *)(param_1 + 0x100881a4) == 0x7fffffff) goto LAB_180166926;
          uVar26 = *(uint *)(param_1 + 0x108383d8);
          if ((ulonglong)uVar26 < 0x200) {
            *(uint *)(param_1 + 0x108383d8) = uVar26 + 1;
            lVar33 = (ulonglong)uVar26 * 0x38;
            *(undefined2 *)(lVar2 + lVar33) = 0xf;
            puVar4 = (undefined8 *)(param_1 + 0x108313da + lVar33);
            *puVar4 = CONCAT17(uStack_721,CONCAT16(uStack_722,CONCAT24(uStack_724,local_728)));
            puVar4[1] = CONCAT26(uStack_71a,uStack_720);
            puVar4 = (undefined8 *)(param_1 + 0x108313e8 + lVar33);
            *puVar4 = CONCAT62(uStack_718,uStack_71a);
            puVar4[1] = CONCAT62(uStack_710,uStack_712);
            *(float *)(param_1 + 0x108313f8 + lVar33) = fVar100;
            *(undefined4 *)(param_1 + 0x108313fc + lVar33) = 0x3f4ccccd;
            *(undefined1 *)(param_1 + 0x10831400 + lVar33) = 1;
            *(undefined8 *)(param_1 + 0x10831404 + lVar33) = 0x4300000041200000;
            *(undefined1 *)(param_1 + 0x108383dc) = 1;
          }
          _Mtx_unlock(uVar1);
        }
      }
    }
    lVar28 = lVar28 + 0x18;
    lVar38 = lVar38 + 1;
    uVar49 = 0;
    uVar107 = 0x100000000;
  } while (lVar28 != 0x180);
  *(undefined4 *)(pcVar40 + 0xc) = *(undefined4 *)(local_678 + 1);
  *(undefined8 *)(pcVar40 + 4) = *local_678;
  *(longlong *)(pcVar40 + 0x10) = local_650;
  auVar99 = ZEXT1664(auVar99._0_16_);
  auVar104 = ZEXT1664(auVar104._0_16_);
  auVar105 = ZEXT1664(auVar105._0_16_);
  auVar109 = ZEXT1664(auVar109._0_16_);
  auVar110 = ZEXT1664(auVar110._0_16_);
  auVar111 = ZEXT1664(auVar111._0_16_);
  auVar112 = ZEXT1664(auVar112._0_16_);
  auVar113 = ZEXT1664(auVar113._0_16_);
  memcpy((void *)local_688._0_8_,local_6d8,0x718);
  uVar5 = local_670[1];
  uVar10 = local_670[2];
  uVar11 = local_670[3];
  auVar6 = *(undefined1 (*) [32])(local_670 + 4);
  uVar12 = local_670[8];
  uVar13 = local_670[9];
  uVar14 = local_670[10];
  uVar15 = local_670[0xb];
  auVar7 = *(undefined1 (*) [32])(local_670 + 0xc);
  *(undefined8 *)(pcVar40 + 0x740) = *local_670;
  *(undefined8 *)(pcVar40 + 0x748) = uVar5;
  *(undefined8 *)(pcVar40 + 0x750) = uVar10;
  *(undefined8 *)(pcVar40 + 0x758) = uVar11;
  *(undefined1 (*) [32])(pcVar40 + 0x760) = auVar6;
  *(undefined8 *)(pcVar40 + 0x780) = uVar12;
  *(undefined8 *)(pcVar40 + 0x788) = uVar13;
  *(undefined8 *)(pcVar40 + 0x790) = uVar14;
  *(undefined8 *)(pcVar40 + 0x798) = uVar15;
  *(undefined1 (*) [32])(pcVar40 + 0x7a0) = auVar7;
  uVar5 = local_670[0x11];
  uVar10 = local_670[0x12];
  uVar11 = local_670[0x13];
  *(undefined8 *)(pcVar40 + 0x7c0) = local_670[0x10];
  *(undefined8 *)(pcVar40 + 0x7c8) = uVar5;
  *(undefined8 *)(pcVar40 + 2000) = uVar10;
  *(undefined8 *)(pcVar40 + 0x7d8) = uVar11;
  *(undefined1 (*) [32])(pcVar40 + 0x7e0) = *(undefined1 (*) [32])(local_670 + 0x14);
  *(undefined8 *)(pcVar40 + 0x800) = local_670[0x18];
  auVar103 = ZEXT464(0xc0400000);
  lVar38 = local_658;
  lVar28 = local_648;
  lVar33 = local_6c8;
LAB_1801617d3:
  lVar43 = lVar43 + 1;
  lVar46 = lVar46 + 0x848;
  lVar33 = lVar33 + 0x121e0;
  uVar39 = uVar39 + 0x848;
  lVar45 = lVar45 + 0x121e0;
  if (lVar43 == 0x21) {
    return;
  }
  goto LAB_1801617fc;
}



// ===== FUN_180001c70 @ 180001c70 =====

undefined8 FUN_180001c70(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffe;
  if (param_3 != 0 && param_1 != 0) {
    uVar1 = FUN_180001a60();
  }
  return uVar1;
}



// ===== FUN_1800790a0 @ 1800790a0 =====

undefined8 FUN_1800790a0(int param_1)

{
  if (param_1 < -0x7776ffff) {
    if (param_1 < -0x7787ff88) {
      if (-0x7ff8ffaa < param_1) {
        if (param_1 < -0x7787ffce) {
          if (param_1 == -0x7ff8ffa9) {
            return 0xfffffffe;
          }
          if (param_1 == -0x7787fff6) {
            return 0xffffffe9;
          }
          if (param_1 != -0x7787ffe2) {
            return 0xffffffff;
          }
        }
        else if ((param_1 != -0x7787ffce) && (param_1 != -0x7787ffba)) {
          if (param_1 != -0x7787ff9c) {
            return 0xffffffff;
          }
          return 0xffffff38;
        }
switchD_1800790cd_caseD_88890007:
        return 0xfffffffd;
      }
      if (param_1 < -0x7ff8fffb) {
        if (param_1 == -0x7fffbfff) {
          return 0xffffffe3;
        }
        if (param_1 == -0x7fffbffe) {
          return 0xffffff33;
        }
        if (param_1 != -0x7fffbffd) {
          return 0xffffffff;
        }
      }
      else {
        if (param_1 == -0x7ff8fffb) {
          return 0xfffffffa;
        }
        if (param_1 != -0x7ff8fffa) {
          if (param_1 != -0x7ff8fff2) {
            return 0xffffffff;
          }
          return 0xfffffffc;
        }
      }
switchD_1800790cd_caseD_88890003:
      return 0xfffffffe;
    }
    if (param_1 < -0x7787ff6a) {
      if (param_1 == -0x7787ff88) {
        return 0xfffffe70;
      }
      if (param_1 == -0x7787ff7e) {
        return 0xfffffed3;
      }
    }
    else {
      switch(param_1) {
      case -0x7787ff6a:
      case -0x7787ff24:
        goto switchD_1800790cd_caseD_88890004;
      case -0x7787ff69:
      case -0x7787ff68:
      case -0x7787ff67:
      case -0x7787ff66:
      case -0x7787ff65:
      case -0x7787ff64:
      case -0x7787ff63:
      case -0x7787ff62:
      case -0x7787ff61:
      case -0x7787ff5f:
      case -0x7787ff5e:
      case -0x7787ff5d:
      case -0x7787ff5c:
      case -0x7787ff5b:
      case -0x7787ff5a:
      case -0x7787ff59:
      case -0x7787ff58:
      case -0x7787ff57:
      case -0x7787ff55:
      case -0x7787ff54:
      case -0x7787ff53:
      case -0x7787ff52:
      case -0x7787ff51:
      case -0x7787ff50:
      case -0x7787ff4f:
      case -0x7787ff4e:
      case -0x7787ff4d:
      case -0x7787ff4b:
      case -0x7787ff4a:
      case -0x7787ff49:
      case -0x7787ff48:
      case -0x7787ff47:
      case -0x7787ff46:
      case -0x7787ff45:
      case -0x7787ff44:
      case -0x7787ff43:
      case -0x7787ff41:
      case -0x7787ff40:
      case -0x7787ff3f:
      case -0x7787ff3e:
      case -0x7787ff3d:
      case -0x7787ff3c:
      case -0x7787ff3b:
      case -0x7787ff3a:
      case -0x7787ff39:
      case -0x7787ff37:
      case -0x7787ff36:
      case -0x7787ff35:
      case -0x7787ff34:
      case -0x7787ff33:
      case -0x7787ff32:
      case -0x7787ff31:
      case -0x7787ff30:
      case -0x7787ff2f:
      case -0x7787ff2d:
      case -0x7787ff2c:
      case -0x7787ff2b:
      case -0x7787ff2a:
      case -0x7787ff29:
      case -0x7787ff28:
      case -0x7787ff27:
      case -0x7787ff26:
      case -0x7787ff25:
        break;
      case -0x7787ff60:
        return 0xfffffffa;
      case -0x7787ff56:
        goto switchD_1800790cd_caseD_88890001;
      case -0x7787ff4c:
        goto switchD_180079143_caseD_887800b4;
      case -0x7787ff42:
        goto switchD_1800790cd_caseD_88890007;
      case -0x7787ff38:
        return 0xffffffe5;
      case -0x7787ff2e:
        goto switchD_1800790cd_caseD_88890003;
      default:
        if (param_1 == -0x7787ee9f) {
          return 0xffffff34;
        }
      }
    }
  }
  else if (param_1 < 0) {
    switch(param_1) {
    case -0x7776ffff:
switchD_1800790cd_caseD_88890001:
      return 0xfffffed4;
    case -0x7776fffe:
      return 0xfffffed3;
    case -0x7776fffd:
    case -0x7776fff7:
    case -0x7776ffef:
    case -0x7776ffed:
    case -0x7776ffec:
    case -0x7776ffeb:
    case -0x7776ffea:
    case -0x7776ffe7:
    case -0x7776ffe0:
    case -0x7776ffdf:
      goto switchD_1800790cd_caseD_88890003;
    case -0x7776fffc:
switchD_1800790cd_caseD_88890004:
      return 0xffffffea;
    case -0x7776fffb:
      return 0xfffffed1;
    case -0x7776fffa:
      return 0xfffffff5;
    case -0x7776fff9:
    case -0x7776fff5:
    case -0x7776fff3:
    case -0x7776ffde:
    case -0x7776ffdc:
    case -0x7776ffdb:
    case -0x7776ffd9:
    case -0x7776ffd8:
    case -0x7776ffd7:
    case -0x7776ffd0:
    case -0x7776ffc0:
      goto switchD_1800790cd_caseD_88890007;
    case -0x7776fff8:
      return 0xffffff38;
    case -0x7776fff6:
      return 0xffffffed;
    case -0x7776fff4:
      return 0xfffffff9;
    case -0x7776fff2:
    case -0x7776ffee:
      return 0xffffff36;
    case -0x7776fff1:
      return 0xfffffe6f;
    case -0x7776fff0:
      return 0xffffffd1;
    case -0x7776ffdd:
      return 0xfffffffc;
    case -0x7776ffda:
      return 0xffffffdf;
    }
  }
  else if (param_1 < 0x8890001) {
    if ((param_1 == 0) || (param_1 == 0x878000a)) {
      return 0;
    }
  }
  else {
    if (param_1 == 0x8890001) {
switchD_180079143_caseD_887800b4:
      return 0xffffffee;
    }
    if (param_1 == 0x8890002) {
      return 0xfffffff8;
    }
  }
  return 0xffffffff;
}


