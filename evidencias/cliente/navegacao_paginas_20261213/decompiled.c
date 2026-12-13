
/* FUNCTION 1403c2170 FUN_1403c2170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c2170(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_1403c0820(_DAT_141be887c);
  *(longlong *)(lVar1 + 0x20) = param_1;
  if (*(longlong *)(param_1 + 0x3a0) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141434f20);
    *(undefined8 *)(param_1 + 0x3a0) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3a8) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141434fb0);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b597d0,0);
    *(undefined8 *)(param_1 + 0x3a8) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3b0) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141434fe0);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b5a3a0,0);
    *(undefined8 *)(param_1 + 0x3b0) = uVar2;
  }
  if (*(longlong *)(param_1 + 0x3b8) == 0) {
    uVar2 = FUN_14115bd20(param_1,0x141434f50);
    uVar2 = __RTDynamicCast(uVar2,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(param_1 + 0x3b8) = uVar2;
  }
  uVar2 = FUN_140892350();
  FUN_140892420(uVar2,0x141434fe8);
  FUN_1403a3690(param_1);
  return;
}



/* FUNCTION 1403c3030 FUN_1403c3030 */

void FUN_1403c3030(longlong param_1)

{
  FUN_141157390(*(undefined8 *)(param_1 + 0x3a0),0,&DAT_141684640);
  FUN_141157390(*(undefined8 *)(param_1 + 0x3a8),0,&DAT_141684640);
  FUN_1403c3e20(param_1,0x141434fd0,0);
  FUN_1403c3e20(param_1,0x141434f60,0);
  return;
}



/* FUNCTION 141158550 FUN_141158550 */

void FUN_141158550(longlong param_1,char param_2)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0xa8) != param_2) {
    FUN_141158640();
  }
  *(char *)(param_1 + 0xa8) = param_2;
  if (((param_2 == '\0') && (lVar1 = *(longlong *)(param_1 + 0x18), lVar1 != 0)) &&
     (*(longlong *)(lVar1 + 0x178) == param_1)) {
    *(undefined8 *)(lVar1 + 0x178) = 0;
  }
  return;
}


