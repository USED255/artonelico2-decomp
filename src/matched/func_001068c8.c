/* func_001068c8 : copy len bytes from src into a 0x420-byte stack buffer,
 * logging each step with LibcStdio_16(D_009DB7E0, len), then terminate and log
 * the buffer with LibcStdio_16(D_009DB7E8, buf). */
extern void LibcStdio_16(char *, int);
extern char D_009DB7E0[], D_009DB7E8[];
void func_001068c8(unsigned char *src, int len)
{
    char buf[0x400];
    int i = 0;
    if (len > 0) {
        do {
            int c = src[i];
            buf[i] = c;
            i++;
            LibcStdio_16(D_009DB7E0, c);
        } while (i < len);
    }
    buf[len] = 0;
    LibcStdio_16(D_009DB7E8, buf);
}
