/* manual-match batch Y — objdiff 100%, section-clean (game ee-gcc 3.2, default -O2). */
/* 四个参数分组钳位后右移 4 写全局表（源码存储序需穷举）. */
extern int D_009E5390[];

void func_00155b04(int a, int b, int c, int d)
{
    int ra, rb, rc, rd;
    D_009E5390[4] = a;
    D_009E5390[5] = b;
    D_009E5390[8] = c;
    D_009E5390[9] = d;
    if (a < 0) a += 15;
    if (c < 0) c += 15;
    if (b < 0) b += 15;
    if (d < 0) d += 15;
    ra = a >> 4;
    rc = c >> 4;
    rb = b >> 4;
    rd = d >> 4;
    D_009E5390[12] = ra;
    D_009E5390[13] = rc;
    D_009E5390[16] = rb;
    D_009E5390[17] = rd;
}
