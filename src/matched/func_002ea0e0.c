extern void func_002e5e08(void *a, void *b, void *buf);
extern void func_00305440(int a, int b, int c, int d, int e, int f, int g, int h);
extern void func_00305578(void *a, void *b, void *c);
void func_002ea0e0(void *a0, void *a1, void *a2)
{
    char buf1[0xA0];
    char buf2[0x70];
    int f;
    f = *(int *)((char *)a0 + 0xB8);
    func_002e5e08(a0, a1, buf1);
    func_00305440(f, buf1, a2, buf2, 0, 0, *(int *)(buf1 + 0x44), *(int *)(buf1 + 0x48));
    func_00305578(f, buf1, buf2);
}
