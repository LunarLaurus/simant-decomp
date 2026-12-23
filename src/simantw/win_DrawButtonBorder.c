// 7:b702 MATCH flags=/AM /G2 /Ox /Gs size=13
extern int __far __cdecl WinPrintf(char __far *format, ...);

void __far win_DrawButtonBorder(void)
{
    WinPrintf("JunkRoutine: win_DrawButtonBorder\n");
}
