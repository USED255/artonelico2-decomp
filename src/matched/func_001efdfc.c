/* func_001efdfc : two-call IO sequence on arg0+0xB0.
 * The guarded first call must receive the loaded short in a0 (not a t-register),
 * so the value is kept in an int local; the second half-word is re-read after
 * the store so the sh lands in the func_001e3e88 jal delay slot.  game compiler
 * with -O1 reproduces the 0x20 frame (s0/s1/ra) and the final jal + epilogue. */
extern int func_00125c1c(void *, int, int);
extern void func_001e3e88(void);
extern void func_001e41f8(int);
void func_001efdfc(void *arg0, int arg1)
{
    int v = *(short *)((char *)arg0 + 0xB0);
    if (v >= 0) func_001e41f8(v);
    *(short *)((char *)arg0 + 0xB0) = (short)arg1;
    func_001e3e88();
    func_00125c1c((char *)arg0 + 0x10, *(short *)((char *)arg0 + 0xB0), 0);
}
