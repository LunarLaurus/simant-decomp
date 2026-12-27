// 7:ad5c OPEN flags=/AM /G2 /Ox /Gs size=99
// OPEN: size differs: the object's function "__font_CharWidth" is 92 bytes, declared 99
// the stack locals: the program stores w = 0, then the entry, and loads cx from w before the default byte. Tried volatile and plain locals, ternary and if/else.
// DISTANCE order=21 size=7 slots=4 regs_local=0 regs_eval=2 bytes=76 (patch 0005)
/* The field names of the font record are guesses. */
struct font {
    // STAND-IN: font, members before width at +0x6 unknown
    char f00[6];
    int width;
    int spacing;
    // STAND-IN: font, members between spacing and widths at +0xa unknown
    char f0a[24];
    int __far *widths;
    int proportional;
    int defaultChar;
};

int __far _font_CharWidth(int ch, struct font __far *font)
{
    int w = 0;
    int extra;
    volatile int entry;

    ch &= 0xff;
    if (font->proportional) {
        if (font->spacing < 0)
            extra = 1;
        else
            extra = 0;
        entry = font->widths[ch];
        if (entry == -1) {
            ch = w;
            ch = (unsigned char)font->widths[font->defaultChar];
        } else {
            w = (unsigned char)entry;
            ch = w;
        }
        ch += extra;
    } else
        ch = font->width;
    return ch;
}
