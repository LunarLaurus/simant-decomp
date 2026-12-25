// 7:adc0 MATCH flags=/AM /G2 /Ox /Gs size=13
// Field names are guesses; only the word at offset 0x0e is read.
struct font {
    int f00, f02, f04, f06, f08, f0a, f0c;
    int height;
    int f10, f12, f14;
    int leading;
};

int __far _font_FontHeight(struct font __far *font)
{
    return font->height - 1;
}
