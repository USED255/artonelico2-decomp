/* match-6000-cc: game (ee-gcc 3.2)，-O1，objdiff 100% / section-clean / relocs match。
 * 手法：条件分支两路调用；baseelf_12 用 11 参原型（8 参含 64 位常量 + 3 个 long long 栈零）才出目标 sd zero 与 t3 dsll32；-O1 才得 0x40 帧与分支形态
 */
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

extern int baseelf_12();
extern int b12_full(int,int,int,int,int,int,int,long long,long long,long long,long long) __asm__("baseelf_12");

//==== 001f90d4 func_001f90d4 ====

void func_001f90d4(int param_1,int param_2)

{
  short sVar1;
  
  baseelf_12(param_1,0x18,0,param_2,param_1,param_1);
  sVar1 = *(short *)(*(int *)((int)param_1 + 0xb24) + 0x42);
  if (sVar1 < 1) {
    sVar1 = 1;
  }
  if (sVar1 == 1) {
    baseelf_12(param_1,0,8,1);
    b12_full(param_1,0x12,0,param_2,param_1,param_1,0,0x4034000000000000LL,0LL,0LL,0LL);
    baseelf_12(param_1,0x13);
  }
  else {
    baseelf_12(param_1,0x19,0,param_2,param_1,param_1);
    baseelf_12(param_1,0,8,1);
    baseelf_12(param_1,9,1,1);
    b12_full(param_1,0x12,0,param_2,param_1,param_1,0,0x4034000000000000LL,0LL,0LL,0LL);
    baseelf_12(param_1,0x13);
    baseelf_12(param_1,9,1,0);
  }
  return;
}
