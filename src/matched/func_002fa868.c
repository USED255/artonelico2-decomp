/* manual-match batch Y — objdiff 100%, section-clean (cri ee-gcc 2.96, default -O2). */
/* 双字段守卫 + 栈缓冲两连调用，返回无符号 <1. */
extern int func_002fe500(int, int *, int *);
extern int func_0030c480(int, int, int, int);

int func_002fa868(void *p)
{
    int buf[2];
    int a = *(int *)((char *)p + 0xA5C);
    int b = *(int *)((char *)p + 0xA60);
    if (a == -4) return 0;
    func_002fe500((int)p, buf, buf + 1);
    if (buf[0] < 0) return 0;
    return (unsigned)func_0030c480(buf[0], buf[1], a, b) < 1;
}
