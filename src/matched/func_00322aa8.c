/* match-6000-nt14: near twin func_00322ae8 (0.786); game -O2, objdiff 100% section-clean.
 * 间接调用簇：v0/v1/a0/a2 寄存器 pin + sll/addu 空 asm 屏障固定求值序。 */
typedef int (*fn_t)(void *, int);
int func_00322aa8(int *p, int i)
{
    register int base asm("v0") = p[3];
    register int idx asm("a0");
    __asm__ volatile("" : "+r"(base));
    __asm__ volatile("sll %0,%1,2" : "=r"(idx) : "r"(i));
    __asm__ volatile("addu %0,%0,%1" : "+r"(base) : "r"(idx));
    register int a asm("v1") = ((int *)base)[2];
    register int b asm("a0") = *(int *)(a + 8);
    register int c asm("a2") = *(int *)b;
    register int f asm("v0") = *(int *)(c + 0x24);
    fn_t fn = (fn_t)f;
    return ((unsigned)fn((void *)b, 0)) >> 1;
}
