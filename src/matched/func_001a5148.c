/* func_001a5148 : three-slot float history setter.
 * The empty asm is a memory operand constraint on the first slot (D-0027
 * allows value operands); it pins the [0]/[1]/[2] store order and the
 * %lo-folded first store that the retail unit uses. */
extern float D_00BC4184[3];
extern int D_00BC4190;
void func_001a5148(int a, float f) {
    if (a == 0) {
        D_00BC4184[0] = f;
        __asm__ volatile("" : "+m"(D_00BC4184[0]));
        D_00BC4184[1] = f;
        D_00BC4184[2] = f;
    } else {
        float t = D_00BC4184[2];
        D_00BC4184[1] = f;
        D_00BC4184[0] = t;
    }
    D_00BC4190 = a;
}
