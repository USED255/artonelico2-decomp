/* match-6000-nt49: dual-call guard with zeroed out-params and an indirect
 * callback on the success path.  CRI (ee-gcc 2.96) -O2 / -Os;  the two `*d=0`
 * stores straddle the guard call (one in its delay slot), the failure path is
 * a 5-arg tail call, and the success path returns the indirect call result.
 * Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
struct S { char pad[0xD4]; int (*f)(void *, int); };
extern int func_0030ed28(struct S *);
extern int func_0030eb58(int, int, void *, void *, void *);

int func_0030ca48(struct S *p, int b, void *c, int *d, int *e)
{
    *d = 0;
    *e = 0;
    if (func_0030ed28(p)) return func_0030eb58(0, 0xFF020301, c, d, e);
    return p->f(p, b);
}
