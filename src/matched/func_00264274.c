typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
typedef int s128 __attribute__((mode(V4SI)));
extern void *func_00264040();
extern s32 D_0061D4C0;
void func_00264274(s16 dummy0, s32 arg1, s128 *arg2) {
    void *tv = func_00264040();
    if (tv != 0) {
        *(s16 *)tv = 3;
        *(s32 *)((char *)tv + 4) = D_0061D4C0 + (arg1 * 0x470);
    /* CONSTRAINT: d128p holds a local value consumed by this function; retail keeps it in $$13. Without the binding objdiff is 95.2%. No call crosses it. */
    register s128 *d128p asm("$13"); register s128 *s128p asm("$17"); register s128 v128 asm("$8");
        s128p = arg2; d128p = (s128 *)((char *)tv + 0x10);
        __asm__ volatile("" : "+r"(s128p)); __asm__ volatile("" : "+r"(d128p));
        v128 = *s128p; *d128p = v128;
    }
}
