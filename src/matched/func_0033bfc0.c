/* match-6000-nt5: near twin func_0033b498; cri -Os; 3-way arg1 dispatch (0xC / 0x10 / callback 0x38); bnezl shape. objdiff 100% / section-clean / relocs match. */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;
#define NULL 0
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_0033bfc0(void *arg0, s32 arg1) {
    s32 (*temp_v0)(s32, s32);

    if (arg1 == 1) {
        return M2C_FIELD(arg0, s32 *, 0xC);
    }
    if (arg1 == 0) {
        return M2C_FIELD(arg0, s32 *, 0x10);
    }
    temp_v0 = M2C_FIELD(arg0, s32 (**)(s32, s32), 0x38);
    if (temp_v0 != NULL) {
        temp_v0(M2C_FIELD(arg0, s32 *, 0x3C), -3);
    }
    return 0;
}
