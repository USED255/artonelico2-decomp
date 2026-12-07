/* func_0035f3d8 : initialise a callback/dispatch struct in the retail store order. */
struct S {
    int f00, f04, f08;
    short f0c, f0e;
    int f10, f14, f18;
    void *self;
    void *f20, *f24, *f28, *f2c;
    char pad[0x54 - 0x30];
    int f54;
};
extern void func_00363610(void);
extern void func_00363670(void);
extern void func_003636f0(void);
extern void func_00363758(void);

void func_0035f3d8(struct S *p, int a, int b, int c) {
    p->f54 = c;
    p->f0c = a;
    p->f0e = b;
    p->f20 = (void *)func_00363610;
    p->f24 = (void *)func_00363670;
    p->f00 = 0;
    p->f04 = 0;
    p->f08 = 0;
    p->f28 = (void *)func_003636f0;
    p->f2c = (void *)func_00363758;
    p->f10 = 0;
    p->f14 = 0;
    p->f18 = 0;
    __asm__ volatile("" : "+r"(p));
    p->self = p;
}
