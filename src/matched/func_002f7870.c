/* func_002f7870 : scan count-limited table for key; return matching slot pointer */
int func_002f7870(char *p, int key)
{
    char *base = *(char **)(p + 0x2030);
    int n = *(int *)(base + 0x178);
    char *q = base + 0x180;
    int i = 0;
    if (n > 0) {
        char *r = p + 0x1720;
        do {
            if ((int)q == key) return (int)r;
            i++;
            q += 0xF0;
            r += 0x88;
        } while (i < n);
    }
    return 0;
}
