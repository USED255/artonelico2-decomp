/* ghidra_draft manual match: two product-first table bases, delayed global store. */
extern int D_00807490[];
extern int D_009C9390[];
int func_002a3870(int i) {
    int off = i * 4;
    register int *p1 asm("v0") = (int *)((unsigned long)off + (unsigned long)D_00807490);
    register int x asm("a2") = *p1;
    register int b2 asm("v1") = (int)D_009C9390;
    int *p2 = (int *)((unsigned long)off + (unsigned long)b2);
    register int b3 asm("a1");
    asm volatile("lui %0,%%hi(D_009E5908)" : "=r"(b3));
    int y = *p2;
    asm volatile("sw %1,%%lo(D_009E5908)(%0)" :: "r"(b3), "r"(x) : "memory");
    return y;
}
