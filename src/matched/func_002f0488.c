extern int func_002ecf58(void *, int, int);

void func_002f0488(void *p, int v)
{
    /* CONSTRAINT: tmp holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 98.9%. No call crosses it. */
    register int tmp asm("v1");
    if (func_002ecf58(p, *(int *)((char *)p + 0x1FF4), v))
        return;
    tmp = *(int *)((char *)p + 0x3818);
    __asm__ volatile("" : "+r"(tmp));
    tmp += v;
    *(int *)((char *)p + 0x3818) = tmp;
}
