extern short D_009DFCC8[];
extern int D_0058B29C;
int func_00150724(int key)
{
    int i;
    for (i = 0; i < D_0058B29C; i++)
        if (D_009DFCC8[i] == key) return i;
    return -1;
}
