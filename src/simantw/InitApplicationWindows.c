// 1:5464 MATCH flags=/AM /G2 /Ox /Ow /Gs size=197
// Loads the windows and gives each its drawing routine.
extern void __far win_LoadAllWindows(void);
extern void __far win_SetWinDrawHook(int window, void (__far *draw)(int));
extern void __far InitMapFunctions(void);
extern void __far win_DrawEditWindow(int draw);
extern void __far win_DrawMapWindow(int draw);
extern void __far win_DrawHistoryWindow(int draw);
extern void __far win_DrawModeWindow(int draw);
extern void __far win_DrawCasteWindow(int draw);
extern void __far win_DrawYardWindow(int draw);
extern void __far win_DrawInfoWindow(int draw);
extern void __far win_DrawPictureWindow(int draw);
extern void __far win_DrawEndGameWindow(int draw);
extern void __far win_DrawExamineWindow(int draw);
extern void __far win_DrawScoreWindow(int draw);

void __far InitApplicationWindows(void)
{
    win_LoadAllWindows();
    win_SetWinDrawHook(0, win_DrawEditWindow);
    win_SetWinDrawHook(0x100, win_DrawMapWindow);
    win_SetWinDrawHook(0x1500, win_DrawHistoryWindow);
    win_SetWinDrawHook(0x1200, win_DrawModeWindow);
    win_SetWinDrawHook(0x1300, win_DrawCasteWindow);
    win_SetWinDrawHook(0x1900, win_DrawYardWindow);
    win_SetWinDrawHook(0x500, win_DrawInfoWindow);
    win_SetWinDrawHook(0x1e00, win_DrawPictureWindow);
    win_SetWinDrawHook(0x400, win_DrawEndGameWindow);
    win_SetWinDrawHook(0x1d00, win_DrawExamineWindow);
    win_SetWinDrawHook(0x1800, win_DrawScoreWindow);
    InitMapFunctions();
}
