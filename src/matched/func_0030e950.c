extern int func_0030ed28(void *);
extern int func_0030eb58(int, int);
int func_0030e950(char *p, long long *out) {
    if (func_0030ed28(p)) return func_0030eb58(0, 0xFF020203);
    out[0] = *(long long *)(p + 0xA8);
    out[1] = *(long long *)(p + 0xB0);
    out[2] = *(long long *)(p + 0xB8);
    out[3] = *(long long *)(p + 0xC0);
    out[4] = *(long long *)(p + 0xC8);
    return 0;
}
