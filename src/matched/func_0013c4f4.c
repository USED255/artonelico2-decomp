/* match-6000-nt33: byte-init (5 fields) via two pinned pointer regs + store-order barriers; game -Os. */
struct S { char a, b, c, d, e; };
extern struct S D_009DFCA0;
#define BAR() __asm__ volatile("" ::: "memory")
void func_0013c4f4(void)
{
    register struct S *p0 asm("t6") = &D_009DFCA0;
    register struct S *p1 asm("t5") = &D_009DFCA0;
    register int c1 asm("t7"), c2 asm("t4");
    c1 = 0x46;
    p0->a = 0; BAR();
    p1->b = c1; BAR();
    c2 = 0x64; BAR();
    p1->c = c2; BAR();
    c1 = 0x32; BAR();
    p1->d = c2; BAR();
    p1->e = c1;
}
