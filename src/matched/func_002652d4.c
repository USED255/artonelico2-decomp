/* 0026521c 同族孪生：位 51 写 (u8)第二参 & 1；须先把 (u8)arg1 提升成 u64
 * 再 &1，才能生成目标里 andi 0xFF 在前的顺序；game -Os，objdiff 100%、段干净。 */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;

int baseelf_16();
int func_001ec7d8();

void func_002652d4(u32 *arg0, int arg1) {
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
                u64 bit = (u8)arg1;
                *(u64*)((u8*)v0 + 0xAD8) = (bits & ~(1ULL<<51)) | ((bit & 1) << 51);
            }
        }
        s2--;
    } while (s2 >= 0);
}
