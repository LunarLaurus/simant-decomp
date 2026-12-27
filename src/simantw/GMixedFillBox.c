// 2:139e MATCH flags=/AM /G2 /Ox /Gs size=76
extern int _foreColor;
extern void __far GSetAttrib(int first, int second, int mode);
extern void __far GPatBox(int left, int top, int right, int bottom, int pattern);
extern void __far GBoxFill(int left, int top, int right, int bottom, int color);

void __far GMixedFillBox(int left, int top, int right, int bottom, int color, int other)
{
    if (other != color) {
        GSetAttrib(color, other, 0x20);
        GPatBox(left, top, right, bottom, (((_foreColor >> 8) + 0x10) << 8) | 0x20);
    } else {
        GBoxFill(left, top, right, bottom, color);
    }
}
