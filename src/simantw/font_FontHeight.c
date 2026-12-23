// 2:60ae MATCH flags=/AM /G2 /Ox /Gs size=31
extern char fontHeight;
extern void __far *curFontPtr;
extern int __far _font_FontHeight(void __far *font);

int __far font_FontHeight(void)
{
    if (curFontPtr == 0)
        return fontHeight;
    return _font_FontHeight(curFontPtr);
}
