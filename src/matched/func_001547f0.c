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

extern int func_002b9b40();
extern int func_002b9bc0();
extern int func_002ba0b8();
extern int func_002ba2c0();
extern int baseelf_140();
extern int func_002ba818();
extern int func_002ba8f0();
extern int func_002baed0();

extern unsigned int D_0058CF20;
extern unsigned int D_0058CF30;
extern unsigned int D_0058CF40;
extern unsigned int D_0058CF50;
extern unsigned int D_0058CF60;
//==== 001547f0 func_001547f0 ====

void func_001547f0(unsigned int param_1)

{
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [64];
  
  baseelf_140(auStack_70);
  func_002ba818(auStack_70,auStack_70,(int)&D_0058CF30);
  func_002b9b40(auStack_80,auStack_70,(int)&D_0058CF40);
  func_002b9b40(auStack_90,auStack_70,(int)&D_0058CF50);
  func_002b9b40(auStack_a0,auStack_70,(int)&D_0058CF20);
  func_002ba0b8(auStack_80,auStack_80,auStack_a0);
  func_002ba8f0(auStack_70,auStack_a0,auStack_80,auStack_90);
  func_002b9bc0(param_1,(int)&D_0058CF60,auStack_70);
  func_002ba2c0((int)param_1 + 0x40,auStack_70);
  func_002baed0((int)param_1 + 0xc0,auStack_a0);
  return;
}
