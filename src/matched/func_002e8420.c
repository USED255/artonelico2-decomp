/* func_002e8420 : index the 0x514-byte record table at a0 by a1*36 + 0x4F8;
 * call func_002e84a8(a0, a1), conditionally call the five-argument
 * func_002e5c70(a0, a2+0xC0, *(q+0x14), 0, 0) when *(q+0x18) == 1, then store
 * a2 into *(q+0x1C).  ee-gcc 2.96 (CRI) with default flags reproduces the
 * branch polarity and register allocation; objdiff 100% with clean sections. */
struct S { char pad[0x514]; };
extern void func_002e84a8(struct S *, int);
extern void func_002e5c70(struct S *, int, int, int, int);

void func_002e8420(struct S *p, int i, int a)
{
    char *q = (char *)p + i * 36 + 0x4F8;
    int v = *(int *)(q + 0x14);
    func_002e84a8(p, i);
    if (*(int *)(q + 0x18) == 1)
        func_002e5c70(p, a + 0xC0, v, 0, 0);
    *(int *)(q + 0x1C) = a;
}
