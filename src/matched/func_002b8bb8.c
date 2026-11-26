/* ghidra_draft manual match: movn select via pinned compare registers. */
void func_002b8bb8(int *p, unsigned a, unsigned b) {
    register unsigned x asm("v1") = p[0];
    register unsigned y asm("v0") = p[1];
    register unsigned ca asm("t0");
    register unsigned cb asm("a3");
    asm("sltu %0,%1,%2" : "=r"(ca) : "r"(a), "r"(x));
    asm("sltu %0,%1,%2" : "=r"(cb) : "r"(b), "r"(y));
    x -= 1;
    y -= 1;
    if (ca) x = a;
    if (cb) y = b;
    p[4] = x;
    p[5] = y;
}
