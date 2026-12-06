void func_00275208(void *, int, int);
struct G { char pad[0x3C8]; short f3C8; short f3CA; char pad2[0x404 - 0x3CC]; short f404; short f406; };
extern struct G D_0054AA00;
void func_002747a4(void *arg, int a1, int a2) {
    char *p = (char *)arg;
    *(short *)(p + 6) = (short)a1;
    *(short *)(p + 8) = (short)a2;
    func_00275208(p + 0xA, (short)a1 + D_0054AA00.f404 - D_0054AA00.f3C8, (short)a2 + D_0054AA00.f406 - D_0054AA00.f3CA);
}
