// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
=== FUN_180109680 @ 180109680 (size 504) === (GhidraScript) 
void FUN_180109680(undefined8 *param_1,char param_2)
{
ushort uVar1;
int iVar2;
undefined8 uVar3;
undefined1 auVar4 [16];
char cVar5;
uint uVar6;
uint uVar7;
uint uVar8;
int iVar9;
int iVar10;
uint uVar11;
uint uVar12;
float fVar13;
uint in_stack_ffffffffffffff40;
undefined1 local_78 [56];
iVar2 = *(int *)*param_1;
iVar9 = iVar2 * 0x10 + 8;
iVar10 = *(int *)param_1[1];
uVar11 = iVar10 * 0x10;
uVar12 = uVar11 + 0x10;
if (param_2 == '\0') {
uVar7 = uVar11 + 0x11;
do {
uVar8 = uVar7 - 1;
uVar6 = uVar11;
if (uVar8 <= uVar11) break;
cVar5 = FUN_180109a80(param_1[2],iVar9,uVar7 - 2);
uVar7 = uVar8;
uVar6 = uVar8;
} while (cVar5 == '\0');
joined_r0x0001801096ee:
 if (param_2 == '\0') {
uVar12 = uVar11 | 0xc;
if (uVar6 <= (uVar11 | 0xc)) {
uVar12 = uVar6;
}
 iVar10 = uVar12 + iVar10 * -0x10 + 4;
goto LAB_180109748;
}
}
 
else {
uVar6 = 0;
uVar7 = uVar11;
if (uVar11 != 0xfffffff0) {
do {
cVar5 = FUN_180109a80(param_1[2],iVar9,uVar7);
uVar6 = uVar7;
if (cVar5 != '\0') break;
uVar7 = uVar7 + 1;
uVar6 = uVar12;
} while (uVar7 < uVar12);
goto joined_r0x0001801096ee;
}
}
 uVar7 = uVar11 | 4;
if ((uVar11 | 4) < uVar6) {
uVar7 = uVar6;
}
 uVar11 = uVar7 - 4;
iVar10 = uVar12 - uVar11;
uVar12 = uVar11;
LAB_180109748:
 uVar3 = param_1[3];
FUN_180112830(local_78,iVar9,uVar12 + 2);
fVar13 = (float)FUN_180111db0(uVar3,iVar9,uVar12 + 2,local_78);
fVar13 = fVar13 + DAT_1804fe5d4;
auVar4 = vroundss_avx(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13),9);
uVar1 = *(ushort *)(param_1[4] + 2);
uVar6 = (uint)(longlong)auVar4._0_4_;
if (uVar1 + 0xe < uVar6) {
uVar6 = uVar1 + 0xe;
}
 uVar7 = 0;
if (0.0 < fVar13) {
uVar7 = uVar6;
}
 FUN_1800ec430(local_78,*(undefined4 *)*param_1,*(undefined4 *)param_1[1],param_1[4],uVar1 + 2,
 in_stack_ffffffffffffff40 & 0xffffff00);
uVar6 = iVar2 * 0x10 | 7;
FUN_18010fd40(param_1[5],*(undefined4 *)param_1[6],*(undefined4 *)param_1[7],local_78,uVar6,uVar12
 ,uVar7,3,4,(uVar1 - uVar7) + 0xf,6);
FUN_180110440(param_1[5],*(undefined4 *)param_1[6],*(undefined4 *)param_1[7],local_78,uVar6,uVar11
 ,uVar1 + 0xc,3,iVar10,3);
return;
}
