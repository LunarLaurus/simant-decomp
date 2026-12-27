// 5:0d18 MATCH flags=/AM /G2 /Ox /Gs size=109
extern int __far TERRAINset;
extern int __far FoodA;
extern unsigned char MapA[][64];
extern int __far SRand16(void);

void __far PickupFoodA(int x, int y)
{
    int tile = MapA[x][y];

    if (TERRAINset == 0) {
        if (tile == 0x48)
            MapA[x][y] = SRand16();
        else
            MapA[x][y]--;
    } else {
        if (tile % 4 == 0)
            MapA[x][y] = (tile - 0x18) >> 2;
        else
            MapA[x][y]--;
    }
    if (FoodA > 0)
        FoodA--;
}
