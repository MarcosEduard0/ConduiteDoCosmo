
/* FUNCTION 140b2f370 FUN_140b2f370 */

ulonglong FUN_140b2f370(longlong param_1,byte param_2)

{
  ulonglong in_RAX;
  
  if (param_2 <= *(byte *)(param_1 + 0x158)) {
    return (ulonglong)*(byte *)((ulonglong)param_2 + 0x1c3 + param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}



/* FUNCTION 140b2f440 FUN_140b2f440 */

ulonglong FUN_140b2f440(longlong param_1,byte param_2)

{
  ulonglong in_RAX;
  
  if (param_2 <= *(byte *)(param_1 + 0x158)) {
    return (ulonglong)*(byte *)((ulonglong)param_2 + 0x15f + param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}


