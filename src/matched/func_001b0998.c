/* match-6000-nt33: two-call guarded table scan clone of func_001b0a60; re-read *(int*)p for each call; game -Os. */
extern char D_00BC6790[];
extern int func_001b5ff8(int);
extern int func_001b6030(int);
extern int func_001b9540(int, int, int, int, int);
int func_001b0998(int a, int b, int c, int d)
{
    int i;
    for (i = 1; i < 0x1E; i++) {
        char *p = (char *)((i * 4) + (int)D_00BC6790);
        int x = *(int *)p;
        if (x && func_001b5ff8(x) == 0 && func_001b6030(*(int *)p) == 0 &&
            func_001b9540(*(int *)p, a, b, c, d)) return 1;
    }
    return 0;
}
