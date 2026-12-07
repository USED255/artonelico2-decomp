/* func_0028fc2c @ 0x0028FC2C (44 B, game) : three-way classifier.
 * 3 -> 1, 0..2 -> 0, everything else (negative or >=4) -> 2. */
int func_0028fc2c(int a) {
    if (a == 3) return 1;
    if (a < 4) {
        if (a >= 0) return 0;
    }
    return 2;
}
