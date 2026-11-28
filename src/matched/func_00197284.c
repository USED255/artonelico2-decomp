
typedef unsigned char undefined;
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
typedef unsigned int uint;
typedef unsigned long ulong;
typedef unsigned short ushort;
typedef unsigned char uchar;
typedef long long longlong;
typedef unsigned long long ulonglong;
typedef unsigned char byte;
typedef unsigned char code;
typedef unsigned char bool;
typedef struct 
{
  int a[3];
} int3;
typedef struct 
{
  unsigned int a[3];
} uint3;
extern unsigned int _CONCAT44(unsigned int, unsigned int);
extern unsigned long long _CONCAT82(unsigned int, unsigned int);
extern void SYNC(int);
extern void EI(void);
extern void DI(void);
extern void FlushCache(int);
extern int syscall(int);
extern int func_001e32a0();
extern int baseelf_12();
extern int func_00203360();
extern int func_0021d648();
void func_00197284(int param_1, int param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5)
{
  undefined8 uVar1;
  int iVar2;
  int aiStack_40[4];
  uVar1 = func_00203360(param_1, 0, param_5);
  iVar2 = (int) param_1;
  aiStack_40[0x1a6 * 0] = (int) (*((short *) (param_2 + 0x1c)));
 do { func_0021d648(((int) param_1) + 0x1d6, *((short *) (((int) param_1) + 0x1c)), aiStack_40, 1, uVar1, 0, param_3, param_4); func_001e32a0(param_1); baseelf_12(param_1, 0, 0, 0); *((undefined2 *) (iVar2 + 0x1a6)) = 0xffff; *((undefined2 *) (iVar2 + 0x1a8)) = 0xffff; return; } while (0);
}
