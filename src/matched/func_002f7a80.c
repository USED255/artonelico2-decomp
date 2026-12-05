/* match-6000-nt6: near twin func_002f7a50; cri default; store 2 vs 3, drop trailing write. objdiff 100% / section-clean / relocs match. */
void func_002f7a80(unsigned int param_1) {
    int *piVar1 = (int *)param_1;
    if (param_1 != 0) {
        if (*piVar1 == 4) {
            *piVar1 = 2;
        } else {
            *piVar1 = 0;
        }
    }
}
