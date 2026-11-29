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
extern int _CONCAT44(unsigned int, unsigned int);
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

extern int func_002ed398();
extern int func_002ed3b8();
extern int func_002fc8a0();

//==== 002f9fa8 func_002f9fa8 ====

void func_002f9fa8(int param_1)

{
  register int lVar1 asm("a0");
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0xa20) == 1) {
    lVar1 = func_002ed3b8(param_1,1);
    if (lVar1 == 0) {
      lVar1 = func_002ed398(param_1,1);
      if (lVar1 == 0) {
        *(undefined4 *)(iVar3 + 0xa20) = 0;
      }
      iVar2 = *(int *)(iVar3 + 0xa24);
    }
    else {
      iVar2 = *(int *)(iVar3 + 0xa24);
    }
  }
  else {
    iVar2 = *(int *)(iVar3 + 0xa24);
  }
  if (iVar2 == 1) {
    lVar1 = func_002ed3b8(param_1,2);
    if (lVar1 == 0) {
      lVar1 = func_002ed398(param_1,2);
      if (lVar1 == 0) {
        *(undefined4 *)(iVar3 + 0xa24) = 0;
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar3 + 0xa24);
      }
    }
    else {
      iVar2 = *(int *)(iVar3 + 0xa24);
    }
  }
  func_002fc8a0(param_1,*(undefined4 *)(iVar3 + 0xa20),iVar2);
  return;
}
