/* NT17: adapted from matched twin func_0012da10 (near ratio 0.750); float call wrapper. */
extern float LibmFloat_16(float, float);
extern void func_001d6e1c(float);
void func_001d710c(void *p)
{
    float a = *(float *)((char *)p + 0x8);
    float b = *(float *)p;
    func_001d6e1c(LibmFloat_16(a, b));
}
