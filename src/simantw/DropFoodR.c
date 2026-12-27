// 6:6242 MATCH flags=/AM /G2 /Ox /Gs size=100
extern int __far FoodR;
extern int __far Tindex;
extern unsigned char MapR[][64];
extern unsigned char __far RlistT[];

int __far DropFoodR(int x, int y)
{
    int dropped = 0;
    int tile = MapR[x][y];

    if (tile < 0x10) {
        MapR[x][y] = 0x10;
        dropped = 1;
    } else if (tile < 0x13) {
        MapR[x][y]++;
        dropped = 1;
    }
    FoodR++;
    if (RlistT[Tindex] & 8)
        RlistT[Tindex] -= 8;
    return dropped;
}
