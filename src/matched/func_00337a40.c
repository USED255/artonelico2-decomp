/* match-6000-nt3: near-twin func_00330628; two-argument callback.
 * cri (ee-gcc 2.96) -O2 -G0; objdiff 100% / section-clean / relocs match. */
typedef int s32;
extern s32 (*D_0082C9AC)(s32, s32);
extern s32 D_0082C9B0, D_0082C9B4;
void func_00337a40(void) {
    if (D_0082C9AC != 0) {
        D_0082C9AC(D_0082C9B0, D_0082C9B4);
    }
}
