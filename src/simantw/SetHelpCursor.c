// 2:0000 MATCH flags=/AM /G2 /Ox /Ow /Gs size=201
// Loads the help cursor and puts the help file's full path together. The cursor's variable names are guesses.
extern unsigned _fstrlen(const char __far *string);
extern char __far *_fstrcat(char __far *to, const char __far *from);
#include "winapi.h"

extern HWND hInst;
extern unsigned __far hHelpCursor;
extern char __far helpFile[];
extern char __far * __far helpFileName;
extern unsigned __far __pascal LoadCursor(HWND instance, const char __far *name);
extern char __far *getcwd(char __far *buffer, int size);

void __far SetHelpCursor(void)
{
    hHelpCursor = LoadCursor(hInst, "HelpCursor");
    getcwd(helpFile, 0x100);
    if (helpFile[_fstrlen(helpFile) - 1] != '\\')
        _fstrcat(helpFile, "\\");
    _fstrcat(helpFile, helpFileName);
}
