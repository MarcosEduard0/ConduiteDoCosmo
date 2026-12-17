
/* FUNCTION 140d67130 FUN_140d67130 */

undefined8 FUN_140d67130(void)

{
  longlong lVar1;
  
  lVar1 = FUN_140d67120();
  return *(undefined8 *)(lVar1 + 0x38);
}



/* FUNCTION 140d67bb0 FUN_140d67bb0 */

undefined8 FUN_140d67bb0(void)

{
  longlong lVar1;
  
  lVar1 = FUN_140d67130();
  return *(undefined8 *)(lVar1 + 0x30);
}



/* FUNCTION 140d6fe50 FUN_140d6fe50 */

longlong FUN_140d6fe50(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if ((lVar1 == 0) || (*(int *)(param_1 + 0x18) != 1)) {
    lVar1 = 0;
  }
  return lVar1;
}


