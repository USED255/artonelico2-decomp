/* Manual match (match-6000-m): 100% objdiff and section-clean; CRI ee-gcc 2.96,
 * default flags (-O2).
 * Round R745: the call result is remapped for two status codes.  Writing the
 * union as `if (r == 0x51 || r == 0x61) r = 0x41;` makes GCC materialise the
 * second literal in the beq delay slot and share the remap block with the
 * bne fallthrough, reproducing the exact branch/epilogue shape. */
extern int func_002e5fd0(void *, int);
int func_002e1c90(void *p)
{
    int r = func_002e5fd0(p, *(int *)((char *)p + 0xC8));
    if (r == 0x51 || r == 0x61) r = 0x41;
    return r;
}
