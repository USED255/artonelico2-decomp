typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
extern unsigned char D_00BBA5D8[];
extern unsigned char D_00BBA600[];

void func_00193d98(void) {
  s32 var_t4;
  var_t4 = 0;
  do {
    *((s16 *) (D_00BBA600 + (var_t4 * 8))) = -1;
    *((s16 *) (D_00BBA5D8 + (var_t4 * 8))) = -1;
    var_t4 = var_t4 + 1;
  } while (var_t4 < 5);
}
