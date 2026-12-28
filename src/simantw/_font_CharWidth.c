// 7:ad5c OPEN flags=/AM /G2 /Ox /Gs size=99
// OPEN: DIFFERENT size differs: the object's function "__font_CharWidth" is 92 bytes, declared 99
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=11 size=7 slots=3 regs_local=0 regs_eval=2 bytes=79 (patch 0005)
// STAND-IN: font, members before width at +0x6 unknown
// STAND-IN: font, members between spacing and widths at +0xa unknown
struct font { char f00[6]; int width; int spacing; char f0a[24]; int __far *widths; int proportional; int defaultChar; };

int __far _font_CharWidth(int ch, struct font __far *font)
{
    volatile int v0;
    int v1;
    int w = 0;
    int extra;

    ch &= 0xff;
    if (font->proportional) {
        if (font->spacing < 0) {
            extra = 1;
        } else {
            extra = 0;
        }
        v0 = font->widths[ch];
        if (v1 = -1 != font->widths[ch]) {
            ch = w = (unsigned char)v0;
        } else {
            ch = w;
            ch = (unsigned char)font->widths[font->defaultChar];
        }
        ch += extra;
    } else {
        ch = font->width;
    }
    return ch;
}
