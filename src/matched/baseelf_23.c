/* baseelf_23 : short two-way dispatch on field +0x1A; both cases call
 * func_001efb74(base+0xA30, 0/1).  m2c-style switch shape (same as the
 * matched func_001f6c3c); game compiler with -O1 reproduces the beqz/beq
 * pair and the shared jal block. */
typedef signed short s16;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((char *)(expr) + (offset)))
extern void func_001efb74(char *, int);
void baseelf_23(void *arg0)
{
  s16 v;
  v = M2C_FIELD(arg0, s16 *, 0x1A);
  switch (v) {
    case 0: func_001efb74((char *)arg0 + 0xA30, 0); return;
    case 1: func_001efb74((char *)arg0 + 0xA30, 1); break;
  }
}
