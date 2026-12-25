// 6:6c26 MATCH flags=/AM /G2 /Ox /Gs size=67
// MapR (DGROUP 0x58e8) and FoodR (9:72de) are named by SIMANTW.SYM; their types and shapes (rows of 64 bytes) and
// the parameter names are guesses.
extern unsigned char MapR[][64];
extern int __far FoodR;
extern int __far SRand8(void);

void __far StealFoodR(int x, int y)
{
    if (MapR[x][y] == 0x10)
        MapR[x][y] = SRand8();
    else
        MapR[x][y]--;
    if (FoodR > 0)
        FoodR--;
}
