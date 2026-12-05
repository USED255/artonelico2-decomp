/* match-6000-nt4: near twin func_00192550; game default; return signed short at computed index; not-found -1; objdiff 100% / section-clean / relocs match. */
typedef int s32; typedef unsigned int u32;
extern int func_00192310();
s32 func_001924a0(s32 a0, s32 a1, u32 arg2) {
    s32 temp = func_00192310();
    if (temp != 0 && arg2 < 0xCU) {
        return *(short *)(arg2 * 0x14 + temp);
    }
    return -1;
}
