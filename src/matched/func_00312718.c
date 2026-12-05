/* func_00312718 : count-limited object array write (ee-gcc 2.96, default flags) */
struct S { char pad[0x54]; int n; char *p; };
extern struct S D_00A30DC0;
void func_00312718(int idx, int val)
{
    int n = D_00A30DC0.n;
    char *p = D_00A30DC0.p;
    int off;
    if (n <= 0) return;
    off = idx * 4 + 0x190;
    do {
        if (*(int *)(p + 0x188) == 2) *(int *)(p + off) = val;
        p += 0x440;
    } while (--n != 0);
}
