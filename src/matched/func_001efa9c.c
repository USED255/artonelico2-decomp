/* match-6000-nt53: game -O2, genuine C s128 (V4SI) copy + in-place float scaling.
 * Pins hold the s128 source/value registers; a float local plus volatile("")
 * barriers order the final multiplier load after the dst load.  objdiff
 * 100.00000%, defined, section-clean, relocs match. */
typedef int s128 __attribute__((mode(V4SI)));
void func_001efa9c(char *dst,char *p){
 register s128 v asm("$8"); register s128 *s asm("$15");
 float a2;
 s=(s128*)(*(char**)(p+0xF0)+0x30); __asm__ volatile("" : "+r"(s));
 v=*s; __asm__ volatile("" : "+r"(v));
 *(s128*)dst=v;
 __asm__ volatile("");
 ((float*)dst)[0]*=*(float*)(p+0x90);
 __asm__ volatile("");
 ((float*)dst)[1]*=*(float*)(p+0x94);
 __asm__ volatile("");
 a2=((float*)dst)[2]; __asm__ volatile("");
 ((float*)dst)[2]=a2*(*(float*)(p+0x90));
}
