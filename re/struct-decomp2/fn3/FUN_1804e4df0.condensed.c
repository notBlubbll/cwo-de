 === (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1804e4df0(undefined8 param_1,undefined8 param_2,uint *param_3,undefined8 param_4,
                  uint *param_5,undefined8 param_6,uint *param_7,undefined8 param_8,uint *param_9,
                  undefined8 param_10,float *param_11,undefined8 param_12,float *param_13)
{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  longlong lVar5;
  iVar2 = _Mtx_lock(&DAT_180595380);
  if (iVar2 == 0) {
    if (DAT_1805953cc != 0x7fffffff) {
      uVar3 = FUN_1800a4660(clog_exref,"[Connection] event=");
      uVar3 = FUN_1800a4660(uVar3,param_1);
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)
               FUN_1800a4660(uVar3," time_ms=");
      lVar5 = _Xtime_get_ticks();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,lVar5 / 10000);
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)
               FUN_1800a4660(clog_exref,param_2);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,*param_3);
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4660(pbVar4,param_4);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,*param_5);
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4660(pbVar4,param_6);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,*param_7);
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4660(pbVar4,param_8);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,*param_9);
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4660(pbVar4,param_10);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,*param_11)
      ;
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_1800a4660(pbVar4,param_12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,*param_13);
      FUN_1800a4970(clog_exref,10);
      _Mtx_unlock(&DAT_180595380);
      return;
    }
  }
  else {
    std::_Throw_Cpp_error(5);
  }
  DAT_1805953cc = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java> 