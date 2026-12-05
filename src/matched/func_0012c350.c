void func_0012c350(int param_1)
{
  int iVar1;
  unsigned short *puVar2;

  iVar1 = 0;
  do {
    puVar2 = (unsigned short *)(iVar1 * 0x14 + param_1 + 0x2);
    iVar1 = iVar1 + 1;
    {
      unsigned short uVar3 = *puVar2;
      int iVar4 = (short)uVar3;
      if (0 < iVar4) {
        *puVar2 = uVar3 - 1;
      }
    }
  } while (iVar1 < 0x20);
  *(unsigned short *)(param_1 + 0x282) = *(unsigned short *)(param_1 + 0x282) - 1;
  return;
}
