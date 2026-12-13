
/* FUNCTION 1403c3e20 FUN_1403c3e20 */

void FUN_1403c3e20(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14115bd20();
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001403c3e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x70))(plVar1,param_3);
    return;
  }
  return;
}



/* FUNCTION 1403c4560 FUN_1403c4560 */

void FUN_1403c4560(void)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14115bd20();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x70))(plVar1,1);
    FUN_14116f7f0(plVar1);
    return;
  }
  return;
}



/* FUNCTION 141156850 FUN_141156850 */

int * FUN_141156850(longlong param_1,int *param_2,char param_3)

{
  int iStackX_8;
  int iStackX_c;
  
  *param_2 = *(int *)(param_1 + 0xb4);
  param_2[1] = *(int *)(param_1 + 0xb8);
  if (param_3 == '\0') {
    FUN_14115bdd0(*(undefined8 *)(param_1 + 0x18),&iStackX_8);
    *param_2 = *param_2 + iStackX_8;
    param_2[1] = param_2[1] + iStackX_c;
  }
  return param_2;
}



/* FUNCTION 14115bcd0 FUN_14115bcd0 */

undefined8 FUN_14115bcd0(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined auStack_18 [24];
  
  puVar1 = (undefined8 *)FUN_140779f60(param_1 + 0x288,auStack_18,param_2);
  if (*(char *)(puVar1 + 1) != '\0') {
    return *(undefined8 *)*puVar1;
  }
  return 0;
}



/* FUNCTION 14115bd20 FUN_14115bd20 */

undefined8
FUN_14115bd20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined auStackX_18 [16];
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  uVar1 = FUN_140f74ec0(auStackX_18);
  uVar1 = FUN_14115bcd0(param_1,uVar1,param_3,param_4,uVar2);
  FUN_140f74f30(auStackX_18);
  return uVar1;
}



/* FUNCTION 14115bdd0 FUN_14115bdd0 */

undefined4 * FUN_14115bdd0(longlong param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xe0);
  param_2[1] = *(undefined4 *)(param_1 + 0xe4);
  return param_2;
}



/* FUNCTION 14115c5a0 FUN_14115c5a0 */

undefined4 * FUN_14115c5a0(longlong param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xe8);
  param_2[1] = *(undefined4 *)(param_1 + 0xec);
  return param_2;
}


