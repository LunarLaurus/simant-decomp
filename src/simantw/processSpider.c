// 1:7198 MATCH flags=/AM /G2 /Ox /Gs size=290
/* A click in the spider's game: aim at the ant on the square, or walk there. */
extern unsigned char LifeA[][64];
extern int __far CurGameTool;
extern int __far Starg;
extern int __far StargLife;
extern int __far SMode;
extern int __far SuserX;
extern int __far SuserY;
extern int __far MeCmd;
extern int __far MeSMode;
extern int __far FindAntIndex(int plane, int x, int y, int life);
extern void __far myBeginSound(int sound, int a, int volume);
extern void __far EndTargetMode(void);

void __far processSpider(int x, int y, int cmd)
{
    int life;
    int ant;

    if (cmd < 1 && CurGameTool != 11) {
        Starg = -2;
        StargLife = -1;
        SMode = 0;
        SuserX = x;
        SuserY = y;
        MeCmd = cmd;
        return;
    }
    life = LifeA[x][y];
    if (life && (ant = FindAntIndex(1, x, y, life)) >= 0) {
        StargLife = life;
        Starg = ant;
        SMode = 2;
        if (CurGameTool == 11) {
            myBeginSound(15, 0, 0x7e);
            MeSMode = 6;
            EndTargetMode();
        }
        return;
    }
    if (CurGameTool == 11) {
        myBeginSound(1, 0, 0x7e);
        return;
    }
    Starg = -2;
    StargLife = -1;
    SMode = 0;
    SuserX = x;
    SuserY = y;
    MeCmd = cmd;
}
