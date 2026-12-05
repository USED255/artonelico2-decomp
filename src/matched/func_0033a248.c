/* Minimal shim for Ghidra pseudo C (experiment only; not a final type recovery) */
typedef unsigned char      undefined;
typedef unsigned char      undefined1;
typedef unsigned short     undefined2;
typedef unsigned int       undefined4;
typedef unsigned long long undefined8;
typedef unsigned int       uint;
typedef unsigned long      ulong;
typedef unsigned short     ushort;
typedef unsigned char      uchar;
typedef long long          longlong;
typedef unsigned long long ulonglong;
typedef unsigned char      byte;
typedef unsigned char      code;
typedef unsigned char      bool;
typedef struct { int a[3]; } int3;
typedef struct { unsigned int a[3]; } uint3;
#define true 1
#define false 0
extern unsigned int _CONCAT44(unsigned int, unsigned int);
extern unsigned long long _CONCAT82(unsigned int, unsigned int);
#define CONCAT44(a,b) (((unsigned long long)(a) << 32) | (unsigned int)(b))
#define CONCAT13(a,b) ((((unsigned int)(a)) << 24) | ((unsigned int)(b) & 0xffffff))
#define CONCAT22(a,b) ((((unsigned int)(a)) << 16) | ((unsigned int)(b) & 0xffff))
#define SUB41(a,b) ((unsigned int)(a))
#define SUB42(a,b) ((unsigned int)(a))
#define ZEXT14(a)  ((unsigned int)(unsigned char)(a))
#define ZEXT24(a)  ((unsigned int)(unsigned short)(a))
#define ZEXT48(a)  ((unsigned long long)(unsigned int)(a))
#define SEXT14(a)  ((int)(signed char)(a))
#define SEXT24(a)  ((int)(short)(a))
#define SEXT48(a)  ((long long)(int)(a))
#define LOWER(x)   ((unsigned int)(x))
#define HIDWORD(x) ((unsigned int)((unsigned long long)(x) >> 32))
extern void SYNC(int);
extern void EI(void);
extern void DI(void);
extern void FlushCache(int);
extern int  syscall(int);

extern int func_003344a8();
extern int func_00339298();
extern int func_003434b0();
extern int D_00832BF0;
extern unsigned int D_00832BF8;

//==== 0033a248 func_0033a248 ====

void func_0033a248(undefined1 *param_1)

{
  /* CONSTRAINT: iVar1 holds a local value consumed by this function; retail keeps it in $a0. Without the binding objdiff is 99.5%. No call crosses it. */
  register int iVar1 asm("a0");
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 auStack_30 [4];
  
  if ((D_00832BF8 == 1) && (D_00832BF0 < 1)) {
    *param_1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    iVar4 = 0;
    if (0 < iVar2) {
      piVar3 = (int *)(param_1 + 0x10);
      iVar1 = *piVar3;
      while( true ) {
        piVar3 = piVar3 + 1;
        if (iVar1 != 0) {
          func_003434b0();
          iVar2 = *(int *)(param_1 + 4);
        }
        iVar4 = iVar4 + 1;
        if (iVar2 <= iVar4) break;
        iVar1 = *piVar3;
      }
    }
    auStack_30[0] = *(undefined4 *)(param_1 + 0x20);
    func_003344a8(9,auStack_30,1,0,0);
    iVar2 = *(int *)(param_1 + 4);
    iVar4 = 0;
    if (0 < iVar2) {
      piVar3 = (int *)(param_1 + 8);
      iVar1 = *piVar3;
      while( true ) {
        piVar3 = piVar3 + 1;
        if (iVar1 != 0) {
          func_00339298();
          iVar2 = *(int *)(param_1 + 4);
        }
        iVar4 = iVar4 + 1;
        if (iVar2 <= iVar4) break;
        iVar1 = *piVar3;
      }
    }
    *param_1 = 0;
  }
  return;
}
