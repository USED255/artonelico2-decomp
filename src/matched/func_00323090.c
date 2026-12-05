/* match-6000-nt29: pins c=v0/m=v1 for lui/ori sequence; cri -Os -fno-schedule-insns. */
#define W(p, o, v) (*(int *)((char *)(p) + (o)) = (v))
#define B(p, o, v) (*(char *)((char *)(p) + (o)) = (v))
void func_00323090(void *p) {
    /* CONSTRAINT: c holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 98.0%. No call crosses it. */
    register int c asm("v0") = 0x7FFFFFFF;
    /* CONSTRAINT: m holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 98.0%. No call crosses it. */
    register int m asm("v1") = -1;
    W(p, 0x3C, m);
    W(p, 0x38, c);
    W(p, 0xA4, 0);
    W(p, 0x98, 0);
    W(p, 0x2C, 0);
    W(p, 0x30, 0);
    W(p, 0x34, 0);
    W(p, 0x40, 0);
    W(p, 0x44, 0);
    B(p, 0x3, 0);
    W(p, 0xA0, 0);
}
