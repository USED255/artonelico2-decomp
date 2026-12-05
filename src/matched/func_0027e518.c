/* 条件尾调族 twin B：与 0027e018 同构，首字节常量 0xC。
 * -Os（game / ee-gcc 3.2）；v 钉在 s1。objdiff 100% 段干净。 */
typedef signed char s8;
typedef short s16;
typedef int s32;

int func_0027dbbc(void);
int func_00144f50();
int func_00145264();

void func_0027e518(void *arg0)
{
    s8 *p = (s8 *)arg0;
    /* CONSTRAINT: v holds a local value consumed by this function; retail keeps it in $s1. Without the binding objdiff is 93.8%. No call crosses it. */
    register s32 v asm("s1");
    s32 i;
    s8 *q;

    *((s8 *)(p + 0x1FC5)) = 0xC;
    *((s8 *)(p + 0x1FC4)) = 7;
    v = func_0027dbbc();
    func_00144f50(p, *((s8 *)(p + 0x1FC5)), v, *((s8 *)(p + 0x1FC4)), p + 0x86C);
    if (v > 0) {
        i = 0;
        q = p + 0x1FC8;
        do {
            func_00145264(p, i, *q);
            i++;
            q++;
        } while (i < v);
    }
    *((s16 *)(p + 0x1FC2)) = v;
}
