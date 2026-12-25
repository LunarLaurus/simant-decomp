// 7:adce MATCH flags=/AM /G2 /Ox /Gs size=17
// Field names are guesses; only the words at offsets 0x0e and 0x16 are read.
struct font {
    int f00, f02, f04, f06, f08, f0a, f0c;
    int height;
    int f10, f12, f14;
    int leading;
};

int __far _font_LineHeight(struct font __far *font)
{
    return font->height + font->leading - 1;
}
