/* Manual match (match-6000-l): 100% objdiff and section-clean; game ee-gcc 3.2 -O1.
 * Round R765: signed-byte clamp with a separate unsigned re-read on the else
 * path.  Pinning the check pointer to t5 and the store pointer to t6
 * (`register signed char *p asm("t5")`, `register unsigned char *q asm("t6")`)
 * keeps the lb and lbu loads distinct; -O1 puts the second a0+a1 into the bne
 * delay slot and gives the plain (non-likely) branch. */
void func_001f7294(signed char *a, int b, int c)
{
    register signed char *p asm("t5");
    register unsigned char *q asm("t6");
    if (!a) return;
    p = a + b;
    if (p[8] + c >= 0x80) {
        p[8] = 0x7F;
    } else {
        q = (unsigned char *)(a + b);
        q[8] = q[8] + c;
    }
}
