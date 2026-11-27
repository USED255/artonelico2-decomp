/* match-6000-nt4: near twin func_002e87d0; cri -Os; null-guard callback; cb table offset 0x28; second arg passthrough; objdiff 100% / section-clean / relocs match. */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;
#define NULL 0
s32 func_002e8d00(void);

void func_002e8950(void *arg0, s32 arg1) {
    void *temp_a0;
    s32 temp_v1;
    void (*cb)(s32, s32);

    if (func_002e8d00() == 1) {
        temp_a0 = *(void **)((char *)arg0 + 8);
        temp_v1 = *(s32 *)((char *)arg0 + 0x20);
        if (temp_a0 != NULL) {
            cb = *(void (**)(s32, s32))((char *)temp_a0 + 0x28);
            if (cb != NULL) cb(temp_v1, arg1);
        }
    }
}
