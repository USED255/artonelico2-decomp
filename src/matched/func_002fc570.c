/* match-6000-nt40: four-word struct init at offsets 0/4/8/12 with a second
 * base at p+4.  Pinning the two materialised constants (-3 -> a1, 1 -> v0)
 * leaves the compiler free to allocate the p+4 pointer to v1, which is exactly
 * what the retail unit does.  With the constants unpinned the pointer lands in
 * v0 and the constants move to t6/t7 (96.9%/96.25% only).
 * CRI -O2; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
void func_002fc570(int *p){
  int *q = p + 1;
  /* CONSTRAINT: m holds a local value consumed by this function; retail keeps it in $a1. Without the binding objdiff is 96.2%. No call crosses it. */
  register int m asm("a1") = -3;
  /* CONSTRAINT: one holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 96.2%. No call crosses it. */
  register int one asm("v0") = 1;
  q[1] = m;
  q[2] = one;
  p[0] = 0;
  q[0] = 0;
}
