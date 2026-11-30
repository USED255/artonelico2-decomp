typedef int s32;
typedef short s16;
extern s32 baseelf_123(void *, s32, s32, s32, s32);
extern s32 func_001f8cbc(s32, void *);
extern s32 func_001f8e68(s32, void *);
extern s32 func_001f9220(s32, void *);
extern s32 func_001f90d4(s32, void *);
extern s32 func_001f953c(s32, void *);
s32 func_001f8c00(s32 a, s32 b, s32 c, s32 d) {
    char local[0x10];
    baseelf_123(local, c, d, a, b);
    switch (*(s16*)((char*)a + 0x186)) {
    case 1: case 5: func_001f8cbc(a, local); break;
    case 2: case 6: func_001f8e68(a, local); break;
    case 3: func_001f9220(a, local); break;
    case 4: func_001f90d4(a, local); break;
    case 7: func_001f953c(a, local); break;
    case 0:
    default: break;
    }
}
