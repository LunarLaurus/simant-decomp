// 3:1b06 MATCH flags=/AM /G2 /Ox /Gs size=232
/* Puts a title on the edit window: the given one, or the program's name with the kind of game. */
extern char __far * __far * __far MiscStrs;
extern char __far * __far * __far ScenarioNameStrs;
extern int __far CurGameType;
extern char * __cdecl strcpy(char *to, const char *from);
extern char __far * __cdecl _fstrcat(char __far *to, const char __far *from);
extern void __far __cdecl win_SetObjFormatStr(int obj, ...);
extern int __far win_IsWinOpen(int win);
extern void __far clip_Push(void);
extern void __far clip_SetWin(int win);
extern void __far win_DrawTitle(int obj);
extern void __far clip_Pop(void);

void __far SetEditWinTitle(char __far *text)
{
    char title[80];

    if (text)
        win_SetObjFormatStr(1, text);
    else {
        strcpy(title, "SimAnt");
        _fstrcat(title, MiscStrs[15]);
        _fstrcat(title, ScenarioNameStrs[CurGameType]);
        win_SetObjFormatStr(1, (char __far *)title);
    }
    if (win_IsWinOpen(0)) {
        clip_Push();
        clip_SetWin(0);
        win_DrawTitle(1);
        clip_Pop();
    }
}
