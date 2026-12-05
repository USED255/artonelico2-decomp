/* match-6000-nt53: game -O2, genuine C s128 (V4SI) queue push. Pinned queue
 * head/next registers plus a barrier between the two pointer stores hold the
 * target schedule. objdiff 100.00000%, defined, section-clean, relocs match. */
typedef int s128 __attribute__((mode(V4SI)));
void func_002bb498(char **p,s128 v){
 /* CONSTRAINT: q holds a local value consumed by this function; retail keeps it in $$2. Without the binding objdiff is 62.5%. No call crosses it. */
 register char *q asm("$2"); register char *n asm("$3");
 q=*p; __asm__ volatile("" : "+r"(q));
 *(s128*)q=v;
 n=q+0x10; __asm__ volatile("" : "+r"(n));
 *p=n;
 __asm__ volatile("" : "+r"(p));
 *(char**)((char*)p+0xC)=q;
}
