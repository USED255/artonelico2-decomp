/* NT16 func_00328c70 variant */
typedef int s32; typedef short s16;
extern int D_009D3468; extern int func_0031c878(int *);
int func_00328c70(s32 arg0)
{
    void **p; s32 v, h;
    if (arg0 == 0) { func_0031c878(&D_009D3468); return -1; }
    p = *(void ***)((char *)arg0 + 0x14);
    if (p != 0) {
        v = ((s32 (*)(void **, s32))*(void **)((char *)*p + 0x24))(p, 1);
        h = (s32)((s16 *)(void *)(((char *)arg0) + 0x3E))[0] << 11;
        if (v < h) return 0; return 1;
    }
    return 0;
}
