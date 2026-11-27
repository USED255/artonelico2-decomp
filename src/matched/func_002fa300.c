/* 双缓冲 + 标志切换：func_002eff98(buf) 后按 q=p+0x950 的 +0x20 标志分两路。
 * 标志为 0 时 func_002fa3b0 成功则置 1、+0x24 计数自增，并以 func_002f97d8(p,1)
 * 的结果返回；非 0 时 func_002fa530 成功则先调用 func_002f97d8(p,0) 再清标志。
 * 关键：清零语句必须写在 func_002f97d8 之前，编译器才把它放进 jal 延迟槽；
 * 栈缓冲必须是 0x10 字节才得到目标帧 0x30。ee-gcc 2.96 (cri) 默认 -O2；
 * objdiff 100%、段干净、重定位一致（manual_match_bl）。 */
extern void func_002eff98(void *);
extern void func_002effb0(void *);
extern int func_002fa3b0(void *);
extern int func_002fa530(void *);
extern int func_002f97d8(void *, int);
int func_002fa300(void *arg0){
  char *p = (char *)arg0;
  char buf[0x10];
  char *q = p + 0x950;
  int ret = 0;
  func_002eff98(buf);
  if (*(int *)(q + 0x20) == 0) {
    if (func_002fa3b0(arg0)) {
      *(int *)(q + 0x20) = 1;
      *(int *)(q + 0x24) = *(int *)(q + 0x24) + 1;
      ret = func_002f97d8(arg0, 1);
    }
  } else {
    if (func_002fa530(arg0)) {
      *(int *)(q + 0x20) = 0;
      ret = func_002f97d8(arg0, 0);
    }
  }
  func_002effb0(buf);
  return ret;
}
