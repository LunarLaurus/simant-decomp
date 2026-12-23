// 5:678e MATCH flags=/AM /G2 /Ox /Gs size=29
extern int __far CurGameTool;
extern int __far SaveGamePaused;
extern void __far PauseGame(int paused);

void __far EndLifeTransferMode(void)
{
    CurGameTool = -1;
    PauseGame(SaveGamePaused);
}
