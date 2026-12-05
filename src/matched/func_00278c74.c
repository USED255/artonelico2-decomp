/* Minimal shim for Ghidra pseudo C (experiment only; not a final type recovery) */
typedef unsigned char      undefined;
typedef unsigned char      signed char;
typedef unsigned short     short;
typedef unsigned int       int;
typedef unsigned long long int;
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

extern int func_00190378();
extern int func_00190408();
extern int func_00278aa8();
extern int func_00278abc();
extern int func_00278ae4();
extern int func_00278b0c();
extern int func_00278b20();

//==== 00278c74 func_00278c74 ====

void func_00278c74(int param_1)

{
  int uVar1;
  int uVar2;
  
  uVar1 = func_00190378(*(short *)((int)param_1 + 0x3e));
  uVar2 = func_00190408(*(short *)((int)param_1 + 0x3e));
  switch(uVar1) {
  case 0:
    func_00278aa8(param_1);
    return;
  case 1:
    func_00278abc(param_1);
    return;
  case 2:
  case 3:
  case 4:
    func_00278ae4(param_1);
    return;
  case 5:
    func_00278b0c(param_1);
    return;
  case 6:
    func_00278b20(param_1,uVar2);
    return;
  case 7:
  default:
    return;
  }
}
