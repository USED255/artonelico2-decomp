/* match-6000-nt32: byte-init clone of func_0027e518 (two extra header stores); game -Os. */
typedef signed char s8;
typedef short s16;
typedef int s32;
extern int func_0027dbbc(void);
extern void func_00144f50(void *, s8, s32, s8, void *);
extern void func_00145264(void *, s32, s8);
void func_0027e5d8(void *arg0, int b)
{
    s8 *p = (s8 *)arg0;
    /* CONSTRAINT: v holds a local value consumed by this function; retail keeps it in $s1. Without the binding objdiff is 94.2%. No call crosses it. */
    register s32 v asm("s1");
    s32 i;
    s8 *q;
    *((s8 *)(p + 0x1FC7)) = (s8)b;
    *((s8 *)(p + 0x1FC6)) = 5;
    *((s8 *)(p + 0x1FC5)) = 2;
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
