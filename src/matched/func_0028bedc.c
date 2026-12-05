/* match-6000-cd: game (ee-gcc 3.2)，默认 -O2，objdiff 100% / section-clean / relocs match。
 * 手法：把 12 个注册回调的立即数地址写成带原始符号名的 extern 对象并取地址，
 * 才能得到目标里的 lui/%hi + addiu/%lo 绝对寻址；位清除写 ~2（addiu -3）保住 t6 常量寄存器。
 */
extern char func_0028a940, func_0028AC3C, func_0028ac9c, func_0028ad38;
extern char func_0028AEC4, func_0028aef8, func_0028b21c, func_0028b240;
extern char func_0028B3A0, func_0028b3e0, func_0028B540, func_0028b5d8;
extern char func_0028B730, D_0028B8A8, D_0028BC00, func_0028bc3c;
extern char func_0028bc6c, func_0028bcac, func_0028bcdc, func_0028bcf8;
extern char func_0028bd28, func_0028bd6c, func_0028bd9c, func_0028be38;
extern char func_0028BEB4, func_0028BEBC;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);

void func_0028bedc(void *p)
{
  *(int *)((char *)p + 4) &= ~2;
  baseelf_168(p, p, 0xB, &func_0028a940, &func_0028AC3C, &func_0028ac9c, &func_0028ad38);
  baseelf_169(p, &func_0028AEC4, &func_0028aef8);
  baseelf_169(p, &func_0028b21c, &func_0028b240);
  baseelf_169(p, &func_0028B3A0, &func_0028b3e0);
  baseelf_169(p, &func_0028B540, &func_0028b5d8);
  baseelf_169(p, &func_0028B730, &D_0028B8A8);
  baseelf_169(p, &D_0028BC00, &func_0028bc3c);
  baseelf_169(p, &func_0028bc6c, &func_0028bcac);
  baseelf_169(p, &func_0028bcdc, &func_0028bcf8);
  baseelf_169(p, &func_0028bd28, &func_0028bd6c);
  baseelf_169(p, &func_0028bd9c, &func_0028be38);
  baseelf_169(p, &func_0028BEB4, &func_0028BEBC);
}
