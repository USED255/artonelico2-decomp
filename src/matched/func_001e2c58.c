typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
extern unsigned char *sp;
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
M2C_UNK baseelf_26(void *, M2C_UNK, M2C_UNK);
M2C_UNK baseelf_84(void *);
M2C_UNK func_001eb738(void *, M2C_UNK);
M2C_UNK func_002201f4(s32);
extern f32 D_0096E6E0;
void func_001e2c58(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0x1A6) = -1;
    func_002201f4(arg0 + 0xBBB40);
    baseelf_26(arg1, 5, 0);
    baseelf_84(arg1);
    func_001eb738(arg1, -1);
    /* CONSTRAINT: p holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 96.3%. No call crosses it. */
    register f32 *p asm("t7") = &D_0096E6E0;
    asm volatile("" : "+r"(p));
    M2C_FIELD(arg1, f32 *, 0x3878) = *p;
}
