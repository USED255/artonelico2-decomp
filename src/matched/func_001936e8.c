typedef float f32;

extern f32 D_009561F8;

f32 func_001936e8(void) {
    register f32 *p asm("t7") = &D_009561F8;
    __asm__ volatile("" : "+r"(p));
    return *p;
}
