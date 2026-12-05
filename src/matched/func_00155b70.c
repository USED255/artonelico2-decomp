/* func_00155b70 : when the small-data counter D_009DCA10 is nonzero, call
 * func_002a5000(0,0,0), walk D_009E53E0 calling baseelf_104 on every entry and
 * clearing it, then clear the counter.  Declaring D_009DCA10 as a weak .sdata
 * definition makes game ee-gcc 3.2 emit %gp_rel references; with -Os objdiff
 * reports 100% and the object has no non-.text allocatable section. */
int D_009DCA10 __attribute__((section(".sdata"), weak));
extern void *D_009E53E0[];
extern void func_002a5000(int, int, int);
extern void baseelf_104(void *);

void func_00155b70(void)
{
    int n;
    int i;
    void *p;
    n = D_009DCA10;
    if (n == 0) return;
    func_002a5000(0, 0, 0);
    for (i = 0; i < D_009DCA10; i++) {
        p = D_009E53E0[i];
        baseelf_104(p);
        D_009E53E0[i] = 0;
    }
    D_009DCA10 = 0;
}
