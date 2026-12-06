typedef struct { int a, b, c, d; } D;
void LibgccCommon_49(float *p, D *q) {
    unsigned int v; unsigned int mant; unsigned int exp;
    v = *(unsigned int *)p;
    mant = v & 0x7FFFFF;
    exp = (v >> 23) & 0xFF;
    q->b = v >> 31;
    if (exp == 0) { q->a = 2; }
    else { q->c = (int)exp - 0x7F; q->a = 3; q->d = (mant << 7) | 0x40000000; }
}
