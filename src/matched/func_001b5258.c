/* Manual match (match-6000-l): 100% objdiff and section-clean; game ee-gcc 3.2 -Os.
 * Round R760: guarded record-array lookup with a non-zero struct-member offset.
 * Writing the 0x2078 field as ((struct S *)D)->p[a] keeps the constant in the
 * lw displacement instead of folding it into %hi; the 64-bit field is returned
 * as (v >> 57) & 1, which reproduces the dsrl32/andi pair. */
extern char D_00BC6790[];
struct S { char pad[0x2078]; void *p[0x80]; };
int func_001b5258(int a)
{
    if (a < 0x80) {
        void *q = ((struct S *)D_00BC6790)->p[a];
        if (q) return (int)(((unsigned long long)*(long long *)((char *)q + 0xF0)) >> 57) & 1;
    }
    return 0;
}
