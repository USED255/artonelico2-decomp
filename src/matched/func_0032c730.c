/* 12 字节缓冲模板：LibcString_8(buf,0,12) 清零后写 {a,2,1}，func_00342eb8()/func_00342ed0()
 * 用 K&R 空原型声明（不设置实参），func_0032c7b0(buf,b,c) 的返回值置于其调用延迟槽的 s0，
 * 供后面跨调用返回。仅 CRI ee-gcc 2.96 默认 -O2 下 100% 匹配、段干净、重定位一致。 */
extern void *LibcString_8(void *, int, int);
extern int func_00342eb8();
extern int func_0032c7b0(int *, int, int);
extern int func_00342ed0();
int func_0032c730(int a, int b, int c){
  int buf[3];
  int r;
  LibcString_8(buf, 0, 12);
  buf[0] = a; buf[1] = 2; buf[2] = 1;
  func_00342eb8();

  r = func_0032c7b0(buf, b, c);
  func_00342ed0();
  return r;
}
