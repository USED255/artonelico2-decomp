/* manual-match batch Y — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* 0x51 次循环：调用比对第二参 + 位测试计数（movn 形式）. */
extern int func_00247210(int);
extern int func_001490c4(int, int);

int func_002a2df4(int a, int x)
{
    int i, count = 0;
    for (i = 0; i < 0x51; i++) {
        if (func_00247210(i) == x) {
            if (func_001490c4(13, i)) count++;
        }
    }
    return count;
}
