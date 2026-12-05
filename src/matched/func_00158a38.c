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

extern int func_002a3c50();
extern int func_002b36a8();
extern int func_002b36d0();
extern int func_002b3700();
extern int func_002b3788();
extern int func_002b3878();

extern int eekernel_110();
extern unsigned int D_009DCAB0;

//==== 00158a38 func_00158a38 ====

void func_00158a38(int param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *apuStack_40 [4];
  
  func_002a3c50(*(undefined4 *)(param_1 + 0x5c),(int)&D_009DCAB0,apuStack_40);
  uVar1 = func_002b36a8(apuStack_40[0],*apuStack_40[0]);
  uVar1 = func_002b36d0(uVar1,param_3);
  uVar1 = func_002b3700(uVar1,param_4);
  uVar1 = func_002b3788(uVar1,param_5);
  iVar2 = func_002b3878(uVar1,param_6);
  *(float *)(iVar2 + 0xc) = (float)param_2;
  eekernel_110(0);
  return;
}
