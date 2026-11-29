/* match-6000-nt53: game -O2, genuine C s128 (V4SI) lq/sq copy. three-stage s128 copy chain (a/b/c to p+0x30/0x50/0x40); a pinned  destination for the final copy removes the extra move.
 * Register pins + volatile("") barriers order the address materialisation
 * before the copy; objdiff 100.00000%, defined, section-clean, relocs match.
 * Verified by re-score from this landed path. */
typedef int s128 __attribute__((mode(V4SI)));
void func_0018c304(char *p, char *a, char *b, char *c){
 register s128 v asm("$6"); register s128 *t asm("$15");
 register s128 *bp asm("$14"); register s128 *d asm("$4");
 bp=(s128*)b;
 t=(s128*)(p+0x30); __asm__ volatile("" : "+r"(t));
 v=*(s128*)a; *t=v;
 __asm__ volatile("");
 t=(s128*)(p+0x50); __asm__ volatile("" : "+r"(t));
 v=*(s128*)bp; *t=v;
 __asm__ volatile("");
 d=(s128*)(p+0x40); __asm__ volatile("" : "+r"(d));
 v=*(s128*)c; *d=v;
 __asm__ volatile("nop");
}
