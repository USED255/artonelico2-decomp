/* Manual match (match-6000-n): 100% objdiff and section-clean; CRI ee-gcc 2.96,
 * default flags (-O2).
 * Round R760: two guarded output stores reading a table of pointers.  The
 * index is scaled with `i * 16` written before the loaded base (product-first
 * addu), and both offsets are layered through the local pointer `p = a + 0xA0`
 * so the `lw 0x218(p)` displacement survives.  Twin shape is the 16-instruction
 * guarded-store family; only the CRI compiler reproduces the register order. */
extern char D_00C082A8[];

void func_0032f480(char *a, int i, int *o1, int *o2)
{
    char *p = a + 0xA0;
    if (o1) *o1 = *(int *)(i * 16 + (int)*(int **)(p + 0x218));
    if (o2) *o2 = *(int *)(i * 16 + (int)*(int **)(p + 0x218) + 4);
}
