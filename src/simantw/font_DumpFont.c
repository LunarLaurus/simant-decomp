// 7:ac4a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 128 bytes, the program 123: it loads the font with les. Tried != 0, an early return and a local copy.
/* A loaded font and the three blocks it owns; the member names are guesses. */
struct font {
    // STAND-IN: char[0x1a], the members before the blocks are unknown
    char f00[0x1a];
    void __far *block0;
    void __far *block1;
    void __far *block2;
};

extern void __far mem_free(void __far *block);

long __far font_DumpFont(struct font __far *font)
{
    if (font) {
        if (font->block0)
            mem_free(font->block0);
        if (font->block1)
            mem_free(font->block1);
        if (font->block2)
            mem_free(font->block2);
        if (font)
            mem_free(font);
    }
    return 0;
}
