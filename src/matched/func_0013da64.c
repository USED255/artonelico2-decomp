/* manual_match_bj（R746，T5）：嵌套重试循环 + 半字比较 + 末尾 movn 返回。
 * 内层循环反复调 func_002ca228 直到结果低 16 位为 0；外层在 func_0013cb38()<0
 * 且结果低 16 位为 0x2F 且计数 <10 时继续。返回：(v&0xFFFF)==0 → 1；
 * 否则 ((v&0xFFFF)^2)!=0 → v，再否则 0。
 * game ee-gcc 3.2，-Os（默认 -O2 会多一条 64 位比较）。
 * objdiff 100% / 段干净 / 重定位一致（manual_match_bj）。 */
typedef unsigned char      undefined;
typedef unsigned char      undefined1;
typedef unsigned short     undefined2;
typedef unsigned int       undefined4;
typedef unsigned long long undefined8;
typedef unsigned int       uint;
typedef struct { int a[3]; } int3;
typedef struct { unsigned int a[3]; } uint3;
#define true 1
extern int func_0013cb38();
extern int func_002ca228();
extern unsigned int D_00585544;
extern unsigned int D_009E3CC0;

uint func_0013da64(undefined8 param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_60 [64];

  iVar3 = 0;
  while( true ) {
    do {
      D_00585544 = func_002ca228(D_009E3CC0,param_1,auStack_60);
    } while ((D_00585544 & 0xffff) != 0);
    iVar2 = func_0013cb38();
    if (0 <= iVar2) break;
    if ((unsigned short)D_00585544 != 0x2f) break;
    iVar3 = iVar3 + 1;
    if (9 < iVar3) break;
  }
  if ((D_00585544 & 0xffff) == 0) return 1;
  if (((D_00585544 & 0xffff) ^ 2) != 0) return D_00585544;
  return 0;
}
