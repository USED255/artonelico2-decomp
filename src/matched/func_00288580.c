/* match-6000-av: objdiff 100% and section-clean (game, -Os); round 759.
 * Three separate |= statements keep the three lui/or pairs; -Os reproduces the
 * retail store schedule. The final byte is an unsigned short local narrowed to
 * unsigned char, giving lhu + andi 1 + andi 0xFF. */
extern void func_00277e28(void *);
extern void func_002791c0(void *, int);
extern int func_002791f0(void *, int);
extern void func_00279230(void *, int);
void func_00288580(void *arg0)
{
    int var_t6;
    char *var_t7;
    int v;
    var_t6 = 2;
    var_t7 = (char *)arg0 + 0x100;
    do {
        *(char *)(var_t7 + 8) = 0;
        var_t6 -= 1;
        *(char *)(var_t7 + 0xB) = 0;
        var_t7 += 1;
    } while (var_t6 >= 0);
    v = *(int *)((char *)arg0 + 0x10C);
    v |= 0x10000;
    v |= 0x20000;
    *(short *)((char *)arg0 + 0x106) = -1;
    v |= 0x40000;
    *(int *)((char *)arg0 + 0x10C) = v;
    func_00277e28(arg0);
    func_00279230(arg0, 1);
    func_002791c0(arg0, 0);
    {
        unsigned short x = *(unsigned short *)((char *)arg0 + 0x10E);
        func_002791f0(arg0, (unsigned char)(x & 1));
    }
}
