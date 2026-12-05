/* manual-match batch Y — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* 两次调用 + 结构体字段写入（fF8 偏移须 0xF8 不因对齐变 0xFC）. */
extern void func_0019f0a0(void);
extern void func_001532ac(void *, int);
extern char D_00BC06F8[];

typedef struct {
    char f0;
    char pad1;
    short f2;
    short f4;
    char pad[0xF2];
    int fF8;
} S;

void func_0019f0f8(int a, int b)
{
    /* CONSTRAINT: pa holds a local value consumed by this function; retail keeps it in $s2. Without the binding objdiff is 76.9%. No call crosses it. */
    register int pa asm("s2") = a;
    S *s = (S *)D_00BC06F8;
    func_0019f0a0();
    s->f2 = b;
    func_001532ac((char *)s + 8, pa);
    s->f4 = pa;
    s->f0 = 1;
    s->fF8 = 2;
}
