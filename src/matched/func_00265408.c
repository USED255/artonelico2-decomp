/* manual-match batch W — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* do-while over 0x40-stride records, baseelf_16 then short store at +0x188 (sibling func_002659ac). */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
extern void *baseelf_16(int);

void func_00265408(s32 *arg0, int arg1)
{
    s32 *ptr = arg0;
    s32 cnt = 9;
    do
    {
        s32 v = *ptr;
        ptr += 16;
        if (v != -1)
        {
            void *p = baseelf_16(v);
            *(s16 *)((char *)p + 0x188) = arg1;
        }
        cnt--;
    } while (cnt >= 0);
}