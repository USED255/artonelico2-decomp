typedef int bool;
int func_0030c480(int a, int b, int c, int d) {
    long long x; long long y;
    x = (long long)a * (long long)d;
    y = (long long)c * (long long)b;
    if (y < x) return 0;
    return 1;
}
