/* match-6000-nt2: game (ee-gcc 3.2), -O2, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin LibgccCommon_57；字面量/符号替换；float 参数 + 16 字节 struct P。 */
struct P { int a, b, c; int d; };
extern void LibgccCommon_49(float *, struct P *);
extern struct P *func_0035bfa0(struct P *, struct P *, struct P *);
extern int LibgccCommon_48(struct P *);
int LibgccCommon_43(float a, float b){ struct P x, y, z; struct P *r; LibgccCommon_49(&a, &x); LibgccCommon_49(&b, &y); y.b ^= 1; r = func_0035bfa0(&x, &y, &z); return LibgccCommon_48(r); }
