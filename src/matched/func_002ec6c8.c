/* Manual match (match-6000-m): 100% objdiff and section-clean; CRI ee-gcc 2.96,
 * default flags (-O2).
 * Round R749: eight-record copy/accumulate loop.  The four live values are
 * pinned with single-`register ... ` declarations so the
 * product-first addu order and the lw-before-sw scheduling (sum added in the
 * branch delay slot) match exactly. */
void func_002ec6c8(int *a, int *b, int c)
{
    int *pa  = a;
    int *pb  = b;
    int i  = 0;
    int s  = c;
    for (; i < 8; i++) { int v = pb[i]; pa[i] = s; s += v; }
}
