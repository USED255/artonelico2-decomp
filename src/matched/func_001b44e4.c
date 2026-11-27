/* match-6000-nt14: near twin func_001b4384 (0.790); game -Os, objdiff 100% section-clean.
 * 浮点最小值扫描：s0–s3 pin 固定存储/拷贝交错序，fp 空 asm 屏障保住 lui+addiu。 */
extern float D_00964760;
extern void *D_00BC6790[];
extern float func_001c7fd4(void *, int, int, int);
struct S { char pad[0x2078]; void *p[0x80]; };
float func_001b44e4(int a, int b, int c)
{
    register int i asm("s0") = 0;
    register int cv asm("s1") = c;
    register int bv asm("s2") = b;
    register int av asm("s3") = a;
    float *fp = &D_00964760;
    __asm__ volatile("" : "+r"(fp));
    float f = *fp;
    for (; i < 0x80; i++) {
        void *q = ((struct S *)D_00BC6790)->p[i];
        if (q) {
            float v = func_001c7fd4(q, av, bv, cv);
            if (v < f) f = v;
        }
    }
    return f;
}
