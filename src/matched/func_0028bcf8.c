typedef int s32;
typedef signed char s8;
extern void func_0028a3e8(void);

s32 func_0028bcf8(void *arg0) {
    register s32 two asm("t7") = 2;
    __asm__ volatile("" : "+r"(two));
    s32 var_v0 = -1;
    if (*(s8 *)((char *)arg0 + 0x23DE) == two) {
        func_0028a3e8();
        var_v0 = 0;
    }
    return var_v0;
}
