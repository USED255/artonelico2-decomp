char *func_002b3970(char *p, int n){
  p += 0x10;
  if (n > 0) { do { long long c = *(long long *)p; int v = (int)(c & 0x7FFF); v = (v << 4) + 0x10; n--; p += v; } while (n != 0); }
  return p;
}
