/* manual-match batch R — objdiff 100%, section-clean (game, default flags). */
typedef signed char s8;
typedef int s32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern void func_00272de8(void *, s32, s32, s32);
void func_00272aa0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 >= 0) {
        if (arg1 < M2C_FIELD(arg0, s8 *, 0x4F5)) {
            func_00272de8(arg0 + (arg1 * 0x18) + 8, arg2, arg3, arg4);
        }
    }
}
