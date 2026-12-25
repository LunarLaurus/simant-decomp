// 5:0fa2 MATCH flags=/AM /G2 /Ox /Gs size=98
// MapR (DGROUP 0x58e8) and FoodR (9:72de) are named by SIMANTW.SYM; their types and shapes (rows of 64
// bytes), the meaning of the tile values 0x10 to 0x13 and the parameter names are guesses.
extern unsigned char MapR[][64];
extern int __far FoodR;
extern int __far SRand8(void);

void __far PickupFoodR(int x, int y)
{
    int took = 0;
    int tile = MapR[x][y];

    if (tile == 0x10) {
        MapR[x][y] = SRand8();
        took = 1;
    } else if (tile >= 0x11 && tile <= 0x13) {
        took = 1;
        MapR[x][y]--;
    }
    if (took == 1 && FoodR > 0)
        FoodR--;
}
