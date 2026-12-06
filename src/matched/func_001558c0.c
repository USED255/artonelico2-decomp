int D_009DFC08 __attribute__((section(".sdata"), weak));
extern void LibcStdio_21(void *buf, void *fmt, void *ap);
extern void func_002b8bb8(int a, void *b, void *c);
extern void func_002b8958(int a, void *buf);
void func_001558c0(void *a0, void *a1, void *fmt, ...)
{
    char buf[0xA0];
    LibcStdio_21(buf, fmt, (char *)__builtin_next_arg(fmt) - 0x28);
    if (buf[0] != 0) {
        func_002b8bb8(D_009DFC08, a0, a1);
        func_002b8958(D_009DFC08, buf);
    }
}
