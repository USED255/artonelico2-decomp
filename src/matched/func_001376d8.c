/* match-6000-nt42: MMIO absolute-address write cluster. Pin all five
 * materialised constants to their retail registers (mask 0x0FFFFFFF->t7,
 * addresses 0x1000B430/0x1000B400->t6, 0x1000B420->t7, 0x105->t7) and end with
 * an explicit `nop` so the final store is emitted BEFORE `jr ra` (delay slot
 * becomes nop). game -O2; objdiff 100.00000%, defined, section-clean, relocs match. */
void func_001376d8(unsigned int a){
  register unsigned int mask asm("t7") = 0x0FFFFFFF;
  register unsigned int p1 asm("t6") = 0x1000B430;
  *(unsigned int *)p1 = a & mask;
  {
    register unsigned int p2 asm("t7") = 0x1000B420;
    *(unsigned int *)p2 = 0;
  }
  {
    register unsigned int p3 asm("t6") = 0x1000B400;
    register unsigned int v asm("t7") = 0x105;
    *(unsigned int *)p3 = v;
  }
  __asm__ volatile("nop");
}
