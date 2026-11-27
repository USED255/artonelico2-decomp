/* 双路分发：func_002e4b58 返回 1 时调 func_002e4680 + func_002e1a98 并返回二者之和，
 * 否则对 D_009CF590 调 func_002e90c8 并返回 0；p 存于 s1、中间结果存于 s0。
 * cri ee-gcc 2.96 默认 -O2，objdiff 100%、段干净、重定位一致。 */
extern char D_009CF590[];
extern int func_002e4b58(void *);
extern int func_002e4680(void *);
extern int func_002e1a98(void *);
extern void func_002e90c8(void *);
int func_002e4618(void *p){ int v, a, b; v = func_002e4b58(p); if (v != 1) { func_002e90c8(D_009CF590); return 0; } a = func_002e4680(p); b = func_002e1a98(p); return a + b; }
