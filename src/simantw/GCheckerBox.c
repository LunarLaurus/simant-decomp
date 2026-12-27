// 2:0c10 MATCH flags=/AM /G2 /Ox /Gs size=34
extern int _foreColor;
extern void __far GPatBox(int left, int top, int right, int bottom, int pattern);

void __far GCheckerBox(int left, int top, int right, int bottom)
{
    GPatBox(left, top, right, bottom, (((_foreColor >> 8) + 0x10) << 8) | 0x20);
}
