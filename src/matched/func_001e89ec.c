/* match-6000-nt53: game -O2, genuine C s128 (V4SI) lq/sq stack copy. A leading
 * volatile("" : "+m"(tmp)) barrier forces the stack frame before the field
 * load; pins hold the source/value registers. objdiff 100.00000%, defined,
 * section-clean, relocs match. */
typedef int s128 __attribute__((mode(V4SI)));
float func_001e89ec(char *p){
 volatile s128 tmp;
 /* CONSTRAINT: val holds a local value consumed by this function; retail keeps it in $$8. Without the binding objdiff is 96.2%. No call crosses it. */
 register s128 val asm("$8"); register s128 *s asm("$15");
 __asm__ volatile("" : "+m"(tmp));
 s=(s128*)(*(char**)(p+0xB20)+0x10); __asm__ volatile("" : "+r"(s));
 val=*s; __asm__ volatile("" : "+r"(val));
 tmp=val; __asm__ volatile("" : "+m"(tmp));
 return *(float*)&tmp;
}
