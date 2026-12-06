int func_00304798(int x)
{
    if ((unsigned int)(x - 0xC0) < 0x20) return 0xC0;
    if ((unsigned int)(x - 0xE0) < 0x10) return 0xE0;
    if (x == 0xBD || x == 0xBF) return 0xBD;
    return 0;
}
