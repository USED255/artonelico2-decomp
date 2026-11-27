/* match-6000-nt5: near twin func_001a021c; game -Os; volatile store order (sh then 64-bit OR), field 0xDA0 short-circuit. objdiff 100% / section-clean / relocs match. */
typedef unsigned char u8; typedef unsigned short u16;
typedef unsigned int u32; typedef unsigned long long u64;
extern int func_00140034(void);

int func_00245e3c(void *p) {
    if (*(u32 *)((char *)p + 0xDA0) == 0 || func_00140034() == 2) {
        *(volatile u16 *)p = 3;
        *(volatile u64 *)p |= (u64)1 << 32;
    }
    return -1;
}
