// 1:95de MATCH flags=/AM /G2 /Ox /Gs size=65
// The prototypes and the meaning of window 0x100 and group 2 are guesses.
extern int __far win_IsWinOpen(int win);
extern void __far clip_Push(void);
extern void __far clip_SetWin(int win);
extern void __far clip_Pop(void);
extern void __far win_MakeGroupUnselected(int win, int group);

void __far ClearMapScentButtons(void)
{
    if (win_IsWinOpen(0x100)) {
        clip_Push();
        clip_SetWin(0x100);
    }
    win_MakeGroupUnselected(0x100, 2);
    if (win_IsWinOpen(0x100))
        clip_Pop();
}
