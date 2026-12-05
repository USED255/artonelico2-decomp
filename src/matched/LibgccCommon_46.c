/* match-6000-nt4: near twin LibgccCommon_45; game default; float path; final float wrapper replaced by void LibgccCommon_50; objdiff 100% / section-clean / relocs match. */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;

typedef struct { s32 a, b, c, d; } D;
extern void LibgccCommon_49(float *, D *);
extern void LibgccCommon_50(D *, D *);
void LibgccCommon_46(float a, float b) {
    D x, y;
    LibgccCommon_49(&a, &x);
    LibgccCommon_49(&b, &y);
    LibgccCommon_50(&x, &y);
}
