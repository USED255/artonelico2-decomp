/* match-6000-nt6: near twin func_00307990; cri -G0; bnel load-in-delay, else -1. objdiff 100% / section-clean / relocs match. */
extern long long D_009CA950;
extern int func_002b3a50(int, long long);
int func_002b30c0(int a) {
    int r = func_002b3a50(a, D_009CA950);
    if (!r) { r = -1; } else { r = *(int *)(r + 0xC); }
    return r;
}
