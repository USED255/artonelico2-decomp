/* 0026521c/002652d4 双胞胎：0x3C0 位 34 门控 + 0x40 步长九次循环；
 * baseelf_16(v) -> func_001ec7d8(tmp,3)，成功后翻转 0xAD8 的位 50。
 * 位截断必须写成 u8（两次 andi 0xFF）；game -Os，objdiff 100%、段干净、重定位一致。 */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;
typedef unsigned int uintptr_t;

int baseelf_16();
int func_001ec7d8();

void func_0026521c(u32 *arg0) {
    if ((*(u64*)((u8*)arg0 + 0x3C0) & (1ULL<<34)) == 0) return;
    u32 *s1 = arg0;
    int s2 = 9;
    do {
        u32 t6 = *s1;
        s1 = (u32*)((u8*)s1 + 0x40);
        if (t6 != 0xFFFFFFFF) {
            u32 v0 = baseelf_16(t6);
            if (func_001ec7d8(v0, 3) != 0) {
                u64 bits = *(u64*)((u8*)v0 + 0xAD8);
                u8 bit = ((u8)(bits >> 50) & 1) ^ 1;
                *(u64*)((u8*)v0 + 0xAD8) = (bits & ~(1ULL<<50)) | ((u64)bit << 50);
            }
        }
        s2--;
    } while (s2 >= 0);
}
