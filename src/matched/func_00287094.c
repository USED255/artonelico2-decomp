/* manual_match_bm（R747，T5）：大栈缓冲（0x1850）初始化 + 4 组回调注册调用。
 * 先对 s+4 做 x &= ~2 回写，三个短参按 0x1846/0x184A/0x184C 顺序存栈；
 * 再依次 baseelf_168(s,s,2,四个函数指针) → 两次 baseelf_169 → baseelf_170(s,d)
 * → baseelf_171(s)，返回 0 让目标尾部多一条 daddu v0,0,0。
 * 关键：掩码值必须落 t6、装载值落 t7（纯 RA 平局，register int x asm("t6") 才 100%）。
 * game ee-gcc 3.2，默认 -O2；objdiff 100% / 段干净 / 重定位一致。 */
struct bm_287094 { char pad[0x1850]; };
extern void baseelf_168(), baseelf_169(), baseelf_170(), baseelf_171();
extern void func_00286d34(), func_00286E54(), func_00286e88(), func_00286ea0();
extern void func_00286F0C(), func_00286f2c(), func_00286fa8(), func_00286ff0();

int func_00287094(int a, int b, int c, int d)
{
    struct bm_287094 s;
    /* CONSTRAINT: x holds a local value consumed by this function; retail keeps it in $t6. Without the binding objdiff is 99.3%. No call crosses it. */
    register int x asm("t6") = *(int *)((char *)&s + 4);
    *(int *)((char *)&s + 4) = x & ~2;
    *(short *)((char *)&s + 0x1846) = a;
    *(short *)((char *)&s + 0x184A) = b;
    *(short *)((char *)&s + 0x184C) = c;
    baseelf_168(&s, &s, 2, func_00286d34, func_00286E54, func_00286e88, func_00286ea0);
    baseelf_169(&s, func_00286F0C, func_00286f2c);
    baseelf_169(&s, func_00286fa8, func_00286ff0);
    baseelf_170(&s, d);
    baseelf_171(&s);
    return 0;
}
