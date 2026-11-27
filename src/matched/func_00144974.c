/* Manual match (match-6000-v): 100.00000% objdiff, section-clean, relocs match.
 * ee-gcc 3.2 (game), -Os. Six-argument tail call to func_00144294 after a signed
 * byte guard. The short field q->f4 must be at offset 4 (lh, not lhu) and the
 * byte reads must be ordered 0x85E then 0x85A for the target schedule. */
typedef int s32;
typedef signed char s8;
typedef short s16;
struct Inner { s32 f0; s16 f4; };
struct R { char pad[6]; s16 f6; char pad2[0xC]; s32 f14; };
extern void func_00144294(void *, s32, s32, s32, s32, s32);
void func_00144974(void *p) {
    struct Inner *q;
    struct R *r;
    s8 flag;
    s16 a;
    s8 c;
    flag = *(s8 *)((char *)p + 0x85D);
    if (flag < 0) return;
    q = *(struct Inner **)((char *)p + 8);
    c = *(s8 *)((char *)p + 0x85E);
    a = *(s16 *)((char *)p + 0x85A);
    r = (struct R *)(s32)((s32)q->f4 * 0x30 + q->f0 + 0x60);
    func_00144294((char *)p + 0x844, 0, r->f6, r->f6 + r->f14, a, c);
}
