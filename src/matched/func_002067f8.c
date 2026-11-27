extern int func_001ec490(int, int);
extern void func_0021b834(void *);
extern void func_0021be98(int, int, void *);

void func_002067f8(int a, int b, int c, int d, int e)
{
    char buf[0x10];
    c += func_001ec490(b, e);
    func_0021b834(buf);
    buf[8] = 0x13;
    *(int *)buf = e;
    *(short *)(buf + 4) = c;
    *(short *)(buf + 6) = d;
    func_0021be98(a, b, buf);
}
