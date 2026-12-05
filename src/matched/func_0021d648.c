/* 初始化 + 按 int* 索引逐字节拷贝 + 尾部字段写；小参数须用 int（不可 char/short，
 * 否则多出符号扩展），第三参是 src(int*)、第四参是 count；
 * game -O1，objdiff 100%、段干净、重定位一致。 */
typedef unsigned char u8;
typedef short s16;
typedef int s32;
extern void func_0021d5f8(void *);

void func_0021d648(char *dst, int v, int *src, int count, int a4, int a5, int a6, int a7) {
    func_0021d5f8(dst);
    *dst = v;
    {
        int i = 0;
        for (; i < count; i++) dst[1 + i] = *(u8 *)(src + i);
    }
    dst[5] = 0;
    dst[6] = a4;
    dst[7] = a5;
    *(s16 *)(dst + 8) = a6;
    dst[10] = a7;
}
