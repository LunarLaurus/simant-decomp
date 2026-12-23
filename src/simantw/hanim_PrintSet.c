// 2:63bc MATCH flags=/AM /G2 /Ox /Gs size=13
extern int __far __cdecl WinPrintf(char __far *format, ...);

void __far hanim_PrintSet(void)
{
    WinPrintf("JunkRoutine: hanim_PrintSet\n");
}
