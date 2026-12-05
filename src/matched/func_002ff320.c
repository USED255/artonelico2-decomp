/* func_002ff320 : guard p with func_002efef8; on failure tail-call
 * func_002efcd8(0, 0xFF000125), otherwise update the struct at p+0xD88
 * (fields +0x2B0/+0x2B4/+0x2B8) and set the flag at p+0x44.  The record must
 * be typed so the stores retain +0x2B0..+0x2B8 offsets.  ee-gcc 2.96 (CRI)
 * default flags: objdiff 100%, clean sections, relocation set identical. */
extern int func_002efef8(void *);
extern int func_002efcd8(int, int);

struct T { char pad[0x2B0]; int f2B0, f2B4, f2B8; };

int func_002ff320(char *p, int a, int b)
{
    if (func_002efef8(p) != 0)
        return func_002efcd8(0, 0xFF000125);
    {
        struct T *q = (struct T *)(p + 0xD88);
        q->f2B8 = b;
        q->f2B4 = a;
        q->f2B0 = q->f2B0 + 1;
    }
    *(int *)(p + 0x44) = 1;
    return 0;
}
