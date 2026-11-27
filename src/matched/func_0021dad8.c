/* func_0021dad8 : two-way switch on the second argument; case 0 calls
 * func_001e5c4c(0, q), case 1 calls baseelf_16(q), else returns 0.
 * Pinning the return value to v0 with a register local puts the zero
 * initialisation in the beqz delay slot; game compiler with -O1. */
extern int func_001e5c4c(int, void *);
extern int baseelf_16(void *);
int func_0021dad8(void *p, int mode, void *q)
{
  register int r asm("v0") = 0;
  switch (mode) {
    case 0: r = func_001e5c4c(0, q); break;
    case 1: r = baseelf_16(q); break;
  }
  return r;
}
