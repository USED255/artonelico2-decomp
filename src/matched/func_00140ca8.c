/* match-6000-nt4: near twin func_00140d0c; game -Os; outer loop 0..4 ascending instead of 4..0 descending; objdiff 100% / section-clean / relocs match. */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;

extern unsigned char D_00AF14B8[];

void func_00140ca8(void) {
    s32 var_t2;
    s32 var_t3;
    for (var_t2 = 0; var_t2 < 5; var_t2++) {
        for (var_t3 = 0; var_t3 < 5; var_t3++) {
            void *temp_t5 = (var_t3 * 0x2DC) + D_00AF14B8;
            if ((*(s32 *)((u8 *)temp_t5 + 0x0) != -1) && (*(s8 *)((u8 *)temp_t5 + 0x2D8) == var_t2)) {
                *(s8 *)((u8 *)temp_t5 + 0x13) = 2;
                return;
            }
        }
    }
}
