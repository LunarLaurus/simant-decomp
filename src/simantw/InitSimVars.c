// 7:5a70 MATCH flags=/AM /G2 /Ox /Gs size=63
extern int __far GameSpeed;
extern int __far MeWarnHealth;
extern int __far BlkWarnHealth;
extern int __far CurExpTool;
extern int __far SwarmCntR;
extern int __far SwarmCntB;
extern int QueenStorageR;
extern int QueenStorageB;

void __far InitSimVars(void)
{
    GameSpeed = 1;
    BlkWarnHealth = MeWarnHealth = 30;
    QueenStorageB = QueenStorageR = SwarmCntB = SwarmCntR = CurExpTool = 0;
}
