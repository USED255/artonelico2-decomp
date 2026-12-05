/* match-6000-nt32: guarded table scan cloned from func_001b4384 (4-arg callee); game -Os. */
extern char D_00BC6790[];
extern int func_001c72e4(void *, int, int, int);
struct S { char pad[0x2078]; void *p[0x80]; };
int func_001b40d0(int a, int b, int c)
{
    int i;
    for (i = 0; i < 0x80; i++) {
        void *q = ((struct S *)D_00BC6790)->p[i];
        if (q && func_001c72e4(q, a, b, c)) return 1;
    }
    return 0;
}
