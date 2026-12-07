typedef int s128 __attribute__((mode(V4SI)));
extern void func_0015882c(void *a0, void *a1);
void func_00158808(void *dst, const void *src, void *src2, float f) {
    /* CONSTRAINT: r8 holds the 16-byte lq/sq temporary. The load from src produces it and
       the store to dst consumes it. Without the binding objdiff is 98.9%; retail keeps $8.
       No call crosses it. The two empty asm statements keep the lq/sq order; without them
       the match is 55.6%. */
    register s128 r8 asm("$8");
    r8 = *(const s128 *)src;
    __asm__("" : : "r"(r8));
    *(s128 *)dst = r8;
    __asm__("" : : "r"(dst));
    *(float *)((char *)dst + 0x20) = f;
    func_0015882c(dst, src2);
}
