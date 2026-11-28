/* match-6000-nt34: guarded float-array fanout, game -Os -G0. */
extern float D_00BC4194[];
extern int D_00BC41A0;
#define BAR() __asm__ volatile("" ::: "memory")
void func_001a5180(int p, float v)
{
    if (!p) {
        D_00BC4194[0] = v; BAR();
        D_00BC4194[2] = v; BAR();
        D_00BC4194[1] = v;
    } else {
        float x = D_00BC4194[2]; BAR();
        D_00BC4194[1] = v; BAR();
        D_00BC4194[0] = x;
    }
    D_00BC41A0 = p;
}
