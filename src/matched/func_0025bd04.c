/* func_0025bd04 @ 0x0025BD04 (220 B) : 大栈缓冲回调注册；baseelf_168 的 7 参形态 + 5 组 baseelf_169 对，game -O2 100% */
typedef unsigned long long u64;
extern void baseelf_168(void *, void *, int, void *, void *, int, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);
extern void func_0025b32c(void);
extern void func_0025b430(void);
extern void func_0025b460(void);
extern void func_0025b4d8(void);
extern void func_0025b588(void);
extern void func_0025B620(void);
extern void func_0025b704(void);
extern void func_0025B828(void);
extern void func_0025b8fc(void);
extern void func_0025B9EC(void);
extern void func_0025bac0(void);
extern void func_0025BB78(void);
extern void func_0025bc4c(void);

void func_0025bd04(void)
{
    int buf[0x4A4];
    buf[1] &= ~2;
    baseelf_168(buf, buf, 5, func_0025b32c, func_0025b430, 0, func_0025b460);
    baseelf_169(buf, func_0025b4d8, func_0025b588);
    baseelf_169(buf, func_0025B620, func_0025b704);
    baseelf_169(buf, func_0025B828, func_0025b8fc);
    baseelf_169(buf, func_0025B9EC, func_0025bac0);
    baseelf_169(buf, func_0025BB78, func_0025bc4c);
    baseelf_170(buf, 0);
    baseelf_171(buf);
}
