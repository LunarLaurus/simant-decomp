// 2:60ce MATCH flags=/AM /G2 /Ox /Gs size=78
// curFontPtr and fontWidth are named by SIMANTW.SYM; their types are guesses. The exe measures the
// string inline (repne scasb), which the compiler writes for _fstrlen.
extern unsigned _fstrlen(const char __far *s);
extern char fontWidth;
extern void __far *curFontPtr;
extern int __far _font_StringWidth(const char __far *s, void __far *font);

int __far font_StringWidth(const char __far *s)
{
    if (curFontPtr == 0)
        return fontWidth * _fstrlen(s);
    return _font_StringWidth(s, curFontPtr);
}
