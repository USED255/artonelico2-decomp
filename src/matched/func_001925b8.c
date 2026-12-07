extern int func_00192310();
extern int func_00192a8c(int a, int b);
struct E { short f0; char pad[18]; };
int func_001925b8(int a0, int a1, unsigned int a2)
{
    struct E *base = (struct E *)func_00192310();
    int i;
    if (base != 0 && a2 < 0x165) {
        for (i = 0; i < 12; i++) {
            int v = base[i].f0;
            if (v != -1 && func_00192a8c(v, (int)a2) >= 0) return i;
        }
    }
    return -1;
}
