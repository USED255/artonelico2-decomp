extern char D_00AD8290[];
extern void func_0012d7c8(void);
struct S { char pad[0x1C0]; float a,b,c,d; };
void func_0012d79c(float a, float b, float c, float d) {
    struct S *p = (struct S *)D_00AD8290;
    p->a = a; p->b = b; p->c = c; p->d = d;
    func_0012d7c8();
}
