/* match-6000-nt32: nibble-set clone of func_00192048 with equality guard; game -Os. */
typedef unsigned int u32;
extern unsigned char D_00BB8D50[];
int func_00192090(u32 arg0, int arg1)
{
  unsigned char *ptr;
  unsigned char v;
  if (arg0 < 0x198U) {
    ptr = D_00BB8D50 + arg0;
    v = *ptr;
    if (arg1 != (v >> 4)) {
      *ptr = (*ptr & 0xF) | (arg1 << 4);
      return 1;
    }
  }
  return 0;
}
