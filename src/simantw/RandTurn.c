// 6:2a22 MATCH flags=/AM /G2 /Ox /Gs size=30
extern int __far SRand8(void);
extern char __far TurnTab[][8];

int __near RandTurn(int dir)
{
    return TurnTab[dir][SRand8()];
}
