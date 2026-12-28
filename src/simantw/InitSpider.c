// 5:4668 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_InitSpider" is 158 bytes, declared 156
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=4 size=2 slots=1 regs_local=0 regs_eval=0 bytes=91 (patch 0005)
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

int InitSpider(void)
{
    unsigned char v0;

    SpidBurpCnt = 10;
    EatCnt = 0;
    Scycle = 0;
    SCorpseBase = 0;
    Scycle2 = 0;
    SpidRevenge = 0;
    SpidDir = 0;
    RevSpider = v0;
    SpidOn = CurGameType != 0;
    SpidY = 0x200;
    SMode = v0;
    MeSMode = v0;
    Starg = -2;
    StargLife = -1;
    SuserX = 64;
    SuserY = 64;
}
