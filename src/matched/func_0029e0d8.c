/* manual-match batch Y — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* 10 槽线性查找 ==-1：字写 + 三个 volatile 字节写. */
extern int D_00C0D378[];

void func_0029e0d8(int a, char b, char c, char d)
{
    int i;
    for (i = 0; i < 10; i++) {
        char *p = (char *)((i * 8) + (int)D_00C0D378);
        if (*(int *)p == -1) {
            char *q = p + 1;
            char *r = p + 2;
            *(volatile char *)(p + 4) = b;
            *(volatile int *)p = a;
            *(volatile char *)(q + 4) = c;
            *(volatile char *)(r + 4) = d;
            return;
        }
    }
}
