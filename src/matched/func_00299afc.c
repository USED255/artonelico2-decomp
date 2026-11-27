/* 多守卫 + 栈缓冲 + 4 参尾调；乘积钉 t7 以复现 mult 目标寄存器。
 * manual_match_ax：ee-gcc 3.2（game）-Os，objdiff 100%、段干净、重定位一致。 */
typedef short s16;
extern void *func_002999c0(void *, int);
extern void func_00129e3c(s16 *, void *);
extern void func_0029ac70(void *, void *, int, int);

void func_00299afc(void *p0, char *x0, int y0)
{
    register void *p asm("s3") = p0;
    register char *x asm("s2") = x0;
    register int y asm("s1") = y0;
    register void *rec asm("s0");
    register int idx asm("t7");
    char *q;
    s16 buf[8];
    int d;
    rec = func_002999c0(x, y);
    if (!rec || *(int *)((char *)rec + 0x40) == 0) return;
    idx = y * 0x90;
    q = x + idx + 0x6510;
    func_00129e3c(buf, q);
    d = buf[3] - buf[1];
    if (*(s16 *)(x + 0x67A4) != 6) return;
    func_0029ac70(p, (char *)rec + 0x60, *(s16 *)(q + 0xC), *(s16 *)(q + 0xE) - d);
}
