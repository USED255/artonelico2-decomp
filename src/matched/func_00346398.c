/* Manual match (match-6000-k): 100% objdiff and section-clean; CRI ee-gcc 2.96 -Os.
 * Round R745: conditional field write + call.  The base pointer loaded from p+0x40
 * must be pinned to a0 (`register void *q asm("a0")`) so the load lands in the bnez
 * delay slot and the call reuses a0 directly.  The guard must be computed via
 * `c = (n < 2); if (!c) ... else ...` with `c` pinned to v0: plain `if (n >= 2)`
 * emits an extra `xori v0,v0,1` and drops to 87.7%. */
extern int func_00345478(void *);

struct S { char pad[0x87c]; int v; };

int func_00346398(void *p, unsigned int n)
{
    /* CONSTRAINT: q holds a local value consumed by this function; retail keeps it in $a0. Without the binding objdiff is 85.0%. No call crosses it. */
    register void *q asm("a0");
    /* CONSTRAINT: c holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 85.0%. No call crosses it. */
    register int c asm("v0");
    q = *(void **)((char *)p + 0x40);
    c = (n < 2);
    if (!c) { return -1; }
    else {
        ((struct S *)q)->v = (int)n;
        func_00345478(q);
        return 1;
    }
}
