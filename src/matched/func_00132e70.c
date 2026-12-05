/* gp_rel 标志守卫 + 六连调用：D_009DBBDA 须声明为 .sdata weak 才产出 lb/sb %gp_rel；
 * 守卫后依次 func_0010d6e4、func_00105f6c(p)、func_002b7978(D_00A504C0[0],0,0)、
 * eekernel_110(0)、func_002b5c00(0,0)、func_002b6240(D_00A50600->f32,D_00AE0850)，最后清标志。
 * D_00A50600 须声明 volatile 才 lui+addiu 物化基址（否则 %lo 折叠到 lw）。
 * game ee-gcc 3.2 默认 -O2，objdiff 100%、段干净、重定位一致。 */
signed char D_009DBBDA __attribute__((section(".sdata"), weak));
extern int D_00A504C0[];
struct T { char pad[32]; int f32; };
extern volatile struct T D_00A50600[];
extern char D_00AE0850[];
extern void func_0010d6e4(void);
extern void func_00105f6c(void *);
extern void func_002b7978(int, int, int);
extern void eekernel_110(int);
extern void func_002b5c00(int, int);
extern void func_002b6240(int, char *);
void func_00132e70(void *p){
  if (D_009DBBDA == 0) return;
  func_0010d6e4();
  func_00105f6c(p);
  func_002b7978(D_00A504C0[0], 0, 0);
  eekernel_110(0);
  func_002b5c00(0, 0);
  func_002b6240(D_00A50600->f32, D_00AE0850);
  D_009DBBDA = 0;
}
