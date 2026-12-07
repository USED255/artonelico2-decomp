/* func_001a5180 : three-slot float history setter.
 * The empty asm is a memory operand constraint on the first slot (D-0027
 * allows value operands); it pins the [0]/[1]/[2] store order and the
 * %lo-folded first store that the retail unit uses. */
extern float D_00BC4194[3];
extern int D_00BC41A0;
void func_001a5180(int a, float f) {
    if (a == 0) {
        D_00BC4194[0] = f;
        __asm__ volatile("" : "+m"(D_00BC4194[0]));
        D_00BC4194[1] = f;
        D_00BC4194[2] = f;
    } else {
        float t = D_00BC4194[2];
        D_00BC4194[1] = f;
        D_00BC4194[0] = t;
    }
    D_00BC41A0 = a;
}
