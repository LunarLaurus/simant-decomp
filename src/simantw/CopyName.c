// 4:7438 MATCH flags=/AM /G2 /Ox /Gs size=78
extern void __far * __far __cdecl _fmemset(void __far *to, int value, unsigned count);
extern void __far * __far __cdecl _fmemcpy(void __far *to, const void __far *from, unsigned count);
extern unsigned __far __cdecl _fstrlen(const char __far *text);

void __far CopyName(char __far *to, char __far *from)
{
    int length;

    _fmemset(to, ' ', 16);
    length = _fstrlen(from);
    if (length > 16)
        length = 16;
    _fmemcpy(to, from, length);
    to[15] = 0;
}
