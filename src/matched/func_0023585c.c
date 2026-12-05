/* func_0023585c : reject indexes a >= 0x64, then compare byte 4 of the
 * 0x14-stride record D_00BFEAA8[a] against b.  On a mismatch with unsigned
 * b < 3 call func_002364b8(a); finally write b back into byte 4 of the same
 * record.  game ee-gcc 3.2 with -Os reproduces the three-operand mult, the
 * sltiu guard and the t7/s1 register assignment of the retail object. */
struct ent23585c { char pad[4]; char f4; char rest[0xF]; };
extern struct ent23585c D_00BFEAA8[];
extern void func_002364b8(int);

void func_0023585c(unsigned int a, int b)
{
    if (a < 0x64) {
        if (D_00BFEAA8[a].f4 != b) {
            if ((unsigned int)b < 3) func_002364b8(a);
        }
        D_00BFEAA8[a].f4 = (char)b;
    }
}
