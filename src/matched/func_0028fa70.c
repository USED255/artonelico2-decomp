/* manual-match batch Y — objdiff 100%, section-clean (game ee-gcc 3.2, default -O2). */
/* 5 次 do-while： advancing 指针读双半字 + 定址调用，末尾普通调用返回 0. */
extern void func_0028f0fc(int, int, short, short);
extern void func_0028f8a4(int);

int func_0028fa70(int *p)
{
    /* CONSTRAINT: i holds a local value consumed by this function; retail keeps it in $s0. Without the binding objdiff is 98.1%. No call crosses it. */
    register int i asm("s0");
    /* CONSTRAINT: q holds a local value consumed by this function; retail keeps it in $s1. Without the binding objdiff is 98.1%. No call crosses it. */
    register char *q asm("s1") = (char *)p;
    i = 0;
    do {
        i++;
        short a = *(short *)(q + 0x1C0);
        short b = *(short *)(q + 0x1C4);
        func_0028f0fc((int)p, (char)i, a, b);
        q += 8;
    } while (i < 5);
    func_0028f8a4((int)p);
    return 0;
}
