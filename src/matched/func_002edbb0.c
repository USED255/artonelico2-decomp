/* Manual match (match-6000-j): 100% objdiff and section-clean; CRI ee-gcc 2.96 -O2.
 * Round R745: twin of func_002edb48 — guarded table lookup with stride 0x74 and field
 * at +0x138C, returning 1 for the guard case. The `((n * 29) << 2)` stride form is
 * required to obtain the target's base-first `addu v1, a0, v1`. */
struct S { char pad[0x138C]; int v; };

int func_002edbb0(char *base, int n) {
    if (n == 8) return 1;
    return ((struct S *)(base + ((n * 29) << 2)))->v;
}
