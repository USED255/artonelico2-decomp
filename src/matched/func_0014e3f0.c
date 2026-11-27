/* 内核句柄初始化：ekernel_70 取句柄 → eekernel_30(v, func_0014e3cc, h) 注册回调 →
 * eekernel_74(h)/ekernel_71(h)；v 须 unsigned short（andi 0xFFFF），无返回值。
 * game ee-gcc 3.2 默认 -O2，objdiff 100%、段干净。 */
extern int eekernel_70(void *);
extern int eekernel_30(unsigned short, void *, int);
extern void eekernel_74(int);
extern void eekernel_71(int);
extern void func_0014e3cc(void);
void func_0014e3f0(unsigned short v){ char buf[0x20]; int h; *(int*)(buf+4) = 1; *(int*)(buf+8) = 0; *(int*)(buf+0x14) = 0; h = eekernel_70(buf); eekernel_30(v, func_0014e3cc, h); eekernel_74(h); eekernel_71(h); }
