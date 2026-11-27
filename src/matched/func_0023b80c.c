/* match-6000-ca: game (ee-gcc 3.2)，默认参数，objdiff 100% / section-clean / relocs match。
 * 手法：四个 u64 返回值按调用顺序落 s4/s3/s2/v0；表基址用 short* 索引 *8+4，
 * 输出指针 p+0x12D4 提前物化；辅助函数按指针/int 原型声明，避免多出一个 s6 拷贝。
 */
typedef unsigned short undefined2;
typedef unsigned long long undefined8;
extern int func_0013f8dc(void);
extern int func_0023e8c8(char *);
extern int func_0024270c(char *);
extern undefined8 func_0023ea28(short);
extern undefined8 func_0023ea4c(int, undefined8);
extern void func_002428cc(int, undefined8, undefined8, undefined8, undefined8);
extern void func_002429e4(int);
extern int func_0023fb68(char *, int);
extern undefined2 D_007E3658[];

void func_0023b80c(char *p) {
    undefined8 a, b, c, d;
    undefined2 *q = D_007E3658;
    char *out = p + 0x12D4;
    *(char *)(p + 0x191F) = 0;
    func_0013f8dc();
    func_0023e8c8(p);
    func_0024270c(p + 0x1270);
    a = func_0023ea4c(*(short *)(p + 0x133E),
                     func_0023ea28(q[*(short *)(p + 0x133E) * 8 + 4]));
    b = func_0023ea4c(*(short *)(p + 0x133E),
                     func_0023ea28(q[*(short *)(p + 0x133E) * 8 + 5]));
    c = func_0023ea4c(*(short *)(p + 0x133E),
                     func_0023ea28(q[*(short *)(p + 0x133E) * 8 + 6]));
    d = func_0023ea4c(*(short *)(p + 0x133E),
                     func_0023ea28(q[*(short *)(p + 0x133E) * 8 + 7]));
    func_002428cc((int)out, a, b, c, d);
    func_002429e4((int)out);
    func_0023fb68(p, 6);
}
