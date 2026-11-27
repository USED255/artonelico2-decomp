/* Manual match (match-6000-p): 100% objdiff and section-clean; game ee-gcc 3.2,
 * -Os.
 * Twin of func_0024790c: record index i*0x20 + D_007EADA8 with product-first
 * addu, two out-params at sp+0/sp+4, then func_0018f024(a, b). */
extern char D_007EADA8[];
extern void func_00247870(char *, int *, int *);
extern void func_0018f024(int, int);

void func_0024795c(int i)
{
    int a = -1, b = -1;
    char *base = D_007EADA8;
    char *q = (char *)(i * 0x20 + (int)base);
    func_00247870(q + 4, &a, &b);
    func_0018f024(a, b);
}
