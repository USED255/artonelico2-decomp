/* func_001fd60c : four flag tests against a volatile global D_00A50548,
 * returning 2/0/3/1 in the branch delay slots, else the signed short field
 * at +0x194 of the argument.  The global must be volatile so every test
 * reloads it; game ee-gcc 3.2 with -O1 -G0 reproduces the repeated
 * lui/lw absolute addressing and the delay-slot return constants. */
extern volatile int D_00A50548;

int func_001fd60c(void *p)
{
    if (D_00A50548 & 0x80) return 2;
    if (D_00A50548 & 0x10) return 0;
    if (D_00A50548 & 0x40) return 3;
    if (D_00A50548 & 0x20) return 1;
    return *(short *)((char *)p + 0x194);
}
