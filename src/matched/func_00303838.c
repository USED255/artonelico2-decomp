int func_00303838(int a) {
    if ((unsigned)(a - 0xC0) < 0x20) return 0xC0;
    if ((unsigned)(a - 0xE0) < 0x10) return 0xE0;
    if (a == 0xBD || a == 0xBF) return 0xBD;
    return 0;
}
