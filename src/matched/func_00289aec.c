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

extern int func_00140bb8();
extern int func_00270e6c();
extern int func_0027ca20();
extern int func_0027cc88();
extern int func_0027d18c();
extern unsigned int D_009DFAD0;
extern unsigned int D_009DFAD8;

extern unsigned int D_009BBF58;
//==== 00289aec func_00289aec ====

void func_00289aec(int param_1)

{
  int iVar1;
  
  *(undefined **)(param_1 + 0x438) = &D_009DFAD0;
  *(undefined2 *)(param_1 + 0x434) = 4;
  *(undefined2 *)(param_1 + 0x436) = 3;
  *(undefined **)(param_1 + 0x440) = &D_009DFAD8;
  *(undefined2 *)(param_1 + 0x43c) = 4;
  *(undefined2 *)(param_1 + 0x43e) = 3;
  iVar1 = param_1 + 0x8c4;
  func_0027ca20(iVar1,0,2,1,param_1 + 0x434);
  func_0027cc88(iVar1,0x14,0x136);
  func_0027d18c(iVar1,1);
  *(undefined1 *)(param_1 + 0x8f1) = *(undefined1 *)(param_1 + 0x8f3);
  *(uint *)(param_1 + 0xd04) =
       *(uint *)(param_1 + 0xd04) & 0xfffff7ff | *(uint *)(param_1 + 0xebc) >> 0xf & 0x800;
  *(undefined1 *)(param_1 + 0x8f2) = 0x10;
  func_00140bb8(param_1 + 0x444,0);
  func_00270e6c(param_1 + 0xd20,(int)&D_009BBF58);
  return;
}
