/* candidate 1: conditional tail-call + multi-guard */
extern int func_002efef8(void *);
extern int func_002efcd8(int, int);
extern int func_002edbb0(void *, int);
extern void func_002edb80(void *, int, int);
int func_002fbbe8(void *p)
{
    int v;
    if (func_002efef8(p) != 0) return func_002efcd8(0, 0xFF000135);
    v = *(int *)((char *)p + 0x1FB4);
    if (func_002edbb0(p, v) == 1) return 0;
    func_002edb80(p, v, 1);
    *(int *)((char *)p + 0x44) = 1;
    return 0;
}
