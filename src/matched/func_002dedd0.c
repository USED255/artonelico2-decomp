/* ghidra_draft manual match: shared 0x600 argument; store-then-reload sum. */
int func_002dedd0(int x, int *p, int *q, int *r) {
    int a = 0x4000, b = 0x100;
    *p = a;
    x = 0x600;
    *q = b;
    *r = x;
    return *p + *q + x;
}
