typedef int s32;
typedef signed char s8;
typedef long long s64;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_0013b478(void);
extern void func_0013b7b8(void);
extern void func_0013b8d8(void);
extern void func_0013baec(void);
extern void func_0013be40(void);
extern void func_0013c1fc(void);
extern void func_0013c190(void);
extern void func_0013c3f8(void);
s32 baseelf_145(s64 *a) {
    switch (*(s8*)a) {
    case 0: func_0013b478(); break;
    case 1: func_0013b7b8(); break;
    case 2: func_0013b8d8(); break;
    case 3: func_0013baec(); break;
    case 4: func_0013be40(); break;
    case 5: func_0013c1fc(); break;
    case 6: func_0013c190(); break;
    case 7: func_0013c3f8(); break;
    }
    s64 v = *a; u16 w = (u16)v; return (s32)((w << 23) >> 31);
}
