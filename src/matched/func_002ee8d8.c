/* func_002ee8d8 : scan forward from p while the remaining count is at least
 * four; return the current pointer as soon as func_0030e658(p) equals the
 * target value, otherwise return null.  CRI ee-gcc 2.96 default flags place
 * the decrement and the pointer increment in the branch delay slots. */
extern int func_0030e658(void *);

void *func_002ee8d8(void *p, int n, int target)
{
    while (n >= 4) {
        if (func_0030e658(p) == target) return p;
        n--;
        p = (char *)p + 1;
    }
    return 0;
}
