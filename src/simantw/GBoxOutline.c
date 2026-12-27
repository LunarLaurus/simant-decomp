// 2:0c32 MATCH flags=/AM /G2 /Ox /Gs size=144
extern int _foreColor;
extern void __far GBoxFill(int left, int top, int right, int bottom, int color);

void __far GBoxOutline(int left, int top, int right, int bottom, int width)
{
    if (width) {
        GBoxFill(left + width, top + width - 1, right - width - 1, top, _foreColor);
        GBoxFill(left + width, bottom - width, right - width - 1, bottom - 1, _foreColor);
        GBoxFill(left + width - 1, top, left, bottom - 1, _foreColor);
        GBoxFill(right - 1, top, right - width, bottom - 1, _foreColor);
    }
}
