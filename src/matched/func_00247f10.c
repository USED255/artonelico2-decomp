/* Manual match (match-6000-n): 100% objdiff and section-clean; game ee-gcc 3.2,
 * -Os.
 * Round R761: byte clamp on a record reached through a layered offset.  The
 * record stride is `a * 5` written as `a * 4 + a`; the two displacements are
 * separate (`p += 0x220`, then `p[7]`), and the clamp is `if (x >= 0x80) x = 0x7F`
 * so GCC emits the target's `slti`/`movz` pair.  Twin of func_00248038. */
extern char D_00C082A8[];

void func_00247f10(int a, int b, int v)
{
    char *p;
    int x;
    if (a == -1) return;
    p = (char *)(a * 4 + a + (int)D_00C082A8) + b;
    p += 0x220;
    x = *(signed char *)(p + 7) + v;
    if (x >= 0x80) x = 0x7F;
    *(signed char *)(p + 7) = x;
}
