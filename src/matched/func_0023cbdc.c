/* Adapted from matched twin func_0028bedc: same callback-registration skeleton. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

extern char func_0023AE40, func_0023b010, func_0023b074, func_0023b18c;
extern char func_0023B29C, func_0023b2a4, func_0023b30c, func_0023b404;
extern char func_0023b450, func_0023b5bc, func_0023B6F0, func_0023b708;
extern char func_0023b794, func_0023b7b0, func_0023b80c, func_0023b92c;
extern char func_0023BAF0, func_0023BAF8, func_0023BB00, func_0023BB08;
extern char func_0023bb10, func_0023bb48, func_0023BC98, func_0023BCA0;
extern char func_0023bcc4, func_0023be30, func_0023be80, func_0023bff8;
extern char func_0023C1D0, func_0023c1ec, func_0023c290, func_0023c388;
extern char func_0023c434, func_0023c52c, func_0023c5d8, func_0023c6cc;
extern char func_0023c748, func_0023c784, func_0023c7c0, func_0023c864;
extern char func_0023c8d8, func_0023c9b0, func_0023ca2c, func_0023ca64;
extern char func_0023caa0, func_0023cb68;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);

void func_0023cbdc(void *p, int a1)
{
    *(short *)((char *)p + 0x1338) = a1;
    *(u64 *)p &= ~(1ULL << 33);
    baseelf_168(p, p, 0x15, &func_0023AE40, &func_0023b010,
                &func_0023b074, &func_0023b18c);
    baseelf_169(p, &func_0023B29C, &func_0023b2a4);
    baseelf_169(p, &func_0023b30c, &func_0023b404);
    baseelf_169(p, &func_0023b450, &func_0023b5bc);
    baseelf_169(p, &func_0023B6F0, &func_0023b708);
    baseelf_169(p, &func_0023b794, &func_0023b7b0);
    baseelf_169(p, &func_0023b80c, &func_0023b92c);
    baseelf_169(p, &func_0023BAF0, &func_0023BAF8);
    baseelf_169(p, &func_0023BB00, &func_0023BB08);
    baseelf_169(p, &func_0023bb10, &func_0023bb48);
    baseelf_169(p, &func_0023BC98, &func_0023BCA0);
    baseelf_169(p, &func_0023bcc4, &func_0023be30);
    baseelf_169(p, &func_0023be80, &func_0023bff8);
    baseelf_169(p, &func_0023C1D0, &func_0023c1ec);
    baseelf_169(p, &func_0023c290, &func_0023c388);
    baseelf_169(p, &func_0023c434, &func_0023c52c);
    baseelf_169(p, &func_0023c5d8, &func_0023c6cc);
    baseelf_169(p, &func_0023c748, &func_0023c784);
    baseelf_169(p, &func_0023c7c0, &func_0023c864);
    baseelf_169(p, &func_0023c8d8, &func_0023c9b0);
    baseelf_169(p, &func_0023ca2c, &func_0023ca64);
    baseelf_169(p, &func_0023caa0, &func_0023cb68);
}
