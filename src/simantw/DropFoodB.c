// 6:3c3c MATCH flags=/AM /G2 /Ox /Gs size=100
// The black nest's counterpart of DropFoodR.
extern int __far FoodB;
extern int __far Tindex;
extern unsigned char MapB[][64];
extern unsigned char __far BlistT[];

int __far DropFoodB(int x, int y)
{
    int dropped = 0;
    int tile = MapB[x][y];

    if (tile < 0x10) {
        MapB[x][y] = 0x10;
        dropped = 1;
    } else if (tile < 0x13) {
        MapB[x][y]++;
        dropped = 1;
    }
    FoodB++;
    if (BlistT[Tindex] & 8)
        BlistT[Tindex] -= 8;
    return dropped;
}
