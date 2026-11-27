/* match-6000-nt8: near twin func_00132e70; game default; objdiff 100% / section-clean / relocs match. */
signed char D_009DBBDB __attribute__((section(".sdata"), weak));
extern int D_00A504C0[];
struct T { char pad[0x1C]; int f1C; int pad20; int f24; };
extern volatile struct T D_00A50600[];
extern void func_0010d6e4(void);
extern void func_00105f6c(void *);
extern void func_002b7978(int, int, int);
extern void eekernel_110(int);
extern void func_002b5c00(int, int);
extern void func_002b6240(int, int);
void func_00132eec(void *p){
  struct T *q = D_00A50600;
  if (D_009DBBDB == 0) return;
  func_0010d6e4();
  func_00105f6c(p);
  func_002b7978(D_00A504C0[0], 0, 0);
  eekernel_110(0);
  func_002b5c00(0, 0);
  func_002b6240(q->f24, q->f1C);
  D_009DBBDB = 0;
}
