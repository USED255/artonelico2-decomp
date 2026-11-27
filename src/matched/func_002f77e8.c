/* Manual match (match-6000-o): 100% objdiff and section-clean; CRI ee-gcc 2.96,
 * default flags.
 * Round R746: 16-step stride scan.  The comparison pointer must be computed as
 * `q = p + 8` before `p += 0x88`, so GCC sinks the increment ahead of the
 * compare and keeps `v` live in the match path.  CRI compiler only. */
int func_002f77e8(char *a, char *b)
{
    int v = *(int *)(a + 0x2030) + 0x180;
    char *p = a + 0x1720;
    int i;
    for (i = 0; i < 0x10; i++) {
        char *q = p + 8;
        p += 0x88;
        if (q == b) return v;
        v += 0xF0;
    }
    return 0;
}
