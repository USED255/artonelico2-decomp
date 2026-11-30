typedef int s32;
extern void func_002208f8(s32, s32, s32, s32, s32, s32, s32);
extern void func_0014d04c(s32, s32);
void func_00220854(s32 a, s32 b, s32 idx, s32 d) {
    func_002208f8(a, b, 2, idx, 0, d, 0);
    switch (idx) {
    case 6: case 14: case 30: case 31: { func_0014d04c(0x104, d); return; }
    case 0: { func_0014d04c(0x103, d); return; }
    case 8: case 9: case 10: case 11: case 32: { func_0014d04c(0xB0, d); return; }
    case 5: case 33: case 34: { func_0014d04c(0xAF, d); return; }
    case 1: case 2: case 3: case 4: case 7: case 12: case 13: { func_0014d04c(0x105, d); return; }
    case 15: case 16: case 17: case 18: case 22: case 24: case 26: case 28: { func_0014d04c(0x117, d); return; }
    case 19: case 20: case 21: case 23: case 25: case 27: case 29: { func_0014d04c(0x118, d); return; }
    default: return;
    }
}
