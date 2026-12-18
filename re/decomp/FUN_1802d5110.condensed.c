// build c5c08b24 cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 ; RVA 2d5110 ; item tooltip comparison builder: equipped array = 10 rows x 0x14 (one 5-word descriptor per slot); slot pair from mapper(item,0)/(item,1); empty slot -> "-"

INFO  DecompCreate.java> === FUN_1802d5110 @ 1802d5110  (size 637) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Removing unreachable block (ram,0x0001802d51b4) */

undefined8 *
FUN_1802d5110(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  void *_Memory;
  void *pvVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  void **ppvVar7;
  ushort uVar8;
  ulonglong uVar9;
  float fVar10;
  undefined8 uVar11;
  void *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulonglong uStack_78;
  undefined8 *local_70;
  ushort local_62;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),param_4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0xf;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xf;
  local_70 = param_1;
  bVar1 = FUN_18021d6d0(param_2,0);
  bVar2 = FUN_18021d6d0(param_2,1);
  uVar8 = 0xa00;
  if (bVar2 != bVar1) {
    uVar8 = (ushort)bVar1 << 8;
  }
  local_62 = bVar2 | uVar8;
  uVar11 = FUN_1802d5520(param_2,uVar6 & 0xffffffff);
  uVar9 = 0;
LAB_1802d51dd:
  do {
    uVar3 = (ulonglong)*(byte *)((longlong)&local_62 + uVar9);
    if (uVar3 != 10) {
      if (*(int *)(param_3 + uVar3 * 0x14) == 0) {
        if (uVar8 != 0xa00) {
          puVar4 = local_70 + uVar9 * 5 + 1;
          if (local_70[uVar9 * 5 + 4] != 0) {
            if (0xf < (ulonglong)local_70[uVar9 * 5 + 4]) {
              puVar4 = (undefined8 *)*puVar4;
            }
            local_70[uVar9 * 5 + 3] = 1;
            *(undefined2 *)puVar4 = 0x2d;
            uVar9 = uVar9 + 1;
            if (1 < uVar9) {
              return local_70;
            }
            goto LAB_1802d51dd;
          }
          FUN_1800a78c0(puVar4,1);
        }
      }
      else {
        fVar10 = (float)FUN_1802d5520(param_3 + uVar3 * 0x14,uVar6 & 0xffffffff);
        *(float *)(local_70 + uVar9 * 5) = fVar10;
        fVar10 = (float)uVar11 - fVar10;
        *(float *)((longlong)local_70 + uVar9 * 0x28 + 4) = fVar10;
        FUN_1802d6530(&local_90,fVar10,1);
        puVar4 = local_70;
        ppvVar7 = (void **)(local_70 + uVar9 * 5 + 1);
        if (ppvVar7 == &local_90) {
          if (0xf < uStack_78) {
            pvVar5 = local_90;
            if ((0xfff < uStack_78 + 1) &&
               (pvVar5 = *(void **)((longlong)local_90 + -8),
               0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
            free(pvVar5);
          }
        }
        else {
          if (0xf < (ulonglong)local_70[uVar9 * 5 + 4]) {
            pvVar5 = *ppvVar7;
            _Memory = pvVar5;
            if ((0xfff < local_70[uVar9 * 5 + 4] + 1) &&
               (_Memory = *(void **)((longlong)pvVar5 + -8),
               0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
            free(_Memory);
          }
          *ppvVar7 = local_90;
          puVar4[uVar9 * 5 + 2] = uStack_88;
          puVar4[uVar9 * 5 + 3] = uStack_80;
          puVar4[uVar9 * 5 + 4] = uStack_78;
        }
        if (uVar8 == 0xa00) {
          if (0xf < (ulonglong)puVar4[uVar9 * 5 + 4]) {
            ppvVar7 = (void **)puVar4[uVar9 * 5 + 1];
          }
          if ((puVar4[uVar9 * 5 + 3] == 1) && (*(char *)ppvVar7 == '0')) {
            puVar4[uVar9 * 5 + 3] = 0;
            *(char *)ppvVar7 = '\0';
          }
        }
      }
    }
    uVar9 = uVar9 + 1;
    if (1 < uVar9) {
      return local_70;
    }
  } while( true );
}

 (GhidraScript)  
