// 5:4668 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: same size; the program stores SpidOn after the zeroed globals, this build moves it to the top (byte 152).
// DISTANCE order=17 size=0 slots=0 regs_local=0 regs_eval=1 bytes=82 (patch 0005)
extern int __far SpidBurpCnt;
extern int __far EatCnt;
extern int __far SCorpseBase;
extern int __far Scycle;
extern int __far Scycle2;
extern int __far SpidRevenge;
extern int SpidDir;
extern int __far RevSpider;
extern int __far CurGameType;
extern int __far SpidOn;
extern int SpidX;
extern int SpidY;
extern int __far SMode;
extern int __far MeSMode;
extern int __far Starg;
extern int __far StargLife;
extern int __far SuserX;
extern int __far SuserY;

void __far InitSpider(void)
{
    SpidBurpCnt = 10;
    EatCnt = 0;
    SCorpseBase = 0;
    Scycle = 0;
    Scycle2 = 0;
    SpidRevenge = 0;
    SpidDir = 0;
    RevSpider = 0;
    SpidOn = CurGameType != 0;
    SpidX = 0x400;
    SpidY = 0x200;
    SMode = 0;
    MeSMode = 0;
    Starg = -2;
    StargLife = -1;
    SuserX = 64;
    SuserY = 64;
}
