/* match-6000-nt40: mixed int/byte/short field init.  Pinning all five
 * materialised constants to their retail registers (31->t1, 100->a1, 1->a3,
 * 64->t0, -128->a2) and declaring the p+0x14 base BEFORE the p+8 base makes
 * ee-gcc 2.96 emit the two addiu bases in the target order (v1 then v0).
 * CRI -O2; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
void func_00313040(void *p){
  register int c1 asm("t1") = 31;
  register int c2 asm("a1") = 100;
  register int c3 asm("a3") = 1;
  register int c4 asm("t0") = 64;
  register int c5 asm("a2") = -128;
  char *q = (char *)p + 0x14;
  int *r = (int *)((char *)p + 8);
  r[2] = c2;
  r[1] = c1;
  r[0] = 0;
  *(int *)((char *)p + 4) = c3;
  q[2] = (char)c5;
  q[1] = (char)c4;
  q[0] = 0;
}
