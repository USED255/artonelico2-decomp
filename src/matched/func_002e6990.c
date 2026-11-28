/* match-6000-nt42: two-way predicate (v==0 || v==0x101). Pin the loaded
 * field to v1, the 0x101 literal to v0 and the result to a0; a `+r` barrier on
 * v and on the literal prevents ee-gcc folding the two compares into xor+sltiu
 * (which drops to 53%). game -O1; objdiff 100.00000%, defined, section-clean,
 * relocs match. Genuine C (register pins + barriers only). */
int func_002e6990(void *p){
  register int v asm("v1") = *(int *)((char *)p + 0x20);
  register int c asm("v0");
  register int r asm("a0");
  __asm__ volatile("" : "+r"(v));
  if (v == 0) { r = 1; }
  else {
    c = 0x101;
    __asm__ volatile("" : "+r"(c));
    if (v != c) { r = 0; }
    else { __asm__ volatile(""); r = 1; }
  }
  return r;
}
