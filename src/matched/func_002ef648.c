/* manual_match_bm（R747，T5）：CRI 初始化链——7 次 func_002ef9a8 注册回调，
 * 每次把返回的处理器写进 out[0..6]；首参 p 保留在 s1、输出表在 s0。
 * 关键：调用序列与写表顺序严格按 func_00301ee0/1f30/1f80/1fd0/2070/20c0/2110 原序，
 * 写表置于各 jal 之后；cri ee-gcc 2.96 默认 -O2 即 100%。
 * objdiff 100% / 段干净 / 重定位一致（manual_match_bm）。 */
extern int func_002ef9a8(void *, void *);
extern void func_00301ee0(void);
extern void func_00301f30(void);
extern void func_00301f80(void);
extern void func_00301fd0(void);
extern void func_00302070(void);
extern void func_003020c0(void);
extern void func_00302110(void);

void func_002ef648(void *p, void **out)
{
    out[0] = (void *)func_002ef9a8(p, func_00301ee0);
    out[1] = (void *)func_002ef9a8(p, func_00301f30);
    out[2] = (void *)func_002ef9a8(p, func_00301f80);
    out[3] = (void *)func_002ef9a8(p, func_00301fd0);
    out[4] = (void *)func_002ef9a8(p, func_00302070);
    out[5] = (void *)func_002ef9a8(p, func_003020c0);
    out[6] = (void *)func_002ef9a8(p, func_00302110);
}
