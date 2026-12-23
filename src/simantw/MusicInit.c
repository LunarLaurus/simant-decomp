// 2:827c MATCH flags=/AM /G2 /Ox /Gs size=13
extern int __far __cdecl WinPrintf(char __far *format, ...);

void __far MusicInit(void)
{
    WinPrintf("MUSIC INIT!");
}
