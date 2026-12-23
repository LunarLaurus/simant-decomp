// 2:608a MATCH flags=/AM /G2 /Ox /Gs size=36
extern char fontWidth;
extern void __far *curFontPtr;
extern int __far _font_CharWidth(int ch, void __far *font);

int __far font_CharWidth(int ch)
{
    if (curFontPtr == 0)
        return fontWidth;
    return _font_CharWidth(ch, curFontPtr);
}
