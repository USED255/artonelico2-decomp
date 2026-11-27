/* Manual match (match-6000-h): 100% objdiff and section-clean; game ee-gcc3.2 -Os.
 * Zeros four bytes of the caller's buffer, calls func_0013e2e8, then reads two
 * unsigned shorts from D_0054AA00 + 0x8000 + 0x2A24/0x2A26 into offsets 6/8.
 * The `u32 off = 0x8000` local is required for the `ori`/`addu` base pair. */
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
extern unsigned char D_0054AA00[];
extern void func_0013e2e8(void);
void func_002a1f78(void *arg0) {
    func_0013e2e8();
    *(u8 *)((char *)arg0 + 4) = 0;
    *(signed char *)((char *)arg0 + 3) = -0x80;
    u32 off = 0x8000;
    u8 *p = (u8 *)D_0054AA00 + off;
    *(u8 *)((char *)arg0 + 0) = 0;
    *(u8 *)((char *)arg0 + 2) = 0;
    *(u16 *)((char *)arg0 + 6) = *(u16 *)(p + 0x2A24);
    *(u16 *)((char *)arg0 + 8) = *(u16 *)(p + 0x2A26);
    *(u8 *)((char *)arg0 + 0xA) = 0;
}
