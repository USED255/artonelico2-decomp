/* func_00313c20 : bounded record scan with conditional halfword-sized slot write.
 * The record count at D_00A34A68+0x40 gates the loop; the base pointer at +0x44
 * must be loaded before the guard so the CRI compiler places it in the blez
 * delay slot.  `q` advances by 0x660 per iteration while the destination
 * pointer `r` (base + idx*4 + 0x18) advances in the loop-branch delay slot.
 * ee-gcc 2.96 with -O2 reproduces the exact nop/scheduling and all 21 instructions. */
extern int D_00A34A68[];
void func_00313c20(int idx, int val)
{
    int n;
    char *q;
    char *r;
    n = D_00A34A68[0x40 / 4];
    q = (char *)D_00A34A68[0x44 / 4];
    if (n <= 0) return;
    r = q + idx * 4 + 0x18;
    do {
        int t;
        t = *(int *)q;
        q += 0x660;
        if (t == 2) *(int *)r = val;
        n--;
        r += 0x660;
    } while (n != 0);
}
