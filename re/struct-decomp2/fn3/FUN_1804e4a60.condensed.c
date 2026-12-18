 === (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1804e4a60(undefined8 *param_1,int *param_2)
{
  if ((int *)*param_1 != param_2) {
    if ((int *)param_1[1] == param_2) {
      param_1 = param_1 + 1;
    }
    else if ((int *)param_1[2] == param_2) {
      param_1 = param_1 + 2;
    }
    else if ((int *)param_1[3] == param_2) {
      param_1 = param_1 + 3;
    }
    else if ((int *)param_1[4] == param_2) {
      param_1 = param_1 + 4;
    }
    else if ((int *)param_1[5] == param_2) {
      param_1 = param_1 + 5;
    }
    else if ((int *)param_1[6] == param_2) {
      param_1 = param_1 + 6;
    }
    else if ((int *)param_1[7] == param_2) {
      param_1 = param_1 + 7;
    }
    else {
      if ((int *)param_1[8] != param_2) {
        return;
      }
      param_1 = param_1 + 8;
    }
  }
  LOCK();
  *param_2 = *param_2 + -1;
  UNLOCK();
  *param_1 = 0;
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java> 