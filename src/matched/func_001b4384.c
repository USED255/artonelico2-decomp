/* 多守卫簇：遍历全局指针表 0x80 项，非空项调 5 参函数，首个真值即返回 1。
 * 结构体成员偏移 0x2078 保住 lw 中的常量；-Os（game）objdiff 100% 段干净。 */
typedef int s32;

extern char D_00BC6790[];
extern int func_001c7b18(void *, int, int, int, int);

struct S { char pad[0x2078]; void *p[0x80]; };

int func_001b4384(int a, int b, int c, int d)
{
    int i;
    for (i = 0; i < 0x80; i++) {
        void *q = ((struct S *)D_00BC6790)->p[i];
        if (q && func_001c7b18(q, a, b, c, d)) return 1;
    }
    return 0;
}
