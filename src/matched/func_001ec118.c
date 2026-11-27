/* 句柄检查 + 两次 func_001ec418 + func_001f3cdc，再 10 次 int 数组拷贝：
 * dst=p+i*4 再 +0x20，src=r+i*4 再 +4；第二参必须 int（short 会多 sll/sra）。
 * game ee-gcc 3.2 -O1；objdiff 100%、段干净、重定位一致（manual_match_bg）。 */
extern int func_001922d4();
extern int func_001ec418();
extern int func_001f3cdc();
void func_001ec118(void *p, int v){
  int r = func_001922d4(*(short *)((char *)p + 0x1E));
  int i;
  if (r == 0) return;
  *(short *)((char *)p + 0x190) = v;
  *(short *)((char *)p + 0x389E) = 0;
  func_001ec418(p, 7);
  func_001ec418(p, 0);
  func_001f3cdc((char *)p + 0x196);
  for (i = 2; i < 0xC; i++) {
    ((int *)((char *)p + i * 4))[8] = ((int *)((char *)r + i * 4))[1];
  }
}
