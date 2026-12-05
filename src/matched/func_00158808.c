typedef int s128 __attribute__((mode(V4SI)));
extern void func_0015882c(void *a0, void *a1);
void func_00158808(void *dst, const void *src, void *src2, float f) {
    /* CONSTRAINT: retail uses $8 for the 128-bit temporary */
    register s128 r8 asm("$8");
    r8 = *(const s128 *)src;
    __asm__("" : : "r"(r8));
    *(s128 *)dst = r8;
    __asm__("" : : "r"(dst));
    *(float *)((char *)dst + 0x20) = f;
    func_0015882c(dst, src2);
}
