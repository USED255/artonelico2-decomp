/* manual-match batch Y — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* 0x51 次循环：调用比对 + 0x20 步长表短字段累加（结构体成员偏移防折叠）. */
extern int func_00247210(int);
extern char D_007EADA8[];
typedef struct { char pad[0x12]; short v; } S;

int func_00247804(int x)
{
    int i, sum = 0;
    for (i = 0; i < 0x51; i++) {
        if (func_00247210(i) == x) {
            S *p = (S *)((i * 0x20) + (int)D_007EADA8);
            sum += p->v;
        }
    }
    return sum;
}
