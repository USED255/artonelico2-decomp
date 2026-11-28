/* NT17: adapted from matched twin func_0010a250 (near ratio 0.784);
 * half-byte (nibble) pack loop: s0/2 iterations, two nibbles per input byte. */
typedef unsigned char u8;
typedef int s32;

int baseelf_104();
int baseelf_98();

u8 *func_0010a008(u8 *a0, s32 a1, s32 a2)
{
    s32 s0 = a1 * a2;
    u8 *s3 = (u8 *)baseelf_98(0x10, s0);
    u8 *s4 = a0;
    s32 s1 = a2;
    s32 s2 = a1;
    s32 n = s0 / 2;
    if (n <= 0) goto L1;
    u8 *t5 = s3;
    u8 *t4 = s4;
    s32 t3 = 0;
L2:
    {
        s32 t6 = (s2 * s1) / 2;
        u8 v0 = *t4;
        *t5 = v0 & 0xF;
        t5++;
        u8 v1 = *t4;
        *t5 = v1 >> 4;
        t4++;
        t5++;
        t3++;
        if (t3 < t6) goto L2;
    }
L1:
    baseelf_104(a0);
    return s3;
}
