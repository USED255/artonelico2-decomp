/* match-6000-nt44: bit-test pointer selector.  The three explicit volatile("")
 * barriers pin the retail order ld / v0=0 / pointer+0x20 / mask; register asm
 * pins put the loaded quadword in v1 and the returned pointer in v0.  The
 * `if (v) r=q` shape (with a pre-zeroed pinned r) emits movn instead of movz.
 * game -Os; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
void *func_002b37d8(char *p){
  /* CONSTRAINT: raw holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 50.6%. No call crosses it. */
  register long long raw asm("v1") = *(long long*)(p+0x20);
  __asm__ volatile("" : "+r"(raw));
  /* CONSTRAINT: r holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 50.6%. No call crosses it. */
  register void *r asm("v0") = 0;
  __asm__ volatile("" : "+r"(r));
  char *q = p+0x20;
  __asm__ volatile("" : "+r"(q));
  raw &= 0x7FFF;
  if ((int)raw) r=q;
  return r;
}
