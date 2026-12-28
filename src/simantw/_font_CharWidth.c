// 7:ad5c OPEN flags=/AM /G2 /Oxaz /Gs size=99
// OPEN: DIFFERENT size differs: the object's function "__font_CharWidth" is 94 bytes, declared 99
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=7 size=5 slots=1 regs_local=0 regs_eval=2 bytes=59 (patch 0005)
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
            extra = v1;
        }
        v0 = font->widths[ch];
        if (v1 = -1 != font->widths[ch]) {
            ch = w = v0;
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
