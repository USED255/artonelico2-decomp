/* match-6000-nt34: guarded float-array fanout, game -Os -G0. */
extern float D_00BC41C0[];
extern int D_00BC41CC;
#define BAR() __asm__ volatile("" ::: "memory")
void func_001a51b8(int p, float v)
{
    if (!p) {
        D_00BC41C0[0] = v; BAR();
        D_00BC41C0[2] = v; BAR();
        D_00BC41C0[1] = v;
    } else {
        float x = D_00BC41C0[2]; BAR();
        D_00BC41C0[1] = v; BAR();
        D_00BC41C0[0] = x;
    }
    D_00BC41CC = p;
}
