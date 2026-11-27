/* match-6000-nt5: near twin func_002e6690; cri -O2 -G0; guard wrapper, error global D_009CF9E8, tail call func_00312d78. objdiff 100% / section-clean / relocs match. */
typedef int s32;
extern s32 func_002e4b58();
extern void func_002e90c8(s32 *);
extern void func_00312d78(s32, s32, s32);
extern s32 D_009CF9E8;

void func_002e5478(s32 arg0, s32 arg1, s32 arg2) {
    if (func_002e4b58() != 1) {
        func_002e90c8(&D_009CF9E8);
        return;
    }
    func_00312d78(arg0, arg1, arg2);
}
