/* func_0010e414 : copy the 16-byte global D_008B3C30 into a stack buffer
 * (game ee-gcc 3.2 emits the big-endian ldl/ldr + sdl/sdr pair) and then run
 * three callbacks with the original argument.  The first two callbacks both
 * take a zero second argument; the last one receives the buffer address.
 * Default game ee-gcc 3.2 flags reproduce the early `move a1,zero` and the
 * exact call schedule. */
extern char D_008B3C30[16];
extern void func_0010e47c(int, int);
extern void func_0010e504(int, int);
extern void func_0010ec60(int, void *);

void func_0010e414(int a)
{
    char buf[16];
    __builtin_memcpy(buf, D_008B3C30, 16);
    func_0010e47c(a, 0);
    func_0010e504(a, 0);
    func_0010ec60(a, buf);
}
