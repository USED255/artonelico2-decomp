/* match-6000-nt29: struct-member offset 0x40 keeps lw offset; game -O1. */
struct S { char pad[0x40]; int f; };
int *func_001e848c(int a0) {
    int i = 0;
    while (1) {
        struct S *p = (struct S *)(i * 0x48 + a0 + 0x122E0);
        if (p->f == 0) return (int *)p;
        if (++i >= 4) break;
    }
    return 0;
}
