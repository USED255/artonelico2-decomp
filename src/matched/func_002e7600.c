/* Manual match (match-6000-v): 100.00000% objdiff, section-clean, relocs match.
 * ee-gcc 2.96 (CRI), default flags (-O2 -falign-functions=4 -ffunction-sections).
 * Clone of func_002e3138 (call, then forward return value plus saved args).
 * The first field of p must be loaded into a local before the call so that GCC
 * places the load in the jal delay slot and keeps the struct pointer in s0. */
typedef int s32;
struct S { char pad[0x10]; s32 f10; s32 f14; char pad2[0xA0]; s32 fB8; };
extern s32 func_002e6620(void *);
extern void func_00305560(s32, s32, s32, s32, s32, s32);
void func_002e7600(void *p, s32 b, s32 c) {
    struct S *q = (struct S *)p;
    s32 x = q->fB8;
    s32 r = func_002e6620(p);
    func_00305560(x, q->f10, q->f14, r, b, c);
}
