/* manual_match_bo: 状态位提取（dsll31/dsra32:31 + u8 符号扩展）控制两次
 * baseelf_200；ee-gcc 3.2（game）需 -O1；objdiff 100%、段干净。 */
extern void baseelf_200(void *, int);
extern int func_001e6898(int, int, int, int);
extern int func_0019d03c(void *);
extern void *D_007AF2D0;

struct S { short a; char b; };

void func_0021e028(int a, int b) {
    struct S s;
    int v;
    long long x = *(long long *)((char *)D_007AF2D0 + 0xB8000 + 0x7100);
    v = (int)(signed char)(unsigned char)((x << 31) >> 63);
    if (v == 0) baseelf_200((char *)D_007AF2D0 + 0xBE3B0, 0);
    func_001e6898(8, 3, 0x80, 10);
    s.a = a;
    s.b = b;
    func_0019d03c(&s);
    if (v == 0) baseelf_200((char *)D_007AF2D0 + 0xBE3B0, -1);
}
