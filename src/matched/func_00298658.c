/* func_00298658 : retry func_00298358 up to 0x2710 times while it returns -1. */
extern int func_00298358(void *);
int func_00298658(void *p) {
    int n = 0x2710;
    int r;
    for (;;) {
        r = func_00298358(p);
        n--;
        if (n < 0) break;
        if (r != -1) break;
    }
    return r;
}
