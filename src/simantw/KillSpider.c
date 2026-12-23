// 5:53d4 MATCH flags=/AM /G2 /Ox /Gs size=34
extern int __far SMode;
extern int __far DeathCnt;
extern int __far Scycle;

void __far KillSpider(void)
{
    SMode = 5;
    DeathCnt = 500;
    Scycle = 0;
}
