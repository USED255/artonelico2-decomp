typedef unsigned char      undefined;
typedef unsigned char      undefined1;
typedef unsigned short     undefined2;
typedef unsigned int       undefined4;
typedef unsigned long long undefined8;
typedef unsigned int       uint;
typedef unsigned long      ulong;
typedef unsigned short     ushort;
typedef unsigned char      uchar;
typedef long long          longlong;
typedef unsigned long long ulonglong;
typedef unsigned char      byte;
typedef unsigned char      code;
typedef unsigned char      bool;
typedef struct { int a[3]; } int3;
typedef struct { unsigned int a[3]; } uint3;
#define true 1
#define false 0

unsigned char D_009DBF30 __attribute__((section(".sdata"), weak)) = 0x00;
unsigned char D_009DBF31 __attribute__((section(".sdata"), weak)) = 0x00;
unsigned char D_009DBF32 __attribute__((section(".sdata"), weak)) = 0x00;

void func_0014423c(int arg0)
{
  int d32;
  /* CONSTRAINT: pin constant temp to $14(t6) to match target allocation.
     (a) real value: the literal 0x1e / 0x3c selected by d32 test.
     (b) producer: addiu $14,$0,0x1e/0x3c; consumer: sb $14,D_009DBF31.
     (c) ordinary C cannot force this constant into t6: without the pin the
         allocator assigns the constant to t7 and d32 to t6 (swapped vs target),
         per objdiff register-mismatch on both addiu and the final sb.
     (d) measured objdiff cost without pin: 98.75000% (best.c baseline). */
  register int V asm("t6");
  D_009DBF30 = (unsigned char)arg0;
  d32 = *(signed char *)&D_009DBF32;
  if ((signed char)arg0 == 0) {
    D_009DBF31 = 0;
  } else if (d32 == 0) {
    V = 0x1e;
    D_009DBF31 = (unsigned char)V;
  } else {
    V = 0x3c;
    D_009DBF31 = (unsigned char)V;
  }
}
