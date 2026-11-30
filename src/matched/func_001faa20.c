typedef int s32;
typedef signed char s8;
typedef long long s64;
typedef unsigned long long u64;
extern void func_001fb7b8(char *);
extern void func_001fd384(void);
void func_001faa20(char *p) {
    if ((*(u64 *)(p + 0xD50) & 0x200000000ULL) != 0) {
        if ((*(u64 *)(p + 0xD50) & 0x100000000ULL) != 0) return;
        switch (*(s8 *)(p + 0xD52)) {
        case 7: case 8: case 9: case 10:
            func_001fd384();
            return;
        case 2: case 3: case 4: case 0xB: case 0xC:
            func_001fb7b8(p + 0x50);
            break;
        default: break;
        }
    }
}
