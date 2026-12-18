// FUN_1800a4660 @ 1800a4660 size 553
basic_ostream<char,struct_std::char_traits<char>_> *
FUN_1800a4660(basic_ostream<char,struct_std::char_traits<char>_> *param_1,char *param_2)

{
  longlong *plVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  longlong lVar5;
  size_t sVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
  sVar4 = strlen(param_2);
  lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  lVar5 = *(longlong *)(param_1 + lVar7 + 0x28);
  lVar10 = lVar5 - sVar4;
  lVar9 = 0;
  if (lVar10 != 0 && (longlong)sVar4 <= lVar5) {
    lVar9 = lVar10;
  }
  if (lVar5 < 1) {
    lVar9 = 0;
  }
  plVar1 = *(longlong **)(param_1 + lVar7 + 0x48);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  }
  bVar2 = std::ios_base::good((ios_base *)(param_1 + lVar7));
  if (!bVar2) {
    uVar8 = 4;
    goto LAB_1800a482a;
  }
  this = *(basic_ostream<char,struct_std::char_traits<char>_> **)
          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50);
  if (this != (basic_ostream<char,struct_std::char_traits<char>_> *)0x0 && this != param_1) {
    std::basic_ostream<char,struct_std::char_traits<char>_>::flush(this);
    bVar2 = std::ios_base::good((ios_base *)(param_1 + *(int *)(*(longlong *)param_1 + 4)));
    uVar8 = 4;
    if (!bVar2) goto LAB_1800a482a;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  if (((*(uint *)(param_1 + lVar5 + 0x18) & 0x1c0) != 0x40) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,struct_std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,struct_std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar10;
      lVar10 = lVar10 + -1;
    } while (bVar2);
    lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
    lVar9 = 0;
  }
  sVar6 = (**(code **)(**(longlong **)(param_1 + lVar5 + 0x48) + 0x48))
                    (*(longlong **)(param_1 + lVar5 + 0x48),param_2);
  uVar8 = (uint)(sVar6 != sVar4) << 2;
  if ((sVar6 == sVar4) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,struct_std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,struct_std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar9;
      lVar9 = lVar9 + -1;
    } while (bVar2);
  }
LAB_1800a4819:
  *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
LAB_1800a482a:
  std::basic_ios<char,struct_std::char_traits<char>_>::clear
            ((basic_ios<char,struct_std::char_traits<char>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),
             uVar8 | *(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10),false)
  ;
  iVar3 = std::uncaught_exceptions();
  if (iVar3 == 0) {
    std::basic_ostream<char,struct_std::char_traits<char>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
LAB_1800a4810:
  uVar8 = 4;
  goto LAB_1800a4819;
}
