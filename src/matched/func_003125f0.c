/* func_003125f0 : run func_00312820 on p; a non-zero result tail-calls
 * func_0030fe60(0, 0xFF030201) with the error code materialised by lui/ori.
 * On success call func_003128c0 and func_00312660(p, 0x42C), write 1 at
 * p+0x188 and return 0.  CRI ee-gcc 2.96 with -Os matches the conditional
 * tail call and the field write order. */
extern int func_00312820(void *);
extern void func_003128c0(void *);
extern int func_00312660(void *, int);
extern int func_0030fe60(int, int);
int func_003125f0(char *p)
{
    if (func_00312820(p) != 0) return func_0030fe60(0, 0xFF030201);
    func_003128c0(p);
    func_00312660(p, 0x42C);
    *(int *)(p + 0x188) = 1;
    return 0;
}
