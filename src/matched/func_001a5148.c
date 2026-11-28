/* match-6000-nt34: guarded float-array fanout, game -Os -G0. */
extern float D_00BC4184[];
extern int D_00BC4190;
#define BAR() __asm__ volatile("" ::: "memory")
void func_001a5148(int p, float v)
{
    if (!p) {
        D_00BC4184[0] = v; BAR();
        D_00BC4184[2] = v; BAR();
        D_00BC4184[1] = v;
    } else {
        float x = D_00BC4184[2]; BAR();
        D_00BC4184[1] = v; BAR();
        D_00BC4184[0] = x;
    }
    D_00BC4190 = p;
}
