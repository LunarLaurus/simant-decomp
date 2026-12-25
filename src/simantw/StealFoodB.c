// 6:48b4 MATCH flags=/AM /G2 /Ox /Gs size=67
// MapB (DGROUP 0x48e8) and FoodB (9:9ea4) are named by SIMANTW.SYM; their types and shapes (rows of 64 bytes) and
// the parameter names are guesses.
extern unsigned char MapB[][64];
extern int __far FoodB;
extern int __far SRand8(void);

void __far StealFoodB(int x, int y)
{
    if (MapB[x][y] == 0x10)
        MapB[x][y] = SRand8();
    else
        MapB[x][y]--;
    if (FoodB > 0)
        FoodB--;
}
