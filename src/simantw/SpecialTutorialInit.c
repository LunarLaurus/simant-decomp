// 3:9cea MATCH flags=/AM /G2 /Ox /Gs size=153
extern char __far * __far __cdecl strrchr(const char __far *s, int c);
extern int __far __cdecl stricmp(const char __far *a, const char __far *b);
extern char __far * __far * __far MiscStrs;
extern void __far GenerateTutorial(void);
extern void __far SetEditWinTitle(char __far *title);
extern void __far InitSimVars(void);
extern void __far SeedSRand(void);
extern void __far EditMessage(char __far *text, int a, int b, int c);

int __far SpecialTutorialInit(char __far *path)
{
    char __far *name;
    int tutorial;

    name = strrchr(path, '\\');
    if (name)
        name++;
    else
        name = path;
    tutorial = stricmp(name, MiscStrs[0]) == 0;
    if (tutorial) {
        GenerateTutorial();
        SetEditWinTitle("Tutorial Game");
        InitSimVars();
        SeedSRand();
        EditMessage(0, -2, -1, 1);
    } else {
        SetEditWinTitle(name);
    }
    return tutorial;
}
