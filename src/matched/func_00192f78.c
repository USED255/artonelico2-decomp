/* Manual match (match-6000-t): 100% objdiff and section-clean; game ee-gcc 3.2, default flags.
 * Two chained calls produce the table index and the record number v; a negative v returns
 * -1. The table pointer must first be copied into a local q and then advanced in a separate
 * statement (`q += v * 0x18`) so GCC emits `addu ptr, ptr, product` rather than the
 * product-first form; the final halfword load supplies the int return value. */
extern int D_00778210[];
extern int func_0018d9fc(void);
extern int func_00192e58(int);
int func_00192f78(int a)
{
    int v = func_00192e58(func_0018d9fc());
    char *q;
    if (v < 0) return -1;
    q = (char *)D_00778210[a];
    q += v * 0x18;
    return *(short *)q;
}
