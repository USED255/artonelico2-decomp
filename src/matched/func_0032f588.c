/* func_0032f588 : multi-guard dispatch (p != 0 && n > 0 && q != 0).
 * The error block (func_00342ef8(D_009D40D0), return -1) precedes the
 * tail-call block (j func_0032f5d0); explicit goto labels keep that layout.
 * CRI compiler with -Os reproduces the blezl and the two lui forms. */
extern char D_009D40D0[];
extern void func_00342ef8(char *);
extern long func_0032f5d0(int, long, long);
long func_0032f588(int p, long n, long q)
{
  if (p == 0) goto err;
  if (n <= 0) goto err;
  if (q != 0) goto tail;
err:
  func_00342ef8(D_009D40D0);
  return -1;
tail:
  return func_0032f5d0(p, n, q);
}
