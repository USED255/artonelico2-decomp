/* 计数门控：D_008183C8>0 直接返回；否则保存 func_003056e0 结果到 D_00A30D60，
 * 四连调用后清 D_008183CC 并自增计数。D_00A30D60 必须声明 volatile 才产出
 * lui+addiu 完整地址物化（否则 sw 的 %lo 折叠，89.25%）。
 * cri ee-gcc 2.96 默认 -O2，objdiff 100%、段干净。 */
extern int D_008183C8[];
extern int D_008183CC[];
extern volatile int D_00A30D60[];
extern int func_003056e0(void);
extern void func_003056f0(void);
extern void func_00305fc0(void);
extern void func_00305ff0(void);
extern void func_00312f38(void);
void func_00305670(void){ if (D_008183C8[0] > 0) return; D_00A30D60[0] = func_003056e0(); func_003056f0(); func_00305fc0(); func_00305ff0(); func_00312f38(); D_008183CC[0] = 0; D_008183C8[0]++; }
