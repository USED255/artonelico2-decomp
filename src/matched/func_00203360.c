/* func_00203360 : accumulate func_00203054(p); when n > 0, call
 * baseelf_24(*(short *)(p+0x1E), n) and add func_00203054(result, b) to the
 * accumulator when it is non-zero.  CRI ee-gcc 2.96 with -O1 keeps p, b, n
 * and the accumulator in the target s-registers and schedules the two calls
 * with their original argument registers. */
extern int func_00203054();
extern int baseelf_24(int, int);
int func_00203360(char *p, int b, int n)
{
    int r = func_00203054(p);
    if (n > 0) {
        int q = baseelf_24(*(short *)(p + 0x1E), n);
        if (q) r += func_00203054(q, b);
    }
    return r;
}
