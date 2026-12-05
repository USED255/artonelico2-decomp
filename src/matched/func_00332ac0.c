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

extern int func_0033e358();
extern int func_0033e3d0();

//==== 00332ac0 func_00332ac0 ====

undefined4
func_00332ac0(int param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5
            )

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  func_0033e358();
  cVar1 = *(char *)(param_1 + 2);
  if (((cVar1 == '\0') || (cVar1 == '\x03')) || (cVar1 == '\t')) {
    *(undefined1 *)(param_1 + 1) = 2;
    *(undefined4 *)(param_1 + 0x30) = param_2;
    *(undefined1 *)(param_1 + 2) = 1;
    uVar2 = 1;
    *(undefined4 *)(param_1 + 0x18) = param_5;
    *(undefined8 *)(param_1 + 0x20) = param_4;
    *(undefined8 *)(param_1 + 0x28) = param_3;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  func_0033e3d0();
  return uVar2;
}
