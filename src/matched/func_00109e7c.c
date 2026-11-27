/* func_00109e7c : scan the 0x1DE8 entries of the 0x48-stride table at
 * D_00A50600; compare s against the pointer stored at offset 8 of each entry
 * and return the matching index, or -1.  A struct with a 0x3C-byte tail gives
 * the exact 0x48 stride without folding +8 into the base address; game
 * ee-gcc 3.2 with -Os reproduces the mult/loop and the final -1 return. */
struct ent09 { char pad[8]; char *ptr; char rest[0x3C]; };
extern struct ent09 D_00A50600[];
extern int LibcString_11(char *, char *);

int func_00109e7c(char *s)
{
    int i;
    for (i = 0; i < 0x1DE8; i++) {
        char *p = D_00A50600[i].ptr;
        if (p != 0 && LibcString_11(s, p) == 0) return i;
    }
    return -1;
}
