/* match-6000-bs: game (ee-gcc 3.2) 默认 -O2，objdiff 100% / section-clean / relocs match。
 * 手法：buf[2] 承接两个 u32 出参；比较必须写成 if (buf[0]>buf[1]) return 1;
 * 再 return (buf[0]<buf[1])?-1:0 才得到目标 sltu/bnez/movz 形态。
 * 双亲 func_0035dbb8 用同簇模板。
 */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;

extern int func_0035d5d8(int, int, void *, u32 *);
extern int func_0035da38(int, int);
extern int func_0035dab8(int);

int func_0035dc88(int arg0, void *arg1, void *arg2) {
    u32 buf[2];
    int s0, s2, r;
    s0 = func_0035dab8((int)((char *)arg1 - *(int *)((char *)arg1 + 4)) + 4) & 0xFF;
    func_0035d5d8(s0, func_0035da38(s0, arg0), (char *)arg1 + 8, buf);
    s2 = func_0035dab8((int)((char *)arg2 - *(int *)((char *)arg2 + 4)) + 4) & 0xFF;
    func_0035d5d8(s2, func_0035da38(s2, arg0), (char *)arg2 + 8, &buf[1]);
    if (buf[0] > buf[1]) return 1;
    return (buf[0] < buf[1]) ? -1 : 0;
}
