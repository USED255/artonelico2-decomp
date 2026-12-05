/* 64 位软浮点辅助：两次 LibgccCommon_63 分解 a/b 到 struct P{int,int,int,long long}，
 * 翻转第二结构体的 b 字段，func_0035ca90 选路后交 LibgccCommon_62。
 * 参数须取地址以落在 sp+0x60/0x68 槽。game ee-gcc 3.2 默认 -O2，objdiff 100%、段干净。 */
struct P { int a, b, c; long long d; };
extern void LibgccCommon_63(long long *, struct P *);
extern struct P *func_0035ca90(struct P *, struct P *, struct P *);
extern int LibgccCommon_62(struct P *);
int LibgccCommon_57(long long a, long long b){ struct P x, y, z; struct P *r; LibgccCommon_63(&a, &x); LibgccCommon_63(&b, &y); y.b ^= 1; r = func_0035ca90(&x, &y, &z); return LibgccCommon_62(r); }
