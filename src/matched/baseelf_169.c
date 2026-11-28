/* match-6000-nt41: counter-bumped strided store pair.  Pin the counter to v0,
 * its increment to t6 (with a `+r` barrier so it is not folded back into v0),
 * the shift offset to t7 and the pointer base to a0; writing `off + base` then
 * yields the retail `addu t7,t7,a0` operand order.  The final barrier locks the
 * 0x1B0/0x20 store order.  CRI -O2; objdiff 100.00000%, defined, section-clean,
 * relocs match. Genuine C. */
struct S { char pad[0x1C]; int cnt; char pad2[0x1F0]; };
void baseelf_169(struct S *p, int a, int b){
  register int i asm("v0") = p->cnt;
  register int off asm("t7") = i << 2;
  register int base asm("a0") = (int)p;
  register int *q asm("t7") = (int *)(off + base);
  register int ni asm("t6") = i + 1;
  __asm__ volatile("" : "+r"(ni));
  p->cnt = ni;
  *(int *)((char *)q + 0x1B0) = b;
  __asm__ volatile("");
  *(int *)((char *)q + 0x20) = a;
}
