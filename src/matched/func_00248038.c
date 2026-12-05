/* Manual match (match-6000-n): 100% objdiff and section-clean; game ee-gcc 3.2,
 * -Os.
 * Round R762: six-byte record scan with `movz` match selection.  The byte sits
 * at a struct-member offset (+0x390) so GCC keeps the displacement in `lb`
 * instead of folding it into `%hi(D)`; the count is a zero-initialised loop
 * counter whose `+1` is computed before the `movz` in the `bnez` delay slot.
 * Twin of func_00247f10. */
extern char D_00C082A8[];
struct S { char pad[0x390]; signed char v; };

int func_00248038(int a)
{
    int cnt, r;
    if (a == -1) return 0;
    cnt = 0;
    r = 0;
    do {
        int x = ((struct S *)(cnt + (int)D_00C082A8))->v ^ (a + 1);
        int t = r + 1;
        if (x == 0) r = t;
        cnt++;
    } while (cnt < 6);
    return r;
}
