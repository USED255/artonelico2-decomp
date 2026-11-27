/* 无限循环模板：func_00287400 初始化后，每轮 func_00287554 并读 p->0x448；
 * 等于 2 时 func_0028750c(p) 后返回 0，否则 func_00287cf0(q,p) + baseelf_9(q) + baseelf_10(q) 再循环。
 * q 取自 D_00A504E0，须让 func_00287cf0 带第二参 p 才产生目标里的 daddu a1,s0。
 * game ee-gcc 3.2 -Os，objdiff 100%、段干净、重定位一致。 */
extern char D_00A504E0[];
extern void func_00287400(void *);
extern void func_00287554(void *);
extern void func_00287cf0(char *, void *);
extern void baseelf_9(char *);
extern void baseelf_10(char *);
extern void func_0028750c(void *);
int func_00287ea8(void *p){
  char *q = D_00A504E0;
  func_00287400(p);
  for (;;) {
    func_00287554(p);
    if (*(int *)((char *)p + 0x448) == 2) { func_0028750c(p); return 0; }
    func_00287cf0(q, p);
    baseelf_9(q);
    baseelf_10(q);
  }
}
