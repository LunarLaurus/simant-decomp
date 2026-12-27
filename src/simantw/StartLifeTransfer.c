// 5:6744 MATCH flags=/AM /G2 /Ox /Gs size=73
extern int __far CurGameTool;
extern int __far SaveGamePaused;
extern int __far GamePaused;
extern void __far PauseGame(int paused);

/* Picks a game tool, or puts it down again if it is the one in hand. That the source had this as an
   inline function is a guess: it reproduces the far pointer the program keeps in its frame. */
static __inline void ToggleTool(int __far *tool, int which)
{
    if (*tool == which) {
        *tool = -1;
        PauseGame(SaveGamePaused);
    } else {
        SaveGamePaused = GamePaused;
        *tool = which;
        PauseGame(1);
    }
}

void __far StartLifeTransfer(void)
{
    ToggleTool(&CurGameTool, 10);
}
