/* Manual match (match-6000-p): 100% objdiff and section-clean; CRI ee-gcc 2.96,
 * -O2 -G0.
 * Lazy-init counter: increment D_00828110, and on the first hit (value == 1)
 * clear D_00828138 with LibcString_8(dst, 0, 0x1040); always returns 1.
 * -G0 is required to materialize both globals with lui/%lo. */
extern int D_00828110;
extern char D_00828138[];
extern void LibcString_8(void *, int, int);

int func_00324790(void)
{
    if (++D_00828110 == 1)
        LibcString_8(D_00828138, 0, 0x1040);
    return 1;
}
