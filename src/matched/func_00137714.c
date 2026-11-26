/* 手工匹配：game ee-gcc 3.2 -Os；MMIO 三次写入，末尾用 idiomatic nop 填 jr 延迟槽。 */
int func_00137714(int a, int b) {
    register int r asm("v0");
    r = 1;
    *(volatile int *)0x1000B010 = a & 0x0FFFFFFF;
    *(volatile int *)0x1000B020 = ((unsigned)b << 10) >> 4;
    *(volatile int *)0x1000B000 = 0x100;
    __asm__ volatile ("nop");
    return r;
}
