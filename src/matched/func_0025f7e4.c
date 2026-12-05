/* 栈回调注册表初始化（近克隆 func_00221834）：838 个 u64 组成 0x1A30 栈缓冲，
 * 先以 32 位 lw / and -3 / sw 清 buf[0] 高字的 bit1，再依次 baseelf_168（7 参，
 * 4 个回调在 $7-$10）、三次 baseelf_169（各 2 回调）、baseelf_170(buf,0)、
 * baseelf_171(buf)。掩码必须写成 *(int*)((char*)buf+4) &= -3 才会生成 32 位
 * lw/and/sw；写成 u64 的 ~(1ULL<<33) 会多出 ld/dsll32/nor/sd 四条。
 * game ee-gcc 3.2 默认 -O2；objdiff 100%、段干净、重定位一致（manual_match_bl）。 */
typedef unsigned long long uint64_t;
int baseelf_168();
int baseelf_169();
int baseelf_170();
int baseelf_171();
extern unsigned char func_0025f0d0[], func_0025f224[], func_0025f25c[], func_0025f274[];
extern unsigned char func_0025f350[], func_0025f450[], func_0025F740[], func_0025f770[];
extern unsigned char func_0025F7BC[], func_0025F7C4[];
void func_0025f7e4(void)
{
    uint64_t auStack_1A30[838];
    *(int *)((char *)auStack_1A30 + 4) &= -3;
    baseelf_168(auStack_1A30, auStack_1A30, 3, func_0025f0d0, func_0025f224, func_0025f25c, func_0025f274);
    baseelf_169(auStack_1A30, func_0025f350, func_0025f450);
    baseelf_169(auStack_1A30, func_0025F740, func_0025f770);
    baseelf_169(auStack_1A30, func_0025F7BC, func_0025F7C4);
    baseelf_170(auStack_1A30, 0);
    baseelf_171(auStack_1A30);
}
