// 1:9e24 MATCH flags=/AM /G2 /Ox /Gs size=77
extern unsigned char MapA[128][64];
extern int __far FoodA;
extern int __far IsItFood(int tile);
extern int __far SRand16(void);

void __far SubtractFood(void)
{
    int x, y;

    for (x = 0; x < 128; x++) {
        for (y = 0; y < 64; y++) {
            if (IsItFood(MapA[x][y]) == 1)
                MapA[x][y] = SRand16();
        }
    }
    FoodA = 0;
}
