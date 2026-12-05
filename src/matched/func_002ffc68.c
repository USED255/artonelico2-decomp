/* match-6000-av: objdiff 100% and section-clean (cri, default flags); round 746.
 * The 0x38-byte array is field-level packed so ee-gcc 2.96 emits ldl/ldr pairs,
 * while the trailing int stays aligned and is copied with lw/sw. */
struct S { long long a[7] __attribute__((packed)); int b; };
extern void func_002ffd18(void *, int);
void func_002ffc68(struct S *dst, struct S *src)
{
    *dst = *src;
    func_002ffd18(src, 0);
}
