
/* FUNCTION 1403a3620 FUN_1403a3620 */

undefined8
FUN_1403a3620(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = FUN_1403a3080(param_1,0);
  if (cVar1 == '\0') {
    uVar2 = FUN_1411725a0(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION 1403a3730 FUN_1403a3730 */

void FUN_1403a3730(undefined8 param_1,char param_2,undefined param_3,undefined param_4)

{
  char cVar1;
  
  cVar1 = FUN_1403a3080(param_1,1);
  if ((cVar1 == '\0') || (param_2 == '\0')) {
    FUN_141172b90(param_1,param_2,param_3,param_4);
  }
  return;
}


