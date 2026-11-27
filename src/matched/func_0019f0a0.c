/* Manual match (match-6000-s2): 100% objdiff and section-clean; game ee-gcc 3.2, default flags.
 * Guard on the halfword at +2; the guarded path still falls through to the three stores
 * (h4, h2, byte0). The stores must be volatile to keep that order, and an empty memory
 * clobber after them prevents the epilogue's `ld ra` from being scheduled between the two
 * short writes. The global is addressed as lui/%lo with the base kept in s2. */
extern char D_00BC06F8[];
extern void func_00153738(char *);

void func_0019f0a0(void)
{
    char *g = D_00BC06F8;
    if (*(short *)(g + 2) != -1) func_00153738(g + 8);
    *(volatile short *)(g + 4) = -1;
    *(volatile short *)(g + 2) = -1;
    *(volatile char *)g = 0;
    __asm__ volatile("" ::: "memory");
}
