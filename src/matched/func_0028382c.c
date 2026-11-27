/* func_0028382c @ 0x0028382c（0x3400 栈帧）：
 * 参数存入 0x424，0x33DC/0x33D6/0x33E9 三个短/字节字段写；
 * 随后 func_00274664(p+0x864,-1)、func_0027b004(p+0x1DB4)、func_00283734(p) 三段调用。
 * game（ee-gcc 3.2）默认 -O2，objdiff 100%、段干净、重定位集一致。 */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;

int func_0027261c(int);
int func_00274664(void *, int);
int func_0027b004(void *);
int func_00283734(void *);

typedef struct {
    char p0[0x424];
    s32 f424;
    char p1[0x33D6 - 0x428];
    s16 f33D6;
    char p2[0x33DC - 0x33D8];
    s16 f33DC;
    char p3[0x33E9 - 0x33DE];
    s8 f33E9;
    char p4[0x33F0 - 0x33EA];
} S;

void func_0028382c(s32 x) {
    S s;
    s.f424 = x;
    s.f33DC = (s16)func_0027261c(x);
    s.f33D6 = -1;
    s.f33E9 = -1;
    func_00274664((char *)&s + 0x864, -1);
    func_0027b004((char *)&s + 0x1DB4);
    func_00283734(&s);
}
