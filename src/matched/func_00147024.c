/* func_00147024 : copy the fixed 9-byte record at D_009171A0 into dst (an
 * unaligned 64-bit ldl/ldr pair followed by the trailing byte), append the
 * terminator at D_009171B0 with LibcString_9, and when the second argument is
 * nonzero append D_009171C0 and then the argument itself.  game ee-gcc 3.2
 * with default flags reproduces the unaligned copy and the guarded call
 * chain exactly; the function returns 0. */
extern char D_009171A0[], D_009171B0[], D_009171C0[];
extern int LibcString_9(char *, char *);

int func_00147024(char *dst, char *b)
{
    __builtin_memcpy(dst, D_009171A0, 9);
    LibcString_9(dst, D_009171B0);
    if (b != 0) {
        LibcString_9(dst, D_009171C0);
        LibcString_9(dst, b);
    }
    return 0;
}
