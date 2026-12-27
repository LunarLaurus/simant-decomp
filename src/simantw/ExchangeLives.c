// 5:67ac MATCH flags=/AM /G2 /Ox /Gs size=149
extern int __far LessonTemp;
extern int __far CurGameTool;
extern int __far SaveGamePaused;
extern int MeType;
extern int __far DoLifeExchange(int a, int b, int c);
extern void __far PauseGame(int paused);
extern void __far myBeginSound(int sound, int a, int volume);
extern void __far DoEditUpdateDraw(void);
extern int __far mySoundIsDone(void);
extern void __far myDelay(int a, int b);
extern void __far myBeginSong(int song, int priority);

void __far ExchangeLives(int a, int b, int c)
{
    LessonTemp = 1;
    if (DoLifeExchange(a, b, c) == 1) {
        CurGameTool = -1;
        PauseGame(SaveGamePaused);
        if (MeType == 0x60) {
            myBeginSound(0xf, 0, 0x7e);
            DoEditUpdateDraw();
            while (!mySoundIsDone())
                myDelay(5, 0);
            myBeginSong(0x2afe, 0x7e);
        } else
            myBeginSound(0xf, 0, 0x7e);
    } else
        myBeginSound(1, 0, 0x7e);
}
