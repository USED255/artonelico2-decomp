/* Manual match (match-6000-q): 100% objdiff and section-clean; game ee-gcc 3.2,
 * -fno-schedule-insns. The retail store order is 0/3/1/0xC/2/0x1C/0x1A/0x2C/0x18/
 * 0x20/0x24/0x28; scheduling must be disabled to keep it. The three materialised
 * constants live in t7 (register pin) -- plain -O2 picks t6 and loses 1.5%. */
extern void func_00140ef0(char *);

void func_001422cc(char *p, int a, int b, int c, int d)
{
    /* CONSTRAINT: t holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 98.5%. No call crosses it. */
    register int t asm("t7");
    *(char *)(p + 0x00) = a;
    t = 1;
    *(char *)(p + 0x03) = t;
    *(char *)(p + 0x01) = b;
    t = 30;
    *(short *)(p + 0x0C) = t;
    *(char *)(p + 0x02) = c;
    *(short *)(p + 0x1C) = d;
    t = -1;
    *(short *)(p + 0x1A) = t;
    *(int *)(p + 0x2C) = 0;
    *(char *)(p + 0x18) = 0;
    *(int *)(p + 0x20) = 0;
    *(int *)(p + 0x24) = 0;
    *(int *)(p + 0x28) = 0;
    func_00140ef0(p);
}
