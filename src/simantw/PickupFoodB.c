// 5:0f40 MATCH flags=/AM /G2 /Ox /Gs size=98
// MapB (DGROUP 0x48e8) and FoodB (9:9ea4) are named by SIMANTW.SYM; their types and shapes (rows of 64
// bytes), the meaning of the tile values 0x10 to 0x13 and the parameter names are guesses.
extern unsigned char MapB[][64];
extern int __far FoodB;
extern int __far SRand8(void);

void __far PickupFoodB(int x, int y)
{
    int took = 0;
    int tile = MapB[x][y];

    if (tile == 0x10) {
        MapB[x][y] = SRand8();
        took = 1;
    } else if (tile >= 0x11 && tile <= 0x13) {
        took = 1;
        MapB[x][y]--;
    }
    if (took == 1 && FoodB > 0)
        FoodB--;
}
