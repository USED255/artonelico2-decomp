struct S { char b; char pad; short x; short y; };
extern int D_00BC0700[];
extern void func_001532d4(void *, int, int, int, int);
extern void func_001532e8(void *, int, int);
void func_0019f040(void) {
    struct S *q;
    func_001532d4(D_00BC0700, 0x80, 0x80, 0x80, 0x80);
    func_001532e8(D_00BC0700, 0, 0);
    q = (struct S *)((char *)D_00BC0700 - 8);
    q->b = 0;
    q->x = -1;
    q->y = -1;
}
