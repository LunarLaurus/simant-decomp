// 6:8408 MATCH flags=/AM /G2 /Ox /Gs size=155
extern int __far MeDropAlarm;
extern int MeDir, MeType, MeLocY, MeLocX, MePlane;
extern void __far TryAntTheme(void);
extern void __far SetAlarmDropState(int a, int b);
extern void __far ClearMyLife(int plane, int x, int y, int type, int dir);
extern void __far DigMyTile(int plane, int x, int y);
extern void __far SetMyLife(int plane, int x, int y, int type, int dir, int life);

void __far EnterNest(void)
{
    TryAntTheme();
    if (MeDropAlarm)
        SetAlarmDropState(0, 1);
    ClearMyLife(MePlane, MeLocX, MeLocY, MeType, MeDir);
    MePlane = MeLocX > 64 ? 3 : 2;
    MeLocX = MeLocY;
    MeLocY = MeType == 0x60 ? 2 : 1;
    MeDir = 4;
    DigMyTile(MePlane, MeLocX, MeLocY);
    SetMyLife(MePlane, MeLocX, MeLocY, MeType, MeDir, 0xff);
}
