/* match-6000-cc: game (ee-gcc 3.2)，-Os，objdiff 100% / section-clean / relocs match。
 * 手法：#53 结构体成员偏移：用 struct{pad[0x188];short v1,v2} 从 D_0054AA00 一次物化基址，出 lh 0x188/0x18A(base) 与 %lo 单次重定位；+15 落进 jal 延迟槽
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

extern int func_0011f004();
extern int func_0011f090();
extern int baseelf_57();
extern int func_001357f4();
extern int func_0013f8dc();
extern int func_00144390();
extern int func_00145960();
extern int func_0018c4f4();
extern int func_00270e18();
extern int func_0027102c();
extern int func_00271080();
extern int func_00271120();
extern int func_00277e28();
extern int func_00277ee4();
extern int func_00279230();
extern int func_0027939c();
extern int func_0027c638();
extern int func_0027e684();
extern int func_0027e86c();
extern unsigned char D_0054AA00[];
struct S250 { char pad[0x188]; short v1, v2; };

//==== 0025f0d0 func_0025f0d0 ====

void func_0025f0d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 2;
  iVar2 = param_1 + 0x1a20;
  do {
    *(undefined1 *)(iVar2 + 8) = 0;
    iVar1 = iVar1 + -1;
    *(undefined1 *)(iVar2 + 0xb) = 0;
    iVar2 = iVar2 + 1;
  } while (-1 < iVar1);
  iVar1 = param_1 + 0x4bc;
  iVar2 = param_1 + 0x1178;
  func_0027e684(param_1 + 0x40c);
  func_0027e86c(param_1 + 0x40c);
  func_0027102c(iVar1);
  func_00271080(iVar1,10);
  func_00271120(iVar1,0x13);
  *(undefined1 *)(param_1 + 0x4be) = 0x10;
  *(undefined1 *)(param_1 + 0x4bd) = *(undefined1 *)(param_1 + 0x4bf);
  func_00270e18(param_1 + 0x4d4);
  func_0027939c(param_1 + 0x4e8);
  func_00144390(param_1 + 0x90c);
  func_00277e28(iVar2);
  func_00279230(iVar2,2);
  struct S250 *q = (struct S250 *)D_0054AA00;
  func_00277ee4(iVar2,q->v1,q->v2 + 15);
  func_0027c638(param_1 + 0x127c);
  func_00145960();
  func_0013f8dc();
  func_001357f4(0xffffffffffffffff);
  func_0011f004(param_1 + 0x12bc);
  func_0011f090(param_1 + 0x12bc,0x74);
  func_0011f004(param_1 + 0x12ec);
  func_0011f090(param_1 + 0x12ec,0x75);
  baseelf_57(param_1 + 0x131c);
  func_0018c4f4(9);
  return;
}
