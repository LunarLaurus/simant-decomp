// 3:b284 MATCH flags=/AM /G2 /Ox /Gs size=63
// yardAnimHandle is named by SIMANTW.SYM (DGROUP 0x1886, 14 bytes up to the next name); the exe reads the
// words at +0 and +12, so it is seen as seven ints. The prototypes and the meaning of 0xaa, 0xba and 0x4ec are
// guesses.
extern int yardAnimHandle[7];
extern void __far hanim_SetObjectPos(int x, int y, int z, int handle, int object, int flags);
extern int __far hanim_AddAnimObject(int handle, int x, int y, int z, int flags);

void __far DrawForSale(void)
{
    if (yardAnimHandle[6] != -1)
        hanim_SetObjectPos(0xaa, 0xba, 0x4ec, yardAnimHandle[0], yardAnimHandle[6], -1);
    else
        yardAnimHandle[6] = hanim_AddAnimObject(yardAnimHandle[0], 0xaa, 0xba, 0x4ec, -1);
}
