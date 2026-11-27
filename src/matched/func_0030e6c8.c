/* manual-match batch U — objdiff 100%, section-clean (CRI ee-gcc 2.96, -O2). */
/* The helper result must be pinned to a1 (register asm) so the branch compares r in a1
 * and the byte probe reuses it after r += 4; leaving it in v0 gives a different RA. */
extern char *func_0030e728(void *, int, int);
int func_0030e6c8(void *p, int n){
    register char *r asm("a1");
    r = func_0030e728(p, n, 0xBA);
    if (r == 0) return 0;
    r += 4;
    n -= r - (char *)p;
    if (n <= 0) return 0;
    return ((unsigned char)*r >> 6) < 1;
}
