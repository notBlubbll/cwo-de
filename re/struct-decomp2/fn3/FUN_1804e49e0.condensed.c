 === (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1804e49e0(longlong *param_1,int *param_2)
{
  if (*param_1 != 0) {
    if (param_1[1] == 0) {
      param_1 = param_1 + 1;
    }
    else if (param_1[2] == 0) {
      param_1 = param_1 + 2;
    }
    else if (param_1[3] == 0) {
      param_1 = param_1 + 3;
    }
    else if (param_1[4] == 0) {
      param_1 = param_1 + 4;
    }
    else if (param_1[5] == 0) {
      param_1 = param_1 + 5;
    }
    else if (param_1[6] == 0) {
      param_1 = param_1 + 6;
    }
    else if (param_1[7] == 0) {
      param_1 = param_1 + 7;
    }
    else {
      if (param_1[8] != 0) {
        return;
      }
      param_1 = param_1 + 8;
    }
  }
  LOCK();
  *param_2 = *param_2 + 1;
  UNLOCK();
  *param_1 = (longlong)param_2;
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java> 