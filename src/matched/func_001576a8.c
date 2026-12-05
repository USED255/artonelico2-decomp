/* match-6000-nt31: three float global stores via struct offsets (keeps %lo in first swc1); game -O2. */
struct S { float a, b, c; };
extern char D_009E5390[];
void func_001576a8(float a, float b, float c) {
    ((struct S *)D_009E5390)->a = a;
    ((struct S *)D_009E5390)->b = b;
    ((struct S *)D_009E5390)->c = c;
}
