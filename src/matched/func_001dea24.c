/* match-6000-nt3: near-twin func_0025dca8; 0x2 field, 0x1E bound, single-arg callee.
 * game (ee-gcc 3.2) -Os; objdiff 100% / section-clean / relocs match. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
extern unsigned char D_00BFD080[];
extern void func_001de9ec(int);
void func_001dea24(unsigned long long param_1) {
  int iVar1;
  unsigned char *p;
  iVar1 = 0;
  do {
    p = D_00BFD080 + (iVar1 * 0x10);
    if ((*((short *)(p + 2))) == param_1) {
      func_001de9ec(iVar1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x1E);
  return;
}
