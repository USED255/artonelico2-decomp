/* match-6000-bx: cri (ee-gcc 2.96)，默认参数，objdiff 100% / section-clean / relocs match。
 * 手法：MMIO 读直接用 volatile 绝对地址（lui+ori+lw），写回结构体字段；轮询位掩码 0xF0。
 */
extern int eekernel_74(int);
extern void func_002f8010(int);
extern void func_002f7fa8(int);
extern int eekernel_72(int);

int func_002f8618(void *p) {
    int v;
    eekernel_74(*(int *)((char *)p + 0x40));
    *(int *)((char *)p + 0x44) = 0;
    func_002f8010(5);
    *(int *)((char *)p + 0x1C) = *(volatile int *)0x1000B410;
    *(int *)((char *)p + 0x20) = *(volatile int *)0x1000B430;
    *(int *)((char *)p + 0x24) = *(volatile int *)0x1000B420;
    *(int *)((char *)p + 0x28) = *(volatile int *)0x1000B400;
    do { v = *(volatile int *)0x10002010; } while ((v & 0xF0) != 0);
    func_002f7fa8(0);
    *(int *)((char *)p + 0x2C) = *(volatile int *)0x1000B010;
    *(int *)((char *)p + 0x30) = *(volatile int *)0x1000B020;
    *(int *)((char *)p + 0x34) = *(volatile int *)0x1000B000;
    *(int *)((char *)p + 0x38) = *(volatile int *)0x10002020;
    *(int *)((char *)p + 0x3C) = *(volatile int *)0x10002010;
    eekernel_72(*(int *)((char *)p + 0x40));
    return 1;
}
