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

extern int func_0031e700();
extern int LibcString_8();
extern unsigned int D_0083CEF8;
extern unsigned int D_0083D640;
extern unsigned int D_0083D768;
extern unsigned int D_0083D76C;
extern unsigned int D_0083D770;
extern unsigned int D_0083D774;
extern unsigned int D_0083D778;

extern unsigned int D_0083CF00;
extern unsigned int D_0083D240;
extern unsigned int D_0083D648;
extern unsigned int D_0083D748;
//==== 003423c0 func_003423c0 ====

void func_003423c0(void)

{
  D_0083CEF8 = D_0083CEF8 + -1;
  if (D_0083CEF8 == 0) {
    func_0031e700();
    D_0083D778 = 1;
    D_0083D774 = 0xffffffff;
    D_0083D770 = 0;
    D_0083D76C = 0;
    D_0083D640 = 0;
    D_0083D768 = 0;
    LibcString_8((int)&D_0083D748,0,0x20);
    LibcString_8((int)&D_0083D648,0xff,0x100);
    LibcString_8((int)&D_0083D240,0,0x400);
    LibcString_8((int)&D_0083CF00,0,0x340);
    return;
  }
  return;
}
