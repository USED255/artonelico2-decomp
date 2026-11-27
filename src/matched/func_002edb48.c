/* Manual match (match-6000-j): 100% objdiff and section-clean; CRI ee-gcc 2.96 -O2.
 * Round R745: guarded table lookup with stride 0x74 and field at +0x1388, twin of func_002edb18.
 * Writing the stride as `((n * 29) << 2)` instead of `n * 116` is essential: it makes
 * ee-gcc 2.96 emit `addu v1, a0, v1` (base-first) rather than `addu v1, v1, a0`,
 * which is the single instruction that separates 99.23% from 100%. */
struct S { char pad[0x1388]; int v; };

int func_002edb48(char *base, int n) {
    if (n == 8) return 0;
    return ((struct S *)(base + ((n * 29) << 2)))->v;
}
