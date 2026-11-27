/* func_00235d60 : scan 0x64 indexes, count those where func_00235ce8(i)==x
 * and the signed byte at D_00BFEAA8[i*0x14+4] equals y. */
extern char D_00BFEAA8[];
extern int func_00235ce8(int);
struct e235d { char pad[4]; signed char f; };
int func_00235d60(int x, int y)
{
    int best = 0;
    int i;
    for (i = 0; i < 0x64; i++) {
        if (func_00235ce8(i) == x) {
            if (((struct e235d *)(D_00BFEAA8 + i * 0x14))->f == y) best++;
        }
    }
    return best;
}
