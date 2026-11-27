/* func_00235b0c : guarded table lookup + tail call (v5: modify param in place) */
extern int func_002351f8(void);
extern void func_00235ac8(int, int);
extern unsigned char D_00BFEAA8[];
struct HS { char pad[6]; short h; };
void func_00235b0c(int a0, int a1)
{
    int r;
    int off;
    char *base;
    short h;
    if ((unsigned)a0 >= 100) return;
    r = func_002351f8();
    a1 += r;
    off = a0 * 20;
    base = (char *)D_00BFEAA8;
    h = ((struct HS *)(base + off))->h;
    func_00235ac8(a0, h + a1);
}
