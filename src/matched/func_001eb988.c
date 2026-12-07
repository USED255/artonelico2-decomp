struct S { char pad[0x2350]; void *p2350; };
struct Q { char pad[0x1720]; short f1720; };
int func_001ec7d8(void *, int);
int func_001eb988(struct S *p)
{
    struct Q *q;
    q = 0;
    if (func_001ec7d8(p, 0) && (q = (struct Q *)p->p2350) && q->f1720 > 0) return 1;
    return 0;
}
