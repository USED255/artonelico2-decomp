/* 数组搜索模板：短数组 buf[4]={0} 清 8 字节（sd zero），循环 5 次比较 buf[a] 与 D_00BBA600[i].a；
 * 命中且非 -1/0x3E 时返回该结构的 .b（>=0），未命中则从 D_007F4100[a*8]+4 取字。
 * 末尾须写成 ((struct R *)(D_007F4100 + a*8))->v 才 lui+addiu 物化基址再 lw +4。
 * game ee-gcc 3.2 -Os，objdiff 100%、段干净、重定位一致。 */
struct D { short a, b; int pad; };
struct R { int pad; int v; };
extern struct D D_00BBA600[];
extern char D_007F4100[];
int func_0025765c(int a){
  short buf[4] = {0};
  int i;
  for (i = 0; i < 5; i++) {
    short v = buf[a];
    short c = D_00BBA600[i].a;
    if (c != v) continue;
    if (c == -1) continue;
    if (c == 0x3E) continue;
    if (D_00BBA600[i].b >= 0) return D_00BBA600[i].b;
  }
  return ((struct R *)(D_007F4100 + a * 8))->v;
}
