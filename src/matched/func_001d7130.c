/* NT17: sibling of func_001d710c (same adapted template); float call wrapper -> func_001d6f24. */
extern float LibmFloat_16(float, float);
extern void func_001d6f24(float);
void func_001d7130(void *p)
{
    float a = *(float *)((char *)p + 0x8);
    float b = *(float *)p;
    func_001d6f24(LibmFloat_16(a, b));
}
