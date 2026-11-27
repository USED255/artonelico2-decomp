/* Manual match (match-6000-o): 100% objdiff and section-clean; CRI ee-gcc 2.96,
 * -Os.
 * Round R750: conditional tail call.  The record pointer must be typed `void *`
 * so GCC keeps the `lw` of `*q` in the `bnez` delay slot, and the tail call must
 * pass the pre-loaded value rather than re-reading the pointer. */
extern void func_002ebe10(int, char *, int);

void func_002ebdc8(char *a, int b)
{
    void *q = *(void **)(a + 0x2074);
    int x = *(int *)q;
    char *p = a + 0x1080;
    if (b == 0 && *(int *)((char *)q + 0x2C) == 1) return;
    func_002ebe10(x, p, b);
}
