/* match-6000-nt3: near-twin LibgccCommon_56; float path + 0x10 struct D.
 * game (ee-gcc 3.2) default; objdiff 100% / section-clean / relocs match. */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;

typedef struct { s32 a, b, c, d; } D;
extern void LibgccCommon_49(float *, D *);
extern D *func_0035c2d0(D *, D *, D *);
extern float LibgccCommon_48(D *);

float LibgccCommon_44(float a, float b) {
    D x, y, z;
    LibgccCommon_49(&a, &x);
    LibgccCommon_49(&b, &y);
    return LibgccCommon_48(func_0035c2d0(&x, &y, &z));
}
