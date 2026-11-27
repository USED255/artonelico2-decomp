/* 关中断 → fileio_4 → 失败时 eetty_5(D_009D5270, ret) → 开中断 → 返回 ret；
 * func_00333b40 同码孪生（不同文件名与消息串）。
 * cri ee-gcc 2.96 默认 -O2，objdiff 100%、段干净。 */
extern char D_009D5270[];
extern void func_00333990(void);
extern int fileio_4(int, int);
extern void eetty_5(void *, int);
extern void func_003339c8(void);
int func_00333bb8(int a, int b){ int r; func_00333990(); r = fileio_4(a, b); if (r < 0) eetty_5(D_009D5270, r); func_003339c8(); return r; }
