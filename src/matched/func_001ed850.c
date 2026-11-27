/* match-6000-nt8: near twin func_001ed7ac; game -O1; objdiff 100% / section-clean / relocs match. */
typedef int s128 __attribute__((mode(V4SI)));
extern int func_001ed590(int);
void func_001ed850(char *p){
    register s128 *src asm("t7");
    register s128 val asm("a2");
    func_001ed590((int)(p + 0x870));
    __asm__ volatile("addiu %0, %1, 0x880" : "=r"(src) : "r"(p));
    val = *src;
    *(s128 *)p = val;
}
