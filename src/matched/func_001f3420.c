/* match-6000-nt29: screen draft; struct-member offset keeps +0xC in sh; game -O1. */
struct S { char pad[0xC]; short v; };
extern short func_00186018(int, int, int);
extern int func_001f33e0(void);

void func_001f3420(int arg0, int arg1, int arg2) {
    int i = func_001f33e0();
    if (i >= 0) {
        ((struct S *)(arg0 + i * 2 + 0x12620))->v = func_00186018(arg1, arg2, arg2);
    }
}
